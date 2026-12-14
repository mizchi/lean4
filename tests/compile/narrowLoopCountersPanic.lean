/-!
Tests that the bounds checks that `narrowLoopCounters` hoists out of loops still panic if the loop
runs past the end of the array, both with and without a step.
-/

def xorRest (h : UInt64) (d : ByteArray) (pos endPos : Nat) : UInt64 :=
  if pos < endPos then xorRest (h ^^^ d[pos]!.toUInt64) d (pos + 1) endPos else h
termination_by endPos - pos

def sumArray (a : Array Nat) (n : Nat) : Nat := Id.run do
  let mut s := 0
  for i in [0:n] do
    s := s + a[i]!
  return s

def sumBytesBy (d : ByteArray) (n step : Nat) : UInt64 := Id.run do
  let mut s := 0
  for i in ({ start := 0, stop := n, step := step + 1, step_pos := by omega } : Std.Legacy.Range) do
    s := s + d[i]!.toUInt64
  return s

def main (args : List String) : IO Unit := do
  let k := args.length
  let d : ByteArray := ⟨#[1, 2, 4, 8, 16]⟩
  IO.eprintln "xorRest up to the size"
  IO.eprintln (xorRest 0 d k (k + 5))
  IO.eprintln "xorRest past the size"
  IO.eprintln (xorRest 0 d (k + 2) (k + 7))
  let a : Array Nat := #[1, 2, 3]
  IO.eprintln "sumArray up to the size"
  IO.eprintln (sumArray a (k + 3))
  IO.eprintln "sumArray past the size"
  IO.eprintln (sumArray a (k + 5))
  IO.eprintln "sumBytesBy up to the size"
  IO.eprintln (sumBytesBy d (k + 5) k)
  IO.eprintln (sumBytesBy d (k + 5) (k + 1))
  IO.eprintln "sumBytesBy past the size"
  IO.eprintln (sumBytesBy d (k + 9) k)
  IO.eprintln (sumBytesBy d (k + 9) (k + 2))
