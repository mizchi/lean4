/-!
Checks that `extern_header` makes the C file that calls an `extern` function include the header
that defines it, here as a `static inline` function in `externHeader.h`.
-/

@[extern "test_extern_header_twice"]
def twice (x : UInt32) : UInt32 := 2 * x

attribute [extern_header "externHeader.h"] twice

def main : IO Unit := IO.println (twice 21)
