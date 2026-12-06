/-!
Checks that functions returning structures with scalar fields compute the same results when their
workers return the structure unboxed: through direct calls, self tail calls, calls whose result
escapes, partial applications, structures with irrelevant, `Float` or object fields, and nested
structures that are flattened into the unboxed result.
-/

def mkBytes (n : Nat) : ByteArray := Id.run do
  let mut out := ByteArray.emptyWithCapacity n
  for i in [0:n] do
    out := out.push (i * 37 + 11).toUInt8
  return out

structure Reader where
  data : ByteArray
  pos : Nat
  buf : UInt64
  cnt : Nat

def Reader.refill (r : Reader) : Reader :=
  if _h : r.cnt ≤ 56 ∧ r.pos < r.data.size then
    Reader.refill
      { r with buf := r.buf ||| (r.data[r.pos]!.toUInt64 <<< r.cnt.toUInt64),
               pos := r.pos + 1, cnt := r.cnt + 8 }
  else r
termination_by r.data.size - r.pos
decreasing_by omega

@[noinline] def Reader.read (r : Reader) (n : Nat) : UInt64 × Reader :=
  let r := if r.cnt < n then r.refill else r
  (r.buf &&& ((1 <<< n.toUInt64) - 1), { r with buf := r.buf >>> n.toUInt64, cnt := r.cnt - n })

def decode (r : Reader) : Nat → UInt64 → UInt64
  | 0, acc => acc
  | k + 1, acc =>
    let (w, r) := r.read 3
    let (v, r) := r.read (w.toNat + 1)
    decode r k (acc * 31 + v)

/-- Returns its result unboxed from a self tail call. -/
def skip8 (h : UInt64) (d : ByteArray) (pos endPos : Nat) : UInt64 × Nat :=
  if pos + 8 ≤ endPos then skip8 (h * 31 + d[pos]!.toUInt64) d (pos + 8) endPos else (h, pos)
termination_by endPos - pos

/-- Returns a parameter in one branch and the result of another worker in the other. -/
@[noinline] def pick (p : UInt64 × Nat) (d : ByteArray) (b : Bool) : UInt64 × Nat :=
  if b then p else skip8 p.1 d p.2 d.size

structure Bounded where
  val : Float
  idx : Nat
  h : idx < 100
  tag : UInt8

@[noinline] def mkBounded (x : Float) (i : Nat) : Bounded :=
  if h : i < 100 then ⟨x * 2, i, h, 7⟩ else ⟨x, 0, by omega, 1⟩

@[noinline] def divmod (a b : UInt32) : UInt32 × UInt32 := (a / b, a % b)

/-- Calls the function through a closure. -/
@[noinline] def applyTo (f : Nat → UInt64 × Nat) (n : Nat) : UInt64 × Nat := f n

def big : Nat := 2 ^ 70

@[noinline] def withBig (h : UInt64) (n : Nat) : UInt64 × Nat := (h + 1, n + big)

@[noinline] def nested (h : UInt64) (n : Nat) : UInt64 × (UInt32 × Nat) :=
  (h * 3, (h.toUInt32, n + 1))

structure Inner where
  a : UInt64
  b : Nat

structure Outer where
  x : UInt8
  inner : Inner

@[noinline] def mkOuter (i : Nat) : Outer := ⟨i.toUInt8, ⟨i.toUInt64 * 5, i + 2⟩⟩

@[noinline] def sumInner (i : Inner) : Nat := i.a.toNat + i.b

/-- Returns a nested field projected from a parameter. -/
@[noinline] def wrapInner (x : UInt8) (p : UInt64 × Inner) : Outer := ⟨x + p.1.toUInt8, p.2⟩

/-- `Inner` is a parameter type, so it is not flattened and can be passed through. -/
@[noinline] def keepInner (o : Outer) (inner : Inner) : Outer :=
  if o.x > 3 then ⟨o.x + 1, inner⟩ else o

/-- A loop whose `do` state is a nested tuple. -/
def stateLoop (n : Nat) : UInt64 × UInt32 × Nat := Id.run do
  let mut a : UInt64 := 1
  let mut b : UInt32 := 2
  let mut c := 0
  for i in [0:n] do
    a := a * 3 + b.toUInt64
    b := b + 1
    c := c + i
  return (a, b, c)

def main : IO Unit := do
  let d := mkBytes 1000
  IO.println (decode { data := d, pos := 0, buf := 0, cnt := 0 } 500 0)
  IO.println (skip8 0 d 3 d.size)
  IO.println (pick (5, 7) d true)
  IO.println (pick (5, 7) d false)
  IO.println ((List.range 5).map fun i => skip8 0 d i (i * 20))
  let b := mkBounded 1.5 42
  IO.println (b.val, b.idx, b.tag)
  let b := mkBounded 1.5 420
  IO.println (b.val, b.idx, b.tag)
  let (q, r) := divmod 1000 7
  IO.println (q + r)
  IO.println (divmod 1000 7)
  IO.println (applyTo (skip8 1 d 0) 100)
  IO.println (withBig 1 big)
  let (h, n) := withBig 2 3
  IO.println (h.toNat + n)
  let (a, (b, c)) := nested 7 9
  IO.println (a, b, c)
  IO.println (nested 7 9)
  IO.println (nested 1 2).2
  let o := mkOuter 10
  IO.println (o.x, sumInner o.inner)
  let o := mkOuter 11
  IO.println (o.inner.a, o.inner.b)
  match mkOuter 3 with
  | ⟨x, ⟨a, b⟩⟩ => IO.println (x, a, b)
  let o := wrapInner 4 (6, ⟨7, 8⟩)
  IO.println (o.x, o.inner.a, o.inner.b)
  IO.println (sumInner (wrapInner 4 (6, ⟨7, 8⟩)).inner)
  IO.println (keepInner (mkOuter 5) ⟨1, 2⟩).inner.b
  IO.println (keepInner (mkOuter 2) ⟨1, 2⟩).inner.b
  IO.println (stateLoop 100)
  let (a, b, c) := stateLoop 50
  IO.println (a.toNat + b.toNat + c)
