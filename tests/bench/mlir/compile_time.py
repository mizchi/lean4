#!/usr/bin/env python3
"""Measures the CPU time of compiling the modules that `build.sh` built, by each backend and step:
gcc and clang on the C code, and `mlir-translate`, `llvm-link` and clang on the MLIR.

usage: compile_time.py <lean prefix> <build.sh out dir> [reps]
"""
import collections
import glob
import os
import statistics
import sys
import tempfile

from common import cpu_time

P = os.path.abspath(sys.argv[1])
O = os.path.abspath(sys.argv[2])
REPS = int(sys.argv[3]) if len(sys.argv) > 3 else 5
MLIR_TRANSLATE = os.environ.get("MLIR_TRANSLATE", "mlir-translate")
FL = ["-fstack-clash-protection", "-ffp-contract=off", "-fdata-sections", "-ffunction-sections", "-fPIC"]
CFL = FL + ["-fvisibility=hidden", "-DNDEBUG", f"-I{P}/include"]


def steps(n, t):
    return {
        "gcc -O3 (C)": [["gcc", "-O3", *CFL, "-c", f"{O}/{n}.c", "-o", f"{t}/o.o"]],
        "clang -O3 (C)": [["clang", "-O3", *CFL, "-c", f"{O}/{n}.c", "-o", f"{t}/o.o"]],
        "mlir-translate": [[MLIR_TRANSLATE, "--mlir-to-llvmir", f"{O}/{n}.mlir", "-o", f"{t}/m.ll"]],
        "llvm-link": [["llvm-link", f"{t}/m.ll", "--only-needed", "--internalize", f"{O}/lean_h.bc", "-o", f"{t}/m.bc"]],
        "clang -O3 (bitcode)": [["clang", "-O3", *FL, "-c", f"{t}/m.bc", "-o", f"{t}/o.o"]],
        "clang -O1 (bitcode)": [["clang", "-O1", *FL, "-c", f"{t}/m.bc", "-o", f"{t}/o.o"]],
    }


mods = sorted(os.path.basename(f)[: -len(".mlir")] for f in glob.glob(f"{O}/*.mlir"))
total = collections.defaultdict(float)
with tempfile.TemporaryDirectory() as t:
    for n in mods:
        times = collections.defaultdict(list)
        for _ in range(REPS):
            for step, cmds in steps(n, t).items():
                times[step].append(sum(cpu_time(c) for c in cmds))
        for step, ts in times.items():
            total[step] += statistics.median(ts)
print(f"{len(mods)} modules, median CPU seconds of {REPS} runs, summed")
for step, s in total.items():
    print(f"  {step:22s} {s:8.3f}")
front = total["mlir-translate"] + total["llvm-link"]
for lvl in ("-O3", "-O1"):
    s = front + total[f"clang {lvl} (bitcode)"]
    print(f"  {'MLIR total, clang ' + lvl:22s} {s:8.3f}  ({s / total['clang -O3 (C)']:.2f} of clang -O3, {s / total['gcc -O3 (C)']:.2f} of gcc -O3)")
