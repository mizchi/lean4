module
import all Lean.Compiler.LCNF.LinearArith

/-!
Verifies that the Fourier–Motzkin procedure `Lean.Compiler.LCNF.LinearArith.implies`, which
`ValidateClaims` uses to show the claims of the passes that remove checks, is sound: if it answers
`true`, then every assignment of natural numbers to the variables that satisfies the facts also
satisfies the goal. Likewise, `unsat` only answers `true` for inequalities without a solution in the
natural numbers. Both assume that all inequalities have one coefficient for each variable, which
`ValidateClaims` ensures by building them over the same atoms.
-/

namespace LinearArithSpec
open Lean.Compiler.LCNF.LinearArith

/-! ## Semantics -/

/-- `∑ i, as[i] * x i`. -/
def dot : List Int → (Nat → Int) → Int
  | [], _ => 0
  | a :: as, x => a * x 0 + dot as fun i => x (i + 1)

/-- `x` satisfies `c`. -/
def Sat (c : Ineq) (x : Nat → Int) : Prop :=
  dot c.coeffs.toList x + c.const ≤ 0

/-- All inequalities in `cs` have `n` coefficients and are satisfied by `x`. -/
def AllSat (n : Nat) (cs : Array Ineq) (x : Nat → Int) : Prop :=
  ∀ c ∈ cs, c.coeffs.size = n ∧ Sat c x

/-! ## `dot` -/

theorem dot_zipWith (p q : Int) (as bs : List Int) (x : Nat → Int) (h : as.length = bs.length) :
    dot (List.zipWith (fun a b => p * a + q * b) as bs) x = p * dot as x + q * dot bs x := by
  induction as generalizing bs x with
  | nil => cases bs <;> simp_all [dot]
  | cons a as ih =>
    cases bs with
    | nil => simp at h
    | cons b bs =>
      simp only [List.zipWith_cons_cons, dot, List.length_cons, Nat.add_right_cancel_iff] at h ⊢
      rw [ih _ _ h]
      grind

theorem dot_map_ediv (g : Int) (as : List Int) (x : Nat → Int) (h : ∀ a ∈ as, g ∣ a) :
    dot (as.map (· / g)) x * g = dot as x := by
  induction as generalizing x with
  | nil => simp [dot]
  | cons a as ih =>
    simp only [List.map_cons, dot, List.mem_cons, forall_eq_or_imp] at h ⊢
    rw [Int.add_mul, ih _ h.2, Int.mul_right_comm, Int.ediv_mul_cancel h.1]

theorem dot_neg (as : List Int) (x : Nat → Int) : dot (as.map (- ·)) x = -dot as x := by
  induction as generalizing x with
  | nil => simp [dot]
  | cons a as ih => simp only [List.map_cons, dot, ih, Int.neg_mul]; omega

theorem dot_zeros (as : List Int) (x : Nat → Int) (h : ∀ a ∈ as, a = 0) : dot as x = 0 := by
  induction as generalizing x with
  | nil => simp [dot]
  | cons a as ih =>
    simp only [List.mem_cons, forall_eq_or_imp] at h
    simp [dot, h.1, ih _ h.2]

theorem dot_set_replicate (n i : Nat) (v : Int) (x : Nat → Int) (h : i < n) :
    dot ((List.replicate n 0).set i v) x = v * x i := by
  induction n generalizing i x with
  | zero => omega
  | succ n ih =>
    cases i with
    | zero =>
      simp only [List.replicate_succ, List.set_cons_zero, dot]
      rw [dot_zeros _ _ (by simp [List.mem_replicate]), Int.add_zero]
    | succ i =>
      simp only [List.replicate_succ, List.set_cons_succ, dot, Int.zero_mul, Int.zero_add]
      exact ih i _ (by omega)

/-! ## `normalize` and `combine` -/

theorem dvd_foldl_gcd (l : List Int) (init : Nat) :
    l.foldl (fun g a => Nat.gcd g a.natAbs) init ∣ init ∧
      ∀ a ∈ l, l.foldl (fun g a => Nat.gcd g a.natAbs) init ∣ a.natAbs := by
  induction l generalizing init with
  | nil => simp
  | cons a l ih =>
    have ⟨h1, h2⟩ := ih (Nat.gcd init a.natAbs)
    refine ⟨Nat.dvd_trans h1 (Nat.gcd_dvd_left _ _), ?_⟩
    simp only [List.mem_cons, forall_eq_or_imp, List.foldl_cons]
    exact ⟨Nat.dvd_trans h1 (Nat.gcd_dvd_right _ _), h2⟩

