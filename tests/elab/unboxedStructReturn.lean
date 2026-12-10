import Lean

/-!
Tests that a function returning a structure with a scalar field gets a worker `f._unboxed` that
returns the structure unboxed, and that callers that only destructure the result call the worker.
-/

@[noinline] def step (h : UInt64) (n : Nat) : UInt64 × Nat := (h * 31, n + 1)

/--
trace: [Compiler.result] size: 10
    def twice h @&n : UInt64 :=
      let _x.1 := step._unboxed h n;
      let fst.2 := oproj[0] _x.1;
      let snd.3 := oproj[1] _x.1;
      let _x.4 := step._unboxed fst.2 snd.3;
      dec snd.3;
      let fst.5 := oproj[0] _x.4;
      let snd.6 := oproj[1] _x.4;
      let _x.7 := UInt64.ofNat snd.6;
      dec snd.6;
      let _x.8 := UInt64.add fst.5 _x.7;
      return _x.8
[Compiler.result] size: 5
    def twice._boxed h n : obj :=
      let h.boxed := unbox h;
      dec[ref] h;
      let res := twice h.boxed n;
      dec n;
      let r := box res;
      return r
-/
#guard_msgs in
set_option trace.Compiler.result true in
def twice (h : UInt64) (n : Nat) : UInt64 :=
  let (h, n) := step h n
  let (h, n) := step h n
  h + n.toUInt64

/-! A self tail call returns the struct of the callee unchanged. -/

/--
trace: [Compiler.result] size: 14
    def iter._unboxed h x.1 : struct UInt64 UInt32 :=
      let zero := 0;
      let isZero := Nat.decEq x.1 zero;
      cases isZero : struct UInt64 UInt32
      | Bool.true =>
        dec x.1;
        let _x.2 := 7;
        let _s := ctor_0[Prod.mk] h _x.2;
        return _s
      | Bool.false =>
        let one := 1;
        let n.3 := Nat.sub x.1 one;
        dec x.1;
        let _x.4 := 31;
        let _x.5 := UInt64.mul h _x.4;
        let _x.6 := iter._unboxed _x.5 n.3;
        return _x.6
[Compiler.result] size: 7
    def iter h x.1 : obj :=
      let _r := iter._unboxed h x.1;
      let _f := oproj[0] _r;
      let _f := oproj[1] _r;
      dec _r;
      let _x.2 := box _f;
      let _x.3 := box _f;
      let _y := ctor_0[Prod.mk] _x.2 _x.3;
      return _y
[Compiler.result] size: 11
    def iter._unboxed._viaWrapper h x.1 : struct UInt64 UInt32 :=
      let _r := iter h x.1;
      let _f := oproj[0] _r;
      inc _f;
      let _f := oproj[1] _r;
      inc _f;
      dec[ref] _r;
      let _x.2 := unbox _f;
      dec _f;
      let _x.3 := unbox _f;
      dec _f;
      let _s := ctor_0[Prod.mk] _x.2 _x.3;
      return _s
[Compiler.result] size: 3
    def iter._boxed h x.1 : obj :=
      let h.boxed := unbox h;
      dec[ref] h;
      let res := iter h.boxed x.1;
      return res
-/
#guard_msgs in
set_option compiler.narrowLoopCounters false in
set_option trace.Compiler.result true in
def iter (h : UInt64) : Nat → UInt64 × UInt32
  | 0 => (h, 7)
  | k + 1 => iter (h * 31) k

/-!
When `narrowLoopCounters` splits the loop, the dispatcher tail-calls both workers, so all of them
return the struct unboxed.
-/

/--
trace: [Compiler.result] size: 14
    def iterNarrowed._nat._unboxed h x.1 : struct UInt64 UInt32 :=
      let zero := 0;
      let isZero := Nat.decEq x.1 zero;
      cases isZero : struct UInt64 UInt32
      | Bool.true =>
        dec x.1;
        let _x.2 := 7;
        let _s := ctor_0[Prod.mk] h _x.2;
        return _s
      | Bool.false =>
        let one := 1;
        let n.3 := Nat.sub x.1 one;
        dec x.1;
        let _x.4 := 31;
        let _x.5 := UInt64.mul h _x.4;
        let _x.6 := iterNarrowed._nat._unboxed _x.5 n.3;
        return _x.6
