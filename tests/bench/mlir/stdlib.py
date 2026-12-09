#!/usr/bin/env python3
"""Compares the compile times of the C code and of the MLIR of a random sample of the modules of a
stage, usually stage 2, whose compiler emits the same C code as the one that built its library.

  stdlib.py prep <lean prefix> <out dir> [<sample size> [<seed>]]
      Emits MLIR for the sample with `EmitMLIR.lean`, checks that the C code emitted alongside equals
      the C code of the stage, and translates and links the MLIR into bitcode.
  stdlib.py time <lean prefix> <out dir>
      Measures gcc -O3 and clang -O3 on the C code and `mlir-translate`, `llvm-link` and
      clang -O3/-O1 on the MLIR of each module, four jobs at a time in random order.
  stdlib.py report <out dir>
  stdlib.py stages <lean prefix> <out dir>
      Measures gcc and clang at `-fsyntax-only`, `-O0` and `-O3` on the C code of the sample and of
      a file that only includes `lean.h`, and reports how the compile time divides into stages.
"""
import collections
import concurrent.futures as cf
import csv
import glob
import os
import random
import statistics
import subprocess
import sys
import tempfile

from common import cpu_time

HERE = os.path.dirname(os.path.abspath(__file__))
SRC = os.path.abspath(os.path.join(HERE, "..", "..", "..", "src"))
MLIR_TRANSLATE = os.environ.get("MLIR_TRANSLATE", "mlir-translate")
FL = ["-fstack-clash-protection", "-ffp-contract=off", "-fdata-sections", "-ffunction-sections", "-fPIC"]
JOBS = 4


def c_file(p, m):
    return f"{p}/lib/temp/{m.replace('.', '/')}.c"


def prep(p, out, size=600, seed=1):
    os.makedirs(out, exist_ok=True)
    temp = f"{p}/lib/temp/"
    mods = sorted(f[len(temp):-2].replace("/", ".") for f in glob.glob(f"{temp}**/*.c", recursive=True))
    sample = random.Random(seed).sample(mods, min(size, len(mods)))
    open(f"{out}/sample.txt", "w").write("\n".join(sample) + "\n")
    hdr = f"{out}/lean_h"
    if not os.path.exists(hdr + ".bc"):
        text = open(f"{p}/include/lean/lean.h").read().replace("static inline", "inline").replace("#pragma once", "")
        open(hdr + ".c", "w").write(text)
        subprocess.run(["clang", "-O3", "-fgnu89-inline", *FL, "-fvisibility=hidden", "-DNDEBUG", "-DLEAN_EXPORTING",
                        f"-I{p}/include", "-c", hdr + ".c", "-emit-llvm", "-o", hdr + ".bc"], check=True)
        subprocess.run(["llvm-dis", hdr + ".bc", "-o", hdr + ".ll"], check=True)
    env = dict(os.environ, PATH=f"{p}/bin:" + os.environ["PATH"], LEAN_PATH=f"{p}/lib/lean", LEAN_MLIR_EXPORTING="1")

    def one(m):
        o = f"{out}/{m}"
        if os.path.exists(o + ".bc"):
            return "ok"
        rel = m.replace(".", "/") + ".lean"
        src = f"{SRC}/lake/{rel}" if m.split(".")[0] in ("Lake", "LakeMain") else f"{SRC}/{rel}"
        r = subprocess.run([f"{p}/bin/lean", "--run", f"{HERE}/EmitMLIR.lean", m, src, o + ".mlir", o + ".c"],
                           env=env, capture_output=True, text=True)
        if r.returncode != 0:
            return "emitting failed: " + (r.stdout + r.stderr)[-300:].replace("\n", " ")
        same = open(o + ".c", "rb").read() == open(c_file(p, m), "rb").read()
        os.remove(o + ".c")
        if not same:
            return "the C code differs from the stage's"
        for argv in ([MLIR_TRANSLATE, "--mlir-to-llvmir", o + ".mlir", "-o", o + ".ll"],
                     ["python3", f"{HERE}/check_sigs.py", o + ".ll", hdr + ".ll"],
                     ["llvm-link", o + ".ll", "--only-needed", "--internalize", hdr + ".bc", "-o", o + ".bc"]):
            r = subprocess.run(argv, capture_output=True, text=True)
            if r.returncode != 0:
                return f"{argv[0]} failed: " + (r.stdout + r.stderr)[-300:].replace("\n", " ")
        os.remove(o + ".ll")
        return "ok"

    with cf.ThreadPoolExecutor(JOBS) as ex, open(f"{out}/prep.log", "w") as log:
        for m, status in zip(sample, ex.map(one, sample)):
            log.write(f"{m}\t{status}\n")
            log.flush()
            if status != "ok":
                print(m, status)


