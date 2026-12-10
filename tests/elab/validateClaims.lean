import Lean

/-!
Tests `ValidateClaims`, which shows the claims that `coalesceBoundsChecks` and `narrowLoopCounters`
rely on from the comparisons that dominate them, and `LinearArith`, the decision procedure it uses.
Claims that cannot be shown leave the original checks in place.
-/

open Lean Compiler LCNF

/-! `LinearArith.implies` decides implications between linear inequalities over `Nat`. -/

namespace LinearArithTest
open LinearArith

/-- `∑ coeffs[i] * x i + const ≤ 0` -/
def ineq (coeffs : List Int) (const : Int) : Ineq := { coeffs := coeffs.toArray, const }

-- `x + 3 < y` implies `x + 2 < y`, but not `x + 4 < y`.
#guard implies 2 #[ineq [1, -1] 4] (ineq [1, -1] 3)
#guard !implies 2 #[ineq [1, -1] 4] (ineq [1, -1] 5)
-- Transitivity: `x + 1 ≤ y` and `y + 1 ≤ z` imply `x + 2 ≤ z`.
#guard implies 3 #[ineq [1, -1, 0] 1, ineq [0, 1, -1] 1] (ineq [1, 0, -1] 2)
-- The variables are integers: `2 * x ≤ 1` implies `x ≤ 0`.
#guard implies 1 #[ineq [2] (-1)] (ineq [1] 0)
-- The variables are natural numbers: `x + 1 ≤ 0` is unsatisfiable and implies anything.
#guard implies 1 #[ineq [1] 1] (ineq [-1] 5)
#guard !implies 1 #[] (ineq [1] (-5))
-- `x < b` and `b + s < S` imply `x + s < S` (variables `x`, `s`, `b`, `S`).
#guard implies 4 #[ineq [1, 0, -1, 0] 1, ineq [0, 1, 1, -1] 1] (ineq [1, 1, 0, -1] 1)
#guard !implies 4 #[ineq [1, 0, -1, 0] 0, ineq [0, 1, 1, -1] 1] (ineq [1, 1, 0, -1] 2)

end LinearArithTest

/-! The checks that `coalesceBoundsChecks` replaces follow from the check that it adds. -/

/--
trace: [Compiler.validateClaims] coalesceBoundsChecks: readU32: showed the claims at 4 of 4 bindings
-/
#guard_msgs in
set_option trace.Compiler.validateClaims true in
def readU32 (d : ByteArray) (off : Nat) : UInt32 :=
  d[off]!.toUInt32 ||| (d[off + 1]!.toUInt32 <<< 8) ||| (d[off + 2]!.toUInt32 <<< 16) |||
    (d[off + 3]!.toUInt32 <<< 24)

/-! Facts that dominate the declaration of a local function also hold in its body. -/

/--
trace: [Compiler.validateClaims] coalesceBoundsChecks: withClosure: showed the claims at 2 of 2 bindings
-/
#guard_msgs in
set_option trace.Compiler.validateClaims true in
def withClosure (d : ByteArray) (o : Nat) : UInt8 × (Unit → UInt8) :=
  let a := d[o]!
  (a, fun _ => d[o + 1]!)

/-!
The claims of `narrowLoopCounters`: the worker's precondition at the recursive call and in the
dispatcher, the hoisted check of `d[pos]!`, and that the comparison `pos < endPos` is exact on
`USize`.
-/

/--
trace: [Compiler.validateClaims] narrowLoopCounters: xorRest: showed the claims at 3 of 3 bindings
[Compiler.validateClaims] narrowLoopCounters: xorRest: showed the claims at 1 of 1 bindings
-/
#guard_msgs in
set_option trace.Compiler.validateClaims true in
def xorRest (h : UInt64) (d : ByteArray) (pos endPos : Nat) : UInt64 :=
  if pos < endPos then xorRest (h ^^^ d[pos]!.toUInt64) d (pos + 1) endPos else h
termination_by endPos - pos

/-!
A loop with a step parameter: the dispatcher checks that `n + step` is a scalar, and enters a copy
of the worker with step `1` if `step = 1`.
-/

