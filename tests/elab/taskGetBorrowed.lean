/-!
Tests that reading the value of a task is compiled like a projection: the task is borrowed, and the
value is incremented only if it is kept beyond the task.
-/

structure S where
  a : Array Nat
  b : String

/-! The value is borrowed from the task, which the function borrows as well. -/

/--
trace: [Compiler.result] size: 3
    def size @&t : tobj :=
      let _x.1 := Task.getBorrowed ◾ t;
      let a := oproj[0] _x.1;
      let _x.2 := Array.size ◾ a;
      return _x.2
[Compiler.result] size: 2
    def size._boxed t : tobj :=
      let res := size t;
      dec[ref] t;
      return res
-/
#guard_msgs in
set_option trace.Compiler.result true in
def size (t : Task S) : Nat := t.get.a.size

/-! A field that is returned is incremented, while the task stays borrowed. -/

/--
trace: [Compiler.result] size: 3
    def getA @&t : obj :=
      let _x.1 := Task.getBorrowed ◾ t;
      let a := oproj[0] _x.1;
      inc[ref] a;
      return a
[Compiler.result] size: 2
    def getA._boxed t : obj :=
      let res := getA t;
      dec[ref] t;
      return res
-/
#guard_msgs in
set_option trace.Compiler.result true in
def getA (t : Task S) : Array Nat := t.get.a

/-! Both reads of the value become one, and the task stays borrowed. -/

/--
trace: [Compiler.result] size: 21
    def both @&t : obj :=
      let _x.1 := Task.getBorrowed ◾ t;
      inc _x.1;
      let a := oproj[0] _x.1;
      let b := oproj[1] _x.1;
      jp resetjp.2 _x.3 isShared.4 : obj :=
        jp reusejp.5 _x.6 : obj :=
          return _x.6;
        cases isShared.4 : obj
        | Bool.false =>
          oset _x.3 [1] := a;
          oset _x.3 [0] := b;
          goto reusejp.5 _x.3
        | Bool.true =>
          let reuseFailAlloc.7 := ctor_0[Prod.mk] b a;
          goto reusejp.5 reuseFailAlloc.7;
      let isSharedCheck.8 := isShared _x.1;
      cases isSharedCheck.8 : obj
      | Bool.false =>
        goto resetjp.2 _x.1 isSharedCheck.8
      | Bool.true =>
        inc b;
        inc a;
        dec _x.1;
        goto resetjp.2 ◾ isSharedCheck.8
[Compiler.result] size: 2
    def both._boxed t : obj :=
      let res := both t;
      dec[ref] t;
      return res
-/
#guard_msgs in
set_option trace.Compiler.result true in
def both (t : Task S) : String × Array Nat := (t.get.b, t.get.a)
