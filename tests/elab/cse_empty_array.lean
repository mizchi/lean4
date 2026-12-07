/-!
Tests that the compiler keeps separate allocations of empty arrays with a capacity apart, both when
converting to LCNF and in common subexpression elimination. They are usually filled in place, which
would copy a shared one.
-/

/--
trace: [Compiler.saveMono] size: 8
    def twoArrays x y : Prod (Array Nat) (Array Nat) :=
      let _x.1 := 2;
      let _x.2 := Array.mkEmpty ◾ _x.1;
      let _x.3 := Array.push ◾ _x.2 x;
      let _x.4 := Array.push ◾ _x.3 y;
      let _x.5 := Array.mkEmpty ◾ _x.1;
      let _x.6 := Array.push ◾ _x.5 y;
      let _x.7 := Array.push ◾ _x.6 x;
      let _x.8 := Prod.mk ◾ ◾ _x.4 _x.7;
      return _x.8
-/
#guard_msgs in
set_option trace.Compiler.saveMono true in
def twoArrays (x y : Nat) : Array Nat × Array Nat :=
  (#[x, y], #[y, x])

/--
trace: [Compiler.saveMono] size: 6
    def twoByteArrays x y : Prod ByteArray ByteArray :=
      let _x.1 := 4;
      let _x.2 := ByteArray.emptyWithCapacity _x.1;
      let _x.3 := ByteArray.push _x.2 x;
      let _x.4 := ByteArray.emptyWithCapacity _x.1;
      let _x.5 := ByteArray.push _x.4 y;
      let _x.6 := Prod.mk ◾ ◾ _x.3 _x.5;
      return _x.6
-/
#guard_msgs in
set_option trace.Compiler.saveMono true in
def twoByteArrays (x y : UInt8) : ByteArray × ByteArray :=
  ((ByteArray.emptyWithCapacity 4).push x, (ByteArray.emptyWithCapacity 4).push y)

/--
trace: [Compiler.saveMono] size: 5
    def differentTypes n k v : Prod (Array String) (Array Nat) :=
      let _x.1 := Array.mkEmpty ◾ n;
      let _x.2 := Array.push ◾ _x.1 k;
      let _x.3 := Array.mkEmpty ◾ n;
      let _x.4 := Array.push ◾ _x.3 v;
      let _x.5 := Prod.mk ◾ ◾ _x.2 _x.4;
      return _x.5
-/
#guard_msgs in
set_option trace.Compiler.saveMono true in
def differentTypes (n : Nat) (k : String) (v : Nat) : Array String × Array Nat :=
  ((Array.mkEmpty n).push k, (Array.mkEmpty n).push v)
