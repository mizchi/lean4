module
public import Lean.Compiler.LCNF.ValidateClaims
import all Lean.Compiler.LCNF.ValidateClaims
import all Verif.Lean.Compiler.LCNF.LinearArith
import Verif.Lean.FVarId
import Std.Data.HashMap.Lemmas
import Std.Data.HashSet.Lemmas

/-!
Verifies that `Lean.Compiler.LCNF.ValidateClaims.proves`, which decides whether the facts that
dominate a binding show a claim, is sound: if it answers `true`, then every assignment of natural
numbers to the atoms (variables, sizes of arrays and `2^(w-1)`) that satisfies the runtime facts
(sizes are less than `2^(w-1)`, and `2^31 ≤ 2^(w-1)`) and the facts also satisfies the claim. This
covers the runtime facts that `proves` adds, the choice of the relevant facts, the positions of the
atoms and the translation of the inequalities into coefficients for `LinearArith.implies`, whose
soundness `Verif.Lean.Compiler.LCNF.LinearArith` proves.
-/

namespace ValidateClaimsSpec
open Lean.Compiler.LCNF ValidateClaims
open LinearArithSpec (dot dot_zeros)

deriving instance ReflBEq, LawfulBEq for Atom

/-! ## Semantics -/

/-- The value of `e` when each atom `a` has the value `v a`. -/
def eval (v : Atom → Nat) (e : Linear) : Int :=
  (e.terms.toList.map fun t => t.2 * (v t.1 : Int)).sum + e.const

/-- `i` holds when each atom `a` has the value `v a`. -/
def Holds (v : Atom → Nat) (i : Ineq) : Prop :=
  eval v i.lhs ≤ 0

/-- The runtime facts hold for the values `v` of the atoms. -/
structure Runtime (v : Atom → Nat) : Prop where
  size_lt : ∀ arr, v (.size arr) < v .scalarBound
  le_scalarBound : 2 ^ 31 ≤ v .scalarBound

theorem eval_add (v : Atom → Nat) (x y : Linear) : eval v (x + y) = eval v x + eval v y := by
  show eval v { terms := x.terms ++ y.terms, const := x.const + y.const } = _
  simp only [eval, Array.toList_append, List.map_append, List.sum_append]
  omega

theorem eval_mul (v : Atom → Nat) (k : Int) (x : Linear) : eval v (k * x) = k * eval v x := by
  show eval v { terms := x.terms.map fun (a, c) => (a, k * c), const := k * x.const } = _
  simp only [eval, Array.toList_map, List.map_map, Int.mul_add]
  congr 1
  induction x.terms.toList with
  | nil => simp
  | cons t ts ih => simp [ih, Int.mul_add, Int.mul_assoc]

theorem eval_sub (v : Atom → Nat) (x y : Linear) : eval v (x - y) = eval v x - eval v y := by
  show eval v (x + (-1 : Int) * y) = _
  rw [eval_add, eval_mul]
  omega

theorem eval_ofNat (v : Atom → Nat) (n : Nat) : eval v (Linear.ofNat n) = n := by
  simp [eval, Linear.ofNat]

theorem eval_one (v : Atom → Nat) : eval v (1 : Linear) = 1 :=
  eval_ofNat v 1

theorem eval_atom (v : Atom → Nat) (a : Atom) : eval v (Linear.atom a) = v a := by
  simp [eval, Linear.atom]

theorem holds_le (v : Atom → Nat) (a b : Linear) : Holds v (.le a b) ↔ eval v a ≤ eval v b := by
  simp only [Holds, Ineq.le, eval_sub]
  omega

theorem holds_lt (v : Atom → Nat) (a b : Linear) : Holds v (.lt a b) ↔ eval v a < eval v b := by
  simp only [Holds, Ineq.lt, eval_add, eval_sub, eval_one]
  omega

/-! ## Runtime facts -/

