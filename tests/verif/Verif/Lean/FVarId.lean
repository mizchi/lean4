module
public import Lean.Expr

/-!
`LawfulBEq` for `Lean.FVarId`, whose hand-written `BEq` instance compares the names, so that the
instance cannot be derived.
-/

public instance : LawfulBEq Lean.FVarId where
  eq_of_beq {a b} h := by
    cases a; cases b
    exact congrArg _ (eq_of_beq (α := Lean.Name) h)
  rfl {a} := by cases a; exact beq_self_eq_true (α := Lean.Name) _
