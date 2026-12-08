#!/usr/bin/env python3
"""Leave-one-out ablation of groups of compiler changes on the stage 1 compiler.

usage:
  ablation.py branches        create `abl-<group>` for each group of `ablation_groups.txt`, with
                              the group's commits reverted, and `abl-all` with all of them reverted
  ablation.py measure [V...]  for each variant (`HEAD`, a group or `all`; default all of them):
                              check it out, build stage 1, count the instructions of the workloads
                              with callgrind, and copy what the workloads need into `$WORK/snap/<V>`
  ablation.py time [V...]     run the workloads `ROUNDS` times (default 10) from the copies, each
                              round over all variants in a fresh random order

`HEAD` is the branch checked out when `branches` or `measure` starts; the working tree must be clean.
`$ABL_PREFIX` replaces the prefix `abl-` of the branches.
`measure` appends to `$WORK/ablation.csv` and skips variants measured before; `time` writes
`$WORK/ablation_times.csv`. Analyze them with `analyze_ablation.py`.
"""
import csv
import hashlib
import os
import random
import re
import shutil
import subprocess
import sys
import time

from common import HERE, JOBS, ROOT, WORK

STAGE1 = os.path.join(ROOT, "build", "release", "stage1")
SNAP = os.path.join(WORK, "snap")
WORKLOADS = {"App": ["-j1", "-c", os.path.join(WORK, "App.c"), "src/Lean/Elab/App.lean"],
             "Lemmas": ["-j1", "src/Init/Data/List/Lemmas.lean"]}
INPUTS = ["src/Lean/Elab/App.lean", "src/Init/Data/List/Lemmas.lean"]
MODULE_FILES = (".olean", ".olean.server", ".olean.private", ".ir", ".ir.sig")
BRANCH = os.environ.get("ABL_PREFIX", "abl-")


def git(*args, cwd=ROOT):
    return subprocess.run(["git", *args], cwd=cwd, check=True, capture_output=True, text=True).stdout.strip()


def groups():
    """[(group, [(commit, [path kept on conflict])], description)]"""
    out = []
    for line in open(os.path.join(HERE, "ablation_groups.txt")):
        line, _, desc = line.partition(" # ")
        if not line.strip() or line.startswith("#"):
            continue
        name, *commits = line.split()
        out.append((name, [(c.split(":")[0], re.findall(r":ours=([^:]+)", c)) for c in commits], desc.strip()))
    return out


def variants():
    return ["HEAD"] + [g for g, _, _ in groups()] + ["all"]


def branch_of(v, head):
    return head if v == "HEAD" else BRANCH + v


def current_branch():
    if git("status", "--porcelain", "--untracked-files=no"):
        sys.exit("the working tree is not clean")
    return git("rev-parse", "--abbrev-ref", "HEAD")


def make_branches():
    head = current_branch()
    order = git("rev-list", head).split()
    gs = groups()
    todo = [(g, cs) for g, cs, _ in gs] + [("all", [c for _, cs, _ in gs for c in cs])]
    for name, commits in todo:
        # newest first, so that each revert applies to the state its commit produced
        commits = sorted(commits, key=lambda c: order.index(git("rev-parse", c[0])))
        wt = os.path.join(WORK, "revert-worktree")
        git("worktree", "add", "-q", "--detach", wt, head)
        try:
            for c, keep in commits:
                r = subprocess.run(["git", "revert", "--no-edit", c], cwd=wt, capture_output=True, text=True)
                if r.returncode != 0:
                    if not keep:
                        sys.exit(f"reverting {c} for {name} failed:\n{r.stdout}{r.stderr}")
                    git("checkout", "--ours", "--", *keep, cwd=wt)
                    git("add", "--", *keep, cwd=wt)
                    subprocess.run(["git", "-c", "core.editor=true", "revert", "--continue"], cwd=wt,
                                   check=True, capture_output=True)
            git("branch", "-f", BRANCH + name, "HEAD", cwd=wt)
        finally:
            git("worktree", "remove", "--force", wt)
        print(f"{BRANCH}{name}: {len(commits)} commits reverted", flush=True)


def build(log):
    with open(log, "w") as f:
        subprocess.run(["make", f"-j{JOBS}", "-C", "build/release"], cwd=ROOT, stdout=f,
                       stderr=subprocess.STDOUT, check=True)


def digest(path):
    h = hashlib.sha1()
    with open(path, "rb") as f:
        for chunk in iter(lambda: f.read(1 << 20), b""):
            h.update(chunk)
    return h.hexdigest()


