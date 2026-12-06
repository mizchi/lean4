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
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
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
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*);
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
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addArgUses_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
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
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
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
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_visitCode(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_NarrowArrayIndex_visitCode_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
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
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__1_spec__2___redArg(lean_object* v_i_169_, lean_object* v_source_170_, lean_object* v_target_171_){
_start:
{
lean_object* v___x_172_; uint8_t v___x_173_; 
v___x_172_ = lean_array_get_size(v_source_170_);
v___x_173_ = lean_nat_dec_lt(v_i_169_, v___x_172_);
if (v___x_173_ == 0)
{
lean_dec_ref(v_source_170_);
lean_dec(v_i_169_);
return v_target_171_;
}
else
{
lean_object* v_es_174_; lean_object* v___x_175_; lean_object* v_source_176_; lean_object* v_target_177_; lean_object* v___x_178_; lean_object* v___x_179_; 
v_es_174_ = lean_array_fget(v_source_170_, v_i_169_);
v___x_175_ = lean_box(0);
v_source_176_ = lean_array_fset(v_source_170_, v_i_169_, v___x_175_);
v_target_177_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__1_spec__2_spec__3___redArg(v_target_171_, v_es_174_);
v___x_178_ = lean_unsigned_to_nat(1u);
v___x_179_ = lean_nat_add(v_i_169_, v___x_178_);
lean_dec(v_i_169_);
v_i_169_ = v___x_179_;
v_source_170_ = v_source_176_;
v_target_171_ = v_target_177_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__1___redArg(lean_object* v_data_181_){
_start:
{
lean_object* v___x_182_; lean_object* v___x_183_; lean_object* v_nbuckets_184_; lean_object* v___x_185_; lean_object* v___x_186_; lean_object* v___x_187_; lean_object* v___x_188_; lean_object* v___x_189_; 
v___x_182_ = lean_array_get_size(v_data_181_);
v___x_183_ = lean_unsigned_to_nat(2u);
v_nbuckets_184_ = lean_nat_mul(v___x_182_, v___x_183_);
v___x_185_ = lean_unsigned_to_nat(0u);
v___x_186_ = lean_box(0);
v___x_187_ = lean_mk_array(v_nbuckets_184_, v___x_186_);
v___x_188_ = lean_array_propagate_mark(v_data_181_, v___x_187_);
v___x_189_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__1_spec__2___redArg(v___x_185_, v_data_181_, v___x_188_);
return v___x_189_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__2___lam__0(lean_object* v_use_192_, lean_object* v_us_x3f_193_){
_start:
{
lean_object* v___y_195_; 
if (lean_obj_tag(v_us_x3f_193_) == 0)
{
lean_object* v___x_198_; 
v___x_198_ = ((lean_object*)(l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__2___lam__0___closed__0));
v___y_195_ = v___x_198_;
goto v___jp_194_;
}
else
{
lean_object* v_val_199_; 
v_val_199_ = lean_ctor_get(v_us_x3f_193_, 0);
lean_inc(v_val_199_);
lean_dec_ref_known(v_us_x3f_193_, 1);
v___y_195_ = v_val_199_;
goto v___jp_194_;
}
v___jp_194_:
{
lean_object* v___x_196_; lean_object* v___x_197_; 
v___x_196_ = lean_array_push(v___y_195_, v_use_192_);
v___x_197_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_197_, 0, v___x_196_);
return v___x_197_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__2(lean_object* v_use_200_, lean_object* v_a_201_, lean_object* v_x_202_){
_start:
{
if (lean_obj_tag(v_x_202_) == 0)
{
lean_object* v___x_203_; lean_object* v___x_204_; lean_object* v_val_205_; lean_object* v___x_206_; 
v___x_203_ = lean_box(0);
v___x_204_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__2___lam__0(v_use_200_, v___x_203_);
v_val_205_ = lean_ctor_get(v___x_204_, 0);
lean_inc(v_val_205_);
lean_dec(v___x_204_);
v___x_206_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_206_, 0, v_a_201_);
lean_ctor_set(v___x_206_, 1, v_val_205_);
lean_ctor_set(v___x_206_, 2, v_x_202_);
return v___x_206_;
}
else
{
lean_object* v_key_207_; lean_object* v_value_208_; lean_object* v_tail_209_; lean_object* v___x_211_; uint8_t v_isShared_212_; uint8_t v_isSharedCheck_224_; 
v_key_207_ = lean_ctor_get(v_x_202_, 0);
v_value_208_ = lean_ctor_get(v_x_202_, 1);
v_tail_209_ = lean_ctor_get(v_x_202_, 2);
v_isSharedCheck_224_ = !lean_is_exclusive(v_x_202_);
if (v_isSharedCheck_224_ == 0)
{
v___x_211_ = v_x_202_;
v_isShared_212_ = v_isSharedCheck_224_;
goto v_resetjp_210_;
}
else
{
lean_inc(v_tail_209_);
lean_inc(v_value_208_);
lean_inc(v_key_207_);
lean_dec(v_x_202_);
v___x_211_ = lean_box(0);
v_isShared_212_ = v_isSharedCheck_224_;
goto v_resetjp_210_;
}
v_resetjp_210_:
{
uint8_t v___x_213_; 
v___x_213_ = l_Lean_instBEqFVarId_beq(v_key_207_, v_a_201_);
if (v___x_213_ == 0)
{
lean_object* v_tail_214_; lean_object* v___x_216_; 
v_tail_214_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__2(v_use_200_, v_a_201_, v_tail_209_);
if (v_isShared_212_ == 0)
{
lean_ctor_set(v___x_211_, 2, v_tail_214_);
v___x_216_ = v___x_211_;
goto v_reusejp_215_;
}
else
{
lean_object* v_reuseFailAlloc_217_; 
v_reuseFailAlloc_217_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_217_, 0, v_key_207_);
lean_ctor_set(v_reuseFailAlloc_217_, 1, v_value_208_);
lean_ctor_set(v_reuseFailAlloc_217_, 2, v_tail_214_);
v___x_216_ = v_reuseFailAlloc_217_;
goto v_reusejp_215_;
}
v_reusejp_215_:
{
return v___x_216_;
}
}
else
{
lean_object* v___x_218_; lean_object* v___x_219_; lean_object* v_val_220_; lean_object* v___x_222_; 
lean_dec(v_key_207_);
v___x_218_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_218_, 0, v_value_208_);
v___x_219_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__2___lam__0(v_use_200_, v___x_218_);
v_val_220_ = lean_ctor_get(v___x_219_, 0);
lean_inc(v_val_220_);
lean_dec(v___x_219_);
if (v_isShared_212_ == 0)
{
lean_ctor_set(v___x_211_, 1, v_val_220_);
lean_ctor_set(v___x_211_, 0, v_a_201_);
v___x_222_ = v___x_211_;
goto v_reusejp_221_;
}
else
{
lean_object* v_reuseFailAlloc_223_; 
v_reuseFailAlloc_223_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_223_, 0, v_a_201_);
lean_ctor_set(v_reuseFailAlloc_223_, 1, v_val_220_);
lean_ctor_set(v_reuseFailAlloc_223_, 2, v_tail_209_);
v___x_222_ = v_reuseFailAlloc_223_;
goto v_reusejp_221_;
}
v_reusejp_221_:
{
return v___x_222_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0(lean_object* v_use_225_, lean_object* v_m_226_, lean_object* v_a_227_){
_start:
{
lean_object* v_size_228_; lean_object* v_buckets_229_; lean_object* v___x_231_; uint8_t v_isShared_232_; uint8_t v_isSharedCheck_279_; 
v_size_228_ = lean_ctor_get(v_m_226_, 0);
v_buckets_229_ = lean_ctor_get(v_m_226_, 1);
v_isSharedCheck_279_ = !lean_is_exclusive(v_m_226_);
if (v_isSharedCheck_279_ == 0)
{
v___x_231_ = v_m_226_;
v_isShared_232_ = v_isSharedCheck_279_;
goto v_resetjp_230_;
}
else
{
lean_inc(v_buckets_229_);
lean_inc(v_size_228_);
lean_dec(v_m_226_);
v___x_231_ = lean_box(0);
v_isShared_232_ = v_isSharedCheck_279_;
goto v_resetjp_230_;
}
v_resetjp_230_:
{
lean_object* v___x_233_; uint64_t v___x_234_; uint64_t v___x_235_; uint64_t v___x_236_; uint64_t v_fold_237_; uint64_t v___x_238_; uint64_t v___x_239_; uint64_t v___x_240_; size_t v___x_241_; size_t v___x_242_; size_t v___x_243_; size_t v___x_244_; size_t v___x_245_; lean_object* v_bkt_246_; uint8_t v___x_247_; 
v___x_233_ = lean_array_get_size(v_buckets_229_);
v___x_234_ = l_Lean_instHashableFVarId_hash(v_a_227_);
v___x_235_ = 32ULL;
v___x_236_ = lean_uint64_shift_right(v___x_234_, v___x_235_);
v_fold_237_ = lean_uint64_xor(v___x_234_, v___x_236_);
v___x_238_ = 16ULL;
v___x_239_ = lean_uint64_shift_right(v_fold_237_, v___x_238_);
v___x_240_ = lean_uint64_xor(v_fold_237_, v___x_239_);
v___x_241_ = lean_uint64_to_usize(v___x_240_);
v___x_242_ = lean_usize_of_nat(v___x_233_);
v___x_243_ = ((size_t)1ULL);
v___x_244_ = lean_usize_sub(v___x_242_, v___x_243_);
v___x_245_ = lean_usize_land(v___x_241_, v___x_244_);
v_bkt_246_ = lean_array_uget_borrowed(v_buckets_229_, v___x_245_);
v___x_247_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__0___redArg(v_a_227_, v_bkt_246_);
if (v___x_247_ == 0)
{
lean_object* v___x_248_; lean_object* v___x_249_; lean_object* v___x_250_; lean_object* v_size_x27_251_; lean_object* v___x_252_; lean_object* v_buckets_x27_253_; lean_object* v___x_254_; lean_object* v___x_255_; lean_object* v___x_256_; lean_object* v___x_257_; lean_object* v___x_258_; uint8_t v___x_259_; 
v___x_248_ = ((lean_object*)(l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__2___lam__0___closed__0));
v___x_249_ = lean_array_push(v___x_248_, v_use_225_);
v___x_250_ = lean_unsigned_to_nat(1u);
v_size_x27_251_ = lean_nat_add(v_size_228_, v___x_250_);
lean_dec(v_size_228_);
lean_inc(v_bkt_246_);
v___x_252_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_252_, 0, v_a_227_);
lean_ctor_set(v___x_252_, 1, v___x_249_);
lean_ctor_set(v___x_252_, 2, v_bkt_246_);
v_buckets_x27_253_ = lean_array_uset(v_buckets_229_, v___x_245_, v___x_252_);
v___x_254_ = lean_unsigned_to_nat(4u);
v___x_255_ = lean_nat_mul(v_size_x27_251_, v___x_254_);
v___x_256_ = lean_unsigned_to_nat(3u);
v___x_257_ = lean_nat_div(v___x_255_, v___x_256_);
lean_dec(v___x_255_);
v___x_258_ = lean_array_get_size(v_buckets_x27_253_);
v___x_259_ = lean_nat_dec_le(v___x_257_, v___x_258_);
lean_dec(v___x_257_);
if (v___x_259_ == 0)
{
lean_object* v_val_260_; lean_object* v___x_262_; 
v_val_260_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__1___redArg(v_buckets_x27_253_);
if (v_isShared_232_ == 0)
{
lean_ctor_set(v___x_231_, 1, v_val_260_);
lean_ctor_set(v___x_231_, 0, v_size_x27_251_);
v___x_262_ = v___x_231_;
goto v_reusejp_261_;
}
else
{
lean_object* v_reuseFailAlloc_263_; 
v_reuseFailAlloc_263_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_263_, 0, v_size_x27_251_);
lean_ctor_set(v_reuseFailAlloc_263_, 1, v_val_260_);
v___x_262_ = v_reuseFailAlloc_263_;
goto v_reusejp_261_;
}
v_reusejp_261_:
{
return v___x_262_;
}
}
else
{
lean_object* v___x_265_; 
if (v_isShared_232_ == 0)
{
lean_ctor_set(v___x_231_, 1, v_buckets_x27_253_);
lean_ctor_set(v___x_231_, 0, v_size_x27_251_);
v___x_265_ = v___x_231_;
goto v_reusejp_264_;
}
else
{
lean_object* v_reuseFailAlloc_266_; 
v_reuseFailAlloc_266_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_266_, 0, v_size_x27_251_);
lean_ctor_set(v_reuseFailAlloc_266_, 1, v_buckets_x27_253_);
v___x_265_ = v_reuseFailAlloc_266_;
goto v_reusejp_264_;
}
v_reusejp_264_:
{
return v___x_265_;
}
}
}
else
{
lean_object* v___x_267_; lean_object* v_buckets_x27_268_; lean_object* v_bkt_x27_269_; lean_object* v___y_271_; uint8_t v___x_276_; 
lean_inc(v_bkt_246_);
v___x_267_ = lean_box(0);
v_buckets_x27_268_ = lean_array_uset(v_buckets_229_, v___x_245_, v___x_267_);
lean_inc(v_a_227_);
v_bkt_x27_269_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__2(v_use_225_, v_a_227_, v_bkt_246_);
v___x_276_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__0___redArg(v_a_227_, v_bkt_x27_269_);
lean_dec(v_a_227_);
if (v___x_276_ == 0)
{
lean_object* v___x_277_; lean_object* v___x_278_; 
v___x_277_ = lean_unsigned_to_nat(1u);
v___x_278_ = lean_nat_sub(v_size_228_, v___x_277_);
lean_dec(v_size_228_);
v___y_271_ = v___x_278_;
goto v___jp_270_;
}
else
{
v___y_271_ = v_size_228_;
goto v___jp_270_;
}
v___jp_270_:
{
lean_object* v___x_272_; lean_object* v___x_274_; 
v___x_272_ = lean_array_uset(v_buckets_x27_268_, v___x_245_, v_bkt_x27_269_);
if (v_isShared_232_ == 0)
{
lean_ctor_set(v___x_231_, 1, v___x_272_);
lean_ctor_set(v___x_231_, 0, v___y_271_);
v___x_274_ = v___x_231_;
goto v_reusejp_273_;
}
else
{
lean_object* v_reuseFailAlloc_275_; 
v_reuseFailAlloc_275_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_275_, 0, v___y_271_);
lean_ctor_set(v_reuseFailAlloc_275_, 1, v___x_272_);
v___x_274_ = v_reuseFailAlloc_275_;
goto v_reusejp_273_;
}
v_reusejp_273_:
{
return v___x_274_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_addUse(lean_object* v_fvarId_280_, lean_object* v_use_281_, lean_object* v_a_282_){
_start:
{
lean_object* v_uses_283_; lean_object* v_arith_284_; lean_object* v___x_286_; uint8_t v_isShared_287_; uint8_t v_isSharedCheck_294_; 
v_uses_283_ = lean_ctor_get(v_a_282_, 0);
v_arith_284_ = lean_ctor_get(v_a_282_, 1);
v_isSharedCheck_294_ = !lean_is_exclusive(v_a_282_);
if (v_isSharedCheck_294_ == 0)
{
v___x_286_ = v_a_282_;
v_isShared_287_ = v_isSharedCheck_294_;
goto v_resetjp_285_;
}
else
{
lean_inc(v_arith_284_);
lean_inc(v_uses_283_);
lean_dec(v_a_282_);
v___x_286_ = lean_box(0);
v_isShared_287_ = v_isSharedCheck_294_;
goto v_resetjp_285_;
}
v_resetjp_285_:
{
lean_object* v___x_288_; lean_object* v___x_289_; lean_object* v___x_291_; 
v___x_288_ = lean_box(0);
v___x_289_ = l_Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0(v_use_281_, v_uses_283_, v_fvarId_280_);
if (v_isShared_287_ == 0)
{
lean_ctor_set(v___x_286_, 0, v___x_289_);
v___x_291_ = v___x_286_;
goto v_reusejp_290_;
}
else
{
lean_object* v_reuseFailAlloc_293_; 
v_reuseFailAlloc_293_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_293_, 0, v___x_289_);
lean_ctor_set(v_reuseFailAlloc_293_, 1, v_arith_284_);
v___x_291_ = v_reuseFailAlloc_293_;
goto v_reusejp_290_;
}
v_reusejp_290_:
{
lean_object* v___x_292_; 
v___x_292_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_292_, 0, v___x_288_);
lean_ctor_set(v___x_292_, 1, v___x_291_);
return v___x_292_;
}
}
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__0(lean_object* v_00_u03b2_295_, lean_object* v_a_296_, lean_object* v_x_297_){
_start:
{
uint8_t v___x_298_; 
v___x_298_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__0___redArg(v_a_296_, v_x_297_);
return v___x_298_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__0___boxed(lean_object* v_00_u03b2_299_, lean_object* v_a_300_, lean_object* v_x_301_){
_start:
{
uint8_t v_res_302_; lean_object* v_r_303_; 
v_res_302_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__0(v_00_u03b2_299_, v_a_300_, v_x_301_);
lean_dec(v_x_301_);
lean_dec(v_a_300_);
v_r_303_ = lean_box(v_res_302_);
return v_r_303_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__1(lean_object* v_00_u03b2_304_, lean_object* v_data_305_){
_start:
{
lean_object* v___x_306_; 
v___x_306_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__1___redArg(v_data_305_);
return v___x_306_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__1_spec__2(lean_object* v_00_u03b2_307_, lean_object* v_i_308_, lean_object* v_source_309_, lean_object* v_target_310_){
_start:
{
lean_object* v___x_311_; 
v___x_311_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__1_spec__2___redArg(v_i_308_, v_source_309_, v_target_310_);
return v___x_311_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__1_spec__2_spec__3(lean_object* v_00_u03b2_312_, lean_object* v_x_313_, lean_object* v_x_314_){
_start:
{
lean_object* v___x_315_; 
v___x_315_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__1_spec__2_spec__3___redArg(v_x_313_, v_x_314_);
return v___x_315_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addArgUses_spec__0___redArg(lean_object* v_upperBound_316_, lean_object* v_args_317_, lean_object* v_use_318_, lean_object* v_a_319_, lean_object* v_b_320_, lean_object* v___y_321_){
_start:
{
lean_object* v_a_323_; lean_object* v_snd_324_; uint8_t v___x_328_; 
v___x_328_ = lean_nat_dec_lt(v_a_319_, v_upperBound_316_);
if (v___x_328_ == 0)
{
lean_object* v___x_329_; 
lean_dec(v_a_319_);
lean_dec_ref(v_use_318_);
v___x_329_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_329_, 0, v_b_320_);
lean_ctor_set(v___x_329_, 1, v___y_321_);
return v___x_329_;
}
else
{
lean_object* v___x_330_; lean_object* v___x_331_; 
v___x_330_ = lean_box(0);
v___x_331_ = lean_array_fget_borrowed(v_args_317_, v_a_319_);
if (lean_obj_tag(v___x_331_) == 1)
{
lean_object* v_fvarId_332_; lean_object* v___x_333_; lean_object* v___x_334_; lean_object* v_snd_335_; 
v_fvarId_332_ = lean_ctor_get(v___x_331_, 0);
lean_inc_ref(v_use_318_);
lean_inc(v_a_319_);
v___x_333_ = lean_apply_1(v_use_318_, v_a_319_);
lean_inc(v_fvarId_332_);
v___x_334_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_addUse(v_fvarId_332_, v___x_333_, v___y_321_);
v_snd_335_ = lean_ctor_get(v___x_334_, 1);
lean_inc(v_snd_335_);
lean_dec_ref(v___x_334_);
v_a_323_ = v___x_330_;
v_snd_324_ = v_snd_335_;
goto v___jp_322_;
}
else
{
v_a_323_ = v___x_330_;
v_snd_324_ = v___y_321_;
goto v___jp_322_;
}
}
v___jp_322_:
{
lean_object* v___x_325_; lean_object* v___x_326_; 
v___x_325_ = lean_unsigned_to_nat(1u);
v___x_326_ = lean_nat_add(v_a_319_, v___x_325_);
lean_dec(v_a_319_);
v_a_319_ = v___x_326_;
v_b_320_ = v_a_323_;
v___y_321_ = v_snd_324_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addArgUses_spec__0___redArg___boxed(lean_object* v_upperBound_336_, lean_object* v_args_337_, lean_object* v_use_338_, lean_object* v_a_339_, lean_object* v_b_340_, lean_object* v___y_341_){
_start:
{
lean_object* v_res_342_; 
v_res_342_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addArgUses_spec__0___redArg(v_upperBound_336_, v_args_337_, v_use_338_, v_a_339_, v_b_340_, v___y_341_);
lean_dec_ref(v_args_337_);
lean_dec(v_upperBound_336_);
return v_res_342_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_addArgUses(lean_object* v_args_343_, lean_object* v_use_344_, lean_object* v_a_345_){
_start:
{
lean_object* v___x_346_; lean_object* v___x_347_; lean_object* v___x_348_; lean_object* v___x_349_; lean_object* v_snd_350_; lean_object* v___x_352_; uint8_t v_isShared_353_; uint8_t v_isSharedCheck_357_; 
v___x_346_ = lean_array_get_size(v_args_343_);
v___x_347_ = lean_unsigned_to_nat(0u);
v___x_348_ = lean_box(0);
v___x_349_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addArgUses_spec__0___redArg(v___x_346_, v_args_343_, v_use_344_, v___x_347_, v___x_348_, v_a_345_);
v_snd_350_ = lean_ctor_get(v___x_349_, 1);
v_isSharedCheck_357_ = !lean_is_exclusive(v___x_349_);
if (v_isSharedCheck_357_ == 0)
{
lean_object* v_unused_358_; 
v_unused_358_ = lean_ctor_get(v___x_349_, 0);
lean_dec(v_unused_358_);
v___x_352_ = v___x_349_;
v_isShared_353_ = v_isSharedCheck_357_;
goto v_resetjp_351_;
}
else
{
lean_inc(v_snd_350_);
lean_dec(v___x_349_);
v___x_352_ = lean_box(0);
v_isShared_353_ = v_isSharedCheck_357_;
goto v_resetjp_351_;
}
v_resetjp_351_:
{
lean_object* v___x_355_; 
if (v_isShared_353_ == 0)
{
lean_ctor_set(v___x_352_, 0, v___x_348_);
v___x_355_ = v___x_352_;
goto v_reusejp_354_;
}
else
{
lean_object* v_reuseFailAlloc_356_; 
v_reuseFailAlloc_356_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_356_, 0, v___x_348_);
lean_ctor_set(v_reuseFailAlloc_356_, 1, v_snd_350_);
v___x_355_ = v_reuseFailAlloc_356_;
goto v_reusejp_354_;
}
v_reusejp_354_:
{
return v___x_355_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_addArgUses___boxed(lean_object* v_args_359_, lean_object* v_use_360_, lean_object* v_a_361_){
_start:
{
lean_object* v_res_362_; 
v_res_362_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_addArgUses(v_args_359_, v_use_360_, v_a_361_);
lean_dec_ref(v_args_359_);
return v_res_362_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addArgUses_spec__0(lean_object* v_upperBound_363_, lean_object* v_args_364_, lean_object* v_use_365_, lean_object* v_inst_366_, lean_object* v_R_367_, lean_object* v_a_368_, lean_object* v_b_369_, lean_object* v_c_370_, lean_object* v___y_371_){
_start:
{
lean_object* v___x_372_; 
v___x_372_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addArgUses_spec__0___redArg(v_upperBound_363_, v_args_364_, v_use_365_, v_a_368_, v_b_369_, v___y_371_);
return v___x_372_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addArgUses_spec__0___boxed(lean_object* v_upperBound_373_, lean_object* v_args_374_, lean_object* v_use_375_, lean_object* v_inst_376_, lean_object* v_R_377_, lean_object* v_a_378_, lean_object* v_b_379_, lean_object* v_c_380_, lean_object* v___y_381_){
_start:
{
lean_object* v_res_382_; 
v_res_382_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addArgUses_spec__0(v_upperBound_373_, v_args_374_, v_use_375_, v_inst_376_, v_R_377_, v_a_378_, v_b_379_, v_c_380_, v___y_381_);
lean_dec_ref(v_args_374_);
lean_dec(v_upperBound_373_);
return v_res_382_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lean_Compiler_LCNF_NarrowArrayIndex_collectUses_spec__0(lean_object* v_x_383_, lean_object* v_x_384_){
_start:
{
if (lean_obj_tag(v_x_383_) == 0)
{
if (lean_obj_tag(v_x_384_) == 0)
{
uint8_t v___x_385_; 
v___x_385_ = 1;
return v___x_385_;
}
else
{
uint8_t v___x_386_; 
v___x_386_ = 0;
return v___x_386_;
}
}
else
{
if (lean_obj_tag(v_x_384_) == 0)
{
uint8_t v___x_387_; 
v___x_387_ = 0;
return v___x_387_;
}
else
{
lean_object* v_val_388_; lean_object* v_val_389_; uint8_t v___x_390_; 
v_val_388_ = lean_ctor_get(v_x_383_, 0);
v_val_389_ = lean_ctor_get(v_x_384_, 0);
v___x_390_ = lean_nat_dec_eq(v_val_388_, v_val_389_);
return v___x_390_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lean_Compiler_LCNF_NarrowArrayIndex_collectUses_spec__0___boxed(lean_object* v_x_391_, lean_object* v_x_392_){
_start:
{
uint8_t v_res_393_; lean_object* v_r_394_; 
v_res_393_ = l_instBEqOption_beq___at___00Lean_Compiler_LCNF_NarrowArrayIndex_collectUses_spec__0(v_x_391_, v_x_392_);
lean_dec(v_x_392_);
lean_dec(v_x_391_);
v_r_394_ = lean_box(v_res_393_);
return v_r_394_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_collectUses___lam__0(lean_object* v___y_395_, lean_object* v_i_396_){
_start:
{
lean_object* v___x_397_; uint8_t v___x_398_; 
v___x_397_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_397_, 0, v_i_396_);
v___x_398_ = l_instBEqOption_beq___at___00Lean_Compiler_LCNF_NarrowArrayIndex_collectUses_spec__0(v___y_395_, v___x_397_);
lean_dec_ref_known(v___x_397_, 1);
if (v___x_398_ == 0)
{
lean_object* v___x_399_; 
v___x_399_ = lean_box(2);
return v___x_399_;
}
else
{
lean_object* v___x_400_; 
v___x_400_ = lean_box(0);
return v___x_400_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_collectUses___lam__0___boxed(lean_object* v___y_401_, lean_object* v_i_402_){
_start:
{
lean_object* v_res_403_; 
v_res_403_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_collectUses___lam__0(v___y_401_, v_i_402_);
lean_dec(v___y_401_);
return v_res_403_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_collectUses___lam__1(lean_object* v_fvarId_404_, lean_object* v_x_405_){
_start:
{
lean_object* v___x_406_; 
v___x_406_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_406_, 0, v_fvarId_404_);
return v___x_406_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_collectUses___lam__1___boxed(lean_object* v_fvarId_407_, lean_object* v_x_408_){
_start:
{
lean_object* v_res_409_; 
v_res_409_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_collectUses___lam__1(v_fvarId_407_, v_x_408_);
lean_dec(v_x_408_);
return v_res_409_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_collectUses___lam__2(lean_object* v___x_410_, lean_object* v_x_411_){
_start:
{
lean_inc(v___x_410_);
return v___x_410_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_collectUses___lam__2___boxed(lean_object* v___x_412_, lean_object* v_x_413_){
_start:
{
lean_object* v_res_414_; 
v_res_414_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_collectUses___lam__2(v___x_412_, v_x_413_);
lean_dec(v_x_413_);
lean_dec(v___x_412_);
return v_res_414_;
}
}
LEAN_EXPORT lean_object* l_List_find_x3f___at___00Lean_Compiler_LCNF_NarrowArrayIndex_collectUses_spec__1(lean_object* v_declName_415_, lean_object* v_x_416_){
_start:
{
if (lean_obj_tag(v_x_416_) == 0)
{
lean_object* v___x_417_; 
v___x_417_ = lean_box(0);
return v___x_417_;
}
else
{
lean_object* v_head_418_; lean_object* v_tail_419_; lean_object* v_fst_420_; uint8_t v___x_421_; 
v_head_418_ = lean_ctor_get(v_x_416_, 0);
v_tail_419_ = lean_ctor_get(v_x_416_, 1);
v_fst_420_ = lean_ctor_get(v_head_418_, 0);
v___x_421_ = lean_name_eq(v_fst_420_, v_declName_415_);
if (v___x_421_ == 0)
{
v_x_416_ = v_tail_419_;
goto _start;
}
else
{
lean_object* v___x_423_; 
lean_inc(v_head_418_);
v___x_423_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_423_, 0, v_head_418_);
return v___x_423_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_find_x3f___at___00Lean_Compiler_LCNF_NarrowArrayIndex_collectUses_spec__1___boxed(lean_object* v_declName_424_, lean_object* v_x_425_){
_start:
{
lean_object* v_res_426_; 
v_res_426_ = l_List_find_x3f___at___00Lean_Compiler_LCNF_NarrowArrayIndex_collectUses_spec__1(v_declName_424_, v_x_425_);
lean_dec(v_x_425_);
lean_dec(v_declName_424_);
return v_res_426_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_collectUses(lean_object* v_code_429_, lean_object* v_a_430_){
_start:
{
switch(lean_obj_tag(v_code_429_))
{
case 0:
{
lean_object* v_decl_431_; lean_object* v_value_432_; 
v_decl_431_ = lean_ctor_get(v_code_429_, 0);
v_value_432_ = lean_ctor_get(v_decl_431_, 3);
switch(lean_obj_tag(v_value_432_))
{
case 2:
{
lean_object* v_k_433_; lean_object* v_struct_434_; lean_object* v___x_435_; lean_object* v___x_436_; lean_object* v_snd_437_; 
lean_inc_ref(v_value_432_);
v_k_433_ = lean_ctor_get(v_code_429_, 1);
lean_inc_ref(v_k_433_);
lean_dec_ref_known(v_code_429_, 2);
v_struct_434_ = lean_ctor_get(v_value_432_, 2);
lean_inc(v_struct_434_);
lean_dec_ref_known(v_value_432_, 3);
v___x_435_ = lean_box(2);
v___x_436_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_addUse(v_struct_434_, v___x_435_, v_a_430_);
v_snd_437_ = lean_ctor_get(v___x_436_, 1);
lean_inc(v_snd_437_);
lean_dec_ref(v___x_436_);
v_code_429_ = v_k_433_;
v_a_430_ = v_snd_437_;
goto _start;
}
case 3:
{
lean_object* v_k_439_; lean_object* v_fvarId_440_; lean_object* v_declName_441_; lean_object* v_args_442_; lean_object* v___y_444_; uint8_t v___x_463_; 
lean_inc_ref(v_value_432_);
lean_inc_ref(v_decl_431_);
v_k_439_ = lean_ctor_get(v_code_429_, 1);
lean_inc_ref(v_k_439_);
lean_dec_ref_known(v_code_429_, 2);
v_fvarId_440_ = lean_ctor_get(v_decl_431_, 0);
lean_inc(v_fvarId_440_);
lean_dec_ref(v_decl_431_);
v_declName_441_ = lean_ctor_get(v_value_432_, 0);
lean_inc(v_declName_441_);
v_args_442_ = lean_ctor_get(v_value_432_, 2);
lean_inc_ref(v_args_442_);
lean_dec_ref_known(v_value_432_, 3);
v___x_463_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_isNatArith(v_declName_441_);
if (v___x_463_ == 0)
{
lean_dec(v_fvarId_440_);
goto v___jp_449_;
}
else
{
lean_object* v___x_464_; lean_object* v___x_465_; uint8_t v___x_466_; 
v___x_464_ = lean_array_get_size(v_args_442_);
v___x_465_ = lean_unsigned_to_nat(2u);
v___x_466_ = lean_nat_dec_eq(v___x_464_, v___x_465_);
if (v___x_466_ == 0)
{
lean_dec(v_fvarId_440_);
goto v___jp_449_;
}
else
{
lean_object* v_uses_467_; lean_object* v_arith_468_; lean_object* v___x_470_; uint8_t v_isShared_471_; uint8_t v_isSharedCheck_480_; 
lean_dec(v_declName_441_);
v_uses_467_ = lean_ctor_get(v_a_430_, 0);
v_arith_468_ = lean_ctor_get(v_a_430_, 1);
v_isSharedCheck_480_ = !lean_is_exclusive(v_a_430_);
if (v_isSharedCheck_480_ == 0)
{
v___x_470_ = v_a_430_;
v_isShared_471_ = v_isSharedCheck_480_;
goto v_resetjp_469_;
}
else
{
lean_inc(v_arith_468_);
lean_inc(v_uses_467_);
lean_dec(v_a_430_);
v___x_470_ = lean_box(0);
v_isShared_471_ = v_isSharedCheck_480_;
goto v_resetjp_469_;
}
v_resetjp_469_:
{
lean_object* v___f_472_; lean_object* v___x_473_; lean_object* v___x_475_; 
lean_inc(v_fvarId_440_);
v___f_472_ = lean_alloc_closure((void*)(l_Lean_Compiler_LCNF_NarrowArrayIndex_collectUses___lam__1___boxed), 2, 1);
lean_closure_set(v___f_472_, 0, v_fvarId_440_);
v___x_473_ = lean_array_push(v_arith_468_, v_fvarId_440_);
if (v_isShared_471_ == 0)
{
lean_ctor_set(v___x_470_, 1, v___x_473_);
v___x_475_ = v___x_470_;
goto v_reusejp_474_;
}
else
{
lean_object* v_reuseFailAlloc_479_; 
v_reuseFailAlloc_479_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_479_, 0, v_uses_467_);
lean_ctor_set(v_reuseFailAlloc_479_, 1, v___x_473_);
v___x_475_ = v_reuseFailAlloc_479_;
goto v_reusejp_474_;
}
v_reusejp_474_:
{
lean_object* v___x_476_; lean_object* v_snd_477_; 
v___x_476_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_addArgUses(v_args_442_, v___f_472_, v___x_475_);
lean_dec_ref(v_args_442_);
v_snd_477_ = lean_ctor_get(v___x_476_, 1);
lean_inc(v_snd_477_);
lean_dec_ref(v___x_476_);
v_code_429_ = v_k_439_;
v_a_430_ = v_snd_477_;
goto _start;
}
}
}
}
v___jp_443_:
{
lean_object* v___f_445_; lean_object* v___x_446_; lean_object* v_snd_447_; 
v___f_445_ = lean_alloc_closure((void*)(l_Lean_Compiler_LCNF_NarrowArrayIndex_collectUses___lam__0___boxed), 2, 1);
lean_closure_set(v___f_445_, 0, v___y_444_);
v___x_446_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_addArgUses(v_args_442_, v___f_445_, v_a_430_);
lean_dec_ref(v_args_442_);
v_snd_447_ = lean_ctor_get(v___x_446_, 1);
lean_inc(v_snd_447_);
lean_dec_ref(v___x_446_);
v_code_429_ = v_k_439_;
v_a_430_ = v_snd_447_;
goto _start;
}
v___jp_449_:
{
lean_object* v___x_450_; lean_object* v___x_451_; 
v___x_450_ = ((lean_object*)(l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors));
v___x_451_ = l_List_find_x3f___at___00Lean_Compiler_LCNF_NarrowArrayIndex_collectUses_spec__1(v_declName_441_, v___x_450_);
lean_dec(v_declName_441_);
if (lean_obj_tag(v___x_451_) == 0)
{
lean_object* v___x_452_; 
v___x_452_ = lean_box(0);
v___y_444_ = v___x_452_;
goto v___jp_443_;
}
else
{
lean_object* v_val_453_; lean_object* v___x_455_; uint8_t v_isShared_456_; uint8_t v_isSharedCheck_462_; 
v_val_453_ = lean_ctor_get(v___x_451_, 0);
v_isSharedCheck_462_ = !lean_is_exclusive(v___x_451_);
if (v_isSharedCheck_462_ == 0)
{
v___x_455_ = v___x_451_;
v_isShared_456_ = v_isSharedCheck_462_;
goto v_resetjp_454_;
}
else
{
lean_inc(v_val_453_);
lean_dec(v___x_451_);
v___x_455_ = lean_box(0);
v_isShared_456_ = v_isSharedCheck_462_;
goto v_resetjp_454_;
}
v_resetjp_454_:
{
lean_object* v_snd_457_; lean_object* v_snd_458_; lean_object* v___x_460_; 
v_snd_457_ = lean_ctor_get(v_val_453_, 1);
lean_inc(v_snd_457_);
lean_dec(v_val_453_);
v_snd_458_ = lean_ctor_get(v_snd_457_, 1);
lean_inc(v_snd_458_);
lean_dec(v_snd_457_);
if (v_isShared_456_ == 0)
{
lean_ctor_set(v___x_455_, 0, v_snd_458_);
v___x_460_ = v___x_455_;
goto v_reusejp_459_;
}
else
{
lean_object* v_reuseFailAlloc_461_; 
v_reuseFailAlloc_461_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_461_, 0, v_snd_458_);
v___x_460_ = v_reuseFailAlloc_461_;
goto v_reusejp_459_;
}
v_reusejp_459_:
{
v___y_444_ = v___x_460_;
goto v___jp_443_;
}
}
}
}
}
case 4:
{
lean_object* v_k_481_; lean_object* v_fvarId_482_; lean_object* v_args_483_; lean_object* v___x_484_; lean_object* v___x_485_; lean_object* v_snd_486_; lean_object* v___f_487_; lean_object* v___x_488_; lean_object* v_snd_489_; 
lean_inc_ref(v_value_432_);
v_k_481_ = lean_ctor_get(v_code_429_, 1);
lean_inc_ref(v_k_481_);
lean_dec_ref_known(v_code_429_, 2);
v_fvarId_482_ = lean_ctor_get(v_value_432_, 0);
lean_inc(v_fvarId_482_);
v_args_483_ = lean_ctor_get(v_value_432_, 1);
lean_inc_ref(v_args_483_);
lean_dec_ref_known(v_value_432_, 2);
v___x_484_ = lean_box(2);
v___x_485_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_addUse(v_fvarId_482_, v___x_484_, v_a_430_);
v_snd_486_ = lean_ctor_get(v___x_485_, 1);
lean_inc(v_snd_486_);
lean_dec_ref(v___x_485_);
v___f_487_ = ((lean_object*)(l_Lean_Compiler_LCNF_NarrowArrayIndex_collectUses___closed__0));
v___x_488_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_addArgUses(v_args_483_, v___f_487_, v_snd_486_);
lean_dec_ref(v_args_483_);
v_snd_489_ = lean_ctor_get(v___x_488_, 1);
lean_inc(v_snd_489_);
lean_dec_ref(v___x_488_);
v_code_429_ = v_k_481_;
v_a_430_ = v_snd_489_;
goto _start;
}
default: 
{
lean_object* v_k_491_; 
v_k_491_ = lean_ctor_get(v_code_429_, 1);
lean_inc_ref(v_k_491_);
lean_dec_ref_known(v_code_429_, 2);
v_code_429_ = v_k_491_;
goto _start;
}
}
}
case 3:
{
lean_object* v_fvarId_493_; lean_object* v_args_494_; lean_object* v___x_495_; lean_object* v___x_496_; lean_object* v_snd_497_; lean_object* v___f_498_; lean_object* v___x_499_; 
v_fvarId_493_ = lean_ctor_get(v_code_429_, 0);
lean_inc(v_fvarId_493_);
v_args_494_ = lean_ctor_get(v_code_429_, 1);
lean_inc_ref(v_args_494_);
lean_dec_ref_known(v_code_429_, 2);
v___x_495_ = lean_box(2);
v___x_496_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_addUse(v_fvarId_493_, v___x_495_, v_a_430_);
v_snd_497_ = lean_ctor_get(v___x_496_, 1);
lean_inc(v_snd_497_);
lean_dec_ref(v___x_496_);
v___f_498_ = ((lean_object*)(l_Lean_Compiler_LCNF_NarrowArrayIndex_collectUses___closed__0));
v___x_499_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_addArgUses(v_args_494_, v___f_498_, v_snd_497_);
lean_dec_ref(v_args_494_);
return v___x_499_;
}
case 4:
{
lean_object* v_cases_500_; lean_object* v_discr_501_; lean_object* v_alts_502_; lean_object* v___x_503_; lean_object* v___x_504_; lean_object* v_snd_505_; lean_object* v___x_507_; uint8_t v_isShared_508_; uint8_t v_isSharedCheck_519_; 
v_cases_500_ = lean_ctor_get(v_code_429_, 0);
lean_inc_ref(v_cases_500_);
lean_dec_ref_known(v_code_429_, 1);
v_discr_501_ = lean_ctor_get(v_cases_500_, 2);
lean_inc(v_discr_501_);
v_alts_502_ = lean_ctor_get(v_cases_500_, 3);
lean_inc_ref(v_alts_502_);
lean_dec_ref(v_cases_500_);
v___x_503_ = lean_box(2);
v___x_504_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_addUse(v_discr_501_, v___x_503_, v_a_430_);
v_snd_505_ = lean_ctor_get(v___x_504_, 1);
v_isSharedCheck_519_ = !lean_is_exclusive(v___x_504_);
if (v_isSharedCheck_519_ == 0)
{
lean_object* v_unused_520_; 
v_unused_520_ = lean_ctor_get(v___x_504_, 0);
lean_dec(v_unused_520_);
v___x_507_ = v___x_504_;
v_isShared_508_ = v_isSharedCheck_519_;
goto v_resetjp_506_;
}
else
{
lean_inc(v_snd_505_);
lean_dec(v___x_504_);
v___x_507_ = lean_box(0);
v_isShared_508_ = v_isSharedCheck_519_;
goto v_resetjp_506_;
}
v_resetjp_506_:
{
lean_object* v___x_509_; lean_object* v___x_510_; lean_object* v___x_511_; uint8_t v___x_512_; 
v___x_509_ = lean_unsigned_to_nat(0u);
v___x_510_ = lean_array_get_size(v_alts_502_);
v___x_511_ = lean_box(0);
v___x_512_ = lean_nat_dec_lt(v___x_509_, v___x_510_);
if (v___x_512_ == 0)
{
lean_object* v___x_514_; 
lean_dec_ref(v_alts_502_);
if (v_isShared_508_ == 0)
{
lean_ctor_set(v___x_507_, 0, v___x_511_);
v___x_514_ = v___x_507_;
goto v_reusejp_513_;
}
else
{
lean_object* v_reuseFailAlloc_515_; 
v_reuseFailAlloc_515_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_515_, 0, v___x_511_);
lean_ctor_set(v_reuseFailAlloc_515_, 1, v_snd_505_);
v___x_514_ = v_reuseFailAlloc_515_;
goto v_reusejp_513_;
}
v_reusejp_513_:
{
return v___x_514_;
}
}
else
{
size_t v___x_516_; size_t v___x_517_; lean_object* v___x_518_; 
lean_del_object(v___x_507_);
v___x_516_ = ((size_t)0ULL);
v___x_517_ = lean_usize_of_nat(v___x_510_);
v___x_518_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_NarrowArrayIndex_collectUses_spec__2(v_alts_502_, v___x_516_, v___x_517_, v___x_511_, v_snd_505_);
lean_dec_ref(v_alts_502_);
return v___x_518_;
}
}
}
case 5:
{
lean_object* v_fvarId_521_; lean_object* v___x_522_; lean_object* v___x_523_; 
v_fvarId_521_ = lean_ctor_get(v_code_429_, 0);
lean_inc(v_fvarId_521_);
lean_dec_ref_known(v_code_429_, 1);
v___x_522_ = lean_box(2);
v___x_523_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_addUse(v_fvarId_521_, v___x_522_, v_a_430_);
return v___x_523_;
}
case 6:
{
lean_object* v___x_524_; lean_object* v___x_525_; 
lean_dec_ref_known(v_code_429_, 1);
v___x_524_ = lean_box(0);
v___x_525_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_525_, 0, v___x_524_);
lean_ctor_set(v___x_525_, 1, v_a_430_);
return v___x_525_;
}
default: 
{
lean_object* v_decl_526_; lean_object* v_k_527_; lean_object* v_value_528_; lean_object* v___x_529_; lean_object* v_snd_530_; 
v_decl_526_ = lean_ctor_get(v_code_429_, 0);
lean_inc_ref(v_decl_526_);
v_k_527_ = lean_ctor_get(v_code_429_, 1);
lean_inc_ref(v_k_527_);
lean_dec_ref(v_code_429_);
v_value_528_ = lean_ctor_get(v_decl_526_, 4);
lean_inc_ref(v_value_528_);
lean_dec_ref(v_decl_526_);
v___x_529_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_collectUses(v_value_528_, v_a_430_);
v_snd_530_ = lean_ctor_get(v___x_529_, 1);
lean_inc(v_snd_530_);
lean_dec_ref(v___x_529_);
v_code_429_ = v_k_527_;
v_a_430_ = v_snd_530_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_NarrowArrayIndex_collectUses_spec__2(lean_object* v_as_532_, size_t v_i_533_, size_t v_stop_534_, lean_object* v_b_535_, lean_object* v___y_536_){
_start:
{
lean_object* v___y_538_; uint8_t v___x_545_; 
v___x_545_ = lean_usize_dec_eq(v_i_533_, v_stop_534_);
if (v___x_545_ == 0)
{
lean_object* v___x_546_; 
v___x_546_ = lean_array_uget_borrowed(v_as_532_, v_i_533_);
switch(lean_obj_tag(v___x_546_))
{
case 0:
{
lean_object* v_code_547_; 
v_code_547_ = lean_ctor_get(v___x_546_, 2);
lean_inc_ref(v_code_547_);
v___y_538_ = v_code_547_;
goto v___jp_537_;
}
case 1:
{
lean_object* v_code_548_; 
v_code_548_ = lean_ctor_get(v___x_546_, 1);
lean_inc_ref(v_code_548_);
v___y_538_ = v_code_548_;
goto v___jp_537_;
}
default: 
{
lean_object* v_code_549_; 
v_code_549_ = lean_ctor_get(v___x_546_, 0);
lean_inc_ref(v_code_549_);
v___y_538_ = v_code_549_;
goto v___jp_537_;
}
}
}
else
{
lean_object* v___x_550_; 
v___x_550_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_550_, 0, v_b_535_);
lean_ctor_set(v___x_550_, 1, v___y_536_);
return v___x_550_;
}
v___jp_537_:
{
lean_object* v___x_539_; lean_object* v_fst_540_; lean_object* v_snd_541_; size_t v___x_542_; size_t v___x_543_; 
v___x_539_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_collectUses(v___y_538_, v___y_536_);
v_fst_540_ = lean_ctor_get(v___x_539_, 0);
lean_inc(v_fst_540_);
v_snd_541_ = lean_ctor_get(v___x_539_, 1);
lean_inc(v_snd_541_);
lean_dec_ref(v___x_539_);
v___x_542_ = ((size_t)1ULL);
v___x_543_ = lean_usize_add(v_i_533_, v___x_542_);
v_i_533_ = v___x_543_;
v_b_535_ = v_fst_540_;
v___y_536_ = v_snd_541_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_NarrowArrayIndex_collectUses_spec__2___boxed(lean_object* v_as_551_, lean_object* v_i_552_, lean_object* v_stop_553_, lean_object* v_b_554_, lean_object* v___y_555_){
_start:
{
size_t v_i_boxed_556_; size_t v_stop_boxed_557_; lean_object* v_res_558_; 
v_i_boxed_556_ = lean_unbox_usize(v_i_552_);
lean_dec(v_i_552_);
v_stop_boxed_557_ = lean_unbox_usize(v_stop_553_);
lean_dec(v_stop_553_);
v_res_558_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_NarrowArrayIndex_collectUses_spec__2(v_as_551_, v_i_boxed_556_, v_stop_boxed_557_, v_b_554_, v___y_555_);
lean_dec_ref(v_as_551_);
return v_res_558_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__0___redArg(lean_object* v_m_559_, lean_object* v_a_560_){
_start:
{
lean_object* v_buckets_561_; lean_object* v___x_562_; uint64_t v___x_563_; uint64_t v___x_564_; uint64_t v___x_565_; uint64_t v_fold_566_; uint64_t v___x_567_; uint64_t v___x_568_; uint64_t v___x_569_; size_t v___x_570_; size_t v___x_571_; size_t v___x_572_; size_t v___x_573_; size_t v___x_574_; lean_object* v___x_575_; uint8_t v___x_576_; 
v_buckets_561_ = lean_ctor_get(v_m_559_, 1);
v___x_562_ = lean_array_get_size(v_buckets_561_);
v___x_563_ = l_Lean_instHashableFVarId_hash(v_a_560_);
v___x_564_ = 32ULL;
v___x_565_ = lean_uint64_shift_right(v___x_563_, v___x_564_);
v_fold_566_ = lean_uint64_xor(v___x_563_, v___x_565_);
v___x_567_ = 16ULL;
v___x_568_ = lean_uint64_shift_right(v_fold_566_, v___x_567_);
v___x_569_ = lean_uint64_xor(v_fold_566_, v___x_568_);
v___x_570_ = lean_uint64_to_usize(v___x_569_);
v___x_571_ = lean_usize_of_nat(v___x_562_);
v___x_572_ = ((size_t)1ULL);
v___x_573_ = lean_usize_sub(v___x_571_, v___x_572_);
v___x_574_ = lean_usize_land(v___x_570_, v___x_573_);
v___x_575_ = lean_array_uget_borrowed(v_buckets_561_, v___x_574_);
v___x_576_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__0___redArg(v_a_560_, v___x_575_);
return v___x_576_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__0___redArg___boxed(lean_object* v_m_577_, lean_object* v_a_578_){
_start:
{
uint8_t v_res_579_; lean_object* v_r_580_; 
v_res_579_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__0___redArg(v_m_577_, v_a_578_);
lean_dec(v_a_578_);
lean_dec_ref(v_m_577_);
v_r_580_ = lean_box(v_res_579_);
return v_r_580_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__2(lean_object* v_s_581_, lean_object* v_as_582_, size_t v_i_583_, size_t v_stop_584_){
_start:
{
uint8_t v___x_589_; 
v___x_589_ = lean_usize_dec_eq(v_i_583_, v_stop_584_);
if (v___x_589_ == 0)
{
uint8_t v___x_590_; lean_object* v___x_591_; 
v___x_590_ = 1;
v___x_591_ = lean_array_uget_borrowed(v_as_582_, v_i_583_);
switch(lean_obj_tag(v___x_591_))
{
case 0:
{
goto v___jp_585_;
}
case 1:
{
lean_object* v_fvarId_592_; uint8_t v___x_593_; 
v_fvarId_592_ = lean_ctor_get(v___x_591_, 0);
v___x_593_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__0___redArg(v_s_581_, v_fvarId_592_);
if (v___x_593_ == 0)
{
return v___x_590_;
}
else
{
goto v___jp_585_;
}
}
default: 
{
return v___x_590_;
}
}
}
else
{
uint8_t v___x_594_; 
v___x_594_ = 0;
return v___x_594_;
}
v___jp_585_:
{
size_t v___x_586_; size_t v___x_587_; 
v___x_586_ = ((size_t)1ULL);
v___x_587_ = lean_usize_add(v_i_583_, v___x_586_);
v_i_583_ = v___x_587_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__2___boxed(lean_object* v_s_595_, lean_object* v_as_596_, lean_object* v_i_597_, lean_object* v_stop_598_){
_start:
{
size_t v_i_boxed_599_; size_t v_stop_boxed_600_; uint8_t v_res_601_; lean_object* v_r_602_; 
v_i_boxed_599_ = lean_unbox_usize(v_i_597_);
lean_dec(v_i_597_);
v_stop_boxed_600_ = lean_unbox_usize(v_stop_598_);
lean_dec(v_stop_598_);
v_res_601_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__2(v_s_595_, v_as_596_, v_i_boxed_599_, v_stop_boxed_600_);
lean_dec_ref(v_as_596_);
lean_dec_ref(v_s_595_);
v_r_602_ = lean_box(v_res_601_);
return v_r_602_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__3_spec__4___redArg(lean_object* v_a_603_, lean_object* v_x_604_){
_start:
{
if (lean_obj_tag(v_x_604_) == 0)
{
return v_x_604_;
}
else
{
lean_object* v_key_605_; lean_object* v_value_606_; lean_object* v_tail_607_; lean_object* v___x_609_; uint8_t v_isShared_610_; uint8_t v_isSharedCheck_616_; 
v_key_605_ = lean_ctor_get(v_x_604_, 0);
v_value_606_ = lean_ctor_get(v_x_604_, 1);
v_tail_607_ = lean_ctor_get(v_x_604_, 2);
v_isSharedCheck_616_ = !lean_is_exclusive(v_x_604_);
if (v_isSharedCheck_616_ == 0)
{
v___x_609_ = v_x_604_;
v_isShared_610_ = v_isSharedCheck_616_;
goto v_resetjp_608_;
}
else
{
lean_inc(v_tail_607_);
lean_inc(v_value_606_);
lean_inc(v_key_605_);
lean_dec(v_x_604_);
v___x_609_ = lean_box(0);
v_isShared_610_ = v_isSharedCheck_616_;
goto v_resetjp_608_;
}
v_resetjp_608_:
{
uint8_t v___x_611_; 
v___x_611_ = l_Lean_instBEqFVarId_beq(v_key_605_, v_a_603_);
if (v___x_611_ == 0)
{
lean_object* v___x_612_; lean_object* v___x_614_; 
v___x_612_ = l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__3_spec__4___redArg(v_a_603_, v_tail_607_);
if (v_isShared_610_ == 0)
{
lean_ctor_set(v___x_609_, 2, v___x_612_);
v___x_614_ = v___x_609_;
goto v_reusejp_613_;
}
else
{
lean_object* v_reuseFailAlloc_615_; 
v_reuseFailAlloc_615_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_615_, 0, v_key_605_);
lean_ctor_set(v_reuseFailAlloc_615_, 1, v_value_606_);
lean_ctor_set(v_reuseFailAlloc_615_, 2, v___x_612_);
v___x_614_ = v_reuseFailAlloc_615_;
goto v_reusejp_613_;
}
v_reusejp_613_:
{
return v___x_614_;
}
}
else
{
lean_del_object(v___x_609_);
lean_dec(v_value_606_);
lean_dec(v_key_605_);
return v_tail_607_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__3_spec__4___redArg___boxed(lean_object* v_a_617_, lean_object* v_x_618_){
_start:
{
lean_object* v_res_619_; 
v_res_619_ = l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__3_spec__4___redArg(v_a_617_, v_x_618_);
lean_dec(v_a_617_);
return v_res_619_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__3___redArg(lean_object* v_m_620_, lean_object* v_a_621_){
_start:
{
lean_object* v_size_622_; lean_object* v_buckets_623_; lean_object* v___x_624_; uint64_t v___x_625_; uint64_t v___x_626_; uint64_t v___x_627_; uint64_t v_fold_628_; uint64_t v___x_629_; uint64_t v___x_630_; uint64_t v___x_631_; size_t v___x_632_; size_t v___x_633_; size_t v___x_634_; size_t v___x_635_; size_t v___x_636_; lean_object* v_bkt_637_; uint8_t v___x_638_; 
v_size_622_ = lean_ctor_get(v_m_620_, 0);
v_buckets_623_ = lean_ctor_get(v_m_620_, 1);
v___x_624_ = lean_array_get_size(v_buckets_623_);
v___x_625_ = l_Lean_instHashableFVarId_hash(v_a_621_);
v___x_626_ = 32ULL;
v___x_627_ = lean_uint64_shift_right(v___x_625_, v___x_626_);
v_fold_628_ = lean_uint64_xor(v___x_625_, v___x_627_);
v___x_629_ = 16ULL;
v___x_630_ = lean_uint64_shift_right(v_fold_628_, v___x_629_);
v___x_631_ = lean_uint64_xor(v_fold_628_, v___x_630_);
v___x_632_ = lean_uint64_to_usize(v___x_631_);
v___x_633_ = lean_usize_of_nat(v___x_624_);
v___x_634_ = ((size_t)1ULL);
v___x_635_ = lean_usize_sub(v___x_633_, v___x_634_);
v___x_636_ = lean_usize_land(v___x_632_, v___x_635_);
v_bkt_637_ = lean_array_uget_borrowed(v_buckets_623_, v___x_636_);
v___x_638_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__0___redArg(v_a_621_, v_bkt_637_);
if (v___x_638_ == 0)
{
return v_m_620_;
}
else
{
lean_object* v___x_640_; uint8_t v_isShared_641_; uint8_t v_isSharedCheck_651_; 
lean_inc(v_bkt_637_);
lean_inc_ref(v_buckets_623_);
lean_inc(v_size_622_);
v_isSharedCheck_651_ = !lean_is_exclusive(v_m_620_);
if (v_isSharedCheck_651_ == 0)
{
lean_object* v_unused_652_; lean_object* v_unused_653_; 
v_unused_652_ = lean_ctor_get(v_m_620_, 1);
lean_dec(v_unused_652_);
v_unused_653_ = lean_ctor_get(v_m_620_, 0);
lean_dec(v_unused_653_);
v___x_640_ = v_m_620_;
v_isShared_641_ = v_isSharedCheck_651_;
goto v_resetjp_639_;
}
else
{
lean_dec(v_m_620_);
v___x_640_ = lean_box(0);
v_isShared_641_ = v_isSharedCheck_651_;
goto v_resetjp_639_;
}
v_resetjp_639_:
{
lean_object* v___x_642_; lean_object* v_buckets_x27_643_; lean_object* v___x_644_; lean_object* v___x_645_; lean_object* v___x_646_; lean_object* v___x_647_; lean_object* v___x_649_; 
v___x_642_ = lean_box(0);
v_buckets_x27_643_ = lean_array_uset(v_buckets_623_, v___x_636_, v___x_642_);
v___x_644_ = lean_unsigned_to_nat(1u);
v___x_645_ = lean_nat_sub(v_size_622_, v___x_644_);
lean_dec(v_size_622_);
v___x_646_ = l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__3_spec__4___redArg(v_a_621_, v_bkt_637_);
v___x_647_ = lean_array_uset(v_buckets_x27_643_, v___x_636_, v___x_646_);
if (v_isShared_641_ == 0)
{
lean_ctor_set(v___x_640_, 1, v___x_647_);
lean_ctor_set(v___x_640_, 0, v___x_645_);
v___x_649_ = v___x_640_;
goto v_reusejp_648_;
}
else
{
lean_object* v_reuseFailAlloc_650_; 
v_reuseFailAlloc_650_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_650_, 0, v___x_645_);
lean_ctor_set(v_reuseFailAlloc_650_, 1, v___x_647_);
v___x_649_ = v_reuseFailAlloc_650_;
goto v_reusejp_648_;
}
v_reusejp_648_:
{
return v___x_649_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__3___redArg___boxed(lean_object* v_m_654_, lean_object* v_a_655_){
_start:
{
lean_object* v_res_656_; 
v_res_656_ = l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__3___redArg(v_m_654_, v_a_655_);
lean_dec(v_a_655_);
return v_res_656_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__1_spec__1___redArg(lean_object* v_a_657_, lean_object* v_fallback_658_, lean_object* v_x_659_){
_start:
{
if (lean_obj_tag(v_x_659_) == 0)
{
lean_inc(v_fallback_658_);
return v_fallback_658_;
}
else
{
lean_object* v_key_660_; lean_object* v_value_661_; lean_object* v_tail_662_; uint8_t v___x_663_; 
v_key_660_ = lean_ctor_get(v_x_659_, 0);
v_value_661_ = lean_ctor_get(v_x_659_, 1);
v_tail_662_ = lean_ctor_get(v_x_659_, 2);
v___x_663_ = l_Lean_instBEqFVarId_beq(v_key_660_, v_a_657_);
if (v___x_663_ == 0)
{
v_x_659_ = v_tail_662_;
goto _start;
}
else
{
lean_inc(v_value_661_);
return v_value_661_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__1_spec__1___redArg___boxed(lean_object* v_a_665_, lean_object* v_fallback_666_, lean_object* v_x_667_){
_start:
{
lean_object* v_res_668_; 
v_res_668_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__1_spec__1___redArg(v_a_665_, v_fallback_666_, v_x_667_);
lean_dec(v_x_667_);
lean_dec(v_fallback_666_);
lean_dec(v_a_665_);
return v_res_668_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__1___redArg(lean_object* v_m_669_, lean_object* v_a_670_, lean_object* v_fallback_671_){
_start:
{
lean_object* v_buckets_672_; lean_object* v___x_673_; uint64_t v___x_674_; uint64_t v___x_675_; uint64_t v___x_676_; uint64_t v_fold_677_; uint64_t v___x_678_; uint64_t v___x_679_; uint64_t v___x_680_; size_t v___x_681_; size_t v___x_682_; size_t v___x_683_; size_t v___x_684_; size_t v___x_685_; lean_object* v___x_686_; lean_object* v___x_687_; 
v_buckets_672_ = lean_ctor_get(v_m_669_, 1);
v___x_673_ = lean_array_get_size(v_buckets_672_);
v___x_674_ = l_Lean_instHashableFVarId_hash(v_a_670_);
v___x_675_ = 32ULL;
v___x_676_ = lean_uint64_shift_right(v___x_674_, v___x_675_);
v_fold_677_ = lean_uint64_xor(v___x_674_, v___x_676_);
v___x_678_ = 16ULL;
v___x_679_ = lean_uint64_shift_right(v_fold_677_, v___x_678_);
v___x_680_ = lean_uint64_xor(v_fold_677_, v___x_679_);
v___x_681_ = lean_uint64_to_usize(v___x_680_);
v___x_682_ = lean_usize_of_nat(v___x_673_);
v___x_683_ = ((size_t)1ULL);
v___x_684_ = lean_usize_sub(v___x_682_, v___x_683_);
v___x_685_ = lean_usize_land(v___x_681_, v___x_684_);
v___x_686_ = lean_array_uget_borrowed(v_buckets_672_, v___x_685_);
v___x_687_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__1_spec__1___redArg(v_a_670_, v_fallback_671_, v___x_686_);
return v___x_687_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__1___redArg___boxed(lean_object* v_m_688_, lean_object* v_a_689_, lean_object* v_fallback_690_){
_start:
{
lean_object* v_res_691_; 
v_res_691_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__1___redArg(v_m_688_, v_a_689_, v_fallback_690_);
lean_dec(v_fallback_690_);
lean_dec(v_a_689_);
lean_dec_ref(v_m_688_);
return v_res_691_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__4(lean_object* v_info_692_, lean_object* v_s_693_, lean_object* v_x_694_, lean_object* v_x_695_){
_start:
{
if (lean_obj_tag(v_x_695_) == 0)
{
return v_x_694_;
}
else
{
lean_object* v_key_696_; lean_object* v_tail_697_; lean_object* v_uses_698_; lean_object* v___x_699_; lean_object* v___x_700_; lean_object* v___x_701_; lean_object* v___x_702_; uint8_t v___x_703_; 
v_key_696_ = lean_ctor_get(v_x_695_, 0);
v_tail_697_ = lean_ctor_get(v_x_695_, 2);
v_uses_698_ = lean_ctor_get(v_info_692_, 0);
v___x_699_ = lean_unsigned_to_nat(0u);
v___x_700_ = ((lean_object*)(l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__2___lam__0___closed__0));
v___x_701_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__1___redArg(v_uses_698_, v_key_696_, v___x_700_);
v___x_702_ = lean_array_get_size(v___x_701_);
v___x_703_ = lean_nat_dec_lt(v___x_699_, v___x_702_);
if (v___x_703_ == 0)
{
lean_dec(v___x_701_);
v_x_695_ = v_tail_697_;
goto _start;
}
else
{
if (v___x_703_ == 0)
{
lean_dec(v___x_701_);
v_x_695_ = v_tail_697_;
goto _start;
}
else
{
size_t v___x_706_; size_t v___x_707_; uint8_t v___x_708_; 
v___x_706_ = ((size_t)0ULL);
v___x_707_ = lean_usize_of_nat(v___x_702_);
v___x_708_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__2(v_s_693_, v___x_701_, v___x_706_, v___x_707_);
lean_dec(v___x_701_);
if (v___x_708_ == 0)
{
v_x_695_ = v_tail_697_;
goto _start;
}
else
{
lean_object* v___x_710_; 
v___x_710_ = l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__3___redArg(v_x_694_, v_key_696_);
v_x_694_ = v___x_710_;
v_x_695_ = v_tail_697_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__4___boxed(lean_object* v_info_712_, lean_object* v_s_713_, lean_object* v_x_714_, lean_object* v_x_715_){
_start:
{
lean_object* v_res_716_; 
v_res_716_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__4(v_info_712_, v_s_713_, v_x_714_, v_x_715_);
lean_dec(v_x_715_);
lean_dec_ref(v_s_713_);
lean_dec_ref(v_info_712_);
return v_res_716_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__5(lean_object* v_info_717_, lean_object* v_s_718_, lean_object* v_as_719_, size_t v_i_720_, size_t v_stop_721_, lean_object* v_b_722_){
_start:
{
uint8_t v___x_723_; 
v___x_723_ = lean_usize_dec_eq(v_i_720_, v_stop_721_);
if (v___x_723_ == 0)
{
lean_object* v___x_724_; lean_object* v___x_725_; size_t v___x_726_; size_t v___x_727_; 
v___x_724_ = lean_array_uget_borrowed(v_as_719_, v_i_720_);
v___x_725_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__4(v_info_717_, v_s_718_, v_b_722_, v___x_724_);
v___x_726_ = ((size_t)1ULL);
v___x_727_ = lean_usize_add(v_i_720_, v___x_726_);
v_i_720_ = v___x_727_;
v_b_722_ = v___x_725_;
goto _start;
}
else
{
return v_b_722_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__5___boxed(lean_object* v_info_729_, lean_object* v_s_730_, lean_object* v_as_731_, lean_object* v_i_732_, lean_object* v_stop_733_, lean_object* v_b_734_){
_start:
{
size_t v_i_boxed_735_; size_t v_stop_boxed_736_; lean_object* v_res_737_; 
v_i_boxed_735_ = lean_unbox_usize(v_i_732_);
lean_dec(v_i_732_);
v_stop_boxed_736_ = lean_unbox_usize(v_stop_733_);
lean_dec(v_stop_733_);
v_res_737_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__5(v_info_729_, v_s_730_, v_as_731_, v_i_boxed_735_, v_stop_boxed_736_, v_b_734_);
lean_dec_ref(v_as_731_);
lean_dec_ref(v_s_730_);
lean_dec_ref(v_info_729_);
return v_res_737_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go(lean_object* v_info_738_, lean_object* v_s_739_){
_start:
{
lean_object* v_size_740_; lean_object* v_buckets_741_; lean_object* v___y_743_; lean_object* v_size_744_; lean_object* v___x_747_; lean_object* v___x_748_; uint8_t v___x_749_; 
v_size_740_ = lean_ctor_get(v_s_739_, 0);
v_buckets_741_ = lean_ctor_get(v_s_739_, 1);
v___x_747_ = lean_unsigned_to_nat(0u);
v___x_748_ = lean_array_get_size(v_buckets_741_);
v___x_749_ = lean_nat_dec_lt(v___x_747_, v___x_748_);
if (v___x_749_ == 0)
{
lean_inc(v_size_740_);
lean_inc_ref(v_s_739_);
v___y_743_ = v_s_739_;
v_size_744_ = v_size_740_;
goto v___jp_742_;
}
else
{
size_t v___x_750_; size_t v___x_751_; lean_object* v___x_752_; lean_object* v_size_753_; 
v___x_750_ = ((size_t)0ULL);
v___x_751_ = lean_usize_of_nat(v___x_748_);
lean_inc_ref(v_s_739_);
v___x_752_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__5(v_info_738_, v_s_739_, v_buckets_741_, v___x_750_, v___x_751_, v_s_739_);
v_size_753_ = lean_ctor_get(v___x_752_, 0);
lean_inc(v_size_753_);
v___y_743_ = v___x_752_;
v_size_744_ = v_size_753_;
goto v___jp_742_;
}
v___jp_742_:
{
uint8_t v___x_745_; 
v___x_745_ = lean_nat_dec_eq(v_size_744_, v_size_740_);
lean_dec(v_size_744_);
if (v___x_745_ == 0)
{
lean_dec_ref(v_s_739_);
v_s_739_ = v___y_743_;
goto _start;
}
else
{
lean_dec_ref(v___y_743_);
return v_s_739_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go___boxed(lean_object* v_info_754_, lean_object* v_s_755_){
_start:
{
lean_object* v_res_756_; 
v_res_756_ = l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go(v_info_754_, v_s_755_);
lean_dec_ref(v_info_754_);
return v_res_756_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__0(lean_object* v_00_u03b2_757_, lean_object* v_m_758_, lean_object* v_a_759_){
_start:
{
uint8_t v___x_760_; 
v___x_760_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__0___redArg(v_m_758_, v_a_759_);
return v___x_760_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__0___boxed(lean_object* v_00_u03b2_761_, lean_object* v_m_762_, lean_object* v_a_763_){
_start:
{
uint8_t v_res_764_; lean_object* v_r_765_; 
v_res_764_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__0(v_00_u03b2_761_, v_m_762_, v_a_763_);
lean_dec(v_a_763_);
lean_dec_ref(v_m_762_);
v_r_765_ = lean_box(v_res_764_);
return v_r_765_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__1(lean_object* v_00_u03b2_766_, lean_object* v_m_767_, lean_object* v_a_768_, lean_object* v_fallback_769_){
_start:
{
lean_object* v___x_770_; 
v___x_770_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__1___redArg(v_m_767_, v_a_768_, v_fallback_769_);
return v___x_770_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__1___boxed(lean_object* v_00_u03b2_771_, lean_object* v_m_772_, lean_object* v_a_773_, lean_object* v_fallback_774_){
_start:
{
lean_object* v_res_775_; 
v_res_775_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__1(v_00_u03b2_771_, v_m_772_, v_a_773_, v_fallback_774_);
lean_dec(v_fallback_774_);
lean_dec(v_a_773_);
lean_dec_ref(v_m_772_);
return v_res_775_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__3(lean_object* v_00_u03b2_776_, lean_object* v_m_777_, lean_object* v_a_778_){
_start:
{
lean_object* v___x_779_; 
v___x_779_ = l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__3___redArg(v_m_777_, v_a_778_);
return v___x_779_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__3___boxed(lean_object* v_00_u03b2_780_, lean_object* v_m_781_, lean_object* v_a_782_){
_start:
{
lean_object* v_res_783_; 
v_res_783_ = l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__3(v_00_u03b2_780_, v_m_781_, v_a_782_);
lean_dec(v_a_782_);
return v_res_783_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__1_spec__1(lean_object* v_00_u03b2_784_, lean_object* v_a_785_, lean_object* v_fallback_786_, lean_object* v_x_787_){
_start:
{
lean_object* v___x_788_; 
v___x_788_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__1_spec__1___redArg(v_a_785_, v_fallback_786_, v_x_787_);
return v___x_788_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__1_spec__1___boxed(lean_object* v_00_u03b2_789_, lean_object* v_a_790_, lean_object* v_fallback_791_, lean_object* v_x_792_){
_start:
{
lean_object* v_res_793_; 
v_res_793_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__1_spec__1(v_00_u03b2_789_, v_a_790_, v_fallback_791_, v_x_792_);
lean_dec(v_x_792_);
lean_dec(v_fallback_791_);
lean_dec(v_a_790_);
return v_res_793_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__3_spec__4(lean_object* v_00_u03b2_794_, lean_object* v_a_795_, lean_object* v_x_796_){
_start:
{
lean_object* v___x_797_; 
v___x_797_ = l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__3_spec__4___redArg(v_a_795_, v_x_796_);
return v___x_797_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__3_spec__4___boxed(lean_object* v_00_u03b2_798_, lean_object* v_a_799_, lean_object* v_x_800_){
_start:
{
lean_object* v_res_801_; 
v_res_801_ = l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__3_spec__4(v_00_u03b2_798_, v_a_799_, v_x_800_);
lean_dec(v_a_799_);
return v_res_801_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_spec__0___redArg(lean_object* v_m_802_, lean_object* v_a_803_, lean_object* v_b_804_){
_start:
{
lean_object* v_size_805_; lean_object* v_buckets_806_; lean_object* v___x_807_; uint64_t v___x_808_; uint64_t v___x_809_; uint64_t v___x_810_; uint64_t v_fold_811_; uint64_t v___x_812_; uint64_t v___x_813_; uint64_t v___x_814_; size_t v___x_815_; size_t v___x_816_; size_t v___x_817_; size_t v___x_818_; size_t v___x_819_; lean_object* v_bkt_820_; uint8_t v___x_821_; 
v_size_805_ = lean_ctor_get(v_m_802_, 0);
v_buckets_806_ = lean_ctor_get(v_m_802_, 1);
v___x_807_ = lean_array_get_size(v_buckets_806_);
v___x_808_ = l_Lean_instHashableFVarId_hash(v_a_803_);
v___x_809_ = 32ULL;
v___x_810_ = lean_uint64_shift_right(v___x_808_, v___x_809_);
v_fold_811_ = lean_uint64_xor(v___x_808_, v___x_810_);
v___x_812_ = 16ULL;
v___x_813_ = lean_uint64_shift_right(v_fold_811_, v___x_812_);
v___x_814_ = lean_uint64_xor(v_fold_811_, v___x_813_);
v___x_815_ = lean_uint64_to_usize(v___x_814_);
v___x_816_ = lean_usize_of_nat(v___x_807_);
v___x_817_ = ((size_t)1ULL);
v___x_818_ = lean_usize_sub(v___x_816_, v___x_817_);
v___x_819_ = lean_usize_land(v___x_815_, v___x_818_);
v_bkt_820_ = lean_array_uget_borrowed(v_buckets_806_, v___x_819_);
v___x_821_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__0___redArg(v_a_803_, v_bkt_820_);
if (v___x_821_ == 0)
{
lean_object* v___x_823_; uint8_t v_isShared_824_; uint8_t v_isSharedCheck_842_; 
lean_inc_ref(v_buckets_806_);
lean_inc(v_size_805_);
v_isSharedCheck_842_ = !lean_is_exclusive(v_m_802_);
if (v_isSharedCheck_842_ == 0)
{
lean_object* v_unused_843_; lean_object* v_unused_844_; 
v_unused_843_ = lean_ctor_get(v_m_802_, 1);
lean_dec(v_unused_843_);
v_unused_844_ = lean_ctor_get(v_m_802_, 0);
lean_dec(v_unused_844_);
v___x_823_ = v_m_802_;
v_isShared_824_ = v_isSharedCheck_842_;
goto v_resetjp_822_;
}
else
{
lean_dec(v_m_802_);
v___x_823_ = lean_box(0);
v_isShared_824_ = v_isSharedCheck_842_;
goto v_resetjp_822_;
}
v_resetjp_822_:
{
lean_object* v___x_825_; lean_object* v_size_x27_826_; lean_object* v___x_827_; lean_object* v_buckets_x27_828_; lean_object* v___x_829_; lean_object* v___x_830_; lean_object* v___x_831_; lean_object* v___x_832_; lean_object* v___x_833_; uint8_t v___x_834_; 
v___x_825_ = lean_unsigned_to_nat(1u);
v_size_x27_826_ = lean_nat_add(v_size_805_, v___x_825_);
lean_dec(v_size_805_);
lean_inc(v_bkt_820_);
v___x_827_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_827_, 0, v_a_803_);
lean_ctor_set(v___x_827_, 1, v_b_804_);
lean_ctor_set(v___x_827_, 2, v_bkt_820_);
v_buckets_x27_828_ = lean_array_uset(v_buckets_806_, v___x_819_, v___x_827_);
v___x_829_ = lean_unsigned_to_nat(4u);
v___x_830_ = lean_nat_mul(v_size_x27_826_, v___x_829_);
v___x_831_ = lean_unsigned_to_nat(3u);
v___x_832_ = lean_nat_div(v___x_830_, v___x_831_);
lean_dec(v___x_830_);
v___x_833_ = lean_array_get_size(v_buckets_x27_828_);
v___x_834_ = lean_nat_dec_le(v___x_832_, v___x_833_);
lean_dec(v___x_832_);
if (v___x_834_ == 0)
{
lean_object* v_val_835_; lean_object* v___x_837_; 
v_val_835_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowArrayIndex_addUse_spec__0_spec__1___redArg(v_buckets_x27_828_);
if (v_isShared_824_ == 0)
{
lean_ctor_set(v___x_823_, 1, v_val_835_);
lean_ctor_set(v___x_823_, 0, v_size_x27_826_);
v___x_837_ = v___x_823_;
goto v_reusejp_836_;
}
else
{
lean_object* v_reuseFailAlloc_838_; 
v_reuseFailAlloc_838_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_838_, 0, v_size_x27_826_);
lean_ctor_set(v_reuseFailAlloc_838_, 1, v_val_835_);
v___x_837_ = v_reuseFailAlloc_838_;
goto v_reusejp_836_;
}
v_reusejp_836_:
{
return v___x_837_;
}
}
else
{
lean_object* v___x_840_; 
if (v_isShared_824_ == 0)
{
lean_ctor_set(v___x_823_, 1, v_buckets_x27_828_);
lean_ctor_set(v___x_823_, 0, v_size_x27_826_);
v___x_840_ = v___x_823_;
goto v_reusejp_839_;
}
else
{
lean_object* v_reuseFailAlloc_841_; 
v_reuseFailAlloc_841_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_841_, 0, v_size_x27_826_);
lean_ctor_set(v_reuseFailAlloc_841_, 1, v_buckets_x27_828_);
v___x_840_ = v_reuseFailAlloc_841_;
goto v_reusejp_839_;
}
v_reusejp_839_:
{
return v___x_840_;
}
}
}
}
else
{
lean_dec(v_b_804_);
lean_dec(v_a_803_);
return v_m_802_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_spec__1(lean_object* v_as_845_, size_t v_i_846_, size_t v_stop_847_, lean_object* v_b_848_){
_start:
{
uint8_t v___x_849_; 
v___x_849_ = lean_usize_dec_eq(v_i_846_, v_stop_847_);
if (v___x_849_ == 0)
{
lean_object* v___x_850_; lean_object* v___x_851_; lean_object* v___x_852_; size_t v___x_853_; size_t v___x_854_; 
v___x_850_ = lean_array_uget_borrowed(v_as_845_, v_i_846_);
v___x_851_ = lean_box(0);
lean_inc(v___x_850_);
v___x_852_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_spec__0___redArg(v_b_848_, v___x_850_, v___x_851_);
v___x_853_ = ((size_t)1ULL);
v___x_854_ = lean_usize_add(v_i_846_, v___x_853_);
v_i_846_ = v___x_854_;
v_b_848_ = v___x_852_;
goto _start;
}
else
{
return v_b_848_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_spec__1___boxed(lean_object* v_as_856_, lean_object* v_i_857_, lean_object* v_stop_858_, lean_object* v_b_859_){
_start:
{
size_t v_i_boxed_860_; size_t v_stop_boxed_861_; lean_object* v_res_862_; 
v_i_boxed_860_ = lean_unbox_usize(v_i_857_);
lean_dec(v_i_857_);
v_stop_boxed_861_ = lean_unbox_usize(v_stop_858_);
lean_dec(v_stop_858_);
v_res_862_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_spec__1(v_as_856_, v_i_boxed_860_, v_stop_boxed_861_, v_b_859_);
lean_dec_ref(v_as_856_);
return v_res_862_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable(lean_object* v_info_863_){
_start:
{
lean_object* v_arith_864_; lean_object* v___x_865_; lean_object* v___x_866_; lean_object* v___x_867_; uint8_t v___x_868_; 
v_arith_864_ = lean_ctor_get(v_info_863_, 1);
v___x_865_ = l_Lean_instEmptyCollectionFVarIdHashSet;
v___x_866_ = lean_unsigned_to_nat(0u);
v___x_867_ = lean_array_get_size(v_arith_864_);
v___x_868_ = lean_nat_dec_lt(v___x_866_, v___x_867_);
if (v___x_868_ == 0)
{
lean_object* v___x_869_; 
v___x_869_ = l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go(v_info_863_, v___x_865_);
return v___x_869_;
}
else
{
size_t v___x_870_; size_t v___x_871_; lean_object* v___x_872_; lean_object* v___x_873_; 
v___x_870_ = ((size_t)0ULL);
v___x_871_ = lean_usize_of_nat(v___x_867_);
v___x_872_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_spec__1(v_arith_864_, v___x_870_, v___x_871_, v___x_865_);
v___x_873_ = l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go(v_info_863_, v___x_872_);
return v___x_873_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable___boxed(lean_object* v_info_874_){
_start:
{
lean_object* v_res_875_; 
v_res_875_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable(v_info_874_);
lean_dec_ref(v_info_874_);
return v_res_875_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_spec__0(lean_object* v_00_u03b2_876_, lean_object* v_m_877_, lean_object* v_a_878_, lean_object* v_b_879_){
_start:
{
lean_object* v___x_880_; 
v___x_880_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_spec__0___redArg(v_m_877_, v_a_878_, v_b_879_);
return v___x_880_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_emit___redArg(lean_object* v_value_884_, lean_object* v_a_885_, lean_object* v_a_886_, lean_object* v_a_887_, lean_object* v_a_888_, lean_object* v_a_889_){
_start:
{
uint8_t v___x_891_; lean_object* v___x_892_; lean_object* v___x_893_; 
v___x_891_ = 0;
v___x_892_ = ((lean_object*)(l_Lean_Compiler_LCNF_NarrowArrayIndex_emit___redArg___closed__1));
v___x_893_ = l_Lean_Compiler_LCNF_mkAuxLetDecl(v___x_891_, v_value_884_, v___x_892_, v_a_886_, v_a_887_, v_a_888_, v_a_889_);
if (lean_obj_tag(v___x_893_) == 0)
{
lean_object* v_a_894_; lean_object* v___x_896_; uint8_t v_isShared_897_; uint8_t v_isSharedCheck_906_; 
v_a_894_ = lean_ctor_get(v___x_893_, 0);
v_isSharedCheck_906_ = !lean_is_exclusive(v___x_893_);
if (v_isSharedCheck_906_ == 0)
{
v___x_896_ = v___x_893_;
v_isShared_897_ = v_isSharedCheck_906_;
goto v_resetjp_895_;
}
else
{
lean_inc(v_a_894_);
lean_dec(v___x_893_);
v___x_896_ = lean_box(0);
v_isShared_897_ = v_isSharedCheck_906_;
goto v_resetjp_895_;
}
v_resetjp_895_:
{
lean_object* v___x_898_; lean_object* v___x_899_; lean_object* v___x_900_; lean_object* v___x_901_; lean_object* v_fvarId_902_; lean_object* v___x_904_; 
v___x_898_ = lean_st_ref_take(v_a_885_);
lean_inc(v_a_894_);
v___x_899_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_899_, 0, v_a_894_);
v___x_900_ = lean_array_push(v___x_898_, v___x_899_);
v___x_901_ = lean_st_ref_put(v_a_885_, v___x_900_);
v_fvarId_902_ = lean_ctor_get(v_a_894_, 0);
lean_inc(v_fvarId_902_);
lean_dec(v_a_894_);
if (v_isShared_897_ == 0)
{
lean_ctor_set(v___x_896_, 0, v_fvarId_902_);
v___x_904_ = v___x_896_;
goto v_reusejp_903_;
}
else
{
lean_object* v_reuseFailAlloc_905_; 
v_reuseFailAlloc_905_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_905_, 0, v_fvarId_902_);
v___x_904_ = v_reuseFailAlloc_905_;
goto v_reusejp_903_;
}
v_reusejp_903_:
{
return v___x_904_;
}
}
}
else
{
lean_object* v_a_907_; lean_object* v___x_909_; uint8_t v_isShared_910_; uint8_t v_isSharedCheck_914_; 
v_a_907_ = lean_ctor_get(v___x_893_, 0);
v_isSharedCheck_914_ = !lean_is_exclusive(v___x_893_);
if (v_isSharedCheck_914_ == 0)
{
v___x_909_ = v___x_893_;
v_isShared_910_ = v_isSharedCheck_914_;
goto v_resetjp_908_;
}
else
{
lean_inc(v_a_907_);
lean_dec(v___x_893_);
v___x_909_ = lean_box(0);
v_isShared_910_ = v_isSharedCheck_914_;
goto v_resetjp_908_;
}
v_resetjp_908_:
{
lean_object* v___x_912_; 
if (v_isShared_910_ == 0)
{
v___x_912_ = v___x_909_;
goto v_reusejp_911_;
}
else
{
lean_object* v_reuseFailAlloc_913_; 
v_reuseFailAlloc_913_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_913_, 0, v_a_907_);
v___x_912_ = v_reuseFailAlloc_913_;
goto v_reusejp_911_;
}
v_reusejp_911_:
{
return v___x_912_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_emit___redArg___boxed(lean_object* v_value_915_, lean_object* v_a_916_, lean_object* v_a_917_, lean_object* v_a_918_, lean_object* v_a_919_, lean_object* v_a_920_, lean_object* v_a_921_){
_start:
{
lean_object* v_res_922_; 
v_res_922_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_emit___redArg(v_value_915_, v_a_916_, v_a_917_, v_a_918_, v_a_919_, v_a_920_);
lean_dec(v_a_920_);
lean_dec_ref(v_a_919_);
lean_dec(v_a_918_);
lean_dec_ref(v_a_917_);
lean_dec(v_a_916_);
return v_res_922_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_emit(lean_object* v_value_923_, lean_object* v_a_924_, lean_object* v_a_925_, lean_object* v_a_926_, lean_object* v_a_927_, lean_object* v_a_928_, lean_object* v_a_929_){
_start:
{
lean_object* v___x_931_; 
v___x_931_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_emit___redArg(v_value_923_, v_a_925_, v_a_926_, v_a_927_, v_a_928_, v_a_929_);
return v___x_931_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_emit___boxed(lean_object* v_value_932_, lean_object* v_a_933_, lean_object* v_a_934_, lean_object* v_a_935_, lean_object* v_a_936_, lean_object* v_a_937_, lean_object* v_a_938_, lean_object* v_a_939_){
_start:
{
lean_object* v_res_940_; 
v_res_940_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_emit(v_value_932_, v_a_933_, v_a_934_, v_a_935_, v_a_936_, v_a_937_, v_a_938_);
lean_dec(v_a_938_);
lean_dec_ref(v_a_937_);
lean_dec(v_a_936_);
lean_dec_ref(v_a_935_);
lean_dec(v_a_934_);
lean_dec_ref(v_a_933_);
return v_res_940_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat(lean_object* v_i_961_, lean_object* v_a_962_, lean_object* v_a_963_, lean_object* v_a_964_, lean_object* v_a_965_, lean_object* v_a_966_, lean_object* v_a_967_){
_start:
{
lean_object* v___y_970_; lean_object* v___y_971_; lean_object* v___y_972_; lean_object* v___y_973_; lean_object* v___y_974_; lean_object* v___y_984_; lean_object* v___y_985_; lean_object* v___y_986_; lean_object* v___y_987_; lean_object* v___y_988_; lean_object* v___y_989_; lean_object* v___y_990_; lean_object* v___y_991_; lean_object* v_fn_1002_; lean_object* v_a_1003_; lean_object* v_b_1004_; lean_object* v___y_1005_; lean_object* v___y_1006_; lean_object* v___y_1007_; lean_object* v___y_1008_; lean_object* v___y_1009_; lean_object* v___y_1010_; uint8_t v___x_1020_; lean_object* v___x_1021_; 
v___x_1020_ = 0;
v___x_1021_ = l_Lean_Compiler_LCNF_findLetValue_x3f___redArg(v___x_1020_, v_i_961_, v_a_965_);
if (lean_obj_tag(v___x_1021_) == 0)
{
lean_object* v_a_1022_; lean_object* v___x_1024_; uint8_t v_isShared_1025_; uint8_t v_isSharedCheck_1193_; 
v_a_1022_ = lean_ctor_get(v___x_1021_, 0);
v_isSharedCheck_1193_ = !lean_is_exclusive(v___x_1021_);
if (v_isSharedCheck_1193_ == 0)
{
v___x_1024_ = v___x_1021_;
v_isShared_1025_ = v_isSharedCheck_1193_;
goto v_resetjp_1023_;
}
else
{
lean_inc(v_a_1022_);
lean_dec(v___x_1021_);
v___x_1024_ = lean_box(0);
v_isShared_1025_ = v_isSharedCheck_1193_;
goto v_resetjp_1023_;
}
v_resetjp_1023_:
{
if (lean_obj_tag(v_a_1022_) == 1)
{
lean_object* v_val_1026_; 
v_val_1026_ = lean_ctor_get(v_a_1022_, 0);
lean_inc(v_val_1026_);
lean_dec_ref_known(v_a_1022_, 1);
switch(lean_obj_tag(v_val_1026_))
{
case 0:
{
lean_object* v_value_1027_; lean_object* v___x_1029_; uint8_t v_isShared_1030_; uint8_t v_isSharedCheck_1040_; 
lean_del_object(v___x_1024_);
v_value_1027_ = lean_ctor_get(v_val_1026_, 0);
v_isSharedCheck_1040_ = !lean_is_exclusive(v_val_1026_);
if (v_isSharedCheck_1040_ == 0)
{
v___x_1029_ = v_val_1026_;
v_isShared_1030_ = v_isSharedCheck_1040_;
goto v_resetjp_1028_;
}
else
{
lean_inc(v_value_1027_);
lean_dec(v_val_1026_);
v___x_1029_ = lean_box(0);
v_isShared_1030_ = v_isSharedCheck_1040_;
goto v_resetjp_1028_;
}
v_resetjp_1028_:
{
if (lean_obj_tag(v_value_1027_) == 0)
{
lean_object* v_val_1031_; lean_object* v___x_1032_; uint8_t v___x_1033_; 
v_val_1031_ = lean_ctor_get(v_value_1027_, 0);
lean_inc(v_val_1031_);
lean_dec_ref_known(v_value_1027_, 1);
v___x_1032_ = lean_uint64_to_nat(4294967296ULL);
v___x_1033_ = lean_nat_dec_lt(v_val_1031_, v___x_1032_);
lean_dec(v___x_1032_);
if (v___x_1033_ == 0)
{
lean_dec(v_val_1031_);
lean_del_object(v___x_1029_);
v___y_970_ = v_a_963_;
v___y_971_ = v_a_964_;
v___y_972_ = v_a_965_;
v___y_973_ = v_a_966_;
v___y_974_ = v_a_967_;
goto v___jp_969_;
}
else
{
uint64_t v___x_1034_; lean_object* v___x_1035_; lean_object* v___x_1037_; 
lean_dec(v_i_961_);
v___x_1034_ = lean_uint64_of_nat(v_val_1031_);
lean_dec(v_val_1031_);
v___x_1035_ = lean_alloc_ctor(6, 0, 8);
lean_ctor_set_uint64(v___x_1035_, 0, v___x_1034_);
if (v_isShared_1030_ == 0)
{
lean_ctor_set(v___x_1029_, 0, v___x_1035_);
v___x_1037_ = v___x_1029_;
goto v_reusejp_1036_;
}
else
{
lean_object* v_reuseFailAlloc_1039_; 
v_reuseFailAlloc_1039_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1039_, 0, v___x_1035_);
v___x_1037_ = v_reuseFailAlloc_1039_;
goto v_reusejp_1036_;
}
v_reusejp_1036_:
{
lean_object* v___x_1038_; 
v___x_1038_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_emit___redArg(v___x_1037_, v_a_963_, v_a_964_, v_a_965_, v_a_966_, v_a_967_);
return v___x_1038_;
}
}
}
else
{
lean_del_object(v___x_1029_);
lean_dec_ref(v_value_1027_);
v___y_970_ = v_a_963_;
v___y_971_ = v_a_964_;
v___y_972_ = v_a_965_;
v___y_973_ = v_a_966_;
v___y_974_ = v_a_967_;
goto v___jp_969_;
}
}
}
case 3:
{
lean_object* v_declName_1041_; 
v_declName_1041_ = lean_ctor_get(v_val_1026_, 0);
lean_inc(v_declName_1041_);
if (lean_obj_tag(v_declName_1041_) == 1)
{
lean_object* v_pre_1042_; 
v_pre_1042_ = lean_ctor_get(v_declName_1041_, 0);
if (lean_obj_tag(v_pre_1042_) == 1)
{
lean_object* v_pre_1043_; 
v_pre_1043_ = lean_ctor_get(v_pre_1042_, 0);
if (lean_obj_tag(v_pre_1043_) == 0)
{
lean_object* v_args_1044_; lean_object* v___x_1046_; uint8_t v_isShared_1047_; uint8_t v_isSharedCheck_1160_; 
v_args_1044_ = lean_ctor_get(v_val_1026_, 2);
v_isSharedCheck_1160_ = !lean_is_exclusive(v_val_1026_);
if (v_isSharedCheck_1160_ == 0)
{
lean_object* v_unused_1161_; lean_object* v_unused_1162_; 
v_unused_1161_ = lean_ctor_get(v_val_1026_, 1);
lean_dec(v_unused_1161_);
v_unused_1162_ = lean_ctor_get(v_val_1026_, 0);
lean_dec(v_unused_1162_);
v___x_1046_ = v_val_1026_;
v_isShared_1047_ = v_isSharedCheck_1160_;
goto v_resetjp_1045_;
}
else
{
lean_inc(v_args_1044_);
lean_dec(v_val_1026_);
v___x_1046_ = lean_box(0);
v_isShared_1047_ = v_isSharedCheck_1160_;
goto v_resetjp_1045_;
}
v_resetjp_1045_:
{
lean_object* v_str_1048_; lean_object* v_str_1049_; lean_object* v___x_1050_; uint8_t v___x_1051_; 
v_str_1048_ = lean_ctor_get(v_declName_1041_, 1);
v_str_1049_ = lean_ctor_get(v_pre_1042_, 1);
v___x_1050_ = ((lean_object*)(l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat___closed__0));
v___x_1051_ = lean_string_dec_eq(v_str_1049_, v___x_1050_);
if (v___x_1051_ == 0)
{
lean_object* v___x_1052_; uint8_t v___x_1053_; 
lean_del_object(v___x_1024_);
v___x_1052_ = ((lean_object*)(l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__0));
v___x_1053_ = lean_string_dec_eq(v_str_1049_, v___x_1052_);
if (v___x_1053_ == 0)
{
lean_object* v___x_1054_; uint8_t v___x_1055_; 
v___x_1054_ = ((lean_object*)(l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors___closed__13));
v___x_1055_ = lean_string_dec_eq(v_str_1049_, v___x_1054_);
if (v___x_1055_ == 0)
{
lean_object* v___x_1056_; lean_object* v___x_1057_; uint8_t v___x_1058_; 
lean_del_object(v___x_1046_);
v___x_1056_ = lean_array_get_size(v_args_1044_);
v___x_1057_ = lean_unsigned_to_nat(2u);
v___x_1058_ = lean_nat_dec_eq(v___x_1056_, v___x_1057_);
if (v___x_1058_ == 0)
{
lean_dec_ref(v_args_1044_);
lean_dec_ref_known(v_declName_1041_, 2);
v___y_970_ = v_a_963_;
v___y_971_ = v_a_964_;
v___y_972_ = v_a_965_;
v___y_973_ = v_a_966_;
v___y_974_ = v_a_967_;
goto v___jp_969_;
}
else
{
lean_object* v___x_1059_; lean_object* v___x_1060_; 
v___x_1059_ = lean_unsigned_to_nat(0u);
v___x_1060_ = lean_array_fget_borrowed(v_args_1044_, v___x_1059_);
if (lean_obj_tag(v___x_1060_) == 1)
{
lean_object* v_fvarId_1061_; lean_object* v___x_1062_; lean_object* v___x_1063_; 
v_fvarId_1061_ = lean_ctor_get(v___x_1060_, 0);
lean_inc(v_fvarId_1061_);
v___x_1062_ = lean_unsigned_to_nat(1u);
v___x_1063_ = lean_array_fget(v_args_1044_, v___x_1062_);
lean_dec_ref(v_args_1044_);
if (lean_obj_tag(v___x_1063_) == 1)
{
lean_object* v_fvarId_1064_; 
v_fvarId_1064_ = lean_ctor_get(v___x_1063_, 0);
lean_inc(v_fvarId_1064_);
lean_dec_ref_known(v___x_1063_, 1);
v_fn_1002_ = v_declName_1041_;
v_a_1003_ = v_fvarId_1061_;
v_b_1004_ = v_fvarId_1064_;
v___y_1005_ = v_a_962_;
v___y_1006_ = v_a_963_;
v___y_1007_ = v_a_964_;
v___y_1008_ = v_a_965_;
v___y_1009_ = v_a_966_;
v___y_1010_ = v_a_967_;
goto v___jp_1001_;
}
else
{
lean_dec(v___x_1063_);
lean_dec(v_fvarId_1061_);
lean_dec_ref_known(v_declName_1041_, 2);
v___y_970_ = v_a_963_;
v___y_971_ = v_a_964_;
v___y_972_ = v_a_965_;
v___y_973_ = v_a_966_;
v___y_974_ = v_a_967_;
goto v___jp_969_;
}
}
else
{
lean_dec_ref(v_args_1044_);
lean_dec_ref_known(v_declName_1041_, 2);
v___y_970_ = v_a_963_;
v___y_971_ = v_a_964_;
v___y_972_ = v_a_965_;
v___y_973_ = v_a_966_;
v___y_974_ = v_a_967_;
goto v___jp_969_;
}
}
}
else
{
lean_object* v___x_1065_; uint8_t v___x_1066_; 
lean_inc_ref(v_str_1048_);
lean_inc(v_pre_1043_);
lean_dec_ref_known(v_declName_1041_, 2);
v___x_1065_ = ((lean_object*)(l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat___closed__5));
v___x_1066_ = lean_string_dec_eq(v_str_1048_, v___x_1065_);
if (v___x_1066_ == 0)
{
lean_object* v___x_1067_; lean_object* v___x_1068_; uint8_t v___x_1069_; 
lean_del_object(v___x_1046_);
v___x_1067_ = lean_array_get_size(v_args_1044_);
v___x_1068_ = lean_unsigned_to_nat(2u);
v___x_1069_ = lean_nat_dec_eq(v___x_1067_, v___x_1068_);
if (v___x_1069_ == 0)
{
lean_dec_ref(v_str_1048_);
lean_dec_ref(v_args_1044_);
v___y_970_ = v_a_963_;
v___y_971_ = v_a_964_;
v___y_972_ = v_a_965_;
v___y_973_ = v_a_966_;
v___y_974_ = v_a_967_;
goto v___jp_969_;
}
else
{
lean_object* v___x_1070_; lean_object* v___x_1071_; 
v___x_1070_ = lean_unsigned_to_nat(0u);
v___x_1071_ = lean_array_fget_borrowed(v_args_1044_, v___x_1070_);
if (lean_obj_tag(v___x_1071_) == 1)
{
lean_object* v_fvarId_1072_; lean_object* v___x_1073_; lean_object* v___x_1074_; 
v_fvarId_1072_ = lean_ctor_get(v___x_1071_, 0);
lean_inc(v_fvarId_1072_);
v___x_1073_ = lean_unsigned_to_nat(1u);
v___x_1074_ = lean_array_fget(v_args_1044_, v___x_1073_);
lean_dec_ref(v_args_1044_);
if (lean_obj_tag(v___x_1074_) == 1)
{
lean_object* v_fvarId_1075_; lean_object* v___x_1076_; lean_object* v___x_1077_; 
v_fvarId_1075_ = lean_ctor_get(v___x_1074_, 0);
lean_inc(v_fvarId_1075_);
lean_dec_ref_known(v___x_1074_, 1);
v___x_1076_ = l_Lean_Name_str___override(v_pre_1043_, v___x_1054_);
v___x_1077_ = l_Lean_Name_str___override(v___x_1076_, v_str_1048_);
v_fn_1002_ = v___x_1077_;
v_a_1003_ = v_fvarId_1072_;
v_b_1004_ = v_fvarId_1075_;
v___y_1005_ = v_a_962_;
v___y_1006_ = v_a_963_;
v___y_1007_ = v_a_964_;
v___y_1008_ = v_a_965_;
v___y_1009_ = v_a_966_;
v___y_1010_ = v_a_967_;
goto v___jp_1001_;
}
else
{
lean_dec(v___x_1074_);
lean_dec(v_fvarId_1072_);
lean_dec_ref(v_str_1048_);
v___y_970_ = v_a_963_;
v___y_971_ = v_a_964_;
v___y_972_ = v_a_965_;
v___y_973_ = v_a_966_;
v___y_974_ = v_a_967_;
goto v___jp_969_;
}
}
else
{
lean_dec_ref(v_str_1048_);
lean_dec_ref(v_args_1044_);
v___y_970_ = v_a_963_;
v___y_971_ = v_a_964_;
v___y_972_ = v_a_965_;
v___y_973_ = v_a_966_;
v___y_974_ = v_a_967_;
goto v___jp_969_;
}
}
}
else
{
lean_object* v___x_1078_; lean_object* v___x_1079_; uint8_t v___x_1080_; 
lean_dec_ref(v_str_1048_);
v___x_1078_ = lean_array_get_size(v_args_1044_);
v___x_1079_ = lean_unsigned_to_nat(2u);
v___x_1080_ = lean_nat_dec_eq(v___x_1078_, v___x_1079_);
if (v___x_1080_ == 0)
{
lean_del_object(v___x_1046_);
lean_dec_ref(v_args_1044_);
v___y_970_ = v_a_963_;
v___y_971_ = v_a_964_;
v___y_972_ = v_a_965_;
v___y_973_ = v_a_966_;
v___y_974_ = v_a_967_;
goto v___jp_969_;
}
else
{
lean_object* v___x_1081_; lean_object* v___x_1082_; lean_object* v___x_1083_; lean_object* v___x_1084_; lean_object* v___x_1085_; lean_object* v___x_1086_; lean_object* v___x_1087_; lean_object* v___x_1088_; lean_object* v___x_1089_; lean_object* v___x_1091_; 
lean_dec(v_i_961_);
v___x_1081_ = lean_unsigned_to_nat(0u);
v___x_1082_ = lean_array_fget(v_args_1044_, v___x_1081_);
v___x_1083_ = lean_unsigned_to_nat(1u);
v___x_1084_ = lean_array_fget(v_args_1044_, v___x_1083_);
lean_dec_ref(v_args_1044_);
v___x_1085_ = ((lean_object*)(l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat___closed__7));
v___x_1086_ = lean_box(0);
v___x_1087_ = lean_mk_empty_array_with_capacity(v___x_1079_);
v___x_1088_ = lean_array_push(v___x_1087_, v___x_1082_);
v___x_1089_ = lean_array_push(v___x_1088_, v___x_1084_);
if (v_isShared_1047_ == 0)
{
lean_ctor_set(v___x_1046_, 2, v___x_1089_);
lean_ctor_set(v___x_1046_, 1, v___x_1086_);
lean_ctor_set(v___x_1046_, 0, v___x_1085_);
v___x_1091_ = v___x_1046_;
goto v_reusejp_1090_;
}
else
{
lean_object* v_reuseFailAlloc_1093_; 
v_reuseFailAlloc_1093_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1093_, 0, v___x_1085_);
lean_ctor_set(v_reuseFailAlloc_1093_, 1, v___x_1086_);
lean_ctor_set(v_reuseFailAlloc_1093_, 2, v___x_1089_);
v___x_1091_ = v_reuseFailAlloc_1093_;
goto v_reusejp_1090_;
}
v_reusejp_1090_:
{
lean_object* v___x_1092_; 
v___x_1092_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_emit___redArg(v___x_1091_, v_a_963_, v_a_964_, v_a_965_, v_a_966_, v_a_967_);
return v___x_1092_;
}
}
}
}
}
else
{
lean_object* v___x_1094_; uint8_t v___x_1095_; 
lean_inc_ref(v_str_1048_);
lean_inc(v_pre_1043_);
lean_dec_ref_known(v_declName_1041_, 2);
v___x_1094_ = ((lean_object*)(l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat___closed__5));
v___x_1095_ = lean_string_dec_eq(v_str_1048_, v___x_1094_);
if (v___x_1095_ == 0)
{
lean_object* v___x_1096_; lean_object* v___x_1097_; uint8_t v___x_1098_; 
lean_del_object(v___x_1046_);
v___x_1096_ = lean_array_get_size(v_args_1044_);
v___x_1097_ = lean_unsigned_to_nat(2u);
v___x_1098_ = lean_nat_dec_eq(v___x_1096_, v___x_1097_);
if (v___x_1098_ == 0)
{
lean_dec_ref(v_str_1048_);
lean_dec_ref(v_args_1044_);
v___y_970_ = v_a_963_;
v___y_971_ = v_a_964_;
v___y_972_ = v_a_965_;
v___y_973_ = v_a_966_;
v___y_974_ = v_a_967_;
goto v___jp_969_;
}
else
{
lean_object* v___x_1099_; lean_object* v___x_1100_; 
v___x_1099_ = lean_unsigned_to_nat(0u);
v___x_1100_ = lean_array_fget_borrowed(v_args_1044_, v___x_1099_);
if (lean_obj_tag(v___x_1100_) == 1)
{
lean_object* v_fvarId_1101_; lean_object* v___x_1102_; lean_object* v___x_1103_; 
v_fvarId_1101_ = lean_ctor_get(v___x_1100_, 0);
lean_inc(v_fvarId_1101_);
v___x_1102_ = lean_unsigned_to_nat(1u);
v___x_1103_ = lean_array_fget(v_args_1044_, v___x_1102_);
lean_dec_ref(v_args_1044_);
if (lean_obj_tag(v___x_1103_) == 1)
{
lean_object* v_fvarId_1104_; lean_object* v___x_1105_; lean_object* v___x_1106_; 
v_fvarId_1104_ = lean_ctor_get(v___x_1103_, 0);
lean_inc(v_fvarId_1104_);
lean_dec_ref_known(v___x_1103_, 1);
v___x_1105_ = l_Lean_Name_str___override(v_pre_1043_, v___x_1052_);
v___x_1106_ = l_Lean_Name_str___override(v___x_1105_, v_str_1048_);
v_fn_1002_ = v___x_1106_;
v_a_1003_ = v_fvarId_1101_;
v_b_1004_ = v_fvarId_1104_;
v___y_1005_ = v_a_962_;
v___y_1006_ = v_a_963_;
v___y_1007_ = v_a_964_;
v___y_1008_ = v_a_965_;
v___y_1009_ = v_a_966_;
v___y_1010_ = v_a_967_;
goto v___jp_1001_;
}
else
{
lean_dec(v___x_1103_);
lean_dec(v_fvarId_1101_);
lean_dec_ref(v_str_1048_);
v___y_970_ = v_a_963_;
v___y_971_ = v_a_964_;
v___y_972_ = v_a_965_;
v___y_973_ = v_a_966_;
v___y_974_ = v_a_967_;
goto v___jp_969_;
}
}
else
{
lean_dec_ref(v_str_1048_);
lean_dec_ref(v_args_1044_);
v___y_970_ = v_a_963_;
v___y_971_ = v_a_964_;
v___y_972_ = v_a_965_;
v___y_973_ = v_a_966_;
v___y_974_ = v_a_967_;
goto v___jp_969_;
}
}
}
else
{
lean_object* v___x_1107_; lean_object* v___x_1108_; uint8_t v___x_1109_; 
lean_dec_ref(v_str_1048_);
v___x_1107_ = lean_array_get_size(v_args_1044_);
v___x_1108_ = lean_unsigned_to_nat(1u);
v___x_1109_ = lean_nat_dec_eq(v___x_1107_, v___x_1108_);
if (v___x_1109_ == 0)
{
lean_object* v___x_1110_; uint8_t v___x_1111_; 
lean_del_object(v___x_1046_);
v___x_1110_ = lean_unsigned_to_nat(2u);
v___x_1111_ = lean_nat_dec_eq(v___x_1107_, v___x_1110_);
if (v___x_1111_ == 0)
{
lean_dec_ref(v_args_1044_);
v___y_970_ = v_a_963_;
v___y_971_ = v_a_964_;
v___y_972_ = v_a_965_;
v___y_973_ = v_a_966_;
v___y_974_ = v_a_967_;
goto v___jp_969_;
}
else
{
lean_object* v___x_1112_; lean_object* v___x_1113_; 
v___x_1112_ = lean_unsigned_to_nat(0u);
v___x_1113_ = lean_array_fget_borrowed(v_args_1044_, v___x_1112_);
if (lean_obj_tag(v___x_1113_) == 1)
{
lean_object* v_fvarId_1114_; lean_object* v___x_1115_; 
v_fvarId_1114_ = lean_ctor_get(v___x_1113_, 0);
lean_inc(v_fvarId_1114_);
v___x_1115_ = lean_array_fget(v_args_1044_, v___x_1108_);
lean_dec_ref(v_args_1044_);
if (lean_obj_tag(v___x_1115_) == 1)
{
lean_object* v_fvarId_1116_; lean_object* v___x_1117_; lean_object* v___x_1118_; 
v_fvarId_1116_ = lean_ctor_get(v___x_1115_, 0);
lean_inc(v_fvarId_1116_);
lean_dec_ref_known(v___x_1115_, 1);
v___x_1117_ = l_Lean_Name_str___override(v_pre_1043_, v___x_1052_);
v___x_1118_ = l_Lean_Name_str___override(v___x_1117_, v___x_1094_);
v_fn_1002_ = v___x_1118_;
v_a_1003_ = v_fvarId_1114_;
v_b_1004_ = v_fvarId_1116_;
v___y_1005_ = v_a_962_;
v___y_1006_ = v_a_963_;
v___y_1007_ = v_a_964_;
v___y_1008_ = v_a_965_;
v___y_1009_ = v_a_966_;
v___y_1010_ = v_a_967_;
goto v___jp_1001_;
}
else
{
lean_dec(v___x_1115_);
lean_dec(v_fvarId_1114_);
v___y_970_ = v_a_963_;
v___y_971_ = v_a_964_;
v___y_972_ = v_a_965_;
v___y_973_ = v_a_966_;
v___y_974_ = v_a_967_;
goto v___jp_969_;
}
}
else
{
lean_dec_ref(v_args_1044_);
v___y_970_ = v_a_963_;
v___y_971_ = v_a_964_;
v___y_972_ = v_a_965_;
v___y_973_ = v_a_966_;
v___y_974_ = v_a_967_;
goto v___jp_969_;
}
}
}
else
{
lean_object* v___x_1119_; lean_object* v___x_1120_; lean_object* v___x_1121_; lean_object* v___x_1122_; lean_object* v___x_1123_; lean_object* v___x_1124_; lean_object* v___x_1126_; 
lean_dec(v_i_961_);
v___x_1119_ = lean_unsigned_to_nat(0u);
v___x_1120_ = lean_array_fget(v_args_1044_, v___x_1119_);
lean_dec_ref(v_args_1044_);
v___x_1121_ = ((lean_object*)(l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat___closed__8));
v___x_1122_ = lean_box(0);
v___x_1123_ = lean_mk_empty_array_with_capacity(v___x_1108_);
v___x_1124_ = lean_array_push(v___x_1123_, v___x_1120_);
if (v_isShared_1047_ == 0)
{
lean_ctor_set(v___x_1046_, 2, v___x_1124_);
lean_ctor_set(v___x_1046_, 1, v___x_1122_);
lean_ctor_set(v___x_1046_, 0, v___x_1121_);
v___x_1126_ = v___x_1046_;
goto v_reusejp_1125_;
}
else
{
lean_object* v_reuseFailAlloc_1128_; 
v_reuseFailAlloc_1128_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1128_, 0, v___x_1121_);
lean_ctor_set(v_reuseFailAlloc_1128_, 1, v___x_1122_);
lean_ctor_set(v_reuseFailAlloc_1128_, 2, v___x_1124_);
v___x_1126_ = v_reuseFailAlloc_1128_;
goto v_reusejp_1125_;
}
v_reusejp_1125_:
{
lean_object* v___x_1127_; 
v___x_1127_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_emit___redArg(v___x_1126_, v_a_963_, v_a_964_, v_a_965_, v_a_966_, v_a_967_);
return v___x_1127_;
}
}
}
}
}
else
{
lean_object* v___x_1129_; uint8_t v___x_1130_; 
lean_inc_ref(v_str_1048_);
lean_inc(v_pre_1043_);
lean_del_object(v___x_1046_);
lean_dec_ref_known(v_declName_1041_, 2);
v___x_1129_ = ((lean_object*)(l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat___closed__9));
v___x_1130_ = lean_string_dec_eq(v_str_1048_, v___x_1129_);
if (v___x_1130_ == 0)
{
lean_object* v___x_1131_; lean_object* v___x_1132_; uint8_t v___x_1133_; 
lean_del_object(v___x_1024_);
v___x_1131_ = lean_array_get_size(v_args_1044_);
v___x_1132_ = lean_unsigned_to_nat(2u);
v___x_1133_ = lean_nat_dec_eq(v___x_1131_, v___x_1132_);
if (v___x_1133_ == 0)
{
lean_dec_ref(v_str_1048_);
lean_dec_ref(v_args_1044_);
v___y_970_ = v_a_963_;
v___y_971_ = v_a_964_;
v___y_972_ = v_a_965_;
v___y_973_ = v_a_966_;
v___y_974_ = v_a_967_;
goto v___jp_969_;
}
else
{
lean_object* v___x_1134_; lean_object* v___x_1135_; 
v___x_1134_ = lean_unsigned_to_nat(0u);
v___x_1135_ = lean_array_fget_borrowed(v_args_1044_, v___x_1134_);
if (lean_obj_tag(v___x_1135_) == 1)
{
lean_object* v_fvarId_1136_; lean_object* v___x_1137_; lean_object* v___x_1138_; 
v_fvarId_1136_ = lean_ctor_get(v___x_1135_, 0);
lean_inc(v_fvarId_1136_);
v___x_1137_ = lean_unsigned_to_nat(1u);
v___x_1138_ = lean_array_fget(v_args_1044_, v___x_1137_);
lean_dec_ref(v_args_1044_);
if (lean_obj_tag(v___x_1138_) == 1)
{
lean_object* v_fvarId_1139_; lean_object* v___x_1140_; lean_object* v___x_1141_; 
v_fvarId_1139_ = lean_ctor_get(v___x_1138_, 0);
lean_inc(v_fvarId_1139_);
lean_dec_ref_known(v___x_1138_, 1);
v___x_1140_ = l_Lean_Name_str___override(v_pre_1043_, v___x_1050_);
v___x_1141_ = l_Lean_Name_str___override(v___x_1140_, v_str_1048_);
v_fn_1002_ = v___x_1141_;
v_a_1003_ = v_fvarId_1136_;
v_b_1004_ = v_fvarId_1139_;
v___y_1005_ = v_a_962_;
v___y_1006_ = v_a_963_;
v___y_1007_ = v_a_964_;
v___y_1008_ = v_a_965_;
v___y_1009_ = v_a_966_;
v___y_1010_ = v_a_967_;
goto v___jp_1001_;
}
else
{
lean_dec(v___x_1138_);
lean_dec(v_fvarId_1136_);
lean_dec_ref(v_str_1048_);
v___y_970_ = v_a_963_;
v___y_971_ = v_a_964_;
v___y_972_ = v_a_965_;
v___y_973_ = v_a_966_;
v___y_974_ = v_a_967_;
goto v___jp_969_;
}
}
else
{
lean_dec_ref(v_str_1048_);
lean_dec_ref(v_args_1044_);
v___y_970_ = v_a_963_;
v___y_971_ = v_a_964_;
v___y_972_ = v_a_965_;
v___y_973_ = v_a_966_;
v___y_974_ = v_a_967_;
goto v___jp_969_;
}
}
}
else
{
lean_object* v___x_1142_; lean_object* v___x_1143_; uint8_t v___x_1144_; 
lean_dec_ref(v_str_1048_);
v___x_1142_ = lean_array_get_size(v_args_1044_);
v___x_1143_ = lean_unsigned_to_nat(1u);
v___x_1144_ = lean_nat_dec_eq(v___x_1142_, v___x_1143_);
if (v___x_1144_ == 0)
{
lean_object* v___x_1145_; uint8_t v___x_1146_; 
lean_del_object(v___x_1024_);
v___x_1145_ = lean_unsigned_to_nat(2u);
v___x_1146_ = lean_nat_dec_eq(v___x_1142_, v___x_1145_);
if (v___x_1146_ == 0)
{
lean_dec_ref(v_args_1044_);
v___y_970_ = v_a_963_;
v___y_971_ = v_a_964_;
v___y_972_ = v_a_965_;
v___y_973_ = v_a_966_;
v___y_974_ = v_a_967_;
goto v___jp_969_;
}
else
{
lean_object* v___x_1147_; lean_object* v___x_1148_; 
v___x_1147_ = lean_unsigned_to_nat(0u);
v___x_1148_ = lean_array_fget_borrowed(v_args_1044_, v___x_1147_);
if (lean_obj_tag(v___x_1148_) == 1)
{
lean_object* v_fvarId_1149_; lean_object* v___x_1150_; 
v_fvarId_1149_ = lean_ctor_get(v___x_1148_, 0);
lean_inc(v_fvarId_1149_);
v___x_1150_ = lean_array_fget(v_args_1044_, v___x_1143_);
lean_dec_ref(v_args_1044_);
if (lean_obj_tag(v___x_1150_) == 1)
{
lean_object* v_fvarId_1151_; lean_object* v___x_1152_; lean_object* v___x_1153_; 
v_fvarId_1151_ = lean_ctor_get(v___x_1150_, 0);
lean_inc(v_fvarId_1151_);
lean_dec_ref_known(v___x_1150_, 1);
v___x_1152_ = l_Lean_Name_str___override(v_pre_1043_, v___x_1050_);
v___x_1153_ = l_Lean_Name_str___override(v___x_1152_, v___x_1129_);
v_fn_1002_ = v___x_1153_;
v_a_1003_ = v_fvarId_1149_;
v_b_1004_ = v_fvarId_1151_;
v___y_1005_ = v_a_962_;
v___y_1006_ = v_a_963_;
v___y_1007_ = v_a_964_;
v___y_1008_ = v_a_965_;
v___y_1009_ = v_a_966_;
v___y_1010_ = v_a_967_;
goto v___jp_1001_;
}
else
{
lean_dec(v___x_1150_);
lean_dec(v_fvarId_1149_);
v___y_970_ = v_a_963_;
v___y_971_ = v_a_964_;
v___y_972_ = v_a_965_;
v___y_973_ = v_a_966_;
v___y_974_ = v_a_967_;
goto v___jp_969_;
}
}
else
{
lean_dec_ref(v_args_1044_);
v___y_970_ = v_a_963_;
v___y_971_ = v_a_964_;
v___y_972_ = v_a_965_;
v___y_973_ = v_a_966_;
v___y_974_ = v_a_967_;
goto v___jp_969_;
}
}
}
else
{
lean_object* v___x_1154_; lean_object* v___x_1155_; 
v___x_1154_ = lean_unsigned_to_nat(0u);
v___x_1155_ = lean_array_fget(v_args_1044_, v___x_1154_);
lean_dec_ref(v_args_1044_);
if (lean_obj_tag(v___x_1155_) == 1)
{
lean_object* v_fvarId_1156_; lean_object* v___x_1158_; 
lean_dec(v_i_961_);
v_fvarId_1156_ = lean_ctor_get(v___x_1155_, 0);
lean_inc(v_fvarId_1156_);
lean_dec_ref_known(v___x_1155_, 1);
if (v_isShared_1025_ == 0)
{
lean_ctor_set(v___x_1024_, 0, v_fvarId_1156_);
v___x_1158_ = v___x_1024_;
goto v_reusejp_1157_;
}
else
{
lean_object* v_reuseFailAlloc_1159_; 
v_reuseFailAlloc_1159_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1159_, 0, v_fvarId_1156_);
v___x_1158_ = v_reuseFailAlloc_1159_;
goto v_reusejp_1157_;
}
v_reusejp_1157_:
{
return v___x_1158_;
}
}
else
{
lean_dec(v___x_1155_);
lean_del_object(v___x_1024_);
v___y_970_ = v_a_963_;
v___y_971_ = v_a_964_;
v___y_972_ = v_a_965_;
v___y_973_ = v_a_966_;
v___y_974_ = v_a_967_;
goto v___jp_969_;
}
}
}
}
}
}
else
{
lean_object* v_args_1163_; lean_object* v___x_1164_; lean_object* v___x_1165_; uint8_t v___x_1166_; 
lean_del_object(v___x_1024_);
v_args_1163_ = lean_ctor_get(v_val_1026_, 2);
lean_inc_ref(v_args_1163_);
lean_dec_ref_known(v_val_1026_, 3);
v___x_1164_ = lean_array_get_size(v_args_1163_);
v___x_1165_ = lean_unsigned_to_nat(2u);
v___x_1166_ = lean_nat_dec_eq(v___x_1164_, v___x_1165_);
if (v___x_1166_ == 0)
{
lean_dec_ref(v_args_1163_);
lean_dec_ref_known(v_declName_1041_, 2);
v___y_970_ = v_a_963_;
v___y_971_ = v_a_964_;
v___y_972_ = v_a_965_;
v___y_973_ = v_a_966_;
v___y_974_ = v_a_967_;
goto v___jp_969_;
}
else
{
lean_object* v___x_1167_; lean_object* v___x_1168_; 
v___x_1167_ = lean_unsigned_to_nat(0u);
v___x_1168_ = lean_array_fget_borrowed(v_args_1163_, v___x_1167_);
if (lean_obj_tag(v___x_1168_) == 1)
{
lean_object* v_fvarId_1169_; lean_object* v___x_1170_; lean_object* v___x_1171_; 
v_fvarId_1169_ = lean_ctor_get(v___x_1168_, 0);
lean_inc(v_fvarId_1169_);
v___x_1170_ = lean_unsigned_to_nat(1u);
v___x_1171_ = lean_array_fget(v_args_1163_, v___x_1170_);
lean_dec_ref(v_args_1163_);
if (lean_obj_tag(v___x_1171_) == 1)
{
lean_object* v_fvarId_1172_; 
v_fvarId_1172_ = lean_ctor_get(v___x_1171_, 0);
lean_inc(v_fvarId_1172_);
lean_dec_ref_known(v___x_1171_, 1);
v_fn_1002_ = v_declName_1041_;
v_a_1003_ = v_fvarId_1169_;
v_b_1004_ = v_fvarId_1172_;
v___y_1005_ = v_a_962_;
v___y_1006_ = v_a_963_;
v___y_1007_ = v_a_964_;
v___y_1008_ = v_a_965_;
v___y_1009_ = v_a_966_;
v___y_1010_ = v_a_967_;
goto v___jp_1001_;
}
else
{
lean_dec(v___x_1171_);
lean_dec(v_fvarId_1169_);
lean_dec_ref_known(v_declName_1041_, 2);
v___y_970_ = v_a_963_;
v___y_971_ = v_a_964_;
v___y_972_ = v_a_965_;
v___y_973_ = v_a_966_;
v___y_974_ = v_a_967_;
goto v___jp_969_;
}
}
else
{
lean_dec_ref(v_args_1163_);
lean_dec_ref_known(v_declName_1041_, 2);
v___y_970_ = v_a_963_;
v___y_971_ = v_a_964_;
v___y_972_ = v_a_965_;
v___y_973_ = v_a_966_;
v___y_974_ = v_a_967_;
goto v___jp_969_;
}
}
}
}
else
{
lean_object* v_args_1173_; lean_object* v___x_1174_; lean_object* v___x_1175_; uint8_t v___x_1176_; 
lean_del_object(v___x_1024_);
v_args_1173_ = lean_ctor_get(v_val_1026_, 2);
lean_inc_ref(v_args_1173_);
lean_dec_ref_known(v_val_1026_, 3);
v___x_1174_ = lean_array_get_size(v_args_1173_);
v___x_1175_ = lean_unsigned_to_nat(2u);
v___x_1176_ = lean_nat_dec_eq(v___x_1174_, v___x_1175_);
if (v___x_1176_ == 0)
{
lean_dec_ref(v_args_1173_);
lean_dec_ref_known(v_declName_1041_, 2);
v___y_970_ = v_a_963_;
v___y_971_ = v_a_964_;
v___y_972_ = v_a_965_;
v___y_973_ = v_a_966_;
v___y_974_ = v_a_967_;
goto v___jp_969_;
}
else
{
lean_object* v___x_1177_; lean_object* v___x_1178_; 
v___x_1177_ = lean_unsigned_to_nat(0u);
v___x_1178_ = lean_array_fget_borrowed(v_args_1173_, v___x_1177_);
if (lean_obj_tag(v___x_1178_) == 1)
{
lean_object* v_fvarId_1179_; lean_object* v___x_1180_; lean_object* v___x_1181_; 
v_fvarId_1179_ = lean_ctor_get(v___x_1178_, 0);
lean_inc(v_fvarId_1179_);
v___x_1180_ = lean_unsigned_to_nat(1u);
v___x_1181_ = lean_array_fget(v_args_1173_, v___x_1180_);
lean_dec_ref(v_args_1173_);
if (lean_obj_tag(v___x_1181_) == 1)
{
lean_object* v_fvarId_1182_; 
v_fvarId_1182_ = lean_ctor_get(v___x_1181_, 0);
lean_inc(v_fvarId_1182_);
lean_dec_ref_known(v___x_1181_, 1);
v_fn_1002_ = v_declName_1041_;
v_a_1003_ = v_fvarId_1179_;
v_b_1004_ = v_fvarId_1182_;
v___y_1005_ = v_a_962_;
v___y_1006_ = v_a_963_;
v___y_1007_ = v_a_964_;
v___y_1008_ = v_a_965_;
v___y_1009_ = v_a_966_;
v___y_1010_ = v_a_967_;
goto v___jp_1001_;
}
else
{
lean_dec(v___x_1181_);
lean_dec(v_fvarId_1179_);
lean_dec_ref_known(v_declName_1041_, 2);
v___y_970_ = v_a_963_;
v___y_971_ = v_a_964_;
v___y_972_ = v_a_965_;
v___y_973_ = v_a_966_;
v___y_974_ = v_a_967_;
goto v___jp_969_;
}
}
else
{
lean_dec_ref(v_args_1173_);
lean_dec_ref_known(v_declName_1041_, 2);
v___y_970_ = v_a_963_;
v___y_971_ = v_a_964_;
v___y_972_ = v_a_965_;
v___y_973_ = v_a_966_;
v___y_974_ = v_a_967_;
goto v___jp_969_;
}
}
}
}
else
{
lean_object* v_args_1183_; lean_object* v___x_1184_; lean_object* v___x_1185_; uint8_t v___x_1186_; 
lean_del_object(v___x_1024_);
v_args_1183_ = lean_ctor_get(v_val_1026_, 2);
lean_inc_ref(v_args_1183_);
lean_dec_ref_known(v_val_1026_, 3);
v___x_1184_ = lean_array_get_size(v_args_1183_);
v___x_1185_ = lean_unsigned_to_nat(2u);
v___x_1186_ = lean_nat_dec_eq(v___x_1184_, v___x_1185_);
if (v___x_1186_ == 0)
{
lean_dec_ref(v_args_1183_);
lean_dec(v_declName_1041_);
v___y_970_ = v_a_963_;
v___y_971_ = v_a_964_;
v___y_972_ = v_a_965_;
v___y_973_ = v_a_966_;
v___y_974_ = v_a_967_;
goto v___jp_969_;
}
else
{
lean_object* v___x_1187_; lean_object* v___x_1188_; 
v___x_1187_ = lean_unsigned_to_nat(0u);
v___x_1188_ = lean_array_fget_borrowed(v_args_1183_, v___x_1187_);
if (lean_obj_tag(v___x_1188_) == 1)
{
lean_object* v_fvarId_1189_; lean_object* v___x_1190_; lean_object* v___x_1191_; 
v_fvarId_1189_ = lean_ctor_get(v___x_1188_, 0);
lean_inc(v_fvarId_1189_);
v___x_1190_ = lean_unsigned_to_nat(1u);
v___x_1191_ = lean_array_fget(v_args_1183_, v___x_1190_);
lean_dec_ref(v_args_1183_);
if (lean_obj_tag(v___x_1191_) == 1)
{
lean_object* v_fvarId_1192_; 
v_fvarId_1192_ = lean_ctor_get(v___x_1191_, 0);
lean_inc(v_fvarId_1192_);
lean_dec_ref_known(v___x_1191_, 1);
v_fn_1002_ = v_declName_1041_;
v_a_1003_ = v_fvarId_1189_;
v_b_1004_ = v_fvarId_1192_;
v___y_1005_ = v_a_962_;
v___y_1006_ = v_a_963_;
v___y_1007_ = v_a_964_;
v___y_1008_ = v_a_965_;
v___y_1009_ = v_a_966_;
v___y_1010_ = v_a_967_;
goto v___jp_1001_;
}
else
{
lean_dec(v___x_1191_);
lean_dec(v_fvarId_1189_);
lean_dec(v_declName_1041_);
v___y_970_ = v_a_963_;
v___y_971_ = v_a_964_;
v___y_972_ = v_a_965_;
v___y_973_ = v_a_966_;
v___y_974_ = v_a_967_;
goto v___jp_969_;
}
}
else
{
lean_dec_ref(v_args_1183_);
lean_dec(v_declName_1041_);
v___y_970_ = v_a_963_;
v___y_971_ = v_a_964_;
v___y_972_ = v_a_965_;
v___y_973_ = v_a_966_;
v___y_974_ = v_a_967_;
goto v___jp_969_;
}
}
}
}
default: 
{
lean_dec(v_val_1026_);
lean_del_object(v___x_1024_);
v___y_970_ = v_a_963_;
v___y_971_ = v_a_964_;
v___y_972_ = v_a_965_;
v___y_973_ = v_a_966_;
v___y_974_ = v_a_967_;
goto v___jp_969_;
}
}
}
else
{
lean_del_object(v___x_1024_);
lean_dec(v_a_1022_);
v___y_970_ = v_a_963_;
v___y_971_ = v_a_964_;
v___y_972_ = v_a_965_;
v___y_973_ = v_a_966_;
v___y_974_ = v_a_967_;
goto v___jp_969_;
}
}
}
else
{
lean_object* v_a_1194_; lean_object* v___x_1196_; uint8_t v_isShared_1197_; uint8_t v_isSharedCheck_1201_; 
lean_dec(v_i_961_);
v_a_1194_ = lean_ctor_get(v___x_1021_, 0);
v_isSharedCheck_1201_ = !lean_is_exclusive(v___x_1021_);
if (v_isSharedCheck_1201_ == 0)
{
v___x_1196_ = v___x_1021_;
v_isShared_1197_ = v_isSharedCheck_1201_;
goto v_resetjp_1195_;
}
else
{
lean_inc(v_a_1194_);
lean_dec(v___x_1021_);
v___x_1196_ = lean_box(0);
v_isShared_1197_ = v_isSharedCheck_1201_;
goto v_resetjp_1195_;
}
v_resetjp_1195_:
{
lean_object* v___x_1199_; 
if (v_isShared_1197_ == 0)
{
v___x_1199_ = v___x_1196_;
goto v_reusejp_1198_;
}
else
{
lean_object* v_reuseFailAlloc_1200_; 
v_reuseFailAlloc_1200_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1200_, 0, v_a_1194_);
v___x_1199_ = v_reuseFailAlloc_1200_;
goto v_reusejp_1198_;
}
v_reusejp_1198_:
{
return v___x_1199_;
}
}
}
v___jp_969_:
{
lean_object* v___x_975_; lean_object* v___x_976_; lean_object* v___x_977_; lean_object* v___x_978_; lean_object* v___x_979_; lean_object* v___x_980_; lean_object* v___x_981_; lean_object* v___x_982_; 
v___x_975_ = ((lean_object*)(l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat___closed__2));
v___x_976_ = lean_box(0);
v___x_977_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_977_, 0, v_i_961_);
v___x_978_ = lean_unsigned_to_nat(1u);
v___x_979_ = lean_mk_empty_array_with_capacity(v___x_978_);
v___x_980_ = lean_array_push(v___x_979_, v___x_977_);
v___x_981_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v___x_981_, 0, v___x_975_);
lean_ctor_set(v___x_981_, 1, v___x_976_);
lean_ctor_set(v___x_981_, 2, v___x_980_);
v___x_982_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_emit___redArg(v___x_981_, v___y_970_, v___y_971_, v___y_972_, v___y_973_, v___y_974_);
return v___x_982_;
}
v___jp_983_:
{
lean_object* v___x_992_; lean_object* v___x_993_; lean_object* v___x_994_; lean_object* v___x_995_; lean_object* v___x_996_; lean_object* v___x_997_; lean_object* v___x_998_; lean_object* v___x_999_; lean_object* v___x_1000_; 
v___x_992_ = lean_box(0);
v___x_993_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_993_, 0, v___y_987_);
v___x_994_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_994_, 0, v___y_986_);
v___x_995_ = lean_unsigned_to_nat(2u);
v___x_996_ = lean_mk_empty_array_with_capacity(v___x_995_);
v___x_997_ = lean_array_push(v___x_996_, v___x_993_);
v___x_998_ = lean_array_push(v___x_997_, v___x_994_);
lean_inc(v___y_991_);
v___x_999_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v___x_999_, 0, v___y_991_);
lean_ctor_set(v___x_999_, 1, v___x_992_);
lean_ctor_set(v___x_999_, 2, v___x_998_);
v___x_1000_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_emit___redArg(v___x_999_, v___y_988_, v___y_990_, v___y_989_, v___y_984_, v___y_985_);
return v___x_1000_;
}
v___jp_1001_:
{
uint8_t v___x_1011_; 
v___x_1011_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_isNatArith(v_fn_1002_);
if (v___x_1011_ == 0)
{
lean_dec(v_b_1004_);
lean_dec(v_a_1003_);
lean_dec(v_fn_1002_);
v___y_970_ = v___y_1006_;
v___y_971_ = v___y_1007_;
v___y_972_ = v___y_1008_;
v___y_973_ = v___y_1009_;
v___y_974_ = v___y_1010_;
goto v___jp_969_;
}
else
{
lean_object* v___x_1012_; 
lean_dec(v_i_961_);
v___x_1012_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat(v_a_1003_, v___y_1005_, v___y_1006_, v___y_1007_, v___y_1008_, v___y_1009_, v___y_1010_);
if (lean_obj_tag(v___x_1012_) == 0)
{
lean_object* v_a_1013_; lean_object* v___x_1014_; 
v_a_1013_ = lean_ctor_get(v___x_1012_, 0);
lean_inc(v_a_1013_);
lean_dec_ref_known(v___x_1012_, 1);
v___x_1014_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat(v_b_1004_, v___y_1005_, v___y_1006_, v___y_1007_, v___y_1008_, v___y_1009_, v___y_1010_);
if (lean_obj_tag(v___x_1014_) == 0)
{
lean_object* v_a_1015_; lean_object* v___x_1016_; uint8_t v___x_1017_; 
v_a_1015_ = lean_ctor_get(v___x_1014_, 0);
lean_inc(v_a_1015_);
lean_dec_ref_known(v___x_1014_, 1);
v___x_1016_ = ((lean_object*)(l_Lean_Compiler_LCNF_NarrowArrayIndex_isNatArith___closed__2));
v___x_1017_ = lean_name_eq(v_fn_1002_, v___x_1016_);
lean_dec(v_fn_1002_);
if (v___x_1017_ == 0)
{
lean_object* v___x_1018_; 
v___x_1018_ = ((lean_object*)(l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat___closed__3));
v___y_984_ = v___y_1009_;
v___y_985_ = v___y_1010_;
v___y_986_ = v_a_1015_;
v___y_987_ = v_a_1013_;
v___y_988_ = v___y_1006_;
v___y_989_ = v___y_1008_;
v___y_990_ = v___y_1007_;
v___y_991_ = v___x_1018_;
goto v___jp_983_;
}
else
{
lean_object* v___x_1019_; 
v___x_1019_ = ((lean_object*)(l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat___closed__4));
v___y_984_ = v___y_1009_;
v___y_985_ = v___y_1010_;
v___y_986_ = v_a_1015_;
v___y_987_ = v_a_1013_;
v___y_988_ = v___y_1006_;
v___y_989_ = v___y_1008_;
v___y_990_ = v___y_1007_;
v___y_991_ = v___x_1019_;
goto v___jp_983_;
}
}
else
{
lean_dec(v_a_1013_);
lean_dec(v_fn_1002_);
return v___x_1014_;
}
}
else
{
lean_dec(v_b_1004_);
lean_dec(v_fn_1002_);
return v___x_1012_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat___boxed(lean_object* v_i_1202_, lean_object* v_a_1203_, lean_object* v_a_1204_, lean_object* v_a_1205_, lean_object* v_a_1206_, lean_object* v_a_1207_, lean_object* v_a_1208_, lean_object* v_a_1209_){
_start:
{
lean_object* v_res_1210_; 
v_res_1210_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat(v_i_1202_, v_a_1203_, v_a_1204_, v_a_1205_, v_a_1206_, v_a_1207_, v_a_1208_);
lean_dec(v_a_1208_);
lean_dec_ref(v_a_1207_);
lean_dec(v_a_1206_);
lean_dec_ref(v_a_1205_);
lean_dec(v_a_1204_);
lean_dec_ref(v_a_1203_);
return v_res_1210_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_isFromUSize(lean_object* v_i_1211_, lean_object* v_a_1212_, lean_object* v_a_1213_, lean_object* v_a_1214_, lean_object* v_a_1215_){
_start:
{
lean_object* v_fn_1222_; lean_object* v_a_1223_; lean_object* v_b_1224_; lean_object* v___y_1225_; lean_object* v___y_1226_; lean_object* v___y_1227_; lean_object* v___y_1228_; uint8_t v___x_1245_; lean_object* v___x_1246_; 
v___x_1245_ = 0;
v___x_1246_ = l_Lean_Compiler_LCNF_findLetValue_x3f___redArg(v___x_1245_, v_i_1211_, v_a_1213_);
if (lean_obj_tag(v___x_1246_) == 0)
{
lean_object* v_a_1247_; lean_object* v___x_1249_; uint8_t v_isShared_1250_; uint8_t v_isSharedCheck_1316_; 
v_a_1247_ = lean_ctor_get(v___x_1246_, 0);
v_isSharedCheck_1316_ = !lean_is_exclusive(v___x_1246_);
if (v_isSharedCheck_1316_ == 0)
{
v___x_1249_ = v___x_1246_;
v_isShared_1250_ = v_isSharedCheck_1316_;
goto v_resetjp_1248_;
}
else
{
lean_inc(v_a_1247_);
lean_dec(v___x_1246_);
v___x_1249_ = lean_box(0);
v_isShared_1250_ = v_isSharedCheck_1316_;
goto v_resetjp_1248_;
}
v_resetjp_1248_:
{
if (lean_obj_tag(v_a_1247_) == 1)
{
lean_object* v_val_1251_; 
v_val_1251_ = lean_ctor_get(v_a_1247_, 0);
lean_inc(v_val_1251_);
lean_dec_ref_known(v_a_1247_, 1);
if (lean_obj_tag(v_val_1251_) == 3)
{
lean_object* v_declName_1252_; 
v_declName_1252_ = lean_ctor_get(v_val_1251_, 0);
lean_inc(v_declName_1252_);
if (lean_obj_tag(v_declName_1252_) == 1)
{
lean_object* v_pre_1253_; 
v_pre_1253_ = lean_ctor_get(v_declName_1252_, 0);
if (lean_obj_tag(v_pre_1253_) == 1)
{
lean_object* v_pre_1254_; 
v_pre_1254_ = lean_ctor_get(v_pre_1253_, 0);
if (lean_obj_tag(v_pre_1254_) == 0)
{
lean_object* v_args_1255_; lean_object* v_str_1256_; lean_object* v_str_1257_; lean_object* v___x_1258_; uint8_t v___x_1259_; 
v_args_1255_ = lean_ctor_get(v_val_1251_, 2);
lean_inc_ref(v_args_1255_);
lean_dec_ref_known(v_val_1251_, 3);
v_str_1256_ = lean_ctor_get(v_declName_1252_, 1);
v_str_1257_ = lean_ctor_get(v_pre_1253_, 1);
v___x_1258_ = ((lean_object*)(l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat___closed__0));
v___x_1259_ = lean_string_dec_eq(v_str_1257_, v___x_1258_);
if (v___x_1259_ == 0)
{
lean_object* v___x_1260_; lean_object* v___x_1261_; uint8_t v___x_1262_; 
lean_del_object(v___x_1249_);
v___x_1260_ = lean_array_get_size(v_args_1255_);
v___x_1261_ = lean_unsigned_to_nat(2u);
v___x_1262_ = lean_nat_dec_eq(v___x_1260_, v___x_1261_);
if (v___x_1262_ == 0)
{
lean_dec_ref(v_args_1255_);
lean_dec_ref_known(v_declName_1252_, 2);
goto v___jp_1217_;
}
else
{
lean_object* v___x_1263_; lean_object* v___x_1264_; 
v___x_1263_ = lean_unsigned_to_nat(0u);
v___x_1264_ = lean_array_fget_borrowed(v_args_1255_, v___x_1263_);
if (lean_obj_tag(v___x_1264_) == 1)
{
lean_object* v_fvarId_1265_; lean_object* v___x_1266_; lean_object* v___x_1267_; 
v_fvarId_1265_ = lean_ctor_get(v___x_1264_, 0);
lean_inc(v_fvarId_1265_);
v___x_1266_ = lean_unsigned_to_nat(1u);
v___x_1267_ = lean_array_fget(v_args_1255_, v___x_1266_);
lean_dec_ref(v_args_1255_);
if (lean_obj_tag(v___x_1267_) == 1)
{
lean_object* v_fvarId_1268_; 
v_fvarId_1268_ = lean_ctor_get(v___x_1267_, 0);
lean_inc(v_fvarId_1268_);
lean_dec_ref_known(v___x_1267_, 1);
v_fn_1222_ = v_declName_1252_;
v_a_1223_ = v_fvarId_1265_;
v_b_1224_ = v_fvarId_1268_;
v___y_1225_ = v_a_1212_;
v___y_1226_ = v_a_1213_;
v___y_1227_ = v_a_1214_;
v___y_1228_ = v_a_1215_;
goto v___jp_1221_;
}
else
{
lean_dec(v___x_1267_);
lean_dec(v_fvarId_1265_);
lean_dec_ref_known(v_declName_1252_, 2);
goto v___jp_1217_;
}
}
else
{
lean_dec_ref(v_args_1255_);
lean_dec_ref_known(v_declName_1252_, 2);
goto v___jp_1217_;
}
}
}
else
{
lean_object* v___x_1269_; uint8_t v___x_1270_; 
lean_inc_ref(v_str_1256_);
lean_inc(v_pre_1254_);
lean_dec_ref_known(v_declName_1252_, 2);
v___x_1269_ = ((lean_object*)(l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat___closed__9));
v___x_1270_ = lean_string_dec_eq(v_str_1256_, v___x_1269_);
if (v___x_1270_ == 0)
{
lean_object* v___x_1271_; lean_object* v___x_1272_; uint8_t v___x_1273_; 
lean_del_object(v___x_1249_);
v___x_1271_ = lean_array_get_size(v_args_1255_);
v___x_1272_ = lean_unsigned_to_nat(2u);
v___x_1273_ = lean_nat_dec_eq(v___x_1271_, v___x_1272_);
if (v___x_1273_ == 0)
{
lean_dec_ref(v_str_1256_);
lean_dec_ref(v_args_1255_);
goto v___jp_1217_;
}
else
{
lean_object* v___x_1274_; lean_object* v___x_1275_; 
v___x_1274_ = lean_unsigned_to_nat(0u);
v___x_1275_ = lean_array_fget_borrowed(v_args_1255_, v___x_1274_);
if (lean_obj_tag(v___x_1275_) == 1)
{
lean_object* v_fvarId_1276_; lean_object* v___x_1277_; lean_object* v___x_1278_; 
v_fvarId_1276_ = lean_ctor_get(v___x_1275_, 0);
lean_inc(v_fvarId_1276_);
v___x_1277_ = lean_unsigned_to_nat(1u);
v___x_1278_ = lean_array_fget(v_args_1255_, v___x_1277_);
lean_dec_ref(v_args_1255_);
if (lean_obj_tag(v___x_1278_) == 1)
{
lean_object* v_fvarId_1279_; lean_object* v___x_1280_; lean_object* v___x_1281_; 
v_fvarId_1279_ = lean_ctor_get(v___x_1278_, 0);
lean_inc(v_fvarId_1279_);
lean_dec_ref_known(v___x_1278_, 1);
v___x_1280_ = l_Lean_Name_str___override(v_pre_1254_, v___x_1258_);
v___x_1281_ = l_Lean_Name_str___override(v___x_1280_, v_str_1256_);
v_fn_1222_ = v___x_1281_;
v_a_1223_ = v_fvarId_1276_;
v_b_1224_ = v_fvarId_1279_;
v___y_1225_ = v_a_1212_;
v___y_1226_ = v_a_1213_;
v___y_1227_ = v_a_1214_;
v___y_1228_ = v_a_1215_;
goto v___jp_1221_;
}
else
{
lean_dec(v___x_1278_);
lean_dec(v_fvarId_1276_);
lean_dec_ref(v_str_1256_);
goto v___jp_1217_;
}
}
else
{
lean_dec_ref(v_str_1256_);
lean_dec_ref(v_args_1255_);
goto v___jp_1217_;
}
}
}
else
{
lean_object* v___x_1282_; lean_object* v___x_1284_; 
lean_dec_ref(v_str_1256_);
lean_dec_ref(v_args_1255_);
v___x_1282_ = lean_box(v___x_1270_);
if (v_isShared_1250_ == 0)
{
lean_ctor_set(v___x_1249_, 0, v___x_1282_);
v___x_1284_ = v___x_1249_;
goto v_reusejp_1283_;
}
else
{
lean_object* v_reuseFailAlloc_1285_; 
v_reuseFailAlloc_1285_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1285_, 0, v___x_1282_);
v___x_1284_ = v_reuseFailAlloc_1285_;
goto v_reusejp_1283_;
}
v_reusejp_1283_:
{
return v___x_1284_;
}
}
}
}
else
{
lean_object* v_args_1286_; lean_object* v___x_1287_; lean_object* v___x_1288_; uint8_t v___x_1289_; 
lean_del_object(v___x_1249_);
v_args_1286_ = lean_ctor_get(v_val_1251_, 2);
lean_inc_ref(v_args_1286_);
lean_dec_ref_known(v_val_1251_, 3);
v___x_1287_ = lean_array_get_size(v_args_1286_);
v___x_1288_ = lean_unsigned_to_nat(2u);
v___x_1289_ = lean_nat_dec_eq(v___x_1287_, v___x_1288_);
if (v___x_1289_ == 0)
{
lean_dec_ref(v_args_1286_);
lean_dec_ref_known(v_declName_1252_, 2);
goto v___jp_1217_;
}
else
{
lean_object* v___x_1290_; lean_object* v___x_1291_; 
v___x_1290_ = lean_unsigned_to_nat(0u);
v___x_1291_ = lean_array_fget_borrowed(v_args_1286_, v___x_1290_);
if (lean_obj_tag(v___x_1291_) == 1)
{
lean_object* v_fvarId_1292_; lean_object* v___x_1293_; lean_object* v___x_1294_; 
v_fvarId_1292_ = lean_ctor_get(v___x_1291_, 0);
lean_inc(v_fvarId_1292_);
v___x_1293_ = lean_unsigned_to_nat(1u);
v___x_1294_ = lean_array_fget(v_args_1286_, v___x_1293_);
lean_dec_ref(v_args_1286_);
if (lean_obj_tag(v___x_1294_) == 1)
{
lean_object* v_fvarId_1295_; 
v_fvarId_1295_ = lean_ctor_get(v___x_1294_, 0);
lean_inc(v_fvarId_1295_);
lean_dec_ref_known(v___x_1294_, 1);
v_fn_1222_ = v_declName_1252_;
v_a_1223_ = v_fvarId_1292_;
v_b_1224_ = v_fvarId_1295_;
v___y_1225_ = v_a_1212_;
v___y_1226_ = v_a_1213_;
v___y_1227_ = v_a_1214_;
v___y_1228_ = v_a_1215_;
goto v___jp_1221_;
}
else
{
lean_dec(v___x_1294_);
lean_dec(v_fvarId_1292_);
lean_dec_ref_known(v_declName_1252_, 2);
goto v___jp_1217_;
}
}
else
{
lean_dec_ref(v_args_1286_);
lean_dec_ref_known(v_declName_1252_, 2);
goto v___jp_1217_;
}
}
}
}
else
{
lean_object* v_args_1296_; lean_object* v___x_1297_; lean_object* v___x_1298_; uint8_t v___x_1299_; 
lean_del_object(v___x_1249_);
v_args_1296_ = lean_ctor_get(v_val_1251_, 2);
lean_inc_ref(v_args_1296_);
lean_dec_ref_known(v_val_1251_, 3);
v___x_1297_ = lean_array_get_size(v_args_1296_);
v___x_1298_ = lean_unsigned_to_nat(2u);
v___x_1299_ = lean_nat_dec_eq(v___x_1297_, v___x_1298_);
if (v___x_1299_ == 0)
{
lean_dec_ref(v_args_1296_);
lean_dec_ref_known(v_declName_1252_, 2);
goto v___jp_1217_;
}
else
{
lean_object* v___x_1300_; lean_object* v___x_1301_; 
v___x_1300_ = lean_unsigned_to_nat(0u);
v___x_1301_ = lean_array_fget_borrowed(v_args_1296_, v___x_1300_);
if (lean_obj_tag(v___x_1301_) == 1)
{
lean_object* v_fvarId_1302_; lean_object* v___x_1303_; lean_object* v___x_1304_; 
v_fvarId_1302_ = lean_ctor_get(v___x_1301_, 0);
lean_inc(v_fvarId_1302_);
v___x_1303_ = lean_unsigned_to_nat(1u);
v___x_1304_ = lean_array_fget(v_args_1296_, v___x_1303_);
lean_dec_ref(v_args_1296_);
if (lean_obj_tag(v___x_1304_) == 1)
{
lean_object* v_fvarId_1305_; 
v_fvarId_1305_ = lean_ctor_get(v___x_1304_, 0);
lean_inc(v_fvarId_1305_);
lean_dec_ref_known(v___x_1304_, 1);
v_fn_1222_ = v_declName_1252_;
v_a_1223_ = v_fvarId_1302_;
v_b_1224_ = v_fvarId_1305_;
v___y_1225_ = v_a_1212_;
v___y_1226_ = v_a_1213_;
v___y_1227_ = v_a_1214_;
v___y_1228_ = v_a_1215_;
goto v___jp_1221_;
}
else
{
lean_dec(v___x_1304_);
lean_dec(v_fvarId_1302_);
lean_dec_ref_known(v_declName_1252_, 2);
goto v___jp_1217_;
}
}
else
{
lean_dec_ref(v_args_1296_);
lean_dec_ref_known(v_declName_1252_, 2);
goto v___jp_1217_;
}
}
}
}
else
{
lean_object* v_args_1306_; lean_object* v___x_1307_; lean_object* v___x_1308_; uint8_t v___x_1309_; 
lean_del_object(v___x_1249_);
v_args_1306_ = lean_ctor_get(v_val_1251_, 2);
lean_inc_ref(v_args_1306_);
lean_dec_ref_known(v_val_1251_, 3);
v___x_1307_ = lean_array_get_size(v_args_1306_);
v___x_1308_ = lean_unsigned_to_nat(2u);
v___x_1309_ = lean_nat_dec_eq(v___x_1307_, v___x_1308_);
if (v___x_1309_ == 0)
{
lean_dec_ref(v_args_1306_);
lean_dec(v_declName_1252_);
goto v___jp_1217_;
}
else
{
lean_object* v___x_1310_; lean_object* v___x_1311_; 
v___x_1310_ = lean_unsigned_to_nat(0u);
v___x_1311_ = lean_array_fget_borrowed(v_args_1306_, v___x_1310_);
if (lean_obj_tag(v___x_1311_) == 1)
{
lean_object* v_fvarId_1312_; lean_object* v___x_1313_; lean_object* v___x_1314_; 
v_fvarId_1312_ = lean_ctor_get(v___x_1311_, 0);
lean_inc(v_fvarId_1312_);
v___x_1313_ = lean_unsigned_to_nat(1u);
v___x_1314_ = lean_array_fget(v_args_1306_, v___x_1313_);
lean_dec_ref(v_args_1306_);
if (lean_obj_tag(v___x_1314_) == 1)
{
lean_object* v_fvarId_1315_; 
v_fvarId_1315_ = lean_ctor_get(v___x_1314_, 0);
lean_inc(v_fvarId_1315_);
lean_dec_ref_known(v___x_1314_, 1);
v_fn_1222_ = v_declName_1252_;
v_a_1223_ = v_fvarId_1312_;
v_b_1224_ = v_fvarId_1315_;
v___y_1225_ = v_a_1212_;
v___y_1226_ = v_a_1213_;
v___y_1227_ = v_a_1214_;
v___y_1228_ = v_a_1215_;
goto v___jp_1221_;
}
else
{
lean_dec(v___x_1314_);
lean_dec(v_fvarId_1312_);
lean_dec(v_declName_1252_);
goto v___jp_1217_;
}
}
else
{
lean_dec_ref(v_args_1306_);
lean_dec(v_declName_1252_);
goto v___jp_1217_;
}
}
}
}
else
{
lean_dec(v_val_1251_);
lean_del_object(v___x_1249_);
goto v___jp_1217_;
}
}
else
{
lean_del_object(v___x_1249_);
lean_dec(v_a_1247_);
goto v___jp_1217_;
}
}
}
else
{
lean_object* v_a_1317_; lean_object* v___x_1319_; uint8_t v_isShared_1320_; uint8_t v_isSharedCheck_1324_; 
v_a_1317_ = lean_ctor_get(v___x_1246_, 0);
v_isSharedCheck_1324_ = !lean_is_exclusive(v___x_1246_);
if (v_isSharedCheck_1324_ == 0)
{
v___x_1319_ = v___x_1246_;
v_isShared_1320_ = v_isSharedCheck_1324_;
goto v_resetjp_1318_;
}
else
{
lean_inc(v_a_1317_);
lean_dec(v___x_1246_);
v___x_1319_ = lean_box(0);
v_isShared_1320_ = v_isSharedCheck_1324_;
goto v_resetjp_1318_;
}
v_resetjp_1318_:
{
lean_object* v___x_1322_; 
if (v_isShared_1320_ == 0)
{
v___x_1322_ = v___x_1319_;
goto v_reusejp_1321_;
}
else
{
lean_object* v_reuseFailAlloc_1323_; 
v_reuseFailAlloc_1323_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1323_, 0, v_a_1317_);
v___x_1322_ = v_reuseFailAlloc_1323_;
goto v_reusejp_1321_;
}
v_reusejp_1321_:
{
return v___x_1322_;
}
}
}
v___jp_1217_:
{
uint8_t v___x_1218_; lean_object* v___x_1219_; lean_object* v___x_1220_; 
v___x_1218_ = 0;
v___x_1219_ = lean_box(v___x_1218_);
v___x_1220_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1220_, 0, v___x_1219_);
return v___x_1220_;
}
v___jp_1221_:
{
uint8_t v___x_1229_; 
v___x_1229_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_isNatArith(v_fn_1222_);
lean_dec(v_fn_1222_);
if (v___x_1229_ == 0)
{
lean_object* v___x_1230_; lean_object* v___x_1231_; 
lean_dec(v_b_1224_);
lean_dec(v_a_1223_);
v___x_1230_ = lean_box(v___x_1229_);
v___x_1231_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1231_, 0, v___x_1230_);
return v___x_1231_;
}
else
{
lean_object* v___x_1232_; 
v___x_1232_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_isFromUSize(v_a_1223_, v___y_1225_, v___y_1226_, v___y_1227_, v___y_1228_);
lean_dec(v_a_1223_);
if (lean_obj_tag(v___x_1232_) == 0)
{
lean_object* v_a_1233_; lean_object* v___x_1234_; 
v_a_1233_ = lean_ctor_get(v___x_1232_, 0);
lean_inc(v_a_1233_);
lean_dec_ref_known(v___x_1232_, 1);
v___x_1234_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_isFromUSize(v_b_1224_, v___y_1225_, v___y_1226_, v___y_1227_, v___y_1228_);
lean_dec(v_b_1224_);
if (lean_obj_tag(v___x_1234_) == 0)
{
uint8_t v___x_1235_; 
v___x_1235_ = lean_unbox(v_a_1233_);
lean_dec(v_a_1233_);
if (v___x_1235_ == 0)
{
return v___x_1234_;
}
else
{
lean_object* v___x_1237_; uint8_t v_isShared_1238_; uint8_t v_isSharedCheck_1243_; 
v_isSharedCheck_1243_ = !lean_is_exclusive(v___x_1234_);
if (v_isSharedCheck_1243_ == 0)
{
lean_object* v_unused_1244_; 
v_unused_1244_ = lean_ctor_get(v___x_1234_, 0);
lean_dec(v_unused_1244_);
v___x_1237_ = v___x_1234_;
v_isShared_1238_ = v_isSharedCheck_1243_;
goto v_resetjp_1236_;
}
else
{
lean_dec(v___x_1234_);
v___x_1237_ = lean_box(0);
v_isShared_1238_ = v_isSharedCheck_1243_;
goto v_resetjp_1236_;
}
v_resetjp_1236_:
{
lean_object* v___x_1239_; lean_object* v___x_1241_; 
v___x_1239_ = lean_box(v___x_1229_);
if (v_isShared_1238_ == 0)
{
lean_ctor_set(v___x_1237_, 0, v___x_1239_);
v___x_1241_ = v___x_1237_;
goto v_reusejp_1240_;
}
else
{
lean_object* v_reuseFailAlloc_1242_; 
v_reuseFailAlloc_1242_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1242_, 0, v___x_1239_);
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
else
{
lean_dec(v_a_1233_);
return v___x_1234_;
}
}
else
{
lean_dec(v_b_1224_);
return v___x_1232_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_isFromUSize___boxed(lean_object* v_i_1325_, lean_object* v_a_1326_, lean_object* v_a_1327_, lean_object* v_a_1328_, lean_object* v_a_1329_, lean_object* v_a_1330_){
_start:
{
lean_object* v_res_1331_; 
v_res_1331_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_isFromUSize(v_i_1325_, v_a_1326_, v_a_1327_, v_a_1328_, v_a_1329_);
lean_dec(v_a_1329_);
lean_dec_ref(v_a_1328_);
lean_dec(v_a_1327_);
lean_dec_ref(v_a_1326_);
lean_dec(v_i_1325_);
return v_res_1331_;
}
}
LEAN_EXPORT uint8_t l_List_all___at___00Lean_Compiler_LCNF_NarrowArrayIndex_narrow_x3f_spec__0(lean_object* v___x_1332_, lean_object* v_x_1333_){
_start:
{
uint8_t v___x_1334_; 
v___x_1334_ = 1;
if (lean_obj_tag(v_x_1333_) == 0)
{
lean_dec_ref(v___x_1332_);
return v___x_1334_;
}
else
{
lean_object* v_head_1335_; lean_object* v_tail_1336_; uint8_t v___x_1337_; 
v_head_1335_ = lean_ctor_get(v_x_1333_, 0);
lean_inc(v_head_1335_);
v_tail_1336_ = lean_ctor_get(v_x_1333_, 1);
lean_inc(v_tail_1336_);
lean_dec_ref_known(v_x_1333_, 2);
lean_inc_ref(v___x_1332_);
v___x_1337_ = l_Lean_Environment_contains(v___x_1332_, v_head_1335_, v___x_1334_);
if (v___x_1337_ == 0)
{
lean_dec(v_tail_1336_);
lean_dec_ref(v___x_1332_);
return v___x_1337_;
}
else
{
v_x_1333_ = v_tail_1336_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_List_all___at___00Lean_Compiler_LCNF_NarrowArrayIndex_narrow_x3f_spec__0___boxed(lean_object* v___x_1339_, lean_object* v_x_1340_){
_start:
{
uint8_t v_res_1341_; lean_object* v_r_1342_; 
v_res_1341_ = l_List_all___at___00Lean_Compiler_LCNF_NarrowArrayIndex_narrow_x3f_spec__0(v___x_1339_, v_x_1340_);
v_r_1342_ = lean_box(v_res_1341_);
return v_r_1342_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_narrow_x3f(lean_object* v_value_1354_, lean_object* v_a_1355_, lean_object* v_a_1356_, lean_object* v_a_1357_, lean_object* v_a_1358_, lean_object* v_a_1359_, lean_object* v_a_1360_){
_start:
{
if (lean_obj_tag(v_value_1354_) == 3)
{
lean_object* v_declName_1365_; lean_object* v_args_1366_; lean_object* v___x_1368_; uint8_t v_isShared_1369_; uint8_t v_isSharedCheck_1462_; 
v_declName_1365_ = lean_ctor_get(v_value_1354_, 0);
v_args_1366_ = lean_ctor_get(v_value_1354_, 2);
v_isSharedCheck_1462_ = !lean_is_exclusive(v_value_1354_);
if (v_isSharedCheck_1462_ == 0)
{
lean_object* v_unused_1463_; 
v_unused_1463_ = lean_ctor_get(v_value_1354_, 1);
lean_dec(v_unused_1463_);
v___x_1368_ = v_value_1354_;
v_isShared_1369_ = v_isSharedCheck_1462_;
goto v_resetjp_1367_;
}
else
{
lean_inc(v_args_1366_);
lean_inc(v_declName_1365_);
lean_dec(v_value_1354_);
v___x_1368_ = lean_box(0);
v_isShared_1369_ = v_isSharedCheck_1462_;
goto v_resetjp_1367_;
}
v_resetjp_1367_:
{
lean_object* v___x_1370_; lean_object* v___x_1371_; 
v___x_1370_ = ((lean_object*)(l_Lean_Compiler_LCNF_NarrowArrayIndex_accessors));
v___x_1371_ = l_List_find_x3f___at___00Lean_Compiler_LCNF_NarrowArrayIndex_collectUses_spec__1(v_declName_1365_, v___x_1370_);
lean_dec(v_declName_1365_);
if (lean_obj_tag(v___x_1371_) == 1)
{
lean_object* v_val_1372_; lean_object* v___x_1374_; uint8_t v_isShared_1375_; uint8_t v_isSharedCheck_1459_; 
v_val_1372_ = lean_ctor_get(v___x_1371_, 0);
v_isSharedCheck_1459_ = !lean_is_exclusive(v___x_1371_);
if (v_isSharedCheck_1459_ == 0)
{
v___x_1374_ = v___x_1371_;
v_isShared_1375_ = v_isSharedCheck_1459_;
goto v_resetjp_1373_;
}
else
{
lean_inc(v_val_1372_);
lean_dec(v___x_1371_);
v___x_1374_ = lean_box(0);
v_isShared_1375_ = v_isSharedCheck_1459_;
goto v_resetjp_1373_;
}
v_resetjp_1373_:
{
lean_object* v_snd_1376_; lean_object* v___x_1378_; uint8_t v_isShared_1379_; uint8_t v_isSharedCheck_1457_; 
v_snd_1376_ = lean_ctor_get(v_val_1372_, 1);
v_isSharedCheck_1457_ = !lean_is_exclusive(v_val_1372_);
if (v_isSharedCheck_1457_ == 0)
{
lean_object* v_unused_1458_; 
v_unused_1458_ = lean_ctor_get(v_val_1372_, 0);
lean_dec(v_unused_1458_);
v___x_1378_ = v_val_1372_;
v_isShared_1379_ = v_isSharedCheck_1457_;
goto v_resetjp_1377_;
}
else
{
lean_inc(v_snd_1376_);
lean_dec(v_val_1372_);
v___x_1378_ = lean_box(0);
v_isShared_1379_ = v_isSharedCheck_1457_;
goto v_resetjp_1377_;
}
v_resetjp_1377_:
{
lean_object* v_fst_1380_; lean_object* v_snd_1381_; lean_object* v___x_1383_; uint8_t v_isShared_1384_; uint8_t v_isSharedCheck_1456_; 
v_fst_1380_ = lean_ctor_get(v_snd_1376_, 0);
v_snd_1381_ = lean_ctor_get(v_snd_1376_, 1);
v_isSharedCheck_1456_ = !lean_is_exclusive(v_snd_1376_);
if (v_isSharedCheck_1456_ == 0)
{
v___x_1383_ = v_snd_1376_;
v_isShared_1384_ = v_isSharedCheck_1456_;
goto v_resetjp_1382_;
}
else
{
lean_inc(v_snd_1381_);
lean_inc(v_fst_1380_);
lean_dec(v_snd_1376_);
v___x_1383_ = lean_box(0);
v_isShared_1384_ = v_isSharedCheck_1456_;
goto v_resetjp_1382_;
}
v_resetjp_1382_:
{
lean_object* v___y_1386_; lean_object* v___y_1414_; lean_object* v___x_1451_; lean_object* v___x_1452_; uint8_t v___x_1453_; 
v___x_1451_ = l_Lean_Name_getPrefix(v_fst_1380_);
v___x_1452_ = ((lean_object*)(l_Lean_Compiler_LCNF_NarrowArrayIndex_narrow_x3f___closed__3));
v___x_1453_ = lean_name_eq(v___x_1451_, v___x_1452_);
lean_dec(v___x_1451_);
if (v___x_1453_ == 0)
{
lean_object* v___x_1454_; 
v___x_1454_ = ((lean_object*)(l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat___closed__7));
v___y_1414_ = v___x_1454_;
goto v___jp_1413_;
}
else
{
lean_object* v___x_1455_; 
v___x_1455_ = ((lean_object*)(l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat___closed__8));
v___y_1414_ = v___x_1455_;
goto v___jp_1413_;
}
v___jp_1385_:
{
lean_object* v___x_1387_; 
v___x_1387_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat(v___y_1386_, v_a_1355_, v_a_1356_, v_a_1357_, v_a_1358_, v_a_1359_, v_a_1360_);
if (lean_obj_tag(v___x_1387_) == 0)
{
lean_object* v_a_1388_; lean_object* v___x_1390_; uint8_t v_isShared_1391_; uint8_t v_isSharedCheck_1404_; 
v_a_1388_ = lean_ctor_get(v___x_1387_, 0);
v_isSharedCheck_1404_ = !lean_is_exclusive(v___x_1387_);
if (v_isSharedCheck_1404_ == 0)
{
v___x_1390_ = v___x_1387_;
v_isShared_1391_ = v_isSharedCheck_1404_;
goto v_resetjp_1389_;
}
else
{
lean_inc(v_a_1388_);
lean_dec(v___x_1387_);
v___x_1390_ = lean_box(0);
v_isShared_1391_ = v_isSharedCheck_1404_;
goto v_resetjp_1389_;
}
v_resetjp_1389_:
{
lean_object* v___x_1392_; lean_object* v___x_1393_; lean_object* v___x_1394_; lean_object* v___x_1396_; 
v___x_1392_ = lean_box(0);
v___x_1393_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1393_, 0, v_a_1388_);
v___x_1394_ = lean_array_set(v_args_1366_, v_snd_1381_, v___x_1393_);
lean_dec(v_snd_1381_);
if (v_isShared_1369_ == 0)
{
lean_ctor_set(v___x_1368_, 2, v___x_1394_);
lean_ctor_set(v___x_1368_, 1, v___x_1392_);
lean_ctor_set(v___x_1368_, 0, v_fst_1380_);
v___x_1396_ = v___x_1368_;
goto v_reusejp_1395_;
}
else
{
lean_object* v_reuseFailAlloc_1403_; 
v_reuseFailAlloc_1403_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1403_, 0, v_fst_1380_);
lean_ctor_set(v_reuseFailAlloc_1403_, 1, v___x_1392_);
lean_ctor_set(v_reuseFailAlloc_1403_, 2, v___x_1394_);
v___x_1396_ = v_reuseFailAlloc_1403_;
goto v_reusejp_1395_;
}
v_reusejp_1395_:
{
lean_object* v___x_1398_; 
if (v_isShared_1375_ == 0)
{
lean_ctor_set(v___x_1374_, 0, v___x_1396_);
v___x_1398_ = v___x_1374_;
goto v_reusejp_1397_;
}
else
{
lean_object* v_reuseFailAlloc_1402_; 
v_reuseFailAlloc_1402_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1402_, 0, v___x_1396_);
v___x_1398_ = v_reuseFailAlloc_1402_;
goto v_reusejp_1397_;
}
v_reusejp_1397_:
{
lean_object* v___x_1400_; 
if (v_isShared_1391_ == 0)
{
lean_ctor_set(v___x_1390_, 0, v___x_1398_);
v___x_1400_ = v___x_1390_;
goto v_reusejp_1399_;
}
else
{
lean_object* v_reuseFailAlloc_1401_; 
v_reuseFailAlloc_1401_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1401_, 0, v___x_1398_);
v___x_1400_ = v_reuseFailAlloc_1401_;
goto v_reusejp_1399_;
}
v_reusejp_1399_:
{
return v___x_1400_;
}
}
}
}
}
else
{
lean_object* v_a_1405_; lean_object* v___x_1407_; uint8_t v_isShared_1408_; uint8_t v_isSharedCheck_1412_; 
lean_dec(v_snd_1381_);
lean_dec(v_fst_1380_);
lean_del_object(v___x_1374_);
lean_del_object(v___x_1368_);
lean_dec_ref(v_args_1366_);
v_a_1405_ = lean_ctor_get(v___x_1387_, 0);
v_isSharedCheck_1412_ = !lean_is_exclusive(v___x_1387_);
if (v_isSharedCheck_1412_ == 0)
{
v___x_1407_ = v___x_1387_;
v_isShared_1408_ = v_isSharedCheck_1412_;
goto v_resetjp_1406_;
}
else
{
lean_inc(v_a_1405_);
lean_dec(v___x_1387_);
v___x_1407_ = lean_box(0);
v_isShared_1408_ = v_isSharedCheck_1412_;
goto v_resetjp_1406_;
}
v_resetjp_1406_:
{
lean_object* v___x_1410_; 
if (v_isShared_1408_ == 0)
{
v___x_1410_ = v___x_1407_;
goto v_reusejp_1409_;
}
else
{
lean_object* v_reuseFailAlloc_1411_; 
v_reuseFailAlloc_1411_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1411_, 0, v_a_1405_);
v___x_1410_ = v_reuseFailAlloc_1411_;
goto v_reusejp_1409_;
}
v_reusejp_1409_:
{
return v___x_1410_;
}
}
}
}
v___jp_1413_:
{
lean_object* v___x_1415_; lean_object* v_env_1416_; lean_object* v___x_1417_; lean_object* v___x_1419_; 
v___x_1415_ = lean_st_ref_get(v_a_1360_);
v_env_1416_ = lean_ctor_get(v___x_1415_, 0);
lean_inc_ref(v_env_1416_);
lean_dec(v___x_1415_);
v___x_1417_ = ((lean_object*)(l_Lean_Compiler_LCNF_NarrowArrayIndex_narrow_x3f___closed__2));
lean_inc(v___y_1414_);
if (v_isShared_1384_ == 0)
{
lean_ctor_set_tag(v___x_1383_, 1);
lean_ctor_set(v___x_1383_, 1, v___x_1417_);
lean_ctor_set(v___x_1383_, 0, v___y_1414_);
v___x_1419_ = v___x_1383_;
goto v_reusejp_1418_;
}
else
{
lean_object* v_reuseFailAlloc_1450_; 
v_reuseFailAlloc_1450_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1450_, 0, v___y_1414_);
lean_ctor_set(v_reuseFailAlloc_1450_, 1, v___x_1417_);
v___x_1419_ = v_reuseFailAlloc_1450_;
goto v_reusejp_1418_;
}
v_reusejp_1418_:
{
lean_object* v___x_1421_; 
lean_inc(v_fst_1380_);
if (v_isShared_1379_ == 0)
{
lean_ctor_set_tag(v___x_1378_, 1);
lean_ctor_set(v___x_1378_, 1, v___x_1419_);
lean_ctor_set(v___x_1378_, 0, v_fst_1380_);
v___x_1421_ = v___x_1378_;
goto v_reusejp_1420_;
}
else
{
lean_object* v_reuseFailAlloc_1449_; 
v_reuseFailAlloc_1449_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1449_, 0, v_fst_1380_);
lean_ctor_set(v_reuseFailAlloc_1449_, 1, v___x_1419_);
v___x_1421_ = v_reuseFailAlloc_1449_;
goto v_reusejp_1420_;
}
v_reusejp_1420_:
{
uint8_t v___x_1422_; 
v___x_1422_ = l_List_all___at___00Lean_Compiler_LCNF_NarrowArrayIndex_narrow_x3f_spec__0(v_env_1416_, v___x_1421_);
if (v___x_1422_ == 0)
{
lean_object* v___x_1423_; lean_object* v___x_1424_; 
lean_dec(v_snd_1381_);
lean_dec(v_fst_1380_);
lean_del_object(v___x_1374_);
lean_del_object(v___x_1368_);
lean_dec_ref(v_args_1366_);
v___x_1423_ = lean_box(0);
v___x_1424_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1424_, 0, v___x_1423_);
return v___x_1424_;
}
else
{
lean_object* v___x_1425_; uint8_t v___x_1426_; 
v___x_1425_ = lean_array_get_size(v_args_1366_);
v___x_1426_ = lean_nat_dec_lt(v_snd_1381_, v___x_1425_);
if (v___x_1426_ == 0)
{
lean_dec(v_snd_1381_);
lean_dec(v_fst_1380_);
lean_del_object(v___x_1374_);
lean_del_object(v___x_1368_);
lean_dec_ref(v_args_1366_);
goto v___jp_1362_;
}
else
{
lean_object* v___x_1427_; 
v___x_1427_ = lean_array_fget_borrowed(v_args_1366_, v_snd_1381_);
if (lean_obj_tag(v___x_1427_) == 1)
{
lean_object* v_fvarId_1428_; lean_object* v___x_1429_; 
v_fvarId_1428_ = lean_ctor_get(v___x_1427_, 0);
v___x_1429_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_isFromUSize(v_fvarId_1428_, v_a_1357_, v_a_1358_, v_a_1359_, v_a_1360_);
if (lean_obj_tag(v___x_1429_) == 0)
{
lean_object* v_a_1430_; lean_object* v___x_1432_; uint8_t v_isShared_1433_; uint8_t v_isSharedCheck_1440_; 
v_a_1430_ = lean_ctor_get(v___x_1429_, 0);
v_isSharedCheck_1440_ = !lean_is_exclusive(v___x_1429_);
if (v_isSharedCheck_1440_ == 0)
{
v___x_1432_ = v___x_1429_;
v_isShared_1433_ = v_isSharedCheck_1440_;
goto v_resetjp_1431_;
}
else
{
lean_inc(v_a_1430_);
lean_dec(v___x_1429_);
v___x_1432_ = lean_box(0);
v_isShared_1433_ = v_isSharedCheck_1440_;
goto v_resetjp_1431_;
}
v_resetjp_1431_:
{
uint8_t v___x_1434_; 
v___x_1434_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable_go_spec__0___redArg(v_a_1355_, v_fvarId_1428_);
if (v___x_1434_ == 0)
{
uint8_t v___x_1435_; 
v___x_1435_ = lean_unbox(v_a_1430_);
lean_dec(v_a_1430_);
if (v___x_1435_ == 0)
{
lean_object* v___x_1436_; lean_object* v___x_1438_; 
lean_dec(v_snd_1381_);
lean_dec(v_fst_1380_);
lean_del_object(v___x_1374_);
lean_del_object(v___x_1368_);
lean_dec_ref(v_args_1366_);
v___x_1436_ = lean_box(0);
if (v_isShared_1433_ == 0)
{
lean_ctor_set(v___x_1432_, 0, v___x_1436_);
v___x_1438_ = v___x_1432_;
goto v_reusejp_1437_;
}
else
{
lean_object* v_reuseFailAlloc_1439_; 
v_reuseFailAlloc_1439_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1439_, 0, v___x_1436_);
v___x_1438_ = v_reuseFailAlloc_1439_;
goto v_reusejp_1437_;
}
v_reusejp_1437_:
{
return v___x_1438_;
}
}
else
{
lean_del_object(v___x_1432_);
lean_inc(v_fvarId_1428_);
v___y_1386_ = v_fvarId_1428_;
goto v___jp_1385_;
}
}
else
{
lean_del_object(v___x_1432_);
lean_dec(v_a_1430_);
lean_inc(v_fvarId_1428_);
v___y_1386_ = v_fvarId_1428_;
goto v___jp_1385_;
}
}
}
else
{
lean_object* v_a_1441_; lean_object* v___x_1443_; uint8_t v_isShared_1444_; uint8_t v_isSharedCheck_1448_; 
lean_dec(v_snd_1381_);
lean_dec(v_fst_1380_);
lean_del_object(v___x_1374_);
lean_del_object(v___x_1368_);
lean_dec_ref(v_args_1366_);
v_a_1441_ = lean_ctor_get(v___x_1429_, 0);
v_isSharedCheck_1448_ = !lean_is_exclusive(v___x_1429_);
if (v_isSharedCheck_1448_ == 0)
{
v___x_1443_ = v___x_1429_;
v_isShared_1444_ = v_isSharedCheck_1448_;
goto v_resetjp_1442_;
}
else
{
lean_inc(v_a_1441_);
lean_dec(v___x_1429_);
v___x_1443_ = lean_box(0);
v_isShared_1444_ = v_isSharedCheck_1448_;
goto v_resetjp_1442_;
}
v_resetjp_1442_:
{
lean_object* v___x_1446_; 
if (v_isShared_1444_ == 0)
{
v___x_1446_ = v___x_1443_;
goto v_reusejp_1445_;
}
else
{
lean_object* v_reuseFailAlloc_1447_; 
v_reuseFailAlloc_1447_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1447_, 0, v_a_1441_);
v___x_1446_ = v_reuseFailAlloc_1447_;
goto v_reusejp_1445_;
}
v_reusejp_1445_:
{
return v___x_1446_;
}
}
}
}
else
{
lean_dec(v_snd_1381_);
lean_dec(v_fst_1380_);
lean_del_object(v___x_1374_);
lean_del_object(v___x_1368_);
lean_dec_ref(v_args_1366_);
goto v___jp_1362_;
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
lean_object* v___x_1460_; lean_object* v___x_1461_; 
lean_dec(v___x_1371_);
lean_del_object(v___x_1368_);
lean_dec_ref(v_args_1366_);
v___x_1460_ = lean_box(0);
v___x_1461_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1461_, 0, v___x_1460_);
return v___x_1461_;
}
}
}
else
{
lean_object* v___x_1464_; lean_object* v___x_1465_; 
lean_dec(v_value_1354_);
v___x_1464_ = lean_box(0);
v___x_1465_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1465_, 0, v___x_1464_);
return v___x_1465_;
}
v___jp_1362_:
{
lean_object* v___x_1363_; lean_object* v___x_1364_; 
v___x_1363_ = lean_box(0);
v___x_1364_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1364_, 0, v___x_1363_);
return v___x_1364_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_narrow_x3f___boxed(lean_object* v_value_1466_, lean_object* v_a_1467_, lean_object* v_a_1468_, lean_object* v_a_1469_, lean_object* v_a_1470_, lean_object* v_a_1471_, lean_object* v_a_1472_, lean_object* v_a_1473_){
_start:
{
lean_object* v_res_1474_; 
v_res_1474_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_narrow_x3f(v_value_1466_, v_a_1467_, v_a_1468_, v_a_1469_, v_a_1470_, v_a_1471_, v_a_1472_);
lean_dec(v_a_1472_);
lean_dec_ref(v_a_1471_);
lean_dec(v_a_1470_);
lean_dec_ref(v_a_1469_);
lean_dec(v_a_1468_);
lean_dec_ref(v_a_1467_);
return v_res_1474_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_visitCode(lean_object* v_code_1477_, lean_object* v_a_1478_, lean_object* v_a_1479_, lean_object* v_a_1480_, lean_object* v_a_1481_, lean_object* v_a_1482_, lean_object* v_a_1483_){
_start:
{
switch(lean_obj_tag(v_code_1477_))
{
case 0:
{
lean_object* v_decl_1485_; lean_object* v_k_1486_; lean_object* v___x_1487_; 
v_decl_1485_ = lean_ctor_get(v_code_1477_, 0);
v_k_1486_ = lean_ctor_get(v_code_1477_, 1);
lean_inc_ref(v_k_1486_);
v___x_1487_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_visitCode(v_k_1486_, v_a_1478_, v_a_1479_, v_a_1480_, v_a_1481_, v_a_1482_, v_a_1483_);
if (lean_obj_tag(v___x_1487_) == 0)
{
lean_object* v_a_1488_; lean_object* v___x_1489_; lean_object* v___x_1490_; lean_object* v_value_1491_; lean_object* v___x_1492_; 
v_a_1488_ = lean_ctor_get(v___x_1487_, 0);
lean_inc(v_a_1488_);
lean_dec_ref_known(v___x_1487_, 1);
v___x_1489_ = ((lean_object*)(l_Lean_Compiler_LCNF_NarrowArrayIndex_visitCode___closed__0));
v___x_1490_ = lean_st_ref_swap(v_a_1479_, v___x_1489_);
lean_dec(v___x_1490_);
v_value_1491_ = lean_ctor_get(v_decl_1485_, 3);
lean_inc(v_value_1491_);
v___x_1492_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_narrow_x3f(v_value_1491_, v_a_1478_, v_a_1479_, v_a_1480_, v_a_1481_, v_a_1482_, v_a_1483_);
if (lean_obj_tag(v___x_1492_) == 0)
{
lean_object* v_a_1493_; lean_object* v___x_1495_; uint8_t v_isShared_1496_; uint8_t v_isSharedCheck_1560_; 
v_a_1493_ = lean_ctor_get(v___x_1492_, 0);
v_isSharedCheck_1560_ = !lean_is_exclusive(v___x_1492_);
if (v_isSharedCheck_1560_ == 0)
{
v___x_1495_ = v___x_1492_;
v_isShared_1496_ = v_isSharedCheck_1560_;
goto v_resetjp_1494_;
}
else
{
lean_inc(v_a_1493_);
lean_dec(v___x_1492_);
v___x_1495_ = lean_box(0);
v_isShared_1496_ = v_isSharedCheck_1560_;
goto v_resetjp_1494_;
}
v_resetjp_1494_:
{
if (lean_obj_tag(v_a_1493_) == 1)
{
lean_object* v___x_1498_; uint8_t v_isShared_1499_; uint8_t v_isSharedCheck_1524_; 
lean_inc_ref(v_decl_1485_);
lean_del_object(v___x_1495_);
v_isSharedCheck_1524_ = !lean_is_exclusive(v_code_1477_);
if (v_isSharedCheck_1524_ == 0)
{
lean_object* v_unused_1525_; lean_object* v_unused_1526_; 
v_unused_1525_ = lean_ctor_get(v_code_1477_, 1);
lean_dec(v_unused_1525_);
v_unused_1526_ = lean_ctor_get(v_code_1477_, 0);
lean_dec(v_unused_1526_);
v___x_1498_ = v_code_1477_;
v_isShared_1499_ = v_isSharedCheck_1524_;
goto v_resetjp_1497_;
}
else
{
lean_dec(v_code_1477_);
v___x_1498_ = lean_box(0);
v_isShared_1499_ = v_isSharedCheck_1524_;
goto v_resetjp_1497_;
}
v_resetjp_1497_:
{
lean_object* v_val_1500_; uint8_t v___x_1501_; lean_object* v___x_1502_; 
v_val_1500_ = lean_ctor_get(v_a_1493_, 0);
lean_inc(v_val_1500_);
lean_dec_ref_known(v_a_1493_, 1);
v___x_1501_ = 0;
v___x_1502_ = l_Lean_Compiler_LCNF_LetDecl_updateValue___redArg(v___x_1501_, v_decl_1485_, v_val_1500_, v_a_1481_);
if (lean_obj_tag(v___x_1502_) == 0)
{
lean_object* v_a_1503_; lean_object* v___x_1505_; uint8_t v_isShared_1506_; uint8_t v_isSharedCheck_1515_; 
v_a_1503_ = lean_ctor_get(v___x_1502_, 0);
v_isSharedCheck_1515_ = !lean_is_exclusive(v___x_1502_);
if (v_isSharedCheck_1515_ == 0)
{
v___x_1505_ = v___x_1502_;
v_isShared_1506_ = v_isSharedCheck_1515_;
goto v_resetjp_1504_;
}
else
{
lean_inc(v_a_1503_);
lean_dec(v___x_1502_);
v___x_1505_ = lean_box(0);
v_isShared_1506_ = v_isSharedCheck_1515_;
goto v_resetjp_1504_;
}
v_resetjp_1504_:
{
lean_object* v___x_1507_; lean_object* v___x_1509_; 
v___x_1507_ = lean_st_ref_get(v_a_1479_);
if (v_isShared_1499_ == 0)
{
lean_ctor_set(v___x_1498_, 1, v_a_1488_);
lean_ctor_set(v___x_1498_, 0, v_a_1503_);
v___x_1509_ = v___x_1498_;
goto v_reusejp_1508_;
}
else
{
lean_object* v_reuseFailAlloc_1514_; 
v_reuseFailAlloc_1514_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1514_, 0, v_a_1503_);
lean_ctor_set(v_reuseFailAlloc_1514_, 1, v_a_1488_);
v___x_1509_ = v_reuseFailAlloc_1514_;
goto v_reusejp_1508_;
}
v_reusejp_1508_:
{
lean_object* v___x_1510_; lean_object* v___x_1512_; 
v___x_1510_ = l_Lean_Compiler_LCNF_attachCodeDecls___redArg(v___x_1507_, v___x_1509_);
lean_dec(v___x_1507_);
if (v_isShared_1506_ == 0)
{
lean_ctor_set(v___x_1505_, 0, v___x_1510_);
v___x_1512_ = v___x_1505_;
goto v_reusejp_1511_;
}
else
{
lean_object* v_reuseFailAlloc_1513_; 
v_reuseFailAlloc_1513_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1513_, 0, v___x_1510_);
v___x_1512_ = v_reuseFailAlloc_1513_;
goto v_reusejp_1511_;
}
v_reusejp_1511_:
{
return v___x_1512_;
}
}
}
}
else
{
lean_object* v_a_1516_; lean_object* v___x_1518_; uint8_t v_isShared_1519_; uint8_t v_isSharedCheck_1523_; 
lean_del_object(v___x_1498_);
lean_dec(v_a_1488_);
v_a_1516_ = lean_ctor_get(v___x_1502_, 0);
v_isSharedCheck_1523_ = !lean_is_exclusive(v___x_1502_);
if (v_isSharedCheck_1523_ == 0)
{
v___x_1518_ = v___x_1502_;
v_isShared_1519_ = v_isSharedCheck_1523_;
goto v_resetjp_1517_;
}
else
{
lean_inc(v_a_1516_);
lean_dec(v___x_1502_);
v___x_1518_ = lean_box(0);
v_isShared_1519_ = v_isSharedCheck_1523_;
goto v_resetjp_1517_;
}
v_resetjp_1517_:
{
lean_object* v___x_1521_; 
if (v_isShared_1519_ == 0)
{
v___x_1521_ = v___x_1518_;
goto v_reusejp_1520_;
}
else
{
lean_object* v_reuseFailAlloc_1522_; 
v_reuseFailAlloc_1522_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1522_, 0, v_a_1516_);
v___x_1521_ = v_reuseFailAlloc_1522_;
goto v_reusejp_1520_;
}
v_reusejp_1520_:
{
return v___x_1521_;
}
}
}
}
}
else
{
size_t v___x_1527_; size_t v___x_1528_; uint8_t v___x_1529_; 
lean_dec(v_a_1493_);
v___x_1527_ = lean_ptr_addr(v_k_1486_);
v___x_1528_ = lean_ptr_addr(v_a_1488_);
v___x_1529_ = lean_usize_dec_eq(v___x_1527_, v___x_1528_);
if (v___x_1529_ == 0)
{
lean_object* v___x_1531_; uint8_t v_isShared_1532_; uint8_t v_isSharedCheck_1539_; 
lean_inc_ref(v_decl_1485_);
v_isSharedCheck_1539_ = !lean_is_exclusive(v_code_1477_);
if (v_isSharedCheck_1539_ == 0)
{
lean_object* v_unused_1540_; lean_object* v_unused_1541_; 
v_unused_1540_ = lean_ctor_get(v_code_1477_, 1);
lean_dec(v_unused_1540_);
v_unused_1541_ = lean_ctor_get(v_code_1477_, 0);
lean_dec(v_unused_1541_);
v___x_1531_ = v_code_1477_;
v_isShared_1532_ = v_isSharedCheck_1539_;
goto v_resetjp_1530_;
}
else
{
lean_dec(v_code_1477_);
v___x_1531_ = lean_box(0);
v_isShared_1532_ = v_isSharedCheck_1539_;
goto v_resetjp_1530_;
}
v_resetjp_1530_:
{
lean_object* v___x_1534_; 
if (v_isShared_1532_ == 0)
{
lean_ctor_set(v___x_1531_, 1, v_a_1488_);
v___x_1534_ = v___x_1531_;
goto v_reusejp_1533_;
}
else
{
lean_object* v_reuseFailAlloc_1538_; 
v_reuseFailAlloc_1538_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1538_, 0, v_decl_1485_);
lean_ctor_set(v_reuseFailAlloc_1538_, 1, v_a_1488_);
v___x_1534_ = v_reuseFailAlloc_1538_;
goto v_reusejp_1533_;
}
v_reusejp_1533_:
{
lean_object* v___x_1536_; 
if (v_isShared_1496_ == 0)
{
lean_ctor_set(v___x_1495_, 0, v___x_1534_);
v___x_1536_ = v___x_1495_;
goto v_reusejp_1535_;
}
else
{
lean_object* v_reuseFailAlloc_1537_; 
v_reuseFailAlloc_1537_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1537_, 0, v___x_1534_);
v___x_1536_ = v_reuseFailAlloc_1537_;
goto v_reusejp_1535_;
}
v_reusejp_1535_:
{
return v___x_1536_;
}
}
}
}
else
{
size_t v___x_1542_; size_t v___x_1543_; uint8_t v___x_1544_; 
v___x_1542_ = lean_ptr_addr(v_decl_1485_);
v___x_1543_ = lean_ptr_addr(v_decl_1485_);
v___x_1544_ = lean_usize_dec_eq(v___x_1542_, v___x_1543_);
if (v___x_1544_ == 0)
{
lean_object* v___x_1546_; uint8_t v_isShared_1547_; uint8_t v_isSharedCheck_1554_; 
lean_inc_ref(v_decl_1485_);
v_isSharedCheck_1554_ = !lean_is_exclusive(v_code_1477_);
if (v_isSharedCheck_1554_ == 0)
{
lean_object* v_unused_1555_; lean_object* v_unused_1556_; 
v_unused_1555_ = lean_ctor_get(v_code_1477_, 1);
lean_dec(v_unused_1555_);
v_unused_1556_ = lean_ctor_get(v_code_1477_, 0);
lean_dec(v_unused_1556_);
v___x_1546_ = v_code_1477_;
v_isShared_1547_ = v_isSharedCheck_1554_;
goto v_resetjp_1545_;
}
else
{
lean_dec(v_code_1477_);
v___x_1546_ = lean_box(0);
v_isShared_1547_ = v_isSharedCheck_1554_;
goto v_resetjp_1545_;
}
v_resetjp_1545_:
{
lean_object* v___x_1549_; 
if (v_isShared_1547_ == 0)
{
lean_ctor_set(v___x_1546_, 1, v_a_1488_);
v___x_1549_ = v___x_1546_;
goto v_reusejp_1548_;
}
else
{
lean_object* v_reuseFailAlloc_1553_; 
v_reuseFailAlloc_1553_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1553_, 0, v_decl_1485_);
lean_ctor_set(v_reuseFailAlloc_1553_, 1, v_a_1488_);
v___x_1549_ = v_reuseFailAlloc_1553_;
goto v_reusejp_1548_;
}
v_reusejp_1548_:
{
lean_object* v___x_1551_; 
if (v_isShared_1496_ == 0)
{
lean_ctor_set(v___x_1495_, 0, v___x_1549_);
v___x_1551_ = v___x_1495_;
goto v_reusejp_1550_;
}
else
{
lean_object* v_reuseFailAlloc_1552_; 
v_reuseFailAlloc_1552_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1552_, 0, v___x_1549_);
v___x_1551_ = v_reuseFailAlloc_1552_;
goto v_reusejp_1550_;
}
v_reusejp_1550_:
{
return v___x_1551_;
}
}
}
}
else
{
lean_object* v___x_1558_; 
lean_dec(v_a_1488_);
if (v_isShared_1496_ == 0)
{
lean_ctor_set(v___x_1495_, 0, v_code_1477_);
v___x_1558_ = v___x_1495_;
goto v_reusejp_1557_;
}
else
{
lean_object* v_reuseFailAlloc_1559_; 
v_reuseFailAlloc_1559_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1559_, 0, v_code_1477_);
v___x_1558_ = v_reuseFailAlloc_1559_;
goto v_reusejp_1557_;
}
v_reusejp_1557_:
{
return v___x_1558_;
}
}
}
}
}
}
else
{
lean_object* v_a_1561_; lean_object* v___x_1563_; uint8_t v_isShared_1564_; uint8_t v_isSharedCheck_1568_; 
lean_dec(v_a_1488_);
lean_dec_ref_known(v_code_1477_, 2);
v_a_1561_ = lean_ctor_get(v___x_1492_, 0);
v_isSharedCheck_1568_ = !lean_is_exclusive(v___x_1492_);
if (v_isSharedCheck_1568_ == 0)
{
v___x_1563_ = v___x_1492_;
v_isShared_1564_ = v_isSharedCheck_1568_;
goto v_resetjp_1562_;
}
else
{
lean_inc(v_a_1561_);
lean_dec(v___x_1492_);
v___x_1563_ = lean_box(0);
v_isShared_1564_ = v_isSharedCheck_1568_;
goto v_resetjp_1562_;
}
v_resetjp_1562_:
{
lean_object* v___x_1566_; 
if (v_isShared_1564_ == 0)
{
v___x_1566_ = v___x_1563_;
goto v_reusejp_1565_;
}
else
{
lean_object* v_reuseFailAlloc_1567_; 
v_reuseFailAlloc_1567_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1567_, 0, v_a_1561_);
v___x_1566_ = v_reuseFailAlloc_1567_;
goto v_reusejp_1565_;
}
v_reusejp_1565_:
{
return v___x_1566_;
}
}
}
}
else
{
lean_dec_ref_known(v_code_1477_, 2);
return v___x_1487_;
}
}
case 1:
{
lean_object* v_decl_1569_; lean_object* v_k_1570_; lean_object* v_params_1571_; lean_object* v_type_1572_; lean_object* v_value_1573_; uint8_t v___x_1574_; lean_object* v___x_1575_; 
v_decl_1569_ = lean_ctor_get(v_code_1477_, 0);
v_k_1570_ = lean_ctor_get(v_code_1477_, 1);
v_params_1571_ = lean_ctor_get(v_decl_1569_, 2);
v_type_1572_ = lean_ctor_get(v_decl_1569_, 3);
v_value_1573_ = lean_ctor_get(v_decl_1569_, 4);
v___x_1574_ = 0;
lean_inc_ref(v_value_1573_);
v___x_1575_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_visitCode(v_value_1573_, v_a_1478_, v_a_1479_, v_a_1480_, v_a_1481_, v_a_1482_, v_a_1483_);
if (lean_obj_tag(v___x_1575_) == 0)
{
lean_object* v_a_1576_; lean_object* v___x_1577_; 
v_a_1576_ = lean_ctor_get(v___x_1575_, 0);
lean_inc(v_a_1576_);
lean_dec_ref_known(v___x_1575_, 1);
lean_inc_ref(v_params_1571_);
lean_inc_ref(v_type_1572_);
lean_inc_ref(v_decl_1569_);
v___x_1577_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateFunDeclImp___redArg(v___x_1574_, v_decl_1569_, v_type_1572_, v_params_1571_, v_a_1576_, v_a_1481_);
if (lean_obj_tag(v___x_1577_) == 0)
{
lean_object* v_a_1578_; lean_object* v___x_1579_; 
v_a_1578_ = lean_ctor_get(v___x_1577_, 0);
lean_inc(v_a_1578_);
lean_dec_ref_known(v___x_1577_, 1);
lean_inc_ref(v_k_1570_);
v___x_1579_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_visitCode(v_k_1570_, v_a_1478_, v_a_1479_, v_a_1480_, v_a_1481_, v_a_1482_, v_a_1483_);
if (lean_obj_tag(v___x_1579_) == 0)
{
lean_object* v_a_1580_; lean_object* v___x_1582_; uint8_t v_isShared_1583_; uint8_t v_isSharedCheck_1617_; 
v_a_1580_ = lean_ctor_get(v___x_1579_, 0);
v_isSharedCheck_1617_ = !lean_is_exclusive(v___x_1579_);
if (v_isSharedCheck_1617_ == 0)
{
v___x_1582_ = v___x_1579_;
v_isShared_1583_ = v_isSharedCheck_1617_;
goto v_resetjp_1581_;
}
else
{
lean_inc(v_a_1580_);
lean_dec(v___x_1579_);
v___x_1582_ = lean_box(0);
v_isShared_1583_ = v_isSharedCheck_1617_;
goto v_resetjp_1581_;
}
v_resetjp_1581_:
{
size_t v___x_1584_; size_t v___x_1585_; uint8_t v___x_1586_; 
v___x_1584_ = lean_ptr_addr(v_k_1570_);
v___x_1585_ = lean_ptr_addr(v_a_1580_);
v___x_1586_ = lean_usize_dec_eq(v___x_1584_, v___x_1585_);
if (v___x_1586_ == 0)
{
lean_object* v___x_1588_; uint8_t v_isShared_1589_; uint8_t v_isSharedCheck_1596_; 
v_isSharedCheck_1596_ = !lean_is_exclusive(v_code_1477_);
if (v_isSharedCheck_1596_ == 0)
{
lean_object* v_unused_1597_; lean_object* v_unused_1598_; 
v_unused_1597_ = lean_ctor_get(v_code_1477_, 1);
lean_dec(v_unused_1597_);
v_unused_1598_ = lean_ctor_get(v_code_1477_, 0);
lean_dec(v_unused_1598_);
v___x_1588_ = v_code_1477_;
v_isShared_1589_ = v_isSharedCheck_1596_;
goto v_resetjp_1587_;
}
else
{
lean_dec(v_code_1477_);
v___x_1588_ = lean_box(0);
v_isShared_1589_ = v_isSharedCheck_1596_;
goto v_resetjp_1587_;
}
v_resetjp_1587_:
{
lean_object* v___x_1591_; 
if (v_isShared_1589_ == 0)
{
lean_ctor_set(v___x_1588_, 1, v_a_1580_);
lean_ctor_set(v___x_1588_, 0, v_a_1578_);
v___x_1591_ = v___x_1588_;
goto v_reusejp_1590_;
}
else
{
lean_object* v_reuseFailAlloc_1595_; 
v_reuseFailAlloc_1595_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1595_, 0, v_a_1578_);
lean_ctor_set(v_reuseFailAlloc_1595_, 1, v_a_1580_);
v___x_1591_ = v_reuseFailAlloc_1595_;
goto v_reusejp_1590_;
}
v_reusejp_1590_:
{
lean_object* v___x_1593_; 
if (v_isShared_1583_ == 0)
{
lean_ctor_set(v___x_1582_, 0, v___x_1591_);
v___x_1593_ = v___x_1582_;
goto v_reusejp_1592_;
}
else
{
lean_object* v_reuseFailAlloc_1594_; 
v_reuseFailAlloc_1594_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1594_, 0, v___x_1591_);
v___x_1593_ = v_reuseFailAlloc_1594_;
goto v_reusejp_1592_;
}
v_reusejp_1592_:
{
return v___x_1593_;
}
}
}
}
else
{
size_t v___x_1599_; size_t v___x_1600_; uint8_t v___x_1601_; 
v___x_1599_ = lean_ptr_addr(v_decl_1569_);
v___x_1600_ = lean_ptr_addr(v_a_1578_);
v___x_1601_ = lean_usize_dec_eq(v___x_1599_, v___x_1600_);
if (v___x_1601_ == 0)
{
lean_object* v___x_1603_; uint8_t v_isShared_1604_; uint8_t v_isSharedCheck_1611_; 
v_isSharedCheck_1611_ = !lean_is_exclusive(v_code_1477_);
if (v_isSharedCheck_1611_ == 0)
{
lean_object* v_unused_1612_; lean_object* v_unused_1613_; 
v_unused_1612_ = lean_ctor_get(v_code_1477_, 1);
lean_dec(v_unused_1612_);
v_unused_1613_ = lean_ctor_get(v_code_1477_, 0);
lean_dec(v_unused_1613_);
v___x_1603_ = v_code_1477_;
v_isShared_1604_ = v_isSharedCheck_1611_;
goto v_resetjp_1602_;
}
else
{
lean_dec(v_code_1477_);
v___x_1603_ = lean_box(0);
v_isShared_1604_ = v_isSharedCheck_1611_;
goto v_resetjp_1602_;
}
v_resetjp_1602_:
{
lean_object* v___x_1606_; 
if (v_isShared_1604_ == 0)
{
lean_ctor_set(v___x_1603_, 1, v_a_1580_);
lean_ctor_set(v___x_1603_, 0, v_a_1578_);
v___x_1606_ = v___x_1603_;
goto v_reusejp_1605_;
}
else
{
lean_object* v_reuseFailAlloc_1610_; 
v_reuseFailAlloc_1610_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1610_, 0, v_a_1578_);
lean_ctor_set(v_reuseFailAlloc_1610_, 1, v_a_1580_);
v___x_1606_ = v_reuseFailAlloc_1610_;
goto v_reusejp_1605_;
}
v_reusejp_1605_:
{
lean_object* v___x_1608_; 
if (v_isShared_1583_ == 0)
{
lean_ctor_set(v___x_1582_, 0, v___x_1606_);
v___x_1608_ = v___x_1582_;
goto v_reusejp_1607_;
}
else
{
lean_object* v_reuseFailAlloc_1609_; 
v_reuseFailAlloc_1609_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1609_, 0, v___x_1606_);
v___x_1608_ = v_reuseFailAlloc_1609_;
goto v_reusejp_1607_;
}
v_reusejp_1607_:
{
return v___x_1608_;
}
}
}
}
else
{
lean_object* v___x_1615_; 
lean_dec(v_a_1580_);
lean_dec(v_a_1578_);
if (v_isShared_1583_ == 0)
{
lean_ctor_set(v___x_1582_, 0, v_code_1477_);
v___x_1615_ = v___x_1582_;
goto v_reusejp_1614_;
}
else
{
lean_object* v_reuseFailAlloc_1616_; 
v_reuseFailAlloc_1616_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1616_, 0, v_code_1477_);
v___x_1615_ = v_reuseFailAlloc_1616_;
goto v_reusejp_1614_;
}
v_reusejp_1614_:
{
return v___x_1615_;
}
}
}
}
}
else
{
lean_dec(v_a_1578_);
lean_dec_ref_known(v_code_1477_, 2);
return v___x_1579_;
}
}
else
{
lean_object* v_a_1618_; lean_object* v___x_1620_; uint8_t v_isShared_1621_; uint8_t v_isSharedCheck_1625_; 
lean_dec_ref_known(v_code_1477_, 2);
v_a_1618_ = lean_ctor_get(v___x_1577_, 0);
v_isSharedCheck_1625_ = !lean_is_exclusive(v___x_1577_);
if (v_isSharedCheck_1625_ == 0)
{
v___x_1620_ = v___x_1577_;
v_isShared_1621_ = v_isSharedCheck_1625_;
goto v_resetjp_1619_;
}
else
{
lean_inc(v_a_1618_);
lean_dec(v___x_1577_);
v___x_1620_ = lean_box(0);
v_isShared_1621_ = v_isSharedCheck_1625_;
goto v_resetjp_1619_;
}
v_resetjp_1619_:
{
lean_object* v___x_1623_; 
if (v_isShared_1621_ == 0)
{
v___x_1623_ = v___x_1620_;
goto v_reusejp_1622_;
}
else
{
lean_object* v_reuseFailAlloc_1624_; 
v_reuseFailAlloc_1624_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1624_, 0, v_a_1618_);
v___x_1623_ = v_reuseFailAlloc_1624_;
goto v_reusejp_1622_;
}
v_reusejp_1622_:
{
return v___x_1623_;
}
}
}
}
else
{
lean_dec_ref_known(v_code_1477_, 2);
return v___x_1575_;
}
}
case 2:
{
lean_object* v_decl_1626_; lean_object* v_k_1627_; lean_object* v_params_1628_; lean_object* v_type_1629_; lean_object* v_value_1630_; uint8_t v___x_1631_; lean_object* v___x_1632_; 
v_decl_1626_ = lean_ctor_get(v_code_1477_, 0);
v_k_1627_ = lean_ctor_get(v_code_1477_, 1);
v_params_1628_ = lean_ctor_get(v_decl_1626_, 2);
v_type_1629_ = lean_ctor_get(v_decl_1626_, 3);
v_value_1630_ = lean_ctor_get(v_decl_1626_, 4);
v___x_1631_ = 0;
lean_inc_ref(v_value_1630_);
v___x_1632_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_visitCode(v_value_1630_, v_a_1478_, v_a_1479_, v_a_1480_, v_a_1481_, v_a_1482_, v_a_1483_);
if (lean_obj_tag(v___x_1632_) == 0)
{
lean_object* v_a_1633_; lean_object* v___x_1634_; 
v_a_1633_ = lean_ctor_get(v___x_1632_, 0);
lean_inc(v_a_1633_);
lean_dec_ref_known(v___x_1632_, 1);
lean_inc_ref(v_params_1628_);
lean_inc_ref(v_type_1629_);
lean_inc_ref(v_decl_1626_);
v___x_1634_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateFunDeclImp___redArg(v___x_1631_, v_decl_1626_, v_type_1629_, v_params_1628_, v_a_1633_, v_a_1481_);
if (lean_obj_tag(v___x_1634_) == 0)
{
lean_object* v_a_1635_; lean_object* v___x_1636_; 
v_a_1635_ = lean_ctor_get(v___x_1634_, 0);
lean_inc(v_a_1635_);
lean_dec_ref_known(v___x_1634_, 1);
lean_inc_ref(v_k_1627_);
v___x_1636_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_visitCode(v_k_1627_, v_a_1478_, v_a_1479_, v_a_1480_, v_a_1481_, v_a_1482_, v_a_1483_);
if (lean_obj_tag(v___x_1636_) == 0)
{
lean_object* v_a_1637_; lean_object* v___x_1639_; uint8_t v_isShared_1640_; uint8_t v_isSharedCheck_1674_; 
v_a_1637_ = lean_ctor_get(v___x_1636_, 0);
v_isSharedCheck_1674_ = !lean_is_exclusive(v___x_1636_);
if (v_isSharedCheck_1674_ == 0)
{
v___x_1639_ = v___x_1636_;
v_isShared_1640_ = v_isSharedCheck_1674_;
goto v_resetjp_1638_;
}
else
{
lean_inc(v_a_1637_);
lean_dec(v___x_1636_);
v___x_1639_ = lean_box(0);
v_isShared_1640_ = v_isSharedCheck_1674_;
goto v_resetjp_1638_;
}
v_resetjp_1638_:
{
size_t v___x_1641_; size_t v___x_1642_; uint8_t v___x_1643_; 
v___x_1641_ = lean_ptr_addr(v_k_1627_);
v___x_1642_ = lean_ptr_addr(v_a_1637_);
v___x_1643_ = lean_usize_dec_eq(v___x_1641_, v___x_1642_);
if (v___x_1643_ == 0)
{
lean_object* v___x_1645_; uint8_t v_isShared_1646_; uint8_t v_isSharedCheck_1653_; 
v_isSharedCheck_1653_ = !lean_is_exclusive(v_code_1477_);
if (v_isSharedCheck_1653_ == 0)
{
lean_object* v_unused_1654_; lean_object* v_unused_1655_; 
v_unused_1654_ = lean_ctor_get(v_code_1477_, 1);
lean_dec(v_unused_1654_);
v_unused_1655_ = lean_ctor_get(v_code_1477_, 0);
lean_dec(v_unused_1655_);
v___x_1645_ = v_code_1477_;
v_isShared_1646_ = v_isSharedCheck_1653_;
goto v_resetjp_1644_;
}
else
{
lean_dec(v_code_1477_);
v___x_1645_ = lean_box(0);
v_isShared_1646_ = v_isSharedCheck_1653_;
goto v_resetjp_1644_;
}
v_resetjp_1644_:
{
lean_object* v___x_1648_; 
if (v_isShared_1646_ == 0)
{
lean_ctor_set(v___x_1645_, 1, v_a_1637_);
lean_ctor_set(v___x_1645_, 0, v_a_1635_);
v___x_1648_ = v___x_1645_;
goto v_reusejp_1647_;
}
else
{
lean_object* v_reuseFailAlloc_1652_; 
v_reuseFailAlloc_1652_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1652_, 0, v_a_1635_);
lean_ctor_set(v_reuseFailAlloc_1652_, 1, v_a_1637_);
v___x_1648_ = v_reuseFailAlloc_1652_;
goto v_reusejp_1647_;
}
v_reusejp_1647_:
{
lean_object* v___x_1650_; 
if (v_isShared_1640_ == 0)
{
lean_ctor_set(v___x_1639_, 0, v___x_1648_);
v___x_1650_ = v___x_1639_;
goto v_reusejp_1649_;
}
else
{
lean_object* v_reuseFailAlloc_1651_; 
v_reuseFailAlloc_1651_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1651_, 0, v___x_1648_);
v___x_1650_ = v_reuseFailAlloc_1651_;
goto v_reusejp_1649_;
}
v_reusejp_1649_:
{
return v___x_1650_;
}
}
}
}
else
{
size_t v___x_1656_; size_t v___x_1657_; uint8_t v___x_1658_; 
v___x_1656_ = lean_ptr_addr(v_decl_1626_);
v___x_1657_ = lean_ptr_addr(v_a_1635_);
v___x_1658_ = lean_usize_dec_eq(v___x_1656_, v___x_1657_);
if (v___x_1658_ == 0)
{
lean_object* v___x_1660_; uint8_t v_isShared_1661_; uint8_t v_isSharedCheck_1668_; 
v_isSharedCheck_1668_ = !lean_is_exclusive(v_code_1477_);
if (v_isSharedCheck_1668_ == 0)
{
lean_object* v_unused_1669_; lean_object* v_unused_1670_; 
v_unused_1669_ = lean_ctor_get(v_code_1477_, 1);
lean_dec(v_unused_1669_);
v_unused_1670_ = lean_ctor_get(v_code_1477_, 0);
lean_dec(v_unused_1670_);
v___x_1660_ = v_code_1477_;
v_isShared_1661_ = v_isSharedCheck_1668_;
goto v_resetjp_1659_;
}
else
{
lean_dec(v_code_1477_);
v___x_1660_ = lean_box(0);
v_isShared_1661_ = v_isSharedCheck_1668_;
goto v_resetjp_1659_;
}
v_resetjp_1659_:
{
lean_object* v___x_1663_; 
if (v_isShared_1661_ == 0)
{
lean_ctor_set(v___x_1660_, 1, v_a_1637_);
lean_ctor_set(v___x_1660_, 0, v_a_1635_);
v___x_1663_ = v___x_1660_;
goto v_reusejp_1662_;
}
else
{
lean_object* v_reuseFailAlloc_1667_; 
v_reuseFailAlloc_1667_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1667_, 0, v_a_1635_);
lean_ctor_set(v_reuseFailAlloc_1667_, 1, v_a_1637_);
v___x_1663_ = v_reuseFailAlloc_1667_;
goto v_reusejp_1662_;
}
v_reusejp_1662_:
{
lean_object* v___x_1665_; 
if (v_isShared_1640_ == 0)
{
lean_ctor_set(v___x_1639_, 0, v___x_1663_);
v___x_1665_ = v___x_1639_;
goto v_reusejp_1664_;
}
else
{
lean_object* v_reuseFailAlloc_1666_; 
v_reuseFailAlloc_1666_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1666_, 0, v___x_1663_);
v___x_1665_ = v_reuseFailAlloc_1666_;
goto v_reusejp_1664_;
}
v_reusejp_1664_:
{
return v___x_1665_;
}
}
}
}
else
{
lean_object* v___x_1672_; 
lean_dec(v_a_1637_);
lean_dec(v_a_1635_);
if (v_isShared_1640_ == 0)
{
lean_ctor_set(v___x_1639_, 0, v_code_1477_);
v___x_1672_ = v___x_1639_;
goto v_reusejp_1671_;
}
else
{
lean_object* v_reuseFailAlloc_1673_; 
v_reuseFailAlloc_1673_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1673_, 0, v_code_1477_);
v___x_1672_ = v_reuseFailAlloc_1673_;
goto v_reusejp_1671_;
}
v_reusejp_1671_:
{
return v___x_1672_;
}
}
}
}
}
else
{
lean_dec(v_a_1635_);
lean_dec_ref_known(v_code_1477_, 2);
return v___x_1636_;
}
}
else
{
lean_object* v_a_1675_; lean_object* v___x_1677_; uint8_t v_isShared_1678_; uint8_t v_isSharedCheck_1682_; 
lean_dec_ref_known(v_code_1477_, 2);
v_a_1675_ = lean_ctor_get(v___x_1634_, 0);
v_isSharedCheck_1682_ = !lean_is_exclusive(v___x_1634_);
if (v_isSharedCheck_1682_ == 0)
{
v___x_1677_ = v___x_1634_;
v_isShared_1678_ = v_isSharedCheck_1682_;
goto v_resetjp_1676_;
}
else
{
lean_inc(v_a_1675_);
lean_dec(v___x_1634_);
v___x_1677_ = lean_box(0);
v_isShared_1678_ = v_isSharedCheck_1682_;
goto v_resetjp_1676_;
}
v_resetjp_1676_:
{
lean_object* v___x_1680_; 
if (v_isShared_1678_ == 0)
{
v___x_1680_ = v___x_1677_;
goto v_reusejp_1679_;
}
else
{
lean_object* v_reuseFailAlloc_1681_; 
v_reuseFailAlloc_1681_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1681_, 0, v_a_1675_);
v___x_1680_ = v_reuseFailAlloc_1681_;
goto v_reusejp_1679_;
}
v_reusejp_1679_:
{
return v___x_1680_;
}
}
}
}
else
{
lean_dec_ref_known(v_code_1477_, 2);
return v___x_1632_;
}
}
case 4:
{
lean_object* v_cases_1683_; lean_object* v_typeName_1684_; lean_object* v_resultType_1685_; lean_object* v_discr_1686_; lean_object* v_alts_1687_; lean_object* v___x_1689_; uint8_t v_isShared_1690_; uint8_t v_isSharedCheck_1726_; 
v_cases_1683_ = lean_ctor_get(v_code_1477_, 0);
lean_inc_ref(v_cases_1683_);
v_typeName_1684_ = lean_ctor_get(v_cases_1683_, 0);
v_resultType_1685_ = lean_ctor_get(v_cases_1683_, 1);
v_discr_1686_ = lean_ctor_get(v_cases_1683_, 2);
v_alts_1687_ = lean_ctor_get(v_cases_1683_, 3);
v_isSharedCheck_1726_ = !lean_is_exclusive(v_cases_1683_);
if (v_isSharedCheck_1726_ == 0)
{
v___x_1689_ = v_cases_1683_;
v_isShared_1690_ = v_isSharedCheck_1726_;
goto v_resetjp_1688_;
}
else
{
lean_inc(v_alts_1687_);
lean_inc(v_discr_1686_);
lean_inc(v_resultType_1685_);
lean_inc(v_typeName_1684_);
lean_dec(v_cases_1683_);
v___x_1689_ = lean_box(0);
v_isShared_1690_ = v_isSharedCheck_1726_;
goto v_resetjp_1688_;
}
v_resetjp_1688_:
{
lean_object* v___x_1691_; lean_object* v___x_1692_; 
v___x_1691_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_alts_1687_);
v___x_1692_ = l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_NarrowArrayIndex_visitCode_spec__0(v___x_1691_, v_alts_1687_, v_a_1478_, v_a_1479_, v_a_1480_, v_a_1481_, v_a_1482_, v_a_1483_);
if (lean_obj_tag(v___x_1692_) == 0)
{
lean_object* v_a_1693_; lean_object* v___x_1695_; uint8_t v_isShared_1696_; uint8_t v_isSharedCheck_1717_; 
v_a_1693_ = lean_ctor_get(v___x_1692_, 0);
v_isSharedCheck_1717_ = !lean_is_exclusive(v___x_1692_);
if (v_isSharedCheck_1717_ == 0)
{
v___x_1695_ = v___x_1692_;
v_isShared_1696_ = v_isSharedCheck_1717_;
goto v_resetjp_1694_;
}
else
{
lean_inc(v_a_1693_);
lean_dec(v___x_1692_);
v___x_1695_ = lean_box(0);
v_isShared_1696_ = v_isSharedCheck_1717_;
goto v_resetjp_1694_;
}
v_resetjp_1694_:
{
size_t v___x_1697_; size_t v___x_1698_; uint8_t v___x_1699_; 
v___x_1697_ = lean_ptr_addr(v_alts_1687_);
lean_dec_ref(v_alts_1687_);
v___x_1698_ = lean_ptr_addr(v_a_1693_);
v___x_1699_ = lean_usize_dec_eq(v___x_1697_, v___x_1698_);
if (v___x_1699_ == 0)
{
lean_object* v___x_1701_; uint8_t v_isShared_1702_; uint8_t v_isSharedCheck_1712_; 
v_isSharedCheck_1712_ = !lean_is_exclusive(v_code_1477_);
if (v_isSharedCheck_1712_ == 0)
{
lean_object* v_unused_1713_; 
v_unused_1713_ = lean_ctor_get(v_code_1477_, 0);
lean_dec(v_unused_1713_);
v___x_1701_ = v_code_1477_;
v_isShared_1702_ = v_isSharedCheck_1712_;
goto v_resetjp_1700_;
}
else
{
lean_dec(v_code_1477_);
v___x_1701_ = lean_box(0);
v_isShared_1702_ = v_isSharedCheck_1712_;
goto v_resetjp_1700_;
}
v_resetjp_1700_:
{
lean_object* v___x_1704_; 
if (v_isShared_1690_ == 0)
{
lean_ctor_set(v___x_1689_, 3, v_a_1693_);
v___x_1704_ = v___x_1689_;
goto v_reusejp_1703_;
}
else
{
lean_object* v_reuseFailAlloc_1711_; 
v_reuseFailAlloc_1711_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1711_, 0, v_typeName_1684_);
lean_ctor_set(v_reuseFailAlloc_1711_, 1, v_resultType_1685_);
lean_ctor_set(v_reuseFailAlloc_1711_, 2, v_discr_1686_);
lean_ctor_set(v_reuseFailAlloc_1711_, 3, v_a_1693_);
v___x_1704_ = v_reuseFailAlloc_1711_;
goto v_reusejp_1703_;
}
v_reusejp_1703_:
{
lean_object* v___x_1706_; 
if (v_isShared_1702_ == 0)
{
lean_ctor_set(v___x_1701_, 0, v___x_1704_);
v___x_1706_ = v___x_1701_;
goto v_reusejp_1705_;
}
else
{
lean_object* v_reuseFailAlloc_1710_; 
v_reuseFailAlloc_1710_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1710_, 0, v___x_1704_);
v___x_1706_ = v_reuseFailAlloc_1710_;
goto v_reusejp_1705_;
}
v_reusejp_1705_:
{
lean_object* v___x_1708_; 
if (v_isShared_1696_ == 0)
{
lean_ctor_set(v___x_1695_, 0, v___x_1706_);
v___x_1708_ = v___x_1695_;
goto v_reusejp_1707_;
}
else
{
lean_object* v_reuseFailAlloc_1709_; 
v_reuseFailAlloc_1709_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1709_, 0, v___x_1706_);
v___x_1708_ = v_reuseFailAlloc_1709_;
goto v_reusejp_1707_;
}
v_reusejp_1707_:
{
return v___x_1708_;
}
}
}
}
}
else
{
lean_object* v___x_1715_; 
lean_dec(v_a_1693_);
lean_del_object(v___x_1689_);
lean_dec(v_discr_1686_);
lean_dec_ref(v_resultType_1685_);
lean_dec(v_typeName_1684_);
if (v_isShared_1696_ == 0)
{
lean_ctor_set(v___x_1695_, 0, v_code_1477_);
v___x_1715_ = v___x_1695_;
goto v_reusejp_1714_;
}
else
{
lean_object* v_reuseFailAlloc_1716_; 
v_reuseFailAlloc_1716_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1716_, 0, v_code_1477_);
v___x_1715_ = v_reuseFailAlloc_1716_;
goto v_reusejp_1714_;
}
v_reusejp_1714_:
{
return v___x_1715_;
}
}
}
}
else
{
lean_object* v_a_1718_; lean_object* v___x_1720_; uint8_t v_isShared_1721_; uint8_t v_isSharedCheck_1725_; 
lean_del_object(v___x_1689_);
lean_dec_ref(v_alts_1687_);
lean_dec(v_discr_1686_);
lean_dec_ref(v_resultType_1685_);
lean_dec(v_typeName_1684_);
lean_dec_ref_known(v_code_1477_, 1);
v_a_1718_ = lean_ctor_get(v___x_1692_, 0);
v_isSharedCheck_1725_ = !lean_is_exclusive(v___x_1692_);
if (v_isSharedCheck_1725_ == 0)
{
v___x_1720_ = v___x_1692_;
v_isShared_1721_ = v_isSharedCheck_1725_;
goto v_resetjp_1719_;
}
else
{
lean_inc(v_a_1718_);
lean_dec(v___x_1692_);
v___x_1720_ = lean_box(0);
v_isShared_1721_ = v_isSharedCheck_1725_;
goto v_resetjp_1719_;
}
v_resetjp_1719_:
{
lean_object* v___x_1723_; 
if (v_isShared_1721_ == 0)
{
v___x_1723_ = v___x_1720_;
goto v_reusejp_1722_;
}
else
{
lean_object* v_reuseFailAlloc_1724_; 
v_reuseFailAlloc_1724_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1724_, 0, v_a_1718_);
v___x_1723_ = v_reuseFailAlloc_1724_;
goto v_reusejp_1722_;
}
v_reusejp_1722_:
{
return v___x_1723_;
}
}
}
}
}
default: 
{
lean_object* v___x_1727_; 
v___x_1727_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1727_, 0, v_code_1477_);
return v___x_1727_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_NarrowArrayIndex_visitCode_spec__0(lean_object* v_i_1728_, lean_object* v_as_1729_, lean_object* v___y_1730_, lean_object* v___y_1731_, lean_object* v___y_1732_, lean_object* v___y_1733_, lean_object* v___y_1734_, lean_object* v___y_1735_){
_start:
{
lean_object* v___x_1737_; uint8_t v___x_1738_; 
v___x_1737_ = lean_array_get_size(v_as_1729_);
v___x_1738_ = lean_nat_dec_lt(v_i_1728_, v___x_1737_);
if (v___x_1738_ == 0)
{
lean_object* v___x_1739_; 
lean_dec(v_i_1728_);
v___x_1739_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1739_, 0, v_as_1729_);
return v___x_1739_;
}
else
{
lean_object* v_a_1740_; lean_object* v___y_1742_; 
v_a_1740_ = lean_array_fget_borrowed(v_as_1729_, v_i_1728_);
switch(lean_obj_tag(v_a_1740_))
{
case 0:
{
lean_object* v_code_1764_; 
v_code_1764_ = lean_ctor_get(v_a_1740_, 2);
lean_inc_ref(v_code_1764_);
v___y_1742_ = v_code_1764_;
goto v___jp_1741_;
}
case 1:
{
lean_object* v_code_1765_; 
v_code_1765_ = lean_ctor_get(v_a_1740_, 1);
lean_inc_ref(v_code_1765_);
v___y_1742_ = v_code_1765_;
goto v___jp_1741_;
}
default: 
{
lean_object* v_code_1766_; 
v_code_1766_ = lean_ctor_get(v_a_1740_, 0);
lean_inc_ref(v_code_1766_);
v___y_1742_ = v_code_1766_;
goto v___jp_1741_;
}
}
v___jp_1741_:
{
lean_object* v___x_1743_; 
v___x_1743_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_visitCode(v___y_1742_, v___y_1730_, v___y_1731_, v___y_1732_, v___y_1733_, v___y_1734_, v___y_1735_);
if (lean_obj_tag(v___x_1743_) == 0)
{
lean_object* v_a_1744_; lean_object* v___x_1745_; size_t v___x_1746_; size_t v___x_1747_; uint8_t v___x_1748_; 
v_a_1744_ = lean_ctor_get(v___x_1743_, 0);
lean_inc(v_a_1744_);
lean_dec_ref_known(v___x_1743_, 1);
lean_inc(v_a_1740_);
v___x_1745_ = l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_updateAltCodeImp___redArg(v_a_1740_, v_a_1744_);
v___x_1746_ = lean_ptr_addr(v_a_1740_);
v___x_1747_ = lean_ptr_addr(v___x_1745_);
v___x_1748_ = lean_usize_dec_eq(v___x_1746_, v___x_1747_);
if (v___x_1748_ == 0)
{
lean_object* v___x_1749_; lean_object* v___x_1750_; lean_object* v___x_1751_; 
v___x_1749_ = lean_unsigned_to_nat(1u);
v___x_1750_ = lean_nat_add(v_i_1728_, v___x_1749_);
v___x_1751_ = lean_array_fset(v_as_1729_, v_i_1728_, v___x_1745_);
lean_dec(v_i_1728_);
v_i_1728_ = v___x_1750_;
v_as_1729_ = v___x_1751_;
goto _start;
}
else
{
lean_object* v___x_1753_; lean_object* v___x_1754_; 
lean_dec_ref(v___x_1745_);
v___x_1753_ = lean_unsigned_to_nat(1u);
v___x_1754_ = lean_nat_add(v_i_1728_, v___x_1753_);
lean_dec(v_i_1728_);
v_i_1728_ = v___x_1754_;
goto _start;
}
}
else
{
lean_object* v_a_1756_; lean_object* v___x_1758_; uint8_t v_isShared_1759_; uint8_t v_isSharedCheck_1763_; 
lean_dec_ref(v_as_1729_);
lean_dec(v_i_1728_);
v_a_1756_ = lean_ctor_get(v___x_1743_, 0);
v_isSharedCheck_1763_ = !lean_is_exclusive(v___x_1743_);
if (v_isSharedCheck_1763_ == 0)
{
v___x_1758_ = v___x_1743_;
v_isShared_1759_ = v_isSharedCheck_1763_;
goto v_resetjp_1757_;
}
else
{
lean_inc(v_a_1756_);
lean_dec(v___x_1743_);
v___x_1758_ = lean_box(0);
v_isShared_1759_ = v_isSharedCheck_1763_;
goto v_resetjp_1757_;
}
v_resetjp_1757_:
{
lean_object* v___x_1761_; 
if (v_isShared_1759_ == 0)
{
v___x_1761_ = v___x_1758_;
goto v_reusejp_1760_;
}
else
{
lean_object* v_reuseFailAlloc_1762_; 
v_reuseFailAlloc_1762_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1762_, 0, v_a_1756_);
v___x_1761_ = v_reuseFailAlloc_1762_;
goto v_reusejp_1760_;
}
v_reusejp_1760_:
{
return v___x_1761_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_NarrowArrayIndex_visitCode_spec__0___boxed(lean_object* v_i_1767_, lean_object* v_as_1768_, lean_object* v___y_1769_, lean_object* v___y_1770_, lean_object* v___y_1771_, lean_object* v___y_1772_, lean_object* v___y_1773_, lean_object* v___y_1774_, lean_object* v___y_1775_){
_start:
{
lean_object* v_res_1776_; 
v_res_1776_ = l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_NarrowArrayIndex_visitCode_spec__0(v_i_1767_, v_as_1768_, v___y_1769_, v___y_1770_, v___y_1771_, v___y_1772_, v___y_1773_, v___y_1774_);
lean_dec(v___y_1774_);
lean_dec_ref(v___y_1773_);
lean_dec(v___y_1772_);
lean_dec_ref(v___y_1771_);
lean_dec(v___y_1770_);
lean_dec_ref(v___y_1769_);
return v_res_1776_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_visitCode___boxed(lean_object* v_code_1777_, lean_object* v_a_1778_, lean_object* v_a_1779_, lean_object* v_a_1780_, lean_object* v_a_1781_, lean_object* v_a_1782_, lean_object* v_a_1783_, lean_object* v_a_1784_){
_start:
{
lean_object* v_res_1785_; 
v_res_1785_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_visitCode(v_code_1777_, v_a_1778_, v_a_1779_, v_a_1780_, v_a_1781_, v_a_1782_, v_a_1783_);
lean_dec(v_a_1783_);
lean_dec_ref(v_a_1782_);
lean_dec(v_a_1781_);
lean_dec_ref(v_a_1780_);
lean_dec(v_a_1779_);
lean_dec_ref(v_a_1778_);
return v_res_1785_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_Decl_narrowArrayIndex___closed__0(void){
_start:
{
lean_object* v___x_1786_; lean_object* v___x_1787_; lean_object* v___x_1788_; 
v___x_1786_ = lean_box(0);
v___x_1787_ = lean_unsigned_to_nat(16u);
v___x_1788_ = lean_mk_array(v___x_1787_, v___x_1786_);
return v___x_1788_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_Decl_narrowArrayIndex___closed__1(void){
_start:
{
lean_object* v___x_1789_; lean_object* v___x_1790_; lean_object* v___x_1791_; 
v___x_1789_ = lean_obj_once(&l_Lean_Compiler_LCNF_Decl_narrowArrayIndex___closed__0, &l_Lean_Compiler_LCNF_Decl_narrowArrayIndex___closed__0_once, _init_l_Lean_Compiler_LCNF_Decl_narrowArrayIndex___closed__0);
v___x_1790_ = lean_unsigned_to_nat(0u);
v___x_1791_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1791_, 0, v___x_1790_);
lean_ctor_set(v___x_1791_, 1, v___x_1789_);
return v___x_1791_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_Decl_narrowArrayIndex___closed__3(void){
_start:
{
lean_object* v___x_1794_; lean_object* v___x_1795_; lean_object* v___x_1796_; 
v___x_1794_ = ((lean_object*)(l_Lean_Compiler_LCNF_Decl_narrowArrayIndex___closed__2));
v___x_1795_ = lean_obj_once(&l_Lean_Compiler_LCNF_Decl_narrowArrayIndex___closed__1, &l_Lean_Compiler_LCNF_Decl_narrowArrayIndex___closed__1_once, _init_l_Lean_Compiler_LCNF_Decl_narrowArrayIndex___closed__1);
v___x_1796_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1796_, 0, v___x_1795_);
lean_ctor_set(v___x_1796_, 1, v___x_1794_);
return v___x_1796_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Decl_narrowArrayIndex(lean_object* v_decl_1797_, lean_object* v_a_1798_, lean_object* v_a_1799_, lean_object* v_a_1800_, lean_object* v_a_1801_){
_start:
{
lean_object* v_value_1803_; 
v_value_1803_ = lean_ctor_get(v_decl_1797_, 1);
lean_inc_ref(v_value_1803_);
if (lean_obj_tag(v_value_1803_) == 0)
{
lean_object* v_toSignature_1804_; uint8_t v_recursive_1805_; lean_object* v_inlineAttr_x3f_1806_; lean_object* v___x_1808_; uint8_t v_isShared_1809_; uint8_t v_isSharedCheck_1845_; 
v_toSignature_1804_ = lean_ctor_get(v_decl_1797_, 0);
v_recursive_1805_ = lean_ctor_get_uint8(v_decl_1797_, sizeof(void*)*3);
v_inlineAttr_x3f_1806_ = lean_ctor_get(v_decl_1797_, 2);
v_isSharedCheck_1845_ = !lean_is_exclusive(v_decl_1797_);
if (v_isSharedCheck_1845_ == 0)
{
lean_object* v_unused_1846_; 
v_unused_1846_ = lean_ctor_get(v_decl_1797_, 1);
lean_dec(v_unused_1846_);
v___x_1808_ = v_decl_1797_;
v_isShared_1809_ = v_isSharedCheck_1845_;
goto v_resetjp_1807_;
}
else
{
lean_inc(v_inlineAttr_x3f_1806_);
lean_inc(v_toSignature_1804_);
lean_dec(v_decl_1797_);
v___x_1808_ = lean_box(0);
v_isShared_1809_ = v_isSharedCheck_1845_;
goto v_resetjp_1807_;
}
v_resetjp_1807_:
{
lean_object* v_code_1810_; lean_object* v___x_1812_; uint8_t v_isShared_1813_; uint8_t v_isSharedCheck_1844_; 
v_code_1810_ = lean_ctor_get(v_value_1803_, 0);
v_isSharedCheck_1844_ = !lean_is_exclusive(v_value_1803_);
if (v_isSharedCheck_1844_ == 0)
{
v___x_1812_ = v_value_1803_;
v_isShared_1813_ = v_isSharedCheck_1844_;
goto v_resetjp_1811_;
}
else
{
lean_inc(v_code_1810_);
lean_dec(v_value_1803_);
v___x_1812_ = lean_box(0);
v_isShared_1813_ = v_isSharedCheck_1844_;
goto v_resetjp_1811_;
}
v_resetjp_1811_:
{
lean_object* v___x_1814_; lean_object* v___x_1815_; lean_object* v___x_1816_; lean_object* v_snd_1817_; lean_object* v___x_1818_; lean_object* v___x_1819_; lean_object* v___x_1820_; 
v___x_1814_ = ((lean_object*)(l_Lean_Compiler_LCNF_Decl_narrowArrayIndex___closed__2));
v___x_1815_ = lean_obj_once(&l_Lean_Compiler_LCNF_Decl_narrowArrayIndex___closed__3, &l_Lean_Compiler_LCNF_Decl_narrowArrayIndex___closed__3_once, _init_l_Lean_Compiler_LCNF_Decl_narrowArrayIndex___closed__3);
lean_inc_ref(v_code_1810_);
v___x_1816_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_collectUses(v_code_1810_, v___x_1815_);
v_snd_1817_ = lean_ctor_get(v___x_1816_, 1);
lean_inc(v_snd_1817_);
lean_dec_ref(v___x_1816_);
v___x_1818_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_computeNarrowable(v_snd_1817_);
lean_dec(v_snd_1817_);
v___x_1819_ = lean_st_mk_ref(v___x_1814_);
v___x_1820_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_visitCode(v_code_1810_, v___x_1818_, v___x_1819_, v_a_1798_, v_a_1799_, v_a_1800_, v_a_1801_);
lean_dec_ref(v___x_1818_);
if (lean_obj_tag(v___x_1820_) == 0)
{
lean_object* v_a_1821_; lean_object* v___x_1823_; uint8_t v_isShared_1824_; uint8_t v_isSharedCheck_1835_; 
v_a_1821_ = lean_ctor_get(v___x_1820_, 0);
v_isSharedCheck_1835_ = !lean_is_exclusive(v___x_1820_);
if (v_isSharedCheck_1835_ == 0)
{
v___x_1823_ = v___x_1820_;
v_isShared_1824_ = v_isSharedCheck_1835_;
goto v_resetjp_1822_;
}
else
{
lean_inc(v_a_1821_);
lean_dec(v___x_1820_);
v___x_1823_ = lean_box(0);
v_isShared_1824_ = v_isSharedCheck_1835_;
goto v_resetjp_1822_;
}
v_resetjp_1822_:
{
lean_object* v___x_1825_; lean_object* v___x_1827_; 
v___x_1825_ = lean_st_ref_get(v___x_1819_);
lean_dec(v___x_1819_);
lean_dec(v___x_1825_);
if (v_isShared_1813_ == 0)
{
lean_ctor_set(v___x_1812_, 0, v_a_1821_);
v___x_1827_ = v___x_1812_;
goto v_reusejp_1826_;
}
else
{
lean_object* v_reuseFailAlloc_1834_; 
v_reuseFailAlloc_1834_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1834_, 0, v_a_1821_);
v___x_1827_ = v_reuseFailAlloc_1834_;
goto v_reusejp_1826_;
}
v_reusejp_1826_:
{
lean_object* v___x_1829_; 
if (v_isShared_1809_ == 0)
{
lean_ctor_set(v___x_1808_, 1, v___x_1827_);
v___x_1829_ = v___x_1808_;
goto v_reusejp_1828_;
}
else
{
lean_object* v_reuseFailAlloc_1833_; 
v_reuseFailAlloc_1833_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_1833_, 0, v_toSignature_1804_);
lean_ctor_set(v_reuseFailAlloc_1833_, 1, v___x_1827_);
lean_ctor_set(v_reuseFailAlloc_1833_, 2, v_inlineAttr_x3f_1806_);
lean_ctor_set_uint8(v_reuseFailAlloc_1833_, sizeof(void*)*3, v_recursive_1805_);
v___x_1829_ = v_reuseFailAlloc_1833_;
goto v_reusejp_1828_;
}
v_reusejp_1828_:
{
lean_object* v___x_1831_; 
if (v_isShared_1824_ == 0)
{
lean_ctor_set(v___x_1823_, 0, v___x_1829_);
v___x_1831_ = v___x_1823_;
goto v_reusejp_1830_;
}
else
{
lean_object* v_reuseFailAlloc_1832_; 
v_reuseFailAlloc_1832_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1832_, 0, v___x_1829_);
v___x_1831_ = v_reuseFailAlloc_1832_;
goto v_reusejp_1830_;
}
v_reusejp_1830_:
{
return v___x_1831_;
}
}
}
}
}
else
{
lean_object* v_a_1836_; lean_object* v___x_1838_; uint8_t v_isShared_1839_; uint8_t v_isSharedCheck_1843_; 
lean_dec(v___x_1819_);
lean_del_object(v___x_1812_);
lean_del_object(v___x_1808_);
lean_dec(v_inlineAttr_x3f_1806_);
lean_dec_ref(v_toSignature_1804_);
v_a_1836_ = lean_ctor_get(v___x_1820_, 0);
v_isSharedCheck_1843_ = !lean_is_exclusive(v___x_1820_);
if (v_isSharedCheck_1843_ == 0)
{
v___x_1838_ = v___x_1820_;
v_isShared_1839_ = v_isSharedCheck_1843_;
goto v_resetjp_1837_;
}
else
{
lean_inc(v_a_1836_);
lean_dec(v___x_1820_);
v___x_1838_ = lean_box(0);
v_isShared_1839_ = v_isSharedCheck_1843_;
goto v_resetjp_1837_;
}
v_resetjp_1837_:
{
lean_object* v___x_1841_; 
if (v_isShared_1839_ == 0)
{
v___x_1841_ = v___x_1838_;
goto v_reusejp_1840_;
}
else
{
lean_object* v_reuseFailAlloc_1842_; 
v_reuseFailAlloc_1842_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1842_, 0, v_a_1836_);
v___x_1841_ = v_reuseFailAlloc_1842_;
goto v_reusejp_1840_;
}
v_reusejp_1840_:
{
return v___x_1841_;
}
}
}
}
}
}
else
{
lean_object* v___x_1847_; 
lean_dec_ref(v_value_1803_);
v___x_1847_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1847_, 0, v_decl_1797_);
return v___x_1847_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Decl_narrowArrayIndex___boxed(lean_object* v_decl_1848_, lean_object* v_a_1849_, lean_object* v_a_1850_, lean_object* v_a_1851_, lean_object* v_a_1852_, lean_object* v_a_1853_){
_start:
{
lean_object* v_res_1854_; 
v_res_1854_ = l_Lean_Compiler_LCNF_Decl_narrowArrayIndex(v_decl_1848_, v_a_1849_, v_a_1850_, v_a_1851_, v_a_1852_);
lean_dec(v_a_1852_);
lean_dec_ref(v_a_1851_);
lean_dec(v_a_1850_);
lean_dec_ref(v_a_1849_);
return v_res_1854_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_narrowArrayIndex___closed__3(void){
_start:
{
lean_object* v___x_1859_; lean_object* v___x_1860_; uint8_t v___x_1861_; lean_object* v___x_1862_; lean_object* v___x_1863_; 
v___x_1859_ = lean_unsigned_to_nat(0u);
v___x_1860_ = ((lean_object*)(l_Lean_Compiler_LCNF_narrowArrayIndex___closed__2));
v___x_1861_ = 1;
v___x_1862_ = ((lean_object*)(l_Lean_Compiler_LCNF_narrowArrayIndex___closed__1));
v___x_1863_ = l_Lean_Compiler_LCNF_Pass_mkPerDeclaration(v___x_1862_, v___x_1861_, v___x_1860_, v___x_1859_);
return v___x_1863_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_narrowArrayIndex(void){
_start:
{
lean_object* v___x_1864_; 
v___x_1864_ = lean_obj_once(&l_Lean_Compiler_LCNF_narrowArrayIndex___closed__3, &l_Lean_Compiler_LCNF_narrowArrayIndex___closed__3_once, _init_l_Lean_Compiler_LCNF_narrowArrayIndex___closed__3);
return v___x_1864_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_1935_; uint8_t v___x_1936_; lean_object* v___x_1937_; lean_object* v___x_1938_; 
v___x_1935_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__1_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2_));
v___x_1936_ = 1;
v___x_1937_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn___closed__28_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2_));
v___x_1938_ = l_Lean_registerTraceClass(v___x_1935_, v___x_1936_, v___x_1937_);
return v___x_1938_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2____boxed(lean_object* v_a_1939_){
_start:
{
lean_object* v_res_1940_; 
v_res_1940_ = l___private_Lean_Compiler_LCNF_NarrowArrayIndex_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_NarrowArrayIndex_1191505685____hygCtx___hyg_2_();
return v_res_1940_;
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