theorem runtimeFacts_holds (v : Atom → Nat) (hv : Runtime v) (atoms : Std.HashSet Atom) :
    ∀ f ∈ runtimeFacts atoms, Holds v f := by
  have hsizes : ∀ f ∈ atoms.toArray.filterMap (fun a =>
      if a matches .size _ then some (Ineq.lt (.atom a) scalarBound) else none), Holds v f := by
    intro f hf
    simp only [Array.mem_filterMap] at hf
    obtain ⟨a, -, ha⟩ := hf
    cases a with
    | size arr =>
      simp only [ite_true, Option.some.injEq] at ha
      subst ha
      rw [holds_lt, eval_atom, scalarBound, eval_atom]
      exact_mod_cast hv.size_lt arr
    | _ => simp at ha
  intro f hf
  unfold runtimeFacts at hf
  dsimp only at hf
  split at hf
  · exact hsizes f hf
  · simp only [Array.mem_push] at hf
    rcases hf with hf | rfl
    · exact hsizes f hf
    · rw [holds_le, eval_ofNat, scalarBound, eval_atom]
      exact_mod_cast hv.le_scalarBound

/-! ## Positions of the atoms -/

theorem index_spec (atoms : Array Atom) (a : Atom) (i : Nat)
    (h : ((Array.range atoms.size).foldl (init := ({} : Std.HashMap Atom Nat))
      fun m i => m.insert atoms[i]! i)[a]? = some i) :
    atoms[i]? = some a := by
  rw [← Array.foldl_toList, Array.toList_range] at h
  have : ∀ (l : List Nat) (m : Std.HashMap Atom Nat), (∀ j ∈ l, j < atoms.size) →
      (∀ (a : Atom) (i : Nat), m[a]? = some i → atoms[i]? = some a) →
      ∀ (a : Atom) (i : Nat), (l.foldl (fun m i => m.insert atoms[i]! i) m)[a]? = some i →
        atoms[i]? = some a := by
    intro l
    induction l with
    | nil => intro m _ hm; exact hm
    | cons j l ih =>
      intro m hl hm
      simp only [List.mem_cons, forall_eq_or_imp] at hl
      apply ih _ hl.2
      intro a i hi
      rw [Std.HashMap.getElem?_insert] at hi
      split at hi
      · rename_i heq
        simp only [Option.some.injEq] at hi
        subst hi
        rw [Array.getElem?_eq_getElem hl.1, ← eq_of_beq heq, getElem!_pos atoms j hl.1]
      · exact hm a i hi
  exact this _ _ (fun j hj => List.mem_range.1 hj) (by simp) a i h

/-! ## Coefficients -/

theorem dot_modify (l : List Int) (i : Nat) (c : Int) (x : Nat → Int) (h : i < l.length) :
    dot (l.modify i (· + c)) x = dot l x + c * x i := by
  induction l generalizing i x with
  | nil => simp at h
  | cons a l ih =>
    cases i with
    | zero => simp only [List.modify_zero_cons, dot, Int.add_mul]; omega
    | succ i =>
      simp only [List.modify_succ_cons, dot]
      rw [ih i _ (by simpa using h)]
      omega