def needed_files():
    """The files of stage 1 that the workloads open, found with strace; all module files without it."""
    path = os.path.join(WORK, "needed.txt")
    if os.path.exists(path):
        return open(path).read().split()
    files = {"bin/lean"} | {f"lib/lean/{f}" for f in os.listdir(f"{STAGE1}/lib/lean")
                            if f.startswith("libleanshared") and f.endswith(".so")}
    if shutil.which("strace"):
        for name, args in WORKLOADS.items():
            trace = os.path.join(WORK, f"strace_{name}.txt")
            subprocess.run(["strace", "-f", "-e", "trace=openat", "-o", trace, f"{STAGE1}/bin/lean", *args],
                           cwd=ROOT, check=True, stdout=subprocess.DEVNULL)
            for line in open(trace):
                m = re.search(r'"([^"]+)"', line)
                if m and "ENOENT" not in line:
                    p = os.path.realpath(os.path.join(ROOT, m.group(1)))
                    if p.startswith(STAGE1 + os.sep) and p.endswith(MODULE_FILES):
                        files.add(os.path.relpath(p, STAGE1))
    else:
        for d, _, fs in os.walk(f"{STAGE1}/lib/lean"):
            files |= {os.path.relpath(os.path.join(d, f), STAGE1) for f in fs if f.endswith(MODULE_FILES)}
    open(path, "w").write("\n".join(sorted(files)) + "\n")
    return sorted(files)


def snapshot(v, index):
    """Copies the needed files of the current build to `snap/<v>`, hard-linking files that equal
    one of an earlier copy."""
    dst = os.path.join(SNAP, v)
    shutil.rmtree(dst, ignore_errors=True)
    for rel in needed_files():
        src, out = os.path.join(STAGE1, rel), os.path.join(dst, rel)
        os.makedirs(os.path.dirname(out), exist_ok=True)
        key = (rel, digest(src))
        if key in index:
            os.link(index[key], out)
        else:
            shutil.copy2(src, out)
            index[key] = out
    open(os.path.join(dst, "done"), "w").close()


def measure(vs):
    head = current_branch()
    os.makedirs(SNAP, exist_ok=True)
    path = os.path.join(WORK, "ablation.csv")
    done = {r["variant"] for r in csv.DictReader(open(path))} if os.path.exists(path) else set()
    index = {}
    for v in os.listdir(SNAP):
        if os.path.exists(os.path.join(SNAP, v, "done")):
            for rel in needed_files():
                index.setdefault((rel, digest(os.path.join(SNAP, v, rel))), os.path.join(SNAP, v, rel))
    try:
        with open(path, "a", newline="") as f:
            w = csv.writer(f)
            if not done:
                w.writerow(["variant", "workload", "metric", "rep", "value"])
            for v in vs:
                if v in done:
                    continue
                branch = branch_of(v, head)
                if subprocess.run(["git", "diff", "--quiet", head, branch, "--", *INPUTS], cwd=ROOT).returncode:
                    sys.exit(f"{branch} changes the workloads")
                git("checkout", "-q", branch)
                t0 = time.perf_counter()
                build(os.path.join(WORK, f"{v}_build.log"))
                print(f"{v}: built in {time.perf_counter() - t0:.0f} s", flush=True)
                procs = {}
                for name, args in WORKLOADS.items():
                    out = os.path.join(WORK, f"{v}_{name}.callgrind")
                    procs[name] = subprocess.Popen(
                        ["valgrind", "--tool=callgrind", f"--callgrind-out-file={out}", f"{STAGE1}/bin/lean",
                         *args], cwd=ROOT, stdout=subprocess.DEVNULL, stderr=open(out + ".log", "w"))
                snapshot(v, index)
                for name, p in procs.items():
                    assert p.wait() == 0, f"{v} {name}"
                    out = open(os.path.join(WORK, f"{v}_{name}.callgrind")).read()
                    w.writerow([v, name, "instructions", 0, re.search(r"^summary: (\d+)", out, re.M).group(1)])
                f.flush()
                print(f"{v}: measured", flush=True)
    finally:
        git("checkout", "-q", head)
        build(os.path.join(WORK, "HEAD_restore.log"))


def time_runs(vs):
    rounds = int(os.environ.get("ROUNDS", "10"))
    for v in vs:
        if not os.path.exists(os.path.join(SNAP, v, "done")):
            sys.exit(f"no copy of {v}; run `ablation.py measure {v}` first")
    rng = random.Random(20261210)
    with open(os.path.join(WORK, "ablation_times.csv"), "w", newline="") as f:
        w = csv.writer(f)
        w.writerow(["variant", "workload", "metric", "rep", "value"])
        for r in range(rounds):
            order = vs[:]
            rng.shuffle(order)
            for v in order:
                for name, args in WORKLOADS.items():
                    t0 = time.perf_counter()
                    subprocess.run([os.path.join(SNAP, v, "bin", "lean"), *args], cwd=ROOT, check=True,
                                   stdout=subprocess.DEVNULL)
                    w.writerow([v, name, "seconds", r, time.perf_counter() - t0])
            f.flush()
            print(f"round {r}", flush=True)


def main():
    os.makedirs(WORK, exist_ok=True)
    cmd, vs = (sys.argv[1] if len(sys.argv) > 1 else ""), sys.argv[2:] or variants()
    if cmd == "branches":
        make_branches()
    elif cmd == "measure":
        measure(vs)
    elif cmd == "time":
        time_runs(vs)
    else:
        sys.exit(__doc__)


if __name__ == "__main__":
    main()
