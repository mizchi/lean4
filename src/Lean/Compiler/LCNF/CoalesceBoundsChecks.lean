/-
Copyright (c) 2026 mizchi. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: mizchi
-/
module

prelude
public import Lean.Compiler.LCNF.PassManager
import Lean.Compiler.LCNF.InferType
import Lean.Compiler.LCNF.Internalize

public section

namespace Lean.Compiler.LCNF
/-!
# Coalescing bounds checks of nearby array accesses

Byte-level parsers read several neighboring elements with checked accesses, e.g.
`d[off]! ||| d[off+1]! <<< 8 ||| ...`. Each access checks `off + k < d.size` separately, and the
panicking branches keep the C compiler from combining the loads. This pass finds groups of at least
two accesses to the same array whose indices are `base + k` for the same `base` and constants `k`,
and versions the smallest region of code containing them:
```
if base + K < d.size then <region with all checks of the group replaced by `true`>
else <region>
```
where `K` is the largest offset in the group. The original region is kept for the out-of-bounds case,
so panics happen exactly as before. In the fast copy the indices are only used by the accesses
themselves, so `narrowArrayIndex` can turn them into `USize` arithmetic.
-/
namespace CoalesceBoundsChecks

/-- Upper bound on the size of a region that is duplicated. -/
def maxRegionSize : Nat := 256

/-- Upper bound on the number of regions versioned per declaration. -/
def maxVersions : Nat := 4

/-- Declarations larger than this are skipped, as finding regions is quadratic in their size. -/
def maxDeclSize : Nat := 4096

inductive Kind where
  | byteArray | array
  deriving BEq, Hashable

structure Key where
  kind : Kind
  arr : FVarId
  base : FVarId
  deriving BEq, Hashable

