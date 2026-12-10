/-! A function that link-time optimization can inline into the module `Main`. -/

@[noinline] def Lto.step (x : UInt64) : UInt64 :=
  x * 6364136223846793005 + 1442695040888963407

def Lto.run (n : Nat) : UInt64 := Id.run do
  let mut x : UInt64 := 0
  for _ in [0:n] do
    x := Lto.step x
  return x
