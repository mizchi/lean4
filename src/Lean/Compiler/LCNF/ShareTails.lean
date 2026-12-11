/-
Copyright (c) 2026 mizchi. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: mizchi
-/
module

prelude
public import Lean.Compiler.LCNF.PassManager
import Lean.Compiler.LCNF.FVarUtil
import Lean.Compiler.LCNF.InferType

public section

namespace Lean.Compiler.LCNF

/-!
# Sharing the ends of branches

Branches of a `cases` that end in the same code share it in a join point:
```
cases c
| true => let y := x + 1; let z := f y; return z
| false => cases d
  | true => let u := x + 1; let v := f u; return v
  | false => ...
```
becomes
```
jp _jp.1 := let y := x + 1; let z := f y; return z
cases c
| true => jmp _jp.1
| false => cases d
  | true => jmp _jp.1
  | false => ...
```
The ends compared are the declarations a branch ends in, up to the names of the variables they bind,
and its `return` or `jmp`. `simp` inlines small join points into every jump, which, for example,
copies the call to the slow path of a narrowed loop into each of the checks of its entry point
(`narrowLoopCounters`).

The join point is placed before the outermost `cases` whose branches end in the same code, provided
that code uses no variable bound between the two. Since every declaration is used, the code that
follows a declaration of a branch uses it, so a branch shares its end with others only as a whole.
Ends without a call are not shared, nor are ends with a constructor application, so that
`insertResetReuse` can still reuse memory in each branch.
-/

namespace ShareTails

/--
The end of a branch: `let x₀ := v₀; ...; let xₙ := vₙ; jmp target args`, or `return y` if
`target` is `none` and `args` is `#[y]`. The `xᵢ` are replaced by `placeholder i`.
-/
structure Tail where
  values : Array (LetValue .pure)
  target : Option FVarId
  args : Array (Arg .pure)
  deriving BEq, Hashable