/-- Decompose `idx` into `base + offset` for a literal `offset`. -/
partial def decompose (idx : FVarId) (offset : Nat := 0) : CompilerM (FVarId × Nat) := do
  if let some (.const ``Nat.add _ #[.fvar b, .fvar l]) ← findLetValue? (pu := .pure) idx then
    if let some (.lit (.nat n)) ← findLetValue? (pu := .pure) l then
      return ← decompose b (offset + n)
  return (idx, offset)

def sizeValue? (value : LetValue .pure) : Option (Kind × FVarId) :=
  match value with
  | .const ``ByteArray.size _ #[.fvar a] => some (.byteArray, a)
  | .const ``Array.size _ #[_, .fvar a] => some (.array, a)
  | _ => none

/-- Return the kind of array if `f` is a local function `fun xs i => decide (i < xs.size)`. -/
def isCheckFun? (f : FVarId) : CompilerM (Option Kind) := do
  let some decl ← findFunDecl? (pu := .pure) f | return none
  let #[xs, i] := decl.params | return none
  let .let d1 (.let d2 (.return r)) := decl.value | return none
  let .const ``Nat.decLt _ #[.fvar i', .fvar s] := d2.value | return none
  unless r == d2.fvarId && i' == i.fvarId && s == d1.fvarId do return none
  let some (kind, a) := sizeValue? d1.value | return none
  unless a == xs.fvarId do return none
  return some kind

/--
If `value` checks or performs a checked access to an array at index `base + offset`, return the
access's key, `offset`, and the value to use when the access is known to be in bounds.
-/
def classify? (value : LetValue .pure) : CompilerM (Option (Key × Nat × LetValue .pure)) := do
  let some (kind, arr, idx, fast) ← go | return none
  let (base, offset) ← decompose idx
  return some ({ kind, arr, base }, offset, fast)
where
  go : CompilerM (Option (Kind × FVarId × FVarId × LetValue .pure)) := do
    let tt : LetValue .pure := .const ``Bool.true [] #[]
    match value with
    | .const ``Nat.decLt _ #[.fvar idx, .fvar sz] =>
      let some sizeVal ← findLetValue? (pu := .pure) sz | return none
      let some (kind, arr) := sizeValue? sizeVal | return none
      return some (kind, arr, idx, tt)
    | .fvar f #[.fvar arr, .fvar idx] =>
      let some kind ← isCheckFun? f | return none
      return some (kind, arr, idx, tt)
    | .const ``ByteArray.get! _ #[.fvar arr, .fvar idx] =>
      return some (.byteArray, arr, idx, .const ``ByteArray.get [] #[.fvar arr, .fvar idx, .erased])
    | .const ``Array.get!Internal _ #[α, _, .fvar arr, .fvar idx] =>
      return some (.array, arr, idx, .const ``Array.getInternal [] #[α, .fvar arr, .fvar idx, .erased])
    | _ => return none

structure State where
  /-- Accesses in the out-of-bounds copies of versioned regions, which are not versioned again. -/
  frozen : FVarIdHashSet := {}

abbrev M := StateRefT State CompilerM

structure Groups where
  offsets : Std.HashMap Key (Array Nat) := {}
  /-- Keys in order of first occurrence. -/
  keys : Array Key := #[]

/-- The accesses not yet versioned in `code`, grouped by key. -/
partial def collect (code : Code .pure) (acc : Groups) : M Groups := do
  match code with
  | .let decl k =>
    let mut acc := acc
    unless (← get).frozen.contains decl.fvarId do
      if let some (key, offset, _) ← classify? decl.value then
        let keys := if acc.offsets.contains key then acc.keys else acc.keys.push key
        acc := { offsets := acc.offsets.insert key ((acc.offsets.getD key #[]).push offset), keys }
    collect k acc
  | .fun decl k _ | .jp decl k => collect k (← collect decl.value acc)
  | .cases c => c.alts.foldlM (init := acc) fun acc alt => collect alt.getCode acc
  | .jmp .. | .return .. | .unreach .. => return acc

def offsetsOf (key : Key) (code : Code .pure) : M (Array Nat) :=
  return (← collect code {}).offsets.getD key #[]

def count (key : Key) (code : Code .pure) : M Nat :=
  return (← offsetsOf key code).size

/-- Replace the accesses with key `key` and offset at most `bound` by their in-bounds variants. -/
partial def replace (key : Key) (bound : Nat) (code : Code .pure) : CompilerM (Code .pure) := do
  match code with
  | .let decl k =>
    let k ← replace key bound k
    if let some (key', offset, fast) ← classify? decl.value then
      if key' == key && offset ≤ bound then
        return code.updateLet! (← decl.updateValue fast) k
    return code.updateLet! decl k
  | .fun decl k _ | .jp decl k =>
    let decl ← decl.update' decl.type (← replace key bound decl.value)
    return code.updateFun! decl (← replace key bound k)
  | .cases c =>
    let alts ← c.alts.mapMonoM fun (alt : Alt .pure) => return alt.updateCode (← replace key bound alt.getCode)
    return code.updateAlts! alts
  | .jmp .. | .return .. | .unreach .. => return code

partial def freezeAccesses (code : Code .pure) : M Unit := do
  match code with
  | .let decl k =>
    if (← classify? decl.value).isSome then
      modify fun s => { s with frozen := s.frozen.insert decl.fvarId }
    freezeAccesses k
  | .fun decl k _ | .jp decl k => freezeAccesses decl.value; freezeAccesses k
  | .cases c => c.alts.forM (freezeAccesses ·.getCode)
  | .jmp .. | .return .. | .unreach .. => pure ()

/-- Wrap `region` in a check that all accesses with key `key` and offset at most `bound` are in bounds. -/
def version (key : Key) (bound : Nat) (region : Code .pure) : M (Code .pure) := do
  let resultType ← region.inferType
  let slow ← region.internalize
  freezeAccesses slow
  let fast ← replace key bound region
  let mut decls := #[]
  let mut idx := key.base
  if bound > 0 then
    let lit ← mkAuxLetDecl (.lit (.nat bound))
    let sum ← mkAuxLetDecl (.const ``Nat.add [] #[.fvar key.base, .fvar lit.fvarId])
    decls := decls.push (.let lit) |>.push (.let sum)
    idx := sum.fvarId
  let size ← mkAuxLetDecl <| match key.kind with
    | .byteArray => .const ``ByteArray.size [] #[.fvar key.arr]
    | .array => .const ``Array.size [] #[.erased, .fvar key.arr]
  let cond ← mkAuxLetDecl (.const ``Nat.decLt [] #[.fvar idx, .fvar size.fvarId])
  modify fun s => { s with frozen := s.frozen.insert cond.fvarId }
  decls := decls.push (.let size) |>.push (.let cond)
  let cases : Cases .pure := ⟨``Bool, resultType, cond.fvarId,
    #[.alt ``Bool.false #[] slow, .alt ``Bool.true #[] fast]⟩
  return attachCodeDecls decls (.cases cases)

/-- Version the smallest region of `code` that contains all `total` accesses with key `key`. -/
partial def versionRegion (key : Key) (total : Nat) (code : Code .pure) : M (Option (Code .pure)) := do
  let here : M (Option (Code .pure)) := do
    unless code.sizeLe maxRegionSize do return none
    return some (← version key ((← offsetsOf key code).foldl max 0) code)
  match code with
  | .let decl k =>
    if !(← get).frozen.contains decl.fvarId && (← classify? decl.value).any (·.1 == key) then
      here
    else
      let some k ← versionRegion key total k | return none
      return some (code.updateCont! k)
  | .fun decl k _ | .jp decl k =>
    if (← count key decl.value) == total then
      let some value ← versionRegion key total decl.value | return none
      return some (code.updateFun! (← decl.update' decl.type value) k)
    else if (← count key k) == total then
      let some k ← versionRegion key total k | return none
      return some (code.updateFun! decl k)
    else
      here
  | .cases c =>
    for h : i in *...c.alts.size do
      let alt := c.alts[i]
      if (← count key alt.getCode) == total then
        let some altCode ← versionRegion key total alt.getCode | return none
        return some (code.updateAlts! (c.alts.set i (alt.updateCode altCode)))
    here
  | .jmp .. | .return .. | .unreach .. => return none

end CoalesceBoundsChecks

open CoalesceBoundsChecks

def Decl.coalesceBoundsChecks (decl : Decl .pure) : CompilerM (Decl .pure) := do
  let .code code := decl.value | return decl
  unless code.sizeLe maxDeclSize do return decl
  let go : M (Code .pure) := do
    let mut code := code
    let mut tried : Std.HashSet Key := {}
    for _ in *...maxVersions do
      let groups ← collect code {}
      let some key := groups.keys.find? fun key =>
        (groups.offsets.getD key #[]).size ≥ 2 && !tried.contains key | break
      tried := tried.insert key
      if let some code' ← versionRegion key (groups.offsets.getD key #[]).size code then
        trace[Compiler.coalesceBoundsChecks] "{decl.name}: coalesced {(groups.offsets.getD key #[]).size} bounds checks"
        code := code'
    return code
  let code ← go.run' {}
  return { decl with value := .code code }

def coalesceBoundsChecks : Pass :=
  .mkPerDeclaration `coalesceBoundsChecks .mono Decl.coalesceBoundsChecks

builtin_initialize
  registerTraceClass `Compiler.coalesceBoundsChecks (inherited := true)

end Lean.Compiler.LCNF