theorem normalize_size (c : Ineq) : c.normalize.coeffs.size = c.coeffs.size := by
  unfold Ineq.normalize
  dsimp only
  split <;> simp

theorem normalize_sat (c : Ineq) (x : Nat → Int) (h : Sat c x) : Sat c.normalize x := by
  unfold Ineq.normalize
  dsimp only
  split
  · exact h
  · rename_i hg
    simp only [Sat, Array.toList_map] at h ⊢
    generalize hG : c.coeffs.foldl (fun g a => Nat.gcd g a.natAbs) 0 = G at hg ⊢
    have hdvd : ∀ a ∈ c.coeffs.toList, (G : Int) ∣ a := by
      intro a ha
      rw [← hG, ← Array.foldl_toList, Int.ofNat_dvd_left]
      exact (dvd_foldl_gcd _ 0).2 a ha
    have hmul := dot_map_ediv (G : Int) _ x hdvd
    have hpos : (0 : Int) < G := by omega
    have := (Int.le_ediv_iff_mul_le hpos (a := dot (c.coeffs.toList.map (· / (G : Int))) x)
      (b := -c.const)).2 (by omega)
    omega

theorem combine_spec (j : Nat) (p m : Ineq) (x : Nat → Int) (hp : Sat p x) (hm : Sat m x)
    (hpj : 0 < p.coeffs[j]!) (hmj : m.coeffs[j]! < 0) (hsize : p.coeffs.size = m.coeffs.size) :
    (Ineq.combine j p m).coeffs.size = p.coeffs.size ∧ Sat (Ineq.combine j p m) x := by
  unfold Ineq.combine
  dsimp only
  refine ⟨by simp [normalize_size, hsize], normalize_sat _ _ ?_⟩
  simp only [Sat, Array.toList_zipWith] at hp hm ⊢
  rw [dot_zipWith _ _ _ _ _ (by simpa using hsize)]
  have h1 := Int.mul_nonpos_of_nonneg_of_nonpos (a := -m.coeffs[j]!) (by omega) hp
  have h2 := Int.mul_nonpos_of_nonneg_of_nonpos (a := p.coeffs[j]!) (by omega) hm
  rw [Int.mul_add] at h1 h2
  omega

/-! ## Elimination and pruning -/

theorem eliminate_spec (n j : Nat) (cs : Array Ineq) (x : Nat → Int) (h : AllSat n cs x) :
    AllSat n (eliminate j cs) x := by
  intro c hc
  simp only [eliminate, Array.mem_append, Array.mem_filter, Array.mem_flatMap, Array.mem_map,
    decide_eq_true_eq] at hc
  rcases hc with ⟨hc, _⟩ | ⟨p, ⟨hp, hpj⟩, m, ⟨hm, hmj⟩, rfl⟩
  · exact h c hc
  · have ⟨hps, hpsat⟩ := h p hp
    have ⟨hms, hmsat⟩ := h m hm
    have := combine_spec j p m x hpsat hmsat hpj hmj (by omega)
    exact ⟨by omega, this.2⟩

theorem not_sat_of_isConst (c : Ineq) (x : Nat → Int) (hc : c.isConst = true)
    (hpos : 0 < c.const) : ¬Sat c x := by
  simp only [Ineq.isConst, Array.all_eq_true] at hc
  have : dot c.coeffs.toList x = 0 := by
    apply dot_zeros
    intro a ha
    have ⟨i, hi, hia⟩ := List.getElem_of_mem ha
    simp only [Array.length_toList] at hi
    have := hc i hi
    simp_all
  simp only [Sat, this]
  omega

theorem mem_of_mem_foldl {β : Type} (f : Array Ineq × β → Ineq → Array Ineq × β)
    (hf : ∀ acc c, ∀ d ∈ (f acc c).1, d ∈ acc.1 ∨ d = c) (cs : List Ineq)
    (acc : Array Ineq × β) (d : Ineq) (h : d ∈ (cs.foldl f acc).1) : d ∈ acc.1 ∨ d ∈ cs := by
  induction cs generalizing acc with
  | nil => exact .inl h
  | cons c cs ih =>
    rcases ih _ h with h | h
    · rcases hf acc c d h with h | rfl
      · exact .inl h
      · exact .inr (List.mem_cons_self ..)
    · exact .inr (List.mem_cons_of_mem _ h)