def placeholder (i : Nat) : FVarId := ⟨.num `_shareTails i⟩

/-- The tail made of `lets` and `k`, or `none` if `k` is not a `return` or `jmp`. -/
def Tail.of? (lets : Array (LetDecl .pure)) (k : Code .pure) : CompilerM (Option Tail) := do
  let mut rename : Std.HashMap FVarId FVarId := {}
  let mut values := #[]
  for decl in lets do
    let r := rename
    values := values.push (← decl.value.mapFVarM fun x => return r.getD x x)
    rename := rename.insert decl.fvarId (placeholder rename.size)
  let r := rename
  match k with
  | .return y => return some { values, target := none, args := #[.fvar (r.getD y y)] }
  | .jmp target args =>
    return some { values, target, args := ← args.mapM (·.mapFVarM fun x => return r.getD x x) }
  | _ => return none

/--
Whether sharing `tail` can save code: it calls a function, and it applies no constructor, whose
memory `insertResetReuse` may take from a value the branch no longer uses.
-/
def Tail.isShareable (env : Environment) (tail : Tail) : Bool :=
  tail.values.any (fun | .const .. | .fvar .. => true | _ => false) &&
    tail.values.all fun
      | .const fn .. => !env.isConstructor fn
      | _ => true

/-- Whether `tail` uses a variable satisfying `p` other than its own. -/
def Tail.anyFVar (p : FVarId → Bool) (tail : Tail) : Bool :=
  tail.target.any p || tail.values.any (LCNF.anyFVar p) || tail.args.any (LCNF.anyFVar p)

/-- The declarations and the `return` or `jmp` ending a branch, and the variables bound before. -/
structure Block where
  lets : Array (LetDecl .pure)
  k : Code .pure
  bound : FVarIdHashSet

/--
The blocks ending the branches of `code`, with the variables bound in `code` before each, looking
into local functions if `inFuns`. Only blocks that end in a `return` or `jmp` and declare something
are returned.
-/
partial def collectBlocks (inFuns : Bool) (code : Code .pure) (bound : FVarIdHashSet := {})
    (lets : Array (LetDecl .pure) := #[]) (acc : Array Block := #[]) : Array Block :=
  match code with
  | .let decl k => collectBlocks inFuns k bound (lets.push decl) acc
  | .return .. | .jmp .. => if lets.isEmpty then acc else acc.push { lets, k := code, bound }
  | .cases c =>
    let bound := lets.foldl (·.insert ·.fvarId) bound
    c.alts.foldl (init := acc) fun acc alt =>
      collectBlocks inFuns alt.getCode (alt.getParams.foldl (·.insert ·.fvarId) bound) #[] acc
  | .jp decl k =>
    let bound := lets.foldl (·.insert ·.fvarId) bound
    let params := decl.params.foldl (·.insert ·.fvarId) bound
    let acc := collectBlocks inFuns decl.value params #[] acc
    collectBlocks inFuns k (bound.insert decl.fvarId) #[] acc
  | .fun decl k =>
    let bound := lets.foldl (·.insert ·.fvarId) bound
    let acc := if inFuns then collectBlocks inFuns decl.value {} #[] acc else acc
    collectBlocks inFuns k (bound.insert decl.fvarId) #[] acc
  | .unreach .. => acc

/--
Replace the blocks starting at the declarations in `jumps` by jumps to the join points, erasing
their declarations unless they moved into the join point.
-/
partial def replaceTails (jumps : Std.HashMap FVarId (FVarId × Bool)) :
    Code .pure → CompilerM (Code .pure)
  | .let decl k => do
    if let some (jp, erase) := jumps[decl.fvarId]? then
      if erase then eraseCode (.let decl k)
      return .jmp jp #[]
    return .let decl (← replaceTails jumps k)
  | .cases c => do
    let alts ← c.alts.mapM fun alt => return alt.updateCode (← replaceTails jumps alt.getCode)
    return .cases (c.updateAlts alts)
  | .jp decl k => do
    let decl ← decl.updateValue (← replaceTails jumps decl.value)
    return .jp decl (← replaceTails jumps k)
  | .fun decl k => return .fun decl (← replaceTails jumps k)
  | code => return code

/--
Let the branches of each `cases` in `code` share the tails satisfying `p` that they have in common.
-/
partial def shareTails (p : Tail → Bool) : Code .pure → CompilerM (Code .pure)
  | .let decl k => return .let decl (← shareTails p k)
  | .fun decl k => do
    let decl ← decl.updateValue (← shareTails p decl.value)
    return .fun decl (← shareTails p k)
  | .jp decl k => do
    let decl ← decl.updateValue (← shareTails p decl.value)
    return .jp decl (← shareTails p k)
  | code@(.cases _) => do
    let env ← getEnv
    let mut tails : Array (Block × Tail) := #[]
    let mut counts : Std.HashMap Tail Nat := {}
    for b in collectBlocks false code do
      let some tail ← Tail.of? b.lets b.k | continue
      if tail.isShareable env && p tail && !tail.anyFVar b.bound.contains then
        tails := tails.push (b, tail)
        counts := counts.alter tail fun n => some (n.getD 0 + 1)
    let mut jps : Std.HashMap Tail FVarId := {}
    let mut shared := #[]
    let mut jumps : Std.HashMap FVarId (FVarId × Bool) := {}
    for (b, tail) in tails do
      if counts.getD tail 0 < 2 then continue
      if let some jp := jps[tail]? then
        jumps := jumps.insert b.lets[0]!.fvarId (jp, true)
      else
        let jpDecl ← mkAuxJpDecl #[] (b.lets.foldr (init := b.k) .let)
        jps := jps.insert tail jpDecl.fvarId
        shared := shared.push jpDecl
        jumps := jumps.insert b.lets[0]!.fvarId (jpDecl.fvarId, false)
    let code ← if jumps.isEmpty then pure code else replaceTails jumps code
    let .cases c := code | unreachable!
    let alts ← c.alts.mapM fun alt => return alt.updateCode (← shareTails p alt.getCode)
    return shared.foldr (init := .cases (c.updateAlts alts)) fun jpDecl k => .jp jpDecl k
  | code => return code

/-- Whether two blocks of `code` end in the same tail, regardless of scopes. -/
def hasRepeatedTail (code : Code .pure) : CompilerM Bool := do
  let mut seen : Std.HashSet Tail := {}
  for b in collectBlocks true code do
    let some tail ← Tail.of? b.lets b.k | continue
    if seen.contains tail then return true
    seen := seen.insert tail
  return false

end ShareTails

open ShareTails

/-- `decl` with the ends of branches shared. -/
def Decl.shareTails (decl : Decl .pure) : CompilerM (Decl .pure) := do
  let .code code := decl.value | return decl
  unless ← hasRepeatedTail code do return decl
  return { decl with value := .code (← ShareTails.shareTails (fun _ => true) code) }

register_builtin_option compiler.shareTails : Bool := {
  defValue := true
  descr    := "(compiler) let branches of `cases` share the code they end in"
}

/-- Let branches share the code they end in. It runs after the last `simp`, which would inline the
join points again. -/
def shareTails : Pass where
  phase := .mono
  phaseOut := .mono
  name := `shareTails
  run := fun decls => do
    unless compiler.shareTails.get (← getOptions) do return decls
    decls.mapM (·.shareTails)

end Lean.Compiler.LCNF
