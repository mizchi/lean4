/-!
A prototype of safe SIMD in Lean, after Rust's `safe_arch` and `fearless_simd`.

* `Simd.U8x16` and `Simd.U8x32` hold 16 and 32 bytes in a 128-bit and a 256-bit vector: the
  compiler represents them as `vec128` and `vec256` (see `Lean.Compiler.LCNF.vec128Types`) and
  implements their operations with the C functions in `lean/simd.h`, which use SSE2 or NEON.
* Each operation is specified by a lane-wise Lean definition in `Simd.Lanes`, for vectors of any
  width, and implemented by an `@[extern]` C function. `main` tests the C functions against their
  specifications on random vectors.
* Loads take a proof that they are in bounds, so they need no check at run time.
* Operations that need a processor feature take a token of it, which only the feature's `detect`
  makes, after asking the processor: byte shuffles need a `Simd.Shuffle` (SSSE3 on x86-64), and
  `U8x32.countMsbAvx2` an `Simd.Avx2`. The compiler compiles a function that takes a token for its
  feature (see `Lean.Compiler.LCNF.cpuFeatureTokens`), so that the operations in it use the wider
  instructions, such as the 256-bit registers of AVX2.
* The vector kernels are proved equal to their specifications, as are the narrower kernels that
  handle the remaining bytes, so the result of a dispatch on the processor's features does not
  depend on the processor.

`main` prints a summary of the tests and, for each kernel, the time of its versions as
measurements. The interpreter does not support vectors, so the file is only compiled.
-/

namespace Simd

/-! ## Specifications -/

/-- The lane of a shuffle: zero if the most significant bit of `k` is set, `table[k % 16]` else. -/
def lut (table : Vector UInt8 16) (k : UInt8) : UInt8 :=
  if k ≥ 128 then 0 else table[k.toNat % 16]'(Nat.mod_lt _ (by decide))

namespace Lanes

/-! The operations on the lanes of vectors of width `n`, as ordinary Lean code. -/

variable {n : Nat}

def splat (n : Nat) (x : UInt8) : Vector UInt8 n := Vector.replicate n x
def xor (a b : Vector UInt8 n) : Vector UInt8 n := Vector.zipWith (· ^^^ ·) a b
def and (a b : Vector UInt8 n) : Vector UInt8 n := Vector.zipWith (· &&& ·) a b
def or (a b : Vector UInt8 n) : Vector UInt8 n := Vector.zipWith (· ||| ·) a b
def add (a b : Vector UInt8 n) : Vector UInt8 n := Vector.zipWith (· + ·) a b
def sub (a b : Vector UInt8 n) : Vector UInt8 n := Vector.zipWith (· - ·) a b
def cmpeq (a b : Vector UInt8 n) : Vector UInt8 n :=
  Vector.zipWith (fun x y => if x = y then 0xFF else 0) a b
def countMsb (a : Vector UInt8 n) : Nat := a.toList.countP (· ≥ 128)
def load (n : Nat) (d : ByteArray) (i : Nat) (h : i + n ≤ d.size) : Vector UInt8 n :=
  Vector.ofFn fun j => d[i + j.val]
def shuffle (table idx : Vector UInt8 16) : Vector UInt8 16 := idx.map (lut table)

theorem load_toList (d : ByteArray) (i : Nat) (h : i + n ≤ d.size) :
    (load n d i h).toList = (d.data.toList.drop i).take n := by
  have : i + n ≤ d.data.size := h
  apply List.ext_getElem
  · simp [load]; omega
  · intro j h₁ h₂
    simp [load, ByteArray.getElem_eq_getElem_data]

theorem countMsb_cmpeq_splat (v : Vector UInt8 n) (b : UInt8) :
    countMsb (cmpeq v (splat n b)) = v.toList.count b := by
  simp only [countMsb, cmpeq, splat, Vector.toList_zipWith, Vector.toList_replicate]
  have hl : v.toList.length = n := by simp
  generalize v.toList = l at hl ⊢
  rw [← hl, List.count_eq_countP]
  clear hl
  induction l with
  | nil => rfl
  | cons x l ih =>
    simp only [List.length_cons, List.replicate_succ, List.zipWith_cons_cons, List.countP_cons,
      ih]
    by_cases hx : x = b <;> simp [hx]

