// Lean compiler output
// Module: Lean.Compiler.LCNF.NarrowArrayIndex
// Imports: public import Lean.Compiler.LCNF.PassManager import Lean.Compiler.LCNF.InferType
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
lean_object* lean_array_get_size(lean_object*);
uint64_t l_Lean_instHashableFVarId_hash(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_findLetValue_x3f___redArg(uint8_t, lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
uint8_t l_Lean_instBEqFVarId_beq(lean_object*, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_Compiler_LCNF_mkAuxLetDecl(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
lean_object* lean_st_ref_swap(lean_object*, lean_object*);
uint64_t lean_uint64_of_nat(lean_object*);
lean_object* lean_array_set(lean_object*, lean_object*, lean_object*);
lean_object* lean_st_ref_get(lean_object*);
uint8_t l_Lean_Environment_contains(lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Name_getPrefix(lean_object*);
lean_object* l_Lean_Compiler_LCNF_LetDecl_updateValue___redArg(uint8_t, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_attachCodeDecls___redArg(lean_object*, lean_object*);
size_t lean_ptr_addr(lean_object*);
lean_object* l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateFunDeclImp___redArg(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_updateAltCodeImp___redArg(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
lean_object* lean_usize_to_nat(size_t);
lean_object* l_Lean_Name_num___override(lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
extern lean_object* l_Lean_instEmptyCollectionFVarIdHashSet;
lean_object* lean_st_mk_ref(lean_object*);
lean_object* l_Lean_registerTraceClass(lean_object*, uint8_t, lean_object*);
lean_object* l_Lean_Compiler_LCNF_Pass_mkPerDeclaration(lean_object*, uint8_t, lean_object*, lean_object*);
static const lean_string_object l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "ByteArray"};
static const lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__0_value;
static const lean_string_object l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "get"};
static const lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__1 = (const lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__1_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__0_value),LEAN_SCALAR_PTR_LITERAL(16, 14, 5, 86, 33, 2, 113, 205)}};
static const lean_ctor_object l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__2_value_aux_0),((lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__1_value),LEAN_SCALAR_PTR_LITERAL(242, 158, 224, 136, 161, 155, 207, 12)}};
static const lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__2 = (const lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__2_value;
static const lean_string_object l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "uget"};
static const lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__3 = (const lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__3_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__0_value),LEAN_SCALAR_PTR_LITERAL(16, 14, 5, 86, 33, 2, 113, 205)}};
static const lean_ctor_object l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__4_value_aux_0),((lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__3_value),LEAN_SCALAR_PTR_LITERAL(182, 207, 22, 153, 237, 190, 131, 111)}};
static const lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__4 = (const lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__4_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__4_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__5 = (const lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__5_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__2_value),((lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__5_value)}};
static const lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__6 = (const lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__6_value;
static const lean_string_object l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "set"};
static const lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__7 = (const lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__7_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__8_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__0_value),LEAN_SCALAR_PTR_LITERAL(16, 14, 5, 86, 33, 2, 113, 205)}};
static const lean_ctor_object l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__8_value_aux_0),((lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__7_value),LEAN_SCALAR_PTR_LITERAL(180, 54, 103, 125, 153, 19, 96, 19)}};
static const lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__8 = (const lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__8_value;
static const lean_string_object l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "uset"};
static const lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__9 = (const lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__9_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__10_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__0_value),LEAN_SCALAR_PTR_LITERAL(16, 14, 5, 86, 33, 2, 113, 205)}};
static const lean_ctor_object l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__10_value_aux_0),((lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__9_value),LEAN_SCALAR_PTR_LITERAL(179, 32, 235, 79, 198, 52, 87, 202)}};
static const lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__10 = (const lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__10_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__10_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__11 = (const lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__11_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__8_value),((lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__11_value)}};
static const lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__12 = (const lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__12_value;
static const lean_string_object l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Array"};
static const lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__13 = (const lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__13_value;
static const lean_string_object l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "getInternal"};
static const lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__14 = (const lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__14_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__15_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__13_value),LEAN_SCALAR_PTR_LITERAL(81, 46, 193, 1, 46, 43, 107, 121)}};
static const lean_ctor_object l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__15_value_aux_0),((lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__14_value),LEAN_SCALAR_PTR_LITERAL(91, 223, 205, 20, 178, 155, 84, 168)}};
static const lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__15 = (const lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__15_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__16_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__13_value),LEAN_SCALAR_PTR_LITERAL(81, 46, 193, 1, 46, 43, 107, 121)}};
static const lean_ctor_object l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__16_value_aux_0),((lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__3_value),LEAN_SCALAR_PTR_LITERAL(11, 244, 52, 162, 138, 167, 154, 217)}};
static const lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__16 = (const lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__16_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__16_value),((lean_object*)(((size_t)(2) << 1) | 1))}};
static const lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__17 = (const lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__17_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__15_value),((lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__17_value)}};
static const lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__18 = (const lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__18_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__19_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__13_value),LEAN_SCALAR_PTR_LITERAL(81, 46, 193, 1, 46, 43, 107, 121)}};
static const lean_ctor_object l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__19_value_aux_0),((lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__7_value),LEAN_SCALAR_PTR_LITERAL(9, 27, 248, 22, 165, 105, 163, 43)}};
static const lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__19 = (const lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__19_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__20_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__13_value),LEAN_SCALAR_PTR_LITERAL(81, 46, 193, 1, 46, 43, 107, 121)}};
static const lean_ctor_object l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__20_value_aux_0),((lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__9_value),LEAN_SCALAR_PTR_LITERAL(94, 60, 218, 202, 150, 167, 67, 245)}};
static const lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__20 = (const lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__20_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__20_value),((lean_object*)(((size_t)(2) << 1) | 1))}};
static const lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__21 = (const lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__21_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__19_value),((lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__21_value)}};
static const lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__22 = (const lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__22_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__22_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__23 = (const lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__23_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__18_value),((lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__23_value)}};
static const lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__24 = (const lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__24_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__12_value),((lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__24_value)}};
static const lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__25 = (const lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__25_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__6_value),((lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__25_value)}};
static const lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__26 = (const lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__26_value;
LEAN_EXPORT const lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors = (const lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__26_value;
static const lean_string_object l_Lean_Compiler_LCNF_NarrowArrayIndex_isNatArith___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Nat"};
static const lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_isNatArith___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_isNatArith___closed__0_value;
static const lean_string_object l_Lean_Compiler_LCNF_NarrowArrayIndex_isNatArith___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "add"};
static const lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_isNatArith___closed__1 = (const lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_isNatArith___closed__1_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_NarrowArrayIndex_isNatArith___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_isNatArith___closed__0_value),LEAN_SCALAR_PTR_LITERAL(155, 221, 223, 104, 58, 13, 204, 158)}};
static const lean_ctor_object l_Lean_Compiler_LCNF_NarrowArrayIndex_isNatArith___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_isNatArith___closed__2_value_aux_0),((lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_isNatArith___closed__1_value),LEAN_SCALAR_PTR_LITERAL(210, 189, 86, 121, 130, 22, 242, 236)}};
static const lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_isNatArith___closed__2 = (const lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_isNatArith___closed__2_value;
static const lean_string_object l_Lean_Compiler_LCNF_NarrowArrayIndex_isNatArith___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "mul"};
static const lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_isNatArith___closed__3 = (const lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_isNatArith___closed__3_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_NarrowArrayIndex_isNatArith___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_isNatArith___closed__0_value),LEAN_SCALAR_PTR_LITERAL(155, 221, 223, 104, 58, 13, 204, 158)}};
static const lean_ctor_object l_Lean_Compiler_LCNF_NarrowArrayIndex_isNatArith___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_isNatArith___closed__4_value_aux_0),((lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_isNatArith___closed__3_value),LEAN_SCALAR_PTR_LITERAL(124, 230, 50, 167, 103, 237, 136, 198)}};
static const lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_isNatArith___closed__4 = (const lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_isNatArith___closed__4_value;
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_NarrowArrayIndex_isNatArith(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_isNatArith___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_Use_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_Use_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_Use_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_Use_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_Use_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_Use_index_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_Use_index_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_Use_operand_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_Use_operand_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_Use_other_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_Use_other_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__1_spec__2_spec__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__1_spec__2___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__1_spec__2___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__1___redArg(lean_object*);
static const lean_array_object l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__2___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__2___lam__0___closed__0 = (const lean_object*)&l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__2___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__2___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_addUse(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__1_spec__2_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addArgUses_spec__0___redArg___usize(size_t, lean_object*, lean_object*, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addArgUses_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addArgUses_spec__0___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addArgUses_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_addArgUses(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_addArgUses___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addArgUses_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addArgUses_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lean_Compiler_LCNF_NarrowArrayIndex_collectUses_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lean_Compiler_LCNF_NarrowArrayIndex_collectUses_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_collectUses___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_collectUses___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_collectUses___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_collectUses___lam__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_collectUses___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_collectUses___lam__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_find_x3f___at___00Lean_Compiler_LCNF_NarrowArrayIndex_collectUses_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_find_x3f___at___00Lean_Compiler_LCNF_NarrowArrayIndex_collectUses_spec__1___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Compiler_LCNF_NarrowArrayIndex_collectUses___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Compiler_LCNF_NarrowArrayIndex_collectUses___lam__2___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1))} };
static const lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_collectUses___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_collectUses___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_collectUses(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_NarrowArrayIndex_collectUses_spec__2(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_NarrowArrayIndex_collectUses_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__2(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__3_spec__4___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__3_spec__4___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__3___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__1_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__1_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__4___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__4___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__5(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__1_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__3_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__3_spec__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Compiler_LCNF_NarrowArrayIndex_emit___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "_x"};
static const lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_emit___redArg___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_emit___redArg___closed__0_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_NarrowArrayIndex_emit___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_emit___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(181, 1, 28, 251, 11, 9, 217, 106)}};
static const lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_emit___redArg___closed__1 = (const lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_emit___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_emit___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_emit___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_emit(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_emit___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "USize"};
static const lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat___closed__0_value;
static const lean_string_object l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "ofNat"};
static const lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat___closed__1 = (const lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat___closed__1_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat___closed__0_value),LEAN_SCALAR_PTR_LITERAL(109, 217, 26, 131, 232, 198, 207, 245)}};
static const lean_ctor_object l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat___closed__2_value_aux_0),((lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat___closed__1_value),LEAN_SCALAR_PTR_LITERAL(208, 54, 241, 83, 163, 219, 17, 78)}};
static const lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat___closed__2 = (const lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat___closed__2_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat___closed__0_value),LEAN_SCALAR_PTR_LITERAL(109, 217, 26, 131, 232, 198, 207, 245)}};
static const lean_ctor_object l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat___closed__3_value_aux_0),((lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_isNatArith___closed__3_value),LEAN_SCALAR_PTR_LITERAL(2, 38, 115, 93, 191, 62, 13, 35)}};
static const lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat___closed__3 = (const lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat___closed__3_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat___closed__0_value),LEAN_SCALAR_PTR_LITERAL(109, 217, 26, 131, 232, 198, 207, 245)}};
static const lean_ctor_object l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat___closed__4_value_aux_0),((lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_isNatArith___closed__1_value),LEAN_SCALAR_PTR_LITERAL(172, 56, 158, 114, 174, 120, 176, 213)}};
static const lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat___closed__4 = (const lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat___closed__4_value;
static const lean_string_object l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "size"};
static const lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat___closed__5 = (const lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat___closed__5_value;
static const lean_string_object l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "usize"};
static const lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat___closed__6 = (const lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat___closed__6_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__13_value),LEAN_SCALAR_PTR_LITERAL(81, 46, 193, 1, 46, 43, 107, 121)}};
static const lean_ctor_object l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat___closed__7_value_aux_0),((lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat___closed__6_value),LEAN_SCALAR_PTR_LITERAL(255, 65, 29, 246, 119, 12, 15, 218)}};
static const lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat___closed__7 = (const lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat___closed__7_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat___closed__8_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__0_value),LEAN_SCALAR_PTR_LITERAL(16, 14, 5, 86, 33, 2, 113, 205)}};
static const lean_ctor_object l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat___closed__8_value_aux_0),((lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat___closed__6_value),LEAN_SCALAR_PTR_LITERAL(42, 83, 50, 81, 37, 173, 41, 96)}};
static const lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat___closed__8 = (const lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat___closed__8_value;
static const lean_string_object l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "toNat"};
static const lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat___closed__9 = (const lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat___closed__9_value;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_isFromUSize(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_isFromUSize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_all___at___00Lean_Compiler_LCNF_NarrowArrayIndex_narrow_x3f_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_all___at___00Lean_Compiler_LCNF_NarrowArrayIndex_narrow_x3f_spec__0___boxed(lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Compiler_LCNF_NarrowArrayIndex_narrow_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat___closed__3_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_narrow_x3f___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_narrow_x3f___closed__0_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_NarrowArrayIndex_narrow_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat___closed__4_value),((lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_narrow_x3f___closed__0_value)}};
static const lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_narrow_x3f___closed__1 = (const lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_narrow_x3f___closed__1_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_NarrowArrayIndex_narrow_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat___closed__2_value),((lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_narrow_x3f___closed__1_value)}};
static const lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_narrow_x3f___closed__2 = (const lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_narrow_x3f___closed__2_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_NarrowArrayIndex_narrow_x3f___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__0_value),LEAN_SCALAR_PTR_LITERAL(16, 14, 5, 86, 33, 2, 113, 205)}};
static const lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_narrow_x3f___closed__3 = (const lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_narrow_x3f___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_narrow_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_narrow_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Compiler_LCNF_NarrowArrayIndex_visitCode___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_visitCode___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_NarrowArrayIndex_visitCode___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_NarrowArrayIndex_visitCode_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_visitCode(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_NarrowArrayIndex_visitCode_spec__0___usize(size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_NarrowArrayIndex_visitCode_spec__0___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_NarrowArrayIndex_visitCode_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_visitCode___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Compiler_LCNF_Decl_narrowArrayIndex___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_Decl_narrowArrayIndex___closed__0;
static lean_once_cell_t l_Lean_Compiler_LCNF_Decl_narrowArrayIndex___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_Decl_narrowArrayIndex___closed__1;
static const lean_array_object l_Lean_Compiler_LCNF_Decl_narrowArrayIndex___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Compiler_LCNF_Decl_narrowArrayIndex___closed__2 = (const lean_object*)&l_Lean_Compiler_LCNF_Decl_narrowArrayIndex___closed__2_value;
static lean_once_cell_t l_Lean_Compiler_LCNF_Decl_narrowArrayIndex___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_Decl_narrowArrayIndex___closed__3;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Decl_narrowArrayIndex(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Decl_narrowArrayIndex___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Compiler_LCNF_narrowArrayIndex___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "narrowArrayIndex"};
static const lean_object* l_Lean_Compiler_LCNF_narrowArrayIndex___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_narrowArrayIndex___closed__0_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_narrowArrayIndex___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_narrowArrayIndex___closed__0_value),LEAN_SCALAR_PTR_LITERAL(46, 255, 36, 75, 240, 132, 25, 114)}};
static const lean_object* l_Lean_Compiler_LCNF_narrowArrayIndex___closed__1 = (const lean_object*)&l_Lean_Compiler_LCNF_narrowArrayIndex___closed__1_value;
static const lean_closure_object l_Lean_Compiler_LCNF_narrowArrayIndex___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Compiler_LCNF_Decl_narrowArrayIndex___boxed, .m_arity = 6, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Compiler_LCNF_narrowArrayIndex___closed__2 = (const lean_object*)&l_Lean_Compiler_LCNF_narrowArrayIndex___closed__2_value;
static lean_once_cell_t l_Lean_Compiler_LCNF_narrowArrayIndex___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_narrowArrayIndex___closed__3;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_narrowArrayIndex;
static const lean_string_object l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__0_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "Compiler"};
static const lean_object* l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__0_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__0_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__1_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__0_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(253, 55, 142, 128, 91, 63, 88, 28)}};
static const lean_ctor_object l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__1_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__1_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value_aux_0),((lean_object*)&l_Lean_Compiler_LCNF_narrowArrayIndex___closed__0_value),LEAN_SCALAR_PTR_LITERAL(112, 101, 13, 167, 44, 30, 93, 253)}};
static const lean_object* l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__1_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__1_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__2_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "_private"};
static const lean_object* l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__2_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__2_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__3_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__2_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(103, 214, 75, 80, 34, 198, 193, 153)}};
static const lean_object* l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__3_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__3_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__4_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__4_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__4_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__5_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__3_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__4_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(90, 18, 126, 130, 18, 214, 172, 143)}};
static const lean_object* l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__5_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__5_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__6_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__5_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__0_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(72, 245, 227, 28, 172, 102, 215, 20)}};
static const lean_object* l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__6_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__6_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__7_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "LCNF"};
static const lean_object* l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__7_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__7_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__8_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__6_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__7_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(225, 25, 15, 1, 146, 18, 87, 58)}};
static const lean_object* l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__8_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__8_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__9_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "NarrowArrayIndex"};
static const lean_object* l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__9_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__9_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__10_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__8_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__9_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(85, 185, 106, 231, 214, 227, 203, 82)}};
static const lean_object* l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__10_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__10_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__11_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__10_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(192, 191, 68, 130, 62, 126, 40, 253)}};
static const lean_object* l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__11_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__11_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__12_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__11_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__4_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(249, 3, 114, 172, 243, 244, 123, 136)}};
static const lean_object* l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__12_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__12_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__13_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__12_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__0_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(231, 142, 13, 114, 109, 146, 97, 221)}};
static const lean_object* l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__13_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__13_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__14_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__13_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__7_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(154, 4, 186, 160, 77, 104, 126, 159)}};
static const lean_object* l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__14_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__14_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__15_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "initFn"};
static const lean_object* l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__15_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__15_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__16_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__14_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__15_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(127, 138, 108, 21, 160, 211, 90, 5)}};
static const lean_object* l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__16_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__16_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__17_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "_@"};
static const lean_object* l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__17_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__17_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__18_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__16_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__17_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(10, 234, 207, 229, 205, 50, 140, 166)}};
static const lean_object* l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__18_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__18_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__19_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__18_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__4_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(11, 251, 218, 206, 122, 55, 38, 82)}};
static const lean_object* l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__19_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__19_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__20_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__19_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__0_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(109, 42, 194, 99, 193, 92, 6, 193)}};
static const lean_object* l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__20_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__20_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__21_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__20_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__7_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(152, 63, 33, 86, 169, 85, 163, 78)}};
static const lean_object* l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__21_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__21_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__22_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__21_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__9_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(24, 97, 114, 229, 79, 179, 12, 244)}};
static const lean_object* l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__22_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__22_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__23_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__22_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value),((lean_object*)(((size_t)(1191505685) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(169, 16, 129, 147, 180, 73, 215, 153)}};
static const lean_object* l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__23_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__23_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__24_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "_hygCtx"};
static const lean_object* l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__24_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__24_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__25_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__23_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__24_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(122, 194, 42, 251, 21, 115, 184, 41)}};
static const lean_object* l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__25_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__25_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__26_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "_hyg"};
static const lean_object* l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__26_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__26_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__27_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__25_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__26_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(198, 247, 192, 83, 64, 245, 89, 46)}};
static const lean_object* l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__27_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__27_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__28_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__27_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value),((lean_object*)(((size_t)(2) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(199, 142, 12, 19, 8, 212, 139, 108)}};
static const lean_object* l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__28_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__28_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_NarrowArrayIndex_isNatArith(lean_object* v_fn_78_){
_start:
{
lean_object* v___x_79_; uint8_t v___x_80_; 
v___x_79_ = ((lean_object*)(l_Lean_Compiler_LCNF_NarrowArrayIndex_isNatArith___closed__2));
v___x_80_ = lean_name_eq(v_fn_78_, v___x_79_);
if (v___x_80_ == 0)
{
lean_object* v___x_81_; uint8_t v___x_82_; 
v___x_81_ = ((lean_object*)(l_Lean_Compiler_LCNF_NarrowArrayIndex_isNatArith___closed__4));
v___x_82_ = lean_name_eq(v_fn_78_, v___x_81_);
return v___x_82_;
}
else
{
return v___x_80_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_isNatArith___boxed(lean_object* v_fn_83_){
_start:
{
uint8_t v_res_84_; lean_object* v_r_85_; 
v_res_84_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_isNatArith(v_fn_83_);
lean_dec(v_fn_83_);
v_r_85_ = lean_box(v_res_84_);
return v_r_85_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_Use_ctorIdx___impl(lean_object* v_x_86_){
_start:
{
lean_object* v___x_87_; 
v___x_87_ = lean_obj_tag_nat(v_x_86_);
return v___x_87_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_Use_ctorIdx___impl___boxed(lean_object* v_x_88_){
_start:
{
lean_object* v_res_89_; 
v_res_89_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_Use_ctorIdx___impl(v_x_88_);
lean_dec(v_x_88_);
return v_res_89_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_Use_ctorElim___redArg(lean_object* v_t_90_, lean_object* v_k_91_){
_start:
{
if (lean_obj_tag(v_t_90_) == 1)
{
lean_object* v_fvarId_92_; lean_object* v___x_93_; 
v_fvarId_92_ = lean_ctor_get(v_t_90_, 0);
lean_inc(v_fvarId_92_);
lean_dec_ref_known(v_t_90_, 1);
v___x_93_ = lean_apply_1(v_k_91_, v_fvarId_92_);
return v___x_93_;
}
else
{
lean_dec(v_t_90_);
return v_k_91_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_Use_ctorElim(lean_object* v_motive_94_, lean_object* v_ctorIdx_95_, lean_object* v_t_96_, lean_object* v_h_97_, lean_object* v_k_98_){
_start:
{
lean_object* v___x_99_; 
v___x_99_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_Use_ctorElim___redArg(v_t_96_, v_k_98_);
return v___x_99_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_Use_ctorElim___boxed(lean_object* v_motive_100_, lean_object* v_ctorIdx_101_, lean_object* v_t_102_, lean_object* v_h_103_, lean_object* v_k_104_){
_start:
{
lean_object* v_res_105_; 
v_res_105_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_Use_ctorElim(v_motive_100_, v_ctorIdx_101_, v_t_102_, v_h_103_, v_k_104_);
lean_dec(v_ctorIdx_101_);
return v_res_105_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_Use_index_elim___redArg(lean_object* v_t_106_, lean_object* v_index_107_){
_start:
{
lean_object* v___x_108_; 
v___x_108_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_Use_ctorElim___redArg(v_t_106_, v_index_107_);
return v___x_108_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_Use_index_elim(lean_object* v_motive_109_, lean_object* v_t_110_, lean_object* v_h_111_, lean_object* v_index_112_){
_start:
{
lean_object* v___x_113_; 
v___x_113_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_Use_ctorElim___redArg(v_t_110_, v_index_112_);
return v___x_113_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_Use_operand_elim___redArg(lean_object* v_t_114_, lean_object* v_operand_115_){
_start:
{
lean_object* v___x_116_; 
v___x_116_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_Use_ctorElim___redArg(v_t_114_, v_operand_115_);
return v___x_116_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_Use_operand_elim(lean_object* v_motive_117_, lean_object* v_t_118_, lean_object* v_h_119_, lean_object* v_operand_120_){
_start:
{
lean_object* v___x_121_; 
v___x_121_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_Use_ctorElim___redArg(v_t_118_, v_operand_120_);
return v___x_121_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_Use_other_elim___redArg(lean_object* v_t_122_, lean_object* v_other_123_){
_start:
{
lean_object* v___x_124_; 
v___x_124_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_Use_ctorElim___redArg(v_t_122_, v_other_123_);
return v___x_124_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_Use_other_elim(lean_object* v_motive_125_, lean_object* v_t_126_, lean_object* v_h_127_, lean_object* v_other_128_){
_start:
{
lean_object* v___x_129_; 
v___x_129_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_Use_ctorElim___redArg(v_t_126_, v_other_128_);
return v___x_129_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__0___redArg(lean_object* v_a_130_, lean_object* v_x_131_){
_start:
{
if (lean_obj_tag(v_x_131_) == 0)
{
uint8_t v___x_132_; 
v___x_132_ = 0;
return v___x_132_;
}
else
{
lean_object* v_key_133_; lean_object* v_tail_134_; uint8_t v___x_135_; 
v_key_133_ = lean_ctor_get(v_x_131_, 0);
v_tail_134_ = lean_ctor_get(v_x_131_, 2);
v___x_135_ = l_Lean_instBEqFVarId_beq(v_key_133_, v_a_130_);
if (v___x_135_ == 0)
{
v_x_131_ = v_tail_134_;
goto _start;
}
else
{
return v___x_135_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__0___redArg___boxed(lean_object* v_a_137_, lean_object* v_x_138_){
_start:
{
uint8_t v_res_139_; lean_object* v_r_140_; 
v_res_139_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__0___redArg(v_a_137_, v_x_138_);
lean_dec(v_x_138_);
lean_dec(v_a_137_);
v_r_140_ = lean_box(v_res_139_);
return v_r_140_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__1_spec__2_spec__3___redArg(lean_object* v_x_141_, lean_object* v_x_142_){
_start:
{
if (lean_obj_tag(v_x_142_) == 0)
{
return v_x_141_;
}
else
{
lean_object* v_key_143_; lean_object* v_value_144_; lean_object* v_tail_145_; lean_object* v___x_147_; uint8_t v_isShared_148_; uint8_t v_isSharedCheck_168_; 
v_key_143_ = lean_ctor_get(v_x_142_, 0);
v_value_144_ = lean_ctor_get(v_x_142_, 1);
v_tail_145_ = lean_ctor_get(v_x_142_, 2);
v_isSharedCheck_168_ = !lean_is_exclusive(v_x_142_);
if (v_isSharedCheck_168_ == 0)
{
v___x_147_ = v_x_142_;
v_isShared_148_ = v_isSharedCheck_168_;
goto v_resetjp_146_;
}
else
{
lean_inc(v_tail_145_);
lean_inc(v_value_144_);
lean_inc(v_key_143_);
lean_dec(v_x_142_);
v___x_147_ = lean_box(0);
v_isShared_148_ = v_isSharedCheck_168_;
goto v_resetjp_146_;
}
v_resetjp_146_:
{
lean_object* v___x_149_; uint64_t v___x_150_; uint64_t v___x_151_; uint64_t v___x_152_; uint64_t v_fold_153_; uint64_t v___x_154_; uint64_t v___x_155_; uint64_t v___x_156_; size_t v___x_157_; size_t v___x_158_; size_t v___x_159_; size_t v___x_160_; size_t v___x_161_; lean_object* v___x_162_; lean_object* v___x_164_; 
v___x_149_ = lean_array_get_size(v_x_141_);
v___x_150_ = l_Lean_instHashableFVarId_hash(v_key_143_);
v___x_151_ = 32ULL;
v___x_152_ = lean_uint64_shift_right(v___x_150_, v___x_151_);
v_fold_153_ = lean_uint64_xor(v___x_150_, v___x_152_);
v___x_154_ = 16ULL;
v___x_155_ = lean_uint64_shift_right(v_fold_153_, v___x_154_);
v___x_156_ = lean_uint64_xor(v_fold_153_, v___x_155_);
v___x_157_ = lean_uint64_to_usize(v___x_156_);
v___x_158_ = lean_usize_of_nat(v___x_149_);
v___x_159_ = ((size_t)1ULL);
v___x_160_ = lean_usize_sub(v___x_158_, v___x_159_);
v___x_161_ = lean_usize_land(v___x_157_, v___x_160_);
v___x_162_ = lean_array_uget_borrowed(v_x_141_, v___x_161_);
lean_inc(v___x_162_);
if (v_isShared_148_ == 0)
{
lean_ctor_set(v___x_147_, 2, v___x_162_);
v___x_164_ = v___x_147_;
goto v_reusejp_163_;
}
else
{
lean_object* v_reuseFailAlloc_167_; 
v_reuseFailAlloc_167_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_167_, 0, v_key_143_);
lean_ctor_set(v_reuseFailAlloc_167_, 1, v_value_144_);
lean_ctor_set(v_reuseFailAlloc_167_, 2, v___x_162_);
v___x_164_ = v_reuseFailAlloc_167_;
goto v_reusejp_163_;
}
v_reusejp_163_:
{
lean_object* v___x_165_; 
v___x_165_ = lean_array_uset(v_x_141_, v___x_161_, v___x_164_);
v_x_141_ = v___x_165_;
v_x_142_ = v_tail_145_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__1_spec__2___redArg___usize(size_t v_i_169_, lean_object* v_source_170_, lean_object* v_target_171_){
_start:
{
size_t v___x_172_; uint8_t v___x_173_; 
v___x_172_ = lean_array_size(v_source_170_);
v___x_173_ = lean_usize_dec_lt(v_i_169_, v___x_172_);
if (v___x_173_ == 0)
{
lean_dec_ref(v_source_170_);
return v_target_171_;
}
else
{
lean_object* v_es_174_; lean_object* v___x_175_; lean_object* v_source_176_; lean_object* v_target_177_; size_t v___x_178_; size_t v___x_179_; 
v_es_174_ = lean_array_uget(v_source_170_, v_i_169_);
v___x_175_ = lean_box(0);
v_source_176_ = lean_array_uset(v_source_170_, v_i_169_, v___x_175_);
v_target_177_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__1_spec__2_spec__3___redArg(v_target_171_, v_es_174_);
v___x_178_ = ((size_t)1ULL);
v___x_179_ = lean_usize_add(v_i_169_, v___x_178_);
v_i_169_ = v___x_179_;
v_source_170_ = v_source_176_;
v_target_171_ = v_target_177_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__1_spec__2___redArg(lean_object* v_i_181_, lean_object* v_source_182_, lean_object* v_target_183_){
_start:
{
uint8_t v___x_184_; 
v___x_184_ = lean_is_scalar(v_i_181_);
if (v___x_184_ == 0)
{
lean_object* v___x_185_; uint8_t v___x_186_; 
v___x_185_ = lean_array_get_size(v_source_182_);
v___x_186_ = lean_nat_dec_lt(v_i_181_, v___x_185_);
if (v___x_186_ == 0)
{
lean_dec_ref(v_source_182_);
lean_dec(v_i_181_);
return v_target_183_;
}
else
{
lean_object* v_es_187_; lean_object* v___x_188_; lean_object* v_source_189_; lean_object* v_target_190_; lean_object* v___x_191_; lean_object* v___x_192_; 
v_es_187_ = lean_array_fget(v_source_182_, v_i_181_);
v___x_188_ = lean_box(0);
v_source_189_ = lean_array_fset(v_source_182_, v_i_181_, v___x_188_);
v_target_190_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__1_spec__2_spec__3___redArg(v_target_183_, v_es_187_);
v___x_191_ = lean_unsigned_to_nat(1u);
v___x_192_ = lean_nat_add(v_i_181_, v___x_191_);
lean_dec(v_i_181_);
v_i_181_ = v___x_192_;
v_source_182_ = v_source_189_;
v_target_183_ = v_target_190_;
goto _start;
}
}
else
{
size_t v___x_194_; lean_object* v___x_195_; 
v___x_194_ = lean_usize_of_nat(v_i_181_);
lean_dec(v_i_181_);
v___x_195_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__1_spec__2___redArg___usize(v___x_194_, v_source_182_, v_target_183_);
return v___x_195_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__1_spec__2___redArg___usize___boxed(lean_object* v_i_196_, lean_object* v_source_197_, lean_object* v_target_198_){
_start:
{
size_t v_i_boxed_199_; lean_object* v_res_200_; 
v_i_boxed_199_ = lean_unbox_usize(v_i_196_);
lean_dec(v_i_196_);
v_res_200_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__1_spec__2___redArg___usize(v_i_boxed_199_, v_source_197_, v_target_198_);
return v_res_200_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__1___redArg(lean_object* v_data_201_){
_start:
{
lean_object* v___x_202_; lean_object* v___x_203_; lean_object* v_nbuckets_204_; lean_object* v___x_205_; lean_object* v___x_206_; lean_object* v___x_207_; lean_object* v___x_208_; lean_object* v___x_209_; 
v___x_202_ = lean_array_get_size(v_data_201_);
v___x_203_ = lean_unsigned_to_nat(2u);
v_nbuckets_204_ = lean_nat_mul(v___x_202_, v___x_203_);
v___x_205_ = lean_unsigned_to_nat(0u);
v___x_206_ = lean_box(0);
v___x_207_ = lean_mk_array(v_nbuckets_204_, v___x_206_);
v___x_208_ = lean_array_propagate_mark(v_data_201_, v___x_207_);
v___x_209_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__1_spec__2___redArg(v___x_205_, v_data_201_, v___x_208_);
return v___x_209_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__2___lam__0(lean_object* v_use_212_, lean_object* v_us_x3f_213_){
_start:
{
lean_object* v___y_215_; 
if (lean_obj_tag(v_us_x3f_213_) == 0)
{
lean_object* v___x_218_; 
v___x_218_ = ((lean_object*)(l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__2___lam__0___closed__0));
v___y_215_ = v___x_218_;
goto v___jp_214_;
}
else
{
lean_object* v_val_219_; 
v_val_219_ = lean_ctor_get(v_us_x3f_213_, 0);
lean_inc(v_val_219_);
lean_dec_ref_known(v_us_x3f_213_, 1);
v___y_215_ = v_val_219_;
goto v___jp_214_;
}
v___jp_214_:
{
lean_object* v___x_216_; lean_object* v___x_217_; 
v___x_216_ = lean_array_push(v___y_215_, v_use_212_);
v___x_217_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_217_, 0, v___x_216_);
return v___x_217_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__2(lean_object* v_use_220_, lean_object* v_a_221_, lean_object* v_x_222_){
_start:
{
if (lean_obj_tag(v_x_222_) == 0)
{
lean_object* v___x_223_; lean_object* v___x_224_; lean_object* v_val_225_; lean_object* v___x_226_; 
v___x_223_ = lean_box(0);
v___x_224_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__2___lam__0(v_use_220_, v___x_223_);
v_val_225_ = lean_ctor_get(v___x_224_, 0);
lean_inc(v_val_225_);
lean_dec(v___x_224_);
v___x_226_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_226_, 0, v_a_221_);
lean_ctor_set(v___x_226_, 1, v_val_225_);
lean_ctor_set(v___x_226_, 2, v_x_222_);
return v___x_226_;
}
else
{
lean_object* v_key_227_; lean_object* v_value_228_; lean_object* v_tail_229_; lean_object* v___x_231_; uint8_t v_isShared_232_; uint8_t v_isSharedCheck_244_; 
v_key_227_ = lean_ctor_get(v_x_222_, 0);
v_value_228_ = lean_ctor_get(v_x_222_, 1);
v_tail_229_ = lean_ctor_get(v_x_222_, 2);
v_isSharedCheck_244_ = !lean_is_exclusive(v_x_222_);
if (v_isSharedCheck_244_ == 0)
{
v___x_231_ = v_x_222_;
v_isShared_232_ = v_isSharedCheck_244_;
goto v_resetjp_230_;
}
else
{
lean_inc(v_tail_229_);
lean_inc(v_value_228_);
lean_inc(v_key_227_);
lean_dec(v_x_222_);
v___x_231_ = lean_box(0);
v_isShared_232_ = v_isSharedCheck_244_;
goto v_resetjp_230_;
}
v_resetjp_230_:
{
uint8_t v___x_233_; 
v___x_233_ = l_Lean_instBEqFVarId_beq(v_key_227_, v_a_221_);
if (v___x_233_ == 0)
{
lean_object* v_tail_234_; lean_object* v___x_236_; 
v_tail_234_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__2(v_use_220_, v_a_221_, v_tail_229_);
if (v_isShared_232_ == 0)
{
lean_ctor_set(v___x_231_, 2, v_tail_234_);
v___x_236_ = v___x_231_;
goto v_reusejp_235_;
}
else
{
lean_object* v_reuseFailAlloc_237_; 
v_reuseFailAlloc_237_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_237_, 0, v_key_227_);
lean_ctor_set(v_reuseFailAlloc_237_, 1, v_value_228_);
lean_ctor_set(v_reuseFailAlloc_237_, 2, v_tail_234_);
v___x_236_ = v_reuseFailAlloc_237_;
goto v_reusejp_235_;
}
v_reusejp_235_:
{
return v___x_236_;
}
}
else
{
lean_object* v___x_238_; lean_object* v___x_239_; lean_object* v_val_240_; lean_object* v___x_242_; 
lean_dec(v_key_227_);
v___x_238_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_238_, 0, v_value_228_);
v___x_239_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__2___lam__0(v_use_220_, v___x_238_);
v_val_240_ = lean_ctor_get(v___x_239_, 0);
lean_inc(v_val_240_);
lean_dec(v___x_239_);
if (v_isShared_232_ == 0)
{
lean_ctor_set(v___x_231_, 1, v_val_240_);
lean_ctor_set(v___x_231_, 0, v_a_221_);
v___x_242_ = v___x_231_;
goto v_reusejp_241_;
}
else
{
lean_object* v_reuseFailAlloc_243_; 
v_reuseFailAlloc_243_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_243_, 0, v_a_221_);
lean_ctor_set(v_reuseFailAlloc_243_, 1, v_val_240_);
lean_ctor_set(v_reuseFailAlloc_243_, 2, v_tail_229_);
v___x_242_ = v_reuseFailAlloc_243_;
goto v_reusejp_241_;
}
v_reusejp_241_:
{
return v___x_242_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0(lean_object* v_use_245_, lean_object* v_m_246_, lean_object* v_a_247_){
_start:
{
lean_object* v_size_248_; lean_object* v_buckets_249_; lean_object* v___x_251_; uint8_t v_isShared_252_; uint8_t v_isSharedCheck_299_; 
v_size_248_ = lean_ctor_get(v_m_246_, 0);
v_buckets_249_ = lean_ctor_get(v_m_246_, 1);
v_isSharedCheck_299_ = !lean_is_exclusive(v_m_246_);
if (v_isSharedCheck_299_ == 0)
{
v___x_251_ = v_m_246_;
v_isShared_252_ = v_isSharedCheck_299_;
goto v_resetjp_250_;
}
else
{
lean_inc(v_buckets_249_);
lean_inc(v_size_248_);
lean_dec(v_m_246_);
v___x_251_ = lean_box(0);
v_isShared_252_ = v_isSharedCheck_299_;
goto v_resetjp_250_;
}
v_resetjp_250_:
{
lean_object* v___x_253_; uint64_t v___x_254_; uint64_t v___x_255_; uint64_t v___x_256_; uint64_t v_fold_257_; uint64_t v___x_258_; uint64_t v___x_259_; uint64_t v___x_260_; size_t v___x_261_; size_t v___x_262_; size_t v___x_263_; size_t v___x_264_; size_t v___x_265_; lean_object* v_bkt_266_; uint8_t v___x_267_; 
v___x_253_ = lean_array_get_size(v_buckets_249_);
v___x_254_ = l_Lean_instHashableFVarId_hash(v_a_247_);
v___x_255_ = 32ULL;
v___x_256_ = lean_uint64_shift_right(v___x_254_, v___x_255_);
v_fold_257_ = lean_uint64_xor(v___x_254_, v___x_256_);
v___x_258_ = 16ULL;
v___x_259_ = lean_uint64_shift_right(v_fold_257_, v___x_258_);
v___x_260_ = lean_uint64_xor(v_fold_257_, v___x_259_);
v___x_261_ = lean_uint64_to_usize(v___x_260_);
v___x_262_ = lean_usize_of_nat(v___x_253_);
v___x_263_ = ((size_t)1ULL);
v___x_264_ = lean_usize_sub(v___x_262_, v___x_263_);
v___x_265_ = lean_usize_land(v___x_261_, v___x_264_);
v_bkt_266_ = lean_array_uget_borrowed(v_buckets_249_, v___x_265_);
v___x_267_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__0___redArg(v_a_247_, v_bkt_266_);
if (v___x_267_ == 0)
{
lean_object* v___x_268_; lean_object* v___x_269_; lean_object* v___x_270_; lean_object* v_size_x27_271_; lean_object* v___x_272_; lean_object* v_buckets_x27_273_; lean_object* v___x_274_; lean_object* v___x_275_; lean_object* v___x_276_; lean_object* v___x_277_; lean_object* v___x_278_; uint8_t v___x_279_; 
v___x_268_ = ((lean_object*)(l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__2___lam__0___closed__0));
v___x_269_ = lean_array_push(v___x_268_, v_use_245_);
v___x_270_ = lean_unsigned_to_nat(1u);
v_size_x27_271_ = lean_nat_add(v_size_248_, v___x_270_);
lean_dec(v_size_248_);
lean_inc(v_bkt_266_);
v___x_272_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_272_, 0, v_a_247_);
lean_ctor_set(v___x_272_, 1, v___x_269_);
lean_ctor_set(v___x_272_, 2, v_bkt_266_);
v_buckets_x27_273_ = lean_array_uset(v_buckets_249_, v___x_265_, v___x_272_);
v___x_274_ = lean_unsigned_to_nat(4u);
v___x_275_ = lean_nat_mul(v_size_x27_271_, v___x_274_);
v___x_276_ = lean_unsigned_to_nat(3u);
v___x_277_ = lean_nat_div(v___x_275_, v___x_276_);
lean_dec(v___x_275_);
v___x_278_ = lean_array_get_size(v_buckets_x27_273_);
v___x_279_ = lean_nat_dec_le(v___x_277_, v___x_278_);
lean_dec(v___x_277_);
if (v___x_279_ == 0)
{
lean_object* v_val_280_; lean_object* v___x_282_; 
v_val_280_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__1___redArg(v_buckets_x27_273_);
if (v_isShared_252_ == 0)
{
lean_ctor_set(v___x_251_, 1, v_val_280_);
lean_ctor_set(v___x_251_, 0, v_size_x27_271_);
v___x_282_ = v___x_251_;
goto v_reusejp_281_;
}
else
{
lean_object* v_reuseFailAlloc_283_; 
v_reuseFailAlloc_283_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_283_, 0, v_size_x27_271_);
lean_ctor_set(v_reuseFailAlloc_283_, 1, v_val_280_);
v___x_282_ = v_reuseFailAlloc_283_;
goto v_reusejp_281_;
}
v_reusejp_281_:
{
return v___x_282_;
}
}
else
{
lean_object* v___x_285_; 
if (v_isShared_252_ == 0)
{
lean_ctor_set(v___x_251_, 1, v_buckets_x27_273_);
lean_ctor_set(v___x_251_, 0, v_size_x27_271_);
v___x_285_ = v___x_251_;
goto v_reusejp_284_;
}
else
{
lean_object* v_reuseFailAlloc_286_; 
v_reuseFailAlloc_286_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_286_, 0, v_size_x27_271_);
lean_ctor_set(v_reuseFailAlloc_286_, 1, v_buckets_x27_273_);
v___x_285_ = v_reuseFailAlloc_286_;
goto v_reusejp_284_;
}
v_reusejp_284_:
{
return v___x_285_;
}
}
}
else
{
lean_object* v___x_287_; lean_object* v_buckets_x27_288_; lean_object* v_bkt_x27_289_; lean_object* v___y_291_; uint8_t v___x_296_; 
lean_inc(v_bkt_266_);
v___x_287_ = lean_box(0);
v_buckets_x27_288_ = lean_array_uset(v_buckets_249_, v___x_265_, v___x_287_);
lean_inc(v_a_247_);
v_bkt_x27_289_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__2(v_use_245_, v_a_247_, v_bkt_266_);
v___x_296_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__0___redArg(v_a_247_, v_bkt_x27_289_);
lean_dec(v_a_247_);
if (v___x_296_ == 0)
{
lean_object* v___x_297_; lean_object* v___x_298_; 
v___x_297_ = lean_unsigned_to_nat(1u);
v___x_298_ = lean_nat_sub(v_size_248_, v___x_297_);
lean_dec(v_size_248_);
v___y_291_ = v___x_298_;
goto v___jp_290_;
}
else
{
v___y_291_ = v_size_248_;
goto v___jp_290_;
}
v___jp_290_:
{
lean_object* v___x_292_; lean_object* v___x_294_; 
v___x_292_ = lean_array_uset(v_buckets_x27_288_, v___x_265_, v_bkt_x27_289_);
if (v_isShared_252_ == 0)
{
lean_ctor_set(v___x_251_, 1, v___x_292_);
lean_ctor_set(v___x_251_, 0, v___y_291_);
v___x_294_ = v___x_251_;
goto v_reusejp_293_;
}
else
{
lean_object* v_reuseFailAlloc_295_; 
v_reuseFailAlloc_295_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_295_, 0, v___y_291_);
lean_ctor_set(v_reuseFailAlloc_295_, 1, v___x_292_);
v___x_294_ = v_reuseFailAlloc_295_;
goto v_reusejp_293_;
}
v_reusejp_293_:
{
return v___x_294_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_addUse(lean_object* v_fvarId_300_, lean_object* v_use_301_, lean_object* v_a_302_){
_start:
{
lean_object* v_uses_303_; lean_object* v_arith_304_; lean_object* v___x_306_; uint8_t v_isShared_307_; uint8_t v_isSharedCheck_314_; 
v_uses_303_ = lean_ctor_get(v_a_302_, 0);
v_arith_304_ = lean_ctor_get(v_a_302_, 1);
v_isSharedCheck_314_ = !lean_is_exclusive(v_a_302_);
if (v_isSharedCheck_314_ == 0)
{
v___x_306_ = v_a_302_;
v_isShared_307_ = v_isSharedCheck_314_;
goto v_resetjp_305_;
}
else
{
lean_inc(v_arith_304_);
lean_inc(v_uses_303_);
lean_dec(v_a_302_);
v___x_306_ = lean_box(0);
v_isShared_307_ = v_isSharedCheck_314_;
goto v_resetjp_305_;
}
v_resetjp_305_:
{
lean_object* v___x_308_; lean_object* v___x_309_; lean_object* v___x_311_; 
v___x_308_ = lean_box(0);
v___x_309_ = l_Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0(v_use_301_, v_uses_303_, v_fvarId_300_);
if (v_isShared_307_ == 0)
{
lean_ctor_set(v___x_306_, 0, v___x_309_);
v___x_311_ = v___x_306_;
goto v_reusejp_310_;
}
else
{
lean_object* v_reuseFailAlloc_313_; 
v_reuseFailAlloc_313_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_313_, 0, v___x_309_);
lean_ctor_set(v_reuseFailAlloc_313_, 1, v_arith_304_);
v___x_311_ = v_reuseFailAlloc_313_;
goto v_reusejp_310_;
}
v_reusejp_310_:
{
lean_object* v___x_312_; 
v___x_312_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_312_, 0, v___x_308_);
lean_ctor_set(v___x_312_, 1, v___x_311_);
return v___x_312_;
}
}
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__0(lean_object* v_00_u03b2_315_, lean_object* v_a_316_, lean_object* v_x_317_){
_start:
{
uint8_t v___x_318_; 
v___x_318_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__0___redArg(v_a_316_, v_x_317_);
return v___x_318_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__0___boxed(lean_object* v_00_u03b2_319_, lean_object* v_a_320_, lean_object* v_x_321_){
_start:
{
uint8_t v_res_322_; lean_object* v_r_323_; 
v_res_322_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__0(v_00_u03b2_319_, v_a_320_, v_x_321_);
lean_dec(v_x_321_);
lean_dec(v_a_320_);
v_r_323_ = lean_box(v_res_322_);
return v_r_323_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__1(lean_object* v_00_u03b2_324_, lean_object* v_data_325_){
_start:
{
lean_object* v___x_326_; 
v___x_326_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__1___redArg(v_data_325_);
return v___x_326_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__1_spec__2(lean_object* v_00_u03b2_327_, lean_object* v_i_328_, lean_object* v_source_329_, lean_object* v_target_330_){
_start:
{
lean_object* v___x_331_; 
v___x_331_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__1_spec__2___redArg(v_i_328_, v_source_329_, v_target_330_);
return v___x_331_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__1_spec__2_spec__3(lean_object* v_00_u03b2_332_, lean_object* v_x_333_, lean_object* v_x_334_){
_start:
{
lean_object* v___x_335_; 
v___x_335_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__1_spec__2_spec__3___redArg(v_x_333_, v_x_334_);
return v___x_335_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addArgUses_spec__0___redArg___usize(size_t v_upperBound_336_, lean_object* v_args_337_, lean_object* v_use_338_, size_t v_a_339_, lean_object* v_b_340_, lean_object* v___y_341_){
_start:
{
lean_object* v_a_342_; uint8_t v___x_343_; 
v_a_342_ = lean_usize_to_nat(v_a_339_);
v___x_343_ = lean_usize_dec_lt(v_a_339_, v_upperBound_336_);
if (v___x_343_ == 0)
{
lean_object* v___x_344_; 
lean_dec(v_a_342_);
lean_dec_ref(v_use_338_);
v___x_344_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_344_, 0, v_b_340_);
lean_ctor_set(v___x_344_, 1, v___y_341_);
return v___x_344_;
}
else
{
lean_object* v_a_346_; lean_object* v_snd_347_; lean_object* v___x_351_; lean_object* v___x_352_; 
v___x_351_ = lean_box(0);
v___x_352_ = lean_array_uget_borrowed(v_args_337_, v_a_339_);
if (lean_obj_tag(v___x_352_) == 1)
{
lean_object* v_fvarId_353_; lean_object* v___x_354_; lean_object* v___x_355_; lean_object* v_snd_356_; 
v_fvarId_353_ = lean_ctor_get(v___x_352_, 0);
lean_inc_ref(v_use_338_);
v___x_354_ = lean_apply_1(v_use_338_, v_a_342_);
lean_inc(v_fvarId_353_);
v___x_355_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_addUse(v_fvarId_353_, v___x_354_, v___y_341_);
v_snd_356_ = lean_ctor_get(v___x_355_, 1);
lean_inc(v_snd_356_);
lean_dec_ref(v___x_355_);
v_a_346_ = v___x_351_;
v_snd_347_ = v_snd_356_;
goto v___jp_345_;
}
else
{
lean_dec(v_a_342_);
v_a_346_ = v___x_351_;
v_snd_347_ = v___y_341_;
goto v___jp_345_;
}
v___jp_345_:
{
size_t v___x_348_; size_t v___x_349_; 
v___x_348_ = ((size_t)1ULL);
v___x_349_ = lean_usize_add(v_a_339_, v___x_348_);
v_a_339_ = v___x_349_;
v_b_340_ = v_a_346_;
v___y_341_ = v_snd_347_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addArgUses_spec__0___redArg(lean_object* v_upperBound_357_, lean_object* v_args_358_, lean_object* v_use_359_, lean_object* v_a_360_, lean_object* v_b_361_, lean_object* v___y_362_){
_start:
{
uint8_t v___x_378_; 
v___x_378_ = lean_is_scalar(v_upperBound_357_);
if (v___x_378_ == 0)
{
goto v___jp_363_;
}
else
{
uint8_t v___x_379_; 
v___x_379_ = lean_is_scalar(v_a_360_);
if (v___x_379_ == 0)
{
goto v___jp_363_;
}
else
{
size_t v___x_380_; size_t v___x_381_; lean_object* v___x_382_; 
v___x_380_ = lean_usize_of_nat(v_upperBound_357_);
v___x_381_ = lean_usize_of_nat(v_a_360_);
lean_dec(v_a_360_);
v___x_382_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addArgUses_spec__0___redArg___usize(v___x_380_, v_args_358_, v_use_359_, v___x_381_, v_b_361_, v___y_362_);
return v___x_382_;
}
}
v___jp_363_:
{
uint8_t v___x_364_; 
v___x_364_ = lean_nat_dec_lt(v_a_360_, v_upperBound_357_);
if (v___x_364_ == 0)
{
lean_object* v___x_365_; 
lean_dec(v_a_360_);
lean_dec_ref(v_use_359_);
v___x_365_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_365_, 0, v_b_361_);
lean_ctor_set(v___x_365_, 1, v___y_362_);
return v___x_365_;
}
else
{
lean_object* v_a_367_; lean_object* v_snd_368_; lean_object* v___x_372_; lean_object* v___x_373_; 
v___x_372_ = lean_box(0);
v___x_373_ = lean_array_fget_borrowed(v_args_358_, v_a_360_);
if (lean_obj_tag(v___x_373_) == 1)
{
lean_object* v_fvarId_374_; lean_object* v___x_375_; lean_object* v___x_376_; lean_object* v_snd_377_; 
v_fvarId_374_ = lean_ctor_get(v___x_373_, 0);
lean_inc_ref(v_use_359_);
lean_inc(v_a_360_);
v___x_375_ = lean_apply_1(v_use_359_, v_a_360_);
lean_inc(v_fvarId_374_);
v___x_376_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_addUse(v_fvarId_374_, v___x_375_, v___y_362_);
v_snd_377_ = lean_ctor_get(v___x_376_, 1);
lean_inc(v_snd_377_);
lean_dec_ref(v___x_376_);
v_a_367_ = v___x_372_;
v_snd_368_ = v_snd_377_;
goto v___jp_366_;
}
else
{
v_a_367_ = v___x_372_;
v_snd_368_ = v___y_362_;
goto v___jp_366_;
}
v___jp_366_:
{
lean_object* v___x_369_; lean_object* v___x_370_; 
v___x_369_ = lean_unsigned_to_nat(1u);
v___x_370_ = lean_nat_add(v_a_360_, v___x_369_);
lean_dec(v_a_360_);
v_a_360_ = v___x_370_;
v_b_361_ = v_a_367_;
v___y_362_ = v_snd_368_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addArgUses_spec__0___redArg___usize___boxed(lean_object* v_upperBound_383_, lean_object* v_args_384_, lean_object* v_use_385_, lean_object* v_a_386_, lean_object* v_b_387_, lean_object* v___y_388_){
_start:
{
size_t v_upperBound_1781__boxed_389_; size_t v_a_boxed_390_; lean_object* v_res_391_; 
v_upperBound_1781__boxed_389_ = lean_unbox_usize(v_upperBound_383_);
lean_dec(v_upperBound_383_);
v_a_boxed_390_ = lean_unbox_usize(v_a_386_);
lean_dec(v_a_386_);
v_res_391_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addArgUses_spec__0___redArg___usize(v_upperBound_1781__boxed_389_, v_args_384_, v_use_385_, v_a_boxed_390_, v_b_387_, v___y_388_);
lean_dec_ref(v_args_384_);
return v_res_391_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addArgUses_spec__0___redArg___boxed(lean_object* v_upperBound_392_, lean_object* v_args_393_, lean_object* v_use_394_, lean_object* v_a_395_, lean_object* v_b_396_, lean_object* v___y_397_){
_start:
{
lean_object* v_res_398_; 
v_res_398_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addArgUses_spec__0___redArg(v_upperBound_392_, v_args_393_, v_use_394_, v_a_395_, v_b_396_, v___y_397_);
lean_dec_ref(v_args_393_);
lean_dec(v_upperBound_392_);
return v_res_398_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_addArgUses(lean_object* v_args_399_, lean_object* v_use_400_, lean_object* v_a_401_){
_start:
{
lean_object* v___x_402_; lean_object* v___x_403_; lean_object* v___x_404_; lean_object* v___x_405_; lean_object* v_snd_406_; lean_object* v___x_408_; uint8_t v_isShared_409_; uint8_t v_isSharedCheck_413_; 
v___x_402_ = lean_array_get_size(v_args_399_);
v___x_403_ = lean_unsigned_to_nat(0u);
v___x_404_ = lean_box(0);
v___x_405_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addArgUses_spec__0___redArg(v___x_402_, v_args_399_, v_use_400_, v___x_403_, v___x_404_, v_a_401_);
v_snd_406_ = lean_ctor_get(v___x_405_, 1);
v_isSharedCheck_413_ = !lean_is_exclusive(v___x_405_);
if (v_isSharedCheck_413_ == 0)
{
lean_object* v_unused_414_; 
v_unused_414_ = lean_ctor_get(v___x_405_, 0);
lean_dec(v_unused_414_);
v___x_408_ = v___x_405_;
v_isShared_409_ = v_isSharedCheck_413_;
goto v_resetjp_407_;
}
else
{
lean_inc(v_snd_406_);
lean_dec(v___x_405_);
v___x_408_ = lean_box(0);
v_isShared_409_ = v_isSharedCheck_413_;
goto v_resetjp_407_;
}
v_resetjp_407_:
{
lean_object* v___x_411_; 
if (v_isShared_409_ == 0)
{
lean_ctor_set(v___x_408_, 0, v___x_404_);
v___x_411_ = v___x_408_;
goto v_reusejp_410_;
}
else
{
lean_object* v_reuseFailAlloc_412_; 
v_reuseFailAlloc_412_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_412_, 0, v___x_404_);
lean_ctor_set(v_reuseFailAlloc_412_, 1, v_snd_406_);
v___x_411_ = v_reuseFailAlloc_412_;
goto v_reusejp_410_;
}
v_reusejp_410_:
{
return v___x_411_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_addArgUses___boxed(lean_object* v_args_415_, lean_object* v_use_416_, lean_object* v_a_417_){
_start:
{
lean_object* v_res_418_; 
v_res_418_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_addArgUses(v_args_415_, v_use_416_, v_a_417_);
lean_dec_ref(v_args_415_);
return v_res_418_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addArgUses_spec__0(lean_object* v_upperBound_419_, lean_object* v_args_420_, lean_object* v_use_421_, lean_object* v_inst_422_, lean_object* v_R_423_, lean_object* v_a_424_, lean_object* v_b_425_, lean_object* v_c_426_, lean_object* v___y_427_){
_start:
{
lean_object* v___x_428_; 
v___x_428_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addArgUses_spec__0___redArg(v_upperBound_419_, v_args_420_, v_use_421_, v_a_424_, v_b_425_, v___y_427_);
return v___x_428_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addArgUses_spec__0___boxed(lean_object* v_upperBound_429_, lean_object* v_args_430_, lean_object* v_use_431_, lean_object* v_inst_432_, lean_object* v_R_433_, lean_object* v_a_434_, lean_object* v_b_435_, lean_object* v_c_436_, lean_object* v___y_437_){
_start:
{
lean_object* v_res_438_; 
v_res_438_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addArgUses_spec__0(v_upperBound_429_, v_args_430_, v_use_431_, v_inst_432_, v_R_433_, v_a_434_, v_b_435_, v_c_436_, v___y_437_);
lean_dec_ref(v_args_430_);
lean_dec(v_upperBound_429_);
return v_res_438_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lean_Compiler_LCNF_NarrowArrayIndex_collectUses_spec__0(lean_object* v_x_439_, lean_object* v_x_440_){
_start:
{
if (lean_obj_tag(v_x_439_) == 0)
{
if (lean_obj_tag(v_x_440_) == 0)
{
uint8_t v___x_441_; 
v___x_441_ = 1;
return v___x_441_;
}
else
{
uint8_t v___x_442_; 
v___x_442_ = 0;
return v___x_442_;
}
}
else
{
if (lean_obj_tag(v_x_440_) == 0)
{
uint8_t v___x_443_; 
v___x_443_ = 0;
return v___x_443_;
}
else
{
lean_object* v_val_444_; lean_object* v_val_445_; uint8_t v___x_446_; 
v_val_444_ = lean_ctor_get(v_x_439_, 0);
v_val_445_ = lean_ctor_get(v_x_440_, 0);
v___x_446_ = lean_nat_dec_eq(v_val_444_, v_val_445_);
return v___x_446_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lean_Compiler_LCNF_NarrowArrayIndex_collectUses_spec__0___boxed(lean_object* v_x_447_, lean_object* v_x_448_){
_start:
{
uint8_t v_res_449_; lean_object* v_r_450_; 
v_res_449_ = l_instBEqOption_beq___at___00Lean_Compiler_LCNF_NarrowArrayIndex_collectUses_spec__0(v_x_447_, v_x_448_);
lean_dec(v_x_448_);
lean_dec(v_x_447_);
v_r_450_ = lean_box(v_res_449_);
return v_r_450_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_collectUses___lam__0(lean_object* v___y_451_, lean_object* v_i_452_){
_start:
{
lean_object* v___x_453_; uint8_t v___x_454_; 
v___x_453_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_453_, 0, v_i_452_);
v___x_454_ = l_instBEqOption_beq___at___00Lean_Compiler_LCNF_NarrowArrayIndex_collectUses_spec__0(v___y_451_, v___x_453_);
lean_dec_ref_known(v___x_453_, 1);
if (v___x_454_ == 0)
{
lean_object* v___x_455_; 
v___x_455_ = lean_box(2);
return v___x_455_;
}
else
{
lean_object* v___x_456_; 
v___x_456_ = lean_box(0);
return v___x_456_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_collectUses___lam__0___boxed(lean_object* v___y_457_, lean_object* v_i_458_){
_start:
{
lean_object* v_res_459_; 
v_res_459_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_collectUses___lam__0(v___y_457_, v_i_458_);
lean_dec(v___y_457_);
return v_res_459_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_collectUses___lam__1(lean_object* v_fvarId_460_, lean_object* v_x_461_){
_start:
{
lean_object* v___x_462_; 
v___x_462_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_462_, 0, v_fvarId_460_);
return v___x_462_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_collectUses___lam__1___boxed(lean_object* v_fvarId_463_, lean_object* v_x_464_){
_start:
{
lean_object* v_res_465_; 
v_res_465_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_collectUses___lam__1(v_fvarId_463_, v_x_464_);
lean_dec(v_x_464_);
return v_res_465_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_collectUses___lam__2(lean_object* v___x_466_, lean_object* v_x_467_){
_start:
{
lean_inc(v___x_466_);
return v___x_466_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_collectUses___lam__2___boxed(lean_object* v___x_468_, lean_object* v_x_469_){
_start:
{
lean_object* v_res_470_; 
v_res_470_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_collectUses___lam__2(v___x_468_, v_x_469_);
lean_dec(v_x_469_);
lean_dec(v___x_468_);
return v_res_470_;
}
}
LEAN_EXPORT lean_object* l_List_find_x3f___at___00Lean_Compiler_LCNF_NarrowArrayIndex_collectUses_spec__1(lean_object* v_declName_471_, lean_object* v_x_472_){
_start:
{
if (lean_obj_tag(v_x_472_) == 0)
{
lean_object* v___x_473_; 
v___x_473_ = lean_box(0);
return v___x_473_;
}
else
{
lean_object* v_head_474_; lean_object* v_tail_475_; lean_object* v_fst_476_; uint8_t v___x_477_; 
v_head_474_ = lean_ctor_get(v_x_472_, 0);
v_tail_475_ = lean_ctor_get(v_x_472_, 1);
v_fst_476_ = lean_ctor_get(v_head_474_, 0);
v___x_477_ = lean_name_eq(v_fst_476_, v_declName_471_);
if (v___x_477_ == 0)
{
v_x_472_ = v_tail_475_;
goto _start;
}
else
{
lean_object* v___x_479_; 
lean_inc(v_head_474_);
v___x_479_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_479_, 0, v_head_474_);
return v___x_479_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_find_x3f___at___00Lean_Compiler_LCNF_NarrowArrayIndex_collectUses_spec__1___boxed(lean_object* v_declName_480_, lean_object* v_x_481_){
_start:
{
lean_object* v_res_482_; 
v_res_482_ = l_List_find_x3f___at___00Lean_Compiler_LCNF_NarrowArrayIndex_collectUses_spec__1(v_declName_480_, v_x_481_);
lean_dec(v_x_481_);
lean_dec(v_declName_480_);
return v_res_482_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_collectUses(lean_object* v_code_485_, lean_object* v_a_486_){
_start:
{
switch(lean_obj_tag(v_code_485_))
{
case 0:
{
lean_object* v_decl_487_; lean_object* v_value_488_; 
v_decl_487_ = lean_ctor_get(v_code_485_, 0);
v_value_488_ = lean_ctor_get(v_decl_487_, 3);
switch(lean_obj_tag(v_value_488_))
{
case 2:
{
lean_object* v_k_489_; lean_object* v_struct_490_; lean_object* v___x_491_; lean_object* v___x_492_; lean_object* v_snd_493_; 
lean_inc_ref(v_value_488_);
v_k_489_ = lean_ctor_get(v_code_485_, 1);
lean_inc_ref(v_k_489_);
lean_dec_ref_known(v_code_485_, 2);
v_struct_490_ = lean_ctor_get(v_value_488_, 2);
lean_inc(v_struct_490_);
lean_dec_ref_known(v_value_488_, 3);
v___x_491_ = lean_box(2);
v___x_492_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_addUse(v_struct_490_, v___x_491_, v_a_486_);
v_snd_493_ = lean_ctor_get(v___x_492_, 1);
lean_inc(v_snd_493_);
lean_dec_ref(v___x_492_);
v_code_485_ = v_k_489_;
v_a_486_ = v_snd_493_;
goto _start;
}
case 3:
{
lean_object* v_k_495_; lean_object* v_fvarId_496_; lean_object* v_declName_497_; lean_object* v_args_498_; lean_object* v___y_500_; uint8_t v___x_519_; 
lean_inc_ref(v_value_488_);
lean_inc_ref(v_decl_487_);
v_k_495_ = lean_ctor_get(v_code_485_, 1);
lean_inc_ref(v_k_495_);
lean_dec_ref_known(v_code_485_, 2);
v_fvarId_496_ = lean_ctor_get(v_decl_487_, 0);
lean_inc(v_fvarId_496_);
lean_dec_ref(v_decl_487_);
v_declName_497_ = lean_ctor_get(v_value_488_, 0);
lean_inc(v_declName_497_);
v_args_498_ = lean_ctor_get(v_value_488_, 2);
lean_inc_ref(v_args_498_);
lean_dec_ref_known(v_value_488_, 3);
v___x_519_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_isNatArith(v_declName_497_);
if (v___x_519_ == 0)
{
lean_dec(v_fvarId_496_);
goto v___jp_505_;
}
else
{
lean_object* v___x_520_; lean_object* v___x_521_; uint8_t v___x_522_; 
v___x_520_ = lean_array_get_size(v_args_498_);
v___x_521_ = lean_unsigned_to_nat(2u);
v___x_522_ = lean_nat_dec_eq(v___x_520_, v___x_521_);
if (v___x_522_ == 0)
{
lean_dec(v_fvarId_496_);
goto v___jp_505_;
}
else
{
lean_object* v_uses_523_; lean_object* v_arith_524_; lean_object* v___x_526_; uint8_t v_isShared_527_; uint8_t v_isSharedCheck_536_; 
lean_dec(v_declName_497_);
v_uses_523_ = lean_ctor_get(v_a_486_, 0);
v_arith_524_ = lean_ctor_get(v_a_486_, 1);
v_isSharedCheck_536_ = !lean_is_exclusive(v_a_486_);
if (v_isSharedCheck_536_ == 0)
{
v___x_526_ = v_a_486_;
v_isShared_527_ = v_isSharedCheck_536_;
goto v_resetjp_525_;
}
else
{
lean_inc(v_arith_524_);
lean_inc(v_uses_523_);
lean_dec(v_a_486_);
v___x_526_ = lean_box(0);
v_isShared_527_ = v_isSharedCheck_536_;
goto v_resetjp_525_;
}
v_resetjp_525_:
{
lean_object* v___f_528_; lean_object* v___x_529_; lean_object* v___x_531_; 
lean_inc(v_fvarId_496_);
v___f_528_ = lean_alloc_closure((void*)(l_Lean_Compiler_LCNF_NarrowArrayIndex_collectUses___lam__1___boxed), 2, 1);
lean_closure_set(v___f_528_, 0, v_fvarId_496_);
v___x_529_ = lean_array_push(v_arith_524_, v_fvarId_496_);
if (v_isShared_527_ == 0)
{
lean_ctor_set(v___x_526_, 1, v___x_529_);
v___x_531_ = v___x_526_;
goto v_reusejp_530_;
}
else
{
lean_object* v_reuseFailAlloc_535_; 
v_reuseFailAlloc_535_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_535_, 0, v_uses_523_);
lean_ctor_set(v_reuseFailAlloc_535_, 1, v___x_529_);
v___x_531_ = v_reuseFailAlloc_535_;
goto v_reusejp_530_;
}
v_reusejp_530_:
{
lean_object* v___x_532_; lean_object* v_snd_533_; 
v___x_532_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_addArgUses(v_args_498_, v___f_528_, v___x_531_);
lean_dec_ref(v_args_498_);
v_snd_533_ = lean_ctor_get(v___x_532_, 1);
lean_inc(v_snd_533_);
lean_dec_ref(v___x_532_);
v_code_485_ = v_k_495_;
v_a_486_ = v_snd_533_;
goto _start;
}
}
}
}
v___jp_499_:
{
lean_object* v___f_501_; lean_object* v___x_502_; lean_object* v_snd_503_; 
v___f_501_ = lean_alloc_closure((void*)(l_Lean_Compiler_LCNF_NarrowArrayIndex_collectUses___lam__0___boxed), 2, 1);
lean_closure_set(v___f_501_, 0, v___y_500_);
v___x_502_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_addArgUses(v_args_498_, v___f_501_, v_a_486_);
lean_dec_ref(v_args_498_);
v_snd_503_ = lean_ctor_get(v___x_502_, 1);
lean_inc(v_snd_503_);
lean_dec_ref(v___x_502_);
v_code_485_ = v_k_495_;
v_a_486_ = v_snd_503_;
goto _start;
}
v___jp_505_:
{
lean_object* v___x_506_; lean_object* v___x_507_; 
v___x_506_ = ((lean_object*)(l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors));
v___x_507_ = l_List_find_x3f___at___00Lean_Compiler_LCNF_NarrowArrayIndex_collectUses_spec__1(v_declName_497_, v___x_506_);
lean_dec(v_declName_497_);
if (lean_obj_tag(v___x_507_) == 0)
{
lean_object* v___x_508_; 
v___x_508_ = lean_box(0);
v___y_500_ = v___x_508_;
goto v___jp_499_;
}
else
{
lean_object* v_val_509_; lean_object* v___x_511_; uint8_t v_isShared_512_; uint8_t v_isSharedCheck_518_; 
v_val_509_ = lean_ctor_get(v___x_507_, 0);
v_isSharedCheck_518_ = !lean_is_exclusive(v___x_507_);
if (v_isSharedCheck_518_ == 0)
{
v___x_511_ = v___x_507_;
v_isShared_512_ = v_isSharedCheck_518_;
goto v_resetjp_510_;
}
else
{
lean_inc(v_val_509_);
lean_dec(v___x_507_);
v___x_511_ = lean_box(0);
v_isShared_512_ = v_isSharedCheck_518_;
goto v_resetjp_510_;
}
v_resetjp_510_:
{
lean_object* v_snd_513_; lean_object* v_snd_514_; lean_object* v___x_516_; 
v_snd_513_ = lean_ctor_get(v_val_509_, 1);
lean_inc(v_snd_513_);
lean_dec(v_val_509_);
v_snd_514_ = lean_ctor_get(v_snd_513_, 1);
lean_inc(v_snd_514_);
lean_dec(v_snd_513_);
if (v_isShared_512_ == 0)
{
lean_ctor_set(v___x_511_, 0, v_snd_514_);
v___x_516_ = v___x_511_;
goto v_reusejp_515_;
}
else
{
lean_object* v_reuseFailAlloc_517_; 
v_reuseFailAlloc_517_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_517_, 0, v_snd_514_);
v___x_516_ = v_reuseFailAlloc_517_;
goto v_reusejp_515_;
}
v_reusejp_515_:
{
v___y_500_ = v___x_516_;
goto v___jp_499_;
}
}
}
}
}
case 4:
{
lean_object* v_k_537_; lean_object* v_fvarId_538_; lean_object* v_args_539_; lean_object* v___x_540_; lean_object* v___x_541_; lean_object* v_snd_542_; lean_object* v___f_543_; lean_object* v___x_544_; lean_object* v_snd_545_; 
lean_inc_ref(v_value_488_);
v_k_537_ = lean_ctor_get(v_code_485_, 1);
lean_inc_ref(v_k_537_);
lean_dec_ref_known(v_code_485_, 2);
v_fvarId_538_ = lean_ctor_get(v_value_488_, 0);
lean_inc(v_fvarId_538_);
v_args_539_ = lean_ctor_get(v_value_488_, 1);
lean_inc_ref(v_args_539_);
lean_dec_ref_known(v_value_488_, 2);
v___x_540_ = lean_box(2);
v___x_541_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_addUse(v_fvarId_538_, v___x_540_, v_a_486_);
v_snd_542_ = lean_ctor_get(v___x_541_, 1);
lean_inc(v_snd_542_);
lean_dec_ref(v___x_541_);
v___f_543_ = ((lean_object*)(l_Lean_Compiler_LCNF_NarrowArrayIndex_collectUses___closed__0));
v___x_544_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_addArgUses(v_args_539_, v___f_543_, v_snd_542_);
lean_dec_ref(v_args_539_);
v_snd_545_ = lean_ctor_get(v___x_544_, 1);
lean_inc(v_snd_545_);
lean_dec_ref(v___x_544_);
v_code_485_ = v_k_537_;
v_a_486_ = v_snd_545_;
goto _start;
}
default: 
{
lean_object* v_k_547_; 
v_k_547_ = lean_ctor_get(v_code_485_, 1);
lean_inc_ref(v_k_547_);
lean_dec_ref_known(v_code_485_, 2);
v_code_485_ = v_k_547_;
goto _start;
}
}
}
case 3:
{
lean_object* v_fvarId_549_; lean_object* v_args_550_; lean_object* v___x_551_; lean_object* v___x_552_; lean_object* v_snd_553_; lean_object* v___f_554_; lean_object* v___x_555_; 
v_fvarId_549_ = lean_ctor_get(v_code_485_, 0);
lean_inc(v_fvarId_549_);
v_args_550_ = lean_ctor_get(v_code_485_, 1);
lean_inc_ref(v_args_550_);
lean_dec_ref_known(v_code_485_, 2);
v___x_551_ = lean_box(2);
v___x_552_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_addUse(v_fvarId_549_, v___x_551_, v_a_486_);
v_snd_553_ = lean_ctor_get(v___x_552_, 1);
lean_inc(v_snd_553_);
lean_dec_ref(v___x_552_);
v___f_554_ = ((lean_object*)(l_Lean_Compiler_LCNF_NarrowArrayIndex_collectUses___closed__0));
v___x_555_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_addArgUses(v_args_550_, v___f_554_, v_snd_553_);
lean_dec_ref(v_args_550_);
return v___x_555_;
}
case 4:
{
lean_object* v_cases_556_; lean_object* v_discr_557_; lean_object* v_alts_558_; lean_object* v___x_559_; lean_object* v___x_560_; lean_object* v_snd_561_; lean_object* v___x_563_; uint8_t v_isShared_564_; uint8_t v_isSharedCheck_575_; 
v_cases_556_ = lean_ctor_get(v_code_485_, 0);
lean_inc_ref(v_cases_556_);
lean_dec_ref_known(v_code_485_, 1);
v_discr_557_ = lean_ctor_get(v_cases_556_, 2);
lean_inc(v_discr_557_);
v_alts_558_ = lean_ctor_get(v_cases_556_, 3);
lean_inc_ref(v_alts_558_);
lean_dec_ref(v_cases_556_);
v___x_559_ = lean_box(2);
v___x_560_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_addUse(v_discr_557_, v___x_559_, v_a_486_);
v_snd_561_ = lean_ctor_get(v___x_560_, 1);
v_isSharedCheck_575_ = !lean_is_exclusive(v___x_560_);
if (v_isSharedCheck_575_ == 0)
{
lean_object* v_unused_576_; 
v_unused_576_ = lean_ctor_get(v___x_560_, 0);
lean_dec(v_unused_576_);
v___x_563_ = v___x_560_;
v_isShared_564_ = v_isSharedCheck_575_;
goto v_resetjp_562_;
}
else
{
lean_inc(v_snd_561_);
lean_dec(v___x_560_);
v___x_563_ = lean_box(0);
v_isShared_564_ = v_isSharedCheck_575_;
goto v_resetjp_562_;
}
v_resetjp_562_:
{
lean_object* v___x_565_; lean_object* v___x_566_; lean_object* v___x_567_; uint8_t v___x_568_; 
v___x_565_ = lean_unsigned_to_nat(0u);
v___x_566_ = lean_array_get_size(v_alts_558_);
v___x_567_ = lean_box(0);
v___x_568_ = lean_nat_dec_lt(v___x_565_, v___x_566_);
if (v___x_568_ == 0)
{
lean_object* v___x_570_; 
lean_dec_ref(v_alts_558_);
if (v_isShared_564_ == 0)
{
lean_ctor_set(v___x_563_, 0, v___x_567_);
v___x_570_ = v___x_563_;
goto v_reusejp_569_;
}
else
{
lean_object* v_reuseFailAlloc_571_; 
v_reuseFailAlloc_571_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_571_, 0, v___x_567_);
lean_ctor_set(v_reuseFailAlloc_571_, 1, v_snd_561_);
v___x_570_ = v_reuseFailAlloc_571_;
goto v_reusejp_569_;
}
v_reusejp_569_:
{
return v___x_570_;
}
}
else
{
size_t v___x_572_; size_t v___x_573_; lean_object* v___x_574_; 
lean_del_object(v___x_563_);
v___x_572_ = ((size_t)0ULL);
v___x_573_ = lean_usize_of_nat(v___x_566_);
v___x_574_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_NarrowArrayIndex_collectUses_spec__2(v_alts_558_, v___x_572_, v___x_573_, v___x_567_, v_snd_561_);
lean_dec_ref(v_alts_558_);
return v___x_574_;
}
}
}
case 5:
{
lean_object* v_fvarId_577_; lean_object* v___x_578_; lean_object* v___x_579_; 
v_fvarId_577_ = lean_ctor_get(v_code_485_, 0);
lean_inc(v_fvarId_577_);
lean_dec_ref_known(v_code_485_, 1);
v___x_578_ = lean_box(2);
v___x_579_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_addUse(v_fvarId_577_, v___x_578_, v_a_486_);
return v___x_579_;
}
case 6:
{
lean_object* v___x_580_; lean_object* v___x_581_; 
lean_dec_ref_known(v_code_485_, 1);
v___x_580_ = lean_box(0);
v___x_581_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_581_, 0, v___x_580_);
lean_ctor_set(v___x_581_, 1, v_a_486_);
return v___x_581_;
}
default: 
{
lean_object* v_decl_582_; lean_object* v_k_583_; lean_object* v_value_584_; lean_object* v___x_585_; lean_object* v_snd_586_; 
v_decl_582_ = lean_ctor_get(v_code_485_, 0);
lean_inc_ref(v_decl_582_);
v_k_583_ = lean_ctor_get(v_code_485_, 1);
lean_inc_ref(v_k_583_);
lean_dec_ref(v_code_485_);
v_value_584_ = lean_ctor_get(v_decl_582_, 4);
lean_inc_ref(v_value_584_);
lean_dec_ref(v_decl_582_);
v___x_585_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_collectUses(v_value_584_, v_a_486_);
v_snd_586_ = lean_ctor_get(v___x_585_, 1);
lean_inc(v_snd_586_);
lean_dec_ref(v___x_585_);
v_code_485_ = v_k_583_;
v_a_486_ = v_snd_586_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_NarrowArrayIndex_collectUses_spec__2(lean_object* v_as_588_, size_t v_i_589_, size_t v_stop_590_, lean_object* v_b_591_, lean_object* v___y_592_){
_start:
{
uint8_t v___x_593_; 
v___x_593_ = lean_usize_dec_eq(v_i_589_, v_stop_590_);
if (v___x_593_ == 0)
{
lean_object* v___y_595_; lean_object* v___x_602_; 
v___x_602_ = lean_array_uget_borrowed(v_as_588_, v_i_589_);
switch(lean_obj_tag(v___x_602_))
{
case 0:
{
lean_object* v_code_603_; 
v_code_603_ = lean_ctor_get(v___x_602_, 2);
lean_inc_ref(v_code_603_);
v___y_595_ = v_code_603_;
goto v___jp_594_;
}
case 1:
{
lean_object* v_code_604_; 
v_code_604_ = lean_ctor_get(v___x_602_, 1);
lean_inc_ref(v_code_604_);
v___y_595_ = v_code_604_;
goto v___jp_594_;
}
default: 
{
lean_object* v_code_605_; 
v_code_605_ = lean_ctor_get(v___x_602_, 0);
lean_inc_ref(v_code_605_);
v___y_595_ = v_code_605_;
goto v___jp_594_;
}
}
v___jp_594_:
{
lean_object* v___x_596_; lean_object* v_fst_597_; lean_object* v_snd_598_; size_t v___x_599_; size_t v___x_600_; 
v___x_596_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_collectUses(v___y_595_, v___y_592_);
v_fst_597_ = lean_ctor_get(v___x_596_, 0);
lean_inc(v_fst_597_);
v_snd_598_ = lean_ctor_get(v___x_596_, 1);
lean_inc(v_snd_598_);
lean_dec_ref(v___x_596_);
v___x_599_ = ((size_t)1ULL);
v___x_600_ = lean_usize_add(v_i_589_, v___x_599_);
v_i_589_ = v___x_600_;
v_b_591_ = v_fst_597_;
v___y_592_ = v_snd_598_;
goto _start;
}
}
else
{
lean_object* v___x_606_; 
v___x_606_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_606_, 0, v_b_591_);
lean_ctor_set(v___x_606_, 1, v___y_592_);
return v___x_606_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_NarrowArrayIndex_collectUses_spec__2___boxed(lean_object* v_as_607_, lean_object* v_i_608_, lean_object* v_stop_609_, lean_object* v_b_610_, lean_object* v___y_611_){
_start:
{
size_t v_i_boxed_612_; size_t v_stop_boxed_613_; lean_object* v_res_614_; 
v_i_boxed_612_ = lean_unbox_usize(v_i_608_);
lean_dec(v_i_608_);
v_stop_boxed_613_ = lean_unbox_usize(v_stop_609_);
lean_dec(v_stop_609_);
v_res_614_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_NarrowArrayIndex_collectUses_spec__2(v_as_607_, v_i_boxed_612_, v_stop_boxed_613_, v_b_610_, v___y_611_);
lean_dec_ref(v_as_607_);
return v_res_614_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__0___redArg(lean_object* v_m_615_, lean_object* v_a_616_){
_start:
{
lean_object* v_buckets_617_; lean_object* v___x_618_; uint64_t v___x_619_; uint64_t v___x_620_; uint64_t v___x_621_; uint64_t v_fold_622_; uint64_t v___x_623_; uint64_t v___x_624_; uint64_t v___x_625_; size_t v___x_626_; size_t v___x_627_; size_t v___x_628_; size_t v___x_629_; size_t v___x_630_; lean_object* v___x_631_; uint8_t v___x_632_; 
v_buckets_617_ = lean_ctor_get(v_m_615_, 1);
v___x_618_ = lean_array_get_size(v_buckets_617_);
v___x_619_ = l_Lean_instHashableFVarId_hash(v_a_616_);
v___x_620_ = 32ULL;
v___x_621_ = lean_uint64_shift_right(v___x_619_, v___x_620_);
v_fold_622_ = lean_uint64_xor(v___x_619_, v___x_621_);
v___x_623_ = 16ULL;
v___x_624_ = lean_uint64_shift_right(v_fold_622_, v___x_623_);
v___x_625_ = lean_uint64_xor(v_fold_622_, v___x_624_);
v___x_626_ = lean_uint64_to_usize(v___x_625_);
v___x_627_ = lean_usize_of_nat(v___x_618_);
v___x_628_ = ((size_t)1ULL);
v___x_629_ = lean_usize_sub(v___x_627_, v___x_628_);
v___x_630_ = lean_usize_land(v___x_626_, v___x_629_);
v___x_631_ = lean_array_uget_borrowed(v_buckets_617_, v___x_630_);
v___x_632_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__0___redArg(v_a_616_, v___x_631_);
return v___x_632_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__0___redArg___boxed(lean_object* v_m_633_, lean_object* v_a_634_){
_start:
{
uint8_t v_res_635_; lean_object* v_r_636_; 
v_res_635_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__0___redArg(v_m_633_, v_a_634_);
lean_dec(v_a_634_);
lean_dec_ref(v_m_633_);
v_r_636_ = lean_box(v_res_635_);
return v_r_636_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__2(lean_object* v_s_637_, lean_object* v_as_638_, size_t v_i_639_, size_t v_stop_640_){
_start:
{
uint8_t v___x_641_; 
v___x_641_ = lean_usize_dec_eq(v_i_639_, v_stop_640_);
if (v___x_641_ == 0)
{
uint8_t v___x_646_; lean_object* v___x_647_; 
v___x_646_ = 1;
v___x_647_ = lean_array_uget_borrowed(v_as_638_, v_i_639_);
switch(lean_obj_tag(v___x_647_))
{
case 0:
{
goto v___jp_642_;
}
case 1:
{
lean_object* v_fvarId_648_; uint8_t v___x_649_; 
v_fvarId_648_ = lean_ctor_get(v___x_647_, 0);
v___x_649_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__0___redArg(v_s_637_, v_fvarId_648_);
if (v___x_649_ == 0)
{
return v___x_646_;
}
else
{
goto v___jp_642_;
}
}
default: 
{
return v___x_646_;
}
}
v___jp_642_:
{
size_t v___x_643_; size_t v___x_644_; 
v___x_643_ = ((size_t)1ULL);
v___x_644_ = lean_usize_add(v_i_639_, v___x_643_);
v_i_639_ = v___x_644_;
goto _start;
}
}
else
{
uint8_t v___x_650_; 
v___x_650_ = 0;
return v___x_650_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__2___boxed(lean_object* v_s_651_, lean_object* v_as_652_, lean_object* v_i_653_, lean_object* v_stop_654_){
_start:
{
size_t v_i_boxed_655_; size_t v_stop_boxed_656_; uint8_t v_res_657_; lean_object* v_r_658_; 
v_i_boxed_655_ = lean_unbox_usize(v_i_653_);
lean_dec(v_i_653_);
v_stop_boxed_656_ = lean_unbox_usize(v_stop_654_);
lean_dec(v_stop_654_);
v_res_657_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__2(v_s_651_, v_as_652_, v_i_boxed_655_, v_stop_boxed_656_);
lean_dec_ref(v_as_652_);
lean_dec_ref(v_s_651_);
v_r_658_ = lean_box(v_res_657_);
return v_r_658_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__3_spec__4___redArg(lean_object* v_a_659_, lean_object* v_x_660_){
_start:
{
if (lean_obj_tag(v_x_660_) == 0)
{
return v_x_660_;
}
else
{
lean_object* v_key_661_; lean_object* v_value_662_; lean_object* v_tail_663_; lean_object* v___x_665_; uint8_t v_isShared_666_; uint8_t v_isSharedCheck_672_; 
v_key_661_ = lean_ctor_get(v_x_660_, 0);
v_value_662_ = lean_ctor_get(v_x_660_, 1);
v_tail_663_ = lean_ctor_get(v_x_660_, 2);
v_isSharedCheck_672_ = !lean_is_exclusive(v_x_660_);
if (v_isSharedCheck_672_ == 0)
{
v___x_665_ = v_x_660_;
v_isShared_666_ = v_isSharedCheck_672_;
goto v_resetjp_664_;
}
else
{
lean_inc(v_tail_663_);
lean_inc(v_value_662_);
lean_inc(v_key_661_);
lean_dec(v_x_660_);
v___x_665_ = lean_box(0);
v_isShared_666_ = v_isSharedCheck_672_;
goto v_resetjp_664_;
}
v_resetjp_664_:
{
uint8_t v___x_667_; 
v___x_667_ = l_Lean_instBEqFVarId_beq(v_key_661_, v_a_659_);
if (v___x_667_ == 0)
{
lean_object* v___x_668_; lean_object* v___x_670_; 
v___x_668_ = l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__3_spec__4___redArg(v_a_659_, v_tail_663_);
if (v_isShared_666_ == 0)
{
lean_ctor_set(v___x_665_, 2, v___x_668_);
v___x_670_ = v___x_665_;
goto v_reusejp_669_;
}
else
{
lean_object* v_reuseFailAlloc_671_; 
v_reuseFailAlloc_671_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_671_, 0, v_key_661_);
lean_ctor_set(v_reuseFailAlloc_671_, 1, v_value_662_);
lean_ctor_set(v_reuseFailAlloc_671_, 2, v___x_668_);
v___x_670_ = v_reuseFailAlloc_671_;
goto v_reusejp_669_;
}
v_reusejp_669_:
{
return v___x_670_;
}
}
else
{
lean_del_object(v___x_665_);
lean_dec(v_value_662_);
lean_dec(v_key_661_);
return v_tail_663_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__3_spec__4___redArg___boxed(lean_object* v_a_673_, lean_object* v_x_674_){
_start:
{
lean_object* v_res_675_; 
v_res_675_ = l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__3_spec__4___redArg(v_a_673_, v_x_674_);
lean_dec(v_a_673_);
return v_res_675_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__3___redArg(lean_object* v_m_676_, lean_object* v_a_677_){
_start:
{
lean_object* v_size_678_; lean_object* v_buckets_679_; lean_object* v___x_680_; uint64_t v___x_681_; uint64_t v___x_682_; uint64_t v___x_683_; uint64_t v_fold_684_; uint64_t v___x_685_; uint64_t v___x_686_; uint64_t v___x_687_; size_t v___x_688_; size_t v___x_689_; size_t v___x_690_; size_t v___x_691_; size_t v___x_692_; lean_object* v_bkt_693_; uint8_t v___x_694_; 
v_size_678_ = lean_ctor_get(v_m_676_, 0);
v_buckets_679_ = lean_ctor_get(v_m_676_, 1);
v___x_680_ = lean_array_get_size(v_buckets_679_);
v___x_681_ = l_Lean_instHashableFVarId_hash(v_a_677_);
v___x_682_ = 32ULL;
v___x_683_ = lean_uint64_shift_right(v___x_681_, v___x_682_);
v_fold_684_ = lean_uint64_xor(v___x_681_, v___x_683_);
v___x_685_ = 16ULL;
v___x_686_ = lean_uint64_shift_right(v_fold_684_, v___x_685_);
v___x_687_ = lean_uint64_xor(v_fold_684_, v___x_686_);
v___x_688_ = lean_uint64_to_usize(v___x_687_);
v___x_689_ = lean_usize_of_nat(v___x_680_);
v___x_690_ = ((size_t)1ULL);
v___x_691_ = lean_usize_sub(v___x_689_, v___x_690_);
v___x_692_ = lean_usize_land(v___x_688_, v___x_691_);
v_bkt_693_ = lean_array_uget_borrowed(v_buckets_679_, v___x_692_);
v___x_694_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__0___redArg(v_a_677_, v_bkt_693_);
if (v___x_694_ == 0)
{
return v_m_676_;
}
else
{
lean_object* v___x_696_; uint8_t v_isShared_697_; uint8_t v_isSharedCheck_707_; 
lean_inc(v_bkt_693_);
lean_inc_ref(v_buckets_679_);
lean_inc(v_size_678_);
v_isSharedCheck_707_ = !lean_is_exclusive(v_m_676_);
if (v_isSharedCheck_707_ == 0)
{
lean_object* v_unused_708_; lean_object* v_unused_709_; 
v_unused_708_ = lean_ctor_get(v_m_676_, 1);
lean_dec(v_unused_708_);
v_unused_709_ = lean_ctor_get(v_m_676_, 0);
lean_dec(v_unused_709_);
v___x_696_ = v_m_676_;
v_isShared_697_ = v_isSharedCheck_707_;
goto v_resetjp_695_;
}
else
{
lean_dec(v_m_676_);
v___x_696_ = lean_box(0);
v_isShared_697_ = v_isSharedCheck_707_;
goto v_resetjp_695_;
}
v_resetjp_695_:
{
lean_object* v___x_698_; lean_object* v_buckets_x27_699_; lean_object* v___x_700_; lean_object* v___x_701_; lean_object* v___x_702_; lean_object* v___x_703_; lean_object* v___x_705_; 
v___x_698_ = lean_box(0);
v_buckets_x27_699_ = lean_array_uset(v_buckets_679_, v___x_692_, v___x_698_);
v___x_700_ = lean_unsigned_to_nat(1u);
v___x_701_ = lean_nat_sub(v_size_678_, v___x_700_);
lean_dec(v_size_678_);
v___x_702_ = l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__3_spec__4___redArg(v_a_677_, v_bkt_693_);
v___x_703_ = lean_array_uset(v_buckets_x27_699_, v___x_692_, v___x_702_);
if (v_isShared_697_ == 0)
{
lean_ctor_set(v___x_696_, 1, v___x_703_);
lean_ctor_set(v___x_696_, 0, v___x_701_);
v___x_705_ = v___x_696_;
goto v_reusejp_704_;
}
else
{
lean_object* v_reuseFailAlloc_706_; 
v_reuseFailAlloc_706_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_706_, 0, v___x_701_);
lean_ctor_set(v_reuseFailAlloc_706_, 1, v___x_703_);
v___x_705_ = v_reuseFailAlloc_706_;
goto v_reusejp_704_;
}
v_reusejp_704_:
{
return v___x_705_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__3___redArg___boxed(lean_object* v_m_710_, lean_object* v_a_711_){
_start:
{
lean_object* v_res_712_; 
v_res_712_ = l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__3___redArg(v_m_710_, v_a_711_);
lean_dec(v_a_711_);
return v_res_712_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__1_spec__1___redArg(lean_object* v_a_713_, lean_object* v_fallback_714_, lean_object* v_x_715_){
_start:
{
if (lean_obj_tag(v_x_715_) == 0)
{
lean_inc(v_fallback_714_);
return v_fallback_714_;
}
else
{
lean_object* v_key_716_; lean_object* v_value_717_; lean_object* v_tail_718_; uint8_t v___x_719_; 
v_key_716_ = lean_ctor_get(v_x_715_, 0);
v_value_717_ = lean_ctor_get(v_x_715_, 1);
v_tail_718_ = lean_ctor_get(v_x_715_, 2);
v___x_719_ = l_Lean_instBEqFVarId_beq(v_key_716_, v_a_713_);
if (v___x_719_ == 0)
{
v_x_715_ = v_tail_718_;
goto _start;
}
else
{
lean_inc(v_value_717_);
return v_value_717_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__1_spec__1___redArg___boxed(lean_object* v_a_721_, lean_object* v_fallback_722_, lean_object* v_x_723_){
_start:
{
lean_object* v_res_724_; 
v_res_724_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__1_spec__1___redArg(v_a_721_, v_fallback_722_, v_x_723_);
lean_dec(v_x_723_);
lean_dec(v_fallback_722_);
lean_dec(v_a_721_);
return v_res_724_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__1___redArg(lean_object* v_m_725_, lean_object* v_a_726_, lean_object* v_fallback_727_){
_start:
{
lean_object* v_buckets_728_; lean_object* v___x_729_; uint64_t v___x_730_; uint64_t v___x_731_; uint64_t v___x_732_; uint64_t v_fold_733_; uint64_t v___x_734_; uint64_t v___x_735_; uint64_t v___x_736_; size_t v___x_737_; size_t v___x_738_; size_t v___x_739_; size_t v___x_740_; size_t v___x_741_; lean_object* v___x_742_; lean_object* v___x_743_; 
v_buckets_728_ = lean_ctor_get(v_m_725_, 1);
v___x_729_ = lean_array_get_size(v_buckets_728_);
v___x_730_ = l_Lean_instHashableFVarId_hash(v_a_726_);
v___x_731_ = 32ULL;
v___x_732_ = lean_uint64_shift_right(v___x_730_, v___x_731_);
v_fold_733_ = lean_uint64_xor(v___x_730_, v___x_732_);
v___x_734_ = 16ULL;
v___x_735_ = lean_uint64_shift_right(v_fold_733_, v___x_734_);
v___x_736_ = lean_uint64_xor(v_fold_733_, v___x_735_);
v___x_737_ = lean_uint64_to_usize(v___x_736_);
v___x_738_ = lean_usize_of_nat(v___x_729_);
v___x_739_ = ((size_t)1ULL);
v___x_740_ = lean_usize_sub(v___x_738_, v___x_739_);
v___x_741_ = lean_usize_land(v___x_737_, v___x_740_);
v___x_742_ = lean_array_uget_borrowed(v_buckets_728_, v___x_741_);
v___x_743_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__1_spec__1___redArg(v_a_726_, v_fallback_727_, v___x_742_);
return v___x_743_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__1___redArg___boxed(lean_object* v_m_744_, lean_object* v_a_745_, lean_object* v_fallback_746_){
_start:
{
lean_object* v_res_747_; 
v_res_747_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__1___redArg(v_m_744_, v_a_745_, v_fallback_746_);
lean_dec(v_fallback_746_);
lean_dec(v_a_745_);
lean_dec_ref(v_m_744_);
return v_res_747_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__4___flat(lean_object* v_uses_748_, lean_object* v_arith_749_, lean_object* v_s_750_, lean_object* v_x_751_, lean_object* v_x_752_){
_start:
{
if (lean_obj_tag(v_x_752_) == 0)
{
return v_x_751_;
}
else
{
lean_object* v_key_753_; lean_object* v_tail_754_; lean_object* v___x_755_; lean_object* v___x_756_; lean_object* v___x_757_; lean_object* v___x_758_; uint8_t v___x_759_; 
v_key_753_ = lean_ctor_get(v_x_752_, 0);
v_tail_754_ = lean_ctor_get(v_x_752_, 2);
v___x_755_ = lean_unsigned_to_nat(0u);
v___x_756_ = ((lean_object*)(l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__2___lam__0___closed__0));
v___x_757_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__1___redArg(v_uses_748_, v_key_753_, v___x_756_);
v___x_758_ = lean_array_get_size(v___x_757_);
v___x_759_ = lean_nat_dec_lt(v___x_755_, v___x_758_);
if (v___x_759_ == 0)
{
if (v___x_759_ == 0)
{
lean_dec(v___x_757_);
v_x_752_ = v_tail_754_;
goto _start;
}
else
{
if (v___x_759_ == 0)
{
lean_dec(v___x_757_);
v_x_752_ = v_tail_754_;
goto _start;
}
else
{
size_t v___x_762_; size_t v___x_763_; uint8_t v___x_764_; 
v___x_762_ = ((size_t)0ULL);
v___x_763_ = lean_usize_of_nat(v___x_758_);
v___x_764_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__2(v_s_750_, v___x_757_, v___x_762_, v___x_763_);
lean_dec(v___x_757_);
if (v___x_764_ == 0)
{
v_x_752_ = v_tail_754_;
goto _start;
}
else
{
lean_object* v___x_766_; 
v___x_766_ = l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__3___redArg(v_x_751_, v_key_753_);
v_x_751_ = v___x_766_;
v_x_752_ = v_tail_754_;
goto _start;
}
}
}
}
else
{
size_t v___x_768_; size_t v___x_769_; uint8_t v___x_770_; 
v___x_768_ = ((size_t)0ULL);
v___x_769_ = lean_usize_of_nat(v___x_758_);
v___x_770_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__2(v_s_750_, v___x_757_, v___x_768_, v___x_769_);
lean_dec(v___x_757_);
if (v___x_770_ == 0)
{
v_x_752_ = v_tail_754_;
goto _start;
}
else
{
lean_object* v___x_772_; 
v___x_772_ = l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__3___redArg(v_x_751_, v_key_753_);
v_x_751_ = v___x_772_;
v_x_752_ = v_tail_754_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__4___flat___boxed(lean_object* v_uses_774_, lean_object* v_arith_775_, lean_object* v_s_776_, lean_object* v_x_777_, lean_object* v_x_778_){
_start:
{
lean_object* v_res_779_; 
v_res_779_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__4___flat(v_uses_774_, v_arith_775_, v_s_776_, v_x_777_, v_x_778_);
lean_dec(v_x_778_);
lean_dec_ref(v_s_776_);
lean_dec_ref(v_arith_775_);
lean_dec_ref(v_uses_774_);
return v_res_779_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__5(lean_object* v_info_780_, lean_object* v_s_781_, lean_object* v_as_782_, size_t v_i_783_, size_t v_stop_784_, lean_object* v_b_785_){
_start:
{
uint8_t v___x_786_; 
v___x_786_ = lean_usize_dec_eq(v_i_783_, v_stop_784_);
if (v___x_786_ == 0)
{
lean_object* v___f_787_; lean_object* v___f_788_; lean_object* v___x_789_; lean_object* v___x_790_; size_t v___x_791_; size_t v___x_792_; 
v___f_787_ = lean_ctor_get(v_info_780_, 0);
v___f_788_ = lean_ctor_get(v_info_780_, 1);
v___x_789_ = lean_array_uget_borrowed(v_as_782_, v_i_783_);
v___x_790_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__4___flat(v___f_787_, v___f_788_, v_s_781_, v_b_785_, v___x_789_);
v___x_791_ = ((size_t)1ULL);
v___x_792_ = lean_usize_add(v_i_783_, v___x_791_);
v_i_783_ = v___x_792_;
v_b_785_ = v___x_790_;
goto _start;
}
else
{
return v_b_785_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__5___boxed(lean_object* v_info_794_, lean_object* v_s_795_, lean_object* v_as_796_, lean_object* v_i_797_, lean_object* v_stop_798_, lean_object* v_b_799_){
_start:
{
size_t v_i_boxed_800_; size_t v_stop_boxed_801_; lean_object* v_res_802_; 
v_i_boxed_800_ = lean_unbox_usize(v_i_797_);
lean_dec(v_i_797_);
v_stop_boxed_801_ = lean_unbox_usize(v_stop_798_);
lean_dec(v_stop_798_);
v_res_802_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__5(v_info_794_, v_s_795_, v_as_796_, v_i_boxed_800_, v_stop_boxed_801_, v_b_799_);
lean_dec_ref(v_as_796_);
lean_dec_ref(v_s_795_);
lean_dec_ref(v_info_794_);
return v_res_802_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go(lean_object* v_info_803_, lean_object* v_s_804_){
_start:
{
lean_object* v_size_805_; lean_object* v_buckets_806_; lean_object* v___y_808_; lean_object* v_size_809_; lean_object* v___x_812_; lean_object* v___x_813_; uint8_t v___x_814_; 
v_size_805_ = lean_ctor_get(v_s_804_, 0);
v_buckets_806_ = lean_ctor_get(v_s_804_, 1);
v___x_812_ = lean_unsigned_to_nat(0u);
v___x_813_ = lean_array_get_size(v_buckets_806_);
v___x_814_ = lean_nat_dec_lt(v___x_812_, v___x_813_);
if (v___x_814_ == 0)
{
lean_inc(v_size_805_);
lean_inc_ref(v_s_804_);
v___y_808_ = v_s_804_;
v_size_809_ = v_size_805_;
goto v___jp_807_;
}
else
{
size_t v___x_815_; size_t v___x_816_; lean_object* v___x_817_; lean_object* v_size_818_; 
v___x_815_ = ((size_t)0ULL);
v___x_816_ = lean_usize_of_nat(v___x_813_);
lean_inc_ref(v_s_804_);
v___x_817_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__5(v_info_803_, v_s_804_, v_buckets_806_, v___x_815_, v___x_816_, v_s_804_);
v_size_818_ = lean_ctor_get(v___x_817_, 0);
lean_inc(v_size_818_);
v___y_808_ = v___x_817_;
v_size_809_ = v_size_818_;
goto v___jp_807_;
}
v___jp_807_:
{
uint8_t v___x_810_; 
v___x_810_ = lean_nat_dec_eq(v_size_809_, v_size_805_);
lean_dec(v_size_809_);
if (v___x_810_ == 0)
{
lean_dec_ref(v_s_804_);
v_s_804_ = v___y_808_;
goto _start;
}
else
{
lean_dec_ref(v___y_808_);
return v_s_804_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go___boxed(lean_object* v_info_819_, lean_object* v_s_820_){
_start:
{
lean_object* v_res_821_; 
v_res_821_ = l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go(v_info_819_, v_s_820_);
lean_dec_ref(v_info_819_);
return v_res_821_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__0(lean_object* v_00_u03b2_822_, lean_object* v_m_823_, lean_object* v_a_824_){
_start:
{
uint8_t v___x_825_; 
v___x_825_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__0___redArg(v_m_823_, v_a_824_);
return v___x_825_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__0___boxed(lean_object* v_00_u03b2_826_, lean_object* v_m_827_, lean_object* v_a_828_){
_start:
{
uint8_t v_res_829_; lean_object* v_r_830_; 
v_res_829_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__0(v_00_u03b2_826_, v_m_827_, v_a_828_);
lean_dec(v_a_828_);
lean_dec_ref(v_m_827_);
v_r_830_ = lean_box(v_res_829_);
return v_r_830_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__1(lean_object* v_00_u03b2_831_, lean_object* v_m_832_, lean_object* v_a_833_, lean_object* v_fallback_834_){
_start:
{
lean_object* v___x_835_; 
v___x_835_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__1___redArg(v_m_832_, v_a_833_, v_fallback_834_);
return v___x_835_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__1___boxed(lean_object* v_00_u03b2_836_, lean_object* v_m_837_, lean_object* v_a_838_, lean_object* v_fallback_839_){
_start:
{
lean_object* v_res_840_; 
v_res_840_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__1(v_00_u03b2_836_, v_m_837_, v_a_838_, v_fallback_839_);
lean_dec(v_fallback_839_);
lean_dec(v_a_838_);
lean_dec_ref(v_m_837_);
return v_res_840_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__3(lean_object* v_00_u03b2_841_, lean_object* v_m_842_, lean_object* v_a_843_){
_start:
{
lean_object* v___x_844_; 
v___x_844_ = l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__3___redArg(v_m_842_, v_a_843_);
return v___x_844_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__3___boxed(lean_object* v_00_u03b2_845_, lean_object* v_m_846_, lean_object* v_a_847_){
_start:
{
lean_object* v_res_848_; 
v_res_848_ = l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__3(v_00_u03b2_845_, v_m_846_, v_a_847_);
lean_dec(v_a_847_);
return v_res_848_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__4(lean_object* v_info_849_, lean_object* v_s_850_, lean_object* v_x_851_, lean_object* v_x_852_){
_start:
{
lean_object* v___f_853_; lean_object* v___f_854_; lean_object* v___x_855_; 
v___f_853_ = lean_ctor_get(v_info_849_, 0);
v___f_854_ = lean_ctor_get(v_info_849_, 1);
v___x_855_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__4___flat(v___f_853_, v___f_854_, v_s_850_, v_x_851_, v_x_852_);
return v___x_855_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__4___boxed(lean_object* v_info_856_, lean_object* v_s_857_, lean_object* v_x_858_, lean_object* v_x_859_){
_start:
{
lean_object* v_res_860_; 
v_res_860_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__4(v_info_856_, v_s_857_, v_x_858_, v_x_859_);
lean_dec(v_x_859_);
lean_dec_ref(v_s_857_);
lean_dec_ref(v_info_856_);
return v_res_860_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__1_spec__1(lean_object* v_00_u03b2_861_, lean_object* v_a_862_, lean_object* v_fallback_863_, lean_object* v_x_864_){
_start:
{
lean_object* v___x_865_; 
v___x_865_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__1_spec__1___redArg(v_a_862_, v_fallback_863_, v_x_864_);
return v___x_865_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__1_spec__1___boxed(lean_object* v_00_u03b2_866_, lean_object* v_a_867_, lean_object* v_fallback_868_, lean_object* v_x_869_){
_start:
{
lean_object* v_res_870_; 
v_res_870_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__1_spec__1(v_00_u03b2_866_, v_a_867_, v_fallback_868_, v_x_869_);
lean_dec(v_x_869_);
lean_dec(v_fallback_868_);
lean_dec(v_a_867_);
return v_res_870_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__3_spec__4(lean_object* v_00_u03b2_871_, lean_object* v_a_872_, lean_object* v_x_873_){
_start:
{
lean_object* v___x_874_; 
v___x_874_ = l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__3_spec__4___redArg(v_a_872_, v_x_873_);
return v___x_874_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__3_spec__4___boxed(lean_object* v_00_u03b2_875_, lean_object* v_a_876_, lean_object* v_x_877_){
_start:
{
lean_object* v_res_878_; 
v_res_878_ = l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__3_spec__4(v_00_u03b2_875_, v_a_876_, v_x_877_);
lean_dec(v_a_876_);
return v_res_878_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_spec__0___redArg(lean_object* v_m_879_, lean_object* v_a_880_, lean_object* v_b_881_){
_start:
{
lean_object* v_size_882_; lean_object* v_buckets_883_; lean_object* v___x_884_; uint64_t v___x_885_; uint64_t v___x_886_; uint64_t v___x_887_; uint64_t v_fold_888_; uint64_t v___x_889_; uint64_t v___x_890_; uint64_t v___x_891_; size_t v___x_892_; size_t v___x_893_; size_t v___x_894_; size_t v___x_895_; size_t v___x_896_; lean_object* v_bkt_897_; uint8_t v___x_898_; 
v_size_882_ = lean_ctor_get(v_m_879_, 0);
v_buckets_883_ = lean_ctor_get(v_m_879_, 1);
v___x_884_ = lean_array_get_size(v_buckets_883_);
v___x_885_ = l_Lean_instHashableFVarId_hash(v_a_880_);
v___x_886_ = 32ULL;
v___x_887_ = lean_uint64_shift_right(v___x_885_, v___x_886_);
v_fold_888_ = lean_uint64_xor(v___x_885_, v___x_887_);
v___x_889_ = 16ULL;
v___x_890_ = lean_uint64_shift_right(v_fold_888_, v___x_889_);
v___x_891_ = lean_uint64_xor(v_fold_888_, v___x_890_);
v___x_892_ = lean_uint64_to_usize(v___x_891_);
v___x_893_ = lean_usize_of_nat(v___x_884_);
v___x_894_ = ((size_t)1ULL);
v___x_895_ = lean_usize_sub(v___x_893_, v___x_894_);
v___x_896_ = lean_usize_land(v___x_892_, v___x_895_);
v_bkt_897_ = lean_array_uget_borrowed(v_buckets_883_, v___x_896_);
v___x_898_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__0___redArg(v_a_880_, v_bkt_897_);
if (v___x_898_ == 0)
{
lean_object* v___x_900_; uint8_t v_isShared_901_; uint8_t v_isSharedCheck_919_; 
lean_inc_ref(v_buckets_883_);
lean_inc(v_size_882_);
v_isSharedCheck_919_ = !lean_is_exclusive(v_m_879_);
if (v_isSharedCheck_919_ == 0)
{
lean_object* v_unused_920_; lean_object* v_unused_921_; 
v_unused_920_ = lean_ctor_get(v_m_879_, 1);
lean_dec(v_unused_920_);
v_unused_921_ = lean_ctor_get(v_m_879_, 0);
lean_dec(v_unused_921_);
v___x_900_ = v_m_879_;
v_isShared_901_ = v_isSharedCheck_919_;
goto v_resetjp_899_;
}
else
{
lean_dec(v_m_879_);
v___x_900_ = lean_box(0);
v_isShared_901_ = v_isSharedCheck_919_;
goto v_resetjp_899_;
}
v_resetjp_899_:
{
lean_object* v___x_902_; lean_object* v_size_x27_903_; lean_object* v___x_904_; lean_object* v_buckets_x27_905_; lean_object* v___x_906_; lean_object* v___x_907_; lean_object* v___x_908_; lean_object* v___x_909_; lean_object* v___x_910_; uint8_t v___x_911_; 
v___x_902_ = lean_unsigned_to_nat(1u);
v_size_x27_903_ = lean_nat_add(v_size_882_, v___x_902_);
lean_dec(v_size_882_);
lean_inc(v_bkt_897_);
v___x_904_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_904_, 0, v_a_880_);
lean_ctor_set(v___x_904_, 1, v_b_881_);
lean_ctor_set(v___x_904_, 2, v_bkt_897_);
v_buckets_x27_905_ = lean_array_uset(v_buckets_883_, v___x_896_, v___x_904_);
v___x_906_ = lean_unsigned_to_nat(4u);
v___x_907_ = lean_nat_mul(v_size_x27_903_, v___x_906_);
v___x_908_ = lean_unsigned_to_nat(3u);
v___x_909_ = lean_nat_div(v___x_907_, v___x_908_);
lean_dec(v___x_907_);
v___x_910_ = lean_array_get_size(v_buckets_x27_905_);
v___x_911_ = lean_nat_dec_le(v___x_909_, v___x_910_);
lean_dec(v___x_909_);
if (v___x_911_ == 0)
{
lean_object* v_val_912_; lean_object* v___x_914_; 
v_val_912_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__1___redArg(v_buckets_x27_905_);
if (v_isShared_901_ == 0)
{
lean_ctor_set(v___x_900_, 1, v_val_912_);
lean_ctor_set(v___x_900_, 0, v_size_x27_903_);
v___x_914_ = v___x_900_;
goto v_reusejp_913_;
}
else
{
lean_object* v_reuseFailAlloc_915_; 
v_reuseFailAlloc_915_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_915_, 0, v_size_x27_903_);
lean_ctor_set(v_reuseFailAlloc_915_, 1, v_val_912_);
v___x_914_ = v_reuseFailAlloc_915_;
goto v_reusejp_913_;
}
v_reusejp_913_:
{
return v___x_914_;
}
}
else
{
lean_object* v___x_917_; 
if (v_isShared_901_ == 0)
{
lean_ctor_set(v___x_900_, 1, v_buckets_x27_905_);
lean_ctor_set(v___x_900_, 0, v_size_x27_903_);
v___x_917_ = v___x_900_;
goto v_reusejp_916_;
}
else
{
lean_object* v_reuseFailAlloc_918_; 
v_reuseFailAlloc_918_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_918_, 0, v_size_x27_903_);
lean_ctor_set(v_reuseFailAlloc_918_, 1, v_buckets_x27_905_);
v___x_917_ = v_reuseFailAlloc_918_;
goto v_reusejp_916_;
}
v_reusejp_916_:
{
return v___x_917_;
}
}
}
}
else
{
lean_dec(v_b_881_);
lean_dec(v_a_880_);
return v_m_879_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_spec__1(lean_object* v_as_922_, size_t v_i_923_, size_t v_stop_924_, lean_object* v_b_925_){
_start:
{
uint8_t v___x_926_; 
v___x_926_ = lean_usize_dec_eq(v_i_923_, v_stop_924_);
if (v___x_926_ == 0)
{
lean_object* v___x_927_; lean_object* v___x_928_; lean_object* v___x_929_; size_t v___x_930_; size_t v___x_931_; 
v___x_927_ = lean_array_uget_borrowed(v_as_922_, v_i_923_);
v___x_928_ = lean_box(0);
lean_inc(v___x_927_);
v___x_929_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_spec__0___redArg(v_b_925_, v___x_927_, v___x_928_);
v___x_930_ = ((size_t)1ULL);
v___x_931_ = lean_usize_add(v_i_923_, v___x_930_);
v_i_923_ = v___x_931_;
v_b_925_ = v___x_929_;
goto _start;
}
else
{
return v_b_925_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_spec__1___boxed(lean_object* v_as_933_, lean_object* v_i_934_, lean_object* v_stop_935_, lean_object* v_b_936_){
_start:
{
size_t v_i_boxed_937_; size_t v_stop_boxed_938_; lean_object* v_res_939_; 
v_i_boxed_937_ = lean_unbox_usize(v_i_934_);
lean_dec(v_i_934_);
v_stop_boxed_938_ = lean_unbox_usize(v_stop_935_);
lean_dec(v_stop_935_);
v_res_939_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_spec__1(v_as_933_, v_i_boxed_937_, v_stop_boxed_938_, v_b_936_);
lean_dec_ref(v_as_933_);
return v_res_939_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable(lean_object* v_info_940_){
_start:
{
lean_object* v_arith_941_; lean_object* v___x_942_; lean_object* v___x_943_; lean_object* v___x_944_; uint8_t v___x_945_; 
v_arith_941_ = lean_ctor_get(v_info_940_, 1);
v___x_942_ = l_Lean_instEmptyCollectionFVarIdHashSet;
v___x_943_ = lean_unsigned_to_nat(0u);
v___x_944_ = lean_array_get_size(v_arith_941_);
v___x_945_ = lean_nat_dec_lt(v___x_943_, v___x_944_);
if (v___x_945_ == 0)
{
lean_object* v___x_946_; 
v___x_946_ = l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go(v_info_940_, v___x_942_);
return v___x_946_;
}
else
{
size_t v___x_947_; size_t v___x_948_; lean_object* v___x_949_; lean_object* v___x_950_; 
v___x_947_ = ((size_t)0ULL);
v___x_948_ = lean_usize_of_nat(v___x_944_);
v___x_949_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_spec__1(v_arith_941_, v___x_947_, v___x_948_, v___x_942_);
v___x_950_ = l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go(v_info_940_, v___x_949_);
return v___x_950_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable___boxed(lean_object* v_info_951_){
_start:
{
lean_object* v_res_952_; 
v_res_952_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable(v_info_951_);
lean_dec_ref(v_info_951_);
return v_res_952_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_spec__0(lean_object* v_00_u03b2_953_, lean_object* v_m_954_, lean_object* v_a_955_, lean_object* v_b_956_){
_start:
{
lean_object* v___x_957_; 
v___x_957_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_spec__0___redArg(v_m_954_, v_a_955_, v_b_956_);
return v___x_957_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_emit___redArg(lean_object* v_value_961_, lean_object* v_a_962_, lean_object* v_a_963_, lean_object* v_a_964_, lean_object* v_a_965_, lean_object* v_a_966_){
_start:
{
uint8_t v___x_968_; lean_object* v___x_969_; lean_object* v___x_970_; 
v___x_968_ = 0;
v___x_969_ = ((lean_object*)(l_Lean_Compiler_LCNF_NarrowArrayIndex_emit___redArg___closed__1));
v___x_970_ = l_Lean_Compiler_LCNF_mkAuxLetDecl(v___x_968_, v_value_961_, v___x_969_, v_a_963_, v_a_964_, v_a_965_, v_a_966_);
if (lean_obj_tag(v___x_970_) == 0)
{
lean_object* v_a_971_; lean_object* v___x_973_; uint8_t v_isShared_974_; uint8_t v_isSharedCheck_983_; 
v_a_971_ = lean_ctor_get(v___x_970_, 0);
v_isSharedCheck_983_ = !lean_is_exclusive(v___x_970_);
if (v_isSharedCheck_983_ == 0)
{
v___x_973_ = v___x_970_;
v_isShared_974_ = v_isSharedCheck_983_;
goto v_resetjp_972_;
}
else
{
lean_inc(v_a_971_);
lean_dec(v___x_970_);
v___x_973_ = lean_box(0);
v_isShared_974_ = v_isSharedCheck_983_;
goto v_resetjp_972_;
}
v_resetjp_972_:
{
lean_object* v___x_975_; lean_object* v___x_976_; lean_object* v___x_977_; lean_object* v___x_978_; lean_object* v_fvarId_979_; lean_object* v___x_981_; 
v___x_975_ = lean_st_ref_take(v_a_962_);
lean_inc(v_a_971_);
v___x_976_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_976_, 0, v_a_971_);
v___x_977_ = lean_array_push(v___x_975_, v___x_976_);
v___x_978_ = lean_st_ref_put(v_a_962_, v___x_977_);
v_fvarId_979_ = lean_ctor_get(v_a_971_, 0);
lean_inc(v_fvarId_979_);
lean_dec(v_a_971_);
if (v_isShared_974_ == 0)
{
lean_ctor_set(v___x_973_, 0, v_fvarId_979_);
v___x_981_ = v___x_973_;
goto v_reusejp_980_;
}
else
{
lean_object* v_reuseFailAlloc_982_; 
v_reuseFailAlloc_982_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_982_, 0, v_fvarId_979_);
v___x_981_ = v_reuseFailAlloc_982_;
goto v_reusejp_980_;
}
v_reusejp_980_:
{
return v___x_981_;
}
}
}
else
{
lean_object* v_a_984_; lean_object* v___x_986_; uint8_t v_isShared_987_; uint8_t v_isSharedCheck_991_; 
v_a_984_ = lean_ctor_get(v___x_970_, 0);
v_isSharedCheck_991_ = !lean_is_exclusive(v___x_970_);
if (v_isSharedCheck_991_ == 0)
{
v___x_986_ = v___x_970_;
v_isShared_987_ = v_isSharedCheck_991_;
goto v_resetjp_985_;
}
else
{
lean_inc(v_a_984_);
lean_dec(v___x_970_);
v___x_986_ = lean_box(0);
v_isShared_987_ = v_isSharedCheck_991_;
goto v_resetjp_985_;
}
v_resetjp_985_:
{
lean_object* v___x_989_; 
if (v_isShared_987_ == 0)
{
v___x_989_ = v___x_986_;
goto v_reusejp_988_;
}
else
{
lean_object* v_reuseFailAlloc_990_; 
v_reuseFailAlloc_990_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_990_, 0, v_a_984_);
v___x_989_ = v_reuseFailAlloc_990_;
goto v_reusejp_988_;
}
v_reusejp_988_:
{
return v___x_989_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_emit___redArg___boxed(lean_object* v_value_992_, lean_object* v_a_993_, lean_object* v_a_994_, lean_object* v_a_995_, lean_object* v_a_996_, lean_object* v_a_997_, lean_object* v_a_998_){
_start:
{
lean_object* v_res_999_; 
v_res_999_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_emit___redArg(v_value_992_, v_a_993_, v_a_994_, v_a_995_, v_a_996_, v_a_997_);
lean_dec(v_a_997_);
lean_dec_ref(v_a_996_);
lean_dec(v_a_995_);
lean_dec_ref(v_a_994_);
lean_dec(v_a_993_);
return v_res_999_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_emit(lean_object* v_value_1000_, lean_object* v_a_1001_, lean_object* v_a_1002_, lean_object* v_a_1003_, lean_object* v_a_1004_, lean_object* v_a_1005_, lean_object* v_a_1006_){
_start:
{
lean_object* v___x_1008_; 
v___x_1008_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_emit___redArg(v_value_1000_, v_a_1002_, v_a_1003_, v_a_1004_, v_a_1005_, v_a_1006_);
return v___x_1008_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_emit___boxed(lean_object* v_value_1009_, lean_object* v_a_1010_, lean_object* v_a_1011_, lean_object* v_a_1012_, lean_object* v_a_1013_, lean_object* v_a_1014_, lean_object* v_a_1015_, lean_object* v_a_1016_){
_start:
{
lean_object* v_res_1017_; 
v_res_1017_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_emit(v_value_1009_, v_a_1010_, v_a_1011_, v_a_1012_, v_a_1013_, v_a_1014_, v_a_1015_);
lean_dec(v_a_1015_);
lean_dec_ref(v_a_1014_);
lean_dec(v_a_1013_);
lean_dec_ref(v_a_1012_);
lean_dec(v_a_1011_);
lean_dec_ref(v_a_1010_);
return v_res_1017_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat(lean_object* v_i_1038_, lean_object* v_a_1039_, lean_object* v_a_1040_, lean_object* v_a_1041_, lean_object* v_a_1042_, lean_object* v_a_1043_, lean_object* v_a_1044_){
_start:
{
lean_object* v___y_1047_; lean_object* v___y_1048_; lean_object* v___y_1049_; lean_object* v___y_1050_; lean_object* v___y_1051_; lean_object* v___y_1061_; lean_object* v___y_1062_; lean_object* v___y_1063_; lean_object* v___y_1064_; lean_object* v___y_1065_; lean_object* v___y_1066_; lean_object* v___y_1067_; lean_object* v___y_1068_; lean_object* v_fn_1079_; lean_object* v_a_1080_; lean_object* v_b_1081_; lean_object* v___y_1082_; lean_object* v___y_1083_; lean_object* v___y_1084_; lean_object* v___y_1085_; lean_object* v___y_1086_; lean_object* v___y_1087_; uint8_t v___x_1097_; lean_object* v___x_1098_; 
v___x_1097_ = 0;
v___x_1098_ = l_Lean_Compiler_LCNF_findLetValue_x3f___redArg(v___x_1097_, v_i_1038_, v_a_1042_);
if (lean_obj_tag(v___x_1098_) == 0)
{
lean_object* v_a_1099_; lean_object* v___x_1101_; uint8_t v_isShared_1102_; uint8_t v_isSharedCheck_1270_; 
v_a_1099_ = lean_ctor_get(v___x_1098_, 0);
v_isSharedCheck_1270_ = !lean_is_exclusive(v___x_1098_);
if (v_isSharedCheck_1270_ == 0)
{
v___x_1101_ = v___x_1098_;
v_isShared_1102_ = v_isSharedCheck_1270_;
goto v_resetjp_1100_;
}
else
{
lean_inc(v_a_1099_);
lean_dec(v___x_1098_);
v___x_1101_ = lean_box(0);
v_isShared_1102_ = v_isSharedCheck_1270_;
goto v_resetjp_1100_;
}
v_resetjp_1100_:
{
if (lean_obj_tag(v_a_1099_) == 1)
{
lean_object* v_val_1103_; 
v_val_1103_ = lean_ctor_get(v_a_1099_, 0);
lean_inc(v_val_1103_);
lean_dec_ref_known(v_a_1099_, 1);
switch(lean_obj_tag(v_val_1103_))
{
case 0:
{
lean_object* v_value_1104_; lean_object* v___x_1106_; uint8_t v_isShared_1107_; uint8_t v_isSharedCheck_1117_; 
lean_del_object(v___x_1101_);
v_value_1104_ = lean_ctor_get(v_val_1103_, 0);
v_isSharedCheck_1117_ = !lean_is_exclusive(v_val_1103_);
if (v_isSharedCheck_1117_ == 0)
{
v___x_1106_ = v_val_1103_;
v_isShared_1107_ = v_isSharedCheck_1117_;
goto v_resetjp_1105_;
}
else
{
lean_inc(v_value_1104_);
lean_dec(v_val_1103_);
v___x_1106_ = lean_box(0);
v_isShared_1107_ = v_isSharedCheck_1117_;
goto v_resetjp_1105_;
}
v_resetjp_1105_:
{
if (lean_obj_tag(v_value_1104_) == 0)
{
lean_object* v_val_1108_; lean_object* v___x_1109_; uint8_t v___x_1110_; 
v_val_1108_ = lean_ctor_get(v_value_1104_, 0);
lean_inc(v_val_1108_);
lean_dec_ref_known(v_value_1104_, 1);
v___x_1109_ = lean_uint64_to_nat(4294967296ULL);
v___x_1110_ = lean_nat_dec_lt(v_val_1108_, v___x_1109_);
lean_dec(v___x_1109_);
if (v___x_1110_ == 0)
{
lean_dec(v_val_1108_);
lean_del_object(v___x_1106_);
v___y_1047_ = v_a_1040_;
v___y_1048_ = v_a_1041_;
v___y_1049_ = v_a_1042_;
v___y_1050_ = v_a_1043_;
v___y_1051_ = v_a_1044_;
goto v___jp_1046_;
}
else
{
uint64_t v___x_1111_; lean_object* v___x_1112_; lean_object* v___x_1114_; 
lean_dec(v_i_1038_);
v___x_1111_ = lean_uint64_of_nat(v_val_1108_);
lean_dec(v_val_1108_);
v___x_1112_ = lean_alloc_ctor(6, 0, 8);
lean_ctor_set_uint64(v___x_1112_, 0, v___x_1111_);
if (v_isShared_1107_ == 0)
{
lean_ctor_set(v___x_1106_, 0, v___x_1112_);
v___x_1114_ = v___x_1106_;
goto v_reusejp_1113_;
}
else
{
lean_object* v_reuseFailAlloc_1116_; 
v_reuseFailAlloc_1116_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1116_, 0, v___x_1112_);
v___x_1114_ = v_reuseFailAlloc_1116_;
goto v_reusejp_1113_;
}
v_reusejp_1113_:
{
lean_object* v___x_1115_; 
v___x_1115_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_emit___redArg(v___x_1114_, v_a_1040_, v_a_1041_, v_a_1042_, v_a_1043_, v_a_1044_);
return v___x_1115_;
}
}
}
else
{
lean_del_object(v___x_1106_);
lean_dec_ref(v_value_1104_);
v___y_1047_ = v_a_1040_;
v___y_1048_ = v_a_1041_;
v___y_1049_ = v_a_1042_;
v___y_1050_ = v_a_1043_;
v___y_1051_ = v_a_1044_;
goto v___jp_1046_;
}
}
}
case 3:
{
lean_object* v_declName_1118_; 
v_declName_1118_ = lean_ctor_get(v_val_1103_, 0);
lean_inc(v_declName_1118_);
if (lean_obj_tag(v_declName_1118_) == 1)
{
lean_object* v_pre_1119_; 
v_pre_1119_ = lean_ctor_get(v_declName_1118_, 0);
if (lean_obj_tag(v_pre_1119_) == 1)
{
lean_object* v_pre_1120_; 
v_pre_1120_ = lean_ctor_get(v_pre_1119_, 0);
if (lean_obj_tag(v_pre_1120_) == 0)
{
lean_object* v_args_1121_; lean_object* v___x_1123_; uint8_t v_isShared_1124_; uint8_t v_isSharedCheck_1237_; 
v_args_1121_ = lean_ctor_get(v_val_1103_, 2);
v_isSharedCheck_1237_ = !lean_is_exclusive(v_val_1103_);
if (v_isSharedCheck_1237_ == 0)
{
lean_object* v_unused_1238_; lean_object* v_unused_1239_; 
v_unused_1238_ = lean_ctor_get(v_val_1103_, 1);
lean_dec(v_unused_1238_);
v_unused_1239_ = lean_ctor_get(v_val_1103_, 0);
lean_dec(v_unused_1239_);
v___x_1123_ = v_val_1103_;
v_isShared_1124_ = v_isSharedCheck_1237_;
goto v_resetjp_1122_;
}
else
{
lean_inc(v_args_1121_);
lean_dec(v_val_1103_);
v___x_1123_ = lean_box(0);
v_isShared_1124_ = v_isSharedCheck_1237_;
goto v_resetjp_1122_;
}
v_resetjp_1122_:
{
lean_object* v_str_1125_; lean_object* v_str_1126_; lean_object* v___x_1127_; uint8_t v___x_1128_; 
v_str_1125_ = lean_ctor_get(v_declName_1118_, 1);
v_str_1126_ = lean_ctor_get(v_pre_1119_, 1);
v___x_1127_ = ((lean_object*)(l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat___closed__0));
v___x_1128_ = lean_string_dec_eq(v_str_1126_, v___x_1127_);
if (v___x_1128_ == 0)
{
lean_object* v___x_1129_; uint8_t v___x_1130_; 
lean_del_object(v___x_1101_);
v___x_1129_ = ((lean_object*)(l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__0));
v___x_1130_ = lean_string_dec_eq(v_str_1126_, v___x_1129_);
if (v___x_1130_ == 0)
{
lean_object* v___x_1131_; uint8_t v___x_1132_; 
v___x_1131_ = ((lean_object*)(l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__13));
v___x_1132_ = lean_string_dec_eq(v_str_1126_, v___x_1131_);
if (v___x_1132_ == 0)
{
lean_object* v___x_1133_; lean_object* v___x_1134_; uint8_t v___x_1135_; 
lean_del_object(v___x_1123_);
v___x_1133_ = lean_array_get_size(v_args_1121_);
v___x_1134_ = lean_unsigned_to_nat(2u);
v___x_1135_ = lean_nat_dec_eq(v___x_1133_, v___x_1134_);
if (v___x_1135_ == 0)
{
lean_dec_ref(v_args_1121_);
lean_dec_ref_known(v_declName_1118_, 2);
v___y_1047_ = v_a_1040_;
v___y_1048_ = v_a_1041_;
v___y_1049_ = v_a_1042_;
v___y_1050_ = v_a_1043_;
v___y_1051_ = v_a_1044_;
goto v___jp_1046_;
}
else
{
lean_object* v___x_1136_; lean_object* v___x_1137_; 
v___x_1136_ = lean_unsigned_to_nat(0u);
v___x_1137_ = lean_array_fget_borrowed(v_args_1121_, v___x_1136_);
if (lean_obj_tag(v___x_1137_) == 1)
{
lean_object* v_fvarId_1138_; lean_object* v___x_1139_; lean_object* v___x_1140_; 
v_fvarId_1138_ = lean_ctor_get(v___x_1137_, 0);
lean_inc(v_fvarId_1138_);
v___x_1139_ = lean_unsigned_to_nat(1u);
v___x_1140_ = lean_array_fget(v_args_1121_, v___x_1139_);
lean_dec_ref(v_args_1121_);
if (lean_obj_tag(v___x_1140_) == 1)
{
lean_object* v_fvarId_1141_; 
v_fvarId_1141_ = lean_ctor_get(v___x_1140_, 0);
lean_inc(v_fvarId_1141_);
lean_dec_ref_known(v___x_1140_, 1);
v_fn_1079_ = v_declName_1118_;
v_a_1080_ = v_fvarId_1138_;
v_b_1081_ = v_fvarId_1141_;
v___y_1082_ = v_a_1039_;
v___y_1083_ = v_a_1040_;
v___y_1084_ = v_a_1041_;
v___y_1085_ = v_a_1042_;
v___y_1086_ = v_a_1043_;
v___y_1087_ = v_a_1044_;
goto v___jp_1078_;
}
else
{
lean_dec(v___x_1140_);
lean_dec(v_fvarId_1138_);
lean_dec_ref_known(v_declName_1118_, 2);
v___y_1047_ = v_a_1040_;
v___y_1048_ = v_a_1041_;
v___y_1049_ = v_a_1042_;
v___y_1050_ = v_a_1043_;
v___y_1051_ = v_a_1044_;
goto v___jp_1046_;
}
}
else
{
lean_dec_ref(v_args_1121_);
lean_dec_ref_known(v_declName_1118_, 2);
v___y_1047_ = v_a_1040_;
v___y_1048_ = v_a_1041_;
v___y_1049_ = v_a_1042_;
v___y_1050_ = v_a_1043_;
v___y_1051_ = v_a_1044_;
goto v___jp_1046_;
}
}
}
else
{
lean_object* v___x_1142_; uint8_t v___x_1143_; 
lean_inc_ref(v_str_1125_);
lean_inc(v_pre_1120_);
lean_dec_ref_known(v_declName_1118_, 2);
v___x_1142_ = ((lean_object*)(l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat___closed__5));
v___x_1143_ = lean_string_dec_eq(v_str_1125_, v___x_1142_);
if (v___x_1143_ == 0)
{
lean_object* v___x_1144_; lean_object* v___x_1145_; uint8_t v___x_1146_; 
lean_del_object(v___x_1123_);
v___x_1144_ = lean_array_get_size(v_args_1121_);
v___x_1145_ = lean_unsigned_to_nat(2u);
v___x_1146_ = lean_nat_dec_eq(v___x_1144_, v___x_1145_);
if (v___x_1146_ == 0)
{
lean_dec_ref(v_str_1125_);
lean_dec_ref(v_args_1121_);
v___y_1047_ = v_a_1040_;
v___y_1048_ = v_a_1041_;
v___y_1049_ = v_a_1042_;
v___y_1050_ = v_a_1043_;
v___y_1051_ = v_a_1044_;
goto v___jp_1046_;
}
else
{
lean_object* v___x_1147_; lean_object* v___x_1148_; 
v___x_1147_ = lean_unsigned_to_nat(0u);
v___x_1148_ = lean_array_fget_borrowed(v_args_1121_, v___x_1147_);
if (lean_obj_tag(v___x_1148_) == 1)
{
lean_object* v_fvarId_1149_; lean_object* v___x_1150_; lean_object* v___x_1151_; 
v_fvarId_1149_ = lean_ctor_get(v___x_1148_, 0);
lean_inc(v_fvarId_1149_);
v___x_1150_ = lean_unsigned_to_nat(1u);
v___x_1151_ = lean_array_fget(v_args_1121_, v___x_1150_);
lean_dec_ref(v_args_1121_);
if (lean_obj_tag(v___x_1151_) == 1)
{
lean_object* v_fvarId_1152_; lean_object* v___x_1153_; lean_object* v___x_1154_; 
v_fvarId_1152_ = lean_ctor_get(v___x_1151_, 0);
lean_inc(v_fvarId_1152_);
lean_dec_ref_known(v___x_1151_, 1);
v___x_1153_ = l_Lean_Name_str___override(v_pre_1120_, v___x_1131_);
v___x_1154_ = l_Lean_Name_str___override(v___x_1153_, v_str_1125_);
v_fn_1079_ = v___x_1154_;
v_a_1080_ = v_fvarId_1149_;
v_b_1081_ = v_fvarId_1152_;
v___y_1082_ = v_a_1039_;
v___y_1083_ = v_a_1040_;
v___y_1084_ = v_a_1041_;
v___y_1085_ = v_a_1042_;
v___y_1086_ = v_a_1043_;
v___y_1087_ = v_a_1044_;
goto v___jp_1078_;
}
else
{
lean_dec(v___x_1151_);
lean_dec(v_fvarId_1149_);
lean_dec_ref(v_str_1125_);
v___y_1047_ = v_a_1040_;
v___y_1048_ = v_a_1041_;
v___y_1049_ = v_a_1042_;
v___y_1050_ = v_a_1043_;
v___y_1051_ = v_a_1044_;
goto v___jp_1046_;
}
}
else
{
lean_dec_ref(v_str_1125_);
lean_dec_ref(v_args_1121_);
v___y_1047_ = v_a_1040_;
v___y_1048_ = v_a_1041_;
v___y_1049_ = v_a_1042_;
v___y_1050_ = v_a_1043_;
v___y_1051_ = v_a_1044_;
goto v___jp_1046_;
}
}
}
else
{
lean_object* v___x_1155_; lean_object* v___x_1156_; uint8_t v___x_1157_; 
lean_dec_ref(v_str_1125_);
v___x_1155_ = lean_array_get_size(v_args_1121_);
v___x_1156_ = lean_unsigned_to_nat(2u);
v___x_1157_ = lean_nat_dec_eq(v___x_1155_, v___x_1156_);
if (v___x_1157_ == 0)
{
lean_del_object(v___x_1123_);
lean_dec_ref(v_args_1121_);
v___y_1047_ = v_a_1040_;
v___y_1048_ = v_a_1041_;
v___y_1049_ = v_a_1042_;
v___y_1050_ = v_a_1043_;
v___y_1051_ = v_a_1044_;
goto v___jp_1046_;
}
else
{
lean_object* v___x_1158_; lean_object* v___x_1159_; lean_object* v___x_1160_; lean_object* v___x_1161_; lean_object* v___x_1162_; lean_object* v___x_1163_; lean_object* v___x_1164_; lean_object* v___x_1165_; lean_object* v___x_1166_; lean_object* v___x_1168_; 
lean_dec(v_i_1038_);
v___x_1158_ = lean_unsigned_to_nat(0u);
v___x_1159_ = lean_array_fget(v_args_1121_, v___x_1158_);
v___x_1160_ = lean_unsigned_to_nat(1u);
v___x_1161_ = lean_array_fget(v_args_1121_, v___x_1160_);
lean_dec_ref(v_args_1121_);
v___x_1162_ = ((lean_object*)(l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat___closed__7));
v___x_1163_ = lean_box(0);
v___x_1164_ = lean_mk_empty_array_with_capacity(v___x_1156_);
v___x_1165_ = lean_array_push(v___x_1164_, v___x_1159_);
v___x_1166_ = lean_array_push(v___x_1165_, v___x_1161_);
if (v_isShared_1124_ == 0)
{
lean_ctor_set(v___x_1123_, 2, v___x_1166_);
lean_ctor_set(v___x_1123_, 1, v___x_1163_);
lean_ctor_set(v___x_1123_, 0, v___x_1162_);
v___x_1168_ = v___x_1123_;
goto v_reusejp_1167_;
}
else
{
lean_object* v_reuseFailAlloc_1170_; 
v_reuseFailAlloc_1170_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1170_, 0, v___x_1162_);
lean_ctor_set(v_reuseFailAlloc_1170_, 1, v___x_1163_);
lean_ctor_set(v_reuseFailAlloc_1170_, 2, v___x_1166_);
v___x_1168_ = v_reuseFailAlloc_1170_;
goto v_reusejp_1167_;
}
v_reusejp_1167_:
{
lean_object* v___x_1169_; 
v___x_1169_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_emit___redArg(v___x_1168_, v_a_1040_, v_a_1041_, v_a_1042_, v_a_1043_, v_a_1044_);
return v___x_1169_;
}
}
}
}
}
else
{
lean_object* v___x_1171_; uint8_t v___x_1172_; 
lean_inc_ref(v_str_1125_);
lean_inc(v_pre_1120_);
lean_dec_ref_known(v_declName_1118_, 2);
v___x_1171_ = ((lean_object*)(l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat___closed__5));
v___x_1172_ = lean_string_dec_eq(v_str_1125_, v___x_1171_);
if (v___x_1172_ == 0)
{
lean_object* v___x_1173_; lean_object* v___x_1174_; uint8_t v___x_1175_; 
lean_del_object(v___x_1123_);
v___x_1173_ = lean_array_get_size(v_args_1121_);
v___x_1174_ = lean_unsigned_to_nat(2u);
v___x_1175_ = lean_nat_dec_eq(v___x_1173_, v___x_1174_);
if (v___x_1175_ == 0)
{
lean_dec_ref(v_str_1125_);
lean_dec_ref(v_args_1121_);
v___y_1047_ = v_a_1040_;
v___y_1048_ = v_a_1041_;
v___y_1049_ = v_a_1042_;
v___y_1050_ = v_a_1043_;
v___y_1051_ = v_a_1044_;
goto v___jp_1046_;
}
else
{
lean_object* v___x_1176_; lean_object* v___x_1177_; 
v___x_1176_ = lean_unsigned_to_nat(0u);
v___x_1177_ = lean_array_fget_borrowed(v_args_1121_, v___x_1176_);
if (lean_obj_tag(v___x_1177_) == 1)
{
lean_object* v_fvarId_1178_; lean_object* v___x_1179_; lean_object* v___x_1180_; 
v_fvarId_1178_ = lean_ctor_get(v___x_1177_, 0);
lean_inc(v_fvarId_1178_);
v___x_1179_ = lean_unsigned_to_nat(1u);
v___x_1180_ = lean_array_fget(v_args_1121_, v___x_1179_);
lean_dec_ref(v_args_1121_);
if (lean_obj_tag(v___x_1180_) == 1)
{
lean_object* v_fvarId_1181_; lean_object* v___x_1182_; lean_object* v___x_1183_; 
v_fvarId_1181_ = lean_ctor_get(v___x_1180_, 0);
lean_inc(v_fvarId_1181_);
lean_dec_ref_known(v___x_1180_, 1);
v___x_1182_ = l_Lean_Name_str___override(v_pre_1120_, v___x_1129_);
v___x_1183_ = l_Lean_Name_str___override(v___x_1182_, v_str_1125_);
v_fn_1079_ = v___x_1183_;
v_a_1080_ = v_fvarId_1178_;
v_b_1081_ = v_fvarId_1181_;
v___y_1082_ = v_a_1039_;
v___y_1083_ = v_a_1040_;
v___y_1084_ = v_a_1041_;
v___y_1085_ = v_a_1042_;
v___y_1086_ = v_a_1043_;
v___y_1087_ = v_a_1044_;
goto v___jp_1078_;
}
else
{
lean_dec(v___x_1180_);
lean_dec(v_fvarId_1178_);
lean_dec_ref(v_str_1125_);
v___y_1047_ = v_a_1040_;
v___y_1048_ = v_a_1041_;
v___y_1049_ = v_a_1042_;
v___y_1050_ = v_a_1043_;
v___y_1051_ = v_a_1044_;
goto v___jp_1046_;
}
}
else
{
lean_dec_ref(v_str_1125_);
lean_dec_ref(v_args_1121_);
v___y_1047_ = v_a_1040_;
v___y_1048_ = v_a_1041_;
v___y_1049_ = v_a_1042_;
v___y_1050_ = v_a_1043_;
v___y_1051_ = v_a_1044_;
goto v___jp_1046_;
}
}
}
else
{
lean_object* v___x_1184_; lean_object* v___x_1185_; uint8_t v___x_1186_; 
lean_dec_ref(v_str_1125_);
v___x_1184_ = lean_array_get_size(v_args_1121_);
v___x_1185_ = lean_unsigned_to_nat(1u);
v___x_1186_ = lean_nat_dec_eq(v___x_1184_, v___x_1185_);
if (v___x_1186_ == 0)
{
lean_object* v___x_1187_; uint8_t v___x_1188_; 
lean_del_object(v___x_1123_);
v___x_1187_ = lean_unsigned_to_nat(2u);
v___x_1188_ = lean_nat_dec_eq(v___x_1184_, v___x_1187_);
if (v___x_1188_ == 0)
{
lean_dec_ref(v_args_1121_);
v___y_1047_ = v_a_1040_;
v___y_1048_ = v_a_1041_;
v___y_1049_ = v_a_1042_;
v___y_1050_ = v_a_1043_;
v___y_1051_ = v_a_1044_;
goto v___jp_1046_;
}
else
{
lean_object* v___x_1189_; lean_object* v___x_1190_; 
v___x_1189_ = lean_unsigned_to_nat(0u);
v___x_1190_ = lean_array_fget_borrowed(v_args_1121_, v___x_1189_);
if (lean_obj_tag(v___x_1190_) == 1)
{
lean_object* v_fvarId_1191_; lean_object* v___x_1192_; 
v_fvarId_1191_ = lean_ctor_get(v___x_1190_, 0);
lean_inc(v_fvarId_1191_);
v___x_1192_ = lean_array_fget(v_args_1121_, v___x_1185_);
lean_dec_ref(v_args_1121_);
if (lean_obj_tag(v___x_1192_) == 1)
{
lean_object* v_fvarId_1193_; lean_object* v___x_1194_; lean_object* v___x_1195_; 
v_fvarId_1193_ = lean_ctor_get(v___x_1192_, 0);
lean_inc(v_fvarId_1193_);
lean_dec_ref_known(v___x_1192_, 1);
v___x_1194_ = l_Lean_Name_str___override(v_pre_1120_, v___x_1129_);
v___x_1195_ = l_Lean_Name_str___override(v___x_1194_, v___x_1171_);
v_fn_1079_ = v___x_1195_;
v_a_1080_ = v_fvarId_1191_;
v_b_1081_ = v_fvarId_1193_;
v___y_1082_ = v_a_1039_;
v___y_1083_ = v_a_1040_;
v___y_1084_ = v_a_1041_;
v___y_1085_ = v_a_1042_;
v___y_1086_ = v_a_1043_;
v___y_1087_ = v_a_1044_;
goto v___jp_1078_;
}
else
{
lean_dec(v___x_1192_);
lean_dec(v_fvarId_1191_);
v___y_1047_ = v_a_1040_;
v___y_1048_ = v_a_1041_;
v___y_1049_ = v_a_1042_;
v___y_1050_ = v_a_1043_;
v___y_1051_ = v_a_1044_;
goto v___jp_1046_;
}
}
else
{
lean_dec_ref(v_args_1121_);
v___y_1047_ = v_a_1040_;
v___y_1048_ = v_a_1041_;
v___y_1049_ = v_a_1042_;
v___y_1050_ = v_a_1043_;
v___y_1051_ = v_a_1044_;
goto v___jp_1046_;
}
}
}
else
{
lean_object* v___x_1196_; lean_object* v___x_1197_; lean_object* v___x_1198_; lean_object* v___x_1199_; lean_object* v___x_1200_; lean_object* v___x_1201_; lean_object* v___x_1203_; 
lean_dec(v_i_1038_);
v___x_1196_ = lean_unsigned_to_nat(0u);
v___x_1197_ = lean_array_fget(v_args_1121_, v___x_1196_);
lean_dec_ref(v_args_1121_);
v___x_1198_ = ((lean_object*)(l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat___closed__8));
v___x_1199_ = lean_box(0);
v___x_1200_ = lean_mk_empty_array_with_capacity(v___x_1185_);
v___x_1201_ = lean_array_push(v___x_1200_, v___x_1197_);
if (v_isShared_1124_ == 0)
{
lean_ctor_set(v___x_1123_, 2, v___x_1201_);
lean_ctor_set(v___x_1123_, 1, v___x_1199_);
lean_ctor_set(v___x_1123_, 0, v___x_1198_);
v___x_1203_ = v___x_1123_;
goto v_reusejp_1202_;
}
else
{
lean_object* v_reuseFailAlloc_1205_; 
v_reuseFailAlloc_1205_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1205_, 0, v___x_1198_);
lean_ctor_set(v_reuseFailAlloc_1205_, 1, v___x_1199_);
lean_ctor_set(v_reuseFailAlloc_1205_, 2, v___x_1201_);
v___x_1203_ = v_reuseFailAlloc_1205_;
goto v_reusejp_1202_;
}
v_reusejp_1202_:
{
lean_object* v___x_1204_; 
v___x_1204_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_emit___redArg(v___x_1203_, v_a_1040_, v_a_1041_, v_a_1042_, v_a_1043_, v_a_1044_);
return v___x_1204_;
}
}
}
}
}
else
{
lean_object* v___x_1206_; uint8_t v___x_1207_; 
lean_inc_ref(v_str_1125_);
lean_inc(v_pre_1120_);
lean_del_object(v___x_1123_);
lean_dec_ref_known(v_declName_1118_, 2);
v___x_1206_ = ((lean_object*)(l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat___closed__9));
v___x_1207_ = lean_string_dec_eq(v_str_1125_, v___x_1206_);
if (v___x_1207_ == 0)
{
lean_object* v___x_1208_; lean_object* v___x_1209_; uint8_t v___x_1210_; 
lean_del_object(v___x_1101_);
v___x_1208_ = lean_array_get_size(v_args_1121_);
v___x_1209_ = lean_unsigned_to_nat(2u);
v___x_1210_ = lean_nat_dec_eq(v___x_1208_, v___x_1209_);
if (v___x_1210_ == 0)
{
lean_dec_ref(v_str_1125_);
lean_dec_ref(v_args_1121_);
v___y_1047_ = v_a_1040_;
v___y_1048_ = v_a_1041_;
v___y_1049_ = v_a_1042_;
v___y_1050_ = v_a_1043_;
v___y_1051_ = v_a_1044_;
goto v___jp_1046_;
}
else
{
lean_object* v___x_1211_; lean_object* v___x_1212_; 
v___x_1211_ = lean_unsigned_to_nat(0u);
v___x_1212_ = lean_array_fget_borrowed(v_args_1121_, v___x_1211_);
if (lean_obj_tag(v___x_1212_) == 1)
{
lean_object* v_fvarId_1213_; lean_object* v___x_1214_; lean_object* v___x_1215_; 
v_fvarId_1213_ = lean_ctor_get(v___x_1212_, 0);
lean_inc(v_fvarId_1213_);
v___x_1214_ = lean_unsigned_to_nat(1u);
v___x_1215_ = lean_array_fget(v_args_1121_, v___x_1214_);
lean_dec_ref(v_args_1121_);
if (lean_obj_tag(v___x_1215_) == 1)
{
lean_object* v_fvarId_1216_; lean_object* v___x_1217_; lean_object* v___x_1218_; 
v_fvarId_1216_ = lean_ctor_get(v___x_1215_, 0);
lean_inc(v_fvarId_1216_);
lean_dec_ref_known(v___x_1215_, 1);
v___x_1217_ = l_Lean_Name_str___override(v_pre_1120_, v___x_1127_);
v___x_1218_ = l_Lean_Name_str___override(v___x_1217_, v_str_1125_);
v_fn_1079_ = v___x_1218_;
v_a_1080_ = v_fvarId_1213_;
v_b_1081_ = v_fvarId_1216_;
v___y_1082_ = v_a_1039_;
v___y_1083_ = v_a_1040_;
v___y_1084_ = v_a_1041_;
v___y_1085_ = v_a_1042_;
v___y_1086_ = v_a_1043_;
v___y_1087_ = v_a_1044_;
goto v___jp_1078_;
}
else
{
lean_dec(v___x_1215_);
lean_dec(v_fvarId_1213_);
lean_dec_ref(v_str_1125_);
v___y_1047_ = v_a_1040_;
v___y_1048_ = v_a_1041_;
v___y_1049_ = v_a_1042_;
v___y_1050_ = v_a_1043_;
v___y_1051_ = v_a_1044_;
goto v___jp_1046_;
}
}
else
{
lean_dec_ref(v_str_1125_);
lean_dec_ref(v_args_1121_);
v___y_1047_ = v_a_1040_;
v___y_1048_ = v_a_1041_;
v___y_1049_ = v_a_1042_;
v___y_1050_ = v_a_1043_;
v___y_1051_ = v_a_1044_;
goto v___jp_1046_;
}
}
}
else
{
lean_object* v___x_1219_; lean_object* v___x_1220_; uint8_t v___x_1221_; 
lean_dec_ref(v_str_1125_);
v___x_1219_ = lean_array_get_size(v_args_1121_);
v___x_1220_ = lean_unsigned_to_nat(1u);
v___x_1221_ = lean_nat_dec_eq(v___x_1219_, v___x_1220_);
if (v___x_1221_ == 0)
{
lean_object* v___x_1222_; uint8_t v___x_1223_; 
lean_del_object(v___x_1101_);
v___x_1222_ = lean_unsigned_to_nat(2u);
v___x_1223_ = lean_nat_dec_eq(v___x_1219_, v___x_1222_);
if (v___x_1223_ == 0)
{
lean_dec_ref(v_args_1121_);
v___y_1047_ = v_a_1040_;
v___y_1048_ = v_a_1041_;
v___y_1049_ = v_a_1042_;
v___y_1050_ = v_a_1043_;
v___y_1051_ = v_a_1044_;
goto v___jp_1046_;
}
else
{
lean_object* v___x_1224_; lean_object* v___x_1225_; 
v___x_1224_ = lean_unsigned_to_nat(0u);
v___x_1225_ = lean_array_fget_borrowed(v_args_1121_, v___x_1224_);
if (lean_obj_tag(v___x_1225_) == 1)
{
lean_object* v_fvarId_1226_; lean_object* v___x_1227_; 
v_fvarId_1226_ = lean_ctor_get(v___x_1225_, 0);
lean_inc(v_fvarId_1226_);
v___x_1227_ = lean_array_fget(v_args_1121_, v___x_1220_);
lean_dec_ref(v_args_1121_);
if (lean_obj_tag(v___x_1227_) == 1)
{
lean_object* v_fvarId_1228_; lean_object* v___x_1229_; lean_object* v___x_1230_; 
v_fvarId_1228_ = lean_ctor_get(v___x_1227_, 0);
lean_inc(v_fvarId_1228_);
lean_dec_ref_known(v___x_1227_, 1);
v___x_1229_ = l_Lean_Name_str___override(v_pre_1120_, v___x_1127_);
v___x_1230_ = l_Lean_Name_str___override(v___x_1229_, v___x_1206_);
v_fn_1079_ = v___x_1230_;
v_a_1080_ = v_fvarId_1226_;
v_b_1081_ = v_fvarId_1228_;
v___y_1082_ = v_a_1039_;
v___y_1083_ = v_a_1040_;
v___y_1084_ = v_a_1041_;
v___y_1085_ = v_a_1042_;
v___y_1086_ = v_a_1043_;
v___y_1087_ = v_a_1044_;
goto v___jp_1078_;
}
else
{
lean_dec(v___x_1227_);
lean_dec(v_fvarId_1226_);
v___y_1047_ = v_a_1040_;
v___y_1048_ = v_a_1041_;
v___y_1049_ = v_a_1042_;
v___y_1050_ = v_a_1043_;
v___y_1051_ = v_a_1044_;
goto v___jp_1046_;
}
}
else
{
lean_dec_ref(v_args_1121_);
v___y_1047_ = v_a_1040_;
v___y_1048_ = v_a_1041_;
v___y_1049_ = v_a_1042_;
v___y_1050_ = v_a_1043_;
v___y_1051_ = v_a_1044_;
goto v___jp_1046_;
}
}
}
else
{
lean_object* v___x_1231_; lean_object* v___x_1232_; 
v___x_1231_ = lean_unsigned_to_nat(0u);
v___x_1232_ = lean_array_fget(v_args_1121_, v___x_1231_);
lean_dec_ref(v_args_1121_);
if (lean_obj_tag(v___x_1232_) == 1)
{
lean_object* v_fvarId_1233_; lean_object* v___x_1235_; 
lean_dec(v_i_1038_);
v_fvarId_1233_ = lean_ctor_get(v___x_1232_, 0);
lean_inc(v_fvarId_1233_);
lean_dec_ref_known(v___x_1232_, 1);
if (v_isShared_1102_ == 0)
{
lean_ctor_set(v___x_1101_, 0, v_fvarId_1233_);
v___x_1235_ = v___x_1101_;
goto v_reusejp_1234_;
}
else
{
lean_object* v_reuseFailAlloc_1236_; 
v_reuseFailAlloc_1236_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1236_, 0, v_fvarId_1233_);
v___x_1235_ = v_reuseFailAlloc_1236_;
goto v_reusejp_1234_;
}
v_reusejp_1234_:
{
return v___x_1235_;
}
}
else
{
lean_dec(v___x_1232_);
lean_del_object(v___x_1101_);
v___y_1047_ = v_a_1040_;
v___y_1048_ = v_a_1041_;
v___y_1049_ = v_a_1042_;
v___y_1050_ = v_a_1043_;
v___y_1051_ = v_a_1044_;
goto v___jp_1046_;
}
}
}
}
}
}
else
{
lean_object* v_args_1240_; lean_object* v___x_1241_; lean_object* v___x_1242_; uint8_t v___x_1243_; 
lean_del_object(v___x_1101_);
v_args_1240_ = lean_ctor_get(v_val_1103_, 2);
lean_inc_ref(v_args_1240_);
lean_dec_ref_known(v_val_1103_, 3);
v___x_1241_ = lean_array_get_size(v_args_1240_);
v___x_1242_ = lean_unsigned_to_nat(2u);
v___x_1243_ = lean_nat_dec_eq(v___x_1241_, v___x_1242_);
if (v___x_1243_ == 0)
{
lean_dec_ref(v_args_1240_);
lean_dec_ref_known(v_declName_1118_, 2);
v___y_1047_ = v_a_1040_;
v___y_1048_ = v_a_1041_;
v___y_1049_ = v_a_1042_;
v___y_1050_ = v_a_1043_;
v___y_1051_ = v_a_1044_;
goto v___jp_1046_;
}
else
{
lean_object* v___x_1244_; lean_object* v___x_1245_; 
v___x_1244_ = lean_unsigned_to_nat(0u);
v___x_1245_ = lean_array_fget_borrowed(v_args_1240_, v___x_1244_);
if (lean_obj_tag(v___x_1245_) == 1)
{
lean_object* v_fvarId_1246_; lean_object* v___x_1247_; lean_object* v___x_1248_; 
v_fvarId_1246_ = lean_ctor_get(v___x_1245_, 0);
lean_inc(v_fvarId_1246_);
v___x_1247_ = lean_unsigned_to_nat(1u);
v___x_1248_ = lean_array_fget(v_args_1240_, v___x_1247_);
lean_dec_ref(v_args_1240_);
if (lean_obj_tag(v___x_1248_) == 1)
{
lean_object* v_fvarId_1249_; 
v_fvarId_1249_ = lean_ctor_get(v___x_1248_, 0);
lean_inc(v_fvarId_1249_);
lean_dec_ref_known(v___x_1248_, 1);
v_fn_1079_ = v_declName_1118_;
v_a_1080_ = v_fvarId_1246_;
v_b_1081_ = v_fvarId_1249_;
v___y_1082_ = v_a_1039_;
v___y_1083_ = v_a_1040_;
v___y_1084_ = v_a_1041_;
v___y_1085_ = v_a_1042_;
v___y_1086_ = v_a_1043_;
v___y_1087_ = v_a_1044_;
goto v___jp_1078_;
}
else
{
lean_dec(v___x_1248_);
lean_dec(v_fvarId_1246_);
lean_dec_ref_known(v_declName_1118_, 2);
v___y_1047_ = v_a_1040_;
v___y_1048_ = v_a_1041_;
v___y_1049_ = v_a_1042_;
v___y_1050_ = v_a_1043_;
v___y_1051_ = v_a_1044_;
goto v___jp_1046_;
}
}
else
{
lean_dec_ref(v_args_1240_);
lean_dec_ref_known(v_declName_1118_, 2);
v___y_1047_ = v_a_1040_;
v___y_1048_ = v_a_1041_;
v___y_1049_ = v_a_1042_;
v___y_1050_ = v_a_1043_;
v___y_1051_ = v_a_1044_;
goto v___jp_1046_;
}
}
}
}
else
{
lean_object* v_args_1250_; lean_object* v___x_1251_; lean_object* v___x_1252_; uint8_t v___x_1253_; 
lean_del_object(v___x_1101_);
v_args_1250_ = lean_ctor_get(v_val_1103_, 2);
lean_inc_ref(v_args_1250_);
lean_dec_ref_known(v_val_1103_, 3);
v___x_1251_ = lean_array_get_size(v_args_1250_);
v___x_1252_ = lean_unsigned_to_nat(2u);
v___x_1253_ = lean_nat_dec_eq(v___x_1251_, v___x_1252_);
if (v___x_1253_ == 0)
{
lean_dec_ref(v_args_1250_);
lean_dec_ref_known(v_declName_1118_, 2);
v___y_1047_ = v_a_1040_;
v___y_1048_ = v_a_1041_;
v___y_1049_ = v_a_1042_;
v___y_1050_ = v_a_1043_;
v___y_1051_ = v_a_1044_;
goto v___jp_1046_;
}
else
{
lean_object* v___x_1254_; lean_object* v___x_1255_; 
v___x_1254_ = lean_unsigned_to_nat(0u);
v___x_1255_ = lean_array_fget_borrowed(v_args_1250_, v___x_1254_);
if (lean_obj_tag(v___x_1255_) == 1)
{
lean_object* v_fvarId_1256_; lean_object* v___x_1257_; lean_object* v___x_1258_; 
v_fvarId_1256_ = lean_ctor_get(v___x_1255_, 0);
lean_inc(v_fvarId_1256_);
v___x_1257_ = lean_unsigned_to_nat(1u);
v___x_1258_ = lean_array_fget(v_args_1250_, v___x_1257_);
lean_dec_ref(v_args_1250_);
if (lean_obj_tag(v___x_1258_) == 1)
{
lean_object* v_fvarId_1259_; 
v_fvarId_1259_ = lean_ctor_get(v___x_1258_, 0);
lean_inc(v_fvarId_1259_);
lean_dec_ref_known(v___x_1258_, 1);
v_fn_1079_ = v_declName_1118_;
v_a_1080_ = v_fvarId_1256_;
v_b_1081_ = v_fvarId_1259_;
v___y_1082_ = v_a_1039_;
v___y_1083_ = v_a_1040_;
v___y_1084_ = v_a_1041_;
v___y_1085_ = v_a_1042_;
v___y_1086_ = v_a_1043_;
v___y_1087_ = v_a_1044_;
goto v___jp_1078_;
}
else
{
lean_dec(v___x_1258_);
lean_dec(v_fvarId_1256_);
lean_dec_ref_known(v_declName_1118_, 2);
v___y_1047_ = v_a_1040_;
v___y_1048_ = v_a_1041_;
v___y_1049_ = v_a_1042_;
v___y_1050_ = v_a_1043_;
v___y_1051_ = v_a_1044_;
goto v___jp_1046_;
}
}
else
{
lean_dec_ref(v_args_1250_);
lean_dec_ref_known(v_declName_1118_, 2);
v___y_1047_ = v_a_1040_;
v___y_1048_ = v_a_1041_;
v___y_1049_ = v_a_1042_;
v___y_1050_ = v_a_1043_;
v___y_1051_ = v_a_1044_;
goto v___jp_1046_;
}
}
}
}
else
{
lean_object* v_args_1260_; lean_object* v___x_1261_; lean_object* v___x_1262_; uint8_t v___x_1263_; 
lean_del_object(v___x_1101_);
v_args_1260_ = lean_ctor_get(v_val_1103_, 2);
lean_inc_ref(v_args_1260_);
lean_dec_ref_known(v_val_1103_, 3);
v___x_1261_ = lean_array_get_size(v_args_1260_);
v___x_1262_ = lean_unsigned_to_nat(2u);
v___x_1263_ = lean_nat_dec_eq(v___x_1261_, v___x_1262_);
if (v___x_1263_ == 0)
{
lean_dec_ref(v_args_1260_);
lean_dec(v_declName_1118_);
v___y_1047_ = v_a_1040_;
v___y_1048_ = v_a_1041_;
v___y_1049_ = v_a_1042_;
v___y_1050_ = v_a_1043_;
v___y_1051_ = v_a_1044_;
goto v___jp_1046_;
}
else
{
lean_object* v___x_1264_; lean_object* v___x_1265_; 
v___x_1264_ = lean_unsigned_to_nat(0u);
v___x_1265_ = lean_array_fget_borrowed(v_args_1260_, v___x_1264_);
if (lean_obj_tag(v___x_1265_) == 1)
{
lean_object* v_fvarId_1266_; lean_object* v___x_1267_; lean_object* v___x_1268_; 
v_fvarId_1266_ = lean_ctor_get(v___x_1265_, 0);
lean_inc(v_fvarId_1266_);
v___x_1267_ = lean_unsigned_to_nat(1u);
v___x_1268_ = lean_array_fget(v_args_1260_, v___x_1267_);
lean_dec_ref(v_args_1260_);
if (lean_obj_tag(v___x_1268_) == 1)
{
lean_object* v_fvarId_1269_; 
v_fvarId_1269_ = lean_ctor_get(v___x_1268_, 0);
lean_inc(v_fvarId_1269_);
lean_dec_ref_known(v___x_1268_, 1);
v_fn_1079_ = v_declName_1118_;
v_a_1080_ = v_fvarId_1266_;
v_b_1081_ = v_fvarId_1269_;
v___y_1082_ = v_a_1039_;
v___y_1083_ = v_a_1040_;
v___y_1084_ = v_a_1041_;
v___y_1085_ = v_a_1042_;
v___y_1086_ = v_a_1043_;
v___y_1087_ = v_a_1044_;
goto v___jp_1078_;
}
else
{
lean_dec(v___x_1268_);
lean_dec(v_fvarId_1266_);
lean_dec(v_declName_1118_);
v___y_1047_ = v_a_1040_;
v___y_1048_ = v_a_1041_;
v___y_1049_ = v_a_1042_;
v___y_1050_ = v_a_1043_;
v___y_1051_ = v_a_1044_;
goto v___jp_1046_;
}
}
else
{
lean_dec_ref(v_args_1260_);
lean_dec(v_declName_1118_);
v___y_1047_ = v_a_1040_;
v___y_1048_ = v_a_1041_;
v___y_1049_ = v_a_1042_;
v___y_1050_ = v_a_1043_;
v___y_1051_ = v_a_1044_;
goto v___jp_1046_;
}
}
}
}
default: 
{
lean_dec(v_val_1103_);
lean_del_object(v___x_1101_);
v___y_1047_ = v_a_1040_;
v___y_1048_ = v_a_1041_;
v___y_1049_ = v_a_1042_;
v___y_1050_ = v_a_1043_;
v___y_1051_ = v_a_1044_;
goto v___jp_1046_;
}
}
}
else
{
lean_del_object(v___x_1101_);
lean_dec(v_a_1099_);
v___y_1047_ = v_a_1040_;
v___y_1048_ = v_a_1041_;
v___y_1049_ = v_a_1042_;
v___y_1050_ = v_a_1043_;
v___y_1051_ = v_a_1044_;
goto v___jp_1046_;
}
}
}
else
{
lean_object* v_a_1271_; lean_object* v___x_1273_; uint8_t v_isShared_1274_; uint8_t v_isSharedCheck_1278_; 
lean_dec(v_i_1038_);
v_a_1271_ = lean_ctor_get(v___x_1098_, 0);
v_isSharedCheck_1278_ = !lean_is_exclusive(v___x_1098_);
if (v_isSharedCheck_1278_ == 0)
{
v___x_1273_ = v___x_1098_;
v_isShared_1274_ = v_isSharedCheck_1278_;
goto v_resetjp_1272_;
}
else
{
lean_inc(v_a_1271_);
lean_dec(v___x_1098_);
v___x_1273_ = lean_box(0);
v_isShared_1274_ = v_isSharedCheck_1278_;
goto v_resetjp_1272_;
}
v_resetjp_1272_:
{
lean_object* v___x_1276_; 
if (v_isShared_1274_ == 0)
{
v___x_1276_ = v___x_1273_;
goto v_reusejp_1275_;
}
else
{
lean_object* v_reuseFailAlloc_1277_; 
v_reuseFailAlloc_1277_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1277_, 0, v_a_1271_);
v___x_1276_ = v_reuseFailAlloc_1277_;
goto v_reusejp_1275_;
}
v_reusejp_1275_:
{
return v___x_1276_;
}
}
}
v___jp_1046_:
{
lean_object* v___x_1052_; lean_object* v___x_1053_; lean_object* v___x_1054_; lean_object* v___x_1055_; lean_object* v___x_1056_; lean_object* v___x_1057_; lean_object* v___x_1058_; lean_object* v___x_1059_; 
v___x_1052_ = ((lean_object*)(l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat___closed__2));
v___x_1053_ = lean_box(0);
v___x_1054_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1054_, 0, v_i_1038_);
v___x_1055_ = lean_unsigned_to_nat(1u);
v___x_1056_ = lean_mk_empty_array_with_capacity(v___x_1055_);
v___x_1057_ = lean_array_push(v___x_1056_, v___x_1054_);
v___x_1058_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v___x_1058_, 0, v___x_1052_);
lean_ctor_set(v___x_1058_, 1, v___x_1053_);
lean_ctor_set(v___x_1058_, 2, v___x_1057_);
v___x_1059_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_emit___redArg(v___x_1058_, v___y_1047_, v___y_1048_, v___y_1049_, v___y_1050_, v___y_1051_);
return v___x_1059_;
}
v___jp_1060_:
{
lean_object* v___x_1069_; lean_object* v___x_1070_; lean_object* v___x_1071_; lean_object* v___x_1072_; lean_object* v___x_1073_; lean_object* v___x_1074_; lean_object* v___x_1075_; lean_object* v___x_1076_; lean_object* v___x_1077_; 
v___x_1069_ = lean_box(0);
v___x_1070_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1070_, 0, v___y_1064_);
v___x_1071_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1071_, 0, v___y_1063_);
v___x_1072_ = lean_unsigned_to_nat(2u);
v___x_1073_ = lean_mk_empty_array_with_capacity(v___x_1072_);
v___x_1074_ = lean_array_push(v___x_1073_, v___x_1070_);
v___x_1075_ = lean_array_push(v___x_1074_, v___x_1071_);
lean_inc(v___y_1068_);
v___x_1076_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v___x_1076_, 0, v___y_1068_);
lean_ctor_set(v___x_1076_, 1, v___x_1069_);
lean_ctor_set(v___x_1076_, 2, v___x_1075_);
v___x_1077_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_emit___redArg(v___x_1076_, v___y_1065_, v___y_1067_, v___y_1066_, v___y_1061_, v___y_1062_);
return v___x_1077_;
}
v___jp_1078_:
{
uint8_t v___x_1088_; 
v___x_1088_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_isNatArith(v_fn_1079_);
if (v___x_1088_ == 0)
{
lean_dec(v_b_1081_);
lean_dec(v_a_1080_);
lean_dec(v_fn_1079_);
v___y_1047_ = v___y_1083_;
v___y_1048_ = v___y_1084_;
v___y_1049_ = v___y_1085_;
v___y_1050_ = v___y_1086_;
v___y_1051_ = v___y_1087_;
goto v___jp_1046_;
}
else
{
lean_object* v___x_1089_; 
lean_dec(v_i_1038_);
v___x_1089_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat(v_a_1080_, v___y_1082_, v___y_1083_, v___y_1084_, v___y_1085_, v___y_1086_, v___y_1087_);
if (lean_obj_tag(v___x_1089_) == 0)
{
lean_object* v_a_1090_; lean_object* v___x_1091_; 
v_a_1090_ = lean_ctor_get(v___x_1089_, 0);
lean_inc(v_a_1090_);
lean_dec_ref_known(v___x_1089_, 1);
v___x_1091_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat(v_b_1081_, v___y_1082_, v___y_1083_, v___y_1084_, v___y_1085_, v___y_1086_, v___y_1087_);
if (lean_obj_tag(v___x_1091_) == 0)
{
lean_object* v_a_1092_; lean_object* v___x_1093_; uint8_t v___x_1094_; 
v_a_1092_ = lean_ctor_get(v___x_1091_, 0);
lean_inc(v_a_1092_);
lean_dec_ref_known(v___x_1091_, 1);
v___x_1093_ = ((lean_object*)(l_Lean_Compiler_LCNF_NarrowArrayIndex_isNatArith___closed__2));
v___x_1094_ = lean_name_eq(v_fn_1079_, v___x_1093_);
lean_dec(v_fn_1079_);
if (v___x_1094_ == 0)
{
lean_object* v___x_1095_; 
v___x_1095_ = ((lean_object*)(l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat___closed__3));
v___y_1061_ = v___y_1086_;
v___y_1062_ = v___y_1087_;
v___y_1063_ = v_a_1092_;
v___y_1064_ = v_a_1090_;
v___y_1065_ = v___y_1083_;
v___y_1066_ = v___y_1085_;
v___y_1067_ = v___y_1084_;
v___y_1068_ = v___x_1095_;
goto v___jp_1060_;
}
else
{
lean_object* v___x_1096_; 
v___x_1096_ = ((lean_object*)(l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat___closed__4));
v___y_1061_ = v___y_1086_;
v___y_1062_ = v___y_1087_;
v___y_1063_ = v_a_1092_;
v___y_1064_ = v_a_1090_;
v___y_1065_ = v___y_1083_;
v___y_1066_ = v___y_1085_;
v___y_1067_ = v___y_1084_;
v___y_1068_ = v___x_1096_;
goto v___jp_1060_;
}
}
else
{
lean_dec(v_a_1090_);
lean_dec(v_fn_1079_);
return v___x_1091_;
}
}
else
{
lean_dec(v_b_1081_);
lean_dec(v_fn_1079_);
return v___x_1089_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat___boxed(lean_object* v_i_1279_, lean_object* v_a_1280_, lean_object* v_a_1281_, lean_object* v_a_1282_, lean_object* v_a_1283_, lean_object* v_a_1284_, lean_object* v_a_1285_, lean_object* v_a_1286_){
_start:
{
lean_object* v_res_1287_; 
v_res_1287_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat(v_i_1279_, v_a_1280_, v_a_1281_, v_a_1282_, v_a_1283_, v_a_1284_, v_a_1285_);
lean_dec(v_a_1285_);
lean_dec_ref(v_a_1284_);
lean_dec(v_a_1283_);
lean_dec_ref(v_a_1282_);
lean_dec(v_a_1281_);
lean_dec_ref(v_a_1280_);
return v_res_1287_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_isFromUSize(lean_object* v_i_1288_, lean_object* v_a_1289_, lean_object* v_a_1290_, lean_object* v_a_1291_, lean_object* v_a_1292_){
_start:
{
lean_object* v_fn_1299_; lean_object* v_a_1300_; lean_object* v_b_1301_; lean_object* v___y_1302_; lean_object* v___y_1303_; lean_object* v___y_1304_; lean_object* v___y_1305_; uint8_t v___x_1322_; lean_object* v___x_1323_; 
v___x_1322_ = 0;
v___x_1323_ = l_Lean_Compiler_LCNF_findLetValue_x3f___redArg(v___x_1322_, v_i_1288_, v_a_1290_);
if (lean_obj_tag(v___x_1323_) == 0)
{
lean_object* v_a_1324_; lean_object* v___x_1326_; uint8_t v_isShared_1327_; uint8_t v_isSharedCheck_1393_; 
v_a_1324_ = lean_ctor_get(v___x_1323_, 0);
v_isSharedCheck_1393_ = !lean_is_exclusive(v___x_1323_);
if (v_isSharedCheck_1393_ == 0)
{
v___x_1326_ = v___x_1323_;
v_isShared_1327_ = v_isSharedCheck_1393_;
goto v_resetjp_1325_;
}
else
{
lean_inc(v_a_1324_);
lean_dec(v___x_1323_);
v___x_1326_ = lean_box(0);
v_isShared_1327_ = v_isSharedCheck_1393_;
goto v_resetjp_1325_;
}
v_resetjp_1325_:
{
if (lean_obj_tag(v_a_1324_) == 1)
{
lean_object* v_val_1328_; 
v_val_1328_ = lean_ctor_get(v_a_1324_, 0);
lean_inc(v_val_1328_);
lean_dec_ref_known(v_a_1324_, 1);
if (lean_obj_tag(v_val_1328_) == 3)
{
lean_object* v_declName_1329_; 
v_declName_1329_ = lean_ctor_get(v_val_1328_, 0);
lean_inc(v_declName_1329_);
if (lean_obj_tag(v_declName_1329_) == 1)
{
lean_object* v_pre_1330_; 
v_pre_1330_ = lean_ctor_get(v_declName_1329_, 0);
if (lean_obj_tag(v_pre_1330_) == 1)
{
lean_object* v_pre_1331_; 
v_pre_1331_ = lean_ctor_get(v_pre_1330_, 0);
if (lean_obj_tag(v_pre_1331_) == 0)
{
lean_object* v_args_1332_; lean_object* v_str_1333_; lean_object* v_str_1334_; lean_object* v___x_1335_; uint8_t v___x_1336_; 
v_args_1332_ = lean_ctor_get(v_val_1328_, 2);
lean_inc_ref(v_args_1332_);
lean_dec_ref_known(v_val_1328_, 3);
v_str_1333_ = lean_ctor_get(v_declName_1329_, 1);
v_str_1334_ = lean_ctor_get(v_pre_1330_, 1);
v___x_1335_ = ((lean_object*)(l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat___closed__0));
v___x_1336_ = lean_string_dec_eq(v_str_1334_, v___x_1335_);
if (v___x_1336_ == 0)
{
lean_object* v___x_1337_; lean_object* v___x_1338_; uint8_t v___x_1339_; 
lean_del_object(v___x_1326_);
v___x_1337_ = lean_array_get_size(v_args_1332_);
v___x_1338_ = lean_unsigned_to_nat(2u);
v___x_1339_ = lean_nat_dec_eq(v___x_1337_, v___x_1338_);
if (v___x_1339_ == 0)
{
lean_dec_ref(v_args_1332_);
lean_dec_ref_known(v_declName_1329_, 2);
goto v___jp_1294_;
}
else
{
lean_object* v___x_1340_; lean_object* v___x_1341_; 
v___x_1340_ = lean_unsigned_to_nat(0u);
v___x_1341_ = lean_array_fget_borrowed(v_args_1332_, v___x_1340_);
if (lean_obj_tag(v___x_1341_) == 1)
{
lean_object* v_fvarId_1342_; lean_object* v___x_1343_; lean_object* v___x_1344_; 
v_fvarId_1342_ = lean_ctor_get(v___x_1341_, 0);
lean_inc(v_fvarId_1342_);
v___x_1343_ = lean_unsigned_to_nat(1u);
v___x_1344_ = lean_array_fget(v_args_1332_, v___x_1343_);
lean_dec_ref(v_args_1332_);
if (lean_obj_tag(v___x_1344_) == 1)
{
lean_object* v_fvarId_1345_; 
v_fvarId_1345_ = lean_ctor_get(v___x_1344_, 0);
lean_inc(v_fvarId_1345_);
lean_dec_ref_known(v___x_1344_, 1);
v_fn_1299_ = v_declName_1329_;
v_a_1300_ = v_fvarId_1342_;
v_b_1301_ = v_fvarId_1345_;
v___y_1302_ = v_a_1289_;
v___y_1303_ = v_a_1290_;
v___y_1304_ = v_a_1291_;
v___y_1305_ = v_a_1292_;
goto v___jp_1298_;
}
else
{
lean_dec(v___x_1344_);
lean_dec(v_fvarId_1342_);
lean_dec_ref_known(v_declName_1329_, 2);
goto v___jp_1294_;
}
}
else
{
lean_dec_ref(v_args_1332_);
lean_dec_ref_known(v_declName_1329_, 2);
goto v___jp_1294_;
}
}
}
else
{
lean_object* v___x_1346_; uint8_t v___x_1347_; 
lean_inc_ref(v_str_1333_);
lean_inc(v_pre_1331_);
lean_dec_ref_known(v_declName_1329_, 2);
v___x_1346_ = ((lean_object*)(l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat___closed__9));
v___x_1347_ = lean_string_dec_eq(v_str_1333_, v___x_1346_);
if (v___x_1347_ == 0)
{
lean_object* v___x_1348_; lean_object* v___x_1349_; uint8_t v___x_1350_; 
lean_del_object(v___x_1326_);
v___x_1348_ = lean_array_get_size(v_args_1332_);
v___x_1349_ = lean_unsigned_to_nat(2u);
v___x_1350_ = lean_nat_dec_eq(v___x_1348_, v___x_1349_);
if (v___x_1350_ == 0)
{
lean_dec_ref(v_str_1333_);
lean_dec_ref(v_args_1332_);
goto v___jp_1294_;
}
else
{
lean_object* v___x_1351_; lean_object* v___x_1352_; 
v___x_1351_ = lean_unsigned_to_nat(0u);
v___x_1352_ = lean_array_fget_borrowed(v_args_1332_, v___x_1351_);
if (lean_obj_tag(v___x_1352_) == 1)
{
lean_object* v_fvarId_1353_; lean_object* v___x_1354_; lean_object* v___x_1355_; 
v_fvarId_1353_ = lean_ctor_get(v___x_1352_, 0);
lean_inc(v_fvarId_1353_);
v___x_1354_ = lean_unsigned_to_nat(1u);
v___x_1355_ = lean_array_fget(v_args_1332_, v___x_1354_);
lean_dec_ref(v_args_1332_);
if (lean_obj_tag(v___x_1355_) == 1)
{
lean_object* v_fvarId_1356_; lean_object* v___x_1357_; lean_object* v___x_1358_; 
v_fvarId_1356_ = lean_ctor_get(v___x_1355_, 0);
lean_inc(v_fvarId_1356_);
lean_dec_ref_known(v___x_1355_, 1);
v___x_1357_ = l_Lean_Name_str___override(v_pre_1331_, v___x_1335_);
v___x_1358_ = l_Lean_Name_str___override(v___x_1357_, v_str_1333_);
v_fn_1299_ = v___x_1358_;
v_a_1300_ = v_fvarId_1353_;
v_b_1301_ = v_fvarId_1356_;
v___y_1302_ = v_a_1289_;
v___y_1303_ = v_a_1290_;
v___y_1304_ = v_a_1291_;
v___y_1305_ = v_a_1292_;
goto v___jp_1298_;
}
else
{
lean_dec(v___x_1355_);
lean_dec(v_fvarId_1353_);
lean_dec_ref(v_str_1333_);
goto v___jp_1294_;
}
}
else
{
lean_dec_ref(v_str_1333_);
lean_dec_ref(v_args_1332_);
goto v___jp_1294_;
}
}
}
else
{
lean_object* v___x_1359_; lean_object* v___x_1361_; 
lean_dec_ref(v_str_1333_);
lean_dec_ref(v_args_1332_);
v___x_1359_ = lean_box(v___x_1347_);
if (v_isShared_1327_ == 0)
{
lean_ctor_set(v___x_1326_, 0, v___x_1359_);
v___x_1361_ = v___x_1326_;
goto v_reusejp_1360_;
}
else
{
lean_object* v_reuseFailAlloc_1362_; 
v_reuseFailAlloc_1362_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1362_, 0, v___x_1359_);
v___x_1361_ = v_reuseFailAlloc_1362_;
goto v_reusejp_1360_;
}
v_reusejp_1360_:
{
return v___x_1361_;
}
}
}
}
else
{
lean_object* v_args_1363_; lean_object* v___x_1364_; lean_object* v___x_1365_; uint8_t v___x_1366_; 
lean_del_object(v___x_1326_);
v_args_1363_ = lean_ctor_get(v_val_1328_, 2);
lean_inc_ref(v_args_1363_);
lean_dec_ref_known(v_val_1328_, 3);
v___x_1364_ = lean_array_get_size(v_args_1363_);
v___x_1365_ = lean_unsigned_to_nat(2u);
v___x_1366_ = lean_nat_dec_eq(v___x_1364_, v___x_1365_);
if (v___x_1366_ == 0)
{
lean_dec_ref(v_args_1363_);
lean_dec_ref_known(v_declName_1329_, 2);
goto v___jp_1294_;
}
else
{
lean_object* v___x_1367_; lean_object* v___x_1368_; 
v___x_1367_ = lean_unsigned_to_nat(0u);
v___x_1368_ = lean_array_fget_borrowed(v_args_1363_, v___x_1367_);
if (lean_obj_tag(v___x_1368_) == 1)
{
lean_object* v_fvarId_1369_; lean_object* v___x_1370_; lean_object* v___x_1371_; 
v_fvarId_1369_ = lean_ctor_get(v___x_1368_, 0);
lean_inc(v_fvarId_1369_);
v___x_1370_ = lean_unsigned_to_nat(1u);
v___x_1371_ = lean_array_fget(v_args_1363_, v___x_1370_);
lean_dec_ref(v_args_1363_);
if (lean_obj_tag(v___x_1371_) == 1)
{
lean_object* v_fvarId_1372_; 
v_fvarId_1372_ = lean_ctor_get(v___x_1371_, 0);
lean_inc(v_fvarId_1372_);
lean_dec_ref_known(v___x_1371_, 1);
v_fn_1299_ = v_declName_1329_;
v_a_1300_ = v_fvarId_1369_;
v_b_1301_ = v_fvarId_1372_;
v___y_1302_ = v_a_1289_;
v___y_1303_ = v_a_1290_;
v___y_1304_ = v_a_1291_;
v___y_1305_ = v_a_1292_;
goto v___jp_1298_;
}
else
{
lean_dec(v___x_1371_);
lean_dec(v_fvarId_1369_);
lean_dec_ref_known(v_declName_1329_, 2);
goto v___jp_1294_;
}
}
else
{
lean_dec_ref(v_args_1363_);
lean_dec_ref_known(v_declName_1329_, 2);
goto v___jp_1294_;
}
}
}
}
else
{
lean_object* v_args_1373_; lean_object* v___x_1374_; lean_object* v___x_1375_; uint8_t v___x_1376_; 
lean_del_object(v___x_1326_);
v_args_1373_ = lean_ctor_get(v_val_1328_, 2);
lean_inc_ref(v_args_1373_);
lean_dec_ref_known(v_val_1328_, 3);
v___x_1374_ = lean_array_get_size(v_args_1373_);
v___x_1375_ = lean_unsigned_to_nat(2u);
v___x_1376_ = lean_nat_dec_eq(v___x_1374_, v___x_1375_);
if (v___x_1376_ == 0)
{
lean_dec_ref(v_args_1373_);
lean_dec_ref_known(v_declName_1329_, 2);
goto v___jp_1294_;
}
else
{
lean_object* v___x_1377_; lean_object* v___x_1378_; 
v___x_1377_ = lean_unsigned_to_nat(0u);
v___x_1378_ = lean_array_fget_borrowed(v_args_1373_, v___x_1377_);
if (lean_obj_tag(v___x_1378_) == 1)
{
lean_object* v_fvarId_1379_; lean_object* v___x_1380_; lean_object* v___x_1381_; 
v_fvarId_1379_ = lean_ctor_get(v___x_1378_, 0);
lean_inc(v_fvarId_1379_);
v___x_1380_ = lean_unsigned_to_nat(1u);
v___x_1381_ = lean_array_fget(v_args_1373_, v___x_1380_);
lean_dec_ref(v_args_1373_);
if (lean_obj_tag(v___x_1381_) == 1)
{
lean_object* v_fvarId_1382_; 
v_fvarId_1382_ = lean_ctor_get(v___x_1381_, 0);
lean_inc(v_fvarId_1382_);
lean_dec_ref_known(v___x_1381_, 1);
v_fn_1299_ = v_declName_1329_;
v_a_1300_ = v_fvarId_1379_;
v_b_1301_ = v_fvarId_1382_;
v___y_1302_ = v_a_1289_;
v___y_1303_ = v_a_1290_;
v___y_1304_ = v_a_1291_;
v___y_1305_ = v_a_1292_;
goto v___jp_1298_;
}
else
{
lean_dec(v___x_1381_);
lean_dec(v_fvarId_1379_);
lean_dec_ref_known(v_declName_1329_, 2);
goto v___jp_1294_;
}
}
else
{
lean_dec_ref(v_args_1373_);
lean_dec_ref_known(v_declName_1329_, 2);
goto v___jp_1294_;
}
}
}
}
else
{
lean_object* v_args_1383_; lean_object* v___x_1384_; lean_object* v___x_1385_; uint8_t v___x_1386_; 
lean_del_object(v___x_1326_);
v_args_1383_ = lean_ctor_get(v_val_1328_, 2);
lean_inc_ref(v_args_1383_);
lean_dec_ref_known(v_val_1328_, 3);
v___x_1384_ = lean_array_get_size(v_args_1383_);
v___x_1385_ = lean_unsigned_to_nat(2u);
v___x_1386_ = lean_nat_dec_eq(v___x_1384_, v___x_1385_);
if (v___x_1386_ == 0)
{
lean_dec_ref(v_args_1383_);
lean_dec(v_declName_1329_);
goto v___jp_1294_;
}
else
{
lean_object* v___x_1387_; lean_object* v___x_1388_; 
v___x_1387_ = lean_unsigned_to_nat(0u);
v___x_1388_ = lean_array_fget_borrowed(v_args_1383_, v___x_1387_);
if (lean_obj_tag(v___x_1388_) == 1)
{
lean_object* v_fvarId_1389_; lean_object* v___x_1390_; lean_object* v___x_1391_; 
v_fvarId_1389_ = lean_ctor_get(v___x_1388_, 0);
lean_inc(v_fvarId_1389_);
v___x_1390_ = lean_unsigned_to_nat(1u);
v___x_1391_ = lean_array_fget(v_args_1383_, v___x_1390_);
lean_dec_ref(v_args_1383_);
if (lean_obj_tag(v___x_1391_) == 1)
{
lean_object* v_fvarId_1392_; 
v_fvarId_1392_ = lean_ctor_get(v___x_1391_, 0);
lean_inc(v_fvarId_1392_);
lean_dec_ref_known(v___x_1391_, 1);
v_fn_1299_ = v_declName_1329_;
v_a_1300_ = v_fvarId_1389_;
v_b_1301_ = v_fvarId_1392_;
v___y_1302_ = v_a_1289_;
v___y_1303_ = v_a_1290_;
v___y_1304_ = v_a_1291_;
v___y_1305_ = v_a_1292_;
goto v___jp_1298_;
}
else
{
lean_dec(v___x_1391_);
lean_dec(v_fvarId_1389_);
lean_dec(v_declName_1329_);
goto v___jp_1294_;
}
}
else
{
lean_dec_ref(v_args_1383_);
lean_dec(v_declName_1329_);
goto v___jp_1294_;
}
}
}
}
else
{
lean_dec(v_val_1328_);
lean_del_object(v___x_1326_);
goto v___jp_1294_;
}
}
else
{
lean_del_object(v___x_1326_);
lean_dec(v_a_1324_);
goto v___jp_1294_;
}
}
}
else
{
lean_object* v_a_1394_; lean_object* v___x_1396_; uint8_t v_isShared_1397_; uint8_t v_isSharedCheck_1401_; 
v_a_1394_ = lean_ctor_get(v___x_1323_, 0);
v_isSharedCheck_1401_ = !lean_is_exclusive(v___x_1323_);
if (v_isSharedCheck_1401_ == 0)
{
v___x_1396_ = v___x_1323_;
v_isShared_1397_ = v_isSharedCheck_1401_;
goto v_resetjp_1395_;
}
else
{
lean_inc(v_a_1394_);
lean_dec(v___x_1323_);
v___x_1396_ = lean_box(0);
v_isShared_1397_ = v_isSharedCheck_1401_;
goto v_resetjp_1395_;
}
v_resetjp_1395_:
{
lean_object* v___x_1399_; 
if (v_isShared_1397_ == 0)
{
v___x_1399_ = v___x_1396_;
goto v_reusejp_1398_;
}
else
{
lean_object* v_reuseFailAlloc_1400_; 
v_reuseFailAlloc_1400_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1400_, 0, v_a_1394_);
v___x_1399_ = v_reuseFailAlloc_1400_;
goto v_reusejp_1398_;
}
v_reusejp_1398_:
{
return v___x_1399_;
}
}
}
v___jp_1294_:
{
uint8_t v___x_1295_; lean_object* v___x_1296_; lean_object* v___x_1297_; 
v___x_1295_ = 0;
v___x_1296_ = lean_box(v___x_1295_);
v___x_1297_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1297_, 0, v___x_1296_);
return v___x_1297_;
}
v___jp_1298_:
{
uint8_t v___x_1306_; 
v___x_1306_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_isNatArith(v_fn_1299_);
lean_dec(v_fn_1299_);
if (v___x_1306_ == 0)
{
lean_object* v___x_1307_; lean_object* v___x_1308_; 
lean_dec(v_b_1301_);
lean_dec(v_a_1300_);
v___x_1307_ = lean_box(v___x_1306_);
v___x_1308_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1308_, 0, v___x_1307_);
return v___x_1308_;
}
else
{
lean_object* v___x_1309_; 
v___x_1309_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_isFromUSize(v_a_1300_, v___y_1302_, v___y_1303_, v___y_1304_, v___y_1305_);
lean_dec(v_a_1300_);
if (lean_obj_tag(v___x_1309_) == 0)
{
lean_object* v_a_1310_; lean_object* v___x_1311_; 
v_a_1310_ = lean_ctor_get(v___x_1309_, 0);
lean_inc(v_a_1310_);
lean_dec_ref_known(v___x_1309_, 1);
v___x_1311_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_isFromUSize(v_b_1301_, v___y_1302_, v___y_1303_, v___y_1304_, v___y_1305_);
lean_dec(v_b_1301_);
if (lean_obj_tag(v___x_1311_) == 0)
{
uint8_t v___x_1312_; 
v___x_1312_ = lean_unbox(v_a_1310_);
lean_dec(v_a_1310_);
if (v___x_1312_ == 0)
{
return v___x_1311_;
}
else
{
lean_object* v___x_1314_; uint8_t v_isShared_1315_; uint8_t v_isSharedCheck_1320_; 
v_isSharedCheck_1320_ = !lean_is_exclusive(v___x_1311_);
if (v_isSharedCheck_1320_ == 0)
{
lean_object* v_unused_1321_; 
v_unused_1321_ = lean_ctor_get(v___x_1311_, 0);
lean_dec(v_unused_1321_);
v___x_1314_ = v___x_1311_;
v_isShared_1315_ = v_isSharedCheck_1320_;
goto v_resetjp_1313_;
}
else
{
lean_dec(v___x_1311_);
v___x_1314_ = lean_box(0);
v_isShared_1315_ = v_isSharedCheck_1320_;
goto v_resetjp_1313_;
}
v_resetjp_1313_:
{
lean_object* v___x_1316_; lean_object* v___x_1318_; 
v___x_1316_ = lean_box(v___x_1306_);
if (v_isShared_1315_ == 0)
{
lean_ctor_set(v___x_1314_, 0, v___x_1316_);
v___x_1318_ = v___x_1314_;
goto v_reusejp_1317_;
}
else
{
lean_object* v_reuseFailAlloc_1319_; 
v_reuseFailAlloc_1319_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1319_, 0, v___x_1316_);
v___x_1318_ = v_reuseFailAlloc_1319_;
goto v_reusejp_1317_;
}
v_reusejp_1317_:
{
return v___x_1318_;
}
}
}
}
else
{
lean_dec(v_a_1310_);
return v___x_1311_;
}
}
else
{
lean_dec(v_b_1301_);
return v___x_1309_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_isFromUSize___boxed(lean_object* v_i_1402_, lean_object* v_a_1403_, lean_object* v_a_1404_, lean_object* v_a_1405_, lean_object* v_a_1406_, lean_object* v_a_1407_){
_start:
{
lean_object* v_res_1408_; 
v_res_1408_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_isFromUSize(v_i_1402_, v_a_1403_, v_a_1404_, v_a_1405_, v_a_1406_);
lean_dec(v_a_1406_);
lean_dec_ref(v_a_1405_);
lean_dec(v_a_1404_);
lean_dec_ref(v_a_1403_);
lean_dec(v_i_1402_);
return v_res_1408_;
}
}
LEAN_EXPORT uint8_t l_List_all___at___00Lean_Compiler_LCNF_NarrowArrayIndex_narrow_x3f_spec__0(lean_object* v___x_1409_, lean_object* v_x_1410_){
_start:
{
uint8_t v___x_1411_; 
v___x_1411_ = 1;
if (lean_obj_tag(v_x_1410_) == 0)
{
lean_dec_ref(v___x_1409_);
return v___x_1411_;
}
else
{
lean_object* v_head_1412_; lean_object* v_tail_1413_; uint8_t v___x_1414_; 
v_head_1412_ = lean_ctor_get(v_x_1410_, 0);
lean_inc(v_head_1412_);
v_tail_1413_ = lean_ctor_get(v_x_1410_, 1);
lean_inc(v_tail_1413_);
lean_dec_ref_known(v_x_1410_, 2);
lean_inc_ref(v___x_1409_);
v___x_1414_ = l_Lean_Environment_contains(v___x_1409_, v_head_1412_, v___x_1411_);
if (v___x_1414_ == 0)
{
lean_dec(v_tail_1413_);
lean_dec_ref(v___x_1409_);
return v___x_1414_;
}
else
{
v_x_1410_ = v_tail_1413_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_List_all___at___00Lean_Compiler_LCNF_NarrowArrayIndex_narrow_x3f_spec__0___boxed(lean_object* v___x_1416_, lean_object* v_x_1417_){
_start:
{
uint8_t v_res_1418_; lean_object* v_r_1419_; 
v_res_1418_ = l_List_all___at___00Lean_Compiler_LCNF_NarrowArrayIndex_narrow_x3f_spec__0(v___x_1416_, v_x_1417_);
v_r_1419_ = lean_box(v_res_1418_);
return v_r_1419_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_narrow_x3f(lean_object* v_value_1431_, lean_object* v_a_1432_, lean_object* v_a_1433_, lean_object* v_a_1434_, lean_object* v_a_1435_, lean_object* v_a_1436_, lean_object* v_a_1437_){
_start:
{
if (lean_obj_tag(v_value_1431_) == 3)
{
lean_object* v_declName_1439_; lean_object* v_args_1440_; lean_object* v___x_1442_; uint8_t v_isShared_1443_; uint8_t v_isSharedCheck_1539_; 
v_declName_1439_ = lean_ctor_get(v_value_1431_, 0);
v_args_1440_ = lean_ctor_get(v_value_1431_, 2);
v_isSharedCheck_1539_ = !lean_is_exclusive(v_value_1431_);
if (v_isSharedCheck_1539_ == 0)
{
lean_object* v_unused_1540_; 
v_unused_1540_ = lean_ctor_get(v_value_1431_, 1);
lean_dec(v_unused_1540_);
v___x_1442_ = v_value_1431_;
v_isShared_1443_ = v_isSharedCheck_1539_;
goto v_resetjp_1441_;
}
else
{
lean_inc(v_args_1440_);
lean_inc(v_declName_1439_);
lean_dec(v_value_1431_);
v___x_1442_ = lean_box(0);
v_isShared_1443_ = v_isSharedCheck_1539_;
goto v_resetjp_1441_;
}
v_resetjp_1441_:
{
lean_object* v___x_1444_; lean_object* v___x_1445_; 
v___x_1444_ = ((lean_object*)(l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors));
v___x_1445_ = l_List_find_x3f___at___00Lean_Compiler_LCNF_NarrowArrayIndex_collectUses_spec__1(v_declName_1439_, v___x_1444_);
lean_dec(v_declName_1439_);
if (lean_obj_tag(v___x_1445_) == 1)
{
lean_object* v_val_1446_; lean_object* v___x_1448_; uint8_t v_isShared_1449_; uint8_t v_isSharedCheck_1536_; 
v_val_1446_ = lean_ctor_get(v___x_1445_, 0);
v_isSharedCheck_1536_ = !lean_is_exclusive(v___x_1445_);
if (v_isSharedCheck_1536_ == 0)
{
v___x_1448_ = v___x_1445_;
v_isShared_1449_ = v_isSharedCheck_1536_;
goto v_resetjp_1447_;
}
else
{
lean_inc(v_val_1446_);
lean_dec(v___x_1445_);
v___x_1448_ = lean_box(0);
v_isShared_1449_ = v_isSharedCheck_1536_;
goto v_resetjp_1447_;
}
v_resetjp_1447_:
{
lean_object* v_snd_1450_; lean_object* v___x_1452_; uint8_t v_isShared_1453_; uint8_t v_isSharedCheck_1534_; 
v_snd_1450_ = lean_ctor_get(v_val_1446_, 1);
v_isSharedCheck_1534_ = !lean_is_exclusive(v_val_1446_);
if (v_isSharedCheck_1534_ == 0)
{
lean_object* v_unused_1535_; 
v_unused_1535_ = lean_ctor_get(v_val_1446_, 0);
lean_dec(v_unused_1535_);
v___x_1452_ = v_val_1446_;
v_isShared_1453_ = v_isSharedCheck_1534_;
goto v_resetjp_1451_;
}
else
{
lean_inc(v_snd_1450_);
lean_dec(v_val_1446_);
v___x_1452_ = lean_box(0);
v_isShared_1453_ = v_isSharedCheck_1534_;
goto v_resetjp_1451_;
}
v_resetjp_1451_:
{
lean_object* v_fst_1454_; lean_object* v_snd_1455_; lean_object* v___x_1457_; uint8_t v_isShared_1458_; uint8_t v_isSharedCheck_1533_; 
v_fst_1454_ = lean_ctor_get(v_snd_1450_, 0);
v_snd_1455_ = lean_ctor_get(v_snd_1450_, 1);
v_isSharedCheck_1533_ = !lean_is_exclusive(v_snd_1450_);
if (v_isSharedCheck_1533_ == 0)
{
v___x_1457_ = v_snd_1450_;
v_isShared_1458_ = v_isSharedCheck_1533_;
goto v_resetjp_1456_;
}
else
{
lean_inc(v_snd_1455_);
lean_inc(v_fst_1454_);
lean_dec(v_snd_1450_);
v___x_1457_ = lean_box(0);
v_isShared_1458_ = v_isSharedCheck_1533_;
goto v_resetjp_1456_;
}
v_resetjp_1456_:
{
lean_object* v___y_1463_; lean_object* v___y_1491_; lean_object* v___x_1528_; lean_object* v___x_1529_; uint8_t v___x_1530_; 
v___x_1528_ = l_Lean_Name_getPrefix(v_fst_1454_);
v___x_1529_ = ((lean_object*)(l_Lean_Compiler_LCNF_NarrowArrayIndex_narrow_x3f___closed__3));
v___x_1530_ = lean_name_eq(v___x_1528_, v___x_1529_);
lean_dec(v___x_1528_);
if (v___x_1530_ == 0)
{
lean_object* v___x_1531_; 
v___x_1531_ = ((lean_object*)(l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat___closed__7));
v___y_1491_ = v___x_1531_;
goto v___jp_1490_;
}
else
{
lean_object* v___x_1532_; 
v___x_1532_ = ((lean_object*)(l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat___closed__8));
v___y_1491_ = v___x_1532_;
goto v___jp_1490_;
}
v___jp_1459_:
{
lean_object* v___x_1460_; lean_object* v___x_1461_; 
v___x_1460_ = lean_box(0);
v___x_1461_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1461_, 0, v___x_1460_);
return v___x_1461_;
}
v___jp_1462_:
{
lean_object* v___x_1464_; 
v___x_1464_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat(v___y_1463_, v_a_1432_, v_a_1433_, v_a_1434_, v_a_1435_, v_a_1436_, v_a_1437_);
if (lean_obj_tag(v___x_1464_) == 0)
{
lean_object* v_a_1465_; lean_object* v___x_1467_; uint8_t v_isShared_1468_; uint8_t v_isSharedCheck_1481_; 
v_a_1465_ = lean_ctor_get(v___x_1464_, 0);
v_isSharedCheck_1481_ = !lean_is_exclusive(v___x_1464_);
if (v_isSharedCheck_1481_ == 0)
{
v___x_1467_ = v___x_1464_;
v_isShared_1468_ = v_isSharedCheck_1481_;
goto v_resetjp_1466_;
}
else
{
lean_inc(v_a_1465_);
lean_dec(v___x_1464_);
v___x_1467_ = lean_box(0);
v_isShared_1468_ = v_isSharedCheck_1481_;
goto v_resetjp_1466_;
}
v_resetjp_1466_:
{
lean_object* v___x_1469_; lean_object* v___x_1470_; lean_object* v___x_1471_; lean_object* v___x_1473_; 
v___x_1469_ = lean_box(0);
v___x_1470_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1470_, 0, v_a_1465_);
v___x_1471_ = lean_array_set(v_args_1440_, v_snd_1455_, v___x_1470_);
lean_dec(v_snd_1455_);
if (v_isShared_1443_ == 0)
{
lean_ctor_set(v___x_1442_, 2, v___x_1471_);
lean_ctor_set(v___x_1442_, 1, v___x_1469_);
lean_ctor_set(v___x_1442_, 0, v_fst_1454_);
v___x_1473_ = v___x_1442_;
goto v_reusejp_1472_;
}
else
{
lean_object* v_reuseFailAlloc_1480_; 
v_reuseFailAlloc_1480_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1480_, 0, v_fst_1454_);
lean_ctor_set(v_reuseFailAlloc_1480_, 1, v___x_1469_);
lean_ctor_set(v_reuseFailAlloc_1480_, 2, v___x_1471_);
v___x_1473_ = v_reuseFailAlloc_1480_;
goto v_reusejp_1472_;
}
v_reusejp_1472_:
{
lean_object* v___x_1475_; 
if (v_isShared_1449_ == 0)
{
lean_ctor_set(v___x_1448_, 0, v___x_1473_);
v___x_1475_ = v___x_1448_;
goto v_reusejp_1474_;
}
else
{
lean_object* v_reuseFailAlloc_1479_; 
v_reuseFailAlloc_1479_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1479_, 0, v___x_1473_);
v___x_1475_ = v_reuseFailAlloc_1479_;
goto v_reusejp_1474_;
}
v_reusejp_1474_:
{
lean_object* v___x_1477_; 
if (v_isShared_1468_ == 0)
{
lean_ctor_set(v___x_1467_, 0, v___x_1475_);
v___x_1477_ = v___x_1467_;
goto v_reusejp_1476_;
}
else
{
lean_object* v_reuseFailAlloc_1478_; 
v_reuseFailAlloc_1478_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1478_, 0, v___x_1475_);
v___x_1477_ = v_reuseFailAlloc_1478_;
goto v_reusejp_1476_;
}
v_reusejp_1476_:
{
return v___x_1477_;
}
}
}
}
}
else
{
lean_object* v_a_1482_; lean_object* v___x_1484_; uint8_t v_isShared_1485_; uint8_t v_isSharedCheck_1489_; 
lean_dec(v_snd_1455_);
lean_dec(v_fst_1454_);
lean_del_object(v___x_1448_);
lean_del_object(v___x_1442_);
lean_dec_ref(v_args_1440_);
v_a_1482_ = lean_ctor_get(v___x_1464_, 0);
v_isSharedCheck_1489_ = !lean_is_exclusive(v___x_1464_);
if (v_isSharedCheck_1489_ == 0)
{
v___x_1484_ = v___x_1464_;
v_isShared_1485_ = v_isSharedCheck_1489_;
goto v_resetjp_1483_;
}
else
{
lean_inc(v_a_1482_);
lean_dec(v___x_1464_);
v___x_1484_ = lean_box(0);
v_isShared_1485_ = v_isSharedCheck_1489_;
goto v_resetjp_1483_;
}
v_resetjp_1483_:
{
lean_object* v___x_1487_; 
if (v_isShared_1485_ == 0)
{
v___x_1487_ = v___x_1484_;
goto v_reusejp_1486_;
}
else
{
lean_object* v_reuseFailAlloc_1488_; 
v_reuseFailAlloc_1488_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1488_, 0, v_a_1482_);
v___x_1487_ = v_reuseFailAlloc_1488_;
goto v_reusejp_1486_;
}
v_reusejp_1486_:
{
return v___x_1487_;
}
}
}
}
v___jp_1490_:
{
lean_object* v___x_1492_; lean_object* v_env_1493_; lean_object* v___x_1494_; lean_object* v___x_1496_; 
v___x_1492_ = lean_st_ref_get(v_a_1437_);
v_env_1493_ = lean_ctor_get(v___x_1492_, 0);
lean_inc_ref(v_env_1493_);
lean_dec(v___x_1492_);
v___x_1494_ = ((lean_object*)(l_Lean_Compiler_LCNF_NarrowArrayIndex_narrow_x3f___closed__2));
lean_inc(v___y_1491_);
if (v_isShared_1458_ == 0)
{
lean_ctor_set_tag(v___x_1457_, 1);
lean_ctor_set(v___x_1457_, 1, v___x_1494_);
lean_ctor_set(v___x_1457_, 0, v___y_1491_);
v___x_1496_ = v___x_1457_;
goto v_reusejp_1495_;
}
else
{
lean_object* v_reuseFailAlloc_1527_; 
v_reuseFailAlloc_1527_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1527_, 0, v___y_1491_);
lean_ctor_set(v_reuseFailAlloc_1527_, 1, v___x_1494_);
v___x_1496_ = v_reuseFailAlloc_1527_;
goto v_reusejp_1495_;
}
v_reusejp_1495_:
{
lean_object* v___x_1498_; 
lean_inc(v_fst_1454_);
if (v_isShared_1453_ == 0)
{
lean_ctor_set_tag(v___x_1452_, 1);
lean_ctor_set(v___x_1452_, 1, v___x_1496_);
lean_ctor_set(v___x_1452_, 0, v_fst_1454_);
v___x_1498_ = v___x_1452_;
goto v_reusejp_1497_;
}
else
{
lean_object* v_reuseFailAlloc_1526_; 
v_reuseFailAlloc_1526_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1526_, 0, v_fst_1454_);
lean_ctor_set(v_reuseFailAlloc_1526_, 1, v___x_1496_);
v___x_1498_ = v_reuseFailAlloc_1526_;
goto v_reusejp_1497_;
}
v_reusejp_1497_:
{
uint8_t v___x_1499_; 
v___x_1499_ = l_List_all___at___00Lean_Compiler_LCNF_NarrowArrayIndex_narrow_x3f_spec__0(v_env_1493_, v___x_1498_);
if (v___x_1499_ == 0)
{
lean_object* v___x_1500_; lean_object* v___x_1501_; 
lean_dec(v_snd_1455_);
lean_dec(v_fst_1454_);
lean_del_object(v___x_1448_);
lean_del_object(v___x_1442_);
lean_dec_ref(v_args_1440_);
v___x_1500_ = lean_box(0);
v___x_1501_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1501_, 0, v___x_1500_);
return v___x_1501_;
}
else
{
lean_object* v___x_1502_; uint8_t v___x_1503_; 
v___x_1502_ = lean_array_get_size(v_args_1440_);
v___x_1503_ = lean_nat_dec_lt(v_snd_1455_, v___x_1502_);
if (v___x_1503_ == 0)
{
lean_dec(v_snd_1455_);
lean_dec(v_fst_1454_);
lean_del_object(v___x_1448_);
lean_del_object(v___x_1442_);
lean_dec_ref(v_args_1440_);
goto v___jp_1459_;
}
else
{
lean_object* v___x_1504_; 
v___x_1504_ = lean_array_fget_borrowed(v_args_1440_, v_snd_1455_);
if (lean_obj_tag(v___x_1504_) == 1)
{
lean_object* v_fvarId_1505_; lean_object* v___x_1506_; 
v_fvarId_1505_ = lean_ctor_get(v___x_1504_, 0);
v___x_1506_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_isFromUSize(v_fvarId_1505_, v_a_1434_, v_a_1435_, v_a_1436_, v_a_1437_);
if (lean_obj_tag(v___x_1506_) == 0)
{
lean_object* v_a_1507_; lean_object* v___x_1509_; uint8_t v_isShared_1510_; uint8_t v_isSharedCheck_1517_; 
v_a_1507_ = lean_ctor_get(v___x_1506_, 0);
v_isSharedCheck_1517_ = !lean_is_exclusive(v___x_1506_);
if (v_isSharedCheck_1517_ == 0)
{
v___x_1509_ = v___x_1506_;
v_isShared_1510_ = v_isSharedCheck_1517_;
goto v_resetjp_1508_;
}
else
{
lean_inc(v_a_1507_);
lean_dec(v___x_1506_);
v___x_1509_ = lean_box(0);
v_isShared_1510_ = v_isSharedCheck_1517_;
goto v_resetjp_1508_;
}
v_resetjp_1508_:
{
uint8_t v___x_1511_; 
v___x_1511_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__0___redArg(v_a_1432_, v_fvarId_1505_);
if (v___x_1511_ == 0)
{
uint8_t v___x_1512_; 
v___x_1512_ = lean_unbox(v_a_1507_);
lean_dec(v_a_1507_);
if (v___x_1512_ == 0)
{
lean_object* v___x_1513_; lean_object* v___x_1515_; 
lean_dec(v_snd_1455_);
lean_dec(v_fst_1454_);
lean_del_object(v___x_1448_);
lean_del_object(v___x_1442_);
lean_dec_ref(v_args_1440_);
v___x_1513_ = lean_box(0);
if (v_isShared_1510_ == 0)
{
lean_ctor_set(v___x_1509_, 0, v___x_1513_);
v___x_1515_ = v___x_1509_;
goto v_reusejp_1514_;
}
else
{
lean_object* v_reuseFailAlloc_1516_; 
v_reuseFailAlloc_1516_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1516_, 0, v___x_1513_);
v___x_1515_ = v_reuseFailAlloc_1516_;
goto v_reusejp_1514_;
}
v_reusejp_1514_:
{
return v___x_1515_;
}
}
else
{
lean_del_object(v___x_1509_);
lean_inc(v_fvarId_1505_);
v___y_1463_ = v_fvarId_1505_;
goto v___jp_1462_;
}
}
else
{
lean_del_object(v___x_1509_);
lean_dec(v_a_1507_);
lean_inc(v_fvarId_1505_);
v___y_1463_ = v_fvarId_1505_;
goto v___jp_1462_;
}
}
}
else
{
lean_object* v_a_1518_; lean_object* v___x_1520_; uint8_t v_isShared_1521_; uint8_t v_isSharedCheck_1525_; 
lean_dec(v_snd_1455_);
lean_dec(v_fst_1454_);
lean_del_object(v___x_1448_);
lean_del_object(v___x_1442_);
lean_dec_ref(v_args_1440_);
v_a_1518_ = lean_ctor_get(v___x_1506_, 0);
v_isSharedCheck_1525_ = !lean_is_exclusive(v___x_1506_);
if (v_isSharedCheck_1525_ == 0)
{
v___x_1520_ = v___x_1506_;
v_isShared_1521_ = v_isSharedCheck_1525_;
goto v_resetjp_1519_;
}
else
{
lean_inc(v_a_1518_);
lean_dec(v___x_1506_);
v___x_1520_ = lean_box(0);
v_isShared_1521_ = v_isSharedCheck_1525_;
goto v_resetjp_1519_;
}
v_resetjp_1519_:
{
lean_object* v___x_1523_; 
if (v_isShared_1521_ == 0)
{
v___x_1523_ = v___x_1520_;
goto v_reusejp_1522_;
}
else
{
lean_object* v_reuseFailAlloc_1524_; 
v_reuseFailAlloc_1524_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1524_, 0, v_a_1518_);
v___x_1523_ = v_reuseFailAlloc_1524_;
goto v_reusejp_1522_;
}
v_reusejp_1522_:
{
return v___x_1523_;
}
}
}
}
else
{
lean_dec(v_snd_1455_);
lean_dec(v_fst_1454_);
lean_del_object(v___x_1448_);
lean_del_object(v___x_1442_);
lean_dec_ref(v_args_1440_);
goto v___jp_1459_;
}
}
}
}
}
}
}
}
}
}
else
{
lean_object* v___x_1537_; lean_object* v___x_1538_; 
lean_dec(v___x_1445_);
lean_del_object(v___x_1442_);
lean_dec_ref(v_args_1440_);
v___x_1537_ = lean_box(0);
v___x_1538_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1538_, 0, v___x_1537_);
return v___x_1538_;
}
}
}
else
{
lean_object* v___x_1541_; lean_object* v___x_1542_; 
lean_dec(v_value_1431_);
v___x_1541_ = lean_box(0);
v___x_1542_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1542_, 0, v___x_1541_);
return v___x_1542_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_narrow_x3f___boxed(lean_object* v_value_1543_, lean_object* v_a_1544_, lean_object* v_a_1545_, lean_object* v_a_1546_, lean_object* v_a_1547_, lean_object* v_a_1548_, lean_object* v_a_1549_, lean_object* v_a_1550_){
_start:
{
lean_object* v_res_1551_; 
v_res_1551_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_narrow_x3f(v_value_1543_, v_a_1544_, v_a_1545_, v_a_1546_, v_a_1547_, v_a_1548_, v_a_1549_);
lean_dec(v_a_1549_);
lean_dec_ref(v_a_1548_);
lean_dec(v_a_1547_);
lean_dec_ref(v_a_1546_);
lean_dec(v_a_1545_);
lean_dec_ref(v_a_1544_);
return v_res_1551_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_NarrowArrayIndex_visitCode_spec__0(lean_object* v_i_1554_, lean_object* v_as_1555_, lean_object* v___y_1556_, lean_object* v___y_1557_, lean_object* v___y_1558_, lean_object* v___y_1559_, lean_object* v___y_1560_, lean_object* v___y_1561_){
_start:
{
uint8_t v___x_1563_; 
v___x_1563_ = lean_is_scalar(v_i_1554_);
if (v___x_1563_ == 0)
{
lean_object* v___x_1564_; uint8_t v___x_1565_; 
v___x_1564_ = lean_array_get_size(v_as_1555_);
v___x_1565_ = lean_nat_dec_lt(v_i_1554_, v___x_1564_);
if (v___x_1565_ == 0)
{
lean_object* v___x_1566_; 
lean_dec(v_i_1554_);
v___x_1566_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1566_, 0, v_as_1555_);
return v___x_1566_;
}
else
{
lean_object* v_a_1567_; lean_object* v___y_1569_; 
v_a_1567_ = lean_array_fget_borrowed(v_as_1555_, v_i_1554_);
switch(lean_obj_tag(v_a_1567_))
{
case 0:
{
lean_object* v_code_1591_; 
v_code_1591_ = lean_ctor_get(v_a_1567_, 2);
lean_inc_ref(v_code_1591_);
v___y_1569_ = v_code_1591_;
goto v___jp_1568_;
}
case 1:
{
lean_object* v_code_1592_; 
v_code_1592_ = lean_ctor_get(v_a_1567_, 1);
lean_inc_ref(v_code_1592_);
v___y_1569_ = v_code_1592_;
goto v___jp_1568_;
}
default: 
{
lean_object* v_code_1593_; 
v_code_1593_ = lean_ctor_get(v_a_1567_, 0);
lean_inc_ref(v_code_1593_);
v___y_1569_ = v_code_1593_;
goto v___jp_1568_;
}
}
v___jp_1568_:
{
lean_object* v___x_1570_; 
v___x_1570_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_visitCode(v___y_1569_, v___y_1556_, v___y_1557_, v___y_1558_, v___y_1559_, v___y_1560_, v___y_1561_);
if (lean_obj_tag(v___x_1570_) == 0)
{
lean_object* v_a_1571_; lean_object* v___x_1572_; size_t v___x_1573_; size_t v___x_1574_; uint8_t v___x_1575_; 
v_a_1571_ = lean_ctor_get(v___x_1570_, 0);
lean_inc(v_a_1571_);
lean_dec_ref_known(v___x_1570_, 1);
lean_inc(v_a_1567_);
v___x_1572_ = l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_updateAltCodeImp___redArg(v_a_1567_, v_a_1571_);
v___x_1573_ = lean_ptr_addr(v_a_1567_);
v___x_1574_ = lean_ptr_addr(v___x_1572_);
v___x_1575_ = lean_usize_dec_eq(v___x_1573_, v___x_1574_);
if (v___x_1575_ == 0)
{
lean_object* v___x_1576_; lean_object* v___x_1577_; lean_object* v___x_1578_; 
v___x_1576_ = lean_unsigned_to_nat(1u);
v___x_1577_ = lean_nat_add(v_i_1554_, v___x_1576_);
v___x_1578_ = lean_array_fset(v_as_1555_, v_i_1554_, v___x_1572_);
lean_dec(v_i_1554_);
v_i_1554_ = v___x_1577_;
v_as_1555_ = v___x_1578_;
goto _start;
}
else
{
lean_object* v___x_1580_; lean_object* v___x_1581_; 
lean_dec_ref(v___x_1572_);
v___x_1580_ = lean_unsigned_to_nat(1u);
v___x_1581_ = lean_nat_add(v_i_1554_, v___x_1580_);
lean_dec(v_i_1554_);
v_i_1554_ = v___x_1581_;
goto _start;
}
}
else
{
lean_object* v_a_1583_; lean_object* v___x_1585_; uint8_t v_isShared_1586_; uint8_t v_isSharedCheck_1590_; 
lean_dec_ref(v_as_1555_);
lean_dec(v_i_1554_);
v_a_1583_ = lean_ctor_get(v___x_1570_, 0);
v_isSharedCheck_1590_ = !lean_is_exclusive(v___x_1570_);
if (v_isSharedCheck_1590_ == 0)
{
v___x_1585_ = v___x_1570_;
v_isShared_1586_ = v_isSharedCheck_1590_;
goto v_resetjp_1584_;
}
else
{
lean_inc(v_a_1583_);
lean_dec(v___x_1570_);
v___x_1585_ = lean_box(0);
v_isShared_1586_ = v_isSharedCheck_1590_;
goto v_resetjp_1584_;
}
v_resetjp_1584_:
{
lean_object* v___x_1588_; 
if (v_isShared_1586_ == 0)
{
v___x_1588_ = v___x_1585_;
goto v_reusejp_1587_;
}
else
{
lean_object* v_reuseFailAlloc_1589_; 
v_reuseFailAlloc_1589_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1589_, 0, v_a_1583_);
v___x_1588_ = v_reuseFailAlloc_1589_;
goto v_reusejp_1587_;
}
v_reusejp_1587_:
{
return v___x_1588_;
}
}
}
}
}
}
else
{
size_t v___x_1594_; lean_object* v___x_1595_; 
v___x_1594_ = lean_usize_of_nat(v_i_1554_);
lean_dec(v_i_1554_);
v___x_1595_ = l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_NarrowArrayIndex_visitCode_spec__0___usize(v___x_1594_, v_as_1555_, v___y_1556_, v___y_1557_, v___y_1558_, v___y_1559_, v___y_1560_, v___y_1561_);
return v___x_1595_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_visitCode(lean_object* v_code_1596_, lean_object* v_a_1597_, lean_object* v_a_1598_, lean_object* v_a_1599_, lean_object* v_a_1600_, lean_object* v_a_1601_, lean_object* v_a_1602_){
_start:
{
switch(lean_obj_tag(v_code_1596_))
{
case 0:
{
lean_object* v_decl_1604_; lean_object* v_k_1605_; lean_object* v___x_1606_; 
v_decl_1604_ = lean_ctor_get(v_code_1596_, 0);
v_k_1605_ = lean_ctor_get(v_code_1596_, 1);
lean_inc_ref(v_k_1605_);
v___x_1606_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_visitCode(v_k_1605_, v_a_1597_, v_a_1598_, v_a_1599_, v_a_1600_, v_a_1601_, v_a_1602_);
if (lean_obj_tag(v___x_1606_) == 0)
{
lean_object* v_a_1607_; lean_object* v___x_1608_; lean_object* v___x_1609_; lean_object* v_value_1610_; lean_object* v___x_1611_; 
v_a_1607_ = lean_ctor_get(v___x_1606_, 0);
lean_inc(v_a_1607_);
lean_dec_ref_known(v___x_1606_, 1);
v___x_1608_ = ((lean_object*)(l_Lean_Compiler_LCNF_NarrowArrayIndex_visitCode___closed__0));
v___x_1609_ = lean_st_ref_swap(v_a_1598_, v___x_1608_);
lean_dec(v___x_1609_);
v_value_1610_ = lean_ctor_get(v_decl_1604_, 3);
lean_inc(v_value_1610_);
v___x_1611_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_narrow_x3f(v_value_1610_, v_a_1597_, v_a_1598_, v_a_1599_, v_a_1600_, v_a_1601_, v_a_1602_);
if (lean_obj_tag(v___x_1611_) == 0)
{
lean_object* v_a_1612_; lean_object* v___x_1614_; uint8_t v_isShared_1615_; uint8_t v_isSharedCheck_1679_; 
v_a_1612_ = lean_ctor_get(v___x_1611_, 0);
v_isSharedCheck_1679_ = !lean_is_exclusive(v___x_1611_);
if (v_isSharedCheck_1679_ == 0)
{
v___x_1614_ = v___x_1611_;
v_isShared_1615_ = v_isSharedCheck_1679_;
goto v_resetjp_1613_;
}
else
{
lean_inc(v_a_1612_);
lean_dec(v___x_1611_);
v___x_1614_ = lean_box(0);
v_isShared_1615_ = v_isSharedCheck_1679_;
goto v_resetjp_1613_;
}
v_resetjp_1613_:
{
if (lean_obj_tag(v_a_1612_) == 1)
{
lean_object* v___x_1617_; uint8_t v_isShared_1618_; uint8_t v_isSharedCheck_1643_; 
lean_inc_ref(v_decl_1604_);
lean_del_object(v___x_1614_);
v_isSharedCheck_1643_ = !lean_is_exclusive(v_code_1596_);
if (v_isSharedCheck_1643_ == 0)
{
lean_object* v_unused_1644_; lean_object* v_unused_1645_; 
v_unused_1644_ = lean_ctor_get(v_code_1596_, 1);
lean_dec(v_unused_1644_);
v_unused_1645_ = lean_ctor_get(v_code_1596_, 0);
lean_dec(v_unused_1645_);
v___x_1617_ = v_code_1596_;
v_isShared_1618_ = v_isSharedCheck_1643_;
goto v_resetjp_1616_;
}
else
{
lean_dec(v_code_1596_);
v___x_1617_ = lean_box(0);
v_isShared_1618_ = v_isSharedCheck_1643_;
goto v_resetjp_1616_;
}
v_resetjp_1616_:
{
lean_object* v_val_1619_; uint8_t v___x_1620_; lean_object* v___x_1621_; 
v_val_1619_ = lean_ctor_get(v_a_1612_, 0);
lean_inc(v_val_1619_);
lean_dec_ref_known(v_a_1612_, 1);
v___x_1620_ = 0;
v___x_1621_ = l_Lean_Compiler_LCNF_LetDecl_updateValue___redArg(v___x_1620_, v_decl_1604_, v_val_1619_, v_a_1600_);
if (lean_obj_tag(v___x_1621_) == 0)
{
lean_object* v_a_1622_; lean_object* v___x_1624_; uint8_t v_isShared_1625_; uint8_t v_isSharedCheck_1634_; 
v_a_1622_ = lean_ctor_get(v___x_1621_, 0);
v_isSharedCheck_1634_ = !lean_is_exclusive(v___x_1621_);
if (v_isSharedCheck_1634_ == 0)
{
v___x_1624_ = v___x_1621_;
v_isShared_1625_ = v_isSharedCheck_1634_;
goto v_resetjp_1623_;
}
else
{
lean_inc(v_a_1622_);
lean_dec(v___x_1621_);
v___x_1624_ = lean_box(0);
v_isShared_1625_ = v_isSharedCheck_1634_;
goto v_resetjp_1623_;
}
v_resetjp_1623_:
{
lean_object* v___x_1626_; lean_object* v___x_1628_; 
v___x_1626_ = lean_st_ref_get(v_a_1598_);
if (v_isShared_1618_ == 0)
{
lean_ctor_set(v___x_1617_, 1, v_a_1607_);
lean_ctor_set(v___x_1617_, 0, v_a_1622_);
v___x_1628_ = v___x_1617_;
goto v_reusejp_1627_;
}
else
{
lean_object* v_reuseFailAlloc_1633_; 
v_reuseFailAlloc_1633_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1633_, 0, v_a_1622_);
lean_ctor_set(v_reuseFailAlloc_1633_, 1, v_a_1607_);
v___x_1628_ = v_reuseFailAlloc_1633_;
goto v_reusejp_1627_;
}
v_reusejp_1627_:
{
lean_object* v___x_1629_; lean_object* v___x_1631_; 
v___x_1629_ = l_Lean_Compiler_LCNF_attachCodeDecls___redArg(v___x_1626_, v___x_1628_);
lean_dec(v___x_1626_);
if (v_isShared_1625_ == 0)
{
lean_ctor_set(v___x_1624_, 0, v___x_1629_);
v___x_1631_ = v___x_1624_;
goto v_reusejp_1630_;
}
else
{
lean_object* v_reuseFailAlloc_1632_; 
v_reuseFailAlloc_1632_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1632_, 0, v___x_1629_);
v___x_1631_ = v_reuseFailAlloc_1632_;
goto v_reusejp_1630_;
}
v_reusejp_1630_:
{
return v___x_1631_;
}
}
}
}
else
{
lean_object* v_a_1635_; lean_object* v___x_1637_; uint8_t v_isShared_1638_; uint8_t v_isSharedCheck_1642_; 
lean_del_object(v___x_1617_);
lean_dec(v_a_1607_);
v_a_1635_ = lean_ctor_get(v___x_1621_, 0);
v_isSharedCheck_1642_ = !lean_is_exclusive(v___x_1621_);
if (v_isSharedCheck_1642_ == 0)
{
v___x_1637_ = v___x_1621_;
v_isShared_1638_ = v_isSharedCheck_1642_;
goto v_resetjp_1636_;
}
else
{
lean_inc(v_a_1635_);
lean_dec(v___x_1621_);
v___x_1637_ = lean_box(0);
v_isShared_1638_ = v_isSharedCheck_1642_;
goto v_resetjp_1636_;
}
v_resetjp_1636_:
{
lean_object* v___x_1640_; 
if (v_isShared_1638_ == 0)
{
v___x_1640_ = v___x_1637_;
goto v_reusejp_1639_;
}
else
{
lean_object* v_reuseFailAlloc_1641_; 
v_reuseFailAlloc_1641_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1641_, 0, v_a_1635_);
v___x_1640_ = v_reuseFailAlloc_1641_;
goto v_reusejp_1639_;
}
v_reusejp_1639_:
{
return v___x_1640_;
}
}
}
}
}
else
{
size_t v___x_1646_; size_t v___x_1647_; uint8_t v___x_1648_; 
lean_dec(v_a_1612_);
v___x_1646_ = lean_ptr_addr(v_k_1605_);
v___x_1647_ = lean_ptr_addr(v_a_1607_);
v___x_1648_ = lean_usize_dec_eq(v___x_1646_, v___x_1647_);
if (v___x_1648_ == 0)
{
lean_object* v___x_1650_; uint8_t v_isShared_1651_; uint8_t v_isSharedCheck_1658_; 
lean_inc_ref(v_decl_1604_);
v_isSharedCheck_1658_ = !lean_is_exclusive(v_code_1596_);
if (v_isSharedCheck_1658_ == 0)
{
lean_object* v_unused_1659_; lean_object* v_unused_1660_; 
v_unused_1659_ = lean_ctor_get(v_code_1596_, 1);
lean_dec(v_unused_1659_);
v_unused_1660_ = lean_ctor_get(v_code_1596_, 0);
lean_dec(v_unused_1660_);
v___x_1650_ = v_code_1596_;
v_isShared_1651_ = v_isSharedCheck_1658_;
goto v_resetjp_1649_;
}
else
{
lean_dec(v_code_1596_);
v___x_1650_ = lean_box(0);
v_isShared_1651_ = v_isSharedCheck_1658_;
goto v_resetjp_1649_;
}
v_resetjp_1649_:
{
lean_object* v___x_1653_; 
if (v_isShared_1651_ == 0)
{
lean_ctor_set(v___x_1650_, 1, v_a_1607_);
v___x_1653_ = v___x_1650_;
goto v_reusejp_1652_;
}
else
{
lean_object* v_reuseFailAlloc_1657_; 
v_reuseFailAlloc_1657_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1657_, 0, v_decl_1604_);
lean_ctor_set(v_reuseFailAlloc_1657_, 1, v_a_1607_);
v___x_1653_ = v_reuseFailAlloc_1657_;
goto v_reusejp_1652_;
}
v_reusejp_1652_:
{
lean_object* v___x_1655_; 
if (v_isShared_1615_ == 0)
{
lean_ctor_set(v___x_1614_, 0, v___x_1653_);
v___x_1655_ = v___x_1614_;
goto v_reusejp_1654_;
}
else
{
lean_object* v_reuseFailAlloc_1656_; 
v_reuseFailAlloc_1656_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1656_, 0, v___x_1653_);
v___x_1655_ = v_reuseFailAlloc_1656_;
goto v_reusejp_1654_;
}
v_reusejp_1654_:
{
return v___x_1655_;
}
}
}
}
else
{
size_t v___x_1661_; size_t v___x_1662_; uint8_t v___x_1663_; 
v___x_1661_ = lean_ptr_addr(v_decl_1604_);
v___x_1662_ = lean_ptr_addr(v_decl_1604_);
v___x_1663_ = lean_usize_dec_eq(v___x_1661_, v___x_1662_);
if (v___x_1663_ == 0)
{
lean_object* v___x_1665_; uint8_t v_isShared_1666_; uint8_t v_isSharedCheck_1673_; 
lean_inc_ref(v_decl_1604_);
v_isSharedCheck_1673_ = !lean_is_exclusive(v_code_1596_);
if (v_isSharedCheck_1673_ == 0)
{
lean_object* v_unused_1674_; lean_object* v_unused_1675_; 
v_unused_1674_ = lean_ctor_get(v_code_1596_, 1);
lean_dec(v_unused_1674_);
v_unused_1675_ = lean_ctor_get(v_code_1596_, 0);
lean_dec(v_unused_1675_);
v___x_1665_ = v_code_1596_;
v_isShared_1666_ = v_isSharedCheck_1673_;
goto v_resetjp_1664_;
}
else
{
lean_dec(v_code_1596_);
v___x_1665_ = lean_box(0);
v_isShared_1666_ = v_isSharedCheck_1673_;
goto v_resetjp_1664_;
}
v_resetjp_1664_:
{
lean_object* v___x_1668_; 
if (v_isShared_1666_ == 0)
{
lean_ctor_set(v___x_1665_, 1, v_a_1607_);
v___x_1668_ = v___x_1665_;
goto v_reusejp_1667_;
}
else
{
lean_object* v_reuseFailAlloc_1672_; 
v_reuseFailAlloc_1672_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1672_, 0, v_decl_1604_);
lean_ctor_set(v_reuseFailAlloc_1672_, 1, v_a_1607_);
v___x_1668_ = v_reuseFailAlloc_1672_;
goto v_reusejp_1667_;
}
v_reusejp_1667_:
{
lean_object* v___x_1670_; 
if (v_isShared_1615_ == 0)
{
lean_ctor_set(v___x_1614_, 0, v___x_1668_);
v___x_1670_ = v___x_1614_;
goto v_reusejp_1669_;
}
else
{
lean_object* v_reuseFailAlloc_1671_; 
v_reuseFailAlloc_1671_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1671_, 0, v___x_1668_);
v___x_1670_ = v_reuseFailAlloc_1671_;
goto v_reusejp_1669_;
}
v_reusejp_1669_:
{
return v___x_1670_;
}
}
}
}
else
{
lean_object* v___x_1677_; 
lean_dec(v_a_1607_);
if (v_isShared_1615_ == 0)
{
lean_ctor_set(v___x_1614_, 0, v_code_1596_);
v___x_1677_ = v___x_1614_;
goto v_reusejp_1676_;
}
else
{
lean_object* v_reuseFailAlloc_1678_; 
v_reuseFailAlloc_1678_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1678_, 0, v_code_1596_);
v___x_1677_ = v_reuseFailAlloc_1678_;
goto v_reusejp_1676_;
}
v_reusejp_1676_:
{
return v___x_1677_;
}
}
}
}
}
}
else
{
lean_object* v_a_1680_; lean_object* v___x_1682_; uint8_t v_isShared_1683_; uint8_t v_isSharedCheck_1687_; 
lean_dec(v_a_1607_);
lean_dec_ref_known(v_code_1596_, 2);
v_a_1680_ = lean_ctor_get(v___x_1611_, 0);
v_isSharedCheck_1687_ = !lean_is_exclusive(v___x_1611_);
if (v_isSharedCheck_1687_ == 0)
{
v___x_1682_ = v___x_1611_;
v_isShared_1683_ = v_isSharedCheck_1687_;
goto v_resetjp_1681_;
}
else
{
lean_inc(v_a_1680_);
lean_dec(v___x_1611_);
v___x_1682_ = lean_box(0);
v_isShared_1683_ = v_isSharedCheck_1687_;
goto v_resetjp_1681_;
}
v_resetjp_1681_:
{
lean_object* v___x_1685_; 
if (v_isShared_1683_ == 0)
{
v___x_1685_ = v___x_1682_;
goto v_reusejp_1684_;
}
else
{
lean_object* v_reuseFailAlloc_1686_; 
v_reuseFailAlloc_1686_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1686_, 0, v_a_1680_);
v___x_1685_ = v_reuseFailAlloc_1686_;
goto v_reusejp_1684_;
}
v_reusejp_1684_:
{
return v___x_1685_;
}
}
}
}
else
{
lean_dec_ref_known(v_code_1596_, 2);
return v___x_1606_;
}
}
case 1:
{
lean_object* v_decl_1688_; lean_object* v_k_1689_; lean_object* v_params_1690_; lean_object* v_type_1691_; lean_object* v_value_1692_; uint8_t v___x_1693_; lean_object* v___x_1694_; 
v_decl_1688_ = lean_ctor_get(v_code_1596_, 0);
v_k_1689_ = lean_ctor_get(v_code_1596_, 1);
v_params_1690_ = lean_ctor_get(v_decl_1688_, 2);
v_type_1691_ = lean_ctor_get(v_decl_1688_, 3);
v_value_1692_ = lean_ctor_get(v_decl_1688_, 4);
v___x_1693_ = 0;
lean_inc_ref(v_value_1692_);
v___x_1694_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_visitCode(v_value_1692_, v_a_1597_, v_a_1598_, v_a_1599_, v_a_1600_, v_a_1601_, v_a_1602_);
if (lean_obj_tag(v___x_1694_) == 0)
{
lean_object* v_a_1695_; lean_object* v___x_1696_; 
v_a_1695_ = lean_ctor_get(v___x_1694_, 0);
lean_inc(v_a_1695_);
lean_dec_ref_known(v___x_1694_, 1);
lean_inc_ref(v_params_1690_);
lean_inc_ref(v_type_1691_);
lean_inc_ref(v_decl_1688_);
v___x_1696_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateFunDeclImp___redArg(v___x_1693_, v_decl_1688_, v_type_1691_, v_params_1690_, v_a_1695_, v_a_1600_);
if (lean_obj_tag(v___x_1696_) == 0)
{
lean_object* v_a_1697_; lean_object* v___x_1698_; 
v_a_1697_ = lean_ctor_get(v___x_1696_, 0);
lean_inc(v_a_1697_);
lean_dec_ref_known(v___x_1696_, 1);
lean_inc_ref(v_k_1689_);
v___x_1698_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_visitCode(v_k_1689_, v_a_1597_, v_a_1598_, v_a_1599_, v_a_1600_, v_a_1601_, v_a_1602_);
if (lean_obj_tag(v___x_1698_) == 0)
{
lean_object* v_a_1699_; lean_object* v___x_1701_; uint8_t v_isShared_1702_; uint8_t v_isSharedCheck_1736_; 
v_a_1699_ = lean_ctor_get(v___x_1698_, 0);
v_isSharedCheck_1736_ = !lean_is_exclusive(v___x_1698_);
if (v_isSharedCheck_1736_ == 0)
{
v___x_1701_ = v___x_1698_;
v_isShared_1702_ = v_isSharedCheck_1736_;
goto v_resetjp_1700_;
}
else
{
lean_inc(v_a_1699_);
lean_dec(v___x_1698_);
v___x_1701_ = lean_box(0);
v_isShared_1702_ = v_isSharedCheck_1736_;
goto v_resetjp_1700_;
}
v_resetjp_1700_:
{
size_t v___x_1703_; size_t v___x_1704_; uint8_t v___x_1705_; 
v___x_1703_ = lean_ptr_addr(v_k_1689_);
v___x_1704_ = lean_ptr_addr(v_a_1699_);
v___x_1705_ = lean_usize_dec_eq(v___x_1703_, v___x_1704_);
if (v___x_1705_ == 0)
{
lean_object* v___x_1707_; uint8_t v_isShared_1708_; uint8_t v_isSharedCheck_1715_; 
v_isSharedCheck_1715_ = !lean_is_exclusive(v_code_1596_);
if (v_isSharedCheck_1715_ == 0)
{
lean_object* v_unused_1716_; lean_object* v_unused_1717_; 
v_unused_1716_ = lean_ctor_get(v_code_1596_, 1);
lean_dec(v_unused_1716_);
v_unused_1717_ = lean_ctor_get(v_code_1596_, 0);
lean_dec(v_unused_1717_);
v___x_1707_ = v_code_1596_;
v_isShared_1708_ = v_isSharedCheck_1715_;
goto v_resetjp_1706_;
}
else
{
lean_dec(v_code_1596_);
v___x_1707_ = lean_box(0);
v_isShared_1708_ = v_isSharedCheck_1715_;
goto v_resetjp_1706_;
}
v_resetjp_1706_:
{
lean_object* v___x_1710_; 
if (v_isShared_1708_ == 0)
{
lean_ctor_set(v___x_1707_, 1, v_a_1699_);
lean_ctor_set(v___x_1707_, 0, v_a_1697_);
v___x_1710_ = v___x_1707_;
goto v_reusejp_1709_;
}
else
{
lean_object* v_reuseFailAlloc_1714_; 
v_reuseFailAlloc_1714_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1714_, 0, v_a_1697_);
lean_ctor_set(v_reuseFailAlloc_1714_, 1, v_a_1699_);
v___x_1710_ = v_reuseFailAlloc_1714_;
goto v_reusejp_1709_;
}
v_reusejp_1709_:
{
lean_object* v___x_1712_; 
if (v_isShared_1702_ == 0)
{
lean_ctor_set(v___x_1701_, 0, v___x_1710_);
v___x_1712_ = v___x_1701_;
goto v_reusejp_1711_;
}
else
{
lean_object* v_reuseFailAlloc_1713_; 
v_reuseFailAlloc_1713_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1713_, 0, v___x_1710_);
v___x_1712_ = v_reuseFailAlloc_1713_;
goto v_reusejp_1711_;
}
v_reusejp_1711_:
{
return v___x_1712_;
}
}
}
}
else
{
size_t v___x_1718_; size_t v___x_1719_; uint8_t v___x_1720_; 
v___x_1718_ = lean_ptr_addr(v_decl_1688_);
v___x_1719_ = lean_ptr_addr(v_a_1697_);
v___x_1720_ = lean_usize_dec_eq(v___x_1718_, v___x_1719_);
if (v___x_1720_ == 0)
{
lean_object* v___x_1722_; uint8_t v_isShared_1723_; uint8_t v_isSharedCheck_1730_; 
v_isSharedCheck_1730_ = !lean_is_exclusive(v_code_1596_);
if (v_isSharedCheck_1730_ == 0)
{
lean_object* v_unused_1731_; lean_object* v_unused_1732_; 
v_unused_1731_ = lean_ctor_get(v_code_1596_, 1);
lean_dec(v_unused_1731_);
v_unused_1732_ = lean_ctor_get(v_code_1596_, 0);
lean_dec(v_unused_1732_);
v___x_1722_ = v_code_1596_;
v_isShared_1723_ = v_isSharedCheck_1730_;
goto v_resetjp_1721_;
}
else
{
lean_dec(v_code_1596_);
v___x_1722_ = lean_box(0);
v_isShared_1723_ = v_isSharedCheck_1730_;
goto v_resetjp_1721_;
}
v_resetjp_1721_:
{
lean_object* v___x_1725_; 
if (v_isShared_1723_ == 0)
{
lean_ctor_set(v___x_1722_, 1, v_a_1699_);
lean_ctor_set(v___x_1722_, 0, v_a_1697_);
v___x_1725_ = v___x_1722_;
goto v_reusejp_1724_;
}
else
{
lean_object* v_reuseFailAlloc_1729_; 
v_reuseFailAlloc_1729_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1729_, 0, v_a_1697_);
lean_ctor_set(v_reuseFailAlloc_1729_, 1, v_a_1699_);
v___x_1725_ = v_reuseFailAlloc_1729_;
goto v_reusejp_1724_;
}
v_reusejp_1724_:
{
lean_object* v___x_1727_; 
if (v_isShared_1702_ == 0)
{
lean_ctor_set(v___x_1701_, 0, v___x_1725_);
v___x_1727_ = v___x_1701_;
goto v_reusejp_1726_;
}
else
{
lean_object* v_reuseFailAlloc_1728_; 
v_reuseFailAlloc_1728_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1728_, 0, v___x_1725_);
v___x_1727_ = v_reuseFailAlloc_1728_;
goto v_reusejp_1726_;
}
v_reusejp_1726_:
{
return v___x_1727_;
}
}
}
}
else
{
lean_object* v___x_1734_; 
lean_dec(v_a_1699_);
lean_dec(v_a_1697_);
if (v_isShared_1702_ == 0)
{
lean_ctor_set(v___x_1701_, 0, v_code_1596_);
v___x_1734_ = v___x_1701_;
goto v_reusejp_1733_;
}
else
{
lean_object* v_reuseFailAlloc_1735_; 
v_reuseFailAlloc_1735_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1735_, 0, v_code_1596_);
v___x_1734_ = v_reuseFailAlloc_1735_;
goto v_reusejp_1733_;
}
v_reusejp_1733_:
{
return v___x_1734_;
}
}
}
}
}
else
{
lean_dec(v_a_1697_);
lean_dec_ref_known(v_code_1596_, 2);
return v___x_1698_;
}
}
else
{
lean_object* v_a_1737_; lean_object* v___x_1739_; uint8_t v_isShared_1740_; uint8_t v_isSharedCheck_1744_; 
lean_dec_ref_known(v_code_1596_, 2);
v_a_1737_ = lean_ctor_get(v___x_1696_, 0);
v_isSharedCheck_1744_ = !lean_is_exclusive(v___x_1696_);
if (v_isSharedCheck_1744_ == 0)
{
v___x_1739_ = v___x_1696_;
v_isShared_1740_ = v_isSharedCheck_1744_;
goto v_resetjp_1738_;
}
else
{
lean_inc(v_a_1737_);
lean_dec(v___x_1696_);
v___x_1739_ = lean_box(0);
v_isShared_1740_ = v_isSharedCheck_1744_;
goto v_resetjp_1738_;
}
v_resetjp_1738_:
{
lean_object* v___x_1742_; 
if (v_isShared_1740_ == 0)
{
v___x_1742_ = v___x_1739_;
goto v_reusejp_1741_;
}
else
{
lean_object* v_reuseFailAlloc_1743_; 
v_reuseFailAlloc_1743_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1743_, 0, v_a_1737_);
v___x_1742_ = v_reuseFailAlloc_1743_;
goto v_reusejp_1741_;
}
v_reusejp_1741_:
{
return v___x_1742_;
}
}
}
}
else
{
lean_dec_ref_known(v_code_1596_, 2);
return v___x_1694_;
}
}
case 2:
{
lean_object* v_decl_1745_; lean_object* v_k_1746_; lean_object* v_params_1747_; lean_object* v_type_1748_; lean_object* v_value_1749_; uint8_t v___x_1750_; lean_object* v___x_1751_; 
v_decl_1745_ = lean_ctor_get(v_code_1596_, 0);
v_k_1746_ = lean_ctor_get(v_code_1596_, 1);
v_params_1747_ = lean_ctor_get(v_decl_1745_, 2);
v_type_1748_ = lean_ctor_get(v_decl_1745_, 3);
v_value_1749_ = lean_ctor_get(v_decl_1745_, 4);
v___x_1750_ = 0;
lean_inc_ref(v_value_1749_);
v___x_1751_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_visitCode(v_value_1749_, v_a_1597_, v_a_1598_, v_a_1599_, v_a_1600_, v_a_1601_, v_a_1602_);
if (lean_obj_tag(v___x_1751_) == 0)
{
lean_object* v_a_1752_; lean_object* v___x_1753_; 
v_a_1752_ = lean_ctor_get(v___x_1751_, 0);
lean_inc(v_a_1752_);
lean_dec_ref_known(v___x_1751_, 1);
lean_inc_ref(v_params_1747_);
lean_inc_ref(v_type_1748_);
lean_inc_ref(v_decl_1745_);
v___x_1753_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateFunDeclImp___redArg(v___x_1750_, v_decl_1745_, v_type_1748_, v_params_1747_, v_a_1752_, v_a_1600_);
if (lean_obj_tag(v___x_1753_) == 0)
{
lean_object* v_a_1754_; lean_object* v___x_1755_; 
v_a_1754_ = lean_ctor_get(v___x_1753_, 0);
lean_inc(v_a_1754_);
lean_dec_ref_known(v___x_1753_, 1);
lean_inc_ref(v_k_1746_);
v___x_1755_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_visitCode(v_k_1746_, v_a_1597_, v_a_1598_, v_a_1599_, v_a_1600_, v_a_1601_, v_a_1602_);
if (lean_obj_tag(v___x_1755_) == 0)
{
lean_object* v_a_1756_; lean_object* v___x_1758_; uint8_t v_isShared_1759_; uint8_t v_isSharedCheck_1793_; 
v_a_1756_ = lean_ctor_get(v___x_1755_, 0);
v_isSharedCheck_1793_ = !lean_is_exclusive(v___x_1755_);
if (v_isSharedCheck_1793_ == 0)
{
v___x_1758_ = v___x_1755_;
v_isShared_1759_ = v_isSharedCheck_1793_;
goto v_resetjp_1757_;
}
else
{
lean_inc(v_a_1756_);
lean_dec(v___x_1755_);
v___x_1758_ = lean_box(0);
v_isShared_1759_ = v_isSharedCheck_1793_;
goto v_resetjp_1757_;
}
v_resetjp_1757_:
{
size_t v___x_1760_; size_t v___x_1761_; uint8_t v___x_1762_; 
v___x_1760_ = lean_ptr_addr(v_k_1746_);
v___x_1761_ = lean_ptr_addr(v_a_1756_);
v___x_1762_ = lean_usize_dec_eq(v___x_1760_, v___x_1761_);
if (v___x_1762_ == 0)
{
lean_object* v___x_1764_; uint8_t v_isShared_1765_; uint8_t v_isSharedCheck_1772_; 
v_isSharedCheck_1772_ = !lean_is_exclusive(v_code_1596_);
if (v_isSharedCheck_1772_ == 0)
{
lean_object* v_unused_1773_; lean_object* v_unused_1774_; 
v_unused_1773_ = lean_ctor_get(v_code_1596_, 1);
lean_dec(v_unused_1773_);
v_unused_1774_ = lean_ctor_get(v_code_1596_, 0);
lean_dec(v_unused_1774_);
v___x_1764_ = v_code_1596_;
v_isShared_1765_ = v_isSharedCheck_1772_;
goto v_resetjp_1763_;
}
else
{
lean_dec(v_code_1596_);
v___x_1764_ = lean_box(0);
v_isShared_1765_ = v_isSharedCheck_1772_;
goto v_resetjp_1763_;
}
v_resetjp_1763_:
{
lean_object* v___x_1767_; 
if (v_isShared_1765_ == 0)
{
lean_ctor_set(v___x_1764_, 1, v_a_1756_);
lean_ctor_set(v___x_1764_, 0, v_a_1754_);
v___x_1767_ = v___x_1764_;
goto v_reusejp_1766_;
}
else
{
lean_object* v_reuseFailAlloc_1771_; 
v_reuseFailAlloc_1771_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1771_, 0, v_a_1754_);
lean_ctor_set(v_reuseFailAlloc_1771_, 1, v_a_1756_);
v___x_1767_ = v_reuseFailAlloc_1771_;
goto v_reusejp_1766_;
}
v_reusejp_1766_:
{
lean_object* v___x_1769_; 
if (v_isShared_1759_ == 0)
{
lean_ctor_set(v___x_1758_, 0, v___x_1767_);
v___x_1769_ = v___x_1758_;
goto v_reusejp_1768_;
}
else
{
lean_object* v_reuseFailAlloc_1770_; 
v_reuseFailAlloc_1770_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1770_, 0, v___x_1767_);
v___x_1769_ = v_reuseFailAlloc_1770_;
goto v_reusejp_1768_;
}
v_reusejp_1768_:
{
return v___x_1769_;
}
}
}
}
else
{
size_t v___x_1775_; size_t v___x_1776_; uint8_t v___x_1777_; 
v___x_1775_ = lean_ptr_addr(v_decl_1745_);
v___x_1776_ = lean_ptr_addr(v_a_1754_);
v___x_1777_ = lean_usize_dec_eq(v___x_1775_, v___x_1776_);
if (v___x_1777_ == 0)
{
lean_object* v___x_1779_; uint8_t v_isShared_1780_; uint8_t v_isSharedCheck_1787_; 
v_isSharedCheck_1787_ = !lean_is_exclusive(v_code_1596_);
if (v_isSharedCheck_1787_ == 0)
{
lean_object* v_unused_1788_; lean_object* v_unused_1789_; 
v_unused_1788_ = lean_ctor_get(v_code_1596_, 1);
lean_dec(v_unused_1788_);
v_unused_1789_ = lean_ctor_get(v_code_1596_, 0);
lean_dec(v_unused_1789_);
v___x_1779_ = v_code_1596_;
v_isShared_1780_ = v_isSharedCheck_1787_;
goto v_resetjp_1778_;
}
else
{
lean_dec(v_code_1596_);
v___x_1779_ = lean_box(0);
v_isShared_1780_ = v_isSharedCheck_1787_;
goto v_resetjp_1778_;
}
v_resetjp_1778_:
{
lean_object* v___x_1782_; 
if (v_isShared_1780_ == 0)
{
lean_ctor_set(v___x_1779_, 1, v_a_1756_);
lean_ctor_set(v___x_1779_, 0, v_a_1754_);
v___x_1782_ = v___x_1779_;
goto v_reusejp_1781_;
}
else
{
lean_object* v_reuseFailAlloc_1786_; 
v_reuseFailAlloc_1786_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1786_, 0, v_a_1754_);
lean_ctor_set(v_reuseFailAlloc_1786_, 1, v_a_1756_);
v___x_1782_ = v_reuseFailAlloc_1786_;
goto v_reusejp_1781_;
}
v_reusejp_1781_:
{
lean_object* v___x_1784_; 
if (v_isShared_1759_ == 0)
{
lean_ctor_set(v___x_1758_, 0, v___x_1782_);
v___x_1784_ = v___x_1758_;
goto v_reusejp_1783_;
}
else
{
lean_object* v_reuseFailAlloc_1785_; 
v_reuseFailAlloc_1785_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1785_, 0, v___x_1782_);
v___x_1784_ = v_reuseFailAlloc_1785_;
goto v_reusejp_1783_;
}
v_reusejp_1783_:
{
return v___x_1784_;
}
}
}
}
else
{
lean_object* v___x_1791_; 
lean_dec(v_a_1756_);
lean_dec(v_a_1754_);
if (v_isShared_1759_ == 0)
{
lean_ctor_set(v___x_1758_, 0, v_code_1596_);
v___x_1791_ = v___x_1758_;
goto v_reusejp_1790_;
}
else
{
lean_object* v_reuseFailAlloc_1792_; 
v_reuseFailAlloc_1792_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1792_, 0, v_code_1596_);
v___x_1791_ = v_reuseFailAlloc_1792_;
goto v_reusejp_1790_;
}
v_reusejp_1790_:
{
return v___x_1791_;
}
}
}
}
}
else
{
lean_dec(v_a_1754_);
lean_dec_ref_known(v_code_1596_, 2);
return v___x_1755_;
}
}
else
{
lean_object* v_a_1794_; lean_object* v___x_1796_; uint8_t v_isShared_1797_; uint8_t v_isSharedCheck_1801_; 
lean_dec_ref_known(v_code_1596_, 2);
v_a_1794_ = lean_ctor_get(v___x_1753_, 0);
v_isSharedCheck_1801_ = !lean_is_exclusive(v___x_1753_);
if (v_isSharedCheck_1801_ == 0)
{
v___x_1796_ = v___x_1753_;
v_isShared_1797_ = v_isSharedCheck_1801_;
goto v_resetjp_1795_;
}
else
{
lean_inc(v_a_1794_);
lean_dec(v___x_1753_);
v___x_1796_ = lean_box(0);
v_isShared_1797_ = v_isSharedCheck_1801_;
goto v_resetjp_1795_;
}
v_resetjp_1795_:
{
lean_object* v___x_1799_; 
if (v_isShared_1797_ == 0)
{
v___x_1799_ = v___x_1796_;
goto v_reusejp_1798_;
}
else
{
lean_object* v_reuseFailAlloc_1800_; 
v_reuseFailAlloc_1800_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1800_, 0, v_a_1794_);
v___x_1799_ = v_reuseFailAlloc_1800_;
goto v_reusejp_1798_;
}
v_reusejp_1798_:
{
return v___x_1799_;
}
}
}
}
else
{
lean_dec_ref_known(v_code_1596_, 2);
return v___x_1751_;
}
}
case 4:
{
lean_object* v_cases_1802_; lean_object* v_typeName_1803_; lean_object* v_resultType_1804_; lean_object* v_discr_1805_; lean_object* v_alts_1806_; lean_object* v___x_1808_; uint8_t v_isShared_1809_; uint8_t v_isSharedCheck_1845_; 
v_cases_1802_ = lean_ctor_get(v_code_1596_, 0);
lean_inc_ref(v_cases_1802_);
v_typeName_1803_ = lean_ctor_get(v_cases_1802_, 0);
v_resultType_1804_ = lean_ctor_get(v_cases_1802_, 1);
v_discr_1805_ = lean_ctor_get(v_cases_1802_, 2);
v_alts_1806_ = lean_ctor_get(v_cases_1802_, 3);
v_isSharedCheck_1845_ = !lean_is_exclusive(v_cases_1802_);
if (v_isSharedCheck_1845_ == 0)
{
v___x_1808_ = v_cases_1802_;
v_isShared_1809_ = v_isSharedCheck_1845_;
goto v_resetjp_1807_;
}
else
{
lean_inc(v_alts_1806_);
lean_inc(v_discr_1805_);
lean_inc(v_resultType_1804_);
lean_inc(v_typeName_1803_);
lean_dec(v_cases_1802_);
v___x_1808_ = lean_box(0);
v_isShared_1809_ = v_isSharedCheck_1845_;
goto v_resetjp_1807_;
}
v_resetjp_1807_:
{
lean_object* v___x_1810_; lean_object* v___x_1811_; 
v___x_1810_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_alts_1806_);
v___x_1811_ = l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_NarrowArrayIndex_visitCode_spec__0(v___x_1810_, v_alts_1806_, v_a_1597_, v_a_1598_, v_a_1599_, v_a_1600_, v_a_1601_, v_a_1602_);
if (lean_obj_tag(v___x_1811_) == 0)
{
lean_object* v_a_1812_; lean_object* v___x_1814_; uint8_t v_isShared_1815_; uint8_t v_isSharedCheck_1836_; 
v_a_1812_ = lean_ctor_get(v___x_1811_, 0);
v_isSharedCheck_1836_ = !lean_is_exclusive(v___x_1811_);
if (v_isSharedCheck_1836_ == 0)
{
v___x_1814_ = v___x_1811_;
v_isShared_1815_ = v_isSharedCheck_1836_;
goto v_resetjp_1813_;
}
else
{
lean_inc(v_a_1812_);
lean_dec(v___x_1811_);
v___x_1814_ = lean_box(0);
v_isShared_1815_ = v_isSharedCheck_1836_;
goto v_resetjp_1813_;
}
v_resetjp_1813_:
{
size_t v___x_1816_; size_t v___x_1817_; uint8_t v___x_1818_; 
v___x_1816_ = lean_ptr_addr(v_alts_1806_);
lean_dec_ref(v_alts_1806_);
v___x_1817_ = lean_ptr_addr(v_a_1812_);
v___x_1818_ = lean_usize_dec_eq(v___x_1816_, v___x_1817_);
if (v___x_1818_ == 0)
{
lean_object* v___x_1820_; uint8_t v_isShared_1821_; uint8_t v_isSharedCheck_1831_; 
v_isSharedCheck_1831_ = !lean_is_exclusive(v_code_1596_);
if (v_isSharedCheck_1831_ == 0)
{
lean_object* v_unused_1832_; 
v_unused_1832_ = lean_ctor_get(v_code_1596_, 0);
lean_dec(v_unused_1832_);
v___x_1820_ = v_code_1596_;
v_isShared_1821_ = v_isSharedCheck_1831_;
goto v_resetjp_1819_;
}
else
{
lean_dec(v_code_1596_);
v___x_1820_ = lean_box(0);
v_isShared_1821_ = v_isSharedCheck_1831_;
goto v_resetjp_1819_;
}
v_resetjp_1819_:
{
lean_object* v___x_1823_; 
if (v_isShared_1809_ == 0)
{
lean_ctor_set(v___x_1808_, 3, v_a_1812_);
v___x_1823_ = v___x_1808_;
goto v_reusejp_1822_;
}
else
{
lean_object* v_reuseFailAlloc_1830_; 
v_reuseFailAlloc_1830_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1830_, 0, v_typeName_1803_);
lean_ctor_set(v_reuseFailAlloc_1830_, 1, v_resultType_1804_);
lean_ctor_set(v_reuseFailAlloc_1830_, 2, v_discr_1805_);
lean_ctor_set(v_reuseFailAlloc_1830_, 3, v_a_1812_);
v___x_1823_ = v_reuseFailAlloc_1830_;
goto v_reusejp_1822_;
}
v_reusejp_1822_:
{
lean_object* v___x_1825_; 
if (v_isShared_1821_ == 0)
{
lean_ctor_set(v___x_1820_, 0, v___x_1823_);
v___x_1825_ = v___x_1820_;
goto v_reusejp_1824_;
}
else
{
lean_object* v_reuseFailAlloc_1829_; 
v_reuseFailAlloc_1829_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1829_, 0, v___x_1823_);
v___x_1825_ = v_reuseFailAlloc_1829_;
goto v_reusejp_1824_;
}
v_reusejp_1824_:
{
lean_object* v___x_1827_; 
if (v_isShared_1815_ == 0)
{
lean_ctor_set(v___x_1814_, 0, v___x_1825_);
v___x_1827_ = v___x_1814_;
goto v_reusejp_1826_;
}
else
{
lean_object* v_reuseFailAlloc_1828_; 
v_reuseFailAlloc_1828_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1828_, 0, v___x_1825_);
v___x_1827_ = v_reuseFailAlloc_1828_;
goto v_reusejp_1826_;
}
v_reusejp_1826_:
{
return v___x_1827_;
}
}
}
}
}
else
{
lean_object* v___x_1834_; 
lean_dec(v_a_1812_);
lean_del_object(v___x_1808_);
lean_dec(v_discr_1805_);
lean_dec_ref(v_resultType_1804_);
lean_dec(v_typeName_1803_);
if (v_isShared_1815_ == 0)
{
lean_ctor_set(v___x_1814_, 0, v_code_1596_);
v___x_1834_ = v___x_1814_;
goto v_reusejp_1833_;
}
else
{
lean_object* v_reuseFailAlloc_1835_; 
v_reuseFailAlloc_1835_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1835_, 0, v_code_1596_);
v___x_1834_ = v_reuseFailAlloc_1835_;
goto v_reusejp_1833_;
}
v_reusejp_1833_:
{
return v___x_1834_;
}
}
}
}
else
{
lean_object* v_a_1837_; lean_object* v___x_1839_; uint8_t v_isShared_1840_; uint8_t v_isSharedCheck_1844_; 
lean_del_object(v___x_1808_);
lean_dec_ref(v_alts_1806_);
lean_dec(v_discr_1805_);
lean_dec_ref(v_resultType_1804_);
lean_dec(v_typeName_1803_);
lean_dec_ref_known(v_code_1596_, 1);
v_a_1837_ = lean_ctor_get(v___x_1811_, 0);
v_isSharedCheck_1844_ = !lean_is_exclusive(v___x_1811_);
if (v_isSharedCheck_1844_ == 0)
{
v___x_1839_ = v___x_1811_;
v_isShared_1840_ = v_isSharedCheck_1844_;
goto v_resetjp_1838_;
}
else
{
lean_inc(v_a_1837_);
lean_dec(v___x_1811_);
v___x_1839_ = lean_box(0);
v_isShared_1840_ = v_isSharedCheck_1844_;
goto v_resetjp_1838_;
}
v_resetjp_1838_:
{
lean_object* v___x_1842_; 
if (v_isShared_1840_ == 0)
{
v___x_1842_ = v___x_1839_;
goto v_reusejp_1841_;
}
else
{
lean_object* v_reuseFailAlloc_1843_; 
v_reuseFailAlloc_1843_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1843_, 0, v_a_1837_);
v___x_1842_ = v_reuseFailAlloc_1843_;
goto v_reusejp_1841_;
}
v_reusejp_1841_:
{
return v___x_1842_;
}
}
}
}
}
default: 
{
lean_object* v___x_1846_; 
v___x_1846_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1846_, 0, v_code_1596_);
return v___x_1846_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_NarrowArrayIndex_visitCode_spec__0___usize(size_t v_i_1847_, lean_object* v_as_1848_, lean_object* v___y_1849_, lean_object* v___y_1850_, lean_object* v___y_1851_, lean_object* v___y_1852_, lean_object* v___y_1853_, lean_object* v___y_1854_){
_start:
{
size_t v___x_1856_; uint8_t v___x_1857_; 
v___x_1856_ = lean_array_size(v_as_1848_);
v___x_1857_ = lean_usize_dec_lt(v_i_1847_, v___x_1856_);
if (v___x_1857_ == 0)
{
lean_object* v___x_1858_; 
v___x_1858_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1858_, 0, v_as_1848_);
return v___x_1858_;
}
else
{
lean_object* v_a_1859_; lean_object* v___y_1861_; 
v_a_1859_ = lean_array_uget_borrowed(v_as_1848_, v_i_1847_);
switch(lean_obj_tag(v_a_1859_))
{
case 0:
{
lean_object* v_code_1883_; 
v_code_1883_ = lean_ctor_get(v_a_1859_, 2);
lean_inc_ref(v_code_1883_);
v___y_1861_ = v_code_1883_;
goto v___jp_1860_;
}
case 1:
{
lean_object* v_code_1884_; 
v_code_1884_ = lean_ctor_get(v_a_1859_, 1);
lean_inc_ref(v_code_1884_);
v___y_1861_ = v_code_1884_;
goto v___jp_1860_;
}
default: 
{
lean_object* v_code_1885_; 
v_code_1885_ = lean_ctor_get(v_a_1859_, 0);
lean_inc_ref(v_code_1885_);
v___y_1861_ = v_code_1885_;
goto v___jp_1860_;
}
}
v___jp_1860_:
{
lean_object* v___x_1862_; 
v___x_1862_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_visitCode(v___y_1861_, v___y_1849_, v___y_1850_, v___y_1851_, v___y_1852_, v___y_1853_, v___y_1854_);
if (lean_obj_tag(v___x_1862_) == 0)
{
lean_object* v_a_1863_; lean_object* v___x_1864_; size_t v___x_1865_; size_t v___x_1866_; uint8_t v___x_1867_; 
v_a_1863_ = lean_ctor_get(v___x_1862_, 0);
lean_inc(v_a_1863_);
lean_dec_ref_known(v___x_1862_, 1);
lean_inc(v_a_1859_);
v___x_1864_ = l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_updateAltCodeImp___redArg(v_a_1859_, v_a_1863_);
v___x_1865_ = lean_ptr_addr(v_a_1859_);
v___x_1866_ = lean_ptr_addr(v___x_1864_);
v___x_1867_ = lean_usize_dec_eq(v___x_1865_, v___x_1866_);
if (v___x_1867_ == 0)
{
lean_object* v___x_1868_; size_t v___x_1869_; size_t v___x_1870_; 
v___x_1868_ = lean_array_uset(v_as_1848_, v_i_1847_, v___x_1864_);
v___x_1869_ = ((size_t)1ULL);
v___x_1870_ = lean_usize_add(v_i_1847_, v___x_1869_);
v_i_1847_ = v___x_1870_;
v_as_1848_ = v___x_1868_;
goto _start;
}
else
{
size_t v___x_1872_; size_t v___x_1873_; 
lean_dec_ref(v___x_1864_);
v___x_1872_ = ((size_t)1ULL);
v___x_1873_ = lean_usize_add(v_i_1847_, v___x_1872_);
v_i_1847_ = v___x_1873_;
goto _start;
}
}
else
{
lean_object* v_a_1875_; lean_object* v___x_1877_; uint8_t v_isShared_1878_; uint8_t v_isSharedCheck_1882_; 
lean_dec_ref(v_as_1848_);
v_a_1875_ = lean_ctor_get(v___x_1862_, 0);
v_isSharedCheck_1882_ = !lean_is_exclusive(v___x_1862_);
if (v_isSharedCheck_1882_ == 0)
{
v___x_1877_ = v___x_1862_;
v_isShared_1878_ = v_isSharedCheck_1882_;
goto v_resetjp_1876_;
}
else
{
lean_inc(v_a_1875_);
lean_dec(v___x_1862_);
v___x_1877_ = lean_box(0);
v_isShared_1878_ = v_isSharedCheck_1882_;
goto v_resetjp_1876_;
}
v_resetjp_1876_:
{
lean_object* v___x_1880_; 
if (v_isShared_1878_ == 0)
{
v___x_1880_ = v___x_1877_;
goto v_reusejp_1879_;
}
else
{
lean_object* v_reuseFailAlloc_1881_; 
v_reuseFailAlloc_1881_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1881_, 0, v_a_1875_);
v___x_1880_ = v_reuseFailAlloc_1881_;
goto v_reusejp_1879_;
}
v_reusejp_1879_:
{
return v___x_1880_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_NarrowArrayIndex_visitCode_spec__0___usize___boxed(lean_object* v_i_1886_, lean_object* v_as_1887_, lean_object* v___y_1888_, lean_object* v___y_1889_, lean_object* v___y_1890_, lean_object* v___y_1891_, lean_object* v___y_1892_, lean_object* v___y_1893_, lean_object* v___y_1894_){
_start:
{
size_t v_i_boxed_1895_; lean_object* v_res_1896_; 
v_i_boxed_1895_ = lean_unbox_usize(v_i_1886_);
lean_dec(v_i_1886_);
v_res_1896_ = l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_NarrowArrayIndex_visitCode_spec__0___usize(v_i_boxed_1895_, v_as_1887_, v___y_1888_, v___y_1889_, v___y_1890_, v___y_1891_, v___y_1892_, v___y_1893_);
lean_dec(v___y_1893_);
lean_dec_ref(v___y_1892_);
lean_dec(v___y_1891_);
lean_dec_ref(v___y_1890_);
lean_dec(v___y_1889_);
lean_dec_ref(v___y_1888_);
return v_res_1896_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_NarrowArrayIndex_visitCode_spec__0___boxed(lean_object* v_i_1897_, lean_object* v_as_1898_, lean_object* v___y_1899_, lean_object* v___y_1900_, lean_object* v___y_1901_, lean_object* v___y_1902_, lean_object* v___y_1903_, lean_object* v___y_1904_, lean_object* v___y_1905_){
_start:
{
lean_object* v_res_1906_; 
v_res_1906_ = l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_NarrowArrayIndex_visitCode_spec__0(v_i_1897_, v_as_1898_, v___y_1899_, v___y_1900_, v___y_1901_, v___y_1902_, v___y_1903_, v___y_1904_);
lean_dec(v___y_1904_);
lean_dec_ref(v___y_1903_);
lean_dec(v___y_1902_);
lean_dec_ref(v___y_1901_);
lean_dec(v___y_1900_);
lean_dec_ref(v___y_1899_);
return v_res_1906_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_visitCode___boxed(lean_object* v_code_1907_, lean_object* v_a_1908_, lean_object* v_a_1909_, lean_object* v_a_1910_, lean_object* v_a_1911_, lean_object* v_a_1912_, lean_object* v_a_1913_, lean_object* v_a_1914_){
_start:
{
lean_object* v_res_1915_; 
v_res_1915_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_visitCode(v_code_1907_, v_a_1908_, v_a_1909_, v_a_1910_, v_a_1911_, v_a_1912_, v_a_1913_);
lean_dec(v_a_1913_);
lean_dec_ref(v_a_1912_);
lean_dec(v_a_1911_);
lean_dec_ref(v_a_1910_);
lean_dec(v_a_1909_);
lean_dec_ref(v_a_1908_);
return v_res_1915_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_Decl_narrowArrayIndex___closed__0(void){
_start:
{
lean_object* v___x_1916_; lean_object* v___x_1917_; lean_object* v___x_1918_; 
v___x_1916_ = lean_box(0);
v___x_1917_ = lean_unsigned_to_nat(16u);
v___x_1918_ = lean_mk_array(v___x_1917_, v___x_1916_);
return v___x_1918_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_Decl_narrowArrayIndex___closed__1(void){
_start:
{
lean_object* v___x_1919_; lean_object* v___x_1920_; lean_object* v___x_1921_; 
v___x_1919_ = lean_obj_once(&l_Lean_Compiler_LCNF_Decl_narrowArrayIndex___closed__0, &l_Lean_Compiler_LCNF_Decl_narrowArrayIndex___closed__0_once, _init_l_Lean_Compiler_LCNF_Decl_narrowArrayIndex___closed__0);
v___x_1920_ = lean_unsigned_to_nat(0u);
v___x_1921_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1921_, 0, v___x_1920_);
lean_ctor_set(v___x_1921_, 1, v___x_1919_);
return v___x_1921_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_Decl_narrowArrayIndex___closed__3(void){
_start:
{
lean_object* v___x_1924_; lean_object* v___x_1925_; lean_object* v___x_1926_; 
v___x_1924_ = ((lean_object*)(l_Lean_Compiler_LCNF_Decl_narrowArrayIndex___closed__2));
v___x_1925_ = lean_obj_once(&l_Lean_Compiler_LCNF_Decl_narrowArrayIndex___closed__1, &l_Lean_Compiler_LCNF_Decl_narrowArrayIndex___closed__1_once, _init_l_Lean_Compiler_LCNF_Decl_narrowArrayIndex___closed__1);
v___x_1926_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1926_, 0, v___x_1925_);
lean_ctor_set(v___x_1926_, 1, v___x_1924_);
return v___x_1926_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Decl_narrowArrayIndex(lean_object* v_decl_1927_, lean_object* v_a_1928_, lean_object* v_a_1929_, lean_object* v_a_1930_, lean_object* v_a_1931_){
_start:
{
lean_object* v_value_1933_; 
v_value_1933_ = lean_ctor_get(v_decl_1927_, 1);
lean_inc_ref(v_value_1933_);
if (lean_obj_tag(v_value_1933_) == 0)
{
lean_object* v_toSignature_1934_; uint8_t v_recursive_1935_; lean_object* v_inlineAttr_x3f_1936_; lean_object* v___x_1938_; uint8_t v_isShared_1939_; uint8_t v_isSharedCheck_1975_; 
v_toSignature_1934_ = lean_ctor_get(v_decl_1927_, 0);
v_recursive_1935_ = lean_ctor_get_uint8(v_decl_1927_, sizeof(void*)*3);
v_inlineAttr_x3f_1936_ = lean_ctor_get(v_decl_1927_, 2);
v_isSharedCheck_1975_ = !lean_is_exclusive(v_decl_1927_);
if (v_isSharedCheck_1975_ == 0)
{
lean_object* v_unused_1976_; 
v_unused_1976_ = lean_ctor_get(v_decl_1927_, 1);
lean_dec(v_unused_1976_);
v___x_1938_ = v_decl_1927_;
v_isShared_1939_ = v_isSharedCheck_1975_;
goto v_resetjp_1937_;
}
else
{
lean_inc(v_inlineAttr_x3f_1936_);
lean_inc(v_toSignature_1934_);
lean_dec(v_decl_1927_);
v___x_1938_ = lean_box(0);
v_isShared_1939_ = v_isSharedCheck_1975_;
goto v_resetjp_1937_;
}
v_resetjp_1937_:
{
lean_object* v_code_1940_; lean_object* v___x_1942_; uint8_t v_isShared_1943_; uint8_t v_isSharedCheck_1974_; 
v_code_1940_ = lean_ctor_get(v_value_1933_, 0);
v_isSharedCheck_1974_ = !lean_is_exclusive(v_value_1933_);
if (v_isSharedCheck_1974_ == 0)
{
v___x_1942_ = v_value_1933_;
v_isShared_1943_ = v_isSharedCheck_1974_;
goto v_resetjp_1941_;
}
else
{
lean_inc(v_code_1940_);
lean_dec(v_value_1933_);
v___x_1942_ = lean_box(0);
v_isShared_1943_ = v_isSharedCheck_1974_;
goto v_resetjp_1941_;
}
v_resetjp_1941_:
{
lean_object* v___x_1944_; lean_object* v___x_1945_; lean_object* v___x_1946_; lean_object* v_snd_1947_; lean_object* v___x_1948_; lean_object* v___x_1949_; lean_object* v___x_1950_; 
v___x_1944_ = ((lean_object*)(l_Lean_Compiler_LCNF_Decl_narrowArrayIndex___closed__2));
v___x_1945_ = lean_obj_once(&l_Lean_Compiler_LCNF_Decl_narrowArrayIndex___closed__3, &l_Lean_Compiler_LCNF_Decl_narrowArrayIndex___closed__3_once, _init_l_Lean_Compiler_LCNF_Decl_narrowArrayIndex___closed__3);
lean_inc_ref(v_code_1940_);
v___x_1946_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_collectUses(v_code_1940_, v___x_1945_);
v_snd_1947_ = lean_ctor_get(v___x_1946_, 1);
lean_inc(v_snd_1947_);
lean_dec_ref(v___x_1946_);
v___x_1948_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable(v_snd_1947_);
lean_dec(v_snd_1947_);
v___x_1949_ = lean_st_mk_ref(v___x_1944_);
v___x_1950_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_visitCode(v_code_1940_, v___x_1948_, v___x_1949_, v_a_1928_, v_a_1929_, v_a_1930_, v_a_1931_);
lean_dec_ref(v___x_1948_);
if (lean_obj_tag(v___x_1950_) == 0)
{
lean_object* v_a_1951_; lean_object* v___x_1953_; uint8_t v_isShared_1954_; uint8_t v_isSharedCheck_1965_; 
v_a_1951_ = lean_ctor_get(v___x_1950_, 0);
v_isSharedCheck_1965_ = !lean_is_exclusive(v___x_1950_);
if (v_isSharedCheck_1965_ == 0)
{
v___x_1953_ = v___x_1950_;
v_isShared_1954_ = v_isSharedCheck_1965_;
goto v_resetjp_1952_;
}
else
{
lean_inc(v_a_1951_);
lean_dec(v___x_1950_);
v___x_1953_ = lean_box(0);
v_isShared_1954_ = v_isSharedCheck_1965_;
goto v_resetjp_1952_;
}
v_resetjp_1952_:
{
lean_object* v___x_1955_; lean_object* v___x_1957_; 
v___x_1955_ = lean_st_ref_get(v___x_1949_);
lean_dec(v___x_1949_);
lean_dec(v___x_1955_);
if (v_isShared_1943_ == 0)
{
lean_ctor_set(v___x_1942_, 0, v_a_1951_);
v___x_1957_ = v___x_1942_;
goto v_reusejp_1956_;
}
else
{
lean_object* v_reuseFailAlloc_1964_; 
v_reuseFailAlloc_1964_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1964_, 0, v_a_1951_);
v___x_1957_ = v_reuseFailAlloc_1964_;
goto v_reusejp_1956_;
}
v_reusejp_1956_:
{
lean_object* v___x_1959_; 
if (v_isShared_1939_ == 0)
{
lean_ctor_set(v___x_1938_, 1, v___x_1957_);
v___x_1959_ = v___x_1938_;
goto v_reusejp_1958_;
}
else
{
lean_object* v_reuseFailAlloc_1963_; 
v_reuseFailAlloc_1963_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_1963_, 0, v_toSignature_1934_);
lean_ctor_set(v_reuseFailAlloc_1963_, 1, v___x_1957_);
lean_ctor_set(v_reuseFailAlloc_1963_, 2, v_inlineAttr_x3f_1936_);
lean_ctor_set_uint8(v_reuseFailAlloc_1963_, sizeof(void*)*3, v_recursive_1935_);
v___x_1959_ = v_reuseFailAlloc_1963_;
goto v_reusejp_1958_;
}
v_reusejp_1958_:
{
lean_object* v___x_1961_; 
if (v_isShared_1954_ == 0)
{
lean_ctor_set(v___x_1953_, 0, v___x_1959_);
v___x_1961_ = v___x_1953_;
goto v_reusejp_1960_;
}
else
{
lean_object* v_reuseFailAlloc_1962_; 
v_reuseFailAlloc_1962_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1962_, 0, v___x_1959_);
v___x_1961_ = v_reuseFailAlloc_1962_;
goto v_reusejp_1960_;
}
v_reusejp_1960_:
{
return v___x_1961_;
}
}
}
}
}
else
{
lean_object* v_a_1966_; lean_object* v___x_1968_; uint8_t v_isShared_1969_; uint8_t v_isSharedCheck_1973_; 
lean_dec(v___x_1949_);
lean_del_object(v___x_1942_);
lean_del_object(v___x_1938_);
lean_dec(v_inlineAttr_x3f_1936_);
lean_dec_ref(v_toSignature_1934_);
v_a_1966_ = lean_ctor_get(v___x_1950_, 0);
v_isSharedCheck_1973_ = !lean_is_exclusive(v___x_1950_);
if (v_isSharedCheck_1973_ == 0)
{
v___x_1968_ = v___x_1950_;
v_isShared_1969_ = v_isSharedCheck_1973_;
goto v_resetjp_1967_;
}
else
{
lean_inc(v_a_1966_);
lean_dec(v___x_1950_);
v___x_1968_ = lean_box(0);
v_isShared_1969_ = v_isSharedCheck_1973_;
goto v_resetjp_1967_;
}
v_resetjp_1967_:
{
lean_object* v___x_1971_; 
if (v_isShared_1969_ == 0)
{
v___x_1971_ = v___x_1968_;
goto v_reusejp_1970_;
}
else
{
lean_object* v_reuseFailAlloc_1972_; 
v_reuseFailAlloc_1972_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1972_, 0, v_a_1966_);
v___x_1971_ = v_reuseFailAlloc_1972_;
goto v_reusejp_1970_;
}
v_reusejp_1970_:
{
return v___x_1971_;
}
}
}
}
}
}
else
{
lean_object* v___x_1977_; 
lean_dec_ref(v_value_1933_);
v___x_1977_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1977_, 0, v_decl_1927_);
return v___x_1977_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Decl_narrowArrayIndex___boxed(lean_object* v_decl_1978_, lean_object* v_a_1979_, lean_object* v_a_1980_, lean_object* v_a_1981_, lean_object* v_a_1982_, lean_object* v_a_1983_){
_start:
{
lean_object* v_res_1984_; 
v_res_1984_ = l_Lean_Compiler_LCNF_Decl_narrowArrayIndex(v_decl_1978_, v_a_1979_, v_a_1980_, v_a_1981_, v_a_1982_);
lean_dec(v_a_1982_);
lean_dec_ref(v_a_1981_);
lean_dec(v_a_1980_);
lean_dec_ref(v_a_1979_);
return v_res_1984_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_narrowArrayIndex___closed__3(void){
_start:
{
lean_object* v___x_1989_; lean_object* v___x_1990_; uint8_t v___x_1991_; lean_object* v___x_1992_; lean_object* v___x_1993_; 
v___x_1989_ = lean_unsigned_to_nat(0u);
v___x_1990_ = ((lean_object*)(l_Lean_Compiler_LCNF_narrowArrayIndex___closed__2));
v___x_1991_ = 1;
v___x_1992_ = ((lean_object*)(l_Lean_Compiler_LCNF_narrowArrayIndex___closed__1));
v___x_1993_ = l_Lean_Compiler_LCNF_Pass_mkPerDeclaration(v___x_1992_, v___x_1991_, v___x_1990_, v___x_1989_);
return v___x_1993_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_narrowArrayIndex(void){
_start:
{
lean_object* v___x_1994_; 
v___x_1994_ = lean_obj_once(&l_Lean_Compiler_LCNF_narrowArrayIndex___closed__3, &l_Lean_Compiler_LCNF_narrowArrayIndex___closed__3_once, _init_l_Lean_Compiler_LCNF_narrowArrayIndex___closed__3);
return v___x_1994_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_2065_; uint8_t v___x_2066_; lean_object* v___x_2067_; lean_object* v___x_2068_; 
v___x_2065_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__1_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2_));
v___x_2066_ = 1;
v___x_2067_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__28_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2_));
v___x_2068_ = l_Lean_registerTraceClass(v___x_2065_, v___x_2066_, v___x_2067_);
return v___x_2068_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2____boxed(lean_object* v_a_2069_){
_start:
{
lean_object* v_res_2070_; 
v_res_2070_ = l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2_();
return v_res_2070_;
}
}
lean_object* runtime_initialize_Lean_Compiler_LCNF_PassManager(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_LCNF_InferType(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Compiler_LCNF_NarrowArrayIndex(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Compiler_LCNF_PassManager(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_LCNF_InferType(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_Compiler_LCNF_narrowArrayIndex = _init_l_Lean_Compiler_LCNF_narrowArrayIndex();
lean_mark_persistent(l_Lean_Compiler_LCNF_narrowArrayIndex);
res = l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Compiler_LCNF_NarrowArrayIndex(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Compiler_LCNF_PassManager(uint8_t builtin);
lean_object* initialize_Lean_Compiler_LCNF_InferType(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Compiler_LCNF_NarrowArrayIndex(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Compiler_LCNF_PassManager(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_LCNF_InferType(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_LCNF_NarrowArrayIndex(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Compiler_LCNF_NarrowArrayIndex(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Compiler_LCNF_NarrowArrayIndex(builtin);
}
#ifdef __cplusplus
}
#endif
