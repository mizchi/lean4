/-!
Checks which C functions the C backend compiles for the processor features of `target_feature`
token parameters. `simdTargets.lean.after.sh` checks that the functions that take a token and their
arity-reduced and boxed variants carry the feature, that the features of several tokens are combined
for each architecture, and that the closed terms and lifted lambdas, which other functions share and
the module may initialize, carry none.
-/

/-- A token of AVX2. -/
@[target_feature x86 "avx2,popcnt"]
structure Avx2 where
  private mk ::

/-- A token of SSSE3. -/
@[target_feature x86 "ssse3"]
structure Ssse3 where
  private mk ::

/-- A token of SVE. -/
@[target_feature aarch64 "+sve"]
structure Sve where
  private mk ::

/-- Shares its closed term with `withoutToken`. -/
@[noinline] def withToken (s : String) (_ : Avx2) : Bool :=
  s == String.ofList (List.replicate 40 'a') ++ "b"

@[noinline] def withoutToken (s : String) : Bool :=
  s == String.ofList (List.replicate 40 'a') ++ "b"

/-- Returns lifted lambdas. -/
@[noinline] def adders (n : Nat) (_ : Avx2) : List (Nat → Nat) :=
  [fun i => i * n + 1, fun i => i + n]

/-- Takes three tokens. -/
@[noinline] def withTokens (n : Nat) (_ : Avx2) (_ : Ssse3) (_ : Sve) : Nat := n * n + 1

def main : IO Unit := do
  IO.println (withoutToken (String.ofList (List.replicate 40 'a') ++ "b"))
  IO.println (withoutToken "b")
