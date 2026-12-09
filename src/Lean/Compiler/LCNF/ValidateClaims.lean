/-
Copyright (c) 2026 mizchi. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: mizchi
-/
module

prelude
public import Lean.Compiler.LCNF.CompilerM
public import Lean.Compiler.Options
public import Lean.Compiler.LCNF.LinearArith
import Lean.Compiler.LCNF.PrettyPrinter

public section

namespace Lean.Compiler.LCNF
/-!
# Checking the claims of passes that remove checks

`coalesceBoundsChecks` and `narrowLoopCounters` remove bounds checks and compute `Nat`s in machine
words where comparisons that dominate the code imply that this is correct. LCNF has no proofs left
that could show this, so these passes state what they rely on as *claims*, linear inequalities
between `Nat`s that must hold where a variable is bound, and undo the transformations whose claims
cannot be shown. This module shows a claim with `LinearArith` from the comparisons that dominate the
binding, which it collects itself, from the facts that a pass assumes on entry to the code, and from
the runtime facts below.

## Runtime facts

Let `w ≥ 32` be the word size. Compiled code relies on the following facts, which are not theorems
of Lean's logic: there, `Array.replicate (2^70) 0` is an array of size `2^70`, so stating them as
axioms would make the logic inconsistent.
* A `Nat` is a scalar, i.e. `isScalarObj` holds for it, if and only if it is less than `2^(w-1)`
  (`LEAN_MAX_SMALL_NAT + 1`): the runtime only represents larger numbers as big numbers.
* The sizes of arrays and byte arrays are scalars: `lean_array_get_size` and `lean_byte_array_size`
  box them, and allocating a larger capacity fails. `lean_array_get` relies on this for indices
  that are not scalars, and `Array.usize` and `Array.forIn'Unsafe` on its consequence
  `size < USize.size`.
* `USize.size = 2^w`.

`narrowArrayIndex` also relies on the second fact: an index that is proved to be smaller than a size
fits in a `USize`.
-/
namespace ValidateClaims

/-- An unknown `Nat` of a claim. -/
inductive Atom where
  | var (fvarId : FVarId)
  /-- The size of the array or byte array `arr`. -/
  | size (arr : FVarId)
  /-- `2^(w-1)`, where `w` is the word size. -/
  | scalarBound
  deriving Inhabited, BEq, Hashable

/-- `∑ c * a + const` for the pairs `(a, c)` in `terms`. -/
structure Linear where
  terms : Array (Atom × Int) := #[]
  const : Int := 0
  deriving Inhabited

namespace Linear

def ofNat (n : Nat) : Linear := { const := n }

