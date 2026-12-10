import Lto

/-! Runs a loop that calls a function of another module. -/

def main : IO Unit :=
  IO.println s!"result: {Lto.run 1000}"
