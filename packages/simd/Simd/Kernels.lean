import Simd.U8x16
import Simd.U8x32

/-!
Kernels on byte arrays that dispatch on the processor's features: each has a scalar version, a
16-byte one, and a 32-byte or shuffling one that needs a token. The vector versions handle the
remaining bytes with the narrower ones, and all are proved equal to their specifications, so the
result of a dispatch does not depend on the processor.
-/

namespace Simd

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