def atom (a : Atom) : Linear := { terms := #[(a, 1)] }

instance : Add Linear := ⟨fun x y => { terms := x.terms ++ y.terms, const := x.const + y.const }⟩

instance : HMul Int Linear Linear :=
  ⟨fun k x => { terms := x.terms.map fun (a, c) => (a, k * c), const := k * x.const }⟩

instance : Sub Linear := ⟨fun x y => x + (-1 : Int) * y⟩

instance : OfNat Linear n := ⟨ofNat n⟩

end Linear

def Atom.toMessageData (a : Atom) : CompilerM MessageData := do
  match a with
  | .var x => return m!"{← getBinderName x}"
  | .size arr => return m!"{← getBinderName arr}.size"
  | .scalarBound => return "2^(w-1)"

def Linear.toMessageData (e : Linear) : CompilerM MessageData := do
  let terms ← e.terms.mapM fun (a, c) => return m!"{c} * {← a.toMessageData}"
  return MessageData.joinSep (terms.toList ++ [m!"{e.const}"]) " + "

/-- `2^(w-1)`, the bound of the scalar `Nat`s. -/
def scalarBound : Linear := .atom .scalarBound

/-- `2^w`, the bound of the `USize`s. -/
def usizeBound : Linear := (2 : Int) * scalarBound

/-- The inequality `lhs ≤ 0`. -/
structure Ineq where
  lhs : Linear
  deriving Inhabited

def Ineq.le (a b : Linear) : Ineq := ⟨a - b⟩

def Ineq.lt (a b : Linear) : Ineq := ⟨a - b + 1⟩

/-- A claim that cannot be shown, for what a pass relies on but cannot state. -/
def Ineq.never : Ineq := ⟨1⟩

def natLit? (x : FVarId) : CompilerM (Option Nat) := do
  let some (.lit (.nat n)) ← findLetValue? (pu := .pure) x | return none
  return some n

/-- The `Nat` variable `x` as a linear term. -/
partial def linearize (x : FVarId) : CompilerM Linear := do
  match ← findLetValue? (pu := .pure) x with
  | some (.lit (.nat n)) => return .ofNat n
  | some (.fvar y #[]) => linearize y
  | some (.const ``Nat.add _ #[.fvar a, .fvar b]) => return (← linearize a) + (← linearize b)
  | some (.const ``Nat.mul _ #[.fvar a, .fvar b]) =>
    if let some n ← natLit? a then return (n : Int) * (← linearize b)
    if let some n ← natLit? b then return (n : Int) * (← linearize a)
    return .atom (.var x)
  | some (.const ``ByteArray.size _ #[.fvar arr]) | some (.const ``Array.size _ #[_, .fvar arr]) =>
    return .atom (.size arr)
  | _ => return .atom (.var x)

/-- That the `Bool` variable `discr` is `value`. -/
structure Fact where
  discr : FVarId
  value : Bool
  deriving BEq

/-- The inequalities that follow from `f`. -/
def Fact.toIneqs (f : Fact) : CompilerM (Array Ineq) := do
  let some (.const fn _ args) ← findLetValue? (pu := .pure) f.discr | return #[]
  match fn, args, f.value with
  | ``Nat.decLt, #[.fvar a, .fvar b], true => return #[.lt (← linearize a) (← linearize b)]
  | ``Nat.decLt, #[.fvar a, .fvar b], false => return #[.le (← linearize b) (← linearize a)]
  | ``Nat.decLe, #[.fvar a, .fvar b], true => return #[.le (← linearize a) (← linearize b)]
  | ``Nat.decLe, #[.fvar a, .fvar b], false => return #[.lt (← linearize b) (← linearize a)]
  | ``Nat.decEq, #[.fvar a, .fvar b], true =>
    let a ← linearize a
    let b ← linearize b
    return #[.le a b, .le b a]
  | ``isScalarObj, #[_, .fvar x], value =>
    unless (← getType x) == .const ``Nat [] do return #[]
    let x ← linearize x
    return #[if value then .lt x scalarBound else .le scalarBound x]
  | _, _, _ => return #[]

/-- The atoms of `ineqs`. -/
def atomsOf (ineqs : Array Ineq) : Std.HashSet Atom :=
  ineqs.foldl (init := {}) fun s i => i.lhs.terms.foldl (init := s) fun s (a, _) => s.insert a

/-- The runtime facts about `atoms`: sizes are scalars, and `2^31 ≤ 2^(w-1)`. -/
def runtimeFacts (atoms : Std.HashSet Atom) : Array Ineq :=
  let sizes := atoms.toArray.filterMap fun a =>
    if a matches .size _ then some (Ineq.lt (.atom a) scalarBound) else none
  if sizes.isEmpty && !atoms.contains .scalarBound then sizes
  else sizes.push (.le (.ofNat (2^31)) scalarBound)

/--
Which of `facts` share atoms with `goal`, directly or through other such facts, and the atoms of
these facts and `goal`.
-/
def relevant (facts : Array Ineq) (goal : Ineq) : Array Bool × Std.HashSet Atom := Id.run do
  let atoms := facts.map (·.lhs.terms.map (·.1))
  let mut relevant := atomsOf #[goal]
  let mut used := Array.replicate facts.size false
  for _ in *...(facts.size + 1) do
    let mut changed := false
    for h : i in *...atoms.size do
      let as := atoms[i]
      if !used[i]! && (as.isEmpty || as.any relevant.contains) then
        used := used.set! i true
        changed := true
        relevant := as.foldl (init := relevant) fun s a => s.insert a
    unless changed do break
  return (used, relevant)

/--
The coefficients of `e` over the atoms at the positions that `index` gives, of which there are
`size`, or `none` if `index` has no position for an atom of `e`.
-/
def Linear.dense? (index : Std.HashMap Atom Nat) (size : Nat) (e : Linear) :
    Option LinearArith.Ineq :=
  e.terms.foldlM (init := { coeffs := Array.replicate size 0, const := e.const }) fun d (a, c) => do
    let i ← index[a]?
    return { d with coeffs := d.coeffs.modify i (· + c) }

/-- Whether `facts` and the runtime facts about their atoms imply `goal`. -/
def proves (facts : Array Ineq) (goal : Ineq) : Bool :=
  let facts := facts ++ runtimeFacts (atomsOf (facts.push goal))
  -- Only the facts connected to `goal` by shared atoms matter.
  let r := relevant facts goal
  let atoms := r.2.toArray
  let index : Std.HashMap Atom Nat :=
    (Array.range atoms.size).foldl (init := {}) fun m i => m.insert atoms[i]! i
  match goal.lhs.dense? index atoms.size with
  | none => false
  | some goal =>
    let facts := (facts.zip r.1).filterMap fun (f, u) =>
      if u then f.lhs.dense? index atoms.size else none
    LinearArith.implies atoms.size facts goal

/-- Whether `f` is a local function `fun xs i => decide (i < xs.size)`. -/
def isInBoundsCheck (f : FVarId) : CompilerM Bool := do
  let some decl ← findFunDecl? (pu := .pure) f | return false
  let #[xs, i] := decl.params | return false
  let .let d1 (.let d2 (.return r)) := decl.value | return false
  let .const ``Nat.decLt _ #[.fvar i', .fvar s] := d2.value | return false
  unless r == d2.fvarId && i' == i.fvarId && s == d1.fvarId do return false
  match d1.value with
  | .const ``ByteArray.size _ #[.fvar a] | .const ``Array.size _ #[_, .fvar a] =>
    return a == xs.fvarId
  | _ => return false

/--
If `fast` computes the same as `value` when a comparison holds, the claim that it does. This covers
checks that are replaced by `true` and checked accesses that are replaced by unchecked ones.
-/
def sameIfInBounds? (value fast : LetValue .pure) : CompilerM (Option Ineq) := do
  match value, fast with
  | .const ``Nat.decLt _ #[.fvar a, .fvar b], .const ``Bool.true _ #[] =>
    return some (.lt (← linearize a) (← linearize b))
  | .const ``Nat.decLe _ #[.fvar a, .fvar b], .const ``Bool.true _ #[] =>
    return some (.le (← linearize a) (← linearize b))
  | .fvar f #[.fvar arr, .fvar idx], .const ``Bool.true _ #[] =>
    unless ← isInBoundsCheck f do return none
    return some (.lt (← linearize idx) (.atom (.size arr)))
  | .const ``ByteArray.get! _ #[.fvar arr, .fvar idx],
    .const ``ByteArray.get _ #[.fvar arr', .fvar idx', .erased] =>
    unless arr == arr' && idx == idx' do return none
    return some (.lt (← linearize idx) (.atom (.size arr)))
  | .const ``Array.get!Internal _ #[α, _, .fvar arr, .fvar idx],
    .const ``Array.getInternal _ #[α', .fvar arr', .fvar idx', .erased] =>
    unless α == α' && arr == arr' && idx == idx' do return none
    return some (.lt (← linearize idx) (.atom (.size arr)))
  | _, _ => return none

/-- The claims at each binding: inequalities that must hold where the variable is bound. -/
abbrev Claims := Std.HashMap FVarId (Array Ineq)

/-- The claims `claimsOf decl` at each binding `decl` of `code`. -/
partial def collect (claimsOf : LetDecl .pure → CompilerM (Array Ineq)) (code : Code .pure)
    (acc : Claims := {}) : CompilerM Claims := do
  match code with
  | .let decl k =>
    let cs ← claimsOf decl
    collect claimsOf k (if cs.isEmpty then acc else acc.insert decl.fvarId cs)
  | .fun decl k _ | .jp decl k => collect claimsOf k (← collect claimsOf decl.value acc)
  | .cases c => c.alts.foldlM (init := acc) fun acc alt => collect claimsOf alt.getCode acc
  | .jmp .. | .return .. | .unreach .. => return acc

structure State where
  /-- The facts known at each jump to a join point. -/
  jumps : Std.HashMap FVarId (Array (List Fact)) := {}
  failed : FVarIdHashSet := {}

abbrev CheckM := ReaderT (Claims × Array Ineq) (StateRefT State CompilerM)

def intersect (factss : Array (List Fact)) : List Fact :=
  match factss[0]? with
  | none => []
  | some facts => facts.filter fun f => factss.all (·.contains f)

partial def checkCode (code : Code .pure) (facts : List Fact) : CheckM Unit := do
  match code with
  | .let decl k =>
    let (claims, entry) ← read
    if let some cs := claims[decl.fvarId]? then
      let known ← facts.foldlM (init := entry) fun known f => return known ++ (← f.toIneqs)
      let unshown := cs.filter (!proves known ·)
      unless unshown.isEmpty do
        modify fun s => { s with failed := s.failed.insert decl.fvarId }
        trace[Compiler.validateClaims.failed] m!"{decl.binderName} := {← ppLetValue decl.value}\n\
          could not show {← unshown.mapM (·.lhs.toMessageData)} ≤ 0\n\
          from {← known.mapM (·.lhs.toMessageData)} ≤ 0"
    checkCode k facts
  -- Facts about the immutable values in scope where a function is declared hold in its body.
  | .fun decl k _ => checkCode decl.value facts; checkCode k facts
  | .jp decl k =>
    checkCode k facts
    checkCode decl.value (facts ++ intersect ((← get).jumps.getD decl.fvarId #[]))
  | .jmp fvarId _ =>
    modify fun s =>
      { s with jumps := s.jumps.alter fvarId fun fs? => some ((fs?.getD #[]).push facts) }
  | .cases c =>
    for alt in c.alts do
      match alt with
      | .alt ``Bool.true _ k => checkCode k ({ discr := c.discr, value := true } :: facts)
      | .alt ``Bool.false _ k => checkCode k ({ discr := c.discr, value := false } :: facts)
      | _ => checkCode alt.getCode facts
  | .return .. | .unreach .. => pure ()

/--
The variables of `claims` whose claims cannot be shown where they are bound in `code`, assuming that
`entry` holds throughout `code`.
-/
def check (code : Code .pure) (claims : Claims) (entry : Array Ineq := #[]) :
    CompilerM FVarIdHashSet := do
  if claims.isEmpty then return {}
  let (_, s) ← checkCode code [] |>.run (claims, entry) |>.run {}
  return s.failed

/--
Report the result of checking the claims of `pass` at `numBindings` bindings of `declName`, where
`failed` are those that could not be shown. With `compiler.check`, failures are errors.
-/
def report (pass declName : Name) (numBindings : Nat) (failed : FVarIdHashSet) :
    CompilerM Unit := do
  if numBindings == 0 then return
  let shown := numBindings - failed.size
  let msg := m!"{pass}: {declName}: showed the claims at {shown} of {numBindings} bindings"
  trace[Compiler.validateClaims] msg
  if !failed.isEmpty && compiler.check.get (← getOptions) then
    throwError msg

partial def restore (values : Std.HashMap FVarId (LetValue .pure)) (code : Code .pure) :
    CompilerM (Code .pure) := do
  match code with
  | .let decl k =>
    let k ← restore values k
    if let some value := values[decl.fvarId]? then
      return code.updateLet! (← decl.updateValue value) k
    return code.updateLet! decl k
  | .fun decl k _ | .jp decl k =>
    let decl ← decl.update' decl.type (← restore values decl.value)
    return code.updateFun! decl (← restore values k)
  | .cases c =>
    let alts ← c.alts.mapMonoM fun (alt : Alt .pure) =>
      return alt.updateCode (← restore values alt.getCode)
    return code.updateAlts! alts
  | .jmp .. | .return .. | .unreach .. => return code

/--
Check that each binding in `elided`, which maps it to its original value, computes the same as the
original, and restore the original values of the bindings for which this cannot be shown.
-/
def restoreUnshown (pass declName : Name) (code : Code .pure)
    (elided : Std.HashMap FVarId (LetValue .pure)) : CompilerM (Code .pure) := do
  if elided.isEmpty then return code
  let mut claims : Claims := {}
  let mut unrecognized : FVarIdHashSet := {}
  for (x, value) in elided do
    let some fast ← findLetValue? (pu := .pure) x | unrecognized := unrecognized.insert x; continue
    match ← sameIfInBounds? value fast with
    | some claim => claims := claims.insert x #[claim]
    | none => unrecognized := unrecognized.insert x
  let failed := (← check code claims).fold (init := unrecognized) (·.insert ·)
  report pass declName elided.size failed
  if failed.isEmpty then return code
  restore (failed.fold (init := {}) fun m x => m.insert x elided[x]!) code

end ValidateClaims

builtin_initialize
  registerTraceClass `Compiler.validateClaims (inherited := true)
  registerTraceClass `Compiler.validateClaims.failed

end Lean.Compiler.LCNF
