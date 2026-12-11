import Lean

/-!
Tests the `flattenStructParams` compiler pass, which splits structure parameters of recursive
functions into their fields so that loop state tuples are neither allocated nor boxed.
-/

open Lean Compiler LCNF in
/-- Whether the pass created a flattened worker for `declName`. -/
def flattened (declName : Name) : CoreM Bool :=
  return (← getMonoDecl? (declName ++ `_flat)).isSome

/-! The tuple threaded through a `while` loop is split into unboxed scalars. -/

def loop (n : Nat) : UInt64 := Id.run do
  let mut a : UInt64 := 1
  let mut b : UInt64 := 2
  let mut i := 0
  while i < n do
    a := a * 3 + b
    b := b + a
    i := i + 1
  return a + b

/-- info: true -/
#guard_msgs in
#eval flattened (.mkNum `_private.Init.While 0 ++ `repeatM.erased._at_.loop.spec_0)
/-! A structure that is returned unchanged in the base case is still flattened. -/

structure S where
  x : UInt32
  y : Bool
  z : Nat

/--
trace: [Compiler.result] size: 15
    def countdown._flat._unboxed x y z x.1 : struct UInt32 UInt8 tobj :=
      let zero := 0;
      let isZero := Nat.decEq x.1 zero;
      cases isZero : struct UInt32 UInt8 tobj
      | Bool.true =>
        dec x.1;
        let _s := ctor_0[S.mk] x y z;
        return _s
      | Bool.false =>
        let one := 1;
        let n.2 := Nat.sub x.1 one;
        dec x.1;
        let _x.3 := 1;
        let _x.4 := UInt32.add x _x.3;
        let _x.5 := Nat.add z one;
        dec z;
        let _x.6 := countdown._flat._unboxed _x.4 y _x.5 n.2;
        return _x.6
[Compiler.result] size: 7
    def countdown._flat x y z x.1 : obj :=
      let _r := countdown._flat._unboxed x y z x.1;
      let _f := oproj[0] _r;
      let _f := oproj[1] _r;
      let _f := oproj[2] _r;
      let _y := ctor_0.0.5[S.mk] _f;
      sset _y[1, 0] := _f;
      sset _y[1, 4] := _f;
      return _y
[Compiler.result] size: 7
    def countdown._flat._unboxed._viaWrapper x y z x.1 : struct UInt32 UInt8 tobj :=
      let _r := countdown._flat x y z x.1;
      let _f := sproj[1, 0] _r;
      let _f := sproj[1, 4] _r;
      let _f := oproj[0] _r;
      inc _f;
      dec[ref] _r;
      let _s := ctor_0[S.mk] _f _f _f;
      return _s
[Compiler.result] size: 4
    def countdown._flat._boxed x y z x.1 : obj :=
      let x.boxed := unbox x;
      dec x;
      let y.boxed := unbox y;
      let res := countdown._flat x.boxed y.boxed z x.1;
      return res
[Compiler.result] size: 6
    def countdown s x.1 : obj :=
      let _f := sproj[1, 0] s;
      let _f := sproj[1, 4] s;
      let _f := oproj[0] s;
      inc _f;
      dec[ref] s;
      let _x.2 := countdown._flat _f _f _f x.1;
      return _x.2
-/
#guard_msgs in
set_option compiler.narrowLoopCounters false in
set_option trace.Compiler.result true in
def countdown (s : S) : Nat → S
  | 0 => s
  | n + 1 => countdown { s with x := s.x + 1, z := s.z + 1 } n

/-! A structure returned from several branches is rebuilt in each of them, not on every call. -/

/--
trace: [Compiler.result] size: 20
    def fill._flat._nat._unboxed x y z x.1 : struct UInt32 UInt8 tobj :=
      let zero := 0;
      let isZero := Nat.decEq x.1 zero;
      cases isZero : struct UInt32 UInt8 tobj
      | Bool.true =>
        dec x.1;
        let _s := ctor_0[S.mk] x y z;
        return _s
      | Bool.false =>
        let _x.2 := 8;
        let _x.3 := Nat.decLt z _x.2;
        cases _x.3 : struct UInt32 UInt8 tobj
        | Bool.false =>
          dec x.1;
          let _s := ctor_0[S.mk] x y z;
          return _s
        | Bool.true =>
          let one := 1;
          let n.4 := Nat.sub x.1 one;
          dec x.1;
          let _x.5 := Nat.add z one;
          dec z;
          let _x.6 := fill._flat._nat._unboxed x y _x.5 n.4;
          return _x.6
[Compiler.result] size: 18
    def fill._flat._usize._unboxed x y z x.1 : struct UInt32 UInt8 tobj :=
      let z := USize.toNat z;
      let _x.2 := 0;
      let isZero := USize.decEq x.1 _x.2;
      cases isZero : struct UInt32 UInt8 tobj
      | Bool.true =>
        let _s := ctor_0[S.mk] x y z;
        return _s
      | Bool.false =>
        let _x.3 := 8;
        let _x.4 := USize.decLt z _x.3;
        cases _x.4 : struct UInt32 UInt8 tobj
        | Bool.false =>
          let _s := ctor_0[S.mk] x y z;
          return _s
        | Bool.true =>
          dec z;
          let _x.5 := 1;
          let _x.6 := USize.sub x.1 _x.5;
          let _x.7 := USize.add z _x.5;
          let _x.8 := fill._flat._usize._unboxed x y _x.7 _x.6;
          return _x.8
[Compiler.result] size: 16
    def fill._flat._unboxed x y z x.1 : struct UInt32 UInt8 tobj :=
      let _x.2 := isScalarObj ◾ z;
      jp _jp.3 : struct UInt32 UInt8 tobj :=
        let _x.4 := fill._flat._nat._unboxed x y z x.1;
        return _x.4;
      cases _x.2 : struct UInt32 UInt8 tobj
      | Bool.false =>
        goto _jp.3
      | Bool.true =>
        let _x.5 := isScalarObj ◾ x.1;
        cases _x.5 : struct UInt32 UInt8 tobj
        | Bool.false =>
          goto _jp.3
        | Bool.true =>
          let _x.6 := USize.ofNat z;
          dec z;
          let _x.7 := USize.ofNat x.1;
          dec x.1;
          let _x.8 := fill._flat._usize._unboxed x y _x.6 _x.7;
          return _x.8
[Compiler.result] size: 7
    def fill._flat x y z x.1 : obj :=
      let _r := fill._flat._unboxed x y z x.1;
      let _f := oproj[0] _r;
      let _f := oproj[1] _r;
      let _f := oproj[2] _r;
      let _y := ctor_0.0.5[S.mk] _f;
      sset _y[1, 0] := _f;
      sset _y[1, 4] := _f;
      return _y
[Compiler.result] size: 7
    def fill._flat._unboxed._viaWrapper x y z x.1 : struct UInt32 UInt8 tobj :=
      let _r := fill._flat x y z x.1;
      let _f := sproj[1, 0] _r;
      let _f := sproj[1, 4] _r;
      let _f := oproj[0] _r;
      inc _f;
      dec[ref] _r;
      let _s := ctor_0[S.mk] _f _f _f;
      return _s
[Compiler.result] size: 7
    def fill._flat._nat x y z x.1 : obj :=
      let _r := fill._flat._nat._unboxed x y z x.1;
      let _f := oproj[0] _r;
      let _f := oproj[1] _r;
      let _f := oproj[2] _r;
      let _y := ctor_0.0.5[S.mk] _f;
      sset _y[1, 0] := _f;
      sset _y[1, 4] := _f;
      return _y
[Compiler.result] size: 7
    def fill._flat._nat._unboxed._viaWrapper x y z x.1 : struct UInt32 UInt8 tobj :=
      let _r := fill._flat._nat x y z x.1;
      let _f := sproj[1, 0] _r;
      let _f := sproj[1, 4] _r;
      let _f := oproj[0] _r;
      inc _f;
      dec[ref] _r;
      let _s := ctor_0[S.mk] _f _f _f;
      return _s
[Compiler.result] size: 7
    def fill._flat._usize x y z x.1 : obj :=
      let _r := fill._flat._usize._unboxed x y z x.1;
      let _f := oproj[0] _r;
      let _f := oproj[1] _r;
      let _f := oproj[2] _r;
      let _y := ctor_0.0.5[S.mk] _f;
      sset _y[1, 0] := _f;
      sset _y[1, 4] := _f;
      return _y
[Compiler.result] size: 7
    def fill._flat._usize._unboxed._viaWrapper x y z x.1 : struct UInt32 UInt8 tobj :=
      let _r := fill._flat._usize x y z x.1;
      let _f := sproj[1, 0] _r;
      let _f := sproj[1, 4] _r;
      let _f := oproj[0] _r;
      inc _f;
      dec[ref] _r;
      let _s := ctor_0[S.mk] _f _f _f;
      return _s
[Compiler.result] size: 4
    def fill._flat._boxed x y z x.1 : obj :=
      let x.boxed := unbox x;
      dec x;
      let y.boxed := unbox y;
      let res := fill._flat x.boxed y.boxed z x.1;
      return res
[Compiler.result] size: 4
    def fill._flat._nat._boxed x y z x.1 : obj :=
      let x.boxed := unbox x;
      dec x;
      let y.boxed := unbox y;
      let res := fill._flat._nat x.boxed y.boxed z x.1;
      return res
[Compiler.result] size: 8
    def fill._flat._usize._boxed x y z x.1 : obj :=
      let x.boxed := unbox x;
      dec x;
      let y.boxed := unbox y;
      let z.boxed := unbox z;
      dec z;
      let x.106.boxed := unbox x.1;
      dec x.1;
      let res := fill._flat._usize x.boxed y.boxed z.boxed x.106.boxed;
      return res
[Compiler.result] size: 6
    def fill s x.1 : obj :=
      let _f := sproj[1, 0] s;
      let _f := sproj[1, 4] s;
      let _f := oproj[0] s;
      inc _f;
      dec[ref] s;
      let _x.2 := fill._flat _f _f _f x.1;
      return _x.2
-/
#guard_msgs in
set_option trace.Compiler.result true in
def fill (s : S) : Nat → S
  | 0 => s
  | n + 1 => if s.z < 8 then fill { s with z := s.z + 1 } n else s

/-! Parameters that escape are not flattened. -/

def collect (p : Nat × Nat) : Nat → List (Nat × Nat)
  | 0 => []
  | n + 1 => p :: collect (p.2, p.1 + p.2) n

/-- info: false -/
#guard_msgs in
#eval flattened `collect

/-! Non-recursive functions are not affected. -/

def notRecursive (p : UInt64 × UInt64) : UInt64 := p.1 + p.2

/-- info: false -/
#guard_msgs in
#eval flattened `notRecursive

/-! Parameters that are only passed along unchanged are not flattened. -/

def passAlong (p : UInt64 × UInt64) : Nat → UInt64 × UInt64
  | 0 => p
  | n + 1 => passAlong p n

/-- info: false -/
#guard_msgs in
#eval flattened `passAlong

/-!
Join points that only destruct a structure parameter are passed its fields if every jump passes a
constructor application or the result of a call that can return the structure unboxed.
-/

open Lean Compiler LCNF in
/-- The type constructors of the parameters of the join points in the mono code of `declName`. -/
partial def jpParamTypes (declName : Name) : CoreM (Array Name) := do
  let some decl ← getMonoDecl? declName | throwError "no mono declaration {declName}"
  let .code code := decl.value | return #[]
  return go code #[]
where
  go : Code .pure → Array Name → Array Name
    | .jp decl k, acc =>
      let acc := decl.params.foldl (init := acc) fun acc p =>
        acc.push (p.type.getAppFn.constName?.getD .anonymous)
      go k (go decl.value acc)
    | .let _ k, acc => go k acc
    | .fun decl k, acc => go k (go decl.value acc)
    | .cases c, acc => c.alts.foldl (init := acc) fun acc alt => go alt.getCode acc
    | _, acc => acc

@[noinline] def mk1 (x : UInt64) : UInt64 × UInt32 := (x + 1, x.toUInt32)
@[noinline] def mk2 (x : UInt64) : UInt64 × UInt32 := (x * 3, (x + 7).toUInt32)

/--
trace: [Compiler.result] size: 15
    def viaCalls c x : UInt64 :=
      jp _jp.1 fst snd : UInt64 :=
        let _x.2 := UInt32.toUInt64 snd;
        let _x.3 := UInt64.add fst _x.2;
        return _x.3;
      cases c : UInt64
      | Bool.false =>
        let _x.4 := mk2._unboxed x;
        let _f := oproj[0] _x.4;
        let _f := oproj[1] _x.4;
        dec _x.4;
        goto _jp.1 _f _f
      | Bool.true =>
        let _x.5 := mk1._unboxed x;
        let _f := oproj[0] _x.5;
        let _f := oproj[1] _x.5;
        dec _x.5;
        goto _jp.1 _f _f
[Compiler.result] size: 5
    def viaCalls._boxed c x : obj :=
      let c.boxed := unbox c;
      let x.boxed := unbox x;
      dec[ref] x;
      let res := viaCalls c.boxed x.boxed;
      let r := box res;
      return r
-/
#guard_msgs in
set_option trace.Compiler.result true in
def viaCalls (c : Bool) (x : UInt64) : UInt64 :=
  let p := if c then mk1 x else mk2 x
  p.1 + p.2.toUInt64

/-! Nested structures are passed as their leaves. -/

@[noinline] def nest1 (x : UInt64) : UInt64 × (UInt32 × Nat) := (x + 1, (x.toUInt32, x.toNat))
@[noinline] def nest2 (x : UInt64) : UInt64 × (UInt32 × Nat) := (x * 3, (x.toUInt32 + 1, 2))

def viaNested (c : Bool) (x : UInt64) : UInt64 :=
  let (a, b, n) := if c then nest1 x else nest2 x
  a + b.toUInt64 + n.toUInt64

/-- info: #[`UInt64, `UInt32, `Nat] -/
#guard_msgs in
#eval jpParamTypes `viaNested

/-!
A jump passing a variable that is neither a constructor application nor a call result keeps the
structure.
-/

def viaParam (c : Bool) (p : UInt64 × UInt32) (x : UInt64) : UInt64 :=
  let q := if c then p else mk1 x
  q.1 + q.2.toUInt64

/-- info: #[`Prod] -/
#guard_msgs in
#eval jpParamTypes `viaParam

/-! A structure parameter of a join point that escapes is kept. -/

@[noinline] def consume (p : UInt64 × UInt32) : UInt64 := p.1 * 5

def viaEscape (c : Bool) (x : UInt64) : UInt64 :=
  let p := if c then mk1 x else mk2 x
  consume p + p.2.toUInt64

/-- info: #[`Prod] -/
#guard_msgs in
#eval jpParamTypes `viaEscape

/-! A call to a function without a worker keeps the structure, which it returns boxed anyway. -/

@[noinline] def noScalars (n : Nat) : Nat × Nat := (n, n + 1)

def viaNoWorker (c : Bool) (n : Nat) : Nat :=
  let p := if c then noScalars n else noScalars (n + 1)
  p.1 + p.2

/-- info: #[`Prod] -/
#guard_msgs in
#eval jpParamTypes `viaNoWorker

/-! Branches that pass the result of the same call share that call. -/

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

def viaShared (a b : Bool) (x : UInt64) : UInt64 :=
  let p := if a then mk1 x else if b then mk1 x else mk2 x
  p.1 + p.2.toUInt64

/-- info: (#[`UInt64, `UInt32], 1, 1) -/
#guard_msgs in
#eval return (← jpParamTypes `viaShared, ← callCount `viaShared `mk1, ← callCount `viaShared `mk2)

/-! The values are the same as without the pass. -/

/-- info: (5, 15, 7, 11, 11, 5, 5, 15) -/
#guard_msgs in
#eval (viaCalls true 2, viaCalls false 2, viaNested true 2, viaNested false 2, viaEscape true 1,
  viaShared true false 2, viaShared false true 2, viaShared false false 2)
