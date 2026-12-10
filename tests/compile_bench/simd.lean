/-!
A prototype of safe SIMD in Lean, after Rust's `safe_arch` and `fearless_simd`.

* `Simd.U8x16` holds 16 bytes in a 128-bit vector register: the compiler represents it as `vec128`
  (see `Lean.Compiler.LCNF.vec128Types`) and implements its operations with the C functions in
  `lean/simd.h`, which use SSE2 or NEON.
* Each operation is a lane-wise Lean definition with an `@[extern]` attribute. The definitions
  specify the C functions, and `main` tests the C functions against them on random vectors.
* Loads take a proof that they are in bounds, so they need no check at run time.
* Byte shuffles need SSSE3 on x86-64. They take a `Simd.Shuffle` token, which only
  `Simd.Shuffle.detect` makes, after asking the CPU.
* The vector kernels are proved equal to their specifications, as are the scalar kernels that
  handle the remaining bytes, so the result of a dispatch on the CPU's features does not depend on
  the CPU.

`main` prints a summary of the tests and, for each kernel, the time of the vector and the scalar
version as measurements. The interpreter does not support vectors, so the file is only compiled.
-/

namespace Simd

/-! ## Vectors -/

/-- Sixteen bytes in a 128-bit vector register. -/
structure U8x16 where
  ofVector ::
  toVector : Vector UInt8 16

attribute [extern "lean_simd_u8x16_of_vector"] U8x16.ofVector
attribute [extern "lean_simd_u8x16_to_vector"] U8x16.toVector

/-- The lane of a shuffle: zero if the most significant bit of `k` is set, `table[k % 16]` else. -/
def lut (table : Vector UInt8 16) (k : UInt8) : UInt8 :=
  if k ≥ 128 then 0 else table[k.toNat % 16]'(Nat.mod_lt _ (by decide))

namespace U8x16

/-! The specifications on lanes, which are ordinary Lean code. -/

def splatLanes (x : UInt8) : Vector UInt8 16 := Vector.replicate 16 x
def xorLanes (a b : Vector UInt8 16) : Vector UInt8 16 := Vector.zipWith (· ^^^ ·) a b
def andLanes (a b : Vector UInt8 16) : Vector UInt8 16 := Vector.zipWith (· &&& ·) a b
def orLanes (a b : Vector UInt8 16) : Vector UInt8 16 := Vector.zipWith (· ||| ·) a b
def addLanes (a b : Vector UInt8 16) : Vector UInt8 16 := Vector.zipWith (· + ·) a b
def subLanes (a b : Vector UInt8 16) : Vector UInt8 16 := Vector.zipWith (· - ·) a b
def cmpeqLanes (a b : Vector UInt8 16) : Vector UInt8 16 :=
  Vector.zipWith (fun x y => if x = y then 0xFF else 0) a b
def countMsbLanes (a : Vector UInt8 16) : Nat := a.toList.countP (· ≥ 128)
def loadLanes (d : ByteArray) (i : Nat) (h : i + 16 ≤ d.size) : Vector UInt8 16 :=
  Vector.ofFn fun j => d[i + j.val]
def shuffleLanes (table idx : Vector UInt8 16) : Vector UInt8 16 := idx.map (lut table)

/-! The operations, implemented in `lean/simd.h`. -/

@[extern "lean_simd_u8x16_splat"]
def splat (x : UInt8) : U8x16 := ⟨splatLanes x⟩
@[extern "lean_simd_u8x16_xor"]
def xor (a b : U8x16) : U8x16 := ⟨xorLanes a.toVector b.toVector⟩
@[extern "lean_simd_u8x16_and"]
def and (a b : U8x16) : U8x16 := ⟨andLanes a.toVector b.toVector⟩
@[extern "lean_simd_u8x16_or"]
def or (a b : U8x16) : U8x16 := ⟨orLanes a.toVector b.toVector⟩
@[extern "lean_simd_u8x16_add"]
def add (a b : U8x16) : U8x16 := ⟨addLanes a.toVector b.toVector⟩
@[extern "lean_simd_u8x16_sub"]
def sub (a b : U8x16) : U8x16 := ⟨subLanes a.toVector b.toVector⟩
/-- Lanes of `0xFF` where `a` and `b` are equal, of zero elsewhere. -/
@[extern "lean_simd_u8x16_cmpeq"]
def cmpeq (a b : U8x16) : U8x16 := ⟨cmpeqLanes a.toVector b.toVector⟩
/-- The number of lanes whose most significant bit is set. -/
@[extern "lean_simd_u8x16_count_msb"]
def countMsb (a : U8x16) : Nat := countMsbLanes a.toVector
/-- The bytes `d[i]`, ..., `d[i + 15]`, read without a bounds check. -/
@[extern "lean_simd_u8x16_load"]
def load (d : @& ByteArray) (i : @& Nat) (h : i + 16 ≤ d.size) : U8x16 := ⟨loadLanes d i h⟩
/-- `load` at a `USize` index, to which the compiler rewrites `load` in loops on `USize`. -/
@[extern "lean_simd_u8x16_uload"]
def uload (d : @& ByteArray) (i : USize) (h : i.toNat + 16 ≤ d.size) : U8x16 := load d i.toNat h

