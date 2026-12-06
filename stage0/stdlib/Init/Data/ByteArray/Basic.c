// Lean compiler output
// Module: Init.Data.ByteArray.Basic
// Imports: import all Init.Data.UInt.BasicAux public import Init.Data.Array.DecidableEq public import Init.Data.List.Attach import Init.Data.Array.Bootstrap import Init.Data.Array.Lemmas import Init.Omega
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
lean_object* lean_byte_array_size(lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_usize_to_nat(size_t);
lean_object* l_List_reverse___redArg(lean_object*);
uint8_t lean_is_scalar(lean_object*);
size_t lean_usize_of_nat(lean_object*);
extern lean_object* l_ByteArray_empty;
lean_object* l_Lean_mkAtom(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_sarray_dec_eq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_ByteArray_instBEq___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_ByteArray_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_ByteArray_instBEq___closed__0 = (const lean_object*)&l_ByteArray_instBEq___closed__0_value;
LEAN_EXPORT const lean_object* l_ByteArray_instBEq = (const lean_object*)&l_ByteArray_instBEq___closed__0_value;
uint8_t lean_sarray_dec_eq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_decEq___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_ByteArray_instDecidableEq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_instDecidableEq___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_instInhabited;
LEAN_EXPORT lean_object* l_ByteArray_instEmptyCollection;
size_t lean_sarray_size(lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_usize___boxed(lean_object*);
static const lean_string_object l_ByteArray_uget___auto__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_ByteArray_uget___auto__1___closed__0 = (const lean_object*)&l_ByteArray_uget___auto__1___closed__0_value;
static const lean_string_object l_ByteArray_uget___auto__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l_ByteArray_uget___auto__1___closed__1 = (const lean_object*)&l_ByteArray_uget___auto__1___closed__1_value;
static const lean_string_object l_ByteArray_uget___auto__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Tactic"};
static const lean_object* l_ByteArray_uget___auto__1___closed__2 = (const lean_object*)&l_ByteArray_uget___auto__1___closed__2_value;
static const lean_string_object l_ByteArray_uget___auto__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "tacticSeq"};
static const lean_object* l_ByteArray_uget___auto__1___closed__3 = (const lean_object*)&l_ByteArray_uget___auto__1___closed__3_value;
static const lean_ctor_object l_ByteArray_uget___auto__1___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_ByteArray_uget___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_ByteArray_uget___auto__1___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_ByteArray_uget___auto__1___closed__4_value_aux_0),((lean_object*)&l_ByteArray_uget___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_ByteArray_uget___auto__1___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_ByteArray_uget___auto__1___closed__4_value_aux_1),((lean_object*)&l_ByteArray_uget___auto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_ByteArray_uget___auto__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_ByteArray_uget___auto__1___closed__4_value_aux_2),((lean_object*)&l_ByteArray_uget___auto__1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(212, 140, 85, 215, 241, 69, 7, 118)}};
static const lean_object* l_ByteArray_uget___auto__1___closed__4 = (const lean_object*)&l_ByteArray_uget___auto__1___closed__4_value;
static const lean_array_object l_ByteArray_uget___auto__1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_ByteArray_uget___auto__1___closed__5 = (const lean_object*)&l_ByteArray_uget___auto__1___closed__5_value;
static const lean_string_object l_ByteArray_uget___auto__1___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "tacticSeq1Indented"};
static const lean_object* l_ByteArray_uget___auto__1___closed__6 = (const lean_object*)&l_ByteArray_uget___auto__1___closed__6_value;
static const lean_ctor_object l_ByteArray_uget___auto__1___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_ByteArray_uget___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_ByteArray_uget___auto__1___closed__7_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_ByteArray_uget___auto__1___closed__7_value_aux_0),((lean_object*)&l_ByteArray_uget___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_ByteArray_uget___auto__1___closed__7_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_ByteArray_uget___auto__1___closed__7_value_aux_1),((lean_object*)&l_ByteArray_uget___auto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_ByteArray_uget___auto__1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_ByteArray_uget___auto__1___closed__7_value_aux_2),((lean_object*)&l_ByteArray_uget___auto__1___closed__6_value),LEAN_SCALAR_PTR_LITERAL(223, 90, 160, 238, 133, 180, 23, 239)}};
static const lean_object* l_ByteArray_uget___auto__1___closed__7 = (const lean_object*)&l_ByteArray_uget___auto__1___closed__7_value;
static const lean_string_object l_ByteArray_uget___auto__1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* l_ByteArray_uget___auto__1___closed__8 = (const lean_object*)&l_ByteArray_uget___auto__1___closed__8_value;
static const lean_ctor_object l_ByteArray_uget___auto__1___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_ByteArray_uget___auto__1___closed__8_value),LEAN_SCALAR_PTR_LITERAL(24, 58, 49, 223, 146, 207, 197, 136)}};
static const lean_object* l_ByteArray_uget___auto__1___closed__9 = (const lean_object*)&l_ByteArray_uget___auto__1___closed__9_value;
static const lean_string_object l_ByteArray_uget___auto__1___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "tacticGet_elem_tactic"};
static const lean_object* l_ByteArray_uget___auto__1___closed__10 = (const lean_object*)&l_ByteArray_uget___auto__1___closed__10_value;
static const lean_ctor_object l_ByteArray_uget___auto__1___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_ByteArray_uget___auto__1___closed__10_value),LEAN_SCALAR_PTR_LITERAL(141, 31, 109, 153, 11, 229, 201, 51)}};
static const lean_object* l_ByteArray_uget___auto__1___closed__11 = (const lean_object*)&l_ByteArray_uget___auto__1___closed__11_value;
static const lean_string_object l_ByteArray_uget___auto__1___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "get_elem_tactic"};
static const lean_object* l_ByteArray_uget___auto__1___closed__12 = (const lean_object*)&l_ByteArray_uget___auto__1___closed__12_value;
static lean_once_cell_t l_ByteArray_uget___auto__1___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_ByteArray_uget___auto__1___closed__13;
static lean_once_cell_t l_ByteArray_uget___auto__1___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_ByteArray_uget___auto__1___closed__14;
static lean_once_cell_t l_ByteArray_uget___auto__1___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_ByteArray_uget___auto__1___closed__15;
static lean_once_cell_t l_ByteArray_uget___auto__1___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_ByteArray_uget___auto__1___closed__16;
static lean_once_cell_t l_ByteArray_uget___auto__1___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_ByteArray_uget___auto__1___closed__17;
static lean_once_cell_t l_ByteArray_uget___auto__1___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_ByteArray_uget___auto__1___closed__18;
static lean_once_cell_t l_ByteArray_uget___auto__1___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_ByteArray_uget___auto__1___closed__19;
static lean_once_cell_t l_ByteArray_uget___auto__1___closed__20_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_ByteArray_uget___auto__1___closed__20;
static lean_once_cell_t l_ByteArray_uget___auto__1___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_ByteArray_uget___auto__1___closed__21;
LEAN_EXPORT lean_object* l_ByteArray_uget___auto__1;
uint8_t lean_byte_array_uget(lean_object*, size_t);
LEAN_EXPORT lean_object* l_ByteArray_uget___boxed(lean_object*, lean_object*, lean_object*);
uint8_t lean_byte_array_get(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_get_x21___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_get___auto__1;
uint8_t lean_byte_array_fget(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_get___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_ByteArray_instGetElemNatUInt8LtSize___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_instGetElemNatUInt8LtSize___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_ByteArray_instGetElemNatUInt8LtSize___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_ByteArray_instGetElemNatUInt8LtSize___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_ByteArray_instGetElemNatUInt8LtSize___closed__0 = (const lean_object*)&l_ByteArray_instGetElemNatUInt8LtSize___closed__0_value;
LEAN_EXPORT const lean_object* l_ByteArray_instGetElemNatUInt8LtSize = (const lean_object*)&l_ByteArray_instGetElemNatUInt8LtSize___closed__0_value;
LEAN_EXPORT uint8_t l_ByteArray_instGetElemUSizeUInt8LtNatValToFinSize___lam__0(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_instGetElemUSizeUInt8LtNatValToFinSize___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_ByteArray_instGetElemUSizeUInt8LtNatValToFinSize___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_ByteArray_instGetElemUSizeUInt8LtNatValToFinSize___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_ByteArray_instGetElemUSizeUInt8LtNatValToFinSize___closed__0 = (const lean_object*)&l_ByteArray_instGetElemUSizeUInt8LtNatValToFinSize___closed__0_value;
LEAN_EXPORT const lean_object* l_ByteArray_instGetElemUSizeUInt8LtNatValToFinSize = (const lean_object*)&l_ByteArray_instGetElemUSizeUInt8LtNatValToFinSize___closed__0_value;
lean_object* lean_byte_array_set(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_ByteArray_set_x21___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_set___auto__1;
lean_object* lean_byte_array_fset(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_ByteArray_set___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_uset___auto__1;
lean_object* lean_byte_array_uset(lean_object*, size_t, uint8_t);
LEAN_EXPORT lean_object* l_ByteArray_uset___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_sarray_mark_linear(lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_markLinear___boxed(lean_object*);
lean_object* lean_sarray_propagate_mark(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_propagateMark___boxed(lean_object*, lean_object*);
uint64_t lean_byte_array_hash(lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_hash___boxed(lean_object*);
static const lean_closure_object l_ByteArray_instHashable___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_ByteArray_hash___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_ByteArray_instHashable___closed__0 = (const lean_object*)&l_ByteArray_instHashable___closed__0_value;
LEAN_EXPORT const lean_object* l_ByteArray_instHashable = (const lean_object*)&l_ByteArray_instHashable___closed__0_value;
LEAN_EXPORT uint8_t l_ByteArray_isEmpty(lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_isEmpty___boxed(lean_object*);
lean_object* lean_byte_array_copy_slice(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_ByteArray_copySlice___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_extract(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_extract___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_fastAppend(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_fastAppend___boxed(lean_object*, lean_object*);
static const lean_closure_object l_ByteArray_instAppend___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_ByteArray_fastAppend___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_ByteArray_instAppend___closed__0 = (const lean_object*)&l_ByteArray_instAppend___closed__0_value;
LEAN_EXPORT const lean_object* l_ByteArray_instAppend = (const lean_object*)&l_ByteArray_instAppend___closed__0_value;
LEAN_EXPORT lean_object* l_ByteArray_toList_loop___usize(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_toList_loop(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_toList_loop___cold(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_toList_loop___cold___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_toList_loop___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_toList_loop___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_toList(lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_toList___boxed(lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_findFinIdx_x3f_loop___usize(lean_object*, lean_object*, size_t);
LEAN_EXPORT lean_object* l_ByteArray_findFinIdx_x3f_loop(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_findFinIdx_x3f_loop___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_findFinIdx_x3f_loop___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_findFinIdx_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_findFinIdx_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_findIdx_x3f_loop___usize(lean_object*, lean_object*, size_t);
LEAN_EXPORT lean_object* l_ByteArray_findIdx_x3f_loop(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_findIdx_x3f_loop___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_findIdx_x3f_loop___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_findIdx_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_findIdx_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_forInUnsafe_loop___flat___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_forInUnsafe_loop___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_forInUnsafe_loop___flat___redArg___lam__0(lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_forInUnsafe_loop___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_forInUnsafe_loop___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_forInUnsafe_loop___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_forInUnsafe_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_forInUnsafe_loop___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_forInUnsafe___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_forInUnsafe(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_forIn_loop___flat___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_forIn_loop___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_forIn_loop___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_forIn_loop___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_forIn_loop___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_forIn_loop___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_forIn_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_forIn_loop___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_instForInUInt8OfMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_instForInUInt8OfMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_instForInUInt8OfMonad(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___flat___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___flat___redArg___lam__0(size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_foldlM_loop___flat___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_foldlM_loop___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_foldlM_loop___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_foldlM_loop___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_foldlM_loop___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_foldlM_loop___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_foldlM_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_foldlM_loop___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_foldl___redArg___lam__0(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_ByteArray_foldl___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_ByteArray_foldl___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_ByteArray_foldl___redArg___closed__0 = (const lean_object*)&l_ByteArray_foldl___redArg___closed__0_value;
static const lean_closure_object l_ByteArray_foldl___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_ByteArray_foldl___redArg___closed__1 = (const lean_object*)&l_ByteArray_foldl___redArg___closed__1_value;
static const lean_ctor_object l_ByteArray_foldl___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_ByteArray_foldl___redArg___closed__0_value),((lean_object*)&l_ByteArray_foldl___redArg___closed__1_value)}};
static const lean_object* l_ByteArray_foldl___redArg___closed__2 = (const lean_object*)&l_ByteArray_foldl___redArg___closed__2_value;
static const lean_closure_object l_ByteArray_foldl___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_ByteArray_foldl___redArg___closed__3 = (const lean_object*)&l_ByteArray_foldl___redArg___closed__3_value;
static const lean_closure_object l_ByteArray_foldl___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_ByteArray_foldl___redArg___closed__4 = (const lean_object*)&l_ByteArray_foldl___redArg___closed__4_value;
static const lean_closure_object l_ByteArray_foldl___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_ByteArray_foldl___redArg___closed__5 = (const lean_object*)&l_ByteArray_foldl___redArg___closed__5_value;
static const lean_closure_object l_ByteArray_foldl___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_ByteArray_foldl___redArg___closed__6 = (const lean_object*)&l_ByteArray_foldl___redArg___closed__6_value;
static const lean_closure_object l_ByteArray_foldl___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_ByteArray_foldl___redArg___closed__7 = (const lean_object*)&l_ByteArray_foldl___redArg___closed__7_value;
LEAN_EXPORT lean_object* l_ByteArray_foldl___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_foldl___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_foldl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_foldl___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_ByteArray_instInhabitedIterator_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_ByteArray_instInhabitedIterator_default___closed__0;
LEAN_EXPORT lean_object* l_ByteArray_instInhabitedIterator_default;
LEAN_EXPORT lean_object* l_ByteArray_instInhabitedIterator;
LEAN_EXPORT lean_object* l_ByteArray_mkIterator(lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_iter(lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_instSizeOfIterator___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_instSizeOfIterator___lam__0___boxed(lean_object*);
static const lean_closure_object l_ByteArray_instSizeOfIterator___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_ByteArray_instSizeOfIterator___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_ByteArray_instSizeOfIterator___closed__0 = (const lean_object*)&l_ByteArray_instSizeOfIterator___closed__0_value;
LEAN_EXPORT const lean_object* l_ByteArray_instSizeOfIterator = (const lean_object*)&l_ByteArray_instSizeOfIterator___closed__0_value;
LEAN_EXPORT lean_object* l_ByteArray_Iterator_remainingBytes(lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_Iterator_remainingBytes___boxed(lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_Iterator_pos(lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_Iterator_pos___boxed(lean_object*);
LEAN_EXPORT uint8_t l_ByteArray_Iterator_atEnd(lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_Iterator_atEnd___boxed(lean_object*);
LEAN_EXPORT uint8_t l_ByteArray_Iterator_curr(lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_Iterator_curr___boxed(lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_Iterator_next(lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_Iterator_prev(lean_object*);
LEAN_EXPORT uint8_t l_ByteArray_Iterator_hasNext(lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_Iterator_hasNext___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_ByteArray_Basic_0__ByteArray_Iterator_remainingBytes_match__1_splitter___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_ByteArray_Basic_0__ByteArray_Iterator_remainingBytes_match__1_splitter(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_ByteArray_Iterator_curr_x27___redArg(lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_Iterator_curr_x27___redArg___boxed(lean_object*);
LEAN_EXPORT uint8_t l_ByteArray_Iterator_curr_x27(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_Iterator_curr_x27___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_Iterator_next_x27___redArg(lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_Iterator_next_x27(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_ByteArray_Iterator_hasPrev(lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_Iterator_hasPrev___boxed(lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_Iterator_toEnd(lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_Iterator_forward(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_Iterator_forward___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_Iterator_nextn(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_Iterator_nextn___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_Iterator_prevn(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_Iterator_prevn___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_beq___boxed(lean_object* v_lhs_3_, lean_object* v_rhs_4_){
_start:
{
uint8_t v_res_5_; lean_object* v_r_6_; 
v_res_5_ = lean_sarray_dec_eq(v_lhs_3_, v_rhs_4_);
lean_dec_ref(v_rhs_4_);
lean_dec_ref(v_lhs_3_);
v_r_6_ = lean_box(v_res_5_);
return v_r_6_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_decEq___boxed(lean_object* v_lhs_11_, lean_object* v_rhs_12_){
_start:
{
uint8_t v_res_13_; lean_object* v_r_14_; 
v_res_13_ = lean_sarray_dec_eq(v_lhs_11_, v_rhs_12_);
lean_dec_ref(v_rhs_12_);
lean_dec_ref(v_lhs_11_);
v_r_14_ = lean_box(v_res_13_);
return v_r_14_;
}
}
LEAN_EXPORT uint8_t l_ByteArray_instDecidableEq(lean_object* v_lhs_15_, lean_object* v_rhs_16_){
_start:
{
uint8_t v___x_17_; 
v___x_17_ = lean_sarray_dec_eq(v_lhs_15_, v_rhs_16_);
return v___x_17_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_instDecidableEq___boxed(lean_object* v_lhs_18_, lean_object* v_rhs_19_){
_start:
{
uint8_t v_res_20_; lean_object* v_r_21_; 
v_res_20_ = l_ByteArray_instDecidableEq(v_lhs_18_, v_rhs_19_);
lean_dec_ref(v_rhs_19_);
lean_dec_ref(v_lhs_18_);
v_r_21_ = lean_box(v_res_20_);
return v_r_21_;
}
}
static lean_object* _init_l_ByteArray_instInhabited(void){
_start:
{
lean_object* v___x_22_; 
v___x_22_ = l_ByteArray_empty;
return v___x_22_;
}
}
static lean_object* _init_l_ByteArray_instEmptyCollection(void){
_start:
{
lean_object* v___x_23_; 
v___x_23_ = l_ByteArray_empty;
return v___x_23_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_usize___boxed(lean_object* v_a_25_){
_start:
{
size_t v_res_26_; lean_object* v_r_27_; 
v_res_26_ = lean_sarray_size(v_a_25_);
lean_dec_ref(v_a_25_);
v_r_27_ = lean_box_usize(v_res_26_);
return v_r_27_;
}
}
static lean_object* _init_l_ByteArray_uget___auto__1___closed__13(void){
_start:
{
lean_object* v___x_52_; lean_object* v___x_53_; 
v___x_52_ = ((lean_object*)(l_ByteArray_uget___auto__1___closed__12));
v___x_53_ = l_Lean_mkAtom(v___x_52_);
return v___x_53_;
}
}
static lean_object* _init_l_ByteArray_uget___auto__1___closed__14(void){
_start:
{
lean_object* v___x_54_; lean_object* v___x_55_; lean_object* v___x_56_; 
v___x_54_ = lean_obj_once(&l_ByteArray_uget___auto__1___closed__13, &l_ByteArray_uget___auto__1___closed__13_once, _init_l_ByteArray_uget___auto__1___closed__13);
v___x_55_ = ((lean_object*)(l_ByteArray_uget___auto__1___closed__5));
v___x_56_ = lean_array_push(v___x_55_, v___x_54_);
return v___x_56_;
}
}
static lean_object* _init_l_ByteArray_uget___auto__1___closed__15(void){
_start:
{
lean_object* v___x_57_; lean_object* v___x_58_; lean_object* v___x_59_; lean_object* v___x_60_; 
v___x_57_ = lean_obj_once(&l_ByteArray_uget___auto__1___closed__14, &l_ByteArray_uget___auto__1___closed__14_once, _init_l_ByteArray_uget___auto__1___closed__14);
v___x_58_ = ((lean_object*)(l_ByteArray_uget___auto__1___closed__11));
v___x_59_ = lean_box(2);
v___x_60_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_60_, 0, v___x_59_);
lean_ctor_set(v___x_60_, 1, v___x_58_);
lean_ctor_set(v___x_60_, 2, v___x_57_);
return v___x_60_;
}
}
static lean_object* _init_l_ByteArray_uget___auto__1___closed__16(void){
_start:
{
lean_object* v___x_61_; lean_object* v___x_62_; lean_object* v___x_63_; 
v___x_61_ = lean_obj_once(&l_ByteArray_uget___auto__1___closed__15, &l_ByteArray_uget___auto__1___closed__15_once, _init_l_ByteArray_uget___auto__1___closed__15);
v___x_62_ = ((lean_object*)(l_ByteArray_uget___auto__1___closed__5));
v___x_63_ = lean_array_push(v___x_62_, v___x_61_);
return v___x_63_;
}
}
static lean_object* _init_l_ByteArray_uget___auto__1___closed__17(void){
_start:
{
lean_object* v___x_64_; lean_object* v___x_65_; lean_object* v___x_66_; lean_object* v___x_67_; 
v___x_64_ = lean_obj_once(&l_ByteArray_uget___auto__1___closed__16, &l_ByteArray_uget___auto__1___closed__16_once, _init_l_ByteArray_uget___auto__1___closed__16);
v___x_65_ = ((lean_object*)(l_ByteArray_uget___auto__1___closed__9));
v___x_66_ = lean_box(2);
v___x_67_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_67_, 0, v___x_66_);
lean_ctor_set(v___x_67_, 1, v___x_65_);
lean_ctor_set(v___x_67_, 2, v___x_64_);
return v___x_67_;
}
}
static lean_object* _init_l_ByteArray_uget___auto__1___closed__18(void){
_start:
{
lean_object* v___x_68_; lean_object* v___x_69_; lean_object* v___x_70_; 
v___x_68_ = lean_obj_once(&l_ByteArray_uget___auto__1___closed__17, &l_ByteArray_uget___auto__1___closed__17_once, _init_l_ByteArray_uget___auto__1___closed__17);
v___x_69_ = ((lean_object*)(l_ByteArray_uget___auto__1___closed__5));
v___x_70_ = lean_array_push(v___x_69_, v___x_68_);
return v___x_70_;
}
}
static lean_object* _init_l_ByteArray_uget___auto__1___closed__19(void){
_start:
{
lean_object* v___x_71_; lean_object* v___x_72_; lean_object* v___x_73_; lean_object* v___x_74_; 
v___x_71_ = lean_obj_once(&l_ByteArray_uget___auto__1___closed__18, &l_ByteArray_uget___auto__1___closed__18_once, _init_l_ByteArray_uget___auto__1___closed__18);
v___x_72_ = ((lean_object*)(l_ByteArray_uget___auto__1___closed__7));
v___x_73_ = lean_box(2);
v___x_74_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_74_, 0, v___x_73_);
lean_ctor_set(v___x_74_, 1, v___x_72_);
lean_ctor_set(v___x_74_, 2, v___x_71_);
return v___x_74_;
}
}
static lean_object* _init_l_ByteArray_uget___auto__1___closed__20(void){
_start:
{
lean_object* v___x_75_; lean_object* v___x_76_; lean_object* v___x_77_; 
v___x_75_ = lean_obj_once(&l_ByteArray_uget___auto__1___closed__19, &l_ByteArray_uget___auto__1___closed__19_once, _init_l_ByteArray_uget___auto__1___closed__19);
v___x_76_ = ((lean_object*)(l_ByteArray_uget___auto__1___closed__5));
v___x_77_ = lean_array_push(v___x_76_, v___x_75_);
return v___x_77_;
}
}
static lean_object* _init_l_ByteArray_uget___auto__1___closed__21(void){
_start:
{
lean_object* v___x_78_; lean_object* v___x_79_; lean_object* v___x_80_; lean_object* v___x_81_; 
v___x_78_ = lean_obj_once(&l_ByteArray_uget___auto__1___closed__20, &l_ByteArray_uget___auto__1___closed__20_once, _init_l_ByteArray_uget___auto__1___closed__20);
v___x_79_ = ((lean_object*)(l_ByteArray_uget___auto__1___closed__4));
v___x_80_ = lean_box(2);
v___x_81_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_81_, 0, v___x_80_);
lean_ctor_set(v___x_81_, 1, v___x_79_);
lean_ctor_set(v___x_81_, 2, v___x_78_);
return v___x_81_;
}
}
static lean_object* _init_l_ByteArray_uget___auto__1(void){
_start:
{
lean_object* v___x_82_; 
v___x_82_ = lean_obj_once(&l_ByteArray_uget___auto__1___closed__21, &l_ByteArray_uget___auto__1___closed__21_once, _init_l_ByteArray_uget___auto__1___closed__21);
return v___x_82_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_uget___boxed(lean_object* v_a_86_, lean_object* v_i_87_, lean_object* v_h_88_){
_start:
{
size_t v_i_boxed_89_; uint8_t v_res_90_; lean_object* v_r_91_; 
v_i_boxed_89_ = lean_unbox_usize(v_i_87_);
lean_dec(v_i_87_);
v_res_90_ = lean_byte_array_uget(v_a_86_, v_i_boxed_89_);
lean_dec_ref(v_a_86_);
v_r_91_ = lean_box(v_res_90_);
return v_r_91_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_get_x21___boxed(lean_object* v_a_00___x40___internal___hyg_94_, lean_object* v_a_00___x40___internal___hyg_95_){
_start:
{
uint8_t v_res_96_; lean_object* v_r_97_; 
v_res_96_ = lean_byte_array_get(v_a_00___x40___internal___hyg_94_, v_a_00___x40___internal___hyg_95_);
lean_dec(v_a_00___x40___internal___hyg_95_);
lean_dec_ref(v_a_00___x40___internal___hyg_94_);
v_r_97_ = lean_box(v_res_96_);
return v_r_97_;
}
}
static lean_object* _init_l_ByteArray_get___auto__1(void){
_start:
{
lean_object* v___x_98_; 
v___x_98_ = lean_obj_once(&l_ByteArray_uget___auto__1___closed__21, &l_ByteArray_uget___auto__1___closed__21_once, _init_l_ByteArray_uget___auto__1___closed__21);
return v___x_98_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_get___boxed(lean_object* v_a_102_, lean_object* v_i_103_, lean_object* v_h_104_){
_start:
{
uint8_t v_res_105_; lean_object* v_r_106_; 
v_res_105_ = lean_byte_array_fget(v_a_102_, v_i_103_);
lean_dec(v_i_103_);
lean_dec_ref(v_a_102_);
v_r_106_ = lean_box(v_res_105_);
return v_r_106_;
}
}
LEAN_EXPORT uint8_t l_ByteArray_instGetElemNatUInt8LtSize___lam__0(lean_object* v_xs_107_, lean_object* v_i_108_, lean_object* v_h_109_){
_start:
{
uint8_t v___x_110_; 
v___x_110_ = lean_byte_array_fget(v_xs_107_, v_i_108_);
return v___x_110_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_instGetElemNatUInt8LtSize___lam__0___boxed(lean_object* v_xs_111_, lean_object* v_i_112_, lean_object* v_h_113_){
_start:
{
uint8_t v_res_114_; lean_object* v_r_115_; 
v_res_114_ = l_ByteArray_instGetElemNatUInt8LtSize___lam__0(v_xs_111_, v_i_112_, v_h_113_);
lean_dec(v_i_112_);
lean_dec_ref(v_xs_111_);
v_r_115_ = lean_box(v_res_114_);
return v_r_115_;
}
}
LEAN_EXPORT uint8_t l_ByteArray_instGetElemUSizeUInt8LtNatValToFinSize___lam__0(lean_object* v_xs_118_, size_t v_i_119_, lean_object* v_h_120_){
_start:
{
uint8_t v___x_121_; 
v___x_121_ = lean_byte_array_uget(v_xs_118_, v_i_119_);
return v___x_121_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_instGetElemUSizeUInt8LtNatValToFinSize___lam__0___boxed(lean_object* v_xs_122_, lean_object* v_i_123_, lean_object* v_h_124_){
_start:
{
size_t v_i_boxed_125_; uint8_t v_res_126_; lean_object* v_r_127_; 
v_i_boxed_125_ = lean_unbox_usize(v_i_123_);
lean_dec(v_i_123_);
v_res_126_ = l_ByteArray_instGetElemUSizeUInt8LtNatValToFinSize___lam__0(v_xs_122_, v_i_boxed_125_, v_h_124_);
lean_dec_ref(v_xs_122_);
v_r_127_ = lean_box(v_res_126_);
return v_r_127_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_set_x21___boxed(lean_object* v_a_00___x40___internal___hyg_133_, lean_object* v_a_00___x40___internal___hyg_134_, lean_object* v_a_00___x40___internal___hyg_135_){
_start:
{
uint8_t v_a_00___x40___internal___hyg_3__boxed_136_; lean_object* v_res_137_; 
v_a_00___x40___internal___hyg_3__boxed_136_ = lean_unbox(v_a_00___x40___internal___hyg_135_);
v_res_137_ = lean_byte_array_set(v_a_00___x40___internal___hyg_133_, v_a_00___x40___internal___hyg_134_, v_a_00___x40___internal___hyg_3__boxed_136_);
lean_dec(v_a_00___x40___internal___hyg_134_);
return v_res_137_;
}
}
static lean_object* _init_l_ByteArray_set___auto__1(void){
_start:
{
lean_object* v___x_138_; 
v___x_138_ = lean_obj_once(&l_ByteArray_uget___auto__1___closed__21, &l_ByteArray_uget___auto__1___closed__21_once, _init_l_ByteArray_uget___auto__1___closed__21);
return v___x_138_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_set___boxed(lean_object* v_a_143_, lean_object* v_i_144_, lean_object* v_a_00___x40___internal___hyg_145_, lean_object* v_h_146_){
_start:
{
uint8_t v_a_00___x40___internal___hyg_1__boxed_147_; lean_object* v_res_148_; 
v_a_00___x40___internal___hyg_1__boxed_147_ = lean_unbox(v_a_00___x40___internal___hyg_145_);
v_res_148_ = lean_byte_array_fset(v_a_143_, v_i_144_, v_a_00___x40___internal___hyg_1__boxed_147_);
lean_dec(v_i_144_);
return v_res_148_;
}
}
static lean_object* _init_l_ByteArray_uset___auto__1(void){
_start:
{
lean_object* v___x_149_; 
v___x_149_ = lean_obj_once(&l_ByteArray_uget___auto__1___closed__21, &l_ByteArray_uget___auto__1___closed__21_once, _init_l_ByteArray_uget___auto__1___closed__21);
return v___x_149_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_uset___boxed(lean_object* v_a_154_, lean_object* v_i_155_, lean_object* v_a_00___x40___internal___hyg_156_, lean_object* v_h_157_){
_start:
{
size_t v_i_boxed_158_; uint8_t v_a_00___x40___internal___hyg_1__boxed_159_; lean_object* v_res_160_; 
v_i_boxed_158_ = lean_unbox_usize(v_i_155_);
lean_dec(v_i_155_);
v_a_00___x40___internal___hyg_1__boxed_159_ = lean_unbox(v_a_00___x40___internal___hyg_156_);
v_res_160_ = lean_byte_array_uset(v_a_154_, v_i_boxed_158_, v_a_00___x40___internal___hyg_1__boxed_159_);
return v_res_160_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_markLinear___boxed(lean_object* v_a_162_){
_start:
{
lean_object* v_res_163_; 
v_res_163_ = lean_sarray_mark_linear(v_a_162_);
return v_res_163_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_propagateMark___boxed(lean_object* v_a_166_, lean_object* v_b_167_){
_start:
{
lean_object* v_res_168_; 
v_res_168_ = lean_sarray_propagate_mark(v_a_166_, v_b_167_);
lean_dec_ref(v_a_166_);
return v_res_168_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_hash___boxed(lean_object* v_a_170_){
_start:
{
uint64_t v_res_171_; lean_object* v_r_172_; 
v_res_171_ = lean_byte_array_hash(v_a_170_);
lean_dec_ref(v_a_170_);
v_r_172_ = lean_box_uint64(v_res_171_);
return v_r_172_;
}
}
LEAN_EXPORT uint8_t l_ByteArray_isEmpty(lean_object* v_s_175_){
_start:
{
lean_object* v___x_176_; lean_object* v___x_177_; uint8_t v___x_178_; 
v___x_176_ = lean_byte_array_size(v_s_175_);
v___x_177_ = lean_unsigned_to_nat(0u);
v___x_178_ = lean_nat_dec_eq(v___x_176_, v___x_177_);
return v___x_178_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_isEmpty___boxed(lean_object* v_s_179_){
_start:
{
uint8_t v_res_180_; lean_object* v_r_181_; 
v_res_180_ = l_ByteArray_isEmpty(v_s_179_);
lean_dec_ref(v_s_179_);
v_r_181_ = lean_box(v_res_180_);
return v_r_181_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_copySlice___boxed(lean_object* v_src_188_, lean_object* v_srcOff_189_, lean_object* v_dest_190_, lean_object* v_destOff_191_, lean_object* v_len_192_, lean_object* v_exact_193_){
_start:
{
uint8_t v_exact_boxed_194_; lean_object* v_res_195_; 
v_exact_boxed_194_ = lean_unbox(v_exact_193_);
v_res_195_ = lean_byte_array_copy_slice(v_src_188_, v_srcOff_189_, v_dest_190_, v_destOff_191_, v_len_192_, v_exact_boxed_194_);
lean_dec_ref(v_src_188_);
return v_res_195_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_extract(lean_object* v_a_196_, lean_object* v_b_197_, lean_object* v_e_198_){
_start:
{
lean_object* v___x_199_; lean_object* v___x_200_; lean_object* v___x_201_; uint8_t v___x_202_; lean_object* v___x_203_; 
v___x_199_ = l_ByteArray_empty;
v___x_200_ = lean_unsigned_to_nat(0u);
v___x_201_ = lean_nat_sub(v_e_198_, v_b_197_);
v___x_202_ = 1;
v___x_203_ = lean_byte_array_copy_slice(v_a_196_, v_b_197_, v___x_199_, v___x_200_, v___x_201_, v___x_202_);
return v___x_203_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_extract___boxed(lean_object* v_a_204_, lean_object* v_b_205_, lean_object* v_e_206_){
_start:
{
lean_object* v_res_207_; 
v_res_207_ = l_ByteArray_extract(v_a_204_, v_b_205_, v_e_206_);
lean_dec(v_e_206_);
lean_dec_ref(v_a_204_);
return v_res_207_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_fastAppend(lean_object* v_a_208_, lean_object* v_b_209_){
_start:
{
lean_object* v___x_210_; lean_object* v___x_211_; lean_object* v___x_212_; uint8_t v___x_213_; lean_object* v___x_214_; 
v___x_210_ = lean_unsigned_to_nat(0u);
v___x_211_ = lean_byte_array_size(v_a_208_);
v___x_212_ = lean_byte_array_size(v_b_209_);
v___x_213_ = 0;
v___x_214_ = lean_byte_array_copy_slice(v_b_209_, v___x_210_, v_a_208_, v___x_211_, v___x_212_, v___x_213_);
return v___x_214_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_fastAppend___boxed(lean_object* v_a_215_, lean_object* v_b_216_){
_start:
{
lean_object* v_res_217_; 
v_res_217_ = l_ByteArray_fastAppend(v_a_215_, v_b_216_);
lean_dec_ref(v_b_216_);
return v_res_217_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_toList_loop___usize(lean_object* v_bs_220_, size_t v_i_221_, lean_object* v_r_222_){
_start:
{
lean_object* v_i_223_; size_t v___x_224_; uint8_t v___x_225_; 
v_i_223_ = lean_usize_to_nat(v_i_221_);
v___x_224_ = lean_sarray_size(v_bs_220_);
v___x_225_ = lean_usize_dec_lt(v_i_221_, v___x_224_);
if (v___x_225_ == 0)
{
lean_object* v___x_226_; 
v___x_226_ = l_ByteArray_toList_loop___cold(v_bs_220_, v_i_223_, v_r_222_);
lean_dec(v_i_223_);
return v___x_226_;
}
else
{
uint8_t v___x_227_; lean_object* v___x_228_; lean_object* v___x_229_; size_t v___x_230_; size_t v___x_231_; 
v___x_227_ = lean_byte_array_fget(v_bs_220_, v_i_223_);
lean_dec(v_i_223_);
v___x_228_ = lean_box(v___x_227_);
v___x_229_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_229_, 0, v___x_228_);
lean_ctor_set(v___x_229_, 1, v_r_222_);
v___x_230_ = ((size_t)1ULL);
v___x_231_ = lean_usize_add(v_i_221_, v___x_230_);
v_i_221_ = v___x_231_;
v_r_222_ = v___x_229_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_toList_loop(lean_object* v_bs_233_, lean_object* v_i_234_, lean_object* v_r_235_){
_start:
{
uint8_t v___x_236_; 
v___x_236_ = lean_is_scalar(v_i_234_);
if (v___x_236_ == 0)
{
lean_object* v___x_237_; uint8_t v___x_238_; 
v___x_237_ = lean_byte_array_size(v_bs_233_);
v___x_238_ = lean_nat_dec_lt(v_i_234_, v___x_237_);
if (v___x_238_ == 0)
{
lean_object* v___x_239_; 
v___x_239_ = l_ByteArray_toList_loop___cold(v_bs_233_, v_i_234_, v_r_235_);
lean_dec(v_i_234_);
return v___x_239_;
}
else
{
lean_object* v___x_240_; lean_object* v___x_241_; uint8_t v___x_242_; lean_object* v___x_243_; lean_object* v___x_244_; 
v___x_240_ = lean_unsigned_to_nat(1u);
v___x_241_ = lean_nat_add(v_i_234_, v___x_240_);
v___x_242_ = lean_byte_array_fget(v_bs_233_, v_i_234_);
lean_dec(v_i_234_);
v___x_243_ = lean_box(v___x_242_);
v___x_244_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_244_, 0, v___x_243_);
lean_ctor_set(v___x_244_, 1, v_r_235_);
v_i_234_ = v___x_241_;
v_r_235_ = v___x_244_;
goto _start;
}
}
else
{
size_t v___x_246_; lean_object* v___x_247_; 
v___x_246_ = lean_usize_of_nat(v_i_234_);
lean_dec(v_i_234_);
v___x_247_ = l_ByteArray_toList_loop___usize(v_bs_233_, v___x_246_, v_r_235_);
return v___x_247_;
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_toList_loop___cold(lean_object* v_bs_248_, lean_object* v_i_249_, lean_object* v_r_250_){
_start:
{
lean_object* v___x_251_; uint8_t v___x_252_; 
v___x_251_ = lean_byte_array_size(v_bs_248_);
v___x_252_ = lean_nat_dec_lt(v_i_249_, v___x_251_);
if (v___x_252_ == 0)
{
lean_object* v___x_253_; 
v___x_253_ = l_List_reverse___redArg(v_r_250_);
return v___x_253_;
}
else
{
lean_object* v___x_254_; lean_object* v___x_255_; uint8_t v___x_256_; lean_object* v___x_257_; lean_object* v___x_258_; lean_object* v___x_259_; 
v___x_254_ = lean_unsigned_to_nat(1u);
v___x_255_ = lean_nat_add(v_i_249_, v___x_254_);
v___x_256_ = lean_byte_array_get(v_bs_248_, v_i_249_);
v___x_257_ = lean_box(v___x_256_);
v___x_258_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_258_, 0, v___x_257_);
lean_ctor_set(v___x_258_, 1, v_r_250_);
v___x_259_ = l_ByteArray_toList_loop(v_bs_248_, v___x_255_, v___x_258_);
return v___x_259_;
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_toList_loop___cold___boxed(lean_object* v_bs_260_, lean_object* v_i_261_, lean_object* v_r_262_){
_start:
{
lean_object* v_res_263_; 
v_res_263_ = l_ByteArray_toList_loop___cold(v_bs_260_, v_i_261_, v_r_262_);
lean_dec(v_i_261_);
lean_dec_ref(v_bs_260_);
return v_res_263_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_toList_loop___usize___boxed(lean_object* v_bs_264_, lean_object* v_i_265_, lean_object* v_r_266_){
_start:
{
size_t v_i_boxed_267_; lean_object* v_res_268_; 
v_i_boxed_267_ = lean_unbox_usize(v_i_265_);
lean_dec(v_i_265_);
v_res_268_ = l_ByteArray_toList_loop___usize(v_bs_264_, v_i_boxed_267_, v_r_266_);
lean_dec_ref(v_bs_264_);
return v_res_268_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_toList_loop___boxed(lean_object* v_bs_269_, lean_object* v_i_270_, lean_object* v_r_271_){
_start:
{
lean_object* v_res_272_; 
v_res_272_ = l_ByteArray_toList_loop(v_bs_269_, v_i_270_, v_r_271_);
lean_dec_ref(v_bs_269_);
return v_res_272_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_toList(lean_object* v_bs_273_){
_start:
{
lean_object* v___x_274_; lean_object* v___x_275_; lean_object* v___x_276_; 
v___x_274_ = lean_unsigned_to_nat(0u);
v___x_275_ = lean_box(0);
v___x_276_ = l_ByteArray_toList_loop(v_bs_273_, v___x_274_, v___x_275_);
return v___x_276_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_toList___boxed(lean_object* v_bs_277_){
_start:
{
lean_object* v_res_278_; 
v_res_278_ = l_ByteArray_toList(v_bs_277_);
lean_dec_ref(v_bs_277_);
return v_res_278_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_findFinIdx_x3f_loop___usize(lean_object* v_a_279_, lean_object* v_p_280_, size_t v_i_281_){
_start:
{
lean_object* v_i_282_; size_t v___x_283_; uint8_t v___x_284_; 
v_i_282_ = lean_usize_to_nat(v_i_281_);
v___x_283_ = lean_sarray_size(v_a_279_);
v___x_284_ = lean_usize_dec_lt(v_i_281_, v___x_283_);
if (v___x_284_ == 0)
{
lean_object* v___x_285_; 
lean_dec(v_i_282_);
lean_dec_ref(v_p_280_);
v___x_285_ = lean_box(0);
return v___x_285_;
}
else
{
uint8_t v___x_286_; lean_object* v___x_287_; lean_object* v___x_288_; uint8_t v___x_289_; 
v___x_286_ = lean_byte_array_fget(v_a_279_, v_i_282_);
v___x_287_ = lean_box(v___x_286_);
lean_inc_ref(v_p_280_);
v___x_288_ = lean_apply_1(v_p_280_, v___x_287_);
v___x_289_ = lean_unbox(v___x_288_);
if (v___x_289_ == 0)
{
size_t v___x_290_; size_t v___x_291_; 
lean_dec(v_i_282_);
v___x_290_ = ((size_t)1ULL);
v___x_291_ = lean_usize_add(v_i_281_, v___x_290_);
v_i_281_ = v___x_291_;
goto _start;
}
else
{
lean_object* v___x_293_; 
lean_dec_ref(v_p_280_);
v___x_293_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_293_, 0, v_i_282_);
return v___x_293_;
}
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_findFinIdx_x3f_loop(lean_object* v_a_294_, lean_object* v_p_295_, lean_object* v_i_296_){
_start:
{
uint8_t v___x_297_; 
v___x_297_ = lean_is_scalar(v_i_296_);
if (v___x_297_ == 0)
{
lean_object* v___x_298_; uint8_t v___x_299_; 
v___x_298_ = lean_byte_array_size(v_a_294_);
v___x_299_ = lean_nat_dec_lt(v_i_296_, v___x_298_);
if (v___x_299_ == 0)
{
lean_object* v___x_300_; 
lean_dec(v_i_296_);
lean_dec_ref(v_p_295_);
v___x_300_ = lean_box(0);
return v___x_300_;
}
else
{
uint8_t v___x_301_; lean_object* v___x_302_; lean_object* v___x_303_; uint8_t v___x_304_; 
v___x_301_ = lean_byte_array_fget(v_a_294_, v_i_296_);
v___x_302_ = lean_box(v___x_301_);
lean_inc_ref(v_p_295_);
v___x_303_ = lean_apply_1(v_p_295_, v___x_302_);
v___x_304_ = lean_unbox(v___x_303_);
if (v___x_304_ == 0)
{
lean_object* v___x_305_; lean_object* v___x_306_; 
v___x_305_ = lean_unsigned_to_nat(1u);
v___x_306_ = lean_nat_add(v_i_296_, v___x_305_);
lean_dec(v_i_296_);
v_i_296_ = v___x_306_;
goto _start;
}
else
{
lean_object* v___x_308_; 
lean_dec_ref(v_p_295_);
v___x_308_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_308_, 0, v_i_296_);
return v___x_308_;
}
}
}
else
{
size_t v___x_309_; lean_object* v___x_310_; 
v___x_309_ = lean_usize_of_nat(v_i_296_);
lean_dec(v_i_296_);
v___x_310_ = l_ByteArray_findFinIdx_x3f_loop___usize(v_a_294_, v_p_295_, v___x_309_);
return v___x_310_;
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_findFinIdx_x3f_loop___usize___boxed(lean_object* v_a_311_, lean_object* v_p_312_, lean_object* v_i_313_){
_start:
{
size_t v_i_boxed_314_; lean_object* v_res_315_; 
v_i_boxed_314_ = lean_unbox_usize(v_i_313_);
lean_dec(v_i_313_);
v_res_315_ = l_ByteArray_findFinIdx_x3f_loop___usize(v_a_311_, v_p_312_, v_i_boxed_314_);
lean_dec_ref(v_a_311_);
return v_res_315_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_findFinIdx_x3f_loop___boxed(lean_object* v_a_316_, lean_object* v_p_317_, lean_object* v_i_318_){
_start:
{
lean_object* v_res_319_; 
v_res_319_ = l_ByteArray_findFinIdx_x3f_loop(v_a_316_, v_p_317_, v_i_318_);
lean_dec_ref(v_a_316_);
return v_res_319_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_findFinIdx_x3f(lean_object* v_a_320_, lean_object* v_p_321_, lean_object* v_start_322_){
_start:
{
lean_object* v___x_323_; 
v___x_323_ = l_ByteArray_findFinIdx_x3f_loop(v_a_320_, v_p_321_, v_start_322_);
return v___x_323_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_findFinIdx_x3f___boxed(lean_object* v_a_324_, lean_object* v_p_325_, lean_object* v_start_326_){
_start:
{
lean_object* v_res_327_; 
v_res_327_ = l_ByteArray_findFinIdx_x3f(v_a_324_, v_p_325_, v_start_326_);
lean_dec_ref(v_a_324_);
return v_res_327_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_findIdx_x3f_loop___usize(lean_object* v_a_328_, lean_object* v_p_329_, size_t v_i_330_){
_start:
{
lean_object* v_i_331_; size_t v___x_332_; uint8_t v___x_333_; 
v_i_331_ = lean_usize_to_nat(v_i_330_);
v___x_332_ = lean_sarray_size(v_a_328_);
v___x_333_ = lean_usize_dec_lt(v_i_330_, v___x_332_);
if (v___x_333_ == 0)
{
lean_object* v___x_334_; 
lean_dec(v_i_331_);
lean_dec_ref(v_p_329_);
v___x_334_ = lean_box(0);
return v___x_334_;
}
else
{
uint8_t v___x_335_; lean_object* v___x_336_; lean_object* v___x_337_; uint8_t v___x_338_; 
v___x_335_ = lean_byte_array_fget(v_a_328_, v_i_331_);
v___x_336_ = lean_box(v___x_335_);
lean_inc_ref(v_p_329_);
v___x_337_ = lean_apply_1(v_p_329_, v___x_336_);
v___x_338_ = lean_unbox(v___x_337_);
if (v___x_338_ == 0)
{
size_t v___x_339_; size_t v___x_340_; 
lean_dec(v_i_331_);
v___x_339_ = ((size_t)1ULL);
v___x_340_ = lean_usize_add(v_i_330_, v___x_339_);
v_i_330_ = v___x_340_;
goto _start;
}
else
{
lean_object* v___x_342_; 
lean_dec_ref(v_p_329_);
v___x_342_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_342_, 0, v_i_331_);
return v___x_342_;
}
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_findIdx_x3f_loop(lean_object* v_a_343_, lean_object* v_p_344_, lean_object* v_i_345_){
_start:
{
uint8_t v___x_346_; 
v___x_346_ = lean_is_scalar(v_i_345_);
if (v___x_346_ == 0)
{
lean_object* v___x_347_; uint8_t v___x_348_; 
v___x_347_ = lean_byte_array_size(v_a_343_);
v___x_348_ = lean_nat_dec_lt(v_i_345_, v___x_347_);
if (v___x_348_ == 0)
{
lean_object* v___x_349_; 
lean_dec(v_i_345_);
lean_dec_ref(v_p_344_);
v___x_349_ = lean_box(0);
return v___x_349_;
}
else
{
uint8_t v___x_350_; lean_object* v___x_351_; lean_object* v___x_352_; uint8_t v___x_353_; 
v___x_350_ = lean_byte_array_fget(v_a_343_, v_i_345_);
v___x_351_ = lean_box(v___x_350_);
lean_inc_ref(v_p_344_);
v___x_352_ = lean_apply_1(v_p_344_, v___x_351_);
v___x_353_ = lean_unbox(v___x_352_);
if (v___x_353_ == 0)
{
lean_object* v___x_354_; lean_object* v___x_355_; 
v___x_354_ = lean_unsigned_to_nat(1u);
v___x_355_ = lean_nat_add(v_i_345_, v___x_354_);
lean_dec(v_i_345_);
v_i_345_ = v___x_355_;
goto _start;
}
else
{
lean_object* v___x_357_; 
lean_dec_ref(v_p_344_);
v___x_357_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_357_, 0, v_i_345_);
return v___x_357_;
}
}
}
else
{
size_t v___x_358_; lean_object* v___x_359_; 
v___x_358_ = lean_usize_of_nat(v_i_345_);
lean_dec(v_i_345_);
v___x_359_ = l_ByteArray_findIdx_x3f_loop___usize(v_a_343_, v_p_344_, v___x_358_);
return v___x_359_;
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_findIdx_x3f_loop___usize___boxed(lean_object* v_a_360_, lean_object* v_p_361_, lean_object* v_i_362_){
_start:
{
size_t v_i_boxed_363_; lean_object* v_res_364_; 
v_i_boxed_363_ = lean_unbox_usize(v_i_362_);
lean_dec(v_i_362_);
v_res_364_ = l_ByteArray_findIdx_x3f_loop___usize(v_a_360_, v_p_361_, v_i_boxed_363_);
lean_dec_ref(v_a_360_);
return v_res_364_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_findIdx_x3f_loop___boxed(lean_object* v_a_365_, lean_object* v_p_366_, lean_object* v_i_367_){
_start:
{
lean_object* v_res_368_; 
v_res_368_ = l_ByteArray_findIdx_x3f_loop(v_a_365_, v_p_366_, v_i_367_);
lean_dec_ref(v_a_365_);
return v_res_368_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_findIdx_x3f(lean_object* v_a_369_, lean_object* v_p_370_, lean_object* v_start_371_){
_start:
{
lean_object* v___x_372_; 
v___x_372_ = l_ByteArray_findIdx_x3f_loop(v_a_369_, v_p_370_, v_start_371_);
return v___x_372_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_findIdx_x3f___boxed(lean_object* v_a_373_, lean_object* v_p_374_, lean_object* v_start_375_){
_start:
{
lean_object* v_res_376_; 
v_res_376_ = l_ByteArray_findIdx_x3f(v_a_373_, v_p_374_, v_start_375_);
lean_dec_ref(v_a_373_);
return v_res_376_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_forInUnsafe_loop___flat___redArg___lam__0___boxed(lean_object* v_toPure_377_, lean_object* v_i_378_, lean_object* v_toFunctor_379_, lean_object* v_toSeq_380_, lean_object* v_toSeqLeft_381_, lean_object* v_toSeqRight_382_, lean_object* v_toBind_383_, lean_object* v_as_384_, lean_object* v_f_385_, lean_object* v_sz_386_, lean_object* v_____do__lift_387_){
_start:
{
size_t v_i_boxed_388_; size_t v_sz_boxed_389_; lean_object* v_res_390_; 
v_i_boxed_388_ = lean_unbox_usize(v_i_378_);
lean_dec(v_i_378_);
v_sz_boxed_389_ = lean_unbox_usize(v_sz_386_);
lean_dec(v_sz_386_);
v_res_390_ = l_ByteArray_forInUnsafe_loop___flat___redArg___lam__0(v_toPure_377_, v_i_boxed_388_, v_toFunctor_379_, v_toSeq_380_, v_toSeqLeft_381_, v_toSeqRight_382_, v_toBind_383_, v_as_384_, v_f_385_, v_sz_boxed_389_, v_____do__lift_387_);
return v_res_390_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_forInUnsafe_loop___flat___redArg(lean_object* v_toFunctor_391_, lean_object* v_toPure_392_, lean_object* v_toSeq_393_, lean_object* v_toSeqLeft_394_, lean_object* v_toSeqRight_395_, lean_object* v_toBind_396_, lean_object* v_as_397_, lean_object* v_f_398_, size_t v_sz_399_, size_t v_i_400_, lean_object* v_b_401_){
_start:
{
uint8_t v___x_402_; 
v___x_402_ = lean_usize_dec_lt(v_i_400_, v_sz_399_);
if (v___x_402_ == 0)
{
lean_object* v___x_403_; 
lean_dec(v_f_398_);
lean_dec_ref(v_as_397_);
lean_dec(v_toBind_396_);
lean_dec(v_toSeqRight_395_);
lean_dec(v_toSeqLeft_394_);
lean_dec(v_toSeq_393_);
lean_dec_ref(v_toFunctor_391_);
v___x_403_ = lean_apply_2(v_toPure_392_, lean_box(0), v_b_401_);
return v___x_403_;
}
else
{
lean_object* v___x_404_; lean_object* v___x_405_; lean_object* v___f_406_; uint8_t v_a_407_; lean_object* v___x_408_; lean_object* v___x_409_; lean_object* v___x_410_; 
v___x_404_ = lean_box_usize(v_i_400_);
v___x_405_ = lean_box_usize(v_sz_399_);
lean_inc(v_f_398_);
lean_inc_ref(v_as_397_);
lean_inc(v_toBind_396_);
v___f_406_ = lean_alloc_closure((void*)(l_ByteArray_forInUnsafe_loop___flat___redArg___lam__0___boxed), 11, 10);
lean_closure_set(v___f_406_, 0, v_toPure_392_);
lean_closure_set(v___f_406_, 1, v___x_404_);
lean_closure_set(v___f_406_, 2, v_toFunctor_391_);
lean_closure_set(v___f_406_, 3, v_toSeq_393_);
lean_closure_set(v___f_406_, 4, v_toSeqLeft_394_);
lean_closure_set(v___f_406_, 5, v_toSeqRight_395_);
lean_closure_set(v___f_406_, 6, v_toBind_396_);
lean_closure_set(v___f_406_, 7, v_as_397_);
lean_closure_set(v___f_406_, 8, v_f_398_);
lean_closure_set(v___f_406_, 9, v___x_405_);
v_a_407_ = lean_byte_array_uget(v_as_397_, v_i_400_);
lean_dec_ref(v_as_397_);
v___x_408_ = lean_box(v_a_407_);
v___x_409_ = lean_apply_2(v_f_398_, v___x_408_, v_b_401_);
v___x_410_ = lean_apply_4(v_toBind_396_, lean_box(0), lean_box(0), v___x_409_, v___f_406_);
return v___x_410_;
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_forInUnsafe_loop___flat___redArg___lam__0(lean_object* v_toPure_411_, size_t v_i_412_, lean_object* v_toFunctor_413_, lean_object* v_toSeq_414_, lean_object* v_toSeqLeft_415_, lean_object* v_toSeqRight_416_, lean_object* v_toBind_417_, lean_object* v_as_418_, lean_object* v_f_419_, size_t v_sz_420_, lean_object* v_____do__lift_421_){
_start:
{
if (lean_obj_tag(v_____do__lift_421_) == 0)
{
lean_object* v_a_422_; lean_object* v___x_423_; 
lean_dec(v_f_419_);
lean_dec_ref(v_as_418_);
lean_dec(v_toBind_417_);
lean_dec(v_toSeqRight_416_);
lean_dec(v_toSeqLeft_415_);
lean_dec(v_toSeq_414_);
lean_dec_ref(v_toFunctor_413_);
v_a_422_ = lean_ctor_get(v_____do__lift_421_, 0);
lean_inc(v_a_422_);
lean_dec_ref_known(v_____do__lift_421_, 1);
v___x_423_ = lean_apply_2(v_toPure_411_, lean_box(0), v_a_422_);
return v___x_423_;
}
else
{
lean_object* v_a_424_; size_t v___x_425_; size_t v___x_426_; lean_object* v___x_427_; 
v_a_424_ = lean_ctor_get(v_____do__lift_421_, 0);
lean_inc(v_a_424_);
lean_dec_ref_known(v_____do__lift_421_, 1);
v___x_425_ = ((size_t)1ULL);
v___x_426_ = lean_usize_add(v_i_412_, v___x_425_);
v___x_427_ = l_ByteArray_forInUnsafe_loop___flat___redArg(v_toFunctor_413_, v_toPure_411_, v_toSeq_414_, v_toSeqLeft_415_, v_toSeqRight_416_, v_toBind_417_, v_as_418_, v_f_419_, v_sz_420_, v___x_426_, v_a_424_);
return v___x_427_;
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_forInUnsafe_loop___flat___redArg___boxed(lean_object* v_toFunctor_428_, lean_object* v_toPure_429_, lean_object* v_toSeq_430_, lean_object* v_toSeqLeft_431_, lean_object* v_toSeqRight_432_, lean_object* v_toBind_433_, lean_object* v_as_434_, lean_object* v_f_435_, lean_object* v_sz_436_, lean_object* v_i_437_, lean_object* v_b_438_){
_start:
{
size_t v_sz_boxed_439_; size_t v_i_boxed_440_; lean_object* v_res_441_; 
v_sz_boxed_439_ = lean_unbox_usize(v_sz_436_);
lean_dec(v_sz_436_);
v_i_boxed_440_ = lean_unbox_usize(v_i_437_);
lean_dec(v_i_437_);
v_res_441_ = l_ByteArray_forInUnsafe_loop___flat___redArg(v_toFunctor_428_, v_toPure_429_, v_toSeq_430_, v_toSeqLeft_431_, v_toSeqRight_432_, v_toBind_433_, v_as_434_, v_f_435_, v_sz_boxed_439_, v_i_boxed_440_, v_b_438_);
return v_res_441_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_forInUnsafe_loop___flat(lean_object* v_00_u03b2_442_, lean_object* v_m_443_, lean_object* v_toFunctor_444_, lean_object* v_toPure_445_, lean_object* v_toSeq_446_, lean_object* v_toSeqLeft_447_, lean_object* v_toSeqRight_448_, lean_object* v_toBind_449_, lean_object* v_as_450_, lean_object* v_f_451_, size_t v_sz_452_, size_t v_i_453_, lean_object* v_b_454_){
_start:
{
lean_object* v___x_455_; 
v___x_455_ = l_ByteArray_forInUnsafe_loop___flat___redArg(v_toFunctor_444_, v_toPure_445_, v_toSeq_446_, v_toSeqLeft_447_, v_toSeqRight_448_, v_toBind_449_, v_as_450_, v_f_451_, v_sz_452_, v_i_453_, v_b_454_);
return v___x_455_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_forInUnsafe_loop___flat___boxed(lean_object* v_00_u03b2_456_, lean_object* v_m_457_, lean_object* v_toFunctor_458_, lean_object* v_toPure_459_, lean_object* v_toSeq_460_, lean_object* v_toSeqLeft_461_, lean_object* v_toSeqRight_462_, lean_object* v_toBind_463_, lean_object* v_as_464_, lean_object* v_f_465_, lean_object* v_sz_466_, lean_object* v_i_467_, lean_object* v_b_468_){
_start:
{
size_t v_sz_boxed_469_; size_t v_i_boxed_470_; lean_object* v_res_471_; 
v_sz_boxed_469_ = lean_unbox_usize(v_sz_466_);
lean_dec(v_sz_466_);
v_i_boxed_470_ = lean_unbox_usize(v_i_467_);
lean_dec(v_i_467_);
v_res_471_ = l_ByteArray_forInUnsafe_loop___flat(v_00_u03b2_456_, v_m_457_, v_toFunctor_458_, v_toPure_459_, v_toSeq_460_, v_toSeqLeft_461_, v_toSeqRight_462_, v_toBind_463_, v_as_464_, v_f_465_, v_sz_boxed_469_, v_i_boxed_470_, v_b_468_);
return v_res_471_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_forInUnsafe_loop(lean_object* v_00_u03b2_472_, lean_object* v_m_473_, lean_object* v_inst_474_, lean_object* v_as_475_, lean_object* v_f_476_, size_t v_sz_477_, size_t v_i_478_, lean_object* v_b_479_){
_start:
{
lean_object* v___f_480_; lean_object* v___f_481_; lean_object* v___f_482_; lean_object* v___f_483_; lean_object* v___f_484_; lean_object* v___f_485_; lean_object* v___f_486_; lean_object* v___x_487_; 
v___f_480_ = lean_ctor_get(v_inst_474_, 0);
lean_inc_ref(v___f_480_);
v___f_481_ = lean_ctor_get(v_inst_474_, 1);
lean_inc(v___f_481_);
lean_dec_ref(v_inst_474_);
v___f_482_ = lean_ctor_get(v___f_480_, 0);
lean_inc_ref(v___f_482_);
v___f_483_ = lean_ctor_get(v___f_480_, 1);
lean_inc(v___f_483_);
v___f_484_ = lean_ctor_get(v___f_480_, 2);
lean_inc(v___f_484_);
v___f_485_ = lean_ctor_get(v___f_480_, 3);
lean_inc(v___f_485_);
v___f_486_ = lean_ctor_get(v___f_480_, 4);
lean_inc(v___f_486_);
lean_dec_ref(v___f_480_);
v___x_487_ = l_ByteArray_forInUnsafe_loop___flat___redArg(v___f_482_, v___f_483_, v___f_484_, v___f_485_, v___f_486_, v___f_481_, v_as_475_, v_f_476_, v_sz_477_, v_i_478_, v_b_479_);
return v___x_487_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_forInUnsafe_loop___boxed(lean_object* v_00_u03b2_488_, lean_object* v_m_489_, lean_object* v_inst_490_, lean_object* v_as_491_, lean_object* v_f_492_, lean_object* v_sz_493_, lean_object* v_i_494_, lean_object* v_b_495_){
_start:
{
size_t v_sz_boxed_496_; size_t v_i_boxed_497_; lean_object* v_res_498_; 
v_sz_boxed_496_ = lean_unbox_usize(v_sz_493_);
lean_dec(v_sz_493_);
v_i_boxed_497_ = lean_unbox_usize(v_i_494_);
lean_dec(v_i_494_);
v_res_498_ = l_ByteArray_forInUnsafe_loop(v_00_u03b2_488_, v_m_489_, v_inst_490_, v_as_491_, v_f_492_, v_sz_boxed_496_, v_i_boxed_497_, v_b_495_);
return v_res_498_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_forInUnsafe___redArg(lean_object* v_inst_499_, lean_object* v_as_500_, lean_object* v_b_501_, lean_object* v_f_502_){
_start:
{
lean_object* v___f_503_; lean_object* v___f_504_; lean_object* v___f_505_; lean_object* v___f_506_; lean_object* v___f_507_; lean_object* v___f_508_; lean_object* v___f_509_; size_t v_sz_510_; size_t v___x_511_; lean_object* v___x_512_; 
v___f_503_ = lean_ctor_get(v_inst_499_, 0);
lean_inc_ref(v___f_503_);
v___f_504_ = lean_ctor_get(v_inst_499_, 1);
lean_inc(v___f_504_);
lean_dec_ref(v_inst_499_);
v___f_505_ = lean_ctor_get(v___f_503_, 0);
lean_inc_ref(v___f_505_);
v___f_506_ = lean_ctor_get(v___f_503_, 1);
lean_inc(v___f_506_);
v___f_507_ = lean_ctor_get(v___f_503_, 2);
lean_inc(v___f_507_);
v___f_508_ = lean_ctor_get(v___f_503_, 3);
lean_inc(v___f_508_);
v___f_509_ = lean_ctor_get(v___f_503_, 4);
lean_inc(v___f_509_);
lean_dec_ref(v___f_503_);
v_sz_510_ = lean_sarray_size(v_as_500_);
v___x_511_ = ((size_t)0ULL);
v___x_512_ = l_ByteArray_forInUnsafe_loop___flat___redArg(v___f_505_, v___f_506_, v___f_507_, v___f_508_, v___f_509_, v___f_504_, v_as_500_, v_f_502_, v_sz_510_, v___x_511_, v_b_501_);
return v___x_512_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_forInUnsafe(lean_object* v_00_u03b2_513_, lean_object* v_m_514_, lean_object* v_inst_515_, lean_object* v_as_516_, lean_object* v_b_517_, lean_object* v_f_518_){
_start:
{
lean_object* v___f_519_; lean_object* v___f_520_; lean_object* v___f_521_; lean_object* v___f_522_; lean_object* v___f_523_; lean_object* v___f_524_; lean_object* v___f_525_; size_t v_sz_526_; size_t v___x_527_; lean_object* v___x_528_; 
v___f_519_ = lean_ctor_get(v_inst_515_, 0);
lean_inc_ref(v___f_519_);
v___f_520_ = lean_ctor_get(v_inst_515_, 1);
lean_inc(v___f_520_);
lean_dec_ref(v_inst_515_);
v___f_521_ = lean_ctor_get(v___f_519_, 0);
lean_inc_ref(v___f_521_);
v___f_522_ = lean_ctor_get(v___f_519_, 1);
lean_inc(v___f_522_);
v___f_523_ = lean_ctor_get(v___f_519_, 2);
lean_inc(v___f_523_);
v___f_524_ = lean_ctor_get(v___f_519_, 3);
lean_inc(v___f_524_);
v___f_525_ = lean_ctor_get(v___f_519_, 4);
lean_inc(v___f_525_);
lean_dec_ref(v___f_519_);
v_sz_526_ = lean_sarray_size(v_as_516_);
v___x_527_ = ((size_t)0ULL);
v___x_528_ = l_ByteArray_forInUnsafe_loop___flat___redArg(v___f_521_, v___f_522_, v___f_523_, v___f_524_, v___f_525_, v___f_520_, v_as_516_, v_f_518_, v_sz_526_, v___x_527_, v_b_517_);
return v___x_528_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_forIn_loop___flat___redArg___lam__0___boxed(lean_object* v_toPure_529_, lean_object* v_toFunctor_530_, lean_object* v_toSeq_531_, lean_object* v_toSeqLeft_532_, lean_object* v_toSeqRight_533_, lean_object* v_toBind_534_, lean_object* v_as_535_, lean_object* v_f_536_, lean_object* v_n_537_, lean_object* v_____do__lift_538_){
_start:
{
lean_object* v_res_539_; 
v_res_539_ = l_ByteArray_forIn_loop___flat___redArg___lam__0(v_toPure_529_, v_toFunctor_530_, v_toSeq_531_, v_toSeqLeft_532_, v_toSeqRight_533_, v_toBind_534_, v_as_535_, v_f_536_, v_n_537_, v_____do__lift_538_);
lean_dec(v_n_537_);
return v_res_539_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_forIn_loop___flat___redArg(lean_object* v_toFunctor_540_, lean_object* v_toPure_541_, lean_object* v_toSeq_542_, lean_object* v_toSeqLeft_543_, lean_object* v_toSeqRight_544_, lean_object* v_toBind_545_, lean_object* v_as_546_, lean_object* v_f_547_, lean_object* v_i_548_, lean_object* v_b_549_){
_start:
{
lean_object* v_zero_550_; uint8_t v_isZero_551_; 
v_zero_550_ = lean_unsigned_to_nat(0u);
v_isZero_551_ = lean_nat_dec_eq(v_i_548_, v_zero_550_);
if (v_isZero_551_ == 1)
{
lean_object* v___x_552_; 
lean_dec(v_f_547_);
lean_dec_ref(v_as_546_);
lean_dec(v_toBind_545_);
lean_dec(v_toSeqRight_544_);
lean_dec(v_toSeqLeft_543_);
lean_dec(v_toSeq_542_);
lean_dec_ref(v_toFunctor_540_);
v___x_552_ = lean_apply_2(v_toPure_541_, lean_box(0), v_b_549_);
return v___x_552_;
}
else
{
lean_object* v_one_553_; lean_object* v_n_554_; lean_object* v___f_555_; lean_object* v___x_556_; lean_object* v___x_557_; lean_object* v___x_558_; uint8_t v___x_559_; lean_object* v___x_560_; lean_object* v___x_561_; lean_object* v___x_562_; 
v_one_553_ = lean_unsigned_to_nat(1u);
v_n_554_ = lean_nat_sub(v_i_548_, v_one_553_);
lean_inc(v_n_554_);
lean_inc(v_f_547_);
lean_inc_ref(v_as_546_);
lean_inc(v_toBind_545_);
v___f_555_ = lean_alloc_closure((void*)(l_ByteArray_forIn_loop___flat___redArg___lam__0___boxed), 10, 9);
lean_closure_set(v___f_555_, 0, v_toPure_541_);
lean_closure_set(v___f_555_, 1, v_toFunctor_540_);
lean_closure_set(v___f_555_, 2, v_toSeq_542_);
lean_closure_set(v___f_555_, 3, v_toSeqLeft_543_);
lean_closure_set(v___f_555_, 4, v_toSeqRight_544_);
lean_closure_set(v___f_555_, 5, v_toBind_545_);
lean_closure_set(v___f_555_, 6, v_as_546_);
lean_closure_set(v___f_555_, 7, v_f_547_);
lean_closure_set(v___f_555_, 8, v_n_554_);
v___x_556_ = lean_byte_array_size(v_as_546_);
v___x_557_ = lean_nat_sub(v___x_556_, v_one_553_);
v___x_558_ = lean_nat_sub(v___x_557_, v_n_554_);
lean_dec(v_n_554_);
lean_dec(v___x_557_);
v___x_559_ = lean_byte_array_fget(v_as_546_, v___x_558_);
lean_dec(v___x_558_);
lean_dec_ref(v_as_546_);
v___x_560_ = lean_box(v___x_559_);
v___x_561_ = lean_apply_2(v_f_547_, v___x_560_, v_b_549_);
v___x_562_ = lean_apply_4(v_toBind_545_, lean_box(0), lean_box(0), v___x_561_, v___f_555_);
return v___x_562_;
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_forIn_loop___flat___redArg___lam__0(lean_object* v_toPure_563_, lean_object* v_toFunctor_564_, lean_object* v_toSeq_565_, lean_object* v_toSeqLeft_566_, lean_object* v_toSeqRight_567_, lean_object* v_toBind_568_, lean_object* v_as_569_, lean_object* v_f_570_, lean_object* v_n_571_, lean_object* v_____do__lift_572_){
_start:
{
if (lean_obj_tag(v_____do__lift_572_) == 0)
{
lean_object* v_a_573_; lean_object* v___x_574_; 
lean_dec(v_f_570_);
lean_dec_ref(v_as_569_);
lean_dec(v_toBind_568_);
lean_dec(v_toSeqRight_567_);
lean_dec(v_toSeqLeft_566_);
lean_dec(v_toSeq_565_);
lean_dec_ref(v_toFunctor_564_);
v_a_573_ = lean_ctor_get(v_____do__lift_572_, 0);
lean_inc(v_a_573_);
lean_dec_ref_known(v_____do__lift_572_, 1);
v___x_574_ = lean_apply_2(v_toPure_563_, lean_box(0), v_a_573_);
return v___x_574_;
}
else
{
lean_object* v_a_575_; lean_object* v___x_576_; 
v_a_575_ = lean_ctor_get(v_____do__lift_572_, 0);
lean_inc(v_a_575_);
lean_dec_ref_known(v_____do__lift_572_, 1);
v___x_576_ = l_ByteArray_forIn_loop___flat___redArg(v_toFunctor_564_, v_toPure_563_, v_toSeq_565_, v_toSeqLeft_566_, v_toSeqRight_567_, v_toBind_568_, v_as_569_, v_f_570_, v_n_571_, v_a_575_);
return v___x_576_;
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_forIn_loop___flat___redArg___boxed(lean_object* v_toFunctor_577_, lean_object* v_toPure_578_, lean_object* v_toSeq_579_, lean_object* v_toSeqLeft_580_, lean_object* v_toSeqRight_581_, lean_object* v_toBind_582_, lean_object* v_as_583_, lean_object* v_f_584_, lean_object* v_i_585_, lean_object* v_b_586_){
_start:
{
lean_object* v_res_587_; 
v_res_587_ = l_ByteArray_forIn_loop___flat___redArg(v_toFunctor_577_, v_toPure_578_, v_toSeq_579_, v_toSeqLeft_580_, v_toSeqRight_581_, v_toBind_582_, v_as_583_, v_f_584_, v_i_585_, v_b_586_);
lean_dec(v_i_585_);
return v_res_587_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_forIn_loop___flat(lean_object* v_00_u03b2_588_, lean_object* v_m_589_, lean_object* v_toFunctor_590_, lean_object* v_toPure_591_, lean_object* v_toSeq_592_, lean_object* v_toSeqLeft_593_, lean_object* v_toSeqRight_594_, lean_object* v_toBind_595_, lean_object* v_as_596_, lean_object* v_f_597_, lean_object* v_i_598_, lean_object* v_h_599_, lean_object* v_b_600_){
_start:
{
lean_object* v___x_601_; 
v___x_601_ = l_ByteArray_forIn_loop___flat___redArg(v_toFunctor_590_, v_toPure_591_, v_toSeq_592_, v_toSeqLeft_593_, v_toSeqRight_594_, v_toBind_595_, v_as_596_, v_f_597_, v_i_598_, v_b_600_);
return v___x_601_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_forIn_loop___flat___boxed(lean_object* v_00_u03b2_602_, lean_object* v_m_603_, lean_object* v_toFunctor_604_, lean_object* v_toPure_605_, lean_object* v_toSeq_606_, lean_object* v_toSeqLeft_607_, lean_object* v_toSeqRight_608_, lean_object* v_toBind_609_, lean_object* v_as_610_, lean_object* v_f_611_, lean_object* v_i_612_, lean_object* v_h_613_, lean_object* v_b_614_){
_start:
{
lean_object* v_res_615_; 
v_res_615_ = l_ByteArray_forIn_loop___flat(v_00_u03b2_602_, v_m_603_, v_toFunctor_604_, v_toPure_605_, v_toSeq_606_, v_toSeqLeft_607_, v_toSeqRight_608_, v_toBind_609_, v_as_610_, v_f_611_, v_i_612_, v_h_613_, v_b_614_);
lean_dec(v_i_612_);
return v_res_615_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_forIn_loop(lean_object* v_00_u03b2_616_, lean_object* v_m_617_, lean_object* v_inst_618_, lean_object* v_as_619_, lean_object* v_f_620_, lean_object* v_i_621_, lean_object* v_h_622_, lean_object* v_b_623_){
_start:
{
lean_object* v___f_624_; lean_object* v___f_625_; lean_object* v___f_626_; lean_object* v___f_627_; lean_object* v___f_628_; lean_object* v___f_629_; lean_object* v___f_630_; lean_object* v___x_631_; 
v___f_624_ = lean_ctor_get(v_inst_618_, 0);
lean_inc_ref(v___f_624_);
v___f_625_ = lean_ctor_get(v_inst_618_, 1);
lean_inc(v___f_625_);
lean_dec_ref(v_inst_618_);
v___f_626_ = lean_ctor_get(v___f_624_, 0);
lean_inc_ref(v___f_626_);
v___f_627_ = lean_ctor_get(v___f_624_, 1);
lean_inc(v___f_627_);
v___f_628_ = lean_ctor_get(v___f_624_, 2);
lean_inc(v___f_628_);
v___f_629_ = lean_ctor_get(v___f_624_, 3);
lean_inc(v___f_629_);
v___f_630_ = lean_ctor_get(v___f_624_, 4);
lean_inc(v___f_630_);
lean_dec_ref(v___f_624_);
v___x_631_ = l_ByteArray_forIn_loop___flat___redArg(v___f_626_, v___f_627_, v___f_628_, v___f_629_, v___f_630_, v___f_625_, v_as_619_, v_f_620_, v_i_621_, v_b_623_);
return v___x_631_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_forIn_loop___boxed(lean_object* v_00_u03b2_632_, lean_object* v_m_633_, lean_object* v_inst_634_, lean_object* v_as_635_, lean_object* v_f_636_, lean_object* v_i_637_, lean_object* v_h_638_, lean_object* v_b_639_){
_start:
{
lean_object* v_res_640_; 
v_res_640_ = l_ByteArray_forIn_loop(v_00_u03b2_632_, v_m_633_, v_inst_634_, v_as_635_, v_f_636_, v_i_637_, v_h_638_, v_b_639_);
lean_dec(v_i_637_);
return v_res_640_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_instForInUInt8OfMonad___redArg___lam__0(lean_object* v_inst_641_, lean_object* v_00_u03b2_642_, lean_object* v___y_643_, lean_object* v___y_644_, lean_object* v___y_645_){
_start:
{
lean_object* v___f_646_; lean_object* v___f_647_; lean_object* v___f_648_; lean_object* v___f_649_; lean_object* v___f_650_; lean_object* v___f_651_; lean_object* v___f_652_; size_t v_sz_653_; size_t v___x_654_; lean_object* v___x_655_; 
v___f_646_ = lean_ctor_get(v_inst_641_, 0);
lean_inc_ref(v___f_646_);
v___f_647_ = lean_ctor_get(v_inst_641_, 1);
lean_inc(v___f_647_);
lean_dec_ref(v_inst_641_);
v___f_648_ = lean_ctor_get(v___f_646_, 0);
lean_inc_ref(v___f_648_);
v___f_649_ = lean_ctor_get(v___f_646_, 1);
lean_inc(v___f_649_);
v___f_650_ = lean_ctor_get(v___f_646_, 2);
lean_inc(v___f_650_);
v___f_651_ = lean_ctor_get(v___f_646_, 3);
lean_inc(v___f_651_);
v___f_652_ = lean_ctor_get(v___f_646_, 4);
lean_inc(v___f_652_);
lean_dec_ref(v___f_646_);
v_sz_653_ = lean_sarray_size(v___y_643_);
v___x_654_ = ((size_t)0ULL);
v___x_655_ = l_ByteArray_forInUnsafe_loop___flat___redArg(v___f_648_, v___f_649_, v___f_650_, v___f_651_, v___f_652_, v___f_647_, v___y_643_, v___y_645_, v_sz_653_, v___x_654_, v___y_644_);
return v___x_655_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_instForInUInt8OfMonad___redArg(lean_object* v_inst_656_){
_start:
{
lean_object* v___f_657_; 
v___f_657_ = lean_alloc_closure((void*)(l_ByteArray_instForInUInt8OfMonad___redArg___lam__0), 5, 1);
lean_closure_set(v___f_657_, 0, v_inst_656_);
return v___f_657_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_instForInUInt8OfMonad(lean_object* v_m_658_, lean_object* v_inst_659_){
_start:
{
lean_object* v___f_660_; 
v___f_660_ = lean_alloc_closure((void*)(l_ByteArray_instForInUInt8OfMonad___redArg___lam__0), 5, 1);
lean_closure_set(v___f_660_, 0, v_inst_659_);
return v___f_660_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___flat___redArg___lam__0___boxed(lean_object* v_i_661_, lean_object* v_toFunctor_662_, lean_object* v_toPure_663_, lean_object* v_toSeq_664_, lean_object* v_toSeqLeft_665_, lean_object* v_toSeqRight_666_, lean_object* v_toBind_667_, lean_object* v_f_668_, lean_object* v_as_669_, lean_object* v_stop_670_, lean_object* v_____do__lift_671_){
_start:
{
size_t v_i_boxed_672_; size_t v_stop_boxed_673_; lean_object* v_res_674_; 
v_i_boxed_672_ = lean_unbox_usize(v_i_661_);
lean_dec(v_i_661_);
v_stop_boxed_673_ = lean_unbox_usize(v_stop_670_);
lean_dec(v_stop_670_);
v_res_674_ = l_ByteArray_foldlMUnsafe_fold___flat___redArg___lam__0(v_i_boxed_672_, v_toFunctor_662_, v_toPure_663_, v_toSeq_664_, v_toSeqLeft_665_, v_toSeqRight_666_, v_toBind_667_, v_f_668_, v_as_669_, v_stop_boxed_673_, v_____do__lift_671_);
return v_res_674_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___flat___redArg(lean_object* v_toFunctor_675_, lean_object* v_toPure_676_, lean_object* v_toSeq_677_, lean_object* v_toSeqLeft_678_, lean_object* v_toSeqRight_679_, lean_object* v_toBind_680_, lean_object* v_f_681_, lean_object* v_as_682_, size_t v_i_683_, size_t v_stop_684_, lean_object* v_b_685_){
_start:
{
uint8_t v___x_686_; 
v___x_686_ = lean_usize_dec_eq(v_i_683_, v_stop_684_);
if (v___x_686_ == 0)
{
lean_object* v___x_687_; lean_object* v___x_688_; lean_object* v___f_689_; uint8_t v___x_690_; lean_object* v___x_691_; lean_object* v___x_692_; lean_object* v___x_693_; 
v___x_687_ = lean_box_usize(v_i_683_);
v___x_688_ = lean_box_usize(v_stop_684_);
lean_inc_ref(v_as_682_);
lean_inc(v_f_681_);
lean_inc(v_toBind_680_);
v___f_689_ = lean_alloc_closure((void*)(l_ByteArray_foldlMUnsafe_fold___flat___redArg___lam__0___boxed), 11, 10);
lean_closure_set(v___f_689_, 0, v___x_687_);
lean_closure_set(v___f_689_, 1, v_toFunctor_675_);
lean_closure_set(v___f_689_, 2, v_toPure_676_);
lean_closure_set(v___f_689_, 3, v_toSeq_677_);
lean_closure_set(v___f_689_, 4, v_toSeqLeft_678_);
lean_closure_set(v___f_689_, 5, v_toSeqRight_679_);
lean_closure_set(v___f_689_, 6, v_toBind_680_);
lean_closure_set(v___f_689_, 7, v_f_681_);
lean_closure_set(v___f_689_, 8, v_as_682_);
lean_closure_set(v___f_689_, 9, v___x_688_);
v___x_690_ = lean_byte_array_uget(v_as_682_, v_i_683_);
lean_dec_ref(v_as_682_);
v___x_691_ = lean_box(v___x_690_);
v___x_692_ = lean_apply_2(v_f_681_, v_b_685_, v___x_691_);
v___x_693_ = lean_apply_4(v_toBind_680_, lean_box(0), lean_box(0), v___x_692_, v___f_689_);
return v___x_693_;
}
else
{
lean_object* v___x_694_; 
lean_dec_ref(v_as_682_);
lean_dec(v_f_681_);
lean_dec(v_toBind_680_);
lean_dec(v_toSeqRight_679_);
lean_dec(v_toSeqLeft_678_);
lean_dec(v_toSeq_677_);
lean_dec_ref(v_toFunctor_675_);
v___x_694_ = lean_apply_2(v_toPure_676_, lean_box(0), v_b_685_);
return v___x_694_;
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___flat___redArg___lam__0(size_t v_i_695_, lean_object* v_toFunctor_696_, lean_object* v_toPure_697_, lean_object* v_toSeq_698_, lean_object* v_toSeqLeft_699_, lean_object* v_toSeqRight_700_, lean_object* v_toBind_701_, lean_object* v_f_702_, lean_object* v_as_703_, size_t v_stop_704_, lean_object* v_____do__lift_705_){
_start:
{
size_t v___x_706_; size_t v___x_707_; lean_object* v___x_708_; 
v___x_706_ = ((size_t)1ULL);
v___x_707_ = lean_usize_add(v_i_695_, v___x_706_);
v___x_708_ = l_ByteArray_foldlMUnsafe_fold___flat___redArg(v_toFunctor_696_, v_toPure_697_, v_toSeq_698_, v_toSeqLeft_699_, v_toSeqRight_700_, v_toBind_701_, v_f_702_, v_as_703_, v___x_707_, v_stop_704_, v_____do__lift_705_);
return v___x_708_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___flat___redArg___boxed(lean_object* v_toFunctor_709_, lean_object* v_toPure_710_, lean_object* v_toSeq_711_, lean_object* v_toSeqLeft_712_, lean_object* v_toSeqRight_713_, lean_object* v_toBind_714_, lean_object* v_f_715_, lean_object* v_as_716_, lean_object* v_i_717_, lean_object* v_stop_718_, lean_object* v_b_719_){
_start:
{
size_t v_i_boxed_720_; size_t v_stop_boxed_721_; lean_object* v_res_722_; 
v_i_boxed_720_ = lean_unbox_usize(v_i_717_);
lean_dec(v_i_717_);
v_stop_boxed_721_ = lean_unbox_usize(v_stop_718_);
lean_dec(v_stop_718_);
v_res_722_ = l_ByteArray_foldlMUnsafe_fold___flat___redArg(v_toFunctor_709_, v_toPure_710_, v_toSeq_711_, v_toSeqLeft_712_, v_toSeqRight_713_, v_toBind_714_, v_f_715_, v_as_716_, v_i_boxed_720_, v_stop_boxed_721_, v_b_719_);
return v_res_722_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___flat(lean_object* v_00_u03b2_723_, lean_object* v_m_724_, lean_object* v_toFunctor_725_, lean_object* v_toPure_726_, lean_object* v_toSeq_727_, lean_object* v_toSeqLeft_728_, lean_object* v_toSeqRight_729_, lean_object* v_toBind_730_, lean_object* v_f_731_, lean_object* v_as_732_, size_t v_i_733_, size_t v_stop_734_, lean_object* v_b_735_){
_start:
{
lean_object* v___x_736_; 
v___x_736_ = l_ByteArray_foldlMUnsafe_fold___flat___redArg(v_toFunctor_725_, v_toPure_726_, v_toSeq_727_, v_toSeqLeft_728_, v_toSeqRight_729_, v_toBind_730_, v_f_731_, v_as_732_, v_i_733_, v_stop_734_, v_b_735_);
return v___x_736_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___flat___boxed(lean_object* v_00_u03b2_737_, lean_object* v_m_738_, lean_object* v_toFunctor_739_, lean_object* v_toPure_740_, lean_object* v_toSeq_741_, lean_object* v_toSeqLeft_742_, lean_object* v_toSeqRight_743_, lean_object* v_toBind_744_, lean_object* v_f_745_, lean_object* v_as_746_, lean_object* v_i_747_, lean_object* v_stop_748_, lean_object* v_b_749_){
_start:
{
size_t v_i_boxed_750_; size_t v_stop_boxed_751_; lean_object* v_res_752_; 
v_i_boxed_750_ = lean_unbox_usize(v_i_747_);
lean_dec(v_i_747_);
v_stop_boxed_751_ = lean_unbox_usize(v_stop_748_);
lean_dec(v_stop_748_);
v_res_752_ = l_ByteArray_foldlMUnsafe_fold___flat(v_00_u03b2_737_, v_m_738_, v_toFunctor_739_, v_toPure_740_, v_toSeq_741_, v_toSeqLeft_742_, v_toSeqRight_743_, v_toBind_744_, v_f_745_, v_as_746_, v_i_boxed_750_, v_stop_boxed_751_, v_b_749_);
return v_res_752_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold(lean_object* v_00_u03b2_753_, lean_object* v_m_754_, lean_object* v_inst_755_, lean_object* v_f_756_, lean_object* v_as_757_, size_t v_i_758_, size_t v_stop_759_, lean_object* v_b_760_){
_start:
{
lean_object* v___f_761_; lean_object* v___f_762_; lean_object* v___f_763_; lean_object* v___f_764_; lean_object* v___f_765_; lean_object* v___f_766_; lean_object* v___f_767_; lean_object* v___x_768_; 
v___f_761_ = lean_ctor_get(v_inst_755_, 0);
lean_inc_ref(v___f_761_);
v___f_762_ = lean_ctor_get(v_inst_755_, 1);
lean_inc(v___f_762_);
lean_dec_ref(v_inst_755_);
v___f_763_ = lean_ctor_get(v___f_761_, 0);
lean_inc_ref(v___f_763_);
v___f_764_ = lean_ctor_get(v___f_761_, 1);
lean_inc(v___f_764_);
v___f_765_ = lean_ctor_get(v___f_761_, 2);
lean_inc(v___f_765_);
v___f_766_ = lean_ctor_get(v___f_761_, 3);
lean_inc(v___f_766_);
v___f_767_ = lean_ctor_get(v___f_761_, 4);
lean_inc(v___f_767_);
lean_dec_ref(v___f_761_);
v___x_768_ = l_ByteArray_foldlMUnsafe_fold___flat___redArg(v___f_763_, v___f_764_, v___f_765_, v___f_766_, v___f_767_, v___f_762_, v_f_756_, v_as_757_, v_i_758_, v_stop_759_, v_b_760_);
return v___x_768_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___boxed(lean_object* v_00_u03b2_769_, lean_object* v_m_770_, lean_object* v_inst_771_, lean_object* v_f_772_, lean_object* v_as_773_, lean_object* v_i_774_, lean_object* v_stop_775_, lean_object* v_b_776_){
_start:
{
size_t v_i_boxed_777_; size_t v_stop_boxed_778_; lean_object* v_res_779_; 
v_i_boxed_777_ = lean_unbox_usize(v_i_774_);
lean_dec(v_i_774_);
v_stop_boxed_778_ = lean_unbox_usize(v_stop_775_);
lean_dec(v_stop_775_);
v_res_779_ = l_ByteArray_foldlMUnsafe_fold(v_00_u03b2_769_, v_m_770_, v_inst_771_, v_f_772_, v_as_773_, v_i_boxed_777_, v_stop_boxed_778_, v_b_776_);
return v_res_779_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe___redArg(lean_object* v_inst_780_, lean_object* v_f_781_, lean_object* v_init_782_, lean_object* v_as_783_, lean_object* v_start_784_, lean_object* v_stop_785_){
_start:
{
lean_object* v_toApplicative_786_; lean_object* v_toBind_787_; lean_object* v_toFunctor_788_; lean_object* v_toPure_789_; lean_object* v_toSeq_790_; lean_object* v_toSeqLeft_791_; lean_object* v_toSeqRight_792_; uint8_t v___x_793_; 
v_toApplicative_786_ = lean_ctor_get(v_inst_780_, 0);
lean_inc_ref(v_toApplicative_786_);
v_toBind_787_ = lean_ctor_get(v_inst_780_, 1);
lean_inc(v_toBind_787_);
lean_dec_ref(v_inst_780_);
v_toFunctor_788_ = lean_ctor_get(v_toApplicative_786_, 0);
lean_inc_ref(v_toFunctor_788_);
v_toPure_789_ = lean_ctor_get(v_toApplicative_786_, 1);
lean_inc(v_toPure_789_);
v_toSeq_790_ = lean_ctor_get(v_toApplicative_786_, 2);
lean_inc(v_toSeq_790_);
v_toSeqLeft_791_ = lean_ctor_get(v_toApplicative_786_, 3);
lean_inc(v_toSeqLeft_791_);
v_toSeqRight_792_ = lean_ctor_get(v_toApplicative_786_, 4);
lean_inc(v_toSeqRight_792_);
lean_dec_ref(v_toApplicative_786_);
v___x_793_ = lean_nat_dec_lt(v_start_784_, v_stop_785_);
if (v___x_793_ == 0)
{
lean_object* v___x_794_; 
lean_dec(v_toSeqRight_792_);
lean_dec(v_toSeqLeft_791_);
lean_dec(v_toSeq_790_);
lean_dec_ref(v_toFunctor_788_);
lean_dec(v_toBind_787_);
lean_dec_ref(v_as_783_);
lean_dec(v_f_781_);
v___x_794_ = lean_apply_2(v_toPure_789_, lean_box(0), v_init_782_);
return v___x_794_;
}
else
{
lean_object* v___x_795_; uint8_t v___x_796_; 
v___x_795_ = lean_byte_array_size(v_as_783_);
v___x_796_ = lean_nat_dec_le(v_stop_785_, v___x_795_);
if (v___x_796_ == 0)
{
uint8_t v___x_797_; 
v___x_797_ = lean_nat_dec_lt(v_start_784_, v___x_795_);
if (v___x_797_ == 0)
{
lean_object* v___x_798_; 
lean_dec(v_toSeqRight_792_);
lean_dec(v_toSeqLeft_791_);
lean_dec(v_toSeq_790_);
lean_dec_ref(v_toFunctor_788_);
lean_dec(v_toBind_787_);
lean_dec_ref(v_as_783_);
lean_dec(v_f_781_);
v___x_798_ = lean_apply_2(v_toPure_789_, lean_box(0), v_init_782_);
return v___x_798_;
}
else
{
size_t v___x_799_; size_t v___x_800_; lean_object* v___x_801_; 
v___x_799_ = lean_usize_of_nat(v_start_784_);
v___x_800_ = lean_usize_of_nat(v___x_795_);
v___x_801_ = l_ByteArray_foldlMUnsafe_fold___flat___redArg(v_toFunctor_788_, v_toPure_789_, v_toSeq_790_, v_toSeqLeft_791_, v_toSeqRight_792_, v_toBind_787_, v_f_781_, v_as_783_, v___x_799_, v___x_800_, v_init_782_);
return v___x_801_;
}
}
else
{
size_t v___x_802_; size_t v___x_803_; lean_object* v___x_804_; 
v___x_802_ = lean_usize_of_nat(v_start_784_);
v___x_803_ = lean_usize_of_nat(v_stop_785_);
v___x_804_ = l_ByteArray_foldlMUnsafe_fold___flat___redArg(v_toFunctor_788_, v_toPure_789_, v_toSeq_790_, v_toSeqLeft_791_, v_toSeqRight_792_, v_toBind_787_, v_f_781_, v_as_783_, v___x_802_, v___x_803_, v_init_782_);
return v___x_804_;
}
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe___redArg___boxed(lean_object* v_inst_805_, lean_object* v_f_806_, lean_object* v_init_807_, lean_object* v_as_808_, lean_object* v_start_809_, lean_object* v_stop_810_){
_start:
{
lean_object* v_res_811_; 
v_res_811_ = l_ByteArray_foldlMUnsafe___redArg(v_inst_805_, v_f_806_, v_init_807_, v_as_808_, v_start_809_, v_stop_810_);
lean_dec(v_stop_810_);
lean_dec(v_start_809_);
return v_res_811_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe(lean_object* v_00_u03b2_812_, lean_object* v_m_813_, lean_object* v_inst_814_, lean_object* v_f_815_, lean_object* v_init_816_, lean_object* v_as_817_, lean_object* v_start_818_, lean_object* v_stop_819_){
_start:
{
lean_object* v_toApplicative_820_; lean_object* v_toBind_821_; lean_object* v_toFunctor_822_; lean_object* v_toPure_823_; lean_object* v_toSeq_824_; lean_object* v_toSeqLeft_825_; lean_object* v_toSeqRight_826_; uint8_t v___x_827_; 
v_toApplicative_820_ = lean_ctor_get(v_inst_814_, 0);
lean_inc_ref(v_toApplicative_820_);
v_toBind_821_ = lean_ctor_get(v_inst_814_, 1);
lean_inc(v_toBind_821_);
lean_dec_ref(v_inst_814_);
v_toFunctor_822_ = lean_ctor_get(v_toApplicative_820_, 0);
lean_inc_ref(v_toFunctor_822_);
v_toPure_823_ = lean_ctor_get(v_toApplicative_820_, 1);
lean_inc(v_toPure_823_);
v_toSeq_824_ = lean_ctor_get(v_toApplicative_820_, 2);
lean_inc(v_toSeq_824_);
v_toSeqLeft_825_ = lean_ctor_get(v_toApplicative_820_, 3);
lean_inc(v_toSeqLeft_825_);
v_toSeqRight_826_ = lean_ctor_get(v_toApplicative_820_, 4);
lean_inc(v_toSeqRight_826_);
lean_dec_ref(v_toApplicative_820_);
v___x_827_ = lean_nat_dec_lt(v_start_818_, v_stop_819_);
if (v___x_827_ == 0)
{
lean_object* v___x_828_; 
lean_dec(v_toSeqRight_826_);
lean_dec(v_toSeqLeft_825_);
lean_dec(v_toSeq_824_);
lean_dec_ref(v_toFunctor_822_);
lean_dec(v_toBind_821_);
lean_dec_ref(v_as_817_);
lean_dec(v_f_815_);
v___x_828_ = lean_apply_2(v_toPure_823_, lean_box(0), v_init_816_);
return v___x_828_;
}
else
{
lean_object* v___x_829_; uint8_t v___x_830_; 
v___x_829_ = lean_byte_array_size(v_as_817_);
v___x_830_ = lean_nat_dec_le(v_stop_819_, v___x_829_);
if (v___x_830_ == 0)
{
uint8_t v___x_831_; 
v___x_831_ = lean_nat_dec_lt(v_start_818_, v___x_829_);
if (v___x_831_ == 0)
{
lean_object* v___x_832_; 
lean_dec(v_toSeqRight_826_);
lean_dec(v_toSeqLeft_825_);
lean_dec(v_toSeq_824_);
lean_dec_ref(v_toFunctor_822_);
lean_dec(v_toBind_821_);
lean_dec_ref(v_as_817_);
lean_dec(v_f_815_);
v___x_832_ = lean_apply_2(v_toPure_823_, lean_box(0), v_init_816_);
return v___x_832_;
}
else
{
size_t v___x_833_; size_t v___x_834_; lean_object* v___x_835_; 
v___x_833_ = lean_usize_of_nat(v_start_818_);
v___x_834_ = lean_usize_of_nat(v___x_829_);
v___x_835_ = l_ByteArray_foldlMUnsafe_fold___flat___redArg(v_toFunctor_822_, v_toPure_823_, v_toSeq_824_, v_toSeqLeft_825_, v_toSeqRight_826_, v_toBind_821_, v_f_815_, v_as_817_, v___x_833_, v___x_834_, v_init_816_);
return v___x_835_;
}
}
else
{
size_t v___x_836_; size_t v___x_837_; lean_object* v___x_838_; 
v___x_836_ = lean_usize_of_nat(v_start_818_);
v___x_837_ = lean_usize_of_nat(v_stop_819_);
v___x_838_ = l_ByteArray_foldlMUnsafe_fold___flat___redArg(v_toFunctor_822_, v_toPure_823_, v_toSeq_824_, v_toSeqLeft_825_, v_toSeqRight_826_, v_toBind_821_, v_f_815_, v_as_817_, v___x_836_, v___x_837_, v_init_816_);
return v___x_838_;
}
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe___boxed(lean_object* v_00_u03b2_839_, lean_object* v_m_840_, lean_object* v_inst_841_, lean_object* v_f_842_, lean_object* v_init_843_, lean_object* v_as_844_, lean_object* v_start_845_, lean_object* v_stop_846_){
_start:
{
lean_object* v_res_847_; 
v_res_847_ = l_ByteArray_foldlMUnsafe(v_00_u03b2_839_, v_m_840_, v_inst_841_, v_f_842_, v_init_843_, v_as_844_, v_start_845_, v_stop_846_);
lean_dec(v_stop_846_);
lean_dec(v_start_845_);
return v_res_847_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_foldlM_loop___flat___redArg___lam__0___boxed(lean_object* v_j_848_, lean_object* v_toFunctor_849_, lean_object* v_toPure_850_, lean_object* v_toSeq_851_, lean_object* v_toSeqLeft_852_, lean_object* v_toSeqRight_853_, lean_object* v_toBind_854_, lean_object* v_f_855_, lean_object* v_as_856_, lean_object* v_stop_857_, lean_object* v_n_858_, lean_object* v_____do__lift_859_){
_start:
{
lean_object* v_res_860_; 
v_res_860_ = l_ByteArray_foldlM_loop___flat___redArg___lam__0(v_j_848_, v_toFunctor_849_, v_toPure_850_, v_toSeq_851_, v_toSeqLeft_852_, v_toSeqRight_853_, v_toBind_854_, v_f_855_, v_as_856_, v_stop_857_, v_n_858_, v_____do__lift_859_);
lean_dec(v_n_858_);
lean_dec(v_j_848_);
return v_res_860_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_foldlM_loop___flat___redArg(lean_object* v_toFunctor_861_, lean_object* v_toPure_862_, lean_object* v_toSeq_863_, lean_object* v_toSeqLeft_864_, lean_object* v_toSeqRight_865_, lean_object* v_toBind_866_, lean_object* v_f_867_, lean_object* v_as_868_, lean_object* v_stop_869_, lean_object* v_i_870_, lean_object* v_j_871_, lean_object* v_b_872_){
_start:
{
uint8_t v___x_873_; 
v___x_873_ = lean_nat_dec_lt(v_j_871_, v_stop_869_);
if (v___x_873_ == 0)
{
lean_object* v___x_874_; 
lean_dec(v_j_871_);
lean_dec(v_stop_869_);
lean_dec_ref(v_as_868_);
lean_dec(v_f_867_);
lean_dec(v_toBind_866_);
lean_dec(v_toSeqRight_865_);
lean_dec(v_toSeqLeft_864_);
lean_dec(v_toSeq_863_);
lean_dec_ref(v_toFunctor_861_);
v___x_874_ = lean_apply_2(v_toPure_862_, lean_box(0), v_b_872_);
return v___x_874_;
}
else
{
lean_object* v_zero_875_; uint8_t v_isZero_876_; 
v_zero_875_ = lean_unsigned_to_nat(0u);
v_isZero_876_ = lean_nat_dec_eq(v_i_870_, v_zero_875_);
if (v_isZero_876_ == 1)
{
lean_object* v___x_877_; 
lean_dec(v_j_871_);
lean_dec(v_stop_869_);
lean_dec_ref(v_as_868_);
lean_dec(v_f_867_);
lean_dec(v_toBind_866_);
lean_dec(v_toSeqRight_865_);
lean_dec(v_toSeqLeft_864_);
lean_dec(v_toSeq_863_);
lean_dec_ref(v_toFunctor_861_);
v___x_877_ = lean_apply_2(v_toPure_862_, lean_box(0), v_b_872_);
return v___x_877_;
}
else
{
lean_object* v_one_878_; lean_object* v_n_879_; lean_object* v___f_880_; uint8_t v___x_881_; lean_object* v___x_882_; lean_object* v___x_883_; lean_object* v___x_884_; 
v_one_878_ = lean_unsigned_to_nat(1u);
v_n_879_ = lean_nat_sub(v_i_870_, v_one_878_);
lean_inc_ref(v_as_868_);
lean_inc(v_f_867_);
lean_inc(v_toBind_866_);
lean_inc(v_j_871_);
v___f_880_ = lean_alloc_closure((void*)(l_ByteArray_foldlM_loop___flat___redArg___lam__0___boxed), 12, 11);
lean_closure_set(v___f_880_, 0, v_j_871_);
lean_closure_set(v___f_880_, 1, v_toFunctor_861_);
lean_closure_set(v___f_880_, 2, v_toPure_862_);
lean_closure_set(v___f_880_, 3, v_toSeq_863_);
lean_closure_set(v___f_880_, 4, v_toSeqLeft_864_);
lean_closure_set(v___f_880_, 5, v_toSeqRight_865_);
lean_closure_set(v___f_880_, 6, v_toBind_866_);
lean_closure_set(v___f_880_, 7, v_f_867_);
lean_closure_set(v___f_880_, 8, v_as_868_);
lean_closure_set(v___f_880_, 9, v_stop_869_);
lean_closure_set(v___f_880_, 10, v_n_879_);
v___x_881_ = lean_byte_array_fget(v_as_868_, v_j_871_);
lean_dec(v_j_871_);
lean_dec_ref(v_as_868_);
v___x_882_ = lean_box(v___x_881_);
v___x_883_ = lean_apply_2(v_f_867_, v_b_872_, v___x_882_);
v___x_884_ = lean_apply_4(v_toBind_866_, lean_box(0), lean_box(0), v___x_883_, v___f_880_);
return v___x_884_;
}
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_foldlM_loop___flat___redArg___lam__0(lean_object* v_j_885_, lean_object* v_toFunctor_886_, lean_object* v_toPure_887_, lean_object* v_toSeq_888_, lean_object* v_toSeqLeft_889_, lean_object* v_toSeqRight_890_, lean_object* v_toBind_891_, lean_object* v_f_892_, lean_object* v_as_893_, lean_object* v_stop_894_, lean_object* v_n_895_, lean_object* v_____do__lift_896_){
_start:
{
lean_object* v___x_897_; lean_object* v___x_898_; lean_object* v___x_899_; 
v___x_897_ = lean_unsigned_to_nat(1u);
v___x_898_ = lean_nat_add(v_j_885_, v___x_897_);
v___x_899_ = l_ByteArray_foldlM_loop___flat___redArg(v_toFunctor_886_, v_toPure_887_, v_toSeq_888_, v_toSeqLeft_889_, v_toSeqRight_890_, v_toBind_891_, v_f_892_, v_as_893_, v_stop_894_, v_n_895_, v___x_898_, v_____do__lift_896_);
return v___x_899_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_foldlM_loop___flat___redArg___boxed(lean_object* v_toFunctor_900_, lean_object* v_toPure_901_, lean_object* v_toSeq_902_, lean_object* v_toSeqLeft_903_, lean_object* v_toSeqRight_904_, lean_object* v_toBind_905_, lean_object* v_f_906_, lean_object* v_as_907_, lean_object* v_stop_908_, lean_object* v_i_909_, lean_object* v_j_910_, lean_object* v_b_911_){
_start:
{
lean_object* v_res_912_; 
v_res_912_ = l_ByteArray_foldlM_loop___flat___redArg(v_toFunctor_900_, v_toPure_901_, v_toSeq_902_, v_toSeqLeft_903_, v_toSeqRight_904_, v_toBind_905_, v_f_906_, v_as_907_, v_stop_908_, v_i_909_, v_j_910_, v_b_911_);
lean_dec(v_i_909_);
return v_res_912_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_foldlM_loop___flat(lean_object* v_00_u03b2_913_, lean_object* v_m_914_, lean_object* v_toFunctor_915_, lean_object* v_toPure_916_, lean_object* v_toSeq_917_, lean_object* v_toSeqLeft_918_, lean_object* v_toSeqRight_919_, lean_object* v_toBind_920_, lean_object* v_f_921_, lean_object* v_as_922_, lean_object* v_stop_923_, lean_object* v_h_924_, lean_object* v_i_925_, lean_object* v_j_926_, lean_object* v_b_927_){
_start:
{
lean_object* v___x_928_; 
v___x_928_ = l_ByteArray_foldlM_loop___flat___redArg(v_toFunctor_915_, v_toPure_916_, v_toSeq_917_, v_toSeqLeft_918_, v_toSeqRight_919_, v_toBind_920_, v_f_921_, v_as_922_, v_stop_923_, v_i_925_, v_j_926_, v_b_927_);
return v___x_928_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_foldlM_loop___flat___boxed(lean_object* v_00_u03b2_929_, lean_object* v_m_930_, lean_object* v_toFunctor_931_, lean_object* v_toPure_932_, lean_object* v_toSeq_933_, lean_object* v_toSeqLeft_934_, lean_object* v_toSeqRight_935_, lean_object* v_toBind_936_, lean_object* v_f_937_, lean_object* v_as_938_, lean_object* v_stop_939_, lean_object* v_h_940_, lean_object* v_i_941_, lean_object* v_j_942_, lean_object* v_b_943_){
_start:
{
lean_object* v_res_944_; 
v_res_944_ = l_ByteArray_foldlM_loop___flat(v_00_u03b2_929_, v_m_930_, v_toFunctor_931_, v_toPure_932_, v_toSeq_933_, v_toSeqLeft_934_, v_toSeqRight_935_, v_toBind_936_, v_f_937_, v_as_938_, v_stop_939_, v_h_940_, v_i_941_, v_j_942_, v_b_943_);
lean_dec(v_i_941_);
return v_res_944_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_foldlM_loop(lean_object* v_00_u03b2_945_, lean_object* v_m_946_, lean_object* v_inst_947_, lean_object* v_f_948_, lean_object* v_as_949_, lean_object* v_stop_950_, lean_object* v_h_951_, lean_object* v_i_952_, lean_object* v_j_953_, lean_object* v_b_954_){
_start:
{
lean_object* v___f_955_; lean_object* v___f_956_; lean_object* v___f_957_; lean_object* v___f_958_; lean_object* v___f_959_; lean_object* v___f_960_; lean_object* v___f_961_; lean_object* v___x_962_; 
v___f_955_ = lean_ctor_get(v_inst_947_, 0);
lean_inc_ref(v___f_955_);
v___f_956_ = lean_ctor_get(v_inst_947_, 1);
lean_inc(v___f_956_);
lean_dec_ref(v_inst_947_);
v___f_957_ = lean_ctor_get(v___f_955_, 0);
lean_inc_ref(v___f_957_);
v___f_958_ = lean_ctor_get(v___f_955_, 1);
lean_inc(v___f_958_);
v___f_959_ = lean_ctor_get(v___f_955_, 2);
lean_inc(v___f_959_);
v___f_960_ = lean_ctor_get(v___f_955_, 3);
lean_inc(v___f_960_);
v___f_961_ = lean_ctor_get(v___f_955_, 4);
lean_inc(v___f_961_);
lean_dec_ref(v___f_955_);
v___x_962_ = l_ByteArray_foldlM_loop___flat___redArg(v___f_957_, v___f_958_, v___f_959_, v___f_960_, v___f_961_, v___f_956_, v_f_948_, v_as_949_, v_stop_950_, v_i_952_, v_j_953_, v_b_954_);
return v___x_962_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_foldlM_loop___boxed(lean_object* v_00_u03b2_963_, lean_object* v_m_964_, lean_object* v_inst_965_, lean_object* v_f_966_, lean_object* v_as_967_, lean_object* v_stop_968_, lean_object* v_h_969_, lean_object* v_i_970_, lean_object* v_j_971_, lean_object* v_b_972_){
_start:
{
lean_object* v_res_973_; 
v_res_973_ = l_ByteArray_foldlM_loop(v_00_u03b2_963_, v_m_964_, v_inst_965_, v_f_966_, v_as_967_, v_stop_968_, v_h_969_, v_i_970_, v_j_971_, v_b_972_);
lean_dec(v_i_970_);
return v_res_973_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_foldl___redArg___lam__0(lean_object* v_f_974_, lean_object* v_x1_975_, uint8_t v_x2_976_){
_start:
{
lean_object* v___x_977_; lean_object* v___x_978_; 
v___x_977_ = lean_box(v_x2_976_);
v___x_978_ = lean_apply_2(v_f_974_, v_x1_975_, v___x_977_);
return v___x_978_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_foldl___redArg___lam__0___boxed(lean_object* v_f_979_, lean_object* v_x1_980_, lean_object* v_x2_981_){
_start:
{
uint8_t v_x2_185__boxed_982_; lean_object* v_res_983_; 
v_x2_185__boxed_982_ = lean_unbox(v_x2_981_);
v_res_983_ = l_ByteArray_foldl___redArg___lam__0(v_f_979_, v_x1_980_, v_x2_185__boxed_982_);
return v_res_983_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_foldl___redArg(lean_object* v_f_994_, lean_object* v_init_995_, lean_object* v_as_996_, lean_object* v_start_997_, lean_object* v_stop_998_){
_start:
{
lean_object* v___x_999_; uint8_t v___x_1000_; 
v___x_999_ = ((lean_object*)(l_ByteArray_foldl___redArg___closed__2));
v___x_1000_ = lean_nat_dec_lt(v_start_997_, v_stop_998_);
if (v___x_1000_ == 0)
{
lean_dec_ref(v_as_996_);
lean_dec(v_f_994_);
return v_init_995_;
}
else
{
lean_object* v___f_1001_; lean_object* v___f_1002_; lean_object* v___f_1003_; lean_object* v___f_1004_; lean_object* v___f_1005_; lean_object* v___f_1006_; lean_object* v___x_1007_; uint8_t v___x_1008_; 
v___f_1001_ = lean_alloc_closure((void*)(l_ByteArray_foldl___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_1001_, 0, v_f_994_);
v___f_1002_ = ((lean_object*)(l_ByteArray_foldl___redArg___closed__3));
v___f_1003_ = ((lean_object*)(l_ByteArray_foldl___redArg___closed__4));
v___f_1004_ = ((lean_object*)(l_ByteArray_foldl___redArg___closed__5));
v___f_1005_ = ((lean_object*)(l_ByteArray_foldl___redArg___closed__6));
v___f_1006_ = ((lean_object*)(l_ByteArray_foldl___redArg___closed__7));
v___x_1007_ = lean_byte_array_size(v_as_996_);
v___x_1008_ = lean_nat_dec_le(v_stop_998_, v___x_1007_);
if (v___x_1008_ == 0)
{
uint8_t v___x_1009_; 
v___x_1009_ = lean_nat_dec_lt(v_start_997_, v___x_1007_);
if (v___x_1009_ == 0)
{
lean_dec_ref(v___f_1001_);
lean_dec_ref(v_as_996_);
return v_init_995_;
}
else
{
size_t v___x_1010_; size_t v___x_1011_; lean_object* v___x_1012_; 
v___x_1010_ = lean_usize_of_nat(v_start_997_);
v___x_1011_ = lean_usize_of_nat(v___x_1007_);
v___x_1012_ = l_ByteArray_foldlMUnsafe_fold___flat___redArg(v___x_999_, v___f_1002_, v___f_1003_, v___f_1004_, v___f_1005_, v___f_1006_, v___f_1001_, v_as_996_, v___x_1010_, v___x_1011_, v_init_995_);
return v___x_1012_;
}
}
else
{
size_t v___x_1013_; size_t v___x_1014_; lean_object* v___x_1015_; 
v___x_1013_ = lean_usize_of_nat(v_start_997_);
v___x_1014_ = lean_usize_of_nat(v_stop_998_);
v___x_1015_ = l_ByteArray_foldlMUnsafe_fold___flat___redArg(v___x_999_, v___f_1002_, v___f_1003_, v___f_1004_, v___f_1005_, v___f_1006_, v___f_1001_, v_as_996_, v___x_1013_, v___x_1014_, v_init_995_);
return v___x_1015_;
}
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_foldl___redArg___boxed(lean_object* v_f_1016_, lean_object* v_init_1017_, lean_object* v_as_1018_, lean_object* v_start_1019_, lean_object* v_stop_1020_){
_start:
{
lean_object* v_res_1021_; 
v_res_1021_ = l_ByteArray_foldl___redArg(v_f_1016_, v_init_1017_, v_as_1018_, v_start_1019_, v_stop_1020_);
lean_dec(v_stop_1020_);
lean_dec(v_start_1019_);
return v_res_1021_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_foldl(lean_object* v_00_u03b2_1022_, lean_object* v_f_1023_, lean_object* v_init_1024_, lean_object* v_as_1025_, lean_object* v_start_1026_, lean_object* v_stop_1027_){
_start:
{
lean_object* v___x_1028_; uint8_t v___x_1029_; 
v___x_1028_ = ((lean_object*)(l_ByteArray_foldl___redArg___closed__2));
v___x_1029_ = lean_nat_dec_lt(v_start_1026_, v_stop_1027_);
if (v___x_1029_ == 0)
{
lean_dec_ref(v_as_1025_);
lean_dec(v_f_1023_);
return v_init_1024_;
}
else
{
lean_object* v___f_1030_; lean_object* v___f_1031_; lean_object* v___f_1032_; lean_object* v___f_1033_; lean_object* v___f_1034_; lean_object* v___f_1035_; lean_object* v___x_1036_; uint8_t v___x_1037_; 
v___f_1030_ = lean_alloc_closure((void*)(l_ByteArray_foldl___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_1030_, 0, v_f_1023_);
v___f_1031_ = ((lean_object*)(l_ByteArray_foldl___redArg___closed__3));
v___f_1032_ = ((lean_object*)(l_ByteArray_foldl___redArg___closed__4));
v___f_1033_ = ((lean_object*)(l_ByteArray_foldl___redArg___closed__5));
v___f_1034_ = ((lean_object*)(l_ByteArray_foldl___redArg___closed__6));
v___f_1035_ = ((lean_object*)(l_ByteArray_foldl___redArg___closed__7));
v___x_1036_ = lean_byte_array_size(v_as_1025_);
v___x_1037_ = lean_nat_dec_le(v_stop_1027_, v___x_1036_);
if (v___x_1037_ == 0)
{
uint8_t v___x_1038_; 
v___x_1038_ = lean_nat_dec_lt(v_start_1026_, v___x_1036_);
if (v___x_1038_ == 0)
{
lean_dec_ref(v___f_1030_);
lean_dec_ref(v_as_1025_);
return v_init_1024_;
}
else
{
size_t v___x_1039_; size_t v___x_1040_; lean_object* v___x_1041_; 
v___x_1039_ = lean_usize_of_nat(v_start_1026_);
v___x_1040_ = lean_usize_of_nat(v___x_1036_);
v___x_1041_ = l_ByteArray_foldlMUnsafe_fold___flat___redArg(v___x_1028_, v___f_1031_, v___f_1032_, v___f_1033_, v___f_1034_, v___f_1035_, v___f_1030_, v_as_1025_, v___x_1039_, v___x_1040_, v_init_1024_);
return v___x_1041_;
}
}
else
{
size_t v___x_1042_; size_t v___x_1043_; lean_object* v___x_1044_; 
v___x_1042_ = lean_usize_of_nat(v_start_1026_);
v___x_1043_ = lean_usize_of_nat(v_stop_1027_);
v___x_1044_ = l_ByteArray_foldlMUnsafe_fold___flat___redArg(v___x_1028_, v___f_1031_, v___f_1032_, v___f_1033_, v___f_1034_, v___f_1035_, v___f_1030_, v_as_1025_, v___x_1042_, v___x_1043_, v_init_1024_);
return v___x_1044_;
}
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_foldl___boxed(lean_object* v_00_u03b2_1045_, lean_object* v_f_1046_, lean_object* v_init_1047_, lean_object* v_as_1048_, lean_object* v_start_1049_, lean_object* v_stop_1050_){
_start:
{
lean_object* v_res_1051_; 
v_res_1051_ = l_ByteArray_foldl(v_00_u03b2_1045_, v_f_1046_, v_init_1047_, v_as_1048_, v_start_1049_, v_stop_1050_);
lean_dec(v_stop_1050_);
lean_dec(v_start_1049_);
return v_res_1051_;
}
}
static lean_object* _init_l_ByteArray_instInhabitedIterator_default___closed__0(void){
_start:
{
lean_object* v___x_1052_; lean_object* v___x_1053_; lean_object* v___x_1054_; 
v___x_1052_ = lean_unsigned_to_nat(0u);
v___x_1053_ = l_ByteArray_empty;
v___x_1054_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1054_, 0, v___x_1053_);
lean_ctor_set(v___x_1054_, 1, v___x_1052_);
return v___x_1054_;
}
}
static lean_object* _init_l_ByteArray_instInhabitedIterator_default(void){
_start:
{
lean_object* v___x_1055_; 
v___x_1055_ = lean_obj_once(&l_ByteArray_instInhabitedIterator_default___closed__0, &l_ByteArray_instInhabitedIterator_default___closed__0_once, _init_l_ByteArray_instInhabitedIterator_default___closed__0);
return v___x_1055_;
}
}
static lean_object* _init_l_ByteArray_instInhabitedIterator(void){
_start:
{
lean_object* v___x_1056_; 
v___x_1056_ = l_ByteArray_instInhabitedIterator_default;
return v___x_1056_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_mkIterator(lean_object* v_arr_1057_){
_start:
{
lean_object* v___x_1058_; lean_object* v___x_1059_; 
v___x_1058_ = lean_unsigned_to_nat(0u);
v___x_1059_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1059_, 0, v_arr_1057_);
lean_ctor_set(v___x_1059_, 1, v___x_1058_);
return v___x_1059_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_iter(lean_object* v_arr_1060_){
_start:
{
lean_object* v___x_1061_; 
v___x_1061_ = l_ByteArray_mkIterator(v_arr_1060_);
return v___x_1061_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_instSizeOfIterator___lam__0(lean_object* v_i_1062_){
_start:
{
lean_object* v_array_1063_; lean_object* v_idx_1064_; lean_object* v___x_1065_; lean_object* v___x_1066_; 
v_array_1063_ = lean_ctor_get(v_i_1062_, 0);
v_idx_1064_ = lean_ctor_get(v_i_1062_, 1);
v___x_1065_ = lean_byte_array_size(v_array_1063_);
v___x_1066_ = lean_nat_sub(v___x_1065_, v_idx_1064_);
return v___x_1066_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_instSizeOfIterator___lam__0___boxed(lean_object* v_i_1067_){
_start:
{
lean_object* v_res_1068_; 
v_res_1068_ = l_ByteArray_instSizeOfIterator___lam__0(v_i_1067_);
lean_dec_ref(v_i_1067_);
return v_res_1068_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_Iterator_remainingBytes(lean_object* v_x_1071_){
_start:
{
lean_object* v_array_1072_; lean_object* v_idx_1073_; lean_object* v___x_1074_; lean_object* v___x_1075_; 
v_array_1072_ = lean_ctor_get(v_x_1071_, 0);
v_idx_1073_ = lean_ctor_get(v_x_1071_, 1);
v___x_1074_ = lean_byte_array_size(v_array_1072_);
v___x_1075_ = lean_nat_sub(v___x_1074_, v_idx_1073_);
return v___x_1075_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_Iterator_remainingBytes___boxed(lean_object* v_x_1076_){
_start:
{
lean_object* v_res_1077_; 
v_res_1077_ = l_ByteArray_Iterator_remainingBytes(v_x_1076_);
lean_dec_ref(v_x_1076_);
return v_res_1077_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_Iterator_pos(lean_object* v_self_1078_){
_start:
{
lean_object* v_idx_1079_; 
v_idx_1079_ = lean_ctor_get(v_self_1078_, 1);
lean_inc(v_idx_1079_);
return v_idx_1079_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_Iterator_pos___boxed(lean_object* v_self_1080_){
_start:
{
lean_object* v_res_1081_; 
v_res_1081_ = l_ByteArray_Iterator_pos(v_self_1080_);
lean_dec_ref(v_self_1080_);
return v_res_1081_;
}
}
LEAN_EXPORT uint8_t l_ByteArray_Iterator_atEnd(lean_object* v_x_1082_){
_start:
{
lean_object* v_array_1083_; lean_object* v_idx_1084_; lean_object* v___x_1085_; uint8_t v___x_1086_; 
v_array_1083_ = lean_ctor_get(v_x_1082_, 0);
v_idx_1084_ = lean_ctor_get(v_x_1082_, 1);
v___x_1085_ = lean_byte_array_size(v_array_1083_);
v___x_1086_ = lean_nat_dec_le(v___x_1085_, v_idx_1084_);
return v___x_1086_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_Iterator_atEnd___boxed(lean_object* v_x_1087_){
_start:
{
uint8_t v_res_1088_; lean_object* v_r_1089_; 
v_res_1088_ = l_ByteArray_Iterator_atEnd(v_x_1087_);
lean_dec_ref(v_x_1087_);
v_r_1089_ = lean_box(v_res_1088_);
return v_r_1089_;
}
}
LEAN_EXPORT uint8_t l_ByteArray_Iterator_curr(lean_object* v_x_1090_){
_start:
{
lean_object* v_array_1091_; lean_object* v_idx_1092_; lean_object* v___x_1093_; uint8_t v___x_1094_; 
v_array_1091_ = lean_ctor_get(v_x_1090_, 0);
v_idx_1092_ = lean_ctor_get(v_x_1090_, 1);
v___x_1093_ = lean_byte_array_size(v_array_1091_);
v___x_1094_ = lean_nat_dec_lt(v_idx_1092_, v___x_1093_);
if (v___x_1094_ == 0)
{
uint8_t v___x_1095_; 
v___x_1095_ = 0;
return v___x_1095_;
}
else
{
uint8_t v___x_1096_; 
v___x_1096_ = lean_byte_array_fget(v_array_1091_, v_idx_1092_);
return v___x_1096_;
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_Iterator_curr___boxed(lean_object* v_x_1097_){
_start:
{
uint8_t v_res_1098_; lean_object* v_r_1099_; 
v_res_1098_ = l_ByteArray_Iterator_curr(v_x_1097_);
lean_dec_ref(v_x_1097_);
v_r_1099_ = lean_box(v_res_1098_);
return v_r_1099_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_Iterator_next(lean_object* v_x_1100_){
_start:
{
lean_object* v_array_1101_; lean_object* v_idx_1102_; lean_object* v___x_1104_; uint8_t v_isShared_1105_; uint8_t v_isSharedCheck_1111_; 
v_array_1101_ = lean_ctor_get(v_x_1100_, 0);
v_idx_1102_ = lean_ctor_get(v_x_1100_, 1);
v_isSharedCheck_1111_ = !lean_is_exclusive(v_x_1100_);
if (v_isSharedCheck_1111_ == 0)
{
v___x_1104_ = v_x_1100_;
v_isShared_1105_ = v_isSharedCheck_1111_;
goto v_resetjp_1103_;
}
else
{
lean_inc(v_idx_1102_);
lean_inc(v_array_1101_);
lean_dec(v_x_1100_);
v___x_1104_ = lean_box(0);
v_isShared_1105_ = v_isSharedCheck_1111_;
goto v_resetjp_1103_;
}
v_resetjp_1103_:
{
lean_object* v___x_1106_; lean_object* v___x_1107_; lean_object* v___x_1109_; 
v___x_1106_ = lean_unsigned_to_nat(1u);
v___x_1107_ = lean_nat_add(v_idx_1102_, v___x_1106_);
lean_dec(v_idx_1102_);
if (v_isShared_1105_ == 0)
{
lean_ctor_set(v___x_1104_, 1, v___x_1107_);
v___x_1109_ = v___x_1104_;
goto v_reusejp_1108_;
}
else
{
lean_object* v_reuseFailAlloc_1110_; 
v_reuseFailAlloc_1110_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1110_, 0, v_array_1101_);
lean_ctor_set(v_reuseFailAlloc_1110_, 1, v___x_1107_);
v___x_1109_ = v_reuseFailAlloc_1110_;
goto v_reusejp_1108_;
}
v_reusejp_1108_:
{
return v___x_1109_;
}
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_Iterator_prev(lean_object* v_x_1112_){
_start:
{
lean_object* v_array_1113_; lean_object* v_idx_1114_; lean_object* v___x_1116_; uint8_t v_isShared_1117_; uint8_t v_isSharedCheck_1123_; 
v_array_1113_ = lean_ctor_get(v_x_1112_, 0);
v_idx_1114_ = lean_ctor_get(v_x_1112_, 1);
v_isSharedCheck_1123_ = !lean_is_exclusive(v_x_1112_);
if (v_isSharedCheck_1123_ == 0)
{
v___x_1116_ = v_x_1112_;
v_isShared_1117_ = v_isSharedCheck_1123_;
goto v_resetjp_1115_;
}
else
{
lean_inc(v_idx_1114_);
lean_inc(v_array_1113_);
lean_dec(v_x_1112_);
v___x_1116_ = lean_box(0);
v_isShared_1117_ = v_isSharedCheck_1123_;
goto v_resetjp_1115_;
}
v_resetjp_1115_:
{
lean_object* v___x_1118_; lean_object* v___x_1119_; lean_object* v___x_1121_; 
v___x_1118_ = lean_unsigned_to_nat(1u);
v___x_1119_ = lean_nat_sub(v_idx_1114_, v___x_1118_);
lean_dec(v_idx_1114_);
if (v_isShared_1117_ == 0)
{
lean_ctor_set(v___x_1116_, 1, v___x_1119_);
v___x_1121_ = v___x_1116_;
goto v_reusejp_1120_;
}
else
{
lean_object* v_reuseFailAlloc_1122_; 
v_reuseFailAlloc_1122_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1122_, 0, v_array_1113_);
lean_ctor_set(v_reuseFailAlloc_1122_, 1, v___x_1119_);
v___x_1121_ = v_reuseFailAlloc_1122_;
goto v_reusejp_1120_;
}
v_reusejp_1120_:
{
return v___x_1121_;
}
}
}
}
LEAN_EXPORT uint8_t l_ByteArray_Iterator_hasNext(lean_object* v_x_1124_){
_start:
{
lean_object* v_array_1125_; lean_object* v_idx_1126_; lean_object* v___x_1127_; uint8_t v___x_1128_; 
v_array_1125_ = lean_ctor_get(v_x_1124_, 0);
v_idx_1126_ = lean_ctor_get(v_x_1124_, 1);
v___x_1127_ = lean_byte_array_size(v_array_1125_);
v___x_1128_ = lean_nat_dec_lt(v_idx_1126_, v___x_1127_);
return v___x_1128_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_Iterator_hasNext___boxed(lean_object* v_x_1129_){
_start:
{
uint8_t v_res_1130_; lean_object* v_r_1131_; 
v_res_1130_ = l_ByteArray_Iterator_hasNext(v_x_1129_);
lean_dec_ref(v_x_1129_);
v_r_1131_ = lean_box(v_res_1130_);
return v_r_1131_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_ByteArray_Basic_0__ByteArray_Iterator_remainingBytes_match__1_splitter___redArg(lean_object* v_x_1132_, lean_object* v_h__1_1133_){
_start:
{
lean_object* v_array_1134_; lean_object* v_idx_1135_; lean_object* v___x_1136_; 
v_array_1134_ = lean_ctor_get(v_x_1132_, 0);
lean_inc_ref(v_array_1134_);
v_idx_1135_ = lean_ctor_get(v_x_1132_, 1);
lean_inc(v_idx_1135_);
lean_dec_ref(v_x_1132_);
v___x_1136_ = lean_apply_2(v_h__1_1133_, v_array_1134_, v_idx_1135_);
return v___x_1136_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_ByteArray_Basic_0__ByteArray_Iterator_remainingBytes_match__1_splitter(lean_object* v_motive_1137_, lean_object* v_x_1138_, lean_object* v_h__1_1139_){
_start:
{
lean_object* v_array_1140_; lean_object* v_idx_1141_; lean_object* v___x_1142_; 
v_array_1140_ = lean_ctor_get(v_x_1138_, 0);
lean_inc_ref(v_array_1140_);
v_idx_1141_ = lean_ctor_get(v_x_1138_, 1);
lean_inc(v_idx_1141_);
lean_dec_ref(v_x_1138_);
v___x_1142_ = lean_apply_2(v_h__1_1139_, v_array_1140_, v_idx_1141_);
return v___x_1142_;
}
}
LEAN_EXPORT uint8_t l_ByteArray_Iterator_curr_x27___redArg(lean_object* v_it_1143_){
_start:
{
lean_object* v_array_1144_; lean_object* v_idx_1145_; uint8_t v___x_1146_; 
v_array_1144_ = lean_ctor_get(v_it_1143_, 0);
v_idx_1145_ = lean_ctor_get(v_it_1143_, 1);
v___x_1146_ = lean_byte_array_fget(v_array_1144_, v_idx_1145_);
return v___x_1146_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_Iterator_curr_x27___redArg___boxed(lean_object* v_it_1147_){
_start:
{
uint8_t v_res_1148_; lean_object* v_r_1149_; 
v_res_1148_ = l_ByteArray_Iterator_curr_x27___redArg(v_it_1147_);
lean_dec_ref(v_it_1147_);
v_r_1149_ = lean_box(v_res_1148_);
return v_r_1149_;
}
}
LEAN_EXPORT uint8_t l_ByteArray_Iterator_curr_x27(lean_object* v_it_1150_, lean_object* v_h_1151_){
_start:
{
lean_object* v_array_1152_; lean_object* v_idx_1153_; uint8_t v___x_1154_; 
v_array_1152_ = lean_ctor_get(v_it_1150_, 0);
v_idx_1153_ = lean_ctor_get(v_it_1150_, 1);
v___x_1154_ = lean_byte_array_fget(v_array_1152_, v_idx_1153_);
return v___x_1154_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_Iterator_curr_x27___boxed(lean_object* v_it_1155_, lean_object* v_h_1156_){
_start:
{
uint8_t v_res_1157_; lean_object* v_r_1158_; 
v_res_1157_ = l_ByteArray_Iterator_curr_x27(v_it_1155_, v_h_1156_);
lean_dec_ref(v_it_1155_);
v_r_1158_ = lean_box(v_res_1157_);
return v_r_1158_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_Iterator_next_x27___redArg(lean_object* v_it_1159_){
_start:
{
lean_object* v_array_1160_; lean_object* v_idx_1161_; lean_object* v___x_1163_; uint8_t v_isShared_1164_; uint8_t v_isSharedCheck_1170_; 
v_array_1160_ = lean_ctor_get(v_it_1159_, 0);
v_idx_1161_ = lean_ctor_get(v_it_1159_, 1);
v_isSharedCheck_1170_ = !lean_is_exclusive(v_it_1159_);
if (v_isSharedCheck_1170_ == 0)
{
v___x_1163_ = v_it_1159_;
v_isShared_1164_ = v_isSharedCheck_1170_;
goto v_resetjp_1162_;
}
else
{
lean_inc(v_idx_1161_);
lean_inc(v_array_1160_);
lean_dec(v_it_1159_);
v___x_1163_ = lean_box(0);
v_isShared_1164_ = v_isSharedCheck_1170_;
goto v_resetjp_1162_;
}
v_resetjp_1162_:
{
lean_object* v___x_1165_; lean_object* v___x_1166_; lean_object* v___x_1168_; 
v___x_1165_ = lean_unsigned_to_nat(1u);
v___x_1166_ = lean_nat_add(v_idx_1161_, v___x_1165_);
lean_dec(v_idx_1161_);
if (v_isShared_1164_ == 0)
{
lean_ctor_set(v___x_1163_, 1, v___x_1166_);
v___x_1168_ = v___x_1163_;
goto v_reusejp_1167_;
}
else
{
lean_object* v_reuseFailAlloc_1169_; 
v_reuseFailAlloc_1169_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1169_, 0, v_array_1160_);
lean_ctor_set(v_reuseFailAlloc_1169_, 1, v___x_1166_);
v___x_1168_ = v_reuseFailAlloc_1169_;
goto v_reusejp_1167_;
}
v_reusejp_1167_:
{
return v___x_1168_;
}
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_Iterator_next_x27(lean_object* v_it_1171_, lean_object* v___h_1172_){
_start:
{
lean_object* v_array_1173_; lean_object* v_idx_1174_; lean_object* v___x_1176_; uint8_t v_isShared_1177_; uint8_t v_isSharedCheck_1183_; 
v_array_1173_ = lean_ctor_get(v_it_1171_, 0);
v_idx_1174_ = lean_ctor_get(v_it_1171_, 1);
v_isSharedCheck_1183_ = !lean_is_exclusive(v_it_1171_);
if (v_isSharedCheck_1183_ == 0)
{
v___x_1176_ = v_it_1171_;
v_isShared_1177_ = v_isSharedCheck_1183_;
goto v_resetjp_1175_;
}
else
{
lean_inc(v_idx_1174_);
lean_inc(v_array_1173_);
lean_dec(v_it_1171_);
v___x_1176_ = lean_box(0);
v_isShared_1177_ = v_isSharedCheck_1183_;
goto v_resetjp_1175_;
}
v_resetjp_1175_:
{
lean_object* v___x_1178_; lean_object* v___x_1179_; lean_object* v___x_1181_; 
v___x_1178_ = lean_unsigned_to_nat(1u);
v___x_1179_ = lean_nat_add(v_idx_1174_, v___x_1178_);
lean_dec(v_idx_1174_);
if (v_isShared_1177_ == 0)
{
lean_ctor_set(v___x_1176_, 1, v___x_1179_);
v___x_1181_ = v___x_1176_;
goto v_reusejp_1180_;
}
else
{
lean_object* v_reuseFailAlloc_1182_; 
v_reuseFailAlloc_1182_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1182_, 0, v_array_1173_);
lean_ctor_set(v_reuseFailAlloc_1182_, 1, v___x_1179_);
v___x_1181_ = v_reuseFailAlloc_1182_;
goto v_reusejp_1180_;
}
v_reusejp_1180_:
{
return v___x_1181_;
}
}
}
}
LEAN_EXPORT uint8_t l_ByteArray_Iterator_hasPrev(lean_object* v_x_1184_){
_start:
{
lean_object* v_idx_1185_; lean_object* v___x_1186_; uint8_t v___x_1187_; 
v_idx_1185_ = lean_ctor_get(v_x_1184_, 1);
v___x_1186_ = lean_unsigned_to_nat(0u);
v___x_1187_ = lean_nat_dec_lt(v___x_1186_, v_idx_1185_);
return v___x_1187_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_Iterator_hasPrev___boxed(lean_object* v_x_1188_){
_start:
{
uint8_t v_res_1189_; lean_object* v_r_1190_; 
v_res_1189_ = l_ByteArray_Iterator_hasPrev(v_x_1188_);
lean_dec_ref(v_x_1188_);
v_r_1190_ = lean_box(v_res_1189_);
return v_r_1190_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_Iterator_toEnd(lean_object* v_x_1191_){
_start:
{
lean_object* v_array_1192_; lean_object* v___x_1194_; uint8_t v_isShared_1195_; uint8_t v_isSharedCheck_1200_; 
v_array_1192_ = lean_ctor_get(v_x_1191_, 0);
v_isSharedCheck_1200_ = !lean_is_exclusive(v_x_1191_);
if (v_isSharedCheck_1200_ == 0)
{
lean_object* v_unused_1201_; 
v_unused_1201_ = lean_ctor_get(v_x_1191_, 1);
lean_dec(v_unused_1201_);
v___x_1194_ = v_x_1191_;
v_isShared_1195_ = v_isSharedCheck_1200_;
goto v_resetjp_1193_;
}
else
{
lean_inc(v_array_1192_);
lean_dec(v_x_1191_);
v___x_1194_ = lean_box(0);
v_isShared_1195_ = v_isSharedCheck_1200_;
goto v_resetjp_1193_;
}
v_resetjp_1193_:
{
lean_object* v___x_1196_; lean_object* v___x_1198_; 
v___x_1196_ = lean_byte_array_size(v_array_1192_);
if (v_isShared_1195_ == 0)
{
lean_ctor_set(v___x_1194_, 1, v___x_1196_);
v___x_1198_ = v___x_1194_;
goto v_reusejp_1197_;
}
else
{
lean_object* v_reuseFailAlloc_1199_; 
v_reuseFailAlloc_1199_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1199_, 0, v_array_1192_);
lean_ctor_set(v_reuseFailAlloc_1199_, 1, v___x_1196_);
v___x_1198_ = v_reuseFailAlloc_1199_;
goto v_reusejp_1197_;
}
v_reusejp_1197_:
{
return v___x_1198_;
}
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_Iterator_forward(lean_object* v_x_1202_, lean_object* v_x_1203_){
_start:
{
lean_object* v_array_1204_; lean_object* v_idx_1205_; lean_object* v___x_1207_; uint8_t v_isShared_1208_; uint8_t v_isSharedCheck_1213_; 
v_array_1204_ = lean_ctor_get(v_x_1202_, 0);
v_idx_1205_ = lean_ctor_get(v_x_1202_, 1);
v_isSharedCheck_1213_ = !lean_is_exclusive(v_x_1202_);
if (v_isSharedCheck_1213_ == 0)
{
v___x_1207_ = v_x_1202_;
v_isShared_1208_ = v_isSharedCheck_1213_;
goto v_resetjp_1206_;
}
else
{
lean_inc(v_idx_1205_);
lean_inc(v_array_1204_);
lean_dec(v_x_1202_);
v___x_1207_ = lean_box(0);
v_isShared_1208_ = v_isSharedCheck_1213_;
goto v_resetjp_1206_;
}
v_resetjp_1206_:
{
lean_object* v___x_1209_; lean_object* v___x_1211_; 
v___x_1209_ = lean_nat_add(v_idx_1205_, v_x_1203_);
lean_dec(v_idx_1205_);
if (v_isShared_1208_ == 0)
{
lean_ctor_set(v___x_1207_, 1, v___x_1209_);
v___x_1211_ = v___x_1207_;
goto v_reusejp_1210_;
}
else
{
lean_object* v_reuseFailAlloc_1212_; 
v_reuseFailAlloc_1212_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1212_, 0, v_array_1204_);
lean_ctor_set(v_reuseFailAlloc_1212_, 1, v___x_1209_);
v___x_1211_ = v_reuseFailAlloc_1212_;
goto v_reusejp_1210_;
}
v_reusejp_1210_:
{
return v___x_1211_;
}
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_Iterator_forward___boxed(lean_object* v_x_1214_, lean_object* v_x_1215_){
_start:
{
lean_object* v_res_1216_; 
v_res_1216_ = l_ByteArray_Iterator_forward(v_x_1214_, v_x_1215_);
lean_dec(v_x_1215_);
return v_res_1216_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_Iterator_nextn(lean_object* v_a_1217_, lean_object* v_a_1218_){
_start:
{
lean_object* v_array_1219_; lean_object* v_idx_1220_; lean_object* v___x_1222_; uint8_t v_isShared_1223_; uint8_t v_isSharedCheck_1228_; 
v_array_1219_ = lean_ctor_get(v_a_1217_, 0);
v_idx_1220_ = lean_ctor_get(v_a_1217_, 1);
v_isSharedCheck_1228_ = !lean_is_exclusive(v_a_1217_);
if (v_isSharedCheck_1228_ == 0)
{
v___x_1222_ = v_a_1217_;
v_isShared_1223_ = v_isSharedCheck_1228_;
goto v_resetjp_1221_;
}
else
{
lean_inc(v_idx_1220_);
lean_inc(v_array_1219_);
lean_dec(v_a_1217_);
v___x_1222_ = lean_box(0);
v_isShared_1223_ = v_isSharedCheck_1228_;
goto v_resetjp_1221_;
}
v_resetjp_1221_:
{
lean_object* v___x_1224_; lean_object* v___x_1226_; 
v___x_1224_ = lean_nat_add(v_idx_1220_, v_a_1218_);
lean_dec(v_idx_1220_);
if (v_isShared_1223_ == 0)
{
lean_ctor_set(v___x_1222_, 1, v___x_1224_);
v___x_1226_ = v___x_1222_;
goto v_reusejp_1225_;
}
else
{
lean_object* v_reuseFailAlloc_1227_; 
v_reuseFailAlloc_1227_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1227_, 0, v_array_1219_);
lean_ctor_set(v_reuseFailAlloc_1227_, 1, v___x_1224_);
v___x_1226_ = v_reuseFailAlloc_1227_;
goto v_reusejp_1225_;
}
v_reusejp_1225_:
{
return v___x_1226_;
}
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_Iterator_nextn___boxed(lean_object* v_a_1229_, lean_object* v_a_1230_){
_start:
{
lean_object* v_res_1231_; 
v_res_1231_ = l_ByteArray_Iterator_nextn(v_a_1229_, v_a_1230_);
lean_dec(v_a_1230_);
return v_res_1231_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_Iterator_prevn(lean_object* v_x_1232_, lean_object* v_x_1233_){
_start:
{
lean_object* v_array_1234_; lean_object* v_idx_1235_; lean_object* v___x_1237_; uint8_t v_isShared_1238_; uint8_t v_isSharedCheck_1243_; 
v_array_1234_ = lean_ctor_get(v_x_1232_, 0);
v_idx_1235_ = lean_ctor_get(v_x_1232_, 1);
v_isSharedCheck_1243_ = !lean_is_exclusive(v_x_1232_);
if (v_isSharedCheck_1243_ == 0)
{
v___x_1237_ = v_x_1232_;
v_isShared_1238_ = v_isSharedCheck_1243_;
goto v_resetjp_1236_;
}
else
{
lean_inc(v_idx_1235_);
lean_inc(v_array_1234_);
lean_dec(v_x_1232_);
v___x_1237_ = lean_box(0);
v_isShared_1238_ = v_isSharedCheck_1243_;
goto v_resetjp_1236_;
}
v_resetjp_1236_:
{
lean_object* v___x_1239_; lean_object* v___x_1241_; 
v___x_1239_ = lean_nat_sub(v_idx_1235_, v_x_1233_);
lean_dec(v_idx_1235_);
if (v_isShared_1238_ == 0)
{
lean_ctor_set(v___x_1237_, 1, v___x_1239_);
v___x_1241_ = v___x_1237_;
goto v_reusejp_1240_;
}
else
{
lean_object* v_reuseFailAlloc_1242_; 
v_reuseFailAlloc_1242_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1242_, 0, v_array_1234_);
lean_ctor_set(v_reuseFailAlloc_1242_, 1, v___x_1239_);
v___x_1241_ = v_reuseFailAlloc_1242_;
goto v_reusejp_1240_;
}
v_reusejp_1240_:
{
return v___x_1241_;
}
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_Iterator_prevn___boxed(lean_object* v_x_1244_, lean_object* v_x_1245_){
_start:
{
lean_object* v_res_1246_; 
v_res_1246_ = l_ByteArray_Iterator_prevn(v_x_1244_, v_x_1245_);
lean_dec(v_x_1245_);
return v_res_1246_;
}
}
lean_object* runtime_initialize_Init_Data_UInt_BasicAux(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Array_DecidableEq(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_List_Attach(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Array_Bootstrap(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Array_Lemmas(uint8_t builtin);
lean_object* runtime_initialize_Init_Omega(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Init_Data_ByteArray_Basic(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Data_UInt_BasicAux(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Array_DecidableEq(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_List_Attach(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Array_Bootstrap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Array_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_ByteArray_instInhabited = _init_l_ByteArray_instInhabited();
lean_mark_persistent(l_ByteArray_instInhabited);
l_ByteArray_instEmptyCollection = _init_l_ByteArray_instEmptyCollection();
lean_mark_persistent(l_ByteArray_instEmptyCollection);
l_ByteArray_instInhabitedIterator_default = _init_l_ByteArray_instInhabitedIterator_default();
lean_mark_persistent(l_ByteArray_instInhabitedIterator_default);
l_ByteArray_instInhabitedIterator = _init_l_ByteArray_instInhabitedIterator();
lean_mark_persistent(l_ByteArray_instInhabitedIterator);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Init_Data_ByteArray_Basic(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
l_ByteArray_uget___auto__1 = _init_l_ByteArray_uget___auto__1();
lean_mark_persistent(l_ByteArray_uget___auto__1);
l_ByteArray_get___auto__1 = _init_l_ByteArray_get___auto__1();
lean_mark_persistent(l_ByteArray_get___auto__1);
l_ByteArray_set___auto__1 = _init_l_ByteArray_set___auto__1();
lean_mark_persistent(l_ByteArray_set___auto__1);
l_ByteArray_uset___auto__1 = _init_l_ByteArray_uset___auto__1();
lean_mark_persistent(l_ByteArray_uset___auto__1);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Data_UInt_BasicAux(uint8_t builtin);
lean_object* initialize_Init_Data_Array_DecidableEq(uint8_t builtin);
lean_object* initialize_Init_Data_List_Attach(uint8_t builtin);
lean_object* initialize_Init_Data_Array_Bootstrap(uint8_t builtin);
lean_object* initialize_Init_Data_Array_Lemmas(uint8_t builtin);
lean_object* initialize_Init_Omega(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Init_Data_ByteArray_Basic(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Data_UInt_BasicAux(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Array_DecidableEq(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_List_Attach(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Array_Bootstrap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Array_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_ByteArray_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Init_Data_ByteArray_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Init_Data_ByteArray_Basic(builtin);
}
#ifdef __cplusplus
}
#endif
