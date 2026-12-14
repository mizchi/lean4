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

-- A `for` loop over a legacy range steps by the range's step, which, like the bound, is passed
-- unchanged to every recursive call.
/--
trace: [Compiler.narrowLoopCounters.narrowed] _private.Init.Data.Range.Basic.0.Std.Legacy.Range.forIn'.loop._at_.sumRange.spec_0._flat._redArg: narrowed [start,
     stop,
     step,
     i]
-/
#guard_msgs in
set_option trace.Compiler.narrowLoopCounters.narrowed true in
def sumRange (d : ByteArray) (n : Nat) : UInt64 := Id.run do
  let mut acc : UInt64 := 0
  for i in [0:n] do
    acc := acc + d[i]!.toUInt64
  return acc

-- A step that changes between iterations is not bounded.
#guard_msgs in
set_option trace.Compiler.narrowLoopCounters.narrowed true in
partial def growingStep (i n step : Nat) : Nat :=
  if i < n then growingStep (i + step) n (step + 1) else i

-- Neither is a step bounded by a comparison with a bound that changes between iterations. The
-- bound, which only decreases, and the step are narrowed nonetheless.
/--
trace: [Compiler.narrowLoopCounters.narrowed] shrinkingBound: narrowed [n, step]
-/
#guard_msgs in
set_option trace.Compiler.narrowLoopCounters.narrowed true in
partial def shrinkingBound (i n step : Nat) : Nat :=
  if i < n then shrinkingBound (i + step) (n - 1) step else i

-- The dispatcher checks that the bound plus the step is a scalar. The sum `start + i` of two
-- narrowed values cannot overflow, so the bounds check of `out[start + i]!` uses `USize` as well.
/--
trace: [Compiler.saveMono] size: 18
    def copyFrom._nat out start i n step : ByteArray :=
      let _x.1 := Nat.decLt i n;
      cases _x.1 : ByteArray
      | Bool.false =>
        return out
      | Bool.true =>
        jp _jp.2 _y.3 : ByteArray :=
          let _x.4 := ByteArray.push out _y.3;
          let _x.5 := Nat.add i step;
          let _x.6 := copyFrom._nat _x.4 start _x.5 n step;
          return _x.6;
        let _x.7 := Nat.add start i;
        let _x.8 := ByteArray.size out;
        let _x.9 := Nat.decLt _x.7 _x.8;
        cases _x.9 : ByteArray
        | Bool.false =>
          let _x.10 := 0;
          let _x.11 := outOfBounds._redArg _x.10;
          goto _jp.2 _x.11
        | Bool.true =>
          let _x.12 := @ByteArray.get out _x.7 ◾;
          goto _jp.2 _x.12
[Compiler.saveMono] size: 18
    def copyFrom._usize out start i n step : ByteArray :=
      let _x.1 := USize.decLt i n;
      cases _x.1 : ByteArray
      | Bool.false =>
        return out
      | Bool.true =>
        jp _jp.2 _y.3 : ByteArray :=
          let _x.4 := ByteArray.push out _y.3;
          let _x.5 := USize.add i step;
          let _x.6 := copyFrom._usize _x.4 start _x.5 n step;
          return _x.6;
        let _x.7 := USize.add start i;
        let _x.8 := ByteArray.usize out;
        let _x.9 := USize.decLt _x.7 _x.8;
        cases _x.9 : ByteArray
        | Bool.false =>
          let _x.10 := 0;
          let _x.11 := outOfBounds._redArg _x.10;
          goto _jp.2 _x.11
        | Bool.true =>
          let _x.12 := @ByteArray.uget out _x.7 ◾;
          goto _jp.2 _x.12
