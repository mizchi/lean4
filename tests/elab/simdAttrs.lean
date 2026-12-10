/-!
Tests the attributes with which a library declares SIMD vector types (`simd_vector`), processor
feature tokens (`target_feature`), `USize` index variants of accesses (`usize_index`) and the C
headers that define `extern` functions (`extern_header`), and the checks of their arguments.
-/

/-! ## `simd_vector` -/

/-- Sixteen bytes in a 128-bit vector. -/
@[simd_vector]
structure V16 where
  ofVector ::
  toVector : Vector UInt8 16

attribute [extern "v16_of_vector"] V16.ofVector
attribute [extern "v16_to_vector"] V16.toVector

/-- Eight 32-bit lanes in a 256-bit vector. -/
@[simd_vector]
structure V8x32 where
  ofVector ::
  toVector : Vector UInt32 8

attribute [extern "v8x32_of_vector"] V8x32.ofVector
attribute [extern "v8x32_to_vector"] V8x32.toVector

@[extern "v16_xor"]
def V16.xor (a b : V16) : V16 := ⟨Vector.zipWith (· ^^^ ·) a.toVector b.toVector⟩

/-- The vectors are passed unboxed, as `v128` and `v256`. -/
structure Pair where
  a : V16
  b : V8x32
  n : Nat

/--
trace: [Compiler.IR] [result]
    def swapXor (x_1 : obj) (x_2 : v128) : obj :=
      let x_3 : v128 := sproj[1, 32] x_1;
      let x_4 : v256 := sproj[1, 0] x_1;
      let x_5 : tobj := proj[0] x_1;
      block_1 (x_6 : tobj) (x_7 : u8) :=
        let x_8 : v128 := V16.xor x_3 x_2;
        let x_9 : tagged := 1;
        let x_10 : tobj := Nat.add x_5 x_9;
        dec x_5;
        block_2 (x_11 : obj) :=
          sset x_11[1, 32] : v128 := x_8;
          ret x_11;
        case x_7 : u8 of
        Bool.false →
          set x_6[0] := x_10;
          jmp block_2 x_6
        Bool.true →
          let x_12 : obj := ctor_0.0.48[Pair.mk] x_10;
          sset x_12[1, 0] : v256 := x_4;
          jmp block_2 x_12;
      let x_13 : u8 := isShared x_1;
      case x_13 : u8 of
      Bool.false →
        jmp block_1 x_1 x_13
      Bool.true →
        inc x_5;
        dec x_1;
        jmp block_1 ◾ x_13
    def swapXor._boxed (x_1 : obj) (x_2 : obj) : obj :=
      let x_3 : v128 := unbox x_2;
      dec x_2;
      let x_4 : obj := swapXor x_1 x_3;
      ret x_4
-/
#guard_msgs in
set_option trace.compiler.ir.result true in
def swapXor (p : Pair) (c : V16) : Pair := { p with a := p.a.xor c, n := p.n + 1 }

/--
trace: [Compiler.IR] [result]
    def toVec (x_1 : v128) : obj :=
      let x_2 : obj := V16.toVector x_1;
      ret x_2
    def toVec._boxed (x_1 : obj) : obj :=
      let x_2 : v128 := unbox x_1;
      dec x_1;
      let x_3 : obj := toVec x_2;
      ret x_3
-/
#guard_msgs in
set_option trace.compiler.ir.result true in
def toVec (a : V16) : Vector UInt8 16 := a.toVector

/--
error: Invalid `simd_vector`: `notAType` is not a structure
-/
#guard_msgs in
@[simd_vector]
def notAType : Nat := 1

/--
error: Invalid `simd_vector`: the field of `TooNarrow` has type
  Vector UInt8 8
but it must have a type `Vector τ n` of 128 or 256 bits, where `τ` is a fixed-width integer or floating-point type
-/
#guard_msgs in
@[simd_vector]
structure TooNarrow where
  ofVector ::
  toVector : Vector UInt8 8

/--
error: Invalid `simd_vector`: the field of `NotAVector` has type
  Array UInt8
but it must have a type `Vector τ n` of 128 or 256 bits, where `τ` is a fixed-width integer or floating-point type
-/
#guard_msgs in
@[simd_vector]
structure NotAVector where
  ofArray ::
  toArray : Array UInt8

/--
error: Invalid `simd_vector`: `TwoFields` is not a structure with a single field
-/
#guard_msgs in
@[simd_vector]
structure TwoFields where
  lo : Vector UInt8 16
  hi : Vector UInt8 16

/--
error: Invalid `simd_vector`: `WithParam` has parameters
-/
#guard_msgs in
@[simd_vector]
structure WithParam (α : Type) where
  ofVector ::
  toVector : Vector α 16

structure ExternFirst where
  ofVector ::
  toVector : Vector UInt8 16

attribute [extern "extern_first_of_vector"] ExternFirst.ofVector

