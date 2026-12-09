import Lean

/-!
Tests that a function returning a value of a type with several constructors, such as `Option` or
`Except`, gets a worker `f._unboxed` that returns the value as a `struct` holding a tag and the fields
of the constructors, and that callers that only match on the result call the worker.
-/

/-! A constructor with a scalar field and one without fields. The wrapper boxes the result. -/

/--
trace: [Compiler.result] size: 23
    def first?._unboxed @&a x i : struct UInt32 UInt8 :=
      let _x.1 := Array.size ◾ a;
      let _x.2 := Nat.decLt i _x.1;
      cases _x.2 : struct UInt32 UInt8
      | Bool.false =>
        dec i;
        let _t := 0;
        let _z := 0;
        let _s := ctor_0[Option] _z _t;
        return _s
      | Bool.true =>
        let _x.3 := Array.getInternalBorrowed ◾ a i ◾;
        let _x.4 := unbox _x.3;
        let _x.5 := UInt32.decLt x _x.4;
        cases _x.5 : struct UInt32 UInt8
        | Bool.false =>
          let _x.6 := 1;
          let _x.7 := Nat.add i _x.6;
          dec i;
          let _x.8 := first?._unboxed a x _x.7;
          return _x.8
        | Bool.true =>
          dec i;
          let _t := 1;
          let _x.9 := unbox _x.3;
          let _s := ctor_0[Option] _x.9 _t;
          return _s
[Compiler.result] size: 10
    def first? @&a x i : tobj :=
      let _r := first?._unboxed a x i;
      let _f := oproj[0] _r;
      let _tag := oproj[1] _r;
      dec _r;
      cases _tag : tobj
      | Option.none =>
        let _y := ctor_0[Option.none];
        return _y
      | Option.some =>
        let _x.1 := box _f;
        let _y := ctor_1[Option.some] _x.1;
        return _y
[Compiler.result] size: 14
    def first?._unboxed._viaWrapper @&a x i : struct UInt32 UInt8 :=
      let _r := first? a x i;
      cases _r : struct UInt32 UInt8
      | Option.none =>
        let _t := 0;
        let _z := 0;
        let _s := ctor_0[Option] _z _t;
        return _s
      | Option.some =>
        let _f := oproj[0] _r;
        inc _f;
        dec[ref][1 objs] _r;
        let _t := 1;
        let _x.1 := unbox _f;
        dec _f;
        let _s := ctor_0[Option] _x.1 _t;
        return _s
[Compiler.result] size: 4
    def first?._boxed a x i : tobj :=
      let x.boxed := unbox x;
      dec x;
      let res := first? a x.boxed i;
      dec[ref] a;
      return res
-/
#guard_msgs in
set_option trace.Compiler.result true in
@[noinline] def first? (a : Array UInt32) (x : UInt32) (i : Nat) : Option UInt32 :=
  if h : i < a.size then
    if a[i] > x then some a[i] else first? a x (i + 1)
  else none
termination_by a.size - i

/-! A caller that only matches on the result calls the worker. -/

/--
trace: [Compiler.result] size: 12
    def useFirst @&a : UInt32 :=
      let _x.1 := 3;
      let _x.2 := 0;
      let _x.3 := first?._unboxed a _x.1 _x.2;
      let val.4 := oproj[0] _x.3;
      let _tag := oproj[1] _x.3;
      dec _x.3;
      cases _tag : UInt32
      | Option.none =>
        let _x.5 := 0;
        return _x.5
      | Option.some =>
        let _x.6 := 1;
        let _x.7 := UInt32.add val.4 _x.6;
        return _x.7
[Compiler.result] size: 3
    def useFirst._boxed a : tobj :=
      let res := useFirst a;
      dec[ref] a;
      let r := box res;
      return r
-/
#guard_msgs in
set_option trace.Compiler.result true in
def useFirst (a : Array UInt32) : UInt32 :=
  match first? a 3 0 with
  | some v => v + 1
  | none => 0

/-! A function that returns the result of a worker gets a worker that returns it unboxed. -/

