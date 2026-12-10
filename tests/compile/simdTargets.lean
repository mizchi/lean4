/-!
Checks which C functions the C backend compiles for the processor feature of a token parameter
(see `cpuFeatureTokens`). `simdTargets.lean.after.sh` checks that the functions that take the token
and their arity-reduced and boxed variants carry the feature, and that the closed terms and lifted
lambdas, which other functions share and the module may initialize, do not.
-/

namespace Simd

/-- Stands in for the AVX2 token of the SIMD prototype, which recognizes it by its name. -/
structure Avx2 where
  private mk ::

end Simd

open Simd

/-- Shares its closed term with `withoutToken`. -/
@[noinline] def withToken (s : String) (_ : Avx2) : Bool :=
  s == String.ofList (List.replicate 40 'a') ++ "b"

@[noinline] def withoutToken (s : String) : Bool :=
  s == String.ofList (List.replicate 40 'a') ++ "b"

/-- Returns lifted lambdas. -/
@[noinline] def adders (n : Nat) (_ : Avx2) : List (Nat → Nat) :=
  [fun i => i * n + 1, fun i => i + n]

def main : IO Unit := do
  IO.println (withoutToken (String.ofList (List.replicate 40 'a') ++ "b"))
  IO.println (withoutToken "b")