/--
error: Invalid `simd_vector`: `ExternFirst.ofVector` already has `@[extern]`, which compiled it for constructor objects of `ExternFirst`; apply `simd_vector` first
-/
#guard_msgs in
attribute [simd_vector] ExternFirst

/-- A vector type whose constructor and projection have no C implementation. -/
@[simd_vector]
structure NoExtern where
  ofVector ::
  toVector : Vector UInt8 16

/--
error: The constructor `NoExtern.ofVector` of the SIMD vector type `NoExtern` must have `@[extern]`
-/
#guard_msgs in
def mkNoExtern (v : Vector UInt8 16) : NoExtern := ⟨v⟩

/--
error: The projection `NoExtern.toVector` of the SIMD vector type `NoExtern` must have `@[extern]`
-/
#guard_msgs in
def getNoExtern (a : NoExtern) : Vector UInt8 16 := a.toVector

/-! ## `target_feature` -/

/-- A token of AVX2. -/
@[target_feature x86 "avx2,popcnt"]
structure Avx2 : Prop where
  private mk ::

/-- A token of SVE. -/
@[target_feature aarch64 "+sve"]
structure Sve : Prop where
  private mk ::

/--
error: Invalid `target_feature`: unknown architecture `mips`, expected `x86` or `aarch64`
-/
#guard_msgs in
@[target_feature mips "msa"]
structure Msa : Prop where
  private mk ::

/--
error: Invalid `target_feature`: "avx2\"))) void f(void); __attribute__((target(\"avx2" is not a list of processor features, such as "avx2,popcnt"
-/
#guard_msgs in
@[target_feature x86 "avx2\"))) void f(void); __attribute__((target(\"avx2"]
structure Injected : Prop where
  private mk ::

/--
error: Invalid `target_feature`: "" is not a list of processor features, such as "avx2,popcnt"
-/
#guard_msgs in
@[target_feature x86 ""]
structure NoFeature : Prop where
  private mk ::

/--
error: Invalid `target_feature`: `notAToken` is not an inductive type
-/
#guard_msgs in
@[target_feature x86 "avx2"]
def notAToken : Nat := 1

/-! ## `usize_index` -/

@[extern "v16_load"]
def V16.load (d : @& ByteArray) (i : @& Nat) (h : i + 16 ≤ d.size) : V16 :=
  ⟨Vector.ofFn fun j => d[i + j.val]⟩

@[extern "v16_uload"]
def V16.uload (d : @& ByteArray) (i : USize) (h : i.toNat + 16 ≤ d.size) : V16 :=
  load d i.toNat h

attribute [usize_index V16.uload] V16.load

/--
trace: [Compiler.saveMono] size: 1
    def loadAt._redArg d i : V16 :=
      let _x.1 := V16.uload d i ◾;
      return _x.1
[Compiler.saveMono] size: 1
    def loadAt d i h : V16 :=
      let _x.1 := V16.uload d i ◾;
      return _x.1
-/
#guard_msgs in
set_option trace.Compiler.saveMono true in
/-- The load at an index computed from a `USize` becomes `V16.uload`. -/
def loadAt (d : ByteArray) (i : USize) (h : i.toNat + 16 ≤ d.size) : V16 :=
  V16.load d i.toNat h

/-- The parameters do not correspond. -/
@[extern "v16_load_at_end"]
def V16.loadAtEnd (d : @& ByteArray) (i : USize) (h : d.size = i.toNat + 16) : V16 :=
  ⟨Vector.ofFn fun j => d[i.toNat + j.val]⟩

/--
error: Invalid `usize_index`: the type of `V16.loadAtEnd` must be that of `V16.load` with a `Nat` parameter replaced by a `USize` `i`, which occurs as `i.toNat` in the following parameters and in the result type, but it is
  (d : ByteArray) → (i : USize) → d.size = i.toNat + 16 → V16
-/
#guard_msgs in
attribute [usize_index V16.loadAtEnd] V16.load

-- A variant must replace a `Nat` index by a `USize`.
/--
error: Invalid `usize_index`: the type of `V16.load` must be that of `V16.uload` with a `Nat` parameter replaced by a `USize` `i`, which occurs as `i.toNat` in the following parameters and in the result type, but it is
  (d : ByteArray) → (i : Nat) → i + 16 ≤ d.size → V16
-/
#guard_msgs in
attribute [usize_index V16.load] V16.uload

/-! ## `extern_header` -/

attribute [extern_header "v16/ops.h"] V16.ofVector V16.toVector V16.xor V16.load V16.uload

def notExtern : Nat := 1

/--
error: Invalid `extern_header`: `notExtern` does not have `@[extern]`
-/
#guard_msgs in
attribute [extern_header "plain.h"] notExtern

/--
error: Invalid `extern_header`: "ops.h>\n#define X" is not a relative path
-/
#guard_msgs in
attribute [extern_header "ops.h>\n#define X"] V16.xor

/--
error: Invalid `extern_header`: "/usr/include/ops.h" is not a relative path
-/
#guard_msgs in
attribute [extern_header "/usr/include/ops.h"] V16.xor
