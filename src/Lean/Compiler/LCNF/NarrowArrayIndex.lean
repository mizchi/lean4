/-
Copyright (c) 2026 mizchi. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: mizchi
-/
module

prelude
public import Lean.Compiler.LCNF.PassManager
import Lean.Compiler.LCNF.InferType
import Lean.Compiler.SimdAttrs

public section

namespace Lean.Compiler.LCNF
/-!
# Narrowing proof-carrying array indices to `USize`

An access such as `d[off + 1]` with an in-bounds proof compiles to `ByteArray.get d (off + 1) h`,
which computes the index with arbitrary-precision `Nat` arithmetic. Because the index is smaller
than the size of the array, which is a scalar (see the runtime facts in `ValidateClaims`), it fits
in a `USize`, and since `USize.ofNat` commutes with addition and multiplication modulo the word
size, the access can be rewritten to
```
ByteArray.uget d (USize.ofNat off + 1) h
```
which only converts `off` once and lets the C compiler see plain machine arithmetic.

The rewrite is only done if this makes the computation of the `Nat` index dead, that is, if it is
only used as an index (possibly after further arithmetic), or if the index is computed from a
`USize`. This is not the case for `d[i]!`, whose bounds check also uses the `Nat` index.
A following `simp` removes the dead `Nat` arithmetic and folds the `USize` arithmetic.
-/
namespace NarrowArrayIndex

/-- `(declName, USize variant, position of the index argument)` -/
def accessors : List (Name × Name × Nat) := [
  (``ByteArray.get, ``ByteArray.uget, 1),
  (``ByteArray.set, ``ByteArray.uset, 1),
  (``Array.getInternal, ``Array.uget, 2),
  (``Array.set, ``Array.uset, 2)
]

/-- The `USize` variant of the access `fn` and the position of its index, see `usize_index`. -/
def accessor? (env : Environment) (fn : Name) : Option (Name × Nat) :=
  (accessors.find? (·.1 == fn)).map (·.2) <|> getUSizeIndexVariant? env fn

def isNatArith (fn : Name) : Bool :=
  fn == ``Nat.add || fn == ``Nat.mul

/-- How a variable is used. -/
inductive Use where
  /-- As the index of an access of `accessor?`. -/
  | index
  /-- As an operand of the `Nat.add` or `Nat.mul` bound to the given variable. -/
  | operand (fvarId : FVarId)
  | other

structure UseInfo where
  uses : Std.HashMap FVarId (Array Use) := {}
  /-- Variables bound to `Nat.add` or `Nat.mul`. -/
  arith : Array FVarId := #[]

abbrev CollectM := StateM UseInfo