theorem xor_toList (a b : Vector UInt8 n) :
    (xor a b).toList = List.zipWith (· ^^^ ·) a.toList b.toList := by
  simp [xor]

theorem shuffle_toList (table idx : Vector UInt8 16) :
    (shuffle table idx).toList = idx.toList.map (lut table) := by
  simp [shuffle, Vector.toList_map]

end Lanes

/-! ## Vectors -/

/-- Sixteen bytes in a 128-bit vector. -/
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
def load (d : @& ByteArray) (i : @& Nat) (h : i + 16 ≤ d.size) : U8x16 := ⟨Lanes.load 16 d i h⟩
/-- `load` at a `USize` index, to which the compiler rewrites `load` in loops on `USize`. -/
@[extern "lean_simd_u8x16_uload"]
def uload (d : @& ByteArray) (i : USize) (h : i.toNat + 16 ≤ d.size) : U8x16 := load d i.toNat h

end U8x16

/-- Thirty-two bytes in a 256-bit vector. -/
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
def load (d : @& ByteArray) (i : @& Nat) (h : i + 32 ≤ d.size) : U8x32 := ⟨Lanes.load 32 d i h⟩
@[extern "lean_simd_u8x32_uload"]
def uload (d : @& ByteArray) (i : USize) (h : i.toNat + 32 ≤ d.size) : U8x32 := load d i.toNat h

end U8x32

/-- `a` followed by the lanes of `v`. -/
@[extern "lean_simd_byte_array_push_u8x16"]
def _root_.ByteArray.pushU8x16 (a : ByteArray) (v : U8x16) : ByteArray :=
  ⟨a.data ++ v.toVector.toArray⟩

/-- `a` followed by the lanes of `v`. -/
@[extern "lean_simd_byte_array_push_u8x32"]
def _root_.ByteArray.pushU8x32 (a : ByteArray) (v : U8x32) : ByteArray :=
  ⟨a.data ++ v.toVector.toArray⟩

/-! ## Processor features -/

/-- Evidence that the processor has byte shuffles: SSSE3 on x86-64, always on AArch64. -/
structure Shuffle : Prop where
  private mk ::

@[extern "lean_simd_has_shuffle"]
opaque hasShuffle (u : @& Unit) : Bool

/-- A `Shuffle` token if the processor has byte shuffles. -/
def Shuffle.detect : Option (PLift Shuffle) :=
  if hasShuffle () then some ⟨⟨⟩⟩ else none

/-- `lut table` on each lane of `idx` (`pshufb` on x86-64), which needs a `Shuffle` token. -/
@[extern "lean_simd_u8x16_shuffle"]
def U8x16.shuffle (table idx : U8x16) (_ : Shuffle) : U8x16 :=
  ⟨Lanes.shuffle table.toVector idx.toVector⟩

/-- Evidence that the processor has AVX2 (and POPCNT, which every processor with AVX2 has). -/
structure Avx2 : Prop where
  private mk ::

@[extern "lean_simd_has_avx2"]
opaque hasAvx2 (u : @& Unit) : Bool

/-- An `Avx2` token if the processor has AVX2. -/
def Avx2.detect : Option (PLift Avx2) :=
  if hasAvx2 () then some ⟨⟨⟩⟩ else none

/-- `countMsb` with a single `vpmovmskb`, which needs an `Avx2` token. -/
@[extern "lean_simd_u8x32_count_msb_avx2"]
def U8x32.countMsbAvx2 (a : U8x32) (_ : Avx2) : Nat := Lanes.countMsb a.toVector

/-! ## Lemmas about the operations -/

theorem U8x16.load_toList (d : ByteArray) (i : Nat) (h : i + 16 ≤ d.size) :
    (load d i h).toVector.toList = (d.data.toList.drop i).take 16 :=
  Lanes.load_toList d i h

theorem U8x32.load_toList (d : ByteArray) (i : Nat) (h : i + 32 ≤ d.size) :
    (load d i h).toVector.toList = (d.data.toList.drop i).take 32 :=
  Lanes.load_toList d i h