/--
trace: [Compiler.result] size: 2
    def firstFrom._unboxed @&a x : struct UInt32 UInt8 :=
      let _x.1 := 1;
      let _x.2 := first?._unboxed a x _x.1;
      return _x.2
[Compiler.result] size: 10
    def firstFrom @&a x : tobj :=
      let _r := firstFrom._unboxed a x;
      let _f := oproj[0] _r;
      let _tag := oproj[1] _r;
      dec _r;
      cases _tag : tobj
      | Option.none =>
        let _y := ctor_0[Option.none];
        return _y
      | Option.some =>
        let _x.1 := box _f;
        let _y := ctor_1[Option.some] _x.1;
        return _y
[Compiler.result] size: 14
    def firstFrom._unboxed._viaWrapper @&a x : struct UInt32 UInt8 :=
      let _r := firstFrom a x;
      cases _r : struct UInt32 UInt8
      | Option.none =>
        let _t := 0;
        let _z := 0;
        let _s := ctor_0[Option] _z _t;
        return _s
      | Option.some =>
        let _f := oproj[0] _r;
        inc _f;
        dec[ref][1 objs] _r;
        let _t := 1;
        let _x.1 := unbox _f;
        dec _f;
        let _s := ctor_0[Option] _x.1 _t;
        return _s
[Compiler.result] size: 4
    def firstFrom._boxed a x : tobj :=
      let x.boxed := unbox x;
      dec x;
      let res := firstFrom a x.boxed;
      dec[ref] a;
      return res
-/
#guard_msgs in
set_option trace.Compiler.result true in
@[noinline] def firstFrom (a : Array UInt32) (x : UInt32) : Option UInt32 := first? a x 1

/-! Constructors share the fields of the `struct` that they do not both use. -/

/--
trace: [Compiler.result] size: 1
    def parse._closed_0 : obj :=
      let _x.1 := "eof at ";
      return _x.1
[Compiler.result] size: 2
    def parse._unboxed._boxed_const_1 : tobj :=
      let _x.1 := 65;
      let _x.2 := box _x.1;
      return _x.2
[Compiler.result] size: 26
    def parse._unboxed s i : struct tobj UInt32 UInt8 :=
      let _x.1 := String.length s;
      let _x.2 := Nat.decLe _x.1 i;
      cases _x.2 : struct tobj UInt32 UInt8
      | Bool.false =>
        let _x.3 := String.toListImpl s;
        let _x.4 := parse._unboxed._boxed_const_1;
        inc i;
        let _x.5 := List.get!Internal._redArg _x.4 _x.3 i;
        dec _x.3;
        let _x.6 := 1;
        let _x.7 := Nat.add i _x.6;
        dec i;
        let _t := 1;
        let _x.8 := unbox _x.5;
        dec _x.5;
        let _s := ctor_0[Except] _x.7 _x.8 _t;
        return _s
      | Bool.true =>
        dec[ref] s;
        let _x.9 := parse._closed_0;
        let _x.10 := Nat.reprFast i;
        inc[persistent][ref] _x.9;
        let _x.11 := String.append _x.9 _x.10;
        dec[ref] _x.10;
        let _t := 0;
        let _z := 0;
        let _s := ctor_0[Except] _x.11 _z _t;
        return _s
[Compiler.result] size: 12
    def parse s i : obj :=
      let _r := parse._unboxed s i;
      let _tag := oproj[2] _r;
      cases _tag : obj
      | Except.error =>
        let _f := oproj[0] _r;
        let _y := ctor_0[Except.error] _f;
        return _y
      | Except.ok =>
        let _f := oproj[0] _r;
        let _f := oproj[1] _r;
        let _x.1 := box _f;
        let _y := ctor_0[Prod.mk] _x.1 _f;
        let _y := ctor_1[Except.ok] _y;
        return _y
