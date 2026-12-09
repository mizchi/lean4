# MLIR backend prototype

`EmitMLIR.lean` emits the impure LCNF of a module as MLIR in the `llvm` dialect instead of C. It
follows the structure of `Lean.Compiler.LCNF.EmitC` and is meant for measuring whether skipping C
makes the generated code faster to compile. It is not part of the compiler or of the test suite.

The emitter runs as a script: `lean --run EmitMLIR.lean <module> <file.lean> <out.mlir> [<out.c>]`
elaborates the file as `lean -c` does, since the impure declarations of a module are not stored in
its `.olean`, and writes the MLIR and, optionally, the C code of the same environment. The scripts
below compare that C code with the output of `lean -c` to make sure both backends see the same
declarations.

The MLIR is compiled by translating it to LLVM IR with `mlir-translate`, linking it with the
`static inline` functions of `lean.h` compiled to bitcode, which `llvm-link` internalizes, and
compiling the result with `clang -O3`. Functions follow the x86-64 System V C ABI and carry the
parameter attributes clang would give them, so the objects link with the runtime and with code
compiled from C. Extern functions with inline C patterns are not supported, and neither are other
targets.

The scripts need `mlir-translate` (`MLIR_TRANSLATE`), `llvm-link`, `llvm-dis` and `clang` of the
same LLVM version, and `gcc`:

```bash
tests/bench/mlir/smoke.sh            # Smoke.lean: both builds print the same
tests/bench/mlir/bytekernels.sh      # output against the expected one, compile and run times
tests/bench/lean_zstd/run.sh build/release/stage2   # fetches lean-zstd and prepares its inputs
tests/bench/mlir/zstd.sh             # the decoder checks its output; compile and decoding times
```

`build.sh` compiles a list of modules each way and links three executables, from the C code with
gcc and with clang, and from the MLIR. `compile_time.py` and `runtime.py` time them. `stdlib.py`
compares the compile times on a random sample of the library modules of a stage, and `stages`
breaks the C compile time of the sample down:

```bash
tests/bench/mlir/stdlib.py prep build/release/stage2 work/stdlib 600
tests/bench/mlir/stdlib.py time build/release/stage2 work/stdlib
tests/bench/mlir/stdlib.py report work/stdlib
tests/bench/mlir/stdlib.py stages build/release/stage2 work/stdlib
```

## Results

Measured with the stage 2 compiler of this branch on 4 cores, GCC 13 and LLVM 18, as CPU time.
`compile_time.py` runs one compiler at a time and sums the median of 5 runs of each module;
`stdlib.py` runs each step once per module, four at a time in random order. Run times are medians
of 7 interleaved rounds. The library sample is 599 modules: of the 600 drawn, `Leanc` is left out,
since the build compiles a configured copy of its source.

Where the C compile time goes, on the library sample (`gcc -O3` takes 633 s and `clang -O3` 409 s
in this run):

| | GCC | clang |
|---|---|---|
| preprocessing and parsing (`-fsyntax-only`) | 2.7 % | 8.5 % |
| code generation without optimization (`-O0` minus parsing) | 22.0 % | 11.5 % |
| optimization (`-O3` minus `-O0`) | 75.3 % | 80.1 % |
| `lean.h` alone, per file | 20 ms | 39 ms |

Parsing C, `lean.h` included, is a small part of the time, so going through MLIR can save at most
that part relative to clang, while choosing clang over GCC saves a third.

Compile times (CPU seconds):

| | gcc -O3 | clang -O3 | MLIR | MLIR with clang -O1 |
|---|---|---|---|---|
| `bytekernels` | 1.83 | 0.91 | 0.88 | 0.72 |
| lean-zstd, 8 modules | 8.33 | 4.33 | 4.09 | 3.57 |
| library sample | 654.6 | 417.9 | 389.1 | 346.7 |

The MLIR columns include `mlir-translate` and `llvm-link`, and compile the bitcode with clang at
`-O3` or `-O1`. Relative to clang on the C code the MLIR route takes 0.93 to 0.96 of the time, and
0.80 to 0.83 with `-O1`; relative to gcc it takes 0.48 to 0.60. `mlir-translate` and `llvm-link`
are about 11 % of the MLIR total (42 of 389 s on the library sample), since the MLIR text is about
twice as large as the C code; emitting LLVM IR or bitcode directly would avoid most of that.

Run times relative to the gcc build:

| | clang | MLIR |
|---|---|---|
| `bytekernels` | 0.648 | 0.639 |
| lean-zstd | 0.837 | 0.842 |

The MLIR build runs as fast as the clang build of the C code; both are faster than the gcc one,
`bytekernels`' XXH64 kernels on long inputs about 2.5 times. Without `noundef` on parameters and
results and with default visibility for the symbols that C compiled without `LEAN_EXPORTING` makes
hidden, the MLIR build of lean-zstd was 4 % slower than the clang one.
