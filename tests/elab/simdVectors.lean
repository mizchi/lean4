import Lean

/-!
Tests that the compiler represents the `simd_vector` types `Simd.U8x16` and `Simd.U8x32`, as in the
`simd` package, as unboxed 128- and 256-bit vectors: as parameters, results and constructor fields,
boxed only at the boundary, and never extracted as closed terms.
-/

namespace Simd

@[simd_vector]
structure U8x16 where
  ofVector :: toVector : Vector UInt8 16

attribute [extern "lean_simd_u8x16_of_vector"] U8x16.ofVector
attribute [extern "lean_simd_u8x16_to_vector"] U8x16.toVector

@[extern "lean_simd_u8x16_splat"]
def U8x16.splat (x : UInt8) : U8x16 := ⟨Vector.replicate 16 x⟩

@[extern "lean_simd_u8x16_xor"]
def U8x16.xor (a b : U8x16) : U8x16 := ⟨a.toVector.zipWith (· ^^^ ·) b.toVector⟩

/--
trace: [Compiler.result] size: 2
    def Simd.xor3 a b c : vec128 :=
      let _x.1 := Simd.U8x16.xor a b;
      let _x.2 := Simd.U8x16.xor _x.1 c;
      return _x.2
[Compiler.result] size: 8
    def Simd.xor3._boxed a b c : obj :=
      let a.boxed := unbox a;
      dec[ref] a;
      let b.boxed := unbox b;
      dec[ref] b;
      let c.boxed := unbox c;
      dec[ref] c;
      let res := Simd.xor3 a.boxed b.boxed c.boxed;
      let r := box res;
      return r
-/
#guard_msgs in
set_option trace.Compiler.result true in
def xor3 (a b c : U8x16) : U8x16 := (a.xor b).xor c

/--
trace: [Compiler.result] size: 4
    def Simd.pair._unboxed a @&n : struct vec128 tobj :=
      let _x.1 := Simd.U8x16.xor a a;
      let _x.2 := 1;
      let _x.3 := Nat.add n _x.2;
      let _s := ctor_0[Prod.mk] _x.1 _x.3;
      return _s
[Compiler.result] size: 5
    def Simd.pair a @&n : obj :=
      let _r := Simd.pair._unboxed a n;
      let _f := oproj[0] _r;
      let _f := oproj[1] _r;
      let _x.1 := box _f;
      let _y := ctor_0[Prod.mk] _x.1 _f;
      return _y
[Compiler.result] size: 9
    def Simd.pair._unboxed._viaWrapper a @&n : struct vec128 tobj :=
      let _r := Simd.pair a n;
      let _f := oproj[0] _r;
      inc _f;
      let _f := oproj[1] _r;
      inc _f;
      dec[ref] _r;
      let _x.1 := unbox _f;
      dec _f;
      let _s := ctor_0[Prod.mk] _x.1 _f;
      return _s
[Compiler.result] size: 4
    def Simd.pair._boxed a n : obj :=
      let a.boxed := unbox a;
      dec[ref] a;
      let res := Simd.pair a.boxed n;
      dec n;
      return res
-/
#guard_msgs in
set_option trace.Compiler.result true in
def pair (a : U8x16) (n : Nat) : U8x16 × Nat := (a.xor a, n + 1)

/--
trace: [Compiler.result] size: 2
    def Simd.first @&p : vec128 :=
      let fst := oproj[0] p;
      let _x.1 := unbox fst;
      return _x.1
[Compiler.result] size: 3
    def Simd.first._boxed p : obj :=
      let res := Simd.first p;
      dec[ref] p;
      let r := box res;
      return r
-/
#guard_msgs in
set_option trace.Compiler.result true in
def first (p : U8x16 × Nat) : U8x16 := p.1

structure Acc where
  v : U8x16
  n : Nat
  k : UInt64

/--
trace: [Compiler.result] size: 22
    def Simd.bump a : obj :=
      let v := sproj[1, 0] a;
      let n := oproj[0] a;
      let k := sproj[1, 16] a;
      jp resetjp.1 _x.2 isShared.3 : obj :=
        let _x.4 := Simd.U8x16.xor v v;
        let _x.5 := 1;
        let _x.6 := UInt64.add k _x.5;
        jp reusejp.7 _x.8 : obj :=
          sset _x.8[1, 0] := _x.4;
          sset _x.8[1, 16] := _x.6;
          return _x.8;
        cases isShared.3 : obj
        | Bool.false =>
          goto reusejp.7 _x.2
        | Bool.true =>
          let reuseFailAlloc.9 := ctor_0.0.24[Simd.Acc.mk] n;
          goto reusejp.7 reuseFailAlloc.9;
      let isSharedCheck.10 := isShared a;
      cases isSharedCheck.10 : obj
      | Bool.false =>
        goto resetjp.1 a isSharedCheck.10
      | Bool.true =>
        inc n;
        dec a;
        goto resetjp.1 ◾ isSharedCheck.10