[Compiler.result] size: 22
    def parse._unboxed._viaWrapper s i : struct tobj UInt32 UInt8 :=
      let _r := parse s i;
      cases _r : struct tobj UInt32 UInt8
      | Except.error =>
        let _f := oproj[0] _r;
        inc _f;
        dec[ref][1 objs] _r;
        let _t := 0;
        let _z := 0;
        let _s := ctor_0[Except] _f _z _t;
        return _s
      | Except.ok =>
        let _f := oproj[0] _r;
        inc _f;
        dec[ref][1 objs] _r;
        let _f := oproj[0] _f;
        inc _f;
        let _f := oproj[1] _f;
        inc _f;
        dec _f;
        let _t := 1;
        let _x.1 := unbox _f;
        dec _f;
        let _s := ctor_0[Except] _f _x.1 _t;
        return _s
-/
#guard_msgs in
set_option trace.Compiler.result true in
@[noinline] def parse (s : String) (i : Nat) : Except String (UInt32 × Nat) :=
  if s.length ≤ i then .error s!"eof at {i}" else .ok ((s.toList[i]!).toNat.toUInt32, i + 1)

/-! A closed term that is a constructor application is unpacked without a `cases`. -/

/--
trace: [Compiler.result] size: 1
    def check._closed_0 : obj :=
      let _x.1 := "too large";
      return _x.1
[Compiler.result] size: 3
    def check._closed_1 : obj :=
      let _x.1 := check._closed_0;
      inc[persistent][ref] _x.1;
      let _x.2 := ctor_0[Except.error] _x.1;
      return _x.2
[Compiler.result] size: 15
    def check._unboxed x : struct tobj UInt32 UInt8 :=
      let _x.1 := 100;
      let _x.2 := UInt32.decLt x _x.1;
      cases _x.2 : struct tobj UInt32 UInt8
      | Bool.false =>
        let _x.3 := check._closed_1;
        let _t := 0;
        let _f := oproj[0] _x.3;
        let _z := 0;
        inc _f;
        let _s := ctor_0[Except] _f _z _t;
        return _s
      | Bool.true =>
        let _x.4 := 1;
        let _x.5 := UInt32.shiftLeft x _x.4;
        let _t := 1;
        let _s := ctor_0[Except] ◾ _x.5 _t;
        return _s
[Compiler.result] size: 12
    def check x : obj :=
      let _r := check._unboxed x;
      let _tag := oproj[2] _r;
      cases _tag : obj
      | Except.error =>
        let _f := oproj[0] _r;
        let _y := ctor_0[Except.error] _f;
        return _y
      | Except.ok =>
        let _f := oproj[0] _r;
        let _f := oproj[1] _r;
        dec _f;
        let _x.1 := box _f;
        let _y := ctor_1[Except.ok] _x.1;
        return _y
[Compiler.result] size: 17
    def check._unboxed._viaWrapper x : struct tobj UInt32 UInt8 :=
      let _r := check x;
      cases _r : struct tobj UInt32 UInt8
      | Except.error =>
        let _f := oproj[0] _r;
        inc _f;
        dec[ref][1 objs] _r;
        let _t := 0;
        let _z := 0;
        let _s := ctor_0[Except] _f _z _t;
        return _s
      | Except.ok =>
        let _f := oproj[0] _r;
        inc _f;
        dec[ref][1 objs] _r;
        let _t := 1;
        let _x.1 := unbox _f;
        dec _f;
        let _s := ctor_0[Except] ◾ _x.1 _t;
        return _s
[Compiler.result] size: 3
    def check._boxed x : obj :=
      let x.boxed := unbox x;
      dec x;
      let res := check x.boxed;
      return res
-/
#guard_msgs in
set_option trace.Compiler.result true in
@[noinline] def check (x : UInt32) : Except String UInt32 :=
  if x < 100 then .ok (x * 2) else .error "too large"

/-! A function that does not allocate the values it returns keeps returning them boxed. -/

/--
trace: [Compiler.result] size: 2
    def nth @&l i : tobj :=
      let _x.1 := ctor_0[Option.none];
      let _x.2 := List.getD._redArg l i _x.1;
      return _x.2
[Compiler.result] size: 2
    def nth._boxed l i : tobj :=
      let res := nth l i;
      dec l;
      return res
-/
#guard_msgs in
set_option trace.Compiler.result true in
@[noinline] def nth (l : List (Option UInt32)) (i : Nat) : Option UInt32 := l.getD i none

structure Entry where
  key : String
  size : UInt32

