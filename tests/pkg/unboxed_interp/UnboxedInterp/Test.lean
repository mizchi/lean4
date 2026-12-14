import UnboxedInterp.Lib

/-!
Calls natively compiled functions whose workers return their results unboxed from code interpreted
in a file outside the module system, which imports their full IR.
-/

def run : IO Unit := do
  IO.println (← countdown 10)
  try
    let _ ← failAt 3 3
  catch e =>
    IO.println s!"caught: {e}"
  IO.println (← failAt 3 4)
  IO.println (← hashIO 7 5)
  try
    let _ ← hashIO 7 0
  catch e =>
    IO.println s!"caught: {e}"
  let (a, b) ← pairIO 200 3
  IO.println s!"{a} {b}"
  match ← (tick 5 |>.run 10).toBaseIO with
  | .ok (v, s) => IO.println s!"ok {v} {s}"
  | .error e => IO.println s!"error {e}"
  match ← (tick 5 |>.run 101).toBaseIO with
  | .ok (v, s) => IO.println s!"ok {v} {s}"
  | .error e => IO.println s!"error {e}"
  let xs := #[1, 2, 3, 4]
  let s ← sumArr xs
  IO.println s!"{s} {xs}"
  let (ys, k) ← pushIO xs 7
  IO.println s!"{xs} {ys} {k}"
  let (f, k) ← scale 1.5 4
  IO.println s!"{f} {k}"
  IO.println (← many 1 2 3 4 5 6 7 8 9 10 11 12 13 14 15 16 17)
  let (h, n) := step 3 4
  IO.println s!"{h} {n}"
  match findIdx #[1, 5, 9] 9, findIdx #[1, 5, 9] 7 with
  | some i, none => IO.println s!"found {i}"
  | _, _ => IO.println "wrong"
  match parse "12", parse "x" with
  | .ok n, .error e => IO.println s!"{n} {e}"
  | _, _ => IO.println "wrong"

/--
info: 42
caught: boom at 3
8
222
caught: zero
200003 201
ok 10 15
error too big: 101
10 #[1, 2, 3, 4]
#[1, 2, 3, 4] #[1, 2, 3, 4, 7] 8
6.000000 4
153
93 5
found 2
12 not a number: x
-/
#guard_msgs in
#eval run

/-! The same calls made from `#eval` directly. -/

/-- info: 42 -/
#guard_msgs in
#eval countdown 10

/-- info: (200003, 201) -/
#guard_msgs in
#eval pairIO 200 3

/-- info: (93, 5) -/
#guard_msgs in
#eval step 3 4