-/
#guard_msgs in
set_option trace.Compiler.result true in
def bump (a : Acc) : Acc := { a with v := a.v.xor a.v, k := a.k + 1 }

/--
trace: [Compiler.result] size: 2
    def Simd.ones : vec128 :=
      let _x.1 := 255;
      let _x.2 := Simd.U8x16.splat _x.1;
      return _x.2
-/
#guard_msgs in
set_option trace.Compiler.result true in
def ones : U8x16 := U8x16.splat 0xFF

/--
trace: [Compiler.result] size: 3
    def Simd.toVec a : obj :=
      let _x.1 := Simd.ones;
      let _x.2 := Simd.U8x16.xor a _x.1;
      let _x.3 := Simd.U8x16.toVector _x.2;
      return _x.3
[Compiler.result] size: 3
    def Simd.toVec._boxed a : obj :=
      let a.boxed := unbox a;
      dec[ref] a;
      let res := Simd.toVec a.boxed;
      return res
-/
#guard_msgs in
set_option trace.Compiler.result true in
def toVec (a : U8x16) : Vector UInt8 16 := (a.xor ones).toVector

/--
trace: [Compiler.result] size: 3
    def Simd.flip a : vec128 :=
      let _x.1 := 255;
      let _x.2 := Simd.U8x16.splat _x.1;
      let _x.3 := Simd.U8x16.xor a _x.2;
      return _x.3
[Compiler.result] size: 4
    def Simd.flip._boxed a : obj :=
      let a.boxed := unbox a;
      dec[ref] a;
      let res := Simd.flip a.boxed;
      let r := box res;
      return r
-/
#guard_msgs in
set_option trace.Compiler.result true in
def flip (a : U8x16) : U8x16 := a.xor (U8x16.splat 0xFF)

@[simd_vector]
structure U8x32 where
  ofVector :: toVector : Vector UInt8 32

attribute [extern "lean_simd_u8x32_of_vector"] U8x32.ofVector
attribute [extern "lean_simd_u8x32_to_vector"] U8x32.toVector

@[extern "lean_simd_u8x32_xor"]
def U8x32.xor (a b : U8x32) : U8x32 := ⟨a.toVector.zipWith (· ^^^ ·) b.toVector⟩

/-! Vector fields are laid out from the widest. -/

structure Wide where
  k : UInt64
  v : U8x16
  w : U8x32
  n : Nat

/--
trace: [Compiler.result] size: 24
    def Simd.mix a b : obj :=
      let k := sproj[1, 48] a;
      let v := sproj[1, 32] a;
      let w := sproj[1, 0] a;
      let n := oproj[0] a;
      jp resetjp.1 _x.2 isShared.3 : obj :=
        let _x.4 := 1;
        let _x.5 := UInt64.add k _x.4;
        let _x.6 := Simd.U8x32.xor w b;
        jp reusejp.7 _x.8 : obj :=
          sset _x.8[1, 48] := _x.5;
          sset _x.8[1, 0] := _x.6;
          return _x.8;
        cases isShared.3 : obj
        | Bool.false =>
          goto reusejp.7 _x.2
        | Bool.true =>
          let reuseFailAlloc.9 := ctor_0.0.56[Simd.Wide.mk] n;
          sset reuseFailAlloc.9[1, 32] := v;
          goto reusejp.7 reuseFailAlloc.9;
      let isSharedCheck.10 := isShared a;
      cases isSharedCheck.10 : obj
      | Bool.false =>
        goto resetjp.1 a isSharedCheck.10
      | Bool.true =>
        inc n;
        dec a;
        goto resetjp.1 ◾ isSharedCheck.10
[Compiler.result] size: 3
    def Simd.mix._boxed a b : obj :=
      let b.boxed := unbox b;
      dec[ref] b;
      let res := Simd.mix a b.boxed;
      return res
-/
#guard_msgs in
set_option trace.Compiler.result true in
def mix (a : Wide) (b : U8x32) : Wide := { a with w := a.w.xor b, k := a.k + 1 }

end Simd
