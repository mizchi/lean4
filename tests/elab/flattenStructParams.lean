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
[Compiler.result] size: 15
    def fill._flat._unboxed x y z x.1 : struct UInt32 UInt8 tobj :=
      let _x.2 := isScalarObj ◾ z;
      cases _x.2 : struct UInt32 UInt8 tobj
      | Bool.false =>
        let _x.3 := fill._flat._nat._unboxed x y z x.1;
        return _x.3
      | Bool.true =>
        let _x.4 := isScalarObj ◾ x.1;
        cases _x.4 : struct UInt32 UInt8 tobj
        | Bool.false =>
          let _x.5 := fill._flat._nat._unboxed x y z x.1;
          return _x.5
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
      let x.105.boxed := unbox x.1;
      dec x.1;
      let res := fill._flat._usize x.boxed y.boxed z.boxed x.105.boxed;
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
