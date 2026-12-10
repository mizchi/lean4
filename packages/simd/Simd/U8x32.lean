import Simd.Lanes
import Simd.Features

/-!
`Simd.U8x32`: thirty-two bytes in a 256-bit vector, with its operations, which `lean_simd.h`
implements with pairs of 128-bit vectors, or with 256-bit ones in functions compiled for AVX2, and
their lemmas.
-/

namespace Simd

/-- Thirty-two bytes in a 256-bit vector. -/
@[simd_vector]
structure U8x32 where
  ofVector ::
  toVector : Vector UInt8 32

attribute [extern "lean_simd_u8x32_of_vector"] U8x32.ofVector
attribute [extern "lean_simd_u8x32_to_vector"] U8x32.toVector

namespace U8x32

@[extern "lean_simd_u8x32_splat"]
def splat (x : UInt8) : U8x32 := ⟨Lanes.splat 32 x⟩
@[extern "lean_simd_u8x32_xor"]
def xor (a b : U8x32) : U8x32 := ⟨Lanes.xor a.toVector b.toVector⟩
@[extern "lean_simd_u8x32_and"]
def and (a b : U8x32) : U8x32 := ⟨Lanes.and a.toVector b.toVector⟩
@[extern "lean_simd_u8x32_or"]
def or (a b : U8x32) : U8x32 := ⟨Lanes.or a.toVector b.toVector⟩
@[extern "lean_simd_u8x32_add"]
def add (a b : U8x32) : U8x32 := ⟨Lanes.add a.toVector b.toVector⟩
@[extern "lean_simd_u8x32_sub"]
def sub (a b : U8x32) : U8x32 := ⟨Lanes.sub a.toVector b.toVector⟩
@[extern "lean_simd_u8x32_cmpeq"]
def cmpeq (a b : U8x32) : U8x32 := ⟨Lanes.cmpeq a.toVector b.toVector⟩
@[extern "lean_simd_u8x32_count_msb"]
def countMsb (a : U8x32) : Nat := Lanes.countMsb a.toVector
@[extern "lean_simd_u8x32_load"]
def load (d : @& ByteArray) (i : @& Nat) (h : i + 32 ≤ d.size) : U8x32 :=
  ⟨Lanes.load 32 d i h⟩
@[extern "lean_simd_u8x32_uload"]
def uload (d : @& ByteArray) (i : USize) (h : i.toNat + 32 ≤ d.size) : U8x32 :=
  load d i.toNat h

end U8x32

attribute [usize_index U8x32.uload] U8x32.load

/-- `a` followed by the lanes of `v`. -/
@[extern "lean_simd_byte_array_push_u8x32"]
def _root_.ByteArray.pushU8x32 (a : ByteArray) (v : U8x32) : ByteArray :=
  ⟨a.data ++ v.toVector.toArray⟩

/-- `countMsb` with a single `vpmovmskb`, which needs an `Avx2` token. -/
@[extern "lean_simd_u8x32_count_msb_avx2"]
def U8x32.countMsbAvx2 (a : U8x32) (_ : Avx2) : Nat := Lanes.countMsb a.toVector

attribute [extern_header "lean_simd.h"] U8x32.ofVector U8x32.toVector U8x32.splat U8x32.xor
  U8x32.and U8x32.or U8x32.add U8x32.sub U8x32.cmpeq U8x32.countMsb U8x32.load U8x32.uload
  ByteArray.pushU8x32 U8x32.countMsbAvx2

/-! ## Lemmas -/

theorem U8x32.load_toList (d : ByteArray) (i : Nat) (h : i + 32 ≤ d.size) :
    (load d i h).toVector.toList = (d.data.toList.drop i).take 32 :=
  Lanes.load_toList d i h

theorem U8x32.countMsbAvx2_cmpeq_splat (v : U8x32) (b : UInt8) (h : Avx2) :
    (cmpeq v (splat b)).countMsbAvx2 h = v.toVector.toList.count b :=
  Lanes.countMsb_cmpeq_splat v.toVector b

theorem U8x32.xor_toList (a b : U8x32) :
    (xor a b).toVector.toList = List.zipWith (· ^^^ ·) a.toVector.toList b.toVector.toList :=
  Lanes.xor_toList a.toVector b.toVector

theorem _root_.ByteArray.pushU8x32_toList (a : ByteArray) (v : U8x32) :
    (a.pushU8x32 v).data.toList = a.data.toList ++ v.toVector.toList := by
  simp [ByteArray.pushU8x32, Vector.toList]

end Simd
