import Simd

/-!
Differential tests of the `Simd` library: they compare the C implementations of the operations with
their specifications on pseudo-random lanes, and the kernels with their specifications on arrays of
lengths that exercise the narrower remainders.
-/

namespace SimdTest

open Simd

/-- A xorshift generator. -/
def next (s : UInt64) : UInt64 :=
  let s := s ^^^ (s <<< 13)
  let s := s ^^^ (s >>> 7)
  s ^^^ (s <<< 17)

/-- `n` pseudo-random bytes, half of which are one of a few values to make equal lanes common. -/
def mkData (n : Nat) (seed : UInt64) : ByteArray := Id.run do
  let mut s := seed
  let mut out := ByteArray.emptyWithCapacity n
  for _ in [0:n] do
    s := next s
    let x := (s >>> 32).toUInt8
    out := out.push (if s &&& 1 == 0 then x &&& 0x83 else x)
  return out

/-- The `n` bytes of `d` from index `i`. -/
def vecAt (n : Nat) (d : ByteArray) (i : Nat) : Vector UInt8 n :=
  Vector.ofFn fun j => d[i + j.val]!

/-- The number of mismatches between the C functions and their specifications on random lanes. -/
def checkOps (rounds : Nat) : Nat := Id.run do
  let d := mkData (rounds * 64 + 32) 0x9E3779B97F4A7C15
  let table := vecAt 16 d 7
  let mut bad := 0
  for r in [0:rounds] do
    let i := r * 64
    let a := vecAt 16 d i
    let b := vecAt 16 d (i + 16)
    let va := U8x16.ofVector a
    let vb := U8x16.ofVector b
    let a' := vecAt 32 d i
    let b' := vecAt 32 d (i + 32)
    let va' := U8x32.ofVector a'
    let vb' := U8x32.ofVector b'
    let checks : List Bool := [
      va.toVector == a,
      (U8x16.splat a[0]).toVector == Lanes.splat 16 a[0],
      (U8x16.xor va vb).toVector == Lanes.xor a b,
      (U8x16.and va vb).toVector == Lanes.and a b,
      (U8x16.or va vb).toVector == Lanes.or a b,
      (U8x16.add va vb).toVector == Lanes.add a b,
      (U8x16.sub va vb).toVector == Lanes.sub a b,
      (U8x16.cmpeq va vb).toVector == Lanes.cmpeq a b,
      (U8x16.countMsb va) == Lanes.countMsb a,
      (if h : i + 3 + 16 ≤ d.size then
        (U8x16.load d (i + 3) h).toVector == Lanes.load 16 d (i + 3) h else false),
      (ByteArray.empty.pushU8x16 va).data.toList == a.toList,
      va'.toVector == a',
      (U8x32.splat a'[0]).toVector == Lanes.splat 32 a'[0],
      (U8x32.xor va' vb').toVector == Lanes.xor a' b',
      (U8x32.and va' vb').toVector == Lanes.and a' b',
      (U8x32.or va' vb').toVector == Lanes.or a' b',
      (U8x32.add va' vb').toVector == Lanes.add a' b',
      (U8x32.sub va' vb').toVector == Lanes.sub a' b',
      (U8x32.cmpeq va' vb').toVector == Lanes.cmpeq a' b',
      (U8x32.countMsb va') == Lanes.countMsb a',
      (if h : i + 3 + 32 ≤ d.size then
        (U8x32.load d (i + 3) h).toVector == Lanes.load 32 d (i + 3) h else false),
      (ByteArray.empty.pushU8x32 va').data.toList == a'.toList]
    bad := bad + checks.countP (! ·)
    if let some ⟨hs⟩ := Shuffle.detect then
      unless (U8x16.shuffle (U8x16.ofVector table) va hs).toVector == Lanes.shuffle table a do
        bad := bad + 1
    if let some ⟨h2⟩ := Avx2.detect then
      unless U8x32.countMsbAvx2 va' h2 == Lanes.countMsb a' do
        bad := bad + 1
  return bad

/-! The narrower versions of the kernels, on whole arrays. -/

def countScalarSpec (d : ByteArray) (b : UInt8) : Nat := countScalar d b 0 0
def countVecSpec (d : ByteArray) (b : UInt8) : Nat := countVec d b 0 0
def xorScalarSpec (a b : ByteArray) : ByteArray := xorScalar a b 0 (.emptyWithCapacity a.size)
def xorVecSpec (a b : ByteArray) : ByteArray := xorVec a b 0 (.emptyWithCapacity a.size)
def lookupScalarSpec (table : Vector UInt8 16) (d : ByteArray) : ByteArray :=
  lookupScalar table d 0 (.emptyWithCapacity d.size)

/-- The number of kernel results that differ from their specifications. -/
def checkKernels : Nat := Id.run do
  let mut bad := 0
  -- Lengths that are not multiples of 16 or 32 exercise the narrower remainders.
  for n in [0, 1, 15, 16, 17, 31, 32, 33, 47, 63, 64, 65, 100, 1000] do
    let a := mkData n (n.toUInt64 + 1)
    let b := mkData n (n.toUInt64 + 2)
    let table := vecAt 16 (mkData 16 n.toUInt64) 0
    let c := countSpec a 0x83
    unless count a 0x83 == c && countVecSpec a 0x83 == c && countScalarSpec a 0x83 == c do
      bad := bad + 1
    let x := xorSpec a b
    unless xorBytes a b == x && xorVecSpec a b == x && xorScalarSpec a b == x do
      bad := bad + 1
    unless lookup table a == lookupSpec table a && lookupScalarSpec table a == lookupSpec table a do
      bad := bad + 1
  return bad

end SimdTest