def timing(p, out):
    ok = [l.split("\t")[0] for l in open(f"{out}/prep.log") if l.rstrip().endswith("\tok")]
    cfl = FL + ["-fvisibility=hidden", "-DNDEBUG", "-DLEAN_EXPORTING", f"-I{p}/include"]

    def one(job):
        m, step = job
        with tempfile.TemporaryDirectory() as t:
            if step == "mlir":
                return [(m, "mlir-translate", cpu_time([MLIR_TRANSLATE, "--mlir-to-llvmir", f"{out}/{m}.mlir", "-o", f"{t}/m.ll"])),
                        (m, "llvm-link", cpu_time(["llvm-link", f"{t}/m.ll", "--only-needed", "--internalize",
                                                   f"{out}/lean_h.bc", "-o", f"{t}/m.bc"]))]
            cc, lvl, what = step.split()
            src = c_file(p, m) if what == "C" else f"{out}/{m}.bc"
            return [(m, step, cpu_time([cc, lvl, *(cfl if what == "C" else FL), "-c", src, "-o", f"{t}/o.o"]))]

    steps = ["gcc -O3 C", "clang -O3 C", "mlir", "clang -O3 bitcode", "clang -O1 bitcode"]
    jobs = [(m, s) for m in ok for s in steps]
    random.Random(7).shuffle(jobs)
    with open(f"{out}/times.csv", "w", newline="") as f, cf.ThreadPoolExecutor(JOBS) as ex:
        w = csv.writer(f)
        w.writerow(["module", "step", "cpu"])
        for rows in ex.map(one, jobs):
            for m, step, s in rows:
                w.writerow([m, step, f"{s:.4f}"])


def report(out):
    t = collections.defaultdict(float)
    mods = set()
    for r in csv.DictReader(open(f"{out}/times.csv")):
        t[r["step"]] += float(r["cpu"])
        mods.add(r["module"])
    print(f"{len(mods)} modules, CPU seconds")
    for step, s in t.items():
        print(f"  {step:20s} {s:8.1f}")
    front = t["mlir-translate"] + t["llvm-link"]
    for lvl in ("-O3", "-O1"):
        s = front + t[f"clang {lvl} bitcode"]
        print(f"  {'MLIR total, clang ' + lvl:20s} {s:8.1f}  ({s / t['clang -O3 C']:.2f} of clang -O3, {s / t['gcc -O3 C']:.2f} of gcc -O3)")


def stages(p, out):
    sample = open(f"{out}/sample.txt").read().split()
    empty = f"{out}/empty.c"
    open(empty, "w").write("#include <lean/lean.h>\n")
    cfl = FL + ["-fvisibility=hidden", "-DNDEBUG", "-DLEAN_EXPORTING", f"-I{p}/include"]
    levels = {"syntax": ["-fsyntax-only"], "O0": ["-O0", "-c"], "O3": ["-O3", "-c"]}

    def one(job):
        src, cc, lvl = job
        with tempfile.TemporaryDirectory() as t:
            argv = [cc, *cfl, *levels[lvl], src] + (["-o", f"{t}/o.o"] if "-c" in levels[lvl] else [])
            return src, cc, lvl, cpu_time(argv)

    jobs = [(c_file(p, m), cc, l) for m in sample for cc in ("gcc", "clang") for l in levels]
    jobs += [(empty, cc, l) for _ in range(10) for cc in ("gcc", "clang") for l in levels]
    random.Random(5).shuffle(jobs)
    t = collections.defaultdict(float)
    e = collections.defaultdict(list)
    with cf.ThreadPoolExecutor(JOBS) as ex:
        for src, cc, lvl, s in ex.map(one, jobs):
            if src == empty:
                e[cc, lvl].append(s)
            else:
                t[cc, lvl] += s
    print(f"{len(sample)} modules, CPU seconds")
    for cc in ("gcc", "clang"):
        o3, o0, syn = t[cc, "O3"], t[cc, "O0"], t[cc, "syntax"]
        print(f"  {cc}: -O3 {o3:.1f}, parsing {syn / o3:.1%}, code generation {(o0 - syn) / o3:.1%}, "
              f"optimization {(o3 - o0) / o3:.1%}, lean.h alone {1000 * statistics.median(e[cc, 'syntax']):.0f} ms per file")


cmd = sys.argv[1]
if cmd == "prep":
    prep(os.path.abspath(sys.argv[2]), os.path.abspath(sys.argv[3]), *map(int, sys.argv[4:6]))
elif cmd == "time":
    timing(os.path.abspath(sys.argv[2]), os.path.abspath(sys.argv[3]))
elif cmd == "stages":
    stages(os.path.abspath(sys.argv[2]), os.path.abspath(sys.argv[3]))
else:
    report(os.path.abspath(sys.argv[2]))
