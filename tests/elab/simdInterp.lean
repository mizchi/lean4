/-!
Runs `extern` functions on `simd_vector` types in the interpreter without their native code, none of
which exists here: the interpreter runs the Lean definitions of the functions, and converts vectors
from and to their lanes itself in the constructors and the projections, for every lane type.
-/

@[simd_vector]
structure V16 where
  ofVector :: toVector : Vector UInt8 16

attribute [extern "test_v16_of_vector"] V16.ofVector
attribute [extern "test_v16_to_vector"] V16.toVector

/-- A token, as for the operations that need a processor feature. -/
structure Tok : Prop where

namespace V16

@[extern "test_v16_splat"]
def splat (x : UInt8) : V16 := ⟨Vector.replicate 16 x⟩
@[extern "test_v16_xor"]
def xor (a b : V16) : V16 := ⟨a.toVector.zipWith (· ^^^ ·) b.toVector⟩
@[extern "test_v16_count_msb"]
def countMsb (a : V16) : Nat := a.toVector.toList.countP (· ≥ 128)
@[extern "test_v16_load"]
def load (d : @& ByteArray) (i : @& Nat) (h : i + 16 ≤ d.size) : V16 :=
  ⟨Vector.ofFn fun j => d[i + j.val]⟩
@[extern "test_v16_uload"]
def uload (d : @& ByteArray) (i : USize) (h : i.toNat + 16 ≤ d.size) : V16 := load d i.toNat h
@[extern "test_v16_reverse"]
def reverse (a : V16) (_ : Tok) : V16 := ⟨a.toVector.reverse⟩

end V16

@[extern "test_byte_array_push_v16"]
def ByteArray.pushV16 (a : ByteArray) (v : V16) : ByteArray := ⟨a.data ++ v.toVector.toArray⟩

def lanes (f : Nat → Nat) : Vector UInt8 16 := Vector.ofFn fun i => (f i.val).toUInt8

def vec (f : Nat → Nat) : V16 := .ofVector (lanes f)

def bytes (n : Nat) (f : Nat → Nat) : ByteArray :=
  ByteArray.mk (Array.ofFn (n := n) fun i => (f i.val).toUInt8)

/-- info: #v[0, 3, 6, 5, 12, 15, 10, 9, 24, 27, 30, 29, 20, 23, 18, 17] -/
#guard_msgs in
#eval ((vec id).xor (vec (2 * ·))).toVector

#guard (V16.splat 7).toVector == lanes fun _ => 7
#guard (vec (· * 16)).countMsb == 8

#guard
  let d := bytes 40 (· * 3)
  if h : 5 + 16 ≤ d.size then (V16.load d 5 h).toVector == lanes fun i => 3 * (i + 5) else false

#guard
  let d := bytes 40 (· * 3)
  if h : (7 : USize).toNat + 16 ≤ d.size then
    (V16.uload d 7 h).toVector == lanes fun i => 3 * (i + 7)
  else false

#guard (V16.reverse (vec id) ⟨⟩).toVector == lanes (15 - ·)

#guard ((bytes 3 id).pushV16 (vec (· + 3))).data == (bytes 19 id).data

/-- A tail-recursive loop over loads, with a vector accumulator. -/
def xorAll (d : ByteArray) (i : Nat) (acc : V16) : V16 :=
  if h : i + 16 ≤ d.size then xorAll d (i + 16) (acc.xor (V16.load d i h)) else acc
termination_by d.size - i

#guard
  let d := bytes 64 (· * 37)
  (xorAll d 0 (V16.splat 0)).toVector ==
    Vector.ofFn fun j => (List.range 4).foldl (fun a k => a ^^^ d[16 * k + j.val]!) 0

-- Closures over the operations and the projection.
#guard ([vec id, vec (· + 1)].map (·.xor (vec id))).map V16.toVector ==
  [lanes fun _ => 0, lanes fun i => i ^^^ (i + 1)]

def ones : V16 := V16.splat 0xff

#guard (ones.xor (vec id)).toVector == lanes (255 - ·)

/-! The conversions of the other lane types, at both widths. -/