[Compiler.saveMono] size: 19
    def copyFrom._usize_step1 out start i n step : ByteArray :=
      let _x.1 := USize.decLt i n;
      cases _x.1 : ByteArray
      | Bool.false =>
        return out
      | Bool.true =>
        let _x.2 := 1;
        jp _jp.3 _y.4 : ByteArray :=
          let _x.5 := ByteArray.push out _y.4;
          let _x.6 := USize.add i _x.2;
          let _x.7 := copyFrom._usize_step1 _x.5 start _x.6 n _x.2;
          return _x.7;
        let _x.8 := USize.add start i;
        let _x.9 := ByteArray.usize out;
        let _x.10 := USize.decLt _x.8 _x.9;
        cases _x.10 : ByteArray
        | Bool.false =>
          let _x.11 := 0;
          let _x.12 := outOfBounds._redArg _x.11;
          goto _jp.3 _x.12
        | Bool.true =>
          let _x.13 := @ByteArray.uget out _x.8 ◾;
          goto _jp.3 _x.13
[Compiler.saveMono] size: 37
    def copyFrom out start i n step : ByteArray :=
      let _x.1 := @isScalarObj ◾ start;
      cases _x.1 : ByteArray
      | Bool.false =>
        let _x.2 := copyFrom._nat out start i n step;
        return _x.2
      | Bool.true =>
        let _x.3 := @isScalarObj ◾ i;
        cases _x.3 : ByteArray
        | Bool.false =>
          let _x.4 := copyFrom._nat out start i n step;
          return _x.4
        | Bool.true =>
          let _x.5 := @isScalarObj ◾ n;
          cases _x.5 : ByteArray
          | Bool.false =>
            let _x.6 := copyFrom._nat out start i n step;
            return _x.6
          | Bool.true =>
            let _x.7 := @isScalarObj ◾ step;
            cases _x.7 : ByteArray
            | Bool.false =>
              let _x.8 := copyFrom._nat out start i n step;
              return _x.8
            | Bool.true =>
              let _x.9 := Nat.add n step;
              let _x.10 := @isScalarObj ◾ _x.9;
              cases _x.10 : ByteArray
              | Bool.false =>
                let _x.11 := copyFrom._nat out start i n step;
                return _x.11
              | Bool.true =>
                let _x.12 := USize.ofNat start;
                let _x.13 := USize.ofNat i;
                let _x.14 := USize.ofNat n;
                let _x.15 := USize.ofNat step;
                let _x.16 := 1;
                let _x.17 := Nat.decEq step _x.16;
                cases _x.17 : ByteArray
                | Bool.false =>
                  let _x.18 := copyFrom._usize out _x.12 _x.13 _x.14 _x.15;
                  return _x.18
                | Bool.true =>
                  let _x.19 := copyFrom._usize_step1 out _x.12 _x.13 _x.14 _x.15;
                  return _x.19
-/
#guard_msgs in
set_option trace.Compiler.saveMono true in
partial def copyFrom (out : ByteArray) (start i n step : Nat) : ByteArray :=
  if i < n then copyFrom (out.push out[start + i]!) start (i + step) n step else out

-- The bounds check of `d[pos]!` follows from `pos < endPos` if `endPos ≤ d.size`, which the
-- dispatcher checks.
/--
trace: [Compiler.narrowLoopCounters.hoisted] xorRest: hoisted 1 bounds checks
[Compiler.saveMono] size: 10
    def xorRest._usize h d pos endPos : UInt64 :=
      let _x.1 := USize.decLt pos endPos;
      cases _x.1 : UInt64
      | Bool.false =>
        return h
      | Bool.true =>
        let _x.2 := @ByteArray.uget d pos ◾;
        let _x.3 := UInt8.toUInt64 _x.2;
        let _x.4 := UInt64.xor h _x.3;
        let _x.5 := 1;
        let _x.6 := USize.add pos _x.5;
        let _x.7 := xorRest._usize _x.4 d _x.6 endPos;
        return _x.7