@[noinline] def mkEntry (key : String) : Entry := { key, size := key.length.toUInt32 }

inductive Found where
  | hit (e : Entry) (idx : UInt32)
  | miss

/-!
A worker does not take apart structures nested in its result that it does not allocate: callers
that need the result boxed would allocate them again. Here, that leaves nothing to unbox.
-/

/--
trace: [Compiler.result] size: 10
    def lookup @&keys @&i : tobj :=
      let _x.1 := Array.size ◾ keys;
      let _x.2 := Nat.decLt i _x.1;
      cases _x.2 : tobj
      | Bool.false =>
        let _x.3 := ctor_0[Option.none];
        return _x.3
      | Bool.true =>
        let _x.4 := Array.getInternalBorrowed ◾ keys i ◾;
        inc _x.4;
        let _x.5 := mkEntry _x.4;
        let _x.6 := ctor_1[Option.some] _x.5;
        return _x.6
[Compiler.result] size: 3
    def lookup._boxed keys i : tobj :=
      let res := lookup keys i;
      dec i;
      dec[ref] keys;
      return res
-/
#guard_msgs in
set_option trace.Compiler.result true in
@[noinline] def lookup (keys : Array String) (i : Nat) : Option Entry :=
  if h : i < keys.size then some (mkEntry keys[i]) else none

/-! Here, the worker returns the nested structure boxed. -/

/--
trace: [Compiler.result] size: 14
    def find._unboxed @&keys @&i : struct tobj UInt32 UInt8 :=
      let _x.1 := Array.size ◾ keys;
      let _x.2 := Nat.decLt i _x.1;
      cases _x.2 : struct tobj UInt32 UInt8
      | Bool.false =>
        let _t := 1;
        let _z := 0;
        let _s := ctor_0[Found] ◾ _z _t;
        return _s
      | Bool.true =>
        let _x.3 := Array.getInternalBorrowed ◾ keys i ◾;
        inc _x.3;
        let _x.4 := mkEntry _x.3;
        let _x.5 := UInt32.ofNat i;
        let _t := 0;
        let _s := ctor_0[Found] _x.4 _x.5 _t;
        return _s
[Compiler.result] size: 12
    def find @&keys @&i : tobj :=
      let _r := find._unboxed keys i;
      let _tag := oproj[2] _r;
      cases _tag : tobj
      | Found.hit =>
        let _f := oproj[0] _r;
        let _f := oproj[1] _r;
        let _y := ctor_0.0.4[Found.hit] _f;
        sset _y[1, 0] := _f;
        return _y
      | Found.miss =>
        let _f := oproj[0] _r;
        dec _f;
        let _y := ctor_1[Found.miss];
        return _y
[Compiler.result] size: 13
    def find._unboxed._viaWrapper @&keys @&i : struct tobj UInt32 UInt8 :=
      let _r := find keys i;
      cases _r : struct tobj UInt32 UInt8
      | Found.hit =>
        let _f := oproj[0] _r;
        inc[ref] _f;
        let _f := sproj[1, 0] _r;
        dec[ref][1 objs] _r;
        let _t := 0;
        let _s := ctor_0[Found] _f _f _t;
        return _s
      | Found.miss =>
        let _t := 1;
        let _z := 0;
        let _s := ctor_0[Found] ◾ _z _t;
        return _s
[Compiler.result] size: 3
    def find._boxed keys i : tobj :=
      let res := find keys i;
      dec i;
      dec[ref] keys;
      return res
-/
#guard_msgs in
set_option trace.Compiler.result true in
@[noinline] def find (keys : Array String) (i : Nat) : Found :=
  if h : i < keys.size then .hit (mkEntry keys[i]) i.toUInt32 else .miss

/-! A function that returns the result of such a worker returns it in the same layout. -/

/--
trace: [Compiler.result] size: 2
    def findFirst._unboxed @&keys : struct tobj UInt32 UInt8 :=
      let _x.1 := 0;
      let _x.2 := find._unboxed keys _x.1;
      return _x.2
