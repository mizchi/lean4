import Lean

/-!
The options `compiler.flattenStructParams`, `compiler.narrowLoopCounters`, `compiler.narrowArrayIndex`,
`compiler.coalesceBoundsChecks`, `compiler.unboxStructs` and `compiler.unboxSums` turn the respective
optimizations of the generated code off.
-/

open Lean

def check (b : Bool) (msg : String) : CoreM Unit :=
  unless b do throwError msg

def checkNot (b : Bool) (msg : String) : CoreM Unit :=
  if b then throwError msg else pure ()

def hasIR (n : Name) : CoreM Bool :=
  return (IR.findEnvDecl (← getEnv) n).isSome

def irMentions (n : Name) (s : String) : CoreM Bool := do
  let some d := IR.findEnvDecl (← getEnv) n | throwError "no IR declaration {n}"
  return (toString (format d)).contains s

def loop₁ : Nat → UInt64 × UInt64 → UInt64
  | 0, (a, b) => a + b
  | n + 1, (a, b) => loop₁ n (a + b, a)

set_option compiler.flattenStructParams false in
def loop₂ : Nat → UInt64 × UInt64 → UInt64
  | 0, (a, b) => a + b
  | n + 1, (a, b) => loop₂ n (a + b, a)

def sumBytes₁ (d : ByteArray) (i : Nat) (acc : UInt64) : UInt64 :=
  if h : i < d.size then sumBytes₁ d (i + 1) (acc + d[i].toUInt64) else acc
termination_by d.size - i

set_option compiler.narrowLoopCounters false in
def sumBytes₂ (d : ByteArray) (i : Nat) (acc : UInt64) : UInt64 :=
  if h : i < d.size then sumBytes₂ d (i + 1) (acc + d[i].toUInt64) else acc
termination_by d.size - i

def getAt₁ (d : ByteArray) (i : Nat) (h : i + 1 < d.size) : UInt8 := d[i + 1]

set_option compiler.narrowArrayIndex false in
def getAt₂ (d : ByteArray) (i : Nat) (h : i + 1 < d.size) : UInt8 := d[i + 1]

def readU16₁ (d : ByteArray) (i : Nat) : UInt16 :=
  d[i]!.toUInt16 ||| (d[i + 1]!.toUInt16 <<< 8)

set_option compiler.coalesceBoundsChecks false in
def readU16₂ (d : ByteArray) (i : Nat) : UInt16 :=
  d[i]!.toUInt16 ||| (d[i + 1]!.toUInt16 <<< 8)

def pair₁ (n : Nat) : UInt64 × Nat := (n.toUInt64, n + 1)

set_option compiler.unboxStructs false in
def pair₂ (n : Nat) : UInt64 × Nat := (n.toUInt64, n + 1)

def opt₁ (n : Nat) : Option (UInt32 × Nat) := if n > 3 then some (n.toUInt32, n) else none

set_option compiler.unboxSums false in
def opt₂ (n : Nat) : Option (UInt32 × Nat) := if n > 3 then some (n.toUInt32, n) else none

run_meta do
  check (← hasIR `loop₁._flat) "loop₁._flat"
  checkNot (← hasIR `loop₂._flat) "loop₂._flat"
  check (← hasIR `sumBytes₁._usize) "sumBytes₁._usize"
  checkNot (← hasIR `sumBytes₂._usize) "sumBytes₂._usize"
  check (← irMentions `getAt₁._redArg "ByteArray.uget") "getAt₁"
  checkNot (← irMentions `getAt₂._redArg "ByteArray.uget") "getAt₂"
  check (← hasIR `readU16₁._cold) "readU16₁._cold"
  checkNot (← hasIR `readU16₂._cold) "readU16₂._cold"
  check (← hasIR `pair₁._unboxed) "pair₁._unboxed"
  checkNot (← hasIR `pair₂._unboxed) "pair₂._unboxed"
  check (← hasIR `opt₁._unboxed) "opt₁._unboxed"
  checkNot (← hasIR `opt₂._unboxed) "opt₂._unboxed"
