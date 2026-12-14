/-!
Tests reading the values of tasks, which compiled code does without consuming the task and
increments the value only if it is kept, both for values kept beyond the task and for ones that are
not.
-/

structure S where
  a : Array Nat
  b : String

@[noinline] def size (t : Task S) : Nat := t.get.a.size

@[noinline] def getA (t : Task S) : Array Nat := t.get.a

@[noinline] def both (t : Task S) : String × Array Nat := (t.get.b, t.get.a)

@[noinline] def sum (ts : List (Task S)) : Nat := ts.foldl (· + ·.get.a.size) 0

def main : IO Unit := do
  let t := Task.spawn fun _ => { a := #[1, 2, 3], b := "x" : S }
  IO.println (size t)
  let a := getA t
  IO.println (both t)
  IO.println (a.push 4)
  IO.println (sum [t, .pure { a := #[5], b := "y" }])
  -- The task is dropped by `getA` while its value lives on.
  IO.println (getA (Task.spawn fun _ => { a := Array.range 5, b := "z" : S }))