theorem U8x16.countMsb_cmpeq_splat (v : U8x16) (b : UInt8) :
    (cmpeq v (splat b)).countMsb = v.toVector.toList.count b :=
  Lanes.countMsb_cmpeq_splat v.toVector b

theorem U8x32.countMsbAvx2_cmpeq_splat (v : U8x32) (b : UInt8) (h : Avx2) :
    (cmpeq v (splat b)).countMsbAvx2 h = v.toVector.toList.count b :=
  Lanes.countMsb_cmpeq_splat v.toVector b

theorem U8x16.xor_toList (a b : U8x16) :
    (xor a b).toVector.toList = List.zipWith (· ^^^ ·) a.toVector.toList b.toVector.toList :=
  Lanes.xor_toList a.toVector b.toVector

theorem U8x32.xor_toList (a b : U8x32) :
    (xor a b).toVector.toList = List.zipWith (· ^^^ ·) a.toVector.toList b.toVector.toList :=
  Lanes.xor_toList a.toVector b.toVector

theorem U8x16.shuffle_toList (table idx : U8x16) (h : Shuffle) :
    (shuffle table idx h).toVector.toList = idx.toVector.toList.map (lut table.toVector) :=
  Lanes.shuffle_toList table.toVector idx.toVector

theorem _root_.ByteArray.pushU8x16_toList (a : ByteArray) (v : U8x16) :
    (a.pushU8x16 v).data.toList = a.data.toList ++ v.toVector.toList := by
  simp [ByteArray.pushU8x16, Vector.toList]

theorem _root_.ByteArray.pushU8x32_toList (a : ByteArray) (v : U8x32) :
    (a.pushU8x32 v).data.toList = a.data.toList ++ v.toVector.toList := by
  simp [ByteArray.pushU8x32, Vector.toList]

/-! ## Counting a byte, with a dispatch on AVX2 -/

/-- The number of bytes of `d` that are equal to `b`. -/
def countSpec (d : ByteArray) (b : UInt8) : Nat := d.data.toList.count b

/-- Adds the number of bytes from `d[i]` on that are equal to `b` to `acc`. -/
def countScalar (d : ByteArray) (b : UInt8) (i acc : Nat) : Nat :=
  if h : i < d.size then countScalar d b (i + 1) (if d[i] = b then acc + 1 else acc) else acc
termination_by d.size - i

/-- `countScalar`, on 16 bytes at a time while there are as many. -/
def countVec (d : ByteArray) (b : UInt8) (i acc : Nat) : Nat :=
  if h : i + 16 ≤ d.size then
    countVec d b (i + 16) (acc + (U8x16.cmpeq (U8x16.load d i h) (U8x16.splat b)).countMsb)
  else countScalar d b i acc
termination_by d.size - i

/-- `countVec`, on 32 bytes at a time while there are as many. -/
def countAvx2 (d : ByteArray) (b : UInt8) (h2 : Avx2) (i acc : Nat) : Nat :=
  if h : i + 32 ≤ d.size then
    countAvx2 d b h2 (i + 32)
      (acc + (U8x32.cmpeq (U8x32.load d i h) (U8x32.splat b)).countMsbAvx2 h2)
  else countVec d b i acc
termination_by d.size - i

/-- `countSpec`, on 32 bytes at a time if the processor has AVX2, and on 16 otherwise. -/
def count (d : ByteArray) (b : UInt8) : Nat :=
  match Avx2.detect with
  | some ⟨h2⟩ => countAvx2 d b h2 0 0
  | none => countVec d b 0 0

theorem countScalar_eq (d : ByteArray) (b : UInt8) (i acc : Nat) :
    countScalar d b i acc = acc + (d.data.toList.drop i).count b := by
  fun_induction countScalar d b i acc with
  | case1 i acc h ih =>
    have : i < d.data.toList.length := by simpa using h
    simp only [dite_eq_ite] at ih
    rw [ih, List.drop_eq_getElem_cons this, List.count_cons]
    simp only [Array.getElem_toList, ByteArray.getElem_eq_getElem_data]
    by_cases hb : d.data[i] = b <;> simp [hb] <;> omega
  | case2 i acc h =>
    have : d.data.toList.length ≤ i := by simpa using h
    simp [List.drop_eq_nil_of_le this]

