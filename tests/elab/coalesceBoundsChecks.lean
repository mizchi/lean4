/-!
Tests that groups of checked accesses `d[base + k]!` to the same array are guarded by a single
bounds check, with the original code kept for the out-of-bounds case. A single access is left alone.
-/

/--
trace: [Compiler.saveMono] size: 2
    def readTwo._lam_0 xs i : Bool :=
      let _x.1 := ByteArray.size xs;
      let _x.2 := Nat.decLt i _x.1;
      return _x.2
[Compiler.saveMono] size: 30
    def readTwo d o : UInt8 :=
      let _x.1 := 1;
      let _x.2 := Nat.add o _x.1;
      let _x.3 := ByteArray.size d;
      let _x.4 := Nat.decLt _x.2 _x.3;
      cases _x.4 : UInt8
      | Bool.false =>
        let _x.5 := 0;
        jp _jp.6 _y.7 : UInt8 :=
          let _x.8 := readTwo._lam_0 d _x.2;
          cases _x.8 : UInt8
          | Bool.false =>
            let _x.9 := outOfBounds._redArg _x.5;
            let _x.10 := UInt8.add _y.7 _x.9;
            return _x.10
          | Bool.true =>
            let _x.11 := @ByteArray.get d _x.2 ◾;
            let _x.12 := UInt8.add _y.7 _x.11;
            return _x.12;
        let _x.13 := readTwo._lam_0 d o;
        cases _x.13 : UInt8
        | Bool.false =>
          let _x.14 := outOfBounds._redArg _x.5;
          goto _jp.6 _x.14
        | Bool.true =>
          let _x.15 := @ByteArray.get d o ◾;
          goto _jp.6 _x.15
      | Bool.true =>
        let _x.16 := @ByteArray.get d o ◾;
        let _x.17 := USize.ofNat o;
        let _x.18 := 1;
        let _x.19 := USize.add _x.17 _x.18;
        let _x.20 := @ByteArray.uget d _x.19 ◾;
        let _x.21 := UInt8.add _x.16 _x.20;
        return _x.21
-/
#guard_msgs in
set_option trace.Compiler.saveMono true in
def readTwo (d : ByteArray) (o : Nat) : UInt8 := d[o]! + d[o + 1]!

/--
trace: [Compiler.saveMono] size: 10
    def single d o : UInt8 :=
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
def single (d : ByteArray) (o : Nat) : UInt8 := d[o + 1]!

/--
trace: [Compiler.saveMono] size: 14
    def arrayGroup a i : Nat :=
      let _x.1 := 2;
      let _x.2 := Nat.add i _x.1;
      let _x.3 := Array.size ◾ a;
      let _x.4 := Nat.decLt _x.2 _x.3;
      cases _x.4 : Nat
      | Bool.false =>
        let _x.5 := 0;
        let _x.6 := Array.get!Internal ◾ _x.5 a _x.2;
        let _x.7 := Array.get!Internal ◾ _x.5 a i;
        let _x.8 := Nat.add _x.6 _x.7;
        return _x.8
      | Bool.true =>
        let _x.9 := Array.getInternal ◾ a _x.2 ◾;
        let _x.10 := Array.getInternal ◾ a i ◾;
        let _x.11 := Nat.add _x.9 _x.10;
        return _x.11
-/
#guard_msgs in
set_option trace.Compiler.saveMono true in
def arrayGroup (a : Array Nat) (i : Nat) : Nat := a[i + 2]! + a[i]!
