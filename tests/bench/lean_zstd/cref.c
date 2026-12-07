// usage: cref <iters> <file.zst>...  — decompresses each file with libzstd
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include <zstd.h>
static unsigned char *slurp(const char *p, size_t *n) {
  FILE *f = fopen(p, "rb"); fseek(f, 0, SEEK_END); *n = ftell(f); fseek(f, 0, SEEK_SET);
  unsigned char *b = malloc(*n); fread(b, 1, *n, f); fclose(f); return b;
}
int main(int argc, char **argv) {
  int iters = atoi(argv[1]);
  for (int i = 2; i < argc; i++) {
    size_t cn, on; unsigned char *c = slurp(argv[i], &cn);
    char op[4096]; strcpy(op, argv[i]); op[strlen(op) - 4] = 0;
    unsigned char *o = slurp(op, &on); unsigned char *d = malloc(on);
    struct timespec t0, t1; clock_gettime(CLOCK_MONOTONIC, &t0);
    for (int k = 0; k < iters; k++) {
      size_t r = ZSTD_decompress(d, on, c, cn);
      if (r != on || memcmp(d, o, on)) { fprintf(stderr, "mismatch\n"); return 1; }
    }
    clock_gettime(CLOCK_MONOTONIC, &t1);
    long us = ((t1.tv_sec - t0.tv_sec) * 1000000000L + (t1.tv_nsec - t0.tv_nsec)) / iters / 1000;
    printf("%s: %ld us/iter, %ld MB/s\n", argv[i], us, (long)(on * 1000000 / (us ? us : 1) / 1048576));
  }
}
