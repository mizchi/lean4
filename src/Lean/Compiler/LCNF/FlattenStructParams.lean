/-
Copyright (c) 2026 mizchi. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: mizchi
-/
module

prelude
public import Lean.Compiler.LCNF.Internalize
public import Lean.Compiler.LCNF.MonoTypes
public import Lean.Compiler.LCNF.Simp
import Lean.Compiler.BorrowedAnnotation
import Lean.Compiler.LCNF.FVarUtil
import Lean.Compiler.ImplementedByAttr
import Lean.Compiler.SimdAttrs

public section

namespace Lean.Compiler.LCNF
/-!
# Flattening structure parameters of recursive functions

Loops produced by `do` notation thread their mutable variables through a tuple, e.g.
```
def loop (endPos : Nat) (a : Prod UInt64 (Prod UInt64 Nat)) : ... :=
  cases a | Prod.mk a1 r =>
  cases r | Prod.mk a2 pos =>
  ...
  let r' := Prod.mk ◾ ◾ a2' pos'
  let a' := Prod.mk ◾ ◾ a1' r'
  loop endPos a'
```
Every iteration allocates the tuple and boxes its scalar fields. This pass splits such a
parameter into its (nested) fields when the function only ever destructs it:
```
def loop._flat (endPos : Nat) (a1 : UInt64) (a2 : UInt64) (pos : Nat) : ... :=
  let r := Prod.mk ◾ ◾ a2 pos
  let a := Prod.mk ◾ ◾ a1 r
  <original body>
def loop (endPos : Nat) (a : Prod UInt64 (Prod UInt64 Nat)) : ... :=
  cases a | Prod.mk a1 r =>
  cases r | Prod.mk a2 pos =>
  loop._flat endPos a1 a2 pos
```
`loop` is marked `[inline]`, so the next `simp` inlines it at every call site, including the
recursive calls in `loop._flat`, and the `cases` on freshly built constructors cancel out.
-/
namespace FlattenStructParams

/-- Upper bound on the number of fields a single parameter may be split into. -/
def maxLeaves : Nat := 16

/--
Return the constructor of `type` if it is a structure-like type whose values the compiler
represents as ordinary constructor objects.
-/
def getStructCtor? (type : Expr) : CoreM (Option ConstructorVal) := do
  let .const typeName _ := type.getAppFn | return none
  let env ← getEnv
  if hasBuiltinRepr env typeName then return none
  let some (.inductInfo info) := env.find? typeName | return none
  if info.isRec || info.isUnsafe || info.numIndices != 0 then return none
  let [ctorName] := info.ctors | return none
  if (getImplementedBy? env (mkCasesOnName typeName)).isSome then return none
  if (← hasTrivialStructure? typeName).isSome then return none
  let some (.ctorInfo ctorInfo) := env.find? ctorName | return none
  if ctorInfo.numFields == 0 then return none
  return ctorInfo

/-- Mono types of the fields of `ctorInfo` when it constructs a value of mono type `type`. -/
def getFieldMonoTypes? (ctorInfo : ConstructorVal) (type : Expr) : CoreM (Option (Array Expr)) := do
  let args := type.getAppArgs
  unless args.size == ctorInfo.numParams do return none
  let ctorType ← instantiateForall (← getOtherDeclBaseType ctorInfo.name []) args
  let fieldTypes := getParamTypes ctorType
  unless fieldTypes.size == ctorInfo.numFields do return none
  return some (← fieldTypes.mapM toMonoType)

structure UseInfo where
  /-- Variables used other than as a `cases` discriminant, a self-call argument or a return value. -/
  escaping : FVarIdHashSet := {}
  /-- For each `cases` discriminant, the field variables bound by each of its single-alternative `cases`. -/
  fields : Std.HashMap FVarId (Array (Array FVarId)) := {}

abbrev UseM := ReaderT Name (StateM UseInfo)

