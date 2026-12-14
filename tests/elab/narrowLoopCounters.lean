/-!
Tests that `Nat` parameters of recursive functions that are bounded by a comparison at every
recursive call are turned into `USize` parameters of a worker, and that unbounded ones are not.
-/

-- Proof-carrying accesses, bounded by the size of the array.
/--
trace: [Compiler.narrowLoopCounters.narrowed] sumPairs: narrowed [pos]
-/
#guard_msgs in
set_option trace.Compiler.narrowLoopCounters.narrowed true in
def sumPairs (d : ByteArray) (acc : UInt64) (pos : Nat) : UInt64 :=
  if h : pos + 2 ≤ d.size then
    sumPairs d (acc + d[pos].toUInt64 + d[pos + 1].toUInt64) (pos + 2)
  else acc
termination_by d.size - pos

-- Checked accesses, bounded by another narrowed parameter; the recursive call is in a join point.
/--
trace: [Compiler.narrowLoopCounters.narrowed] xorUpTo: narrowed [pos, endPos]
-/
#guard_msgs in
set_option trace.Compiler.narrowLoopCounters.narrowed true in
def xorUpTo (h : UInt64) (d : ByteArray) (pos endPos : Nat) : UInt64 :=
  if pos < endPos then xorUpTo (h ^^^ d[pos]!.toUInt64) d (pos + 1) endPos else h
termination_by endPos - pos

-- A `while` loop whose position is returned in a tuple.
/--
trace: [Compiler.narrowLoopCounters.narrowed] _private.Init.While.0.repeatM.erased._at_.stride.spec_0._flat._redArg: narrowed [endPos,
     snd]
-/
#guard_msgs in
set_option trace.Compiler.narrowLoopCounters.narrowed true in
def stride (d : ByteArray) (off len : Nat) : UInt64 × Nat := Id.run do
  let endPos := off + len
  let mut acc : UInt64 := 0
  let mut pos := off
  while pos + 4 ≤ endPos do
    acc := acc + d[pos]!.toUInt64
    pos := pos + 4
  return (acc, pos)

-- A literal bound also covers larger steps, as long as the result stays below `2^31`.
/-- trace: [Compiler.narrowLoopCounters.narrowed] fillBits: narrowed [pos, cnt] -/
#guard_msgs in
set_option trace.Compiler.narrowLoopCounters.narrowed true in
def fillBits (d : ByteArray) (pos cnt : Nat) (buf : UInt64) : UInt64 :=
  if cnt ≤ 56 then
    if h : pos < d.size then fillBits d (pos + 1) (cnt + 8) (buf ||| (d[pos].toUInt64 <<< cnt.toUInt64))
    else buf
  else buf
termination_by d.size - pos

-- The step can exceed `2^31` beyond the literal bound.
#guard_msgs in
set_option trace.Compiler.narrowLoopCounters.narrowed true in
partial def tooFar (n : Nat) (acc : Nat) : Nat :=
  if n ≤ 2147483000 then tooFar (n + 1000) (acc + 1) else acc

-- Multiplication is not bounded.
#guard_msgs in
set_option trace.Compiler.narrowLoopCounters.narrowed true in
partial def doubling (n : Nat) (acc : Nat) : Nat :=
  if n < 100 then doubling (n * 2) (acc + 1) else acc

-- The bound is not a size, a narrowed parameter or a small literal.
#guard_msgs in
set_option trace.Compiler.narrowLoopCounters.narrowed true in
partial def belowSquare (n k : Nat) : Nat :=
  if n + 1 < k * k then belowSquare (n + 1) k else n

-- The worker compares and steps on `USize`, and the dispatcher checks for scalars.
/--
trace: [Compiler.saveMono] size: 8
    def countTo._usize i n : Nat :=
      let i := USize.toNat i;
      let _x.1 := USize.decLt i n;
      cases _x.1 : Nat
      | Bool.false =>
        return i
      | Bool.true =>
        let _x.2 := 1;
        let _x.3 := USize.add i _x.2;
        let _x.4 := countTo._usize _x.3 n;
        return _x.4
[Compiler.saveMono] size: 20
    def countTo i n : Nat :=
      jp _jp.1 : Nat :=
        let _x.2 := Nat.decLt i n;
        cases _x.2 : Nat
        | Bool.false =>
          return i
        | Bool.true =>
          let _x.3 := 1;
          let _x.4 := Nat.add i _x.3;
          let _x.5 := countTo _x.4 n;
          return _x.5;
      let _x.6 := @isScalarObj ◾ i;
      cases _x.6 : Nat
      | Bool.false =>
        goto _jp.1
      | Bool.true =>
        let _x.7 := @isScalarObj ◾ n;
        cases _x.7 : Nat
        | Bool.false =>
          goto _jp.1
        | Bool.true =>
          let _x.8 := USize.ofNat i;
          let _x.9 := USize.ofNat n;
          let _x.10 := countTo._usize _x.8 _x.9;
          return _x.10
-/
#guard_msgs in
set_option trace.Compiler.saveMono true in
partial def countTo (i n : Nat) : Nat :=
  if i < n then countTo (i + 1) n else i
