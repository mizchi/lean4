import Lean

/-!
Tests of `shareTails`: branches that end in the same code, which returns or jumps to the same join
point, share that code.
-/

open Lean Compiler LCNF in
/-- The number of calls to `callee` in the mono code of `declName`. -/
partial def callCount (declName callee : Name) : CoreM Nat := do
  let some decl ← getMonoDecl? declName | throwError "no mono declaration {declName}"
  let .code code := decl.value | return 0
  return go code
where
  go : Code .pure → Nat
    | .let decl k =>
      let n := match decl.value with
        | .const fn .. => if fn == callee then 1 else 0
        | _ => 0
      n + go k
    | .jp decl k | .fun decl k => go decl.value + go k
    | .cases c => c.alts.foldl (init := 0) fun n alt => n + go alt.getCode
    | _ => 0

@[noinline] def g (x : Nat) : Nat := x * 3 + 1
@[noinline] def h (x : Nat) : Nat := x + 7
@[noinline] def gp (p : Nat × Nat) : Nat := p.1 * 2 + p.2

/-! Calls in tail position. -/

/--
trace: [Compiler.saveMono] size: 10
    def viaReturn a b x : Nat :=
      jp _jp.1 : Nat :=
        let _x.2 := g x;
        return _x.2;
      cases a : Nat
      | Bool.false =>
        cases b : Nat
        | Bool.false =>
          let _x.3 := h x;
          return _x.3
        | Bool.true =>
          goto _jp.1
      | Bool.true =>
        goto _jp.1
-/
#guard_msgs in
set_option trace.Compiler.saveMono true in
def viaReturn (a b : Bool) (x : Nat) : Nat :=
  if a then g x else if b then g x else h x

/-! Calls whose results meet in a join point. -/

def viaJoin (a b : Bool) (x : Nat) : Nat :=
  let y := if a then g x else if b then g x else h x
  y * y + x

/-- info: (1, 1, 1, 1) -/
#guard_msgs in
#eval return (← callCount `viaReturn `g, ← callCount `viaReturn `h, ← callCount `viaJoin `g,
  ← callCount `viaJoin `h)

/-! Ends that compute the arguments of the call in each branch. -/

def viaChain (a b : Bool) (x : Nat) : Nat :=
  if a then g (x + 1) else if b then h x else g (x + 1)

/-- Two pairs of branches share two ends. -/
def twoEnds (a b c : Bool) (x : Nat) : Nat :=
  if a then (if b then g (x * 2) else g (x * 2 + 1)) else
    if c then g (x * 2) else if b then h x else g (x * 2 + 1)

/-- info: (1, 2) -/
#guard_msgs in
#eval return (← callCount `viaChain `g, ← callCount `twoEnds `g)

/-! Calls with different arguments, and constructor applications, are not shared. -/

def differentArgs (a : Bool) (x : Nat) : Nat :=
  if a then g x else g (x + 1)

def ctors (a b : Bool) (x : Nat) : Nat × Nat :=
  if a then (x, x) else if b then (x, x) else (x, x + 1)

def ctorThenCall (a b : Bool) (x : Nat) : Nat :=
  if a then gp (x, x) else if b then h x else gp (x, x)

/-- info: (2, 3, 2) -/
#guard_msgs in
#eval return (← callCount `differentArgs `g, ← callCount `ctors `Prod.mk,
  ← callCount `ctorThenCall `gp)

/-! A call using a variable that a branch binds is shared only within that branch. -/

def boundInBranch (a b c : Bool) (x : Nat) : Nat :=
  if a then g x else
    let z := x * x
    if b then g z else if c then g z else h z

/-- info: 2 -/
#guard_msgs in
#eval callCount `boundInBranch `g

/-! The checks of a narrowed loop's entry share the call to its slow path. -/

def rem1 (h : UInt64) (d : ByteArray) (pos endPos : Nat) : UInt64 :=
  if pos < endPos then rem1 (h ^^^ d[pos]!.toUInt64) d (pos + 1) endPos else h
termination_by endPos - pos

/-- info: (1, 1) -/
#guard_msgs in
#eval return (← callCount `rem1 `rem1._nat, ← callCount `rem1 `rem1._usize)

/-! The option turns the pass off. -/

set_option compiler.shareTails false in
def unshared (a b : Bool) (x : Nat) : Nat :=
  if a then g x else if b then g x else h x

/-- info: 2 -/
#guard_msgs in
#eval callCount `unshared `g

/-! The values are the same as without the pass. -/

/-- info: (7, 7, 9, 51, 149, 10, 7, 7, 13, 13, 11) -/
#guard_msgs in
#eval (viaReturn true false 2, viaReturn false true 2, viaReturn false false 2,
  viaJoin false true 2, viaJoin false false 5, differentArgs false 2,
  boundInBranch true false false 2, unshared true true 2, boundInBranch false true false 2,
  boundInBranch false false true 2, boundInBranch false false false 2)

/-- info: (10, 9, 10, 13, 16, 13, 9, 16, 6, 9) -/
#guard_msgs in
#eval (viaChain true false 2, viaChain false true 2, viaChain false false 2,
  twoEnds true true false 2, twoEnds true false false 2, twoEnds false false true 2,
  twoEnds false true false 2, twoEnds false false false 2, ctorThenCall true false 2,
  ctorThenCall false true 2)