theorem countVec_eq (d : ByteArray) (b : UInt8) (i acc : Nat) :
    countVec d b i acc = acc + (d.data.toList.drop i).count b := by
  fun_induction countVec d b i acc with
  | case1 i acc h ih =>
    rw [ih, U8x16.countMsb_cmpeq_splat, U8x16.load_toList, Nat.add_assoc,
      ← List.count_append, ← List.drop_drop, List.take_append_drop]
  | case2 i acc h => exact countScalar_eq d b i acc

theorem countAvx2_eq (d : ByteArray) (b : UInt8) (h2 : Avx2) (i acc : Nat) :
    countAvx2 d b h2 i acc = acc + (d.data.toList.drop i).count b := by
  fun_induction countAvx2 d b h2 i acc with
  | case1 i acc h ih =>
    rw [ih, U8x32.countMsbAvx2_cmpeq_splat, U8x32.load_toList, Nat.add_assoc,
      ← List.count_append, ← List.drop_drop, List.take_append_drop]
  | case2 i acc h => exact countVec_eq d b i acc

/-- The result of `count` does not depend on whether the processor has AVX2. -/
theorem count_spec (d : ByteArray) (b : UInt8) : count d b = countSpec d b := by
  unfold count
  split <;> simp [countAvx2_eq, countVec_eq, countSpec]

/-! ## Combining two arrays, with a dispatch on AVX2 -/

/-- The exclusive or of the bytes of `a` and `b`, as long as the shorter one. -/
def xorSpec (a b : ByteArray) : ByteArray := ⟨Array.zipWith (· ^^^ ·) a.data b.data⟩

/-- `out` followed by the exclusive or of the bytes of `a` and `b` from index `i` on. -/
def xorScalar (a b : ByteArray) (i : Nat) (out : ByteArray) : ByteArray :=
  if h : i < a.size ∧ i < b.size then xorScalar a b (i + 1) (out.push (a[i]'h.1 ^^^ b[i]'h.2))
  else out
termination_by a.size - i

/-- `xorScalar`, on 16 bytes at a time while there are as many. -/
def xorVec (a b : ByteArray) (i : Nat) (out : ByteArray) : ByteArray :=
  if h : i + 16 ≤ a.size ∧ i + 16 ≤ b.size then
    xorVec a b (i + 16) (out.pushU8x16 (U8x16.xor (U8x16.load a i h.1) (U8x16.load b i h.2)))
  else xorScalar a b i out
termination_by a.size - i

/-- `xorVec`, on 32 bytes at a time while there are as many. -/
def xorAvx2 (a b : ByteArray) (h2 : Avx2) (i : Nat) (out : ByteArray) : ByteArray :=
  if h : i + 32 ≤ a.size ∧ i + 32 ≤ b.size then
    xorAvx2 a b h2 (i + 32)
      (out.pushU8x32 (U8x32.xor (U8x32.load a i h.1) (U8x32.load b i h.2)))
  else xorVec a b i out
termination_by a.size - i

/-- `xorSpec`, on 32 bytes at a time if the processor has AVX2, and on 16 otherwise. -/
def xorBytes (a b : ByteArray) : ByteArray :=
  match Avx2.detect with
  | some ⟨h2⟩ => xorAvx2 a b h2 0 (.emptyWithCapacity a.size)
  | none => xorVec a b 0 (.emptyWithCapacity a.size)

theorem xorScalar_toList (a b : ByteArray) (i : Nat) (out : ByteArray) :
    (xorScalar a b i out).data.toList =
      out.data.toList ++
        List.zipWith (· ^^^ ·) (a.data.toList.drop i) (b.data.toList.drop i) := by
  fun_induction xorScalar a b i out with
  | case1 i out h ih =>
    have ha : i < a.data.toList.length := by simpa using h.1
    have hb : i < b.data.toList.length := by simpa using h.2
    rw [ih, List.drop_eq_getElem_cons ha, List.drop_eq_getElem_cons hb]
    simp [ByteArray.data_push, ByteArray.getElem_eq_getElem_data]
  | case2 i out h =>
    have : a.data.toList.length ≤ i ∨ b.data.toList.length ≤ i := by
      simp only [Array.length_toList, ByteArray.size_data]; omega
    rcases this with h | h <;> simp [List.drop_eq_nil_of_le h]

