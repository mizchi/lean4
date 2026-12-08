// Lean compiler output
// Module: Std.Data.ByteSlice
// Imports: public import Init.Data.ByteArray.Basic public import Init.Data.Slice.Basic public import Init.Data.Slice.Notation public import Init.Data.Range.Polymorphic.Nat import Init.Omega
#include <lean/lean.h>
#if defined(__clang__)
#pragma clang diagnostic ignored "-Wunused-parameter"
#pragma clang diagnostic ignored "-Wunused-label"
#elif defined(__GNUC__) && !defined(__CLANG__)
#pragma GCC diagnostic ignored "-Wunused-parameter"
#pragma GCC diagnostic ignored "-Wunused-label"
#pragma GCC diagnostic ignored "-Wunused-but-set-variable"
#endif
#ifdef __cplusplus
extern "C" {
#endif
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_byte_array_size(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
uint8_t lean_byte_array_fget(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
uint8_t lean_uint8_dec_eq(uint8_t, uint8_t);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ByteArray_extract(lean_object*, lean_object*, lean_object*);
lean_object* lean_byte_array_mk(lean_object*);
LEAN_EXPORT lean_object* l_ByteSlice_byteArray(lean_object*);
LEAN_EXPORT lean_object* l_ByteSlice_byteArray___boxed(lean_object*);
LEAN_EXPORT lean_object* l_ByteSlice_start(lean_object*);
LEAN_EXPORT lean_object* l_ByteSlice_start___boxed(lean_object*);
LEAN_EXPORT lean_object* l_ByteSlice_stop(lean_object*);
LEAN_EXPORT lean_object* l_ByteSlice_stop___boxed(lean_object*);
LEAN_EXPORT lean_object* l_ByteSlice_size(lean_object*);
LEAN_EXPORT lean_object* l_ByteSlice_size___boxed(lean_object*);
LEAN_EXPORT uint8_t l_ByteSlice_get(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteSlice_get___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_ByteSlice_instGetElemNatUInt8LtSize___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteSlice_instGetElemNatUInt8LtSize___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_ByteSlice_instGetElemNatUInt8LtSize___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_ByteSlice_instGetElemNatUInt8LtSize___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_ByteSlice_instGetElemNatUInt8LtSize___closed__0 = (const lean_object*)&l_ByteSlice_instGetElemNatUInt8LtSize___closed__0_value;
LEAN_EXPORT const lean_object* l_ByteSlice_instGetElemNatUInt8LtSize = (const lean_object*)&l_ByteSlice_instGetElemNatUInt8LtSize___closed__0_value;
LEAN_EXPORT uint8_t l_ByteSlice_getD(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_ByteSlice_getD___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_ByteSlice_get_x21(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteSlice_get_x21___boxed(lean_object*, lean_object*);
static const lean_array_object l_ByteSlice_empty___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_ByteSlice_empty___closed__0 = (const lean_object*)&l_ByteSlice_empty___closed__0_value;
static const lean_sarray_object l_ByteSlice_empty___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_sarray_object) + 0, .m_other = 1, .m_tag = 248}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_ByteSlice_empty___closed__1 = (const lean_object*)&l_ByteSlice_empty___closed__1_value;
static const lean_ctor_object l_ByteSlice_empty___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_ByteSlice_empty___closed__1_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_ByteSlice_empty___closed__2 = (const lean_object*)&l_ByteSlice_empty___closed__2_value;
LEAN_EXPORT const lean_object* l_ByteSlice_empty = (const lean_object*)&l_ByteSlice_empty___closed__2_value;
LEAN_EXPORT lean_object* l_ByteSlice_ofByteArray(lean_object*);
LEAN_EXPORT const lean_object* l_ByteSlice_instEmptyCollection = (const lean_object*)&l_ByteSlice_empty___closed__2_value;
LEAN_EXPORT const lean_object* l_ByteSlice_instInhabited = (const lean_object*)&l_ByteSlice_empty___closed__2_value;
LEAN_EXPORT lean_object* l_ByteSlice_toByteArray(lean_object*);
uint8_t lean_byteslice_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteSlice_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_ByteSlice_instBEq___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_ByteSlice_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_ByteSlice_instBEq___closed__0 = (const lean_object*)&l_ByteSlice_instBEq___closed__0_value;
LEAN_EXPORT const lean_object* l_ByteSlice_instBEq = (const lean_object*)&l_ByteSlice_instBEq___closed__0_value;
LEAN_EXPORT lean_object* l___private_Std_Data_ByteSlice_0__ByteSlice_foldrM_loop___flat___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_ByteSlice_0__ByteSlice_foldrM_loop___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_ByteSlice_0__ByteSlice_foldrM_loop___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_ByteSlice_0__ByteSlice_foldrM_loop___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_ByteSlice_0__ByteSlice_foldrM_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteSlice_foldrM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteSlice_foldrM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_ByteSlice_0__ByteSlice_forM_loop___flat___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_ByteSlice_0__ByteSlice_forM_loop___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_ByteSlice_0__ByteSlice_forM_loop___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_ByteSlice_0__ByteSlice_forM_loop___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_ByteSlice_0__ByteSlice_forM_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteSlice_forM___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteSlice_forM(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteSlice_foldr___redArg___lam__0(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_ByteSlice_foldr___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_ByteSlice_foldr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_ByteSlice_foldr___redArg___closed__0 = (const lean_object*)&l_ByteSlice_foldr___redArg___closed__0_value;
static const lean_closure_object l_ByteSlice_foldr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_ByteSlice_foldr___redArg___closed__1 = (const lean_object*)&l_ByteSlice_foldr___redArg___closed__1_value;
static const lean_closure_object l_ByteSlice_foldr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_ByteSlice_foldr___redArg___closed__2 = (const lean_object*)&l_ByteSlice_foldr___redArg___closed__2_value;
static const lean_closure_object l_ByteSlice_foldr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_ByteSlice_foldr___redArg___closed__3 = (const lean_object*)&l_ByteSlice_foldr___redArg___closed__3_value;
static const lean_closure_object l_ByteSlice_foldr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_ByteSlice_foldr___redArg___closed__4 = (const lean_object*)&l_ByteSlice_foldr___redArg___closed__4_value;
static const lean_closure_object l_ByteSlice_foldr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_ByteSlice_foldr___redArg___closed__5 = (const lean_object*)&l_ByteSlice_foldr___redArg___closed__5_value;
static const lean_closure_object l_ByteSlice_foldr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_ByteSlice_foldr___redArg___closed__6 = (const lean_object*)&l_ByteSlice_foldr___redArg___closed__6_value;
static const lean_ctor_object l_ByteSlice_foldr___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_ByteSlice_foldr___redArg___closed__0_value),((lean_object*)&l_ByteSlice_foldr___redArg___closed__1_value)}};
static const lean_object* l_ByteSlice_foldr___redArg___closed__7 = (const lean_object*)&l_ByteSlice_foldr___redArg___closed__7_value;
LEAN_EXPORT lean_object* l_ByteSlice_foldr___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteSlice_foldr(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteSlice_slice(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteSlice_slice___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Data_ByteSlice_0__ByteSlice_contains_loop(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_ByteSlice_0__ByteSlice_contains_loop___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_ByteSlice_contains(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_ByteSlice_contains___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_toByteSlice(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instSliceableByteArrayNatByteSlice___lam__0(lean_object*, lean_object*);
static const lean_closure_object l_instSliceableByteArrayNatByteSlice___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instSliceableByteArrayNatByteSlice___lam__0, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_instSliceableByteArrayNatByteSlice___closed__0 = (const lean_object*)&l_instSliceableByteArrayNatByteSlice___closed__0_value;
LEAN_EXPORT const lean_object* l_instSliceableByteArrayNatByteSlice = (const lean_object*)&l_instSliceableByteArrayNatByteSlice___closed__0_value;
LEAN_EXPORT lean_object* l_instSliceableByteArrayNatByteSlice__1___lam__0(lean_object*, lean_object*);
static const lean_closure_object l_instSliceableByteArrayNatByteSlice__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instSliceableByteArrayNatByteSlice__1___lam__0, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_instSliceableByteArrayNatByteSlice__1___closed__0 = (const lean_object*)&l_instSliceableByteArrayNatByteSlice__1___closed__0_value;
LEAN_EXPORT const lean_object* l_instSliceableByteArrayNatByteSlice__1 = (const lean_object*)&l_instSliceableByteArrayNatByteSlice__1___closed__0_value;
LEAN_EXPORT lean_object* l_instSliceableByteArrayNatByteSlice__2___lam__0(lean_object*, lean_object*);
static const lean_closure_object l_instSliceableByteArrayNatByteSlice__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instSliceableByteArrayNatByteSlice__2___lam__0, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_instSliceableByteArrayNatByteSlice__2___closed__0 = (const lean_object*)&l_instSliceableByteArrayNatByteSlice__2___closed__0_value;
LEAN_EXPORT const lean_object* l_instSliceableByteArrayNatByteSlice__2 = (const lean_object*)&l_instSliceableByteArrayNatByteSlice__2___closed__0_value;
LEAN_EXPORT lean_object* l_instSliceableByteArrayNatByteSlice__3___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instSliceableByteArrayNatByteSlice__3___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_instSliceableByteArrayNatByteSlice__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instSliceableByteArrayNatByteSlice__3___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_instSliceableByteArrayNatByteSlice__3___closed__0 = (const lean_object*)&l_instSliceableByteArrayNatByteSlice__3___closed__0_value;
LEAN_EXPORT const lean_object* l_instSliceableByteArrayNatByteSlice__3 = (const lean_object*)&l_instSliceableByteArrayNatByteSlice__3___closed__0_value;
LEAN_EXPORT lean_object* l_instSliceableByteArrayNatByteSlice__4___lam__0(lean_object*, lean_object*);
static const lean_closure_object l_instSliceableByteArrayNatByteSlice__4___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instSliceableByteArrayNatByteSlice__4___lam__0, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_instSliceableByteArrayNatByteSlice__4___closed__0 = (const lean_object*)&l_instSliceableByteArrayNatByteSlice__4___closed__0_value;
LEAN_EXPORT const lean_object* l_instSliceableByteArrayNatByteSlice__4 = (const lean_object*)&l_instSliceableByteArrayNatByteSlice__4___closed__0_value;
LEAN_EXPORT lean_object* l_instSliceableByteArrayNatByteSlice__5___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instSliceableByteArrayNatByteSlice__5___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_instSliceableByteArrayNatByteSlice__5___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instSliceableByteArrayNatByteSlice__5___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_instSliceableByteArrayNatByteSlice__5___closed__0 = (const lean_object*)&l_instSliceableByteArrayNatByteSlice__5___closed__0_value;
LEAN_EXPORT const lean_object* l_instSliceableByteArrayNatByteSlice__5 = (const lean_object*)&l_instSliceableByteArrayNatByteSlice__5___closed__0_value;
LEAN_EXPORT lean_object* l_instSliceableByteArrayNatByteSlice__6___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instSliceableByteArrayNatByteSlice__6___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_instSliceableByteArrayNatByteSlice__6___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instSliceableByteArrayNatByteSlice__6___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_instSliceableByteArrayNatByteSlice__6___closed__0 = (const lean_object*)&l_instSliceableByteArrayNatByteSlice__6___closed__0_value;
LEAN_EXPORT const lean_object* l_instSliceableByteArrayNatByteSlice__6 = (const lean_object*)&l_instSliceableByteArrayNatByteSlice__6___closed__0_value;
LEAN_EXPORT lean_object* l_instSliceableByteArrayNatByteSlice__7___lam__0(lean_object*, lean_object*);
static const lean_closure_object l_instSliceableByteArrayNatByteSlice__7___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instSliceableByteArrayNatByteSlice__7___lam__0, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_instSliceableByteArrayNatByteSlice__7___closed__0 = (const lean_object*)&l_instSliceableByteArrayNatByteSlice__7___closed__0_value;
LEAN_EXPORT const lean_object* l_instSliceableByteArrayNatByteSlice__7 = (const lean_object*)&l_instSliceableByteArrayNatByteSlice__7___closed__0_value;
LEAN_EXPORT lean_object* l_instSliceableByteArrayNatByteSlice__8___lam__0(lean_object*, lean_object*);
static const lean_closure_object l_instSliceableByteArrayNatByteSlice__8___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instSliceableByteArrayNatByteSlice__8___lam__0, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_instSliceableByteArrayNatByteSlice__8___closed__0 = (const lean_object*)&l_instSliceableByteArrayNatByteSlice__8___closed__0_value;
LEAN_EXPORT const lean_object* l_instSliceableByteArrayNatByteSlice__8 = (const lean_object*)&l_instSliceableByteArrayNatByteSlice__8___closed__0_value;
LEAN_EXPORT lean_object* l_instSliceableByteSliceNat___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instSliceableByteSliceNat___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_instSliceableByteSliceNat___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instSliceableByteSliceNat___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_instSliceableByteSliceNat___closed__0 = (const lean_object*)&l_instSliceableByteSliceNat___closed__0_value;
LEAN_EXPORT const lean_object* l_instSliceableByteSliceNat = (const lean_object*)&l_instSliceableByteSliceNat___closed__0_value;
LEAN_EXPORT lean_object* l_instSliceableByteSliceNat__1___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instSliceableByteSliceNat__1___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_instSliceableByteSliceNat__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instSliceableByteSliceNat__1___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_instSliceableByteSliceNat__1___closed__0 = (const lean_object*)&l_instSliceableByteSliceNat__1___closed__0_value;
LEAN_EXPORT const lean_object* l_instSliceableByteSliceNat__1 = (const lean_object*)&l_instSliceableByteSliceNat__1___closed__0_value;
LEAN_EXPORT lean_object* l_instSliceableByteSliceNat__2___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instSliceableByteSliceNat__2___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_instSliceableByteSliceNat__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instSliceableByteSliceNat__2___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_instSliceableByteSliceNat__2___closed__0 = (const lean_object*)&l_instSliceableByteSliceNat__2___closed__0_value;
LEAN_EXPORT const lean_object* l_instSliceableByteSliceNat__2 = (const lean_object*)&l_instSliceableByteSliceNat__2___closed__0_value;
LEAN_EXPORT lean_object* l_instSliceableByteSliceNat__3___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instSliceableByteSliceNat__3___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_instSliceableByteSliceNat__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instSliceableByteSliceNat__3___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_instSliceableByteSliceNat__3___closed__0 = (const lean_object*)&l_instSliceableByteSliceNat__3___closed__0_value;
LEAN_EXPORT const lean_object* l_instSliceableByteSliceNat__3 = (const lean_object*)&l_instSliceableByteSliceNat__3___closed__0_value;
LEAN_EXPORT lean_object* l_instSliceableByteSliceNat__4___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instSliceableByteSliceNat__4___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_instSliceableByteSliceNat__4___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instSliceableByteSliceNat__4___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_instSliceableByteSliceNat__4___closed__0 = (const lean_object*)&l_instSliceableByteSliceNat__4___closed__0_value;
LEAN_EXPORT const lean_object* l_instSliceableByteSliceNat__4 = (const lean_object*)&l_instSliceableByteSliceNat__4___closed__0_value;
LEAN_EXPORT lean_object* l_instSliceableByteSliceNat__5___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instSliceableByteSliceNat__5___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_instSliceableByteSliceNat__5___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instSliceableByteSliceNat__5___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_instSliceableByteSliceNat__5___closed__0 = (const lean_object*)&l_instSliceableByteSliceNat__5___closed__0_value;
LEAN_EXPORT const lean_object* l_instSliceableByteSliceNat__5 = (const lean_object*)&l_instSliceableByteSliceNat__5___closed__0_value;
LEAN_EXPORT lean_object* l_instSliceableByteSliceNat__6___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instSliceableByteSliceNat__6___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_instSliceableByteSliceNat__6___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instSliceableByteSliceNat__6___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_instSliceableByteSliceNat__6___closed__0 = (const lean_object*)&l_instSliceableByteSliceNat__6___closed__0_value;
LEAN_EXPORT const lean_object* l_instSliceableByteSliceNat__6 = (const lean_object*)&l_instSliceableByteSliceNat__6___closed__0_value;
LEAN_EXPORT lean_object* l_instSliceableByteSliceNat__7___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instSliceableByteSliceNat__7___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_instSliceableByteSliceNat__7___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instSliceableByteSliceNat__7___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_instSliceableByteSliceNat__7___closed__0 = (const lean_object*)&l_instSliceableByteSliceNat__7___closed__0_value;
LEAN_EXPORT const lean_object* l_instSliceableByteSliceNat__7 = (const lean_object*)&l_instSliceableByteSliceNat__7___closed__0_value;
LEAN_EXPORT lean_object* l_instSliceableByteSliceNat__8___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instSliceableByteSliceNat__8___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_instSliceableByteSliceNat__8___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instSliceableByteSliceNat__8___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_instSliceableByteSliceNat__8___closed__0 = (const lean_object*)&l_instSliceableByteSliceNat__8___closed__0_value;
LEAN_EXPORT const lean_object* l_instSliceableByteSliceNat__8 = (const lean_object*)&l_instSliceableByteSliceNat__8___closed__0_value;
LEAN_EXPORT lean_object* l_ByteSlice_byteArray(lean_object* v_xs_1_){
_start:
{
lean_object* v_byteArray_2_; 
v_byteArray_2_ = lean_ctor_get(v_xs_1_, 0);
lean_inc_ref(v_byteArray_2_);
return v_byteArray_2_;
}
}
LEAN_EXPORT lean_object* l_ByteSlice_byteArray___boxed(lean_object* v_xs_3_){
_start:
{
lean_object* v_res_4_; 
v_res_4_ = l_ByteSlice_byteArray(v_xs_3_);
lean_dec_ref(v_xs_3_);
return v_res_4_;
}
}
LEAN_EXPORT lean_object* l_ByteSlice_start(lean_object* v_xs_5_){
_start:
{
lean_object* v_start_6_; 
v_start_6_ = lean_ctor_get(v_xs_5_, 1);
lean_inc(v_start_6_);
return v_start_6_;
}
}
LEAN_EXPORT lean_object* l_ByteSlice_start___boxed(lean_object* v_xs_7_){
_start:
{
lean_object* v_res_8_; 
v_res_8_ = l_ByteSlice_start(v_xs_7_);
lean_dec_ref(v_xs_7_);
return v_res_8_;
}
}
LEAN_EXPORT lean_object* l_ByteSlice_stop(lean_object* v_xs_9_){
_start:
{
lean_object* v_stop_10_; 
v_stop_10_ = lean_ctor_get(v_xs_9_, 2);
lean_inc(v_stop_10_);
return v_stop_10_;
}
}
LEAN_EXPORT lean_object* l_ByteSlice_stop___boxed(lean_object* v_xs_11_){
_start:
{
lean_object* v_res_12_; 
v_res_12_ = l_ByteSlice_stop(v_xs_11_);
lean_dec_ref(v_xs_11_);
return v_res_12_;
}
}
LEAN_EXPORT lean_object* l_ByteSlice_size(lean_object* v_s_13_){
_start:
{
lean_object* v_start_14_; lean_object* v_stop_15_; lean_object* v___x_16_; 
v_start_14_ = lean_ctor_get(v_s_13_, 1);
v_stop_15_ = lean_ctor_get(v_s_13_, 2);
v___x_16_ = lean_nat_sub(v_stop_15_, v_start_14_);
return v___x_16_;
}
}
LEAN_EXPORT lean_object* l_ByteSlice_size___boxed(lean_object* v_s_17_){
_start:
{
lean_object* v_res_18_; 
v_res_18_ = l_ByteSlice_size(v_s_17_);
lean_dec_ref(v_s_17_);
return v_res_18_;
}
}
LEAN_EXPORT uint8_t l_ByteSlice_get(lean_object* v_s_19_, lean_object* v_i_20_){
_start:
{
lean_object* v_byteArray_21_; lean_object* v_start_22_; lean_object* v___x_23_; uint8_t v___x_24_; 
v_byteArray_21_ = lean_ctor_get(v_s_19_, 0);
v_start_22_ = lean_ctor_get(v_s_19_, 1);
v___x_23_ = lean_nat_add(v_start_22_, v_i_20_);
v___x_24_ = lean_byte_array_fget(v_byteArray_21_, v___x_23_);
lean_dec(v___x_23_);
return v___x_24_;
}
}
LEAN_EXPORT lean_object* l_ByteSlice_get___boxed(lean_object* v_s_25_, lean_object* v_i_26_){
_start:
{
uint8_t v_res_27_; lean_object* v_r_28_; 
v_res_27_ = l_ByteSlice_get(v_s_25_, v_i_26_);
lean_dec(v_i_26_);
lean_dec_ref(v_s_25_);
v_r_28_ = lean_box(v_res_27_);
return v_r_28_;
}
}
LEAN_EXPORT uint8_t l_ByteSlice_instGetElemNatUInt8LtSize___lam__0(lean_object* v_xs_29_, lean_object* v_i_30_, lean_object* v_h_31_){
_start:
{
uint8_t v___x_32_; 
v___x_32_ = l_ByteSlice_get(v_xs_29_, v_i_30_);
return v___x_32_;
}
}
LEAN_EXPORT lean_object* l_ByteSlice_instGetElemNatUInt8LtSize___lam__0___boxed(lean_object* v_xs_33_, lean_object* v_i_34_, lean_object* v_h_35_){
_start:
{
uint8_t v_res_36_; lean_object* v_r_37_; 
v_res_36_ = l_ByteSlice_instGetElemNatUInt8LtSize___lam__0(v_xs_33_, v_i_34_, v_h_35_);
lean_dec(v_i_34_);
lean_dec_ref(v_xs_33_);
v_r_37_ = lean_box(v_res_36_);
return v_r_37_;
}
}
LEAN_EXPORT uint8_t l_ByteSlice_getD(lean_object* v_s_40_, lean_object* v_i_41_, uint8_t v_v_u2080_42_){
_start:
{
lean_object* v___x_43_; uint8_t v___x_44_; 
v___x_43_ = l_ByteSlice_size(v_s_40_);
v___x_44_ = lean_nat_dec_lt(v_i_41_, v___x_43_);
lean_dec(v___x_43_);
if (v___x_44_ == 0)
{
return v_v_u2080_42_;
}
else
{
uint8_t v___x_45_; 
v___x_45_ = l_ByteSlice_get(v_s_40_, v_i_41_);
return v___x_45_;
}
}
}
LEAN_EXPORT lean_object* l_ByteSlice_getD___boxed(lean_object* v_s_46_, lean_object* v_i_47_, lean_object* v_v_u2080_48_){
_start:
{
uint8_t v_v_u2080_boxed_49_; uint8_t v_res_50_; lean_object* v_r_51_; 
v_v_u2080_boxed_49_ = lean_unbox(v_v_u2080_48_);
v_res_50_ = l_ByteSlice_getD(v_s_46_, v_i_47_, v_v_u2080_boxed_49_);
lean_dec(v_i_47_);
lean_dec_ref(v_s_46_);
v_r_51_ = lean_box(v_res_50_);
return v_r_51_;
}
}
LEAN_EXPORT uint8_t l_ByteSlice_get_x21(lean_object* v_s_52_, lean_object* v_i_53_){
_start:
{
lean_object* v___x_54_; uint8_t v___x_55_; 
v___x_54_ = l_ByteSlice_size(v_s_52_);
v___x_55_ = lean_nat_dec_lt(v_i_53_, v___x_54_);
lean_dec(v___x_54_);
if (v___x_55_ == 0)
{
uint8_t v___x_56_; 
v___x_56_ = 0;
return v___x_56_;
}
else
{
uint8_t v___x_57_; 
v___x_57_ = l_ByteSlice_get(v_s_52_, v_i_53_);
return v___x_57_;
}
}
}
LEAN_EXPORT lean_object* l_ByteSlice_get_x21___boxed(lean_object* v_s_58_, lean_object* v_i_59_){
_start:
{
uint8_t v_res_60_; lean_object* v_r_61_; 
v_res_60_ = l_ByteSlice_get_x21(v_s_58_, v_i_59_);
lean_dec(v_i_59_);
lean_dec_ref(v_s_58_);
v_r_61_ = lean_box(v_res_60_);
return v_r_61_;
}
}
LEAN_EXPORT lean_object* l_ByteSlice_ofByteArray(lean_object* v_ba_70_){
_start:
{
lean_object* v___x_71_; lean_object* v___x_72_; lean_object* v___x_73_; 
v___x_71_ = lean_unsigned_to_nat(0u);
v___x_72_ = lean_byte_array_size(v_ba_70_);
v___x_73_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_73_, 0, v_ba_70_);
lean_ctor_set(v___x_73_, 1, v___x_71_);
lean_ctor_set(v___x_73_, 2, v___x_72_);
return v___x_73_;
}
}
LEAN_EXPORT lean_object* l_ByteSlice_toByteArray(lean_object* v_s_76_){
_start:
{
lean_object* v_byteArray_77_; lean_object* v_start_78_; lean_object* v___x_79_; lean_object* v___x_80_; lean_object* v___x_81_; 
v_byteArray_77_ = lean_ctor_get(v_s_76_, 0);
lean_inc_ref(v_byteArray_77_);
v_start_78_ = lean_ctor_get(v_s_76_, 1);
lean_inc(v_start_78_);
v___x_79_ = l_ByteSlice_size(v_s_76_);
lean_dec_ref(v_s_76_);
v___x_80_ = lean_nat_add(v_start_78_, v___x_79_);
lean_dec(v___x_79_);
v___x_81_ = l_ByteArray_extract(v_byteArray_77_, v_start_78_, v___x_80_);
lean_dec(v___x_80_);
lean_dec_ref(v_byteArray_77_);
return v___x_81_;
}
}
LEAN_EXPORT lean_object* l_ByteSlice_beq___boxed(lean_object* v_a_84_, lean_object* v_b_85_){
_start:
{
uint8_t v_res_86_; lean_object* v_r_87_; 
v_res_86_ = lean_byteslice_beq(v_a_84_, v_b_85_);
lean_dec_ref(v_b_85_);
lean_dec_ref(v_a_84_);
v_r_87_ = lean_box(v_res_86_);
return v_r_87_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_ByteSlice_0__ByteSlice_foldrM_loop___flat___redArg___lam__0___boxed(lean_object* v_i_90_, lean_object* v___x_91_, lean_object* v_toFunctor_92_, lean_object* v_toPure_93_, lean_object* v_toSeq_94_, lean_object* v_toSeqLeft_95_, lean_object* v_toSeqRight_96_, lean_object* v_toBind_97_, lean_object* v_f_98_, lean_object* v_as_99_, lean_object* v_newAcc_100_){
_start:
{
lean_object* v_res_101_; 
v_res_101_ = l___private_Std_Data_ByteSlice_0__ByteSlice_foldrM_loop___flat___redArg___lam__0(v_i_90_, v___x_91_, v_toFunctor_92_, v_toPure_93_, v_toSeq_94_, v_toSeqLeft_95_, v_toSeqRight_96_, v_toBind_97_, v_f_98_, v_as_99_, v_newAcc_100_);
lean_dec(v___x_91_);
lean_dec(v_i_90_);
return v_res_101_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_ByteSlice_0__ByteSlice_foldrM_loop___flat___redArg(lean_object* v_toFunctor_102_, lean_object* v_toPure_103_, lean_object* v_toSeq_104_, lean_object* v_toSeqLeft_105_, lean_object* v_toSeqRight_106_, lean_object* v_toBind_107_, lean_object* v_f_108_, lean_object* v_as_109_, lean_object* v_i_110_, lean_object* v_acc_111_){
_start:
{
lean_object* v___x_112_; uint8_t v___x_113_; 
v___x_112_ = l_ByteSlice_size(v_as_109_);
v___x_113_ = lean_nat_dec_lt(v_i_110_, v___x_112_);
if (v___x_113_ == 0)
{
lean_object* v___x_114_; 
lean_dec(v___x_112_);
lean_dec(v_i_110_);
lean_dec_ref(v_as_109_);
lean_dec(v_f_108_);
lean_dec(v_toBind_107_);
lean_dec(v_toSeqRight_106_);
lean_dec(v_toSeqLeft_105_);
lean_dec(v_toSeq_104_);
lean_dec_ref(v_toFunctor_102_);
v___x_114_ = lean_apply_2(v_toPure_103_, lean_box(0), v_acc_111_);
return v___x_114_;
}
else
{
lean_object* v___x_115_; lean_object* v___f_116_; lean_object* v___x_117_; lean_object* v___x_118_; uint8_t v___x_119_; lean_object* v___x_120_; lean_object* v___x_121_; lean_object* v___x_122_; 
v___x_115_ = lean_unsigned_to_nat(1u);
lean_inc_ref(v_as_109_);
lean_inc(v_f_108_);
lean_inc(v_toBind_107_);
lean_inc(v_i_110_);
v___f_116_ = lean_alloc_closure((void*)(l___private_Std_Data_ByteSlice_0__ByteSlice_foldrM_loop___flat___redArg___lam__0___boxed), 11, 10);
lean_closure_set(v___f_116_, 0, v_i_110_);
lean_closure_set(v___f_116_, 1, v___x_115_);
lean_closure_set(v___f_116_, 2, v_toFunctor_102_);
lean_closure_set(v___f_116_, 3, v_toPure_103_);
lean_closure_set(v___f_116_, 4, v_toSeq_104_);
lean_closure_set(v___f_116_, 5, v_toSeqLeft_105_);
lean_closure_set(v___f_116_, 6, v_toSeqRight_106_);
lean_closure_set(v___f_116_, 7, v_toBind_107_);
lean_closure_set(v___f_116_, 8, v_f_108_);
lean_closure_set(v___f_116_, 9, v_as_109_);
v___x_117_ = lean_nat_sub(v___x_112_, v___x_115_);
lean_dec(v___x_112_);
v___x_118_ = lean_nat_sub(v___x_117_, v_i_110_);
lean_dec(v_i_110_);
lean_dec(v___x_117_);
v___x_119_ = l_ByteSlice_get(v_as_109_, v___x_118_);
lean_dec(v___x_118_);
lean_dec_ref(v_as_109_);
v___x_120_ = lean_box(v___x_119_);
v___x_121_ = lean_apply_2(v_f_108_, v___x_120_, v_acc_111_);
v___x_122_ = lean_apply_4(v_toBind_107_, lean_box(0), lean_box(0), v___x_121_, v___f_116_);
return v___x_122_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_ByteSlice_0__ByteSlice_foldrM_loop___flat___redArg___lam__0(lean_object* v_i_123_, lean_object* v___x_124_, lean_object* v_toFunctor_125_, lean_object* v_toPure_126_, lean_object* v_toSeq_127_, lean_object* v_toSeqLeft_128_, lean_object* v_toSeqRight_129_, lean_object* v_toBind_130_, lean_object* v_f_131_, lean_object* v_as_132_, lean_object* v_newAcc_133_){
_start:
{
lean_object* v___x_134_; lean_object* v___x_135_; 
v___x_134_ = lean_nat_add(v_i_123_, v___x_124_);
v___x_135_ = l___private_Std_Data_ByteSlice_0__ByteSlice_foldrM_loop___flat___redArg(v_toFunctor_125_, v_toPure_126_, v_toSeq_127_, v_toSeqLeft_128_, v_toSeqRight_129_, v_toBind_130_, v_f_131_, v_as_132_, v___x_134_, v_newAcc_133_);
return v___x_135_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_ByteSlice_0__ByteSlice_foldrM_loop___flat(lean_object* v_00_u03b2_136_, lean_object* v_m_137_, lean_object* v_toFunctor_138_, lean_object* v_toPure_139_, lean_object* v_toSeq_140_, lean_object* v_toSeqLeft_141_, lean_object* v_toSeqRight_142_, lean_object* v_toBind_143_, lean_object* v_f_144_, lean_object* v_as_145_, lean_object* v_i_146_, lean_object* v_acc_147_){
_start:
{
lean_object* v___x_148_; 
v___x_148_ = l___private_Std_Data_ByteSlice_0__ByteSlice_foldrM_loop___flat___redArg(v_toFunctor_138_, v_toPure_139_, v_toSeq_140_, v_toSeqLeft_141_, v_toSeqRight_142_, v_toBind_143_, v_f_144_, v_as_145_, v_i_146_, v_acc_147_);
return v___x_148_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_ByteSlice_0__ByteSlice_foldrM_loop(lean_object* v_00_u03b2_149_, lean_object* v_m_150_, lean_object* v_inst_151_, lean_object* v_f_152_, lean_object* v_as_153_, lean_object* v_i_154_, lean_object* v_acc_155_){
_start:
{
lean_object* v___f_156_; lean_object* v___f_157_; lean_object* v___f_158_; lean_object* v___f_159_; lean_object* v___f_160_; lean_object* v___f_161_; lean_object* v___f_162_; lean_object* v___x_163_; 
v___f_156_ = lean_ctor_get(v_inst_151_, 0);
lean_inc_ref(v___f_156_);
v___f_157_ = lean_ctor_get(v_inst_151_, 1);
lean_inc(v___f_157_);
lean_dec_ref(v_inst_151_);
v___f_158_ = lean_ctor_get(v___f_156_, 0);
lean_inc_ref(v___f_158_);
v___f_159_ = lean_ctor_get(v___f_156_, 1);
lean_inc(v___f_159_);
v___f_160_ = lean_ctor_get(v___f_156_, 2);
lean_inc(v___f_160_);
v___f_161_ = lean_ctor_get(v___f_156_, 3);
lean_inc(v___f_161_);
v___f_162_ = lean_ctor_get(v___f_156_, 4);
lean_inc(v___f_162_);
lean_dec_ref(v___f_156_);
v___x_163_ = l___private_Std_Data_ByteSlice_0__ByteSlice_foldrM_loop___flat___redArg(v___f_158_, v___f_159_, v___f_160_, v___f_161_, v___f_162_, v___f_157_, v_f_152_, v_as_153_, v_i_154_, v_acc_155_);
return v___x_163_;
}
}
LEAN_EXPORT lean_object* l_ByteSlice_foldrM___redArg(lean_object* v_inst_164_, lean_object* v_f_165_, lean_object* v_init_166_, lean_object* v_as_167_){
_start:
{
lean_object* v___f_168_; lean_object* v___f_169_; lean_object* v___f_170_; lean_object* v___f_171_; lean_object* v___f_172_; lean_object* v___f_173_; lean_object* v___f_174_; lean_object* v___x_175_; lean_object* v___x_176_; 
v___f_168_ = lean_ctor_get(v_inst_164_, 0);
lean_inc_ref(v___f_168_);
v___f_169_ = lean_ctor_get(v_inst_164_, 1);
lean_inc(v___f_169_);
lean_dec_ref(v_inst_164_);
v___f_170_ = lean_ctor_get(v___f_168_, 0);
lean_inc_ref(v___f_170_);
v___f_171_ = lean_ctor_get(v___f_168_, 1);
lean_inc(v___f_171_);
v___f_172_ = lean_ctor_get(v___f_168_, 2);
lean_inc(v___f_172_);
v___f_173_ = lean_ctor_get(v___f_168_, 3);
lean_inc(v___f_173_);
v___f_174_ = lean_ctor_get(v___f_168_, 4);
lean_inc(v___f_174_);
lean_dec_ref(v___f_168_);
v___x_175_ = lean_unsigned_to_nat(0u);
v___x_176_ = l___private_Std_Data_ByteSlice_0__ByteSlice_foldrM_loop___flat___redArg(v___f_170_, v___f_171_, v___f_172_, v___f_173_, v___f_174_, v___f_169_, v_f_165_, v_as_167_, v___x_175_, v_init_166_);
return v___x_176_;
}
}
LEAN_EXPORT lean_object* l_ByteSlice_foldrM(lean_object* v_00_u03b2_177_, lean_object* v_m_178_, lean_object* v_inst_179_, lean_object* v_f_180_, lean_object* v_init_181_, lean_object* v_as_182_){
_start:
{
lean_object* v___f_183_; lean_object* v___f_184_; lean_object* v___f_185_; lean_object* v___f_186_; lean_object* v___f_187_; lean_object* v___f_188_; lean_object* v___f_189_; lean_object* v___x_190_; lean_object* v___x_191_; 
v___f_183_ = lean_ctor_get(v_inst_179_, 0);
lean_inc_ref(v___f_183_);
v___f_184_ = lean_ctor_get(v_inst_179_, 1);
lean_inc(v___f_184_);
lean_dec_ref(v_inst_179_);
v___f_185_ = lean_ctor_get(v___f_183_, 0);
lean_inc_ref(v___f_185_);
v___f_186_ = lean_ctor_get(v___f_183_, 1);
lean_inc(v___f_186_);
v___f_187_ = lean_ctor_get(v___f_183_, 2);
lean_inc(v___f_187_);
v___f_188_ = lean_ctor_get(v___f_183_, 3);
lean_inc(v___f_188_);
v___f_189_ = lean_ctor_get(v___f_183_, 4);
lean_inc(v___f_189_);
lean_dec_ref(v___f_183_);
v___x_190_ = lean_unsigned_to_nat(0u);
v___x_191_ = l___private_Std_Data_ByteSlice_0__ByteSlice_foldrM_loop___flat___redArg(v___f_185_, v___f_186_, v___f_187_, v___f_188_, v___f_189_, v___f_184_, v_f_180_, v_as_182_, v___x_190_, v_init_181_);
return v___x_191_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_ByteSlice_0__ByteSlice_forM_loop___flat___redArg___lam__0___boxed(lean_object* v_i_192_, lean_object* v_toFunctor_193_, lean_object* v_toPure_194_, lean_object* v_toSeq_195_, lean_object* v_toSeqLeft_196_, lean_object* v_toSeqRight_197_, lean_object* v_toBind_198_, lean_object* v_f_199_, lean_object* v_as_200_, lean_object* v_____r_201_){
_start:
{
lean_object* v_res_202_; 
v_res_202_ = l___private_Std_Data_ByteSlice_0__ByteSlice_forM_loop___flat___redArg___lam__0(v_i_192_, v_toFunctor_193_, v_toPure_194_, v_toSeq_195_, v_toSeqLeft_196_, v_toSeqRight_197_, v_toBind_198_, v_f_199_, v_as_200_, v_____r_201_);
lean_dec(v_i_192_);
return v_res_202_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_ByteSlice_0__ByteSlice_forM_loop___flat___redArg(lean_object* v_toFunctor_203_, lean_object* v_toPure_204_, lean_object* v_toSeq_205_, lean_object* v_toSeqLeft_206_, lean_object* v_toSeqRight_207_, lean_object* v_toBind_208_, lean_object* v_f_209_, lean_object* v_as_210_, lean_object* v_i_211_){
_start:
{
lean_object* v___x_212_; uint8_t v___x_213_; 
v___x_212_ = l_ByteSlice_size(v_as_210_);
v___x_213_ = lean_nat_dec_lt(v_i_211_, v___x_212_);
lean_dec(v___x_212_);
if (v___x_213_ == 0)
{
lean_object* v___x_214_; lean_object* v___x_215_; 
lean_dec(v_i_211_);
lean_dec_ref(v_as_210_);
lean_dec(v_f_209_);
lean_dec(v_toBind_208_);
lean_dec(v_toSeqRight_207_);
lean_dec(v_toSeqLeft_206_);
lean_dec(v_toSeq_205_);
lean_dec_ref(v_toFunctor_203_);
v___x_214_ = lean_box(0);
v___x_215_ = lean_apply_2(v_toPure_204_, lean_box(0), v___x_214_);
return v___x_215_;
}
else
{
lean_object* v___f_216_; uint8_t v___x_217_; lean_object* v___x_218_; lean_object* v___x_219_; lean_object* v___x_220_; 
lean_inc_ref(v_as_210_);
lean_inc(v_f_209_);
lean_inc(v_toBind_208_);
lean_inc(v_i_211_);
v___f_216_ = lean_alloc_closure((void*)(l___private_Std_Data_ByteSlice_0__ByteSlice_forM_loop___flat___redArg___lam__0___boxed), 10, 9);
lean_closure_set(v___f_216_, 0, v_i_211_);
lean_closure_set(v___f_216_, 1, v_toFunctor_203_);
lean_closure_set(v___f_216_, 2, v_toPure_204_);
lean_closure_set(v___f_216_, 3, v_toSeq_205_);
lean_closure_set(v___f_216_, 4, v_toSeqLeft_206_);
lean_closure_set(v___f_216_, 5, v_toSeqRight_207_);
lean_closure_set(v___f_216_, 6, v_toBind_208_);
lean_closure_set(v___f_216_, 7, v_f_209_);
lean_closure_set(v___f_216_, 8, v_as_210_);
v___x_217_ = l_ByteSlice_get(v_as_210_, v_i_211_);
lean_dec(v_i_211_);
lean_dec_ref(v_as_210_);
v___x_218_ = lean_box(v___x_217_);
v___x_219_ = lean_apply_1(v_f_209_, v___x_218_);
v___x_220_ = lean_apply_4(v_toBind_208_, lean_box(0), lean_box(0), v___x_219_, v___f_216_);
return v___x_220_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_ByteSlice_0__ByteSlice_forM_loop___flat___redArg___lam__0(lean_object* v_i_221_, lean_object* v_toFunctor_222_, lean_object* v_toPure_223_, lean_object* v_toSeq_224_, lean_object* v_toSeqLeft_225_, lean_object* v_toSeqRight_226_, lean_object* v_toBind_227_, lean_object* v_f_228_, lean_object* v_as_229_, lean_object* v_____r_230_){
_start:
{
lean_object* v___x_231_; lean_object* v___x_232_; lean_object* v___x_233_; 
v___x_231_ = lean_unsigned_to_nat(1u);
v___x_232_ = lean_nat_add(v_i_221_, v___x_231_);
v___x_233_ = l___private_Std_Data_ByteSlice_0__ByteSlice_forM_loop___flat___redArg(v_toFunctor_222_, v_toPure_223_, v_toSeq_224_, v_toSeqLeft_225_, v_toSeqRight_226_, v_toBind_227_, v_f_228_, v_as_229_, v___x_232_);
return v___x_233_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_ByteSlice_0__ByteSlice_forM_loop___flat(lean_object* v_m_234_, lean_object* v_toFunctor_235_, lean_object* v_toPure_236_, lean_object* v_toSeq_237_, lean_object* v_toSeqLeft_238_, lean_object* v_toSeqRight_239_, lean_object* v_toBind_240_, lean_object* v_f_241_, lean_object* v_as_242_, lean_object* v_i_243_){
_start:
{
lean_object* v___x_244_; 
v___x_244_ = l___private_Std_Data_ByteSlice_0__ByteSlice_forM_loop___flat___redArg(v_toFunctor_235_, v_toPure_236_, v_toSeq_237_, v_toSeqLeft_238_, v_toSeqRight_239_, v_toBind_240_, v_f_241_, v_as_242_, v_i_243_);
return v___x_244_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_ByteSlice_0__ByteSlice_forM_loop(lean_object* v_m_245_, lean_object* v_inst_246_, lean_object* v_f_247_, lean_object* v_as_248_, lean_object* v_i_249_){
_start:
{
lean_object* v___f_250_; lean_object* v___f_251_; lean_object* v___f_252_; lean_object* v___f_253_; lean_object* v___f_254_; lean_object* v___f_255_; lean_object* v___f_256_; lean_object* v___x_257_; 
v___f_250_ = lean_ctor_get(v_inst_246_, 0);
lean_inc_ref(v___f_250_);
v___f_251_ = lean_ctor_get(v_inst_246_, 1);
lean_inc(v___f_251_);
lean_dec_ref(v_inst_246_);
v___f_252_ = lean_ctor_get(v___f_250_, 0);
lean_inc_ref(v___f_252_);
v___f_253_ = lean_ctor_get(v___f_250_, 1);
lean_inc(v___f_253_);
v___f_254_ = lean_ctor_get(v___f_250_, 2);
lean_inc(v___f_254_);
v___f_255_ = lean_ctor_get(v___f_250_, 3);
lean_inc(v___f_255_);
v___f_256_ = lean_ctor_get(v___f_250_, 4);
lean_inc(v___f_256_);
lean_dec_ref(v___f_250_);
v___x_257_ = l___private_Std_Data_ByteSlice_0__ByteSlice_forM_loop___flat___redArg(v___f_252_, v___f_253_, v___f_254_, v___f_255_, v___f_256_, v___f_251_, v_f_247_, v_as_248_, v_i_249_);
return v___x_257_;
}
}
LEAN_EXPORT lean_object* l_ByteSlice_forM___redArg(lean_object* v_inst_258_, lean_object* v_f_259_, lean_object* v_as_260_){
_start:
{
lean_object* v___f_261_; lean_object* v___f_262_; lean_object* v___f_263_; lean_object* v___f_264_; lean_object* v___f_265_; lean_object* v___f_266_; lean_object* v___f_267_; lean_object* v___x_268_; lean_object* v___x_269_; 
v___f_261_ = lean_ctor_get(v_inst_258_, 0);
lean_inc_ref(v___f_261_);
v___f_262_ = lean_ctor_get(v_inst_258_, 1);
lean_inc(v___f_262_);
lean_dec_ref(v_inst_258_);
v___f_263_ = lean_ctor_get(v___f_261_, 0);
lean_inc_ref(v___f_263_);
v___f_264_ = lean_ctor_get(v___f_261_, 1);
lean_inc(v___f_264_);
v___f_265_ = lean_ctor_get(v___f_261_, 2);
lean_inc(v___f_265_);
v___f_266_ = lean_ctor_get(v___f_261_, 3);
lean_inc(v___f_266_);
v___f_267_ = lean_ctor_get(v___f_261_, 4);
lean_inc(v___f_267_);
lean_dec_ref(v___f_261_);
v___x_268_ = lean_unsigned_to_nat(0u);
v___x_269_ = l___private_Std_Data_ByteSlice_0__ByteSlice_forM_loop___flat___redArg(v___f_263_, v___f_264_, v___f_265_, v___f_266_, v___f_267_, v___f_262_, v_f_259_, v_as_260_, v___x_268_);
return v___x_269_;
}
}
LEAN_EXPORT lean_object* l_ByteSlice_forM(lean_object* v_m_270_, lean_object* v_inst_271_, lean_object* v_f_272_, lean_object* v_as_273_){
_start:
{
lean_object* v___f_274_; lean_object* v___f_275_; lean_object* v___f_276_; lean_object* v___f_277_; lean_object* v___f_278_; lean_object* v___f_279_; lean_object* v___f_280_; lean_object* v___x_281_; lean_object* v___x_282_; 
v___f_274_ = lean_ctor_get(v_inst_271_, 0);
lean_inc_ref(v___f_274_);
v___f_275_ = lean_ctor_get(v_inst_271_, 1);
lean_inc(v___f_275_);
lean_dec_ref(v_inst_271_);
v___f_276_ = lean_ctor_get(v___f_274_, 0);
lean_inc_ref(v___f_276_);
v___f_277_ = lean_ctor_get(v___f_274_, 1);
lean_inc(v___f_277_);
v___f_278_ = lean_ctor_get(v___f_274_, 2);
lean_inc(v___f_278_);
v___f_279_ = lean_ctor_get(v___f_274_, 3);
lean_inc(v___f_279_);
v___f_280_ = lean_ctor_get(v___f_274_, 4);
lean_inc(v___f_280_);
lean_dec_ref(v___f_274_);
v___x_281_ = lean_unsigned_to_nat(0u);
v___x_282_ = l___private_Std_Data_ByteSlice_0__ByteSlice_forM_loop___flat___redArg(v___f_276_, v___f_277_, v___f_278_, v___f_279_, v___f_280_, v___f_275_, v_f_272_, v_as_273_, v___x_281_);
return v___x_282_;
}
}
LEAN_EXPORT lean_object* l_ByteSlice_foldr___redArg___lam__0(lean_object* v_f_283_, uint8_t v_x1_284_, lean_object* v_x2_285_){
_start:
{
lean_object* v___x_286_; lean_object* v___x_287_; 
v___x_286_ = lean_box(v_x1_284_);
v___x_287_ = lean_apply_2(v_f_283_, v___x_286_, v_x2_285_);
return v___x_287_;
}
}
LEAN_EXPORT lean_object* l_ByteSlice_foldr___redArg___lam__0___boxed(lean_object* v_f_288_, lean_object* v_x1_289_, lean_object* v_x2_290_){
_start:
{
uint8_t v_x1_84__boxed_291_; lean_object* v_res_292_; 
v_x1_84__boxed_291_ = lean_unbox(v_x1_289_);
v_res_292_ = l_ByteSlice_foldr___redArg___lam__0(v_f_288_, v_x1_84__boxed_291_, v_x2_290_);
return v_res_292_;
}
}
LEAN_EXPORT lean_object* l_ByteSlice_foldr___redArg(lean_object* v_f_303_, lean_object* v_init_304_, lean_object* v_as_305_){
_start:
{
lean_object* v___f_306_; lean_object* v___f_307_; lean_object* v___f_308_; lean_object* v___f_309_; lean_object* v___f_310_; lean_object* v___f_311_; lean_object* v___x_312_; lean_object* v___x_313_; lean_object* v___x_314_; 
v___f_306_ = lean_alloc_closure((void*)(l_ByteSlice_foldr___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_306_, 0, v_f_303_);
v___f_307_ = ((lean_object*)(l_ByteSlice_foldr___redArg___closed__2));
v___f_308_ = ((lean_object*)(l_ByteSlice_foldr___redArg___closed__3));
v___f_309_ = ((lean_object*)(l_ByteSlice_foldr___redArg___closed__4));
v___f_310_ = ((lean_object*)(l_ByteSlice_foldr___redArg___closed__5));
v___f_311_ = ((lean_object*)(l_ByteSlice_foldr___redArg___closed__6));
v___x_312_ = ((lean_object*)(l_ByteSlice_foldr___redArg___closed__7));
v___x_313_ = lean_unsigned_to_nat(0u);
v___x_314_ = l___private_Std_Data_ByteSlice_0__ByteSlice_foldrM_loop___flat___redArg(v___x_312_, v___f_307_, v___f_308_, v___f_309_, v___f_310_, v___f_311_, v___f_306_, v_as_305_, v___x_313_, v_init_304_);
return v___x_314_;
}
}
LEAN_EXPORT lean_object* l_ByteSlice_foldr(lean_object* v_00_u03b2_315_, lean_object* v_f_316_, lean_object* v_init_317_, lean_object* v_as_318_){
_start:
{
lean_object* v___f_319_; lean_object* v___f_320_; lean_object* v___f_321_; lean_object* v___f_322_; lean_object* v___f_323_; lean_object* v___f_324_; lean_object* v___x_325_; lean_object* v___x_326_; lean_object* v___x_327_; 
v___f_319_ = lean_alloc_closure((void*)(l_ByteSlice_foldr___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_319_, 0, v_f_316_);
v___f_320_ = ((lean_object*)(l_ByteSlice_foldr___redArg___closed__2));
v___f_321_ = ((lean_object*)(l_ByteSlice_foldr___redArg___closed__3));
v___f_322_ = ((lean_object*)(l_ByteSlice_foldr___redArg___closed__4));
v___f_323_ = ((lean_object*)(l_ByteSlice_foldr___redArg___closed__5));
v___f_324_ = ((lean_object*)(l_ByteSlice_foldr___redArg___closed__6));
v___x_325_ = ((lean_object*)(l_ByteSlice_foldr___redArg___closed__7));
v___x_326_ = lean_unsigned_to_nat(0u);
v___x_327_ = l___private_Std_Data_ByteSlice_0__ByteSlice_foldrM_loop___flat___redArg(v___x_325_, v___f_320_, v___f_321_, v___f_322_, v___f_323_, v___f_324_, v___f_319_, v_as_318_, v___x_326_, v_init_317_);
return v___x_327_;
}
}
LEAN_EXPORT lean_object* l_ByteSlice_slice(lean_object* v_s_328_, lean_object* v_start_329_, lean_object* v_stop_330_){
_start:
{
lean_object* v_byteArray_331_; lean_object* v_start_332_; lean_object* v___y_334_; lean_object* v___y_335_; lean_object* v___x_343_; lean_object* v___y_345_; uint8_t v___x_348_; 
v_byteArray_331_ = lean_ctor_get(v_s_328_, 0);
v_start_332_ = lean_ctor_get(v_s_328_, 1);
v___x_343_ = l_ByteSlice_size(v_s_328_);
v___x_348_ = lean_nat_dec_le(v_start_329_, v___x_343_);
if (v___x_348_ == 0)
{
lean_dec(v_start_329_);
lean_inc(v___x_343_);
v___y_345_ = v___x_343_;
goto v___jp_344_;
}
else
{
v___y_345_ = v_start_329_;
goto v___jp_344_;
}
v___jp_333_:
{
lean_object* v_actualStop_336_; lean_object* v___x_337_; uint8_t v___x_338_; 
v_actualStop_336_ = lean_nat_add(v_start_332_, v___y_335_);
lean_dec(v___y_335_);
v___x_337_ = lean_byte_array_size(v_byteArray_331_);
v___x_338_ = lean_nat_dec_le(v_actualStop_336_, v___x_337_);
if (v___x_338_ == 0)
{
lean_object* v___x_339_; 
lean_dec(v_actualStop_336_);
lean_dec(v___y_334_);
lean_inc_n(v_start_332_, 2);
lean_inc_ref(v_byteArray_331_);
v___x_339_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_339_, 0, v_byteArray_331_);
lean_ctor_set(v___x_339_, 1, v_start_332_);
lean_ctor_set(v___x_339_, 2, v_start_332_);
return v___x_339_;
}
else
{
uint8_t v___x_340_; 
v___x_340_ = lean_nat_dec_le(v___y_334_, v_actualStop_336_);
if (v___x_340_ == 0)
{
lean_object* v___x_341_; 
lean_dec(v___y_334_);
lean_inc(v_actualStop_336_);
lean_inc_ref(v_byteArray_331_);
v___x_341_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_341_, 0, v_byteArray_331_);
lean_ctor_set(v___x_341_, 1, v_actualStop_336_);
lean_ctor_set(v___x_341_, 2, v_actualStop_336_);
return v___x_341_;
}
else
{
lean_object* v___x_342_; 
lean_inc_ref(v_byteArray_331_);
v___x_342_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_342_, 0, v_byteArray_331_);
lean_ctor_set(v___x_342_, 1, v___y_334_);
lean_ctor_set(v___x_342_, 2, v_actualStop_336_);
return v___x_342_;
}
}
}
v___jp_344_:
{
lean_object* v_actualStart_346_; uint8_t v___x_347_; 
v_actualStart_346_ = lean_nat_add(v_start_332_, v___y_345_);
lean_dec(v___y_345_);
v___x_347_ = lean_nat_dec_le(v_stop_330_, v___x_343_);
if (v___x_347_ == 0)
{
lean_dec(v_stop_330_);
v___y_334_ = v_actualStart_346_;
v___y_335_ = v___x_343_;
goto v___jp_333_;
}
else
{
lean_dec(v___x_343_);
v___y_334_ = v_actualStart_346_;
v___y_335_ = v_stop_330_;
goto v___jp_333_;
}
}
}
}
LEAN_EXPORT lean_object* l_ByteSlice_slice___boxed(lean_object* v_s_349_, lean_object* v_start_350_, lean_object* v_stop_351_){
_start:
{
lean_object* v_res_352_; 
v_res_352_ = l_ByteSlice_slice(v_s_349_, v_start_350_, v_stop_351_);
lean_dec_ref(v_s_349_);
return v_res_352_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Data_ByteSlice_0__ByteSlice_contains_loop(lean_object* v_s_353_, uint8_t v_byte_354_, lean_object* v_i_355_){
_start:
{
lean_object* v___x_356_; uint8_t v___x_357_; 
v___x_356_ = l_ByteSlice_size(v_s_353_);
v___x_357_ = lean_nat_dec_lt(v_i_355_, v___x_356_);
lean_dec(v___x_356_);
if (v___x_357_ == 0)
{
lean_dec(v_i_355_);
return v___x_357_;
}
else
{
uint8_t v___x_358_; uint8_t v___x_359_; 
v___x_358_ = l_ByteSlice_get(v_s_353_, v_i_355_);
v___x_359_ = lean_uint8_dec_eq(v___x_358_, v_byte_354_);
if (v___x_359_ == 0)
{
lean_object* v___x_360_; lean_object* v___x_361_; 
v___x_360_ = lean_unsigned_to_nat(1u);
v___x_361_ = lean_nat_add(v_i_355_, v___x_360_);
lean_dec(v_i_355_);
v_i_355_ = v___x_361_;
goto _start;
}
else
{
lean_dec(v_i_355_);
return v___x_357_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_ByteSlice_0__ByteSlice_contains_loop___boxed(lean_object* v_s_363_, lean_object* v_byte_364_, lean_object* v_i_365_){
_start:
{
uint8_t v_byte_boxed_366_; uint8_t v_res_367_; lean_object* v_r_368_; 
v_byte_boxed_366_ = lean_unbox(v_byte_364_);
v_res_367_ = l___private_Std_Data_ByteSlice_0__ByteSlice_contains_loop(v_s_363_, v_byte_boxed_366_, v_i_365_);
lean_dec_ref(v_s_363_);
v_r_368_ = lean_box(v_res_367_);
return v_r_368_;
}
}
LEAN_EXPORT uint8_t l_ByteSlice_contains(lean_object* v_s_369_, uint8_t v_byte_370_){
_start:
{
lean_object* v___x_371_; uint8_t v___x_372_; 
v___x_371_ = lean_unsigned_to_nat(0u);
v___x_372_ = l___private_Std_Data_ByteSlice_0__ByteSlice_contains_loop(v_s_369_, v_byte_370_, v___x_371_);
return v___x_372_;
}
}
LEAN_EXPORT lean_object* l_ByteSlice_contains___boxed(lean_object* v_s_373_, lean_object* v_byte_374_){
_start:
{
uint8_t v_byte_boxed_375_; uint8_t v_res_376_; lean_object* v_r_377_; 
v_byte_boxed_375_ = lean_unbox(v_byte_374_);
v_res_376_ = l_ByteSlice_contains(v_s_373_, v_byte_boxed_375_);
lean_dec_ref(v_s_373_);
v_r_377_ = lean_box(v_res_376_);
return v_r_377_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_toByteSlice(lean_object* v_as_378_, lean_object* v_start_379_, lean_object* v_stop_380_){
_start:
{
lean_object* v___x_381_; uint8_t v___x_382_; 
v___x_381_ = lean_byte_array_size(v_as_378_);
v___x_382_ = lean_nat_dec_le(v_stop_380_, v___x_381_);
if (v___x_382_ == 0)
{
uint8_t v___x_383_; 
lean_dec(v_stop_380_);
v___x_383_ = lean_nat_dec_le(v_start_379_, v___x_381_);
if (v___x_383_ == 0)
{
lean_object* v___x_384_; 
lean_dec(v_start_379_);
v___x_384_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_384_, 0, v_as_378_);
lean_ctor_set(v___x_384_, 1, v___x_381_);
lean_ctor_set(v___x_384_, 2, v___x_381_);
return v___x_384_;
}
else
{
lean_object* v___x_385_; 
v___x_385_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_385_, 0, v_as_378_);
lean_ctor_set(v___x_385_, 1, v_start_379_);
lean_ctor_set(v___x_385_, 2, v___x_381_);
return v___x_385_;
}
}
else
{
uint8_t v___x_386_; 
v___x_386_ = lean_nat_dec_le(v_start_379_, v_stop_380_);
if (v___x_386_ == 0)
{
lean_object* v___x_387_; 
lean_dec(v_start_379_);
lean_inc(v_stop_380_);
v___x_387_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_387_, 0, v_as_378_);
lean_ctor_set(v___x_387_, 1, v_stop_380_);
lean_ctor_set(v___x_387_, 2, v_stop_380_);
return v___x_387_;
}
else
{
lean_object* v___x_388_; 
v___x_388_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_388_, 0, v_as_378_);
lean_ctor_set(v___x_388_, 1, v_start_379_);
lean_ctor_set(v___x_388_, 2, v_stop_380_);
return v___x_388_;
}
}
}
}
LEAN_EXPORT lean_object* l_instSliceableByteArrayNatByteSlice___lam__0(lean_object* v_xs_389_, lean_object* v_range_390_){
_start:
{
lean_object* v_lower_391_; lean_object* v_upper_392_; lean_object* v___x_393_; lean_object* v___x_394_; lean_object* v___y_396_; uint8_t v___x_402_; 
v_lower_391_ = lean_ctor_get(v_range_390_, 0);
lean_inc(v_lower_391_);
v_upper_392_ = lean_ctor_get(v_range_390_, 1);
lean_inc(v_upper_392_);
lean_dec_ref(v_range_390_);
v___x_393_ = lean_unsigned_to_nat(0u);
v___x_394_ = lean_byte_array_size(v_xs_389_);
v___x_402_ = lean_nat_dec_le(v_lower_391_, v___x_393_);
if (v___x_402_ == 0)
{
v___y_396_ = v_lower_391_;
goto v___jp_395_;
}
else
{
lean_dec(v_lower_391_);
v___y_396_ = v___x_393_;
goto v___jp_395_;
}
v___jp_395_:
{
lean_object* v___x_397_; lean_object* v___x_398_; uint8_t v___x_399_; 
v___x_397_ = lean_unsigned_to_nat(1u);
v___x_398_ = lean_nat_add(v_upper_392_, v___x_397_);
lean_dec(v_upper_392_);
v___x_399_ = lean_nat_dec_le(v___x_398_, v___x_394_);
if (v___x_399_ == 0)
{
lean_object* v___x_400_; 
lean_dec(v___x_398_);
v___x_400_ = l_ByteArray_toByteSlice(v_xs_389_, v___y_396_, v___x_394_);
return v___x_400_;
}
else
{
lean_object* v___x_401_; 
v___x_401_ = l_ByteArray_toByteSlice(v_xs_389_, v___y_396_, v___x_398_);
return v___x_401_;
}
}
}
}
LEAN_EXPORT lean_object* l_instSliceableByteArrayNatByteSlice__1___lam__0(lean_object* v_xs_405_, lean_object* v_range_406_){
_start:
{
lean_object* v_lower_407_; lean_object* v_upper_408_; lean_object* v___x_409_; lean_object* v___x_410_; lean_object* v___y_412_; uint8_t v___x_416_; 
v_lower_407_ = lean_ctor_get(v_range_406_, 0);
lean_inc(v_lower_407_);
v_upper_408_ = lean_ctor_get(v_range_406_, 1);
lean_inc(v_upper_408_);
lean_dec_ref(v_range_406_);
v___x_409_ = lean_unsigned_to_nat(0u);
v___x_410_ = lean_byte_array_size(v_xs_405_);
v___x_416_ = lean_nat_dec_le(v_lower_407_, v___x_409_);
if (v___x_416_ == 0)
{
v___y_412_ = v_lower_407_;
goto v___jp_411_;
}
else
{
lean_dec(v_lower_407_);
v___y_412_ = v___x_409_;
goto v___jp_411_;
}
v___jp_411_:
{
uint8_t v___x_413_; 
v___x_413_ = lean_nat_dec_le(v_upper_408_, v___x_410_);
if (v___x_413_ == 0)
{
lean_object* v___x_414_; 
lean_dec(v_upper_408_);
v___x_414_ = l_ByteArray_toByteSlice(v_xs_405_, v___y_412_, v___x_410_);
return v___x_414_;
}
else
{
lean_object* v___x_415_; 
v___x_415_ = l_ByteArray_toByteSlice(v_xs_405_, v___y_412_, v_upper_408_);
return v___x_415_;
}
}
}
}
LEAN_EXPORT lean_object* l_instSliceableByteArrayNatByteSlice__2___lam__0(lean_object* v_xs_419_, lean_object* v_range_420_){
_start:
{
lean_object* v___x_421_; lean_object* v___x_422_; uint8_t v___x_423_; 
v___x_421_ = lean_unsigned_to_nat(0u);
v___x_422_ = lean_byte_array_size(v_xs_419_);
v___x_423_ = lean_nat_dec_le(v_range_420_, v___x_421_);
if (v___x_423_ == 0)
{
lean_object* v___x_424_; 
v___x_424_ = l_ByteArray_toByteSlice(v_xs_419_, v_range_420_, v___x_422_);
return v___x_424_;
}
else
{
lean_object* v___x_425_; 
lean_dec(v_range_420_);
v___x_425_ = l_ByteArray_toByteSlice(v_xs_419_, v___x_421_, v___x_422_);
return v___x_425_;
}
}
}
LEAN_EXPORT lean_object* l_instSliceableByteArrayNatByteSlice__3___lam__0(lean_object* v_xs_428_, lean_object* v_range_429_){
_start:
{
lean_object* v_lower_430_; lean_object* v_upper_431_; lean_object* v___x_432_; lean_object* v___x_433_; lean_object* v___x_434_; lean_object* v___y_436_; lean_object* v___x_441_; uint8_t v___x_442_; 
v_lower_430_ = lean_ctor_get(v_range_429_, 0);
v_upper_431_ = lean_ctor_get(v_range_429_, 1);
v___x_432_ = lean_unsigned_to_nat(0u);
v___x_433_ = lean_byte_array_size(v_xs_428_);
v___x_434_ = lean_unsigned_to_nat(1u);
v___x_441_ = lean_nat_add(v_lower_430_, v___x_434_);
v___x_442_ = lean_nat_dec_le(v___x_441_, v___x_432_);
if (v___x_442_ == 0)
{
v___y_436_ = v___x_441_;
goto v___jp_435_;
}
else
{
lean_dec(v___x_441_);
v___y_436_ = v___x_432_;
goto v___jp_435_;
}
v___jp_435_:
{
lean_object* v___x_437_; uint8_t v___x_438_; 
v___x_437_ = lean_nat_add(v_upper_431_, v___x_434_);
v___x_438_ = lean_nat_dec_le(v___x_437_, v___x_433_);
if (v___x_438_ == 0)
{
lean_object* v___x_439_; 
lean_dec(v___x_437_);
v___x_439_ = l_ByteArray_toByteSlice(v_xs_428_, v___y_436_, v___x_433_);
return v___x_439_;
}
else
{
lean_object* v___x_440_; 
v___x_440_ = l_ByteArray_toByteSlice(v_xs_428_, v___y_436_, v___x_437_);
return v___x_440_;
}
}
}
}
LEAN_EXPORT lean_object* l_instSliceableByteArrayNatByteSlice__3___lam__0___boxed(lean_object* v_xs_443_, lean_object* v_range_444_){
_start:
{
lean_object* v_res_445_; 
v_res_445_ = l_instSliceableByteArrayNatByteSlice__3___lam__0(v_xs_443_, v_range_444_);
lean_dec_ref(v_range_444_);
return v_res_445_;
}
}
LEAN_EXPORT lean_object* l_instSliceableByteArrayNatByteSlice__4___lam__0(lean_object* v_xs_448_, lean_object* v_range_449_){
_start:
{
lean_object* v_lower_450_; lean_object* v_upper_451_; lean_object* v___x_452_; lean_object* v___x_453_; lean_object* v___y_455_; lean_object* v___x_459_; lean_object* v___x_460_; uint8_t v___x_461_; 
v_lower_450_ = lean_ctor_get(v_range_449_, 0);
lean_inc(v_lower_450_);
v_upper_451_ = lean_ctor_get(v_range_449_, 1);
lean_inc(v_upper_451_);
lean_dec_ref(v_range_449_);
v___x_452_ = lean_unsigned_to_nat(0u);
v___x_453_ = lean_byte_array_size(v_xs_448_);
v___x_459_ = lean_unsigned_to_nat(1u);
v___x_460_ = lean_nat_add(v_lower_450_, v___x_459_);
lean_dec(v_lower_450_);
v___x_461_ = lean_nat_dec_le(v___x_460_, v___x_452_);
if (v___x_461_ == 0)
{
v___y_455_ = v___x_460_;
goto v___jp_454_;
}
else
{
lean_dec(v___x_460_);
v___y_455_ = v___x_452_;
goto v___jp_454_;
}
v___jp_454_:
{
uint8_t v___x_456_; 
v___x_456_ = lean_nat_dec_le(v_upper_451_, v___x_453_);
if (v___x_456_ == 0)
{
lean_object* v___x_457_; 
lean_dec(v_upper_451_);
v___x_457_ = l_ByteArray_toByteSlice(v_xs_448_, v___y_455_, v___x_453_);
return v___x_457_;
}
else
{
lean_object* v___x_458_; 
v___x_458_ = l_ByteArray_toByteSlice(v_xs_448_, v___y_455_, v_upper_451_);
return v___x_458_;
}
}
}
}
LEAN_EXPORT lean_object* l_instSliceableByteArrayNatByteSlice__5___lam__0(lean_object* v_xs_464_, lean_object* v_range_465_){
_start:
{
lean_object* v___x_466_; lean_object* v___x_467_; lean_object* v___x_468_; lean_object* v___x_469_; uint8_t v___x_470_; 
v___x_466_ = lean_unsigned_to_nat(0u);
v___x_467_ = lean_byte_array_size(v_xs_464_);
v___x_468_ = lean_unsigned_to_nat(1u);
v___x_469_ = lean_nat_add(v_range_465_, v___x_468_);
v___x_470_ = lean_nat_dec_le(v___x_469_, v___x_466_);
if (v___x_470_ == 0)
{
lean_object* v___x_471_; 
v___x_471_ = l_ByteArray_toByteSlice(v_xs_464_, v___x_469_, v___x_467_);
return v___x_471_;
}
else
{
lean_object* v___x_472_; 
lean_dec(v___x_469_);
v___x_472_ = l_ByteArray_toByteSlice(v_xs_464_, v___x_466_, v___x_467_);
return v___x_472_;
}
}
}
LEAN_EXPORT lean_object* l_instSliceableByteArrayNatByteSlice__5___lam__0___boxed(lean_object* v_xs_473_, lean_object* v_range_474_){
_start:
{
lean_object* v_res_475_; 
v_res_475_ = l_instSliceableByteArrayNatByteSlice__5___lam__0(v_xs_473_, v_range_474_);
lean_dec(v_range_474_);
return v_res_475_;
}
}
LEAN_EXPORT lean_object* l_instSliceableByteArrayNatByteSlice__6___lam__0(lean_object* v_xs_478_, lean_object* v_range_479_){
_start:
{
lean_object* v___x_480_; lean_object* v___x_481_; lean_object* v___x_482_; lean_object* v___x_483_; uint8_t v___x_484_; 
v___x_480_ = lean_unsigned_to_nat(0u);
v___x_481_ = lean_byte_array_size(v_xs_478_);
v___x_482_ = lean_unsigned_to_nat(1u);
v___x_483_ = lean_nat_add(v_range_479_, v___x_482_);
v___x_484_ = lean_nat_dec_le(v___x_483_, v___x_481_);
if (v___x_484_ == 0)
{
lean_object* v___x_485_; 
lean_dec(v___x_483_);
v___x_485_ = l_ByteArray_toByteSlice(v_xs_478_, v___x_480_, v___x_481_);
return v___x_485_;
}
else
{
lean_object* v___x_486_; 
v___x_486_ = l_ByteArray_toByteSlice(v_xs_478_, v___x_480_, v___x_483_);
return v___x_486_;
}
}
}
LEAN_EXPORT lean_object* l_instSliceableByteArrayNatByteSlice__6___lam__0___boxed(lean_object* v_xs_487_, lean_object* v_range_488_){
_start:
{
lean_object* v_res_489_; 
v_res_489_ = l_instSliceableByteArrayNatByteSlice__6___lam__0(v_xs_487_, v_range_488_);
lean_dec(v_range_488_);
return v_res_489_;
}
}
LEAN_EXPORT lean_object* l_instSliceableByteArrayNatByteSlice__7___lam__0(lean_object* v_xs_492_, lean_object* v_range_493_){
_start:
{
lean_object* v___x_494_; lean_object* v___x_495_; uint8_t v___x_496_; 
v___x_494_ = lean_unsigned_to_nat(0u);
v___x_495_ = lean_byte_array_size(v_xs_492_);
v___x_496_ = lean_nat_dec_le(v_range_493_, v___x_495_);
if (v___x_496_ == 0)
{
lean_object* v___x_497_; 
lean_dec(v_range_493_);
v___x_497_ = l_ByteArray_toByteSlice(v_xs_492_, v___x_494_, v___x_495_);
return v___x_497_;
}
else
{
lean_object* v___x_498_; 
v___x_498_ = l_ByteArray_toByteSlice(v_xs_492_, v___x_494_, v_range_493_);
return v___x_498_;
}
}
}
LEAN_EXPORT lean_object* l_instSliceableByteArrayNatByteSlice__8___lam__0(lean_object* v_xs_501_, lean_object* v_x_502_){
_start:
{
lean_object* v___x_503_; lean_object* v___x_504_; lean_object* v___x_505_; 
v___x_503_ = lean_unsigned_to_nat(0u);
v___x_504_ = lean_byte_array_size(v_xs_501_);
v___x_505_ = l_ByteArray_toByteSlice(v_xs_501_, v___x_503_, v___x_504_);
return v___x_505_;
}
}
LEAN_EXPORT lean_object* l_instSliceableByteSliceNat___lam__0(lean_object* v_xs_508_, lean_object* v_range_509_){
_start:
{
lean_object* v_lower_510_; lean_object* v_upper_511_; lean_object* v___x_512_; lean_object* v___x_513_; lean_object* v___y_515_; uint8_t v___x_521_; 
v_lower_510_ = lean_ctor_get(v_range_509_, 0);
lean_inc(v_lower_510_);
v_upper_511_ = lean_ctor_get(v_range_509_, 1);
lean_inc(v_upper_511_);
lean_dec_ref(v_range_509_);
v___x_512_ = lean_unsigned_to_nat(0u);
v___x_513_ = l_ByteSlice_size(v_xs_508_);
v___x_521_ = lean_nat_dec_le(v_lower_510_, v___x_512_);
if (v___x_521_ == 0)
{
v___y_515_ = v_lower_510_;
goto v___jp_514_;
}
else
{
lean_dec(v_lower_510_);
v___y_515_ = v___x_512_;
goto v___jp_514_;
}
v___jp_514_:
{
lean_object* v___x_516_; lean_object* v___x_517_; uint8_t v___x_518_; 
v___x_516_ = lean_unsigned_to_nat(1u);
v___x_517_ = lean_nat_add(v_upper_511_, v___x_516_);
lean_dec(v_upper_511_);
v___x_518_ = lean_nat_dec_le(v___x_517_, v___x_513_);
if (v___x_518_ == 0)
{
lean_object* v___x_519_; 
lean_dec(v___x_517_);
v___x_519_ = l_ByteSlice_slice(v_xs_508_, v___y_515_, v___x_513_);
return v___x_519_;
}
else
{
lean_object* v___x_520_; 
lean_dec(v___x_513_);
v___x_520_ = l_ByteSlice_slice(v_xs_508_, v___y_515_, v___x_517_);
return v___x_520_;
}
}
}
}
LEAN_EXPORT lean_object* l_instSliceableByteSliceNat___lam__0___boxed(lean_object* v_xs_522_, lean_object* v_range_523_){
_start:
{
lean_object* v_res_524_; 
v_res_524_ = l_instSliceableByteSliceNat___lam__0(v_xs_522_, v_range_523_);
lean_dec_ref(v_xs_522_);
return v_res_524_;
}
}
LEAN_EXPORT lean_object* l_instSliceableByteSliceNat__1___lam__0(lean_object* v_xs_527_, lean_object* v_range_528_){
_start:
{
lean_object* v_lower_529_; lean_object* v_upper_530_; lean_object* v___x_531_; lean_object* v___x_532_; lean_object* v___y_534_; uint8_t v___x_538_; 
v_lower_529_ = lean_ctor_get(v_range_528_, 0);
lean_inc(v_lower_529_);
v_upper_530_ = lean_ctor_get(v_range_528_, 1);
lean_inc(v_upper_530_);
lean_dec_ref(v_range_528_);
v___x_531_ = lean_unsigned_to_nat(0u);
v___x_532_ = l_ByteSlice_size(v_xs_527_);
v___x_538_ = lean_nat_dec_le(v_lower_529_, v___x_531_);
if (v___x_538_ == 0)
{
v___y_534_ = v_lower_529_;
goto v___jp_533_;
}
else
{
lean_dec(v_lower_529_);
v___y_534_ = v___x_531_;
goto v___jp_533_;
}
v___jp_533_:
{
uint8_t v___x_535_; 
v___x_535_ = lean_nat_dec_le(v_upper_530_, v___x_532_);
if (v___x_535_ == 0)
{
lean_object* v___x_536_; 
lean_dec(v_upper_530_);
v___x_536_ = l_ByteSlice_slice(v_xs_527_, v___y_534_, v___x_532_);
return v___x_536_;
}
else
{
lean_object* v___x_537_; 
lean_dec(v___x_532_);
v___x_537_ = l_ByteSlice_slice(v_xs_527_, v___y_534_, v_upper_530_);
return v___x_537_;
}
}
}
}
LEAN_EXPORT lean_object* l_instSliceableByteSliceNat__1___lam__0___boxed(lean_object* v_xs_539_, lean_object* v_range_540_){
_start:
{
lean_object* v_res_541_; 
v_res_541_ = l_instSliceableByteSliceNat__1___lam__0(v_xs_539_, v_range_540_);
lean_dec_ref(v_xs_539_);
return v_res_541_;
}
}
LEAN_EXPORT lean_object* l_instSliceableByteSliceNat__2___lam__0(lean_object* v_xs_544_, lean_object* v_range_545_){
_start:
{
lean_object* v___x_546_; lean_object* v___x_547_; uint8_t v___x_548_; 
v___x_546_ = lean_unsigned_to_nat(0u);
v___x_547_ = l_ByteSlice_size(v_xs_544_);
v___x_548_ = lean_nat_dec_le(v_range_545_, v___x_546_);
if (v___x_548_ == 0)
{
lean_object* v___x_549_; 
v___x_549_ = l_ByteSlice_slice(v_xs_544_, v_range_545_, v___x_547_);
return v___x_549_;
}
else
{
lean_object* v___x_550_; 
lean_dec(v_range_545_);
v___x_550_ = l_ByteSlice_slice(v_xs_544_, v___x_546_, v___x_547_);
return v___x_550_;
}
}
}
LEAN_EXPORT lean_object* l_instSliceableByteSliceNat__2___lam__0___boxed(lean_object* v_xs_551_, lean_object* v_range_552_){
_start:
{
lean_object* v_res_553_; 
v_res_553_ = l_instSliceableByteSliceNat__2___lam__0(v_xs_551_, v_range_552_);
lean_dec_ref(v_xs_551_);
return v_res_553_;
}
}
LEAN_EXPORT lean_object* l_instSliceableByteSliceNat__3___lam__0(lean_object* v_xs_556_, lean_object* v_range_557_){
_start:
{
lean_object* v_lower_558_; lean_object* v_upper_559_; lean_object* v___x_560_; lean_object* v___x_561_; lean_object* v___x_562_; lean_object* v___y_564_; lean_object* v___x_569_; uint8_t v___x_570_; 
v_lower_558_ = lean_ctor_get(v_range_557_, 0);
v_upper_559_ = lean_ctor_get(v_range_557_, 1);
v___x_560_ = lean_unsigned_to_nat(0u);
v___x_561_ = l_ByteSlice_size(v_xs_556_);
v___x_562_ = lean_unsigned_to_nat(1u);
v___x_569_ = lean_nat_add(v_lower_558_, v___x_562_);
v___x_570_ = lean_nat_dec_le(v___x_569_, v___x_560_);
if (v___x_570_ == 0)
{
v___y_564_ = v___x_569_;
goto v___jp_563_;
}
else
{
lean_dec(v___x_569_);
v___y_564_ = v___x_560_;
goto v___jp_563_;
}
v___jp_563_:
{
lean_object* v___x_565_; uint8_t v___x_566_; 
v___x_565_ = lean_nat_add(v_upper_559_, v___x_562_);
v___x_566_ = lean_nat_dec_le(v___x_565_, v___x_561_);
if (v___x_566_ == 0)
{
lean_object* v___x_567_; 
lean_dec(v___x_565_);
v___x_567_ = l_ByteSlice_slice(v_xs_556_, v___y_564_, v___x_561_);
return v___x_567_;
}
else
{
lean_object* v___x_568_; 
lean_dec(v___x_561_);
v___x_568_ = l_ByteSlice_slice(v_xs_556_, v___y_564_, v___x_565_);
return v___x_568_;
}
}
}
}
LEAN_EXPORT lean_object* l_instSliceableByteSliceNat__3___lam__0___boxed(lean_object* v_xs_571_, lean_object* v_range_572_){
_start:
{
lean_object* v_res_573_; 
v_res_573_ = l_instSliceableByteSliceNat__3___lam__0(v_xs_571_, v_range_572_);
lean_dec_ref(v_range_572_);
lean_dec_ref(v_xs_571_);
return v_res_573_;
}
}
LEAN_EXPORT lean_object* l_instSliceableByteSliceNat__4___lam__0(lean_object* v_xs_576_, lean_object* v_range_577_){
_start:
{
lean_object* v_lower_578_; lean_object* v_upper_579_; lean_object* v___x_580_; lean_object* v___x_581_; lean_object* v___y_583_; lean_object* v___x_587_; lean_object* v___x_588_; uint8_t v___x_589_; 
v_lower_578_ = lean_ctor_get(v_range_577_, 0);
lean_inc(v_lower_578_);
v_upper_579_ = lean_ctor_get(v_range_577_, 1);
lean_inc(v_upper_579_);
lean_dec_ref(v_range_577_);
v___x_580_ = lean_unsigned_to_nat(0u);
v___x_581_ = l_ByteSlice_size(v_xs_576_);
v___x_587_ = lean_unsigned_to_nat(1u);
v___x_588_ = lean_nat_add(v_lower_578_, v___x_587_);
lean_dec(v_lower_578_);
v___x_589_ = lean_nat_dec_le(v___x_588_, v___x_580_);
if (v___x_589_ == 0)
{
v___y_583_ = v___x_588_;
goto v___jp_582_;
}
else
{
lean_dec(v___x_588_);
v___y_583_ = v___x_580_;
goto v___jp_582_;
}
v___jp_582_:
{
uint8_t v___x_584_; 
v___x_584_ = lean_nat_dec_le(v_upper_579_, v___x_581_);
if (v___x_584_ == 0)
{
lean_object* v___x_585_; 
lean_dec(v_upper_579_);
v___x_585_ = l_ByteSlice_slice(v_xs_576_, v___y_583_, v___x_581_);
return v___x_585_;
}
else
{
lean_object* v___x_586_; 
lean_dec(v___x_581_);
v___x_586_ = l_ByteSlice_slice(v_xs_576_, v___y_583_, v_upper_579_);
return v___x_586_;
}
}
}
}
LEAN_EXPORT lean_object* l_instSliceableByteSliceNat__4___lam__0___boxed(lean_object* v_xs_590_, lean_object* v_range_591_){
_start:
{
lean_object* v_res_592_; 
v_res_592_ = l_instSliceableByteSliceNat__4___lam__0(v_xs_590_, v_range_591_);
lean_dec_ref(v_xs_590_);
return v_res_592_;
}
}
LEAN_EXPORT lean_object* l_instSliceableByteSliceNat__5___lam__0(lean_object* v_xs_595_, lean_object* v_range_596_){
_start:
{
lean_object* v___x_597_; lean_object* v___x_598_; lean_object* v___x_599_; lean_object* v___x_600_; uint8_t v___x_601_; 
v___x_597_ = lean_unsigned_to_nat(0u);
v___x_598_ = l_ByteSlice_size(v_xs_595_);
v___x_599_ = lean_unsigned_to_nat(1u);
v___x_600_ = lean_nat_add(v_range_596_, v___x_599_);
v___x_601_ = lean_nat_dec_le(v___x_600_, v___x_597_);
if (v___x_601_ == 0)
{
lean_object* v___x_602_; 
v___x_602_ = l_ByteSlice_slice(v_xs_595_, v___x_600_, v___x_598_);
return v___x_602_;
}
else
{
lean_object* v___x_603_; 
lean_dec(v___x_600_);
v___x_603_ = l_ByteSlice_slice(v_xs_595_, v___x_597_, v___x_598_);
return v___x_603_;
}
}
}
LEAN_EXPORT lean_object* l_instSliceableByteSliceNat__5___lam__0___boxed(lean_object* v_xs_604_, lean_object* v_range_605_){
_start:
{
lean_object* v_res_606_; 
v_res_606_ = l_instSliceableByteSliceNat__5___lam__0(v_xs_604_, v_range_605_);
lean_dec(v_range_605_);
lean_dec_ref(v_xs_604_);
return v_res_606_;
}
}
LEAN_EXPORT lean_object* l_instSliceableByteSliceNat__6___lam__0(lean_object* v_xs_609_, lean_object* v_range_610_){
_start:
{
lean_object* v___x_611_; lean_object* v___x_612_; lean_object* v___x_613_; lean_object* v___x_614_; uint8_t v___x_615_; 
v___x_611_ = lean_unsigned_to_nat(0u);
v___x_612_ = l_ByteSlice_size(v_xs_609_);
v___x_613_ = lean_unsigned_to_nat(1u);
v___x_614_ = lean_nat_add(v_range_610_, v___x_613_);
v___x_615_ = lean_nat_dec_le(v___x_614_, v___x_612_);
if (v___x_615_ == 0)
{
lean_object* v___x_616_; 
lean_dec(v___x_614_);
v___x_616_ = l_ByteSlice_slice(v_xs_609_, v___x_611_, v___x_612_);
return v___x_616_;
}
else
{
lean_object* v___x_617_; 
lean_dec(v___x_612_);
v___x_617_ = l_ByteSlice_slice(v_xs_609_, v___x_611_, v___x_614_);
return v___x_617_;
}
}
}
LEAN_EXPORT lean_object* l_instSliceableByteSliceNat__6___lam__0___boxed(lean_object* v_xs_618_, lean_object* v_range_619_){
_start:
{
lean_object* v_res_620_; 
v_res_620_ = l_instSliceableByteSliceNat__6___lam__0(v_xs_618_, v_range_619_);
lean_dec(v_range_619_);
lean_dec_ref(v_xs_618_);
return v_res_620_;
}
}
LEAN_EXPORT lean_object* l_instSliceableByteSliceNat__7___lam__0(lean_object* v_xs_623_, lean_object* v_range_624_){
_start:
{
lean_object* v___x_625_; lean_object* v___x_626_; uint8_t v___x_627_; 
v___x_625_ = lean_unsigned_to_nat(0u);
v___x_626_ = l_ByteSlice_size(v_xs_623_);
v___x_627_ = lean_nat_dec_le(v_range_624_, v___x_626_);
if (v___x_627_ == 0)
{
lean_object* v___x_628_; 
lean_dec(v_range_624_);
v___x_628_ = l_ByteSlice_slice(v_xs_623_, v___x_625_, v___x_626_);
return v___x_628_;
}
else
{
lean_object* v___x_629_; 
lean_dec(v___x_626_);
v___x_629_ = l_ByteSlice_slice(v_xs_623_, v___x_625_, v_range_624_);
return v___x_629_;
}
}
}
LEAN_EXPORT lean_object* l_instSliceableByteSliceNat__7___lam__0___boxed(lean_object* v_xs_630_, lean_object* v_range_631_){
_start:
{
lean_object* v_res_632_; 
v_res_632_ = l_instSliceableByteSliceNat__7___lam__0(v_xs_630_, v_range_631_);
lean_dec_ref(v_xs_630_);
return v_res_632_;
}
}
LEAN_EXPORT lean_object* l_instSliceableByteSliceNat__8___lam__0(lean_object* v_xs_635_, lean_object* v_x_636_){
_start:
{
lean_object* v___x_637_; lean_object* v___x_638_; lean_object* v___x_639_; 
v___x_637_ = lean_unsigned_to_nat(0u);
v___x_638_ = l_ByteSlice_size(v_xs_635_);
v___x_639_ = l_ByteSlice_slice(v_xs_635_, v___x_637_, v___x_638_);
return v___x_639_;
}
}
LEAN_EXPORT lean_object* l_instSliceableByteSliceNat__8___lam__0___boxed(lean_object* v_xs_640_, lean_object* v_x_641_){
_start:
{
lean_object* v_res_642_; 
v_res_642_ = l_instSliceableByteSliceNat__8___lam__0(v_xs_640_, v_x_641_);
lean_dec_ref(v_xs_640_);
return v_res_642_;
}
}
lean_object* runtime_initialize_Init_Data_ByteArray_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Slice_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Slice_Notation(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Range_Polymorphic_Nat(uint8_t builtin);
lean_object* runtime_initialize_Init_Omega(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Data_ByteSlice(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Data_ByteArray_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Slice_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Slice_Notation(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Range_Polymorphic_Nat(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Data_ByteSlice(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Data_ByteArray_Basic(uint8_t builtin);
lean_object* initialize_Init_Data_Slice_Basic(uint8_t builtin);
lean_object* initialize_Init_Data_Slice_Notation(uint8_t builtin);
lean_object* initialize_Init_Data_Range_Polymorphic_Nat(uint8_t builtin);
lean_object* initialize_Init_Omega(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Data_ByteSlice(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Data_ByteArray_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Slice_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Slice_Notation(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Range_Polymorphic_Nat(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Data_ByteSlice(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Data_ByteSlice(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Data_ByteSlice(builtin);
}
#ifdef __cplusplus
}
#endif
