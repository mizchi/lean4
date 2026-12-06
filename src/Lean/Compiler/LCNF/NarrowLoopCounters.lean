/-
Copyright (c) 2026 mizchi. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: mizchi
-/
module

prelude
public import Lean.Compiler.LCNF.NarrowArrayIndex
import Lean.Compiler.LCNF.Internalize

public section

namespace Lean.Compiler.LCNF
/-!
# Narrowing `Nat` loop counters to `USize`

A loop over a byte buffer usually keeps its position in a `Nat` parameter:
```
def loop (d : ByteArray) (pos endPos : Nat) ... :=
  if pos + 8 ≤ endPos then ... loop d (pos + 8) endPos ... else ...
```
Every iteration then performs `Nat` additions and comparisons, which check for big numbers.
This pass finds `Nat` parameters of a recursive function whose new values at every recursive call
are bounded by a comparison dominating the call, and creates a worker in which they are `USize`s:
```
def loop._usize (d : ByteArray) (pos' endPos' : USize) ... :=
  let pos := USize.toNat pos'
  let endPos := USize.toNat endPos'
  if pos' + 8 ≤ endPos' then ... loop._usize d (pos' + 8) endPos' ... else ...
def loop (d : ByteArray) (pos endPos : Nat) ... :=
  if isScalarObj pos && isScalarObj endPos then loop._usize d (USize.ofNat pos) (USize.ofNat endPos) ...
  else <original body>
```
Soundness rests on the invariant that, in the worker, every narrowed parameter is less than
`2^(w-1)` where `w` is the word size, i.e. that it is a scalar `Nat`. The entry check establishes it,
and a recursive call passes either a narrowed parameter, a literal less than `2^31`, or
`x + c` with `x` narrowed and `c < 2^31` such that a dominating comparison shows `x + c ≤ b` for
some `b` that is a narrowed parameter, a small literal or the size of an array (the runtime
represents sizes as scalars). If `b` is a literal, it suffices that a dominating comparison
`x + c' ≤ b` with `b + c - c' < 2^31` exists. Hence comparisons between such terms can be computed on `USize`
without overflow.
-/
namespace NarrowLoopCounters

/-- Constant offsets must be smaller than this, so that adding them to a scalar cannot overflow. -/
def maxOffset : Nat := 2^31

/-- Declarations larger than this are skipped, as the pass duplicates their body. -/
def maxDeclSize : Nat := 1024

