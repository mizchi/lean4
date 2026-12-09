module

/-!
Functions whose workers return their results unboxed. The other modules of this package call them
from interpreted code while this module is compiled natively.
-/

public section

@[noinline] def countdown : Nat → IO Nat
  | 0 => return 42
  | n + 1 => countdown n

@[noinline] def failAt (k n : Nat) : IO Nat := do
  if n == k then throw (IO.userError s!"boom at {n}") else return n * 2

@[noinline] def hashIO (h : UInt64) (n : Nat) : IO UInt64 := do
  if n == 0 then throw (IO.userError "zero") else return h * 31 + n.toUInt64

@[noinline] def pairIO (x : UInt8) (n : Nat) : IO (UInt64 × UInt8) :=
  return (x.toUInt64 * 1000 + n.toUInt64, x + 1)

@[noinline] def tick (step : UInt32) : StateT Nat (EIO String) UInt32 := do
  let s ← get
  if s > 100 then throw s!"too big: {s}"
  set (s + step.toNat)
  return step * 2

@[noinline] def sumArr (xs : @& Array Nat) : IO Nat := do
  let mut s := 0
  for x in xs do
    s := s + x
  return s

@[noinline] def pushIO (xs : Array Nat) (k : UInt8) : IO (Array Nat × UInt8) :=
  return (xs.push k.toNat, k + 1)

@[noinline] def scale (x : Float) (k : UInt8) : IO (Float × UInt8) :=
  return (x * k.toFloat, k)

@[noinline] def many (a1 a2 a3 a4 a5 a6 a7 a8 a9 a10 a11 a12 a13 a14 a15 a16 a17 : Nat) :
    IO UInt64 :=
  return (a1 + a2 + a3 + a4 + a5 + a6 + a7 + a8 + a9 + a10 + a11 + a12 + a13 + a14 + a15 + a16
    + a17).toUInt64

@[noinline] def step (h : UInt64) (n : Nat) : UInt64 × Nat := (h * 31, n + 1)

@[noinline] def findIdx (xs : @& Array UInt64) (x : UInt64) : Option UInt64 := Id.run do
  for h : i in 0...xs.size do
    if xs[i] == x then return some i.toUInt64
  return none

@[noinline] def parse (s : String) : Except String UInt32 :=
  match s.toNat? with
  | some n => .ok n.toUInt32
  | none => .error s!"not a number: {s}"