[Compiler.result] size: 12
    def findFirst @&keys : tobj :=
      let _r := findFirst._unboxed keys;
      let _tag := oproj[2] _r;
      cases _tag : tobj
      | Found.hit =>
        let _f := oproj[0] _r;
        let _f := oproj[1] _r;
        let _y := ctor_0.0.4[Found.hit] _f;
        sset _y[1, 0] := _f;
        return _y
      | Found.miss =>
        let _f := oproj[0] _r;
        dec _f;
        let _y := ctor_1[Found.miss];
        return _y
[Compiler.result] size: 13
    def findFirst._unboxed._viaWrapper @&keys : struct tobj UInt32 UInt8 :=
      let _r := findFirst keys;
      cases _r : struct tobj UInt32 UInt8
      | Found.hit =>
        let _f := oproj[0] _r;
        inc[ref] _f;
        let _f := sproj[1, 0] _r;
        dec[ref][1 objs] _r;
        let _t := 0;
        let _s := ctor_0[Found] _f _f _t;
        return _s
      | Found.miss =>
        let _t := 1;
        let _z := 0;
        let _s := ctor_0[Found] ◾ _z _t;
        return _s
[Compiler.result] size: 2
    def findFirst._boxed keys : tobj :=
      let res := findFirst keys;
      dec[ref] keys;
      return res
-/
#guard_msgs in
set_option trace.Compiler.result true in
@[noinline] def findFirst (keys : Array String) : Found := find keys 0

/-! Nested structures allocated by the function are flattened. -/

/--
trace: [Compiler.result] size: 15
    def findLocal._unboxed @&keys @&i : struct tobj UInt32 UInt32 UInt8 :=
      let _x.1 := Array.size ◾ keys;
      let _x.2 := Nat.decLt i _x.1;
      cases _x.2 : struct tobj UInt32 UInt32 UInt8
      | Bool.false =>
        let _t := 1;
        let _z := 0;
        let _z := 0;
        let _s := ctor_0[Found] ◾ _z _z _t;
        return _s
      | Bool.true =>
        let _x.3 := Array.getInternalBorrowed ◾ keys i ◾;
        let _x.4 := 3;
        let _x.5 := UInt32.ofNat i;
        let _t := 0;
        inc _x.3;
        let _s := ctor_0[Found] _x.3 _x.4 _x.5 _t;
        return _s
[Compiler.result] size: 15
    def findLocal @&keys @&i : tobj :=
      let _r := findLocal._unboxed keys i;
      let _tag := oproj[3] _r;
      cases _tag : tobj
      | Found.hit =>
        let _f := oproj[0] _r;
        let _f := oproj[1] _r;
        let _f := oproj[2] _r;
        let _y := ctor_0.0.4[Entry.mk] _f;
        sset _y[1, 0] := _f;
        let _y := ctor_0.0.4[Found.hit] _y;
        sset _y[1, 0] := _f;
        return _y
      | Found.miss =>
        let _f := oproj[0] _r;
        dec _f;
        let _y := ctor_1[Found.miss];
        return _y
[Compiler.result] size: 18
    def findLocal._unboxed._viaWrapper @&keys @&i : struct tobj UInt32 UInt32 UInt8 :=
      let _r := findLocal keys i;
      cases _r : struct tobj UInt32 UInt32 UInt8
      | Found.hit =>
        let _f := oproj[0] _r;
        inc[ref] _f;
        let _f := sproj[1, 0] _r;
        dec[ref][1 objs] _r;
        let _f := oproj[0] _f;
        inc[ref] _f;
        let _f := sproj[1, 0] _f;
        dec[ref] _f;
        let _t := 0;
        let _s := ctor_0[Found] _f _f _f _t;
        return _s
      | Found.miss =>
        let _t := 1;
        let _z := 0;
        let _z := 0;
        let _s := ctor_0[Found] ◾ _z _z _t;
        return _s
[Compiler.result] size: 3
    def findLocal._boxed keys i : tobj :=
      let res := findLocal keys i;
      dec i;
      dec[ref] keys;
      return res
-/
#guard_msgs in
set_option trace.Compiler.result true in
@[noinline] def findLocal (keys : Array String) (i : Nat) : Found :=
  if h : i < keys.size then .hit { key := keys[i], size := 3 } i.toUInt32 else .miss

