module
public import Lean.Expr
import all Lean.Expr

/-!
`ReflBEq` and `LawfulBEq` for `Lean.FVarId`, shared by the proofs about the compiler and about
discrimination trees.
-/

public section

deriving instance ReflBEq, LawfulBEq for Lean.FVarId

end
