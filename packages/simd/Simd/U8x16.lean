import Simd.Lanes
import Simd.Features

/-!
`Simd.U8x16`: sixteen bytes in a 128-bit vector, with its operations, which `lean_simd.h` implements
with SSE2 on x86-64 and NEON on AArch64, and their lemmas.
-/

namespace Simd

/-- Sixteen bytes in a 128-bit vector. -/
@[simd_vector]
structure U8x16 where
  ofVector ::
  toVector : Vector UInt8 16

attribute [extern "lean_simd_u8x16_of_vector"] U8x16.ofVector
attribute [extern "lean_simd_u8x16_to_vector"] U8x16.toVector

namespace U8x16

@[extern "lean_simd_u8x16_splat"]
def splat (x : UInt8) : U8x16 := ⟨Lanes.splat 16 x⟩
@[extern "lean_simd_u8x16_xor"]
def xor (a b : U8x16) : U8x16 := ⟨Lanes.xor a.toVector b.toVector⟩
@[extern "lean_simd_u8x16_and"]
def and (a b : U8x16) : U8x16 := ⟨Lanes.and a.toVector b.toVector⟩
@[extern "lean_simd_u8x16_or"]
def or (a b : U8x16) : U8x16 := ⟨Lanes.or a.toVector b.toVector⟩
@[extern "lean_simd_u8x16_add"]
def add (a b : U8x16) : U8x16 := ⟨Lanes.add a.toVector b.toVector⟩
@[extern "lean_simd_u8x16_sub"]
def sub (a b : U8x16) : U8x16 := ⟨Lanes.sub a.toVector b.toVector⟩
/-- Lanes of `0xFF` where `a` and `b` are equal, of zero elsewhere. -/
@[extern "lean_simd_u8x16_cmpeq"]
def cmpeq (a b : U8x16) : U8x16 := ⟨Lanes.cmpeq a.toVector b.toVector⟩
/-- The number of lanes whose most significant bit is set. -/
@[extern "lean_simd_u8x16_count_msb"]
def countMsb (a : U8x16) : Nat := Lanes.countMsb a.toVector
/-- The bytes `d[i]`, ..., `d[i + 15]`, read without a bounds check. -/
@[extern "lean_simd_u8x16_load"]
def load (d : @& ByteArray) (i : @& Nat) (h : i + 16 ≤ d.size) : U8x16 :=
  ⟨Lanes.load 16 d i h⟩
/-- `load` at a `USize` index, to which the compiler rewrites `load` in loops on `USize`. -/
@[extern "lean_simd_u8x16_uload"]
def uload (d : @& ByteArray) (i : USize) (h : i.toNat + 16 ≤ d.size) : U8x16 :=
  load d i.toNat h

end U8x16

attribute [usize_index U8x16.uload] U8x16.load

/-- `a` followed by the lanes of `v`. -/
@[extern "lean_simd_byte_array_push_u8x16"]
def _root_.ByteArray.pushU8x16 (a : ByteArray) (v : U8x16) : ByteArray :=
  ⟨a.data ++ v.toVector.toArray⟩

/-- `lut table` on each lane of `idx` (`pshufb` on x86-64), which needs a `Shuffle` token. -/
@[extern "lean_simd_u8x16_shuffle"]
def U8x16.shuffle (table idx : U8x16) (_ : Shuffle) : U8x16 :=
  ⟨Lanes.shuffle table.toVector idx.toVector⟩

attribute [extern_header "lean_simd.h"] U8x16.ofVector U8x16.toVector U8x16.splat U8x16.xor
  U8x16.and U8x16.or U8x16.add U8x16.sub U8x16.cmpeq U8x16.countMsb U8x16.load U8x16.uload
  ByteArray.pushU8x16 U8x16.shuffle

/-! ## Lemmas -/

theorem U8x16.load_toList (d : ByteArray) (i : Nat) (h : i + 16 ≤ d.size) :
    (load d i h).toVector.toList = (d.data.toList.drop i).take 16 :=
  Lanes.load_toList d i h

theorem U8x16.countMsb_cmpeq_splat (v : U8x16) (b : UInt8) :
    (cmpeq v (splat b)).countMsb = v.toVector.toList.count b :=
  Lanes.countMsb_cmpeq_splat v.toVector b

theorem U8x16.xor_toList (a b : U8x16) :
    (xor a b).toVector.toList = List.zipWith (· ^^^ ·) a.toVector.toList b.toVector.toList :=
  Lanes.xor_toList a.toVector b.toVector

theorem U8x16.shuffle_toList (table idx : U8x16) (h : Shuffle) :
    (shuffle table idx h).toVector.toList = idx.toVector.toList.map (lut table.toVector) :=
  Lanes.shuffle_toList table.toVector idx.toVector

theorem _root_.ByteArray.pushU8x16_toList (a : ByteArray) (v : U8x16) :
    (a.pushU8x16 v).data.toList = a.data.toList ++ v.toVector.toList := by
  simp [ByteArray.pushU8x16, Vector.toList]

end Simd
