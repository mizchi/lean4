module
public import Lean.Compiler.LCNF.ValidateClaims
import all Lean.Compiler.LCNF.ValidateClaims
import all Verif.Lean.Compiler.LCNF.ValidateClaims
import Verif.Lean.FVarId
import Std.Data.HashMap.Lemmas

/-!
Verifies that `Lean.Compiler.LCNF.ValidateClaims.checkCode`, which checks the claims of a
declaration's code from the comparisons that dominate each binding, is sound: in every execution of
the code, the claims at each binding that it does not report as failed hold where the binding is
reached (`checkCode_sound`). This covers the facts that it collects from `cases` on comparisons,
their propagation into local functions and join points, `linearize`, `Fact.toIneqs` and the use of
`Lookup.subFacts` and the use of `proves`, whose soundness `Verif.Lean.Compiler.LCNF.ValidateClaims`
proves.

An execution is modelled by `Run`: a big-step relation from the values of the variables where some
code starts to what can happen in it, either reaching a binding or jumping to a join point. The
values are constrained only as far as the checker interprets them, and the model relies on
* binders being unique, so that a variable is bound at most once in an execution of a function body;
* the values of the let-bound variables agreeing with their let values in the local context, which
  `ValidateClaims.lookup` passes to `checkCode`;
* the variables of type `Nat` having `Nat` values;
* the runtime facts: a `Nat` is a scalar if and only if it is less than `S = 2^(w-1)`, the sizes of
  arrays are less than `S`, and `2^31 ≤ S`.
-/

namespace ValidateClaimsSpec.CheckCode
open Lean Lean.Compiler.LCNF ValidateClaims
open ValidateClaimsSpec (eval Holds Runtime eval_add eval_mul eval_ofNat eval_one eval_atom holds_le
  holds_lt proves_sound)

deriving instance ReflBEq, LawfulBEq for Fact

/-! ## Executions -/

/-- A value in an execution, as far as the checker is concerned. -/
inductive Val where
  | nat (n : Nat)
  | bool (b : Bool)
  /-- An array or byte array of size `size`. -/
  | array (size : Nat)
  | other

/-- The values of the variables that are bound. -/
abbrev Env := FVarId → Option Val

def Env.set (ρ : Env) (x : FVarId) (v : Val) : Env := fun y => if y == x then some v else ρ y

