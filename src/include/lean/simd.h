/*
Copyright (c) 2026 mizchi. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.

Author: mizchi

The representation of SIMD vectors. The compiler represents the 128-bit `simd_vector` types as
`lean_v128` and the 256-bit ones as `lean_v256`, and includes this header in the C files that use
them or that compile functions for the processor features of `target_feature` tokens. The
operations on the vectors are `extern` functions of the libraries that define the types.
*/
#pragma once
#include <string.h>
#include <lean/lean.h>

#if !defined(__GNUC__)
#error "lean/simd.h needs the vector extensions of GCC or clang"
#endif

/* `LEAN_TARGET_X86(features)` and `LEAN_TARGET_AARCH64(features)` compile a function with the
   processor features enabled on their architecture, and are empty elsewhere. */
#if defined(__x86_64__) || defined(__i386__)
#define LEAN_TARGET_X86(features) __attribute__((target(features)))
#else
#define LEAN_TARGET_X86(features)
#endif
#if defined(__aarch64__)
#define LEAN_TARGET_AARCH64(features) __attribute__((target(features)))
#else
#define LEAN_TARGET_AARCH64(features)
#endif

#ifdef __cplusplus
extern "C" {
#endif

typedef uint8_t lean_v128 __attribute__((vector_size(16)));

/* Boxed vectors are constructor objects with 16 bytes of scalar data, which are only 8-byte
   aligned, as are vector fields of other constructors. */

static inline lean_obj_res lean_box_v128(lean_v128 v) {
    lean_obj_res r = lean_alloc_ctor(0, 0, sizeof(lean_v128));
    memcpy(lean_ctor_scalar_cptr(r), &v, sizeof(lean_v128));
    return r;
}

static inline lean_v128 lean_unbox_v128(b_lean_obj_arg o) {
    lean_v128 v;
    memcpy(&v, lean_ctor_scalar_cptr(o), sizeof(lean_v128));
    return v;
}

static inline lean_v128 lean_ctor_get_v128(b_lean_obj_arg o, unsigned offset) {
    assert(offset >= lean_ctor_num_objs(o) * sizeof(void*));
    lean_v128 v;
    memcpy(&v, (uint8_t*)(lean_ctor_obj_cptr(o)) + offset, sizeof(lean_v128));
    return v;
}

static inline void lean_ctor_set_v128(b_lean_obj_arg o, unsigned offset, lean_v128 v) {
    assert(offset >= lean_ctor_num_objs(o) * sizeof(void*));
    memcpy((uint8_t*)(lean_ctor_obj_cptr(o)) + offset, &v, sizeof(lean_v128));
}

/* 256-bit vectors are structures of 32 bytes rather than a 256-bit vector type: such structures are
   passed in memory whether or not AVX is enabled, so the functions compiled for AVX2 and the others
   agree on the calling convention. A pair of `lean_v128` halves would also do, but compilers then
   keep the halves in separate registers. Operations work on `lean_v256_lanes` copies, which use
   256-bit registers in functions compiled for AVX2 and 128-bit pairs elsewhere. */

typedef struct { uint8_t bytes[32] __attribute__((aligned(16))); } lean_v256;
typedef uint8_t lean_v256_lanes __attribute__((vector_size(32)));

static inline lean_obj_res lean_box_v256(lean_v256 v) {
    lean_obj_res r = lean_alloc_ctor(0, 0, sizeof(lean_v256));
    memcpy(lean_ctor_scalar_cptr(r), &v, sizeof(lean_v256));
    return r;
}

static inline lean_v256 lean_unbox_v256(b_lean_obj_arg o) {
    lean_v256 v;
    memcpy(&v, lean_ctor_scalar_cptr(o), sizeof(lean_v256));
    return v;
}

static inline lean_v256 lean_ctor_get_v256(b_lean_obj_arg o, unsigned offset) {
    assert(offset >= lean_ctor_num_objs(o) * sizeof(void*));
    lean_v256 v;
    memcpy(&v, (uint8_t*)(lean_ctor_obj_cptr(o)) + offset, sizeof(lean_v256));
    return v;
}

static inline void lean_ctor_set_v256(b_lean_obj_arg o, unsigned offset, lean_v256 v) {
    assert(offset >= lean_ctor_num_objs(o) * sizeof(void*));
    memcpy((uint8_t*)(lean_ctor_obj_cptr(o)) + offset, &v, sizeof(lean_v256));
}

#ifdef __cplusplus
}
#endif