[Compiler.result] size: 12
    def iterNarrowed._usize._unboxed h x.1 : struct UInt64 UInt32 :=
      let _x.2 := 0;
      let isZero := USize.decEq x.1 _x.2;
      cases isZero : struct UInt64 UInt32
      | Bool.true =>
        let _x.3 := 7;
        let _s := ctor_0[Prod.mk] h _x.3;
        return _s
      | Bool.false =>
        let _x.4 := 1;
        let _x.5 := USize.sub x.1 _x.4;
        let _x.6 := 31;
        let _x.7 := UInt64.mul h _x.6;
        let _x.8 := iterNarrowed._usize._unboxed _x.7 _x.5;
        return _x.8
[Compiler.result] size: 8
    def iterNarrowed._unboxed h x.1 : struct UInt64 UInt32 :=
      let _x.2 := isScalarObj ◾ x.1;
      cases _x.2 : struct UInt64 UInt32
      | Bool.false =>
        let _x.3 := iterNarrowed._nat._unboxed h x.1;
        return _x.3
      | Bool.true =>
        let _x.4 := USize.ofNat x.1;
        dec x.1;
        let _x.5 := iterNarrowed._usize._unboxed h _x.4;
        return _x.5
[Compiler.result] size: 7
    def iterNarrowed h x.1 : obj :=
      let _r := iterNarrowed._unboxed h x.1;
      let _f := oproj[0] _r;
      let _f := oproj[1] _r;
      dec _r;
      let _x.2 := box _f;
      let _x.3 := box _f;
      let _y := ctor_0[Prod.mk] _x.2 _x.3;
      return _y
[Compiler.result] size: 11
    def iterNarrowed._unboxed._viaWrapper h x.1 : struct UInt64 UInt32 :=
      let _r := iterNarrowed h x.1;
      let _f := oproj[0] _r;
      inc _f;
      let _f := oproj[1] _r;
      inc _f;
      dec[ref] _r;
      let _x.2 := unbox _f;
      dec _f;
      let _x.3 := unbox _f;
      dec _f;
      let _s := ctor_0[Prod.mk] _x.2 _x.3;
      return _s
[Compiler.result] size: 7
    def iterNarrowed._nat h x.1 : obj :=
      let _r := iterNarrowed._nat._unboxed h x.1;
      let _f := oproj[0] _r;
      let _f := oproj[1] _r;
      dec _r;
      let _x.2 := box _f;
      let _x.3 := box _f;
      let _y := ctor_0[Prod.mk] _x.2 _x.3;
      return _y
[Compiler.result] size: 11
    def iterNarrowed._nat._unboxed._viaWrapper h x.1 : struct UInt64 UInt32 :=
      let _r := iterNarrowed._nat h x.1;
      let _f := oproj[0] _r;
      inc _f;
      let _f := oproj[1] _r;
      inc _f;
      dec[ref] _r;
      let _x.2 := unbox _f;
      dec _f;
      let _x.3 := unbox _f;
      dec _f;
      let _s := ctor_0[Prod.mk] _x.2 _x.3;
      return _s
[Compiler.result] size: 7
    def iterNarrowed._usize h x.1 : obj :=
      let _r := iterNarrowed._usize._unboxed h x.1;
      let _f := oproj[0] _r;
      let _f := oproj[1] _r;
      dec _r;
      let _x.2 := box _f;
      let _x.3 := box _f;
      let _y := ctor_0[Prod.mk] _x.2 _x.3;
      return _y
[Compiler.result] size: 11
    def iterNarrowed._usize._unboxed._viaWrapper h x.1 : struct UInt64 UInt32 :=
      let _r := iterNarrowed._usize h x.1;
      let _f := oproj[0] _r;
      inc _f;
      let _f := oproj[1] _r;
      inc _f;
      dec[ref] _r;
      let _x.2 := unbox _f;
      dec _f;
      let _x.3 := unbox _f;
      dec _f;
      let _s := ctor_0[Prod.mk] _x.2 _x.3;
      return _s
[Compiler.result] size: 3
    def iterNarrowed._boxed h x.1 : obj :=
      let h.boxed := unbox h;
      dec[ref] h;
      let res := iterNarrowed h.boxed x.1;
      return res
[Compiler.result] size: 3
    def iterNarrowed._nat._boxed h x.1 : obj :=
      let h.boxed := unbox h;
      dec[ref] h;
      let res := iterNarrowed._nat h.boxed x.1;
      return res
