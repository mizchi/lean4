/-!
Tests that groups of checked accesses `d[base + k]!` to the same array are guarded by a single
bounds check, with the original code kept for the out-of-bounds case. If the guarded region is the
whole body, the out-of-bounds case calls a `_cold` copy of the original declaration. A single access
is left alone.
-/

/--
trace: [Compiler.saveMono] size: 2
    def readTwo._cold._lam_0 xs i : Bool :=
      let _x.1 := ByteArray.size xs;
      let _x.2 := Nat.decLt i _x.1;
      return _x.2
[Compiler.saveMono] size: 19
    def readTwo._cold d o : UInt8 :=
      let _x.1 := 0;
      jp _jp.2 _y.3 : UInt8 :=
        let _x.4 := 1;
        let _x.5 := Nat.add o _x.4;
        let _x.6 := readTwo._cold._lam_0 d _x.5;
        cases _x.6 : UInt8
        | Bool.false =>
          let _x.7 := outOfBounds._redArg _x.1;
          let _x.8 := UInt8.add _y.3 _x.7;
          return _x.8
        | Bool.true =>
          let _x.9 := @ByteArray.get d _x.5 ◾;
          let _x.10 := UInt8.add _y.3 _x.9;
          return _x.10;
      let _x.11 := readTwo._cold._lam_0 d o;
      cases _x.11 : UInt8
      | Bool.false =>
        let _x.12 := outOfBounds._redArg _x.1;
        goto _jp.2 _x.12
      | Bool.true =>
        let _x.13 := @ByteArray.get d o ◾;
        goto _jp.2 _x.13
[Compiler.saveMono] size: 14
    def readTwo d o : UInt8 :=
      let _x.1 := 1;
      let _x.2 := Nat.add o _x.1;
      let _x.3 := ByteArray.size d;
      let _x.4 := Nat.decLt _x.2 _x.3;
      cases _x.4 : UInt8
      | Bool.false =>
        let _x.5 := readTwo._cold d o;
        return _x.5
      | Bool.true =>
        let _x.6 := @ByteArray.get d o ◾;
        let _x.7 := USize.ofNat o;
        let _x.8 := 1;
        let _x.9 := USize.add _x.7 _x.8;
        let _x.10 := @ByteArray.uget d _x.9 ◾;
        let _x.11 := UInt8.add _x.6 _x.10;
        return _x.11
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
trace: [Compiler.saveMono] size: 6
    def arrayGroup._cold a i : Nat :=
      let _x.1 := 0;
      let _x.2 := 2;
      let _x.3 := Nat.add i _x.2;
      let _x.4 := Array.get!Internal ◾ _x.1 a _x.3;
      let _x.5 := Array.get!Internal ◾ _x.1 a i;
      let _x.6 := Nat.add _x.4 _x.5;
      return _x.6
[Compiler.saveMono] size: 14
    def arrayGroup a i : Nat :=
      let _x.1 := 2;
      let _x.2 := Nat.add i _x.1;
      let _x.3 := Array.size ◾ a;
      let _x.4 := Nat.decLt _x.2 _x.3;
      cases _x.4 : Nat
      | Bool.false =>
        let _x.5 := arrayGroup._cold a i;
        return _x.5
      | Bool.true =>
        let _x.6 := USize.ofNat i;
        let _x.7 := 2;
        let _x.8 := USize.add _x.6 _x.7;
        let _x.9 := Array.uget ◾ a _x.8 ◾;
        let _x.10 := Array.getInternal ◾ a i ◾;
        let _x.11 := Nat.add _x.9 _x.10;
        return _x.11
-/
#guard_msgs in
set_option trace.Compiler.saveMono true in
def arrayGroup (a : Array Nat) (i : Nat) : Nat := a[i + 2]! + a[i]!

-- The out-of-bounds case of a reader is moved to `readU16._cold`, and the reader is then small
-- enough to be inlined, which lets the caller check both reads at once.
def readU16 (d : ByteArray) (o : Nat) : UInt16 :=
  d[o]!.toUInt16 ||| (d[o + 1]!.toUInt16 <<< 8)

