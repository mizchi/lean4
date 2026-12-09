#!/usr/bin/env python3
"""Runs benchmark executables in interleaved rounds and prints the median time of each unit for each
executable, relative to the first one. Units are the kernels of lines `measurement: <name> <s> s`
(as printed by `tests/compile_bench/bytekernels.lean`) or the files of lines `<file>: <us> us/iter`
(as printed by `tests/bench/lean_zstd/ZstdBench.lean`).

usage: runtime.py <rounds> <label>=<command> ...
"""
import collections
import os
import re
import shlex
import statistics
import subprocess
import sys

rounds = int(sys.argv[1])
runs = [a.split("=", 1) for a in sys.argv[2:]]
labels = [label for label, _ in runs]
t = collections.defaultdict(lambda: collections.defaultdict(list))
for _ in range(rounds):
    for label, cmd in runs:
        out = subprocess.run(shlex.split(cmd), capture_output=True, text=True, check=True).stdout
        for m in re.finditer(r"^measurement: (\S+) ([\d.]+) s$", out, re.M):
            t[m.group(1)][label].append(float(m.group(2)) * 1000)
        for m in re.finditer(r"^(\S+): (\d+) us/iter", out, re.M):
            t[os.path.basename(m.group(1))][label].append(int(m.group(2)) / 1000)
print(f"{'median ms':16s}" + "".join(f"{l:>10s}" for l in labels) + "".join(f"{l + ' / ' + labels[0]:>18s}" for l in labels[1:]))
total = collections.defaultdict(float)
for unit, v in t.items():
    med = {l: statistics.median(v[l]) for l in labels}
    for l in labels:
        total[l] += med[l]
    print(f"{unit:16s}" + "".join(f"{med[l]:10.1f}" for l in labels) + "".join(f"{med[l] / med[labels[0]]:18.3f}" for l in labels[1:]))
print(f"{'total':16s}" + "".join(f"{total[l]:10.1f}" for l in labels) + "".join(f"{total[l] / total[labels[0]]:18.3f}" for l in labels[1:]))