[Compiler.saveMono] size: 19
    def xorRest h d pos endPos : UInt64 :=
      let _x.1 := @isScalarObj ◾ pos;
      cases _x.1 : UInt64
      | Bool.false =>
        let _x.2 := xorRest._nat h d pos endPos;
        return _x.2
      | Bool.true =>
        let _x.3 := @isScalarObj ◾ endPos;
        cases _x.3 : UInt64
        | Bool.false =>
          let _x.4 := xorRest._nat h d pos endPos;
          return _x.4
        | Bool.true =>
          let _x.5 := ByteArray.size d;
          let _x.6 := Nat.decLe endPos _x.5;
          cases _x.6 : UInt64
          | Bool.false =>
            let _x.7 := xorRest._nat h d pos endPos;
            return _x.7
          | Bool.true =>
            let _x.8 := USize.ofNat pos;
            let _x.9 := USize.ofNat endPos;
            let _x.10 := xorRest._usize h d _x.8 _x.9;
            return _x.10
[Compiler.saveMono] size: 19
    def xorRest._nat h d pos endPos : UInt64 :=
      let _x.1 := Nat.decLt pos endPos;
      cases _x.1 : UInt64
      | Bool.false =>
        return h
      | Bool.true =>
        jp _jp.2 _y.3 : UInt64 :=
          let _x.4 := UInt8.toUInt64 _y.3;
          let _x.5 := UInt64.xor h _x.4;
          let _x.6 := 1;
          let _x.7 := Nat.add pos _x.6;
          let _x.8 := xorRest._nat _x.5 d _x.7 endPos;
          return _x.8;
        let _x.9 := ByteArray.size d;
        let _x.10 := Nat.decLt pos _x.9;
        cases _x.10 : UInt64
        | Bool.false =>
          let _x.11 := 0;
          let _x.12 := outOfBounds._redArg _x.11;
          goto _jp.2 _x.12
        | Bool.true =>
          let _x.13 := @ByteArray.get d pos ◾;
          goto _jp.2 _x.13
-/
#guard_msgs in
set_option trace.Compiler.narrowLoopCounters.hoisted true in
set_option trace.Compiler.saveMono true in
def xorRest (h : UInt64) (d : ByteArray) (pos endPos : Nat) : UInt64 :=
  if pos < endPos then xorRest (h ^^^ d[pos]!.toUInt64) d (pos + 1) endPos else h
termination_by endPos - pos

-- A check whose failure does not panic is kept, as the loop may legitimately go past the end.
#guard_msgs in
set_option trace.Compiler.narrowLoopCounters.hoisted true in
partial def sumGuarded (d : ByteArray) (pos endPos : Nat) (acc : UInt64) : UInt64 :=
  if pos < endPos then
    if h : pos < d.size then sumGuarded d (pos + 1) endPos (acc + d[pos].toUInt64) else acc
  else acc

-- Checked accesses to `Array`s are hoisted as well.
/--
trace: [Compiler.narrowLoopCounters.hoisted] _private.Init.Data.Range.Basic.0.Std.Legacy.Range.forIn'.loop._at_.sumArray.spec_0._flat._redArg: hoisted 1 bounds checks
-/
#guard_msgs in
set_option trace.Compiler.narrowLoopCounters.hoisted true in
def sumArray (a : Array Nat) (n : Nat) : Nat := Id.run do
  let mut s := 0
  for i in [0:n] do
    s := s + a[i]!
  return s

-- The worker compares and steps on `USize`, and the dispatcher checks for scalars.
/--
trace: [Compiler.saveMono] size: 7
    def countTo._nat i n : Nat :=
      let _x.1 := Nat.decLt i n;
      cases _x.1 : Nat
      | Bool.false =>
        return i
      | Bool.true =>
        let _x.2 := 1;
        let _x.3 := Nat.add i _x.2;
        let _x.4 := countTo._nat _x.3 n;
        return _x.4
[Compiler.saveMono] size: 8
    def countTo._usize i n : Nat :=
      let _x.1 := USize.decLt i n;
      cases _x.1 : Nat
      | Bool.false =>
        let i := USize.toNat i;
        return i
      | Bool.true =>
        let _x.2 := 1;
        let _x.3 := USize.add i _x.2;
        let _x.4 := countTo._usize _x.3 n;
        return _x.4
