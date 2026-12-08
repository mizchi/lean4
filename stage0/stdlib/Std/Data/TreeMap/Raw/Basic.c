// Lean compiler output
// Module: Std.Data.TreeMap.Raw.Basic
// Imports: public import Std.Data.DTreeMap.Raw.Basic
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
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Std_DTreeMap_Internal_Impl_contains___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdx_x3f___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_panic___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkAtom(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntryD___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_minKeyD___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_foldl___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_filter_x21___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdxD___redArg(lean_object*, lean_object*, lean_object*);
uint8_t l_Std_DTreeMap_Internal_Impl_Const_beq___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_containsThenInsert_x21_size___redArg(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdxD___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntry_x21___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_erase_x21___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKey_x3f___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_maxKey_x3f___redArg(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKey_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntry_x3f___redArg(lean_object*);
uint8_t l_Lean_Syntax_isOfKind(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getArg(lean_object*, lean_object*);
uint8_t l_Lean_Syntax_matchesNull(lean_object*, lean_object*);
lean_object* l_Lean_replaceRef(lean_object*, lean_object*);
lean_object* l_Lean_SourceInfo_fromRef(lean_object*, uint8_t);
lean_object* l_Lean_Syntax_node3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x21___redArg(lean_object*, lean_object*);
lean_object* l_String_toRawSubstring_x27(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntryD___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKeyD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_maxKey_x21___redArg(lean_object*, lean_object*);
lean_object* l_List_forIn_x27_loop___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_minKey_x3f___redArg(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_diff_x21___at___00Std_DTreeMap_Raw_diff_spec__0___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_minKey_x21___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_maxKeyD___redArg(lean_object*, lean_object*);
lean_object* l_Lean_addMacroScope(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node2(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_modify___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_instReprTupleOfRepr___redArg___lam__0(lean_object*, lean_object*, lean_object*);
lean_object* l_Prod_repr___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_List_repr___redArg(lean_object*, lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x3f___redArg(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0___redArg(lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x21___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x3f___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdx_x21___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKey___redArg(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_TreeMap_Raw___auto__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_Std_TreeMap_Raw___auto__1___closed__0 = (const lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__0_value;
static const lean_string_object l_Std_TreeMap_Raw___auto__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l_Std_TreeMap_Raw___auto__1___closed__1 = (const lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__1_value;
static const lean_string_object l_Std_TreeMap_Raw___auto__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Tactic"};
static const lean_object* l_Std_TreeMap_Raw___auto__1___closed__2 = (const lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__2_value;
static const lean_string_object l_Std_TreeMap_Raw___auto__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "tacticSeq"};
static const lean_object* l_Std_TreeMap_Raw___auto__1___closed__3 = (const lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__3_value;
static const lean_ctor_object l_Std_TreeMap_Raw___auto__1___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Std_TreeMap_Raw___auto__1___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__4_value_aux_0),((lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Std_TreeMap_Raw___auto__1___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__4_value_aux_1),((lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Std_TreeMap_Raw___auto__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__4_value_aux_2),((lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(212, 140, 85, 215, 241, 69, 7, 118)}};
static const lean_object* l_Std_TreeMap_Raw___auto__1___closed__4 = (const lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__4_value;
static const lean_array_object l_Std_TreeMap_Raw___auto__1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Std_TreeMap_Raw___auto__1___closed__5 = (const lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__5_value;
static const lean_string_object l_Std_TreeMap_Raw___auto__1___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "tacticSeq1Indented"};
static const lean_object* l_Std_TreeMap_Raw___auto__1___closed__6 = (const lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__6_value;
static const lean_ctor_object l_Std_TreeMap_Raw___auto__1___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Std_TreeMap_Raw___auto__1___closed__7_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__7_value_aux_0),((lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Std_TreeMap_Raw___auto__1___closed__7_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__7_value_aux_1),((lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Std_TreeMap_Raw___auto__1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__7_value_aux_2),((lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__6_value),LEAN_SCALAR_PTR_LITERAL(223, 90, 160, 238, 133, 180, 23, 239)}};
static const lean_object* l_Std_TreeMap_Raw___auto__1___closed__7 = (const lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__7_value;
static const lean_string_object l_Std_TreeMap_Raw___auto__1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* l_Std_TreeMap_Raw___auto__1___closed__8 = (const lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__8_value;
static const lean_ctor_object l_Std_TreeMap_Raw___auto__1___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__8_value),LEAN_SCALAR_PTR_LITERAL(24, 58, 49, 223, 146, 207, 197, 136)}};
static const lean_object* l_Std_TreeMap_Raw___auto__1___closed__9 = (const lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__9_value;
static const lean_string_object l_Std_TreeMap_Raw___auto__1___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "exact"};
static const lean_object* l_Std_TreeMap_Raw___auto__1___closed__10 = (const lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__10_value;
static const lean_ctor_object l_Std_TreeMap_Raw___auto__1___closed__11_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Std_TreeMap_Raw___auto__1___closed__11_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__11_value_aux_0),((lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Std_TreeMap_Raw___auto__1___closed__11_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__11_value_aux_1),((lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Std_TreeMap_Raw___auto__1___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__11_value_aux_2),((lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__10_value),LEAN_SCALAR_PTR_LITERAL(108, 106, 111, 83, 219, 207, 32, 208)}};
static const lean_object* l_Std_TreeMap_Raw___auto__1___closed__11 = (const lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__11_value;
static lean_once_cell_t l_Std_TreeMap_Raw___auto__1___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_TreeMap_Raw___auto__1___closed__12;
static lean_once_cell_t l_Std_TreeMap_Raw___auto__1___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_TreeMap_Raw___auto__1___closed__13;
static const lean_string_object l_Std_TreeMap_Raw___auto__1___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "compare"};
static const lean_object* l_Std_TreeMap_Raw___auto__1___closed__14 = (const lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__14_value;
static const lean_ctor_object l_Std_TreeMap_Raw___auto__1___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__14_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(7) << 1) | 1))}};
static const lean_object* l_Std_TreeMap_Raw___auto__1___closed__15 = (const lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__15_value;
static const lean_ctor_object l_Std_TreeMap_Raw___auto__1___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__14_value),LEAN_SCALAR_PTR_LITERAL(109, 41, 149, 169, 79, 76, 232, 231)}};
static const lean_object* l_Std_TreeMap_Raw___auto__1___closed__16 = (const lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__16_value;
static const lean_ctor_object l_Std_TreeMap_Raw___auto__1___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 3}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__15_value),((lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__16_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_TreeMap_Raw___auto__1___closed__17 = (const lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__17_value;
static lean_once_cell_t l_Std_TreeMap_Raw___auto__1___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_TreeMap_Raw___auto__1___closed__18;
static lean_once_cell_t l_Std_TreeMap_Raw___auto__1___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_TreeMap_Raw___auto__1___closed__19;
static lean_once_cell_t l_Std_TreeMap_Raw___auto__1___closed__20_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_TreeMap_Raw___auto__1___closed__20;
static lean_once_cell_t l_Std_TreeMap_Raw___auto__1___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_TreeMap_Raw___auto__1___closed__21;
static lean_once_cell_t l_Std_TreeMap_Raw___auto__1___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_TreeMap_Raw___auto__1___closed__22;
static lean_once_cell_t l_Std_TreeMap_Raw___auto__1___closed__23_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_TreeMap_Raw___auto__1___closed__23;
static lean_once_cell_t l_Std_TreeMap_Raw___auto__1___closed__24_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_TreeMap_Raw___auto__1___closed__24;
static lean_once_cell_t l_Std_TreeMap_Raw___auto__1___closed__25_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_TreeMap_Raw___auto__1___closed__25;
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw___auto__1;
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instCoeWFWFInner___redArg();
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instCoeWFWFInner___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instCoeWFWFInner(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instCoeWFWFInner___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_empty___redArg();
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_empty___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_empty(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_empty___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instEmptyCollection___redArg();
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instEmptyCollection___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instEmptyCollection(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instEmptyCollection___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instInhabited___redArg();
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instInhabited___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instInhabited(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instInhabited___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_TreeMap_Raw_term___x7em___00__closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Std"};
static const lean_object* l_Std_TreeMap_Raw_term___x7em___00__closed__0 = (const lean_object*)&l_Std_TreeMap_Raw_term___x7em___00__closed__0_value;
static const lean_string_object l_Std_TreeMap_Raw_term___x7em___00__closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "TreeMap"};
static const lean_object* l_Std_TreeMap_Raw_term___x7em___00__closed__1 = (const lean_object*)&l_Std_TreeMap_Raw_term___x7em___00__closed__1_value;
static const lean_string_object l_Std_TreeMap_Raw_term___x7em___00__closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Raw"};
static const lean_object* l_Std_TreeMap_Raw_term___x7em___00__closed__2 = (const lean_object*)&l_Std_TreeMap_Raw_term___x7em___00__closed__2_value;
static const lean_string_object l_Std_TreeMap_Raw_term___x7em___00__closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "term_~m_"};
static const lean_object* l_Std_TreeMap_Raw_term___x7em___00__closed__3 = (const lean_object*)&l_Std_TreeMap_Raw_term___x7em___00__closed__3_value;
static const lean_ctor_object l_Std_TreeMap_Raw_term___x7em___00__closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_TreeMap_Raw_term___x7em___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(48, 144, 193, 124, 159, 137, 91, 218)}};
static const lean_ctor_object l_Std_TreeMap_Raw_term___x7em___00__closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_TreeMap_Raw_term___x7em___00__closed__4_value_aux_0),((lean_object*)&l_Std_TreeMap_Raw_term___x7em___00__closed__1_value),LEAN_SCALAR_PTR_LITERAL(198, 52, 198, 157, 19, 230, 196, 235)}};
static const lean_ctor_object l_Std_TreeMap_Raw_term___x7em___00__closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_TreeMap_Raw_term___x7em___00__closed__4_value_aux_1),((lean_object*)&l_Std_TreeMap_Raw_term___x7em___00__closed__2_value),LEAN_SCALAR_PTR_LITERAL(253, 144, 163, 182, 151, 123, 142, 126)}};
static const lean_ctor_object l_Std_TreeMap_Raw_term___x7em___00__closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_TreeMap_Raw_term___x7em___00__closed__4_value_aux_2),((lean_object*)&l_Std_TreeMap_Raw_term___x7em___00__closed__3_value),LEAN_SCALAR_PTR_LITERAL(255, 99, 107, 130, 189, 13, 49, 97)}};
static const lean_object* l_Std_TreeMap_Raw_term___x7em___00__closed__4 = (const lean_object*)&l_Std_TreeMap_Raw_term___x7em___00__closed__4_value;
static const lean_string_object l_Std_TreeMap_Raw_term___x7em___00__closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "andthen"};
static const lean_object* l_Std_TreeMap_Raw_term___x7em___00__closed__5 = (const lean_object*)&l_Std_TreeMap_Raw_term___x7em___00__closed__5_value;
static const lean_ctor_object l_Std_TreeMap_Raw_term___x7em___00__closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_TreeMap_Raw_term___x7em___00__closed__5_value),LEAN_SCALAR_PTR_LITERAL(40, 255, 78, 30, 143, 119, 117, 174)}};
static const lean_object* l_Std_TreeMap_Raw_term___x7em___00__closed__6 = (const lean_object*)&l_Std_TreeMap_Raw_term___x7em___00__closed__6_value;
static const lean_string_object l_Std_TreeMap_Raw_term___x7em___00__closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " ~m "};
static const lean_object* l_Std_TreeMap_Raw_term___x7em___00__closed__7 = (const lean_object*)&l_Std_TreeMap_Raw_term___x7em___00__closed__7_value;
static const lean_ctor_object l_Std_TreeMap_Raw_term___x7em___00__closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 5}, .m_objs = {((lean_object*)&l_Std_TreeMap_Raw_term___x7em___00__closed__7_value)}};
static const lean_object* l_Std_TreeMap_Raw_term___x7em___00__closed__8 = (const lean_object*)&l_Std_TreeMap_Raw_term___x7em___00__closed__8_value;
static const lean_string_object l_Std_TreeMap_Raw_term___x7em___00__closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "term"};
static const lean_object* l_Std_TreeMap_Raw_term___x7em___00__closed__9 = (const lean_object*)&l_Std_TreeMap_Raw_term___x7em___00__closed__9_value;
static const lean_ctor_object l_Std_TreeMap_Raw_term___x7em___00__closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_TreeMap_Raw_term___x7em___00__closed__9_value),LEAN_SCALAR_PTR_LITERAL(187, 230, 181, 162, 253, 146, 122, 119)}};
static const lean_object* l_Std_TreeMap_Raw_term___x7em___00__closed__10 = (const lean_object*)&l_Std_TreeMap_Raw_term___x7em___00__closed__10_value;
static const lean_ctor_object l_Std_TreeMap_Raw_term___x7em___00__closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 7}, .m_objs = {((lean_object*)&l_Std_TreeMap_Raw_term___x7em___00__closed__10_value),((lean_object*)(((size_t)(51) << 1) | 1))}};
static const lean_object* l_Std_TreeMap_Raw_term___x7em___00__closed__11 = (const lean_object*)&l_Std_TreeMap_Raw_term___x7em___00__closed__11_value;
static const lean_ctor_object l_Std_TreeMap_Raw_term___x7em___00__closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&l_Std_TreeMap_Raw_term___x7em___00__closed__6_value),((lean_object*)&l_Std_TreeMap_Raw_term___x7em___00__closed__8_value),((lean_object*)&l_Std_TreeMap_Raw_term___x7em___00__closed__11_value)}};
static const lean_object* l_Std_TreeMap_Raw_term___x7em___00__closed__12 = (const lean_object*)&l_Std_TreeMap_Raw_term___x7em___00__closed__12_value;
static const lean_ctor_object l_Std_TreeMap_Raw_term___x7em___00__closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 4}, .m_objs = {((lean_object*)&l_Std_TreeMap_Raw_term___x7em___00__closed__4_value),((lean_object*)(((size_t)(50) << 1) | 1)),((lean_object*)(((size_t)(51) << 1) | 1)),((lean_object*)&l_Std_TreeMap_Raw_term___x7em___00__closed__12_value)}};
static const lean_object* l_Std_TreeMap_Raw_term___x7em___00__closed__13 = (const lean_object*)&l_Std_TreeMap_Raw_term___x7em___00__closed__13_value;
LEAN_EXPORT const lean_object* l_Std_TreeMap_Raw_term___x7em__ = (const lean_object*)&l_Std_TreeMap_Raw_term___x7em___00__closed__13_value;
static const lean_string_object l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Term"};
static const lean_object* l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__0 = (const lean_object*)&l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__0_value;
static const lean_string_object l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "app"};
static const lean_object* l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__1 = (const lean_object*)&l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__1_value;
static const lean_ctor_object l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__2_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__2_value_aux_0),((lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__2_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__2_value_aux_1),((lean_object*)&l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__2_value_aux_2),((lean_object*)&l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(69, 118, 10, 41, 220, 156, 243, 179)}};
static const lean_object* l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__2 = (const lean_object*)&l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__2_value;
static const lean_string_object l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Equiv"};
static const lean_object* l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__3 = (const lean_object*)&l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__3_value;
static lean_once_cell_t l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__4;
static const lean_ctor_object l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(0, 253, 123, 237, 128, 91, 245, 83)}};
static const lean_object* l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__5 = (const lean_object*)&l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__5_value;
static const lean_ctor_object l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__6_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_TreeMap_Raw_term___x7em___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(48, 144, 193, 124, 159, 137, 91, 218)}};
static const lean_ctor_object l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__6_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__6_value_aux_0),((lean_object*)&l_Std_TreeMap_Raw_term___x7em___00__closed__1_value),LEAN_SCALAR_PTR_LITERAL(198, 52, 198, 157, 19, 230, 196, 235)}};
static const lean_ctor_object l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__6_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__6_value_aux_1),((lean_object*)&l_Std_TreeMap_Raw_term___x7em___00__closed__2_value),LEAN_SCALAR_PTR_LITERAL(253, 144, 163, 182, 151, 123, 142, 126)}};
static const lean_ctor_object l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__6_value_aux_2),((lean_object*)&l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(190, 41, 117, 30, 103, 140, 131, 94)}};
static const lean_object* l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__6 = (const lean_object*)&l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__6_value;
static const lean_ctor_object l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__6_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__7 = (const lean_object*)&l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__7_value;
static const lean_ctor_object l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__6_value)}};
static const lean_object* l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__8 = (const lean_object*)&l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__8_value;
static const lean_ctor_object l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__8_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__9 = (const lean_object*)&l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__9_value;
static const lean_ctor_object l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__7_value),((lean_object*)&l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__9_value)}};
static const lean_object* l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__10 = (const lean_object*)&l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__10_value;
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______unexpand__Std__TreeMap__Raw__Equiv__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "ident"};
static const lean_object* l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______unexpand__Std__TreeMap__Raw__Equiv__1___closed__0 = (const lean_object*)&l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______unexpand__Std__TreeMap__Raw__Equiv__1___closed__0_value;
static const lean_ctor_object l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______unexpand__Std__TreeMap__Raw__Equiv__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______unexpand__Std__TreeMap__Raw__Equiv__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(52, 159, 208, 51, 14, 60, 6, 71)}};
static const lean_object* l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______unexpand__Std__TreeMap__Raw__Equiv__1___closed__1 = (const lean_object*)&l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______unexpand__Std__TreeMap__Raw__Equiv__1___closed__1_value;
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______unexpand__Std__TreeMap__Raw__Equiv__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______unexpand__Std__TreeMap__Raw__Equiv__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_insert(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instSingletonProd___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instSingletonProd___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instSingletonProd(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instInsertProd___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instInsertProd___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instInsertProd(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_insertIfNew___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_insertIfNew(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_containsThenInsert___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_containsThenInsert(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_containsThenInsertIfNew___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_containsThenInsertIfNew(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getThenInsertIfNew_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getThenInsertIfNew_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_TreeMap_Raw_contains___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_contains___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_TreeMap_Raw_contains(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_contains___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instMembership___redArg();
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instMembership___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instMembership(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instMembership___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_TreeMap_Raw_instDecidableMem___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instDecidableMem___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_TreeMap_Raw_instDecidableMem(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instDecidableMem___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_size___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_size___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_size(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_size___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_TreeMap_Raw_isEmpty___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_isEmpty___redArg___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_TreeMap_Raw_isEmpty(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_isEmpty___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_erase___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_erase(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_get_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_get_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_get___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_get(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_get_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_get_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_get_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_get_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instGetElem_x3fMem___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instGetElem_x3fMem___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instGetElem_x3fMem___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instGetElem_x3fMem___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instGetElem_x3fMem___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instGetElem_x3fMem(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKey_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKey_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKey___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKey(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKey_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKey_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKey_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKey_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minEntry_x3f___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minEntry_x3f___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minEntry_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minEntry_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minEntry_x21___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minEntry_x21___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minEntry_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minEntry_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minEntryD___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minEntryD___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minEntryD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minEntryD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxEntry_x3f___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxEntry_x3f___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxEntry_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxEntry_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxEntry_x21___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxEntry_x21___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxEntry_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxEntry_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxEntryD___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxEntryD___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxEntryD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxEntryD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minKey_x3f___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minKey_x3f___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minKey_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minKey_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minKey_x21___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minKey_x21___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minKey_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minKey_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minKeyD___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minKeyD___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minKeyD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minKeyD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxKey_x3f___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxKey_x3f___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxKey_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxKey_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxKey_x21___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxKey_x21___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxKey_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxKey_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxKeyD___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxKeyD___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxKeyD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxKeyD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_entryAtIdx_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_entryAtIdx_x3f___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_entryAtIdx_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_entryAtIdx_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_entryAtIdx_x21___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_entryAtIdx_x21___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_entryAtIdx_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_entryAtIdx_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_entryAtIdxD___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_entryAtIdxD___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_entryAtIdxD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_entryAtIdxD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keyAtIdx_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keyAtIdx_x3f___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keyAtIdx_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keyAtIdx_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keyAtIdx_x21___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keyAtIdx_x21___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keyAtIdx_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keyAtIdx_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keyAtIdxD___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keyAtIdxD___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keyAtIdxD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keyAtIdxD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryGE_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryGE_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryGT_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryGT_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryLE_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryLE_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryLT_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryLT_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "Init.Data.Option.BasicAux"};
static const lean_object* l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__0 = (const lean_object*)&l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__0_value;
static const lean_string_object l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "Option.get!"};
static const lean_object* l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__1 = (const lean_object*)&l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__1_value;
static const lean_string_object l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "value is none"};
static const lean_object* l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__2 = (const lean_object*)&l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__2_value;
static lean_once_cell_t l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3;
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryGE_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryGE_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryGE_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryGE_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryGT_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryGT_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryGT_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryGT_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryLE_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryLE_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryLE_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryLE_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryLT_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryLT_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryLT_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryLT_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryGED___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryGED___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryGED(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryGED___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryGTD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryGTD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryGTD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryGTD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryLED___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryLED___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryLED(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryLED___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryLTD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryLTD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryLTD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryLTD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyGE_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyGE_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyGT_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyGT_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyLE_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyLE_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyLT_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyLT_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyGE_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyGE_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyGE_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyGE_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyGT_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyGT_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyGT_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyGT_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyLE_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyLE_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyLE_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyLE_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyLT_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyLT_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyLT_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyLT_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyGED___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyGED___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyGED(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyGED___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyGTD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyGTD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyGTD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyGTD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyLED___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyLED___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyLED(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyLED___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyLTD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyLTD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyLTD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyLTD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_filter___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_filter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_filter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_foldlM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_foldlM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_foldlM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_foldl___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_foldl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_foldl___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_foldrM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_foldrM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_foldrM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_foldr___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_TreeMap_Raw_foldr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_TreeMap_Raw_foldr___redArg___closed__0 = (const lean_object*)&l_Std_TreeMap_Raw_foldr___redArg___closed__0_value;
static const lean_closure_object l_Std_TreeMap_Raw_foldr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_TreeMap_Raw_foldr___redArg___closed__1 = (const lean_object*)&l_Std_TreeMap_Raw_foldr___redArg___closed__1_value;
static const lean_closure_object l_Std_TreeMap_Raw_foldr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_TreeMap_Raw_foldr___redArg___closed__2 = (const lean_object*)&l_Std_TreeMap_Raw_foldr___redArg___closed__2_value;
static const lean_closure_object l_Std_TreeMap_Raw_foldr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_TreeMap_Raw_foldr___redArg___closed__3 = (const lean_object*)&l_Std_TreeMap_Raw_foldr___redArg___closed__3_value;
static const lean_closure_object l_Std_TreeMap_Raw_foldr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_TreeMap_Raw_foldr___redArg___closed__4 = (const lean_object*)&l_Std_TreeMap_Raw_foldr___redArg___closed__4_value;
static const lean_closure_object l_Std_TreeMap_Raw_foldr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_TreeMap_Raw_foldr___redArg___closed__5 = (const lean_object*)&l_Std_TreeMap_Raw_foldr___redArg___closed__5_value;
static const lean_closure_object l_Std_TreeMap_Raw_foldr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_TreeMap_Raw_foldr___redArg___closed__6 = (const lean_object*)&l_Std_TreeMap_Raw_foldr___redArg___closed__6_value;
static const lean_ctor_object l_Std_TreeMap_Raw_foldr___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_TreeMap_Raw_foldr___redArg___closed__0_value),((lean_object*)&l_Std_TreeMap_Raw_foldr___redArg___closed__1_value)}};
static const lean_object* l_Std_TreeMap_Raw_foldr___redArg___closed__7 = (const lean_object*)&l_Std_TreeMap_Raw_foldr___redArg___closed__7_value;
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_foldr___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_foldr(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_foldr___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_partition___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Std_TreeMap_Raw_partition___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Std_TreeMap_Raw_partition___redArg___closed__0 = (const lean_object*)&l_Std_TreeMap_Raw_partition___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_partition___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_partition(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_forM___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_forM___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_forM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_forM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_forIn___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_forIn___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_forIn___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_forIn(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_forIn___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instForMProdOfMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instForMProdOfMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instForMProdOfMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instForMProdOfMonad(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instForMProdOfMonad___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instForInProdOfMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instForInProdOfMonad___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instForInProdOfMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instForInProdOfMonad(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instForInProdOfMonad___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_any___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_any___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Std_TreeMap_Raw_any___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_TreeMap_Raw_any___redArg___closed__0 = (const lean_object*)&l_Std_TreeMap_Raw_any___redArg___closed__0_value;
LEAN_EXPORT uint8_t l_Std_TreeMap_Raw_any___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_any___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_TreeMap_Raw_any(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_any___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_all___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_all___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_TreeMap_Raw_all___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_all___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_TreeMap_Raw_all(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_all___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keys___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keys___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_TreeMap_Raw_keys___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_TreeMap_Raw_keys___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_TreeMap_Raw_keys___redArg___closed__0 = (const lean_object*)&l_Std_TreeMap_Raw_keys___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keys___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keys(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keys___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keysArray___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keysArray___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_TreeMap_Raw_keysArray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_TreeMap_Raw_keysArray___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_TreeMap_Raw_keysArray___redArg___closed__0 = (const lean_object*)&l_Std_TreeMap_Raw_keysArray___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keysArray___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keysArray(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keysArray___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_values___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_values___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_TreeMap_Raw_values___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_TreeMap_Raw_values___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_TreeMap_Raw_values___redArg___closed__0 = (const lean_object*)&l_Std_TreeMap_Raw_values___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_values___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_values(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_values___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_valuesArray___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_valuesArray___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_TreeMap_Raw_valuesArray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_TreeMap_Raw_valuesArray___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_TreeMap_Raw_valuesArray___redArg___closed__0 = (const lean_object*)&l_Std_TreeMap_Raw_valuesArray___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_valuesArray___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_valuesArray(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_valuesArray___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_toList___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_TreeMap_Raw_toList___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_TreeMap_Raw_toList___redArg___lam__0, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_TreeMap_Raw_toList___redArg___closed__0 = (const lean_object*)&l_Std_TreeMap_Raw_toList___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_toList___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_toList(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_toList___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_ofList___auto__1;
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_ofList___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_ofList___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_ofList(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_unitOfList___auto__1;
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_unitOfList___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_unitOfList___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_unitOfList(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_toArray___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_TreeMap_Raw_toArray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_TreeMap_Raw_toArray___redArg___lam__0, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_TreeMap_Raw_toArray___redArg___closed__0 = (const lean_object*)&l_Std_TreeMap_Raw_toArray___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_toArray___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_toArray(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_toArray___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_ofArray___auto__1;
static const lean_ctor_object l_Std_TreeMap_Raw_ofArray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_TreeMap_Raw_foldr___redArg___closed__7_value),((lean_object*)&l_Std_TreeMap_Raw_foldr___redArg___closed__2_value),((lean_object*)&l_Std_TreeMap_Raw_foldr___redArg___closed__3_value),((lean_object*)&l_Std_TreeMap_Raw_foldr___redArg___closed__4_value),((lean_object*)&l_Std_TreeMap_Raw_foldr___redArg___closed__5_value)}};
static const lean_object* l_Std_TreeMap_Raw_ofArray___redArg___closed__0 = (const lean_object*)&l_Std_TreeMap_Raw_ofArray___redArg___closed__0_value;
static const lean_ctor_object l_Std_TreeMap_Raw_ofArray___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_TreeMap_Raw_ofArray___redArg___closed__0_value),((lean_object*)&l_Std_TreeMap_Raw_foldr___redArg___closed__6_value)}};
static const lean_object* l_Std_TreeMap_Raw_ofArray___redArg___closed__1 = (const lean_object*)&l_Std_TreeMap_Raw_ofArray___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_ofArray___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_ofArray(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_unitOfArray___auto__1;
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_unitOfArray___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_unitOfArray(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_modify___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_modify(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_alter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_alter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_mergeWith___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_mergeWith___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_mergeWith___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_mergeWith(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_insertMany___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_insertMany___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_insertMany(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_union___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_union(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instUnion___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instUnion(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_inter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_inter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instInter___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instInter(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_TreeMap_Raw_beq___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_beq___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_TreeMap_Raw_beq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_beq___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instBEq___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instBEq(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_diff___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_diff(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instSDiff___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instSDiff(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_insertManyIfNewUnit___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_insertManyIfNewUnit___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_insertManyIfNewUnit(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_eraseMany___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_eraseMany___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_eraseMany(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_TreeMap_Raw_instRepr___redArg___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "Std.TreeMap.Raw.ofList "};
static const lean_object* l_Std_TreeMap_Raw_instRepr___redArg___lam__1___closed__0 = (const lean_object*)&l_Std_TreeMap_Raw_instRepr___redArg___lam__1___closed__0_value;
static const lean_ctor_object l_Std_TreeMap_Raw_instRepr___redArg___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_TreeMap_Raw_instRepr___redArg___lam__1___closed__0_value)}};
static const lean_object* l_Std_TreeMap_Raw_instRepr___redArg___lam__1___closed__1 = (const lean_object*)&l_Std_TreeMap_Raw_instRepr___redArg___lam__1___closed__1_value;
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instRepr___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instRepr___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instRepr___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instRepr(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instRepr___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_object* _init_l_Std_TreeMap_Raw___auto__1___closed__12(void){
_start:
{
lean_object* v___x_27_; lean_object* v___x_28_; 
v___x_27_ = ((lean_object*)(l_Std_TreeMap_Raw___auto__1___closed__10));
v___x_28_ = l_Lean_mkAtom(v___x_27_);
return v___x_28_;
}
}
static lean_object* _init_l_Std_TreeMap_Raw___auto__1___closed__13(void){
_start:
{
lean_object* v___x_29_; lean_object* v___x_30_; lean_object* v___x_31_; 
v___x_29_ = lean_obj_once(&l_Std_TreeMap_Raw___auto__1___closed__12, &l_Std_TreeMap_Raw___auto__1___closed__12_once, _init_l_Std_TreeMap_Raw___auto__1___closed__12);
v___x_30_ = ((lean_object*)(l_Std_TreeMap_Raw___auto__1___closed__5));
v___x_31_ = lean_array_push(v___x_30_, v___x_29_);
return v___x_31_;
}
}
static lean_object* _init_l_Std_TreeMap_Raw___auto__1___closed__18(void){
_start:
{
lean_object* v___x_44_; lean_object* v___x_45_; lean_object* v___x_46_; 
v___x_44_ = ((lean_object*)(l_Std_TreeMap_Raw___auto__1___closed__17));
v___x_45_ = lean_obj_once(&l_Std_TreeMap_Raw___auto__1___closed__13, &l_Std_TreeMap_Raw___auto__1___closed__13_once, _init_l_Std_TreeMap_Raw___auto__1___closed__13);
v___x_46_ = lean_array_push(v___x_45_, v___x_44_);
return v___x_46_;
}
}
static lean_object* _init_l_Std_TreeMap_Raw___auto__1___closed__19(void){
_start:
{
lean_object* v___x_47_; lean_object* v___x_48_; lean_object* v___x_49_; lean_object* v___x_50_; 
v___x_47_ = lean_obj_once(&l_Std_TreeMap_Raw___auto__1___closed__18, &l_Std_TreeMap_Raw___auto__1___closed__18_once, _init_l_Std_TreeMap_Raw___auto__1___closed__18);
v___x_48_ = ((lean_object*)(l_Std_TreeMap_Raw___auto__1___closed__11));
v___x_49_ = lean_box(2);
v___x_50_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_50_, 0, v___x_49_);
lean_ctor_set(v___x_50_, 1, v___x_48_);
lean_ctor_set(v___x_50_, 2, v___x_47_);
return v___x_50_;
}
}
static lean_object* _init_l_Std_TreeMap_Raw___auto__1___closed__20(void){
_start:
{
lean_object* v___x_51_; lean_object* v___x_52_; lean_object* v___x_53_; 
v___x_51_ = lean_obj_once(&l_Std_TreeMap_Raw___auto__1___closed__19, &l_Std_TreeMap_Raw___auto__1___closed__19_once, _init_l_Std_TreeMap_Raw___auto__1___closed__19);
v___x_52_ = ((lean_object*)(l_Std_TreeMap_Raw___auto__1___closed__5));
v___x_53_ = lean_array_push(v___x_52_, v___x_51_);
return v___x_53_;
}
}
static lean_object* _init_l_Std_TreeMap_Raw___auto__1___closed__21(void){
_start:
{
lean_object* v___x_54_; lean_object* v___x_55_; lean_object* v___x_56_; lean_object* v___x_57_; 
v___x_54_ = lean_obj_once(&l_Std_TreeMap_Raw___auto__1___closed__20, &l_Std_TreeMap_Raw___auto__1___closed__20_once, _init_l_Std_TreeMap_Raw___auto__1___closed__20);
v___x_55_ = ((lean_object*)(l_Std_TreeMap_Raw___auto__1___closed__9));
v___x_56_ = lean_box(2);
v___x_57_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_57_, 0, v___x_56_);
lean_ctor_set(v___x_57_, 1, v___x_55_);
lean_ctor_set(v___x_57_, 2, v___x_54_);
return v___x_57_;
}
}
static lean_object* _init_l_Std_TreeMap_Raw___auto__1___closed__22(void){
_start:
{
lean_object* v___x_58_; lean_object* v___x_59_; lean_object* v___x_60_; 
v___x_58_ = lean_obj_once(&l_Std_TreeMap_Raw___auto__1___closed__21, &l_Std_TreeMap_Raw___auto__1___closed__21_once, _init_l_Std_TreeMap_Raw___auto__1___closed__21);
v___x_59_ = ((lean_object*)(l_Std_TreeMap_Raw___auto__1___closed__5));
v___x_60_ = lean_array_push(v___x_59_, v___x_58_);
return v___x_60_;
}
}
static lean_object* _init_l_Std_TreeMap_Raw___auto__1___closed__23(void){
_start:
{
lean_object* v___x_61_; lean_object* v___x_62_; lean_object* v___x_63_; lean_object* v___x_64_; 
v___x_61_ = lean_obj_once(&l_Std_TreeMap_Raw___auto__1___closed__22, &l_Std_TreeMap_Raw___auto__1___closed__22_once, _init_l_Std_TreeMap_Raw___auto__1___closed__22);
v___x_62_ = ((lean_object*)(l_Std_TreeMap_Raw___auto__1___closed__7));
v___x_63_ = lean_box(2);
v___x_64_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_64_, 0, v___x_63_);
lean_ctor_set(v___x_64_, 1, v___x_62_);
lean_ctor_set(v___x_64_, 2, v___x_61_);
return v___x_64_;
}
}
static lean_object* _init_l_Std_TreeMap_Raw___auto__1___closed__24(void){
_start:
{
lean_object* v___x_65_; lean_object* v___x_66_; lean_object* v___x_67_; 
v___x_65_ = lean_obj_once(&l_Std_TreeMap_Raw___auto__1___closed__23, &l_Std_TreeMap_Raw___auto__1___closed__23_once, _init_l_Std_TreeMap_Raw___auto__1___closed__23);
v___x_66_ = ((lean_object*)(l_Std_TreeMap_Raw___auto__1___closed__5));
v___x_67_ = lean_array_push(v___x_66_, v___x_65_);
return v___x_67_;
}
}
static lean_object* _init_l_Std_TreeMap_Raw___auto__1___closed__25(void){
_start:
{
lean_object* v___x_68_; lean_object* v___x_69_; lean_object* v___x_70_; lean_object* v___x_71_; 
v___x_68_ = lean_obj_once(&l_Std_TreeMap_Raw___auto__1___closed__24, &l_Std_TreeMap_Raw___auto__1___closed__24_once, _init_l_Std_TreeMap_Raw___auto__1___closed__24);
v___x_69_ = ((lean_object*)(l_Std_TreeMap_Raw___auto__1___closed__4));
v___x_70_ = lean_box(2);
v___x_71_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_71_, 0, v___x_70_);
lean_ctor_set(v___x_71_, 1, v___x_69_);
lean_ctor_set(v___x_71_, 2, v___x_68_);
return v___x_71_;
}
}
static lean_object* _init_l_Std_TreeMap_Raw___auto__1(void){
_start:
{
lean_object* v___x_72_; 
v___x_72_ = lean_obj_once(&l_Std_TreeMap_Raw___auto__1___closed__25, &l_Std_TreeMap_Raw___auto__1___closed__25_once, _init_l_Std_TreeMap_Raw___auto__1___closed__25);
return v___x_72_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instCoeWFWFInner___redArg(){
_start:
{
lean_object* v___x_74_; 
v___x_74_ = lean_box(0);
return v___x_74_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instCoeWFWFInner___redArg___boxed(lean_object* v___dummy_75_){
_start:
{
lean_object* v_res_76_; 
v_res_76_ = l_Std_TreeMap_Raw_instCoeWFWFInner___redArg();
return v_res_76_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instCoeWFWFInner(lean_object* v_00_u03b1_77_, lean_object* v_00_u03b2_78_, lean_object* v_cmp_79_, lean_object* v_t_80_){
_start:
{
lean_object* v___x_81_; 
v___x_81_ = lean_box(0);
return v___x_81_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instCoeWFWFInner___boxed(lean_object* v_00_u03b1_82_, lean_object* v_00_u03b2_83_, lean_object* v_cmp_84_, lean_object* v_t_85_){
_start:
{
lean_object* v_res_86_; 
v_res_86_ = l_Std_TreeMap_Raw_instCoeWFWFInner(v_00_u03b1_82_, v_00_u03b2_83_, v_cmp_84_, v_t_85_);
lean_dec(v_t_85_);
lean_dec_ref(v_cmp_84_);
return v_res_86_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_empty___redArg(){
_start:
{
lean_object* v___x_88_; 
v___x_88_ = lean_box(1);
return v___x_88_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_empty___redArg___boxed(lean_object* v___dummy_89_){
_start:
{
lean_object* v_res_90_; 
v_res_90_ = l_Std_TreeMap_Raw_empty___redArg();
return v_res_90_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_empty(lean_object* v_00_u03b1_91_, lean_object* v_00_u03b2_92_, lean_object* v_cmp_93_){
_start:
{
lean_object* v___x_94_; 
v___x_94_ = lean_box(1);
return v___x_94_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_empty___boxed(lean_object* v_00_u03b1_95_, lean_object* v_00_u03b2_96_, lean_object* v_cmp_97_){
_start:
{
lean_object* v_res_98_; 
v_res_98_ = l_Std_TreeMap_Raw_empty(v_00_u03b1_95_, v_00_u03b2_96_, v_cmp_97_);
lean_dec_ref(v_cmp_97_);
return v_res_98_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instEmptyCollection___redArg(){
_start:
{
lean_object* v___x_100_; 
v___x_100_ = lean_box(1);
return v___x_100_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instEmptyCollection___redArg___boxed(lean_object* v___dummy_101_){
_start:
{
lean_object* v_res_102_; 
v_res_102_ = l_Std_TreeMap_Raw_instEmptyCollection___redArg();
return v_res_102_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instEmptyCollection(lean_object* v_00_u03b1_103_, lean_object* v_00_u03b2_104_, lean_object* v_cmp_105_){
_start:
{
lean_object* v___x_106_; 
v___x_106_ = lean_box(1);
return v___x_106_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instEmptyCollection___boxed(lean_object* v_00_u03b1_107_, lean_object* v_00_u03b2_108_, lean_object* v_cmp_109_){
_start:
{
lean_object* v_res_110_; 
v_res_110_ = l_Std_TreeMap_Raw_instEmptyCollection(v_00_u03b1_107_, v_00_u03b2_108_, v_cmp_109_);
lean_dec_ref(v_cmp_109_);
return v_res_110_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instInhabited___redArg(){
_start:
{
lean_object* v___x_112_; 
v___x_112_ = lean_box(1);
return v___x_112_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instInhabited___redArg___boxed(lean_object* v___dummy_113_){
_start:
{
lean_object* v_res_114_; 
v_res_114_ = l_Std_TreeMap_Raw_instInhabited___redArg();
return v_res_114_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instInhabited(lean_object* v_00_u03b1_115_, lean_object* v_00_u03b2_116_, lean_object* v_cmp_117_){
_start:
{
lean_object* v___x_118_; 
v___x_118_ = lean_box(1);
return v___x_118_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instInhabited___boxed(lean_object* v_00_u03b1_119_, lean_object* v_00_u03b2_120_, lean_object* v_cmp_121_){
_start:
{
lean_object* v_res_122_; 
v_res_122_ = l_Std_TreeMap_Raw_instInhabited(v_00_u03b1_119_, v_00_u03b2_120_, v_cmp_121_);
lean_dec_ref(v_cmp_121_);
return v_res_122_;
}
}
static lean_object* _init_l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__4(void){
_start:
{
lean_object* v___x_162_; lean_object* v___x_163_; 
v___x_162_ = ((lean_object*)(l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__3));
v___x_163_ = l_String_toRawSubstring_x27(v___x_162_);
return v___x_163_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1(lean_object* v_x_182_, lean_object* v_a_183_, lean_object* v_a_184_){
_start:
{
lean_object* v___x_185_; uint8_t v___x_186_; 
v___x_185_ = ((lean_object*)(l_Std_TreeMap_Raw_term___x7em___00__closed__4));
lean_inc(v_x_182_);
v___x_186_ = l_Lean_Syntax_isOfKind(v_x_182_, v___x_185_);
if (v___x_186_ == 0)
{
lean_object* v___x_187_; lean_object* v___x_188_; 
lean_dec(v_x_182_);
v___x_187_ = lean_box(1);
v___x_188_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_188_, 0, v___x_187_);
lean_ctor_set(v___x_188_, 1, v_a_184_);
return v___x_188_;
}
else
{
lean_object* v_quotContext_189_; lean_object* v_currMacroScope_190_; lean_object* v_ref_191_; lean_object* v___x_192_; lean_object* v___x_193_; lean_object* v___x_194_; lean_object* v___x_195_; uint8_t v___x_196_; lean_object* v___x_197_; lean_object* v___x_198_; lean_object* v___x_199_; lean_object* v___x_200_; lean_object* v___x_201_; lean_object* v___x_202_; lean_object* v___x_203_; lean_object* v___x_204_; lean_object* v___x_205_; lean_object* v___x_206_; lean_object* v___x_207_; 
v_quotContext_189_ = lean_ctor_get(v_a_183_, 1);
v_currMacroScope_190_ = lean_ctor_get(v_a_183_, 2);
v_ref_191_ = lean_ctor_get(v_a_183_, 5);
v___x_192_ = lean_unsigned_to_nat(0u);
v___x_193_ = l_Lean_Syntax_getArg(v_x_182_, v___x_192_);
v___x_194_ = lean_unsigned_to_nat(2u);
v___x_195_ = l_Lean_Syntax_getArg(v_x_182_, v___x_194_);
lean_dec(v_x_182_);
v___x_196_ = 0;
v___x_197_ = l_Lean_SourceInfo_fromRef(v_ref_191_, v___x_196_);
v___x_198_ = ((lean_object*)(l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__2));
v___x_199_ = lean_obj_once(&l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__4, &l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__4_once, _init_l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__4);
v___x_200_ = ((lean_object*)(l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__5));
lean_inc(v_currMacroScope_190_);
lean_inc(v_quotContext_189_);
v___x_201_ = l_Lean_addMacroScope(v_quotContext_189_, v___x_200_, v_currMacroScope_190_);
v___x_202_ = ((lean_object*)(l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__10));
lean_inc_n(v___x_197_, 2);
v___x_203_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_203_, 0, v___x_197_);
lean_ctor_set(v___x_203_, 1, v___x_199_);
lean_ctor_set(v___x_203_, 2, v___x_201_);
lean_ctor_set(v___x_203_, 3, v___x_202_);
v___x_204_ = ((lean_object*)(l_Std_TreeMap_Raw___auto__1___closed__9));
v___x_205_ = l_Lean_Syntax_node2(v___x_197_, v___x_204_, v___x_193_, v___x_195_);
v___x_206_ = l_Lean_Syntax_node2(v___x_197_, v___x_198_, v___x_203_, v___x_205_);
v___x_207_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_207_, 0, v___x_206_);
lean_ctor_set(v___x_207_, 1, v_a_184_);
return v___x_207_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___boxed(lean_object* v_x_208_, lean_object* v_a_209_, lean_object* v_a_210_){
_start:
{
lean_object* v_res_211_; 
v_res_211_ = l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1(v_x_208_, v_a_209_, v_a_210_);
lean_dec_ref(v_a_209_);
return v_res_211_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______unexpand__Std__TreeMap__Raw__Equiv__1(lean_object* v_x_215_, lean_object* v_a_216_, lean_object* v_a_217_){
_start:
{
lean_object* v___x_218_; uint8_t v___x_219_; 
v___x_218_ = ((lean_object*)(l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__2));
lean_inc(v_x_215_);
v___x_219_ = l_Lean_Syntax_isOfKind(v_x_215_, v___x_218_);
if (v___x_219_ == 0)
{
lean_object* v___x_220_; lean_object* v___x_221_; 
lean_dec(v_x_215_);
v___x_220_ = lean_box(0);
v___x_221_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_221_, 0, v___x_220_);
lean_ctor_set(v___x_221_, 1, v_a_217_);
return v___x_221_;
}
else
{
lean_object* v___x_222_; lean_object* v___x_223_; lean_object* v___x_224_; uint8_t v___x_225_; 
v___x_222_ = lean_unsigned_to_nat(0u);
v___x_223_ = l_Lean_Syntax_getArg(v_x_215_, v___x_222_);
v___x_224_ = ((lean_object*)(l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______unexpand__Std__TreeMap__Raw__Equiv__1___closed__1));
lean_inc(v___x_223_);
v___x_225_ = l_Lean_Syntax_isOfKind(v___x_223_, v___x_224_);
if (v___x_225_ == 0)
{
lean_object* v___x_226_; lean_object* v___x_227_; 
lean_dec(v___x_223_);
lean_dec(v_x_215_);
v___x_226_ = lean_box(0);
v___x_227_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_227_, 0, v___x_226_);
lean_ctor_set(v___x_227_, 1, v_a_217_);
return v___x_227_;
}
else
{
lean_object* v___x_228_; lean_object* v___x_229_; lean_object* v___x_230_; uint8_t v___x_231_; 
v___x_228_ = lean_unsigned_to_nat(1u);
v___x_229_ = l_Lean_Syntax_getArg(v_x_215_, v___x_228_);
lean_dec(v_x_215_);
v___x_230_ = lean_unsigned_to_nat(2u);
lean_inc(v___x_229_);
v___x_231_ = l_Lean_Syntax_matchesNull(v___x_229_, v___x_230_);
if (v___x_231_ == 0)
{
lean_object* v___x_232_; lean_object* v___x_233_; 
lean_dec(v___x_229_);
lean_dec(v___x_223_);
v___x_232_ = lean_box(0);
v___x_233_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_233_, 0, v___x_232_);
lean_ctor_set(v___x_233_, 1, v_a_217_);
return v___x_233_;
}
else
{
lean_object* v___x_234_; lean_object* v___x_235_; lean_object* v_ref_236_; uint8_t v___x_237_; lean_object* v___x_238_; lean_object* v___x_239_; lean_object* v___x_240_; lean_object* v___x_241_; lean_object* v___x_242_; lean_object* v___x_243_; 
v___x_234_ = l_Lean_Syntax_getArg(v___x_229_, v___x_222_);
v___x_235_ = l_Lean_Syntax_getArg(v___x_229_, v___x_228_);
lean_dec(v___x_229_);
v_ref_236_ = l_Lean_replaceRef(v___x_223_, v_a_216_);
lean_dec(v___x_223_);
v___x_237_ = 0;
v___x_238_ = l_Lean_SourceInfo_fromRef(v_ref_236_, v___x_237_);
lean_dec(v_ref_236_);
v___x_239_ = ((lean_object*)(l_Std_TreeMap_Raw_term___x7em___00__closed__4));
v___x_240_ = ((lean_object*)(l_Std_TreeMap_Raw_term___x7em___00__closed__7));
lean_inc(v___x_238_);
v___x_241_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_241_, 0, v___x_238_);
lean_ctor_set(v___x_241_, 1, v___x_240_);
v___x_242_ = l_Lean_Syntax_node3(v___x_238_, v___x_239_, v___x_234_, v___x_241_, v___x_235_);
v___x_243_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_243_, 0, v___x_242_);
lean_ctor_set(v___x_243_, 1, v_a_217_);
return v___x_243_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______unexpand__Std__TreeMap__Raw__Equiv__1___boxed(lean_object* v_x_244_, lean_object* v_a_245_, lean_object* v_a_246_){
_start:
{
lean_object* v_res_247_; 
v_res_247_ = l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______unexpand__Std__TreeMap__Raw__Equiv__1(v_x_244_, v_a_245_, v_a_246_);
lean_dec(v_a_245_);
return v_res_247_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_insert___redArg(lean_object* v_cmp_248_, lean_object* v_l_249_, lean_object* v_a_250_, lean_object* v_b_251_){
_start:
{
lean_object* v___x_252_; 
v___x_252_ = l_Std_DTreeMap_Internal_Impl_insert_x21___redArg(v_cmp_248_, v_a_250_, v_b_251_, v_l_249_);
return v___x_252_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_insert(lean_object* v_00_u03b1_253_, lean_object* v_00_u03b2_254_, lean_object* v_cmp_255_, lean_object* v_l_256_, lean_object* v_a_257_, lean_object* v_b_258_){
_start:
{
lean_object* v___x_259_; 
v___x_259_ = l_Std_DTreeMap_Internal_Impl_insert_x21___redArg(v_cmp_255_, v_a_257_, v_b_258_, v_l_256_);
return v___x_259_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instSingletonProd___redArg___lam__0(lean_object* v_cmp_260_, lean_object* v_e_261_){
_start:
{
lean_object* v_fst_262_; lean_object* v_snd_263_; lean_object* v___x_264_; lean_object* v___x_265_; 
v_fst_262_ = lean_ctor_get(v_e_261_, 0);
lean_inc(v_fst_262_);
v_snd_263_ = lean_ctor_get(v_e_261_, 1);
lean_inc(v_snd_263_);
lean_dec_ref(v_e_261_);
v___x_264_ = lean_box(1);
v___x_265_ = l_Std_DTreeMap_Internal_Impl_insert_x21___redArg(v_cmp_260_, v_fst_262_, v_snd_263_, v___x_264_);
return v___x_265_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instSingletonProd___redArg(lean_object* v_cmp_266_){
_start:
{
lean_object* v___f_267_; 
v___f_267_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_instSingletonProd___redArg___lam__0), 2, 1);
lean_closure_set(v___f_267_, 0, v_cmp_266_);
return v___f_267_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instSingletonProd(lean_object* v_00_u03b1_268_, lean_object* v_00_u03b2_269_, lean_object* v_cmp_270_){
_start:
{
lean_object* v___f_271_; 
v___f_271_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_instSingletonProd___redArg___lam__0), 2, 1);
lean_closure_set(v___f_271_, 0, v_cmp_270_);
return v___f_271_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instInsertProd___redArg___lam__0(lean_object* v_cmp_272_, lean_object* v_e_273_, lean_object* v_s_274_){
_start:
{
lean_object* v_fst_275_; lean_object* v_snd_276_; lean_object* v___x_277_; 
v_fst_275_ = lean_ctor_get(v_e_273_, 0);
lean_inc(v_fst_275_);
v_snd_276_ = lean_ctor_get(v_e_273_, 1);
lean_inc(v_snd_276_);
lean_dec_ref(v_e_273_);
v___x_277_ = l_Std_DTreeMap_Internal_Impl_insert_x21___redArg(v_cmp_272_, v_fst_275_, v_snd_276_, v_s_274_);
return v___x_277_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instInsertProd___redArg(lean_object* v_cmp_278_){
_start:
{
lean_object* v___f_279_; 
v___f_279_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_instInsertProd___redArg___lam__0), 3, 1);
lean_closure_set(v___f_279_, 0, v_cmp_278_);
return v___f_279_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instInsertProd(lean_object* v_00_u03b1_280_, lean_object* v_00_u03b2_281_, lean_object* v_cmp_282_){
_start:
{
lean_object* v___f_283_; 
v___f_283_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_instInsertProd___redArg___lam__0), 3, 1);
lean_closure_set(v___f_283_, 0, v_cmp_282_);
return v___f_283_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_insertIfNew___redArg(lean_object* v_cmp_284_, lean_object* v_t_285_, lean_object* v_a_286_, lean_object* v_b_287_){
_start:
{
uint8_t v___x_288_; 
lean_inc(v_t_285_);
lean_inc(v_a_286_);
lean_inc_ref(v_cmp_284_);
v___x_288_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_284_, v_a_286_, v_t_285_);
if (v___x_288_ == 0)
{
lean_object* v___x_289_; 
v___x_289_ = l_Std_DTreeMap_Internal_Impl_insert_x21___redArg(v_cmp_284_, v_a_286_, v_b_287_, v_t_285_);
return v___x_289_;
}
else
{
lean_dec(v_b_287_);
lean_dec(v_a_286_);
lean_dec_ref(v_cmp_284_);
return v_t_285_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_insertIfNew(lean_object* v_00_u03b1_290_, lean_object* v_00_u03b2_291_, lean_object* v_cmp_292_, lean_object* v_t_293_, lean_object* v_a_294_, lean_object* v_b_295_){
_start:
{
uint8_t v___x_296_; 
lean_inc(v_t_293_);
lean_inc(v_a_294_);
lean_inc_ref(v_cmp_292_);
v___x_296_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_292_, v_a_294_, v_t_293_);
if (v___x_296_ == 0)
{
lean_object* v___x_297_; 
v___x_297_ = l_Std_DTreeMap_Internal_Impl_insert_x21___redArg(v_cmp_292_, v_a_294_, v_b_295_, v_t_293_);
return v___x_297_;
}
else
{
lean_dec(v_b_295_);
lean_dec(v_a_294_);
lean_dec_ref(v_cmp_292_);
return v_t_293_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_containsThenInsert___redArg(lean_object* v_cmp_298_, lean_object* v_t_299_, lean_object* v_a_300_, lean_object* v_b_301_){
_start:
{
lean_object* v_sz_302_; lean_object* v_m_303_; lean_object* v___y_305_; 
v_sz_302_ = l_Std_DTreeMap_Internal_Impl_containsThenInsert_x21_size___redArg(v_t_299_);
v_m_303_ = l_Std_DTreeMap_Internal_Impl_insert_x21___redArg(v_cmp_298_, v_a_300_, v_b_301_, v_t_299_);
if (lean_obj_tag(v_m_303_) == 0)
{
lean_object* v_size_309_; 
v_size_309_ = lean_ctor_get(v_m_303_, 0);
lean_inc(v_size_309_);
v___y_305_ = v_size_309_;
goto v___jp_304_;
}
else
{
lean_object* v___x_310_; 
v___x_310_ = lean_unsigned_to_nat(0u);
v___y_305_ = v___x_310_;
goto v___jp_304_;
}
v___jp_304_:
{
uint8_t v___x_306_; lean_object* v___x_307_; lean_object* v___x_308_; 
v___x_306_ = lean_nat_dec_eq(v_sz_302_, v___y_305_);
lean_dec(v___y_305_);
lean_dec(v_sz_302_);
v___x_307_ = lean_box(v___x_306_);
v___x_308_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_308_, 0, v___x_307_);
lean_ctor_set(v___x_308_, 1, v_m_303_);
return v___x_308_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_containsThenInsert(lean_object* v_00_u03b1_311_, lean_object* v_00_u03b2_312_, lean_object* v_cmp_313_, lean_object* v_t_314_, lean_object* v_a_315_, lean_object* v_b_316_){
_start:
{
lean_object* v_sz_317_; lean_object* v_m_318_; lean_object* v___y_320_; 
v_sz_317_ = l_Std_DTreeMap_Internal_Impl_containsThenInsert_x21_size___redArg(v_t_314_);
v_m_318_ = l_Std_DTreeMap_Internal_Impl_insert_x21___redArg(v_cmp_313_, v_a_315_, v_b_316_, v_t_314_);
if (lean_obj_tag(v_m_318_) == 0)
{
lean_object* v_size_324_; 
v_size_324_ = lean_ctor_get(v_m_318_, 0);
lean_inc(v_size_324_);
v___y_320_ = v_size_324_;
goto v___jp_319_;
}
else
{
lean_object* v___x_325_; 
v___x_325_ = lean_unsigned_to_nat(0u);
v___y_320_ = v___x_325_;
goto v___jp_319_;
}
v___jp_319_:
{
uint8_t v___x_321_; lean_object* v___x_322_; lean_object* v___x_323_; 
v___x_321_ = lean_nat_dec_eq(v_sz_317_, v___y_320_);
lean_dec(v___y_320_);
lean_dec(v_sz_317_);
v___x_322_ = lean_box(v___x_321_);
v___x_323_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_323_, 0, v___x_322_);
lean_ctor_set(v___x_323_, 1, v_m_318_);
return v___x_323_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_containsThenInsertIfNew___redArg(lean_object* v_cmp_326_, lean_object* v_t_327_, lean_object* v_a_328_, lean_object* v_b_329_){
_start:
{
uint8_t v___x_330_; 
lean_inc(v_t_327_);
lean_inc(v_a_328_);
lean_inc_ref(v_cmp_326_);
v___x_330_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_326_, v_a_328_, v_t_327_);
if (v___x_330_ == 0)
{
lean_object* v___x_331_; lean_object* v___x_332_; lean_object* v___x_333_; 
v___x_331_ = l_Std_DTreeMap_Internal_Impl_insert_x21___redArg(v_cmp_326_, v_a_328_, v_b_329_, v_t_327_);
v___x_332_ = lean_box(v___x_330_);
v___x_333_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_333_, 0, v___x_332_);
lean_ctor_set(v___x_333_, 1, v___x_331_);
return v___x_333_;
}
else
{
lean_object* v___x_334_; lean_object* v___x_335_; 
lean_dec(v_b_329_);
lean_dec(v_a_328_);
lean_dec_ref(v_cmp_326_);
v___x_334_ = lean_box(v___x_330_);
v___x_335_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_335_, 0, v___x_334_);
lean_ctor_set(v___x_335_, 1, v_t_327_);
return v___x_335_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_containsThenInsertIfNew(lean_object* v_00_u03b1_336_, lean_object* v_00_u03b2_337_, lean_object* v_cmp_338_, lean_object* v_t_339_, lean_object* v_a_340_, lean_object* v_b_341_){
_start:
{
uint8_t v___x_342_; 
lean_inc(v_t_339_);
lean_inc(v_a_340_);
lean_inc_ref(v_cmp_338_);
v___x_342_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_338_, v_a_340_, v_t_339_);
if (v___x_342_ == 0)
{
lean_object* v___x_343_; lean_object* v___x_344_; lean_object* v___x_345_; 
v___x_343_ = l_Std_DTreeMap_Internal_Impl_insert_x21___redArg(v_cmp_338_, v_a_340_, v_b_341_, v_t_339_);
v___x_344_ = lean_box(v___x_342_);
v___x_345_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_345_, 0, v___x_344_);
lean_ctor_set(v___x_345_, 1, v___x_343_);
return v___x_345_;
}
else
{
lean_object* v___x_346_; lean_object* v___x_347_; 
lean_dec(v_b_341_);
lean_dec(v_a_340_);
lean_dec_ref(v_cmp_338_);
v___x_346_ = lean_box(v___x_342_);
v___x_347_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_347_, 0, v___x_346_);
lean_ctor_set(v___x_347_, 1, v_t_339_);
return v___x_347_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getThenInsertIfNew_x3f___redArg(lean_object* v_cmp_348_, lean_object* v_t_349_, lean_object* v_a_350_, lean_object* v_b_351_){
_start:
{
lean_object* v___x_352_; 
lean_inc(v_a_350_);
lean_inc(v_t_349_);
lean_inc_ref(v_cmp_348_);
v___x_352_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___redArg(v_cmp_348_, v_t_349_, v_a_350_);
if (lean_obj_tag(v___x_352_) == 0)
{
uint8_t v___x_353_; 
lean_inc(v_t_349_);
lean_inc(v_a_350_);
lean_inc_ref(v_cmp_348_);
v___x_353_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_348_, v_a_350_, v_t_349_);
if (v___x_353_ == 0)
{
lean_object* v___x_354_; lean_object* v___x_355_; 
v___x_354_ = l_Std_DTreeMap_Internal_Impl_insert_x21___redArg(v_cmp_348_, v_a_350_, v_b_351_, v_t_349_);
v___x_355_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_355_, 0, v___x_352_);
lean_ctor_set(v___x_355_, 1, v___x_354_);
return v___x_355_;
}
else
{
lean_object* v___x_356_; 
lean_dec(v_b_351_);
lean_dec(v_a_350_);
lean_dec_ref(v_cmp_348_);
v___x_356_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_356_, 0, v___x_352_);
lean_ctor_set(v___x_356_, 1, v_t_349_);
return v___x_356_;
}
}
else
{
lean_object* v___x_357_; 
lean_dec(v_b_351_);
lean_dec(v_a_350_);
lean_dec_ref(v_cmp_348_);
v___x_357_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_357_, 0, v___x_352_);
lean_ctor_set(v___x_357_, 1, v_t_349_);
return v___x_357_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getThenInsertIfNew_x3f(lean_object* v_00_u03b1_358_, lean_object* v_00_u03b2_359_, lean_object* v_cmp_360_, lean_object* v_t_361_, lean_object* v_a_362_, lean_object* v_b_363_){
_start:
{
lean_object* v___x_364_; 
lean_inc(v_a_362_);
lean_inc(v_t_361_);
lean_inc_ref(v_cmp_360_);
v___x_364_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___redArg(v_cmp_360_, v_t_361_, v_a_362_);
if (lean_obj_tag(v___x_364_) == 0)
{
uint8_t v___x_365_; 
lean_inc(v_t_361_);
lean_inc(v_a_362_);
lean_inc_ref(v_cmp_360_);
v___x_365_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_360_, v_a_362_, v_t_361_);
if (v___x_365_ == 0)
{
lean_object* v___x_366_; lean_object* v___x_367_; 
v___x_366_ = l_Std_DTreeMap_Internal_Impl_insert_x21___redArg(v_cmp_360_, v_a_362_, v_b_363_, v_t_361_);
v___x_367_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_367_, 0, v___x_364_);
lean_ctor_set(v___x_367_, 1, v___x_366_);
return v___x_367_;
}
else
{
lean_object* v___x_368_; 
lean_dec(v_b_363_);
lean_dec(v_a_362_);
lean_dec_ref(v_cmp_360_);
v___x_368_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_368_, 0, v___x_364_);
lean_ctor_set(v___x_368_, 1, v_t_361_);
return v___x_368_;
}
}
else
{
lean_object* v___x_369_; 
lean_dec(v_b_363_);
lean_dec(v_a_362_);
lean_dec_ref(v_cmp_360_);
v___x_369_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_369_, 0, v___x_364_);
lean_ctor_set(v___x_369_, 1, v_t_361_);
return v___x_369_;
}
}
}
LEAN_EXPORT uint8_t l_Std_TreeMap_Raw_contains___redArg(lean_object* v_cmp_370_, lean_object* v_l_371_, lean_object* v_a_372_){
_start:
{
uint8_t v___x_373_; 
v___x_373_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_370_, v_a_372_, v_l_371_);
return v___x_373_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_contains___redArg___boxed(lean_object* v_cmp_374_, lean_object* v_l_375_, lean_object* v_a_376_){
_start:
{
uint8_t v_res_377_; lean_object* v_r_378_; 
v_res_377_ = l_Std_TreeMap_Raw_contains___redArg(v_cmp_374_, v_l_375_, v_a_376_);
v_r_378_ = lean_box(v_res_377_);
return v_r_378_;
}
}
LEAN_EXPORT uint8_t l_Std_TreeMap_Raw_contains(lean_object* v_00_u03b1_379_, lean_object* v_00_u03b2_380_, lean_object* v_cmp_381_, lean_object* v_l_382_, lean_object* v_a_383_){
_start:
{
uint8_t v___x_384_; 
v___x_384_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_381_, v_a_383_, v_l_382_);
return v___x_384_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_contains___boxed(lean_object* v_00_u03b1_385_, lean_object* v_00_u03b2_386_, lean_object* v_cmp_387_, lean_object* v_l_388_, lean_object* v_a_389_){
_start:
{
uint8_t v_res_390_; lean_object* v_r_391_; 
v_res_390_ = l_Std_TreeMap_Raw_contains(v_00_u03b1_385_, v_00_u03b2_386_, v_cmp_387_, v_l_388_, v_a_389_);
v_r_391_ = lean_box(v_res_390_);
return v_r_391_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instMembership___redArg(){
_start:
{
lean_object* v___x_393_; 
v___x_393_ = lean_box(0);
return v___x_393_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instMembership___redArg___boxed(lean_object* v___dummy_394_){
_start:
{
lean_object* v_res_395_; 
v_res_395_ = l_Std_TreeMap_Raw_instMembership___redArg();
return v_res_395_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instMembership(lean_object* v_00_u03b1_396_, lean_object* v_00_u03b2_397_, lean_object* v_cmp_398_){
_start:
{
lean_object* v___x_399_; 
v___x_399_ = lean_box(0);
return v___x_399_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instMembership___boxed(lean_object* v_00_u03b1_400_, lean_object* v_00_u03b2_401_, lean_object* v_cmp_402_){
_start:
{
lean_object* v_res_403_; 
v_res_403_ = l_Std_TreeMap_Raw_instMembership(v_00_u03b1_400_, v_00_u03b2_401_, v_cmp_402_);
lean_dec_ref(v_cmp_402_);
return v_res_403_;
}
}
LEAN_EXPORT uint8_t l_Std_TreeMap_Raw_instDecidableMem___redArg(lean_object* v_cmp_404_, lean_object* v_t_405_, lean_object* v_a_406_){
_start:
{
uint8_t v___x_407_; 
v___x_407_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_404_, v_a_406_, v_t_405_);
return v___x_407_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instDecidableMem___redArg___boxed(lean_object* v_cmp_408_, lean_object* v_t_409_, lean_object* v_a_410_){
_start:
{
uint8_t v_res_411_; lean_object* v_r_412_; 
v_res_411_ = l_Std_TreeMap_Raw_instDecidableMem___redArg(v_cmp_408_, v_t_409_, v_a_410_);
v_r_412_ = lean_box(v_res_411_);
return v_r_412_;
}
}
LEAN_EXPORT uint8_t l_Std_TreeMap_Raw_instDecidableMem(lean_object* v_00_u03b1_413_, lean_object* v_00_u03b2_414_, lean_object* v_cmp_415_, lean_object* v_t_416_, lean_object* v_a_417_){
_start:
{
uint8_t v___x_418_; 
v___x_418_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_415_, v_a_417_, v_t_416_);
return v___x_418_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instDecidableMem___boxed(lean_object* v_00_u03b1_419_, lean_object* v_00_u03b2_420_, lean_object* v_cmp_421_, lean_object* v_t_422_, lean_object* v_a_423_){
_start:
{
uint8_t v_res_424_; lean_object* v_r_425_; 
v_res_424_ = l_Std_TreeMap_Raw_instDecidableMem(v_00_u03b1_419_, v_00_u03b2_420_, v_cmp_421_, v_t_422_, v_a_423_);
v_r_425_ = lean_box(v_res_424_);
return v_r_425_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_size___redArg(lean_object* v_t_426_){
_start:
{
if (lean_obj_tag(v_t_426_) == 0)
{
lean_object* v_size_427_; 
v_size_427_ = lean_ctor_get(v_t_426_, 0);
lean_inc(v_size_427_);
return v_size_427_;
}
else
{
lean_object* v___x_428_; 
v___x_428_ = lean_unsigned_to_nat(0u);
return v___x_428_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_size___redArg___boxed(lean_object* v_t_429_){
_start:
{
lean_object* v_res_430_; 
v_res_430_ = l_Std_TreeMap_Raw_size___redArg(v_t_429_);
lean_dec(v_t_429_);
return v_res_430_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_size(lean_object* v_00_u03b1_431_, lean_object* v_00_u03b2_432_, lean_object* v_cmp_433_, lean_object* v_t_434_){
_start:
{
if (lean_obj_tag(v_t_434_) == 0)
{
lean_object* v_size_435_; 
v_size_435_ = lean_ctor_get(v_t_434_, 0);
lean_inc(v_size_435_);
return v_size_435_;
}
else
{
lean_object* v___x_436_; 
v___x_436_ = lean_unsigned_to_nat(0u);
return v___x_436_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_size___boxed(lean_object* v_00_u03b1_437_, lean_object* v_00_u03b2_438_, lean_object* v_cmp_439_, lean_object* v_t_440_){
_start:
{
lean_object* v_res_441_; 
v_res_441_ = l_Std_TreeMap_Raw_size(v_00_u03b1_437_, v_00_u03b2_438_, v_cmp_439_, v_t_440_);
lean_dec(v_t_440_);
lean_dec_ref(v_cmp_439_);
return v_res_441_;
}
}
LEAN_EXPORT uint8_t l_Std_TreeMap_Raw_isEmpty___redArg(lean_object* v_t_442_){
_start:
{
if (lean_obj_tag(v_t_442_) == 0)
{
uint8_t v___x_443_; 
v___x_443_ = 0;
return v___x_443_;
}
else
{
uint8_t v___x_444_; 
v___x_444_ = 1;
return v___x_444_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_isEmpty___redArg___boxed(lean_object* v_t_445_){
_start:
{
uint8_t v_res_446_; lean_object* v_r_447_; 
v_res_446_ = l_Std_TreeMap_Raw_isEmpty___redArg(v_t_445_);
lean_dec(v_t_445_);
v_r_447_ = lean_box(v_res_446_);
return v_r_447_;
}
}
LEAN_EXPORT uint8_t l_Std_TreeMap_Raw_isEmpty(lean_object* v_00_u03b1_448_, lean_object* v_00_u03b2_449_, lean_object* v_cmp_450_, lean_object* v_t_451_){
_start:
{
if (lean_obj_tag(v_t_451_) == 0)
{
uint8_t v___x_452_; 
v___x_452_ = 0;
return v___x_452_;
}
else
{
uint8_t v___x_453_; 
v___x_453_ = 1;
return v___x_453_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_isEmpty___boxed(lean_object* v_00_u03b1_454_, lean_object* v_00_u03b2_455_, lean_object* v_cmp_456_, lean_object* v_t_457_){
_start:
{
uint8_t v_res_458_; lean_object* v_r_459_; 
v_res_458_ = l_Std_TreeMap_Raw_isEmpty(v_00_u03b1_454_, v_00_u03b2_455_, v_cmp_456_, v_t_457_);
lean_dec(v_t_457_);
lean_dec_ref(v_cmp_456_);
v_r_459_ = lean_box(v_res_458_);
return v_r_459_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_erase___redArg(lean_object* v_cmp_460_, lean_object* v_t_461_, lean_object* v_a_462_){
_start:
{
lean_object* v___x_463_; 
v___x_463_ = l_Std_DTreeMap_Internal_Impl_erase_x21___redArg(v_cmp_460_, v_a_462_, v_t_461_);
return v___x_463_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_erase(lean_object* v_00_u03b1_464_, lean_object* v_00_u03b2_465_, lean_object* v_cmp_466_, lean_object* v_t_467_, lean_object* v_a_468_){
_start:
{
lean_object* v___x_469_; 
v___x_469_ = l_Std_DTreeMap_Internal_Impl_erase_x21___redArg(v_cmp_466_, v_a_468_, v_t_467_);
return v___x_469_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_get_x3f___redArg(lean_object* v_cmp_470_, lean_object* v_t_471_, lean_object* v_a_472_){
_start:
{
lean_object* v___x_473_; 
v___x_473_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___redArg(v_cmp_470_, v_t_471_, v_a_472_);
return v___x_473_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_get_x3f(lean_object* v_00_u03b1_474_, lean_object* v_00_u03b2_475_, lean_object* v_cmp_476_, lean_object* v_t_477_, lean_object* v_a_478_){
_start:
{
lean_object* v___x_479_; 
v___x_479_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___redArg(v_cmp_476_, v_t_477_, v_a_478_);
return v___x_479_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_get___redArg(lean_object* v_cmp_480_, lean_object* v_t_481_, lean_object* v_a_482_){
_start:
{
lean_object* v___x_483_; 
v___x_483_ = l_Std_DTreeMap_Internal_Impl_Const_get___redArg(v_cmp_480_, v_t_481_, v_a_482_);
return v___x_483_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_get(lean_object* v_00_u03b1_484_, lean_object* v_00_u03b2_485_, lean_object* v_cmp_486_, lean_object* v_t_487_, lean_object* v_a_488_, lean_object* v_h_489_){
_start:
{
lean_object* v___x_490_; 
v___x_490_ = l_Std_DTreeMap_Internal_Impl_Const_get___redArg(v_cmp_486_, v_t_487_, v_a_488_);
return v___x_490_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_get_x21___redArg(lean_object* v_cmp_491_, lean_object* v_inst_492_, lean_object* v_t_493_, lean_object* v_a_494_){
_start:
{
lean_object* v___x_495_; 
v___x_495_ = l_Std_DTreeMap_Internal_Impl_Const_get_x21___redArg(v_cmp_491_, v_inst_492_, v_t_493_, v_a_494_);
return v___x_495_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_get_x21___redArg___boxed(lean_object* v_cmp_496_, lean_object* v_inst_497_, lean_object* v_t_498_, lean_object* v_a_499_){
_start:
{
lean_object* v_res_500_; 
v_res_500_ = l_Std_TreeMap_Raw_get_x21___redArg(v_cmp_496_, v_inst_497_, v_t_498_, v_a_499_);
lean_dec(v_inst_497_);
return v_res_500_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_get_x21(lean_object* v_00_u03b1_501_, lean_object* v_00_u03b2_502_, lean_object* v_cmp_503_, lean_object* v_inst_504_, lean_object* v_t_505_, lean_object* v_a_506_){
_start:
{
lean_object* v___x_507_; 
v___x_507_ = l_Std_DTreeMap_Internal_Impl_Const_get_x21___redArg(v_cmp_503_, v_inst_504_, v_t_505_, v_a_506_);
return v___x_507_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_get_x21___boxed(lean_object* v_00_u03b1_508_, lean_object* v_00_u03b2_509_, lean_object* v_cmp_510_, lean_object* v_inst_511_, lean_object* v_t_512_, lean_object* v_a_513_){
_start:
{
lean_object* v_res_514_; 
v_res_514_ = l_Std_TreeMap_Raw_get_x21(v_00_u03b1_508_, v_00_u03b2_509_, v_cmp_510_, v_inst_511_, v_t_512_, v_a_513_);
lean_dec(v_inst_511_);
return v_res_514_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getD___redArg(lean_object* v_cmp_515_, lean_object* v_t_516_, lean_object* v_a_517_, lean_object* v_fallback_518_){
_start:
{
lean_object* v___x_519_; 
v___x_519_ = l_Std_DTreeMap_Internal_Impl_Const_getD___redArg(v_cmp_515_, v_t_516_, v_a_517_, v_fallback_518_);
return v___x_519_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getD___redArg___boxed(lean_object* v_cmp_520_, lean_object* v_t_521_, lean_object* v_a_522_, lean_object* v_fallback_523_){
_start:
{
lean_object* v_res_524_; 
v_res_524_ = l_Std_TreeMap_Raw_getD___redArg(v_cmp_520_, v_t_521_, v_a_522_, v_fallback_523_);
lean_dec(v_fallback_523_);
return v_res_524_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getD(lean_object* v_00_u03b1_525_, lean_object* v_00_u03b2_526_, lean_object* v_cmp_527_, lean_object* v_t_528_, lean_object* v_a_529_, lean_object* v_fallback_530_){
_start:
{
lean_object* v___x_531_; 
v___x_531_ = l_Std_DTreeMap_Internal_Impl_Const_getD___redArg(v_cmp_527_, v_t_528_, v_a_529_, v_fallback_530_);
return v___x_531_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getD___boxed(lean_object* v_00_u03b1_532_, lean_object* v_00_u03b2_533_, lean_object* v_cmp_534_, lean_object* v_t_535_, lean_object* v_a_536_, lean_object* v_fallback_537_){
_start:
{
lean_object* v_res_538_; 
v_res_538_ = l_Std_TreeMap_Raw_getD(v_00_u03b1_532_, v_00_u03b2_533_, v_cmp_534_, v_t_535_, v_a_536_, v_fallback_537_);
lean_dec(v_fallback_537_);
return v_res_538_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instGetElem_x3fMem___redArg___lam__0(lean_object* v_cmp_539_, lean_object* v_m_540_, lean_object* v_a_541_, lean_object* v_h_542_){
_start:
{
lean_object* v___x_543_; 
v___x_543_ = l_Std_DTreeMap_Internal_Impl_Const_get___redArg(v_cmp_539_, v_m_540_, v_a_541_);
return v___x_543_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instGetElem_x3fMem___redArg___lam__1(lean_object* v_cmp_544_, lean_object* v_m_545_, lean_object* v_a_546_){
_start:
{
lean_object* v___x_547_; 
v___x_547_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___redArg(v_cmp_544_, v_m_545_, v_a_546_);
return v___x_547_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instGetElem_x3fMem___redArg___lam__2(lean_object* v_cmp_548_, lean_object* v_inst_549_, lean_object* v_m_550_, lean_object* v_a_551_){
_start:
{
lean_object* v___x_552_; 
v___x_552_ = l_Std_DTreeMap_Internal_Impl_Const_get_x21___redArg(v_cmp_548_, v_inst_549_, v_m_550_, v_a_551_);
return v___x_552_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instGetElem_x3fMem___redArg___lam__2___boxed(lean_object* v_cmp_553_, lean_object* v_inst_554_, lean_object* v_m_555_, lean_object* v_a_556_){
_start:
{
lean_object* v_res_557_; 
v_res_557_ = l_Std_TreeMap_Raw_instGetElem_x3fMem___redArg___lam__2(v_cmp_553_, v_inst_554_, v_m_555_, v_a_556_);
lean_dec(v_inst_554_);
return v_res_557_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instGetElem_x3fMem___redArg(lean_object* v_cmp_558_){
_start:
{
lean_object* v___f_559_; lean_object* v___f_560_; lean_object* v___f_561_; lean_object* v___x_562_; 
lean_inc_ref_n(v_cmp_558_, 2);
v___f_559_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_instGetElem_x3fMem___redArg___lam__0), 4, 1);
lean_closure_set(v___f_559_, 0, v_cmp_558_);
v___f_560_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_instGetElem_x3fMem___redArg___lam__1), 3, 1);
lean_closure_set(v___f_560_, 0, v_cmp_558_);
v___f_561_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_instGetElem_x3fMem___redArg___lam__2___boxed), 4, 1);
lean_closure_set(v___f_561_, 0, v_cmp_558_);
v___x_562_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_562_, 0, v___f_559_);
lean_ctor_set(v___x_562_, 1, v___f_560_);
lean_ctor_set(v___x_562_, 2, v___f_561_);
return v___x_562_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instGetElem_x3fMem(lean_object* v_00_u03b1_563_, lean_object* v_00_u03b2_564_, lean_object* v_cmp_565_){
_start:
{
lean_object* v___x_566_; 
v___x_566_ = l_Std_TreeMap_Raw_instGetElem_x3fMem___redArg(v_cmp_565_);
return v___x_566_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKey_x3f___redArg(lean_object* v_cmp_567_, lean_object* v_t_568_, lean_object* v_a_569_){
_start:
{
lean_object* v___x_570_; 
v___x_570_ = l_Std_DTreeMap_Internal_Impl_getKey_x3f___redArg(v_cmp_567_, v_t_568_, v_a_569_);
return v___x_570_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKey_x3f(lean_object* v_00_u03b1_571_, lean_object* v_00_u03b2_572_, lean_object* v_cmp_573_, lean_object* v_t_574_, lean_object* v_a_575_){
_start:
{
lean_object* v___x_576_; 
v___x_576_ = l_Std_DTreeMap_Internal_Impl_getKey_x3f___redArg(v_cmp_573_, v_t_574_, v_a_575_);
return v___x_576_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKey___redArg(lean_object* v_cmp_577_, lean_object* v_t_578_, lean_object* v_a_579_){
_start:
{
lean_object* v___x_580_; 
v___x_580_ = l_Std_DTreeMap_Internal_Impl_getKey___redArg(v_cmp_577_, v_t_578_, v_a_579_);
return v___x_580_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKey(lean_object* v_00_u03b1_581_, lean_object* v_00_u03b2_582_, lean_object* v_cmp_583_, lean_object* v_t_584_, lean_object* v_a_585_, lean_object* v_h_586_){
_start:
{
lean_object* v___x_587_; 
v___x_587_ = l_Std_DTreeMap_Internal_Impl_getKey___redArg(v_cmp_583_, v_t_584_, v_a_585_);
return v___x_587_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKey_x21___redArg(lean_object* v_cmp_588_, lean_object* v_inst_589_, lean_object* v_t_590_, lean_object* v_a_591_){
_start:
{
lean_object* v___x_592_; 
v___x_592_ = l_Std_DTreeMap_Internal_Impl_getKey_x21___redArg(v_cmp_588_, v_t_590_, v_a_591_, v_inst_589_);
return v___x_592_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKey_x21___redArg___boxed(lean_object* v_cmp_593_, lean_object* v_inst_594_, lean_object* v_t_595_, lean_object* v_a_596_){
_start:
{
lean_object* v_res_597_; 
v_res_597_ = l_Std_TreeMap_Raw_getKey_x21___redArg(v_cmp_593_, v_inst_594_, v_t_595_, v_a_596_);
lean_dec(v_inst_594_);
return v_res_597_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKey_x21(lean_object* v_00_u03b1_598_, lean_object* v_00_u03b2_599_, lean_object* v_cmp_600_, lean_object* v_inst_601_, lean_object* v_t_602_, lean_object* v_a_603_){
_start:
{
lean_object* v___x_604_; 
v___x_604_ = l_Std_DTreeMap_Internal_Impl_getKey_x21___redArg(v_cmp_600_, v_t_602_, v_a_603_, v_inst_601_);
return v___x_604_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKey_x21___boxed(lean_object* v_00_u03b1_605_, lean_object* v_00_u03b2_606_, lean_object* v_cmp_607_, lean_object* v_inst_608_, lean_object* v_t_609_, lean_object* v_a_610_){
_start:
{
lean_object* v_res_611_; 
v_res_611_ = l_Std_TreeMap_Raw_getKey_x21(v_00_u03b1_605_, v_00_u03b2_606_, v_cmp_607_, v_inst_608_, v_t_609_, v_a_610_);
lean_dec(v_inst_608_);
return v_res_611_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyD___redArg(lean_object* v_cmp_612_, lean_object* v_t_613_, lean_object* v_a_614_, lean_object* v_fallback_615_){
_start:
{
lean_object* v___x_616_; 
v___x_616_ = l_Std_DTreeMap_Internal_Impl_getKeyD___redArg(v_cmp_612_, v_t_613_, v_a_614_, v_fallback_615_);
return v___x_616_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyD___redArg___boxed(lean_object* v_cmp_617_, lean_object* v_t_618_, lean_object* v_a_619_, lean_object* v_fallback_620_){
_start:
{
lean_object* v_res_621_; 
v_res_621_ = l_Std_TreeMap_Raw_getKeyD___redArg(v_cmp_617_, v_t_618_, v_a_619_, v_fallback_620_);
lean_dec(v_fallback_620_);
return v_res_621_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyD(lean_object* v_00_u03b1_622_, lean_object* v_00_u03b2_623_, lean_object* v_cmp_624_, lean_object* v_t_625_, lean_object* v_a_626_, lean_object* v_fallback_627_){
_start:
{
lean_object* v___x_628_; 
v___x_628_ = l_Std_DTreeMap_Internal_Impl_getKeyD___redArg(v_cmp_624_, v_t_625_, v_a_626_, v_fallback_627_);
return v___x_628_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyD___boxed(lean_object* v_00_u03b1_629_, lean_object* v_00_u03b2_630_, lean_object* v_cmp_631_, lean_object* v_t_632_, lean_object* v_a_633_, lean_object* v_fallback_634_){
_start:
{
lean_object* v_res_635_; 
v_res_635_ = l_Std_TreeMap_Raw_getKeyD(v_00_u03b1_629_, v_00_u03b2_630_, v_cmp_631_, v_t_632_, v_a_633_, v_fallback_634_);
lean_dec(v_fallback_634_);
return v_res_635_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minEntry_x3f___redArg(lean_object* v_t_636_){
_start:
{
lean_object* v___x_637_; 
v___x_637_ = l_Std_DTreeMap_Internal_Impl_Const_minEntry_x3f___redArg(v_t_636_);
return v___x_637_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minEntry_x3f___redArg___boxed(lean_object* v_t_638_){
_start:
{
lean_object* v_res_639_; 
v_res_639_ = l_Std_TreeMap_Raw_minEntry_x3f___redArg(v_t_638_);
lean_dec(v_t_638_);
return v_res_639_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minEntry_x3f(lean_object* v_00_u03b1_640_, lean_object* v_00_u03b2_641_, lean_object* v_cmp_642_, lean_object* v_t_643_){
_start:
{
lean_object* v___x_644_; 
v___x_644_ = l_Std_DTreeMap_Internal_Impl_Const_minEntry_x3f___redArg(v_t_643_);
return v___x_644_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minEntry_x3f___boxed(lean_object* v_00_u03b1_645_, lean_object* v_00_u03b2_646_, lean_object* v_cmp_647_, lean_object* v_t_648_){
_start:
{
lean_object* v_res_649_; 
v_res_649_ = l_Std_TreeMap_Raw_minEntry_x3f(v_00_u03b1_645_, v_00_u03b2_646_, v_cmp_647_, v_t_648_);
lean_dec(v_t_648_);
lean_dec_ref(v_cmp_647_);
return v_res_649_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minEntry_x21___redArg(lean_object* v_inst_650_, lean_object* v_t_651_){
_start:
{
lean_object* v___x_652_; 
v___x_652_ = l_Std_DTreeMap_Internal_Impl_Const_minEntry_x21___redArg(v_inst_650_, v_t_651_);
return v___x_652_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minEntry_x21___redArg___boxed(lean_object* v_inst_653_, lean_object* v_t_654_){
_start:
{
lean_object* v_res_655_; 
v_res_655_ = l_Std_TreeMap_Raw_minEntry_x21___redArg(v_inst_653_, v_t_654_);
lean_dec(v_t_654_);
lean_dec_ref(v_inst_653_);
return v_res_655_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minEntry_x21(lean_object* v_00_u03b1_656_, lean_object* v_00_u03b2_657_, lean_object* v_cmp_658_, lean_object* v_inst_659_, lean_object* v_t_660_){
_start:
{
lean_object* v___x_661_; 
v___x_661_ = l_Std_DTreeMap_Internal_Impl_Const_minEntry_x21___redArg(v_inst_659_, v_t_660_);
return v___x_661_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minEntry_x21___boxed(lean_object* v_00_u03b1_662_, lean_object* v_00_u03b2_663_, lean_object* v_cmp_664_, lean_object* v_inst_665_, lean_object* v_t_666_){
_start:
{
lean_object* v_res_667_; 
v_res_667_ = l_Std_TreeMap_Raw_minEntry_x21(v_00_u03b1_662_, v_00_u03b2_663_, v_cmp_664_, v_inst_665_, v_t_666_);
lean_dec(v_t_666_);
lean_dec_ref(v_inst_665_);
lean_dec_ref(v_cmp_664_);
return v_res_667_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minEntryD___redArg(lean_object* v_t_668_, lean_object* v_fallback_669_){
_start:
{
lean_object* v___x_670_; 
v___x_670_ = l_Std_DTreeMap_Internal_Impl_Const_minEntryD___redArg(v_t_668_, v_fallback_669_);
return v___x_670_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minEntryD___redArg___boxed(lean_object* v_t_671_, lean_object* v_fallback_672_){
_start:
{
lean_object* v_res_673_; 
v_res_673_ = l_Std_TreeMap_Raw_minEntryD___redArg(v_t_671_, v_fallback_672_);
lean_dec_ref(v_fallback_672_);
lean_dec(v_t_671_);
return v_res_673_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minEntryD(lean_object* v_00_u03b1_674_, lean_object* v_00_u03b2_675_, lean_object* v_cmp_676_, lean_object* v_t_677_, lean_object* v_fallback_678_){
_start:
{
lean_object* v___x_679_; 
v___x_679_ = l_Std_DTreeMap_Internal_Impl_Const_minEntryD___redArg(v_t_677_, v_fallback_678_);
return v___x_679_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minEntryD___boxed(lean_object* v_00_u03b1_680_, lean_object* v_00_u03b2_681_, lean_object* v_cmp_682_, lean_object* v_t_683_, lean_object* v_fallback_684_){
_start:
{
lean_object* v_res_685_; 
v_res_685_ = l_Std_TreeMap_Raw_minEntryD(v_00_u03b1_680_, v_00_u03b2_681_, v_cmp_682_, v_t_683_, v_fallback_684_);
lean_dec_ref(v_fallback_684_);
lean_dec(v_t_683_);
lean_dec_ref(v_cmp_682_);
return v_res_685_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxEntry_x3f___redArg(lean_object* v_t_686_){
_start:
{
lean_object* v___x_687_; 
v___x_687_ = l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x3f___redArg(v_t_686_);
return v___x_687_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxEntry_x3f___redArg___boxed(lean_object* v_t_688_){
_start:
{
lean_object* v_res_689_; 
v_res_689_ = l_Std_TreeMap_Raw_maxEntry_x3f___redArg(v_t_688_);
lean_dec(v_t_688_);
return v_res_689_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxEntry_x3f(lean_object* v_00_u03b1_690_, lean_object* v_00_u03b2_691_, lean_object* v_cmp_692_, lean_object* v_t_693_){
_start:
{
lean_object* v___x_694_; 
v___x_694_ = l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x3f___redArg(v_t_693_);
return v___x_694_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxEntry_x3f___boxed(lean_object* v_00_u03b1_695_, lean_object* v_00_u03b2_696_, lean_object* v_cmp_697_, lean_object* v_t_698_){
_start:
{
lean_object* v_res_699_; 
v_res_699_ = l_Std_TreeMap_Raw_maxEntry_x3f(v_00_u03b1_695_, v_00_u03b2_696_, v_cmp_697_, v_t_698_);
lean_dec(v_t_698_);
lean_dec_ref(v_cmp_697_);
return v_res_699_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxEntry_x21___redArg(lean_object* v_inst_700_, lean_object* v_t_701_){
_start:
{
lean_object* v___x_702_; 
v___x_702_ = l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x21___redArg(v_inst_700_, v_t_701_);
return v___x_702_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxEntry_x21___redArg___boxed(lean_object* v_inst_703_, lean_object* v_t_704_){
_start:
{
lean_object* v_res_705_; 
v_res_705_ = l_Std_TreeMap_Raw_maxEntry_x21___redArg(v_inst_703_, v_t_704_);
lean_dec(v_t_704_);
lean_dec_ref(v_inst_703_);
return v_res_705_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxEntry_x21(lean_object* v_00_u03b1_706_, lean_object* v_00_u03b2_707_, lean_object* v_cmp_708_, lean_object* v_inst_709_, lean_object* v_t_710_){
_start:
{
lean_object* v___x_711_; 
v___x_711_ = l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x21___redArg(v_inst_709_, v_t_710_);
return v___x_711_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxEntry_x21___boxed(lean_object* v_00_u03b1_712_, lean_object* v_00_u03b2_713_, lean_object* v_cmp_714_, lean_object* v_inst_715_, lean_object* v_t_716_){
_start:
{
lean_object* v_res_717_; 
v_res_717_ = l_Std_TreeMap_Raw_maxEntry_x21(v_00_u03b1_712_, v_00_u03b2_713_, v_cmp_714_, v_inst_715_, v_t_716_);
lean_dec(v_t_716_);
lean_dec_ref(v_inst_715_);
lean_dec_ref(v_cmp_714_);
return v_res_717_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxEntryD___redArg(lean_object* v_t_718_, lean_object* v_fallback_719_){
_start:
{
lean_object* v___x_720_; 
v___x_720_ = l_Std_DTreeMap_Internal_Impl_Const_maxEntryD___redArg(v_t_718_, v_fallback_719_);
return v___x_720_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxEntryD___redArg___boxed(lean_object* v_t_721_, lean_object* v_fallback_722_){
_start:
{
lean_object* v_res_723_; 
v_res_723_ = l_Std_TreeMap_Raw_maxEntryD___redArg(v_t_721_, v_fallback_722_);
lean_dec_ref(v_fallback_722_);
lean_dec(v_t_721_);
return v_res_723_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxEntryD(lean_object* v_00_u03b1_724_, lean_object* v_00_u03b2_725_, lean_object* v_cmp_726_, lean_object* v_t_727_, lean_object* v_fallback_728_){
_start:
{
lean_object* v___x_729_; 
v___x_729_ = l_Std_DTreeMap_Internal_Impl_Const_maxEntryD___redArg(v_t_727_, v_fallback_728_);
return v___x_729_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxEntryD___boxed(lean_object* v_00_u03b1_730_, lean_object* v_00_u03b2_731_, lean_object* v_cmp_732_, lean_object* v_t_733_, lean_object* v_fallback_734_){
_start:
{
lean_object* v_res_735_; 
v_res_735_ = l_Std_TreeMap_Raw_maxEntryD(v_00_u03b1_730_, v_00_u03b2_731_, v_cmp_732_, v_t_733_, v_fallback_734_);
lean_dec_ref(v_fallback_734_);
lean_dec(v_t_733_);
lean_dec_ref(v_cmp_732_);
return v_res_735_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minKey_x3f___redArg(lean_object* v_t_736_){
_start:
{
lean_object* v___x_737_; 
v___x_737_ = l_Std_DTreeMap_Internal_Impl_minKey_x3f___redArg(v_t_736_);
return v___x_737_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minKey_x3f___redArg___boxed(lean_object* v_t_738_){
_start:
{
lean_object* v_res_739_; 
v_res_739_ = l_Std_TreeMap_Raw_minKey_x3f___redArg(v_t_738_);
lean_dec(v_t_738_);
return v_res_739_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minKey_x3f(lean_object* v_00_u03b1_740_, lean_object* v_00_u03b2_741_, lean_object* v_cmp_742_, lean_object* v_t_743_){
_start:
{
lean_object* v___x_744_; 
v___x_744_ = l_Std_DTreeMap_Internal_Impl_minKey_x3f___redArg(v_t_743_);
return v___x_744_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minKey_x3f___boxed(lean_object* v_00_u03b1_745_, lean_object* v_00_u03b2_746_, lean_object* v_cmp_747_, lean_object* v_t_748_){
_start:
{
lean_object* v_res_749_; 
v_res_749_ = l_Std_TreeMap_Raw_minKey_x3f(v_00_u03b1_745_, v_00_u03b2_746_, v_cmp_747_, v_t_748_);
lean_dec(v_t_748_);
lean_dec_ref(v_cmp_747_);
return v_res_749_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minKey_x21___redArg(lean_object* v_inst_750_, lean_object* v_t_751_){
_start:
{
lean_object* v___x_752_; 
v___x_752_ = l_Std_DTreeMap_Internal_Impl_minKey_x21___redArg(v_inst_750_, v_t_751_);
return v___x_752_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minKey_x21___redArg___boxed(lean_object* v_inst_753_, lean_object* v_t_754_){
_start:
{
lean_object* v_res_755_; 
v_res_755_ = l_Std_TreeMap_Raw_minKey_x21___redArg(v_inst_753_, v_t_754_);
lean_dec(v_t_754_);
lean_dec(v_inst_753_);
return v_res_755_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minKey_x21(lean_object* v_00_u03b1_756_, lean_object* v_00_u03b2_757_, lean_object* v_cmp_758_, lean_object* v_inst_759_, lean_object* v_t_760_){
_start:
{
lean_object* v___x_761_; 
v___x_761_ = l_Std_DTreeMap_Internal_Impl_minKey_x21___redArg(v_inst_759_, v_t_760_);
return v___x_761_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minKey_x21___boxed(lean_object* v_00_u03b1_762_, lean_object* v_00_u03b2_763_, lean_object* v_cmp_764_, lean_object* v_inst_765_, lean_object* v_t_766_){
_start:
{
lean_object* v_res_767_; 
v_res_767_ = l_Std_TreeMap_Raw_minKey_x21(v_00_u03b1_762_, v_00_u03b2_763_, v_cmp_764_, v_inst_765_, v_t_766_);
lean_dec(v_t_766_);
lean_dec(v_inst_765_);
lean_dec_ref(v_cmp_764_);
return v_res_767_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minKeyD___redArg(lean_object* v_t_768_, lean_object* v_fallback_769_){
_start:
{
lean_object* v___x_770_; 
v___x_770_ = l_Std_DTreeMap_Internal_Impl_minKeyD___redArg(v_t_768_, v_fallback_769_);
return v___x_770_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minKeyD___redArg___boxed(lean_object* v_t_771_, lean_object* v_fallback_772_){
_start:
{
lean_object* v_res_773_; 
v_res_773_ = l_Std_TreeMap_Raw_minKeyD___redArg(v_t_771_, v_fallback_772_);
lean_dec(v_fallback_772_);
lean_dec(v_t_771_);
return v_res_773_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minKeyD(lean_object* v_00_u03b1_774_, lean_object* v_00_u03b2_775_, lean_object* v_cmp_776_, lean_object* v_t_777_, lean_object* v_fallback_778_){
_start:
{
lean_object* v___x_779_; 
v___x_779_ = l_Std_DTreeMap_Internal_Impl_minKeyD___redArg(v_t_777_, v_fallback_778_);
return v___x_779_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minKeyD___boxed(lean_object* v_00_u03b1_780_, lean_object* v_00_u03b2_781_, lean_object* v_cmp_782_, lean_object* v_t_783_, lean_object* v_fallback_784_){
_start:
{
lean_object* v_res_785_; 
v_res_785_ = l_Std_TreeMap_Raw_minKeyD(v_00_u03b1_780_, v_00_u03b2_781_, v_cmp_782_, v_t_783_, v_fallback_784_);
lean_dec(v_fallback_784_);
lean_dec(v_t_783_);
lean_dec_ref(v_cmp_782_);
return v_res_785_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxKey_x3f___redArg(lean_object* v_t_786_){
_start:
{
lean_object* v___x_787_; 
v___x_787_ = l_Std_DTreeMap_Internal_Impl_maxKey_x3f___redArg(v_t_786_);
return v___x_787_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxKey_x3f___redArg___boxed(lean_object* v_t_788_){
_start:
{
lean_object* v_res_789_; 
v_res_789_ = l_Std_TreeMap_Raw_maxKey_x3f___redArg(v_t_788_);
lean_dec(v_t_788_);
return v_res_789_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxKey_x3f(lean_object* v_00_u03b1_790_, lean_object* v_00_u03b2_791_, lean_object* v_cmp_792_, lean_object* v_t_793_){
_start:
{
lean_object* v___x_794_; 
v___x_794_ = l_Std_DTreeMap_Internal_Impl_maxKey_x3f___redArg(v_t_793_);
return v___x_794_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxKey_x3f___boxed(lean_object* v_00_u03b1_795_, lean_object* v_00_u03b2_796_, lean_object* v_cmp_797_, lean_object* v_t_798_){
_start:
{
lean_object* v_res_799_; 
v_res_799_ = l_Std_TreeMap_Raw_maxKey_x3f(v_00_u03b1_795_, v_00_u03b2_796_, v_cmp_797_, v_t_798_);
lean_dec(v_t_798_);
lean_dec_ref(v_cmp_797_);
return v_res_799_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxKey_x21___redArg(lean_object* v_inst_800_, lean_object* v_t_801_){
_start:
{
lean_object* v___x_802_; 
v___x_802_ = l_Std_DTreeMap_Internal_Impl_maxKey_x21___redArg(v_inst_800_, v_t_801_);
return v___x_802_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxKey_x21___redArg___boxed(lean_object* v_inst_803_, lean_object* v_t_804_){
_start:
{
lean_object* v_res_805_; 
v_res_805_ = l_Std_TreeMap_Raw_maxKey_x21___redArg(v_inst_803_, v_t_804_);
lean_dec(v_t_804_);
lean_dec(v_inst_803_);
return v_res_805_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxKey_x21(lean_object* v_00_u03b1_806_, lean_object* v_00_u03b2_807_, lean_object* v_cmp_808_, lean_object* v_inst_809_, lean_object* v_t_810_){
_start:
{
lean_object* v___x_811_; 
v___x_811_ = l_Std_DTreeMap_Internal_Impl_maxKey_x21___redArg(v_inst_809_, v_t_810_);
return v___x_811_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxKey_x21___boxed(lean_object* v_00_u03b1_812_, lean_object* v_00_u03b2_813_, lean_object* v_cmp_814_, lean_object* v_inst_815_, lean_object* v_t_816_){
_start:
{
lean_object* v_res_817_; 
v_res_817_ = l_Std_TreeMap_Raw_maxKey_x21(v_00_u03b1_812_, v_00_u03b2_813_, v_cmp_814_, v_inst_815_, v_t_816_);
lean_dec(v_t_816_);
lean_dec(v_inst_815_);
lean_dec_ref(v_cmp_814_);
return v_res_817_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxKeyD___redArg(lean_object* v_t_818_, lean_object* v_fallback_819_){
_start:
{
lean_object* v___x_820_; 
v___x_820_ = l_Std_DTreeMap_Internal_Impl_maxKeyD___redArg(v_t_818_, v_fallback_819_);
return v___x_820_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxKeyD___redArg___boxed(lean_object* v_t_821_, lean_object* v_fallback_822_){
_start:
{
lean_object* v_res_823_; 
v_res_823_ = l_Std_TreeMap_Raw_maxKeyD___redArg(v_t_821_, v_fallback_822_);
lean_dec(v_fallback_822_);
lean_dec(v_t_821_);
return v_res_823_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxKeyD(lean_object* v_00_u03b1_824_, lean_object* v_00_u03b2_825_, lean_object* v_cmp_826_, lean_object* v_t_827_, lean_object* v_fallback_828_){
_start:
{
lean_object* v___x_829_; 
v___x_829_ = l_Std_DTreeMap_Internal_Impl_maxKeyD___redArg(v_t_827_, v_fallback_828_);
return v___x_829_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxKeyD___boxed(lean_object* v_00_u03b1_830_, lean_object* v_00_u03b2_831_, lean_object* v_cmp_832_, lean_object* v_t_833_, lean_object* v_fallback_834_){
_start:
{
lean_object* v_res_835_; 
v_res_835_ = l_Std_TreeMap_Raw_maxKeyD(v_00_u03b1_830_, v_00_u03b2_831_, v_cmp_832_, v_t_833_, v_fallback_834_);
lean_dec(v_fallback_834_);
lean_dec(v_t_833_);
lean_dec_ref(v_cmp_832_);
return v_res_835_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_entryAtIdx_x3f___redArg(lean_object* v_t_836_, lean_object* v_n_837_){
_start:
{
lean_object* v___x_838_; 
v___x_838_ = l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x3f___redArg(v_t_836_, v_n_837_);
return v___x_838_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_entryAtIdx_x3f___redArg___boxed(lean_object* v_t_839_, lean_object* v_n_840_){
_start:
{
lean_object* v_res_841_; 
v_res_841_ = l_Std_TreeMap_Raw_entryAtIdx_x3f___redArg(v_t_839_, v_n_840_);
lean_dec(v_t_839_);
return v_res_841_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_entryAtIdx_x3f(lean_object* v_00_u03b1_842_, lean_object* v_00_u03b2_843_, lean_object* v_cmp_844_, lean_object* v_t_845_, lean_object* v_n_846_){
_start:
{
lean_object* v___x_847_; 
v___x_847_ = l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x3f___redArg(v_t_845_, v_n_846_);
return v___x_847_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_entryAtIdx_x3f___boxed(lean_object* v_00_u03b1_848_, lean_object* v_00_u03b2_849_, lean_object* v_cmp_850_, lean_object* v_t_851_, lean_object* v_n_852_){
_start:
{
lean_object* v_res_853_; 
v_res_853_ = l_Std_TreeMap_Raw_entryAtIdx_x3f(v_00_u03b1_848_, v_00_u03b2_849_, v_cmp_850_, v_t_851_, v_n_852_);
lean_dec(v_t_851_);
lean_dec_ref(v_cmp_850_);
return v_res_853_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_entryAtIdx_x21___redArg(lean_object* v_inst_854_, lean_object* v_t_855_, lean_object* v_n_856_){
_start:
{
lean_object* v___x_857_; 
v___x_857_ = l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x21___redArg(v_inst_854_, v_t_855_, v_n_856_);
return v___x_857_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_entryAtIdx_x21___redArg___boxed(lean_object* v_inst_858_, lean_object* v_t_859_, lean_object* v_n_860_){
_start:
{
lean_object* v_res_861_; 
v_res_861_ = l_Std_TreeMap_Raw_entryAtIdx_x21___redArg(v_inst_858_, v_t_859_, v_n_860_);
lean_dec(v_t_859_);
lean_dec_ref(v_inst_858_);
return v_res_861_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_entryAtIdx_x21(lean_object* v_00_u03b1_862_, lean_object* v_00_u03b2_863_, lean_object* v_cmp_864_, lean_object* v_inst_865_, lean_object* v_t_866_, lean_object* v_n_867_){
_start:
{
lean_object* v___x_868_; 
v___x_868_ = l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x21___redArg(v_inst_865_, v_t_866_, v_n_867_);
return v___x_868_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_entryAtIdx_x21___boxed(lean_object* v_00_u03b1_869_, lean_object* v_00_u03b2_870_, lean_object* v_cmp_871_, lean_object* v_inst_872_, lean_object* v_t_873_, lean_object* v_n_874_){
_start:
{
lean_object* v_res_875_; 
v_res_875_ = l_Std_TreeMap_Raw_entryAtIdx_x21(v_00_u03b1_869_, v_00_u03b2_870_, v_cmp_871_, v_inst_872_, v_t_873_, v_n_874_);
lean_dec(v_t_873_);
lean_dec_ref(v_inst_872_);
lean_dec_ref(v_cmp_871_);
return v_res_875_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_entryAtIdxD___redArg(lean_object* v_t_876_, lean_object* v_n_877_, lean_object* v_fallback_878_){
_start:
{
lean_object* v___x_879_; 
v___x_879_ = l_Std_DTreeMap_Internal_Impl_Const_entryAtIdxD___redArg(v_t_876_, v_n_877_, v_fallback_878_);
return v___x_879_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_entryAtIdxD___redArg___boxed(lean_object* v_t_880_, lean_object* v_n_881_, lean_object* v_fallback_882_){
_start:
{
lean_object* v_res_883_; 
v_res_883_ = l_Std_TreeMap_Raw_entryAtIdxD___redArg(v_t_880_, v_n_881_, v_fallback_882_);
lean_dec_ref(v_fallback_882_);
lean_dec(v_t_880_);
return v_res_883_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_entryAtIdxD(lean_object* v_00_u03b1_884_, lean_object* v_00_u03b2_885_, lean_object* v_cmp_886_, lean_object* v_t_887_, lean_object* v_n_888_, lean_object* v_fallback_889_){
_start:
{
lean_object* v___x_890_; 
v___x_890_ = l_Std_DTreeMap_Internal_Impl_Const_entryAtIdxD___redArg(v_t_887_, v_n_888_, v_fallback_889_);
return v___x_890_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_entryAtIdxD___boxed(lean_object* v_00_u03b1_891_, lean_object* v_00_u03b2_892_, lean_object* v_cmp_893_, lean_object* v_t_894_, lean_object* v_n_895_, lean_object* v_fallback_896_){
_start:
{
lean_object* v_res_897_; 
v_res_897_ = l_Std_TreeMap_Raw_entryAtIdxD(v_00_u03b1_891_, v_00_u03b2_892_, v_cmp_893_, v_t_894_, v_n_895_, v_fallback_896_);
lean_dec_ref(v_fallback_896_);
lean_dec(v_t_894_);
lean_dec_ref(v_cmp_893_);
return v_res_897_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keyAtIdx_x3f___redArg(lean_object* v_t_898_, lean_object* v_n_899_){
_start:
{
lean_object* v___x_900_; 
v___x_900_ = l_Std_DTreeMap_Internal_Impl_keyAtIdx_x3f___redArg(v_t_898_, v_n_899_);
return v___x_900_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keyAtIdx_x3f___redArg___boxed(lean_object* v_t_901_, lean_object* v_n_902_){
_start:
{
lean_object* v_res_903_; 
v_res_903_ = l_Std_TreeMap_Raw_keyAtIdx_x3f___redArg(v_t_901_, v_n_902_);
lean_dec(v_t_901_);
return v_res_903_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keyAtIdx_x3f(lean_object* v_00_u03b1_904_, lean_object* v_00_u03b2_905_, lean_object* v_cmp_906_, lean_object* v_t_907_, lean_object* v_n_908_){
_start:
{
lean_object* v___x_909_; 
v___x_909_ = l_Std_DTreeMap_Internal_Impl_keyAtIdx_x3f___redArg(v_t_907_, v_n_908_);
return v___x_909_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keyAtIdx_x3f___boxed(lean_object* v_00_u03b1_910_, lean_object* v_00_u03b2_911_, lean_object* v_cmp_912_, lean_object* v_t_913_, lean_object* v_n_914_){
_start:
{
lean_object* v_res_915_; 
v_res_915_ = l_Std_TreeMap_Raw_keyAtIdx_x3f(v_00_u03b1_910_, v_00_u03b2_911_, v_cmp_912_, v_t_913_, v_n_914_);
lean_dec(v_t_913_);
lean_dec_ref(v_cmp_912_);
return v_res_915_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keyAtIdx_x21___redArg(lean_object* v_inst_916_, lean_object* v_t_917_, lean_object* v_n_918_){
_start:
{
lean_object* v___x_919_; 
v___x_919_ = l_Std_DTreeMap_Internal_Impl_keyAtIdx_x21___redArg(v_inst_916_, v_t_917_, v_n_918_);
return v___x_919_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keyAtIdx_x21___redArg___boxed(lean_object* v_inst_920_, lean_object* v_t_921_, lean_object* v_n_922_){
_start:
{
lean_object* v_res_923_; 
v_res_923_ = l_Std_TreeMap_Raw_keyAtIdx_x21___redArg(v_inst_920_, v_t_921_, v_n_922_);
lean_dec(v_t_921_);
lean_dec(v_inst_920_);
return v_res_923_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keyAtIdx_x21(lean_object* v_00_u03b1_924_, lean_object* v_00_u03b2_925_, lean_object* v_cmp_926_, lean_object* v_inst_927_, lean_object* v_t_928_, lean_object* v_n_929_){
_start:
{
lean_object* v___x_930_; 
v___x_930_ = l_Std_DTreeMap_Internal_Impl_keyAtIdx_x21___redArg(v_inst_927_, v_t_928_, v_n_929_);
return v___x_930_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keyAtIdx_x21___boxed(lean_object* v_00_u03b1_931_, lean_object* v_00_u03b2_932_, lean_object* v_cmp_933_, lean_object* v_inst_934_, lean_object* v_t_935_, lean_object* v_n_936_){
_start:
{
lean_object* v_res_937_; 
v_res_937_ = l_Std_TreeMap_Raw_keyAtIdx_x21(v_00_u03b1_931_, v_00_u03b2_932_, v_cmp_933_, v_inst_934_, v_t_935_, v_n_936_);
lean_dec(v_t_935_);
lean_dec(v_inst_934_);
lean_dec_ref(v_cmp_933_);
return v_res_937_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keyAtIdxD___redArg(lean_object* v_t_938_, lean_object* v_n_939_, lean_object* v_fallback_940_){
_start:
{
lean_object* v___x_941_; 
v___x_941_ = l_Std_DTreeMap_Internal_Impl_keyAtIdxD___redArg(v_t_938_, v_n_939_, v_fallback_940_);
return v___x_941_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keyAtIdxD___redArg___boxed(lean_object* v_t_942_, lean_object* v_n_943_, lean_object* v_fallback_944_){
_start:
{
lean_object* v_res_945_; 
v_res_945_ = l_Std_TreeMap_Raw_keyAtIdxD___redArg(v_t_942_, v_n_943_, v_fallback_944_);
lean_dec(v_fallback_944_);
lean_dec(v_t_942_);
return v_res_945_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keyAtIdxD(lean_object* v_00_u03b1_946_, lean_object* v_00_u03b2_947_, lean_object* v_cmp_948_, lean_object* v_t_949_, lean_object* v_n_950_, lean_object* v_fallback_951_){
_start:
{
lean_object* v___x_952_; 
v___x_952_ = l_Std_DTreeMap_Internal_Impl_keyAtIdxD___redArg(v_t_949_, v_n_950_, v_fallback_951_);
return v___x_952_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keyAtIdxD___boxed(lean_object* v_00_u03b1_953_, lean_object* v_00_u03b2_954_, lean_object* v_cmp_955_, lean_object* v_t_956_, lean_object* v_n_957_, lean_object* v_fallback_958_){
_start:
{
lean_object* v_res_959_; 
v_res_959_ = l_Std_TreeMap_Raw_keyAtIdxD(v_00_u03b1_953_, v_00_u03b2_954_, v_cmp_955_, v_t_956_, v_n_957_, v_fallback_958_);
lean_dec(v_fallback_958_);
lean_dec(v_t_956_);
lean_dec_ref(v_cmp_955_);
return v_res_959_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryGE_x3f___redArg(lean_object* v_cmp_960_, lean_object* v_t_961_, lean_object* v_k_962_){
_start:
{
lean_object* v___x_963_; lean_object* v___x_964_; 
v___x_963_ = lean_box(0);
v___x_964_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x3f_go___redArg(v_cmp_960_, v_k_962_, v___x_963_, v_t_961_);
return v___x_964_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryGE_x3f(lean_object* v_00_u03b1_965_, lean_object* v_00_u03b2_966_, lean_object* v_cmp_967_, lean_object* v_t_968_, lean_object* v_k_969_){
_start:
{
lean_object* v___x_970_; lean_object* v___x_971_; 
v___x_970_ = lean_box(0);
v___x_971_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x3f_go___redArg(v_cmp_967_, v_k_969_, v___x_970_, v_t_968_);
return v___x_971_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryGT_x3f___redArg(lean_object* v_cmp_972_, lean_object* v_t_973_, lean_object* v_k_974_){
_start:
{
lean_object* v___x_975_; lean_object* v___x_976_; 
v___x_975_ = lean_box(0);
v___x_976_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x3f_go___redArg(v_cmp_972_, v_k_974_, v___x_975_, v_t_973_);
return v___x_976_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryGT_x3f(lean_object* v_00_u03b1_977_, lean_object* v_00_u03b2_978_, lean_object* v_cmp_979_, lean_object* v_t_980_, lean_object* v_k_981_){
_start:
{
lean_object* v___x_982_; lean_object* v___x_983_; 
v___x_982_ = lean_box(0);
v___x_983_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x3f_go___redArg(v_cmp_979_, v_k_981_, v___x_982_, v_t_980_);
return v___x_983_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryLE_x3f___redArg(lean_object* v_cmp_984_, lean_object* v_t_985_, lean_object* v_k_986_){
_start:
{
lean_object* v___x_987_; lean_object* v___x_988_; 
v___x_987_ = lean_box(0);
v___x_988_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x3f_go___redArg(v_cmp_984_, v_k_986_, v___x_987_, v_t_985_);
return v___x_988_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryLE_x3f(lean_object* v_00_u03b1_989_, lean_object* v_00_u03b2_990_, lean_object* v_cmp_991_, lean_object* v_t_992_, lean_object* v_k_993_){
_start:
{
lean_object* v___x_994_; lean_object* v___x_995_; 
v___x_994_ = lean_box(0);
v___x_995_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x3f_go___redArg(v_cmp_991_, v_k_993_, v___x_994_, v_t_992_);
return v___x_995_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryLT_x3f___redArg(lean_object* v_cmp_996_, lean_object* v_t_997_, lean_object* v_k_998_){
_start:
{
lean_object* v___x_999_; lean_object* v___x_1000_; 
v___x_999_ = lean_box(0);
v___x_1000_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x3f_go___redArg(v_cmp_996_, v_k_998_, v___x_999_, v_t_997_);
return v___x_1000_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryLT_x3f(lean_object* v_00_u03b1_1001_, lean_object* v_00_u03b2_1002_, lean_object* v_cmp_1003_, lean_object* v_t_1004_, lean_object* v_k_1005_){
_start:
{
lean_object* v___x_1006_; lean_object* v___x_1007_; 
v___x_1006_ = lean_box(0);
v___x_1007_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x3f_go___redArg(v_cmp_1003_, v_k_1005_, v___x_1006_, v_t_1004_);
return v___x_1007_;
}
}
static lean_object* _init_l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3(void){
_start:
{
lean_object* v___x_1011_; lean_object* v___x_1012_; lean_object* v___x_1013_; lean_object* v___x_1014_; lean_object* v___x_1015_; lean_object* v___x_1016_; 
v___x_1011_ = ((lean_object*)(l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__2));
v___x_1012_ = lean_unsigned_to_nat(14u);
v___x_1013_ = lean_unsigned_to_nat(22u);
v___x_1014_ = ((lean_object*)(l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__1));
v___x_1015_ = ((lean_object*)(l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__0));
v___x_1016_ = l_mkPanicMessageWithDecl(v___x_1015_, v___x_1014_, v___x_1013_, v___x_1012_, v___x_1011_);
return v___x_1016_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryGE_x21___redArg(lean_object* v_cmp_1017_, lean_object* v_inst_1018_, lean_object* v_t_1019_, lean_object* v_k_1020_){
_start:
{
lean_object* v___x_1021_; lean_object* v___x_1022_; 
v___x_1021_ = lean_box(0);
v___x_1022_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x3f_go___redArg(v_cmp_1017_, v_k_1020_, v___x_1021_, v_t_1019_);
if (lean_obj_tag(v___x_1022_) == 0)
{
lean_object* v___x_1023_; lean_object* v___x_1024_; 
v___x_1023_ = lean_obj_once(&l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3, &l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3);
v___x_1024_ = l_panic___redArg(v_inst_1018_, v___x_1023_);
return v___x_1024_;
}
else
{
lean_object* v_val_1025_; 
v_val_1025_ = lean_ctor_get(v___x_1022_, 0);
lean_inc(v_val_1025_);
lean_dec_ref_known(v___x_1022_, 1);
return v_val_1025_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryGE_x21___redArg___boxed(lean_object* v_cmp_1026_, lean_object* v_inst_1027_, lean_object* v_t_1028_, lean_object* v_k_1029_){
_start:
{
lean_object* v_res_1030_; 
v_res_1030_ = l_Std_TreeMap_Raw_getEntryGE_x21___redArg(v_cmp_1026_, v_inst_1027_, v_t_1028_, v_k_1029_);
lean_dec_ref(v_inst_1027_);
return v_res_1030_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryGE_x21(lean_object* v_00_u03b1_1031_, lean_object* v_00_u03b2_1032_, lean_object* v_cmp_1033_, lean_object* v_inst_1034_, lean_object* v_t_1035_, lean_object* v_k_1036_){
_start:
{
lean_object* v___x_1037_; lean_object* v___x_1038_; 
v___x_1037_ = lean_box(0);
v___x_1038_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x3f_go___redArg(v_cmp_1033_, v_k_1036_, v___x_1037_, v_t_1035_);
if (lean_obj_tag(v___x_1038_) == 0)
{
lean_object* v___x_1039_; lean_object* v___x_1040_; 
v___x_1039_ = lean_obj_once(&l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3, &l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3);
v___x_1040_ = l_panic___redArg(v_inst_1034_, v___x_1039_);
return v___x_1040_;
}
else
{
lean_object* v_val_1041_; 
v_val_1041_ = lean_ctor_get(v___x_1038_, 0);
lean_inc(v_val_1041_);
lean_dec_ref_known(v___x_1038_, 1);
return v_val_1041_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryGE_x21___boxed(lean_object* v_00_u03b1_1042_, lean_object* v_00_u03b2_1043_, lean_object* v_cmp_1044_, lean_object* v_inst_1045_, lean_object* v_t_1046_, lean_object* v_k_1047_){
_start:
{
lean_object* v_res_1048_; 
v_res_1048_ = l_Std_TreeMap_Raw_getEntryGE_x21(v_00_u03b1_1042_, v_00_u03b2_1043_, v_cmp_1044_, v_inst_1045_, v_t_1046_, v_k_1047_);
lean_dec_ref(v_inst_1045_);
return v_res_1048_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryGT_x21___redArg(lean_object* v_cmp_1049_, lean_object* v_inst_1050_, lean_object* v_t_1051_, lean_object* v_k_1052_){
_start:
{
lean_object* v___x_1053_; lean_object* v___x_1054_; 
v___x_1053_ = lean_box(0);
v___x_1054_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x3f_go___redArg(v_cmp_1049_, v_k_1052_, v___x_1053_, v_t_1051_);
if (lean_obj_tag(v___x_1054_) == 0)
{
lean_object* v___x_1055_; lean_object* v___x_1056_; 
v___x_1055_ = lean_obj_once(&l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3, &l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3);
v___x_1056_ = l_panic___redArg(v_inst_1050_, v___x_1055_);
return v___x_1056_;
}
else
{
lean_object* v_val_1057_; 
v_val_1057_ = lean_ctor_get(v___x_1054_, 0);
lean_inc(v_val_1057_);
lean_dec_ref_known(v___x_1054_, 1);
return v_val_1057_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryGT_x21___redArg___boxed(lean_object* v_cmp_1058_, lean_object* v_inst_1059_, lean_object* v_t_1060_, lean_object* v_k_1061_){
_start:
{
lean_object* v_res_1062_; 
v_res_1062_ = l_Std_TreeMap_Raw_getEntryGT_x21___redArg(v_cmp_1058_, v_inst_1059_, v_t_1060_, v_k_1061_);
lean_dec_ref(v_inst_1059_);
return v_res_1062_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryGT_x21(lean_object* v_00_u03b1_1063_, lean_object* v_00_u03b2_1064_, lean_object* v_cmp_1065_, lean_object* v_inst_1066_, lean_object* v_t_1067_, lean_object* v_k_1068_){
_start:
{
lean_object* v___x_1069_; lean_object* v___x_1070_; 
v___x_1069_ = lean_box(0);
v___x_1070_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x3f_go___redArg(v_cmp_1065_, v_k_1068_, v___x_1069_, v_t_1067_);
if (lean_obj_tag(v___x_1070_) == 0)
{
lean_object* v___x_1071_; lean_object* v___x_1072_; 
v___x_1071_ = lean_obj_once(&l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3, &l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3);
v___x_1072_ = l_panic___redArg(v_inst_1066_, v___x_1071_);
return v___x_1072_;
}
else
{
lean_object* v_val_1073_; 
v_val_1073_ = lean_ctor_get(v___x_1070_, 0);
lean_inc(v_val_1073_);
lean_dec_ref_known(v___x_1070_, 1);
return v_val_1073_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryGT_x21___boxed(lean_object* v_00_u03b1_1074_, lean_object* v_00_u03b2_1075_, lean_object* v_cmp_1076_, lean_object* v_inst_1077_, lean_object* v_t_1078_, lean_object* v_k_1079_){
_start:
{
lean_object* v_res_1080_; 
v_res_1080_ = l_Std_TreeMap_Raw_getEntryGT_x21(v_00_u03b1_1074_, v_00_u03b2_1075_, v_cmp_1076_, v_inst_1077_, v_t_1078_, v_k_1079_);
lean_dec_ref(v_inst_1077_);
return v_res_1080_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryLE_x21___redArg(lean_object* v_cmp_1081_, lean_object* v_inst_1082_, lean_object* v_t_1083_, lean_object* v_k_1084_){
_start:
{
lean_object* v___x_1085_; lean_object* v___x_1086_; 
v___x_1085_ = lean_box(0);
v___x_1086_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x3f_go___redArg(v_cmp_1081_, v_k_1084_, v___x_1085_, v_t_1083_);
if (lean_obj_tag(v___x_1086_) == 0)
{
lean_object* v___x_1087_; lean_object* v___x_1088_; 
v___x_1087_ = lean_obj_once(&l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3, &l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3);
v___x_1088_ = l_panic___redArg(v_inst_1082_, v___x_1087_);
return v___x_1088_;
}
else
{
lean_object* v_val_1089_; 
v_val_1089_ = lean_ctor_get(v___x_1086_, 0);
lean_inc(v_val_1089_);
lean_dec_ref_known(v___x_1086_, 1);
return v_val_1089_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryLE_x21___redArg___boxed(lean_object* v_cmp_1090_, lean_object* v_inst_1091_, lean_object* v_t_1092_, lean_object* v_k_1093_){
_start:
{
lean_object* v_res_1094_; 
v_res_1094_ = l_Std_TreeMap_Raw_getEntryLE_x21___redArg(v_cmp_1090_, v_inst_1091_, v_t_1092_, v_k_1093_);
lean_dec_ref(v_inst_1091_);
return v_res_1094_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryLE_x21(lean_object* v_00_u03b1_1095_, lean_object* v_00_u03b2_1096_, lean_object* v_cmp_1097_, lean_object* v_inst_1098_, lean_object* v_t_1099_, lean_object* v_k_1100_){
_start:
{
lean_object* v___x_1101_; lean_object* v___x_1102_; 
v___x_1101_ = lean_box(0);
v___x_1102_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x3f_go___redArg(v_cmp_1097_, v_k_1100_, v___x_1101_, v_t_1099_);
if (lean_obj_tag(v___x_1102_) == 0)
{
lean_object* v___x_1103_; lean_object* v___x_1104_; 
v___x_1103_ = lean_obj_once(&l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3, &l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3);
v___x_1104_ = l_panic___redArg(v_inst_1098_, v___x_1103_);
return v___x_1104_;
}
else
{
lean_object* v_val_1105_; 
v_val_1105_ = lean_ctor_get(v___x_1102_, 0);
lean_inc(v_val_1105_);
lean_dec_ref_known(v___x_1102_, 1);
return v_val_1105_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryLE_x21___boxed(lean_object* v_00_u03b1_1106_, lean_object* v_00_u03b2_1107_, lean_object* v_cmp_1108_, lean_object* v_inst_1109_, lean_object* v_t_1110_, lean_object* v_k_1111_){
_start:
{
lean_object* v_res_1112_; 
v_res_1112_ = l_Std_TreeMap_Raw_getEntryLE_x21(v_00_u03b1_1106_, v_00_u03b2_1107_, v_cmp_1108_, v_inst_1109_, v_t_1110_, v_k_1111_);
lean_dec_ref(v_inst_1109_);
return v_res_1112_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryLT_x21___redArg(lean_object* v_cmp_1113_, lean_object* v_inst_1114_, lean_object* v_t_1115_, lean_object* v_k_1116_){
_start:
{
lean_object* v___x_1117_; lean_object* v___x_1118_; 
v___x_1117_ = lean_box(0);
v___x_1118_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x3f_go___redArg(v_cmp_1113_, v_k_1116_, v___x_1117_, v_t_1115_);
if (lean_obj_tag(v___x_1118_) == 0)
{
lean_object* v___x_1119_; lean_object* v___x_1120_; 
v___x_1119_ = lean_obj_once(&l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3, &l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3);
v___x_1120_ = l_panic___redArg(v_inst_1114_, v___x_1119_);
return v___x_1120_;
}
else
{
lean_object* v_val_1121_; 
v_val_1121_ = lean_ctor_get(v___x_1118_, 0);
lean_inc(v_val_1121_);
lean_dec_ref_known(v___x_1118_, 1);
return v_val_1121_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryLT_x21___redArg___boxed(lean_object* v_cmp_1122_, lean_object* v_inst_1123_, lean_object* v_t_1124_, lean_object* v_k_1125_){
_start:
{
lean_object* v_res_1126_; 
v_res_1126_ = l_Std_TreeMap_Raw_getEntryLT_x21___redArg(v_cmp_1122_, v_inst_1123_, v_t_1124_, v_k_1125_);
lean_dec_ref(v_inst_1123_);
return v_res_1126_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryLT_x21(lean_object* v_00_u03b1_1127_, lean_object* v_00_u03b2_1128_, lean_object* v_cmp_1129_, lean_object* v_inst_1130_, lean_object* v_t_1131_, lean_object* v_k_1132_){
_start:
{
lean_object* v___x_1133_; lean_object* v___x_1134_; 
v___x_1133_ = lean_box(0);
v___x_1134_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x3f_go___redArg(v_cmp_1129_, v_k_1132_, v___x_1133_, v_t_1131_);
if (lean_obj_tag(v___x_1134_) == 0)
{
lean_object* v___x_1135_; lean_object* v___x_1136_; 
v___x_1135_ = lean_obj_once(&l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3, &l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3);
v___x_1136_ = l_panic___redArg(v_inst_1130_, v___x_1135_);
return v___x_1136_;
}
else
{
lean_object* v_val_1137_; 
v_val_1137_ = lean_ctor_get(v___x_1134_, 0);
lean_inc(v_val_1137_);
lean_dec_ref_known(v___x_1134_, 1);
return v_val_1137_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryLT_x21___boxed(lean_object* v_00_u03b1_1138_, lean_object* v_00_u03b2_1139_, lean_object* v_cmp_1140_, lean_object* v_inst_1141_, lean_object* v_t_1142_, lean_object* v_k_1143_){
_start:
{
lean_object* v_res_1144_; 
v_res_1144_ = l_Std_TreeMap_Raw_getEntryLT_x21(v_00_u03b1_1138_, v_00_u03b2_1139_, v_cmp_1140_, v_inst_1141_, v_t_1142_, v_k_1143_);
lean_dec_ref(v_inst_1141_);
return v_res_1144_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryGED___redArg(lean_object* v_cmp_1145_, lean_object* v_t_1146_, lean_object* v_k_1147_, lean_object* v_fallback_1148_){
_start:
{
lean_object* v___x_1149_; lean_object* v___x_1150_; 
v___x_1149_ = lean_box(0);
v___x_1150_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x3f_go___redArg(v_cmp_1145_, v_k_1147_, v___x_1149_, v_t_1146_);
if (lean_obj_tag(v___x_1150_) == 0)
{
lean_inc_ref(v_fallback_1148_);
return v_fallback_1148_;
}
else
{
lean_object* v_val_1151_; 
v_val_1151_ = lean_ctor_get(v___x_1150_, 0);
lean_inc(v_val_1151_);
lean_dec_ref_known(v___x_1150_, 1);
return v_val_1151_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryGED___redArg___boxed(lean_object* v_cmp_1152_, lean_object* v_t_1153_, lean_object* v_k_1154_, lean_object* v_fallback_1155_){
_start:
{
lean_object* v_res_1156_; 
v_res_1156_ = l_Std_TreeMap_Raw_getEntryGED___redArg(v_cmp_1152_, v_t_1153_, v_k_1154_, v_fallback_1155_);
lean_dec_ref(v_fallback_1155_);
return v_res_1156_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryGED(lean_object* v_00_u03b1_1157_, lean_object* v_00_u03b2_1158_, lean_object* v_cmp_1159_, lean_object* v_t_1160_, lean_object* v_k_1161_, lean_object* v_fallback_1162_){
_start:
{
lean_object* v___x_1163_; lean_object* v___x_1164_; 
v___x_1163_ = lean_box(0);
v___x_1164_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x3f_go___redArg(v_cmp_1159_, v_k_1161_, v___x_1163_, v_t_1160_);
if (lean_obj_tag(v___x_1164_) == 0)
{
lean_inc_ref(v_fallback_1162_);
return v_fallback_1162_;
}
else
{
lean_object* v_val_1165_; 
v_val_1165_ = lean_ctor_get(v___x_1164_, 0);
lean_inc(v_val_1165_);
lean_dec_ref_known(v___x_1164_, 1);
return v_val_1165_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryGED___boxed(lean_object* v_00_u03b1_1166_, lean_object* v_00_u03b2_1167_, lean_object* v_cmp_1168_, lean_object* v_t_1169_, lean_object* v_k_1170_, lean_object* v_fallback_1171_){
_start:
{
lean_object* v_res_1172_; 
v_res_1172_ = l_Std_TreeMap_Raw_getEntryGED(v_00_u03b1_1166_, v_00_u03b2_1167_, v_cmp_1168_, v_t_1169_, v_k_1170_, v_fallback_1171_);
lean_dec_ref(v_fallback_1171_);
return v_res_1172_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryGTD___redArg(lean_object* v_cmp_1173_, lean_object* v_t_1174_, lean_object* v_k_1175_, lean_object* v_fallback_1176_){
_start:
{
lean_object* v___x_1177_; lean_object* v___x_1178_; 
v___x_1177_ = lean_box(0);
v___x_1178_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x3f_go___redArg(v_cmp_1173_, v_k_1175_, v___x_1177_, v_t_1174_);
if (lean_obj_tag(v___x_1178_) == 0)
{
lean_inc_ref(v_fallback_1176_);
return v_fallback_1176_;
}
else
{
lean_object* v_val_1179_; 
v_val_1179_ = lean_ctor_get(v___x_1178_, 0);
lean_inc(v_val_1179_);
lean_dec_ref_known(v___x_1178_, 1);
return v_val_1179_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryGTD___redArg___boxed(lean_object* v_cmp_1180_, lean_object* v_t_1181_, lean_object* v_k_1182_, lean_object* v_fallback_1183_){
_start:
{
lean_object* v_res_1184_; 
v_res_1184_ = l_Std_TreeMap_Raw_getEntryGTD___redArg(v_cmp_1180_, v_t_1181_, v_k_1182_, v_fallback_1183_);
lean_dec_ref(v_fallback_1183_);
return v_res_1184_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryGTD(lean_object* v_00_u03b1_1185_, lean_object* v_00_u03b2_1186_, lean_object* v_cmp_1187_, lean_object* v_t_1188_, lean_object* v_k_1189_, lean_object* v_fallback_1190_){
_start:
{
lean_object* v___x_1191_; lean_object* v___x_1192_; 
v___x_1191_ = lean_box(0);
v___x_1192_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x3f_go___redArg(v_cmp_1187_, v_k_1189_, v___x_1191_, v_t_1188_);
if (lean_obj_tag(v___x_1192_) == 0)
{
lean_inc_ref(v_fallback_1190_);
return v_fallback_1190_;
}
else
{
lean_object* v_val_1193_; 
v_val_1193_ = lean_ctor_get(v___x_1192_, 0);
lean_inc(v_val_1193_);
lean_dec_ref_known(v___x_1192_, 1);
return v_val_1193_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryGTD___boxed(lean_object* v_00_u03b1_1194_, lean_object* v_00_u03b2_1195_, lean_object* v_cmp_1196_, lean_object* v_t_1197_, lean_object* v_k_1198_, lean_object* v_fallback_1199_){
_start:
{
lean_object* v_res_1200_; 
v_res_1200_ = l_Std_TreeMap_Raw_getEntryGTD(v_00_u03b1_1194_, v_00_u03b2_1195_, v_cmp_1196_, v_t_1197_, v_k_1198_, v_fallback_1199_);
lean_dec_ref(v_fallback_1199_);
return v_res_1200_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryLED___redArg(lean_object* v_cmp_1201_, lean_object* v_t_1202_, lean_object* v_k_1203_, lean_object* v_fallback_1204_){
_start:
{
lean_object* v___x_1205_; lean_object* v___x_1206_; 
v___x_1205_ = lean_box(0);
v___x_1206_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x3f_go___redArg(v_cmp_1201_, v_k_1203_, v___x_1205_, v_t_1202_);
if (lean_obj_tag(v___x_1206_) == 0)
{
lean_inc_ref(v_fallback_1204_);
return v_fallback_1204_;
}
else
{
lean_object* v_val_1207_; 
v_val_1207_ = lean_ctor_get(v___x_1206_, 0);
lean_inc(v_val_1207_);
lean_dec_ref_known(v___x_1206_, 1);
return v_val_1207_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryLED___redArg___boxed(lean_object* v_cmp_1208_, lean_object* v_t_1209_, lean_object* v_k_1210_, lean_object* v_fallback_1211_){
_start:
{
lean_object* v_res_1212_; 
v_res_1212_ = l_Std_TreeMap_Raw_getEntryLED___redArg(v_cmp_1208_, v_t_1209_, v_k_1210_, v_fallback_1211_);
lean_dec_ref(v_fallback_1211_);
return v_res_1212_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryLED(lean_object* v_00_u03b1_1213_, lean_object* v_00_u03b2_1214_, lean_object* v_cmp_1215_, lean_object* v_t_1216_, lean_object* v_k_1217_, lean_object* v_fallback_1218_){
_start:
{
lean_object* v___x_1219_; lean_object* v___x_1220_; 
v___x_1219_ = lean_box(0);
v___x_1220_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x3f_go___redArg(v_cmp_1215_, v_k_1217_, v___x_1219_, v_t_1216_);
if (lean_obj_tag(v___x_1220_) == 0)
{
lean_inc_ref(v_fallback_1218_);
return v_fallback_1218_;
}
else
{
lean_object* v_val_1221_; 
v_val_1221_ = lean_ctor_get(v___x_1220_, 0);
lean_inc(v_val_1221_);
lean_dec_ref_known(v___x_1220_, 1);
return v_val_1221_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryLED___boxed(lean_object* v_00_u03b1_1222_, lean_object* v_00_u03b2_1223_, lean_object* v_cmp_1224_, lean_object* v_t_1225_, lean_object* v_k_1226_, lean_object* v_fallback_1227_){
_start:
{
lean_object* v_res_1228_; 
v_res_1228_ = l_Std_TreeMap_Raw_getEntryLED(v_00_u03b1_1222_, v_00_u03b2_1223_, v_cmp_1224_, v_t_1225_, v_k_1226_, v_fallback_1227_);
lean_dec_ref(v_fallback_1227_);
return v_res_1228_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryLTD___redArg(lean_object* v_cmp_1229_, lean_object* v_t_1230_, lean_object* v_k_1231_, lean_object* v_fallback_1232_){
_start:
{
lean_object* v___x_1233_; lean_object* v___x_1234_; 
v___x_1233_ = lean_box(0);
v___x_1234_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x3f_go___redArg(v_cmp_1229_, v_k_1231_, v___x_1233_, v_t_1230_);
if (lean_obj_tag(v___x_1234_) == 0)
{
lean_inc_ref(v_fallback_1232_);
return v_fallback_1232_;
}
else
{
lean_object* v_val_1235_; 
v_val_1235_ = lean_ctor_get(v___x_1234_, 0);
lean_inc(v_val_1235_);
lean_dec_ref_known(v___x_1234_, 1);
return v_val_1235_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryLTD___redArg___boxed(lean_object* v_cmp_1236_, lean_object* v_t_1237_, lean_object* v_k_1238_, lean_object* v_fallback_1239_){
_start:
{
lean_object* v_res_1240_; 
v_res_1240_ = l_Std_TreeMap_Raw_getEntryLTD___redArg(v_cmp_1236_, v_t_1237_, v_k_1238_, v_fallback_1239_);
lean_dec_ref(v_fallback_1239_);
return v_res_1240_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryLTD(lean_object* v_00_u03b1_1241_, lean_object* v_00_u03b2_1242_, lean_object* v_cmp_1243_, lean_object* v_t_1244_, lean_object* v_k_1245_, lean_object* v_fallback_1246_){
_start:
{
lean_object* v___x_1247_; lean_object* v___x_1248_; 
v___x_1247_ = lean_box(0);
v___x_1248_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x3f_go___redArg(v_cmp_1243_, v_k_1245_, v___x_1247_, v_t_1244_);
if (lean_obj_tag(v___x_1248_) == 0)
{
lean_inc_ref(v_fallback_1246_);
return v_fallback_1246_;
}
else
{
lean_object* v_val_1249_; 
v_val_1249_ = lean_ctor_get(v___x_1248_, 0);
lean_inc(v_val_1249_);
lean_dec_ref_known(v___x_1248_, 1);
return v_val_1249_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryLTD___boxed(lean_object* v_00_u03b1_1250_, lean_object* v_00_u03b2_1251_, lean_object* v_cmp_1252_, lean_object* v_t_1253_, lean_object* v_k_1254_, lean_object* v_fallback_1255_){
_start:
{
lean_object* v_res_1256_; 
v_res_1256_ = l_Std_TreeMap_Raw_getEntryLTD(v_00_u03b1_1250_, v_00_u03b2_1251_, v_cmp_1252_, v_t_1253_, v_k_1254_, v_fallback_1255_);
lean_dec_ref(v_fallback_1255_);
return v_res_1256_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyGE_x3f___redArg(lean_object* v_cmp_1257_, lean_object* v_t_1258_, lean_object* v_k_1259_){
_start:
{
lean_object* v___x_1260_; lean_object* v___x_1261_; 
v___x_1260_ = lean_box(0);
v___x_1261_ = l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(v_cmp_1257_, v_k_1259_, v___x_1260_, v_t_1258_);
return v___x_1261_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyGE_x3f(lean_object* v_00_u03b1_1262_, lean_object* v_00_u03b2_1263_, lean_object* v_cmp_1264_, lean_object* v_t_1265_, lean_object* v_k_1266_){
_start:
{
lean_object* v___x_1267_; lean_object* v___x_1268_; 
v___x_1267_ = lean_box(0);
v___x_1268_ = l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(v_cmp_1264_, v_k_1266_, v___x_1267_, v_t_1265_);
return v___x_1268_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyGT_x3f___redArg(lean_object* v_cmp_1269_, lean_object* v_t_1270_, lean_object* v_k_1271_){
_start:
{
lean_object* v___x_1272_; lean_object* v___x_1273_; 
v___x_1272_ = lean_box(0);
v___x_1273_ = l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(v_cmp_1269_, v_k_1271_, v___x_1272_, v_t_1270_);
return v___x_1273_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyGT_x3f(lean_object* v_00_u03b1_1274_, lean_object* v_00_u03b2_1275_, lean_object* v_cmp_1276_, lean_object* v_t_1277_, lean_object* v_k_1278_){
_start:
{
lean_object* v___x_1279_; lean_object* v___x_1280_; 
v___x_1279_ = lean_box(0);
v___x_1280_ = l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(v_cmp_1276_, v_k_1278_, v___x_1279_, v_t_1277_);
return v___x_1280_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyLE_x3f___redArg(lean_object* v_cmp_1281_, lean_object* v_t_1282_, lean_object* v_k_1283_){
_start:
{
lean_object* v___x_1284_; lean_object* v___x_1285_; 
v___x_1284_ = lean_box(0);
v___x_1285_ = l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(v_cmp_1281_, v_k_1283_, v___x_1284_, v_t_1282_);
return v___x_1285_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyLE_x3f(lean_object* v_00_u03b1_1286_, lean_object* v_00_u03b2_1287_, lean_object* v_cmp_1288_, lean_object* v_t_1289_, lean_object* v_k_1290_){
_start:
{
lean_object* v___x_1291_; lean_object* v___x_1292_; 
v___x_1291_ = lean_box(0);
v___x_1292_ = l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(v_cmp_1288_, v_k_1290_, v___x_1291_, v_t_1289_);
return v___x_1292_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyLT_x3f___redArg(lean_object* v_cmp_1293_, lean_object* v_t_1294_, lean_object* v_k_1295_){
_start:
{
lean_object* v___x_1296_; lean_object* v___x_1297_; 
v___x_1296_ = lean_box(0);
v___x_1297_ = l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(v_cmp_1293_, v_k_1295_, v___x_1296_, v_t_1294_);
return v___x_1297_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyLT_x3f(lean_object* v_00_u03b1_1298_, lean_object* v_00_u03b2_1299_, lean_object* v_cmp_1300_, lean_object* v_t_1301_, lean_object* v_k_1302_){
_start:
{
lean_object* v___x_1303_; lean_object* v___x_1304_; 
v___x_1303_ = lean_box(0);
v___x_1304_ = l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(v_cmp_1300_, v_k_1302_, v___x_1303_, v_t_1301_);
return v___x_1304_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyGE_x21___redArg(lean_object* v_cmp_1305_, lean_object* v_inst_1306_, lean_object* v_t_1307_, lean_object* v_k_1308_){
_start:
{
lean_object* v___x_1309_; lean_object* v___x_1310_; 
v___x_1309_ = lean_box(0);
v___x_1310_ = l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(v_cmp_1305_, v_k_1308_, v___x_1309_, v_t_1307_);
if (lean_obj_tag(v___x_1310_) == 0)
{
lean_object* v___x_1311_; lean_object* v___x_1312_; 
v___x_1311_ = lean_obj_once(&l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3, &l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3);
v___x_1312_ = l_panic___redArg(v_inst_1306_, v___x_1311_);
return v___x_1312_;
}
else
{
lean_object* v_val_1313_; 
v_val_1313_ = lean_ctor_get(v___x_1310_, 0);
lean_inc(v_val_1313_);
lean_dec_ref_known(v___x_1310_, 1);
return v_val_1313_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyGE_x21___redArg___boxed(lean_object* v_cmp_1314_, lean_object* v_inst_1315_, lean_object* v_t_1316_, lean_object* v_k_1317_){
_start:
{
lean_object* v_res_1318_; 
v_res_1318_ = l_Std_TreeMap_Raw_getKeyGE_x21___redArg(v_cmp_1314_, v_inst_1315_, v_t_1316_, v_k_1317_);
lean_dec(v_inst_1315_);
return v_res_1318_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyGE_x21(lean_object* v_00_u03b1_1319_, lean_object* v_00_u03b2_1320_, lean_object* v_cmp_1321_, lean_object* v_inst_1322_, lean_object* v_t_1323_, lean_object* v_k_1324_){
_start:
{
lean_object* v___x_1325_; lean_object* v___x_1326_; 
v___x_1325_ = lean_box(0);
v___x_1326_ = l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(v_cmp_1321_, v_k_1324_, v___x_1325_, v_t_1323_);
if (lean_obj_tag(v___x_1326_) == 0)
{
lean_object* v___x_1327_; lean_object* v___x_1328_; 
v___x_1327_ = lean_obj_once(&l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3, &l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3);
v___x_1328_ = l_panic___redArg(v_inst_1322_, v___x_1327_);
return v___x_1328_;
}
else
{
lean_object* v_val_1329_; 
v_val_1329_ = lean_ctor_get(v___x_1326_, 0);
lean_inc(v_val_1329_);
lean_dec_ref_known(v___x_1326_, 1);
return v_val_1329_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyGE_x21___boxed(lean_object* v_00_u03b1_1330_, lean_object* v_00_u03b2_1331_, lean_object* v_cmp_1332_, lean_object* v_inst_1333_, lean_object* v_t_1334_, lean_object* v_k_1335_){
_start:
{
lean_object* v_res_1336_; 
v_res_1336_ = l_Std_TreeMap_Raw_getKeyGE_x21(v_00_u03b1_1330_, v_00_u03b2_1331_, v_cmp_1332_, v_inst_1333_, v_t_1334_, v_k_1335_);
lean_dec(v_inst_1333_);
return v_res_1336_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyGT_x21___redArg(lean_object* v_cmp_1337_, lean_object* v_inst_1338_, lean_object* v_t_1339_, lean_object* v_k_1340_){
_start:
{
lean_object* v___x_1341_; lean_object* v___x_1342_; 
v___x_1341_ = lean_box(0);
v___x_1342_ = l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(v_cmp_1337_, v_k_1340_, v___x_1341_, v_t_1339_);
if (lean_obj_tag(v___x_1342_) == 0)
{
lean_object* v___x_1343_; lean_object* v___x_1344_; 
v___x_1343_ = lean_obj_once(&l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3, &l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3);
v___x_1344_ = l_panic___redArg(v_inst_1338_, v___x_1343_);
return v___x_1344_;
}
else
{
lean_object* v_val_1345_; 
v_val_1345_ = lean_ctor_get(v___x_1342_, 0);
lean_inc(v_val_1345_);
lean_dec_ref_known(v___x_1342_, 1);
return v_val_1345_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyGT_x21___redArg___boxed(lean_object* v_cmp_1346_, lean_object* v_inst_1347_, lean_object* v_t_1348_, lean_object* v_k_1349_){
_start:
{
lean_object* v_res_1350_; 
v_res_1350_ = l_Std_TreeMap_Raw_getKeyGT_x21___redArg(v_cmp_1346_, v_inst_1347_, v_t_1348_, v_k_1349_);
lean_dec(v_inst_1347_);
return v_res_1350_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyGT_x21(lean_object* v_00_u03b1_1351_, lean_object* v_00_u03b2_1352_, lean_object* v_cmp_1353_, lean_object* v_inst_1354_, lean_object* v_t_1355_, lean_object* v_k_1356_){
_start:
{
lean_object* v___x_1357_; lean_object* v___x_1358_; 
v___x_1357_ = lean_box(0);
v___x_1358_ = l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(v_cmp_1353_, v_k_1356_, v___x_1357_, v_t_1355_);
if (lean_obj_tag(v___x_1358_) == 0)
{
lean_object* v___x_1359_; lean_object* v___x_1360_; 
v___x_1359_ = lean_obj_once(&l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3, &l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3);
v___x_1360_ = l_panic___redArg(v_inst_1354_, v___x_1359_);
return v___x_1360_;
}
else
{
lean_object* v_val_1361_; 
v_val_1361_ = lean_ctor_get(v___x_1358_, 0);
lean_inc(v_val_1361_);
lean_dec_ref_known(v___x_1358_, 1);
return v_val_1361_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyGT_x21___boxed(lean_object* v_00_u03b1_1362_, lean_object* v_00_u03b2_1363_, lean_object* v_cmp_1364_, lean_object* v_inst_1365_, lean_object* v_t_1366_, lean_object* v_k_1367_){
_start:
{
lean_object* v_res_1368_; 
v_res_1368_ = l_Std_TreeMap_Raw_getKeyGT_x21(v_00_u03b1_1362_, v_00_u03b2_1363_, v_cmp_1364_, v_inst_1365_, v_t_1366_, v_k_1367_);
lean_dec(v_inst_1365_);
return v_res_1368_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyLE_x21___redArg(lean_object* v_cmp_1369_, lean_object* v_inst_1370_, lean_object* v_t_1371_, lean_object* v_k_1372_){
_start:
{
lean_object* v___x_1373_; lean_object* v___x_1374_; 
v___x_1373_ = lean_box(0);
v___x_1374_ = l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(v_cmp_1369_, v_k_1372_, v___x_1373_, v_t_1371_);
if (lean_obj_tag(v___x_1374_) == 0)
{
lean_object* v___x_1375_; lean_object* v___x_1376_; 
v___x_1375_ = lean_obj_once(&l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3, &l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3);
v___x_1376_ = l_panic___redArg(v_inst_1370_, v___x_1375_);
return v___x_1376_;
}
else
{
lean_object* v_val_1377_; 
v_val_1377_ = lean_ctor_get(v___x_1374_, 0);
lean_inc(v_val_1377_);
lean_dec_ref_known(v___x_1374_, 1);
return v_val_1377_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyLE_x21___redArg___boxed(lean_object* v_cmp_1378_, lean_object* v_inst_1379_, lean_object* v_t_1380_, lean_object* v_k_1381_){
_start:
{
lean_object* v_res_1382_; 
v_res_1382_ = l_Std_TreeMap_Raw_getKeyLE_x21___redArg(v_cmp_1378_, v_inst_1379_, v_t_1380_, v_k_1381_);
lean_dec(v_inst_1379_);
return v_res_1382_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyLE_x21(lean_object* v_00_u03b1_1383_, lean_object* v_00_u03b2_1384_, lean_object* v_cmp_1385_, lean_object* v_inst_1386_, lean_object* v_t_1387_, lean_object* v_k_1388_){
_start:
{
lean_object* v___x_1389_; lean_object* v___x_1390_; 
v___x_1389_ = lean_box(0);
v___x_1390_ = l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(v_cmp_1385_, v_k_1388_, v___x_1389_, v_t_1387_);
if (lean_obj_tag(v___x_1390_) == 0)
{
lean_object* v___x_1391_; lean_object* v___x_1392_; 
v___x_1391_ = lean_obj_once(&l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3, &l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3);
v___x_1392_ = l_panic___redArg(v_inst_1386_, v___x_1391_);
return v___x_1392_;
}
else
{
lean_object* v_val_1393_; 
v_val_1393_ = lean_ctor_get(v___x_1390_, 0);
lean_inc(v_val_1393_);
lean_dec_ref_known(v___x_1390_, 1);
return v_val_1393_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyLE_x21___boxed(lean_object* v_00_u03b1_1394_, lean_object* v_00_u03b2_1395_, lean_object* v_cmp_1396_, lean_object* v_inst_1397_, lean_object* v_t_1398_, lean_object* v_k_1399_){
_start:
{
lean_object* v_res_1400_; 
v_res_1400_ = l_Std_TreeMap_Raw_getKeyLE_x21(v_00_u03b1_1394_, v_00_u03b2_1395_, v_cmp_1396_, v_inst_1397_, v_t_1398_, v_k_1399_);
lean_dec(v_inst_1397_);
return v_res_1400_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyLT_x21___redArg(lean_object* v_cmp_1401_, lean_object* v_inst_1402_, lean_object* v_t_1403_, lean_object* v_k_1404_){
_start:
{
lean_object* v___x_1405_; lean_object* v___x_1406_; 
v___x_1405_ = lean_box(0);
v___x_1406_ = l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(v_cmp_1401_, v_k_1404_, v___x_1405_, v_t_1403_);
if (lean_obj_tag(v___x_1406_) == 0)
{
lean_object* v___x_1407_; lean_object* v___x_1408_; 
v___x_1407_ = lean_obj_once(&l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3, &l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3);
v___x_1408_ = l_panic___redArg(v_inst_1402_, v___x_1407_);
return v___x_1408_;
}
else
{
lean_object* v_val_1409_; 
v_val_1409_ = lean_ctor_get(v___x_1406_, 0);
lean_inc(v_val_1409_);
lean_dec_ref_known(v___x_1406_, 1);
return v_val_1409_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyLT_x21___redArg___boxed(lean_object* v_cmp_1410_, lean_object* v_inst_1411_, lean_object* v_t_1412_, lean_object* v_k_1413_){
_start:
{
lean_object* v_res_1414_; 
v_res_1414_ = l_Std_TreeMap_Raw_getKeyLT_x21___redArg(v_cmp_1410_, v_inst_1411_, v_t_1412_, v_k_1413_);
lean_dec(v_inst_1411_);
return v_res_1414_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyLT_x21(lean_object* v_00_u03b1_1415_, lean_object* v_00_u03b2_1416_, lean_object* v_cmp_1417_, lean_object* v_inst_1418_, lean_object* v_t_1419_, lean_object* v_k_1420_){
_start:
{
lean_object* v___x_1421_; lean_object* v___x_1422_; 
v___x_1421_ = lean_box(0);
v___x_1422_ = l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(v_cmp_1417_, v_k_1420_, v___x_1421_, v_t_1419_);
if (lean_obj_tag(v___x_1422_) == 0)
{
lean_object* v___x_1423_; lean_object* v___x_1424_; 
v___x_1423_ = lean_obj_once(&l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3, &l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3);
v___x_1424_ = l_panic___redArg(v_inst_1418_, v___x_1423_);
return v___x_1424_;
}
else
{
lean_object* v_val_1425_; 
v_val_1425_ = lean_ctor_get(v___x_1422_, 0);
lean_inc(v_val_1425_);
lean_dec_ref_known(v___x_1422_, 1);
return v_val_1425_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyLT_x21___boxed(lean_object* v_00_u03b1_1426_, lean_object* v_00_u03b2_1427_, lean_object* v_cmp_1428_, lean_object* v_inst_1429_, lean_object* v_t_1430_, lean_object* v_k_1431_){
_start:
{
lean_object* v_res_1432_; 
v_res_1432_ = l_Std_TreeMap_Raw_getKeyLT_x21(v_00_u03b1_1426_, v_00_u03b2_1427_, v_cmp_1428_, v_inst_1429_, v_t_1430_, v_k_1431_);
lean_dec(v_inst_1429_);
return v_res_1432_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyGED___redArg(lean_object* v_cmp_1433_, lean_object* v_t_1434_, lean_object* v_k_1435_, lean_object* v_fallback_1436_){
_start:
{
lean_object* v___x_1437_; lean_object* v___x_1438_; 
v___x_1437_ = lean_box(0);
v___x_1438_ = l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(v_cmp_1433_, v_k_1435_, v___x_1437_, v_t_1434_);
if (lean_obj_tag(v___x_1438_) == 0)
{
lean_inc(v_fallback_1436_);
return v_fallback_1436_;
}
else
{
lean_object* v_val_1439_; 
v_val_1439_ = lean_ctor_get(v___x_1438_, 0);
lean_inc(v_val_1439_);
lean_dec_ref_known(v___x_1438_, 1);
return v_val_1439_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyGED___redArg___boxed(lean_object* v_cmp_1440_, lean_object* v_t_1441_, lean_object* v_k_1442_, lean_object* v_fallback_1443_){
_start:
{
lean_object* v_res_1444_; 
v_res_1444_ = l_Std_TreeMap_Raw_getKeyGED___redArg(v_cmp_1440_, v_t_1441_, v_k_1442_, v_fallback_1443_);
lean_dec(v_fallback_1443_);
return v_res_1444_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyGED(lean_object* v_00_u03b1_1445_, lean_object* v_00_u03b2_1446_, lean_object* v_cmp_1447_, lean_object* v_t_1448_, lean_object* v_k_1449_, lean_object* v_fallback_1450_){
_start:
{
lean_object* v___x_1451_; lean_object* v___x_1452_; 
v___x_1451_ = lean_box(0);
v___x_1452_ = l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(v_cmp_1447_, v_k_1449_, v___x_1451_, v_t_1448_);
if (lean_obj_tag(v___x_1452_) == 0)
{
lean_inc(v_fallback_1450_);
return v_fallback_1450_;
}
else
{
lean_object* v_val_1453_; 
v_val_1453_ = lean_ctor_get(v___x_1452_, 0);
lean_inc(v_val_1453_);
lean_dec_ref_known(v___x_1452_, 1);
return v_val_1453_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyGED___boxed(lean_object* v_00_u03b1_1454_, lean_object* v_00_u03b2_1455_, lean_object* v_cmp_1456_, lean_object* v_t_1457_, lean_object* v_k_1458_, lean_object* v_fallback_1459_){
_start:
{
lean_object* v_res_1460_; 
v_res_1460_ = l_Std_TreeMap_Raw_getKeyGED(v_00_u03b1_1454_, v_00_u03b2_1455_, v_cmp_1456_, v_t_1457_, v_k_1458_, v_fallback_1459_);
lean_dec(v_fallback_1459_);
return v_res_1460_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyGTD___redArg(lean_object* v_cmp_1461_, lean_object* v_t_1462_, lean_object* v_k_1463_, lean_object* v_fallback_1464_){
_start:
{
lean_object* v___x_1465_; lean_object* v___x_1466_; 
v___x_1465_ = lean_box(0);
v___x_1466_ = l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(v_cmp_1461_, v_k_1463_, v___x_1465_, v_t_1462_);
if (lean_obj_tag(v___x_1466_) == 0)
{
lean_inc(v_fallback_1464_);
return v_fallback_1464_;
}
else
{
lean_object* v_val_1467_; 
v_val_1467_ = lean_ctor_get(v___x_1466_, 0);
lean_inc(v_val_1467_);
lean_dec_ref_known(v___x_1466_, 1);
return v_val_1467_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyGTD___redArg___boxed(lean_object* v_cmp_1468_, lean_object* v_t_1469_, lean_object* v_k_1470_, lean_object* v_fallback_1471_){
_start:
{
lean_object* v_res_1472_; 
v_res_1472_ = l_Std_TreeMap_Raw_getKeyGTD___redArg(v_cmp_1468_, v_t_1469_, v_k_1470_, v_fallback_1471_);
lean_dec(v_fallback_1471_);
return v_res_1472_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyGTD(lean_object* v_00_u03b1_1473_, lean_object* v_00_u03b2_1474_, lean_object* v_cmp_1475_, lean_object* v_t_1476_, lean_object* v_k_1477_, lean_object* v_fallback_1478_){
_start:
{
lean_object* v___x_1479_; lean_object* v___x_1480_; 
v___x_1479_ = lean_box(0);
v___x_1480_ = l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(v_cmp_1475_, v_k_1477_, v___x_1479_, v_t_1476_);
if (lean_obj_tag(v___x_1480_) == 0)
{
lean_inc(v_fallback_1478_);
return v_fallback_1478_;
}
else
{
lean_object* v_val_1481_; 
v_val_1481_ = lean_ctor_get(v___x_1480_, 0);
lean_inc(v_val_1481_);
lean_dec_ref_known(v___x_1480_, 1);
return v_val_1481_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyGTD___boxed(lean_object* v_00_u03b1_1482_, lean_object* v_00_u03b2_1483_, lean_object* v_cmp_1484_, lean_object* v_t_1485_, lean_object* v_k_1486_, lean_object* v_fallback_1487_){
_start:
{
lean_object* v_res_1488_; 
v_res_1488_ = l_Std_TreeMap_Raw_getKeyGTD(v_00_u03b1_1482_, v_00_u03b2_1483_, v_cmp_1484_, v_t_1485_, v_k_1486_, v_fallback_1487_);
lean_dec(v_fallback_1487_);
return v_res_1488_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyLED___redArg(lean_object* v_cmp_1489_, lean_object* v_t_1490_, lean_object* v_k_1491_, lean_object* v_fallback_1492_){
_start:
{
lean_object* v___x_1493_; lean_object* v___x_1494_; 
v___x_1493_ = lean_box(0);
v___x_1494_ = l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(v_cmp_1489_, v_k_1491_, v___x_1493_, v_t_1490_);
if (lean_obj_tag(v___x_1494_) == 0)
{
lean_inc(v_fallback_1492_);
return v_fallback_1492_;
}
else
{
lean_object* v_val_1495_; 
v_val_1495_ = lean_ctor_get(v___x_1494_, 0);
lean_inc(v_val_1495_);
lean_dec_ref_known(v___x_1494_, 1);
return v_val_1495_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyLED___redArg___boxed(lean_object* v_cmp_1496_, lean_object* v_t_1497_, lean_object* v_k_1498_, lean_object* v_fallback_1499_){
_start:
{
lean_object* v_res_1500_; 
v_res_1500_ = l_Std_TreeMap_Raw_getKeyLED___redArg(v_cmp_1496_, v_t_1497_, v_k_1498_, v_fallback_1499_);
lean_dec(v_fallback_1499_);
return v_res_1500_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyLED(lean_object* v_00_u03b1_1501_, lean_object* v_00_u03b2_1502_, lean_object* v_cmp_1503_, lean_object* v_t_1504_, lean_object* v_k_1505_, lean_object* v_fallback_1506_){
_start:
{
lean_object* v___x_1507_; lean_object* v___x_1508_; 
v___x_1507_ = lean_box(0);
v___x_1508_ = l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(v_cmp_1503_, v_k_1505_, v___x_1507_, v_t_1504_);
if (lean_obj_tag(v___x_1508_) == 0)
{
lean_inc(v_fallback_1506_);
return v_fallback_1506_;
}
else
{
lean_object* v_val_1509_; 
v_val_1509_ = lean_ctor_get(v___x_1508_, 0);
lean_inc(v_val_1509_);
lean_dec_ref_known(v___x_1508_, 1);
return v_val_1509_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyLED___boxed(lean_object* v_00_u03b1_1510_, lean_object* v_00_u03b2_1511_, lean_object* v_cmp_1512_, lean_object* v_t_1513_, lean_object* v_k_1514_, lean_object* v_fallback_1515_){
_start:
{
lean_object* v_res_1516_; 
v_res_1516_ = l_Std_TreeMap_Raw_getKeyLED(v_00_u03b1_1510_, v_00_u03b2_1511_, v_cmp_1512_, v_t_1513_, v_k_1514_, v_fallback_1515_);
lean_dec(v_fallback_1515_);
return v_res_1516_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyLTD___redArg(lean_object* v_cmp_1517_, lean_object* v_t_1518_, lean_object* v_k_1519_, lean_object* v_fallback_1520_){
_start:
{
lean_object* v___x_1521_; lean_object* v___x_1522_; 
v___x_1521_ = lean_box(0);
v___x_1522_ = l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(v_cmp_1517_, v_k_1519_, v___x_1521_, v_t_1518_);
if (lean_obj_tag(v___x_1522_) == 0)
{
lean_inc(v_fallback_1520_);
return v_fallback_1520_;
}
else
{
lean_object* v_val_1523_; 
v_val_1523_ = lean_ctor_get(v___x_1522_, 0);
lean_inc(v_val_1523_);
lean_dec_ref_known(v___x_1522_, 1);
return v_val_1523_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyLTD___redArg___boxed(lean_object* v_cmp_1524_, lean_object* v_t_1525_, lean_object* v_k_1526_, lean_object* v_fallback_1527_){
_start:
{
lean_object* v_res_1528_; 
v_res_1528_ = l_Std_TreeMap_Raw_getKeyLTD___redArg(v_cmp_1524_, v_t_1525_, v_k_1526_, v_fallback_1527_);
lean_dec(v_fallback_1527_);
return v_res_1528_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyLTD(lean_object* v_00_u03b1_1529_, lean_object* v_00_u03b2_1530_, lean_object* v_cmp_1531_, lean_object* v_t_1532_, lean_object* v_k_1533_, lean_object* v_fallback_1534_){
_start:
{
lean_object* v___x_1535_; lean_object* v___x_1536_; 
v___x_1535_ = lean_box(0);
v___x_1536_ = l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(v_cmp_1531_, v_k_1533_, v___x_1535_, v_t_1532_);
if (lean_obj_tag(v___x_1536_) == 0)
{
lean_inc(v_fallback_1534_);
return v_fallback_1534_;
}
else
{
lean_object* v_val_1537_; 
v_val_1537_ = lean_ctor_get(v___x_1536_, 0);
lean_inc(v_val_1537_);
lean_dec_ref_known(v___x_1536_, 1);
return v_val_1537_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyLTD___boxed(lean_object* v_00_u03b1_1538_, lean_object* v_00_u03b2_1539_, lean_object* v_cmp_1540_, lean_object* v_t_1541_, lean_object* v_k_1542_, lean_object* v_fallback_1543_){
_start:
{
lean_object* v_res_1544_; 
v_res_1544_ = l_Std_TreeMap_Raw_getKeyLTD(v_00_u03b1_1538_, v_00_u03b2_1539_, v_cmp_1540_, v_t_1541_, v_k_1542_, v_fallback_1543_);
lean_dec(v_fallback_1543_);
return v_res_1544_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_filter___redArg(lean_object* v_f_1545_, lean_object* v_t_1546_){
_start:
{
lean_object* v___x_1547_; 
v___x_1547_ = l_Std_DTreeMap_Internal_Impl_filter_x21___redArg(v_f_1545_, v_t_1546_);
return v___x_1547_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_filter(lean_object* v_00_u03b1_1548_, lean_object* v_00_u03b2_1549_, lean_object* v_cmp_1550_, lean_object* v_f_1551_, lean_object* v_t_1552_){
_start:
{
lean_object* v___x_1553_; 
v___x_1553_ = l_Std_DTreeMap_Internal_Impl_filter_x21___redArg(v_f_1551_, v_t_1552_);
return v___x_1553_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_filter___boxed(lean_object* v_00_u03b1_1554_, lean_object* v_00_u03b2_1555_, lean_object* v_cmp_1556_, lean_object* v_f_1557_, lean_object* v_t_1558_){
_start:
{
lean_object* v_res_1559_; 
v_res_1559_ = l_Std_TreeMap_Raw_filter(v_00_u03b1_1554_, v_00_u03b2_1555_, v_cmp_1556_, v_f_1557_, v_t_1558_);
lean_dec_ref(v_cmp_1556_);
return v_res_1559_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_foldlM___redArg(lean_object* v_inst_1560_, lean_object* v_f_1561_, lean_object* v_init_1562_, lean_object* v_t_1563_){
_start:
{
lean_object* v___f_1564_; lean_object* v___f_1565_; lean_object* v___f_1566_; lean_object* v___f_1567_; lean_object* v___f_1568_; lean_object* v___f_1569_; lean_object* v___f_1570_; lean_object* v___x_1571_; 
v___f_1564_ = lean_ctor_get(v_inst_1560_, 0);
lean_inc_ref(v___f_1564_);
v___f_1565_ = lean_ctor_get(v_inst_1560_, 1);
lean_inc(v___f_1565_);
lean_dec_ref(v_inst_1560_);
v___f_1566_ = lean_ctor_get(v___f_1564_, 0);
lean_inc_ref(v___f_1566_);
v___f_1567_ = lean_ctor_get(v___f_1564_, 1);
lean_inc(v___f_1567_);
v___f_1568_ = lean_ctor_get(v___f_1564_, 2);
lean_inc(v___f_1568_);
v___f_1569_ = lean_ctor_get(v___f_1564_, 3);
lean_inc(v___f_1569_);
v___f_1570_ = lean_ctor_get(v___f_1564_, 4);
lean_inc(v___f_1570_);
lean_dec_ref(v___f_1564_);
v___x_1571_ = l_Std_DTreeMap_Internal_Impl_foldlM___flat___redArg(v___f_1566_, v___f_1567_, v___f_1568_, v___f_1569_, v___f_1570_, v___f_1565_, v_f_1561_, v_init_1562_, v_t_1563_);
return v___x_1571_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_foldlM(lean_object* v_00_u03b1_1572_, lean_object* v_00_u03b2_1573_, lean_object* v_cmp_1574_, lean_object* v_00_u03b4_1575_, lean_object* v_m_1576_, lean_object* v_inst_1577_, lean_object* v_f_1578_, lean_object* v_init_1579_, lean_object* v_t_1580_){
_start:
{
lean_object* v___f_1581_; lean_object* v___f_1582_; lean_object* v___f_1583_; lean_object* v___f_1584_; lean_object* v___f_1585_; lean_object* v___f_1586_; lean_object* v___f_1587_; lean_object* v___x_1588_; 
v___f_1581_ = lean_ctor_get(v_inst_1577_, 0);
lean_inc_ref(v___f_1581_);
v___f_1582_ = lean_ctor_get(v_inst_1577_, 1);
lean_inc(v___f_1582_);
lean_dec_ref(v_inst_1577_);
v___f_1583_ = lean_ctor_get(v___f_1581_, 0);
lean_inc_ref(v___f_1583_);
v___f_1584_ = lean_ctor_get(v___f_1581_, 1);
lean_inc(v___f_1584_);
v___f_1585_ = lean_ctor_get(v___f_1581_, 2);
lean_inc(v___f_1585_);
v___f_1586_ = lean_ctor_get(v___f_1581_, 3);
lean_inc(v___f_1586_);
v___f_1587_ = lean_ctor_get(v___f_1581_, 4);
lean_inc(v___f_1587_);
lean_dec_ref(v___f_1581_);
v___x_1588_ = l_Std_DTreeMap_Internal_Impl_foldlM___flat___redArg(v___f_1583_, v___f_1584_, v___f_1585_, v___f_1586_, v___f_1587_, v___f_1582_, v_f_1578_, v_init_1579_, v_t_1580_);
return v___x_1588_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_foldlM___boxed(lean_object* v_00_u03b1_1589_, lean_object* v_00_u03b2_1590_, lean_object* v_cmp_1591_, lean_object* v_00_u03b4_1592_, lean_object* v_m_1593_, lean_object* v_inst_1594_, lean_object* v_f_1595_, lean_object* v_init_1596_, lean_object* v_t_1597_){
_start:
{
lean_object* v_res_1598_; 
v_res_1598_ = l_Std_TreeMap_Raw_foldlM(v_00_u03b1_1589_, v_00_u03b2_1590_, v_cmp_1591_, v_00_u03b4_1592_, v_m_1593_, v_inst_1594_, v_f_1595_, v_init_1596_, v_t_1597_);
lean_dec_ref(v_cmp_1591_);
return v_res_1598_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_foldl___redArg(lean_object* v_f_1599_, lean_object* v_init_1600_, lean_object* v_t_1601_){
_start:
{
lean_object* v___x_1602_; 
v___x_1602_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v_f_1599_, v_init_1600_, v_t_1601_);
return v___x_1602_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_foldl(lean_object* v_00_u03b1_1603_, lean_object* v_00_u03b2_1604_, lean_object* v_cmp_1605_, lean_object* v_00_u03b4_1606_, lean_object* v_f_1607_, lean_object* v_init_1608_, lean_object* v_t_1609_){
_start:
{
lean_object* v___x_1610_; 
v___x_1610_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v_f_1607_, v_init_1608_, v_t_1609_);
return v___x_1610_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_foldl___boxed(lean_object* v_00_u03b1_1611_, lean_object* v_00_u03b2_1612_, lean_object* v_cmp_1613_, lean_object* v_00_u03b4_1614_, lean_object* v_f_1615_, lean_object* v_init_1616_, lean_object* v_t_1617_){
_start:
{
lean_object* v_res_1618_; 
v_res_1618_ = l_Std_TreeMap_Raw_foldl(v_00_u03b1_1611_, v_00_u03b2_1612_, v_cmp_1613_, v_00_u03b4_1614_, v_f_1615_, v_init_1616_, v_t_1617_);
lean_dec_ref(v_cmp_1613_);
return v_res_1618_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_foldrM___redArg(lean_object* v_inst_1619_, lean_object* v_f_1620_, lean_object* v_init_1621_, lean_object* v_t_1622_){
_start:
{
lean_object* v___f_1623_; lean_object* v___f_1624_; lean_object* v___f_1625_; lean_object* v___f_1626_; lean_object* v___f_1627_; lean_object* v___f_1628_; lean_object* v___f_1629_; lean_object* v___x_1630_; 
v___f_1623_ = lean_ctor_get(v_inst_1619_, 0);
lean_inc_ref(v___f_1623_);
v___f_1624_ = lean_ctor_get(v_inst_1619_, 1);
lean_inc(v___f_1624_);
lean_dec_ref(v_inst_1619_);
v___f_1625_ = lean_ctor_get(v___f_1623_, 0);
lean_inc_ref(v___f_1625_);
v___f_1626_ = lean_ctor_get(v___f_1623_, 1);
lean_inc(v___f_1626_);
v___f_1627_ = lean_ctor_get(v___f_1623_, 2);
lean_inc(v___f_1627_);
v___f_1628_ = lean_ctor_get(v___f_1623_, 3);
lean_inc(v___f_1628_);
v___f_1629_ = lean_ctor_get(v___f_1623_, 4);
lean_inc(v___f_1629_);
lean_dec_ref(v___f_1623_);
v___x_1630_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v___f_1625_, v___f_1626_, v___f_1627_, v___f_1628_, v___f_1629_, v___f_1624_, v_f_1620_, v_init_1621_, v_t_1622_);
return v___x_1630_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_foldrM(lean_object* v_00_u03b1_1631_, lean_object* v_00_u03b2_1632_, lean_object* v_cmp_1633_, lean_object* v_00_u03b4_1634_, lean_object* v_m_1635_, lean_object* v_inst_1636_, lean_object* v_f_1637_, lean_object* v_init_1638_, lean_object* v_t_1639_){
_start:
{
lean_object* v___f_1640_; lean_object* v___f_1641_; lean_object* v___f_1642_; lean_object* v___f_1643_; lean_object* v___f_1644_; lean_object* v___f_1645_; lean_object* v___f_1646_; lean_object* v___x_1647_; 
v___f_1640_ = lean_ctor_get(v_inst_1636_, 0);
lean_inc_ref(v___f_1640_);
v___f_1641_ = lean_ctor_get(v_inst_1636_, 1);
lean_inc(v___f_1641_);
lean_dec_ref(v_inst_1636_);
v___f_1642_ = lean_ctor_get(v___f_1640_, 0);
lean_inc_ref(v___f_1642_);
v___f_1643_ = lean_ctor_get(v___f_1640_, 1);
lean_inc(v___f_1643_);
v___f_1644_ = lean_ctor_get(v___f_1640_, 2);
lean_inc(v___f_1644_);
v___f_1645_ = lean_ctor_get(v___f_1640_, 3);
lean_inc(v___f_1645_);
v___f_1646_ = lean_ctor_get(v___f_1640_, 4);
lean_inc(v___f_1646_);
lean_dec_ref(v___f_1640_);
v___x_1647_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v___f_1642_, v___f_1643_, v___f_1644_, v___f_1645_, v___f_1646_, v___f_1641_, v_f_1637_, v_init_1638_, v_t_1639_);
return v___x_1647_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_foldrM___boxed(lean_object* v_00_u03b1_1648_, lean_object* v_00_u03b2_1649_, lean_object* v_cmp_1650_, lean_object* v_00_u03b4_1651_, lean_object* v_m_1652_, lean_object* v_inst_1653_, lean_object* v_f_1654_, lean_object* v_init_1655_, lean_object* v_t_1656_){
_start:
{
lean_object* v_res_1657_; 
v_res_1657_ = l_Std_TreeMap_Raw_foldrM(v_00_u03b1_1648_, v_00_u03b2_1649_, v_cmp_1650_, v_00_u03b4_1651_, v_m_1652_, v_inst_1653_, v_f_1654_, v_init_1655_, v_t_1656_);
lean_dec_ref(v_cmp_1650_);
return v_res_1657_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_foldr___redArg___lam__0(lean_object* v_f_1658_, lean_object* v_x1_1659_, lean_object* v_x2_1660_, lean_object* v_x3_1661_){
_start:
{
lean_object* v___x_1662_; 
v___x_1662_ = lean_apply_3(v_f_1658_, v_x1_1659_, v_x2_1660_, v_x3_1661_);
return v___x_1662_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_foldr___redArg(lean_object* v_f_1673_, lean_object* v_init_1674_, lean_object* v_t_1675_){
_start:
{
lean_object* v___f_1676_; lean_object* v___f_1677_; lean_object* v___f_1678_; lean_object* v___f_1679_; lean_object* v___f_1680_; lean_object* v___f_1681_; lean_object* v___x_1682_; lean_object* v___x_1683_; 
v___f_1676_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_foldr___redArg___lam__0), 4, 1);
lean_closure_set(v___f_1676_, 0, v_f_1673_);
v___f_1677_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__2));
v___f_1678_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__3));
v___f_1679_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__4));
v___f_1680_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__5));
v___f_1681_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__6));
v___x_1682_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__7));
v___x_1683_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v___x_1682_, v___f_1677_, v___f_1678_, v___f_1679_, v___f_1680_, v___f_1681_, v___f_1676_, v_init_1674_, v_t_1675_);
return v___x_1683_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_foldr(lean_object* v_00_u03b1_1684_, lean_object* v_00_u03b2_1685_, lean_object* v_cmp_1686_, lean_object* v_00_u03b4_1687_, lean_object* v_f_1688_, lean_object* v_init_1689_, lean_object* v_t_1690_){
_start:
{
lean_object* v___f_1691_; lean_object* v___f_1692_; lean_object* v___f_1693_; lean_object* v___f_1694_; lean_object* v___f_1695_; lean_object* v___f_1696_; lean_object* v___x_1697_; lean_object* v___x_1698_; 
v___f_1691_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_foldr___redArg___lam__0), 4, 1);
lean_closure_set(v___f_1691_, 0, v_f_1688_);
v___f_1692_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__2));
v___f_1693_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__3));
v___f_1694_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__4));
v___f_1695_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__5));
v___f_1696_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__6));
v___x_1697_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__7));
v___x_1698_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v___x_1697_, v___f_1692_, v___f_1693_, v___f_1694_, v___f_1695_, v___f_1696_, v___f_1691_, v_init_1689_, v_t_1690_);
return v___x_1698_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_foldr___boxed(lean_object* v_00_u03b1_1699_, lean_object* v_00_u03b2_1700_, lean_object* v_cmp_1701_, lean_object* v_00_u03b4_1702_, lean_object* v_f_1703_, lean_object* v_init_1704_, lean_object* v_t_1705_){
_start:
{
lean_object* v_res_1706_; 
v_res_1706_ = l_Std_TreeMap_Raw_foldr(v_00_u03b1_1699_, v_00_u03b2_1700_, v_cmp_1701_, v_00_u03b4_1702_, v_f_1703_, v_init_1704_, v_t_1705_);
lean_dec_ref(v_cmp_1701_);
return v_res_1706_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_partition___redArg___lam__0(lean_object* v_f_1707_, lean_object* v_cmp_1708_, lean_object* v_x_1709_, lean_object* v_a_1710_, lean_object* v_b_1711_){
_start:
{
lean_object* v_fst_1712_; lean_object* v_snd_1713_; lean_object* v___x_1715_; uint8_t v_isShared_1716_; uint8_t v_isSharedCheck_1727_; 
v_fst_1712_ = lean_ctor_get(v_x_1709_, 0);
v_snd_1713_ = lean_ctor_get(v_x_1709_, 1);
v_isSharedCheck_1727_ = !lean_is_exclusive(v_x_1709_);
if (v_isSharedCheck_1727_ == 0)
{
v___x_1715_ = v_x_1709_;
v_isShared_1716_ = v_isSharedCheck_1727_;
goto v_resetjp_1714_;
}
else
{
lean_inc(v_snd_1713_);
lean_inc(v_fst_1712_);
lean_dec(v_x_1709_);
v___x_1715_ = lean_box(0);
v_isShared_1716_ = v_isSharedCheck_1727_;
goto v_resetjp_1714_;
}
v_resetjp_1714_:
{
lean_object* v___x_1717_; uint8_t v___x_1718_; 
lean_inc(v_b_1711_);
lean_inc(v_a_1710_);
v___x_1717_ = lean_apply_2(v_f_1707_, v_a_1710_, v_b_1711_);
v___x_1718_ = lean_unbox(v___x_1717_);
if (v___x_1718_ == 0)
{
lean_object* v___x_1719_; lean_object* v___x_1721_; 
v___x_1719_ = l_Std_DTreeMap_Internal_Impl_insert_x21___redArg(v_cmp_1708_, v_a_1710_, v_b_1711_, v_snd_1713_);
if (v_isShared_1716_ == 0)
{
lean_ctor_set(v___x_1715_, 1, v___x_1719_);
v___x_1721_ = v___x_1715_;
goto v_reusejp_1720_;
}
else
{
lean_object* v_reuseFailAlloc_1722_; 
v_reuseFailAlloc_1722_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1722_, 0, v_fst_1712_);
lean_ctor_set(v_reuseFailAlloc_1722_, 1, v___x_1719_);
v___x_1721_ = v_reuseFailAlloc_1722_;
goto v_reusejp_1720_;
}
v_reusejp_1720_:
{
return v___x_1721_;
}
}
else
{
lean_object* v___x_1723_; lean_object* v___x_1725_; 
v___x_1723_ = l_Std_DTreeMap_Internal_Impl_insert_x21___redArg(v_cmp_1708_, v_a_1710_, v_b_1711_, v_fst_1712_);
if (v_isShared_1716_ == 0)
{
lean_ctor_set(v___x_1715_, 0, v___x_1723_);
v___x_1725_ = v___x_1715_;
goto v_reusejp_1724_;
}
else
{
lean_object* v_reuseFailAlloc_1726_; 
v_reuseFailAlloc_1726_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1726_, 0, v___x_1723_);
lean_ctor_set(v_reuseFailAlloc_1726_, 1, v_snd_1713_);
v___x_1725_ = v_reuseFailAlloc_1726_;
goto v_reusejp_1724_;
}
v_reusejp_1724_:
{
return v___x_1725_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_partition___redArg(lean_object* v_cmp_1730_, lean_object* v_f_1731_, lean_object* v_t_1732_){
_start:
{
lean_object* v___f_1733_; lean_object* v___x_1734_; lean_object* v_p_1735_; lean_object* v_fst_1736_; lean_object* v_snd_1737_; lean_object* v___x_1739_; uint8_t v_isShared_1740_; uint8_t v_isSharedCheck_1744_; 
v___f_1733_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_partition___redArg___lam__0), 5, 2);
lean_closure_set(v___f_1733_, 0, v_f_1731_);
lean_closure_set(v___f_1733_, 1, v_cmp_1730_);
v___x_1734_ = ((lean_object*)(l_Std_TreeMap_Raw_partition___redArg___closed__0));
v_p_1735_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_1733_, v___x_1734_, v_t_1732_);
v_fst_1736_ = lean_ctor_get(v_p_1735_, 0);
v_snd_1737_ = lean_ctor_get(v_p_1735_, 1);
v_isSharedCheck_1744_ = !lean_is_exclusive(v_p_1735_);
if (v_isSharedCheck_1744_ == 0)
{
v___x_1739_ = v_p_1735_;
v_isShared_1740_ = v_isSharedCheck_1744_;
goto v_resetjp_1738_;
}
else
{
lean_inc(v_snd_1737_);
lean_inc(v_fst_1736_);
lean_dec(v_p_1735_);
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
v_reuseFailAlloc_1743_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1743_, 0, v_fst_1736_);
lean_ctor_set(v_reuseFailAlloc_1743_, 1, v_snd_1737_);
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
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_partition(lean_object* v_00_u03b1_1745_, lean_object* v_00_u03b2_1746_, lean_object* v_cmp_1747_, lean_object* v_f_1748_, lean_object* v_t_1749_){
_start:
{
lean_object* v___f_1750_; lean_object* v___x_1751_; lean_object* v_p_1752_; lean_object* v_fst_1753_; lean_object* v_snd_1754_; lean_object* v___x_1756_; uint8_t v_isShared_1757_; uint8_t v_isSharedCheck_1761_; 
v___f_1750_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_partition___redArg___lam__0), 5, 2);
lean_closure_set(v___f_1750_, 0, v_f_1748_);
lean_closure_set(v___f_1750_, 1, v_cmp_1747_);
v___x_1751_ = ((lean_object*)(l_Std_TreeMap_Raw_partition___redArg___closed__0));
v_p_1752_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_1750_, v___x_1751_, v_t_1749_);
v_fst_1753_ = lean_ctor_get(v_p_1752_, 0);
v_snd_1754_ = lean_ctor_get(v_p_1752_, 1);
v_isSharedCheck_1761_ = !lean_is_exclusive(v_p_1752_);
if (v_isSharedCheck_1761_ == 0)
{
v___x_1756_ = v_p_1752_;
v_isShared_1757_ = v_isSharedCheck_1761_;
goto v_resetjp_1755_;
}
else
{
lean_inc(v_snd_1754_);
lean_inc(v_fst_1753_);
lean_dec(v_p_1752_);
v___x_1756_ = lean_box(0);
v_isShared_1757_ = v_isSharedCheck_1761_;
goto v_resetjp_1755_;
}
v_resetjp_1755_:
{
lean_object* v___x_1759_; 
if (v_isShared_1757_ == 0)
{
v___x_1759_ = v___x_1756_;
goto v_reusejp_1758_;
}
else
{
lean_object* v_reuseFailAlloc_1760_; 
v_reuseFailAlloc_1760_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1760_, 0, v_fst_1753_);
lean_ctor_set(v_reuseFailAlloc_1760_, 1, v_snd_1754_);
v___x_1759_ = v_reuseFailAlloc_1760_;
goto v_reusejp_1758_;
}
v_reusejp_1758_:
{
return v___x_1759_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_forM___redArg___lam__0(lean_object* v_f_1762_, lean_object* v_x_1763_, lean_object* v_k_1764_, lean_object* v_v_1765_){
_start:
{
lean_object* v___x_1766_; 
v___x_1766_ = lean_apply_2(v_f_1762_, v_k_1764_, v_v_1765_);
return v___x_1766_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_forM___redArg(lean_object* v_inst_1767_, lean_object* v_f_1768_, lean_object* v_t_1769_){
_start:
{
lean_object* v___f_1770_; lean_object* v___f_1771_; lean_object* v___f_1772_; lean_object* v___f_1773_; lean_object* v___f_1774_; lean_object* v___f_1775_; lean_object* v___f_1776_; lean_object* v___f_1777_; lean_object* v___x_1778_; lean_object* v___x_1779_; 
v___f_1770_ = lean_ctor_get(v_inst_1767_, 0);
lean_inc_ref(v___f_1770_);
v___f_1771_ = lean_ctor_get(v_inst_1767_, 1);
lean_inc(v___f_1771_);
lean_dec_ref(v_inst_1767_);
v___f_1772_ = lean_ctor_get(v___f_1770_, 0);
lean_inc_ref(v___f_1772_);
v___f_1773_ = lean_ctor_get(v___f_1770_, 1);
lean_inc(v___f_1773_);
v___f_1774_ = lean_ctor_get(v___f_1770_, 2);
lean_inc(v___f_1774_);
v___f_1775_ = lean_ctor_get(v___f_1770_, 3);
lean_inc(v___f_1775_);
v___f_1776_ = lean_ctor_get(v___f_1770_, 4);
lean_inc(v___f_1776_);
lean_dec_ref(v___f_1770_);
v___f_1777_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_forM___redArg___lam__0), 4, 1);
lean_closure_set(v___f_1777_, 0, v_f_1768_);
v___x_1778_ = lean_box(0);
v___x_1779_ = l_Std_DTreeMap_Internal_Impl_foldlM___flat___redArg(v___f_1772_, v___f_1773_, v___f_1774_, v___f_1775_, v___f_1776_, v___f_1771_, v___f_1777_, v___x_1778_, v_t_1769_);
return v___x_1779_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_forM(lean_object* v_00_u03b1_1780_, lean_object* v_00_u03b2_1781_, lean_object* v_cmp_1782_, lean_object* v_m_1783_, lean_object* v_inst_1784_, lean_object* v_f_1785_, lean_object* v_t_1786_){
_start:
{
lean_object* v___f_1787_; lean_object* v___f_1788_; lean_object* v___f_1789_; lean_object* v___f_1790_; lean_object* v___f_1791_; lean_object* v___f_1792_; lean_object* v___f_1793_; lean_object* v___f_1794_; lean_object* v___x_1795_; lean_object* v___x_1796_; 
v___f_1787_ = lean_ctor_get(v_inst_1784_, 0);
lean_inc_ref(v___f_1787_);
v___f_1788_ = lean_ctor_get(v_inst_1784_, 1);
lean_inc(v___f_1788_);
lean_dec_ref(v_inst_1784_);
v___f_1789_ = lean_ctor_get(v___f_1787_, 0);
lean_inc_ref(v___f_1789_);
v___f_1790_ = lean_ctor_get(v___f_1787_, 1);
lean_inc(v___f_1790_);
v___f_1791_ = lean_ctor_get(v___f_1787_, 2);
lean_inc(v___f_1791_);
v___f_1792_ = lean_ctor_get(v___f_1787_, 3);
lean_inc(v___f_1792_);
v___f_1793_ = lean_ctor_get(v___f_1787_, 4);
lean_inc(v___f_1793_);
lean_dec_ref(v___f_1787_);
v___f_1794_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_forM___redArg___lam__0), 4, 1);
lean_closure_set(v___f_1794_, 0, v_f_1785_);
v___x_1795_ = lean_box(0);
v___x_1796_ = l_Std_DTreeMap_Internal_Impl_foldlM___flat___redArg(v___f_1789_, v___f_1790_, v___f_1791_, v___f_1792_, v___f_1793_, v___f_1788_, v___f_1794_, v___x_1795_, v_t_1786_);
return v___x_1796_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_forM___boxed(lean_object* v_00_u03b1_1797_, lean_object* v_00_u03b2_1798_, lean_object* v_cmp_1799_, lean_object* v_m_1800_, lean_object* v_inst_1801_, lean_object* v_f_1802_, lean_object* v_t_1803_){
_start:
{
lean_object* v_res_1804_; 
v_res_1804_ = l_Std_TreeMap_Raw_forM(v_00_u03b1_1797_, v_00_u03b2_1798_, v_cmp_1799_, v_m_1800_, v_inst_1801_, v_f_1802_, v_t_1803_);
lean_dec_ref(v_cmp_1799_);
return v_res_1804_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_forIn___redArg___lam__0(lean_object* v_f_1805_, lean_object* v_a_1806_, lean_object* v_b_1807_, lean_object* v_c_1808_){
_start:
{
lean_object* v___x_1809_; 
v___x_1809_ = lean_apply_3(v_f_1805_, v_a_1806_, v_b_1807_, v_c_1808_);
return v___x_1809_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_forIn___redArg___lam__1(lean_object* v___f_1810_, lean_object* v_____do__lift_1811_){
_start:
{
lean_object* v_a_1812_; lean_object* v___x_1813_; 
v_a_1812_ = lean_ctor_get(v_____do__lift_1811_, 0);
lean_inc(v_a_1812_);
lean_dec_ref(v_____do__lift_1811_);
v___x_1813_ = lean_apply_2(v___f_1810_, lean_box(0), v_a_1812_);
return v___x_1813_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_forIn___redArg(lean_object* v_inst_1814_, lean_object* v_f_1815_, lean_object* v_init_1816_, lean_object* v_t_1817_){
_start:
{
lean_object* v_toApplicative_1818_; lean_object* v_toBind_1819_; lean_object* v___f_1820_; lean_object* v___f_1821_; lean_object* v___f_1822_; lean_object* v___f_1823_; lean_object* v___f_1824_; lean_object* v___f_1825_; lean_object* v___f_1826_; lean_object* v___x_1827_; lean_object* v___x_1828_; 
v_toApplicative_1818_ = lean_ctor_get(v_inst_1814_, 0);
lean_inc_ref(v_toApplicative_1818_);
v_toBind_1819_ = lean_ctor_get(v_inst_1814_, 1);
lean_inc_n(v_toBind_1819_, 2);
lean_dec_ref(v_inst_1814_);
v___f_1820_ = lean_ctor_get(v_toApplicative_1818_, 0);
lean_inc_ref(v___f_1820_);
v___f_1821_ = lean_ctor_get(v_toApplicative_1818_, 1);
lean_inc_n(v___f_1821_, 2);
v___f_1822_ = lean_ctor_get(v_toApplicative_1818_, 2);
lean_inc(v___f_1822_);
v___f_1823_ = lean_ctor_get(v_toApplicative_1818_, 3);
lean_inc(v___f_1823_);
v___f_1824_ = lean_ctor_get(v_toApplicative_1818_, 4);
lean_inc(v___f_1824_);
lean_dec_ref(v_toApplicative_1818_);
v___f_1825_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_forIn___redArg___lam__0), 4, 1);
lean_closure_set(v___f_1825_, 0, v_f_1815_);
v___f_1826_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_forIn___redArg___lam__1), 2, 1);
lean_closure_set(v___f_1826_, 0, v___f_1821_);
v___x_1827_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___f_1820_, v___f_1821_, v___f_1822_, v___f_1823_, v___f_1824_, v_toBind_1819_, v___f_1825_, v_init_1816_, v_t_1817_);
v___x_1828_ = lean_apply_4(v_toBind_1819_, lean_box(0), lean_box(0), v___x_1827_, v___f_1826_);
return v___x_1828_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_forIn(lean_object* v_00_u03b1_1829_, lean_object* v_00_u03b2_1830_, lean_object* v_cmp_1831_, lean_object* v_00_u03b4_1832_, lean_object* v_m_1833_, lean_object* v_inst_1834_, lean_object* v_f_1835_, lean_object* v_init_1836_, lean_object* v_t_1837_){
_start:
{
lean_object* v_toApplicative_1838_; lean_object* v_toBind_1839_; lean_object* v___f_1840_; lean_object* v___f_1841_; lean_object* v___f_1842_; lean_object* v___f_1843_; lean_object* v___f_1844_; lean_object* v___f_1845_; lean_object* v___f_1846_; lean_object* v___x_1847_; lean_object* v___x_1848_; 
v_toApplicative_1838_ = lean_ctor_get(v_inst_1834_, 0);
lean_inc_ref(v_toApplicative_1838_);
v_toBind_1839_ = lean_ctor_get(v_inst_1834_, 1);
lean_inc_n(v_toBind_1839_, 2);
lean_dec_ref(v_inst_1834_);
v___f_1840_ = lean_ctor_get(v_toApplicative_1838_, 0);
lean_inc_ref(v___f_1840_);
v___f_1841_ = lean_ctor_get(v_toApplicative_1838_, 1);
lean_inc_n(v___f_1841_, 2);
v___f_1842_ = lean_ctor_get(v_toApplicative_1838_, 2);
lean_inc(v___f_1842_);
v___f_1843_ = lean_ctor_get(v_toApplicative_1838_, 3);
lean_inc(v___f_1843_);
v___f_1844_ = lean_ctor_get(v_toApplicative_1838_, 4);
lean_inc(v___f_1844_);
lean_dec_ref(v_toApplicative_1838_);
v___f_1845_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_forIn___redArg___lam__0), 4, 1);
lean_closure_set(v___f_1845_, 0, v_f_1835_);
v___f_1846_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_forIn___redArg___lam__1), 2, 1);
lean_closure_set(v___f_1846_, 0, v___f_1841_);
v___x_1847_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___f_1840_, v___f_1841_, v___f_1842_, v___f_1843_, v___f_1844_, v_toBind_1839_, v___f_1845_, v_init_1836_, v_t_1837_);
v___x_1848_ = lean_apply_4(v_toBind_1839_, lean_box(0), lean_box(0), v___x_1847_, v___f_1846_);
return v___x_1848_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_forIn___boxed(lean_object* v_00_u03b1_1849_, lean_object* v_00_u03b2_1850_, lean_object* v_cmp_1851_, lean_object* v_00_u03b4_1852_, lean_object* v_m_1853_, lean_object* v_inst_1854_, lean_object* v_f_1855_, lean_object* v_init_1856_, lean_object* v_t_1857_){
_start:
{
lean_object* v_res_1858_; 
v_res_1858_ = l_Std_TreeMap_Raw_forIn(v_00_u03b1_1849_, v_00_u03b2_1850_, v_cmp_1851_, v_00_u03b4_1852_, v_m_1853_, v_inst_1854_, v_f_1855_, v_init_1856_, v_t_1857_);
lean_dec_ref(v_cmp_1851_);
return v_res_1858_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instForMProdOfMonad___redArg___lam__0(lean_object* v_f_1859_, lean_object* v_x_1860_, lean_object* v_k_1861_, lean_object* v_v_1862_){
_start:
{
lean_object* v___x_1863_; lean_object* v___x_1864_; 
v___x_1863_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1863_, 0, v_k_1861_);
lean_ctor_set(v___x_1863_, 1, v_v_1862_);
v___x_1864_ = lean_apply_1(v_f_1859_, v___x_1863_);
return v___x_1864_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instForMProdOfMonad___redArg___lam__1(lean_object* v_inst_1865_, lean_object* v_t_1866_, lean_object* v_f_1867_){
_start:
{
lean_object* v___f_1868_; lean_object* v___f_1869_; lean_object* v___f_1870_; lean_object* v___f_1871_; lean_object* v___f_1872_; lean_object* v___f_1873_; lean_object* v___f_1874_; lean_object* v___f_1875_; lean_object* v___x_1876_; lean_object* v___x_1877_; 
v___f_1868_ = lean_ctor_get(v_inst_1865_, 0);
lean_inc_ref(v___f_1868_);
v___f_1869_ = lean_ctor_get(v_inst_1865_, 1);
lean_inc(v___f_1869_);
lean_dec_ref(v_inst_1865_);
v___f_1870_ = lean_ctor_get(v___f_1868_, 0);
lean_inc_ref(v___f_1870_);
v___f_1871_ = lean_ctor_get(v___f_1868_, 1);
lean_inc(v___f_1871_);
v___f_1872_ = lean_ctor_get(v___f_1868_, 2);
lean_inc(v___f_1872_);
v___f_1873_ = lean_ctor_get(v___f_1868_, 3);
lean_inc(v___f_1873_);
v___f_1874_ = lean_ctor_get(v___f_1868_, 4);
lean_inc(v___f_1874_);
lean_dec_ref(v___f_1868_);
v___f_1875_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_instForMProdOfMonad___redArg___lam__0), 4, 1);
lean_closure_set(v___f_1875_, 0, v_f_1867_);
v___x_1876_ = lean_box(0);
v___x_1877_ = l_Std_DTreeMap_Internal_Impl_foldlM___flat___redArg(v___f_1870_, v___f_1871_, v___f_1872_, v___f_1873_, v___f_1874_, v___f_1869_, v___f_1875_, v___x_1876_, v_t_1866_);
return v___x_1877_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instForMProdOfMonad___redArg(lean_object* v_inst_1878_){
_start:
{
lean_object* v___f_1879_; 
v___f_1879_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_instForMProdOfMonad___redArg___lam__1), 3, 1);
lean_closure_set(v___f_1879_, 0, v_inst_1878_);
return v___f_1879_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instForMProdOfMonad(lean_object* v_00_u03b1_1880_, lean_object* v_00_u03b2_1881_, lean_object* v_cmp_1882_, lean_object* v_m_1883_, lean_object* v_inst_1884_){
_start:
{
lean_object* v___f_1885_; 
v___f_1885_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_instForMProdOfMonad___redArg___lam__1), 3, 1);
lean_closure_set(v___f_1885_, 0, v_inst_1884_);
return v___f_1885_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instForMProdOfMonad___boxed(lean_object* v_00_u03b1_1886_, lean_object* v_00_u03b2_1887_, lean_object* v_cmp_1888_, lean_object* v_m_1889_, lean_object* v_inst_1890_){
_start:
{
lean_object* v_res_1891_; 
v_res_1891_ = l_Std_TreeMap_Raw_instForMProdOfMonad(v_00_u03b1_1886_, v_00_u03b2_1887_, v_cmp_1888_, v_m_1889_, v_inst_1890_);
lean_dec_ref(v_cmp_1888_);
return v_res_1891_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instForInProdOfMonad___redArg___lam__0(lean_object* v_f_1892_, lean_object* v_a_1893_, lean_object* v_b_1894_, lean_object* v_c_1895_){
_start:
{
lean_object* v___x_1896_; lean_object* v___x_1897_; 
v___x_1896_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1896_, 0, v_a_1893_);
lean_ctor_set(v___x_1896_, 1, v_b_1894_);
v___x_1897_ = lean_apply_2(v_f_1892_, v___x_1896_, v_c_1895_);
return v___x_1897_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instForInProdOfMonad___redArg___lam__2(lean_object* v_inst_1898_, lean_object* v_00_u03b2_1899_, lean_object* v_t_1900_, lean_object* v_init_1901_, lean_object* v_f_1902_){
_start:
{
lean_object* v_toApplicative_1903_; lean_object* v_toBind_1904_; lean_object* v___f_1905_; lean_object* v___f_1906_; lean_object* v___f_1907_; lean_object* v___f_1908_; lean_object* v___f_1909_; lean_object* v___f_1910_; lean_object* v___f_1911_; lean_object* v___x_1912_; lean_object* v___x_1913_; 
v_toApplicative_1903_ = lean_ctor_get(v_inst_1898_, 0);
lean_inc_ref(v_toApplicative_1903_);
v_toBind_1904_ = lean_ctor_get(v_inst_1898_, 1);
lean_inc_n(v_toBind_1904_, 2);
lean_dec_ref(v_inst_1898_);
v___f_1905_ = lean_ctor_get(v_toApplicative_1903_, 0);
lean_inc_ref(v___f_1905_);
v___f_1906_ = lean_ctor_get(v_toApplicative_1903_, 1);
lean_inc_n(v___f_1906_, 2);
v___f_1907_ = lean_ctor_get(v_toApplicative_1903_, 2);
lean_inc(v___f_1907_);
v___f_1908_ = lean_ctor_get(v_toApplicative_1903_, 3);
lean_inc(v___f_1908_);
v___f_1909_ = lean_ctor_get(v_toApplicative_1903_, 4);
lean_inc(v___f_1909_);
lean_dec_ref(v_toApplicative_1903_);
v___f_1910_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_instForInProdOfMonad___redArg___lam__0), 4, 1);
lean_closure_set(v___f_1910_, 0, v_f_1902_);
v___f_1911_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_forIn___redArg___lam__1), 2, 1);
lean_closure_set(v___f_1911_, 0, v___f_1906_);
v___x_1912_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___f_1905_, v___f_1906_, v___f_1907_, v___f_1908_, v___f_1909_, v_toBind_1904_, v___f_1910_, v_init_1901_, v_t_1900_);
v___x_1913_ = lean_apply_4(v_toBind_1904_, lean_box(0), lean_box(0), v___x_1912_, v___f_1911_);
return v___x_1913_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instForInProdOfMonad___redArg(lean_object* v_inst_1914_){
_start:
{
lean_object* v___f_1915_; 
v___f_1915_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_instForInProdOfMonad___redArg___lam__2), 5, 1);
lean_closure_set(v___f_1915_, 0, v_inst_1914_);
return v___f_1915_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instForInProdOfMonad(lean_object* v_00_u03b1_1916_, lean_object* v_00_u03b2_1917_, lean_object* v_cmp_1918_, lean_object* v_m_1919_, lean_object* v_inst_1920_){
_start:
{
lean_object* v___f_1921_; 
v___f_1921_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_instForInProdOfMonad___redArg___lam__2), 5, 1);
lean_closure_set(v___f_1921_, 0, v_inst_1920_);
return v___f_1921_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instForInProdOfMonad___boxed(lean_object* v_00_u03b1_1922_, lean_object* v_00_u03b2_1923_, lean_object* v_cmp_1924_, lean_object* v_m_1925_, lean_object* v_inst_1926_){
_start:
{
lean_object* v_res_1927_; 
v_res_1927_ = l_Std_TreeMap_Raw_instForInProdOfMonad(v_00_u03b1_1922_, v_00_u03b2_1923_, v_cmp_1924_, v_m_1925_, v_inst_1926_);
lean_dec_ref(v_cmp_1924_);
return v_res_1927_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_any___redArg___lam__0(lean_object* v_p_1928_, lean_object* v___x_1929_, lean_object* v___x_1930_, lean_object* v_a_1931_, lean_object* v_b_1932_, lean_object* v_acc_1933_){
_start:
{
lean_object* v___x_1934_; uint8_t v___x_1935_; 
v___x_1934_ = lean_apply_2(v_p_1928_, v_a_1931_, v_b_1932_);
v___x_1935_ = lean_unbox(v___x_1934_);
if (v___x_1935_ == 0)
{
lean_object* v___x_1936_; 
v___x_1936_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1936_, 0, v___x_1929_);
return v___x_1936_;
}
else
{
lean_object* v___x_1937_; lean_object* v___x_1938_; lean_object* v___x_1939_; 
lean_dec_ref(v___x_1929_);
v___x_1937_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1937_, 0, v___x_1934_);
v___x_1938_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1938_, 0, v___x_1937_);
lean_ctor_set(v___x_1938_, 1, v___x_1930_);
v___x_1939_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1939_, 0, v___x_1938_);
return v___x_1939_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_any___redArg___lam__0___boxed(lean_object* v_p_1940_, lean_object* v___x_1941_, lean_object* v___x_1942_, lean_object* v_a_1943_, lean_object* v_b_1944_, lean_object* v_acc_1945_){
_start:
{
lean_object* v_res_1946_; 
v_res_1946_ = l_Std_TreeMap_Raw_any___redArg___lam__0(v_p_1940_, v___x_1941_, v___x_1942_, v_a_1943_, v_b_1944_, v_acc_1945_);
lean_dec_ref(v_acc_1945_);
return v_res_1946_;
}
}
LEAN_EXPORT uint8_t l_Std_TreeMap_Raw_any___redArg(lean_object* v_t_1950_, lean_object* v_p_1951_){
_start:
{
lean_object* v___y_1953_; lean_object* v___f_1958_; lean_object* v___f_1959_; lean_object* v___f_1960_; lean_object* v___f_1961_; lean_object* v___f_1962_; lean_object* v___x_1963_; lean_object* v___x_1964_; lean_object* v___x_1965_; lean_object* v___f_1966_; lean_object* v___x_1967_; lean_object* v_a_1968_; 
v___f_1958_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__2));
v___f_1959_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__3));
v___f_1960_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__4));
v___f_1961_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__5));
v___f_1962_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__6));
v___x_1963_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__7));
v___x_1964_ = lean_box(0);
v___x_1965_ = ((lean_object*)(l_Std_TreeMap_Raw_any___redArg___closed__0));
v___f_1966_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_any___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_1966_, 0, v_p_1951_);
lean_closure_set(v___f_1966_, 1, v___x_1965_);
lean_closure_set(v___f_1966_, 2, v___x_1964_);
v___x_1967_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___x_1963_, v___f_1958_, v___f_1959_, v___f_1960_, v___f_1961_, v___f_1962_, v___f_1966_, v___x_1965_, v_t_1950_);
v_a_1968_ = lean_ctor_get(v___x_1967_, 0);
lean_inc(v_a_1968_);
lean_dec(v___x_1967_);
v___y_1953_ = v_a_1968_;
goto v___jp_1952_;
v___jp_1952_:
{
lean_object* v_fst_1954_; 
v_fst_1954_ = lean_ctor_get(v___y_1953_, 0);
lean_inc(v_fst_1954_);
lean_dec_ref(v___y_1953_);
if (lean_obj_tag(v_fst_1954_) == 0)
{
uint8_t v___x_1955_; 
v___x_1955_ = 0;
return v___x_1955_;
}
else
{
lean_object* v_val_1956_; uint8_t v___x_1957_; 
v_val_1956_ = lean_ctor_get(v_fst_1954_, 0);
lean_inc(v_val_1956_);
lean_dec_ref_known(v_fst_1954_, 1);
v___x_1957_ = lean_unbox(v_val_1956_);
lean_dec(v_val_1956_);
return v___x_1957_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_any___redArg___boxed(lean_object* v_t_1969_, lean_object* v_p_1970_){
_start:
{
uint8_t v_res_1971_; lean_object* v_r_1972_; 
v_res_1971_ = l_Std_TreeMap_Raw_any___redArg(v_t_1969_, v_p_1970_);
v_r_1972_ = lean_box(v_res_1971_);
return v_r_1972_;
}
}
LEAN_EXPORT uint8_t l_Std_TreeMap_Raw_any(lean_object* v_00_u03b1_1973_, lean_object* v_00_u03b2_1974_, lean_object* v_cmp_1975_, lean_object* v_t_1976_, lean_object* v_p_1977_){
_start:
{
lean_object* v___y_1979_; lean_object* v___f_1984_; lean_object* v___f_1985_; lean_object* v___f_1986_; lean_object* v___f_1987_; lean_object* v___f_1988_; lean_object* v___x_1989_; lean_object* v___x_1990_; lean_object* v___x_1991_; lean_object* v___f_1992_; lean_object* v___x_1993_; lean_object* v_a_1994_; 
v___f_1984_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__2));
v___f_1985_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__3));
v___f_1986_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__4));
v___f_1987_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__5));
v___f_1988_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__6));
v___x_1989_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__7));
v___x_1990_ = lean_box(0);
v___x_1991_ = ((lean_object*)(l_Std_TreeMap_Raw_any___redArg___closed__0));
v___f_1992_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_any___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_1992_, 0, v_p_1977_);
lean_closure_set(v___f_1992_, 1, v___x_1991_);
lean_closure_set(v___f_1992_, 2, v___x_1990_);
v___x_1993_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___x_1989_, v___f_1984_, v___f_1985_, v___f_1986_, v___f_1987_, v___f_1988_, v___f_1992_, v___x_1991_, v_t_1976_);
v_a_1994_ = lean_ctor_get(v___x_1993_, 0);
lean_inc(v_a_1994_);
lean_dec(v___x_1993_);
v___y_1979_ = v_a_1994_;
goto v___jp_1978_;
v___jp_1978_:
{
lean_object* v_fst_1980_; 
v_fst_1980_ = lean_ctor_get(v___y_1979_, 0);
lean_inc(v_fst_1980_);
lean_dec_ref(v___y_1979_);
if (lean_obj_tag(v_fst_1980_) == 0)
{
uint8_t v___x_1981_; 
v___x_1981_ = 0;
return v___x_1981_;
}
else
{
lean_object* v_val_1982_; uint8_t v___x_1983_; 
v_val_1982_ = lean_ctor_get(v_fst_1980_, 0);
lean_inc(v_val_1982_);
lean_dec_ref_known(v_fst_1980_, 1);
v___x_1983_ = lean_unbox(v_val_1982_);
lean_dec(v_val_1982_);
return v___x_1983_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_any___boxed(lean_object* v_00_u03b1_1995_, lean_object* v_00_u03b2_1996_, lean_object* v_cmp_1997_, lean_object* v_t_1998_, lean_object* v_p_1999_){
_start:
{
uint8_t v_res_2000_; lean_object* v_r_2001_; 
v_res_2000_ = l_Std_TreeMap_Raw_any(v_00_u03b1_1995_, v_00_u03b2_1996_, v_cmp_1997_, v_t_1998_, v_p_1999_);
lean_dec_ref(v_cmp_1997_);
v_r_2001_ = lean_box(v_res_2000_);
return v_r_2001_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_all___redArg___lam__0(lean_object* v_p_2002_, lean_object* v___x_2003_, lean_object* v___x_2004_, lean_object* v_a_2005_, lean_object* v_b_2006_, lean_object* v_acc_2007_){
_start:
{
lean_object* v___x_2008_; uint8_t v___x_2009_; 
v___x_2008_ = lean_apply_2(v_p_2002_, v_a_2005_, v_b_2006_);
v___x_2009_ = lean_unbox(v___x_2008_);
if (v___x_2009_ == 0)
{
lean_object* v___x_2010_; lean_object* v___x_2011_; lean_object* v___x_2012_; 
lean_dec_ref(v___x_2004_);
v___x_2010_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2010_, 0, v___x_2008_);
v___x_2011_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2011_, 0, v___x_2010_);
lean_ctor_set(v___x_2011_, 1, v___x_2003_);
v___x_2012_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2012_, 0, v___x_2011_);
return v___x_2012_;
}
else
{
lean_object* v___x_2013_; 
v___x_2013_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2013_, 0, v___x_2004_);
return v___x_2013_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_all___redArg___lam__0___boxed(lean_object* v_p_2014_, lean_object* v___x_2015_, lean_object* v___x_2016_, lean_object* v_a_2017_, lean_object* v_b_2018_, lean_object* v_acc_2019_){
_start:
{
lean_object* v_res_2020_; 
v_res_2020_ = l_Std_TreeMap_Raw_all___redArg___lam__0(v_p_2014_, v___x_2015_, v___x_2016_, v_a_2017_, v_b_2018_, v_acc_2019_);
lean_dec_ref(v_acc_2019_);
return v_res_2020_;
}
}
LEAN_EXPORT uint8_t l_Std_TreeMap_Raw_all___redArg(lean_object* v_t_2021_, lean_object* v_p_2022_){
_start:
{
lean_object* v___y_2024_; lean_object* v___f_2029_; lean_object* v___f_2030_; lean_object* v___f_2031_; lean_object* v___f_2032_; lean_object* v___f_2033_; lean_object* v___x_2034_; lean_object* v___x_2035_; lean_object* v___x_2036_; lean_object* v___f_2037_; lean_object* v___x_2038_; lean_object* v_a_2039_; 
v___f_2029_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__2));
v___f_2030_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__3));
v___f_2031_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__4));
v___f_2032_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__5));
v___f_2033_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__6));
v___x_2034_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__7));
v___x_2035_ = lean_box(0);
v___x_2036_ = ((lean_object*)(l_Std_TreeMap_Raw_any___redArg___closed__0));
v___f_2037_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_all___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_2037_, 0, v_p_2022_);
lean_closure_set(v___f_2037_, 1, v___x_2035_);
lean_closure_set(v___f_2037_, 2, v___x_2036_);
v___x_2038_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___x_2034_, v___f_2029_, v___f_2030_, v___f_2031_, v___f_2032_, v___f_2033_, v___f_2037_, v___x_2036_, v_t_2021_);
v_a_2039_ = lean_ctor_get(v___x_2038_, 0);
lean_inc(v_a_2039_);
lean_dec(v___x_2038_);
v___y_2024_ = v_a_2039_;
goto v___jp_2023_;
v___jp_2023_:
{
lean_object* v_fst_2025_; 
v_fst_2025_ = lean_ctor_get(v___y_2024_, 0);
lean_inc(v_fst_2025_);
lean_dec_ref(v___y_2024_);
if (lean_obj_tag(v_fst_2025_) == 0)
{
uint8_t v___x_2026_; 
v___x_2026_ = 1;
return v___x_2026_;
}
else
{
lean_object* v_val_2027_; uint8_t v___x_2028_; 
v_val_2027_ = lean_ctor_get(v_fst_2025_, 0);
lean_inc(v_val_2027_);
lean_dec_ref_known(v_fst_2025_, 1);
v___x_2028_ = lean_unbox(v_val_2027_);
lean_dec(v_val_2027_);
return v___x_2028_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_all___redArg___boxed(lean_object* v_t_2040_, lean_object* v_p_2041_){
_start:
{
uint8_t v_res_2042_; lean_object* v_r_2043_; 
v_res_2042_ = l_Std_TreeMap_Raw_all___redArg(v_t_2040_, v_p_2041_);
v_r_2043_ = lean_box(v_res_2042_);
return v_r_2043_;
}
}
LEAN_EXPORT uint8_t l_Std_TreeMap_Raw_all(lean_object* v_00_u03b1_2044_, lean_object* v_00_u03b2_2045_, lean_object* v_cmp_2046_, lean_object* v_t_2047_, lean_object* v_p_2048_){
_start:
{
lean_object* v___y_2050_; lean_object* v___f_2055_; lean_object* v___f_2056_; lean_object* v___f_2057_; lean_object* v___f_2058_; lean_object* v___f_2059_; lean_object* v___x_2060_; lean_object* v___x_2061_; lean_object* v___x_2062_; lean_object* v___f_2063_; lean_object* v___x_2064_; lean_object* v_a_2065_; 
v___f_2055_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__2));
v___f_2056_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__3));
v___f_2057_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__4));
v___f_2058_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__5));
v___f_2059_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__6));
v___x_2060_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__7));
v___x_2061_ = lean_box(0);
v___x_2062_ = ((lean_object*)(l_Std_TreeMap_Raw_any___redArg___closed__0));
v___f_2063_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_all___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_2063_, 0, v_p_2048_);
lean_closure_set(v___f_2063_, 1, v___x_2061_);
lean_closure_set(v___f_2063_, 2, v___x_2062_);
v___x_2064_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___x_2060_, v___f_2055_, v___f_2056_, v___f_2057_, v___f_2058_, v___f_2059_, v___f_2063_, v___x_2062_, v_t_2047_);
v_a_2065_ = lean_ctor_get(v___x_2064_, 0);
lean_inc(v_a_2065_);
lean_dec(v___x_2064_);
v___y_2050_ = v_a_2065_;
goto v___jp_2049_;
v___jp_2049_:
{
lean_object* v_fst_2051_; 
v_fst_2051_ = lean_ctor_get(v___y_2050_, 0);
lean_inc(v_fst_2051_);
lean_dec_ref(v___y_2050_);
if (lean_obj_tag(v_fst_2051_) == 0)
{
uint8_t v___x_2052_; 
v___x_2052_ = 1;
return v___x_2052_;
}
else
{
lean_object* v_val_2053_; uint8_t v___x_2054_; 
v_val_2053_ = lean_ctor_get(v_fst_2051_, 0);
lean_inc(v_val_2053_);
lean_dec_ref_known(v_fst_2051_, 1);
v___x_2054_ = lean_unbox(v_val_2053_);
lean_dec(v_val_2053_);
return v___x_2054_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_all___boxed(lean_object* v_00_u03b1_2066_, lean_object* v_00_u03b2_2067_, lean_object* v_cmp_2068_, lean_object* v_t_2069_, lean_object* v_p_2070_){
_start:
{
uint8_t v_res_2071_; lean_object* v_r_2072_; 
v_res_2071_ = l_Std_TreeMap_Raw_all(v_00_u03b1_2066_, v_00_u03b2_2067_, v_cmp_2068_, v_t_2069_, v_p_2070_);
lean_dec_ref(v_cmp_2068_);
v_r_2072_ = lean_box(v_res_2071_);
return v_r_2072_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keys___redArg___lam__0(lean_object* v_x1_2073_, lean_object* v_x2_2074_, lean_object* v_x3_2075_){
_start:
{
lean_object* v___x_2076_; 
v___x_2076_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2076_, 0, v_x1_2073_);
lean_ctor_set(v___x_2076_, 1, v_x3_2075_);
return v___x_2076_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keys___redArg___lam__0___boxed(lean_object* v_x1_2077_, lean_object* v_x2_2078_, lean_object* v_x3_2079_){
_start:
{
lean_object* v_res_2080_; 
v_res_2080_ = l_Std_TreeMap_Raw_keys___redArg___lam__0(v_x1_2077_, v_x2_2078_, v_x3_2079_);
lean_dec(v_x2_2078_);
return v_res_2080_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keys___redArg(lean_object* v_t_2082_){
_start:
{
lean_object* v___f_2083_; lean_object* v___x_2084_; lean_object* v___f_2085_; lean_object* v___f_2086_; lean_object* v___f_2087_; lean_object* v___f_2088_; lean_object* v___f_2089_; lean_object* v___x_2090_; lean_object* v___x_2091_; 
v___f_2083_ = ((lean_object*)(l_Std_TreeMap_Raw_keys___redArg___closed__0));
v___x_2084_ = lean_box(0);
v___f_2085_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__2));
v___f_2086_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__3));
v___f_2087_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__4));
v___f_2088_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__5));
v___f_2089_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__6));
v___x_2090_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__7));
v___x_2091_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v___x_2090_, v___f_2085_, v___f_2086_, v___f_2087_, v___f_2088_, v___f_2089_, v___f_2083_, v___x_2084_, v_t_2082_);
return v___x_2091_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keys(lean_object* v_00_u03b1_2092_, lean_object* v_00_u03b2_2093_, lean_object* v_cmp_2094_, lean_object* v_t_2095_){
_start:
{
lean_object* v___f_2096_; lean_object* v___x_2097_; lean_object* v___f_2098_; lean_object* v___f_2099_; lean_object* v___f_2100_; lean_object* v___f_2101_; lean_object* v___f_2102_; lean_object* v___x_2103_; lean_object* v___x_2104_; 
v___f_2096_ = ((lean_object*)(l_Std_TreeMap_Raw_keys___redArg___closed__0));
v___x_2097_ = lean_box(0);
v___f_2098_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__2));
v___f_2099_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__3));
v___f_2100_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__4));
v___f_2101_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__5));
v___f_2102_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__6));
v___x_2103_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__7));
v___x_2104_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v___x_2103_, v___f_2098_, v___f_2099_, v___f_2100_, v___f_2101_, v___f_2102_, v___f_2096_, v___x_2097_, v_t_2095_);
return v___x_2104_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keys___boxed(lean_object* v_00_u03b1_2105_, lean_object* v_00_u03b2_2106_, lean_object* v_cmp_2107_, lean_object* v_t_2108_){
_start:
{
lean_object* v_res_2109_; 
v_res_2109_ = l_Std_TreeMap_Raw_keys(v_00_u03b1_2105_, v_00_u03b2_2106_, v_cmp_2107_, v_t_2108_);
lean_dec_ref(v_cmp_2107_);
return v_res_2109_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keysArray___redArg___lam__0(lean_object* v_l_2110_, lean_object* v_k_2111_, lean_object* v_x_2112_){
_start:
{
lean_object* v___x_2113_; 
v___x_2113_ = lean_array_push(v_l_2110_, v_k_2111_);
return v___x_2113_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keysArray___redArg___lam__0___boxed(lean_object* v_l_2114_, lean_object* v_k_2115_, lean_object* v_x_2116_){
_start:
{
lean_object* v_res_2117_; 
v_res_2117_ = l_Std_TreeMap_Raw_keysArray___redArg___lam__0(v_l_2114_, v_k_2115_, v_x_2116_);
lean_dec(v_x_2116_);
return v_res_2117_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keysArray___redArg(lean_object* v_t_2119_){
_start:
{
lean_object* v___f_2120_; lean_object* v___y_2122_; 
v___f_2120_ = ((lean_object*)(l_Std_TreeMap_Raw_keysArray___redArg___closed__0));
if (lean_obj_tag(v_t_2119_) == 0)
{
lean_object* v_size_2125_; 
v_size_2125_ = lean_ctor_get(v_t_2119_, 0);
lean_inc(v_size_2125_);
v___y_2122_ = v_size_2125_;
goto v___jp_2121_;
}
else
{
lean_object* v___x_2126_; 
v___x_2126_ = lean_unsigned_to_nat(0u);
v___y_2122_ = v___x_2126_;
goto v___jp_2121_;
}
v___jp_2121_:
{
lean_object* v___x_2123_; lean_object* v___x_2124_; 
v___x_2123_ = lean_mk_empty_array_with_capacity(v___y_2122_);
lean_dec(v___y_2122_);
v___x_2124_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_2120_, v___x_2123_, v_t_2119_);
return v___x_2124_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keysArray(lean_object* v_00_u03b1_2127_, lean_object* v_00_u03b2_2128_, lean_object* v_cmp_2129_, lean_object* v_t_2130_){
_start:
{
lean_object* v___f_2131_; lean_object* v___y_2133_; 
v___f_2131_ = ((lean_object*)(l_Std_TreeMap_Raw_keysArray___redArg___closed__0));
if (lean_obj_tag(v_t_2130_) == 0)
{
lean_object* v_size_2136_; 
v_size_2136_ = lean_ctor_get(v_t_2130_, 0);
lean_inc(v_size_2136_);
v___y_2133_ = v_size_2136_;
goto v___jp_2132_;
}
else
{
lean_object* v___x_2137_; 
v___x_2137_ = lean_unsigned_to_nat(0u);
v___y_2133_ = v___x_2137_;
goto v___jp_2132_;
}
v___jp_2132_:
{
lean_object* v___x_2134_; lean_object* v___x_2135_; 
v___x_2134_ = lean_mk_empty_array_with_capacity(v___y_2133_);
lean_dec(v___y_2133_);
v___x_2135_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_2131_, v___x_2134_, v_t_2130_);
return v___x_2135_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keysArray___boxed(lean_object* v_00_u03b1_2138_, lean_object* v_00_u03b2_2139_, lean_object* v_cmp_2140_, lean_object* v_t_2141_){
_start:
{
lean_object* v_res_2142_; 
v_res_2142_ = l_Std_TreeMap_Raw_keysArray(v_00_u03b1_2138_, v_00_u03b2_2139_, v_cmp_2140_, v_t_2141_);
lean_dec_ref(v_cmp_2140_);
return v_res_2142_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_values___redArg___lam__0(lean_object* v_x1_2143_, lean_object* v_x2_2144_, lean_object* v_x3_2145_){
_start:
{
lean_object* v___x_2146_; 
v___x_2146_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2146_, 0, v_x2_2144_);
lean_ctor_set(v___x_2146_, 1, v_x3_2145_);
return v___x_2146_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_values___redArg___lam__0___boxed(lean_object* v_x1_2147_, lean_object* v_x2_2148_, lean_object* v_x3_2149_){
_start:
{
lean_object* v_res_2150_; 
v_res_2150_ = l_Std_TreeMap_Raw_values___redArg___lam__0(v_x1_2147_, v_x2_2148_, v_x3_2149_);
lean_dec(v_x1_2147_);
return v_res_2150_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_values___redArg(lean_object* v_t_2152_){
_start:
{
lean_object* v___f_2153_; lean_object* v___x_2154_; lean_object* v___f_2155_; lean_object* v___f_2156_; lean_object* v___f_2157_; lean_object* v___f_2158_; lean_object* v___f_2159_; lean_object* v___x_2160_; lean_object* v___x_2161_; 
v___f_2153_ = ((lean_object*)(l_Std_TreeMap_Raw_values___redArg___closed__0));
v___x_2154_ = lean_box(0);
v___f_2155_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__2));
v___f_2156_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__3));
v___f_2157_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__4));
v___f_2158_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__5));
v___f_2159_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__6));
v___x_2160_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__7));
v___x_2161_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v___x_2160_, v___f_2155_, v___f_2156_, v___f_2157_, v___f_2158_, v___f_2159_, v___f_2153_, v___x_2154_, v_t_2152_);
return v___x_2161_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_values(lean_object* v_00_u03b1_2162_, lean_object* v_00_u03b2_2163_, lean_object* v_cmp_2164_, lean_object* v_t_2165_){
_start:
{
lean_object* v___f_2166_; lean_object* v___x_2167_; lean_object* v___f_2168_; lean_object* v___f_2169_; lean_object* v___f_2170_; lean_object* v___f_2171_; lean_object* v___f_2172_; lean_object* v___x_2173_; lean_object* v___x_2174_; 
v___f_2166_ = ((lean_object*)(l_Std_TreeMap_Raw_values___redArg___closed__0));
v___x_2167_ = lean_box(0);
v___f_2168_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__2));
v___f_2169_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__3));
v___f_2170_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__4));
v___f_2171_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__5));
v___f_2172_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__6));
v___x_2173_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__7));
v___x_2174_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v___x_2173_, v___f_2168_, v___f_2169_, v___f_2170_, v___f_2171_, v___f_2172_, v___f_2166_, v___x_2167_, v_t_2165_);
return v___x_2174_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_values___boxed(lean_object* v_00_u03b1_2175_, lean_object* v_00_u03b2_2176_, lean_object* v_cmp_2177_, lean_object* v_t_2178_){
_start:
{
lean_object* v_res_2179_; 
v_res_2179_ = l_Std_TreeMap_Raw_values(v_00_u03b1_2175_, v_00_u03b2_2176_, v_cmp_2177_, v_t_2178_);
lean_dec_ref(v_cmp_2177_);
return v_res_2179_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_valuesArray___redArg___lam__0(lean_object* v_l_2180_, lean_object* v_x_2181_, lean_object* v_v_2182_){
_start:
{
lean_object* v___x_2183_; 
v___x_2183_ = lean_array_push(v_l_2180_, v_v_2182_);
return v___x_2183_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_valuesArray___redArg___lam__0___boxed(lean_object* v_l_2184_, lean_object* v_x_2185_, lean_object* v_v_2186_){
_start:
{
lean_object* v_res_2187_; 
v_res_2187_ = l_Std_TreeMap_Raw_valuesArray___redArg___lam__0(v_l_2184_, v_x_2185_, v_v_2186_);
lean_dec(v_x_2185_);
return v_res_2187_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_valuesArray___redArg(lean_object* v_t_2189_){
_start:
{
lean_object* v___f_2190_; lean_object* v___y_2192_; 
v___f_2190_ = ((lean_object*)(l_Std_TreeMap_Raw_valuesArray___redArg___closed__0));
if (lean_obj_tag(v_t_2189_) == 0)
{
lean_object* v_size_2195_; 
v_size_2195_ = lean_ctor_get(v_t_2189_, 0);
lean_inc(v_size_2195_);
v___y_2192_ = v_size_2195_;
goto v___jp_2191_;
}
else
{
lean_object* v___x_2196_; 
v___x_2196_ = lean_unsigned_to_nat(0u);
v___y_2192_ = v___x_2196_;
goto v___jp_2191_;
}
v___jp_2191_:
{
lean_object* v___x_2193_; lean_object* v___x_2194_; 
v___x_2193_ = lean_mk_empty_array_with_capacity(v___y_2192_);
lean_dec(v___y_2192_);
v___x_2194_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_2190_, v___x_2193_, v_t_2189_);
return v___x_2194_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_valuesArray(lean_object* v_00_u03b1_2197_, lean_object* v_00_u03b2_2198_, lean_object* v_cmp_2199_, lean_object* v_t_2200_){
_start:
{
lean_object* v___f_2201_; lean_object* v___y_2203_; 
v___f_2201_ = ((lean_object*)(l_Std_TreeMap_Raw_valuesArray___redArg___closed__0));
if (lean_obj_tag(v_t_2200_) == 0)
{
lean_object* v_size_2206_; 
v_size_2206_ = lean_ctor_get(v_t_2200_, 0);
lean_inc(v_size_2206_);
v___y_2203_ = v_size_2206_;
goto v___jp_2202_;
}
else
{
lean_object* v___x_2207_; 
v___x_2207_ = lean_unsigned_to_nat(0u);
v___y_2203_ = v___x_2207_;
goto v___jp_2202_;
}
v___jp_2202_:
{
lean_object* v___x_2204_; lean_object* v___x_2205_; 
v___x_2204_ = lean_mk_empty_array_with_capacity(v___y_2203_);
lean_dec(v___y_2203_);
v___x_2205_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_2201_, v___x_2204_, v_t_2200_);
return v___x_2205_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_valuesArray___boxed(lean_object* v_00_u03b1_2208_, lean_object* v_00_u03b2_2209_, lean_object* v_cmp_2210_, lean_object* v_t_2211_){
_start:
{
lean_object* v_res_2212_; 
v_res_2212_ = l_Std_TreeMap_Raw_valuesArray(v_00_u03b1_2208_, v_00_u03b2_2209_, v_cmp_2210_, v_t_2211_);
lean_dec_ref(v_cmp_2210_);
return v_res_2212_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_toList___redArg___lam__0(lean_object* v_x1_2213_, lean_object* v_x2_2214_, lean_object* v_x3_2215_){
_start:
{
lean_object* v___x_2216_; lean_object* v___x_2217_; 
v___x_2216_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2216_, 0, v_x1_2213_);
lean_ctor_set(v___x_2216_, 1, v_x2_2214_);
v___x_2217_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2217_, 0, v___x_2216_);
lean_ctor_set(v___x_2217_, 1, v_x3_2215_);
return v___x_2217_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_toList___redArg(lean_object* v_t_2219_){
_start:
{
lean_object* v___f_2220_; lean_object* v___x_2221_; lean_object* v___f_2222_; lean_object* v___f_2223_; lean_object* v___f_2224_; lean_object* v___f_2225_; lean_object* v___f_2226_; lean_object* v___x_2227_; lean_object* v___x_2228_; 
v___f_2220_ = ((lean_object*)(l_Std_TreeMap_Raw_toList___redArg___closed__0));
v___x_2221_ = lean_box(0);
v___f_2222_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__2));
v___f_2223_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__3));
v___f_2224_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__4));
v___f_2225_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__5));
v___f_2226_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__6));
v___x_2227_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__7));
v___x_2228_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v___x_2227_, v___f_2222_, v___f_2223_, v___f_2224_, v___f_2225_, v___f_2226_, v___f_2220_, v___x_2221_, v_t_2219_);
return v___x_2228_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_toList(lean_object* v_00_u03b1_2229_, lean_object* v_00_u03b2_2230_, lean_object* v_cmp_2231_, lean_object* v_t_2232_){
_start:
{
lean_object* v___f_2233_; lean_object* v___x_2234_; lean_object* v___f_2235_; lean_object* v___f_2236_; lean_object* v___f_2237_; lean_object* v___f_2238_; lean_object* v___f_2239_; lean_object* v___x_2240_; lean_object* v___x_2241_; 
v___f_2233_ = ((lean_object*)(l_Std_TreeMap_Raw_toList___redArg___closed__0));
v___x_2234_ = lean_box(0);
v___f_2235_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__2));
v___f_2236_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__3));
v___f_2237_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__4));
v___f_2238_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__5));
v___f_2239_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__6));
v___x_2240_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__7));
v___x_2241_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v___x_2240_, v___f_2235_, v___f_2236_, v___f_2237_, v___f_2238_, v___f_2239_, v___f_2233_, v___x_2234_, v_t_2232_);
return v___x_2241_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_toList___boxed(lean_object* v_00_u03b1_2242_, lean_object* v_00_u03b2_2243_, lean_object* v_cmp_2244_, lean_object* v_t_2245_){
_start:
{
lean_object* v_res_2246_; 
v_res_2246_ = l_Std_TreeMap_Raw_toList(v_00_u03b1_2242_, v_00_u03b2_2243_, v_cmp_2244_, v_t_2245_);
lean_dec_ref(v_cmp_2244_);
return v_res_2246_;
}
}
static lean_object* _init_l_Std_TreeMap_Raw_ofList___auto__1(void){
_start:
{
lean_object* v___x_2247_; 
v___x_2247_ = lean_obj_once(&l_Std_TreeMap_Raw___auto__1___closed__25, &l_Std_TreeMap_Raw___auto__1___closed__25_once, _init_l_Std_TreeMap_Raw___auto__1___closed__25);
return v___x_2247_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_ofList___redArg___lam__0(lean_object* v_cmp_2248_, lean_object* v_a_2249_, lean_object* v_x_2250_, lean_object* v___y_2251_){
_start:
{
lean_object* v_fst_2252_; lean_object* v_snd_2253_; lean_object* v_r_2254_; lean_object* v___x_2255_; 
v_fst_2252_ = lean_ctor_get(v_a_2249_, 0);
lean_inc(v_fst_2252_);
v_snd_2253_ = lean_ctor_get(v_a_2249_, 1);
lean_inc(v_snd_2253_);
lean_dec_ref(v_a_2249_);
v_r_2254_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_2248_, v_fst_2252_, v_snd_2253_, v___y_2251_);
v___x_2255_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2255_, 0, v_r_2254_);
return v___x_2255_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_ofList___redArg(lean_object* v_l_2256_, lean_object* v_cmp_2257_){
_start:
{
lean_object* v___f_2258_; lean_object* v___f_2259_; lean_object* v___f_2260_; lean_object* v___f_2261_; lean_object* v___f_2262_; lean_object* v___f_2263_; lean_object* v___x_2264_; lean_object* v_r_2265_; lean_object* v___x_2266_; 
v___f_2258_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_ofList___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2258_, 0, v_cmp_2257_);
v___f_2259_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__2));
v___f_2260_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__3));
v___f_2261_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__4));
v___f_2262_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__5));
v___f_2263_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__6));
v___x_2264_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__7));
v_r_2265_ = lean_box(1);
lean_inc(v_l_2256_);
v___x_2266_ = l_List_forIn_x27_loop___flat___redArg(v___x_2264_, v___f_2259_, v___f_2260_, v___f_2261_, v___f_2262_, v___f_2263_, v_l_2256_, v___f_2258_, v_l_2256_, v_r_2265_);
lean_dec(v_l_2256_);
return v___x_2266_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_ofList(lean_object* v_00_u03b1_2267_, lean_object* v_00_u03b2_2268_, lean_object* v_l_2269_, lean_object* v_cmp_2270_){
_start:
{
lean_object* v___f_2271_; lean_object* v___f_2272_; lean_object* v___f_2273_; lean_object* v___f_2274_; lean_object* v___f_2275_; lean_object* v___f_2276_; lean_object* v___x_2277_; lean_object* v_r_2278_; lean_object* v___x_2279_; 
v___f_2271_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_ofList___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2271_, 0, v_cmp_2270_);
v___f_2272_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__2));
v___f_2273_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__3));
v___f_2274_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__4));
v___f_2275_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__5));
v___f_2276_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__6));
v___x_2277_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__7));
v_r_2278_ = lean_box(1);
lean_inc(v_l_2269_);
v___x_2279_ = l_List_forIn_x27_loop___flat___redArg(v___x_2277_, v___f_2272_, v___f_2273_, v___f_2274_, v___f_2275_, v___f_2276_, v_l_2269_, v___f_2271_, v_l_2269_, v_r_2278_);
lean_dec(v_l_2269_);
return v___x_2279_;
}
}
static lean_object* _init_l_Std_TreeMap_Raw_unitOfList___auto__1(void){
_start:
{
lean_object* v___x_2280_; 
v___x_2280_ = lean_obj_once(&l_Std_TreeMap_Raw___auto__1___closed__25, &l_Std_TreeMap_Raw___auto__1___closed__25_once, _init_l_Std_TreeMap_Raw___auto__1___closed__25);
return v___x_2280_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_unitOfList___redArg___lam__0(lean_object* v_cmp_2281_, lean_object* v_a_2282_, lean_object* v_x_2283_, lean_object* v___y_2284_){
_start:
{
uint8_t v___x_2285_; 
lean_inc(v___y_2284_);
lean_inc(v_a_2282_);
lean_inc_ref(v_cmp_2281_);
v___x_2285_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_2281_, v_a_2282_, v___y_2284_);
if (v___x_2285_ == 0)
{
lean_object* v___x_2286_; lean_object* v___x_2287_; lean_object* v___x_2288_; 
v___x_2286_ = lean_box(0);
v___x_2287_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_2281_, v_a_2282_, v___x_2286_, v___y_2284_);
v___x_2288_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2288_, 0, v___x_2287_);
return v___x_2288_;
}
else
{
lean_object* v___x_2289_; 
lean_dec(v_a_2282_);
lean_dec_ref(v_cmp_2281_);
v___x_2289_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2289_, 0, v___y_2284_);
return v___x_2289_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_unitOfList___redArg(lean_object* v_l_2290_, lean_object* v_cmp_2291_){
_start:
{
lean_object* v___f_2292_; lean_object* v___f_2293_; lean_object* v___f_2294_; lean_object* v___f_2295_; lean_object* v___f_2296_; lean_object* v___f_2297_; lean_object* v___x_2298_; lean_object* v_r_2299_; lean_object* v___x_2300_; 
v___f_2292_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_unitOfList___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2292_, 0, v_cmp_2291_);
v___f_2293_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__2));
v___f_2294_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__3));
v___f_2295_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__4));
v___f_2296_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__5));
v___f_2297_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__6));
v___x_2298_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__7));
v_r_2299_ = lean_box(1);
lean_inc(v_l_2290_);
v___x_2300_ = l_List_forIn_x27_loop___flat___redArg(v___x_2298_, v___f_2293_, v___f_2294_, v___f_2295_, v___f_2296_, v___f_2297_, v_l_2290_, v___f_2292_, v_l_2290_, v_r_2299_);
lean_dec(v_l_2290_);
return v___x_2300_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_unitOfList(lean_object* v_00_u03b1_2301_, lean_object* v_l_2302_, lean_object* v_cmp_2303_){
_start:
{
lean_object* v___f_2304_; lean_object* v___f_2305_; lean_object* v___f_2306_; lean_object* v___f_2307_; lean_object* v___f_2308_; lean_object* v___f_2309_; lean_object* v___x_2310_; lean_object* v_r_2311_; lean_object* v___x_2312_; 
v___f_2304_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_unitOfList___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2304_, 0, v_cmp_2303_);
v___f_2305_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__2));
v___f_2306_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__3));
v___f_2307_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__4));
v___f_2308_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__5));
v___f_2309_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__6));
v___x_2310_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__7));
v_r_2311_ = lean_box(1);
lean_inc(v_l_2302_);
v___x_2312_ = l_List_forIn_x27_loop___flat___redArg(v___x_2310_, v___f_2305_, v___f_2306_, v___f_2307_, v___f_2308_, v___f_2309_, v_l_2302_, v___f_2304_, v_l_2302_, v_r_2311_);
lean_dec(v_l_2302_);
return v___x_2312_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_toArray___redArg___lam__0(lean_object* v_l_2313_, lean_object* v_k_2314_, lean_object* v_v_2315_){
_start:
{
lean_object* v___x_2316_; lean_object* v___x_2317_; 
v___x_2316_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2316_, 0, v_k_2314_);
lean_ctor_set(v___x_2316_, 1, v_v_2315_);
v___x_2317_ = lean_array_push(v_l_2313_, v___x_2316_);
return v___x_2317_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_toArray___redArg(lean_object* v_t_2319_){
_start:
{
lean_object* v___f_2320_; lean_object* v___y_2322_; 
v___f_2320_ = ((lean_object*)(l_Std_TreeMap_Raw_toArray___redArg___closed__0));
if (lean_obj_tag(v_t_2319_) == 0)
{
lean_object* v_size_2325_; 
v_size_2325_ = lean_ctor_get(v_t_2319_, 0);
lean_inc(v_size_2325_);
v___y_2322_ = v_size_2325_;
goto v___jp_2321_;
}
else
{
lean_object* v___x_2326_; 
v___x_2326_ = lean_unsigned_to_nat(0u);
v___y_2322_ = v___x_2326_;
goto v___jp_2321_;
}
v___jp_2321_:
{
lean_object* v___x_2323_; lean_object* v___x_2324_; 
v___x_2323_ = lean_mk_empty_array_with_capacity(v___y_2322_);
lean_dec(v___y_2322_);
v___x_2324_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_2320_, v___x_2323_, v_t_2319_);
return v___x_2324_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_toArray(lean_object* v_00_u03b1_2327_, lean_object* v_00_u03b2_2328_, lean_object* v_cmp_2329_, lean_object* v_t_2330_){
_start:
{
lean_object* v___f_2331_; lean_object* v___y_2333_; 
v___f_2331_ = ((lean_object*)(l_Std_TreeMap_Raw_toArray___redArg___closed__0));
if (lean_obj_tag(v_t_2330_) == 0)
{
lean_object* v_size_2336_; 
v_size_2336_ = lean_ctor_get(v_t_2330_, 0);
lean_inc(v_size_2336_);
v___y_2333_ = v_size_2336_;
goto v___jp_2332_;
}
else
{
lean_object* v___x_2337_; 
v___x_2337_ = lean_unsigned_to_nat(0u);
v___y_2333_ = v___x_2337_;
goto v___jp_2332_;
}
v___jp_2332_:
{
lean_object* v___x_2334_; lean_object* v___x_2335_; 
v___x_2334_ = lean_mk_empty_array_with_capacity(v___y_2333_);
lean_dec(v___y_2333_);
v___x_2335_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_2331_, v___x_2334_, v_t_2330_);
return v___x_2335_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_toArray___boxed(lean_object* v_00_u03b1_2338_, lean_object* v_00_u03b2_2339_, lean_object* v_cmp_2340_, lean_object* v_t_2341_){
_start:
{
lean_object* v_res_2342_; 
v_res_2342_ = l_Std_TreeMap_Raw_toArray(v_00_u03b1_2338_, v_00_u03b2_2339_, v_cmp_2340_, v_t_2341_);
lean_dec_ref(v_cmp_2340_);
return v_res_2342_;
}
}
static lean_object* _init_l_Std_TreeMap_Raw_ofArray___auto__1(void){
_start:
{
lean_object* v___x_2343_; 
v___x_2343_ = lean_obj_once(&l_Std_TreeMap_Raw___auto__1___closed__25, &l_Std_TreeMap_Raw___auto__1___closed__25_once, _init_l_Std_TreeMap_Raw___auto__1___closed__25);
return v___x_2343_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_ofArray___redArg(lean_object* v_a_2353_, lean_object* v_cmp_2354_){
_start:
{
lean_object* v___f_2355_; lean_object* v___x_2356_; lean_object* v_r_2357_; size_t v_sz_2358_; size_t v___x_2359_; lean_object* v___x_2360_; 
v___f_2355_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_ofList___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2355_, 0, v_cmp_2354_);
v___x_2356_ = ((lean_object*)(l_Std_TreeMap_Raw_ofArray___redArg___closed__1));
v_r_2357_ = lean_box(1);
v_sz_2358_ = lean_array_size(v_a_2353_);
v___x_2359_ = ((size_t)0ULL);
v___x_2360_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_2356_, v_a_2353_, v___f_2355_, v_sz_2358_, v___x_2359_, v_r_2357_);
return v___x_2360_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_ofArray(lean_object* v_00_u03b1_2361_, lean_object* v_00_u03b2_2362_, lean_object* v_a_2363_, lean_object* v_cmp_2364_){
_start:
{
lean_object* v___f_2365_; lean_object* v___x_2366_; lean_object* v_r_2367_; size_t v_sz_2368_; size_t v___x_2369_; lean_object* v___x_2370_; 
v___f_2365_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_ofList___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2365_, 0, v_cmp_2364_);
v___x_2366_ = ((lean_object*)(l_Std_TreeMap_Raw_ofArray___redArg___closed__1));
v_r_2367_ = lean_box(1);
v_sz_2368_ = lean_array_size(v_a_2363_);
v___x_2369_ = ((size_t)0ULL);
v___x_2370_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_2366_, v_a_2363_, v___f_2365_, v_sz_2368_, v___x_2369_, v_r_2367_);
return v___x_2370_;
}
}
static lean_object* _init_l_Std_TreeMap_Raw_unitOfArray___auto__1(void){
_start:
{
lean_object* v___x_2371_; 
v___x_2371_ = lean_obj_once(&l_Std_TreeMap_Raw___auto__1___closed__25, &l_Std_TreeMap_Raw___auto__1___closed__25_once, _init_l_Std_TreeMap_Raw___auto__1___closed__25);
return v___x_2371_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_unitOfArray___redArg(lean_object* v_a_2372_, lean_object* v_cmp_2373_){
_start:
{
lean_object* v___f_2374_; lean_object* v___x_2375_; lean_object* v_r_2376_; size_t v_sz_2377_; size_t v___x_2378_; lean_object* v___x_2379_; 
v___f_2374_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_unitOfList___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2374_, 0, v_cmp_2373_);
v___x_2375_ = ((lean_object*)(l_Std_TreeMap_Raw_ofArray___redArg___closed__1));
v_r_2376_ = lean_box(1);
v_sz_2377_ = lean_array_size(v_a_2372_);
v___x_2378_ = ((size_t)0ULL);
v___x_2379_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_2375_, v_a_2372_, v___f_2374_, v_sz_2377_, v___x_2378_, v_r_2376_);
return v___x_2379_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_unitOfArray(lean_object* v_00_u03b1_2380_, lean_object* v_a_2381_, lean_object* v_cmp_2382_){
_start:
{
lean_object* v___f_2383_; lean_object* v___x_2384_; lean_object* v_r_2385_; size_t v_sz_2386_; size_t v___x_2387_; lean_object* v___x_2388_; 
v___f_2383_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_unitOfList___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2383_, 0, v_cmp_2382_);
v___x_2384_ = ((lean_object*)(l_Std_TreeMap_Raw_ofArray___redArg___closed__1));
v_r_2385_ = lean_box(1);
v_sz_2386_ = lean_array_size(v_a_2381_);
v___x_2387_ = ((size_t)0ULL);
v___x_2388_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_2384_, v_a_2381_, v___f_2383_, v_sz_2386_, v___x_2387_, v_r_2385_);
return v___x_2388_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_modify___redArg(lean_object* v_cmp_2389_, lean_object* v_t_2390_, lean_object* v_a_2391_, lean_object* v_f_2392_){
_start:
{
lean_object* v___x_2393_; 
v___x_2393_ = l_Std_DTreeMap_Internal_Impl_Const_modify___redArg(v_cmp_2389_, v_a_2391_, v_f_2392_, v_t_2390_);
return v___x_2393_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_modify(lean_object* v_00_u03b1_2394_, lean_object* v_00_u03b2_2395_, lean_object* v_cmp_2396_, lean_object* v_t_2397_, lean_object* v_a_2398_, lean_object* v_f_2399_){
_start:
{
lean_object* v___x_2400_; 
v___x_2400_ = l_Std_DTreeMap_Internal_Impl_Const_modify___redArg(v_cmp_2396_, v_a_2398_, v_f_2399_, v_t_2397_);
return v___x_2400_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_alter___redArg(lean_object* v_cmp_2401_, lean_object* v_t_2402_, lean_object* v_a_2403_, lean_object* v_f_2404_){
_start:
{
lean_object* v___x_2405_; 
v___x_2405_ = l_Std_DTreeMap_Internal_Impl_Const_alter_x21___redArg(v_cmp_2401_, v_a_2403_, v_f_2404_, v_t_2402_);
return v___x_2405_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_alter(lean_object* v_00_u03b1_2406_, lean_object* v_00_u03b2_2407_, lean_object* v_cmp_2408_, lean_object* v_t_2409_, lean_object* v_a_2410_, lean_object* v_f_2411_){
_start:
{
lean_object* v___x_2412_; 
v___x_2412_ = l_Std_DTreeMap_Internal_Impl_Const_alter_x21___redArg(v_cmp_2408_, v_a_2410_, v_f_2411_, v_t_2409_);
return v___x_2412_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_mergeWith___redArg___lam__0(lean_object* v_b_u2082_2413_, lean_object* v_mergeFn_2414_, lean_object* v_a_2415_, lean_object* v_x_2416_){
_start:
{
if (lean_obj_tag(v_x_2416_) == 0)
{
lean_object* v___x_2417_; 
lean_dec(v_a_2415_);
lean_dec(v_mergeFn_2414_);
v___x_2417_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2417_, 0, v_b_u2082_2413_);
return v___x_2417_;
}
else
{
lean_object* v_val_2418_; lean_object* v___x_2420_; uint8_t v_isShared_2421_; uint8_t v_isSharedCheck_2426_; 
v_val_2418_ = lean_ctor_get(v_x_2416_, 0);
v_isSharedCheck_2426_ = !lean_is_exclusive(v_x_2416_);
if (v_isSharedCheck_2426_ == 0)
{
v___x_2420_ = v_x_2416_;
v_isShared_2421_ = v_isSharedCheck_2426_;
goto v_resetjp_2419_;
}
else
{
lean_inc(v_val_2418_);
lean_dec(v_x_2416_);
v___x_2420_ = lean_box(0);
v_isShared_2421_ = v_isSharedCheck_2426_;
goto v_resetjp_2419_;
}
v_resetjp_2419_:
{
lean_object* v___x_2422_; lean_object* v___x_2424_; 
v___x_2422_ = lean_apply_3(v_mergeFn_2414_, v_a_2415_, v_val_2418_, v_b_u2082_2413_);
if (v_isShared_2421_ == 0)
{
lean_ctor_set(v___x_2420_, 0, v___x_2422_);
v___x_2424_ = v___x_2420_;
goto v_reusejp_2423_;
}
else
{
lean_object* v_reuseFailAlloc_2425_; 
v_reuseFailAlloc_2425_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2425_, 0, v___x_2422_);
v___x_2424_ = v_reuseFailAlloc_2425_;
goto v_reusejp_2423_;
}
v_reusejp_2423_:
{
return v___x_2424_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_mergeWith___redArg___lam__1(lean_object* v_mergeFn_2427_, lean_object* v_cmp_2428_, lean_object* v_t_2429_, lean_object* v_a_2430_, lean_object* v_b_u2082_2431_){
_start:
{
lean_object* v___f_2432_; lean_object* v___x_2433_; 
lean_inc(v_a_2430_);
v___f_2432_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_mergeWith___redArg___lam__0), 4, 3);
lean_closure_set(v___f_2432_, 0, v_b_u2082_2431_);
lean_closure_set(v___f_2432_, 1, v_mergeFn_2427_);
lean_closure_set(v___f_2432_, 2, v_a_2430_);
v___x_2433_ = l_Std_DTreeMap_Internal_Impl_Const_alter_x21___redArg(v_cmp_2428_, v_a_2430_, v___f_2432_, v_t_2429_);
return v___x_2433_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_mergeWith___redArg(lean_object* v_cmp_2434_, lean_object* v_mergeFn_2435_, lean_object* v_t_u2081_2436_, lean_object* v_t_u2082_2437_){
_start:
{
lean_object* v___f_2438_; lean_object* v___x_2439_; 
v___f_2438_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_mergeWith___redArg___lam__1), 5, 2);
lean_closure_set(v___f_2438_, 0, v_mergeFn_2435_);
lean_closure_set(v___f_2438_, 1, v_cmp_2434_);
v___x_2439_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_2438_, v_t_u2081_2436_, v_t_u2082_2437_);
return v___x_2439_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_mergeWith(lean_object* v_00_u03b1_2440_, lean_object* v_00_u03b2_2441_, lean_object* v_cmp_2442_, lean_object* v_mergeFn_2443_, lean_object* v_t_u2081_2444_, lean_object* v_t_u2082_2445_){
_start:
{
lean_object* v___f_2446_; lean_object* v___x_2447_; 
v___f_2446_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_mergeWith___redArg___lam__1), 5, 2);
lean_closure_set(v___f_2446_, 0, v_mergeFn_2443_);
lean_closure_set(v___f_2446_, 1, v_cmp_2442_);
v___x_2447_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_2446_, v_t_u2081_2444_, v_t_u2082_2445_);
return v___x_2447_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_insertMany___redArg___lam__0(lean_object* v_cmp_2448_, lean_object* v_x_2449_, lean_object* v_____s_2450_){
_start:
{
lean_object* v_fst_2451_; lean_object* v_snd_2452_; lean_object* v_r_2453_; lean_object* v___x_2454_; 
v_fst_2451_ = lean_ctor_get(v_x_2449_, 0);
lean_inc(v_fst_2451_);
v_snd_2452_ = lean_ctor_get(v_x_2449_, 1);
lean_inc(v_snd_2452_);
lean_dec_ref(v_x_2449_);
v_r_2453_ = l_Std_DTreeMap_Internal_Impl_insert_x21___redArg(v_cmp_2448_, v_fst_2451_, v_snd_2452_, v_____s_2450_);
v___x_2454_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2454_, 0, v_r_2453_);
return v___x_2454_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_insertMany___redArg(lean_object* v_cmp_2455_, lean_object* v_inst_2456_, lean_object* v_t_2457_, lean_object* v_l_2458_){
_start:
{
lean_object* v___f_2459_; lean_object* v___x_2460_; 
v___f_2459_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_insertMany___redArg___lam__0), 3, 1);
lean_closure_set(v___f_2459_, 0, v_cmp_2455_);
v___x_2460_ = lean_apply_4(v_inst_2456_, lean_box(0), v_l_2458_, v_t_2457_, v___f_2459_);
return v___x_2460_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_insertMany(lean_object* v_00_u03b1_2461_, lean_object* v_00_u03b2_2462_, lean_object* v_cmp_2463_, lean_object* v_00_u03c1_2464_, lean_object* v_inst_2465_, lean_object* v_t_2466_, lean_object* v_l_2467_){
_start:
{
lean_object* v___f_2468_; lean_object* v___x_2469_; 
v___f_2468_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_insertMany___redArg___lam__0), 3, 1);
lean_closure_set(v___f_2468_, 0, v_cmp_2463_);
v___x_2469_ = lean_apply_4(v_inst_2465_, lean_box(0), v_l_2467_, v_t_2466_, v___f_2468_);
return v___x_2469_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_union___redArg(lean_object* v_cmp_2470_, lean_object* v_t_u2081_2471_, lean_object* v_t_u2082_2472_){
_start:
{
lean_object* v___x_2473_; 
v___x_2473_ = l_Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0___redArg(v_cmp_2470_, v_t_u2081_2471_, v_t_u2082_2472_);
return v___x_2473_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_union(lean_object* v_00_u03b1_2474_, lean_object* v_00_u03b2_2475_, lean_object* v_cmp_2476_, lean_object* v_t_u2081_2477_, lean_object* v_t_u2082_2478_){
_start:
{
lean_object* v___x_2479_; 
v___x_2479_ = l_Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0___redArg(v_cmp_2476_, v_t_u2081_2477_, v_t_u2082_2478_);
return v___x_2479_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instUnion___redArg(lean_object* v_cmp_2480_){
_start:
{
lean_object* v___x_2481_; 
v___x_2481_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_union), 5, 3);
lean_closure_set(v___x_2481_, 0, lean_box(0));
lean_closure_set(v___x_2481_, 1, lean_box(0));
lean_closure_set(v___x_2481_, 2, v_cmp_2480_);
return v___x_2481_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instUnion(lean_object* v_00_u03b1_2482_, lean_object* v_00_u03b2_2483_, lean_object* v_cmp_2484_){
_start:
{
lean_object* v___x_2485_; 
v___x_2485_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_union), 5, 3);
lean_closure_set(v___x_2485_, 0, lean_box(0));
lean_closure_set(v___x_2485_, 1, lean_box(0));
lean_closure_set(v___x_2485_, 2, v_cmp_2484_);
return v___x_2485_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_inter___redArg(lean_object* v_cmp_2486_, lean_object* v_t_u2081_2487_, lean_object* v_t_u2082_2488_){
_start:
{
lean_object* v___x_2489_; 
v___x_2489_ = l_Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0___redArg(v_cmp_2486_, v_t_u2081_2487_, v_t_u2082_2488_);
return v___x_2489_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_inter(lean_object* v_00_u03b1_2490_, lean_object* v_00_u03b2_2491_, lean_object* v_cmp_2492_, lean_object* v_t_u2081_2493_, lean_object* v_t_u2082_2494_){
_start:
{
lean_object* v___x_2495_; 
v___x_2495_ = l_Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0___redArg(v_cmp_2492_, v_t_u2081_2493_, v_t_u2082_2494_);
return v___x_2495_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instInter___redArg(lean_object* v_cmp_2496_){
_start:
{
lean_object* v___x_2497_; 
v___x_2497_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_inter), 5, 3);
lean_closure_set(v___x_2497_, 0, lean_box(0));
lean_closure_set(v___x_2497_, 1, lean_box(0));
lean_closure_set(v___x_2497_, 2, v_cmp_2496_);
return v___x_2497_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instInter(lean_object* v_00_u03b1_2498_, lean_object* v_00_u03b2_2499_, lean_object* v_cmp_2500_){
_start:
{
lean_object* v___x_2501_; 
v___x_2501_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_inter), 5, 3);
lean_closure_set(v___x_2501_, 0, lean_box(0));
lean_closure_set(v___x_2501_, 1, lean_box(0));
lean_closure_set(v___x_2501_, 2, v_cmp_2500_);
return v___x_2501_;
}
}
LEAN_EXPORT uint8_t l_Std_TreeMap_Raw_beq___redArg(lean_object* v_cmp_2502_, lean_object* v_inst_2503_, lean_object* v_t_u2081_2504_, lean_object* v_t_u2082_2505_){
_start:
{
uint8_t v___x_2506_; 
v___x_2506_ = l_Std_DTreeMap_Internal_Impl_Const_beq___redArg(v_cmp_2502_, v_inst_2503_, v_t_u2081_2504_, v_t_u2082_2505_);
return v___x_2506_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_beq___redArg___boxed(lean_object* v_cmp_2507_, lean_object* v_inst_2508_, lean_object* v_t_u2081_2509_, lean_object* v_t_u2082_2510_){
_start:
{
uint8_t v_res_2511_; lean_object* v_r_2512_; 
v_res_2511_ = l_Std_TreeMap_Raw_beq___redArg(v_cmp_2507_, v_inst_2508_, v_t_u2081_2509_, v_t_u2082_2510_);
v_r_2512_ = lean_box(v_res_2511_);
return v_r_2512_;
}
}
LEAN_EXPORT uint8_t l_Std_TreeMap_Raw_beq(lean_object* v_00_u03b1_2513_, lean_object* v_00_u03b2_2514_, lean_object* v_cmp_2515_, lean_object* v_inst_2516_, lean_object* v_t_u2081_2517_, lean_object* v_t_u2082_2518_){
_start:
{
uint8_t v___x_2519_; 
v___x_2519_ = l_Std_DTreeMap_Internal_Impl_Const_beq___redArg(v_cmp_2515_, v_inst_2516_, v_t_u2081_2517_, v_t_u2082_2518_);
return v___x_2519_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_beq___boxed(lean_object* v_00_u03b1_2520_, lean_object* v_00_u03b2_2521_, lean_object* v_cmp_2522_, lean_object* v_inst_2523_, lean_object* v_t_u2081_2524_, lean_object* v_t_u2082_2525_){
_start:
{
uint8_t v_res_2526_; lean_object* v_r_2527_; 
v_res_2526_ = l_Std_TreeMap_Raw_beq(v_00_u03b1_2520_, v_00_u03b2_2521_, v_cmp_2522_, v_inst_2523_, v_t_u2081_2524_, v_t_u2082_2525_);
v_r_2527_ = lean_box(v_res_2526_);
return v_r_2527_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instBEq___redArg(lean_object* v_cmp_2528_, lean_object* v_inst_2529_){
_start:
{
lean_object* v___x_2530_; 
v___x_2530_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_beq___boxed), 6, 4);
lean_closure_set(v___x_2530_, 0, lean_box(0));
lean_closure_set(v___x_2530_, 1, lean_box(0));
lean_closure_set(v___x_2530_, 2, v_cmp_2528_);
lean_closure_set(v___x_2530_, 3, v_inst_2529_);
return v___x_2530_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instBEq(lean_object* v_00_u03b1_2531_, lean_object* v_00_u03b2_2532_, lean_object* v_cmp_2533_, lean_object* v_inst_2534_){
_start:
{
lean_object* v___x_2535_; 
v___x_2535_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_beq___boxed), 6, 4);
lean_closure_set(v___x_2535_, 0, lean_box(0));
lean_closure_set(v___x_2535_, 1, lean_box(0));
lean_closure_set(v___x_2535_, 2, v_cmp_2533_);
lean_closure_set(v___x_2535_, 3, v_inst_2534_);
return v___x_2535_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_diff___redArg(lean_object* v_cmp_2536_, lean_object* v_t_u2081_2537_, lean_object* v_t_u2082_2538_){
_start:
{
lean_object* v___x_2539_; 
v___x_2539_ = l_Std_DTreeMap_Internal_Impl_diff_x21___at___00Std_DTreeMap_Raw_diff_spec__0___redArg(v_cmp_2536_, v_t_u2081_2537_, v_t_u2082_2538_);
return v___x_2539_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_diff(lean_object* v_00_u03b1_2540_, lean_object* v_00_u03b2_2541_, lean_object* v_cmp_2542_, lean_object* v_t_u2081_2543_, lean_object* v_t_u2082_2544_){
_start:
{
lean_object* v___x_2545_; 
v___x_2545_ = l_Std_DTreeMap_Internal_Impl_diff_x21___at___00Std_DTreeMap_Raw_diff_spec__0___redArg(v_cmp_2542_, v_t_u2081_2543_, v_t_u2082_2544_);
return v___x_2545_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instSDiff___redArg(lean_object* v_cmp_2546_){
_start:
{
lean_object* v___x_2547_; 
v___x_2547_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_diff), 5, 3);
lean_closure_set(v___x_2547_, 0, lean_box(0));
lean_closure_set(v___x_2547_, 1, lean_box(0));
lean_closure_set(v___x_2547_, 2, v_cmp_2546_);
return v___x_2547_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instSDiff(lean_object* v_00_u03b1_2548_, lean_object* v_00_u03b2_2549_, lean_object* v_cmp_2550_){
_start:
{
lean_object* v___x_2551_; 
v___x_2551_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_diff), 5, 3);
lean_closure_set(v___x_2551_, 0, lean_box(0));
lean_closure_set(v___x_2551_, 1, lean_box(0));
lean_closure_set(v___x_2551_, 2, v_cmp_2550_);
return v___x_2551_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_insertManyIfNewUnit___redArg___lam__0(lean_object* v_cmp_2552_, lean_object* v_a_2553_, lean_object* v_____s_2554_){
_start:
{
uint8_t v___x_2555_; 
lean_inc(v_____s_2554_);
lean_inc(v_a_2553_);
lean_inc_ref(v_cmp_2552_);
v___x_2555_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_2552_, v_a_2553_, v_____s_2554_);
if (v___x_2555_ == 0)
{
lean_object* v___x_2556_; lean_object* v___x_2557_; lean_object* v___x_2558_; 
v___x_2556_ = lean_box(0);
v___x_2557_ = l_Std_DTreeMap_Internal_Impl_insert_x21___redArg(v_cmp_2552_, v_a_2553_, v___x_2556_, v_____s_2554_);
v___x_2558_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2558_, 0, v___x_2557_);
return v___x_2558_;
}
else
{
lean_object* v___x_2559_; 
lean_dec(v_a_2553_);
lean_dec_ref(v_cmp_2552_);
v___x_2559_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2559_, 0, v_____s_2554_);
return v___x_2559_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_insertManyIfNewUnit___redArg(lean_object* v_cmp_2560_, lean_object* v_inst_2561_, lean_object* v_t_2562_, lean_object* v_l_2563_){
_start:
{
lean_object* v___f_2564_; lean_object* v___x_2565_; 
v___f_2564_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_insertManyIfNewUnit___redArg___lam__0), 3, 1);
lean_closure_set(v___f_2564_, 0, v_cmp_2560_);
v___x_2565_ = lean_apply_4(v_inst_2561_, lean_box(0), v_l_2563_, v_t_2562_, v___f_2564_);
return v___x_2565_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_insertManyIfNewUnit(lean_object* v_00_u03b1_2566_, lean_object* v_cmp_2567_, lean_object* v_00_u03c1_2568_, lean_object* v_inst_2569_, lean_object* v_t_2570_, lean_object* v_l_2571_){
_start:
{
lean_object* v___f_2572_; lean_object* v___x_2573_; 
v___f_2572_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_insertManyIfNewUnit___redArg___lam__0), 3, 1);
lean_closure_set(v___f_2572_, 0, v_cmp_2567_);
v___x_2573_ = lean_apply_4(v_inst_2569_, lean_box(0), v_l_2571_, v_t_2570_, v___f_2572_);
return v___x_2573_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_eraseMany___redArg___lam__0(lean_object* v_cmp_2574_, lean_object* v_a_2575_, lean_object* v_____s_2576_){
_start:
{
lean_object* v_r_2577_; lean_object* v___x_2578_; 
v_r_2577_ = l_Std_DTreeMap_Internal_Impl_erase_x21___redArg(v_cmp_2574_, v_a_2575_, v_____s_2576_);
v___x_2578_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2578_, 0, v_r_2577_);
return v___x_2578_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_eraseMany___redArg(lean_object* v_cmp_2579_, lean_object* v_inst_2580_, lean_object* v_t_2581_, lean_object* v_l_2582_){
_start:
{
lean_object* v___f_2583_; lean_object* v___x_2584_; 
v___f_2583_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_eraseMany___redArg___lam__0), 3, 1);
lean_closure_set(v___f_2583_, 0, v_cmp_2579_);
v___x_2584_ = lean_apply_4(v_inst_2580_, lean_box(0), v_l_2582_, v_t_2581_, v___f_2583_);
return v___x_2584_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_eraseMany(lean_object* v_00_u03b1_2585_, lean_object* v_00_u03b2_2586_, lean_object* v_cmp_2587_, lean_object* v_00_u03c1_2588_, lean_object* v_inst_2589_, lean_object* v_t_2590_, lean_object* v_l_2591_){
_start:
{
lean_object* v___f_2592_; lean_object* v___x_2593_; 
v___f_2592_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_eraseMany___redArg___lam__0), 3, 1);
lean_closure_set(v___f_2592_, 0, v_cmp_2587_);
v___x_2593_ = lean_apply_4(v_inst_2589_, lean_box(0), v_l_2591_, v_t_2590_, v___f_2592_);
return v___x_2593_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instRepr___redArg___lam__1(lean_object* v___f_2597_, lean_object* v___x_2598_, lean_object* v_m_2599_, lean_object* v_prec_2600_){
_start:
{
lean_object* v___x_2601_; lean_object* v___x_2602_; lean_object* v___f_2603_; lean_object* v___f_2604_; lean_object* v___f_2605_; lean_object* v___f_2606_; lean_object* v___f_2607_; lean_object* v___x_2608_; lean_object* v___x_2609_; lean_object* v___x_2610_; lean_object* v___x_2611_; lean_object* v___x_2612_; 
v___x_2601_ = ((lean_object*)(l_Std_TreeMap_Raw_instRepr___redArg___lam__1___closed__1));
v___x_2602_ = lean_box(0);
v___f_2603_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__2));
v___f_2604_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__3));
v___f_2605_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__4));
v___f_2606_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__5));
v___f_2607_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__6));
v___x_2608_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__7));
v___x_2609_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v___x_2608_, v___f_2603_, v___f_2604_, v___f_2605_, v___f_2606_, v___f_2607_, v___f_2597_, v___x_2602_, v_m_2599_);
v___x_2610_ = l_List_repr___redArg(v___x_2598_, v___x_2609_);
v___x_2611_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2611_, 0, v___x_2601_);
lean_ctor_set(v___x_2611_, 1, v___x_2610_);
v___x_2612_ = l_Repr_addAppParen(v___x_2611_, v_prec_2600_);
return v___x_2612_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instRepr___redArg___lam__1___boxed(lean_object* v___f_2613_, lean_object* v___x_2614_, lean_object* v_m_2615_, lean_object* v_prec_2616_){
_start:
{
lean_object* v_res_2617_; 
v_res_2617_ = l_Std_TreeMap_Raw_instRepr___redArg___lam__1(v___f_2613_, v___x_2614_, v_m_2615_, v_prec_2616_);
lean_dec(v_prec_2616_);
return v_res_2617_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instRepr___redArg(lean_object* v_inst_2618_, lean_object* v_inst_2619_){
_start:
{
lean_object* v___f_2620_; lean_object* v___f_2621_; lean_object* v___x_2622_; lean_object* v___f_2623_; 
v___f_2620_ = ((lean_object*)(l_Std_TreeMap_Raw_toList___redArg___closed__0));
v___f_2621_ = lean_alloc_closure((void*)(l_instReprTupleOfRepr___redArg___lam__0), 3, 1);
lean_closure_set(v___f_2621_, 0, v_inst_2619_);
v___x_2622_ = lean_alloc_closure((void*)(l_Prod_repr___boxed), 6, 4);
lean_closure_set(v___x_2622_, 0, lean_box(0));
lean_closure_set(v___x_2622_, 1, lean_box(0));
lean_closure_set(v___x_2622_, 2, v_inst_2618_);
lean_closure_set(v___x_2622_, 3, v___f_2621_);
v___f_2623_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_instRepr___redArg___lam__1___boxed), 4, 2);
lean_closure_set(v___f_2623_, 0, v___f_2620_);
lean_closure_set(v___f_2623_, 1, v___x_2622_);
return v___f_2623_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instRepr(lean_object* v_00_u03b1_2624_, lean_object* v_00_u03b2_2625_, lean_object* v_cmp_2626_, lean_object* v_inst_2627_, lean_object* v_inst_2628_){
_start:
{
lean_object* v___x_2629_; 
v___x_2629_ = l_Std_TreeMap_Raw_instRepr___redArg(v_inst_2627_, v_inst_2628_);
return v___x_2629_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instRepr___boxed(lean_object* v_00_u03b1_2630_, lean_object* v_00_u03b2_2631_, lean_object* v_cmp_2632_, lean_object* v_inst_2633_, lean_object* v_inst_2634_){
_start:
{
lean_object* v_res_2635_; 
v_res_2635_ = l_Std_TreeMap_Raw_instRepr(v_00_u03b1_2630_, v_00_u03b2_2631_, v_cmp_2632_, v_inst_2633_, v_inst_2634_);
lean_dec_ref(v_cmp_2632_);
return v_res_2635_;
}
}
lean_object* runtime_initialize_Std_Data_DTreeMap_Raw_Basic(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Data_TreeMap_Raw_Basic(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Std_Data_DTreeMap_Raw_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Data_TreeMap_Raw_Basic(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
l_Std_TreeMap_Raw___auto__1 = _init_l_Std_TreeMap_Raw___auto__1();
lean_mark_persistent(l_Std_TreeMap_Raw___auto__1);
l_Std_TreeMap_Raw_ofList___auto__1 = _init_l_Std_TreeMap_Raw_ofList___auto__1();
lean_mark_persistent(l_Std_TreeMap_Raw_ofList___auto__1);
l_Std_TreeMap_Raw_unitOfList___auto__1 = _init_l_Std_TreeMap_Raw_unitOfList___auto__1();
lean_mark_persistent(l_Std_TreeMap_Raw_unitOfList___auto__1);
l_Std_TreeMap_Raw_ofArray___auto__1 = _init_l_Std_TreeMap_Raw_ofArray___auto__1();
lean_mark_persistent(l_Std_TreeMap_Raw_ofArray___auto__1);
l_Std_TreeMap_Raw_unitOfArray___auto__1 = _init_l_Std_TreeMap_Raw_unitOfArray___auto__1();
lean_mark_persistent(l_Std_TreeMap_Raw_unitOfArray___auto__1);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Data_DTreeMap_Raw_Basic(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Data_TreeMap_Raw_Basic(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Std_Data_DTreeMap_Raw_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Data_TreeMap_Raw_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Data_TreeMap_Raw_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Data_TreeMap_Raw_Basic(builtin);
}
#ifdef __cplusplus
}
#endif