theorem xorVec_toList (a b : ByteArray) (i : Nat) (out : ByteArray) :
    (xorVec a b i out).data.toList =
      out.data.toList ++
        List.zipWith (· ^^^ ·) (a.data.toList.drop i) (b.data.toList.drop i) := by
  fun_induction xorVec a b i out with
  | case1 i out h ih =>
    have hlen :
        ((a.data.toList.drop i).take 16).length = ((b.data.toList.drop i).take 16).length := by
      have := h.1; have := h.2; simp only [← ByteArray.size_data] at *; simp; omega
    rw [ih, ByteArray.pushU8x16_toList, U8x16.xor_toList, U8x16.load_toList,
      U8x16.load_toList, List.append_assoc, ← List.zipWith_append hlen, ← List.drop_drop,
      ← List.drop_drop, List.take_append_drop, List.take_append_drop]
  | case2 i out h => exact xorScalar_toList a b i out

theorem xorAvx2_toList (a b : ByteArray) (h2 : Avx2) (i : Nat) (out : ByteArray) :
    (xorAvx2 a b h2 i out).data.toList =
      out.data.toList ++
        List.zipWith (· ^^^ ·) (a.data.toList.drop i) (b.data.toList.drop i) := by
  fun_induction xorAvx2 a b h2 i out with
  | case1 i out h ih =>
    have hlen :
        ((a.data.toList.drop i).take 32).length = ((b.data.toList.drop i).take 32).length := by
      have := h.1; have := h.2; simp only [← ByteArray.size_data] at *; simp; omega
    rw [ih, ByteArray.pushU8x32_toList, U8x32.xor_toList, U8x32.load_toList,
      U8x32.load_toList, List.append_assoc, ← List.zipWith_append hlen, ← List.drop_drop,
      ← List.drop_drop, List.take_append_drop, List.take_append_drop]
  | case2 i out h => exact xorVec_toList a b i out

/-- The result of `xorBytes` does not depend on whether the processor has AVX2. -/
theorem xorBytes_spec (a b : ByteArray) : xorBytes a b = xorSpec a b := by
  apply ByteArray.ext
  apply Array.toList_inj.mp
  unfold xorBytes
  split <;> simp [xorAvx2_toList, xorVec_toList, xorSpec, ByteArray.emptyWithCapacity] <;> rfl

/-! ## Translating bytes, with a dispatch on byte shuffles -/

/-- `lut table` on each byte of `d`. -/
def lookupSpec (table : Vector UInt8 16) (d : ByteArray) : ByteArray := ⟨d.data.map (lut table)⟩

/-- `out` followed by `lut table` on each byte of `d` from index `i` on. -/
def lookupScalar (table : Vector UInt8 16) (d : ByteArray) (i : Nat) (out : ByteArray) :
    ByteArray :=
  if h : i < d.size then lookupScalar table d (i + 1) (out.push (lut table d[i])) else out
termination_by d.size - i

/-- `lookupScalar`, on 16 bytes at a time while there are as many. -/
def lookupVec (table : U8x16) (d : ByteArray) (hs : Shuffle) (i : Nat) (out : ByteArray) :
    ByteArray :=
  if h : i + 16 ≤ d.size then
    lookupVec table d hs (i + 16) (out.pushU8x16 (U8x16.shuffle table (U8x16.load d i h) hs))
  else lookupScalar table.toVector d i out
termination_by d.size - i

/-- `lookupSpec`, with byte shuffles if the processor has them. -/
def lookup (table : Vector UInt8 16) (d : ByteArray) : ByteArray :=
  match Shuffle.detect with
  | some ⟨hs⟩ => lookupVec (.ofVector table) d hs 0 (.emptyWithCapacity d.size)
  | none => lookupScalar table d 0 (.emptyWithCapacity d.size)