end U8x16

/-- `a` followed by the lanes of `v`. -/
@[extern "lean_simd_byte_array_push_u8x16"]
def _root_.ByteArray.pushU8x16 (a : ByteArray) (v : U8x16) : ByteArray :=
  ⟨a.data ++ v.toVector.toArray⟩

/-! ## CPU features -/

/-- Evidence that the CPU has byte shuffles: SSSE3 on x86-64, always on AArch64. -/
structure Shuffle : Prop where
  private mk ::

@[extern "lean_simd_has_shuffle"]
opaque hasShuffle (u : @& Unit) : Bool

/-- A `Shuffle` token if the CPU has byte shuffles. -/
def Shuffle.detect : Option (PLift Shuffle) :=
  if hasShuffle () then some ⟨⟨⟩⟩ else none

/-- `lut table` on each lane of `idx` (`pshufb` on x86-64), which needs a `Shuffle` token. -/
@[extern "lean_simd_u8x16_shuffle"]
def U8x16.shuffle (table idx : U8x16) (_ : Shuffle) : U8x16 :=
  ⟨shuffleLanes table.toVector idx.toVector⟩

/-! ## Lemmas about the operations -/

theorem U8x16.load_toList (d : ByteArray) (i : Nat) (h : i + 16 ≤ d.size) :
    (load d i h).toVector.toList = (d.data.toList.drop i).take 16 := by
  have : i + 16 ≤ d.data.size := h
  apply List.ext_getElem
  · simp [load, loadLanes]; omega
  · intro j h₁ h₂
    simp [load, loadLanes, ByteArray.getElem_eq_getElem_data]

theorem U8x16.countMsb_cmpeq_splat (v : U8x16) (b : UInt8) :
    (cmpeq v (splat b)).countMsb = v.toVector.toList.count b := by
  simp only [countMsb, countMsbLanes, cmpeq, cmpeqLanes, splat, splatLanes, Vector.toList_zipWith,
    Vector.toList_replicate]
  have hl : v.toVector.toList.length = 16 := by simp
  generalize v.toVector.toList = l at hl ⊢
  rw [← hl, List.count_eq_countP]
  clear hl
  induction l with
  | nil => rfl
  | cons x l ih =>
    simp only [List.length_cons, List.replicate_succ, List.zipWith_cons_cons, List.countP_cons,
      ih]
    by_cases hx : x = b <;> simp [hx]

theorem U8x16.xor_toList (a b : U8x16) :
    (xor a b).toVector.toList = List.zipWith (· ^^^ ·) a.toVector.toList b.toVector.toList := by
  simp [xor, xorLanes]

theorem U8x16.shuffle_toList (table idx : U8x16) (h : Shuffle) :
    (shuffle table idx h).toVector.toList = idx.toVector.toList.map (lut table.toVector) := by
  simp [shuffle, shuffleLanes, Vector.toList_map]

theorem _root_.ByteArray.pushU8x16_toList (a : ByteArray) (v : U8x16) :
    (a.pushU8x16 v).data.toList = a.data.toList ++ v.toVector.toList := by
  simp [ByteArray.pushU8x16, Vector.toList]

/-! ## Counting a byte -/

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

theorem countVec_spec (d : ByteArray) (b : UInt8) : countVec d b 0 0 = countSpec d b := by
  simp [countVec_eq, countSpec]

/-! ## Combining two arrays -/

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

