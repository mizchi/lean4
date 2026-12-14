/-!
Checks that loops whose `Nat` counters are narrowed to `USize` compute the same results as before,
including when the counters start out as big numbers or close to the largest scalar.
-/

def mkBytes (n : Nat) : ByteArray := Id.run do
  let mut out := ByteArray.emptyWithCapacity n
  for i in [0:n] do
    out := out.push (i * 37 + 11).toUInt8
  return out

def sumPairs (d : ByteArray) (acc : UInt64) (pos : Nat) : UInt64 :=
  if h : pos + 2 ≤ d.size then
    sumPairs d (acc * 31 + d[pos].toUInt64 + d[pos + 1].toUInt64) (pos + 2)
  else acc
termination_by d.size - pos

def xorUpTo (h : UInt64) (d : ByteArray) (pos endPos : Nat) : UInt64 :=
  if pos < endPos then xorUpTo ((h ^^^ d[pos]!.toUInt64) * 1099511628211) d (pos + 1) endPos else h
termination_by endPos - pos

def stride (d : ByteArray) (off len : Nat) : UInt64 × Nat := Id.run do
  let endPos := off + len
  let mut acc : UInt64 := 0
  let mut pos := off
  while pos + 4 ≤ endPos do
    acc := acc * 7 + d[pos % d.size]!.toUInt64
    pos := pos + 4
  return (acc, pos)

def fillBits (d : ByteArray) (pos cnt : Nat) (buf : UInt64) : UInt64 :=
  if cnt ≤ 56 then
    if h : pos < d.size then fillBits d (pos + 1) (cnt + 8) (buf ||| (d[pos].toUInt64 <<< cnt.toUInt64))
    else buf
  else buf
termination_by d.size - pos

def rangeSum (d : ByteArray) (lo hi step : Nat) : UInt64 × Nat := Id.run do
  let mut acc : UInt64 := 0
  let mut last := 0
  for i in ({ start := lo, stop := hi, step := step + 1, step_pos := by omega } : Std.Legacy.Range) do
    acc := acc * 31 + i.toUInt64 + d[i % d.size]!.toUInt64
    last := i
  return (acc, last)

partial def copyFrom (out : ByteArray) (start i n step : Nat) : ByteArray :=
  if i < n then copyFrom (out.push out[start + i]!) start (i + step) n step else out

partial def countTo (i n : Nat) (steps : Nat) : Nat × Nat :=
  if i + 3 ≤ n then countTo (i + 3) n (steps + 1) else (i, steps)

def main (args : List String) : IO Unit := do
  -- Depend on the arguments so that nothing is evaluated at compile time.
  let z := args.length
  let d := mkBytes (1001 + z)
  IO.println (sumPairs d 0 z)
  IO.println (sumPairs d 0 (z + 1))
  IO.println (xorUpTo 0 d z 1001)
  IO.println (xorUpTo 0 d (z + 500) 1001)
  IO.println (stride d z 1001)
  IO.println (stride d (z + 2^70) 13)
  let maxScalar := 2^63 - 1
  IO.println (countTo (z + maxScalar - 10) maxScalar 0)
  IO.println (countTo (z + maxScalar - 10) (maxScalar + 1) 0)
  IO.println (countTo (z + 2^64 - 10) (2^64 + 2) 0)
  IO.println (fillBits d z z 0)
  IO.println (fillBits d (z + 995) (z + 3) 1)
  IO.println (fillBits d z (z + 2^64) 1)
  IO.println (rangeSum d z 1000 0)
  IO.println (rangeSum d (z + 5) 1000 6)
  -- The bound plus the step is not a scalar.
  IO.println (rangeSum d (z + maxScalar - 20) maxScalar 6)
  -- The bound plus the step is the largest scalar.
  IO.println (rangeSum d (z + maxScalar - 30) (maxScalar - 10) 9)
  IO.println (rangeSum d (z + 2^62) (2^62 + 30) 4)
  IO.println (rangeSum d (z + 2^64) (2^64 + 10) 2)
  IO.println (copyFrom (mkBytes (10 + z)) 2 z 30 1).toList
  IO.println (copyFrom (mkBytes (10 + z)) 0 z 20 2).toList