theorem prune_spec (n : Nat) (cs : Array Ineq) (x : Nat → Int) (h : AllSat n cs x) :
    ∃ cs', prune cs = some cs' ∧ AllSat n cs' x := by
  unfold prune
  split
  · rename_i hany
    simp only [Array.any_eq_true, Bool.and_eq_true, decide_eq_true_eq] at hany
    have ⟨i, hi, hconst, hpos⟩ := hany
    exact absurd (h _ (Array.getElem_mem hi)).2 (not_sat_of_isConst _ x hconst hpos)
  · refine ⟨_, rfl, fun c hc => h c ?_⟩
    rw [← Array.foldl_toList] at hc
    have hf : ∀ (acc : Array Ineq × Std.HashSet Ineq) c, ∀ d ∈ (if c.isConst || acc.2.contains c
        then acc else (acc.1.push c, acc.2.insert c)).1, d ∈ acc.1 ∨ d = c := by
      intro acc c d hd
      split at hd
      · exact .inl hd
      · simpa using hd
    rcases mem_of_mem_foldl _ hf _ _ c hc with hc | hc
    · simp at hc
    · simpa using hc

/-! ## Soundness -/

theorem go_spec (n maxIneqs fuel : Nat) (vars : Array Nat) (cs : Array Ineq) (x : Nat → Int)
    (h : AllSat n cs x) : unsat.go maxIneqs fuel vars cs = false := by
  induction fuel generalizing vars cs with
  | zero => simp [unsat.go]
  | succ fuel ih =>
    have ⟨cs', hp, h'⟩ := prune_spec n cs x h
    simp only [unsat.go, hp]
    split
    · rfl
    · exact ih _ _ (eliminate_spec n _ cs' x h')

/--
`unsat` is sound: it only answers `true` if no assignment of natural numbers satisfies `cs`.
-/
theorem unsat_sound (n : Nat) (cs : Array Ineq) (maxIneqs : Nat)
    (hsize : ∀ c ∈ cs, c.coeffs.size = n) (x : Nat → Nat) (hsat : ∀ c ∈ cs, Sat c (x ·)) :
    unsat n cs maxIneqs = false := by
  apply go_spec n
  intro c hc
  simp only [Array.mem_append, Array.mem_map, Array.mem_range] at hc
  rcases hc with ⟨c, hc, rfl⟩ | ⟨i, hi, rfl⟩
  · exact ⟨by rw [normalize_size, hsize c hc], normalize_sat _ _ (hsat c hc)⟩
  · refine ⟨by simp [nonneg], ?_⟩
    simp only [Sat, nonneg, Array.set!_eq_setIfInBounds, Array.toList_setIfInBounds,
      Array.toList_replicate]
    rw [dot_set_replicate _ _ _ _ hi]
    omega

/--
`implies` is sound: if it answers `true`, every assignment of natural numbers that satisfies `facts`
satisfies `goal`.
-/
theorem implies_sound (n : Nat) (facts : Array Ineq) (goal : Ineq)
    (hfacts : ∀ c ∈ facts, c.coeffs.size = n) (hgoal : goal.coeffs.size = n)
    (h : implies n facts goal = true) (x : Nat → Nat) (hsat : ∀ c ∈ facts, Sat c (x ·)) :
    Sat goal (x ·) := by
  apply Classical.byContradiction
  intro hneg
  have := unsat_sound n (facts.push { coeffs := goal.coeffs.map (- ·), const := 1 - goal.const })
    256 ?_ x ?_
  · simp_all [implies]
  · intro c hc
    simp only [Array.mem_push] at hc
    rcases hc with hc | rfl
    · exact hfacts c hc
    · simpa using hgoal
  · intro c hc
    simp only [Array.mem_push] at hc
    rcases hc with hc | rfl
    · exact hsat c hc
    · simp only [Sat, Array.toList_map, dot_neg] at hneg ⊢
      omega

end LinearArithSpec
