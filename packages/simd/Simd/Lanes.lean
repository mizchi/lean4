/-!
The specifications of the vector operations: the operations on the lanes of vectors of any width,
as ordinary Lean code, with the lemmas that the kernels use.
-/

namespace Simd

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

end Simd