/-- `ρ'` extends `ρ`. -/
def Env.Le (ρ ρ' : Env) : Prop := ∀ x v, ρ x = some v → ρ' x = some v

/-- `a` and `b` are `Nat`s `m` and `n` with `v = f m n`. -/
def Nat₂ (ρ : Env) (a b : FVarId) (v : Val) (f : Nat → Nat → Val) : Prop :=
  ∃ m n, ρ a = some (.nat m) ∧ ρ b = some (.nat n) ∧ v = f m n

/--
`v` is a value of `e` where the variables have the values `ρ`, and `S = 2^(w-1)` for the word size
`w`. This is the semantics of the let values that the checker interprets; it constrains no others.
-/
def Spec (S : Nat) (ρ : Env) (e : LetValue .pure) (v : Val) : Prop :=
  match e with
  | .lit (.nat n) => v = .nat n
  | .fvar y args => args = #[] → ρ y = some v
  | .const fn _ args =>
    match fn, args.toList with
    | ``Nat.add, [.fvar a, .fvar b] => Nat₂ ρ a b v fun m n => .nat (m + n)
    | ``Nat.mul, [.fvar a, .fvar b] => Nat₂ ρ a b v fun m n => .nat (m * n)
    | ``Nat.sub, [.fvar a, .fvar b] => Nat₂ ρ a b v fun m n => .nat (m - n)
    | ``Nat.decLt, [.fvar a, .fvar b] => Nat₂ ρ a b v fun m n => .bool (decide (m < n))
    | ``Nat.decLe, [.fvar a, .fvar b] => Nat₂ ρ a b v fun m n => .bool (decide (m ≤ n))
    | ``Nat.decEq, [.fvar a, .fvar b] => Nat₂ ρ a b v fun m n => .bool (decide (m = n))
    -- A runtime fact: a `Nat` is a scalar if and only if it is less than `2^(w-1)`.
    | ``isScalarObj, [_, .fvar x] =>
      ∃ w, ρ x = some w ∧ ∀ n, w = .nat n → v = .bool (decide (n < S))
    | ``ByteArray.size, [.fvar arr] | ``Array.size, [_, .fvar arr] =>
      ∃ n, ρ arr = some (.array n) ∧ v = .nat n
    | _, _ => True
  | _ => True

theorem spec_mono {S : Nat} {ρ ρ' : Env} (hle : ρ.Le ρ') {e : LetValue .pure} {v : Val}
    (h : Spec S ρ e v) : Spec S ρ' e v := by
  unfold Spec at h ⊢
  split at h
  · exact h
  · exact fun ha => hle _ _ (h ha)
  · generalize ‹Array (Arg .pure)›.toList = l at h ⊢
    split at h
    all_goals first
      | trivial
      | (obtain ⟨m, n, ha, hb, hv⟩ := h; exact ⟨m, n, hle _ _ ha, hle _ _ hb, hv⟩)
      | (obtain ⟨w, hw, hv⟩ := h; exact ⟨w, hle _ _ hw, hv⟩)
  · trivial

/--
Binding `x` to `v` where the variables have the values `ρ`: `x` is not bound yet (binders are
unique), the size of an array is less than `2^(w-1)` (a runtime fact), a variable of type `Nat` is
bound to a `Nat`, and `v` is a value of the let value of `x` in the local context.
-/
structure Binds (S : Nat) (l : Lookup) (ρ : Env) (x : FVarId) (v : Val) : Prop where
  fresh : ρ x = none
  size_lt : ∀ n, v = .array n → n < S
  nat : l.isNat x = true → ∃ n, v = .nat n
  spec : ∀ e, l.value? x = some e → Spec S ρ e v

/-- Binding the parameters `ps` to some values in `ρ` results in `ρ'`. -/
inductive BindsAll (S : Nat) (l : Lookup) : Env → List (Param .pure) → Env → Prop
  | nil : BindsAll S l ρ [] ρ
  | cons : Binds S l ρ p.fvarId v → BindsAll S l (ρ.set p.fvarId v) ps ρ' →
    BindsAll S l ρ (p :: ps) ρ'

/-- What happens when code runs, with the values `ρ` of the variables at that point. -/
inductive Event where
  /-- The binding of `x` is reached. -/
  | bind (x : FVarId) (ρ : Env)
  /-- A jump to the join point `j` happens. -/
  | jump (j : FVarId) (ρ : Env)

def Event.env : Event → Env
  | .bind _ ρ | .jump _ ρ => ρ

/--
`e` can happen when `code` runs where the variables have the values `ρ`. A local function runs with
the values where it is declared and any values of its parameters, and a join point with the values
where a jump to it happens and any values of its parameters. The alternative of `cases` for
`Bool.true` or `Bool.false` is taken only if the discriminant has that value, and any other one may
be taken.
-/
inductive Run (S : Nat) (l : Lookup) : Env → Code .pure → Event → Prop
  | let_here : Run S l ρ (.let decl k) (.bind decl.fvarId ρ)
  | let_next : Binds S l ρ decl.fvarId v → Run S l (ρ.set decl.fvarId v) k e →
    Run S l ρ (.let decl k) e
  | fun_body : BindsAll S l ρ ps.toList ρ' → Run S l ρ' value e →
    Run S l ρ (.fun ⟨f, n, ps, ty, value⟩ k h) e
  | fun_next : Binds S l ρ f .other → Run S l (ρ.set f .other) k e →
    Run S l ρ (.fun ⟨f, n, ps, ty, value⟩ k h) e
  | jp_next : Run S l ρ k e → Run S l ρ (.jp ⟨j, n, ps, ty, value⟩ k) e
  | jp_body : Run S l ρ k (.jump j ρ₁) → BindsAll S l ρ₁ ps.toList ρ₂ → Run S l ρ₂ value e →
    Run S l ρ (.jp ⟨j, n, ps, ty, value⟩ k) e
  | jmp : Run S l ρ (.jmp j args) (.jump j ρ)
  | alt : .alt ctorName ps k h ∈ alts →
    (ctorName = ``Bool.true → ρ discr = some (.bool true)) →
    (ctorName = ``Bool.false → ρ discr = some (.bool false)) →
    BindsAll S l ρ ps.toList ρ' → Run S l ρ' k e → Run S l ρ (.cases ⟨t, r, discr, alts⟩) e
  | default : .default k ∈ alts → Run S l ρ k e → Run S l ρ (.cases ⟨t, r, discr, alts⟩) e

/-- The values of the atoms where the variables have the values `ρ`. -/
def vOf (S : Nat) (ρ : Env) : Atom → Nat
  | .var x => match ρ x with
    | some (.nat n) => n
    | _ => 0
  | .size arr => match ρ arr with
    | some (.array n) => n
    | _ => 0
  | .scalarBound => S

/-- The values `ρ` agree with the local context, as `Binds` requires. -/
structure Inv (S : Nat) (l : Lookup) (ρ : Env) : Prop where
  size_lt : ∀ x n, ρ x = some (.array n) → n < S
  nat : ∀ x w, ρ x = some w → l.isNat x = true → ∃ n, w = .nat n
  spec : ∀ x w e, ρ x = some w → l.value? x = some e → Spec S ρ e w

/-- `f` holds where the variables have the values `ρ`. -/
def FactHolds (ρ : Env) (f : Fact) : Prop :=
  ρ f.discr = some (.bool f.value)

/-- The variables and arrays of `i` are bound in `ρ`, so that `i` keeps its meaning in extensions. -/
def Fixed (ρ : Env) (i : Ineq) : Prop :=
  ∀ t ∈ i.lhs.terms, ∀ x, (t.1 = .var x ∨ t.1 = .size x) → ∃ w, ρ x = some w

/-! ## Extending the values -/

theorem Env.Le.refl (ρ : Env) : ρ.Le ρ := fun _ _ h => h

theorem Env.Le.trans {ρ₁ ρ₂ ρ₃ : Env} (h₁ : ρ₁.Le ρ₂) (h₂ : ρ₂.Le ρ₃) : ρ₁.Le ρ₃ :=
  fun x v h => h₂ x v (h₁ x v h)

theorem Env.set_eq {ρ : Env} {x y : FVarId} {v w : Val} (h : ρ.set x v y = some w) :
    (y = x ∧ w = v) ∨ (y ≠ x ∧ ρ y = some w) := by
  simp only [Env.set] at h
  split at h
  · rename_i hyx
    exact .inl ⟨eq_of_beq hyx, (Option.some.inj h).symm⟩
  · rename_i hyx
    exact .inr ⟨fun e => hyx (by simp [e]), h⟩

theorem Env.set_self (ρ : Env) (x : FVarId) (v : Val) : ρ.set x v x = some v := by
  simp [Env.set]

theorem Env.le_set {ρ : Env} {x : FVarId} (h : ρ x = none) (v : Val) : ρ.Le (ρ.set x v) := by
  intro y w hy
  simp only [Env.set]
  split
  · rename_i hyx
    rw [eq_of_beq hyx, h] at hy
    cases hy
  · exact hy

theorem Binds.le {S : Nat} {l : Lookup} {ρ : Env} {x : FVarId} {v : Val} (hb : Binds S l ρ x v) :
    ρ.Le (ρ.set x v) :=
  Env.le_set hb.fresh v

theorem Inv.set {S : Nat} {l : Lookup} {ρ : Env} {x : FVarId} {v : Val} (hinv : Inv S l ρ)
    (hb : Binds S l ρ x v) : Inv S l (ρ.set x v) := by
  have hle := Env.le_set hb.fresh v
  refine ⟨?_, ?_, ?_⟩
  · intro y n hy
    rcases Env.set_eq hy with ⟨-, rfl⟩ | ⟨-, hy⟩
    · exact hb.size_lt n rfl
    · exact hinv.size_lt y n hy
  · intro y w hy hn
    rcases Env.set_eq hy with ⟨rfl, rfl⟩ | ⟨-, hy⟩
    · exact hb.nat hn
    · exact hinv.nat y w hy hn
  · intro y w e hy he
    rcases Env.set_eq hy with ⟨rfl, rfl⟩ | ⟨-, hy⟩
    · exact spec_mono hle (hb.spec e he)
    · exact spec_mono hle (hinv.spec y w e hy he)

theorem BindsAll.le_inv {S : Nat} {l : Lookup} {ρ ρ' : Env} {ps : List (Param .pure)}
    (h : BindsAll S l ρ ps ρ') : Inv S l ρ → ρ.Le ρ' ∧ Inv S l ρ' := by
  induction h with
  | nil => exact fun hinv => ⟨Env.Le.refl _, hinv⟩
  | cons hb _ ih =>
    intro hinv
    have ⟨hle, hinv'⟩ := ih (hinv.set hb)
    exact ⟨(Env.le_set hb.fresh _).trans hle, hinv'⟩

theorem Run.le_inv {S : Nat} {l : Lookup} {ρ : Env} {code : Code .pure} {e : Event}
    (h : Run S l ρ code e) : Inv S l ρ → ρ.Le e.env ∧ Inv S l e.env := by
  induction h with
  | let_here | jmp => exact fun hinv => ⟨Env.Le.refl _, hinv⟩
  | let_next hb _ ih | fun_next hb _ ih =>
    intro hinv
    have ⟨hle, hinv'⟩ := ih (hinv.set hb)
    exact ⟨(Env.le_set hb.fresh _).trans hle, hinv'⟩
  | fun_body hb _ ih | alt _ _ _ hb _ ih =>
    intro hinv
    have ⟨hle, hinv'⟩ := hb.le_inv hinv
    have ⟨hle', hinv''⟩ := ih hinv'
    exact ⟨hle.trans hle', hinv''⟩
  | jp_next _ ih | default _ _ ih => exact ih
  | jp_body _ hb _ ih₁ ih₂ =>
    intro hinv
    have ⟨hle₁, hinv₁⟩ := ih₁ hinv
    have ⟨hle₂, hinv₂⟩ := hb.le_inv hinv₁
    have ⟨hle₃, hinv₃⟩ := ih₂ hinv₂
    exact ⟨hle₁.trans (hle₂.trans hle₃), hinv₃⟩

theorem vOf_eq {S : Nat} {ρ ρ' : Env} (hle : ρ.Le ρ') (a : Atom)
    (ha : ∀ x, (a = .var x ∨ a = .size x) → ∃ w, ρ x = some w) : vOf S ρ' a = vOf S ρ a := by
  cases a with
  | var x =>
    obtain ⟨w, hw⟩ := ha x (.inl rfl)
    simp only [vOf, hw, hle _ _ hw]
  | size x =>
    obtain ⟨w, hw⟩ := ha x (.inr rfl)
    simp only [vOf, hw, hle _ _ hw]
  | scalarBound => rfl

theorem entry_mono {S : Nat} {ρ ρ' : Env} (hle : ρ.Le ρ') {i : Ineq}
    (h : Holds (vOf S ρ) i ∧ Fixed ρ i) : Holds (vOf S ρ') i ∧ Fixed ρ' i := by
  obtain ⟨hh, hf⟩ := h
  refine ⟨?_, fun t ht x hx => ?_⟩
  · have : eval (vOf S ρ') i.lhs = eval (vOf S ρ) i.lhs := by
      unfold eval
      congr 2
      apply List.map_congr_left
      intro t ht
      rw [vOf_eq hle t.1 (hf t (Array.mem_toList_iff.1 ht))]
    unfold Holds
    rw [this]
    exact hh
  · obtain ⟨w, hw⟩ := hf t ht x hx
    exact ⟨w, hle _ _ hw⟩

theorem runtime_vOf {S : Nat} {l : Lookup} {ρ : Env} (hS : 2 ^ 31 ≤ S) (hinv : Inv S l ρ) :
    Runtime (vOf S ρ) where
  size_lt arr := by
    simp only [vOf]
    split
    · rename_i n h
      exact hinv.size_lt arr n h
    · have : 0 < 2 ^ 31 := by decide
      omega
  le_scalarBound := hS

/-! ## Linear terms and facts -/

theorem natLit_spec {S : Nat} {l : Lookup} {ρ : Env} (hinv : Inv S l ρ) {a : FVarId} {m k : Nat}
    (ha : ρ a = some (.nat m)) (h : l.natLit? a = some k) : m = k := by
  unfold Lookup.natLit? at h
  split at h
  · rename_i n hv
    cases h
    have := hinv.spec _ _ _ ha hv
    simp only [Spec] at this
    exact Val.nat.inj this
  · cases h

/-- `linearize` is correct: the linear term of a `Nat` variable has the value of the variable. -/
theorem linearize_eval {S : Nat} {l : Lookup} {ρ : Env} (hinv : Inv S l ρ) :
    ∀ fuel x n, ρ x = some (.nat n) → eval (vOf S ρ) (l.linearizeWith fuel x) = n := by
  intro fuel
  induction fuel with
  | zero => intro x n hx; simp [Lookup.linearizeWith, eval_atom, vOf, hx]
  | succ fuel ih =>
    intro x n hx
    have hatom : eval (vOf S ρ) (.atom (.var x)) = n := by simp [eval_atom, vOf, hx]
    simp only [Lookup.linearizeWith]
    split
    · rename_i k hv
      have := hinv.spec _ _ _ hx hv
      simp only [Spec] at this
      cases this
      exact eval_ofNat _ _
    · rename_i y args hv
      split
      · rename_i hargs
        have := hinv.spec _ _ _ hx hv
        simp only [Spec] at this
        exact ih y n (this (by simpa using hargs))
      · exact hatom
    · rename_i fn us args hv
      have hs := hinv.spec _ _ _ hx hv
      simp only [Spec] at hs
      generalize args.toList = L at hs ⊢
      split
      · obtain ⟨m, k, ha, hb, hv⟩ := hs
        cases hv
        rw [eval_add, ih _ _ ha, ih _ _ hb]
        simp
      · obtain ⟨m, k, ha, hb, hv⟩ := hs
        cases hv
        split
        · rename_i c hc
          rw [eval_mul, ih _ _ hb, natLit_spec hinv ha hc]
          simp
        · split
          · rename_i c hc
            rw [eval_mul, ih _ _ ha, natLit_spec hinv hb hc]
            simp [Int.mul_comm]
          · exact hatom
      · obtain ⟨k, ha, hv⟩ := hs
        cases hv
        simp [eval_atom, vOf, ha]
      · obtain ⟨k, ha, hv⟩ := hs
        cases hv
        simp [eval_atom, vOf, ha]
      · exact hatom
    · exact hatom

theorem linearize_eval' {S : Nat} {l : Lookup} {ρ : Env} (hinv : Inv S l ρ) {x : FVarId} {n : Nat}
    (hx : ρ x = some (.nat n)) : eval (vOf S ρ) (l.linearize x) = n :=
  linearize_eval hinv _ x n hx

/-- The linear term of any variable is not negative, as its atoms are `Nat`s. -/
theorem linearize_nonneg {S : Nat} {l : Lookup} {ρ : Env} :
    ∀ fuel x, 0 ≤ eval (vOf S ρ) (l.linearizeWith fuel x) := by
  intro fuel
  induction fuel with
  | zero => intro x; simp [Lookup.linearizeWith, eval_atom]
  | succ fuel ih =>
    intro x
    have hatom : 0 ≤ eval (vOf S ρ) (.atom (.var x)) := by simp [eval_atom]
    simp only [Lookup.linearizeWith]
    split
    · rw [eval_ofNat]; omega
    · split
      · exact ih _
      · exact hatom
    · rename_i fn us args hv
      generalize args.toList = L
      split
      · rw [eval_add]; exact Int.add_nonneg (ih _) (ih _)
      · split
        · rw [eval_mul]; exact Int.mul_nonneg (by omega) (ih _)
        · split
          · rw [eval_mul]; exact Int.mul_nonneg (by omega) (ih _)
          · exact hatom
      · rw [eval_atom]; omega
      · rw [eval_atom]; omega
      · exact hatom
    · exact hatom

/-- The facts about truncated subtractions hold. -/
theorem subFact_holds {S : Nat} {l : Lookup} {ρ : Env} (hinv : Inv S l ρ) {a : Atom} {i : Ineq}
    (h : l.subFact? a = some i) : Holds (vOf S ρ) i := by
  unfold Lookup.subFact? at h
  split at h
  · rename_i x
    split at h
    · rename_i us args hv
      split at h
      · rename_i y z hargs
        cases h
        rw [holds_le, eval_atom]
        simp only [vOf]
        split
        · rename_i n hx
          have hs := hinv.spec _ _ _ hx hv
          simp only [Spec, hargs] at hs
          obtain ⟨m, k, hy, -, hn⟩ := hs
          cases hn
          rw [linearize_eval' hinv hy]
          omega
        · have := linearize_nonneg (S := S) (ρ := ρ) (l := l) l.depth y
          simp only [Lookup.linearize]
          omega
      · simp at h
    · simp at h
  · simp at h

theorem subFacts_holds {S : Nat} {l : Lookup} {ρ : Env} (hinv : Inv S l ρ) :
    ∀ fuel seen ineqs, ∀ i ∈ l.subFacts fuel seen ineqs, Holds (vOf S ρ) i := by
  intro fuel
  induction fuel with
  | zero => intro _ _ i hi; simp [Lookup.subFacts] at hi
  | succ fuel ih =>
    intro seen ineqs i hi
    unfold Lookup.subFacts at hi
    dsimp only at hi
    split at hi
    · simp at hi
    · rcases Array.mem_append.1 hi with hi | hi
      · obtain ⟨a, -, ha⟩ := Array.mem_filterMap.1 hi
        exact subFact_holds hinv ha
      · exact ih _ _ i hi

/-- The inequalities of a fact that holds hold. -/
theorem toIneqs_holds {S : Nat} {l : Lookup} {ρ : Env} (hinv : Inv S l ρ) {f : Fact}
    (hf : FactHolds ρ f) : ∀ i ∈ f.toIneqs l, Holds (vOf S ρ) i := by
  obtain ⟨discr, value⟩ := f
  simp only [FactHolds] at hf
  unfold Fact.toIneqs
  dsimp only
  split
  · rename_i fn us args hv
    have hs := hinv.spec _ _ _ hf hv
    simp only [Spec] at hs
    generalize args.toList = L at hs ⊢
    split
    · obtain ⟨m, k, ha, hb, hv⟩ := hs
      intro i hi
      simp only [List.mem_toArray, List.mem_singleton] at hi
      subst hi
      have hv := of_decide_eq_true (Val.bool.inj hv).symm
      rw [holds_lt, linearize_eval' hinv ha, linearize_eval' hinv hb]
      omega
    · obtain ⟨m, k, ha, hb, hv⟩ := hs
      intro i hi
      simp only [List.mem_toArray, List.mem_singleton] at hi
      subst hi
      have hv := of_decide_eq_false (Val.bool.inj hv).symm
      rw [holds_le, linearize_eval' hinv ha, linearize_eval' hinv hb]
      omega
    · obtain ⟨m, k, ha, hb, hv⟩ := hs
      intro i hi
      simp only [List.mem_toArray, List.mem_singleton] at hi
      subst hi
      have hv := of_decide_eq_true (Val.bool.inj hv).symm
      rw [holds_le, linearize_eval' hinv ha, linearize_eval' hinv hb]
      omega
    · obtain ⟨m, k, ha, hb, hv⟩ := hs
      intro i hi
      simp only [List.mem_toArray, List.mem_singleton] at hi
      subst hi
      have hv := of_decide_eq_false (Val.bool.inj hv).symm
      rw [holds_lt, linearize_eval' hinv ha, linearize_eval' hinv hb]
      omega
    · obtain ⟨m, k, ha, hb, hv⟩ := hs
      intro i hi
      have hv := of_decide_eq_true (Val.bool.inj hv).symm
      simp only [List.mem_toArray, List.mem_cons, List.not_mem_nil, or_false] at hi
      rcases hi with rfl | rfl
      · rw [holds_le, linearize_eval' hinv ha, linearize_eval' hinv hb]
        omega
      · rw [holds_le, linearize_eval' hinv ha, linearize_eval' hinv hb]
        omega
    · obtain ⟨m, k, ha, hb, hv⟩ := hs
      have hv := of_decide_eq_false (Val.bool.inj hv).symm
      intro i hi
      split at hi
      · rename_i h0
        have := natLit_spec hinv hb h0
        simp only [List.mem_toArray, List.mem_singleton] at hi
        subst hi
        rw [holds_le, eval_one, linearize_eval' hinv ha]
        omega
      · split at hi
        · rename_i _ h0
          have := natLit_spec hinv ha h0
          simp only [List.mem_toArray, List.mem_singleton] at hi
          subst hi
          rw [holds_le, eval_one, linearize_eval' hinv hb]
          omega
        · simp at hi
    · rename_i x
      split
      · rename_i hnat
        obtain ⟨w, hw, hv⟩ := hs
        obtain ⟨n, rfl⟩ := hinv.nat x w hw hnat
        have hv := hv n rfl
        intro i hi
        simp only [List.mem_toArray, List.mem_singleton] at hi
        subst hi
        cases value
        · have hv := of_decide_eq_false (Val.bool.inj hv).symm
          simp only [Bool.false_eq_true, ite_false]
          rw [holds_le, linearize_eval' hinv hw, scalarBound, eval_atom]
          simp only [vOf]
          omega
        · have hv := of_decide_eq_true (Val.bool.inj hv).symm
          simp only [ite_true]
          rw [holds_lt, linearize_eval' hinv hw, scalarBound, eval_atom]
          simp only [vOf]
          omega
      · simp
    · simp
  · simp

theorem mem_known {l : Lookup} {facts : List Fact} {init : Array Ineq} {i : Ineq}
    (h : i ∈ facts.foldl (init := init) fun known f => known ++ f.toIneqs l) :
    i ∈ init ∨ ∃ f ∈ facts, i ∈ f.toIneqs l := by
  induction facts generalizing init with
  | nil => exact .inl h
  | cons f fs ih =>
    rcases ih h with h | ⟨g, hg, hi⟩
    · rw [Array.mem_append] at h
      rcases h with h | h
      · exact .inl h
      · exact .inr ⟨f, List.mem_cons_self, h⟩
    · exact .inr ⟨g, List.mem_cons_of_mem _ hg, hi⟩

theorem mem_of_mem_intersect {factss : Array (List Fact)} {F : List Fact} {f : Fact}
    (hF : F ∈ factss) (hf : f ∈ intersect factss) : f ∈ F := by
  unfold intersect at hf
  split at hf
  · simp at hf
  · simp only [List.mem_filter, Array.all_eq_true_iff_forall_mem, List.contains_iff_mem] at hf
    exact hf.2 F hF

theorem ctorFacts_holds {ρ : Env} {discr : FVarId} {c : Name}
    (ht : c = ``Bool.true → ρ discr = some (.bool true))
    (hf : c = ``Bool.false → ρ discr = some (.bool false)) :
    ∀ f ∈ ctorFacts discr c, FactHolds ρ f := by
  unfold ctorFacts
  split
  · rename_i h
    intro f hf'
    simp only [List.mem_singleton] at hf'
    subst hf'
    exact ht (eq_of_beq h)
  · split
    · rename_i h
      intro f hf'
      simp only [List.mem_singleton] at hf'
      subst hf'
      exact hf (eq_of_beq h)
    · simp

/-! ## The state of the checker -/

/-- `s'` has the failures and the facts at the jumps of `s`. -/
def StateLe (s s' : State) : Prop :=
  (∀ d ∈ s.failed, d ∈ s'.failed) ∧ ∀ j F, F ∈ s.jumps.getD j #[] → F ∈ s'.jumps.getD j #[]

theorem StateLe.refl (s : State) : StateLe s s :=
  ⟨fun _ h => h, fun _ _ h => h⟩

theorem StateLe.trans {s₁ s₂ s₃ : State} (h₁ : StateLe s₁ s₂) (h₂ : StateLe s₂ s₃) :
    StateLe s₁ s₃ :=
  ⟨fun d h => h₂.1 d (h₁.1 d h), fun j F h => h₂.2 j F (h₁.2 j F h)⟩

theorem foldl_le {α : Type} (as : List α) (g : State → α → State)
    (hg : ∀ s a, a ∈ as → StateLe s (g s a)) (s : State) : StateLe s (as.foldl g s) := by
  induction as generalizing s with
  | nil => exact StateLe.refl s
  | cons a as ih =>
    exact (hg s a List.mem_cons_self).trans
      (ih (fun s b hb => hg s b (List.mem_cons_of_mem _ hb)) _)

/-- The checker only adds failures and facts at jumps. -/
theorem checkCode_le (l : Lookup) (claims : Claims) (entry : Array Ineq) (code : Code .pure) :
    ∀ facts s, StateLe s (checkCode l claims entry code facts s) := by
  refine checkCode.induct l claims entry
    (motive := fun code _ _ => ∀ facts s, StateLe s (checkCode l claims entry code facts s))
    ?_ ?_ ?_ ?_ ?_ ?_ ?_ code [] {}
  · intro _ _ decl k _ ih facts s
    rw [checkCode]
    dsimp only
    refine StateLe.trans ?_ (ih _ _)
    split
    · split
      · exact StateLe.refl s
      · exact ⟨fun d hd => Array.mem_push_of_mem _ hd, fun _ _ h => h⟩
    · exact StateLe.refl s
  · intro _ _ _ _ _ _ _ _ _ ihv ihk facts s
    rw [checkCode]
    exact (ihv _ _).trans (ihk _ _)
  · intro _ _ _ _ _ _ _ _ _ ihk ihv facts s
    rw [checkCode]
    exact (ihk _ _).trans (ihv _ _)
  · intro _ _ j _ facts s
    rw [checkCode]
    refine ⟨fun d hd => hd, fun j' F hF => ?_⟩
    simp only [Std.HashMap.getD_insert]
    split
    · rename_i h
      rw [← eq_of_beq h] at hF
      exact Array.mem_push_of_mem _ hF
    · exact hF
  · intro _ _ _ _ discr alts ihalt ihdef facts s
    rw [checkCode, ← Array.foldl_toList]
    apply foldl_le
    intro s x _
    obtain ⟨alt, h⟩ := x
    cases alt with
    | alt c ps k h' => exact ihalt {} c ps k h' h _ _
    | default k => exact ihdef {} k h _ _
    | ctorAlt _ _ h' => cases h'
  · intro _ _ _ facts s
    rw [checkCode]
    exact StateLe.refl s
  · intro _ _ _ facts s
    rw [checkCode]
    exact StateLe.refl s

/-! ## Soundness -/

/-- What the final state `s` of the checker shows about an event. -/
def Result (S : Nat) (claims : Claims) (s : State) : Event → Prop
  | .bind x ρ => (∀ d ∈ s.failed, d.1.fvarId ≠ x) →
    ∀ cs, claims[x]? = some cs → ∀ c ∈ cs, Holds (vOf S ρ) c
  | .jump j ρ => ∃ F ∈ s.jumps.getD j #[], ∀ f ∈ F, FactHolds ρ f

theorem Result.mono {S : Nat} {claims : Claims} {s s' : State} {e : Event}
    (h : Result S claims s e) (hle : StateLe s s') : Result S claims s' e := by
  cases e with
  | bind x ρ => exact fun hnf => h fun d hd => hnf d (hle.1 d hd)
  | jump j ρ =>
    obtain ⟨F, hF, hh⟩ := h
    exact ⟨F, hle.2 j F hF, hh⟩

/--
The main lemma: if `e` can happen when `code` runs where the variables have values `ρ` that agree
with the local context and satisfy `entry` and `facts`, then the final state of the checker shows
the claims at a binding that it does not report as failed, and records facts that hold at a jump.
-/
theorem checkCode_run {S : Nat} {l : Lookup} {claims : Claims} {entry : Array Ineq}
    (hS : 2 ^ 31 ≤ S) {ρ : Env} {code : Code .pure} {e : Event} (hrun : Run S l ρ code e) :
    ∀ facts s, Inv S l ρ → (∀ i ∈ entry, Holds (vOf S ρ) i ∧ Fixed ρ i) →
      (∀ f ∈ facts, FactHolds ρ f) → Result S claims (checkCode l claims entry code facts s) e := by
  induction hrun with
  | @let_here ρ decl k =>
    intro facts s hinv hentry hfacts
    rw [checkCode]
    dsimp only
    intro hnf cs hcs c hc
    simp only [hcs] at hnf
    split at hnf
    · rename_i hu
      generalize hK : facts.foldl (init := entry) (fun known f => known ++ f.toIneqs l) = K at hu
      have hall : ∀ c ∈ cs, proves (K ++ l.subFacts l.depth {} (K ++ cs)) c = true := by
        simpa [Array.isEmpty_iff, Array.filter_eq_empty_iff] using hu
      refine proves_sound _ c (hall c hc) _ (runtime_vOf hS hinv) fun i hi => ?_
      rcases Array.mem_append.1 hi with hi | hi
      · rw [← hK] at hi
        rcases mem_known hi with hi | ⟨f, hf, hi⟩
        · exact (hentry i hi).1
        · exact toIneqs_holds hinv (hfacts f hf) i hi
      · exact subFacts_holds hinv _ _ _ i hi
    · exact absurd rfl (hnf _ ((checkCode_le l claims entry k facts _).1 _ (Array.mem_push_self)))
  | let_next hb _ ih =>
    intro facts s hinv hentry hfacts
    rw [checkCode]
    have hle := hb.le
    exact ih _ _ (hinv.set hb) (fun i hi => entry_mono hle (hentry i hi))
      (fun f hf => hle _ _ (hfacts f hf))
  | fun_body hb _ ih =>
    intro facts s hinv hentry hfacts
    rw [checkCode]
    have ⟨hle, hinv'⟩ := hb.le_inv hinv
    exact (ih facts s hinv' (fun i hi => entry_mono hle (hentry i hi))
      (fun f hf => hle _ _ (hfacts f hf))).mono (checkCode_le _ _ _ _ _ _)
  | fun_next hb _ ih =>
    intro facts s hinv hentry hfacts
    rw [checkCode]
    have hle := hb.le
    exact ih _ _ (hinv.set hb) (fun i hi => entry_mono hle (hentry i hi))
      (fun f hf => hle _ _ (hfacts f hf))
  | jp_next _ ih =>
    intro facts s hinv hentry hfacts
    rw [checkCode]
    exact (ih facts s hinv hentry hfacts).mono (checkCode_le _ _ _ _ _ _)
  | jp_body hk hb _ ihk ihv =>
    intro facts s hinv hentry hfacts
    rw [checkCode]
    dsimp only
    obtain ⟨F, hF, hFh⟩ := ihk facts s hinv hentry hfacts
    have ⟨hle₁, hinv₁⟩ := hk.le_inv hinv
    have ⟨hle₂, hinv₂⟩ := hb.le_inv hinv₁
    refine ihv _ _ hinv₂ (fun i hi => entry_mono (hle₁.trans hle₂) (hentry i hi)) fun f hf => ?_
    rcases List.mem_append.1 hf with hf | hf
    · exact (hle₁.trans hle₂) _ _ (hfacts f hf)
    · exact hle₂ _ _ (hFh f (mem_of_mem_intersect hF hf))
  | jmp =>
    intro facts s _ _ hfacts
    rw [checkCode]
    exact ⟨facts, by simp [Std.HashMap.getD_insert_self], hfacts⟩
  | alt hmem htrue hfalse hb _ ih =>
    intro facts s hinv hentry hfacts
    rw [checkCode, ← Array.foldl_toList]
    obtain ⟨xs, ys, hsplit⟩ :=
      List.append_of_mem (Array.mem_toList_iff.2 (Array.mem_attach _ ⟨_, hmem⟩))
    rw [hsplit, List.foldl_append, List.foldl_cons]
    refine Result.mono ?_ (foldl_le _ _ ?_ _)
    · have ⟨hle, hinv'⟩ := hb.le_inv hinv
      exact ih _ _ hinv' (fun i hi => entry_mono hle (hentry i hi)) fun f hf => by
        rcases List.mem_append.1 hf with hf | hf
        · exact hle _ _ (ctorFacts_holds htrue hfalse f hf)
        · exact hle _ _ (hfacts f hf)
    · intro s x _
      obtain ⟨alt, h⟩ := x
      cases alt with
      | alt => exact checkCode_le _ _ _ _ _ _
      | default => exact checkCode_le _ _ _ _ _ _
      | ctorAlt _ _ h' => cases h'
  | default hmem _ ih =>
    intro facts s hinv hentry hfacts
    rw [checkCode, ← Array.foldl_toList]
    obtain ⟨xs, ys, hsplit⟩ :=
      List.append_of_mem (Array.mem_toList_iff.2 (Array.mem_attach _ ⟨_, hmem⟩))
    rw [hsplit, List.foldl_append, List.foldl_cons]
    refine Result.mono ?_ (foldl_le _ _ ?_ _)
    · exact ih _ _ hinv hentry hfacts
    · intro s x _
      obtain ⟨alt, h⟩ := x
      cases alt with
      | alt => exact checkCode_le _ _ _ _ _ _
      | default => exact checkCode_le _ _ _ _ _ _
      | ctorAlt _ _ h' => cases h'

/--
`checkCode` is sound: in every execution of `code` that starts where the variables have values `ρ`
that agree with the local context and satisfy `entry`, the claims at each binding that `checkCode`
does not report as failed hold where the binding is reached.
-/
theorem checkCode_sound {S : Nat} {l : Lookup} {claims : Claims} {entry : Array Ineq}
    {code : Code .pure} (hS : 2 ^ 31 ≤ S) {ρ ρ' : Env} (hinv : Inv S l ρ)
    (hentry : ∀ i ∈ entry, Holds (vOf S ρ) i ∧ Fixed ρ i) {x : FVarId}
    (hrun : Run S l ρ code (.bind x ρ'))
    (hx : ∀ d ∈ (checkCode l claims entry code [] {}).failed, d.1.fvarId ≠ x)
    {cs : Array Ineq} (hcs : claims[x]? = some cs) : ∀ c ∈ cs, Holds (vOf S ρ') c :=
  checkCode_run hS hrun [] {} hinv hentry (by simp) hx cs hcs

/--
The claims mean what they say: for example, a claim `i < arr.size` holds where the variables have the
values `ρ` only if the value of `i` is less than the size of `arr`.
-/
theorem lt_size_of_holds {S : Nat} {l : Lookup} {ρ : Env} (hinv : Inv S l ρ) {i arr : FVarId}
    {n m : Nat} (hi : ρ i = some (.nat n)) (harr : ρ arr = some (.array m))
    (h : Holds (vOf S ρ) (.lt (l.linearize i) (.atom (.size arr)))) : n < m := by
  rw [holds_lt, linearize_eval' hinv hi, eval_atom] at h
  simp only [vOf, harr] at h
  omega

end ValidateClaimsSpec.CheckCode