def markEscaping (fvarId : FVarId) : UseM Unit :=
  modify fun s => { s with escaping := s.escaping.insert fvarId }

def markArg (arg : Arg .pure) : UseM Unit := do
  if let .fvar fvarId := arg then markEscaping fvarId

partial def collectUses (code : Code .pure) : UseM Unit := do
  match code with
  | .let decl k =>
    match decl.value with
    | .const declName _ args =>
      unless declName == (← read) do args.forM markArg
    | .fvar fvarId args => markEscaping fvarId; args.forM markArg
    | .proj _ _ fvarId => markEscaping fvarId
    | .lit .. | .erased => pure ()
    collectUses k
  | .fun decl k | .jp decl k => collectUses decl.value; collectUses k
  | .jmp _ args => args.forM markArg
  -- The worker rebuilds a value right before each `return` of it.
  | .return .. | .unreach .. => pure ()
  | .cases c =>
    if let #[.alt _ params _] := c.alts then
      let vars := params.map (·.fvarId)
      modify fun s => { s with fields := s.fields.insert c.discr ((s.fields.getD c.discr #[]).push vars) }
    else
      markEscaping c.discr
    c.alts.forM (collectUses ·.getCode)

/-- How a parameter is passed to the flattened worker. -/
inductive Shape where
  /-- Passed as is, with the given name and mono type. -/
  | leaf (binderName : Name) (type : Expr)
  /-- Split into its fields. -/
  | node (ctorInfo : ConstructorVal) (type : Expr) (fields : Array Shape)
  deriving Inhabited

partial def Shape.numLeaves : Shape → Nat
  | .leaf _ type => if type.isErased then 0 else 1
  | .node _ _ fields => fields.foldl (· + ·.numLeaves) 0

/--
Compute the shape of a value of mono type `type`, which is bound to the variables `vars`
(a parameter, or the fields bound by `cases` on it).
-/
partial def computeShape (uses : UseInfo) (binderName : Name) (type : Expr) (vars : Array FVarId) :
    CompilerM Shape := do
  let leaf := Shape.leaf binderName type
  if vars.any uses.escaping.contains then return leaf
  let sites := vars.flatMap fun var => uses.fields.getD var #[]
  if sites.isEmpty then return leaf
  let some ctorInfo ← getStructCtor? type | return leaf
  let some fieldTypes ← getFieldMonoTypes? ctorInfo type | return leaf
  unless sites.all (·.size == fieldTypes.size) do return leaf
  let mut fields := #[]
  for h : i in *...fieldTypes.size do
    let fieldVars := sites.map (·[i]!)
    let fieldName ← match fieldVars[0]? with
      | some var => getBinderName var
      | none => pure binderName
    fields := fields.push (← computeShape uses fieldName fieldTypes[i] fieldVars)
  return .node ctorInfo type fields

abbrev LeafM := StateT (Array (Param .pure) × Array (CodeDecl .pure)) CompilerM

mutual
/-- Create the worker's parameters for `shape` and return the argument standing for the original value. -/
partial def mkLeafArg (shape : Shape) : LeafM (Arg .pure) := do
  match shape with
  | .leaf binderName type =>
    if type.isErased then return .erased
    let param ← mkParam binderName type false
    modify fun (ps, ds) => (ps.push param, ds)
    return .fvar param.fvarId
  | .node _ type _ =>
    let decl ← mkLetDecl `_s type (← mkCtorValue shape)
    modify fun (ps, ds) => (ps, ds.push (.let decl))
    return .fvar decl.fvarId

/-- The constructor application rebuilding a `.node` shape from the worker's parameters. -/
partial def mkCtorValue (shape : Shape) : LeafM (LetValue .pure) := do
  let .node ctorInfo _ fields := shape | unreachable!
  let args ← fields.mapM mkLeafArg
  return .const ctorInfo.name [] (.replicate ctorInfo.numParams .erased ++ args)
end

/--
Code rebuilding the value of `shape` from `leaves`, the worker parameters of its non-erased leaves
in order. The state is the index of the next leaf and the declarations built so far.
-/
partial def rebuild (shape : Shape) (leaves : Array (Param .pure)) :
    StateT (Nat × Array (CodeDecl .pure)) CompilerM (Arg .pure) := do
  match shape with
  | .leaf _ type =>
    if type.isErased then return .erased
    let (i, ds) ← get
    set (i + 1, ds)
    return .fvar leaves[i]!.fvarId
  | .node ctorInfo type fields =>
    let args ← fields.mapM (rebuild · leaves)
    let decl ← mkLetDecl `_s type (.const ctorInfo.name [] (.replicate ctorInfo.numParams .erased ++ args))
    modify fun (i, ds) => (i, ds.push (.let decl))
    return .fvar decl.fvarId

/--
Replace each `return x` of a flattened parameter `x` (outside of local functions) by a return of a
fresh copy of `x`, so that only the returning path allocates. `rebuilds` maps `x` to its shape and
leaf parameters.
-/
partial def rebuildReturns (rebuilds : Std.HashMap FVarId (Shape × Array (Param .pure))) :
    Code .pure → CompilerM (Code .pure)
  | .return fvarId => do
    let some (shape, leaves) := rebuilds[fvarId]? | return .return fvarId
    let (arg, _, ds) ← (rebuild shape leaves).run (0, #[])
    let .fvar fvarId' := arg | unreachable!
    return attachCodeDecls ds (.return fvarId')
  | .let decl k => return .let decl (← rebuildReturns rebuilds k)
  | .fun decl k => return .fun decl (← rebuildReturns rebuilds k)
  | .jp decl k => do
    let decl ← decl.updateValue (← rebuildReturns rebuilds decl.value)
    return .jp decl (← rebuildReturns rebuilds k)
  | .cases c => do
    let alts ← c.alts.mapM fun alt => return alt.updateCode (← rebuildReturns rebuilds alt.getCode)
    return .cases (c.updateAlts alts)
  | code@(.jmp ..) | code@(.unreach ..) => return code

/-- Destruct `arg` according to `shape`, passing the non-erased leaves to `k`. -/
partial def destruct (shape : Shape) (arg : Arg .pure) (resultType : Expr)
    (k : Array (Arg .pure) → CompilerM (Code .pure)) : CompilerM (Code .pure) := do
  match shape with
  | .leaf _ type => if type.isErased then k #[] else k #[arg]
  | .node ctorInfo type fields =>
    let .fvar discr := arg | unreachable!
    let some fieldTypes ← getFieldMonoTypes? ctorInfo type | unreachable!
    let mut params := #[]
    for fieldType in fieldTypes do
      params := params.push (← mkParam `_f fieldType false)
    let code ← go fields params 0 #[]
    let some (.inductInfo info) := (← getEnv).find? ctorInfo.induct | unreachable!
    return .cases ⟨info.name, resultType, discr, #[.alt ctorInfo.name params code]⟩
where
  go (fields : Array Shape) (params : Array (Param .pure)) (i : Nat) (acc : Array (Arg .pure)) :
      CompilerM (Code .pure) := do
    if h : i < fields.size then
      destruct fields[i] (.fvar params[i]!.fvarId) resultType fun leaves =>
        go fields params (i + 1) (acc ++ leaves)
    else
      k acc

/-! ## Join points

A join point that only destructs a structure parameter is passed the fields instead, if every jump
passes a constructor application or the result of a call that can return the structure unboxed:
```
jp _jp.1 p := cases p | Prod.mk a b => ...
cases c
| true => let x := f y; jmp _jp.1 x
| false => let x := g y; jmp _jp.1 x
```
becomes
```
jp _jp.1 a' b' := let p := Prod.mk ◾ ◾ a' b'; cases p | Prod.mk a b => ...
cases c
| true => let x := f y; cases x | Prod.mk a' b' => jmp _jp.1 a' b'
| false => let x := g y; cases x | Prod.mk a' b' => jmp _jp.1 a' b'
```
The next `simp` cancels the `cases` on the rebuilt `p`, and `toImpure` lets `f` and `g` return the
structure unboxed, since `x` is now only destructed. Branches that pass the results of the same call
share it first (see `shareTails`).
-/

/-- The values of the variables that `code` binds with `let`. -/
partial def collectLetValues (code : Code .pure) (acc : Std.HashMap FVarId (LetValue .pure) := {}) :
    Std.HashMap FVarId (LetValue .pure) :=
  match code with
  | .let decl k => collectLetValues k (acc.insert decl.fvarId decl.value)
  | .fun decl k | .jp decl k => collectLetValues k (collectLetValues decl.value acc)
  | .cases c => c.alts.foldl (init := acc) fun acc alt => collectLetValues alt.getCode acc
  | .jmp .. | .return .. | .unreach .. => acc

/-- The arguments of the jumps to `jp` in `code`. -/
partial def collectJmpArgs (jp : FVarId) (code : Code .pure)
    (acc : Array (Array (Arg .pure)) := #[]) : Array (Array (Arg .pure)) :=
  match code with
  | .let _ k => collectJmpArgs jp k acc
  | .fun decl k | .jp decl k => collectJmpArgs jp k (collectJmpArgs jp decl.value acc)
  | .cases c => c.alts.foldl (init := acc) fun acc alt => collectJmpArgs jp alt.getCode acc
  | .jmp fvarId args => if fvarId == jp then acc.push args else acc
  | .return .. | .unreach .. => acc

/--
Whether passing the fields of `arg`, a value of `shape`, avoids allocating or boxing it: whether it
is a constructor application or the result of a call to a declaration of `batch` or to one with a
worker returning its result unboxed.
-/
def avoidsBoxing (values : Std.HashMap FVarId (LetValue .pure)) (batch : NameSet) (shape : Shape)
    (arg : Arg .pure) : CoreM Bool := do
  let .node ctorInfo .. := shape | return false
  let .fvar x := arg | return false
  let some (.const n _ _) := values[x]? | return false
  return n == ctorInfo.name || batch.contains n ||
    (← getImpureSignature? (.str n "_unboxed")).isSome

/-- Replace the jumps to `jp` in `code` by code destructing their arguments of `shapes`. -/
partial def flattenJmps (jp : FVarId) (shapes : Array Shape) (resultType : Expr) :
    Code .pure → CompilerM (Code .pure)
  | .jmp fvarId args => do
    unless fvarId == jp do return .jmp fvarId args
    let rec go (i : Nat) (acc : Array (Arg .pure)) : CompilerM (Code .pure) := do
      if h : i < shapes.size then
        match shapes[i] with
        | .leaf .. => go (i + 1) (acc.push args[i]!)
        | shape => destruct shape args[i]! resultType fun leaves => go (i + 1) (acc ++ leaves)
      else
        return .jmp jp acc
    go 0 #[]
  | .let decl k => return .let decl (← flattenJmps jp shapes resultType k)
  | .fun decl k => return .fun decl (← flattenJmps jp shapes resultType k)
  | .jp decl k => do
    let decl ← decl.updateValue (← flattenJmps jp shapes resultType decl.value)
    return .jp decl (← flattenJmps jp shapes resultType k)
  | .cases c => do
    let alts ← c.alts.mapM fun alt =>
      return alt.updateCode (← flattenJmps jp shapes resultType alt.getCode)
    return .cases (c.updateAlts alts)
  | code@(.return ..) | code@(.unreach ..) => return code

/-- A call `let x := v` whose result `k` passes to `jp` right away, as `v` and the jump's arguments
with `x` replaced by `none`. -/
def tailKey? (jp : FVarId) (decl : LetDecl .pure) (k : Code .pure) :
    Option (LetValue .pure × Array (Option (Arg .pure))) :=
  match decl.value, k with
  | .const .., .jmp fvarId args =>
    let x := Arg.fvar decl.fvarId
    if fvarId != jp || !args.contains x then none
    else some (decl.value, args.map fun a => if a == x then none else some a)
  | _, _ => none

abbrev TailCounts :=
  Std.HashMap (LetValue .pure × Array (Option (Arg .pure))) (Nat × LetDecl .pure)

/--
Count the calls whose results the branches of `code` pass to `jp` right away, except those referring
to variables that `code` binds, which a join point before `code` cannot see.
-/
partial def countTails (jp : FVarId) (code : Code .pure) (bound : FVarIdHashSet := {})
    (acc : TailCounts := {}) : TailCounts :=
  match code with
  | .let decl k =>
    if let some key := tailKey? jp decl k then
      if anyFVar bound.contains key.1 || key.2.any (·.any (anyFVar bound.contains)) then acc
      else acc.alter key fun
        | some (n, d) => some (n + 1, d)
        | none => some (1, decl)
    else
      countTails jp k (bound.insert decl.fvarId) acc
  | .cases c => c.alts.foldl (init := acc) fun acc alt =>
    countTails jp alt.getCode (alt.getParams.foldl (·.insert ·.fvarId) bound) acc
  | _ => acc

/-- Replace the calls of `key` whose results the branches of `code` pass to `jp` by jumps to
`target`. -/
partial def replaceTails (jp target : FVarId) (key : LetValue .pure × Array (Option (Arg .pure))) :
    Code .pure → CompilerM (Code .pure)
  | .let decl k => do
    if tailKey? jp decl k == some key then
      eraseLetDecl decl
      return .jmp target #[]
    return .let decl (← replaceTails jp target key k)
  | .cases c => do
    let alts ← c.alts.mapM fun alt =>
      return alt.updateCode (← replaceTails jp target key alt.getCode)
    return .cases (c.updateAlts alts)
  | code => return code

/--
Let the branches of each `cases` in `code` that pass the results of the same call to `jp` share that
call, as a join point. The C compiler loads the fields of a structure that several calls return in
memory as vectors, which then wait for the callees' stores of the single fields.
-/
partial def shareTails (jp : FVarId) : Code .pure → CompilerM (Code .pure)
  | .let decl k => return .let decl (← shareTails jp k)
  | .fun decl k => do
    let decl ← decl.updateValue (← shareTails jp decl.value)
    return .fun decl (← shareTails jp k)
  | .jp decl k => do
    let decl ← decl.updateValue (← shareTails jp decl.value)
    return .jp decl (← shareTails jp k)
  | code@(.cases _) => do
    let mut code := code
    let mut shared := #[]
    for (key, n, decl) in countTails jp code do
      let .const fn .. := key.1 | continue
      if n < 2 || (← getEnv).isConstructor fn then continue
      let x ← mkLetDecl decl.binderName decl.type decl.value
      let jpDecl ← mkAuxJpDecl #[] (.let x (.jmp jp (key.2.map (·.getD (.fvar x.fvarId)))))
      code ← replaceTails jp jpDecl.fvarId key code
      shared := shared.push jpDecl
    let .cases c := code | unreachable!
    let alts ← c.alts.mapM fun alt => return alt.updateCode (← shareTails jp alt.getCode)
    return shared.foldr (init := .cases (c.updateAlts alts)) fun jpDecl k => .jp jpDecl k
  | code => return code

/-- Pass the structure parameters of the join point `decl`, whose jumps are in `k`, by fields. -/
def flattenJp? (values : Std.HashMap FVarId (LetValue .pure)) (batch : NameSet)
    (decl : FunDecl .pure) (k : Code .pure) : CompilerM (Option (FunDecl .pure × Code .pure)) := do
  let jumps := collectJmpArgs decl.fvarId k
  if jumps.isEmpty then return none
  let (_, uses) := collectUses decl.value |>.run .anonymous |>.run {}
  let mut shapes := #[]
  let mut changed := false
  for param in decl.params, i in *...decl.params.size do
    let shape ← computeShape uses param.binderName param.type #[param.fvarId]
    if let .node .. := shape then
      if shape.numLeaves ≤ maxLeaves &&
          (← jumps.allM fun args => avoidsBoxing values batch shape args[i]!) then
        changed := true
        shapes := shapes.push shape
        continue
    shapes := shapes.push (.leaf param.binderName param.type)
  unless changed do return none
  let resultType ← decl.value.inferType
  let mut params := #[]
  let mut prefixDecls := #[]
  let mut rebuilds : Std.HashMap FVarId (Shape × Array (Param .pure)) := {}
  for param in decl.params, shape in shapes do
    match shape with
    | .leaf .. => params := params.push param
    | .node _ type _ =>
      let start := params.size
      let (value, ps, ds) ← (mkCtorValue shape).run (params, prefixDecls)
      params := ps
      rebuilds := rebuilds.insert param.fvarId (shape, params.extract start params.size)
      modifyLCtx (·.eraseParam param)
      let letDecl := { fvarId := param.fvarId, binderName := param.binderName, type, value }
      modifyLCtx (·.addLetDecl letDecl)
      prefixDecls := ds.push (.let letDecl)
  let value := attachCodeDecls prefixDecls (← rebuildReturns rebuilds decl.value)
  let decl ← decl.update (← mkForallParams params resultType) params value
  return some (decl, ← flattenJmps decl.fvarId shapes resultType (← shareTails decl.fvarId k))

/--
Pass the structure parameters of the join points in `code` field by field where possible. The state
records whether any join point changed.
-/
partial def flattenJps (values : Std.HashMap FVarId (LetValue .pure)) (batch : NameSet) :
    Code .pure → StateT Bool CompilerM (Code .pure)
  | .jp decl k => do
    let decl ← decl.updateValue (← flattenJps values batch decl.value)
    let k ← flattenJps values batch k
    let some (decl, k) ← flattenJp? values batch decl k | return .jp decl k
    set true
    return .jp decl k
  | .let decl k => return .let decl (← flattenJps values batch k)
  | .fun decl k => do
    let decl ← decl.updateValue (← flattenJps values batch decl.value)
    return .fun decl (← flattenJps values batch k)
  | .cases c => do
    let alts ← c.alts.mapM fun alt =>
      return alt.updateCode (← flattenJps values batch alt.getCode)
    return .cases (c.updateAlts alts)
  | code@(.jmp ..) | code@(.return ..) | code@(.unreach ..) => return code

end FlattenStructParams

open FlattenStructParams Internalize

/-- `decl` with the structure parameters of its join points passed by fields, if any changed. -/
def Decl.flattenJpParams? (decl : Decl .pure) (batch : NameSet) :
    CompilerM (Option (Decl .pure)) := do
  let .code code := decl.value | return none
  let (code, changed) ← flattenJps (collectLetValues code) batch code |>.run false
  return if changed then some { decl with value := .code code } else none

def Decl.flattenStructParams (decl : Decl .pure) : CompilerM (Array (Decl .pure)) := do
  let .code code := decl.value | return #[decl]
  if !decl.recursive || decl.inlineAttr?.isSome then return #[decl]
  let (_, uses) := collectUses code |>.run decl.name |>.run {}
  let binderTypes := getParamTypes decl.type
  let mut shapes := #[]
  let mut changed := false
  for param in decl.params, i in *...decl.params.size do
    let borrowed := param.borrow || isMarkedBorrowed param.type ||
      binderTypes[i]?.any isMarkedBorrowed
    let shape ← if borrowed then
      pure (.leaf param.binderName param.type)
    else
      computeShape uses param.binderName param.type #[param.fvarId]
    if let .node .. := shape then
      if shape.numLeaves ≤ maxLeaves then
        changed := true
        shapes := shapes.push shape
        continue
    shapes := shapes.push (.leaf param.binderName param.type)
  unless changed do return #[decl]
  let workerName := decl.name ++ `_flat
  let resultType ← code.inferType
  -- Worker: the original body, preceded by code rebuilding the flattened parameters. Once the
  -- wrapper is inlined into the recursive calls, this code is dead unless a local function uses it.
  let mut params := #[]
  let mut prefixDecls := #[]
  let mut rebuilds : Std.HashMap FVarId (Shape × Array (Param .pure)) := {}
  for param in decl.params, shape in shapes do
    match shape with
    | .leaf .. => params := params.push param
    | .node _ type _ =>
      let start := params.size
      let (value, ps, ds) ← (mkCtorValue shape).run (params, prefixDecls)
      params := ps
      rebuilds := rebuilds.insert param.fvarId (shape, params.extract start params.size)
      -- Bind the original parameter to the rebuilt value, reusing its `FVarId`.
      modifyLCtx (·.eraseParam param)
      let letDecl := { fvarId := param.fvarId, binderName := param.binderName, type, value }
      modifyLCtx (·.addLetDecl letDecl)
      prefixDecls := ds.push (.let letDecl)
  let workerCode := attachCodeDecls prefixDecls (← rebuildReturns rebuilds code)
  let workerType ← mkForallParams params resultType
  let worker := { decl with name := workerName, levelParams := [], type := workerType, params, value := .code workerCode }
  worker.saveMono
  -- Wrapper: destruct the parameters and call the worker.
  let wrapperParams ← decl.params.mapM (internalizeParam ·) |>.run' {}
  let rec mkCall (i : Nat) (acc : Array (Arg .pure)) : CompilerM (Code .pure) := do
    if h : i < shapes.size then
      let arg := .fvar wrapperParams[i]!.fvarId
      if let .leaf .. := shapes[i] then
        mkCall (i + 1) (acc.push arg)
      else
        destruct shapes[i] arg resultType fun leaves => mkCall (i + 1) (acc ++ leaves)
    else
      let letDecl ← mkAuxLetDecl (.const workerName [] acc)
      return .let letDecl (.return letDecl.fvarId)
  let wrapperCode ← mkCall 0 #[]
  let wrapper := { decl with params := wrapperParams, value := .code wrapperCode, inlineAttr? := some .inline, recursive := false }
  wrapper.saveMono
  return #[worker, wrapper]

register_builtin_option compiler.flattenStructParams : Bool := {
  defValue := true
  descr    := "(compiler) pass structure parameters of recursive functions field by field"
}

def flattenStructParams : Pass where
  phase := .mono
  phaseOut := .mono
  name := `flattenStructParams
  run := fun decls => do
    unless compiler.flattenStructParams.get (← getOptions) do return decls
    decls.foldlM (init := #[]) fun decls decl => return decls ++ (← decl.flattenStructParams)

/--
Pass the structure parameters of join points field by field, and simplify the declarations that
change. It runs after the last `simp` that inlines, which merges the results of inlined code in join
points.
-/
def flattenJpParams : Pass where
  phase := .mono
  phaseOut := .mono
  name := `flattenJpParams
  run := fun decls => do
    unless compiler.flattenStructParams.get (← getOptions) do return decls
    let batch := decls.foldl (init := {}) fun s decl => s.insert decl.name
    decls.mapM fun decl => do
      let some decl ← decl.flattenJpParams? batch | return decl
      decl.simp {}

builtin_initialize
  registerTraceClass `Compiler.flattenStructParams (inherited := true)

end Lean.Compiler.LCNF