/-- Decompose `x` into `base + offset` for a literal `offset`. -/
partial def decompose (x : FVarId) (offset : Nat := 0) : CompilerM (FVarId × Nat) := do
  if let some (.const ``Nat.add _ #[.fvar b, .fvar l]) ← findLetValue? (pu := .pure) x then
    if let some (.lit (.nat n)) ← findLetValue? (pu := .pure) l then
      return ← decompose b (offset + n)
  return (x, offset)

/-- `base + offset ≤ bound`, or `<` if `strict`. -/
structure Fact where
  base : FVarId
  offset : Nat
  bound : FVarId
  strict : Bool
  deriving BEq

def isSize (value : LetValue .pure) : Bool :=
  match value with
  | .const ``ByteArray.size _ #[_] | .const ``Array.size _ #[_, _] => true
  | _ => false

structure State where
  /-- Arguments of the recursive calls, with the facts known at the call. -/
  calls : Array (Array (Arg .pure) × List Fact) := #[]
  /-- Facts known at each jump to a join point. -/
  jumps : Std.HashMap FVarId (Array (List Fact)) := {}

abbrev AnalyzeM := ReaderT Name (StateRefT State CompilerM)

def factOf? (discr : FVarId) : CompilerM (Option Fact) := do
  let some (.const fn _ #[.fvar a, .fvar b]) ← findLetValue? (pu := .pure) discr | return none
  let strict ← match fn with
    | ``Nat.decLe => pure false
    | ``Nat.decLt => pure true
    | _ => return none
  let (base, offset) ← decompose a
  return some { base, offset, bound := b, strict }

def intersect (factss : Array (List Fact)) : List Fact :=
  match factss[0]? with
  | none => []
  | some facts => facts.filter fun f => factss.all (·.contains f)

partial def analyze (code : Code .pure) (facts : List Fact) : AnalyzeM Unit := do
  match code with
  | .let decl k =>
    if let .const fn _ args := decl.value then
      if fn == (← read) then
        modify fun s => { s with calls := s.calls.push (args, facts) }
    analyze k facts
  | .fun decl k _ => analyze decl.value []; analyze k facts
  | .jp decl k =>
    analyze k facts
    analyze decl.value (intersect ((← get).jumps.getD decl.fvarId #[]))
  | .jmp fvarId _ =>
    modify fun s => { s with jumps := s.jumps.alter fvarId fun fs? => some ((fs?.getD #[]).push facts) }
  | .cases c =>
    let fact? ← factOf? c.discr
    for alt in c.alts do
      match alt, fact? with
      | .alt ``Bool.true _ k, some fact => analyze k (fact :: facts)
      | _, _ => analyze alt.getCode facts
  | .return .. | .unreach .. => pure ()

/-- Whether `x` is known to be a scalar in the worker, given the narrowed parameters `narrowed`. -/
def isBound (narrowed : FVarIdHashSet) (x : FVarId) : CompilerM Bool := do
  if narrowed.contains x then return true
  match ← findLetValue? (pu := .pure) x with
  | some (.lit (.nat n)) => return n < maxOffset
  | some value => return isSize value
  | none => return false

/-- Whether passing `arg` for a narrowed parameter maintains the invariant. -/
def isValidArg (narrowed : FVarIdHashSet) (facts : List Fact) (arg : Arg .pure) : CompilerM Bool := do
  let .fvar x := arg | return false
  if narrowed.contains x then return true
  if let some (.lit (.nat n)) ← findLetValue? (pu := .pure) x then return n < maxOffset
  let (base, offset) ← decompose x
  unless narrowed.contains base && offset < maxOffset do return false
  facts.anyM fun f => do
    unless f.base == base && f.offset < maxOffset do return false
    let slack := if f.strict then 1 else 0
    if offset ≤ f.offset + slack then
      isBound narrowed f.bound
    else if let some (.lit (.nat n)) ← findLetValue? (pu := .pure) f.bound then
      -- `base + offset ≤ n - f.offset - slack + offset`
      return n + offset < maxOffset + f.offset + slack
    else
      return false

/-- Whether `x` can be computed exactly on `USize` in the worker. -/
def isExact (narrowed : FVarIdHashSet) (x : FVarId) : CompilerM Bool := do
  if ← isBound narrowed x then return true
  let (base, offset) ← decompose x
  return narrowed.contains base && offset < maxOffset

abbrev M := NarrowArrayIndex.M

/-- Rewrite the worker's body: recursive calls go to the worker, and comparisons use `USize`. -/
partial def rewrite (declName workerName : Name) (narrowedIdx : Array Nat) (narrowed : FVarIdHashSet)
    (code : Code .pure) : M (Code .pure) := do
  match code with
  | .let decl k =>
    let k ← rewrite declName workerName narrowedIdx narrowed k
    set (#[] : Array (CodeDecl .pure))
    let value? : Option (LetValue .pure) ← match decl.value with
      | .const fn _ args =>
        if fn == declName then
          let mut args := args
          for i in narrowedIdx do
            let .fvar x := args[i]! | unreachable!
            args := args.set! i (.fvar (← NarrowArrayIndex.mkUSizeOfNat x))
          pure (some (.const workerName [] args))
        else if let #[.fvar a, .fvar b] := args then
          let uFn? := if fn == ``Nat.decLe then some ``USize.decLe
            else if fn == ``Nat.decLt then some ``USize.decLt else none
          if let some uFn := uFn? then
            if (← isExact narrowed a) && (← isExact narrowed b) then
              let a ← NarrowArrayIndex.mkUSizeOfNat a
              let b ← NarrowArrayIndex.mkUSizeOfNat b
              pure (some (.const uFn [] #[.fvar a, .fvar b]))
            else pure none
          else pure none
        else pure none
      | _ => pure none
    if let some value := value? then
      return attachCodeDecls (← get) (.let (← decl.updateValue value) k)
    return code.updateLet! decl k
  | .fun decl k _ | .jp decl k =>
    let value ← rewrite declName workerName narrowedIdx narrowed decl.value
    let decl ← decl.update' decl.type value
    return code.updateFun! decl (← rewrite declName workerName narrowedIdx narrowed k)
  | .cases c =>
    let alts ← c.alts.mapMonoM fun (alt : Alt .pure) =>
      return alt.updateCode (← rewrite declName workerName narrowedIdx narrowed alt.getCode)
    return code.updateAlts! alts
  | .jmp .. | .return .. | .unreach .. => return code

end NarrowLoopCounters

open NarrowLoopCounters

def Decl.narrowLoopCounters (decl : Decl .pure) : CompilerM (Array (Decl .pure)) := do
  let .code code := decl.value | return #[decl]
  if decl.inlineAttr?.isSome || !code.sizeLe maxDeclSize then return #[decl]
  -- Early in `Init`, the `USize` operations may not be defined yet.
  let env ← getEnv
  unless [``USize.ofNat, ``USize.toNat, ``USize.decLe, ``USize.decLt].all env.contains do
    return #[decl]
  let natIdx := (Array.range decl.params.size).filter fun i =>
    decl.params[i]!.type == .const ``Nat []
  if natIdx.isEmpty then return #[decl]
  let (_, s) ← analyze code [] |>.run decl.name |>.run {}
  if s.calls.isEmpty then return #[decl]
  unless s.calls.all (·.1.size == decl.params.size) do return #[decl]
  -- Greatest set of parameters for which all recursive calls maintain the invariant.
  let mut narrowedIdx := natIdx
  for _ in *...natIdx.size do
    let narrowed : FVarIdHashSet := narrowedIdx.foldl (·.insert decl.params[·]!.fvarId) {}
    let next ← narrowedIdx.filterM fun i =>
      s.calls.allM fun (args, facts) => isValidArg narrowed facts args[i]!
    if next.size == narrowedIdx.size then break
    narrowedIdx := next
  -- Only worthwhile if some narrowed parameter changes from one iteration to the next.
  let changes := narrowedIdx.any fun i => s.calls.any fun (args, _) =>
    args[i]! != .fvar decl.params[i]!.fvarId
  unless changes do return #[decl]
  let narrowed : FVarIdHashSet := narrowedIdx.foldl (·.insert decl.params[·]!.fvarId) {}
  let workerName := decl.name ++ `_usize
  let resultType ← code.inferType
  -- Slow path for the dispatcher, made before the worker reuses the original variables.
  let slowDecl ← decl.internalize
  -- Worker: bind each narrowed parameter to the `Nat` value of a new `USize` parameter.
  let mut params := #[]
  let mut prefixDecls : Array (CodeDecl .pure) := #[]
  for param in decl.params, i in *...decl.params.size do
    if narrowedIdx.contains i then
      let uParam ← mkParam param.binderName (.const ``USize []) false
      params := params.push uParam
      modifyLCtx (·.eraseParam param)
      let letDecl := { fvarId := param.fvarId, binderName := param.binderName, type := param.type,
                       value := .const ``USize.toNat [] #[.fvar uParam.fvarId] }
      modifyLCtx (·.addLetDecl letDecl)
      prefixDecls := prefixDecls.push (.let letDecl)
    else
      params := params.push param
  let body ← rewrite decl.name workerName narrowedIdx narrowed code |>.run {} |>.run' #[]
  let workerType ← mkForallParams params resultType
  let worker := { decl with name := workerName, levelParams := [], type := workerType, params,
                            value := .code (attachCodeDecls prefixDecls body) }
  worker.saveMono
  -- Dispatcher: enter the worker if all narrowed arguments are scalars.
  let .code slow := slowDecl.value | unreachable!
  let slowJp ← mkAuxJpDecl #[] slow
  let mut args : Array (Arg .pure) := slowDecl.params.map (.fvar ·.fvarId)
  let mut convDecls : Array (CodeDecl .pure) := #[]
  for i in narrowedIdx do
    let u ← mkAuxLetDecl (.const ``USize.ofNat [] #[.fvar slowDecl.params[i]!.fvarId])
    convDecls := convDecls.push (.let u)
    args := args.set! i (.fvar u.fvarId)
  let call ← mkAuxLetDecl (.const workerName [] args)
  let mut fast := attachCodeDecls (convDecls.push (.let call)) (.return call.fvarId)
  for i in narrowedIdx.reverse do
    let isScalar ← mkAuxLetDecl (.const ``isScalarObj [.zero] #[.erased, .fvar slowDecl.params[i]!.fvarId])
    fast := .let isScalar (.cases ⟨``Bool, resultType, isScalar.fvarId,
      #[.alt ``Bool.false #[] (.jmp slowJp.fvarId #[]), .alt ``Bool.true #[] fast]⟩)
  let dispatcher := { slowDecl with value := .code (.jp slowJp fast) }
  dispatcher.saveMono
  trace[Compiler.narrowLoopCounters.narrowed] "{decl.name}: narrowed {narrowedIdx.map (decl.params[·]!.binderName)}"
  return #[worker, dispatcher]

def narrowLoopCounters : Pass where
  phase := .mono
  phaseOut := .mono
  name := `narrowLoopCounters
  run := fun decls => do
    decls.foldlM (init := #[]) fun decls decl => return decls ++ (← decl.narrowLoopCounters)

builtin_initialize
  registerTraceClass `Compiler.narrowLoopCounters (inherited := true)
  registerTraceClass `Compiler.narrowLoopCounters.narrowed

end Lean.Compiler.LCNF