/--
trace: [Compiler.saveMono] size: 44
    def sumU16._cold d o : UInt16 :=
      jp _jp.1 _y.2 : UInt16 :=
        let _x.3 := 2;
        let _x.4 := Nat.add o _x.3;
        let _x.5 := 1;
        let _x.6 := Nat.add _x.4 _x.5;
        let _x.7 := ByteArray.size d;
        let _x.8 := Nat.decLt _x.6 _x.7;
        cases _x.8 : UInt16
        | Bool.false =>
          let _x.9 := readU16._cold d _x.4;
          let _x.10 := UInt16.add _y.2 _x.9;
          return _x.10
        | Bool.true =>
          let _x.11 := @ByteArray.get d _x.4 ◾;
          let _x.12 := UInt8.toUInt16 _x.11;
          let _x.13 := 2;
          let _x.14 := USize.ofNat o;
          let _x.15 := USize.add _x.14 _x.13;
          let _x.16 := 1;
          let _x.17 := USize.add _x.15 _x.16;
          let _x.18 := @ByteArray.uget d _x.17 ◾;
          let _x.19 := UInt8.toUInt16 _x.18;
          let _x.20 := 8;
          let _x.21 := UInt16.shiftLeft _x.19 _x.20;
          let _x.22 := UInt16.lor _x.12 _x.21;
          let _x.23 := UInt16.add _y.2 _x.22;
          return _x.23;
      let _x.24 := 1;
      let _x.25 := Nat.add o _x.24;
      let _x.26 := ByteArray.size d;
      let _x.27 := Nat.decLt _x.25 _x.26;
      cases _x.27 : UInt16
      | Bool.false =>
        let _x.28 := readU16._cold d o;
        goto _jp.1 _x.28
      | Bool.true =>
        let _x.29 := @ByteArray.get d o ◾;
        let _x.30 := UInt8.toUInt16 _x.29;
        let _x.31 := USize.ofNat o;
        let _x.32 := 1;
        let _x.33 := USize.add _x.31 _x.32;
        let _x.34 := @ByteArray.uget d _x.33 ◾;
        let _x.35 := UInt8.toUInt16 _x.34;
        let _x.36 := 8;
        let _x.37 := UInt16.shiftLeft _x.35 _x.36;
        let _x.38 := UInt16.lor _x.30 _x.37;
        goto _jp.1 _x.38
[Compiler.saveMono] size: 28
    def sumU16 d o : UInt16 :=
      let _x.1 := 3;
      let _x.2 := Nat.add o _x.1;
      let _x.3 := ByteArray.size d;
      let _x.4 := Nat.decLt _x.2 _x.3;
      cases _x.4 : UInt16
      | Bool.false =>
        let _x.5 := sumU16._cold d o;
        return _x.5
      | Bool.true =>
        let _x.6 := @ByteArray.get d o ◾;
        let _x.7 := UInt8.toUInt16 _x.6;
        let _x.8 := USize.ofNat o;
        let _x.9 := 1;
        let _x.10 := USize.add _x.8 _x.9;
        let _x.11 := @ByteArray.uget d _x.10 ◾;
        let _x.12 := UInt8.toUInt16 _x.11;
        let _x.13 := 8;
        let _x.14 := UInt16.shiftLeft _x.12 _x.13;
        let _x.15 := UInt16.lor _x.7 _x.14;
        let _x.16 := 2;
        let _x.17 := USize.add _x.8 _x.16;
        let _x.18 := @ByteArray.uget d _x.17 ◾;
        let _x.19 := UInt8.toUInt16 _x.18;
        let _x.20 := USize.add _x.17 _x.9;
        let _x.21 := @ByteArray.uget d _x.20 ◾;
        let _x.22 := UInt8.toUInt16 _x.21;
        let _x.23 := UInt16.shiftLeft _x.22 _x.13;
        let _x.24 := UInt16.lor _x.19 _x.23;
        let _x.25 := UInt16.add _x.15 _x.24;
        return _x.25
-/
#guard_msgs in
set_option trace.Compiler.saveMono true in
def sumU16 (d : ByteArray) (o : Nat) : UInt16 := readU16 d o + readU16 d (o + 2)