def addUse (fvarId : FVarId) (use : Use) : CollectM Unit :=
  modify fun s => { s with uses := s.uses.alter fvarId fun us? => some ((us?.getD #[]).push use) }

def addArgUses (args : Array (Arg .pure)) (use : Nat → Use) : CollectM Unit := do
  for h : i in *...args.size do
    if let .fvar fvarId := args[i] then addUse fvarId (use i)

partial def collectUses (env : Environment) (code : Code .pure) : CollectM Unit := do
  match code with
  | .let decl k =>
    match decl.value with
    | .const fn _ args =>
      if isNatArith fn && args.size == 2 then
        modify fun s => { s with arith := s.arith.push decl.fvarId }
        addArgUses args fun _ => .operand decl.fvarId
      else
        let idxPos? := accessor? env fn |>.map (·.2)
        addArgUses args fun i => if idxPos? == some i then .index else .other
    | .fvar fvarId args => addUse fvarId .other; addArgUses args fun _ => .other
    | .proj _ _ fvarId => addUse fvarId .other
    | .lit .. | .erased => pure ()
    collectUses env k
  | .fun decl k _ | .jp decl k => collectUses env decl.value; collectUses env k
  | .jmp fvarId args => addUse fvarId .other; addArgUses args fun _ => .other
  | .return fvarId => addUse fvarId .other
  | .unreach .. => pure ()
  | .cases c => addUse c.discr .other; c.alts.forM (collectUses env ·.getCode)

/--
The `Nat.add` and `Nat.mul` results whose `Nat` computation becomes dead when all accesses are
narrowed: those only used as indices and as operands of other such results.
-/
partial def computeNarrowable (info : UseInfo) : FVarIdHashSet :=
  go (info.arith.foldl (·.insert ·) {})
where
  go (s : FVarIdHashSet) : FVarIdHashSet :=
    let s' := s.fold (init := s) fun s' x =>
      let ok := (info.uses.getD x #[]).all fun
        | .index => true
        | .operand y => s.contains y
        | .other => false
      if ok then s' else s'.erase x
    if s'.size == s.size then s else go s'

abbrev M := ReaderT FVarIdHashSet StateRefT (Array (CodeDecl .pure)) CompilerM

def emit (value : LetValue .pure) : M FVarId := do
  let decl ← mkAuxLetDecl value
  modify (·.push (.let decl))
  return decl.fvarId

/--
Compute `USize.ofNat i`, distributing it over `Nat.add` and `Nat.mul`. This duplicates arithmetic on
`USize` for shared subterms, which is cheap.
-/
partial def mkUSizeOfNat (i : FVarId) : M FVarId := do
  match ← findLetValue? (pu := .pure) i with
  -- Larger literals would depend on the target's word size.
  | some (.lit (.nat n)) => if n < 2^32 then return ← emit (.lit (.usize n.toUInt64))
  | some (.const ``USize.toNat _ #[.fvar u]) => return u
  | some (.const ``ByteArray.size _ #[a]) => return ← emit (.const ``ByteArray.usize [] #[a])
  | some (.const ``Array.size _ #[α, a]) => return ← emit (.const ``Array.usize [] #[α, a])
  | some (.const fn _ #[.fvar a, .fvar b]) =>
    if isNatArith fn then
      let a ← mkUSizeOfNat a
      let b ← mkUSizeOfNat b
      return ← emit (.const (if fn == ``Nat.add then ``USize.add else ``USize.mul) [] #[.fvar a, .fvar b])
  | _ => pure ()
  emit (.const ``USize.ofNat [] #[.fvar i])

/--
Whether `i` is computed by `Nat.add` and `Nat.mul` from a `USize`, so that its `USize` value is
cheaper to compute than its conversion.
-/
partial def isFromUSize (i : FVarId) : CompilerM Bool := do
  match ← findLetValue? (pu := .pure) i with
  | some (.const ``USize.toNat _ _) => return true
  | some (.const fn _ #[.fvar a, .fvar b]) =>
    if isNatArith fn then return (← isFromUSize a) || (← isFromUSize b) else return false
  | _ => return false

/-- The `USize` variant of the access `value`, if the access can be narrowed. -/
def narrow? (value : LetValue .pure) : M (Option (LetValue .pure)) := do
  let .const fn _ args := value | return none
  let env ← getEnv
  let some (uName, idxPos) := accessor? env fn | return none
  -- Early in `Init`, the `USize` operations may not be defined yet.
  let sizeName := if uName.getPrefix == `ByteArray then ``ByteArray.usize else ``Array.usize
  unless [uName, sizeName, ``USize.ofNat, ``USize.add, ``USize.mul].all env.contains do return none
  let some (.fvar i) := args[idxPos]? | return none
  unless (← read).contains i || (← isFromUSize i) do return none
  let iNew ← mkUSizeOfNat i
  return some (.const uName [] (args.set! idxPos (.fvar iNew)))

partial def visitCode (code : Code .pure) : M (Code .pure) := do
  match code with
  | .let decl k =>
    let k ← visitCode k
    set (#[] : Array (CodeDecl .pure))
    if let some value ← narrow? decl.value then
      let decl ← decl.updateValue value
      return attachCodeDecls (← get) (.let decl k)
    return code.updateLet! decl k
  | .fun decl k _ | .jp decl k =>
    let decl ← decl.update' decl.type (← visitCode decl.value)
    return code.updateFun! decl (← visitCode k)
  | .cases c =>
    let alts ← c.alts.mapMonoM fun (alt : Alt .pure) => return alt.updateCode (← visitCode alt.getCode)
    return code.updateAlts! alts
  | .jmp .. | .return .. | .unreach .. => return code

end NarrowArrayIndex

open NarrowArrayIndex

def Decl.narrowArrayIndex (decl : Decl .pure) : CompilerM (Decl .pure) := do
  let .code code := decl.value | return decl
  let (_, info) := collectUses (← getEnv) code |>.run {}
  let code ← visitCode code |>.run (computeNarrowable info) |>.run' #[]
  return { decl with value := .code code }

register_builtin_option compiler.narrowArrayIndex : Bool := {
  defValue := true
  descr    := "(compiler) compute the indices of in-bounds array accesses in machine words"
}

def narrowArrayIndex : Pass :=
  .mkPerDeclaration `narrowArrayIndex .mono fun decl => do
    unless compiler.narrowArrayIndex.get (← getOptions) do return decl
    decl.narrowArrayIndex

builtin_initialize
  registerTraceClass `Compiler.narrowArrayIndex (inherited := true)

end Lean.Compiler.LCNF
