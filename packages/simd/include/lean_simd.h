/*
Copyright (c) 2026 mizchi. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.

Author: mizchi

The operations of the `Simd` library. Each `lean_simd_*` function implements the Lean definition
carrying its `@[extern]` attribute, which is its specification; `Test.lean` tests them against these
definitions. The `extern_header` attribute makes the C files that call them include this header.

The operations are portable: they use SSE2 on x86-64 and NEON on AArch64, which these targets always
have, and vector extensions elsewhere. The operations that need a processor feature, such as byte
shuffles (SSSE3 on x86-64), take a token of the feature, which only the matching `lean_simd_has_*`
grants. The compiler compiles a function that takes a token for the token's feature, so that the
portable operations in it use the wider instructions and the token's operations are inlined into it.
*/
#pragma once
#include <lean/simd.h>

#if defined(__x86_64__)
#define LEAN_SIMD_X86 1
#include <immintrin.h>
#elif defined(__aarch64__)
#define LEAN_SIMD_NEON 1
#include <arm_neon.h>
#endif

#ifdef __cplusplus
extern "C" {
#endif

/* `Simd.U8x16.ofVector` and `Simd.U8x16.toVector`: a `Vector UInt8 16` is an array of 16 boxed
   bytes. */

static inline lean_v128 lean_simd_u8x16_of_vector(lean_obj_arg a) {
    lean_v128 v;
    for (size_t i = 0; i < 16; i++) v[i] = (uint8_t)lean_unbox(lean_array_get_core(a, i));
    lean_dec(a);
    return v;
}

static inline lean_obj_res lean_simd_u8x16_to_vector(lean_v128 v) {
    lean_object * a = lean_alloc_array(16, 16);
    for (size_t i = 0; i < 16; i++) lean_array_set_core(a, i, lean_box(v[i]));
    return a;
}

static inline lean_v128 lean_simd_u8x16_splat(uint8_t x) {
    lean_v128 v = {0};
    return v + x;
}

static inline lean_v128 lean_simd_u8x16_xor(lean_v128 a, lean_v128 b) { return a ^ b; }
static inline lean_v128 lean_simd_u8x16_and(lean_v128 a, lean_v128 b) { return a & b; }
static inline lean_v128 lean_simd_u8x16_or(lean_v128 a, lean_v128 b) { return a | b; }
static inline lean_v128 lean_simd_u8x16_add(lean_v128 a, lean_v128 b) { return a + b; }
static inline lean_v128 lean_simd_u8x16_sub(lean_v128 a, lean_v128 b) { return a - b; }

/* Lanes of all ones where the lanes of `a` and `b` are equal, of zeros elsewhere. */
static inline lean_v128 lean_simd_u8x16_cmpeq(lean_v128 a, lean_v128 b) {
    return (lean_v128)(a == b);
}

/* The number of lanes whose most significant bit is set. */
static inline size_t lean_simd_v128_count_msb(lean_v128 v) {
#if defined(LEAN_SIMD_X86) && defined(__POPCNT__)
    return (size_t)__builtin_popcount((unsigned)_mm_movemask_epi8((__m128i)v));
#elif defined(LEAN_SIMD_X86)
    /* Without `popcnt`, the top bits are summed with `psadbw` instead of a libgcc call. */
    __m128i bits = _mm_and_si128(_mm_srli_epi16((__m128i)v, 7), _mm_set1_epi8(1));
    __m128i sums = _mm_sad_epu8(bits, _mm_setzero_si128());
    return (size_t)(_mm_cvtsi128_si32(sums) + _mm_extract_epi16(sums, 4));
#elif defined(LEAN_SIMD_NEON)
    return (size_t)vaddvq_u8(vshrq_n_u8((uint8x16_t)v, 7));
#else
    size_t n = 0;
    for (size_t i = 0; i < 16; i++) n += v[i] >> 7;
    return n;
#endif
}

static inline lean_obj_res lean_simd_u8x16_count_msb(lean_v128 v) {
    return lean_box(lean_simd_v128_count_msb(v));
}

/* The 16 bytes of `a` from index `i`. The caller proves `i + 16 ≤ a.size`. */
static inline lean_v128 lean_simd_u8x16_uload(b_lean_obj_arg a, size_t i) {
    lean_v128 v;
    memcpy(&v, lean_sarray_cptr(a) + i, sizeof(lean_v128));
    return v;
}

static inline lean_v128 lean_simd_u8x16_load(b_lean_obj_arg a, b_lean_obj_arg i) {
    return lean_simd_u8x16_uload(a, lean_unbox(i));
}

/* `a` followed by the lanes of `v`. */
static inline lean_obj_res lean_simd_byte_array_push_u8x16(lean_obj_arg a, lean_v128 v) {
    size_t sz = lean_sarray_size(a);
    if (LEAN_UNLIKELY(!lean_is_exclusive(a) || sz + sizeof(lean_v128) > lean_sarray_capacity(a)))
        a = lean_copy_sarray(a, 2 * (sz + sizeof(lean_v128)));
    memcpy(lean_sarray_cptr(a) + sz, &v, sizeof(lean_v128));
    lean_to_sarray(a)->m_size = sz + sizeof(lean_v128);
    return a;
}

/* Byte shuffles: lane `j` of the result is zero if the most significant bit of `idx[j]` is set and
   `table[idx[j] % 16]` otherwise. */

#if defined(LEAN_SIMD_X86)
LEAN_TARGET_X86("ssse3")
static inline lean_v128 lean_simd_u8x16_shuffle_ssse3(lean_v128 table, lean_v128 idx) {
    return (lean_v128)_mm_shuffle_epi8((__m128i)table, (__m128i)idx);
}
#endif

static inline uint8_t lean_simd_has_shuffle(b_lean_obj_arg unit) {
    (void)unit;
#if defined(LEAN_SIMD_X86)
    __builtin_cpu_init();
    return __builtin_cpu_supports("ssse3") != 0;
#elif defined(LEAN_SIMD_NEON)
    return 1;
#else
    return 0;
#endif
}

static inline lean_v128 lean_simd_u8x16_shuffle(lean_v128 table, lean_v128 idx) {
#if defined(LEAN_SIMD_X86)
    return lean_simd_u8x16_shuffle_ssse3(table, idx);
#elif defined(LEAN_SIMD_NEON)
    /* `vqtbl1q_u8` yields zero for indices of at least 16. */
    lean_v128 mask = {0};
    return (lean_v128)vqtbl1q_u8((uint8x16_t)table, (uint8x16_t)(idx & (mask + 0x8F)));
#else
    lean_v128 r;
    for (size_t i = 0; i < 16; i++) r[i] = (idx[i] & 0x80) ? 0 : table[idx[i] & 0x0F];
    return r;
#endif
}

/* 256-bit vectors, see `lean_v256`. */

static inline lean_v256 lean_simd_u8x32_of_vector(lean_obj_arg a) {
    uint8_t b[32];
    for (size_t i = 0; i < 32; i++) b[i] = (uint8_t)lean_unbox(lean_array_get_core(a, i));
    lean_dec(a);
    lean_v256 v;
    memcpy(&v, b, sizeof(lean_v256));
    return v;
}

static inline lean_obj_res lean_simd_u8x32_to_vector(lean_v256 v) {
    uint8_t b[32];
    memcpy(b, &v, sizeof(lean_v256));
    lean_object * a = lean_alloc_array(32, 32);
    for (size_t i = 0; i < 32; i++) lean_array_set_core(a, i, lean_box(b[i]));
    return a;
}

static inline lean_v256 lean_simd_u8x32_splat(uint8_t x) {
    lean_v256_lanes l = {0};
    l = l + x;
    lean_v256 v;
    memcpy(&v, &l, sizeof(lean_v256));
    return v;
}

#define LEAN_SIMD_U8X32_LANEWISE(name, expr) \
    static inline lean_v256 name(lean_v256 a, lean_v256 b) { \
        lean_v256_lanes x, y; \
        memcpy(&x, &a, sizeof(lean_v256)); \
        memcpy(&y, &b, sizeof(lean_v256)); \
        x = (expr); \
        lean_v256 r; \
        memcpy(&r, &x, sizeof(lean_v256)); \
        return r; \
    }

LEAN_SIMD_U8X32_LANEWISE(lean_simd_u8x32_xor, x ^ y)
LEAN_SIMD_U8X32_LANEWISE(lean_simd_u8x32_and, x & y)
LEAN_SIMD_U8X32_LANEWISE(lean_simd_u8x32_or, x | y)
LEAN_SIMD_U8X32_LANEWISE(lean_simd_u8x32_add, x + y)
LEAN_SIMD_U8X32_LANEWISE(lean_simd_u8x32_sub, x - y)
LEAN_SIMD_U8X32_LANEWISE(lean_simd_u8x32_cmpeq, (lean_v256_lanes)(x == y))

#undef LEAN_SIMD_U8X32_LANEWISE

static inline lean_obj_res lean_simd_u8x32_count_msb(lean_v256 v) {
    lean_v128 lo, hi;
    memcpy(&lo, v.bytes, sizeof(lean_v128));
    memcpy(&hi, v.bytes + sizeof(lean_v128), sizeof(lean_v128));
    return lean_box(lean_simd_v128_count_msb(lo) + lean_simd_v128_count_msb(hi));
}

static inline lean_v256 lean_simd_u8x32_uload(b_lean_obj_arg a, size_t i) {
    lean_v256 v;
    memcpy(&v, lean_sarray_cptr(a) + i, sizeof(lean_v256));
    return v;
}

static inline lean_v256 lean_simd_u8x32_load(b_lean_obj_arg a, b_lean_obj_arg i) {
    return lean_simd_u8x32_uload(a, lean_unbox(i));
}

static inline lean_obj_res lean_simd_byte_array_push_u8x32(lean_obj_arg a, lean_v256 v) {
    size_t sz = lean_sarray_size(a);
    if (LEAN_UNLIKELY(!lean_is_exclusive(a) || sz + sizeof(lean_v256) > lean_sarray_capacity(a)))
        a = lean_copy_sarray(a, 2 * (sz + sizeof(lean_v256)));
    memcpy(lean_sarray_cptr(a) + sz, &v, sizeof(lean_v256));
    lean_to_sarray(a)->m_size = sz + sizeof(lean_v256);
    return a;
}

/* AVX2, together with POPCNT, which every processor with AVX2 has. */

static inline uint8_t lean_simd_has_avx2(b_lean_obj_arg unit) {
    (void)unit;
#if defined(LEAN_SIMD_X86)
    __builtin_cpu_init();
    return __builtin_cpu_supports("avx2") && __builtin_cpu_supports("popcnt");
#else
    return 0;
#endif
}

#if defined(LEAN_SIMD_X86)
LEAN_TARGET_X86("avx2,popcnt")
static inline size_t lean_simd_u8x32_count_msb_avx2_core(lean_v256 v) {
    __m256i x;
    memcpy(&x, &v, sizeof(lean_v256));
    return (size_t)__builtin_popcount((unsigned)_mm256_movemask_epi8(x));
}
#endif

/* `lean_simd_u8x32_count_msb` with a single `vpmovmskb`, for callers with an AVX2 token. */
static inline lean_obj_res lean_simd_u8x32_count_msb_avx2(lean_v256 v) {
#if defined(LEAN_SIMD_X86)
    return lean_box(lean_simd_u8x32_count_msb_avx2_core(v));
#else
    return lean_simd_u8x32_count_msb(v);
#endif
}

#ifdef __cplusplus
}
#endif