/--
trace: [Compiler.validateClaims] narrowLoopCounters: sumStep: showed the claims at 3 of 3 bindings
[Compiler.validateClaims] narrowLoopCounters: sumStep: showed the claims at 2 of 2 bindings
-/
#guard_msgs in
set_option trace.Compiler.validateClaims true in
partial def sumStep (d : ByteArray) (i n step : Nat) (s : UInt64) : UInt64 :=
  if i < n then sumStep d (i + step) n step (s + d[i]!.toUInt64) else s

/-!
A decreasing counter: `n - 1 ≤ n` shows that the argument of the recursive call is a scalar, and
`n ≠ 0` that `n - 1` is computed by `USize.sub`.
-/

/--
trace: [Compiler.validateClaims] narrowLoopCounters: countDown: showed the claims at 3 of 3 bindings
[Compiler.validateClaims] narrowLoopCounters: countDown: showed the claims at 1 of 1 bindings
-/
#guard_msgs in
set_option trace.Compiler.validateClaims true in
def countDown (n : Nat) (acc : UInt64) : UInt64 :=
  if n = 0 then acc else countDown (n - 1) (acc * 3 + 1)

/-!
A claim that does not follow from the dominating comparisons cannot be shown, and the original value
is restored. Here, every checked access of `readFar` is replaced by an unchecked one, but only
`i + 3 < a.size` is known.
-/

set_option compiler.coalesceBoundsChecks false in
def readFar (a : Array Nat) (i : Nat) : Nat :=
  if i + 3 < a.size then a[i + 2]! + a[i + 3]! + a[i + 4]! else 0

/-- Replace each checked access in `code` by an unchecked one, recording the original values. -/
partial def uncheck (code : Code .pure) :
    StateRefT (Std.HashMap FVarId (LetValue .pure)) CompilerM (Code .pure) := do
  match code with
  | .let decl k =>
    let k ← uncheck k
    if let .const ``Array.get!Internal _ #[α, _, arr, idx] := decl.value then
      modify (·.insert decl.fvarId decl.value)
      let value := .const ``Array.getInternal [] #[α, arr, idx, .erased]
      return code.updateLet! (← decl.updateValue value) k
    return code.updateLet! decl k
  | .fun decl k _ | .jp decl k =>
    let decl ← decl.update' decl.type (← uncheck decl.value)
    return code.updateFun! decl (← uncheck k)
  | .cases c =>
    return code.updateAlts! (← c.alts.mapMonoM fun alt =>
      return alt.updateCode (← uncheck alt.getCode))
  | .jmp .. | .return .. | .unreach .. => return code

/-- The offsets `k` of the accesses `a[i + k]` of `code` that are checked. -/
partial def checkedOffsets (code : Code .pure) : CompilerM (List Nat) := do
  match code with
  | .let decl k =>
    let rest ← checkedOffsets k
    if let .const ``Array.get!Internal _ #[_, _, _, .fvar idx] := decl.value then
      if let some (.const ``Nat.add _ #[_, .fvar l]) ← findLetValue? (pu := .pure) idx then
        if let some (.lit (.nat n)) ← findLetValue? (pu := .pure) l then return n :: rest
    return rest
  | .fun decl k _ | .jp decl k => return (← checkedOffsets decl.value) ++ (← checkedOffsets k)
  | .cases c =>
    c.alts.foldlM (init := []) fun acc alt => return acc ++ (← checkedOffsets alt.getCode)
  | .jmp .. | .return .. | .unreach .. => return []

/--
Uncheck all accesses of `declName`, let `ValidateClaims` restore some, and list those still checked.
-/
def restoredOffsets (declName : Name) : CoreM (List Nat) := CompilerM.run (phase := .mono) do
  let some decl ← getMonoDecl? declName | throwError "no declaration"
  let decl ← decl.internalize
  let .code code := decl.value | throwError "no code"
  let (code, elided) ← uncheck code |>.run {}
  let code ← ValidateClaims.restoreUnshown `test declName code elided
  checkedOffsets code

/--
info: [4]
---
trace: [Compiler.validateClaims] test: readFar: showed the claims at 2 of 3 bindings
-/
#guard_msgs in
set_option trace.Compiler.validateClaims true in
#eval restoredOffsets ``readFar

/-! With `compiler.check`, a claim that cannot be shown is an error. -/

/-- error: test: readFar: showed the claims at 2 of 3 bindings -/
#guard_msgs in
set_option compiler.check true in
#eval restoredOffsets ``readFar
