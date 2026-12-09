# Decomposing speedups into factors

These scripts attribute a speedup to the changes that produce it. They are not part of the test
suite.

## Code generation factors

Six optimizations of the generated code can be switched off by options, and the inline fast path of
`push` by the header the C code is compiled against:

| factor | | switched off by |
|---|---|---|
| F | passing structure parameters field by field | `-Dcompiler.flattenStructParams=false` |
| N | loop counters in machine words | `-Dcompiler.narrowLoopCounters=false` |
| A | array indices in machine words | `-Dcompiler.narrowArrayIndex=false` |
| C | shared bounds checks of neighboring accesses | `-Dcompiler.coalesceBoundsChecks=false` |
| U | unboxed results of small structures | `-Dcompiler.unboxStructs=false` |
| M | unboxed results of types with several constructors | `-Dcompiler.unboxSums=false` |
| P | inline fast paths of `ByteArray.push` and `Array.push` | a copy of `lean.h` whose `push` functions always call the `_cold` versions |

The factorial scripts compile a benchmark in all 2^7 = 128 combinations (the C code with `-O3` and,
as `leanc` does, `-fPIC -fvisibility=hidden`), run every combination repeatedly in random order, and
write one row per combination, repetition and unit (kernel or input) to a CSV file:

```bash
tests/bench/factors/factorial_bytekernels.py
tests/bench/factors/analyze_factorial.py tests/bench/factors/work/bytekernels.csv kernel seconds

tests/bench/lean_zstd/run.sh build/release/stage1  # prepares the decoder and its inputs
tests/bench/factors/factorial_zstd.py
tests/bench/factors/analyze_factorial.py tests/bench/factors/work/zstd.csv file us_per_iter --unit µs/iter
```

`analyze_factorial.py` works on log run times. For each unit and for the geometric mean over the
units it gives the Shapley share of each factor in the total speedup, computed exactly from all
combinations, with bootstrap confidence intervals; the main effects with their t values and ANOVA
contribution ratios; and the largest two-factor interactions as the effect of one factor with the
other off and on. It needs NumPy.

## Compiler changes

Changes to the compiler's own source need a build of the compiler per combination, so
`ablation.py` leaves out one group of commits at a time (`ablation_groups.txt`):

```bash
tests/bench/factors/ablation.py branches  # abl-<group> and abl-all, with the commits reverted
tests/bench/factors/ablation.py measure   # build stage 1 per variant, count instructions with callgrind
tests/bench/factors/ablation.py time      # wall-clock times, all variants in random order per round
tests/bench/factors/analyze_ablation.py
```

`measure` checks out each variant in this working tree, rebuilds `build/release/stage1`, counts the
instructions of elaborating and compiling `Lean.Elab.App` and of elaborating
`Init.Data.List.Lemmas` with valgrind's callgrind, and copies the files that these workloads open
(found with strace if available) to `work/snap/<variant>`. At the end it checks out the starting
branch again and rebuilds it. `time` runs the workloads from these copies. `analyze_ablation.py`
gives the cost of leaving out each group and its share in the cost of leaving out all of them.

## End to end

`e2e.py` compares the wall-clock times of the stage 1 and stage 2 compilers of this tree with those
of a base tree, usually the fork point from master. It needs both trees built through stage 2; the
logs of the two stage 2 builds are optional:

```bash
BASE=tests/bench/factors/work/e2e-base
git worktree add --detach $BASE "$(git merge-base HEAD origin/master)"
(cd $BASE && cmake --preset release)
make -C $BASE/build/release -j$(nproc)
make -C $BASE/build/release stage2 -j$(nproc) 2>&1 | tee tests/bench/factors/work/e2e_base_stage2.log
make -C build/release -j$(nproc)
make -C build/release/stage2 clean-stdlib
make -C build/release stage2 -j$(nproc) 2>&1 | tee tests/bench/factors/work/e2e_head_stage2.log

tests/bench/factors/e2e.py check  # every compiler on every workload once; all exit codes must be 0
tests/bench/factors/e2e.py time
tests/bench/factors/analyze_e2e.py
```

The 11 workloads are compiling `Lean.Elab.App` to C, elaborating `Init.Data.List.Lemmas`, and 9
files of `tests/elab_bench`, each with `-j1` and taken from this tree for all compilers. `time`
runs all 44 pairs of compiler and workload in a fresh random order in each of `ROUNDS` rounds.
`analyze_e2e.py` gives the speedup of each workload and of the geometric mean over the workloads,
for stage 2 against stage 2 and stage 1 against stage 1, and, from the build logs, the times that
Lake reports for the Lean jobs and for the C compiler's jobs, over the modules whose source is the
same in both trees.

## Settings

| variable | default | |
|---|---|---|
| `LEAN_PREFIX` | `build/release/stage1` | the Lean installation that compiles the benchmarks |
| `WORK` | `tests/bench/factors/work` | where results and builds go |
| `CC` | `cc` | the C compiler |
| `JOBS` | number of CPUs | parallel compilations and `make -j` |
| `CONFIGS` | all | comma-separated configurations of F N A C U M, e.g. `000000,111111` for a quick check |
| `REPS` | 5 (`bytekernels`), 3 (lean-zstd) | repetitions per combination |
| `SCALE` | 25 | problem size of `bytekernels` |
| `ITERS` | 3 | decompressions per input and run of lean-zstd |
| `ZSTD_WORK` | `tests/bench/lean_zstd/work` | the work directory of `lean_zstd/run.sh` |
| `ROUNDS` | 10 (`ablation.py`), 12 (`e2e.py`) | rounds of `ablation.py time` and `e2e.py time` |
| `BASE` | `$WORK/e2e-base` | the base tree of `e2e.py` |
| `ABL_PREFIX` | `abl-` | prefix of the ablation branches |

On 4 cores, the `bytekernels` factorial takes about 15 minutes, the lean-zstd one about 45, the
ablation about 2.5 hours, and `e2e.py time` about 1.5 hours; each build of a stage 1 or stage 2 for
it takes about 25 minutes.