/-! The result of an `EIO` action that returns a value is returned unboxed. -/

/--
trace: [Compiler.result] size: 1
    def step._closed_0 : obj :=
      let _x.1 := "too large: ";
      return _x.1
[Compiler.result] size: 17
    def step._unboxed n a.1 : struct tobj UInt8 :=
      let _x.2 := 100;
      let _x.3 := Nat.decLt _x.2 n;
      cases _x.3 : struct tobj UInt8
      | Bool.false =>
        let _x.4 := 1;
        let _x.5 := Nat.add n _x.4;
        dec n;
        let _t := 0;
        let _s := ctor_0[EST.Out] _x.5 _t;
        return _s
      | Bool.true =>
        let _x.6 := step._closed_0;
        let _x.7 := Nat.reprFast n;
        inc[persistent][ref] _x.6;
        let _x.8 := String.append _x.6 _x.7;
        dec[ref] _x.7;
        let _t := 1;
        let _s := ctor_0[EST.Out] _x.8 _t;
        return _s
[Compiler.result] size: 9
    def step n a.1 : obj :=
      let _r := step._unboxed n ◾;
      let _tag := oproj[1] _r;
      cases _tag : obj
      | EST.Out.ok =>
        let _f := oproj[0] _r;
        let _y := ctor_0[EST.Out.ok] _f;
        return _y
      | EST.Out.error =>
        let _f := oproj[0] _r;
        let _y := ctor_1[EST.Out.error] _f;
        return _y
[Compiler.result] size: 14
    def step._unboxed._viaWrapper n a.1 : struct tobj UInt8 :=
      let _r := step n ◾;
      cases _r : struct tobj UInt8
      | EST.Out.ok =>
        let _f := oproj[0] _r;
        inc _f;
        dec[ref][1 objs] _r;
        let _t := 0;
        let _s := ctor_0[EST.Out] _f _t;
        return _s
      | EST.Out.error =>
        let _f := oproj[0] _r;
        inc _f;
        dec[ref][1 objs] _r;
        let _t := 1;
        let _s := ctor_0[EST.Out] _f _t;
        return _s
[Compiler.result] size: 1
    def step._boxed n a.1 : obj :=
      let res := step n a.1;
      return res
-/
#guard_msgs in
set_option trace.Compiler.result true in
@[noinline] def step (n : Nat) : EIO String Nat := do
  if n > 100 then throw s!"too large: {n}"
  return n + 1

/-! A caller binding the result reads it directly. -/

/--
trace: [Compiler.result] size: 19
    def twoSteps._unboxed n a.1 : struct tobj UInt8 :=
      let _x.2 := step._unboxed n ◾;
      let _tag := oproj[1] _x.2;
      cases _tag : struct tobj UInt8
      | EST.Out.ok =>
        let a.3 := oproj[0] _x.2;
        inc a.3;
        let _x.4 := step._unboxed a.3 ◾;
        let _tag := oproj[1] _x.4;
        cases _tag : struct tobj UInt8
        | EST.Out.ok =>
          let a.5 := oproj[0] _x.4;
          let _x.6 := Nat.add a.3 a.5;
          dec a.5;
          dec a.3;
          let _t := 0;
          let _s := ctor_0[EST.Out] _x.6 _t;
          return _s
        | EST.Out.error =>
          dec a.3;
          return _x.4
      | EST.Out.error =>
        return _x.2
[Compiler.result] size: 9
    def twoSteps n a.1 : obj :=
      let _r := twoSteps._unboxed n ◾;
      let _tag := oproj[1] _r;
      cases _tag : obj
      | EST.Out.ok =>
        let _f := oproj[0] _r;
        let _y := ctor_0[EST.Out.ok] _f;
        return _y
      | EST.Out.error =>
        let _f := oproj[0] _r;
        let _y := ctor_1[EST.Out.error] _f;
        return _y
