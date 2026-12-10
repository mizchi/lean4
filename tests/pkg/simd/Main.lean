import Simd

/-!
Uses the `simd` package from another package: a kernel defined here, which takes the AVX2 token of
`simd` and calls its operations, and the kernels of `simd`, which are compiled in its own modules.
Exits with 1 if a result differs from its specification.
-/

open Simd

/-- The number of bytes of `d` from index `i` on whose most significant bit is set, plus `acc`. -/
def countHigh (d : ByteArray) (h2 : Avx2) (i acc : Nat) : Nat :=
  if h : i + 32 ≤ d.size then
    countHigh d h2 (i + 32) (acc + (U8x32.load d i h).countMsbAvx2 h2)
  else acc + ((d.data.toList.drop i).countP (· ≥ 128))
termination_by d.size - i

def main : IO UInt32 := do
  let d := ByteArray.mk (Array.ofFn (n := 1000) fun i => (i.val * 37 % 256).toUInt8)
  let high := d.data.toList.countP (· ≥ 128)
  let mut ok := count d 0x25 == d.data.toList.count 0x25
  ok := ok && xorBytes d d == ByteArray.mk (Array.replicate 1000 0)
  if let some ⟨h2⟩ := Avx2.detect then
    ok := ok && countHigh d h2 0 0 == high
  IO.println s!"simd_user: {if ok then "ok" else "mismatch"}"
  return if ok then 0 else 1