theorem xorVec_spec (a b : ByteArray) : xorVec a b 0 (.emptyWithCapacity a.size) = xorSpec a b := by
  apply ByteArray.ext
  apply Array.toList_inj.mp
  simp [xorVec_toList, xorSpec, ByteArray.emptyWithCapacity]
  rfl

/-! ## Translating bytes, with a dispatch on the CPU's features -/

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

/-- `lookupSpec`, with byte shuffles if the CPU has them. -/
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

/-- The result of `lookup` does not depend on whether the CPU has byte shuffles. -/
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

def vecAt (d : ByteArray) (i : Nat) : Vector UInt8 16 := Vector.ofFn fun j => d[i + j.val]!

/-- The number of mismatches between the C functions and their specifications on random lanes. -/
def checkOps (rounds : Nat) : Nat := Id.run do
  let d := mkData (rounds * 32 + 16) 0x9E3779B97F4A7C15
  let table := vecAt d 7
  let mut bad := 0
  for r in [0:rounds] do
    let a := vecAt d (r * 32)
    let b := vecAt d (r * 32 + 16)
    let va := U8x16.ofVector a
    let vb := U8x16.ofVector b
    let checks : List Bool := [
      va.toVector == a,
      (U8x16.splat a[0]).toVector == U8x16.splatLanes a[0],
      (U8x16.xor va vb).toVector == U8x16.xorLanes a b,
      (U8x16.and va vb).toVector == U8x16.andLanes a b,
      (U8x16.or va vb).toVector == U8x16.orLanes a b,
      (U8x16.add va vb).toVector == U8x16.addLanes a b,
      (U8x16.sub va vb).toVector == U8x16.subLanes a b,
      (U8x16.cmpeq va vb).toVector == U8x16.cmpeqLanes a b,
      (U8x16.countMsb va) == U8x16.countMsbLanes a,
      (if h : r * 32 + 3 + 16 ≤ d.size then
        (U8x16.load d (r * 32 + 3) h).toVector == U8x16.loadLanes d (r * 32 + 3) h else false),
      (ByteArray.empty.pushU8x16 va).data.toList == a.toList]
    bad := bad + checks.countP (! ·)
    if let some ⟨hs⟩ := Shuffle.detect then
      unless (U8x16.shuffle (U8x16.ofVector table) va hs).toVector == U8x16.shuffleLanes table a do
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
  -- Lengths that are not multiples of 16 exercise the scalar remainders.
  let mut kernelBad := 0
  for n in [0, 1, 15, 16, 17, 31, 33, 100, 1000] do
    let a := mkData n (n.toUInt64 + 1)
    let b := mkData n (n.toUInt64 + 2)
    let table := vecAt (mkData 16 n.toUInt64) 0
    unless countVecSpec a 0x83 == countSpec a 0x83 && countScalarSpec a 0x83 == countSpec a 0x83 do
      kernelBad := kernelBad + 1
    unless xorVecSpec a b == xorSpec a b && xorScalarSpec a b == xorSpec a b do
      kernelBad := kernelBad + 1
    unless lookup table a == lookupSpec table a && lookupScalarSpec table a == lookupSpec table a do
      kernelBad := kernelBad + 1
  IO.println s!"kernels: {kernelBad} mismatches"
  -- Whether `lookup` uses byte shuffles depends on the CPU.
  IO.println s!"measurement: vector_shuffles {if Shuffle.detect.isSome then 1 else 0}"
  -- Measurements, on arrays that fit into the L2 cache.
  let n := 1 <<< 16
  let iters := 20 * scale
  let a := mkData n 3
  let b := mkData n 4
  let table := vecAt (mkData 16 5) 0
  let c1 ← time "count/vector" iters fun _ => (countVecSpec a 0x83).toUInt64
  let c2 ← time "count/scalar" iters fun _ => (countScalarSpec a 0x83).toUInt64
  let x1 ← time "xor/vector" iters fun _ => digest (xorVecSpec a b)
  let x2 ← time "xor/scalar" iters fun _ => digest (xorScalarSpec a b)
  let l1 ← time "lookup/dispatch" iters fun _ => digest (lookup table a)
  let l2 ← time "lookup/scalar" iters fun _ => digest (lookupScalarSpec table a)
  let same := xorVecSpec a b == xorScalarSpec a b && lookup table a == lookupScalarSpec table a
  IO.println s!"results agree: {c1 == c2 && x1 == x2 && l1 == l2 && same}"