[Compiler.result] size: 14
    def twoSteps._unboxed._viaWrapper n a.1 : struct tobj UInt8 :=
      let _r := twoSteps n ◾;
      cases _r : struct tobj UInt8
      | EST.Out.ok =>
        let _f := oproj[0] _r;
        inc _f;
        dec[ref][1 objs] _r;
        let _t := 0;
        let _s := ctor_0[EST.Out] _f _t;
        return _s
      | EST.Out.error =>
        let _f := oproj[0] _r;
        inc _f;
        dec[ref][1 objs] _r;
        let _t := 1;
        let _s := ctor_0[EST.Out] _f _t;
        return _s
[Compiler.result] size: 1
    def twoSteps._boxed n a.1 : obj :=
      let res := twoSteps n a.1;
      return res
-/
#guard_msgs in
set_option trace.Compiler.result true in
@[noinline] def twoSteps (n : Nat) : EIO String Nat := do
  let a ← step n
  let b ← step a
  return a + b

/-! So is the result of one returning `Unit`, which would otherwise be allocated as well. -/

/--
trace: [Compiler.result] size: 12
    def checkSmall._unboxed @&n a.1 : struct tobj UInt8 :=
      let _x.2 := 100;
      let _x.3 := Nat.decLt _x.2 n;
      cases _x.3 : struct tobj UInt8
      | Bool.false =>
        let _x.4 := ctor_0[PUnit.unit];
        let _t := 0;
        let _s := ctor_0[EST.Out] _x.4 _t;
        return _s
      | Bool.true =>
        let _x.5 := check._closed_0;
        let _t := 1;
        inc[persistent][ref] _x.5;
        let _s := ctor_0[EST.Out] _x.5 _t;
        return _s
[Compiler.result] size: 9
    def checkSmall @&n a.1 : obj :=
      let _r := checkSmall._unboxed n ◾;
      let _tag := oproj[1] _r;
      cases _tag : obj
      | EST.Out.ok =>
        let _f := oproj[0] _r;
        let _y := ctor_0[EST.Out.ok] _f;
        return _y
      | EST.Out.error =>
        let _f := oproj[0] _r;
        let _y := ctor_1[EST.Out.error] _f;
        return _y
[Compiler.result] size: 14
    def checkSmall._unboxed._viaWrapper @&n a.1 : struct tobj UInt8 :=
      let _r := checkSmall n ◾;
      cases _r : struct tobj UInt8
      | EST.Out.ok =>
        let _f := oproj[0] _r;
        inc _f;
        dec[ref][1 objs] _r;
        let _t := 0;
        let _s := ctor_0[EST.Out] _f _t;
        return _s
      | EST.Out.error =>
        let _f := oproj[0] _r;
        inc _f;
        dec[ref][1 objs] _r;
        let _t := 1;
        let _s := ctor_0[EST.Out] _f _t;
        return _s
[Compiler.result] size: 2
    def checkSmall._boxed n a.1 : obj :=
      let res := checkSmall n a.1;
      dec n;
      return res
-/
#guard_msgs in
set_option trace.Compiler.result true in
@[noinline] def checkSmall (n : Nat) : EIO String Unit := do
  if n > 100 then throw "too large"

/-! An exported function keeps its owned parameters, so it gets no worker. -/

/--
trace: [Compiler.result] size: 15
    def exportedStep n a.1 : obj :=
      let _x.2 := 100;
      let _x.3 := Nat.decLt _x.2 n;
      cases _x.3 : obj
      | Bool.false =>
        let _x.4 := 1;
        let _x.5 := Nat.add n _x.4;
        dec n;
        let _x.6 := ctor_0[EST.Out.ok] _x.5;
        return _x.6
      | Bool.true =>
        let _x.7 := step._closed_0;
        let _x.8 := Nat.reprFast n;
        inc[persistent][ref] _x.7;
        let _x.9 := String.append _x.7 _x.8;
        dec[ref] _x.8;
        let _x.10 := ctor_1[EST.Out.error] _x.9;
        return _x.10
[Compiler.result] size: 1
    def exportedStep._boxed n a.1 : obj :=
      let res := exportedStep n a.1;
      return res
-/
#guard_msgs in
set_option trace.Compiler.result true in
@[export test_exported_step] def exportedStep (n : Nat) : EIO String Nat := do
  if n > 100 then throw s!"too large: {n}"
  return n + 1