[Compiler.saveMono] size: 13
    def countTo i n : Nat :=
      let _x.1 := @isScalarObj ◾ i;
      cases _x.1 : Nat
      | Bool.false =>
        let _x.2 := countTo._nat i n;
        return _x.2
      | Bool.true =>
        let _x.3 := @isScalarObj ◾ n;
        cases _x.3 : Nat
        | Bool.false =>
          let _x.4 := countTo._nat i n;
          return _x.4
        | Bool.true =>
          let _x.5 := USize.ofNat i;
          let _x.6 := USize.ofNat n;
          let _x.7 := countTo._usize _x.5 _x.6;
          return _x.7
-/
#guard_msgs in
set_option trace.Compiler.saveMono true in
partial def countTo (i n : Nat) : Nat :=
  if i < n then countTo (i + 1) n else i

-- A counter that a pattern match decreases: `n - 1 ≤ n` keeps it a scalar, and `n ≠ 0` shows that
-- `USize.sub` computes `n - 1`. The comparison with `0` uses `USize` as well.
/--
trace: [Compiler.saveMono] size: 7
    def takeBits bits n acc : UInt64 :=
      let _x.1 := @isScalarObj ◾ n;
      cases _x.1 : UInt64
      | Bool.false =>
        let _x.2 := takeBits._nat bits n acc;
        return _x.2
      | Bool.true =>
        let _x.3 := USize.ofNat n;
        let _x.4 := takeBits._usize bits _x.3 acc;
        return _x.4
[Compiler.saveMono] size: 13
    def takeBits._nat bits n acc : UInt64 :=
      let zero := 0;
      let isZero := Nat.decEq n zero;
      cases isZero : UInt64
      | Bool.true =>
        return acc
      | Bool.false =>
        let one := 1;
        let n.1 := Nat.sub n one;
        let _x.2 := 1;
        let _x.3 := UInt64.shiftRight bits _x.2;
        let _x.4 := UInt64.shiftLeft acc _x.2;
        let _x.5 := UInt64.land bits _x.2;
        let _x.6 := UInt64.lor _x.4 _x.5;
        let _x.7 := takeBits._nat _x.3 n.1 _x.6;
        return _x.7
[Compiler.saveMono] size: 13
    def takeBits._usize bits n acc : UInt64 :=
      let _x.1 := 0;
      let isZero := USize.decEq n _x.1;
      cases isZero : UInt64
      | Bool.true =>
        return acc
      | Bool.false =>
        let _x.2 := 1;
        let _x.3 := USize.sub n _x.2;
        let _x.4 := 1;
        let _x.5 := UInt64.shiftRight bits _x.4;
        let _x.6 := UInt64.shiftLeft acc _x.4;
        let _x.7 := UInt64.land bits _x.4;
        let _x.8 := UInt64.lor _x.6 _x.7;
        let _x.9 := takeBits._usize _x.5 _x.3 _x.8;
        return _x.9
-/
#guard_msgs in
set_option trace.Compiler.saveMono true in
def takeBits (bits : UInt64) (n : Nat) (acc : UInt64) : UInt64 :=
  match n with
  | 0 => acc
  | k + 1 => takeBits (bits >>> 1) k ((acc <<< 1) ||| (bits &&& 1))

#guard takeBits 0b1011 4 0 == 0b1101

-- A subtraction that may be truncated stays on `Nat`, as `USize.sub` would wrap around.
/--
trace: [Compiler.narrowLoopCounters.narrowed] skipBy: narrowed [n, step]
[Compiler.saveMono] size: 9
    def skipBy._nat n step acc : Nat :=
      let _x.1 := 0;
      let _x.2 := Nat.decEq n _x.1;
      cases _x.2 : Nat
      | Bool.false =>
        let _x.3 := Nat.sub n step;
        let _x.4 := 1;
        let _x.5 := Nat.add acc _x.4;
        let _x.6 := skipBy._nat _x.3 step _x.5;
        return _x.6
      | Bool.true =>
        return acc
