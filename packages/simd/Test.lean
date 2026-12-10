import SimdTest

/-!
Tests the C implementations of the operations and the kernels against their specifications. Exits
with 1 if any differs.
-/

open Simd SimdTest

def main (args : List String) : IO UInt32 := do
  let rounds := 1000 * (args.head? >>= String.toNat?).getD 1
  let opsBad := checkOps rounds
  IO.println s!"operations: {rounds} rounds, {opsBad} mismatches"
  let kernelBad := checkKernels
  IO.println s!"kernels: {kernelBad} mismatches"
  IO.println s!"shuffles: {Shuffle.detect.isSome}, avx2: {Avx2.detect.isSome}"
  return if opsBad == 0 && kernelBad == 0 then 0 else 1
