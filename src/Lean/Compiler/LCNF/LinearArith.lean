/-
Copyright (c) 2026 mizchi. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: mizchi
-/
module

prelude
public import Init.Data.Array.Basic
public import Init.Data.Int.DivMod.Basic
public import Init.Data.Hashable
public import Std.Data.HashSet.Basic
import Init.Data.Array.Range
import Init.Data.Nat.Gcd

public section

namespace Lean.Compiler.LCNF.LinearArith
/-!
# A small decision procedure for linear arithmetic over `Nat`

`implies` decides whether linear inequalities over natural numbers imply another one by
Fourier–Motzkin elimination. It is sound but incomplete: it only rounds the constants of single
inequalities, and it gives up when too many inequalities arise. This is enough for the claims of
`ValidateClaims`, which mostly compare sums of a variable and a constant.
-/

/-- The inequality `∑ i, coeffs[i] * x i + const ≤ 0`. -/
structure Ineq where
  coeffs : Array Int
  const : Int
  deriving Inhabited, BEq, Hashable

namespace Ineq

def isConst (c : Ineq) : Bool :=
  c.coeffs.all (· == 0)

/--
Divide by the gcd of the coefficients, rounding the constant up since the variables are integers.
-/
def normalize (c : Ineq) : Ineq :=
  let g := c.coeffs.foldl (init := 0) fun g a => Nat.gcd g a.natAbs
  if g ≤ 1 then c else
    let g : Int := g
    { coeffs := c.coeffs.map (· / g), const := -((-c.const) / g) }

/-- The positive combination of `p` and `n` in which variable `j` cancels. -/
def combine (j : Nat) (p n : Ineq) : Ineq :=
  let a := p.coeffs[j]!
  let b := -n.coeffs[j]!
  normalize {
    coeffs := Array.zipWith (fun x y => b * x + a * y) p.coeffs n.coeffs
    const := b * p.const + a * n.const
  }

end Ineq

/-- Fourier–Motzkin elimination of variable `j`. -/
def eliminate (j : Nat) (cs : Array Ineq) : Array Ineq :=
  let pos := cs.filter (·.coeffs[j]! > 0)
  let neg := cs.filter (·.coeffs[j]! < 0)
  cs.filter (·.coeffs[j]! == 0) ++ pos.flatMap fun p => neg.map (Ineq.combine j p)

/--
The inequalities `cs` without duplicates and without those that have no variables, or `none` if one
of the latter does not hold.
-/
def prune (cs : Array Ineq) : Option (Array Ineq) :=
  if cs.any fun c => c.isConst && c.const > 0 then none else
    -- The inequalities kept so far, and the set of them.
    some (cs.foldl (init := (#[], ({} : Std.HashSet Ineq))) fun acc c =>
      if c.isConst || acc.2.contains c then acc else (acc.1.push c, acc.2.insert c)).1

/-- The inequality `-x i ≤ 0` over `n` variables. -/
def nonneg (n i : Nat) : Ineq :=
  { coeffs := (Array.replicate n 0).set! i (-1), const := 0 }

/--
Whether the inequalities `cs` over `n` variables have no solution in the natural numbers. `false`
means that there may be one.
-/
def unsat (n : Nat) (cs : Array Ineq) (maxIneqs : Nat := 256) : Bool :=
  go (n + 1) (Array.range n) (cs.map Ineq.normalize ++ (Array.range n).map (nonneg n))
where
  /-- Eliminate the variables `vars` from `cs`, giving up after `fuel` steps. -/
  go : Nat → Array Nat → Array Ineq → Bool
    | 0, _, _ => false
    | fuel + 1, vars, cs =>
      match prune cs with
      | none => true
      | some cs =>
        if vars.isEmpty || cs.isEmpty || cs.size > maxIneqs then false else
          -- Eliminate the variable that produces the fewest new inequalities.
          let cost (j : Nat) :=
            (cs.filter (·.coeffs[j]! > 0)).size * (cs.filter (·.coeffs[j]! < 0)).size
          let j := vars.foldl (init := vars[0]!) fun best j =>
            if cost j < cost best then j else best
          go fuel (vars.erase j) (eliminate j cs)

/-- Whether `facts` imply `goal` in the natural numbers. `false` means that they may not. -/
def implies (n : Nat) (facts : Array Ineq) (goal : Ineq) : Bool :=
  -- The negation of `goal` is `-(∑ coeffs * x) - const + 1 ≤ 0`.
  unsat n (facts.push { coeffs := goal.coeffs.map (- ·), const := 1 - goal.const })

end Lean.Compiler.LCNF.LinearArith
