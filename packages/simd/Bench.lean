import SimdTest

/-!
Measures the versions of the kernels, on arrays that fit into the L2 cache. The first argument
scales the number of iterations.
-/

open Simd SimdTest

/-- Runs `f` `iters` times and prints the time as a measurement. -/
def time (name : String) (iters : Nat) (f : Unit → UInt64) : IO UInt64 := do
  let t0 ← IO.monoNanosNow
  let mut acc : UInt64 := 0
  for _ in [0:iters] do
    acc := acc + f ()
  let t1 ← IO.monoNanosNow
  IO.println s!"measurement: {name} {(t1 - t0).toFloat / 1e9} s"
  return acc

/-- A cheap digest of a result, so that the measurements are dominated by the kernels. -/
def digest (d : ByteArray) : UInt64 := d.size.toUInt64 + d[d.size / 2]!.toUInt64

def main (args : List String) : IO Unit := do
  let scale := (args.head? >>= String.toNat?).getD 1
  IO.println s!"measurement: vector_shuffles {if Shuffle.detect.isSome then 1 else 0}"
  IO.println s!"measurement: vector_avx2 {if Avx2.detect.isSome then 1 else 0}"
  let n := 1 <<< 16
  let iters := 20 * scale
  let a := mkData n 3
  let b := mkData n 4
  let table := vecAt 16 (mkData 16 5) 0
  let c0 ← time "count/dispatch" iters fun _ => (count a 0x83).toUInt64
  let c1 ← time "count/vector" iters fun _ => (countVecSpec a 0x83).toUInt64
  let c2 ← time "count/scalar" iters fun _ => (countScalarSpec a 0x83).toUInt64
  let x0 ← time "xor/dispatch" iters fun _ => digest (xorBytes a b)
  let x1 ← time "xor/vector" iters fun _ => digest (xorVecSpec a b)
  let x2 ← time "xor/scalar" iters fun _ => digest (xorScalarSpec a b)
  let l1 ← time "lookup/dispatch" iters fun _ => digest (lookup table a)
  let l2 ← time "lookup/scalar" iters fun _ => digest (lookupScalarSpec table a)
  let same := xorBytes a b == xorScalarSpec a b && lookup table a == lookupScalarSpec table a
  IO.println s!"results agree: {c0 == c2 && c1 == c2 && x0 == x2 && x1 == x2 && l1 == l2 && same}"
