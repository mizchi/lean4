/-
Copyright (c) 2026 mizchi. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: mizchi
-/
module

prelude
public import Lean.Compiler.LCNF.NarrowArrayIndex
import Lean.Compiler.LCNF.Internalize
import Lean.Compiler.LCNF.CoalesceBoundsChecks
import Lean.Compiler.LCNF.ValidateClaims

public section

namespace Lean.Compiler.LCNF
/-!
# Narrowing `Nat` loop counters to `USize`

A loop over a byte buffer usually keeps its position in a `Nat` parameter:
```
def loop (d : ByteArray) (pos endPos : Nat) ... :=
  if pos + 8 ≤ endPos then ... loop d (pos + 8) endPos ... else ...
```
Every iteration then performs `Nat` additions and comparisons, which check for big numbers.
This pass finds `Nat` parameters of a recursive function whose new values at every recursive call
are bounded by a comparison dominating the call, and creates a worker in which they are `USize`s:
```
def loop._usize (d : ByteArray) (pos' endPos' : USize) ... :=
  let pos := USize.toNat pos'
  let endPos := USize.toNat endPos'
  if pos' + 8 ≤ endPos' then ... loop._usize d (pos' + 8) endPos' ... else ...
def loop._nat (d : ByteArray) (pos endPos : Nat) ... := <original body calling loop._nat>
def loop (d : ByteArray) (pos endPos : Nat) ... :=
  if isScalarObj pos && isScalarObj endPos then loop._usize d (USize.ofNat pos) (USize.ofNat endPos) ...
  else loop._nat d pos endPos ...
```

Soundness rests on the invariant that, in the worker, every narrowed parameter is less than
`2^(w-1)` where `w` is the word size, i.e. that it is a scalar `Nat`. The entry check establishes it,
and a recursive call passes either a narrowed parameter, a literal less than `2^31`, or
`x + c` with `x` narrowed and `c < 2^31` such that a dominating comparison shows `x + c ≤ b` for
some `b` that is a narrowed parameter, a small literal or the size of an array (sizes are scalars,
see the runtime facts in `ValidateClaims`). If `b` is a literal, it suffices that a dominating
comparison `x + c' ≤ b` with `b + c - c' < 2^31` exists.

A recursive call may also pass `x - y` for a narrowed parameter `x`, which is at most `x`, so that
counters that a loop decreases, such as the `k` of a `match n with | 0 => ... | k + 1 => ...`, are
narrowed as well. The worker computes such a subtraction with `USize.sub` if a dominating comparison
shows that it is not truncated, for example `n ≠ 0` for `n - 1`.

Loops over a `Std.Legacy.Range` such as `for i in [0:n]` step by the range's `step`, which is a
parameter that, like the bound, every recursive call passes unchanged. A recursive call may hence
also pass `x + s` for an invariant narrowed parameter `s` if a dominating comparison
`x + c' ≤ b` or `x + c' < b` exists for an invariant narrowed parameter `b`: the dispatcher then
also checks that `b + s` is a scalar, which bounds `x + s` for all iterations. Since such steps are
usually `1`, a small worker gets a copy `f._usize_step1` in which they are the literal `1`, which the
dispatcher calls if they are; this lets the C compiler vectorize loops such as
`for i in [0:n] do s := s + d[i]!.toUInt64`.

Comparisons between such terms, and between sums of two of them, can be computed on `USize`
without overflow.

The worker also omits bounds checks that follow from the comparisons dominating them: an access
`a[x + k]!` with `x + k < b` for an invariant parameter `b`, where `a` is an invariant parameter as
well, is in bounds if `b ≤ a.size`, which the dispatcher checks once. This removes the check of
`d[pos]!` from
```
def rem1 (h : UInt64) (d : ByteArray) (pos endPos : Nat) : UInt64 :=
  if pos < endPos then rem1 (h ^^^ d[pos]!.toUInt64) d (pos + 1) endPos else h
```
Only checks whose failure panics are omitted: a loop that stops early when `x + k < a.size` fails
may well have `b > a.size`, and would then never enter the worker.

The precondition of the worker, that the narrowed parameters and the checked sums are scalars and
that `b ≤ a.size` for the checked bounds, and what the worker's body relies on, are claims that
`ValidateClaims` shows on the original body and the dispatcher. The declaration is left unchanged
where they cannot be shown.
-/
namespace NarrowLoopCounters