theorem dense_spec (index : Std.HashMap Atom Nat) (atoms : Array Atom)
    (hidx : ∀ (a : Atom) (i : Nat), index[a]? = some i → atoms[i]? = some a) (v : Atom → Nat)
    (e : Linear)
    (d : LinearArith.Ineq) (h : e.dense? index atoms.size = some d) :
    d.coeffs.size = atoms.size ∧
      dot d.coeffs.toList (fun i => (v atoms[i]! : Int)) + d.const = eval v e := by
  let x := fun (i : Nat) => (v atoms[i]! : Int)
  have : ∀ (ts : List (Atom × Int)) (d₀ d : LinearArith.Ineq), d₀.coeffs.size = atoms.size →
      ts.foldlM (fun d (a, c) => do
        let i ← index[a]?
        return { d with coeffs := d.coeffs.modify i (· + c) }) d₀ = some d →
      d.coeffs.size = atoms.size ∧
        dot d.coeffs.toList x + d.const =
          dot d₀.coeffs.toList x + d₀.const + (ts.map fun t => t.2 * (v t.1 : Int)).sum := by
    intro ts
    induction ts with
    | nil =>
      intro d₀ d hd₀ h
      simp only [List.foldlM_nil, Option.pure_def, Option.some.injEq] at h
      subst h
      simp [hd₀]
    | cons t ts ih =>
      intro d₀ d hd₀ h
      obtain ⟨a, c⟩ := t
      simp only [List.foldlM_cons, Option.bind_eq_bind, Option.bind_eq_some_iff,
        Option.pure_def, Option.some.injEq] at h
      obtain ⟨d₁, ⟨i, hi, rfl⟩, h⟩ := h
      have hai := hidx a i hi
      have hlt : i < atoms.size := by
        rw [Array.getElem?_eq_some_iff] at hai
        exact hai.1
      have ⟨hs, heq⟩ := ih _ d (by simpa using hd₀) h
      refine ⟨hs, ?_⟩
      rw [heq]
      simp only [Array.toList_modify, List.map_cons, List.sum_cons]
      rw [dot_modify _ _ _ _ (by simp [hd₀, hlt])]
      have : x i = v a := by
        simp only [x, getElem!_def, hai]
      rw [this]
      omega
  unfold Linear.dense? at h
  rw [← Array.foldlM_toList] at h
  have ⟨hs, heq⟩ := this _ _ d (by simp) h
  refine ⟨hs, ?_⟩
  rw [heq, dot_zeros _ _ (by simp [List.mem_replicate])]
  simp [eval]
  omega

/-! ## Soundness -/

/--
`proves` is sound: if it answers `true`, every assignment of natural numbers to the atoms that
satisfies the runtime facts and `facts` satisfies `goal`.
-/
theorem proves_sound (facts : Array Ineq) (goal : Ineq) (h : proves facts goal = true)
    (v : Atom → Nat) (hv : Runtime v) (hfacts : ∀ f ∈ facts, Holds v f) : Holds v goal := by
  unfold proves at h
  dsimp only at h
  generalize hF : facts ++ runtimeFacts (atomsOf (facts.push goal)) = F at h
  have hF' : ∀ f ∈ F, Holds v f := by
    intro f hf
    rw [← hF, Array.mem_append] at hf
    rcases hf with hf | hf
    · exact hfacts f hf
    · exact runtimeFacts_holds v hv _ f hf
  generalize relevant F goal = r at h
  generalize r.2.toArray = atoms at h
  have hidx := index_spec atoms
  generalize (Array.range atoms.size).foldl (init := ({} : Std.HashMap Atom Nat))
    (fun m i => m.insert atoms[i]! i) = index at h hidx
  split at h
  · simp at h
  · rename_i g hg
    have ⟨hgs, hgeq⟩ := dense_spec index atoms hidx v goal.lhs g hg
    have hds : ∀ d ∈ (F.zip r.1).filterMap (fun (f, u) =>
        if u then f.lhs.dense? index atoms.size else none),
        ∃ f ∈ F, f.lhs.dense? index atoms.size = some d := by
      intro d hd
      simp only [Array.mem_filterMap] at hd
      obtain ⟨⟨f, u⟩, hmem, hd⟩ := hd
      cases u
      · simp at hd
      · exact ⟨f, (Array.of_mem_zip hmem).1, by simpa using hd⟩
    have := LinearArithSpec.implies_sound atoms.size _ g
      (fun d hd => by
        have ⟨f, _, hf⟩ := hds d hd
        exact (dense_spec index atoms hidx v f.lhs d hf).1)
      hgs h (fun i => v atoms[i]!)
      (fun d hd => by
        have ⟨f, hfF, hf⟩ := hds d hd
        have ⟨_, heq⟩ := dense_spec index atoms hidx v f.lhs d hf
        have := hF' f hfF
        simp only [Holds] at this
        simp only [LinearArithSpec.Sat]
        omega)
    simp only [LinearArithSpec.Sat] at this
    simp only [Holds]
    omega

end ValidateClaimsSpec