[Compiler.result] size: 5
    def iterNarrowed._usize._boxed h x.1 : obj :=
      let h.boxed := unbox h;
      dec[ref] h;
      let x.86.boxed := unbox x.1;
      dec x.1;
      let res := iterNarrowed._usize h.boxed x.86.boxed;
      return res
-/
#guard_msgs in
set_option trace.Compiler.result true in
def iterNarrowed (h : UInt64) : Nat → UInt64 × UInt32
  | 0 => (h, 7)
  | k + 1 => iterNarrowed (h * 31) k

/-! A result that escapes is boxed by the wrapper. -/

def escapes (h : UInt64) : List (UInt64 × Nat) := [step h 0]

open Lean Compiler LCNF in
def hasWorker (declName : Name) : CoreM Bool :=
  return (← getImpureSignature? (.str declName "_unboxed")).isSome

/-- info: true -/
#guard_msgs in
#eval hasWorker ``step

/-! Structures without a scalar field are returned boxed. -/

@[noinline] def pair (n : Nat) : Nat × Nat := (n, n + 1)

/-- info: false -/
#guard_msgs in
#eval hasWorker ``pair

/-! Nested structures are flattened into the `struct`, unless their type is a parameter type. -/

open Lean Compiler LCNF in
def workerType (declName : Name) : MetaM Format := do
  let some sig ← getImpureSignature? (.str declName "_unboxed") | return "none"
  PrettyPrinter.ppExpr sig.type

@[noinline] def nested (h : UInt64) (n : Nat) : UInt64 × (UInt32 × Nat) := (h * 3, (h.toUInt32, n + 1))

structure Inner where
  a : UInt64
  b : Nat

@[noinline] def passInner (h : UInt64) (i : Inner) : UInt64 × Inner := (h + 1, { i with b := i.b + 1 })

/-- info: struct UInt64 UInt32 tobj -/
#guard_msgs in
#eval workerType ``nested

/-- info: struct UInt64 obj -/
#guard_msgs in
#eval workerType ``passInner

/-!
A function returning a structure of the same type as a parameter keeps returning it boxed, so that
it can update the parameter in place.
-/

structure Ctx where
  depth : Nat
  quiet : Bool
  name : String

@[noinline] def deeper (c : Ctx) : Ctx := { c with depth := c.depth + 1, quiet := true }

/-- info: false -/
#guard_msgs in
#eval hasWorker ``deeper

/-!
The fields of a struct result are owned separately right after the call, so an array field passed
on before another field is used is not shared, and is updated in place.
-/

structure Ref where
  gate : Nat
  invert : Bool

@[noinline] def push1 (a : Array Nat) (x : Nat) : Array Nat × Ref := (a.push x, ⟨a.size, true⟩)

/--
trace: [Compiler.result] size: 12
    def pushTwo._unboxed a : struct obj tobj UInt8 :=
      let _x.1 := 1;
      let r := push1._unboxed a _x.1;
      let fst := oproj[0] r;
      let gate := oproj[1] r;
      let _x.2 := 2;
      let r2 := push1._unboxed fst _x.2;
      let fst := oproj[0] r2;
      let _f := oproj[1] r2;
      dec _f;
      jp _jp.3 _y.4 : struct obj tobj UInt8 :=
        let _s := ctor_0[Prod.mk] fst gate _y.4;
        return _s;
      let _x.5 := 0;
      goto _jp.3 _x.5
[Compiler.result] size: 7
    def pushTwo a : obj :=
      let _r := pushTwo._unboxed a;
      let _f := oproj[0] _r;
      let _f := oproj[1] _r;
      let _f := oproj[2] _r;
      let _y := ctor_0.0.1[Ref.mk] _f;
      sset _y[1, 0] := _f;
      let _y := ctor_0[Prod.mk] _f _y;
      return _y
[Compiler.result] size: 11
    def pushTwo._unboxed._viaWrapper a : struct obj tobj UInt8 :=
      let _r := pushTwo a;
      let _f := oproj[1] _r;
      inc _f;
      let _f := oproj[0] _r;
      inc _f;
      dec[ref] _r;
      let _f := oproj[0] _f;
      inc _f;
      let _f := sproj[1, 0] _f;
      dec _f;
      let _s := ctor_0[Prod.mk] _f _f _f;
      return _s
-/
#guard_msgs in
set_option trace.Compiler.result true in
def pushTwo (a : Array Nat) : Array Nat × Ref :=
  let r := push1 a 1
  let r2 := push1 r.1 2
  (r2.1, { gate := r.2.gate, invert := !r.2.invert })