theorem lookupScalar_toList (table : Vector UInt8 16) (d : ByteArray) (i : Nat) (out : ByteArray) :
    (lookupScalar table d i out).data.toList =
      out.data.toList ++ (d.data.toList.drop i).map (lut table) := by
  fun_induction lookupScalar table d i out with
  | case1 i out h ih =>
    have : i < d.data.toList.length := by simpa using h
    rw [ih, List.drop_eq_getElem_cons this]
    simp [ByteArray.data_push, ByteArray.getElem_eq_getElem_data]
  | case2 i out h =>
    have : d.data.toList.length ≤ i := by simpa using h
    simp [List.drop_eq_nil_of_le this]

theorem lookupVec_toList (table : U8x16) (d : ByteArray) (hs : Shuffle) (i : Nat)
    (out : ByteArray) :
    (lookupVec table d hs i out).data.toList =
      out.data.toList ++ (d.data.toList.drop i).map (lut table.toVector) := by
  fun_induction lookupVec table d hs i out with
  | case1 i out h ih =>
    rw [ih, ByteArray.pushU8x16_toList, U8x16.shuffle_toList,
      U8x16.load_toList, List.append_assoc, ← List.map_append, ← List.drop_drop,
      List.take_append_drop]
  | case2 i out h => exact lookupScalar_toList table.toVector d i out

/-- The result of `lookup` does not depend on whether the processor has byte shuffles. -/
theorem lookup_spec (table : Vector UInt8 16) (d : ByteArray) :
    lookup table d = lookupSpec table d := by
  apply ByteArray.ext
  apply Array.toList_inj.mp
  unfold lookup
  split <;> simp [lookupVec_toList, lookupScalar_toList, lookupSpec, ByteArray.emptyWithCapacity]
    <;> rfl

end Simd

/-! ## Tests and measurements -/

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

def vecAt (n : Nat) (d : ByteArray) (i : Nat) : Vector UInt8 n := Vector.ofFn fun j => d[i + j.val]!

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

def countScalarSpec (d : ByteArray) (b : UInt8) : Nat := countScalar d b 0 0
def countVecSpec (d : ByteArray) (b : UInt8) : Nat := countVec d b 0 0
def xorScalarSpec (a b : ByteArray) : ByteArray := xorScalar a b 0 (.emptyWithCapacity a.size)
def xorVecSpec (a b : ByteArray) : ByteArray := xorVec a b 0 (.emptyWithCapacity a.size)
def lookupScalarSpec (table : Vector UInt8 16) (d : ByteArray) : ByteArray :=
  lookupScalar table d 0 (.emptyWithCapacity d.size)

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
  let opsBad := checkOps (1000 * scale)
  IO.println s!"operations: {1000 * scale} rounds, {opsBad} mismatches"
  -- Lengths that are not multiples of 16 or 32 exercise the narrower remainders.
  let mut kernelBad := 0
  for n in [0, 1, 15, 16, 17, 31, 32, 33, 47, 63, 64, 65, 100, 1000] do
    let a := mkData n (n.toUInt64 + 1)
    let b := mkData n (n.toUInt64 + 2)
    let table := vecAt 16 (mkData 16 n.toUInt64) 0
    let c := countSpec a 0x83
    unless count a 0x83 == c && countVecSpec a 0x83 == c && countScalarSpec a 0x83 == c do
      kernelBad := kernelBad + 1
    let x := xorSpec a b
    unless xorBytes a b == x && xorVecSpec a b == x && xorScalarSpec a b == x do
      kernelBad := kernelBad + 1
    unless lookup table a == lookupSpec table a && lookupScalarSpec table a == lookupSpec table a do
      kernelBad := kernelBad + 1
  IO.println s!"kernels: {kernelBad} mismatches"
  -- The dispatches depend on the processor.
  IO.println s!"measurement: vector_shuffles {if Shuffle.detect.isSome then 1 else 0}"
  IO.println s!"measurement: vector_avx2 {if Avx2.detect.isSome then 1 else 0}"
  -- Measurements, on arrays that fit into the L2 cache.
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
