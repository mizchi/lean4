// Lean compiler output
// Module: Std.Data.ExtTreeSet.Basic
// Imports: public import Std.Data.ExtTreeMap.Basic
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
lean_object* l_Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_nat_mul(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_maxKeyD___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_erase___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_foldl___redArg(lean_object*, lean_object*, lean_object*);
uint8_t l_Std_DTreeMap_Internal_Impl_contains___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_maxKey___redArg(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_minKey_x3f___redArg(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_instDecidableEqPUnit___boxed(lean_object*, lean_object*);
lean_object* l_instBEqOfDecidableEq___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_maxKey_x3f___redArg(lean_object*);
uint8_t l_Std_DTreeMap_Internal_Impl_Const_beq___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdxD___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdx___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_filter___redArg(lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_panic___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_mkAtom(lean_object*);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKey_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKeyD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_minKey___redArg(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_minKeyD___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_List_repr___redArg(lean_object*, lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdx_x21___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGE___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdx_x3f___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLE___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKey___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_maxKey_x21___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKey_x3f___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_minKey_x21___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGT___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLT___redArg(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_ExtTreeSet___auto__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_Std_ExtTreeSet___auto__1___closed__0 = (const lean_object*)&l_Std_ExtTreeSet___auto__1___closed__0_value;
static const lean_string_object l_Std_ExtTreeSet___auto__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l_Std_ExtTreeSet___auto__1___closed__1 = (const lean_object*)&l_Std_ExtTreeSet___auto__1___closed__1_value;
static const lean_string_object l_Std_ExtTreeSet___auto__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Tactic"};
static const lean_object* l_Std_ExtTreeSet___auto__1___closed__2 = (const lean_object*)&l_Std_ExtTreeSet___auto__1___closed__2_value;
static const lean_string_object l_Std_ExtTreeSet___auto__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "tacticSeq"};
static const lean_object* l_Std_ExtTreeSet___auto__1___closed__3 = (const lean_object*)&l_Std_ExtTreeSet___auto__1___closed__3_value;
static const lean_ctor_object l_Std_ExtTreeSet___auto__1___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_ExtTreeSet___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Std_ExtTreeSet___auto__1___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_ExtTreeSet___auto__1___closed__4_value_aux_0),((lean_object*)&l_Std_ExtTreeSet___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Std_ExtTreeSet___auto__1___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_ExtTreeSet___auto__1___closed__4_value_aux_1),((lean_object*)&l_Std_ExtTreeSet___auto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Std_ExtTreeSet___auto__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_ExtTreeSet___auto__1___closed__4_value_aux_2),((lean_object*)&l_Std_ExtTreeSet___auto__1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(212, 140, 85, 215, 241, 69, 7, 118)}};
static const lean_object* l_Std_ExtTreeSet___auto__1___closed__4 = (const lean_object*)&l_Std_ExtTreeSet___auto__1___closed__4_value;
static const lean_array_object l_Std_ExtTreeSet___auto__1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Std_ExtTreeSet___auto__1___closed__5 = (const lean_object*)&l_Std_ExtTreeSet___auto__1___closed__5_value;
static const lean_string_object l_Std_ExtTreeSet___auto__1___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "tacticSeq1Indented"};
static const lean_object* l_Std_ExtTreeSet___auto__1___closed__6 = (const lean_object*)&l_Std_ExtTreeSet___auto__1___closed__6_value;
static const lean_ctor_object l_Std_ExtTreeSet___auto__1___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_ExtTreeSet___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Std_ExtTreeSet___auto__1___closed__7_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_ExtTreeSet___auto__1___closed__7_value_aux_0),((lean_object*)&l_Std_ExtTreeSet___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Std_ExtTreeSet___auto__1___closed__7_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_ExtTreeSet___auto__1___closed__7_value_aux_1),((lean_object*)&l_Std_ExtTreeSet___auto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Std_ExtTreeSet___auto__1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_ExtTreeSet___auto__1___closed__7_value_aux_2),((lean_object*)&l_Std_ExtTreeSet___auto__1___closed__6_value),LEAN_SCALAR_PTR_LITERAL(223, 90, 160, 238, 133, 180, 23, 239)}};
static const lean_object* l_Std_ExtTreeSet___auto__1___closed__7 = (const lean_object*)&l_Std_ExtTreeSet___auto__1___closed__7_value;
static const lean_string_object l_Std_ExtTreeSet___auto__1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* l_Std_ExtTreeSet___auto__1___closed__8 = (const lean_object*)&l_Std_ExtTreeSet___auto__1___closed__8_value;
static const lean_ctor_object l_Std_ExtTreeSet___auto__1___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_ExtTreeSet___auto__1___closed__8_value),LEAN_SCALAR_PTR_LITERAL(24, 58, 49, 223, 146, 207, 197, 136)}};
static const lean_object* l_Std_ExtTreeSet___auto__1___closed__9 = (const lean_object*)&l_Std_ExtTreeSet___auto__1___closed__9_value;
static const lean_string_object l_Std_ExtTreeSet___auto__1___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "exact"};
static const lean_object* l_Std_ExtTreeSet___auto__1___closed__10 = (const lean_object*)&l_Std_ExtTreeSet___auto__1___closed__10_value;
static const lean_ctor_object l_Std_ExtTreeSet___auto__1___closed__11_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_ExtTreeSet___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Std_ExtTreeSet___auto__1___closed__11_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_ExtTreeSet___auto__1___closed__11_value_aux_0),((lean_object*)&l_Std_ExtTreeSet___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Std_ExtTreeSet___auto__1___closed__11_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_ExtTreeSet___auto__1___closed__11_value_aux_1),((lean_object*)&l_Std_ExtTreeSet___auto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Std_ExtTreeSet___auto__1___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_ExtTreeSet___auto__1___closed__11_value_aux_2),((lean_object*)&l_Std_ExtTreeSet___auto__1___closed__10_value),LEAN_SCALAR_PTR_LITERAL(108, 106, 111, 83, 219, 207, 32, 208)}};
static const lean_object* l_Std_ExtTreeSet___auto__1___closed__11 = (const lean_object*)&l_Std_ExtTreeSet___auto__1___closed__11_value;
static lean_once_cell_t l_Std_ExtTreeSet___auto__1___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_ExtTreeSet___auto__1___closed__12;
static lean_once_cell_t l_Std_ExtTreeSet___auto__1___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_ExtTreeSet___auto__1___closed__13;
static const lean_string_object l_Std_ExtTreeSet___auto__1___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "compare"};
static const lean_object* l_Std_ExtTreeSet___auto__1___closed__14 = (const lean_object*)&l_Std_ExtTreeSet___auto__1___closed__14_value;
static const lean_ctor_object l_Std_ExtTreeSet___auto__1___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_ExtTreeSet___auto__1___closed__14_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(7) << 1) | 1))}};
static const lean_object* l_Std_ExtTreeSet___auto__1___closed__15 = (const lean_object*)&l_Std_ExtTreeSet___auto__1___closed__15_value;
static const lean_ctor_object l_Std_ExtTreeSet___auto__1___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_ExtTreeSet___auto__1___closed__14_value),LEAN_SCALAR_PTR_LITERAL(109, 41, 149, 169, 79, 76, 232, 231)}};
static const lean_object* l_Std_ExtTreeSet___auto__1___closed__16 = (const lean_object*)&l_Std_ExtTreeSet___auto__1___closed__16_value;
static const lean_ctor_object l_Std_ExtTreeSet___auto__1___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 3}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)&l_Std_ExtTreeSet___auto__1___closed__15_value),((lean_object*)&l_Std_ExtTreeSet___auto__1___closed__16_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_ExtTreeSet___auto__1___closed__17 = (const lean_object*)&l_Std_ExtTreeSet___auto__1___closed__17_value;
static lean_once_cell_t l_Std_ExtTreeSet___auto__1___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_ExtTreeSet___auto__1___closed__18;
static lean_once_cell_t l_Std_ExtTreeSet___auto__1___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_ExtTreeSet___auto__1___closed__19;
static lean_once_cell_t l_Std_ExtTreeSet___auto__1___closed__20_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_ExtTreeSet___auto__1___closed__20;
static lean_once_cell_t l_Std_ExtTreeSet___auto__1___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_ExtTreeSet___auto__1___closed__21;
static lean_once_cell_t l_Std_ExtTreeSet___auto__1___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_ExtTreeSet___auto__1___closed__22;
static lean_once_cell_t l_Std_ExtTreeSet___auto__1___closed__23_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_ExtTreeSet___auto__1___closed__23;
static lean_once_cell_t l_Std_ExtTreeSet___auto__1___closed__24_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_ExtTreeSet___auto__1___closed__24;
static lean_once_cell_t l_Std_ExtTreeSet___auto__1___closed__25_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_ExtTreeSet___auto__1___closed__25;
LEAN_EXPORT lean_object* l_Std_ExtTreeSet___auto__1;
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_empty___redArg();
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_empty___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_empty(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_empty___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instEmptyCollection___redArg();
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instEmptyCollection___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instEmptyCollection(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instEmptyCollection___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instInhabited___redArg();
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instInhabited___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instInhabited(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instInhabited___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_insert___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_insert(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instSingletonOfTransCmp___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instSingletonOfTransCmp___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instSingletonOfTransCmp(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instInsertOfTransCmp___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instInsertOfTransCmp___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instInsertOfTransCmp(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_containsThenInsert___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_containsThenInsert(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_ExtTreeSet_contains___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_contains___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_ExtTreeSet_contains(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_contains___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instMembershipOfTransCmp___redArg();
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instMembershipOfTransCmp___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instMembershipOfTransCmp(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instMembershipOfTransCmp___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_ExtTreeSet_instDecidableMem___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instDecidableMem___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_ExtTreeSet_instDecidableMem(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instDecidableMem___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_size___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_size___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_size(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_size___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_ExtTreeSet_isEmpty___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_isEmpty___redArg___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_ExtTreeSet_isEmpty(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_isEmpty___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_erase___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_erase(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_get_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_get_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_get___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_get(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_get_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_get_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_get_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_get_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_min_x3f___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_min_x3f___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_min_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_min_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_min___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_min___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_min(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_min___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_min_x21___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_min_x21___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_min_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_min_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_minD___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_minD___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_minD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_minD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_max_x3f___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_max_x3f___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_max_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_max_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_max___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_max___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_max(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_max___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_max_x21___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_max_x21___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_max_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_max_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_maxD___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_maxD___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_maxD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_maxD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_atIdx_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_atIdx_x3f___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_atIdx_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_atIdx_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_atIdx___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_atIdx___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_atIdx(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_atIdx___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_atIdx_x21___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_atIdx_x21___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_atIdx_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_atIdx_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_atIdxD___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_atIdxD___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_atIdxD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_atIdxD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getGE_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getGE_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getGT_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getGT_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getLE_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getLE_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getLT_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getLT_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getGE___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getGE(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getGT___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getGT(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getLE___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getLE(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getLT___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getLT(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_ExtTreeSet_getGE_x21___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "Init.Data.Option.BasicAux"};
static const lean_object* l_Std_ExtTreeSet_getGE_x21___redArg___closed__0 = (const lean_object*)&l_Std_ExtTreeSet_getGE_x21___redArg___closed__0_value;
static const lean_string_object l_Std_ExtTreeSet_getGE_x21___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "Option.get!"};
static const lean_object* l_Std_ExtTreeSet_getGE_x21___redArg___closed__1 = (const lean_object*)&l_Std_ExtTreeSet_getGE_x21___redArg___closed__1_value;
static const lean_string_object l_Std_ExtTreeSet_getGE_x21___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "value is none"};
static const lean_object* l_Std_ExtTreeSet_getGE_x21___redArg___closed__2 = (const lean_object*)&l_Std_ExtTreeSet_getGE_x21___redArg___closed__2_value;
static lean_once_cell_t l_Std_ExtTreeSet_getGE_x21___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_ExtTreeSet_getGE_x21___redArg___closed__3;
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getGE_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getGE_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getGE_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getGE_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getGT_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getGT_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getGT_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getGT_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getLE_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getLE_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getLE_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getLE_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getLT_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getLT_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getLT_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getLT_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getGED___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getGED___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getGED(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getGED___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getGTD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getGTD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getGTD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getGTD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getLED___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getLED___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getLED(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getLED___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getLTD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getLTD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getLTD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getLTD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_ExtTreeSet_filter___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_filter___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_filter___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_filter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_filter___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_foldlM___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_foldlM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_foldlM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_foldlM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_foldl___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_foldl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_foldl___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_foldrM___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_foldrM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_foldrM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_foldrM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_foldr___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_ExtTreeSet_foldr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_ExtTreeSet_foldr___redArg___closed__0 = (const lean_object*)&l_Std_ExtTreeSet_foldr___redArg___closed__0_value;
static const lean_closure_object l_Std_ExtTreeSet_foldr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_ExtTreeSet_foldr___redArg___closed__1 = (const lean_object*)&l_Std_ExtTreeSet_foldr___redArg___closed__1_value;
static const lean_closure_object l_Std_ExtTreeSet_foldr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_ExtTreeSet_foldr___redArg___closed__2 = (const lean_object*)&l_Std_ExtTreeSet_foldr___redArg___closed__2_value;
static const lean_closure_object l_Std_ExtTreeSet_foldr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_ExtTreeSet_foldr___redArg___closed__3 = (const lean_object*)&l_Std_ExtTreeSet_foldr___redArg___closed__3_value;
static const lean_closure_object l_Std_ExtTreeSet_foldr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_ExtTreeSet_foldr___redArg___closed__4 = (const lean_object*)&l_Std_ExtTreeSet_foldr___redArg___closed__4_value;
static const lean_closure_object l_Std_ExtTreeSet_foldr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_ExtTreeSet_foldr___redArg___closed__5 = (const lean_object*)&l_Std_ExtTreeSet_foldr___redArg___closed__5_value;
static const lean_closure_object l_Std_ExtTreeSet_foldr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_ExtTreeSet_foldr___redArg___closed__6 = (const lean_object*)&l_Std_ExtTreeSet_foldr___redArg___closed__6_value;
static const lean_ctor_object l_Std_ExtTreeSet_foldr___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_ExtTreeSet_foldr___redArg___closed__0_value),((lean_object*)&l_Std_ExtTreeSet_foldr___redArg___closed__1_value)}};
static const lean_object* l_Std_ExtTreeSet_foldr___redArg___closed__7 = (const lean_object*)&l_Std_ExtTreeSet_foldr___redArg___closed__7_value;
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_foldr___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_foldr(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_foldr___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_partition___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Std_ExtTreeSet_partition___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Std_ExtTreeSet_partition___redArg___closed__0 = (const lean_object*)&l_Std_ExtTreeSet_partition___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_partition___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_partition(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_forM___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_forM___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_forM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_forM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_forIn___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_forIn___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_forIn___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_forIn(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_forIn___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instForMOfTransCmpOfLawfulMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instForMOfTransCmpOfLawfulMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instForMOfTransCmpOfLawfulMonad(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instForMOfTransCmpOfLawfulMonad___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instForInOfTransCmpOfLawfulMonad___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instForInOfTransCmpOfLawfulMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instForInOfTransCmpOfLawfulMonad(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instForInOfTransCmpOfLawfulMonad___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_any___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_any___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Std_ExtTreeSet_any___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_ExtTreeSet_any___redArg___closed__0 = (const lean_object*)&l_Std_ExtTreeSet_any___redArg___closed__0_value;
LEAN_EXPORT uint8_t l_Std_ExtTreeSet_any___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_any___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_ExtTreeSet_any(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_any___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_all___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_all___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_ExtTreeSet_all___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_all___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_ExtTreeSet_all(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_all___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_toList___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_ExtTreeSet_toList___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_ExtTreeSet_toList___redArg___lam__0, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_ExtTreeSet_toList___redArg___closed__0 = (const lean_object*)&l_Std_ExtTreeSet_toList___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_toList___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_toList(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_toList___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_ofList___auto__1;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Std_ExtTreeSet_ofList_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Std_ExtTreeSet_ofList_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Std_ExtTreeSet_ofList_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Std_ExtTreeSet_ofList_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Std_ExtTreeSet_ofList_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_ofList___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_ofList___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_ofList(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_ofList___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Std_ExtTreeSet_ofList_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Std_ExtTreeSet_ofList_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Std_ExtTreeSet_ofList_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Std_ExtTreeSet_ofList_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Std_ExtTreeSet_ofList_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_toArray___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_ExtTreeSet_toArray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_ExtTreeSet_toArray___redArg___lam__0, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_ExtTreeSet_toArray___redArg___closed__0 = (const lean_object*)&l_Std_ExtTreeSet_toArray___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_toArray___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_toArray(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_toArray___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_ofArray___auto__1;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_ExtTreeSet_ofArray_spec__0___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_ExtTreeSet_ofArray_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_ofArray___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_ofArray___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_ofArray(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_ofArray___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_ExtTreeSet_ofArray_spec__0(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_ExtTreeSet_ofArray_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Std_ExtTreeSet_merge___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_ExtTreeSet_merge___redArg___lam__0___closed__0 = (const lean_object*)&l_Std_ExtTreeSet_merge___redArg___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_merge___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_merge___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_merge___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_merge___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_merge(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_insertMany___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_insertMany___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_insertMany(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_union___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_union(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instUnionOfTransCmp___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instUnionOfTransCmp(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_inter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_inter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instInterOfTransCmp___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instInterOfTransCmp(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Std_ExtTreeSet_instBEqOfTransCmp___redArg___lam__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_ExtTreeSet_instBEqOfTransCmp___redArg___lam__0___closed__0;
LEAN_EXPORT uint8_t l_Std_ExtTreeSet_instBEqOfTransCmp___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instBEqOfTransCmp___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instBEqOfTransCmp___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instBEqOfTransCmp(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_diff___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_diff(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instSDiffOfTransCmp___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instSDiffOfTransCmp(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_ExtTreeSet_instDecidableEqOfLawfulEqCmpOfTransCmp___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instDecidableEqOfLawfulEqCmpOfTransCmp___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_ExtTreeSet_instDecidableEqOfLawfulEqCmpOfTransCmp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instDecidableEqOfLawfulEqCmpOfTransCmp___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_eraseMany___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_eraseMany___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_eraseMany(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_ExtTreeSet_instReprOfTransCmp___redArg___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "Std.ExtTreeSet.ofList "};
static const lean_object* l_Std_ExtTreeSet_instReprOfTransCmp___redArg___lam__1___closed__0 = (const lean_object*)&l_Std_ExtTreeSet_instReprOfTransCmp___redArg___lam__1___closed__0_value;
static const lean_ctor_object l_Std_ExtTreeSet_instReprOfTransCmp___redArg___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_ExtTreeSet_instReprOfTransCmp___redArg___lam__1___closed__0_value)}};
static const lean_object* l_Std_ExtTreeSet_instReprOfTransCmp___redArg___lam__1___closed__1 = (const lean_object*)&l_Std_ExtTreeSet_instReprOfTransCmp___redArg___lam__1___closed__1_value;
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instReprOfTransCmp___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instReprOfTransCmp___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instReprOfTransCmp___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instReprOfTransCmp(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instReprOfTransCmp___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_object* _init_l_Std_ExtTreeSet___auto__1___closed__12(void){
_start:
{
lean_object* v___x_27_; lean_object* v___x_28_; 
v___x_27_ = ((lean_object*)(l_Std_ExtTreeSet___auto__1___closed__10));
v___x_28_ = l_Lean_mkAtom(v___x_27_);
return v___x_28_;
}
}
static lean_object* _init_l_Std_ExtTreeSet___auto__1___closed__13(void){
_start:
{
lean_object* v___x_29_; lean_object* v___x_30_; lean_object* v___x_31_; 
v___x_29_ = lean_obj_once(&l_Std_ExtTreeSet___auto__1___closed__12, &l_Std_ExtTreeSet___auto__1___closed__12_once, _init_l_Std_ExtTreeSet___auto__1___closed__12);
v___x_30_ = ((lean_object*)(l_Std_ExtTreeSet___auto__1___closed__5));
v___x_31_ = lean_array_push(v___x_30_, v___x_29_);
return v___x_31_;
}
}
static lean_object* _init_l_Std_ExtTreeSet___auto__1___closed__18(void){
_start:
{
lean_object* v___x_44_; lean_object* v___x_45_; lean_object* v___x_46_; 
v___x_44_ = ((lean_object*)(l_Std_ExtTreeSet___auto__1___closed__17));
v___x_45_ = lean_obj_once(&l_Std_ExtTreeSet___auto__1___closed__13, &l_Std_ExtTreeSet___auto__1___closed__13_once, _init_l_Std_ExtTreeSet___auto__1___closed__13);
v___x_46_ = lean_array_push(v___x_45_, v___x_44_);
return v___x_46_;
}
}
static lean_object* _init_l_Std_ExtTreeSet___auto__1___closed__19(void){
_start:
{
lean_object* v___x_47_; lean_object* v___x_48_; lean_object* v___x_49_; lean_object* v___x_50_; 
v___x_47_ = lean_obj_once(&l_Std_ExtTreeSet___auto__1___closed__18, &l_Std_ExtTreeSet___auto__1___closed__18_once, _init_l_Std_ExtTreeSet___auto__1___closed__18);
v___x_48_ = ((lean_object*)(l_Std_ExtTreeSet___auto__1___closed__11));
v___x_49_ = lean_box(2);
v___x_50_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_50_, 0, v___x_49_);
lean_ctor_set(v___x_50_, 1, v___x_48_);
lean_ctor_set(v___x_50_, 2, v___x_47_);
return v___x_50_;
}
}
static lean_object* _init_l_Std_ExtTreeSet___auto__1___closed__20(void){
_start:
{
lean_object* v___x_51_; lean_object* v___x_52_; lean_object* v___x_53_; 
v___x_51_ = lean_obj_once(&l_Std_ExtTreeSet___auto__1___closed__19, &l_Std_ExtTreeSet___auto__1___closed__19_once, _init_l_Std_ExtTreeSet___auto__1___closed__19);
v___x_52_ = ((lean_object*)(l_Std_ExtTreeSet___auto__1___closed__5));
v___x_53_ = lean_array_push(v___x_52_, v___x_51_);
return v___x_53_;
}
}
static lean_object* _init_l_Std_ExtTreeSet___auto__1___closed__21(void){
_start:
{
lean_object* v___x_54_; lean_object* v___x_55_; lean_object* v___x_56_; lean_object* v___x_57_; 
v___x_54_ = lean_obj_once(&l_Std_ExtTreeSet___auto__1___closed__20, &l_Std_ExtTreeSet___auto__1___closed__20_once, _init_l_Std_ExtTreeSet___auto__1___closed__20);
v___x_55_ = ((lean_object*)(l_Std_ExtTreeSet___auto__1___closed__9));
v___x_56_ = lean_box(2);
v___x_57_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_57_, 0, v___x_56_);
lean_ctor_set(v___x_57_, 1, v___x_55_);
lean_ctor_set(v___x_57_, 2, v___x_54_);
return v___x_57_;
}
}
static lean_object* _init_l_Std_ExtTreeSet___auto__1___closed__22(void){
_start:
{
lean_object* v___x_58_; lean_object* v___x_59_; lean_object* v___x_60_; 
v___x_58_ = lean_obj_once(&l_Std_ExtTreeSet___auto__1___closed__21, &l_Std_ExtTreeSet___auto__1___closed__21_once, _init_l_Std_ExtTreeSet___auto__1___closed__21);
v___x_59_ = ((lean_object*)(l_Std_ExtTreeSet___auto__1___closed__5));
v___x_60_ = lean_array_push(v___x_59_, v___x_58_);
return v___x_60_;
}
}
static lean_object* _init_l_Std_ExtTreeSet___auto__1___closed__23(void){
_start:
{
lean_object* v___x_61_; lean_object* v___x_62_; lean_object* v___x_63_; lean_object* v___x_64_; 
v___x_61_ = lean_obj_once(&l_Std_ExtTreeSet___auto__1___closed__22, &l_Std_ExtTreeSet___auto__1___closed__22_once, _init_l_Std_ExtTreeSet___auto__1___closed__22);
v___x_62_ = ((lean_object*)(l_Std_ExtTreeSet___auto__1___closed__7));
v___x_63_ = lean_box(2);
v___x_64_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_64_, 0, v___x_63_);
lean_ctor_set(v___x_64_, 1, v___x_62_);
lean_ctor_set(v___x_64_, 2, v___x_61_);
return v___x_64_;
}
}
static lean_object* _init_l_Std_ExtTreeSet___auto__1___closed__24(void){
_start:
{
lean_object* v___x_65_; lean_object* v___x_66_; lean_object* v___x_67_; 
v___x_65_ = lean_obj_once(&l_Std_ExtTreeSet___auto__1___closed__23, &l_Std_ExtTreeSet___auto__1___closed__23_once, _init_l_Std_ExtTreeSet___auto__1___closed__23);
v___x_66_ = ((lean_object*)(l_Std_ExtTreeSet___auto__1___closed__5));
v___x_67_ = lean_array_push(v___x_66_, v___x_65_);
return v___x_67_;
}
}
static lean_object* _init_l_Std_ExtTreeSet___auto__1___closed__25(void){
_start:
{
lean_object* v___x_68_; lean_object* v___x_69_; lean_object* v___x_70_; lean_object* v___x_71_; 
v___x_68_ = lean_obj_once(&l_Std_ExtTreeSet___auto__1___closed__24, &l_Std_ExtTreeSet___auto__1___closed__24_once, _init_l_Std_ExtTreeSet___auto__1___closed__24);
v___x_69_ = ((lean_object*)(l_Std_ExtTreeSet___auto__1___closed__4));
v___x_70_ = lean_box(2);
v___x_71_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_71_, 0, v___x_70_);
lean_ctor_set(v___x_71_, 1, v___x_69_);
lean_ctor_set(v___x_71_, 2, v___x_68_);
return v___x_71_;
}
}
static lean_object* _init_l_Std_ExtTreeSet___auto__1(void){
_start:
{
lean_object* v___x_72_; 
v___x_72_ = lean_obj_once(&l_Std_ExtTreeSet___auto__1___closed__25, &l_Std_ExtTreeSet___auto__1___closed__25_once, _init_l_Std_ExtTreeSet___auto__1___closed__25);
return v___x_72_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_empty___redArg(){
_start:
{
lean_object* v___x_74_; 
v___x_74_ = lean_box(1);
return v___x_74_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_empty___redArg___boxed(lean_object* v___dummy_75_){
_start:
{
lean_object* v_res_76_; 
v_res_76_ = l_Std_ExtTreeSet_empty___redArg();
return v_res_76_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_empty(lean_object* v_00_u03b1_77_, lean_object* v_cmp_78_){
_start:
{
lean_object* v___x_79_; 
v___x_79_ = lean_box(1);
return v___x_79_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_empty___boxed(lean_object* v_00_u03b1_80_, lean_object* v_cmp_81_){
_start:
{
lean_object* v_res_82_; 
v_res_82_ = l_Std_ExtTreeSet_empty(v_00_u03b1_80_, v_cmp_81_);
lean_dec_ref(v_cmp_81_);
return v_res_82_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instEmptyCollection___redArg(){
_start:
{
lean_object* v___x_84_; 
v___x_84_ = lean_box(1);
return v___x_84_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instEmptyCollection___redArg___boxed(lean_object* v___dummy_85_){
_start:
{
lean_object* v_res_86_; 
v_res_86_ = l_Std_ExtTreeSet_instEmptyCollection___redArg();
return v_res_86_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instEmptyCollection(lean_object* v_00_u03b1_87_, lean_object* v_cmp_88_){
_start:
{
lean_object* v___x_89_; 
v___x_89_ = lean_box(1);
return v___x_89_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instEmptyCollection___boxed(lean_object* v_00_u03b1_90_, lean_object* v_cmp_91_){
_start:
{
lean_object* v_res_92_; 
v_res_92_ = l_Std_ExtTreeSet_instEmptyCollection(v_00_u03b1_90_, v_cmp_91_);
lean_dec_ref(v_cmp_91_);
return v_res_92_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instInhabited___redArg(){
_start:
{
lean_object* v___x_94_; 
v___x_94_ = lean_box(1);
return v___x_94_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instInhabited___redArg___boxed(lean_object* v___dummy_95_){
_start:
{
lean_object* v_res_96_; 
v_res_96_ = l_Std_ExtTreeSet_instInhabited___redArg();
return v_res_96_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instInhabited(lean_object* v_00_u03b1_97_, lean_object* v_cmp_98_){
_start:
{
lean_object* v___x_99_; 
v___x_99_ = lean_box(1);
return v___x_99_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instInhabited___boxed(lean_object* v_00_u03b1_100_, lean_object* v_cmp_101_){
_start:
{
lean_object* v_res_102_; 
v_res_102_ = l_Std_ExtTreeSet_instInhabited(v_00_u03b1_100_, v_cmp_101_);
lean_dec_ref(v_cmp_101_);
return v_res_102_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_insert___redArg(lean_object* v_cmp_103_, lean_object* v_l_104_, lean_object* v_a_105_){
_start:
{
uint8_t v___x_106_; 
lean_inc(v_l_104_);
lean_inc(v_a_105_);
lean_inc_ref(v_cmp_103_);
v___x_106_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_103_, v_a_105_, v_l_104_);
if (v___x_106_ == 0)
{
lean_object* v___x_107_; lean_object* v___x_108_; 
v___x_107_ = lean_box(0);
v___x_108_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_103_, v_a_105_, v___x_107_, v_l_104_);
return v___x_108_;
}
else
{
lean_dec(v_a_105_);
lean_dec_ref(v_cmp_103_);
return v_l_104_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_insert(lean_object* v_00_u03b1_109_, lean_object* v_cmp_110_, lean_object* v_inst_111_, lean_object* v_l_112_, lean_object* v_a_113_){
_start:
{
uint8_t v___x_114_; 
lean_inc(v_l_112_);
lean_inc(v_a_113_);
lean_inc_ref(v_cmp_110_);
v___x_114_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_110_, v_a_113_, v_l_112_);
if (v___x_114_ == 0)
{
lean_object* v___x_115_; lean_object* v___x_116_; 
v___x_115_ = lean_box(0);
v___x_116_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_110_, v_a_113_, v___x_115_, v_l_112_);
return v___x_116_;
}
else
{
lean_dec(v_a_113_);
lean_dec_ref(v_cmp_110_);
return v_l_112_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instSingletonOfTransCmp___redArg___lam__0(lean_object* v_cmp_117_, lean_object* v_e_118_){
_start:
{
lean_object* v___x_119_; uint8_t v___x_120_; 
v___x_119_ = lean_box(1);
lean_inc(v_e_118_);
lean_inc_ref(v_cmp_117_);
v___x_120_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_117_, v_e_118_, v___x_119_);
if (v___x_120_ == 0)
{
lean_object* v___x_121_; lean_object* v___x_122_; 
v___x_121_ = lean_box(0);
v___x_122_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_117_, v_e_118_, v___x_121_, v___x_119_);
return v___x_122_;
}
else
{
lean_dec(v_e_118_);
lean_dec_ref(v_cmp_117_);
return v___x_119_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instSingletonOfTransCmp___redArg(lean_object* v_cmp_123_){
_start:
{
lean_object* v___f_124_; 
v___f_124_ = lean_alloc_closure((void*)(l_Std_ExtTreeSet_instSingletonOfTransCmp___redArg___lam__0), 2, 1);
lean_closure_set(v___f_124_, 0, v_cmp_123_);
return v___f_124_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instSingletonOfTransCmp(lean_object* v_00_u03b1_125_, lean_object* v_cmp_126_, lean_object* v_inst_127_){
_start:
{
lean_object* v___f_128_; 
v___f_128_ = lean_alloc_closure((void*)(l_Std_ExtTreeSet_instSingletonOfTransCmp___redArg___lam__0), 2, 1);
lean_closure_set(v___f_128_, 0, v_cmp_126_);
return v___f_128_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instInsertOfTransCmp___redArg___lam__0(lean_object* v_cmp_129_, lean_object* v_e_130_, lean_object* v_s_131_){
_start:
{
uint8_t v___x_132_; 
lean_inc(v_s_131_);
lean_inc(v_e_130_);
lean_inc_ref(v_cmp_129_);
v___x_132_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_129_, v_e_130_, v_s_131_);
if (v___x_132_ == 0)
{
lean_object* v___x_133_; lean_object* v___x_134_; 
v___x_133_ = lean_box(0);
v___x_134_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_129_, v_e_130_, v___x_133_, v_s_131_);
return v___x_134_;
}
else
{
lean_dec(v_e_130_);
lean_dec_ref(v_cmp_129_);
return v_s_131_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instInsertOfTransCmp___redArg(lean_object* v_cmp_135_){
_start:
{
lean_object* v___f_136_; 
v___f_136_ = lean_alloc_closure((void*)(l_Std_ExtTreeSet_instInsertOfTransCmp___redArg___lam__0), 3, 1);
lean_closure_set(v___f_136_, 0, v_cmp_135_);
return v___f_136_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instInsertOfTransCmp(lean_object* v_00_u03b1_137_, lean_object* v_cmp_138_, lean_object* v_inst_139_){
_start:
{
lean_object* v___f_140_; 
v___f_140_ = lean_alloc_closure((void*)(l_Std_ExtTreeSet_instInsertOfTransCmp___redArg___lam__0), 3, 1);
lean_closure_set(v___f_140_, 0, v_cmp_138_);
return v___f_140_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_containsThenInsert___redArg(lean_object* v_cmp_141_, lean_object* v_t_142_, lean_object* v_a_143_){
_start:
{
uint8_t v___x_144_; 
lean_inc(v_t_142_);
lean_inc(v_a_143_);
lean_inc_ref(v_cmp_141_);
v___x_144_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_141_, v_a_143_, v_t_142_);
if (v___x_144_ == 0)
{
lean_object* v___x_145_; lean_object* v___x_146_; lean_object* v___x_147_; lean_object* v___x_148_; 
v___x_145_ = lean_box(0);
v___x_146_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_141_, v_a_143_, v___x_145_, v_t_142_);
v___x_147_ = lean_box(v___x_144_);
v___x_148_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_148_, 0, v___x_147_);
lean_ctor_set(v___x_148_, 1, v___x_146_);
return v___x_148_;
}
else
{
lean_object* v___x_149_; lean_object* v___x_150_; 
lean_dec(v_a_143_);
lean_dec_ref(v_cmp_141_);
v___x_149_ = lean_box(v___x_144_);
v___x_150_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_150_, 0, v___x_149_);
lean_ctor_set(v___x_150_, 1, v_t_142_);
return v___x_150_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_containsThenInsert(lean_object* v_00_u03b1_151_, lean_object* v_cmp_152_, lean_object* v_inst_153_, lean_object* v_t_154_, lean_object* v_a_155_){
_start:
{
uint8_t v___x_156_; 
lean_inc(v_t_154_);
lean_inc(v_a_155_);
lean_inc_ref(v_cmp_152_);
v___x_156_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_152_, v_a_155_, v_t_154_);
if (v___x_156_ == 0)
{
lean_object* v___x_157_; lean_object* v___x_158_; lean_object* v___x_159_; lean_object* v___x_160_; 
v___x_157_ = lean_box(0);
v___x_158_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_152_, v_a_155_, v___x_157_, v_t_154_);
v___x_159_ = lean_box(v___x_156_);
v___x_160_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_160_, 0, v___x_159_);
lean_ctor_set(v___x_160_, 1, v___x_158_);
return v___x_160_;
}
else
{
lean_object* v___x_161_; lean_object* v___x_162_; 
lean_dec(v_a_155_);
lean_dec_ref(v_cmp_152_);
v___x_161_ = lean_box(v___x_156_);
v___x_162_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_162_, 0, v___x_161_);
lean_ctor_set(v___x_162_, 1, v_t_154_);
return v___x_162_;
}
}
}
LEAN_EXPORT uint8_t l_Std_ExtTreeSet_contains___redArg(lean_object* v_cmp_163_, lean_object* v_l_164_, lean_object* v_a_165_){
_start:
{
uint8_t v___x_166_; 
v___x_166_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_163_, v_a_165_, v_l_164_);
return v___x_166_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_contains___redArg___boxed(lean_object* v_cmp_167_, lean_object* v_l_168_, lean_object* v_a_169_){
_start:
{
uint8_t v_res_170_; lean_object* v_r_171_; 
v_res_170_ = l_Std_ExtTreeSet_contains___redArg(v_cmp_167_, v_l_168_, v_a_169_);
v_r_171_ = lean_box(v_res_170_);
return v_r_171_;
}
}
LEAN_EXPORT uint8_t l_Std_ExtTreeSet_contains(lean_object* v_00_u03b1_172_, lean_object* v_cmp_173_, lean_object* v_inst_174_, lean_object* v_l_175_, lean_object* v_a_176_){
_start:
{
uint8_t v___x_177_; 
v___x_177_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_173_, v_a_176_, v_l_175_);
return v___x_177_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_contains___boxed(lean_object* v_00_u03b1_178_, lean_object* v_cmp_179_, lean_object* v_inst_180_, lean_object* v_l_181_, lean_object* v_a_182_){
_start:
{
uint8_t v_res_183_; lean_object* v_r_184_; 
v_res_183_ = l_Std_ExtTreeSet_contains(v_00_u03b1_178_, v_cmp_179_, v_inst_180_, v_l_181_, v_a_182_);
v_r_184_ = lean_box(v_res_183_);
return v_r_184_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instMembershipOfTransCmp___redArg(){
_start:
{
lean_object* v___x_186_; 
v___x_186_ = lean_box(0);
return v___x_186_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instMembershipOfTransCmp___redArg___boxed(lean_object* v___dummy_187_){
_start:
{
lean_object* v_res_188_; 
v_res_188_ = l_Std_ExtTreeSet_instMembershipOfTransCmp___redArg();
return v_res_188_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instMembershipOfTransCmp(lean_object* v_00_u03b1_189_, lean_object* v_cmp_190_, lean_object* v_inst_191_){
_start:
{
lean_object* v___x_192_; 
v___x_192_ = lean_box(0);
return v___x_192_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instMembershipOfTransCmp___boxed(lean_object* v_00_u03b1_193_, lean_object* v_cmp_194_, lean_object* v_inst_195_){
_start:
{
lean_object* v_res_196_; 
v_res_196_ = l_Std_ExtTreeSet_instMembershipOfTransCmp(v_00_u03b1_193_, v_cmp_194_, v_inst_195_);
lean_dec_ref(v_cmp_194_);
return v_res_196_;
}
}
LEAN_EXPORT uint8_t l_Std_ExtTreeSet_instDecidableMem___redArg(lean_object* v_cmp_197_, lean_object* v_m_198_, lean_object* v_a_199_){
_start:
{
uint8_t v___x_200_; 
v___x_200_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_197_, v_a_199_, v_m_198_);
return v___x_200_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instDecidableMem___redArg___boxed(lean_object* v_cmp_201_, lean_object* v_m_202_, lean_object* v_a_203_){
_start:
{
uint8_t v_res_204_; lean_object* v_r_205_; 
v_res_204_ = l_Std_ExtTreeSet_instDecidableMem___redArg(v_cmp_201_, v_m_202_, v_a_203_);
v_r_205_ = lean_box(v_res_204_);
return v_r_205_;
}
}
LEAN_EXPORT uint8_t l_Std_ExtTreeSet_instDecidableMem(lean_object* v_00_u03b1_206_, lean_object* v_cmp_207_, lean_object* v_inst_208_, lean_object* v_m_209_, lean_object* v_a_210_){
_start:
{
uint8_t v___x_211_; 
v___x_211_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_207_, v_a_210_, v_m_209_);
return v___x_211_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instDecidableMem___boxed(lean_object* v_00_u03b1_212_, lean_object* v_cmp_213_, lean_object* v_inst_214_, lean_object* v_m_215_, lean_object* v_a_216_){
_start:
{
uint8_t v_res_217_; lean_object* v_r_218_; 
v_res_217_ = l_Std_ExtTreeSet_instDecidableMem(v_00_u03b1_212_, v_cmp_213_, v_inst_214_, v_m_215_, v_a_216_);
v_r_218_ = lean_box(v_res_217_);
return v_r_218_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_size___redArg(lean_object* v_t_219_){
_start:
{
if (lean_obj_tag(v_t_219_) == 0)
{
lean_object* v_size_220_; 
v_size_220_ = lean_ctor_get(v_t_219_, 0);
lean_inc(v_size_220_);
return v_size_220_;
}
else
{
lean_object* v___x_221_; 
v___x_221_ = lean_unsigned_to_nat(0u);
return v___x_221_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_size___redArg___boxed(lean_object* v_t_222_){
_start:
{
lean_object* v_res_223_; 
v_res_223_ = l_Std_ExtTreeSet_size___redArg(v_t_222_);
lean_dec(v_t_222_);
return v_res_223_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_size(lean_object* v_00_u03b1_224_, lean_object* v_cmp_225_, lean_object* v_t_226_){
_start:
{
if (lean_obj_tag(v_t_226_) == 0)
{
lean_object* v_size_227_; 
v_size_227_ = lean_ctor_get(v_t_226_, 0);
lean_inc(v_size_227_);
return v_size_227_;
}
else
{
lean_object* v___x_228_; 
v___x_228_ = lean_unsigned_to_nat(0u);
return v___x_228_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_size___boxed(lean_object* v_00_u03b1_229_, lean_object* v_cmp_230_, lean_object* v_t_231_){
_start:
{
lean_object* v_res_232_; 
v_res_232_ = l_Std_ExtTreeSet_size(v_00_u03b1_229_, v_cmp_230_, v_t_231_);
lean_dec(v_t_231_);
lean_dec_ref(v_cmp_230_);
return v_res_232_;
}
}
LEAN_EXPORT uint8_t l_Std_ExtTreeSet_isEmpty___redArg(lean_object* v_t_233_){
_start:
{
if (lean_obj_tag(v_t_233_) == 0)
{
uint8_t v___x_234_; 
v___x_234_ = 0;
return v___x_234_;
}
else
{
uint8_t v___x_235_; 
v___x_235_ = 1;
return v___x_235_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_isEmpty___redArg___boxed(lean_object* v_t_236_){
_start:
{
uint8_t v_res_237_; lean_object* v_r_238_; 
v_res_237_ = l_Std_ExtTreeSet_isEmpty___redArg(v_t_236_);
lean_dec(v_t_236_);
v_r_238_ = lean_box(v_res_237_);
return v_r_238_;
}
}
LEAN_EXPORT uint8_t l_Std_ExtTreeSet_isEmpty(lean_object* v_00_u03b1_239_, lean_object* v_cmp_240_, lean_object* v_t_241_){
_start:
{
if (lean_obj_tag(v_t_241_) == 0)
{
uint8_t v___x_242_; 
v___x_242_ = 0;
return v___x_242_;
}
else
{
uint8_t v___x_243_; 
v___x_243_ = 1;
return v___x_243_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_isEmpty___boxed(lean_object* v_00_u03b1_244_, lean_object* v_cmp_245_, lean_object* v_t_246_){
_start:
{
uint8_t v_res_247_; lean_object* v_r_248_; 
v_res_247_ = l_Std_ExtTreeSet_isEmpty(v_00_u03b1_244_, v_cmp_245_, v_t_246_);
lean_dec(v_t_246_);
lean_dec_ref(v_cmp_245_);
v_r_248_ = lean_box(v_res_247_);
return v_r_248_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_erase___redArg(lean_object* v_cmp_249_, lean_object* v_t_250_, lean_object* v_a_251_){
_start:
{
lean_object* v___x_252_; 
v___x_252_ = l_Std_DTreeMap_Internal_Impl_erase___redArg(v_cmp_249_, v_a_251_, v_t_250_);
return v___x_252_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_erase(lean_object* v_00_u03b1_253_, lean_object* v_cmp_254_, lean_object* v_inst_255_, lean_object* v_t_256_, lean_object* v_a_257_){
_start:
{
lean_object* v___x_258_; 
v___x_258_ = l_Std_DTreeMap_Internal_Impl_erase___redArg(v_cmp_254_, v_a_257_, v_t_256_);
return v___x_258_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_get_x3f___redArg(lean_object* v_cmp_259_, lean_object* v_t_260_, lean_object* v_a_261_){
_start:
{
lean_object* v___x_262_; 
v___x_262_ = l_Std_DTreeMap_Internal_Impl_getKey_x3f___redArg(v_cmp_259_, v_t_260_, v_a_261_);
return v___x_262_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_get_x3f(lean_object* v_00_u03b1_263_, lean_object* v_cmp_264_, lean_object* v_inst_265_, lean_object* v_t_266_, lean_object* v_a_267_){
_start:
{
lean_object* v___x_268_; 
v___x_268_ = l_Std_DTreeMap_Internal_Impl_getKey_x3f___redArg(v_cmp_264_, v_t_266_, v_a_267_);
return v___x_268_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_get___redArg(lean_object* v_cmp_269_, lean_object* v_t_270_, lean_object* v_a_271_){
_start:
{
lean_object* v___x_272_; 
v___x_272_ = l_Std_DTreeMap_Internal_Impl_getKey___redArg(v_cmp_269_, v_t_270_, v_a_271_);
return v___x_272_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_get(lean_object* v_00_u03b1_273_, lean_object* v_cmp_274_, lean_object* v_inst_275_, lean_object* v_t_276_, lean_object* v_a_277_, lean_object* v_h_278_){
_start:
{
lean_object* v___x_279_; 
v___x_279_ = l_Std_DTreeMap_Internal_Impl_getKey___redArg(v_cmp_274_, v_t_276_, v_a_277_);
return v___x_279_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_get_x21___redArg(lean_object* v_cmp_280_, lean_object* v_inst_281_, lean_object* v_t_282_, lean_object* v_a_283_){
_start:
{
lean_object* v___x_284_; 
v___x_284_ = l_Std_DTreeMap_Internal_Impl_getKey_x21___redArg(v_cmp_280_, v_t_282_, v_a_283_, v_inst_281_);
return v___x_284_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_get_x21___redArg___boxed(lean_object* v_cmp_285_, lean_object* v_inst_286_, lean_object* v_t_287_, lean_object* v_a_288_){
_start:
{
lean_object* v_res_289_; 
v_res_289_ = l_Std_ExtTreeSet_get_x21___redArg(v_cmp_285_, v_inst_286_, v_t_287_, v_a_288_);
lean_dec(v_inst_286_);
return v_res_289_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_get_x21(lean_object* v_00_u03b1_290_, lean_object* v_cmp_291_, lean_object* v_inst_292_, lean_object* v_inst_293_, lean_object* v_t_294_, lean_object* v_a_295_){
_start:
{
lean_object* v___x_296_; 
v___x_296_ = l_Std_DTreeMap_Internal_Impl_getKey_x21___redArg(v_cmp_291_, v_t_294_, v_a_295_, v_inst_293_);
return v___x_296_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_get_x21___boxed(lean_object* v_00_u03b1_297_, lean_object* v_cmp_298_, lean_object* v_inst_299_, lean_object* v_inst_300_, lean_object* v_t_301_, lean_object* v_a_302_){
_start:
{
lean_object* v_res_303_; 
v_res_303_ = l_Std_ExtTreeSet_get_x21(v_00_u03b1_297_, v_cmp_298_, v_inst_299_, v_inst_300_, v_t_301_, v_a_302_);
lean_dec(v_inst_300_);
return v_res_303_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getD___redArg(lean_object* v_cmp_304_, lean_object* v_t_305_, lean_object* v_a_306_, lean_object* v_fallback_307_){
_start:
{
lean_object* v___x_308_; 
v___x_308_ = l_Std_DTreeMap_Internal_Impl_getKeyD___redArg(v_cmp_304_, v_t_305_, v_a_306_, v_fallback_307_);
return v___x_308_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getD___redArg___boxed(lean_object* v_cmp_309_, lean_object* v_t_310_, lean_object* v_a_311_, lean_object* v_fallback_312_){
_start:
{
lean_object* v_res_313_; 
v_res_313_ = l_Std_ExtTreeSet_getD___redArg(v_cmp_309_, v_t_310_, v_a_311_, v_fallback_312_);
lean_dec(v_fallback_312_);
return v_res_313_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getD(lean_object* v_00_u03b1_314_, lean_object* v_cmp_315_, lean_object* v_inst_316_, lean_object* v_t_317_, lean_object* v_a_318_, lean_object* v_fallback_319_){
_start:
{
lean_object* v___x_320_; 
v___x_320_ = l_Std_DTreeMap_Internal_Impl_getKeyD___redArg(v_cmp_315_, v_t_317_, v_a_318_, v_fallback_319_);
return v___x_320_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getD___boxed(lean_object* v_00_u03b1_321_, lean_object* v_cmp_322_, lean_object* v_inst_323_, lean_object* v_t_324_, lean_object* v_a_325_, lean_object* v_fallback_326_){
_start:
{
lean_object* v_res_327_; 
v_res_327_ = l_Std_ExtTreeSet_getD(v_00_u03b1_321_, v_cmp_322_, v_inst_323_, v_t_324_, v_a_325_, v_fallback_326_);
lean_dec(v_fallback_326_);
return v_res_327_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_min_x3f___redArg(lean_object* v_t_328_){
_start:
{
lean_object* v___x_329_; 
v___x_329_ = l_Std_DTreeMap_Internal_Impl_minKey_x3f___redArg(v_t_328_);
return v___x_329_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_min_x3f___redArg___boxed(lean_object* v_t_330_){
_start:
{
lean_object* v_res_331_; 
v_res_331_ = l_Std_ExtTreeSet_min_x3f___redArg(v_t_330_);
lean_dec(v_t_330_);
return v_res_331_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_min_x3f(lean_object* v_00_u03b1_332_, lean_object* v_cmp_333_, lean_object* v_inst_334_, lean_object* v_t_335_){
_start:
{
lean_object* v___x_336_; 
v___x_336_ = l_Std_DTreeMap_Internal_Impl_minKey_x3f___redArg(v_t_335_);
return v___x_336_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_min_x3f___boxed(lean_object* v_00_u03b1_337_, lean_object* v_cmp_338_, lean_object* v_inst_339_, lean_object* v_t_340_){
_start:
{
lean_object* v_res_341_; 
v_res_341_ = l_Std_ExtTreeSet_min_x3f(v_00_u03b1_337_, v_cmp_338_, v_inst_339_, v_t_340_);
lean_dec(v_t_340_);
lean_dec_ref(v_cmp_338_);
return v_res_341_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_min___redArg(lean_object* v_t_342_){
_start:
{
lean_object* v___x_343_; 
v___x_343_ = l_Std_DTreeMap_Internal_Impl_minKey___redArg(v_t_342_);
return v___x_343_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_min___redArg___boxed(lean_object* v_t_344_){
_start:
{
lean_object* v_res_345_; 
v_res_345_ = l_Std_ExtTreeSet_min___redArg(v_t_344_);
lean_dec(v_t_344_);
return v_res_345_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_min(lean_object* v_00_u03b1_346_, lean_object* v_cmp_347_, lean_object* v_inst_348_, lean_object* v_t_349_, lean_object* v_h_350_){
_start:
{
lean_object* v___x_351_; 
v___x_351_ = l_Std_DTreeMap_Internal_Impl_minKey___redArg(v_t_349_);
return v___x_351_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_min___boxed(lean_object* v_00_u03b1_352_, lean_object* v_cmp_353_, lean_object* v_inst_354_, lean_object* v_t_355_, lean_object* v_h_356_){
_start:
{
lean_object* v_res_357_; 
v_res_357_ = l_Std_ExtTreeSet_min(v_00_u03b1_352_, v_cmp_353_, v_inst_354_, v_t_355_, v_h_356_);
lean_dec(v_t_355_);
lean_dec_ref(v_cmp_353_);
return v_res_357_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_min_x21___redArg(lean_object* v_inst_358_, lean_object* v_t_359_){
_start:
{
lean_object* v___x_360_; 
v___x_360_ = l_Std_DTreeMap_Internal_Impl_minKey_x21___redArg(v_inst_358_, v_t_359_);
return v___x_360_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_min_x21___redArg___boxed(lean_object* v_inst_361_, lean_object* v_t_362_){
_start:
{
lean_object* v_res_363_; 
v_res_363_ = l_Std_ExtTreeSet_min_x21___redArg(v_inst_361_, v_t_362_);
lean_dec(v_t_362_);
lean_dec(v_inst_361_);
return v_res_363_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_min_x21(lean_object* v_00_u03b1_364_, lean_object* v_cmp_365_, lean_object* v_inst_366_, lean_object* v_inst_367_, lean_object* v_t_368_){
_start:
{
lean_object* v___x_369_; 
v___x_369_ = l_Std_DTreeMap_Internal_Impl_minKey_x21___redArg(v_inst_367_, v_t_368_);
return v___x_369_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_min_x21___boxed(lean_object* v_00_u03b1_370_, lean_object* v_cmp_371_, lean_object* v_inst_372_, lean_object* v_inst_373_, lean_object* v_t_374_){
_start:
{
lean_object* v_res_375_; 
v_res_375_ = l_Std_ExtTreeSet_min_x21(v_00_u03b1_370_, v_cmp_371_, v_inst_372_, v_inst_373_, v_t_374_);
lean_dec(v_t_374_);
lean_dec(v_inst_373_);
lean_dec_ref(v_cmp_371_);
return v_res_375_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_minD___redArg(lean_object* v_t_376_, lean_object* v_fallback_377_){
_start:
{
lean_object* v___x_378_; 
v___x_378_ = l_Std_DTreeMap_Internal_Impl_minKeyD___redArg(v_t_376_, v_fallback_377_);
return v___x_378_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_minD___redArg___boxed(lean_object* v_t_379_, lean_object* v_fallback_380_){
_start:
{
lean_object* v_res_381_; 
v_res_381_ = l_Std_ExtTreeSet_minD___redArg(v_t_379_, v_fallback_380_);
lean_dec(v_fallback_380_);
lean_dec(v_t_379_);
return v_res_381_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_minD(lean_object* v_00_u03b1_382_, lean_object* v_cmp_383_, lean_object* v_inst_384_, lean_object* v_t_385_, lean_object* v_fallback_386_){
_start:
{
lean_object* v___x_387_; 
v___x_387_ = l_Std_DTreeMap_Internal_Impl_minKeyD___redArg(v_t_385_, v_fallback_386_);
return v___x_387_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_minD___boxed(lean_object* v_00_u03b1_388_, lean_object* v_cmp_389_, lean_object* v_inst_390_, lean_object* v_t_391_, lean_object* v_fallback_392_){
_start:
{
lean_object* v_res_393_; 
v_res_393_ = l_Std_ExtTreeSet_minD(v_00_u03b1_388_, v_cmp_389_, v_inst_390_, v_t_391_, v_fallback_392_);
lean_dec(v_fallback_392_);
lean_dec(v_t_391_);
lean_dec_ref(v_cmp_389_);
return v_res_393_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_max_x3f___redArg(lean_object* v_t_394_){
_start:
{
lean_object* v___x_395_; 
v___x_395_ = l_Std_DTreeMap_Internal_Impl_maxKey_x3f___redArg(v_t_394_);
return v___x_395_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_max_x3f___redArg___boxed(lean_object* v_t_396_){
_start:
{
lean_object* v_res_397_; 
v_res_397_ = l_Std_ExtTreeSet_max_x3f___redArg(v_t_396_);
lean_dec(v_t_396_);
return v_res_397_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_max_x3f(lean_object* v_00_u03b1_398_, lean_object* v_cmp_399_, lean_object* v_inst_400_, lean_object* v_t_401_){
_start:
{
lean_object* v___x_402_; 
v___x_402_ = l_Std_DTreeMap_Internal_Impl_maxKey_x3f___redArg(v_t_401_);
return v___x_402_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_max_x3f___boxed(lean_object* v_00_u03b1_403_, lean_object* v_cmp_404_, lean_object* v_inst_405_, lean_object* v_t_406_){
_start:
{
lean_object* v_res_407_; 
v_res_407_ = l_Std_ExtTreeSet_max_x3f(v_00_u03b1_403_, v_cmp_404_, v_inst_405_, v_t_406_);
lean_dec(v_t_406_);
lean_dec_ref(v_cmp_404_);
return v_res_407_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_max___redArg(lean_object* v_t_408_){
_start:
{
lean_object* v___x_409_; 
v___x_409_ = l_Std_DTreeMap_Internal_Impl_maxKey___redArg(v_t_408_);
return v___x_409_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_max___redArg___boxed(lean_object* v_t_410_){
_start:
{
lean_object* v_res_411_; 
v_res_411_ = l_Std_ExtTreeSet_max___redArg(v_t_410_);
lean_dec(v_t_410_);
return v_res_411_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_max(lean_object* v_00_u03b1_412_, lean_object* v_cmp_413_, lean_object* v_inst_414_, lean_object* v_t_415_, lean_object* v_h_416_){
_start:
{
lean_object* v___x_417_; 
v___x_417_ = l_Std_DTreeMap_Internal_Impl_maxKey___redArg(v_t_415_);
return v___x_417_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_max___boxed(lean_object* v_00_u03b1_418_, lean_object* v_cmp_419_, lean_object* v_inst_420_, lean_object* v_t_421_, lean_object* v_h_422_){
_start:
{
lean_object* v_res_423_; 
v_res_423_ = l_Std_ExtTreeSet_max(v_00_u03b1_418_, v_cmp_419_, v_inst_420_, v_t_421_, v_h_422_);
lean_dec(v_t_421_);
lean_dec_ref(v_cmp_419_);
return v_res_423_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_max_x21___redArg(lean_object* v_inst_424_, lean_object* v_t_425_){
_start:
{
lean_object* v___x_426_; 
v___x_426_ = l_Std_DTreeMap_Internal_Impl_maxKey_x21___redArg(v_inst_424_, v_t_425_);
return v___x_426_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_max_x21___redArg___boxed(lean_object* v_inst_427_, lean_object* v_t_428_){
_start:
{
lean_object* v_res_429_; 
v_res_429_ = l_Std_ExtTreeSet_max_x21___redArg(v_inst_427_, v_t_428_);
lean_dec(v_t_428_);
lean_dec(v_inst_427_);
return v_res_429_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_max_x21(lean_object* v_00_u03b1_430_, lean_object* v_cmp_431_, lean_object* v_inst_432_, lean_object* v_inst_433_, lean_object* v_t_434_){
_start:
{
lean_object* v___x_435_; 
v___x_435_ = l_Std_DTreeMap_Internal_Impl_maxKey_x21___redArg(v_inst_433_, v_t_434_);
return v___x_435_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_max_x21___boxed(lean_object* v_00_u03b1_436_, lean_object* v_cmp_437_, lean_object* v_inst_438_, lean_object* v_inst_439_, lean_object* v_t_440_){
_start:
{
lean_object* v_res_441_; 
v_res_441_ = l_Std_ExtTreeSet_max_x21(v_00_u03b1_436_, v_cmp_437_, v_inst_438_, v_inst_439_, v_t_440_);
lean_dec(v_t_440_);
lean_dec(v_inst_439_);
lean_dec_ref(v_cmp_437_);
return v_res_441_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_maxD___redArg(lean_object* v_t_442_, lean_object* v_fallback_443_){
_start:
{
lean_object* v___x_444_; 
v___x_444_ = l_Std_DTreeMap_Internal_Impl_maxKeyD___redArg(v_t_442_, v_fallback_443_);
return v___x_444_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_maxD___redArg___boxed(lean_object* v_t_445_, lean_object* v_fallback_446_){
_start:
{
lean_object* v_res_447_; 
v_res_447_ = l_Std_ExtTreeSet_maxD___redArg(v_t_445_, v_fallback_446_);
lean_dec(v_fallback_446_);
lean_dec(v_t_445_);
return v_res_447_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_maxD(lean_object* v_00_u03b1_448_, lean_object* v_cmp_449_, lean_object* v_inst_450_, lean_object* v_t_451_, lean_object* v_fallback_452_){
_start:
{
lean_object* v___x_453_; 
v___x_453_ = l_Std_DTreeMap_Internal_Impl_maxKeyD___redArg(v_t_451_, v_fallback_452_);
return v___x_453_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_maxD___boxed(lean_object* v_00_u03b1_454_, lean_object* v_cmp_455_, lean_object* v_inst_456_, lean_object* v_t_457_, lean_object* v_fallback_458_){
_start:
{
lean_object* v_res_459_; 
v_res_459_ = l_Std_ExtTreeSet_maxD(v_00_u03b1_454_, v_cmp_455_, v_inst_456_, v_t_457_, v_fallback_458_);
lean_dec(v_fallback_458_);
lean_dec(v_t_457_);
lean_dec_ref(v_cmp_455_);
return v_res_459_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_atIdx_x3f___redArg(lean_object* v_t_460_, lean_object* v_n_461_){
_start:
{
lean_object* v___x_462_; 
v___x_462_ = l_Std_DTreeMap_Internal_Impl_keyAtIdx_x3f___redArg(v_t_460_, v_n_461_);
return v___x_462_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_atIdx_x3f___redArg___boxed(lean_object* v_t_463_, lean_object* v_n_464_){
_start:
{
lean_object* v_res_465_; 
v_res_465_ = l_Std_ExtTreeSet_atIdx_x3f___redArg(v_t_463_, v_n_464_);
lean_dec(v_t_463_);
return v_res_465_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_atIdx_x3f(lean_object* v_00_u03b1_466_, lean_object* v_cmp_467_, lean_object* v_inst_468_, lean_object* v_t_469_, lean_object* v_n_470_){
_start:
{
lean_object* v___x_471_; 
v___x_471_ = l_Std_DTreeMap_Internal_Impl_keyAtIdx_x3f___redArg(v_t_469_, v_n_470_);
return v___x_471_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_atIdx_x3f___boxed(lean_object* v_00_u03b1_472_, lean_object* v_cmp_473_, lean_object* v_inst_474_, lean_object* v_t_475_, lean_object* v_n_476_){
_start:
{
lean_object* v_res_477_; 
v_res_477_ = l_Std_ExtTreeSet_atIdx_x3f(v_00_u03b1_472_, v_cmp_473_, v_inst_474_, v_t_475_, v_n_476_);
lean_dec(v_t_475_);
lean_dec_ref(v_cmp_473_);
return v_res_477_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_atIdx___redArg(lean_object* v_t_478_, lean_object* v_n_479_){
_start:
{
lean_object* v___x_480_; 
v___x_480_ = l_Std_DTreeMap_Internal_Impl_keyAtIdx___redArg(v_t_478_, v_n_479_);
return v___x_480_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_atIdx___redArg___boxed(lean_object* v_t_481_, lean_object* v_n_482_){
_start:
{
lean_object* v_res_483_; 
v_res_483_ = l_Std_ExtTreeSet_atIdx___redArg(v_t_481_, v_n_482_);
lean_dec(v_t_481_);
return v_res_483_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_atIdx(lean_object* v_00_u03b1_484_, lean_object* v_cmp_485_, lean_object* v_inst_486_, lean_object* v_t_487_, lean_object* v_n_488_, lean_object* v_h_489_){
_start:
{
lean_object* v___x_490_; 
v___x_490_ = l_Std_DTreeMap_Internal_Impl_keyAtIdx___redArg(v_t_487_, v_n_488_);
return v___x_490_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_atIdx___boxed(lean_object* v_00_u03b1_491_, lean_object* v_cmp_492_, lean_object* v_inst_493_, lean_object* v_t_494_, lean_object* v_n_495_, lean_object* v_h_496_){
_start:
{
lean_object* v_res_497_; 
v_res_497_ = l_Std_ExtTreeSet_atIdx(v_00_u03b1_491_, v_cmp_492_, v_inst_493_, v_t_494_, v_n_495_, v_h_496_);
lean_dec(v_t_494_);
lean_dec_ref(v_cmp_492_);
return v_res_497_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_atIdx_x21___redArg(lean_object* v_inst_498_, lean_object* v_t_499_, lean_object* v_n_500_){
_start:
{
lean_object* v___x_501_; 
v___x_501_ = l_Std_DTreeMap_Internal_Impl_keyAtIdx_x21___redArg(v_inst_498_, v_t_499_, v_n_500_);
return v___x_501_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_atIdx_x21___redArg___boxed(lean_object* v_inst_502_, lean_object* v_t_503_, lean_object* v_n_504_){
_start:
{
lean_object* v_res_505_; 
v_res_505_ = l_Std_ExtTreeSet_atIdx_x21___redArg(v_inst_502_, v_t_503_, v_n_504_);
lean_dec(v_t_503_);
lean_dec(v_inst_502_);
return v_res_505_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_atIdx_x21(lean_object* v_00_u03b1_506_, lean_object* v_cmp_507_, lean_object* v_inst_508_, lean_object* v_inst_509_, lean_object* v_t_510_, lean_object* v_n_511_){
_start:
{
lean_object* v___x_512_; 
v___x_512_ = l_Std_DTreeMap_Internal_Impl_keyAtIdx_x21___redArg(v_inst_509_, v_t_510_, v_n_511_);
return v___x_512_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_atIdx_x21___boxed(lean_object* v_00_u03b1_513_, lean_object* v_cmp_514_, lean_object* v_inst_515_, lean_object* v_inst_516_, lean_object* v_t_517_, lean_object* v_n_518_){
_start:
{
lean_object* v_res_519_; 
v_res_519_ = l_Std_ExtTreeSet_atIdx_x21(v_00_u03b1_513_, v_cmp_514_, v_inst_515_, v_inst_516_, v_t_517_, v_n_518_);
lean_dec(v_t_517_);
lean_dec(v_inst_516_);
lean_dec_ref(v_cmp_514_);
return v_res_519_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_atIdxD___redArg(lean_object* v_t_520_, lean_object* v_n_521_, lean_object* v_fallback_522_){
_start:
{
lean_object* v___x_523_; 
v___x_523_ = l_Std_DTreeMap_Internal_Impl_keyAtIdxD___redArg(v_t_520_, v_n_521_, v_fallback_522_);
return v___x_523_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_atIdxD___redArg___boxed(lean_object* v_t_524_, lean_object* v_n_525_, lean_object* v_fallback_526_){
_start:
{
lean_object* v_res_527_; 
v_res_527_ = l_Std_ExtTreeSet_atIdxD___redArg(v_t_524_, v_n_525_, v_fallback_526_);
lean_dec(v_fallback_526_);
lean_dec(v_t_524_);
return v_res_527_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_atIdxD(lean_object* v_00_u03b1_528_, lean_object* v_cmp_529_, lean_object* v_inst_530_, lean_object* v_t_531_, lean_object* v_n_532_, lean_object* v_fallback_533_){
_start:
{
lean_object* v___x_534_; 
v___x_534_ = l_Std_DTreeMap_Internal_Impl_keyAtIdxD___redArg(v_t_531_, v_n_532_, v_fallback_533_);
return v___x_534_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_atIdxD___boxed(lean_object* v_00_u03b1_535_, lean_object* v_cmp_536_, lean_object* v_inst_537_, lean_object* v_t_538_, lean_object* v_n_539_, lean_object* v_fallback_540_){
_start:
{
lean_object* v_res_541_; 
v_res_541_ = l_Std_ExtTreeSet_atIdxD(v_00_u03b1_535_, v_cmp_536_, v_inst_537_, v_t_538_, v_n_539_, v_fallback_540_);
lean_dec(v_fallback_540_);
lean_dec(v_t_538_);
lean_dec_ref(v_cmp_536_);
return v_res_541_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getGE_x3f___redArg(lean_object* v_cmp_542_, lean_object* v_t_543_, lean_object* v_k_544_){
_start:
{
lean_object* v___x_545_; lean_object* v___x_546_; 
v___x_545_ = lean_box(0);
v___x_546_ = l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(v_cmp_542_, v_k_544_, v___x_545_, v_t_543_);
return v___x_546_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getGE_x3f(lean_object* v_00_u03b1_547_, lean_object* v_cmp_548_, lean_object* v_inst_549_, lean_object* v_t_550_, lean_object* v_k_551_){
_start:
{
lean_object* v___x_552_; lean_object* v___x_553_; 
v___x_552_ = lean_box(0);
v___x_553_ = l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(v_cmp_548_, v_k_551_, v___x_552_, v_t_550_);
return v___x_553_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getGT_x3f___redArg(lean_object* v_cmp_554_, lean_object* v_t_555_, lean_object* v_k_556_){
_start:
{
lean_object* v___x_557_; lean_object* v___x_558_; 
v___x_557_ = lean_box(0);
v___x_558_ = l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(v_cmp_554_, v_k_556_, v___x_557_, v_t_555_);
return v___x_558_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getGT_x3f(lean_object* v_00_u03b1_559_, lean_object* v_cmp_560_, lean_object* v_inst_561_, lean_object* v_t_562_, lean_object* v_k_563_){
_start:
{
lean_object* v___x_564_; lean_object* v___x_565_; 
v___x_564_ = lean_box(0);
v___x_565_ = l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(v_cmp_560_, v_k_563_, v___x_564_, v_t_562_);
return v___x_565_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getLE_x3f___redArg(lean_object* v_cmp_566_, lean_object* v_t_567_, lean_object* v_k_568_){
_start:
{
lean_object* v___x_569_; lean_object* v___x_570_; 
v___x_569_ = lean_box(0);
v___x_570_ = l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(v_cmp_566_, v_k_568_, v___x_569_, v_t_567_);
return v___x_570_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getLE_x3f(lean_object* v_00_u03b1_571_, lean_object* v_cmp_572_, lean_object* v_inst_573_, lean_object* v_t_574_, lean_object* v_k_575_){
_start:
{
lean_object* v___x_576_; lean_object* v___x_577_; 
v___x_576_ = lean_box(0);
v___x_577_ = l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(v_cmp_572_, v_k_575_, v___x_576_, v_t_574_);
return v___x_577_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getLT_x3f___redArg(lean_object* v_cmp_578_, lean_object* v_t_579_, lean_object* v_k_580_){
_start:
{
lean_object* v___x_581_; lean_object* v___x_582_; 
v___x_581_ = lean_box(0);
v___x_582_ = l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(v_cmp_578_, v_k_580_, v___x_581_, v_t_579_);
return v___x_582_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getLT_x3f(lean_object* v_00_u03b1_583_, lean_object* v_cmp_584_, lean_object* v_inst_585_, lean_object* v_t_586_, lean_object* v_k_587_){
_start:
{
lean_object* v___x_588_; lean_object* v___x_589_; 
v___x_588_ = lean_box(0);
v___x_589_ = l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(v_cmp_584_, v_k_587_, v___x_588_, v_t_586_);
return v___x_589_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getGE___redArg(lean_object* v_cmp_590_, lean_object* v_t_591_, lean_object* v_k_592_){
_start:
{
lean_object* v___x_593_; 
v___x_593_ = l_Std_DTreeMap_Internal_Impl_getKeyGE___redArg(v_cmp_590_, v_k_592_, v_t_591_);
return v___x_593_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getGE(lean_object* v_00_u03b1_594_, lean_object* v_cmp_595_, lean_object* v_inst_596_, lean_object* v_t_597_, lean_object* v_k_598_, lean_object* v_h_599_){
_start:
{
lean_object* v___x_600_; 
v___x_600_ = l_Std_DTreeMap_Internal_Impl_getKeyGE___redArg(v_cmp_595_, v_k_598_, v_t_597_);
return v___x_600_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getGT___redArg(lean_object* v_cmp_601_, lean_object* v_t_602_, lean_object* v_k_603_){
_start:
{
lean_object* v___x_604_; 
v___x_604_ = l_Std_DTreeMap_Internal_Impl_getKeyGT___redArg(v_cmp_601_, v_k_603_, v_t_602_);
return v___x_604_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getGT(lean_object* v_00_u03b1_605_, lean_object* v_cmp_606_, lean_object* v_inst_607_, lean_object* v_t_608_, lean_object* v_k_609_, lean_object* v_h_610_){
_start:
{
lean_object* v___x_611_; 
v___x_611_ = l_Std_DTreeMap_Internal_Impl_getKeyGT___redArg(v_cmp_606_, v_k_609_, v_t_608_);
return v___x_611_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getLE___redArg(lean_object* v_cmp_612_, lean_object* v_t_613_, lean_object* v_k_614_){
_start:
{
lean_object* v___x_615_; 
v___x_615_ = l_Std_DTreeMap_Internal_Impl_getKeyLE___redArg(v_cmp_612_, v_k_614_, v_t_613_);
return v___x_615_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getLE(lean_object* v_00_u03b1_616_, lean_object* v_cmp_617_, lean_object* v_inst_618_, lean_object* v_t_619_, lean_object* v_k_620_, lean_object* v_h_621_){
_start:
{
lean_object* v___x_622_; 
v___x_622_ = l_Std_DTreeMap_Internal_Impl_getKeyLE___redArg(v_cmp_617_, v_k_620_, v_t_619_);
return v___x_622_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getLT___redArg(lean_object* v_cmp_623_, lean_object* v_t_624_, lean_object* v_k_625_){
_start:
{
lean_object* v___x_626_; 
v___x_626_ = l_Std_DTreeMap_Internal_Impl_getKeyLT___redArg(v_cmp_623_, v_k_625_, v_t_624_);
return v___x_626_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getLT(lean_object* v_00_u03b1_627_, lean_object* v_cmp_628_, lean_object* v_inst_629_, lean_object* v_t_630_, lean_object* v_k_631_, lean_object* v_h_632_){
_start:
{
lean_object* v___x_633_; 
v___x_633_ = l_Std_DTreeMap_Internal_Impl_getKeyLT___redArg(v_cmp_628_, v_k_631_, v_t_630_);
return v___x_633_;
}
}
static lean_object* _init_l_Std_ExtTreeSet_getGE_x21___redArg___closed__3(void){
_start:
{
lean_object* v___x_637_; lean_object* v___x_638_; lean_object* v___x_639_; lean_object* v___x_640_; lean_object* v___x_641_; lean_object* v___x_642_; 
v___x_637_ = ((lean_object*)(l_Std_ExtTreeSet_getGE_x21___redArg___closed__2));
v___x_638_ = lean_unsigned_to_nat(14u);
v___x_639_ = lean_unsigned_to_nat(22u);
v___x_640_ = ((lean_object*)(l_Std_ExtTreeSet_getGE_x21___redArg___closed__1));
v___x_641_ = ((lean_object*)(l_Std_ExtTreeSet_getGE_x21___redArg___closed__0));
v___x_642_ = l_mkPanicMessageWithDecl(v___x_641_, v___x_640_, v___x_639_, v___x_638_, v___x_637_);
return v___x_642_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getGE_x21___redArg(lean_object* v_cmp_643_, lean_object* v_inst_644_, lean_object* v_t_645_, lean_object* v_k_646_){
_start:
{
lean_object* v___x_647_; lean_object* v___x_648_; 
v___x_647_ = lean_box(0);
v___x_648_ = l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(v_cmp_643_, v_k_646_, v___x_647_, v_t_645_);
if (lean_obj_tag(v___x_648_) == 0)
{
lean_object* v___x_649_; lean_object* v___x_650_; 
v___x_649_ = lean_obj_once(&l_Std_ExtTreeSet_getGE_x21___redArg___closed__3, &l_Std_ExtTreeSet_getGE_x21___redArg___closed__3_once, _init_l_Std_ExtTreeSet_getGE_x21___redArg___closed__3);
v___x_650_ = l_panic___redArg(v_inst_644_, v___x_649_);
return v___x_650_;
}
else
{
lean_object* v_val_651_; 
v_val_651_ = lean_ctor_get(v___x_648_, 0);
lean_inc(v_val_651_);
lean_dec_ref_known(v___x_648_, 1);
return v_val_651_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getGE_x21___redArg___boxed(lean_object* v_cmp_652_, lean_object* v_inst_653_, lean_object* v_t_654_, lean_object* v_k_655_){
_start:
{
lean_object* v_res_656_; 
v_res_656_ = l_Std_ExtTreeSet_getGE_x21___redArg(v_cmp_652_, v_inst_653_, v_t_654_, v_k_655_);
lean_dec(v_inst_653_);
return v_res_656_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getGE_x21(lean_object* v_00_u03b1_657_, lean_object* v_cmp_658_, lean_object* v_inst_659_, lean_object* v_inst_660_, lean_object* v_t_661_, lean_object* v_k_662_){
_start:
{
lean_object* v___x_663_; lean_object* v___x_664_; 
v___x_663_ = lean_box(0);
v___x_664_ = l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(v_cmp_658_, v_k_662_, v___x_663_, v_t_661_);
if (lean_obj_tag(v___x_664_) == 0)
{
lean_object* v___x_665_; lean_object* v___x_666_; 
v___x_665_ = lean_obj_once(&l_Std_ExtTreeSet_getGE_x21___redArg___closed__3, &l_Std_ExtTreeSet_getGE_x21___redArg___closed__3_once, _init_l_Std_ExtTreeSet_getGE_x21___redArg___closed__3);
v___x_666_ = l_panic___redArg(v_inst_660_, v___x_665_);
return v___x_666_;
}
else
{
lean_object* v_val_667_; 
v_val_667_ = lean_ctor_get(v___x_664_, 0);
lean_inc(v_val_667_);
lean_dec_ref_known(v___x_664_, 1);
return v_val_667_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getGE_x21___boxed(lean_object* v_00_u03b1_668_, lean_object* v_cmp_669_, lean_object* v_inst_670_, lean_object* v_inst_671_, lean_object* v_t_672_, lean_object* v_k_673_){
_start:
{
lean_object* v_res_674_; 
v_res_674_ = l_Std_ExtTreeSet_getGE_x21(v_00_u03b1_668_, v_cmp_669_, v_inst_670_, v_inst_671_, v_t_672_, v_k_673_);
lean_dec(v_inst_671_);
return v_res_674_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getGT_x21___redArg(lean_object* v_cmp_675_, lean_object* v_inst_676_, lean_object* v_t_677_, lean_object* v_k_678_){
_start:
{
lean_object* v___x_679_; lean_object* v___x_680_; 
v___x_679_ = lean_box(0);
v___x_680_ = l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(v_cmp_675_, v_k_678_, v___x_679_, v_t_677_);
if (lean_obj_tag(v___x_680_) == 0)
{
lean_object* v___x_681_; lean_object* v___x_682_; 
v___x_681_ = lean_obj_once(&l_Std_ExtTreeSet_getGE_x21___redArg___closed__3, &l_Std_ExtTreeSet_getGE_x21___redArg___closed__3_once, _init_l_Std_ExtTreeSet_getGE_x21___redArg___closed__3);
v___x_682_ = l_panic___redArg(v_inst_676_, v___x_681_);
return v___x_682_;
}
else
{
lean_object* v_val_683_; 
v_val_683_ = lean_ctor_get(v___x_680_, 0);
lean_inc(v_val_683_);
lean_dec_ref_known(v___x_680_, 1);
return v_val_683_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getGT_x21___redArg___boxed(lean_object* v_cmp_684_, lean_object* v_inst_685_, lean_object* v_t_686_, lean_object* v_k_687_){
_start:
{
lean_object* v_res_688_; 
v_res_688_ = l_Std_ExtTreeSet_getGT_x21___redArg(v_cmp_684_, v_inst_685_, v_t_686_, v_k_687_);
lean_dec(v_inst_685_);
return v_res_688_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getGT_x21(lean_object* v_00_u03b1_689_, lean_object* v_cmp_690_, lean_object* v_inst_691_, lean_object* v_inst_692_, lean_object* v_t_693_, lean_object* v_k_694_){
_start:
{
lean_object* v___x_695_; lean_object* v___x_696_; 
v___x_695_ = lean_box(0);
v___x_696_ = l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(v_cmp_690_, v_k_694_, v___x_695_, v_t_693_);
if (lean_obj_tag(v___x_696_) == 0)
{
lean_object* v___x_697_; lean_object* v___x_698_; 
v___x_697_ = lean_obj_once(&l_Std_ExtTreeSet_getGE_x21___redArg___closed__3, &l_Std_ExtTreeSet_getGE_x21___redArg___closed__3_once, _init_l_Std_ExtTreeSet_getGE_x21___redArg___closed__3);
v___x_698_ = l_panic___redArg(v_inst_692_, v___x_697_);
return v___x_698_;
}
else
{
lean_object* v_val_699_; 
v_val_699_ = lean_ctor_get(v___x_696_, 0);
lean_inc(v_val_699_);
lean_dec_ref_known(v___x_696_, 1);
return v_val_699_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getGT_x21___boxed(lean_object* v_00_u03b1_700_, lean_object* v_cmp_701_, lean_object* v_inst_702_, lean_object* v_inst_703_, lean_object* v_t_704_, lean_object* v_k_705_){
_start:
{
lean_object* v_res_706_; 
v_res_706_ = l_Std_ExtTreeSet_getGT_x21(v_00_u03b1_700_, v_cmp_701_, v_inst_702_, v_inst_703_, v_t_704_, v_k_705_);
lean_dec(v_inst_703_);
return v_res_706_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getLE_x21___redArg(lean_object* v_cmp_707_, lean_object* v_inst_708_, lean_object* v_t_709_, lean_object* v_k_710_){
_start:
{
lean_object* v___x_711_; lean_object* v___x_712_; 
v___x_711_ = lean_box(0);
v___x_712_ = l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(v_cmp_707_, v_k_710_, v___x_711_, v_t_709_);
if (lean_obj_tag(v___x_712_) == 0)
{
lean_object* v___x_713_; lean_object* v___x_714_; 
v___x_713_ = lean_obj_once(&l_Std_ExtTreeSet_getGE_x21___redArg___closed__3, &l_Std_ExtTreeSet_getGE_x21___redArg___closed__3_once, _init_l_Std_ExtTreeSet_getGE_x21___redArg___closed__3);
v___x_714_ = l_panic___redArg(v_inst_708_, v___x_713_);
return v___x_714_;
}
else
{
lean_object* v_val_715_; 
v_val_715_ = lean_ctor_get(v___x_712_, 0);
lean_inc(v_val_715_);
lean_dec_ref_known(v___x_712_, 1);
return v_val_715_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getLE_x21___redArg___boxed(lean_object* v_cmp_716_, lean_object* v_inst_717_, lean_object* v_t_718_, lean_object* v_k_719_){
_start:
{
lean_object* v_res_720_; 
v_res_720_ = l_Std_ExtTreeSet_getLE_x21___redArg(v_cmp_716_, v_inst_717_, v_t_718_, v_k_719_);
lean_dec(v_inst_717_);
return v_res_720_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getLE_x21(lean_object* v_00_u03b1_721_, lean_object* v_cmp_722_, lean_object* v_inst_723_, lean_object* v_inst_724_, lean_object* v_t_725_, lean_object* v_k_726_){
_start:
{
lean_object* v___x_727_; lean_object* v___x_728_; 
v___x_727_ = lean_box(0);
v___x_728_ = l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(v_cmp_722_, v_k_726_, v___x_727_, v_t_725_);
if (lean_obj_tag(v___x_728_) == 0)
{
lean_object* v___x_729_; lean_object* v___x_730_; 
v___x_729_ = lean_obj_once(&l_Std_ExtTreeSet_getGE_x21___redArg___closed__3, &l_Std_ExtTreeSet_getGE_x21___redArg___closed__3_once, _init_l_Std_ExtTreeSet_getGE_x21___redArg___closed__3);
v___x_730_ = l_panic___redArg(v_inst_724_, v___x_729_);
return v___x_730_;
}
else
{
lean_object* v_val_731_; 
v_val_731_ = lean_ctor_get(v___x_728_, 0);
lean_inc(v_val_731_);
lean_dec_ref_known(v___x_728_, 1);
return v_val_731_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getLE_x21___boxed(lean_object* v_00_u03b1_732_, lean_object* v_cmp_733_, lean_object* v_inst_734_, lean_object* v_inst_735_, lean_object* v_t_736_, lean_object* v_k_737_){
_start:
{
lean_object* v_res_738_; 
v_res_738_ = l_Std_ExtTreeSet_getLE_x21(v_00_u03b1_732_, v_cmp_733_, v_inst_734_, v_inst_735_, v_t_736_, v_k_737_);
lean_dec(v_inst_735_);
return v_res_738_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getLT_x21___redArg(lean_object* v_cmp_739_, lean_object* v_inst_740_, lean_object* v_t_741_, lean_object* v_k_742_){
_start:
{
lean_object* v___x_743_; lean_object* v___x_744_; 
v___x_743_ = lean_box(0);
v___x_744_ = l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(v_cmp_739_, v_k_742_, v___x_743_, v_t_741_);
if (lean_obj_tag(v___x_744_) == 0)
{
lean_object* v___x_745_; lean_object* v___x_746_; 
v___x_745_ = lean_obj_once(&l_Std_ExtTreeSet_getGE_x21___redArg___closed__3, &l_Std_ExtTreeSet_getGE_x21___redArg___closed__3_once, _init_l_Std_ExtTreeSet_getGE_x21___redArg___closed__3);
v___x_746_ = l_panic___redArg(v_inst_740_, v___x_745_);
return v___x_746_;
}
else
{
lean_object* v_val_747_; 
v_val_747_ = lean_ctor_get(v___x_744_, 0);
lean_inc(v_val_747_);
lean_dec_ref_known(v___x_744_, 1);
return v_val_747_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getLT_x21___redArg___boxed(lean_object* v_cmp_748_, lean_object* v_inst_749_, lean_object* v_t_750_, lean_object* v_k_751_){
_start:
{
lean_object* v_res_752_; 
v_res_752_ = l_Std_ExtTreeSet_getLT_x21___redArg(v_cmp_748_, v_inst_749_, v_t_750_, v_k_751_);
lean_dec(v_inst_749_);
return v_res_752_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getLT_x21(lean_object* v_00_u03b1_753_, lean_object* v_cmp_754_, lean_object* v_inst_755_, lean_object* v_inst_756_, lean_object* v_t_757_, lean_object* v_k_758_){
_start:
{
lean_object* v___x_759_; lean_object* v___x_760_; 
v___x_759_ = lean_box(0);
v___x_760_ = l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(v_cmp_754_, v_k_758_, v___x_759_, v_t_757_);
if (lean_obj_tag(v___x_760_) == 0)
{
lean_object* v___x_761_; lean_object* v___x_762_; 
v___x_761_ = lean_obj_once(&l_Std_ExtTreeSet_getGE_x21___redArg___closed__3, &l_Std_ExtTreeSet_getGE_x21___redArg___closed__3_once, _init_l_Std_ExtTreeSet_getGE_x21___redArg___closed__3);
v___x_762_ = l_panic___redArg(v_inst_756_, v___x_761_);
return v___x_762_;
}
else
{
lean_object* v_val_763_; 
v_val_763_ = lean_ctor_get(v___x_760_, 0);
lean_inc(v_val_763_);
lean_dec_ref_known(v___x_760_, 1);
return v_val_763_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getLT_x21___boxed(lean_object* v_00_u03b1_764_, lean_object* v_cmp_765_, lean_object* v_inst_766_, lean_object* v_inst_767_, lean_object* v_t_768_, lean_object* v_k_769_){
_start:
{
lean_object* v_res_770_; 
v_res_770_ = l_Std_ExtTreeSet_getLT_x21(v_00_u03b1_764_, v_cmp_765_, v_inst_766_, v_inst_767_, v_t_768_, v_k_769_);
lean_dec(v_inst_767_);
return v_res_770_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getGED___redArg(lean_object* v_cmp_771_, lean_object* v_t_772_, lean_object* v_k_773_, lean_object* v_fallback_774_){
_start:
{
lean_object* v___x_775_; lean_object* v___x_776_; 
v___x_775_ = lean_box(0);
v___x_776_ = l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(v_cmp_771_, v_k_773_, v___x_775_, v_t_772_);
if (lean_obj_tag(v___x_776_) == 0)
{
lean_inc(v_fallback_774_);
return v_fallback_774_;
}
else
{
lean_object* v_val_777_; 
v_val_777_ = lean_ctor_get(v___x_776_, 0);
lean_inc(v_val_777_);
lean_dec_ref_known(v___x_776_, 1);
return v_val_777_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getGED___redArg___boxed(lean_object* v_cmp_778_, lean_object* v_t_779_, lean_object* v_k_780_, lean_object* v_fallback_781_){
_start:
{
lean_object* v_res_782_; 
v_res_782_ = l_Std_ExtTreeSet_getGED___redArg(v_cmp_778_, v_t_779_, v_k_780_, v_fallback_781_);
lean_dec(v_fallback_781_);
return v_res_782_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getGED(lean_object* v_00_u03b1_783_, lean_object* v_cmp_784_, lean_object* v_inst_785_, lean_object* v_t_786_, lean_object* v_k_787_, lean_object* v_fallback_788_){
_start:
{
lean_object* v___x_789_; lean_object* v___x_790_; 
v___x_789_ = lean_box(0);
v___x_790_ = l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(v_cmp_784_, v_k_787_, v___x_789_, v_t_786_);
if (lean_obj_tag(v___x_790_) == 0)
{
lean_inc(v_fallback_788_);
return v_fallback_788_;
}
else
{
lean_object* v_val_791_; 
v_val_791_ = lean_ctor_get(v___x_790_, 0);
lean_inc(v_val_791_);
lean_dec_ref_known(v___x_790_, 1);
return v_val_791_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getGED___boxed(lean_object* v_00_u03b1_792_, lean_object* v_cmp_793_, lean_object* v_inst_794_, lean_object* v_t_795_, lean_object* v_k_796_, lean_object* v_fallback_797_){
_start:
{
lean_object* v_res_798_; 
v_res_798_ = l_Std_ExtTreeSet_getGED(v_00_u03b1_792_, v_cmp_793_, v_inst_794_, v_t_795_, v_k_796_, v_fallback_797_);
lean_dec(v_fallback_797_);
return v_res_798_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getGTD___redArg(lean_object* v_cmp_799_, lean_object* v_t_800_, lean_object* v_k_801_, lean_object* v_fallback_802_){
_start:
{
lean_object* v___x_803_; lean_object* v___x_804_; 
v___x_803_ = lean_box(0);
v___x_804_ = l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(v_cmp_799_, v_k_801_, v___x_803_, v_t_800_);
if (lean_obj_tag(v___x_804_) == 0)
{
lean_inc(v_fallback_802_);
return v_fallback_802_;
}
else
{
lean_object* v_val_805_; 
v_val_805_ = lean_ctor_get(v___x_804_, 0);
lean_inc(v_val_805_);
lean_dec_ref_known(v___x_804_, 1);
return v_val_805_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getGTD___redArg___boxed(lean_object* v_cmp_806_, lean_object* v_t_807_, lean_object* v_k_808_, lean_object* v_fallback_809_){
_start:
{
lean_object* v_res_810_; 
v_res_810_ = l_Std_ExtTreeSet_getGTD___redArg(v_cmp_806_, v_t_807_, v_k_808_, v_fallback_809_);
lean_dec(v_fallback_809_);
return v_res_810_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getGTD(lean_object* v_00_u03b1_811_, lean_object* v_cmp_812_, lean_object* v_inst_813_, lean_object* v_t_814_, lean_object* v_k_815_, lean_object* v_fallback_816_){
_start:
{
lean_object* v___x_817_; lean_object* v___x_818_; 
v___x_817_ = lean_box(0);
v___x_818_ = l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(v_cmp_812_, v_k_815_, v___x_817_, v_t_814_);
if (lean_obj_tag(v___x_818_) == 0)
{
lean_inc(v_fallback_816_);
return v_fallback_816_;
}
else
{
lean_object* v_val_819_; 
v_val_819_ = lean_ctor_get(v___x_818_, 0);
lean_inc(v_val_819_);
lean_dec_ref_known(v___x_818_, 1);
return v_val_819_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getGTD___boxed(lean_object* v_00_u03b1_820_, lean_object* v_cmp_821_, lean_object* v_inst_822_, lean_object* v_t_823_, lean_object* v_k_824_, lean_object* v_fallback_825_){
_start:
{
lean_object* v_res_826_; 
v_res_826_ = l_Std_ExtTreeSet_getGTD(v_00_u03b1_820_, v_cmp_821_, v_inst_822_, v_t_823_, v_k_824_, v_fallback_825_);
lean_dec(v_fallback_825_);
return v_res_826_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getLED___redArg(lean_object* v_cmp_827_, lean_object* v_t_828_, lean_object* v_k_829_, lean_object* v_fallback_830_){
_start:
{
lean_object* v___x_831_; lean_object* v___x_832_; 
v___x_831_ = lean_box(0);
v___x_832_ = l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(v_cmp_827_, v_k_829_, v___x_831_, v_t_828_);
if (lean_obj_tag(v___x_832_) == 0)
{
lean_inc(v_fallback_830_);
return v_fallback_830_;
}
else
{
lean_object* v_val_833_; 
v_val_833_ = lean_ctor_get(v___x_832_, 0);
lean_inc(v_val_833_);
lean_dec_ref_known(v___x_832_, 1);
return v_val_833_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getLED___redArg___boxed(lean_object* v_cmp_834_, lean_object* v_t_835_, lean_object* v_k_836_, lean_object* v_fallback_837_){
_start:
{
lean_object* v_res_838_; 
v_res_838_ = l_Std_ExtTreeSet_getLED___redArg(v_cmp_834_, v_t_835_, v_k_836_, v_fallback_837_);
lean_dec(v_fallback_837_);
return v_res_838_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getLED(lean_object* v_00_u03b1_839_, lean_object* v_cmp_840_, lean_object* v_inst_841_, lean_object* v_t_842_, lean_object* v_k_843_, lean_object* v_fallback_844_){
_start:
{
lean_object* v___x_845_; lean_object* v___x_846_; 
v___x_845_ = lean_box(0);
v___x_846_ = l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(v_cmp_840_, v_k_843_, v___x_845_, v_t_842_);
if (lean_obj_tag(v___x_846_) == 0)
{
lean_inc(v_fallback_844_);
return v_fallback_844_;
}
else
{
lean_object* v_val_847_; 
v_val_847_ = lean_ctor_get(v___x_846_, 0);
lean_inc(v_val_847_);
lean_dec_ref_known(v___x_846_, 1);
return v_val_847_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getLED___boxed(lean_object* v_00_u03b1_848_, lean_object* v_cmp_849_, lean_object* v_inst_850_, lean_object* v_t_851_, lean_object* v_k_852_, lean_object* v_fallback_853_){
_start:
{
lean_object* v_res_854_; 
v_res_854_ = l_Std_ExtTreeSet_getLED(v_00_u03b1_848_, v_cmp_849_, v_inst_850_, v_t_851_, v_k_852_, v_fallback_853_);
lean_dec(v_fallback_853_);
return v_res_854_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getLTD___redArg(lean_object* v_cmp_855_, lean_object* v_t_856_, lean_object* v_k_857_, lean_object* v_fallback_858_){
_start:
{
lean_object* v___x_859_; lean_object* v___x_860_; 
v___x_859_ = lean_box(0);
v___x_860_ = l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(v_cmp_855_, v_k_857_, v___x_859_, v_t_856_);
if (lean_obj_tag(v___x_860_) == 0)
{
lean_inc(v_fallback_858_);
return v_fallback_858_;
}
else
{
lean_object* v_val_861_; 
v_val_861_ = lean_ctor_get(v___x_860_, 0);
lean_inc(v_val_861_);
lean_dec_ref_known(v___x_860_, 1);
return v_val_861_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getLTD___redArg___boxed(lean_object* v_cmp_862_, lean_object* v_t_863_, lean_object* v_k_864_, lean_object* v_fallback_865_){
_start:
{
lean_object* v_res_866_; 
v_res_866_ = l_Std_ExtTreeSet_getLTD___redArg(v_cmp_862_, v_t_863_, v_k_864_, v_fallback_865_);
lean_dec(v_fallback_865_);
return v_res_866_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getLTD(lean_object* v_00_u03b1_867_, lean_object* v_cmp_868_, lean_object* v_inst_869_, lean_object* v_t_870_, lean_object* v_k_871_, lean_object* v_fallback_872_){
_start:
{
lean_object* v___x_873_; lean_object* v___x_874_; 
v___x_873_ = lean_box(0);
v___x_874_ = l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(v_cmp_868_, v_k_871_, v___x_873_, v_t_870_);
if (lean_obj_tag(v___x_874_) == 0)
{
lean_inc(v_fallback_872_);
return v_fallback_872_;
}
else
{
lean_object* v_val_875_; 
v_val_875_ = lean_ctor_get(v___x_874_, 0);
lean_inc(v_val_875_);
lean_dec_ref_known(v___x_874_, 1);
return v_val_875_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_getLTD___boxed(lean_object* v_00_u03b1_876_, lean_object* v_cmp_877_, lean_object* v_inst_878_, lean_object* v_t_879_, lean_object* v_k_880_, lean_object* v_fallback_881_){
_start:
{
lean_object* v_res_882_; 
v_res_882_ = l_Std_ExtTreeSet_getLTD(v_00_u03b1_876_, v_cmp_877_, v_inst_878_, v_t_879_, v_k_880_, v_fallback_881_);
lean_dec(v_fallback_881_);
return v_res_882_;
}
}
LEAN_EXPORT uint8_t l_Std_ExtTreeSet_filter___redArg___lam__0(lean_object* v_f_883_, lean_object* v_a_884_, lean_object* v_x_885_){
_start:
{
lean_object* v___x_886_; uint8_t v___x_887_; 
v___x_886_ = lean_apply_1(v_f_883_, v_a_884_);
v___x_887_ = lean_unbox(v___x_886_);
return v___x_887_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_filter___redArg___lam__0___boxed(lean_object* v_f_888_, lean_object* v_a_889_, lean_object* v_x_890_){
_start:
{
uint8_t v_res_891_; lean_object* v_r_892_; 
v_res_891_ = l_Std_ExtTreeSet_filter___redArg___lam__0(v_f_888_, v_a_889_, v_x_890_);
v_r_892_ = lean_box(v_res_891_);
return v_r_892_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_filter___redArg(lean_object* v_f_893_, lean_object* v_m_894_){
_start:
{
lean_object* v___f_895_; lean_object* v___x_896_; 
v___f_895_ = lean_alloc_closure((void*)(l_Std_ExtTreeSet_filter___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_895_, 0, v_f_893_);
v___x_896_ = l_Std_DTreeMap_Internal_Impl_filter___redArg(v___f_895_, v_m_894_);
return v___x_896_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_filter(lean_object* v_00_u03b1_897_, lean_object* v_cmp_898_, lean_object* v_f_899_, lean_object* v_m_900_){
_start:
{
lean_object* v___f_901_; lean_object* v___x_902_; 
v___f_901_ = lean_alloc_closure((void*)(l_Std_ExtTreeSet_filter___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_901_, 0, v_f_899_);
v___x_902_ = l_Std_DTreeMap_Internal_Impl_filter___redArg(v___f_901_, v_m_900_);
return v___x_902_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_filter___boxed(lean_object* v_00_u03b1_903_, lean_object* v_cmp_904_, lean_object* v_f_905_, lean_object* v_m_906_){
_start:
{
lean_object* v_res_907_; 
v_res_907_ = l_Std_ExtTreeSet_filter(v_00_u03b1_903_, v_cmp_904_, v_f_905_, v_m_906_);
lean_dec_ref(v_cmp_904_);
return v_res_907_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_foldlM___redArg___lam__0(lean_object* v_f_908_, lean_object* v_c_909_, lean_object* v_a_910_, lean_object* v_x_911_){
_start:
{
lean_object* v___x_912_; 
v___x_912_ = lean_apply_2(v_f_908_, v_c_909_, v_a_910_);
return v___x_912_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_foldlM___redArg(lean_object* v_inst_913_, lean_object* v_f_914_, lean_object* v_init_915_, lean_object* v_t_916_){
_start:
{
lean_object* v___f_917_; lean_object* v___f_918_; lean_object* v___f_919_; lean_object* v___f_920_; lean_object* v___f_921_; lean_object* v___f_922_; lean_object* v___f_923_; lean_object* v___f_924_; lean_object* v___x_925_; 
v___f_917_ = lean_ctor_get(v_inst_913_, 0);
lean_inc_ref(v___f_917_);
v___f_918_ = lean_ctor_get(v_inst_913_, 1);
lean_inc(v___f_918_);
lean_dec_ref(v_inst_913_);
v___f_919_ = lean_ctor_get(v___f_917_, 0);
lean_inc_ref(v___f_919_);
v___f_920_ = lean_ctor_get(v___f_917_, 1);
lean_inc(v___f_920_);
v___f_921_ = lean_ctor_get(v___f_917_, 2);
lean_inc(v___f_921_);
v___f_922_ = lean_ctor_get(v___f_917_, 3);
lean_inc(v___f_922_);
v___f_923_ = lean_ctor_get(v___f_917_, 4);
lean_inc(v___f_923_);
lean_dec_ref(v___f_917_);
v___f_924_ = lean_alloc_closure((void*)(l_Std_ExtTreeSet_foldlM___redArg___lam__0), 4, 1);
lean_closure_set(v___f_924_, 0, v_f_914_);
v___x_925_ = l_Std_DTreeMap_Internal_Impl_foldlM___flat___redArg(v___f_919_, v___f_920_, v___f_921_, v___f_922_, v___f_923_, v___f_918_, v___f_924_, v_init_915_, v_t_916_);
return v___x_925_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_foldlM(lean_object* v_00_u03b1_926_, lean_object* v_cmp_927_, lean_object* v_00_u03b4_928_, lean_object* v_m_929_, lean_object* v_inst_930_, lean_object* v_inst_931_, lean_object* v_inst_932_, lean_object* v_f_933_, lean_object* v_init_934_, lean_object* v_t_935_){
_start:
{
lean_object* v___f_936_; lean_object* v___f_937_; lean_object* v___f_938_; lean_object* v___f_939_; lean_object* v___f_940_; lean_object* v___f_941_; lean_object* v___f_942_; lean_object* v___f_943_; lean_object* v___x_944_; 
v___f_936_ = lean_ctor_get(v_inst_930_, 0);
lean_inc_ref(v___f_936_);
v___f_937_ = lean_ctor_get(v_inst_930_, 1);
lean_inc(v___f_937_);
lean_dec_ref(v_inst_930_);
v___f_938_ = lean_ctor_get(v___f_936_, 0);
lean_inc_ref(v___f_938_);
v___f_939_ = lean_ctor_get(v___f_936_, 1);
lean_inc(v___f_939_);
v___f_940_ = lean_ctor_get(v___f_936_, 2);
lean_inc(v___f_940_);
v___f_941_ = lean_ctor_get(v___f_936_, 3);
lean_inc(v___f_941_);
v___f_942_ = lean_ctor_get(v___f_936_, 4);
lean_inc(v___f_942_);
lean_dec_ref(v___f_936_);
v___f_943_ = lean_alloc_closure((void*)(l_Std_ExtTreeSet_foldlM___redArg___lam__0), 4, 1);
lean_closure_set(v___f_943_, 0, v_f_933_);
v___x_944_ = l_Std_DTreeMap_Internal_Impl_foldlM___flat___redArg(v___f_938_, v___f_939_, v___f_940_, v___f_941_, v___f_942_, v___f_937_, v___f_943_, v_init_934_, v_t_935_);
return v___x_944_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_foldlM___boxed(lean_object* v_00_u03b1_945_, lean_object* v_cmp_946_, lean_object* v_00_u03b4_947_, lean_object* v_m_948_, lean_object* v_inst_949_, lean_object* v_inst_950_, lean_object* v_inst_951_, lean_object* v_f_952_, lean_object* v_init_953_, lean_object* v_t_954_){
_start:
{
lean_object* v_res_955_; 
v_res_955_ = l_Std_ExtTreeSet_foldlM(v_00_u03b1_945_, v_cmp_946_, v_00_u03b4_947_, v_m_948_, v_inst_949_, v_inst_950_, v_inst_951_, v_f_952_, v_init_953_, v_t_954_);
lean_dec_ref(v_cmp_946_);
return v_res_955_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_foldl___redArg(lean_object* v_f_956_, lean_object* v_init_957_, lean_object* v_t_958_){
_start:
{
lean_object* v___f_959_; lean_object* v___x_960_; 
v___f_959_ = lean_alloc_closure((void*)(l_Std_ExtTreeSet_foldlM___redArg___lam__0), 4, 1);
lean_closure_set(v___f_959_, 0, v_f_956_);
v___x_960_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_959_, v_init_957_, v_t_958_);
return v___x_960_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_foldl(lean_object* v_00_u03b1_961_, lean_object* v_cmp_962_, lean_object* v_00_u03b4_963_, lean_object* v_inst_964_, lean_object* v_f_965_, lean_object* v_init_966_, lean_object* v_t_967_){
_start:
{
lean_object* v___f_968_; lean_object* v___x_969_; 
v___f_968_ = lean_alloc_closure((void*)(l_Std_ExtTreeSet_foldlM___redArg___lam__0), 4, 1);
lean_closure_set(v___f_968_, 0, v_f_965_);
v___x_969_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_968_, v_init_966_, v_t_967_);
return v___x_969_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_foldl___boxed(lean_object* v_00_u03b1_970_, lean_object* v_cmp_971_, lean_object* v_00_u03b4_972_, lean_object* v_inst_973_, lean_object* v_f_974_, lean_object* v_init_975_, lean_object* v_t_976_){
_start:
{
lean_object* v_res_977_; 
v_res_977_ = l_Std_ExtTreeSet_foldl(v_00_u03b1_970_, v_cmp_971_, v_00_u03b4_972_, v_inst_973_, v_f_974_, v_init_975_, v_t_976_);
lean_dec_ref(v_cmp_971_);
return v_res_977_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_foldrM___redArg___lam__0(lean_object* v_f_978_, lean_object* v_a_979_, lean_object* v_x_980_, lean_object* v_acc_981_){
_start:
{
lean_object* v___x_982_; 
v___x_982_ = lean_apply_2(v_f_978_, v_a_979_, v_acc_981_);
return v___x_982_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_foldrM___redArg(lean_object* v_inst_983_, lean_object* v_f_984_, lean_object* v_init_985_, lean_object* v_t_986_){
_start:
{
lean_object* v___f_987_; lean_object* v___f_988_; lean_object* v___f_989_; lean_object* v___f_990_; lean_object* v___f_991_; lean_object* v___f_992_; lean_object* v___f_993_; lean_object* v___f_994_; lean_object* v___x_995_; 
v___f_987_ = lean_ctor_get(v_inst_983_, 0);
lean_inc_ref(v___f_987_);
v___f_988_ = lean_ctor_get(v_inst_983_, 1);
lean_inc(v___f_988_);
lean_dec_ref(v_inst_983_);
v___f_989_ = lean_ctor_get(v___f_987_, 0);
lean_inc_ref(v___f_989_);
v___f_990_ = lean_ctor_get(v___f_987_, 1);
lean_inc(v___f_990_);
v___f_991_ = lean_ctor_get(v___f_987_, 2);
lean_inc(v___f_991_);
v___f_992_ = lean_ctor_get(v___f_987_, 3);
lean_inc(v___f_992_);
v___f_993_ = lean_ctor_get(v___f_987_, 4);
lean_inc(v___f_993_);
lean_dec_ref(v___f_987_);
v___f_994_ = lean_alloc_closure((void*)(l_Std_ExtTreeSet_foldrM___redArg___lam__0), 4, 1);
lean_closure_set(v___f_994_, 0, v_f_984_);
v___x_995_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v___f_989_, v___f_990_, v___f_991_, v___f_992_, v___f_993_, v___f_988_, v___f_994_, v_init_985_, v_t_986_);
return v___x_995_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_foldrM(lean_object* v_00_u03b1_996_, lean_object* v_cmp_997_, lean_object* v_00_u03b4_998_, lean_object* v_m_999_, lean_object* v_inst_1000_, lean_object* v_inst_1001_, lean_object* v_inst_1002_, lean_object* v_f_1003_, lean_object* v_init_1004_, lean_object* v_t_1005_){
_start:
{
lean_object* v___f_1006_; lean_object* v___f_1007_; lean_object* v___f_1008_; lean_object* v___f_1009_; lean_object* v___f_1010_; lean_object* v___f_1011_; lean_object* v___f_1012_; lean_object* v___f_1013_; lean_object* v___x_1014_; 
v___f_1006_ = lean_ctor_get(v_inst_1000_, 0);
lean_inc_ref(v___f_1006_);
v___f_1007_ = lean_ctor_get(v_inst_1000_, 1);
lean_inc(v___f_1007_);
lean_dec_ref(v_inst_1000_);
v___f_1008_ = lean_ctor_get(v___f_1006_, 0);
lean_inc_ref(v___f_1008_);
v___f_1009_ = lean_ctor_get(v___f_1006_, 1);
lean_inc(v___f_1009_);
v___f_1010_ = lean_ctor_get(v___f_1006_, 2);
lean_inc(v___f_1010_);
v___f_1011_ = lean_ctor_get(v___f_1006_, 3);
lean_inc(v___f_1011_);
v___f_1012_ = lean_ctor_get(v___f_1006_, 4);
lean_inc(v___f_1012_);
lean_dec_ref(v___f_1006_);
v___f_1013_ = lean_alloc_closure((void*)(l_Std_ExtTreeSet_foldrM___redArg___lam__0), 4, 1);
lean_closure_set(v___f_1013_, 0, v_f_1003_);
v___x_1014_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v___f_1008_, v___f_1009_, v___f_1010_, v___f_1011_, v___f_1012_, v___f_1007_, v___f_1013_, v_init_1004_, v_t_1005_);
return v___x_1014_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_foldrM___boxed(lean_object* v_00_u03b1_1015_, lean_object* v_cmp_1016_, lean_object* v_00_u03b4_1017_, lean_object* v_m_1018_, lean_object* v_inst_1019_, lean_object* v_inst_1020_, lean_object* v_inst_1021_, lean_object* v_f_1022_, lean_object* v_init_1023_, lean_object* v_t_1024_){
_start:
{
lean_object* v_res_1025_; 
v_res_1025_ = l_Std_ExtTreeSet_foldrM(v_00_u03b1_1015_, v_cmp_1016_, v_00_u03b4_1017_, v_m_1018_, v_inst_1019_, v_inst_1020_, v_inst_1021_, v_f_1022_, v_init_1023_, v_t_1024_);
lean_dec_ref(v_cmp_1016_);
return v_res_1025_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_foldr___redArg___lam__0(lean_object* v_f_1026_, lean_object* v_x1_1027_, lean_object* v_x2_1028_, lean_object* v_x3_1029_){
_start:
{
lean_object* v___x_1030_; 
v___x_1030_ = lean_apply_2(v_f_1026_, v_x1_1027_, v_x3_1029_);
return v___x_1030_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_foldr___redArg(lean_object* v_f_1041_, lean_object* v_init_1042_, lean_object* v_t_1043_){
_start:
{
lean_object* v___f_1044_; lean_object* v___f_1045_; lean_object* v___f_1046_; lean_object* v___f_1047_; lean_object* v___f_1048_; lean_object* v___f_1049_; lean_object* v___x_1050_; lean_object* v___x_1051_; 
v___f_1044_ = lean_alloc_closure((void*)(l_Std_ExtTreeSet_foldr___redArg___lam__0), 4, 1);
lean_closure_set(v___f_1044_, 0, v_f_1041_);
v___f_1045_ = ((lean_object*)(l_Std_ExtTreeSet_foldr___redArg___closed__2));
v___f_1046_ = ((lean_object*)(l_Std_ExtTreeSet_foldr___redArg___closed__3));
v___f_1047_ = ((lean_object*)(l_Std_ExtTreeSet_foldr___redArg___closed__4));
v___f_1048_ = ((lean_object*)(l_Std_ExtTreeSet_foldr___redArg___closed__5));
v___f_1049_ = ((lean_object*)(l_Std_ExtTreeSet_foldr___redArg___closed__6));
v___x_1050_ = ((lean_object*)(l_Std_ExtTreeSet_foldr___redArg___closed__7));
v___x_1051_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v___x_1050_, v___f_1045_, v___f_1046_, v___f_1047_, v___f_1048_, v___f_1049_, v___f_1044_, v_init_1042_, v_t_1043_);
return v___x_1051_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_foldr(lean_object* v_00_u03b1_1052_, lean_object* v_cmp_1053_, lean_object* v_00_u03b4_1054_, lean_object* v_inst_1055_, lean_object* v_f_1056_, lean_object* v_init_1057_, lean_object* v_t_1058_){
_start:
{
lean_object* v___f_1059_; lean_object* v___f_1060_; lean_object* v___f_1061_; lean_object* v___f_1062_; lean_object* v___f_1063_; lean_object* v___f_1064_; lean_object* v___x_1065_; lean_object* v___x_1066_; 
v___f_1059_ = lean_alloc_closure((void*)(l_Std_ExtTreeSet_foldr___redArg___lam__0), 4, 1);
lean_closure_set(v___f_1059_, 0, v_f_1056_);
v___f_1060_ = ((lean_object*)(l_Std_ExtTreeSet_foldr___redArg___closed__2));
v___f_1061_ = ((lean_object*)(l_Std_ExtTreeSet_foldr___redArg___closed__3));
v___f_1062_ = ((lean_object*)(l_Std_ExtTreeSet_foldr___redArg___closed__4));
v___f_1063_ = ((lean_object*)(l_Std_ExtTreeSet_foldr___redArg___closed__5));
v___f_1064_ = ((lean_object*)(l_Std_ExtTreeSet_foldr___redArg___closed__6));
v___x_1065_ = ((lean_object*)(l_Std_ExtTreeSet_foldr___redArg___closed__7));
v___x_1066_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v___x_1065_, v___f_1060_, v___f_1061_, v___f_1062_, v___f_1063_, v___f_1064_, v___f_1059_, v_init_1057_, v_t_1058_);
return v___x_1066_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_foldr___boxed(lean_object* v_00_u03b1_1067_, lean_object* v_cmp_1068_, lean_object* v_00_u03b4_1069_, lean_object* v_inst_1070_, lean_object* v_f_1071_, lean_object* v_init_1072_, lean_object* v_t_1073_){
_start:
{
lean_object* v_res_1074_; 
v_res_1074_ = l_Std_ExtTreeSet_foldr(v_00_u03b1_1067_, v_cmp_1068_, v_00_u03b4_1069_, v_inst_1070_, v_f_1071_, v_init_1072_, v_t_1073_);
lean_dec_ref(v_cmp_1068_);
return v_res_1074_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_partition___redArg___lam__0(lean_object* v_f_1075_, lean_object* v_cmp_1076_, lean_object* v_x_1077_, lean_object* v_a_1078_, lean_object* v_b_1079_){
_start:
{
lean_object* v_fst_1080_; lean_object* v_snd_1081_; lean_object* v___x_1083_; uint8_t v_isShared_1084_; uint8_t v_isSharedCheck_1095_; 
v_fst_1080_ = lean_ctor_get(v_x_1077_, 0);
v_snd_1081_ = lean_ctor_get(v_x_1077_, 1);
v_isSharedCheck_1095_ = !lean_is_exclusive(v_x_1077_);
if (v_isSharedCheck_1095_ == 0)
{
v___x_1083_ = v_x_1077_;
v_isShared_1084_ = v_isSharedCheck_1095_;
goto v_resetjp_1082_;
}
else
{
lean_inc(v_snd_1081_);
lean_inc(v_fst_1080_);
lean_dec(v_x_1077_);
v___x_1083_ = lean_box(0);
v_isShared_1084_ = v_isSharedCheck_1095_;
goto v_resetjp_1082_;
}
v_resetjp_1082_:
{
lean_object* v___x_1085_; uint8_t v___x_1086_; 
lean_inc(v_a_1078_);
v___x_1085_ = lean_apply_1(v_f_1075_, v_a_1078_);
v___x_1086_ = lean_unbox(v___x_1085_);
if (v___x_1086_ == 0)
{
lean_object* v___x_1087_; lean_object* v___x_1089_; 
v___x_1087_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_1076_, v_a_1078_, v_b_1079_, v_snd_1081_);
if (v_isShared_1084_ == 0)
{
lean_ctor_set(v___x_1083_, 1, v___x_1087_);
v___x_1089_ = v___x_1083_;
goto v_reusejp_1088_;
}
else
{
lean_object* v_reuseFailAlloc_1090_; 
v_reuseFailAlloc_1090_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1090_, 0, v_fst_1080_);
lean_ctor_set(v_reuseFailAlloc_1090_, 1, v___x_1087_);
v___x_1089_ = v_reuseFailAlloc_1090_;
goto v_reusejp_1088_;
}
v_reusejp_1088_:
{
return v___x_1089_;
}
}
else
{
lean_object* v___x_1091_; lean_object* v___x_1093_; 
v___x_1091_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_1076_, v_a_1078_, v_b_1079_, v_fst_1080_);
if (v_isShared_1084_ == 0)
{
lean_ctor_set(v___x_1083_, 0, v___x_1091_);
v___x_1093_ = v___x_1083_;
goto v_reusejp_1092_;
}
else
{
lean_object* v_reuseFailAlloc_1094_; 
v_reuseFailAlloc_1094_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1094_, 0, v___x_1091_);
lean_ctor_set(v_reuseFailAlloc_1094_, 1, v_snd_1081_);
v___x_1093_ = v_reuseFailAlloc_1094_;
goto v_reusejp_1092_;
}
v_reusejp_1092_:
{
return v___x_1093_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_partition___redArg(lean_object* v_cmp_1098_, lean_object* v_f_1099_, lean_object* v_t_1100_){
_start:
{
lean_object* v___f_1101_; lean_object* v___x_1102_; lean_object* v_p_1103_; lean_object* v_fst_1104_; lean_object* v_snd_1105_; lean_object* v___x_1107_; uint8_t v_isShared_1108_; uint8_t v_isSharedCheck_1112_; 
v___f_1101_ = lean_alloc_closure((void*)(l_Std_ExtTreeSet_partition___redArg___lam__0), 5, 2);
lean_closure_set(v___f_1101_, 0, v_f_1099_);
lean_closure_set(v___f_1101_, 1, v_cmp_1098_);
v___x_1102_ = ((lean_object*)(l_Std_ExtTreeSet_partition___redArg___closed__0));
v_p_1103_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_1101_, v___x_1102_, v_t_1100_);
v_fst_1104_ = lean_ctor_get(v_p_1103_, 0);
v_snd_1105_ = lean_ctor_get(v_p_1103_, 1);
v_isSharedCheck_1112_ = !lean_is_exclusive(v_p_1103_);
if (v_isSharedCheck_1112_ == 0)
{
v___x_1107_ = v_p_1103_;
v_isShared_1108_ = v_isSharedCheck_1112_;
goto v_resetjp_1106_;
}
else
{
lean_inc(v_snd_1105_);
lean_inc(v_fst_1104_);
lean_dec(v_p_1103_);
v___x_1107_ = lean_box(0);
v_isShared_1108_ = v_isSharedCheck_1112_;
goto v_resetjp_1106_;
}
v_resetjp_1106_:
{
lean_object* v___x_1110_; 
if (v_isShared_1108_ == 0)
{
v___x_1110_ = v___x_1107_;
goto v_reusejp_1109_;
}
else
{
lean_object* v_reuseFailAlloc_1111_; 
v_reuseFailAlloc_1111_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1111_, 0, v_fst_1104_);
lean_ctor_set(v_reuseFailAlloc_1111_, 1, v_snd_1105_);
v___x_1110_ = v_reuseFailAlloc_1111_;
goto v_reusejp_1109_;
}
v_reusejp_1109_:
{
return v___x_1110_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_partition(lean_object* v_00_u03b1_1113_, lean_object* v_cmp_1114_, lean_object* v_inst_1115_, lean_object* v_f_1116_, lean_object* v_t_1117_){
_start:
{
lean_object* v___f_1118_; lean_object* v___x_1119_; lean_object* v_p_1120_; lean_object* v_fst_1121_; lean_object* v_snd_1122_; lean_object* v___x_1124_; uint8_t v_isShared_1125_; uint8_t v_isSharedCheck_1129_; 
v___f_1118_ = lean_alloc_closure((void*)(l_Std_ExtTreeSet_partition___redArg___lam__0), 5, 2);
lean_closure_set(v___f_1118_, 0, v_f_1116_);
lean_closure_set(v___f_1118_, 1, v_cmp_1114_);
v___x_1119_ = ((lean_object*)(l_Std_ExtTreeSet_partition___redArg___closed__0));
v_p_1120_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_1118_, v___x_1119_, v_t_1117_);
v_fst_1121_ = lean_ctor_get(v_p_1120_, 0);
v_snd_1122_ = lean_ctor_get(v_p_1120_, 1);
v_isSharedCheck_1129_ = !lean_is_exclusive(v_p_1120_);
if (v_isSharedCheck_1129_ == 0)
{
v___x_1124_ = v_p_1120_;
v_isShared_1125_ = v_isSharedCheck_1129_;
goto v_resetjp_1123_;
}
else
{
lean_inc(v_snd_1122_);
lean_inc(v_fst_1121_);
lean_dec(v_p_1120_);
v___x_1124_ = lean_box(0);
v_isShared_1125_ = v_isSharedCheck_1129_;
goto v_resetjp_1123_;
}
v_resetjp_1123_:
{
lean_object* v___x_1127_; 
if (v_isShared_1125_ == 0)
{
v___x_1127_ = v___x_1124_;
goto v_reusejp_1126_;
}
else
{
lean_object* v_reuseFailAlloc_1128_; 
v_reuseFailAlloc_1128_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1128_, 0, v_fst_1121_);
lean_ctor_set(v_reuseFailAlloc_1128_, 1, v_snd_1122_);
v___x_1127_ = v_reuseFailAlloc_1128_;
goto v_reusejp_1126_;
}
v_reusejp_1126_:
{
return v___x_1127_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_forM___redArg___lam__0(lean_object* v_f_1130_, lean_object* v_x_1131_, lean_object* v_k_1132_, lean_object* v_v_1133_){
_start:
{
lean_object* v___x_1134_; 
v___x_1134_ = lean_apply_1(v_f_1130_, v_k_1132_);
return v___x_1134_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_forM___redArg(lean_object* v_inst_1135_, lean_object* v_f_1136_, lean_object* v_t_1137_){
_start:
{
lean_object* v___f_1138_; lean_object* v___f_1139_; lean_object* v___f_1140_; lean_object* v___f_1141_; lean_object* v___f_1142_; lean_object* v___f_1143_; lean_object* v___f_1144_; lean_object* v___f_1145_; lean_object* v___x_1146_; lean_object* v___x_1147_; 
v___f_1138_ = lean_ctor_get(v_inst_1135_, 0);
lean_inc_ref(v___f_1138_);
v___f_1139_ = lean_ctor_get(v_inst_1135_, 1);
lean_inc(v___f_1139_);
lean_dec_ref(v_inst_1135_);
v___f_1140_ = lean_ctor_get(v___f_1138_, 0);
lean_inc_ref(v___f_1140_);
v___f_1141_ = lean_ctor_get(v___f_1138_, 1);
lean_inc(v___f_1141_);
v___f_1142_ = lean_ctor_get(v___f_1138_, 2);
lean_inc(v___f_1142_);
v___f_1143_ = lean_ctor_get(v___f_1138_, 3);
lean_inc(v___f_1143_);
v___f_1144_ = lean_ctor_get(v___f_1138_, 4);
lean_inc(v___f_1144_);
lean_dec_ref(v___f_1138_);
v___f_1145_ = lean_alloc_closure((void*)(l_Std_ExtTreeSet_forM___redArg___lam__0), 4, 1);
lean_closure_set(v___f_1145_, 0, v_f_1136_);
v___x_1146_ = lean_box(0);
v___x_1147_ = l_Std_DTreeMap_Internal_Impl_foldlM___flat___redArg(v___f_1140_, v___f_1141_, v___f_1142_, v___f_1143_, v___f_1144_, v___f_1139_, v___f_1145_, v___x_1146_, v_t_1137_);
return v___x_1147_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_forM(lean_object* v_00_u03b1_1148_, lean_object* v_cmp_1149_, lean_object* v_m_1150_, lean_object* v_inst_1151_, lean_object* v_inst_1152_, lean_object* v_inst_1153_, lean_object* v_f_1154_, lean_object* v_t_1155_){
_start:
{
lean_object* v___f_1156_; lean_object* v___f_1157_; lean_object* v___f_1158_; lean_object* v___f_1159_; lean_object* v___f_1160_; lean_object* v___f_1161_; lean_object* v___f_1162_; lean_object* v___f_1163_; lean_object* v___x_1164_; lean_object* v___x_1165_; 
v___f_1156_ = lean_ctor_get(v_inst_1151_, 0);
lean_inc_ref(v___f_1156_);
v___f_1157_ = lean_ctor_get(v_inst_1151_, 1);
lean_inc(v___f_1157_);
lean_dec_ref(v_inst_1151_);
v___f_1158_ = lean_ctor_get(v___f_1156_, 0);
lean_inc_ref(v___f_1158_);
v___f_1159_ = lean_ctor_get(v___f_1156_, 1);
lean_inc(v___f_1159_);
v___f_1160_ = lean_ctor_get(v___f_1156_, 2);
lean_inc(v___f_1160_);
v___f_1161_ = lean_ctor_get(v___f_1156_, 3);
lean_inc(v___f_1161_);
v___f_1162_ = lean_ctor_get(v___f_1156_, 4);
lean_inc(v___f_1162_);
lean_dec_ref(v___f_1156_);
v___f_1163_ = lean_alloc_closure((void*)(l_Std_ExtTreeSet_forM___redArg___lam__0), 4, 1);
lean_closure_set(v___f_1163_, 0, v_f_1154_);
v___x_1164_ = lean_box(0);
v___x_1165_ = l_Std_DTreeMap_Internal_Impl_foldlM___flat___redArg(v___f_1158_, v___f_1159_, v___f_1160_, v___f_1161_, v___f_1162_, v___f_1157_, v___f_1163_, v___x_1164_, v_t_1155_);
return v___x_1165_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_forM___boxed(lean_object* v_00_u03b1_1166_, lean_object* v_cmp_1167_, lean_object* v_m_1168_, lean_object* v_inst_1169_, lean_object* v_inst_1170_, lean_object* v_inst_1171_, lean_object* v_f_1172_, lean_object* v_t_1173_){
_start:
{
lean_object* v_res_1174_; 
v_res_1174_ = l_Std_ExtTreeSet_forM(v_00_u03b1_1166_, v_cmp_1167_, v_m_1168_, v_inst_1169_, v_inst_1170_, v_inst_1171_, v_f_1172_, v_t_1173_);
lean_dec_ref(v_cmp_1167_);
return v_res_1174_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_forIn___redArg___lam__0(lean_object* v_f_1175_, lean_object* v_a_1176_, lean_object* v_b_1177_, lean_object* v_c_1178_){
_start:
{
lean_object* v___x_1179_; 
v___x_1179_ = lean_apply_2(v_f_1175_, v_a_1176_, v_c_1178_);
return v___x_1179_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_forIn___redArg___lam__1(lean_object* v___f_1180_, lean_object* v_____do__lift_1181_){
_start:
{
lean_object* v_a_1182_; lean_object* v___x_1183_; 
v_a_1182_ = lean_ctor_get(v_____do__lift_1181_, 0);
lean_inc(v_a_1182_);
lean_dec_ref(v_____do__lift_1181_);
v___x_1183_ = lean_apply_2(v___f_1180_, lean_box(0), v_a_1182_);
return v___x_1183_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_forIn___redArg(lean_object* v_inst_1184_, lean_object* v_f_1185_, lean_object* v_init_1186_, lean_object* v_t_1187_){
_start:
{
lean_object* v_toApplicative_1188_; lean_object* v_toBind_1189_; lean_object* v___f_1190_; lean_object* v___f_1191_; lean_object* v___f_1192_; lean_object* v___f_1193_; lean_object* v___f_1194_; lean_object* v___f_1195_; lean_object* v___f_1196_; lean_object* v___x_1197_; lean_object* v___x_1198_; 
v_toApplicative_1188_ = lean_ctor_get(v_inst_1184_, 0);
lean_inc_ref(v_toApplicative_1188_);
v_toBind_1189_ = lean_ctor_get(v_inst_1184_, 1);
lean_inc_n(v_toBind_1189_, 2);
lean_dec_ref(v_inst_1184_);
v___f_1190_ = lean_ctor_get(v_toApplicative_1188_, 0);
lean_inc_ref(v___f_1190_);
v___f_1191_ = lean_ctor_get(v_toApplicative_1188_, 1);
lean_inc_n(v___f_1191_, 2);
v___f_1192_ = lean_ctor_get(v_toApplicative_1188_, 2);
lean_inc(v___f_1192_);
v___f_1193_ = lean_ctor_get(v_toApplicative_1188_, 3);
lean_inc(v___f_1193_);
v___f_1194_ = lean_ctor_get(v_toApplicative_1188_, 4);
lean_inc(v___f_1194_);
lean_dec_ref(v_toApplicative_1188_);
v___f_1195_ = lean_alloc_closure((void*)(l_Std_ExtTreeSet_forIn___redArg___lam__0), 4, 1);
lean_closure_set(v___f_1195_, 0, v_f_1185_);
v___f_1196_ = lean_alloc_closure((void*)(l_Std_ExtTreeSet_forIn___redArg___lam__1), 2, 1);
lean_closure_set(v___f_1196_, 0, v___f_1191_);
v___x_1197_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___f_1190_, v___f_1191_, v___f_1192_, v___f_1193_, v___f_1194_, v_toBind_1189_, v___f_1195_, v_init_1186_, v_t_1187_);
v___x_1198_ = lean_apply_4(v_toBind_1189_, lean_box(0), lean_box(0), v___x_1197_, v___f_1196_);
return v___x_1198_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_forIn(lean_object* v_00_u03b1_1199_, lean_object* v_cmp_1200_, lean_object* v_00_u03b4_1201_, lean_object* v_m_1202_, lean_object* v_inst_1203_, lean_object* v_inst_1204_, lean_object* v_inst_1205_, lean_object* v_f_1206_, lean_object* v_init_1207_, lean_object* v_t_1208_){
_start:
{
lean_object* v_toApplicative_1209_; lean_object* v_toBind_1210_; lean_object* v___f_1211_; lean_object* v___f_1212_; lean_object* v___f_1213_; lean_object* v___f_1214_; lean_object* v___f_1215_; lean_object* v___f_1216_; lean_object* v___f_1217_; lean_object* v___x_1218_; lean_object* v___x_1219_; 
v_toApplicative_1209_ = lean_ctor_get(v_inst_1203_, 0);
lean_inc_ref(v_toApplicative_1209_);
v_toBind_1210_ = lean_ctor_get(v_inst_1203_, 1);
lean_inc_n(v_toBind_1210_, 2);
lean_dec_ref(v_inst_1203_);
v___f_1211_ = lean_ctor_get(v_toApplicative_1209_, 0);
lean_inc_ref(v___f_1211_);
v___f_1212_ = lean_ctor_get(v_toApplicative_1209_, 1);
lean_inc_n(v___f_1212_, 2);
v___f_1213_ = lean_ctor_get(v_toApplicative_1209_, 2);
lean_inc(v___f_1213_);
v___f_1214_ = lean_ctor_get(v_toApplicative_1209_, 3);
lean_inc(v___f_1214_);
v___f_1215_ = lean_ctor_get(v_toApplicative_1209_, 4);
lean_inc(v___f_1215_);
lean_dec_ref(v_toApplicative_1209_);
v___f_1216_ = lean_alloc_closure((void*)(l_Std_ExtTreeSet_forIn___redArg___lam__0), 4, 1);
lean_closure_set(v___f_1216_, 0, v_f_1206_);
v___f_1217_ = lean_alloc_closure((void*)(l_Std_ExtTreeSet_forIn___redArg___lam__1), 2, 1);
lean_closure_set(v___f_1217_, 0, v___f_1212_);
v___x_1218_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___f_1211_, v___f_1212_, v___f_1213_, v___f_1214_, v___f_1215_, v_toBind_1210_, v___f_1216_, v_init_1207_, v_t_1208_);
v___x_1219_ = lean_apply_4(v_toBind_1210_, lean_box(0), lean_box(0), v___x_1218_, v___f_1217_);
return v___x_1219_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_forIn___boxed(lean_object* v_00_u03b1_1220_, lean_object* v_cmp_1221_, lean_object* v_00_u03b4_1222_, lean_object* v_m_1223_, lean_object* v_inst_1224_, lean_object* v_inst_1225_, lean_object* v_inst_1226_, lean_object* v_f_1227_, lean_object* v_init_1228_, lean_object* v_t_1229_){
_start:
{
lean_object* v_res_1230_; 
v_res_1230_ = l_Std_ExtTreeSet_forIn(v_00_u03b1_1220_, v_cmp_1221_, v_00_u03b4_1222_, v_m_1223_, v_inst_1224_, v_inst_1225_, v_inst_1226_, v_f_1227_, v_init_1228_, v_t_1229_);
lean_dec_ref(v_cmp_1221_);
return v_res_1230_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instForMOfTransCmpOfLawfulMonad___redArg___lam__1(lean_object* v_inst_1231_, lean_object* v_t_1232_, lean_object* v_f_1233_){
_start:
{
lean_object* v___f_1234_; lean_object* v___f_1235_; lean_object* v___f_1236_; lean_object* v___f_1237_; lean_object* v___f_1238_; lean_object* v___f_1239_; lean_object* v___f_1240_; lean_object* v___f_1241_; lean_object* v___x_1242_; lean_object* v___x_1243_; 
v___f_1234_ = lean_ctor_get(v_inst_1231_, 0);
lean_inc_ref(v___f_1234_);
v___f_1235_ = lean_ctor_get(v_inst_1231_, 1);
lean_inc(v___f_1235_);
lean_dec_ref(v_inst_1231_);
v___f_1236_ = lean_ctor_get(v___f_1234_, 0);
lean_inc_ref(v___f_1236_);
v___f_1237_ = lean_ctor_get(v___f_1234_, 1);
lean_inc(v___f_1237_);
v___f_1238_ = lean_ctor_get(v___f_1234_, 2);
lean_inc(v___f_1238_);
v___f_1239_ = lean_ctor_get(v___f_1234_, 3);
lean_inc(v___f_1239_);
v___f_1240_ = lean_ctor_get(v___f_1234_, 4);
lean_inc(v___f_1240_);
lean_dec_ref(v___f_1234_);
v___f_1241_ = lean_alloc_closure((void*)(l_Std_ExtTreeSet_forM___redArg___lam__0), 4, 1);
lean_closure_set(v___f_1241_, 0, v_f_1233_);
v___x_1242_ = lean_box(0);
v___x_1243_ = l_Std_DTreeMap_Internal_Impl_foldlM___flat___redArg(v___f_1236_, v___f_1237_, v___f_1238_, v___f_1239_, v___f_1240_, v___f_1235_, v___f_1241_, v___x_1242_, v_t_1232_);
return v___x_1243_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instForMOfTransCmpOfLawfulMonad___redArg(lean_object* v_inst_1244_){
_start:
{
lean_object* v___f_1245_; 
v___f_1245_ = lean_alloc_closure((void*)(l_Std_ExtTreeSet_instForMOfTransCmpOfLawfulMonad___redArg___lam__1), 3, 1);
lean_closure_set(v___f_1245_, 0, v_inst_1244_);
return v___f_1245_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instForMOfTransCmpOfLawfulMonad(lean_object* v_00_u03b1_1246_, lean_object* v_cmp_1247_, lean_object* v_m_1248_, lean_object* v_inst_1249_, lean_object* v_inst_1250_, lean_object* v_inst_1251_){
_start:
{
lean_object* v___f_1252_; 
v___f_1252_ = lean_alloc_closure((void*)(l_Std_ExtTreeSet_instForMOfTransCmpOfLawfulMonad___redArg___lam__1), 3, 1);
lean_closure_set(v___f_1252_, 0, v_inst_1250_);
return v___f_1252_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instForMOfTransCmpOfLawfulMonad___boxed(lean_object* v_00_u03b1_1253_, lean_object* v_cmp_1254_, lean_object* v_m_1255_, lean_object* v_inst_1256_, lean_object* v_inst_1257_, lean_object* v_inst_1258_){
_start:
{
lean_object* v_res_1259_; 
v_res_1259_ = l_Std_ExtTreeSet_instForMOfTransCmpOfLawfulMonad(v_00_u03b1_1253_, v_cmp_1254_, v_m_1255_, v_inst_1256_, v_inst_1257_, v_inst_1258_);
lean_dec_ref(v_cmp_1254_);
return v_res_1259_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instForInOfTransCmpOfLawfulMonad___redArg___lam__2(lean_object* v_inst_1260_, lean_object* v_00_u03b2_1261_, lean_object* v_m_1262_, lean_object* v_init_1263_, lean_object* v_f_1264_){
_start:
{
lean_object* v_toApplicative_1265_; lean_object* v_toBind_1266_; lean_object* v___f_1267_; lean_object* v___f_1268_; lean_object* v___f_1269_; lean_object* v___f_1270_; lean_object* v___f_1271_; lean_object* v___f_1272_; lean_object* v___f_1273_; lean_object* v___x_1274_; lean_object* v___x_1275_; 
v_toApplicative_1265_ = lean_ctor_get(v_inst_1260_, 0);
lean_inc_ref(v_toApplicative_1265_);
v_toBind_1266_ = lean_ctor_get(v_inst_1260_, 1);
lean_inc_n(v_toBind_1266_, 2);
lean_dec_ref(v_inst_1260_);
v___f_1267_ = lean_ctor_get(v_toApplicative_1265_, 0);
lean_inc_ref(v___f_1267_);
v___f_1268_ = lean_ctor_get(v_toApplicative_1265_, 1);
lean_inc_n(v___f_1268_, 2);
v___f_1269_ = lean_ctor_get(v_toApplicative_1265_, 2);
lean_inc(v___f_1269_);
v___f_1270_ = lean_ctor_get(v_toApplicative_1265_, 3);
lean_inc(v___f_1270_);
v___f_1271_ = lean_ctor_get(v_toApplicative_1265_, 4);
lean_inc(v___f_1271_);
lean_dec_ref(v_toApplicative_1265_);
v___f_1272_ = lean_alloc_closure((void*)(l_Std_ExtTreeSet_forIn___redArg___lam__0), 4, 1);
lean_closure_set(v___f_1272_, 0, v_f_1264_);
v___f_1273_ = lean_alloc_closure((void*)(l_Std_ExtTreeSet_forIn___redArg___lam__1), 2, 1);
lean_closure_set(v___f_1273_, 0, v___f_1268_);
v___x_1274_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___f_1267_, v___f_1268_, v___f_1269_, v___f_1270_, v___f_1271_, v_toBind_1266_, v___f_1272_, v_init_1263_, v_m_1262_);
v___x_1275_ = lean_apply_4(v_toBind_1266_, lean_box(0), lean_box(0), v___x_1274_, v___f_1273_);
return v___x_1275_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instForInOfTransCmpOfLawfulMonad___redArg(lean_object* v_inst_1276_){
_start:
{
lean_object* v___f_1277_; 
v___f_1277_ = lean_alloc_closure((void*)(l_Std_ExtTreeSet_instForInOfTransCmpOfLawfulMonad___redArg___lam__2), 5, 1);
lean_closure_set(v___f_1277_, 0, v_inst_1276_);
return v___f_1277_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instForInOfTransCmpOfLawfulMonad(lean_object* v_00_u03b1_1278_, lean_object* v_cmp_1279_, lean_object* v_m_1280_, lean_object* v_inst_1281_, lean_object* v_inst_1282_, lean_object* v_inst_1283_){
_start:
{
lean_object* v___f_1284_; 
v___f_1284_ = lean_alloc_closure((void*)(l_Std_ExtTreeSet_instForInOfTransCmpOfLawfulMonad___redArg___lam__2), 5, 1);
lean_closure_set(v___f_1284_, 0, v_inst_1282_);
return v___f_1284_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instForInOfTransCmpOfLawfulMonad___boxed(lean_object* v_00_u03b1_1285_, lean_object* v_cmp_1286_, lean_object* v_m_1287_, lean_object* v_inst_1288_, lean_object* v_inst_1289_, lean_object* v_inst_1290_){
_start:
{
lean_object* v_res_1291_; 
v_res_1291_ = l_Std_ExtTreeSet_instForInOfTransCmpOfLawfulMonad(v_00_u03b1_1285_, v_cmp_1286_, v_m_1287_, v_inst_1288_, v_inst_1289_, v_inst_1290_);
lean_dec_ref(v_cmp_1286_);
return v_res_1291_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_any___redArg___lam__0(lean_object* v_p_1292_, lean_object* v___x_1293_, lean_object* v___x_1294_, lean_object* v_a_1295_, lean_object* v_b_1296_, lean_object* v_acc_1297_){
_start:
{
lean_object* v___x_1298_; uint8_t v___x_1299_; 
v___x_1298_ = lean_apply_1(v_p_1292_, v_a_1295_);
v___x_1299_ = lean_unbox(v___x_1298_);
if (v___x_1299_ == 0)
{
lean_object* v___x_1300_; 
v___x_1300_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1300_, 0, v___x_1293_);
return v___x_1300_;
}
else
{
lean_object* v___x_1301_; lean_object* v___x_1302_; lean_object* v___x_1303_; 
lean_dec_ref(v___x_1293_);
v___x_1301_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1301_, 0, v___x_1298_);
v___x_1302_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1302_, 0, v___x_1301_);
lean_ctor_set(v___x_1302_, 1, v___x_1294_);
v___x_1303_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1303_, 0, v___x_1302_);
return v___x_1303_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_any___redArg___lam__0___boxed(lean_object* v_p_1304_, lean_object* v___x_1305_, lean_object* v___x_1306_, lean_object* v_a_1307_, lean_object* v_b_1308_, lean_object* v_acc_1309_){
_start:
{
lean_object* v_res_1310_; 
v_res_1310_ = l_Std_ExtTreeSet_any___redArg___lam__0(v_p_1304_, v___x_1305_, v___x_1306_, v_a_1307_, v_b_1308_, v_acc_1309_);
lean_dec_ref(v_acc_1309_);
return v_res_1310_;
}
}
LEAN_EXPORT uint8_t l_Std_ExtTreeSet_any___redArg(lean_object* v_t_1314_, lean_object* v_p_1315_){
_start:
{
lean_object* v___y_1317_; lean_object* v___f_1322_; lean_object* v___f_1323_; lean_object* v___f_1324_; lean_object* v___f_1325_; lean_object* v___f_1326_; lean_object* v___x_1327_; lean_object* v___x_1328_; lean_object* v___x_1329_; lean_object* v___f_1330_; lean_object* v___x_1331_; lean_object* v_a_1332_; 
v___f_1322_ = ((lean_object*)(l_Std_ExtTreeSet_foldr___redArg___closed__2));
v___f_1323_ = ((lean_object*)(l_Std_ExtTreeSet_foldr___redArg___closed__3));
v___f_1324_ = ((lean_object*)(l_Std_ExtTreeSet_foldr___redArg___closed__4));
v___f_1325_ = ((lean_object*)(l_Std_ExtTreeSet_foldr___redArg___closed__5));
v___f_1326_ = ((lean_object*)(l_Std_ExtTreeSet_foldr___redArg___closed__6));
v___x_1327_ = ((lean_object*)(l_Std_ExtTreeSet_foldr___redArg___closed__7));
v___x_1328_ = lean_box(0);
v___x_1329_ = ((lean_object*)(l_Std_ExtTreeSet_any___redArg___closed__0));
v___f_1330_ = lean_alloc_closure((void*)(l_Std_ExtTreeSet_any___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_1330_, 0, v_p_1315_);
lean_closure_set(v___f_1330_, 1, v___x_1329_);
lean_closure_set(v___f_1330_, 2, v___x_1328_);
v___x_1331_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___x_1327_, v___f_1322_, v___f_1323_, v___f_1324_, v___f_1325_, v___f_1326_, v___f_1330_, v___x_1329_, v_t_1314_);
v_a_1332_ = lean_ctor_get(v___x_1331_, 0);
lean_inc(v_a_1332_);
lean_dec(v___x_1331_);
v___y_1317_ = v_a_1332_;
goto v___jp_1316_;
v___jp_1316_:
{
lean_object* v_fst_1318_; 
v_fst_1318_ = lean_ctor_get(v___y_1317_, 0);
lean_inc(v_fst_1318_);
lean_dec_ref(v___y_1317_);
if (lean_obj_tag(v_fst_1318_) == 0)
{
uint8_t v___x_1319_; 
v___x_1319_ = 0;
return v___x_1319_;
}
else
{
lean_object* v_val_1320_; uint8_t v___x_1321_; 
v_val_1320_ = lean_ctor_get(v_fst_1318_, 0);
lean_inc(v_val_1320_);
lean_dec_ref_known(v_fst_1318_, 1);
v___x_1321_ = lean_unbox(v_val_1320_);
lean_dec(v_val_1320_);
return v___x_1321_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_any___redArg___boxed(lean_object* v_t_1333_, lean_object* v_p_1334_){
_start:
{
uint8_t v_res_1335_; lean_object* v_r_1336_; 
v_res_1335_ = l_Std_ExtTreeSet_any___redArg(v_t_1333_, v_p_1334_);
v_r_1336_ = lean_box(v_res_1335_);
return v_r_1336_;
}
}
LEAN_EXPORT uint8_t l_Std_ExtTreeSet_any(lean_object* v_00_u03b1_1337_, lean_object* v_cmp_1338_, lean_object* v_inst_1339_, lean_object* v_t_1340_, lean_object* v_p_1341_){
_start:
{
lean_object* v___y_1343_; lean_object* v___f_1348_; lean_object* v___f_1349_; lean_object* v___f_1350_; lean_object* v___f_1351_; lean_object* v___f_1352_; lean_object* v___x_1353_; lean_object* v___x_1354_; lean_object* v___x_1355_; lean_object* v___f_1356_; lean_object* v___x_1357_; lean_object* v_a_1358_; 
v___f_1348_ = ((lean_object*)(l_Std_ExtTreeSet_foldr___redArg___closed__2));
v___f_1349_ = ((lean_object*)(l_Std_ExtTreeSet_foldr___redArg___closed__3));
v___f_1350_ = ((lean_object*)(l_Std_ExtTreeSet_foldr___redArg___closed__4));
v___f_1351_ = ((lean_object*)(l_Std_ExtTreeSet_foldr___redArg___closed__5));
v___f_1352_ = ((lean_object*)(l_Std_ExtTreeSet_foldr___redArg___closed__6));
v___x_1353_ = ((lean_object*)(l_Std_ExtTreeSet_foldr___redArg___closed__7));
v___x_1354_ = lean_box(0);
v___x_1355_ = ((lean_object*)(l_Std_ExtTreeSet_any___redArg___closed__0));
v___f_1356_ = lean_alloc_closure((void*)(l_Std_ExtTreeSet_any___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_1356_, 0, v_p_1341_);
lean_closure_set(v___f_1356_, 1, v___x_1355_);
lean_closure_set(v___f_1356_, 2, v___x_1354_);
v___x_1357_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___x_1353_, v___f_1348_, v___f_1349_, v___f_1350_, v___f_1351_, v___f_1352_, v___f_1356_, v___x_1355_, v_t_1340_);
v_a_1358_ = lean_ctor_get(v___x_1357_, 0);
lean_inc(v_a_1358_);
lean_dec(v___x_1357_);
v___y_1343_ = v_a_1358_;
goto v___jp_1342_;
v___jp_1342_:
{
lean_object* v_fst_1344_; 
v_fst_1344_ = lean_ctor_get(v___y_1343_, 0);
lean_inc(v_fst_1344_);
lean_dec_ref(v___y_1343_);
if (lean_obj_tag(v_fst_1344_) == 0)
{
uint8_t v___x_1345_; 
v___x_1345_ = 0;
return v___x_1345_;
}
else
{
lean_object* v_val_1346_; uint8_t v___x_1347_; 
v_val_1346_ = lean_ctor_get(v_fst_1344_, 0);
lean_inc(v_val_1346_);
lean_dec_ref_known(v_fst_1344_, 1);
v___x_1347_ = lean_unbox(v_val_1346_);
lean_dec(v_val_1346_);
return v___x_1347_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_any___boxed(lean_object* v_00_u03b1_1359_, lean_object* v_cmp_1360_, lean_object* v_inst_1361_, lean_object* v_t_1362_, lean_object* v_p_1363_){
_start:
{
uint8_t v_res_1364_; lean_object* v_r_1365_; 
v_res_1364_ = l_Std_ExtTreeSet_any(v_00_u03b1_1359_, v_cmp_1360_, v_inst_1361_, v_t_1362_, v_p_1363_);
lean_dec_ref(v_cmp_1360_);
v_r_1365_ = lean_box(v_res_1364_);
return v_r_1365_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_all___redArg___lam__0(lean_object* v_p_1366_, lean_object* v___x_1367_, lean_object* v___x_1368_, lean_object* v_a_1369_, lean_object* v_b_1370_, lean_object* v_acc_1371_){
_start:
{
lean_object* v___x_1372_; uint8_t v___x_1373_; 
v___x_1372_ = lean_apply_1(v_p_1366_, v_a_1369_);
v___x_1373_ = lean_unbox(v___x_1372_);
if (v___x_1373_ == 0)
{
lean_object* v___x_1374_; lean_object* v___x_1375_; lean_object* v___x_1376_; 
lean_dec_ref(v___x_1368_);
v___x_1374_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1374_, 0, v___x_1372_);
v___x_1375_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1375_, 0, v___x_1374_);
lean_ctor_set(v___x_1375_, 1, v___x_1367_);
v___x_1376_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1376_, 0, v___x_1375_);
return v___x_1376_;
}
else
{
lean_object* v___x_1377_; 
v___x_1377_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1377_, 0, v___x_1368_);
return v___x_1377_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_all___redArg___lam__0___boxed(lean_object* v_p_1378_, lean_object* v___x_1379_, lean_object* v___x_1380_, lean_object* v_a_1381_, lean_object* v_b_1382_, lean_object* v_acc_1383_){
_start:
{
lean_object* v_res_1384_; 
v_res_1384_ = l_Std_ExtTreeSet_all___redArg___lam__0(v_p_1378_, v___x_1379_, v___x_1380_, v_a_1381_, v_b_1382_, v_acc_1383_);
lean_dec_ref(v_acc_1383_);
return v_res_1384_;
}
}
LEAN_EXPORT uint8_t l_Std_ExtTreeSet_all___redArg(lean_object* v_t_1385_, lean_object* v_p_1386_){
_start:
{
lean_object* v___y_1388_; lean_object* v___f_1393_; lean_object* v___f_1394_; lean_object* v___f_1395_; lean_object* v___f_1396_; lean_object* v___f_1397_; lean_object* v___x_1398_; lean_object* v___x_1399_; lean_object* v___x_1400_; lean_object* v___f_1401_; lean_object* v___x_1402_; lean_object* v_a_1403_; 
v___f_1393_ = ((lean_object*)(l_Std_ExtTreeSet_foldr___redArg___closed__2));
v___f_1394_ = ((lean_object*)(l_Std_ExtTreeSet_foldr___redArg___closed__3));
v___f_1395_ = ((lean_object*)(l_Std_ExtTreeSet_foldr___redArg___closed__4));
v___f_1396_ = ((lean_object*)(l_Std_ExtTreeSet_foldr___redArg___closed__5));
v___f_1397_ = ((lean_object*)(l_Std_ExtTreeSet_foldr___redArg___closed__6));
v___x_1398_ = ((lean_object*)(l_Std_ExtTreeSet_foldr___redArg___closed__7));
v___x_1399_ = lean_box(0);
v___x_1400_ = ((lean_object*)(l_Std_ExtTreeSet_any___redArg___closed__0));
v___f_1401_ = lean_alloc_closure((void*)(l_Std_ExtTreeSet_all___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_1401_, 0, v_p_1386_);
lean_closure_set(v___f_1401_, 1, v___x_1399_);
lean_closure_set(v___f_1401_, 2, v___x_1400_);
v___x_1402_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___x_1398_, v___f_1393_, v___f_1394_, v___f_1395_, v___f_1396_, v___f_1397_, v___f_1401_, v___x_1400_, v_t_1385_);
v_a_1403_ = lean_ctor_get(v___x_1402_, 0);
lean_inc(v_a_1403_);
lean_dec(v___x_1402_);
v___y_1388_ = v_a_1403_;
goto v___jp_1387_;
v___jp_1387_:
{
lean_object* v_fst_1389_; 
v_fst_1389_ = lean_ctor_get(v___y_1388_, 0);
lean_inc(v_fst_1389_);
lean_dec_ref(v___y_1388_);
if (lean_obj_tag(v_fst_1389_) == 0)
{
uint8_t v___x_1390_; 
v___x_1390_ = 1;
return v___x_1390_;
}
else
{
lean_object* v_val_1391_; uint8_t v___x_1392_; 
v_val_1391_ = lean_ctor_get(v_fst_1389_, 0);
lean_inc(v_val_1391_);
lean_dec_ref_known(v_fst_1389_, 1);
v___x_1392_ = lean_unbox(v_val_1391_);
lean_dec(v_val_1391_);
return v___x_1392_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_all___redArg___boxed(lean_object* v_t_1404_, lean_object* v_p_1405_){
_start:
{
uint8_t v_res_1406_; lean_object* v_r_1407_; 
v_res_1406_ = l_Std_ExtTreeSet_all___redArg(v_t_1404_, v_p_1405_);
v_r_1407_ = lean_box(v_res_1406_);
return v_r_1407_;
}
}
LEAN_EXPORT uint8_t l_Std_ExtTreeSet_all(lean_object* v_00_u03b1_1408_, lean_object* v_cmp_1409_, lean_object* v_inst_1410_, lean_object* v_t_1411_, lean_object* v_p_1412_){
_start:
{
lean_object* v___y_1414_; lean_object* v___f_1419_; lean_object* v___f_1420_; lean_object* v___f_1421_; lean_object* v___f_1422_; lean_object* v___f_1423_; lean_object* v___x_1424_; lean_object* v___x_1425_; lean_object* v___x_1426_; lean_object* v___f_1427_; lean_object* v___x_1428_; lean_object* v_a_1429_; 
v___f_1419_ = ((lean_object*)(l_Std_ExtTreeSet_foldr___redArg___closed__2));
v___f_1420_ = ((lean_object*)(l_Std_ExtTreeSet_foldr___redArg___closed__3));
v___f_1421_ = ((lean_object*)(l_Std_ExtTreeSet_foldr___redArg___closed__4));
v___f_1422_ = ((lean_object*)(l_Std_ExtTreeSet_foldr___redArg___closed__5));
v___f_1423_ = ((lean_object*)(l_Std_ExtTreeSet_foldr___redArg___closed__6));
v___x_1424_ = ((lean_object*)(l_Std_ExtTreeSet_foldr___redArg___closed__7));
v___x_1425_ = lean_box(0);
v___x_1426_ = ((lean_object*)(l_Std_ExtTreeSet_any___redArg___closed__0));
v___f_1427_ = lean_alloc_closure((void*)(l_Std_ExtTreeSet_all___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_1427_, 0, v_p_1412_);
lean_closure_set(v___f_1427_, 1, v___x_1425_);
lean_closure_set(v___f_1427_, 2, v___x_1426_);
v___x_1428_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___x_1424_, v___f_1419_, v___f_1420_, v___f_1421_, v___f_1422_, v___f_1423_, v___f_1427_, v___x_1426_, v_t_1411_);
v_a_1429_ = lean_ctor_get(v___x_1428_, 0);
lean_inc(v_a_1429_);
lean_dec(v___x_1428_);
v___y_1414_ = v_a_1429_;
goto v___jp_1413_;
v___jp_1413_:
{
lean_object* v_fst_1415_; 
v_fst_1415_ = lean_ctor_get(v___y_1414_, 0);
lean_inc(v_fst_1415_);
lean_dec_ref(v___y_1414_);
if (lean_obj_tag(v_fst_1415_) == 0)
{
uint8_t v___x_1416_; 
v___x_1416_ = 1;
return v___x_1416_;
}
else
{
lean_object* v_val_1417_; uint8_t v___x_1418_; 
v_val_1417_ = lean_ctor_get(v_fst_1415_, 0);
lean_inc(v_val_1417_);
lean_dec_ref_known(v_fst_1415_, 1);
v___x_1418_ = lean_unbox(v_val_1417_);
lean_dec(v_val_1417_);
return v___x_1418_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_all___boxed(lean_object* v_00_u03b1_1430_, lean_object* v_cmp_1431_, lean_object* v_inst_1432_, lean_object* v_t_1433_, lean_object* v_p_1434_){
_start:
{
uint8_t v_res_1435_; lean_object* v_r_1436_; 
v_res_1435_ = l_Std_ExtTreeSet_all(v_00_u03b1_1430_, v_cmp_1431_, v_inst_1432_, v_t_1433_, v_p_1434_);
lean_dec_ref(v_cmp_1431_);
v_r_1436_ = lean_box(v_res_1435_);
return v_r_1436_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_toList___redArg___lam__0(lean_object* v_x1_1437_, lean_object* v_x2_1438_, lean_object* v_x3_1439_){
_start:
{
lean_object* v___x_1440_; 
v___x_1440_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1440_, 0, v_x1_1437_);
lean_ctor_set(v___x_1440_, 1, v_x3_1439_);
return v___x_1440_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_toList___redArg(lean_object* v_t_1442_){
_start:
{
lean_object* v___f_1443_; lean_object* v___x_1444_; lean_object* v___f_1445_; lean_object* v___f_1446_; lean_object* v___f_1447_; lean_object* v___f_1448_; lean_object* v___f_1449_; lean_object* v___x_1450_; lean_object* v___x_1451_; 
v___f_1443_ = ((lean_object*)(l_Std_ExtTreeSet_toList___redArg___closed__0));
v___x_1444_ = lean_box(0);
v___f_1445_ = ((lean_object*)(l_Std_ExtTreeSet_foldr___redArg___closed__2));
v___f_1446_ = ((lean_object*)(l_Std_ExtTreeSet_foldr___redArg___closed__3));
v___f_1447_ = ((lean_object*)(l_Std_ExtTreeSet_foldr___redArg___closed__4));
v___f_1448_ = ((lean_object*)(l_Std_ExtTreeSet_foldr___redArg___closed__5));
v___f_1449_ = ((lean_object*)(l_Std_ExtTreeSet_foldr___redArg___closed__6));
v___x_1450_ = ((lean_object*)(l_Std_ExtTreeSet_foldr___redArg___closed__7));
v___x_1451_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v___x_1450_, v___f_1445_, v___f_1446_, v___f_1447_, v___f_1448_, v___f_1449_, v___f_1443_, v___x_1444_, v_t_1442_);
return v___x_1451_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_toList(lean_object* v_00_u03b1_1452_, lean_object* v_cmp_1453_, lean_object* v_inst_1454_, lean_object* v_t_1455_){
_start:
{
lean_object* v___f_1456_; lean_object* v___x_1457_; lean_object* v___f_1458_; lean_object* v___f_1459_; lean_object* v___f_1460_; lean_object* v___f_1461_; lean_object* v___f_1462_; lean_object* v___x_1463_; lean_object* v___x_1464_; 
v___f_1456_ = ((lean_object*)(l_Std_ExtTreeSet_toList___redArg___closed__0));
v___x_1457_ = lean_box(0);
v___f_1458_ = ((lean_object*)(l_Std_ExtTreeSet_foldr___redArg___closed__2));
v___f_1459_ = ((lean_object*)(l_Std_ExtTreeSet_foldr___redArg___closed__3));
v___f_1460_ = ((lean_object*)(l_Std_ExtTreeSet_foldr___redArg___closed__4));
v___f_1461_ = ((lean_object*)(l_Std_ExtTreeSet_foldr___redArg___closed__5));
v___f_1462_ = ((lean_object*)(l_Std_ExtTreeSet_foldr___redArg___closed__6));
v___x_1463_ = ((lean_object*)(l_Std_ExtTreeSet_foldr___redArg___closed__7));
v___x_1464_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v___x_1463_, v___f_1458_, v___f_1459_, v___f_1460_, v___f_1461_, v___f_1462_, v___f_1456_, v___x_1457_, v_t_1455_);
return v___x_1464_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_toList___boxed(lean_object* v_00_u03b1_1465_, lean_object* v_cmp_1466_, lean_object* v_inst_1467_, lean_object* v_t_1468_){
_start:
{
lean_object* v_res_1469_; 
v_res_1469_ = l_Std_ExtTreeSet_toList(v_00_u03b1_1465_, v_cmp_1466_, v_inst_1467_, v_t_1468_);
lean_dec_ref(v_cmp_1466_);
return v_res_1469_;
}
}
static lean_object* _init_l_Std_ExtTreeSet_ofList___auto__1(void){
_start:
{
lean_object* v___x_1470_; 
v___x_1470_ = lean_obj_once(&l_Std_ExtTreeSet___auto__1___closed__25, &l_Std_ExtTreeSet___auto__1___closed__25_once, _init_l_Std_ExtTreeSet___auto__1___closed__25);
return v___x_1470_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Std_ExtTreeSet_ofList_spec__1___redArg(lean_object* v_cmp_1471_, lean_object* v_k_1472_, lean_object* v_v_1473_, lean_object* v_t_1474_){
_start:
{
if (lean_obj_tag(v_t_1474_) == 0)
{
lean_object* v_size_1475_; lean_object* v_k_1476_; lean_object* v_v_1477_; lean_object* v_l_1478_; lean_object* v_r_1479_; lean_object* v___x_1481_; uint8_t v_isShared_1482_; uint8_t v_isSharedCheck_1760_; 
v_size_1475_ = lean_ctor_get(v_t_1474_, 0);
v_k_1476_ = lean_ctor_get(v_t_1474_, 1);
v_v_1477_ = lean_ctor_get(v_t_1474_, 2);
v_l_1478_ = lean_ctor_get(v_t_1474_, 3);
v_r_1479_ = lean_ctor_get(v_t_1474_, 4);
v_isSharedCheck_1760_ = !lean_is_exclusive(v_t_1474_);
if (v_isSharedCheck_1760_ == 0)
{
v___x_1481_ = v_t_1474_;
v_isShared_1482_ = v_isSharedCheck_1760_;
goto v_resetjp_1480_;
}
else
{
lean_inc(v_r_1479_);
lean_inc(v_l_1478_);
lean_inc(v_v_1477_);
lean_inc(v_k_1476_);
lean_inc(v_size_1475_);
lean_dec(v_t_1474_);
v___x_1481_ = lean_box(0);
v_isShared_1482_ = v_isSharedCheck_1760_;
goto v_resetjp_1480_;
}
v_resetjp_1480_:
{
lean_object* v___x_1483_; uint8_t v___x_1484_; 
lean_inc_ref(v_cmp_1471_);
lean_inc(v_k_1476_);
lean_inc(v_k_1472_);
v___x_1483_ = lean_apply_2(v_cmp_1471_, v_k_1472_, v_k_1476_);
v___x_1484_ = lean_unbox(v___x_1483_);
switch(v___x_1484_)
{
case 0:
{
lean_object* v_impl_1485_; lean_object* v___x_1486_; 
lean_dec(v_size_1475_);
v_impl_1485_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Std_ExtTreeSet_ofList_spec__1___redArg(v_cmp_1471_, v_k_1472_, v_v_1473_, v_l_1478_);
v___x_1486_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_r_1479_) == 0)
{
lean_object* v_size_1487_; lean_object* v_size_1488_; lean_object* v_k_1489_; lean_object* v_v_1490_; lean_object* v_l_1491_; lean_object* v_r_1492_; lean_object* v___x_1493_; lean_object* v___x_1494_; uint8_t v___x_1495_; 
v_size_1487_ = lean_ctor_get(v_r_1479_, 0);
v_size_1488_ = lean_ctor_get(v_impl_1485_, 0);
v_k_1489_ = lean_ctor_get(v_impl_1485_, 1);
v_v_1490_ = lean_ctor_get(v_impl_1485_, 2);
v_l_1491_ = lean_ctor_get(v_impl_1485_, 3);
v_r_1492_ = lean_ctor_get(v_impl_1485_, 4);
lean_inc(v_r_1492_);
v___x_1493_ = lean_unsigned_to_nat(3u);
v___x_1494_ = lean_nat_mul(v___x_1493_, v_size_1487_);
v___x_1495_ = lean_nat_dec_lt(v___x_1494_, v_size_1488_);
lean_dec(v___x_1494_);
if (v___x_1495_ == 0)
{
lean_object* v___x_1496_; lean_object* v___x_1497_; lean_object* v___x_1499_; 
lean_dec(v_r_1492_);
v___x_1496_ = lean_nat_add(v___x_1486_, v_size_1488_);
v___x_1497_ = lean_nat_add(v___x_1496_, v_size_1487_);
lean_dec(v___x_1496_);
if (v_isShared_1482_ == 0)
{
lean_ctor_set(v___x_1481_, 3, v_impl_1485_);
lean_ctor_set(v___x_1481_, 0, v___x_1497_);
v___x_1499_ = v___x_1481_;
goto v_reusejp_1498_;
}
else
{
lean_object* v_reuseFailAlloc_1500_; 
v_reuseFailAlloc_1500_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1500_, 0, v___x_1497_);
lean_ctor_set(v_reuseFailAlloc_1500_, 1, v_k_1476_);
lean_ctor_set(v_reuseFailAlloc_1500_, 2, v_v_1477_);
lean_ctor_set(v_reuseFailAlloc_1500_, 3, v_impl_1485_);
lean_ctor_set(v_reuseFailAlloc_1500_, 4, v_r_1479_);
v___x_1499_ = v_reuseFailAlloc_1500_;
goto v_reusejp_1498_;
}
v_reusejp_1498_:
{
return v___x_1499_;
}
}
else
{
lean_object* v___x_1502_; uint8_t v_isShared_1503_; uint8_t v_isSharedCheck_1566_; 
lean_inc(v_l_1491_);
lean_inc(v_v_1490_);
lean_inc(v_k_1489_);
lean_inc(v_size_1488_);
v_isSharedCheck_1566_ = !lean_is_exclusive(v_impl_1485_);
if (v_isSharedCheck_1566_ == 0)
{
lean_object* v_unused_1567_; lean_object* v_unused_1568_; lean_object* v_unused_1569_; lean_object* v_unused_1570_; lean_object* v_unused_1571_; 
v_unused_1567_ = lean_ctor_get(v_impl_1485_, 4);
lean_dec(v_unused_1567_);
v_unused_1568_ = lean_ctor_get(v_impl_1485_, 3);
lean_dec(v_unused_1568_);
v_unused_1569_ = lean_ctor_get(v_impl_1485_, 2);
lean_dec(v_unused_1569_);
v_unused_1570_ = lean_ctor_get(v_impl_1485_, 1);
lean_dec(v_unused_1570_);
v_unused_1571_ = lean_ctor_get(v_impl_1485_, 0);
lean_dec(v_unused_1571_);
v___x_1502_ = v_impl_1485_;
v_isShared_1503_ = v_isSharedCheck_1566_;
goto v_resetjp_1501_;
}
else
{
lean_dec(v_impl_1485_);
v___x_1502_ = lean_box(0);
v_isShared_1503_ = v_isSharedCheck_1566_;
goto v_resetjp_1501_;
}
v_resetjp_1501_:
{
lean_object* v_size_1504_; lean_object* v_size_1505_; lean_object* v_k_1506_; lean_object* v_v_1507_; lean_object* v_l_1508_; lean_object* v_r_1509_; lean_object* v___x_1510_; lean_object* v___x_1511_; uint8_t v___x_1512_; 
v_size_1504_ = lean_ctor_get(v_l_1491_, 0);
v_size_1505_ = lean_ctor_get(v_r_1492_, 0);
v_k_1506_ = lean_ctor_get(v_r_1492_, 1);
v_v_1507_ = lean_ctor_get(v_r_1492_, 2);
v_l_1508_ = lean_ctor_get(v_r_1492_, 3);
v_r_1509_ = lean_ctor_get(v_r_1492_, 4);
v___x_1510_ = lean_unsigned_to_nat(2u);
v___x_1511_ = lean_nat_mul(v___x_1510_, v_size_1504_);
v___x_1512_ = lean_nat_dec_lt(v_size_1505_, v___x_1511_);
lean_dec(v___x_1511_);
if (v___x_1512_ == 0)
{
lean_object* v___x_1514_; uint8_t v_isShared_1515_; uint8_t v_isSharedCheck_1541_; 
lean_inc(v_r_1509_);
lean_inc(v_l_1508_);
lean_inc(v_v_1507_);
lean_inc(v_k_1506_);
v_isSharedCheck_1541_ = !lean_is_exclusive(v_r_1492_);
if (v_isSharedCheck_1541_ == 0)
{
lean_object* v_unused_1542_; lean_object* v_unused_1543_; lean_object* v_unused_1544_; lean_object* v_unused_1545_; lean_object* v_unused_1546_; 
v_unused_1542_ = lean_ctor_get(v_r_1492_, 4);
lean_dec(v_unused_1542_);
v_unused_1543_ = lean_ctor_get(v_r_1492_, 3);
lean_dec(v_unused_1543_);
v_unused_1544_ = lean_ctor_get(v_r_1492_, 2);
lean_dec(v_unused_1544_);
v_unused_1545_ = lean_ctor_get(v_r_1492_, 1);
lean_dec(v_unused_1545_);
v_unused_1546_ = lean_ctor_get(v_r_1492_, 0);
lean_dec(v_unused_1546_);
v___x_1514_ = v_r_1492_;
v_isShared_1515_ = v_isSharedCheck_1541_;
goto v_resetjp_1513_;
}
else
{
lean_dec(v_r_1492_);
v___x_1514_ = lean_box(0);
v_isShared_1515_ = v_isSharedCheck_1541_;
goto v_resetjp_1513_;
}
v_resetjp_1513_:
{
lean_object* v___x_1516_; lean_object* v___x_1517_; lean_object* v___y_1519_; lean_object* v___y_1520_; lean_object* v___y_1521_; lean_object* v___x_1529_; lean_object* v___y_1531_; 
v___x_1516_ = lean_nat_add(v___x_1486_, v_size_1488_);
lean_dec(v_size_1488_);
v___x_1517_ = lean_nat_add(v___x_1516_, v_size_1487_);
lean_dec(v___x_1516_);
v___x_1529_ = lean_nat_add(v___x_1486_, v_size_1504_);
if (lean_obj_tag(v_l_1508_) == 0)
{
lean_object* v_size_1539_; 
v_size_1539_ = lean_ctor_get(v_l_1508_, 0);
lean_inc(v_size_1539_);
v___y_1531_ = v_size_1539_;
goto v___jp_1530_;
}
else
{
lean_object* v___x_1540_; 
v___x_1540_ = lean_unsigned_to_nat(0u);
v___y_1531_ = v___x_1540_;
goto v___jp_1530_;
}
v___jp_1518_:
{
lean_object* v___x_1522_; lean_object* v___x_1524_; 
v___x_1522_ = lean_nat_add(v___y_1520_, v___y_1521_);
lean_dec(v___y_1521_);
lean_dec(v___y_1520_);
if (v_isShared_1515_ == 0)
{
lean_ctor_set(v___x_1514_, 4, v_r_1479_);
lean_ctor_set(v___x_1514_, 3, v_r_1509_);
lean_ctor_set(v___x_1514_, 2, v_v_1477_);
lean_ctor_set(v___x_1514_, 1, v_k_1476_);
lean_ctor_set(v___x_1514_, 0, v___x_1522_);
v___x_1524_ = v___x_1514_;
goto v_reusejp_1523_;
}
else
{
lean_object* v_reuseFailAlloc_1528_; 
v_reuseFailAlloc_1528_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1528_, 0, v___x_1522_);
lean_ctor_set(v_reuseFailAlloc_1528_, 1, v_k_1476_);
lean_ctor_set(v_reuseFailAlloc_1528_, 2, v_v_1477_);
lean_ctor_set(v_reuseFailAlloc_1528_, 3, v_r_1509_);
lean_ctor_set(v_reuseFailAlloc_1528_, 4, v_r_1479_);
v___x_1524_ = v_reuseFailAlloc_1528_;
goto v_reusejp_1523_;
}
v_reusejp_1523_:
{
lean_object* v___x_1526_; 
if (v_isShared_1503_ == 0)
{
lean_ctor_set(v___x_1502_, 4, v___x_1524_);
lean_ctor_set(v___x_1502_, 3, v___y_1519_);
lean_ctor_set(v___x_1502_, 2, v_v_1507_);
lean_ctor_set(v___x_1502_, 1, v_k_1506_);
lean_ctor_set(v___x_1502_, 0, v___x_1517_);
v___x_1526_ = v___x_1502_;
goto v_reusejp_1525_;
}
else
{
lean_object* v_reuseFailAlloc_1527_; 
v_reuseFailAlloc_1527_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1527_, 0, v___x_1517_);
lean_ctor_set(v_reuseFailAlloc_1527_, 1, v_k_1506_);
lean_ctor_set(v_reuseFailAlloc_1527_, 2, v_v_1507_);
lean_ctor_set(v_reuseFailAlloc_1527_, 3, v___y_1519_);
lean_ctor_set(v_reuseFailAlloc_1527_, 4, v___x_1524_);
v___x_1526_ = v_reuseFailAlloc_1527_;
goto v_reusejp_1525_;
}
v_reusejp_1525_:
{
return v___x_1526_;
}
}
}
v___jp_1530_:
{
lean_object* v___x_1532_; lean_object* v___x_1534_; 
v___x_1532_ = lean_nat_add(v___x_1529_, v___y_1531_);
lean_dec(v___y_1531_);
lean_dec(v___x_1529_);
if (v_isShared_1482_ == 0)
{
lean_ctor_set(v___x_1481_, 4, v_l_1508_);
lean_ctor_set(v___x_1481_, 3, v_l_1491_);
lean_ctor_set(v___x_1481_, 2, v_v_1490_);
lean_ctor_set(v___x_1481_, 1, v_k_1489_);
lean_ctor_set(v___x_1481_, 0, v___x_1532_);
v___x_1534_ = v___x_1481_;
goto v_reusejp_1533_;
}
else
{
lean_object* v_reuseFailAlloc_1538_; 
v_reuseFailAlloc_1538_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1538_, 0, v___x_1532_);
lean_ctor_set(v_reuseFailAlloc_1538_, 1, v_k_1489_);
lean_ctor_set(v_reuseFailAlloc_1538_, 2, v_v_1490_);
lean_ctor_set(v_reuseFailAlloc_1538_, 3, v_l_1491_);
lean_ctor_set(v_reuseFailAlloc_1538_, 4, v_l_1508_);
v___x_1534_ = v_reuseFailAlloc_1538_;
goto v_reusejp_1533_;
}
v_reusejp_1533_:
{
lean_object* v___x_1535_; 
v___x_1535_ = lean_nat_add(v___x_1486_, v_size_1487_);
if (lean_obj_tag(v_r_1509_) == 0)
{
lean_object* v_size_1536_; 
v_size_1536_ = lean_ctor_get(v_r_1509_, 0);
lean_inc(v_size_1536_);
v___y_1519_ = v___x_1534_;
v___y_1520_ = v___x_1535_;
v___y_1521_ = v_size_1536_;
goto v___jp_1518_;
}
else
{
lean_object* v___x_1537_; 
v___x_1537_ = lean_unsigned_to_nat(0u);
v___y_1519_ = v___x_1534_;
v___y_1520_ = v___x_1535_;
v___y_1521_ = v___x_1537_;
goto v___jp_1518_;
}
}
}
}
}
else
{
lean_object* v___x_1547_; lean_object* v___x_1548_; lean_object* v___x_1549_; lean_object* v___x_1550_; lean_object* v___x_1552_; 
lean_del_object(v___x_1481_);
v___x_1547_ = lean_nat_add(v___x_1486_, v_size_1488_);
lean_dec(v_size_1488_);
v___x_1548_ = lean_nat_add(v___x_1547_, v_size_1487_);
lean_dec(v___x_1547_);
v___x_1549_ = lean_nat_add(v___x_1486_, v_size_1487_);
v___x_1550_ = lean_nat_add(v___x_1549_, v_size_1505_);
lean_dec(v___x_1549_);
lean_inc_ref(v_r_1479_);
if (v_isShared_1503_ == 0)
{
lean_ctor_set(v___x_1502_, 4, v_r_1479_);
lean_ctor_set(v___x_1502_, 3, v_r_1492_);
lean_ctor_set(v___x_1502_, 2, v_v_1477_);
lean_ctor_set(v___x_1502_, 1, v_k_1476_);
lean_ctor_set(v___x_1502_, 0, v___x_1550_);
v___x_1552_ = v___x_1502_;
goto v_reusejp_1551_;
}
else
{
lean_object* v_reuseFailAlloc_1565_; 
v_reuseFailAlloc_1565_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1565_, 0, v___x_1550_);
lean_ctor_set(v_reuseFailAlloc_1565_, 1, v_k_1476_);
lean_ctor_set(v_reuseFailAlloc_1565_, 2, v_v_1477_);
lean_ctor_set(v_reuseFailAlloc_1565_, 3, v_r_1492_);
lean_ctor_set(v_reuseFailAlloc_1565_, 4, v_r_1479_);
v___x_1552_ = v_reuseFailAlloc_1565_;
goto v_reusejp_1551_;
}
v_reusejp_1551_:
{
lean_object* v___x_1554_; uint8_t v_isShared_1555_; uint8_t v_isSharedCheck_1559_; 
v_isSharedCheck_1559_ = !lean_is_exclusive(v_r_1479_);
if (v_isSharedCheck_1559_ == 0)
{
lean_object* v_unused_1560_; lean_object* v_unused_1561_; lean_object* v_unused_1562_; lean_object* v_unused_1563_; lean_object* v_unused_1564_; 
v_unused_1560_ = lean_ctor_get(v_r_1479_, 4);
lean_dec(v_unused_1560_);
v_unused_1561_ = lean_ctor_get(v_r_1479_, 3);
lean_dec(v_unused_1561_);
v_unused_1562_ = lean_ctor_get(v_r_1479_, 2);
lean_dec(v_unused_1562_);
v_unused_1563_ = lean_ctor_get(v_r_1479_, 1);
lean_dec(v_unused_1563_);
v_unused_1564_ = lean_ctor_get(v_r_1479_, 0);
lean_dec(v_unused_1564_);
v___x_1554_ = v_r_1479_;
v_isShared_1555_ = v_isSharedCheck_1559_;
goto v_resetjp_1553_;
}
else
{
lean_dec(v_r_1479_);
v___x_1554_ = lean_box(0);
v_isShared_1555_ = v_isSharedCheck_1559_;
goto v_resetjp_1553_;
}
v_resetjp_1553_:
{
lean_object* v___x_1557_; 
if (v_isShared_1555_ == 0)
{
lean_ctor_set(v___x_1554_, 4, v___x_1552_);
lean_ctor_set(v___x_1554_, 3, v_l_1491_);
lean_ctor_set(v___x_1554_, 2, v_v_1490_);
lean_ctor_set(v___x_1554_, 1, v_k_1489_);
lean_ctor_set(v___x_1554_, 0, v___x_1548_);
v___x_1557_ = v___x_1554_;
goto v_reusejp_1556_;
}
else
{
lean_object* v_reuseFailAlloc_1558_; 
v_reuseFailAlloc_1558_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1558_, 0, v___x_1548_);
lean_ctor_set(v_reuseFailAlloc_1558_, 1, v_k_1489_);
lean_ctor_set(v_reuseFailAlloc_1558_, 2, v_v_1490_);
lean_ctor_set(v_reuseFailAlloc_1558_, 3, v_l_1491_);
lean_ctor_set(v_reuseFailAlloc_1558_, 4, v___x_1552_);
v___x_1557_ = v_reuseFailAlloc_1558_;
goto v_reusejp_1556_;
}
v_reusejp_1556_:
{
return v___x_1557_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_1572_; 
v_l_1572_ = lean_ctor_get(v_impl_1485_, 3);
if (lean_obj_tag(v_l_1572_) == 0)
{
lean_object* v_r_1573_; lean_object* v_k_1574_; lean_object* v_v_1575_; lean_object* v___x_1577_; uint8_t v_isShared_1578_; uint8_t v_isSharedCheck_1586_; 
lean_inc_ref(v_l_1572_);
v_r_1573_ = lean_ctor_get(v_impl_1485_, 4);
v_k_1574_ = lean_ctor_get(v_impl_1485_, 1);
v_v_1575_ = lean_ctor_get(v_impl_1485_, 2);
v_isSharedCheck_1586_ = !lean_is_exclusive(v_impl_1485_);
if (v_isSharedCheck_1586_ == 0)
{
lean_object* v_unused_1587_; lean_object* v_unused_1588_; 
v_unused_1587_ = lean_ctor_get(v_impl_1485_, 3);
lean_dec(v_unused_1587_);
v_unused_1588_ = lean_ctor_get(v_impl_1485_, 0);
lean_dec(v_unused_1588_);
v___x_1577_ = v_impl_1485_;
v_isShared_1578_ = v_isSharedCheck_1586_;
goto v_resetjp_1576_;
}
else
{
lean_inc(v_r_1573_);
lean_inc(v_v_1575_);
lean_inc(v_k_1574_);
lean_dec(v_impl_1485_);
v___x_1577_ = lean_box(0);
v_isShared_1578_ = v_isSharedCheck_1586_;
goto v_resetjp_1576_;
}
v_resetjp_1576_:
{
lean_object* v___x_1579_; lean_object* v___x_1581_; 
v___x_1579_ = lean_unsigned_to_nat(3u);
lean_inc(v_r_1573_);
if (v_isShared_1578_ == 0)
{
lean_ctor_set(v___x_1577_, 3, v_r_1573_);
lean_ctor_set(v___x_1577_, 2, v_v_1477_);
lean_ctor_set(v___x_1577_, 1, v_k_1476_);
lean_ctor_set(v___x_1577_, 0, v___x_1486_);
v___x_1581_ = v___x_1577_;
goto v_reusejp_1580_;
}
else
{
lean_object* v_reuseFailAlloc_1585_; 
v_reuseFailAlloc_1585_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1585_, 0, v___x_1486_);
lean_ctor_set(v_reuseFailAlloc_1585_, 1, v_k_1476_);
lean_ctor_set(v_reuseFailAlloc_1585_, 2, v_v_1477_);
lean_ctor_set(v_reuseFailAlloc_1585_, 3, v_r_1573_);
lean_ctor_set(v_reuseFailAlloc_1585_, 4, v_r_1573_);
v___x_1581_ = v_reuseFailAlloc_1585_;
goto v_reusejp_1580_;
}
v_reusejp_1580_:
{
lean_object* v___x_1583_; 
if (v_isShared_1482_ == 0)
{
lean_ctor_set(v___x_1481_, 4, v___x_1581_);
lean_ctor_set(v___x_1481_, 3, v_l_1572_);
lean_ctor_set(v___x_1481_, 2, v_v_1575_);
lean_ctor_set(v___x_1481_, 1, v_k_1574_);
lean_ctor_set(v___x_1481_, 0, v___x_1579_);
v___x_1583_ = v___x_1481_;
goto v_reusejp_1582_;
}
else
{
lean_object* v_reuseFailAlloc_1584_; 
v_reuseFailAlloc_1584_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1584_, 0, v___x_1579_);
lean_ctor_set(v_reuseFailAlloc_1584_, 1, v_k_1574_);
lean_ctor_set(v_reuseFailAlloc_1584_, 2, v_v_1575_);
lean_ctor_set(v_reuseFailAlloc_1584_, 3, v_l_1572_);
lean_ctor_set(v_reuseFailAlloc_1584_, 4, v___x_1581_);
v___x_1583_ = v_reuseFailAlloc_1584_;
goto v_reusejp_1582_;
}
v_reusejp_1582_:
{
return v___x_1583_;
}
}
}
}
else
{
lean_object* v_r_1589_; 
v_r_1589_ = lean_ctor_get(v_impl_1485_, 4);
lean_inc(v_r_1589_);
if (lean_obj_tag(v_r_1589_) == 0)
{
lean_object* v_k_1590_; lean_object* v_v_1591_; lean_object* v___x_1593_; uint8_t v_isShared_1594_; uint8_t v_isSharedCheck_1614_; 
lean_inc(v_l_1572_);
v_k_1590_ = lean_ctor_get(v_impl_1485_, 1);
v_v_1591_ = lean_ctor_get(v_impl_1485_, 2);
v_isSharedCheck_1614_ = !lean_is_exclusive(v_impl_1485_);
if (v_isSharedCheck_1614_ == 0)
{
lean_object* v_unused_1615_; lean_object* v_unused_1616_; lean_object* v_unused_1617_; 
v_unused_1615_ = lean_ctor_get(v_impl_1485_, 4);
lean_dec(v_unused_1615_);
v_unused_1616_ = lean_ctor_get(v_impl_1485_, 3);
lean_dec(v_unused_1616_);
v_unused_1617_ = lean_ctor_get(v_impl_1485_, 0);
lean_dec(v_unused_1617_);
v___x_1593_ = v_impl_1485_;
v_isShared_1594_ = v_isSharedCheck_1614_;
goto v_resetjp_1592_;
}
else
{
lean_inc(v_v_1591_);
lean_inc(v_k_1590_);
lean_dec(v_impl_1485_);
v___x_1593_ = lean_box(0);
v_isShared_1594_ = v_isSharedCheck_1614_;
goto v_resetjp_1592_;
}
v_resetjp_1592_:
{
lean_object* v_k_1595_; lean_object* v_v_1596_; lean_object* v___x_1598_; uint8_t v_isShared_1599_; uint8_t v_isSharedCheck_1610_; 
v_k_1595_ = lean_ctor_get(v_r_1589_, 1);
v_v_1596_ = lean_ctor_get(v_r_1589_, 2);
v_isSharedCheck_1610_ = !lean_is_exclusive(v_r_1589_);
if (v_isSharedCheck_1610_ == 0)
{
lean_object* v_unused_1611_; lean_object* v_unused_1612_; lean_object* v_unused_1613_; 
v_unused_1611_ = lean_ctor_get(v_r_1589_, 4);
lean_dec(v_unused_1611_);
v_unused_1612_ = lean_ctor_get(v_r_1589_, 3);
lean_dec(v_unused_1612_);
v_unused_1613_ = lean_ctor_get(v_r_1589_, 0);
lean_dec(v_unused_1613_);
v___x_1598_ = v_r_1589_;
v_isShared_1599_ = v_isSharedCheck_1610_;
goto v_resetjp_1597_;
}
else
{
lean_inc(v_v_1596_);
lean_inc(v_k_1595_);
lean_dec(v_r_1589_);
v___x_1598_ = lean_box(0);
v_isShared_1599_ = v_isSharedCheck_1610_;
goto v_resetjp_1597_;
}
v_resetjp_1597_:
{
lean_object* v___x_1600_; lean_object* v___x_1602_; 
v___x_1600_ = lean_unsigned_to_nat(3u);
if (v_isShared_1599_ == 0)
{
lean_ctor_set(v___x_1598_, 4, v_l_1572_);
lean_ctor_set(v___x_1598_, 3, v_l_1572_);
lean_ctor_set(v___x_1598_, 2, v_v_1591_);
lean_ctor_set(v___x_1598_, 1, v_k_1590_);
lean_ctor_set(v___x_1598_, 0, v___x_1486_);
v___x_1602_ = v___x_1598_;
goto v_reusejp_1601_;
}
else
{
lean_object* v_reuseFailAlloc_1609_; 
v_reuseFailAlloc_1609_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1609_, 0, v___x_1486_);
lean_ctor_set(v_reuseFailAlloc_1609_, 1, v_k_1590_);
lean_ctor_set(v_reuseFailAlloc_1609_, 2, v_v_1591_);
lean_ctor_set(v_reuseFailAlloc_1609_, 3, v_l_1572_);
lean_ctor_set(v_reuseFailAlloc_1609_, 4, v_l_1572_);
v___x_1602_ = v_reuseFailAlloc_1609_;
goto v_reusejp_1601_;
}
v_reusejp_1601_:
{
lean_object* v___x_1604_; 
if (v_isShared_1594_ == 0)
{
lean_ctor_set(v___x_1593_, 4, v_l_1572_);
lean_ctor_set(v___x_1593_, 2, v_v_1477_);
lean_ctor_set(v___x_1593_, 1, v_k_1476_);
lean_ctor_set(v___x_1593_, 0, v___x_1486_);
v___x_1604_ = v___x_1593_;
goto v_reusejp_1603_;
}
else
{
lean_object* v_reuseFailAlloc_1608_; 
v_reuseFailAlloc_1608_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1608_, 0, v___x_1486_);
lean_ctor_set(v_reuseFailAlloc_1608_, 1, v_k_1476_);
lean_ctor_set(v_reuseFailAlloc_1608_, 2, v_v_1477_);
lean_ctor_set(v_reuseFailAlloc_1608_, 3, v_l_1572_);
lean_ctor_set(v_reuseFailAlloc_1608_, 4, v_l_1572_);
v___x_1604_ = v_reuseFailAlloc_1608_;
goto v_reusejp_1603_;
}
v_reusejp_1603_:
{
lean_object* v___x_1606_; 
if (v_isShared_1482_ == 0)
{
lean_ctor_set(v___x_1481_, 4, v___x_1604_);
lean_ctor_set(v___x_1481_, 3, v___x_1602_);
lean_ctor_set(v___x_1481_, 2, v_v_1596_);
lean_ctor_set(v___x_1481_, 1, v_k_1595_);
lean_ctor_set(v___x_1481_, 0, v___x_1600_);
v___x_1606_ = v___x_1481_;
goto v_reusejp_1605_;
}
else
{
lean_object* v_reuseFailAlloc_1607_; 
v_reuseFailAlloc_1607_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1607_, 0, v___x_1600_);
lean_ctor_set(v_reuseFailAlloc_1607_, 1, v_k_1595_);
lean_ctor_set(v_reuseFailAlloc_1607_, 2, v_v_1596_);
lean_ctor_set(v_reuseFailAlloc_1607_, 3, v___x_1602_);
lean_ctor_set(v_reuseFailAlloc_1607_, 4, v___x_1604_);
v___x_1606_ = v_reuseFailAlloc_1607_;
goto v_reusejp_1605_;
}
v_reusejp_1605_:
{
return v___x_1606_;
}
}
}
}
}
}
else
{
lean_object* v___x_1618_; lean_object* v___x_1620_; 
v___x_1618_ = lean_unsigned_to_nat(2u);
if (v_isShared_1482_ == 0)
{
lean_ctor_set(v___x_1481_, 4, v_r_1589_);
lean_ctor_set(v___x_1481_, 3, v_impl_1485_);
lean_ctor_set(v___x_1481_, 0, v___x_1618_);
v___x_1620_ = v___x_1481_;
goto v_reusejp_1619_;
}
else
{
lean_object* v_reuseFailAlloc_1621_; 
v_reuseFailAlloc_1621_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1621_, 0, v___x_1618_);
lean_ctor_set(v_reuseFailAlloc_1621_, 1, v_k_1476_);
lean_ctor_set(v_reuseFailAlloc_1621_, 2, v_v_1477_);
lean_ctor_set(v_reuseFailAlloc_1621_, 3, v_impl_1485_);
lean_ctor_set(v_reuseFailAlloc_1621_, 4, v_r_1589_);
v___x_1620_ = v_reuseFailAlloc_1621_;
goto v_reusejp_1619_;
}
v_reusejp_1619_:
{
return v___x_1620_;
}
}
}
}
}
case 1:
{
lean_object* v___x_1623_; 
lean_dec(v_v_1477_);
lean_dec(v_k_1476_);
lean_dec_ref(v_cmp_1471_);
if (v_isShared_1482_ == 0)
{
lean_ctor_set(v___x_1481_, 2, v_v_1473_);
lean_ctor_set(v___x_1481_, 1, v_k_1472_);
v___x_1623_ = v___x_1481_;
goto v_reusejp_1622_;
}
else
{
lean_object* v_reuseFailAlloc_1624_; 
v_reuseFailAlloc_1624_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1624_, 0, v_size_1475_);
lean_ctor_set(v_reuseFailAlloc_1624_, 1, v_k_1472_);
lean_ctor_set(v_reuseFailAlloc_1624_, 2, v_v_1473_);
lean_ctor_set(v_reuseFailAlloc_1624_, 3, v_l_1478_);
lean_ctor_set(v_reuseFailAlloc_1624_, 4, v_r_1479_);
v___x_1623_ = v_reuseFailAlloc_1624_;
goto v_reusejp_1622_;
}
v_reusejp_1622_:
{
return v___x_1623_;
}
}
default: 
{
lean_object* v_impl_1625_; lean_object* v___x_1626_; 
lean_dec(v_size_1475_);
v_impl_1625_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Std_ExtTreeSet_ofList_spec__1___redArg(v_cmp_1471_, v_k_1472_, v_v_1473_, v_r_1479_);
v___x_1626_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_l_1478_) == 0)
{
lean_object* v_size_1627_; lean_object* v_size_1628_; lean_object* v_k_1629_; lean_object* v_v_1630_; lean_object* v_l_1631_; lean_object* v_r_1632_; lean_object* v___x_1633_; lean_object* v___x_1634_; uint8_t v___x_1635_; 
v_size_1627_ = lean_ctor_get(v_l_1478_, 0);
v_size_1628_ = lean_ctor_get(v_impl_1625_, 0);
v_k_1629_ = lean_ctor_get(v_impl_1625_, 1);
v_v_1630_ = lean_ctor_get(v_impl_1625_, 2);
v_l_1631_ = lean_ctor_get(v_impl_1625_, 3);
lean_inc(v_l_1631_);
v_r_1632_ = lean_ctor_get(v_impl_1625_, 4);
v___x_1633_ = lean_unsigned_to_nat(3u);
v___x_1634_ = lean_nat_mul(v___x_1633_, v_size_1627_);
v___x_1635_ = lean_nat_dec_lt(v___x_1634_, v_size_1628_);
lean_dec(v___x_1634_);
if (v___x_1635_ == 0)
{
lean_object* v___x_1636_; lean_object* v___x_1637_; lean_object* v___x_1639_; 
lean_dec(v_l_1631_);
v___x_1636_ = lean_nat_add(v___x_1626_, v_size_1627_);
v___x_1637_ = lean_nat_add(v___x_1636_, v_size_1628_);
lean_dec(v___x_1636_);
if (v_isShared_1482_ == 0)
{
lean_ctor_set(v___x_1481_, 4, v_impl_1625_);
lean_ctor_set(v___x_1481_, 0, v___x_1637_);
v___x_1639_ = v___x_1481_;
goto v_reusejp_1638_;
}
else
{
lean_object* v_reuseFailAlloc_1640_; 
v_reuseFailAlloc_1640_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1640_, 0, v___x_1637_);
lean_ctor_set(v_reuseFailAlloc_1640_, 1, v_k_1476_);
lean_ctor_set(v_reuseFailAlloc_1640_, 2, v_v_1477_);
lean_ctor_set(v_reuseFailAlloc_1640_, 3, v_l_1478_);
lean_ctor_set(v_reuseFailAlloc_1640_, 4, v_impl_1625_);
v___x_1639_ = v_reuseFailAlloc_1640_;
goto v_reusejp_1638_;
}
v_reusejp_1638_:
{
return v___x_1639_;
}
}
else
{
lean_object* v___x_1642_; uint8_t v_isShared_1643_; uint8_t v_isSharedCheck_1704_; 
lean_inc(v_r_1632_);
lean_inc(v_v_1630_);
lean_inc(v_k_1629_);
lean_inc(v_size_1628_);
v_isSharedCheck_1704_ = !lean_is_exclusive(v_impl_1625_);
if (v_isSharedCheck_1704_ == 0)
{
lean_object* v_unused_1705_; lean_object* v_unused_1706_; lean_object* v_unused_1707_; lean_object* v_unused_1708_; lean_object* v_unused_1709_; 
v_unused_1705_ = lean_ctor_get(v_impl_1625_, 4);
lean_dec(v_unused_1705_);
v_unused_1706_ = lean_ctor_get(v_impl_1625_, 3);
lean_dec(v_unused_1706_);
v_unused_1707_ = lean_ctor_get(v_impl_1625_, 2);
lean_dec(v_unused_1707_);
v_unused_1708_ = lean_ctor_get(v_impl_1625_, 1);
lean_dec(v_unused_1708_);
v_unused_1709_ = lean_ctor_get(v_impl_1625_, 0);
lean_dec(v_unused_1709_);
v___x_1642_ = v_impl_1625_;
v_isShared_1643_ = v_isSharedCheck_1704_;
goto v_resetjp_1641_;
}
else
{
lean_dec(v_impl_1625_);
v___x_1642_ = lean_box(0);
v_isShared_1643_ = v_isSharedCheck_1704_;
goto v_resetjp_1641_;
}
v_resetjp_1641_:
{
lean_object* v_size_1644_; lean_object* v_k_1645_; lean_object* v_v_1646_; lean_object* v_l_1647_; lean_object* v_r_1648_; lean_object* v_size_1649_; lean_object* v___x_1650_; lean_object* v___x_1651_; uint8_t v___x_1652_; 
v_size_1644_ = lean_ctor_get(v_l_1631_, 0);
v_k_1645_ = lean_ctor_get(v_l_1631_, 1);
v_v_1646_ = lean_ctor_get(v_l_1631_, 2);
v_l_1647_ = lean_ctor_get(v_l_1631_, 3);
v_r_1648_ = lean_ctor_get(v_l_1631_, 4);
v_size_1649_ = lean_ctor_get(v_r_1632_, 0);
v___x_1650_ = lean_unsigned_to_nat(2u);
v___x_1651_ = lean_nat_mul(v___x_1650_, v_size_1649_);
v___x_1652_ = lean_nat_dec_lt(v_size_1644_, v___x_1651_);
lean_dec(v___x_1651_);
if (v___x_1652_ == 0)
{
lean_object* v___x_1654_; uint8_t v_isShared_1655_; uint8_t v_isSharedCheck_1680_; 
lean_inc(v_r_1648_);
lean_inc(v_l_1647_);
lean_inc(v_v_1646_);
lean_inc(v_k_1645_);
v_isSharedCheck_1680_ = !lean_is_exclusive(v_l_1631_);
if (v_isSharedCheck_1680_ == 0)
{
lean_object* v_unused_1681_; lean_object* v_unused_1682_; lean_object* v_unused_1683_; lean_object* v_unused_1684_; lean_object* v_unused_1685_; 
v_unused_1681_ = lean_ctor_get(v_l_1631_, 4);
lean_dec(v_unused_1681_);
v_unused_1682_ = lean_ctor_get(v_l_1631_, 3);
lean_dec(v_unused_1682_);
v_unused_1683_ = lean_ctor_get(v_l_1631_, 2);
lean_dec(v_unused_1683_);
v_unused_1684_ = lean_ctor_get(v_l_1631_, 1);
lean_dec(v_unused_1684_);
v_unused_1685_ = lean_ctor_get(v_l_1631_, 0);
lean_dec(v_unused_1685_);
v___x_1654_ = v_l_1631_;
v_isShared_1655_ = v_isSharedCheck_1680_;
goto v_resetjp_1653_;
}
else
{
lean_dec(v_l_1631_);
v___x_1654_ = lean_box(0);
v_isShared_1655_ = v_isSharedCheck_1680_;
goto v_resetjp_1653_;
}
v_resetjp_1653_:
{
lean_object* v___x_1656_; lean_object* v___x_1657_; lean_object* v___y_1659_; lean_object* v___y_1660_; lean_object* v___y_1661_; lean_object* v___y_1670_; 
v___x_1656_ = lean_nat_add(v___x_1626_, v_size_1627_);
v___x_1657_ = lean_nat_add(v___x_1656_, v_size_1628_);
lean_dec(v_size_1628_);
if (lean_obj_tag(v_l_1647_) == 0)
{
lean_object* v_size_1678_; 
v_size_1678_ = lean_ctor_get(v_l_1647_, 0);
lean_inc(v_size_1678_);
v___y_1670_ = v_size_1678_;
goto v___jp_1669_;
}
else
{
lean_object* v___x_1679_; 
v___x_1679_ = lean_unsigned_to_nat(0u);
v___y_1670_ = v___x_1679_;
goto v___jp_1669_;
}
v___jp_1658_:
{
lean_object* v___x_1662_; lean_object* v___x_1664_; 
v___x_1662_ = lean_nat_add(v___y_1659_, v___y_1661_);
lean_dec(v___y_1661_);
lean_dec(v___y_1659_);
if (v_isShared_1655_ == 0)
{
lean_ctor_set(v___x_1654_, 4, v_r_1632_);
lean_ctor_set(v___x_1654_, 3, v_r_1648_);
lean_ctor_set(v___x_1654_, 2, v_v_1630_);
lean_ctor_set(v___x_1654_, 1, v_k_1629_);
lean_ctor_set(v___x_1654_, 0, v___x_1662_);
v___x_1664_ = v___x_1654_;
goto v_reusejp_1663_;
}
else
{
lean_object* v_reuseFailAlloc_1668_; 
v_reuseFailAlloc_1668_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1668_, 0, v___x_1662_);
lean_ctor_set(v_reuseFailAlloc_1668_, 1, v_k_1629_);
lean_ctor_set(v_reuseFailAlloc_1668_, 2, v_v_1630_);
lean_ctor_set(v_reuseFailAlloc_1668_, 3, v_r_1648_);
lean_ctor_set(v_reuseFailAlloc_1668_, 4, v_r_1632_);
v___x_1664_ = v_reuseFailAlloc_1668_;
goto v_reusejp_1663_;
}
v_reusejp_1663_:
{
lean_object* v___x_1666_; 
if (v_isShared_1643_ == 0)
{
lean_ctor_set(v___x_1642_, 4, v___x_1664_);
lean_ctor_set(v___x_1642_, 3, v___y_1660_);
lean_ctor_set(v___x_1642_, 2, v_v_1646_);
lean_ctor_set(v___x_1642_, 1, v_k_1645_);
lean_ctor_set(v___x_1642_, 0, v___x_1657_);
v___x_1666_ = v___x_1642_;
goto v_reusejp_1665_;
}
else
{
lean_object* v_reuseFailAlloc_1667_; 
v_reuseFailAlloc_1667_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1667_, 0, v___x_1657_);
lean_ctor_set(v_reuseFailAlloc_1667_, 1, v_k_1645_);
lean_ctor_set(v_reuseFailAlloc_1667_, 2, v_v_1646_);
lean_ctor_set(v_reuseFailAlloc_1667_, 3, v___y_1660_);
lean_ctor_set(v_reuseFailAlloc_1667_, 4, v___x_1664_);
v___x_1666_ = v_reuseFailAlloc_1667_;
goto v_reusejp_1665_;
}
v_reusejp_1665_:
{
return v___x_1666_;
}
}
}
v___jp_1669_:
{
lean_object* v___x_1671_; lean_object* v___x_1673_; 
v___x_1671_ = lean_nat_add(v___x_1656_, v___y_1670_);
lean_dec(v___y_1670_);
lean_dec(v___x_1656_);
if (v_isShared_1482_ == 0)
{
lean_ctor_set(v___x_1481_, 4, v_l_1647_);
lean_ctor_set(v___x_1481_, 0, v___x_1671_);
v___x_1673_ = v___x_1481_;
goto v_reusejp_1672_;
}
else
{
lean_object* v_reuseFailAlloc_1677_; 
v_reuseFailAlloc_1677_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1677_, 0, v___x_1671_);
lean_ctor_set(v_reuseFailAlloc_1677_, 1, v_k_1476_);
lean_ctor_set(v_reuseFailAlloc_1677_, 2, v_v_1477_);
lean_ctor_set(v_reuseFailAlloc_1677_, 3, v_l_1478_);
lean_ctor_set(v_reuseFailAlloc_1677_, 4, v_l_1647_);
v___x_1673_ = v_reuseFailAlloc_1677_;
goto v_reusejp_1672_;
}
v_reusejp_1672_:
{
lean_object* v___x_1674_; 
v___x_1674_ = lean_nat_add(v___x_1626_, v_size_1649_);
if (lean_obj_tag(v_r_1648_) == 0)
{
lean_object* v_size_1675_; 
v_size_1675_ = lean_ctor_get(v_r_1648_, 0);
lean_inc(v_size_1675_);
v___y_1659_ = v___x_1674_;
v___y_1660_ = v___x_1673_;
v___y_1661_ = v_size_1675_;
goto v___jp_1658_;
}
else
{
lean_object* v___x_1676_; 
v___x_1676_ = lean_unsigned_to_nat(0u);
v___y_1659_ = v___x_1674_;
v___y_1660_ = v___x_1673_;
v___y_1661_ = v___x_1676_;
goto v___jp_1658_;
}
}
}
}
}
else
{
lean_object* v___x_1686_; lean_object* v___x_1687_; lean_object* v___x_1688_; lean_object* v___x_1690_; 
lean_del_object(v___x_1481_);
v___x_1686_ = lean_nat_add(v___x_1626_, v_size_1627_);
v___x_1687_ = lean_nat_add(v___x_1686_, v_size_1628_);
lean_dec(v_size_1628_);
v___x_1688_ = lean_nat_add(v___x_1686_, v_size_1644_);
lean_dec(v___x_1686_);
lean_inc_ref(v_l_1478_);
if (v_isShared_1643_ == 0)
{
lean_ctor_set(v___x_1642_, 4, v_l_1631_);
lean_ctor_set(v___x_1642_, 3, v_l_1478_);
lean_ctor_set(v___x_1642_, 2, v_v_1477_);
lean_ctor_set(v___x_1642_, 1, v_k_1476_);
lean_ctor_set(v___x_1642_, 0, v___x_1688_);
v___x_1690_ = v___x_1642_;
goto v_reusejp_1689_;
}
else
{
lean_object* v_reuseFailAlloc_1703_; 
v_reuseFailAlloc_1703_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1703_, 0, v___x_1688_);
lean_ctor_set(v_reuseFailAlloc_1703_, 1, v_k_1476_);
lean_ctor_set(v_reuseFailAlloc_1703_, 2, v_v_1477_);
lean_ctor_set(v_reuseFailAlloc_1703_, 3, v_l_1478_);
lean_ctor_set(v_reuseFailAlloc_1703_, 4, v_l_1631_);
v___x_1690_ = v_reuseFailAlloc_1703_;
goto v_reusejp_1689_;
}
v_reusejp_1689_:
{
lean_object* v___x_1692_; uint8_t v_isShared_1693_; uint8_t v_isSharedCheck_1697_; 
v_isSharedCheck_1697_ = !lean_is_exclusive(v_l_1478_);
if (v_isSharedCheck_1697_ == 0)
{
lean_object* v_unused_1698_; lean_object* v_unused_1699_; lean_object* v_unused_1700_; lean_object* v_unused_1701_; lean_object* v_unused_1702_; 
v_unused_1698_ = lean_ctor_get(v_l_1478_, 4);
lean_dec(v_unused_1698_);
v_unused_1699_ = lean_ctor_get(v_l_1478_, 3);
lean_dec(v_unused_1699_);
v_unused_1700_ = lean_ctor_get(v_l_1478_, 2);
lean_dec(v_unused_1700_);
v_unused_1701_ = lean_ctor_get(v_l_1478_, 1);
lean_dec(v_unused_1701_);
v_unused_1702_ = lean_ctor_get(v_l_1478_, 0);
lean_dec(v_unused_1702_);
v___x_1692_ = v_l_1478_;
v_isShared_1693_ = v_isSharedCheck_1697_;
goto v_resetjp_1691_;
}
else
{
lean_dec(v_l_1478_);
v___x_1692_ = lean_box(0);
v_isShared_1693_ = v_isSharedCheck_1697_;
goto v_resetjp_1691_;
}
v_resetjp_1691_:
{
lean_object* v___x_1695_; 
if (v_isShared_1693_ == 0)
{
lean_ctor_set(v___x_1692_, 4, v_r_1632_);
lean_ctor_set(v___x_1692_, 3, v___x_1690_);
lean_ctor_set(v___x_1692_, 2, v_v_1630_);
lean_ctor_set(v___x_1692_, 1, v_k_1629_);
lean_ctor_set(v___x_1692_, 0, v___x_1687_);
v___x_1695_ = v___x_1692_;
goto v_reusejp_1694_;
}
else
{
lean_object* v_reuseFailAlloc_1696_; 
v_reuseFailAlloc_1696_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1696_, 0, v___x_1687_);
lean_ctor_set(v_reuseFailAlloc_1696_, 1, v_k_1629_);
lean_ctor_set(v_reuseFailAlloc_1696_, 2, v_v_1630_);
lean_ctor_set(v_reuseFailAlloc_1696_, 3, v___x_1690_);
lean_ctor_set(v_reuseFailAlloc_1696_, 4, v_r_1632_);
v___x_1695_ = v_reuseFailAlloc_1696_;
goto v_reusejp_1694_;
}
v_reusejp_1694_:
{
return v___x_1695_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_1710_; 
v_l_1710_ = lean_ctor_get(v_impl_1625_, 3);
lean_inc(v_l_1710_);
if (lean_obj_tag(v_l_1710_) == 0)
{
lean_object* v_r_1711_; lean_object* v_k_1712_; lean_object* v_v_1713_; lean_object* v___x_1715_; uint8_t v_isShared_1716_; uint8_t v_isSharedCheck_1736_; 
v_r_1711_ = lean_ctor_get(v_impl_1625_, 4);
v_k_1712_ = lean_ctor_get(v_impl_1625_, 1);
v_v_1713_ = lean_ctor_get(v_impl_1625_, 2);
v_isSharedCheck_1736_ = !lean_is_exclusive(v_impl_1625_);
if (v_isSharedCheck_1736_ == 0)
{
lean_object* v_unused_1737_; lean_object* v_unused_1738_; 
v_unused_1737_ = lean_ctor_get(v_impl_1625_, 3);
lean_dec(v_unused_1737_);
v_unused_1738_ = lean_ctor_get(v_impl_1625_, 0);
lean_dec(v_unused_1738_);
v___x_1715_ = v_impl_1625_;
v_isShared_1716_ = v_isSharedCheck_1736_;
goto v_resetjp_1714_;
}
else
{
lean_inc(v_r_1711_);
lean_inc(v_v_1713_);
lean_inc(v_k_1712_);
lean_dec(v_impl_1625_);
v___x_1715_ = lean_box(0);
v_isShared_1716_ = v_isSharedCheck_1736_;
goto v_resetjp_1714_;
}
v_resetjp_1714_:
{
lean_object* v_k_1717_; lean_object* v_v_1718_; lean_object* v___x_1720_; uint8_t v_isShared_1721_; uint8_t v_isSharedCheck_1732_; 
v_k_1717_ = lean_ctor_get(v_l_1710_, 1);
v_v_1718_ = lean_ctor_get(v_l_1710_, 2);
v_isSharedCheck_1732_ = !lean_is_exclusive(v_l_1710_);
if (v_isSharedCheck_1732_ == 0)
{
lean_object* v_unused_1733_; lean_object* v_unused_1734_; lean_object* v_unused_1735_; 
v_unused_1733_ = lean_ctor_get(v_l_1710_, 4);
lean_dec(v_unused_1733_);
v_unused_1734_ = lean_ctor_get(v_l_1710_, 3);
lean_dec(v_unused_1734_);
v_unused_1735_ = lean_ctor_get(v_l_1710_, 0);
lean_dec(v_unused_1735_);
v___x_1720_ = v_l_1710_;
v_isShared_1721_ = v_isSharedCheck_1732_;
goto v_resetjp_1719_;
}
else
{
lean_inc(v_v_1718_);
lean_inc(v_k_1717_);
lean_dec(v_l_1710_);
v___x_1720_ = lean_box(0);
v_isShared_1721_ = v_isSharedCheck_1732_;
goto v_resetjp_1719_;
}
v_resetjp_1719_:
{
lean_object* v___x_1722_; lean_object* v___x_1724_; 
v___x_1722_ = lean_unsigned_to_nat(3u);
lean_inc_n(v_r_1711_, 2);
if (v_isShared_1721_ == 0)
{
lean_ctor_set(v___x_1720_, 4, v_r_1711_);
lean_ctor_set(v___x_1720_, 3, v_r_1711_);
lean_ctor_set(v___x_1720_, 2, v_v_1477_);
lean_ctor_set(v___x_1720_, 1, v_k_1476_);
lean_ctor_set(v___x_1720_, 0, v___x_1626_);
v___x_1724_ = v___x_1720_;
goto v_reusejp_1723_;
}
else
{
lean_object* v_reuseFailAlloc_1731_; 
v_reuseFailAlloc_1731_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1731_, 0, v___x_1626_);
lean_ctor_set(v_reuseFailAlloc_1731_, 1, v_k_1476_);
lean_ctor_set(v_reuseFailAlloc_1731_, 2, v_v_1477_);
lean_ctor_set(v_reuseFailAlloc_1731_, 3, v_r_1711_);
lean_ctor_set(v_reuseFailAlloc_1731_, 4, v_r_1711_);
v___x_1724_ = v_reuseFailAlloc_1731_;
goto v_reusejp_1723_;
}
v_reusejp_1723_:
{
lean_object* v___x_1726_; 
lean_inc(v_r_1711_);
if (v_isShared_1716_ == 0)
{
lean_ctor_set(v___x_1715_, 3, v_r_1711_);
lean_ctor_set(v___x_1715_, 0, v___x_1626_);
v___x_1726_ = v___x_1715_;
goto v_reusejp_1725_;
}
else
{
lean_object* v_reuseFailAlloc_1730_; 
v_reuseFailAlloc_1730_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1730_, 0, v___x_1626_);
lean_ctor_set(v_reuseFailAlloc_1730_, 1, v_k_1712_);
lean_ctor_set(v_reuseFailAlloc_1730_, 2, v_v_1713_);
lean_ctor_set(v_reuseFailAlloc_1730_, 3, v_r_1711_);
lean_ctor_set(v_reuseFailAlloc_1730_, 4, v_r_1711_);
v___x_1726_ = v_reuseFailAlloc_1730_;
goto v_reusejp_1725_;
}
v_reusejp_1725_:
{
lean_object* v___x_1728_; 
if (v_isShared_1482_ == 0)
{
lean_ctor_set(v___x_1481_, 4, v___x_1726_);
lean_ctor_set(v___x_1481_, 3, v___x_1724_);
lean_ctor_set(v___x_1481_, 2, v_v_1718_);
lean_ctor_set(v___x_1481_, 1, v_k_1717_);
lean_ctor_set(v___x_1481_, 0, v___x_1722_);
v___x_1728_ = v___x_1481_;
goto v_reusejp_1727_;
}
else
{
lean_object* v_reuseFailAlloc_1729_; 
v_reuseFailAlloc_1729_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1729_, 0, v___x_1722_);
lean_ctor_set(v_reuseFailAlloc_1729_, 1, v_k_1717_);
lean_ctor_set(v_reuseFailAlloc_1729_, 2, v_v_1718_);
lean_ctor_set(v_reuseFailAlloc_1729_, 3, v___x_1724_);
lean_ctor_set(v_reuseFailAlloc_1729_, 4, v___x_1726_);
v___x_1728_ = v_reuseFailAlloc_1729_;
goto v_reusejp_1727_;
}
v_reusejp_1727_:
{
return v___x_1728_;
}
}
}
}
}
}
else
{
lean_object* v_r_1739_; 
v_r_1739_ = lean_ctor_get(v_impl_1625_, 4);
lean_inc(v_r_1739_);
if (lean_obj_tag(v_r_1739_) == 0)
{
lean_object* v_k_1740_; lean_object* v_v_1741_; lean_object* v___x_1743_; uint8_t v_isShared_1744_; uint8_t v_isSharedCheck_1752_; 
v_k_1740_ = lean_ctor_get(v_impl_1625_, 1);
v_v_1741_ = lean_ctor_get(v_impl_1625_, 2);
v_isSharedCheck_1752_ = !lean_is_exclusive(v_impl_1625_);
if (v_isSharedCheck_1752_ == 0)
{
lean_object* v_unused_1753_; lean_object* v_unused_1754_; lean_object* v_unused_1755_; 
v_unused_1753_ = lean_ctor_get(v_impl_1625_, 4);
lean_dec(v_unused_1753_);
v_unused_1754_ = lean_ctor_get(v_impl_1625_, 3);
lean_dec(v_unused_1754_);
v_unused_1755_ = lean_ctor_get(v_impl_1625_, 0);
lean_dec(v_unused_1755_);
v___x_1743_ = v_impl_1625_;
v_isShared_1744_ = v_isSharedCheck_1752_;
goto v_resetjp_1742_;
}
else
{
lean_inc(v_v_1741_);
lean_inc(v_k_1740_);
lean_dec(v_impl_1625_);
v___x_1743_ = lean_box(0);
v_isShared_1744_ = v_isSharedCheck_1752_;
goto v_resetjp_1742_;
}
v_resetjp_1742_:
{
lean_object* v___x_1745_; lean_object* v___x_1747_; 
v___x_1745_ = lean_unsigned_to_nat(3u);
if (v_isShared_1744_ == 0)
{
lean_ctor_set(v___x_1743_, 4, v_l_1710_);
lean_ctor_set(v___x_1743_, 2, v_v_1477_);
lean_ctor_set(v___x_1743_, 1, v_k_1476_);
lean_ctor_set(v___x_1743_, 0, v___x_1626_);
v___x_1747_ = v___x_1743_;
goto v_reusejp_1746_;
}
else
{
lean_object* v_reuseFailAlloc_1751_; 
v_reuseFailAlloc_1751_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1751_, 0, v___x_1626_);
lean_ctor_set(v_reuseFailAlloc_1751_, 1, v_k_1476_);
lean_ctor_set(v_reuseFailAlloc_1751_, 2, v_v_1477_);
lean_ctor_set(v_reuseFailAlloc_1751_, 3, v_l_1710_);
lean_ctor_set(v_reuseFailAlloc_1751_, 4, v_l_1710_);
v___x_1747_ = v_reuseFailAlloc_1751_;
goto v_reusejp_1746_;
}
v_reusejp_1746_:
{
lean_object* v___x_1749_; 
if (v_isShared_1482_ == 0)
{
lean_ctor_set(v___x_1481_, 4, v_r_1739_);
lean_ctor_set(v___x_1481_, 3, v___x_1747_);
lean_ctor_set(v___x_1481_, 2, v_v_1741_);
lean_ctor_set(v___x_1481_, 1, v_k_1740_);
lean_ctor_set(v___x_1481_, 0, v___x_1745_);
v___x_1749_ = v___x_1481_;
goto v_reusejp_1748_;
}
else
{
lean_object* v_reuseFailAlloc_1750_; 
v_reuseFailAlloc_1750_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1750_, 0, v___x_1745_);
lean_ctor_set(v_reuseFailAlloc_1750_, 1, v_k_1740_);
lean_ctor_set(v_reuseFailAlloc_1750_, 2, v_v_1741_);
lean_ctor_set(v_reuseFailAlloc_1750_, 3, v___x_1747_);
lean_ctor_set(v_reuseFailAlloc_1750_, 4, v_r_1739_);
v___x_1749_ = v_reuseFailAlloc_1750_;
goto v_reusejp_1748_;
}
v_reusejp_1748_:
{
return v___x_1749_;
}
}
}
}
else
{
lean_object* v___x_1756_; lean_object* v___x_1758_; 
v___x_1756_ = lean_unsigned_to_nat(2u);
if (v_isShared_1482_ == 0)
{
lean_ctor_set(v___x_1481_, 4, v_impl_1625_);
lean_ctor_set(v___x_1481_, 3, v_r_1739_);
lean_ctor_set(v___x_1481_, 0, v___x_1756_);
v___x_1758_ = v___x_1481_;
goto v_reusejp_1757_;
}
else
{
lean_object* v_reuseFailAlloc_1759_; 
v_reuseFailAlloc_1759_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1759_, 0, v___x_1756_);
lean_ctor_set(v_reuseFailAlloc_1759_, 1, v_k_1476_);
lean_ctor_set(v_reuseFailAlloc_1759_, 2, v_v_1477_);
lean_ctor_set(v_reuseFailAlloc_1759_, 3, v_r_1739_);
lean_ctor_set(v_reuseFailAlloc_1759_, 4, v_impl_1625_);
v___x_1758_ = v_reuseFailAlloc_1759_;
goto v_reusejp_1757_;
}
v_reusejp_1757_:
{
return v___x_1758_;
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
lean_object* v___x_1761_; lean_object* v___x_1762_; 
lean_dec_ref(v_cmp_1471_);
v___x_1761_ = lean_unsigned_to_nat(1u);
v___x_1762_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_1762_, 0, v___x_1761_);
lean_ctor_set(v___x_1762_, 1, v_k_1472_);
lean_ctor_set(v___x_1762_, 2, v_v_1473_);
lean_ctor_set(v___x_1762_, 3, v_t_1474_);
lean_ctor_set(v___x_1762_, 4, v_t_1474_);
return v___x_1762_;
}
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Std_ExtTreeSet_ofList_spec__0___redArg(lean_object* v_cmp_1763_, lean_object* v_k_1764_, lean_object* v_t_1765_){
_start:
{
if (lean_obj_tag(v_t_1765_) == 0)
{
lean_object* v_k_1766_; lean_object* v_l_1767_; lean_object* v_r_1768_; lean_object* v___x_1769_; uint8_t v___x_1770_; 
v_k_1766_ = lean_ctor_get(v_t_1765_, 1);
lean_inc(v_k_1766_);
v_l_1767_ = lean_ctor_get(v_t_1765_, 3);
lean_inc(v_l_1767_);
v_r_1768_ = lean_ctor_get(v_t_1765_, 4);
lean_inc(v_r_1768_);
lean_dec_ref_known(v_t_1765_, 5);
lean_inc_ref(v_cmp_1763_);
lean_inc(v_k_1764_);
v___x_1769_ = lean_apply_2(v_cmp_1763_, v_k_1764_, v_k_1766_);
v___x_1770_ = lean_unbox(v___x_1769_);
switch(v___x_1770_)
{
case 0:
{
lean_dec(v_r_1768_);
v_t_1765_ = v_l_1767_;
goto _start;
}
case 1:
{
uint8_t v___x_1772_; 
lean_dec(v_r_1768_);
lean_dec(v_l_1767_);
lean_dec(v_k_1764_);
lean_dec_ref(v_cmp_1763_);
v___x_1772_ = 1;
return v___x_1772_;
}
default: 
{
lean_dec(v_l_1767_);
v_t_1765_ = v_r_1768_;
goto _start;
}
}
}
else
{
uint8_t v___x_1774_; 
lean_dec(v_k_1764_);
lean_dec_ref(v_cmp_1763_);
v___x_1774_ = 0;
return v___x_1774_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Std_ExtTreeSet_ofList_spec__0___redArg___boxed(lean_object* v_cmp_1775_, lean_object* v_k_1776_, lean_object* v_t_1777_){
_start:
{
uint8_t v_res_1778_; lean_object* v_r_1779_; 
v_res_1778_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Std_ExtTreeSet_ofList_spec__0___redArg(v_cmp_1775_, v_k_1776_, v_t_1777_);
v_r_1779_ = lean_box(v_res_1778_);
return v_r_1779_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Std_ExtTreeSet_ofList_spec__2___redArg(lean_object* v_cmp_1780_, lean_object* v_as_x27_1781_, lean_object* v_b_1782_){
_start:
{
if (lean_obj_tag(v_as_x27_1781_) == 0)
{
lean_dec_ref(v_cmp_1780_);
return v_b_1782_;
}
else
{
lean_object* v_head_1783_; lean_object* v_tail_1784_; uint8_t v___x_1785_; 
v_head_1783_ = lean_ctor_get(v_as_x27_1781_, 0);
v_tail_1784_ = lean_ctor_get(v_as_x27_1781_, 1);
lean_inc(v_b_1782_);
lean_inc(v_head_1783_);
lean_inc_ref(v_cmp_1780_);
v___x_1785_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Std_ExtTreeSet_ofList_spec__0___redArg(v_cmp_1780_, v_head_1783_, v_b_1782_);
if (v___x_1785_ == 0)
{
lean_object* v___x_1786_; lean_object* v___x_1787_; 
v___x_1786_ = lean_box(0);
lean_inc(v_head_1783_);
lean_inc_ref(v_cmp_1780_);
v___x_1787_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Std_ExtTreeSet_ofList_spec__1___redArg(v_cmp_1780_, v_head_1783_, v___x_1786_, v_b_1782_);
v_as_x27_1781_ = v_tail_1784_;
v_b_1782_ = v___x_1787_;
goto _start;
}
else
{
v_as_x27_1781_ = v_tail_1784_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Std_ExtTreeSet_ofList_spec__2___redArg___boxed(lean_object* v_cmp_1790_, lean_object* v_as_x27_1791_, lean_object* v_b_1792_){
_start:
{
lean_object* v_res_1793_; 
v_res_1793_ = l_List_forIn_x27_loop___at___00Std_ExtTreeSet_ofList_spec__2___redArg(v_cmp_1790_, v_as_x27_1791_, v_b_1792_);
lean_dec(v_as_x27_1791_);
return v_res_1793_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_ofList___redArg(lean_object* v_l_1794_, lean_object* v_cmp_1795_){
_start:
{
lean_object* v_r_1796_; lean_object* v___x_1797_; 
v_r_1796_ = lean_box(1);
v___x_1797_ = l_List_forIn_x27_loop___at___00Std_ExtTreeSet_ofList_spec__2___redArg(v_cmp_1795_, v_l_1794_, v_r_1796_);
return v___x_1797_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_ofList___redArg___boxed(lean_object* v_l_1798_, lean_object* v_cmp_1799_){
_start:
{
lean_object* v_res_1800_; 
v_res_1800_ = l_Std_ExtTreeSet_ofList___redArg(v_l_1798_, v_cmp_1799_);
lean_dec(v_l_1798_);
return v_res_1800_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_ofList(lean_object* v_00_u03b1_1801_, lean_object* v_l_1802_, lean_object* v_cmp_1803_){
_start:
{
lean_object* v___x_1804_; 
v___x_1804_ = l_Std_ExtTreeSet_ofList___redArg(v_l_1802_, v_cmp_1803_);
return v___x_1804_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_ofList___boxed(lean_object* v_00_u03b1_1805_, lean_object* v_l_1806_, lean_object* v_cmp_1807_){
_start:
{
lean_object* v_res_1808_; 
v_res_1808_ = l_Std_ExtTreeSet_ofList(v_00_u03b1_1805_, v_l_1806_, v_cmp_1807_);
lean_dec(v_l_1806_);
return v_res_1808_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Std_ExtTreeSet_ofList_spec__0(lean_object* v_00_u03b1_1809_, lean_object* v_cmp_1810_, lean_object* v_00_u03b2_1811_, lean_object* v_k_1812_, lean_object* v_t_1813_){
_start:
{
uint8_t v___x_1814_; 
v___x_1814_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Std_ExtTreeSet_ofList_spec__0___redArg(v_cmp_1810_, v_k_1812_, v_t_1813_);
return v___x_1814_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Std_ExtTreeSet_ofList_spec__0___boxed(lean_object* v_00_u03b1_1815_, lean_object* v_cmp_1816_, lean_object* v_00_u03b2_1817_, lean_object* v_k_1818_, lean_object* v_t_1819_){
_start:
{
uint8_t v_res_1820_; lean_object* v_r_1821_; 
v_res_1820_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Std_ExtTreeSet_ofList_spec__0(v_00_u03b1_1815_, v_cmp_1816_, v_00_u03b2_1817_, v_k_1818_, v_t_1819_);
v_r_1821_ = lean_box(v_res_1820_);
return v_r_1821_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Std_ExtTreeSet_ofList_spec__1(lean_object* v_00_u03b1_1822_, lean_object* v_cmp_1823_, lean_object* v_00_u03b2_1824_, lean_object* v_k_1825_, lean_object* v_v_1826_, lean_object* v_t_1827_, lean_object* v_hl_1828_){
_start:
{
lean_object* v___x_1829_; 
v___x_1829_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Std_ExtTreeSet_ofList_spec__1___redArg(v_cmp_1823_, v_k_1825_, v_v_1826_, v_t_1827_);
return v___x_1829_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Std_ExtTreeSet_ofList_spec__2(lean_object* v_00_u03b1_1830_, lean_object* v_cmp_1831_, lean_object* v_as_1832_, lean_object* v_as_x27_1833_, lean_object* v_b_1834_, lean_object* v_a_1835_){
_start:
{
lean_object* v___x_1836_; 
v___x_1836_ = l_List_forIn_x27_loop___at___00Std_ExtTreeSet_ofList_spec__2___redArg(v_cmp_1831_, v_as_x27_1833_, v_b_1834_);
return v___x_1836_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Std_ExtTreeSet_ofList_spec__2___boxed(lean_object* v_00_u03b1_1837_, lean_object* v_cmp_1838_, lean_object* v_as_1839_, lean_object* v_as_x27_1840_, lean_object* v_b_1841_, lean_object* v_a_1842_){
_start:
{
lean_object* v_res_1843_; 
v_res_1843_ = l_List_forIn_x27_loop___at___00Std_ExtTreeSet_ofList_spec__2(v_00_u03b1_1837_, v_cmp_1838_, v_as_1839_, v_as_x27_1840_, v_b_1841_, v_a_1842_);
lean_dec(v_as_x27_1840_);
lean_dec(v_as_1839_);
return v_res_1843_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_toArray___redArg___lam__0(lean_object* v_l_1844_, lean_object* v_k_1845_, lean_object* v_x_1846_){
_start:
{
lean_object* v___x_1847_; 
v___x_1847_ = lean_array_push(v_l_1844_, v_k_1845_);
return v___x_1847_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_toArray___redArg(lean_object* v_t_1849_){
_start:
{
lean_object* v___f_1850_; lean_object* v___y_1852_; 
v___f_1850_ = ((lean_object*)(l_Std_ExtTreeSet_toArray___redArg___closed__0));
if (lean_obj_tag(v_t_1849_) == 0)
{
lean_object* v_size_1855_; 
v_size_1855_ = lean_ctor_get(v_t_1849_, 0);
lean_inc(v_size_1855_);
v___y_1852_ = v_size_1855_;
goto v___jp_1851_;
}
else
{
lean_object* v___x_1856_; 
v___x_1856_ = lean_unsigned_to_nat(0u);
v___y_1852_ = v___x_1856_;
goto v___jp_1851_;
}
v___jp_1851_:
{
lean_object* v___x_1853_; lean_object* v___x_1854_; 
v___x_1853_ = lean_mk_empty_array_with_capacity(v___y_1852_);
lean_dec(v___y_1852_);
v___x_1854_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_1850_, v___x_1853_, v_t_1849_);
return v___x_1854_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_toArray(lean_object* v_00_u03b1_1857_, lean_object* v_cmp_1858_, lean_object* v_inst_1859_, lean_object* v_t_1860_){
_start:
{
lean_object* v___f_1861_; lean_object* v___y_1863_; 
v___f_1861_ = ((lean_object*)(l_Std_ExtTreeSet_toArray___redArg___closed__0));
if (lean_obj_tag(v_t_1860_) == 0)
{
lean_object* v_size_1866_; 
v_size_1866_ = lean_ctor_get(v_t_1860_, 0);
lean_inc(v_size_1866_);
v___y_1863_ = v_size_1866_;
goto v___jp_1862_;
}
else
{
lean_object* v___x_1867_; 
v___x_1867_ = lean_unsigned_to_nat(0u);
v___y_1863_ = v___x_1867_;
goto v___jp_1862_;
}
v___jp_1862_:
{
lean_object* v___x_1864_; lean_object* v___x_1865_; 
v___x_1864_ = lean_mk_empty_array_with_capacity(v___y_1863_);
lean_dec(v___y_1863_);
v___x_1865_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_1861_, v___x_1864_, v_t_1860_);
return v___x_1865_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_toArray___boxed(lean_object* v_00_u03b1_1868_, lean_object* v_cmp_1869_, lean_object* v_inst_1870_, lean_object* v_t_1871_){
_start:
{
lean_object* v_res_1872_; 
v_res_1872_ = l_Std_ExtTreeSet_toArray(v_00_u03b1_1868_, v_cmp_1869_, v_inst_1870_, v_t_1871_);
lean_dec_ref(v_cmp_1869_);
return v_res_1872_;
}
}
static lean_object* _init_l_Std_ExtTreeSet_ofArray___auto__1(void){
_start:
{
lean_object* v___x_1873_; 
v___x_1873_ = lean_obj_once(&l_Std_ExtTreeSet___auto__1___closed__25, &l_Std_ExtTreeSet___auto__1___closed__25_once, _init_l_Std_ExtTreeSet___auto__1___closed__25);
return v___x_1873_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_ExtTreeSet_ofArray_spec__0___redArg(lean_object* v_cmp_1874_, lean_object* v_as_1875_, size_t v_sz_1876_, size_t v_i_1877_, lean_object* v_b_1878_){
_start:
{
uint8_t v___x_1879_; 
v___x_1879_ = lean_usize_dec_lt(v_i_1877_, v_sz_1876_);
if (v___x_1879_ == 0)
{
lean_dec_ref(v_cmp_1874_);
return v_b_1878_;
}
else
{
lean_object* v___y_1881_; lean_object* v_a_1885_; uint8_t v___x_1886_; 
v_a_1885_ = lean_array_uget_borrowed(v_as_1875_, v_i_1877_);
lean_inc(v_b_1878_);
lean_inc(v_a_1885_);
lean_inc_ref(v_cmp_1874_);
v___x_1886_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Std_ExtTreeSet_ofList_spec__0___redArg(v_cmp_1874_, v_a_1885_, v_b_1878_);
if (v___x_1886_ == 0)
{
lean_object* v___x_1887_; lean_object* v___x_1888_; 
v___x_1887_ = lean_box(0);
lean_inc(v_a_1885_);
lean_inc_ref(v_cmp_1874_);
v___x_1888_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Std_ExtTreeSet_ofList_spec__1___redArg(v_cmp_1874_, v_a_1885_, v___x_1887_, v_b_1878_);
v___y_1881_ = v___x_1888_;
goto v___jp_1880_;
}
else
{
v___y_1881_ = v_b_1878_;
goto v___jp_1880_;
}
v___jp_1880_:
{
size_t v___x_1882_; size_t v___x_1883_; 
v___x_1882_ = ((size_t)1ULL);
v___x_1883_ = lean_usize_add(v_i_1877_, v___x_1882_);
v_i_1877_ = v___x_1883_;
v_b_1878_ = v___y_1881_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_ExtTreeSet_ofArray_spec__0___redArg___boxed(lean_object* v_cmp_1889_, lean_object* v_as_1890_, lean_object* v_sz_1891_, lean_object* v_i_1892_, lean_object* v_b_1893_){
_start:
{
size_t v_sz_boxed_1894_; size_t v_i_boxed_1895_; lean_object* v_res_1896_; 
v_sz_boxed_1894_ = lean_unbox_usize(v_sz_1891_);
lean_dec(v_sz_1891_);
v_i_boxed_1895_ = lean_unbox_usize(v_i_1892_);
lean_dec(v_i_1892_);
v_res_1896_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_ExtTreeSet_ofArray_spec__0___redArg(v_cmp_1889_, v_as_1890_, v_sz_boxed_1894_, v_i_boxed_1895_, v_b_1893_);
lean_dec_ref(v_as_1890_);
return v_res_1896_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_ofArray___redArg(lean_object* v_a_1897_, lean_object* v_cmp_1898_){
_start:
{
lean_object* v_r_1899_; size_t v_sz_1900_; size_t v___x_1901_; lean_object* v___x_1902_; 
v_r_1899_ = lean_box(1);
v_sz_1900_ = lean_array_size(v_a_1897_);
v___x_1901_ = ((size_t)0ULL);
v___x_1902_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_ExtTreeSet_ofArray_spec__0___redArg(v_cmp_1898_, v_a_1897_, v_sz_1900_, v___x_1901_, v_r_1899_);
return v___x_1902_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_ofArray___redArg___boxed(lean_object* v_a_1903_, lean_object* v_cmp_1904_){
_start:
{
lean_object* v_res_1905_; 
v_res_1905_ = l_Std_ExtTreeSet_ofArray___redArg(v_a_1903_, v_cmp_1904_);
lean_dec_ref(v_a_1903_);
return v_res_1905_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_ofArray(lean_object* v_00_u03b1_1906_, lean_object* v_a_1907_, lean_object* v_cmp_1908_){
_start:
{
lean_object* v___x_1909_; 
v___x_1909_ = l_Std_ExtTreeSet_ofArray___redArg(v_a_1907_, v_cmp_1908_);
return v___x_1909_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_ofArray___boxed(lean_object* v_00_u03b1_1910_, lean_object* v_a_1911_, lean_object* v_cmp_1912_){
_start:
{
lean_object* v_res_1913_; 
v_res_1913_ = l_Std_ExtTreeSet_ofArray(v_00_u03b1_1910_, v_a_1911_, v_cmp_1912_);
lean_dec_ref(v_a_1911_);
return v_res_1913_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_ExtTreeSet_ofArray_spec__0(lean_object* v_00_u03b1_1914_, lean_object* v_cmp_1915_, lean_object* v_as_1916_, size_t v_sz_1917_, size_t v_i_1918_, lean_object* v_b_1919_){
_start:
{
lean_object* v___x_1920_; 
v___x_1920_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_ExtTreeSet_ofArray_spec__0___redArg(v_cmp_1915_, v_as_1916_, v_sz_1917_, v_i_1918_, v_b_1919_);
return v___x_1920_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_ExtTreeSet_ofArray_spec__0___boxed(lean_object* v_00_u03b1_1921_, lean_object* v_cmp_1922_, lean_object* v_as_1923_, lean_object* v_sz_1924_, lean_object* v_i_1925_, lean_object* v_b_1926_){
_start:
{
size_t v_sz_boxed_1927_; size_t v_i_boxed_1928_; lean_object* v_res_1929_; 
v_sz_boxed_1927_ = lean_unbox_usize(v_sz_1924_);
lean_dec(v_sz_1924_);
v_i_boxed_1928_ = lean_unbox_usize(v_i_1925_);
lean_dec(v_i_1925_);
v_res_1929_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_ExtTreeSet_ofArray_spec__0(v_00_u03b1_1921_, v_cmp_1922_, v_as_1923_, v_sz_boxed_1927_, v_i_boxed_1928_, v_b_1926_);
lean_dec_ref(v_as_1923_);
return v_res_1929_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_merge___redArg___lam__0(lean_object* v_b_u2082_1932_, lean_object* v_x_1933_){
_start:
{
if (lean_obj_tag(v_x_1933_) == 0)
{
lean_object* v___x_1934_; 
v___x_1934_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1934_, 0, v_b_u2082_1932_);
return v___x_1934_;
}
else
{
lean_object* v___x_1935_; 
v___x_1935_ = ((lean_object*)(l_Std_ExtTreeSet_merge___redArg___lam__0___closed__0));
return v___x_1935_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_merge___redArg___lam__0___boxed(lean_object* v_b_u2082_1936_, lean_object* v_x_1937_){
_start:
{
lean_object* v_res_1938_; 
v_res_1938_ = l_Std_ExtTreeSet_merge___redArg___lam__0(v_b_u2082_1936_, v_x_1937_);
lean_dec(v_x_1937_);
return v_res_1938_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_merge___redArg___lam__1(lean_object* v_cmp_1939_, lean_object* v_t_1940_, lean_object* v_a_1941_, lean_object* v_b_u2082_1942_){
_start:
{
lean_object* v___f_1943_; lean_object* v___x_1944_; 
v___f_1943_ = lean_alloc_closure((void*)(l_Std_ExtTreeSet_merge___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_1943_, 0, v_b_u2082_1942_);
v___x_1944_ = l_Std_DTreeMap_Internal_Impl_Const_alter___redArg(v_cmp_1939_, v_a_1941_, v___f_1943_, v_t_1940_);
return v___x_1944_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_merge___redArg(lean_object* v_cmp_1945_, lean_object* v_t_u2081_1946_, lean_object* v_t_u2082_1947_){
_start:
{
lean_object* v___f_1948_; lean_object* v___x_1949_; 
v___f_1948_ = lean_alloc_closure((void*)(l_Std_ExtTreeSet_merge___redArg___lam__1), 4, 1);
lean_closure_set(v___f_1948_, 0, v_cmp_1945_);
v___x_1949_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_1948_, v_t_u2081_1946_, v_t_u2082_1947_);
return v___x_1949_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_merge(lean_object* v_00_u03b1_1950_, lean_object* v_cmp_1951_, lean_object* v_inst_1952_, lean_object* v_t_u2081_1953_, lean_object* v_t_u2082_1954_){
_start:
{
lean_object* v___f_1955_; lean_object* v___x_1956_; 
v___f_1955_ = lean_alloc_closure((void*)(l_Std_ExtTreeSet_merge___redArg___lam__1), 4, 1);
lean_closure_set(v___f_1955_, 0, v_cmp_1951_);
v___x_1956_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_1955_, v_t_u2081_1953_, v_t_u2082_1954_);
return v___x_1956_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_insertMany___redArg___lam__0(lean_object* v_cmp_1957_, lean_object* v_a_1958_, lean_object* v_____s_1959_){
_start:
{
uint8_t v___x_1960_; 
lean_inc(v_____s_1959_);
lean_inc(v_a_1958_);
lean_inc_ref(v_cmp_1957_);
v___x_1960_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_1957_, v_a_1958_, v_____s_1959_);
if (v___x_1960_ == 0)
{
lean_object* v___x_1961_; lean_object* v___x_1962_; lean_object* v___x_1963_; 
v___x_1961_ = lean_box(0);
v___x_1962_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_1957_, v_a_1958_, v___x_1961_, v_____s_1959_);
v___x_1963_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1963_, 0, v___x_1962_);
return v___x_1963_;
}
else
{
lean_object* v___x_1964_; 
lean_dec(v_a_1958_);
lean_dec_ref(v_cmp_1957_);
v___x_1964_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1964_, 0, v_____s_1959_);
return v___x_1964_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_insertMany___redArg(lean_object* v_cmp_1965_, lean_object* v_inst_1966_, lean_object* v_t_1967_, lean_object* v_l_1968_){
_start:
{
lean_object* v___f_1969_; lean_object* v___x_1970_; 
v___f_1969_ = lean_alloc_closure((void*)(l_Std_ExtTreeSet_insertMany___redArg___lam__0), 3, 1);
lean_closure_set(v___f_1969_, 0, v_cmp_1965_);
v___x_1970_ = lean_apply_4(v_inst_1966_, lean_box(0), v_l_1968_, v_t_1967_, v___f_1969_);
return v___x_1970_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_insertMany(lean_object* v_00_u03b1_1971_, lean_object* v_cmp_1972_, lean_object* v_inst_1973_, lean_object* v_00_u03c1_1974_, lean_object* v_inst_1975_, lean_object* v_t_1976_, lean_object* v_l_1977_){
_start:
{
lean_object* v___f_1978_; lean_object* v___x_1979_; 
v___f_1978_ = lean_alloc_closure((void*)(l_Std_ExtTreeSet_insertMany___redArg___lam__0), 3, 1);
lean_closure_set(v___f_1978_, 0, v_cmp_1972_);
v___x_1979_ = lean_apply_4(v_inst_1975_, lean_box(0), v_l_1977_, v_t_1976_, v___f_1978_);
return v___x_1979_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_union___redArg(lean_object* v_cmp_1980_, lean_object* v_t_u2081_1981_, lean_object* v_t_u2082_1982_){
_start:
{
lean_object* v___x_1983_; 
v___x_1983_ = l_Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0___redArg(v_cmp_1980_, v_t_u2081_1981_, v_t_u2082_1982_);
return v___x_1983_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_union(lean_object* v_00_u03b1_1984_, lean_object* v_cmp_1985_, lean_object* v_inst_1986_, lean_object* v_t_u2081_1987_, lean_object* v_t_u2082_1988_){
_start:
{
lean_object* v___x_1989_; 
v___x_1989_ = l_Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0___redArg(v_cmp_1985_, v_t_u2081_1987_, v_t_u2082_1988_);
return v___x_1989_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instUnionOfTransCmp___redArg(lean_object* v_cmp_1990_){
_start:
{
lean_object* v___x_1991_; 
v___x_1991_ = lean_alloc_closure((void*)(l_Std_ExtTreeSet_union), 5, 3);
lean_closure_set(v___x_1991_, 0, lean_box(0));
lean_closure_set(v___x_1991_, 1, v_cmp_1990_);
lean_closure_set(v___x_1991_, 2, lean_box(0));
return v___x_1991_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instUnionOfTransCmp(lean_object* v_00_u03b1_1992_, lean_object* v_cmp_1993_, lean_object* v_inst_1994_){
_start:
{
lean_object* v___x_1995_; 
v___x_1995_ = lean_alloc_closure((void*)(l_Std_ExtTreeSet_union), 5, 3);
lean_closure_set(v___x_1995_, 0, lean_box(0));
lean_closure_set(v___x_1995_, 1, v_cmp_1993_);
lean_closure_set(v___x_1995_, 2, lean_box(0));
return v___x_1995_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_inter___redArg(lean_object* v_cmp_1996_, lean_object* v_t_u2081_1997_, lean_object* v_t_u2082_1998_){
_start:
{
lean_object* v___x_1999_; 
v___x_1999_ = l_Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0___redArg(v_cmp_1996_, v_t_u2081_1997_, v_t_u2082_1998_);
return v___x_1999_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_inter(lean_object* v_00_u03b1_2000_, lean_object* v_cmp_2001_, lean_object* v_inst_2002_, lean_object* v_t_u2081_2003_, lean_object* v_t_u2082_2004_){
_start:
{
lean_object* v___x_2005_; 
v___x_2005_ = l_Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0___redArg(v_cmp_2001_, v_t_u2081_2003_, v_t_u2082_2004_);
return v___x_2005_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instInterOfTransCmp___redArg(lean_object* v_cmp_2006_){
_start:
{
lean_object* v___x_2007_; 
v___x_2007_ = lean_alloc_closure((void*)(l_Std_ExtTreeSet_inter), 5, 3);
lean_closure_set(v___x_2007_, 0, lean_box(0));
lean_closure_set(v___x_2007_, 1, v_cmp_2006_);
lean_closure_set(v___x_2007_, 2, lean_box(0));
return v___x_2007_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instInterOfTransCmp(lean_object* v_00_u03b1_2008_, lean_object* v_cmp_2009_, lean_object* v_inst_2010_){
_start:
{
lean_object* v___x_2011_; 
v___x_2011_ = lean_alloc_closure((void*)(l_Std_ExtTreeSet_inter), 5, 3);
lean_closure_set(v___x_2011_, 0, lean_box(0));
lean_closure_set(v___x_2011_, 1, v_cmp_2009_);
lean_closure_set(v___x_2011_, 2, lean_box(0));
return v___x_2011_;
}
}
static lean_object* _init_l_Std_ExtTreeSet_instBEqOfTransCmp___redArg___lam__0___closed__0(void){
_start:
{
lean_object* v___x_2012_; lean_object* v___f_2013_; 
v___x_2012_ = lean_alloc_closure((void*)(l_instDecidableEqPUnit___boxed), 2, 0);
v___f_2013_ = lean_alloc_closure((void*)(l_instBEqOfDecidableEq___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_2013_, 0, v___x_2012_);
return v___f_2013_;
}
}
LEAN_EXPORT uint8_t l_Std_ExtTreeSet_instBEqOfTransCmp___redArg___lam__0(lean_object* v_cmp_2014_, lean_object* v_m_u2081_2015_, lean_object* v_m_u2082_2016_){
_start:
{
lean_object* v___f_2017_; uint8_t v___x_2018_; 
v___f_2017_ = lean_obj_once(&l_Std_ExtTreeSet_instBEqOfTransCmp___redArg___lam__0___closed__0, &l_Std_ExtTreeSet_instBEqOfTransCmp___redArg___lam__0___closed__0_once, _init_l_Std_ExtTreeSet_instBEqOfTransCmp___redArg___lam__0___closed__0);
v___x_2018_ = l_Std_DTreeMap_Internal_Impl_Const_beq___redArg(v_cmp_2014_, v___f_2017_, v_m_u2081_2015_, v_m_u2082_2016_);
return v___x_2018_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instBEqOfTransCmp___redArg___lam__0___boxed(lean_object* v_cmp_2019_, lean_object* v_m_u2081_2020_, lean_object* v_m_u2082_2021_){
_start:
{
uint8_t v_res_2022_; lean_object* v_r_2023_; 
v_res_2022_ = l_Std_ExtTreeSet_instBEqOfTransCmp___redArg___lam__0(v_cmp_2019_, v_m_u2081_2020_, v_m_u2082_2021_);
v_r_2023_ = lean_box(v_res_2022_);
return v_r_2023_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instBEqOfTransCmp___redArg(lean_object* v_cmp_2024_){
_start:
{
lean_object* v___f_2025_; 
v___f_2025_ = lean_alloc_closure((void*)(l_Std_ExtTreeSet_instBEqOfTransCmp___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_2025_, 0, v_cmp_2024_);
return v___f_2025_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instBEqOfTransCmp(lean_object* v_00_u03b1_2026_, lean_object* v_cmp_2027_, lean_object* v_inst_2028_){
_start:
{
lean_object* v___f_2029_; 
v___f_2029_ = lean_alloc_closure((void*)(l_Std_ExtTreeSet_instBEqOfTransCmp___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_2029_, 0, v_cmp_2027_);
return v___f_2029_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_diff___redArg(lean_object* v_cmp_2030_, lean_object* v_t_u2081_2031_, lean_object* v_t_u2082_2032_){
_start:
{
lean_object* v___x_2033_; 
v___x_2033_ = l_Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0___redArg(v_cmp_2030_, v_t_u2081_2031_, v_t_u2082_2032_);
return v___x_2033_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_diff(lean_object* v_00_u03b1_2034_, lean_object* v_cmp_2035_, lean_object* v_inst_2036_, lean_object* v_t_u2081_2037_, lean_object* v_t_u2082_2038_){
_start:
{
lean_object* v___x_2039_; 
v___x_2039_ = l_Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0___redArg(v_cmp_2035_, v_t_u2081_2037_, v_t_u2082_2038_);
return v___x_2039_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instSDiffOfTransCmp___redArg(lean_object* v_cmp_2040_){
_start:
{
lean_object* v___x_2041_; 
v___x_2041_ = lean_alloc_closure((void*)(l_Std_ExtTreeSet_diff), 5, 3);
lean_closure_set(v___x_2041_, 0, lean_box(0));
lean_closure_set(v___x_2041_, 1, v_cmp_2040_);
lean_closure_set(v___x_2041_, 2, lean_box(0));
return v___x_2041_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instSDiffOfTransCmp(lean_object* v_00_u03b1_2042_, lean_object* v_cmp_2043_, lean_object* v_inst_2044_){
_start:
{
lean_object* v___x_2045_; 
v___x_2045_ = lean_alloc_closure((void*)(l_Std_ExtTreeSet_diff), 5, 3);
lean_closure_set(v___x_2045_, 0, lean_box(0));
lean_closure_set(v___x_2045_, 1, v_cmp_2043_);
lean_closure_set(v___x_2045_, 2, lean_box(0));
return v___x_2045_;
}
}
LEAN_EXPORT uint8_t l_Std_ExtTreeSet_instDecidableEqOfLawfulEqCmpOfTransCmp___redArg(lean_object* v_cmp_2046_, lean_object* v_x_2047_, lean_object* v_x_2048_){
_start:
{
lean_object* v___f_2049_; uint8_t v___x_2050_; 
v___f_2049_ = lean_obj_once(&l_Std_ExtTreeSet_instBEqOfTransCmp___redArg___lam__0___closed__0, &l_Std_ExtTreeSet_instBEqOfTransCmp___redArg___lam__0___closed__0_once, _init_l_Std_ExtTreeSet_instBEqOfTransCmp___redArg___lam__0___closed__0);
v___x_2050_ = l_Std_DTreeMap_Internal_Impl_Const_beq___redArg(v_cmp_2046_, v___f_2049_, v_x_2047_, v_x_2048_);
return v___x_2050_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instDecidableEqOfLawfulEqCmpOfTransCmp___redArg___boxed(lean_object* v_cmp_2051_, lean_object* v_x_2052_, lean_object* v_x_2053_){
_start:
{
uint8_t v_res_2054_; lean_object* v_r_2055_; 
v_res_2054_ = l_Std_ExtTreeSet_instDecidableEqOfLawfulEqCmpOfTransCmp___redArg(v_cmp_2051_, v_x_2052_, v_x_2053_);
v_r_2055_ = lean_box(v_res_2054_);
return v_r_2055_;
}
}
LEAN_EXPORT uint8_t l_Std_ExtTreeSet_instDecidableEqOfLawfulEqCmpOfTransCmp(lean_object* v_00_u03b1_2056_, lean_object* v_cmp_2057_, lean_object* v_inst_2058_, lean_object* v_inst_2059_, lean_object* v_x_2060_, lean_object* v_x_2061_){
_start:
{
uint8_t v___x_2062_; 
v___x_2062_ = l_Std_ExtTreeSet_instDecidableEqOfLawfulEqCmpOfTransCmp___redArg(v_cmp_2057_, v_x_2060_, v_x_2061_);
return v___x_2062_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instDecidableEqOfLawfulEqCmpOfTransCmp___boxed(lean_object* v_00_u03b1_2063_, lean_object* v_cmp_2064_, lean_object* v_inst_2065_, lean_object* v_inst_2066_, lean_object* v_x_2067_, lean_object* v_x_2068_){
_start:
{
uint8_t v_res_2069_; lean_object* v_r_2070_; 
v_res_2069_ = l_Std_ExtTreeSet_instDecidableEqOfLawfulEqCmpOfTransCmp(v_00_u03b1_2063_, v_cmp_2064_, v_inst_2065_, v_inst_2066_, v_x_2067_, v_x_2068_);
v_r_2070_ = lean_box(v_res_2069_);
return v_r_2070_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_eraseMany___redArg___lam__0(lean_object* v_cmp_2071_, lean_object* v_a_2072_, lean_object* v_____s_2073_){
_start:
{
lean_object* v_acc_2074_; lean_object* v___x_2075_; 
v_acc_2074_ = l_Std_DTreeMap_Internal_Impl_erase___redArg(v_cmp_2071_, v_a_2072_, v_____s_2073_);
v___x_2075_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2075_, 0, v_acc_2074_);
return v___x_2075_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_eraseMany___redArg(lean_object* v_cmp_2076_, lean_object* v_inst_2077_, lean_object* v_t_2078_, lean_object* v_l_2079_){
_start:
{
lean_object* v___f_2080_; lean_object* v___x_2081_; 
v___f_2080_ = lean_alloc_closure((void*)(l_Std_ExtTreeSet_eraseMany___redArg___lam__0), 3, 1);
lean_closure_set(v___f_2080_, 0, v_cmp_2076_);
v___x_2081_ = lean_apply_4(v_inst_2077_, lean_box(0), v_l_2079_, v_t_2078_, v___f_2080_);
return v___x_2081_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_eraseMany(lean_object* v_00_u03b1_2082_, lean_object* v_cmp_2083_, lean_object* v_inst_2084_, lean_object* v_00_u03c1_2085_, lean_object* v_inst_2086_, lean_object* v_t_2087_, lean_object* v_l_2088_){
_start:
{
lean_object* v___f_2089_; lean_object* v___x_2090_; 
v___f_2089_ = lean_alloc_closure((void*)(l_Std_ExtTreeSet_eraseMany___redArg___lam__0), 3, 1);
lean_closure_set(v___f_2089_, 0, v_cmp_2083_);
v___x_2090_ = lean_apply_4(v_inst_2086_, lean_box(0), v_l_2088_, v_t_2087_, v___f_2089_);
return v___x_2090_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instReprOfTransCmp___redArg___lam__1(lean_object* v___f_2094_, lean_object* v_inst_2095_, lean_object* v_m_2096_, lean_object* v_prec_2097_){
_start:
{
lean_object* v___x_2098_; lean_object* v___x_2099_; lean_object* v___f_2100_; lean_object* v___f_2101_; lean_object* v___f_2102_; lean_object* v___f_2103_; lean_object* v___f_2104_; lean_object* v___x_2105_; lean_object* v___x_2106_; lean_object* v___x_2107_; lean_object* v___x_2108_; lean_object* v___x_2109_; 
v___x_2098_ = ((lean_object*)(l_Std_ExtTreeSet_instReprOfTransCmp___redArg___lam__1___closed__1));
v___x_2099_ = lean_box(0);
v___f_2100_ = ((lean_object*)(l_Std_ExtTreeSet_foldr___redArg___closed__2));
v___f_2101_ = ((lean_object*)(l_Std_ExtTreeSet_foldr___redArg___closed__3));
v___f_2102_ = ((lean_object*)(l_Std_ExtTreeSet_foldr___redArg___closed__4));
v___f_2103_ = ((lean_object*)(l_Std_ExtTreeSet_foldr___redArg___closed__5));
v___f_2104_ = ((lean_object*)(l_Std_ExtTreeSet_foldr___redArg___closed__6));
v___x_2105_ = ((lean_object*)(l_Std_ExtTreeSet_foldr___redArg___closed__7));
v___x_2106_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v___x_2105_, v___f_2100_, v___f_2101_, v___f_2102_, v___f_2103_, v___f_2104_, v___f_2094_, v___x_2099_, v_m_2096_);
v___x_2107_ = l_List_repr___redArg(v_inst_2095_, v___x_2106_);
v___x_2108_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2108_, 0, v___x_2098_);
lean_ctor_set(v___x_2108_, 1, v___x_2107_);
v___x_2109_ = l_Repr_addAppParen(v___x_2108_, v_prec_2097_);
return v___x_2109_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instReprOfTransCmp___redArg___lam__1___boxed(lean_object* v___f_2110_, lean_object* v_inst_2111_, lean_object* v_m_2112_, lean_object* v_prec_2113_){
_start:
{
lean_object* v_res_2114_; 
v_res_2114_ = l_Std_ExtTreeSet_instReprOfTransCmp___redArg___lam__1(v___f_2110_, v_inst_2111_, v_m_2112_, v_prec_2113_);
lean_dec(v_prec_2113_);
return v_res_2114_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instReprOfTransCmp___redArg(lean_object* v_inst_2115_){
_start:
{
lean_object* v___f_2116_; lean_object* v___f_2117_; 
v___f_2116_ = ((lean_object*)(l_Std_ExtTreeSet_toList___redArg___closed__0));
v___f_2117_ = lean_alloc_closure((void*)(l_Std_ExtTreeSet_instReprOfTransCmp___redArg___lam__1___boxed), 4, 2);
lean_closure_set(v___f_2117_, 0, v___f_2116_);
lean_closure_set(v___f_2117_, 1, v_inst_2115_);
return v___f_2117_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instReprOfTransCmp(lean_object* v_00_u03b1_2118_, lean_object* v_cmp_2119_, lean_object* v_inst_2120_, lean_object* v_inst_2121_){
_start:
{
lean_object* v___x_2122_; 
v___x_2122_ = l_Std_ExtTreeSet_instReprOfTransCmp___redArg(v_inst_2121_);
return v___x_2122_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtTreeSet_instReprOfTransCmp___boxed(lean_object* v_00_u03b1_2123_, lean_object* v_cmp_2124_, lean_object* v_inst_2125_, lean_object* v_inst_2126_){
_start:
{
lean_object* v_res_2127_; 
v_res_2127_ = l_Std_ExtTreeSet_instReprOfTransCmp(v_00_u03b1_2123_, v_cmp_2124_, v_inst_2125_, v_inst_2126_);
lean_dec_ref(v_cmp_2124_);
return v_res_2127_;
}
}
lean_object* runtime_initialize_Std_Data_ExtTreeMap_Basic(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Data_ExtTreeSet_Basic(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Std_Data_ExtTreeMap_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Data_ExtTreeSet_Basic(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
l_Std_ExtTreeSet___auto__1 = _init_l_Std_ExtTreeSet___auto__1();
lean_mark_persistent(l_Std_ExtTreeSet___auto__1);
l_Std_ExtTreeSet_ofList___auto__1 = _init_l_Std_ExtTreeSet_ofList___auto__1();
lean_mark_persistent(l_Std_ExtTreeSet_ofList___auto__1);
l_Std_ExtTreeSet_ofArray___auto__1 = _init_l_Std_ExtTreeSet_ofArray___auto__1();
lean_mark_persistent(l_Std_ExtTreeSet_ofArray___auto__1);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Data_ExtTreeMap_Basic(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Data_ExtTreeSet_Basic(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Std_Data_ExtTreeMap_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Data_ExtTreeSet_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Data_ExtTreeSet_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Data_ExtTreeSet_Basic(builtin);
}
#ifdef __cplusplus
}
#endif