[Compiler.saveMono] size: 12
    def skipBy._usize n step acc : Nat :=
      let _x.1 := 0;
      let _x.2 := USize.decEq n _x.1;
      cases _x.2 : Nat
      | Bool.false =>
        let n := USize.toNat n;
        let step := USize.toNat step;
        let _x.3 := Nat.sub n step;
        let _x.4 := 1;
        let _x.5 := Nat.add acc _x.4;
        let _x.6 := USize.ofNat _x.3;
        let _x.7 := skipBy._usize _x.6 step _x.5;
        return _x.7
      | Bool.true =>
        return acc
[Compiler.saveMono] size: 13
    def skipBy n step acc : Nat :=
      let _x.1 := @isScalarObj ◾ n;
      cases _x.1 : Nat
      | Bool.false =>
        let _x.2 := skipBy._nat n step acc;
        return _x.2
      | Bool.true =>
        let _x.3 := @isScalarObj ◾ step;
        cases _x.3 : Nat
        | Bool.false =>
          let _x.4 := skipBy._nat n step acc;
          return _x.4
        | Bool.true =>
          let _x.5 := USize.ofNat n;
          let _x.6 := USize.ofNat step;
          let _x.7 := skipBy._usize _x.5 _x.6 acc;
          return _x.7
-/
#guard_msgs in
set_option trace.Compiler.narrowLoopCounters.narrowed true in
set_option trace.Compiler.saveMono true in
partial def skipBy (n step acc : Nat) : Nat :=
  if n = 0 then acc else skipBy (n - step) step (acc + 1)

#guard skipBy 5 2 0 == 3

-- `d ≤ n` shows that `USize.sub` computes `n - d`.
/--
trace: [Compiler.narrowLoopCounters.narrowed] divBySub: narrowed [n, d]
[Compiler.saveMono] size: 9
    def divBySub._nat n d q : Prod Nat Nat :=
      let _x.1 := Nat.decLt n d;
      cases _x.1 : Prod Nat Nat
      | Bool.false =>
        let _x.2 := Nat.sub n d;
        let _x.3 := 1;
        let _x.4 := Nat.add q _x.3;
        let _x.5 := divBySub._nat _x.2 d _x.4;
        return _x.5
      | Bool.true =>
        let _x.6 := Prod.mk ◾ ◾ q n;
        return _x.6
[Compiler.saveMono] size: 10
    def divBySub._usize n d q : Prod Nat Nat :=
      let _x.1 := USize.decLt n d;
      cases _x.1 : Prod Nat Nat
      | Bool.false =>
        let _x.2 := USize.sub n d;
        let _x.3 := 1;
        let _x.4 := Nat.add q _x.3;
        let _x.5 := divBySub._usize _x.2 d _x.4;
        return _x.5
      | Bool.true =>
        let n := USize.toNat n;
        let _x.6 := Prod.mk ◾ ◾ q n;
        return _x.6
[Compiler.saveMono] size: 13
    def divBySub n d q : Prod Nat Nat :=
      let _x.1 := @isScalarObj ◾ n;
      cases _x.1 : Prod Nat Nat
      | Bool.false =>
        let _x.2 := divBySub._nat n d q;
        return _x.2
      | Bool.true =>
        let _x.3 := @isScalarObj ◾ d;
        cases _x.3 : Prod Nat Nat
        | Bool.false =>
          let _x.4 := divBySub._nat n d q;
          return _x.4
        | Bool.true =>
          let _x.5 := USize.ofNat n;
          let _x.6 := USize.ofNat d;
          let _x.7 := divBySub._usize _x.5 _x.6 q;
          return _x.7
-/
#guard_msgs in
set_option trace.Compiler.narrowLoopCounters.narrowed true in
set_option trace.Compiler.saveMono true in
partial def divBySub (n d q : Nat) : Nat × Nat :=
  if n < d then (q, n) else divBySub (n - d) d (q + 1)

#guard divBySub 17 5 0 == (3, 2)

-- A difference is only bounded by a narrowed minuend.
#guard_msgs in
set_option trace.Compiler.narrowLoopCounters.narrowed true in
partial def subOfDouble (n : Nat) : Nat :=
  if n = 0 then 0 else subOfDouble (n * 2 - 3)
