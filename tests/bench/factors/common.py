"""Settings and helpers shared by the factor decomposition scripts."""
import itertools
import os
import re
import shutil
import statistics
import subprocess
import threading

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.abspath(os.path.join(HERE, "..", "..", ".."))
PREFIX = os.path.abspath(os.environ.get("LEAN_PREFIX", os.path.join(ROOT, "build", "release", "stage1")))
LEAN = os.path.join(PREFIX, "bin", "lean")
WORK = os.path.abspath(os.environ.get("WORK", os.path.join(HERE, "work")))
CC = os.environ.get("CC", "cc")
JOBS = int(os.environ.get("JOBS", str(os.cpu_count() or 1)))

# Code generation factors that are switched by an option, in the bit order of a configuration.
OPTION_FACTORS = [("F", "compiler.flattenStructParams"), ("N", "compiler.narrowLoopCounters"),
                  ("A", "compiler.narrowArrayIndex"), ("C", "compiler.coalesceBoundsChecks"),
                  ("U", "compiler.unboxStructs"), ("M", "compiler.unboxSums")]
# The last factor, P, is the inline fast path of `push` in `lean.h`; a cell is the configuration
# of the option factors followed by the bit of P.
FACTORS = "".join(f for f, _ in OPTION_FACTORS) + "P"
NAMES = dict(OPTION_FACTORS, P="inline push")
_header_lock = threading.Lock()


def hodges_lehmann(a, b):
    """The median of all pairwise differences: a shift estimate that is robust against outliers."""
    return statistics.median([x - y for x in a for y in b])


def configs():
    """Configurations of the option factors: all of them, or those listed in `$CONFIGS`."""
    if os.environ.get("CONFIGS"):
        return os.environ["CONFIGS"].split(",")
    return ["".join(b) for b in itertools.product("01", repeat=len(OPTION_FACTORS))]


def lean_options(cfg):
    return [f"-D{opt}={'true' if bit == '1' else 'false'}" for (_, opt), bit in zip(OPTION_FACTORS, cfg)]


def include_dir(push):
    """The installation's headers, or for `push = 0` a copy whose `lean_array_push` and
    `lean_byte_array_push` always call their out-of-line `_cold` versions."""
    if push:
        return os.path.join(PREFIX, "include")
    dst = os.path.join(WORK, "include_nopush")
    with _header_lock:
        if not os.path.exists(dst):
            tmp = dst + ".tmp"
            shutil.rmtree(tmp, ignore_errors=True)
            shutil.copytree(os.path.join(PREFIX, "include"), tmp)
            header = os.path.join(tmp, "lean", "lean.h")
            fast_path = re.compile(r"^    if \(LEAN_LIKELY\(lean_is_exclusive\(a\)\)\) \{\n(?:        .*\n)*?    \}\n"
                                   r"(?=    return lean_(?:byte_)?array_push_cold\()", re.M)
            patched, n = fast_path.subn("", open(header).read())
            assert n == 2, f"expected two push fast paths in lean.h, found {n}"
            open(header, "w").write(patched)
            os.rename(tmp, dst)
    return dst


def compile_c(src, obj, push):
    # As in `leanc`: without `-fPIC`, the executable gets copy relocations of data such as
    # `l_ByteArray_empty`, while `libleanshared` initializes its own copy; without hidden
    # visibility, `-fPIC` keeps GCC from inlining the generated functions into each other.
    subprocess.run([CC, "-O3", "-DNDEBUG", "-fPIC", "-fvisibility=hidden", f"-I{include_dir(push)}", "-c",
                    src, "-o", obj], check=True)


def link(objs, exe):
    subprocess.run([CC, "-o", exe + ".tmp", *objs, f"-L{PREFIX}/lib/lean", "-lleanshared",
                    f"-Wl,-rpath,{PREFIX}/lib/lean", "-lgmp", "-luv", "-lm", "-lpthread"], check=True)
    os.rename(exe + ".tmp", exe)
