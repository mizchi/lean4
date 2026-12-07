# lean-zstd decompression benchmark

`run.sh` measures how fast the pure-Lean Zstandard decoder of
[kim-em/lean-zstd](https://github.com/kim-em/lean-zstd) runs when compiled by each Lean installation
given on the command line, and compares it with libzstd if `-lzstd` links:

```bash
tests/bench/lean_zstd/run.sh build/release/stage1 build/release/stage2
```

The script clones lean-zstd and lean-zip-common at pinned commits into `work/` (or `$WORK`), copies
the decoder modules (`Zstd/Native/*` and `ZipCommon/{Binary,BitReader}`) next to `ZstdBench.lean`,
compresses about 2 MiB of Lean sources and 4 MiB of `.olean` files with the `zstd` command at levels
1, 3 and 15, and prints the time each decoder needs per file. `ITERS` sets the number of iterations
(default 5) and `CC` the C compiler.

Two problems of the pinned decoder are worked around:

* It compares the frame checksum with the upper 32 bits of XXH64, while RFC 8878 §3.1.1 stores the
  lower ones, so it rejects every frame that has a checksum. The script patches `xxHash64Upper32`.
* It decodes some streams compressed at level 19 or above incorrectly, so those levels are left out.

`ZstdBench.lean` checks each decompressed file against the original before timing it. The benchmark
is not part of the test suite.