/-- Constant offsets must be smaller than this, so that adding them to a scalar cannot overflow. -/
def maxOffset : Nat := 2^31

/-- Declarations larger than this are skipped, as the pass duplicates their body. -/
def maxDeclSize : Nat := 1024

/-- Upper bound on the size of a worker that gets a copy in which its steps are `1`. -/
def maxUnitStepSize : Nat := 64

/-- Decompose `x` into `base + offset` for a literal `offset`. -/
partial def decompose (x : FVarId) (offset : Nat := 0) : CompilerM (FVarId × Nat) := do
  if let some (.const ``Nat.add _ #[.fvar b, .fvar l]) ← findLetValue? (pu := .pure) x then
    if let some (.lit (.nat n)) ← findLetValue? (pu := .pure) l then
      return ← decompose b (offset + n)
  return (x, offset)

/-- `base + offset ≤ bound`, or `<` if `strict`. -/
structure Fact where
  base : FVarId
  offset : Nat
  bound : FVarId
  strict : Bool
  deriving BEq

def isSize (value : LetValue .pure) : Bool :=
  match value with
  | .const ``ByteArray.size _ #[_] | .const ``Array.size _ #[_, _] => true
  | _ => false

structure State where
  /-- Arguments of the recursive calls, with the facts known at the call. -/
  calls : Array (Array (Arg .pure) × List Fact) := #[]
  /-- Facts known at each jump to a join point. -/
  jumps : Std.HashMap FVarId (Array (List Fact)) := {}
  /-- Bounds checks and checked accesses, with the facts known where they are computed. -/
  checks : Array (LetDecl .pure × List Fact) := #[]
  /-- Variables whose `false` case panics where they are the discriminant of a `cases`. -/
  panicking : FVarIdHashSet := {}

abbrev AnalyzeM := ReaderT Name (StateRefT State CompilerM)

def factOf? (discr : FVarId) : CompilerM (Option Fact) := do
  let some (.const fn _ #[.fvar a, .fvar b]) ← findLetValue? (pu := .pure) discr | return none
  let strict ← match fn with
    | ``Nat.decLe => pure false
    | ``Nat.decLt => pure true
    | _ => return none
  let (base, offset) ← decompose a
  return some { base, offset, bound := b, strict }

/-- Whether `code` panics, as the failure cases of checked array accesses do. -/
partial def panics (code : Code .pure) : Bool :=
  match code with
  | .let decl k =>
    match decl.value with
    | .const fn .. => isPanic fn || panics k
    | _ => panics k
  | .unreach .. => true
  | _ => false
where
  isPanic (fn : Name) : Bool :=
    let fn := if fn matches .str _ "_redArg" then fn.getPrefix else fn
    fn == ``outOfBounds || fn == ``panicCore || fn matches .str _ "_cold"

def intersect (factss : Array (List Fact)) : List Fact :=
  match factss[0]? with
  | none => []
  | some facts => facts.filter fun f => factss.all (·.contains f)

partial def analyze (code : Code .pure) (facts : List Fact) : AnalyzeM Unit := do
  match code with
  | .let decl k =>
    if let .const fn _ args := decl.value then
      if fn == (← read) then
        modify fun s => { s with calls := s.calls.push (args, facts) }
    if (← CoalesceBoundsChecks.classify? decl.value).isSome then
      modify fun s => { s with checks := s.checks.push (decl, facts) }
    analyze k facts
  | .fun decl k _ => analyze decl.value []; analyze k facts
  | .jp decl k =>
    analyze k facts
    analyze decl.value (intersect ((← get).jumps.getD decl.fvarId #[]))
  | .jmp fvarId _ =>
    modify fun s => { s with jumps := s.jumps.alter fvarId fun fs? => some ((fs?.getD #[]).push facts) }
  | .cases c =>
    let fact? ← factOf? c.discr
    if c.alts.any (fun | .alt ``Bool.false _ k => panics k | _ => false) then
      modify fun s => { s with panicking := s.panicking.insert c.discr }
    for alt in c.alts do
      match alt, fact? with
      | .alt ``Bool.true _ k, some fact => analyze k (fact :: facts)
      | _, _ => analyze alt.getCode facts
  | .return .. | .unreach .. => pure ()

/-- Whether `x` is known to be a scalar in the worker, given the narrowed parameters `narrowed`. -/
def isBound (narrowed : FVarIdHashSet) (x : FVarId) : CompilerM Bool := do
  if narrowed.contains x then return true
  match ← findLetValue? (pu := .pure) x with
  | some (.lit (.nat n)) => return n < maxOffset
  | some value => return isSize value
  | none => return false

inductive Validity where
  | invalid
  | valid
  /-- Valid if the dispatcher checks that `bound + step` is a scalar. -/
  | ifScalarSum (bound step : FVarId)

/--
Whether passing `arg` for a narrowed parameter maintains the invariant, where `invariant` are the
parameters that every recursive call passes unchanged.
-/
def validity (narrowed invariant : FVarIdHashSet) (facts : List Fact) (arg : Arg .pure) :
    CompilerM Validity := do
  let .fvar x := arg | return .invalid
  if narrowed.contains x then return .valid
  let value? ← findLetValue? (pu := .pure) x
  if let some (.lit (.nat n)) := value? then return if n < maxOffset then .valid else .invalid
  if let some (.const ``Nat.sub _ #[.fvar a, _]) := value? then
    if narrowed.contains a then return .valid
  let (base, offset) ← decompose x
  if narrowed.contains base && offset < maxOffset then
    let valid ← facts.anyM fun f => do
      unless f.base == base && f.offset < maxOffset do return false
      let slack := if f.strict then 1 else 0
      if offset ≤ f.offset + slack then
        isBound narrowed f.bound
      else if let some (.lit (.nat n)) ← findLetValue? (pu := .pure) f.bound then
        -- `base + offset ≤ n - f.offset - slack + offset`
        return n + offset < maxOffset + f.offset + slack
      else
        return false
    if valid then return .valid
  let isInvariant (y : FVarId) := narrowed.contains y && invariant.contains y
  let some (.const ``Nat.add _ #[.fvar a, .fvar b]) := value? | return .invalid
  let some (base, step) :=
    if narrowed.contains a && isInvariant b then some (a, b)
    else if narrowed.contains b && isInvariant a then some (b, a)
    else none
    | return .invalid
  -- `base + step ≤ bound + step` follows from `base + f.offset ≤ bound`.
  let some f := facts.find? fun f => f.base == base && isInvariant f.bound | return .invalid
  return .ifScalarSum f.bound step

/--
Whether `x` can be computed exactly on `USize` in the worker, where the subtractions `subs` are
computed with `USize.sub`.
-/
def isExact (narrowed subs : FVarIdHashSet) (x : FVarId) : CompilerM Bool := do
  if subs.contains x then return true
  if ← isBound narrowed x then return true
  let (base, offset) ← decompose x
  if narrowed.contains base && offset < maxOffset then return true
  -- The sum of two scalars does not overflow.
  let some (.const ``Nat.add _ #[.fvar a, .fvar b]) ← findLetValue? (pu := .pure) x | return false
  isBound narrowed a <&&> isBound narrowed b

/-- The `USize` variant of the comparison `fn`. -/
def usizeComparison? (fn : Name) : Option Name :=
  if fn == ``Nat.decLe then some ``USize.decLe
  else if fn == ``Nat.decLt then some ``USize.decLt
  else if fn == ``Nat.decEq then some ``USize.decEq
  else none

/--
The comparisons in `code`, other than `hoisted`, that can be computed exactly on `USize` in the
worker.
-/
partial def exactComparisons (narrowed subs : FVarIdHashSet)
    (hoisted : Std.HashMap FVarId (LetValue .pure)) (code : Code .pure)
    (acc : FVarIdHashSet := {}) : CompilerM FVarIdHashSet := do
  match code with
  | .let decl k =>
    let mut acc := acc
    if let .const fn _ #[.fvar a, .fvar b] := decl.value then
      if (usizeComparison? fn).isSome && !hoisted.contains decl.fvarId then
        if (← isExact narrowed subs a) && (← isExact narrowed subs b) then
          acc := acc.insert decl.fvarId
    exactComparisons narrowed subs hoisted k acc
  | .fun decl k _ | .jp decl k =>
    let acc ← exactComparisons narrowed subs hoisted decl.value acc
    exactComparisons narrowed subs hoisted k acc
  | .cases c =>
    c.alts.foldlM (init := acc) fun acc alt =>
      exactComparisons narrowed subs hoisted alt.getCode acc
  | .jmp .. | .return .. | .unreach .. => return acc

/-- The subtractions in `code` whose operands can be computed exactly on `USize` in the worker. -/
partial def subCandidates (narrowed : FVarIdHashSet) (code : Code .pure)
    (acc : FVarIdHashSet := {}) : CompilerM FVarIdHashSet := do
  match code with
  | .let decl k =>
    let mut acc := acc
    if let .const ``Nat.sub _ #[.fvar a, .fvar b] := decl.value then
      if (← isExact narrowed acc a) && (← isExact narrowed acc b) then
        acc := acc.insert decl.fvarId
    subCandidates narrowed k acc
  | .fun decl k _ | .jp decl k =>
    subCandidates narrowed k (← subCandidates narrowed decl.value acc)
  | .cases c => c.alts.foldlM (init := acc) fun acc alt => subCandidates narrowed alt.getCode acc
  | .jmp .. | .return .. | .unreach .. => return acc

/-- What computing the subtraction `value`, `a - b`, with `USize.sub` relies on: `b ≤ a < 2^w`. -/
private def subClaims (value : LetValue .pure) : CompilerM (Array ValidateClaims.Ineq) := do
  let .const ``Nat.sub _ #[.fvar a, .fvar b] := value | return #[.never]
  let a ← ValidateClaims.linearize a
  return #[.lt a ValidateClaims.usizeBound, .le (← ValidateClaims.linearize b) a]

open ValidateClaims in
/--
The precondition of the worker for the `Nat` values `args` of its parameters: the narrowed
parameters and the sums `scalarSums` are scalars, and `bound ≤ arr.size` for `sizeChecks`.
-/
private def precondition (narrowedIdx : Array Nat) (scalarSums : Array (Nat × Nat))
    (sizeChecks : Array (Nat × Nat × CoalesceBoundsChecks.Kind)) (args : Array (Arg .pure)) :
    CompilerM (Array Ineq) := do
  let val (i : Nat) : CompilerM (Option Linear) := do
    let .fvar x := args[i]! | return none
    return some (← linearize x)
  let mut pre := #[]
  for i in narrowedIdx do
    pre := pre.push <| match ← val i with
      | some x => .lt x scalarBound
      | none => .never
  for (b, st) in scalarSums do
    pre := pre.push <| match ← val b, ← val st with
      | some b, some st => .lt (b + st) scalarBound
      | _, _ => .never
  for (b, a, _) in sizeChecks do
    pre := pre.push <| match ← val b, args[a]! with
      | some b, .fvar arr => .le b (.atom (.size arr))
      | _, _ => .never
  return pre

/--
The `Nat` value of the worker's parameter for the argument `arg`, which holds if it is a scalar.
-/
def workerArg (arg : Arg .pure) : CompilerM (Arg .pure) := do
  let .fvar u := arg | return arg
  let some (.const ``USize.ofNat _ #[x]) ← findLetValue? (pu := .pure) u | return arg
  return x

abbrev M := NarrowArrayIndex.M

/--
Rewrite the worker's body: recursive calls go to the worker, the comparisons `exact` use `USize`,
and the checks in `hoisted` are replaced by their in-bounds variants.
-/
partial def rewrite (declName workerName : Name) (narrowedIdx : Array Nat) (exact : FVarIdHashSet)
    (hoisted : Std.HashMap FVarId (LetValue .pure)) (code : Code .pure) : M (Code .pure) := do
  match code with
  | .let decl k =>
    let k ← rewrite declName workerName narrowedIdx exact hoisted k
    set (#[] : Array (CodeDecl .pure))
    let value? : Option (LetValue .pure) ← if let some value := hoisted[decl.fvarId]? then
      pure (some value) else match decl.value with
      | .const fn _ args =>
        if fn == declName then
          let mut args := args
          for i in narrowedIdx do
            let .fvar x := args[i]! | unreachable!
            args := args.set! i (.fvar (← NarrowArrayIndex.mkUSizeOfNat x))
          pure (some (.const workerName [] args))
        else if let #[.fvar a, .fvar b] := args then
          if let some uFn := usizeComparison? fn then
            if exact.contains decl.fvarId then
              let a ← NarrowArrayIndex.mkUSizeOfNat a
              let b ← NarrowArrayIndex.mkUSizeOfNat b
              pure (some (.const uFn [] #[.fvar a, .fvar b]))
            else pure none
          else pure none
        else pure none
      | _ => pure none
    if let some value := value? then
      return attachCodeDecls (← get) (.let (← decl.updateValue value) k)
    return code.updateLet! decl k
  | .fun decl k _ | .jp decl k =>
    let value ← rewrite declName workerName narrowedIdx exact hoisted decl.value
    let decl ← decl.update' decl.type value
    return code.updateFun! decl (← rewrite declName workerName narrowedIdx exact hoisted k)
  | .cases c =>
    let alts ← c.alts.mapMonoM fun (alt : Alt .pure) =>
      return alt.updateCode (← rewrite declName workerName narrowedIdx exact hoisted alt.getCode)
    return code.updateAlts! alts
  | .jmp .. | .return .. | .unreach .. => return code

/-- Compute the subtractions `subs` with `USize.sub`, converting the results back to `Nat`. -/
partial def rewriteSubs (subs : FVarIdHashSet) (code : Code .pure) : M (Code .pure) := do
  match code with
  | .let decl k =>
    let k ← rewriteSubs subs k
    if let .const ``Nat.sub _ #[.fvar a, .fvar b] := decl.value then
      if subs.contains decl.fvarId then
        set (#[] : Array (CodeDecl .pure))
        let a ← NarrowArrayIndex.mkUSizeOfNat a
        let b ← NarrowArrayIndex.mkUSizeOfNat b
        let u ← NarrowArrayIndex.emit (.const ``USize.sub [] #[.fvar a, .fvar b])
        let decl ← decl.updateValue (.const ``USize.toNat [] #[.fvar u])
        return attachCodeDecls (← get) (.let decl k)
    return code.updateLet! decl k
  | .fun decl k _ | .jp decl k =>
    let decl ← decl.update' decl.type (← rewriteSubs subs decl.value)
    return code.updateFun! decl (← rewriteSubs subs k)
  | .cases c =>
    let alts ← c.alts.mapMonoM fun (alt : Alt .pure) =>
      return alt.updateCode (← rewriteSubs subs alt.getCode)
    return code.updateAlts! alts
  | .jmp .. | .return .. | .unreach .. => return code

/-- Replace the calls to `fn` in `code` by calls to `fn'`. -/
partial def renameCalls (fn fn' : Name) (code : Code .pure) : CompilerM (Code .pure) := do
  match code with
  | .let decl k =>
    let k ← renameCalls fn fn' k
    if let .const f us args := decl.value then
      if f == fn then return code.updateLet! (← decl.updateValue (.const fn' us args)) k
    return code.updateLet! decl k
  | .fun decl k _ | .jp decl k =>
    let decl ← decl.update' decl.type (← renameCalls fn fn' decl.value)
    return code.updateFun! decl (← renameCalls fn fn' k)
  | .cases c =>
    let alts ← c.alts.mapMonoM fun (alt : Alt .pure) =>
      return alt.updateCode (← renameCalls fn fn' alt.getCode)
    return code.updateAlts! alts
  | .jmp .. | .return .. | .unreach .. => return code

/-- A copy of `worker`, named `name`, in which the parameters at `steps` are replaced by `1`. -/
def mkUnitStepWorker (worker : Decl .pure) (name : Name) (steps : Array Nat) :
    CompilerM (Decl .pure) := do
  let copy ← worker.internalize
  let .code body := copy.value | unreachable!
  let mut subst : FVarSubst .pure := {}
  let mut ones : Array (CodeDecl .pure) := #[]
  for j in steps do
    let one ← mkAuxLetDecl (.lit (.usize 1))
    ones := ones.push (.let one)
    subst := subst.insert copy.params[j]!.fvarId (.fvar one.fvarId)
  let body ← renameCalls worker.name name (← replaceFVars body subst false)
  return { copy with name, value := .code (attachCodeDecls ones body) }

end NarrowLoopCounters

open NarrowLoopCounters

def Decl.narrowLoopCounters (decl : Decl .pure) : CompilerM (Array (Decl .pure)) := do
  let .code code := decl.value | return #[decl]
  if decl.inlineAttr?.isSome || !code.sizeLe maxDeclSize then return #[decl]
  -- Early in `Init`, the `USize` operations may not be defined yet.
  let env ← getEnv
  unless [``USize.ofNat, ``USize.toNat, ``USize.decLe, ``USize.decLt, ``USize.decEq].all
      env.contains do
    return #[decl]
  let natIdx := (Array.range decl.params.size).filter fun i =>
    decl.params[i]!.type == .const ``Nat []
  if natIdx.isEmpty then return #[decl]
  let (_, s) ← analyze code [] |>.run decl.name |>.run {}
  if s.calls.isEmpty then return #[decl]
  unless s.calls.all (·.1.size == decl.params.size) do return #[decl]
  let isUnchanged (i : Nat) := s.calls.all fun (args, _) => args[i]! == .fvar decl.params[i]!.fvarId
  let invariant : FVarIdHashSet :=
    natIdx.foldl (init := {}) fun s i => if isUnchanged i then s.insert decl.params[i]!.fvarId else s
  -- Greatest set of parameters for which all recursive calls maintain the invariant.
  let mut narrowedIdx := natIdx
  for _ in *...natIdx.size do
    let narrowed : FVarIdHashSet := narrowedIdx.foldl (·.insert decl.params[·]!.fvarId) {}
    let next ← narrowedIdx.filterM fun i =>
      s.calls.allM fun (args, facts) => do
        return !((← validity narrowed invariant facts args[i]!) matches .invalid)
    if next.size == narrowedIdx.size then break
    narrowedIdx := next
  -- Only worthwhile if some narrowed parameter changes from one iteration to the next.
  unless narrowedIdx.any (!isUnchanged ·) do return #[decl]
  let narrowed : FVarIdHashSet := narrowedIdx.foldl (·.insert decl.params[·]!.fvarId) {}
  -- Sums of parameter indices that the dispatcher checks to be scalars.
  let mut scalarSums : Array (Nat × Nat) := #[]
  for i in narrowedIdx do
    for (args, facts) in s.calls do
      if let .ifScalarSum bound step ← validity narrowed invariant facts args[i]! then
        let some b := decl.params.findIdx? (·.fvarId == bound) | unreachable!
        let some st := decl.params.findIdx? (·.fvarId == step) | unreachable!
        unless scalarSums.contains (b, st) do scalarSums := scalarSums.push (b, st)
  -- Checks that follow from the facts if `bound ≤ arr.size`, as pairs of parameter indices.
  let mut hoisted : Std.HashMap FVarId (LetValue .pure) := {}
  let mut sizeChecks : Array (Nat × Nat × CoalesceBoundsChecks.Kind) := #[]
  for (check, facts) in s.checks do
    let some (key, offset, fast) ← CoalesceBoundsChecks.classify? check.value | unreachable!
    if fast matches .const ``Bool.true .. && !s.panicking.contains check.fvarId then continue
    let some a := decl.params.findIdx? (·.fvarId == key.arr) | continue
    unless isUnchanged a do continue
    let some f := facts.find? fun f =>
      f.base == key.base && offset < f.offset + (if f.strict then 1 else 0) &&
        (decl.params.findIdx? (·.fvarId == f.bound)).any isUnchanged
      | continue
    let some b := decl.params.findIdx? (·.fvarId == f.bound) | unreachable!
    hoisted := hoisted.insert check.fvarId fast
    unless sizeChecks.contains (b, a, key.kind) do sizeChecks := sizeChecks.push (b, a, key.kind)
  let pre := precondition narrowedIdx scalarSums sizeChecks
  let entry ← pre (decl.params.map (.fvar ·.fvarId))
  -- Subtractions that are not shown to be untruncated stay on `Nat`.
  let candidates ← if env.contains ``USize.sub then subCandidates narrowed code else pure {}
  let subs ← if candidates.isEmpty then pure candidates else
    let claims ← ValidateClaims.collect (code := code) fun letDecl =>
      if candidates.contains letDecl.fvarId then subClaims letDecl.value else pure #[]
    let failed ← ValidateClaims.check code claims entry
    pure (failed.fold (init := candidates) (·.erase ·))
  let exact ← exactComparisons narrowed subs hoisted code
  let claims ← ValidateClaims.collect (code := code) fun letDecl => do
    let mut cs : Array ValidateClaims.Ineq := #[]
    if subs.contains letDecl.fvarId then
      cs := cs ++ (← subClaims letDecl.value)
    if let some fast := hoisted[letDecl.fvarId]? then
      cs := cs.push ((← ValidateClaims.sameIfInBounds? letDecl.value fast).getD .never)
    if exact.contains letDecl.fvarId then
      if let .const _ _ #[.fvar a, .fvar b] := letDecl.value then
        cs := cs.push (.lt (← ValidateClaims.linearize a) ValidateClaims.usizeBound)
          |>.push (.lt (← ValidateClaims.linearize b) ValidateClaims.usizeBound)
    if let .const fn _ args := letDecl.value then
      if fn == decl.name then cs := cs ++ (← pre args)
    return cs
  let failed ← ValidateClaims.check code claims entry
  ValidateClaims.report `narrowLoopCounters decl.name claims.size failed
  unless failed.isEmpty do return #[decl]
  let workerName := decl.name ++ `_usize
  let resultType ← code.inferType
  -- The dispatcher and its slow path, made before the worker reuses the original variables.
  let slowDecl ← decl.internalize
  let natDecl ← decl.internalize
  -- Worker: bind each narrowed parameter to the `Nat` value of a new `USize` parameter.
  let mut params := #[]
  let mut prefixDecls : Array (CodeDecl .pure) := #[]
  for param in decl.params, i in *...decl.params.size do
    if narrowedIdx.contains i then
      let uParam ← mkParam param.binderName (.const ``USize []) false
      params := params.push uParam
      modifyLCtx (·.eraseParam param)
      let letDecl := { fvarId := param.fvarId, binderName := param.binderName, type := param.type,
                       value := .const ``USize.toNat [] #[.fvar uParam.fvarId] }
      modifyLCtx (·.addLetDecl letDecl)
      prefixDecls := prefixDecls.push (.let letDecl)
    else
      params := params.push param
  let rewriteBody : M (Code .pure) := do
    rewrite decl.name workerName narrowedIdx exact hoisted (← rewriteSubs subs code)
  let body ← rewriteBody.run {} |>.run' #[]
  let workerType ← mkForallParams params resultType
  let worker := { decl with name := workerName, levelParams := [], type := workerType, params,
                            value := .code (attachCodeDecls prefixDecls body) }
  worker.saveMono
  let steps := scalarSums.foldl (init := #[]) fun steps (_, st) =>
    if steps.contains st then steps else steps.push st
  let small := match worker.value with
    | .code c => c.sizeLe maxUnitStepSize
    | _ => false
  let unitWorker? ← if steps.isEmpty || !small then
      pure none
    else
      let unitWorker ← mkUnitStepWorker worker (decl.name ++ `_usize_step1) steps
      unitWorker.saveMono
      pure (some unitWorker)
  -- Dispatcher: enter the worker if all narrowed arguments are scalars.
  -- The slow path is a separate declaration that calls itself, so that the dispatcher is a short
  -- sequence of checks before a tail call.
  let natName := decl.name ++ `_nat
  let .code natBody := natDecl.value | unreachable!
  let natBody ← renameCalls decl.name natName natBody
  let natDecl := { natDecl with name := natName, value := .code natBody }
  let slowCall ← mkLetDecl (← mkFreshBinderName `_x) resultType
    (.const natDecl.name (decl.levelParams.map .param) (slowDecl.params.map (.fvar ·.fvarId)))
  let slowJp ← mkAuxJpDecl #[] (.let slowCall (.return slowCall.fvarId))
  let mut args : Array (Arg .pure) := slowDecl.params.map (.fvar ·.fvarId)
  let mut convDecls : Array (CodeDecl .pure) := #[]
  for i in narrowedIdx do
    let u ← mkAuxLetDecl (.const ``USize.ofNat [] #[.fvar slowDecl.params[i]!.fvarId])
    convDecls := convDecls.push (.let u)
    args := args.set! i (.fvar u.fvarId)
  let call ← mkAuxLetDecl (.const workerName [] args)
  let mut enter : Code .pure := .let call (.return call.fvarId)
  if let some unitWorker := unitWorker? then
    let unitCall ← mkAuxLetDecl (.const unitWorker.name [] args)
    let mut enterUnit : Code .pure := .let unitCall (.return unitCall.fvarId)
    for st in steps.reverse do
      let one ← mkAuxLetDecl (.lit (.nat 1))
      let step := slowDecl.params[st]!.fvarId
      let isOne ← mkAuxLetDecl (.const ``Nat.decEq [] #[.fvar step, .fvar one.fvarId])
      enterUnit := .let one <| .let isOne (.cases ⟨``Bool, resultType, isOne.fvarId,
        #[.alt ``Bool.false #[] (← enter.internalize), .alt ``Bool.true #[] enterUnit]⟩)
    enter := enterUnit
  let mut fast := attachCodeDecls convDecls enter
  for (b, a, kind) in sizeChecks.reverse do
    let arr := Arg.fvar slowDecl.params[a]!.fvarId
    let size ← mkAuxLetDecl <| match kind with
      | .byteArray => .const ``ByteArray.size [] #[arr]
      | .array => .const ``Array.size [] #[.erased, arr]
    let le ← mkAuxLetDecl (.const ``Nat.decLe [] #[.fvar slowDecl.params[b]!.fvarId, .fvar size.fvarId])
    fast := .let size <| .let le (.cases ⟨``Bool, resultType, le.fvarId,
      #[.alt ``Bool.false #[] (.jmp slowJp.fvarId #[]), .alt ``Bool.true #[] fast]⟩)
  for (b, st) in scalarSums.reverse do
    let sum ← mkAuxLetDecl (.const ``Nat.add []
      #[.fvar slowDecl.params[b]!.fvarId, .fvar slowDecl.params[st]!.fvarId])
    let isScalar ← mkAuxLetDecl (.const ``isScalarObj [.zero] #[.erased, .fvar sum.fvarId])
    fast := .let sum <| .let isScalar (.cases ⟨``Bool, resultType, isScalar.fvarId,
      #[.alt ``Bool.false #[] (.jmp slowJp.fvarId #[]), .alt ``Bool.true #[] fast]⟩)
  for i in narrowedIdx.reverse do
    let isScalar ← mkAuxLetDecl (.const ``isScalarObj [.zero] #[.erased, .fvar slowDecl.params[i]!.fvarId])
    fast := .let isScalar (.cases ⟨``Bool, resultType, isScalar.fvarId,
      #[.alt ``Bool.false #[] (.jmp slowJp.fvarId #[]), .alt ``Bool.true #[] fast]⟩)
  let dispatcherBody : Code .pure := .jp slowJp fast
  let unitName? := unitWorker?.map (·.name)
  let claims ← ValidateClaims.collect (code := dispatcherBody) fun letDecl => do
    let .const fn _ args := letDecl.value | return #[]
    unless fn == workerName || some fn == unitName? do return #[]
    let args ← args.mapM workerArg
    let mut cs ← pre args
    if some fn == unitName? then
      for st in steps do
        let .fvar x := args[st]! | cs := cs.push .never; continue
        let x ← ValidateClaims.linearize x
        cs := cs.push (.le x 1) |>.push (.le 1 x)
    return cs
  let failed ← ValidateClaims.check dispatcherBody claims
  ValidateClaims.report `narrowLoopCounters slowDecl.name claims.size failed
  -- The worker already uses the original variables.
  unless failed.isEmpty do return #[slowDecl]
  natDecl.saveMono
  -- Inlining the dispatcher would make callers merge the results of the worker and the slow path in
  -- a join point, which keeps them from returning structures unboxed.
  let dispatcher := { slowDecl with
    value := .code dispatcherBody, recursive := false, inlineAttr? := some .noinline }
  dispatcher.saveMono
  trace[Compiler.narrowLoopCounters.narrowed] "{decl.name}: narrowed {narrowedIdx.map (decl.params[·]!.binderName)}"
  unless hoisted.isEmpty do
    trace[Compiler.narrowLoopCounters.hoisted] "{decl.name}: hoisted {hoisted.size} bounds checks"
  return #[worker] ++ unitWorker?.toArray ++ #[natDecl, dispatcher]

register_builtin_option compiler.narrowLoopCounters : Bool := {
  defValue := true
  descr    := "(compiler) keep `Nat` loop counters that provably stay small in machine words"
}

def narrowLoopCounters : Pass where
  phase := .mono
  phaseOut := .mono
  name := `narrowLoopCounters
  run := fun decls => do
    unless compiler.narrowLoopCounters.get (← getOptions) do return decls
    decls.foldlM (init := #[]) fun decls decl => return decls ++ (← decl.narrowLoopCounters)

builtin_initialize
  registerTraceClass `Compiler.narrowLoopCounters (inherited := true)
  registerTraceClass `Compiler.narrowLoopCounters.narrowed
  registerTraceClass `Compiler.narrowLoopCounters.hoisted

end Lean.Compiler.LCNF
