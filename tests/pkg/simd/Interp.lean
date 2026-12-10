import Simd

/-!
Runs code with SIMD vectors in the interpreter. The definitions of this module are interpreted when
the `#guard`s and `#eval`s below run; they pass vectors between each other, through join points,
constructor fields, boxes and closures, and call the operations of `simd`, whose modules are
precompiled, through their native code. The expected values are computed without vectors.
-/

open Simd

def vec (f : Nat → Nat) : U8x16 := .ofVector (Vector.ofFn fun i => (f i.val).toUInt8)

def lanes (f : Nat → Nat) : Vector UInt8 16 := Vector.ofFn fun i => (f i.val).toUInt8

def bytes (n : Nat) (f : Nat → Nat) : ByteArray :=
  ByteArray.mk (Array.ofFn (n := n) fun i => (f i.val).toUInt8)

/-- info: #v[0, 3, 6, 5, 12, 15, 10, 9, 24, 27, 30, 29, 20, 23, 18, 17] -/
#guard_msgs in
#eval ((vec id).xor (vec (2 * ·))).toVector

#guard ((vec id).xor (vec (2 * ·))).toVector == lanes fun i => i ^^^ 2 * i

/-- Vector parameters and results of interpreted functions. -/
def mix (a b : U8x16) (k : UInt8) : U8x16 := (a.xor b).add (U8x16.splat k)

#guard (mix (vec id) (vec (· + 1)) 3).toVector == lanes fun i => ((i ^^^ (i + 1)) + 3) % 256

/-- A vector in a join point. -/
def pick (c : Bool) (a b : U8x16) : U8x16 :=
  let v := if c then a.xor b else a.and b
  v.or (U8x16.splat 0x80)

#guard (pick true (vec id) (vec (· * 3))).toVector ==
  lanes fun i => (i ^^^ (i * 3) % 256) ||| 0x80
#guard (pick false (vec id) (vec (· * 3))).toVector ==
  lanes fun i => (i &&& (i * 3) % 256) ||| 0x80

/-- A vector accumulator of a tail-recursive loop over loads. -/
def xorAll (d : ByteArray) (i : Nat) (acc : U8x16) : U8x16 :=
  if h : i + 16 ≤ d.size then xorAll d (i + 16) (acc.xor (U8x16.load d i h)) else acc
termination_by d.size - i

def xorAllSpec (d : ByteArray) : Vector UInt8 16 :=
  Vector.ofFn fun j => (List.range (d.size / 16)).foldl (fun a k => a ^^^ d[16 * k + j.val]!) 0

#guard let d := bytes 1000 (· * 37); (xorAll d 0 (U8x16.splat 0)).toVector == xorAllSpec d

/-- A vector field of a constructor. -/
structure VecAcc where
  v : U8x16
  n : Nat

def step (a : VecAcc) (x : U8x16) : VecAcc := { a with v := a.v.xor x, n := a.n + 1 }

#guard
  let a := step (step ⟨vec id, 0⟩ (vec (· + 1))) (vec (· * 3))
  a.n == 2 && a.v.toVector == lanes fun i => i ^^^ (i + 1) ^^^ (i * 3) % 256

/-- Boxed vectors in arrays and options. -/
def firstOr (vs : Array U8x16) (d : U8x16) : U8x16 := vs[0]?.getD d

#guard (firstOr #[vec id] (vec (· + 5))).toVector == lanes id
#guard (firstOr #[] (vec (· + 5))).toVector == lanes (· + 5)

/-- A closure that captures a vector. -/
def xorEach (k : U8x16) (vs : List U8x16) : List U8x16 := vs.map (·.xor k)

#guard (xorEach (vec id) [vec id, vec (· + 1)]).map (·.toVector) ==
  [lanes fun _ => 0, lanes fun i => i ^^^ (i + 1)]

/-- A vector constant, which the interpreter caches. -/
def ones : U8x16 := U8x16.splat 0xff

#guard ones.toVector == lanes fun _ => 0xff
#guard (ones.xor ones).toVector == lanes fun _ => 0

/-- 256-bit vectors and a function that takes the AVX2 token. -/
def countHigh (d : ByteArray) (h2 : Avx2) (i acc : Nat) : Nat :=
  if h : i + 32 ≤ d.size then
    countHigh d h2 (i + 32) (acc + ((U8x32.load d i h).xor (U8x32.splat 0x80)).countMsbAvx2 h2)
  else acc
termination_by d.size - i

def countLow (d : ByteArray) (i acc : Nat) : Nat :=
  if h : i + 32 ≤ d.size then
    countLow d (i + 32) (acc + ((U8x32.load d i h).xor (U8x32.splat 0x80)).countMsb)
  else acc
termination_by d.size - i

#guard
  let d := bytes 1024 (· * 37)
  countLow d 0 0 == (d.data.toList.filter (· < 128)).length

#guard
  let d := bytes 1024 (· * 37)
  match Avx2.detect with
  | some ⟨h2⟩ => countHigh d h2 0 0 == (d.data.toList.filter (· < 128)).length
  | none => true
