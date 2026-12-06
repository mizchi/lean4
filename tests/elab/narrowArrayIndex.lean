/-!
Tests that array accesses whose proof-carrying `Nat` index is computed by arithmetic use the `USize`
variant of the access, with the arithmetic done on `USize`. Accesses with a plain variable as index
are left alone.
-/

/--
trace: [Compiler.saveMono] size: 6
    def readTwo._redArg d o : UInt8 :=
      let _x.1 := @ByteArray.get d o ◾;
      let _x.2 := USize.ofNat o;
      let _x.3 := 1;
      let _x.4 := USize.add _x.2 _x.3;
      let _x.5 := @ByteArray.uget d _x.4 ◾;
      let _x.6 := UInt8.add _x.1 _x.5;
      return _x.6
[Compiler.saveMono] size: 1
    def readTwo d o h : UInt8 :=
      let _x.1 := readTwo._redArg d o;
      return _x.1
-/
#guard_msgs in
set_option trace.Compiler.saveMono true in
def readTwo (d : ByteArray) (o : Nat) (h : o + 2 ≤ d.size) : UInt8 := d[o] + d[o+1]


-- Strided access into an `Array`: the multiplication is done on `USize`.
/--
trace: [Compiler.saveMono] size: 5
    def strided._redArg a i : Nat :=
      let _x.1 := USize.ofNat i;
      let _x.2 := 1;
      let _x.3 := USize.shiftLeft _x.1 _x.2;
      let _x.4 := USize.add _x.3 _x.2;
      let _x.5 := Array.uget ◾ a _x.4 ◾;
      return _x.5
[Compiler.saveMono] size: 1
    def strided a i h : Nat :=
      let _x.1 := strided._redArg a i;
      return _x.1
-/
#guard_msgs in
set_option trace.Compiler.saveMono true in
def strided (a : Array Nat) (i : Nat) (h : 2 * i + 1 < a.size) : Nat := a[2 * i + 1]

-- `Array.set` with a computed index.
/--
trace: [Compiler.saveMono] size: 5
    def setNext._redArg a i : Array String :=
      let _x.1 := "x";
      let _x.2 := USize.ofNat i;
      let _x.3 := 1;
      let _x.4 := USize.add _x.2 _x.3;
      let _x.5 := Array.uset ◾ a _x.4 _x.1 ◾;
      return _x.5
[Compiler.saveMono] size: 1
    def setNext a i h : Array String :=
      let _x.1 := setNext._redArg a i;
      return _x.1
-/
#guard_msgs in
set_option trace.Compiler.saveMono true in
def setNext (a : Array String) (i : Nat) (h : i + 1 < a.size) : Array String := a.set (i + 1) "x"

-- `ByteArray.set` with a computed index.
/--
trace: [Compiler.saveMono] size: 5
    def bumpNext._redArg a i : ByteArray :=
      let _x.1 := 7;
      let _x.2 := USize.ofNat i;
      let _x.3 := 1;
      let _x.4 := USize.add _x.2 _x.3;
      let _x.5 := @ByteArray.uset a _x.4 _x.1 ◾;
      return _x.5
[Compiler.saveMono] size: 1
    def bumpNext a i h : ByteArray :=
      let _x.1 := bumpNext._redArg a i;
      return _x.1
-/
#guard_msgs in
set_option trace.Compiler.saveMono true in
def bumpNext (a : ByteArray) (i : Nat) (h : i + 1 < a.size) : ByteArray := a.set (i + 1) 7

-- An index converted from `USize` is used directly.
/--
trace: [Compiler.saveMono] size: 1
    def viaUSize._redArg a u : Nat :=
      let _x.1 := Array.uget ◾ a u ◾;
      return _x.1
[Compiler.saveMono] size: 1
    def viaUSize a u h : Nat :=
      let _x.1 := Array.uget ◾ a u ◾;
      return _x.1
-/
#guard_msgs in
set_option trace.Compiler.saveMono true in
def viaUSize (a : Array Nat) (u : USize) (h : u.toNat < a.size) : Nat := a[u.toNat]

-- The bounds check of `d[o + 1]!` also uses the `Nat` index, so it is left alone.
/--
trace: [Compiler.saveMono] size: 10
    def bang d o : UInt8 :=
      let _x.1 := 1;
      let _x.2 := Nat.add o _x.1;
      let _x.3 := ByteArray.size d;
      let _x.4 := Nat.decLt _x.2 _x.3;
      cases _x.4 : UInt8
      | Bool.false =>
        let _x.5 := 0;
        let _x.6 := outOfBounds._redArg _x.5;
        return _x.6
      | Bool.true =>
        let _x.7 := @ByteArray.get d _x.2 ◾;
        return _x.7
-/
#guard_msgs in
set_option trace.Compiler.saveMono true in
def bang (d : ByteArray) (o : Nat) : UInt8 := d[o + 1]!

-- `o + 1` is used both as an index and inside another index; both accesses are narrowed.
/--
trace: [Compiler.saveMono] size: 7
    def shared._redArg d o : UInt8 :=
      let _x.1 := USize.ofNat o;
      let _x.2 := 1;
      let _x.3 := USize.add _x.1 _x.2;
      let _x.4 := @ByteArray.uget d _x.3 ◾;
      let _x.5 := USize.add _x.3 _x.2;
      let _x.6 := @ByteArray.uget d _x.5 ◾;
      let _x.7 := UInt8.add _x.4 _x.6;
      return _x.7
[Compiler.saveMono] size: 1
    def shared d o h : UInt8 :=
      let _x.1 := shared._redArg d o;
      return _x.1
-/
#guard_msgs in
set_option trace.Compiler.saveMono true in
def shared (d : ByteArray) (o : Nat) (h : o + 3 ≤ d.size) : UInt8 :=
  let p := o + 1
  d[p] + d[p + 1]
