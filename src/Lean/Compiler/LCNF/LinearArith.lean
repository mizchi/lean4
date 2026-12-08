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
def eliminate (j : Nat) (cs : Array Ineq) : Array Ineq := Id.run do
  let mut rest := #[]
  let mut pos := #[]
  let mut neg := #[]
  for c in cs do
    let a := c.coeffs[j]!
    if a > 0 then pos := pos.push c
    else if a < 0 then neg := neg.push c
    else rest := rest.push c
  for p in pos do
    for n in neg do
      rest := rest.push (Ineq.combine j p n)
  return rest

/--
Whether the inequalities `cs` over `n` variables have no solution in the natural numbers. `false`
means that there may be one.
-/
def unsat (n : Nat) (cs : Array Ineq) (maxIneqs : Nat := 256) : Bool := Id.run do
  let mut cs := cs.map Ineq.normalize
  for i in Array.range n do
    cs := cs.push { coeffs := (Array.replicate n 0).set! i (-1), const := 0 }
  let mut vars := Array.range n
  for _ in Array.range (n + 1) do
    let mut seen : Std.HashSet Ineq := {}
    let mut next := #[]
    for c in cs do
      if c.isConst then
        if c.const > 0 then return true
      else if !seen.contains c then
        seen := seen.insert c
        next := next.push c
    cs := next
    if vars.isEmpty || cs.isEmpty || cs.size > maxIneqs then return false
    -- Eliminate the variable that produces the fewest new inequalities.
    let cost (j : Nat) :=
      (cs.filter (·.coeffs[j]! > 0)).size * (cs.filter (·.coeffs[j]! < 0)).size
    let j := vars.foldl (init := vars[0]!) fun best j => if cost j < cost best then j else best
    vars := vars.erase j
    cs := eliminate j cs
  return false

/-- Whether `facts` imply `goal` in the natural numbers. `false` means that they may not. -/
def implies (n : Nat) (facts : Array Ineq) (goal : Ineq) : Bool :=
  -- The negation of `goal` is `-(∑ coeffs * x) - const + 1 ≤ 0`.
  unsat n (facts.push { coeffs := goal.coeffs.map (- ·), const := 1 - goal.const })

end Lean.Compiler.LCNF.LinearArith
