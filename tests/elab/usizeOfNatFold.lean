/-!
Tests that `simp` folds `USize.ofNat (USize.toNat u)` to `u` and distributes `USize.ofNat` over a
`Nat.add` with a `USize` or literal summand.
-/

/--
trace: [Compiler.saveMono] size: 0
    def roundTrip u : USize :=
      return u
-/
#guard_msgs in
set_option trace.Compiler.saveMono true in
def roundTrip (u : USize) : USize := USize.ofNat u.toNat

/--
trace: [Compiler.saveMono] size: 2
    def shifted u : USize :=
      let _x.1 := 3;
      let _x.2 := USize.add u _x.1;
      return _x.2
-/
#guard_msgs in
set_option trace.Compiler.saveMono true in
def shifted (u : USize) : USize := USize.ofNat (u.toNat + 3)

-- Neither summand is a `USize` or a literal: the conversion is kept.
/--
trace: [Compiler.saveMono] size: 2
    def plain a b : USize :=
      let _x.1 := Nat.add a b;
      let _x.2 := USize.ofNat _x.1;
      return _x.2
-/
#guard_msgs in
set_option trace.Compiler.saveMono true in
def plain (a b : Nat) : USize := USize.ofNat (a + b)