@[simd_vector] structure U16x8 where ofVector :: toVector : Vector UInt16 8
@[simd_vector] structure I32x4 where ofVector :: toVector : Vector Int32 4
@[simd_vector] structure U64x2 where ofVector :: toVector : Vector UInt64 2
@[simd_vector] structure F32x4 where ofVector :: toVector : Vector Float32 4
@[simd_vector] structure F64x2 where ofVector :: toVector : Vector Float 2
@[simd_vector] structure I8x32 where ofVector :: toVector : Vector Int8 32
@[simd_vector] structure U64x4 where ofVector :: toVector : Vector UInt64 4
@[simd_vector] structure F64x4 where ofVector :: toVector : Vector Float 4

attribute [extern "test_u16x8_of_vector"] U16x8.ofVector
attribute [extern "test_u16x8_to_vector"] U16x8.toVector
attribute [extern "test_i32x4_of_vector"] I32x4.ofVector
attribute [extern "test_i32x4_to_vector"] I32x4.toVector
attribute [extern "test_u64x2_of_vector"] U64x2.ofVector
attribute [extern "test_u64x2_to_vector"] U64x2.toVector
attribute [extern "test_f32x4_of_vector"] F32x4.ofVector
attribute [extern "test_f32x4_to_vector"] F32x4.toVector
attribute [extern "test_f64x2_of_vector"] F64x2.ofVector
attribute [extern "test_f64x2_to_vector"] F64x2.toVector
attribute [extern "test_i8x32_of_vector"] I8x32.ofVector
attribute [extern "test_i8x32_to_vector"] I8x32.toVector
attribute [extern "test_u64x4_of_vector"] U64x4.ofVector
attribute [extern "test_u64x4_to_vector"] U64x4.toVector
attribute [extern "test_f64x4_of_vector"] F64x4.ofVector
attribute [extern "test_f64x4_to_vector"] F64x4.toVector

@[extern "test_f64x2_add"]
def F64x2.add (a b : F64x2) : F64x2 := ⟨a.toVector.zipWith (· + ·) b.toVector⟩

@[extern "test_i8x32_neg"]
def I8x32.neg (a : I8x32) : I8x32 := ⟨a.toVector.map (- ·)⟩

#guard (U16x8.ofVector #v[1, 2, 3, 4, 5, 6, 7, 0xfffe]).toVector == #v[1, 2, 3, 4, 5, 6, 7, 0xfffe]
#guard (I32x4.ofVector #v[-1, 2, -0x80000000, 0x7fffffff]).toVector ==
  #v[-1, 2, -0x80000000, 0x7fffffff]
#guard (U64x2.ofVector #v[0xfedcba9876543210, 1]).toVector == #v[0xfedcba9876543210, 1]
#guard (F32x4.ofVector #v[1.5, -2.25, 0, 1e30]).toVector.toList.map (·.toFloat) ==
  [1.5, -2.25, 0, 1e30.toFloat32.toFloat]
#guard ((F64x2.ofVector #v[1.5, -2]).add (F64x2.ofVector #v[0.25, 1e300])).toVector.toList ==
  [1.75, -2 + 1e300]
#guard (I8x32.ofVector (Vector.ofFn fun i => Int8.ofNat i.val - 16)).neg.toVector ==
  Vector.ofFn fun i => 16 - Int8.ofNat i.val
#guard (U64x4.ofVector #v[1, 2, 0xffffffffffffffff, 4]).toVector == #v[1, 2, 0xffffffffffffffff, 4]
#guard (F64x4.ofVector #v[1, 2, 3, -0.5]).toVector.toList == [1, 2, 3, -0.5]

/-!
An `extern` function without a definition, or with one that the code generator does not support,
still needs its native code.
-/

instance : Inhabited V16 := ⟨V16.splat 0⟩

@[extern "test_v16_mystery"]
opaque V16.mystery (a : V16) : V16

@[extern "test_v16_choose"]
def V16.choose (a : V16) : V16 := Classical.choice ⟨a⟩

/--
error: Could not find native implementation of external declaration 'V16.mystery' (symbols 'l_V16_mystery___boxed' or 'l_V16_mystery').
For declarations from `Init`, `Std`, or `Lean`, you need to set `supportInterpreter := true` in the relevant `lean_exe` statement in your `lakefile.lean`.
-/
#guard_msgs in
#eval (V16.mystery (vec id)).toVector

/--
error: Could not find native implementation of external declaration 'V16.choose' (symbols 'l_V16_choose___boxed' or 'l_V16_choose').
For declarations from `Init`, `Std`, or `Lean`, you need to set `supportInterpreter := true` in the relevant `lean_exe` statement in your `lakefile.lean`.
-/
#guard_msgs in
#eval (V16.choose (vec id)).toVector
