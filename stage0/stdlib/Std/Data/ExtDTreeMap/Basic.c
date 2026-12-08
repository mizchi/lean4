// Lean compiler output
// Module: Std.Data.ExtDTreeMap.Basic
// Imports: public import Std.Data.DTreeMap.Lemmas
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
lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_foldl___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_minKey_x21___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdxD___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_minKey_x3f___redArg(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGT_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_panic___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Std_DTreeMap_Internal_Impl_beq___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_erase___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntry___redArg(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLT_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntry_x3f___redArg(lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_List_forIn_x27_loop___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGE___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_maxEntry___redArg(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntryD___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_get_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_minEntryD___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdx_x3f___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntry___redArg(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_filter___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x21___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdx_x21___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLE_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdx___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdx_x3f___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGT___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_filterMap___redArg(lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
uint8_t l_Std_DTreeMap_Internal_Impl_contains___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkAtom(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKeyD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x3f___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_maxKey_x21___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKey_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdxD___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_maxKey_x3f___redArg(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLT___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_containsThenInsert_size___redArg(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGE_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdx___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLE___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdx_x21___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdxD___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGT___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x3f___redArg(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_minKey___redArg(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntryD___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_alter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGT___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_maxKey___redArg(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_minEntry___redArg(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_modify___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_get_x3f___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_minKeyD___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLT___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_get___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLT___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKey_x3f___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_minEntry_x21___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGE___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Sigma_repr___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_List_repr___redArg(lean_object*, lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLE___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGE___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntry_x21___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_modify___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLE___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_maxEntryD___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_minEntry_x3f___redArg(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x21___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_maxEntry_x21___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_maxEntry_x3f___redArg(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_maxKeyD___redArg(lean_object*, lean_object*);
uint8_t l_Std_DTreeMap_Internal_Impl_Const_beq___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_map___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKey___redArg(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_ExtDTreeMap___auto__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_Std_ExtDTreeMap___auto__1___closed__0 = (const lean_object*)&l_Std_ExtDTreeMap___auto__1___closed__0_value;
static const lean_string_object l_Std_ExtDTreeMap___auto__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l_Std_ExtDTreeMap___auto__1___closed__1 = (const lean_object*)&l_Std_ExtDTreeMap___auto__1___closed__1_value;
static const lean_string_object l_Std_ExtDTreeMap___auto__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Tactic"};
static const lean_object* l_Std_ExtDTreeMap___auto__1___closed__2 = (const lean_object*)&l_Std_ExtDTreeMap___auto__1___closed__2_value;
static const lean_string_object l_Std_ExtDTreeMap___auto__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "tacticSeq"};
static const lean_object* l_Std_ExtDTreeMap___auto__1___closed__3 = (const lean_object*)&l_Std_ExtDTreeMap___auto__1___closed__3_value;
static const lean_ctor_object l_Std_ExtDTreeMap___auto__1___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_ExtDTreeMap___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Std_ExtDTreeMap___auto__1___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_ExtDTreeMap___auto__1___closed__4_value_aux_0),((lean_object*)&l_Std_ExtDTreeMap___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Std_ExtDTreeMap___auto__1___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_ExtDTreeMap___auto__1___closed__4_value_aux_1),((lean_object*)&l_Std_ExtDTreeMap___auto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Std_ExtDTreeMap___auto__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_ExtDTreeMap___auto__1___closed__4_value_aux_2),((lean_object*)&l_Std_ExtDTreeMap___auto__1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(212, 140, 85, 215, 241, 69, 7, 118)}};
static const lean_object* l_Std_ExtDTreeMap___auto__1___closed__4 = (const lean_object*)&l_Std_ExtDTreeMap___auto__1___closed__4_value;
static const lean_array_object l_Std_ExtDTreeMap___auto__1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Std_ExtDTreeMap___auto__1___closed__5 = (const lean_object*)&l_Std_ExtDTreeMap___auto__1___closed__5_value;
static const lean_string_object l_Std_ExtDTreeMap___auto__1___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "tacticSeq1Indented"};
static const lean_object* l_Std_ExtDTreeMap___auto__1___closed__6 = (const lean_object*)&l_Std_ExtDTreeMap___auto__1___closed__6_value;
static const lean_ctor_object l_Std_ExtDTreeMap___auto__1___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_ExtDTreeMap___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Std_ExtDTreeMap___auto__1___closed__7_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_ExtDTreeMap___auto__1___closed__7_value_aux_0),((lean_object*)&l_Std_ExtDTreeMap___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Std_ExtDTreeMap___auto__1___closed__7_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_ExtDTreeMap___auto__1___closed__7_value_aux_1),((lean_object*)&l_Std_ExtDTreeMap___auto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Std_ExtDTreeMap___auto__1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_ExtDTreeMap___auto__1___closed__7_value_aux_2),((lean_object*)&l_Std_ExtDTreeMap___auto__1___closed__6_value),LEAN_SCALAR_PTR_LITERAL(223, 90, 160, 238, 133, 180, 23, 239)}};
static const lean_object* l_Std_ExtDTreeMap___auto__1___closed__7 = (const lean_object*)&l_Std_ExtDTreeMap___auto__1___closed__7_value;
static const lean_string_object l_Std_ExtDTreeMap___auto__1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* l_Std_ExtDTreeMap___auto__1___closed__8 = (const lean_object*)&l_Std_ExtDTreeMap___auto__1___closed__8_value;
static const lean_ctor_object l_Std_ExtDTreeMap___auto__1___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_ExtDTreeMap___auto__1___closed__8_value),LEAN_SCALAR_PTR_LITERAL(24, 58, 49, 223, 146, 207, 197, 136)}};
static const lean_object* l_Std_ExtDTreeMap___auto__1___closed__9 = (const lean_object*)&l_Std_ExtDTreeMap___auto__1___closed__9_value;
static const lean_string_object l_Std_ExtDTreeMap___auto__1___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "exact"};
static const lean_object* l_Std_ExtDTreeMap___auto__1___closed__10 = (const lean_object*)&l_Std_ExtDTreeMap___auto__1___closed__10_value;
static const lean_ctor_object l_Std_ExtDTreeMap___auto__1___closed__11_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_ExtDTreeMap___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Std_ExtDTreeMap___auto__1___closed__11_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_ExtDTreeMap___auto__1___closed__11_value_aux_0),((lean_object*)&l_Std_ExtDTreeMap___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Std_ExtDTreeMap___auto__1___closed__11_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_ExtDTreeMap___auto__1___closed__11_value_aux_1),((lean_object*)&l_Std_ExtDTreeMap___auto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Std_ExtDTreeMap___auto__1___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_ExtDTreeMap___auto__1___closed__11_value_aux_2),((lean_object*)&l_Std_ExtDTreeMap___auto__1___closed__10_value),LEAN_SCALAR_PTR_LITERAL(108, 106, 111, 83, 219, 207, 32, 208)}};
static const lean_object* l_Std_ExtDTreeMap___auto__1___closed__11 = (const lean_object*)&l_Std_ExtDTreeMap___auto__1___closed__11_value;
static lean_once_cell_t l_Std_ExtDTreeMap___auto__1___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_ExtDTreeMap___auto__1___closed__12;
static lean_once_cell_t l_Std_ExtDTreeMap___auto__1___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_ExtDTreeMap___auto__1___closed__13;
static const lean_string_object l_Std_ExtDTreeMap___auto__1___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "compare"};
static const lean_object* l_Std_ExtDTreeMap___auto__1___closed__14 = (const lean_object*)&l_Std_ExtDTreeMap___auto__1___closed__14_value;
static const lean_ctor_object l_Std_ExtDTreeMap___auto__1___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_ExtDTreeMap___auto__1___closed__14_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(7) << 1) | 1))}};
static const lean_object* l_Std_ExtDTreeMap___auto__1___closed__15 = (const lean_object*)&l_Std_ExtDTreeMap___auto__1___closed__15_value;
static const lean_ctor_object l_Std_ExtDTreeMap___auto__1___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_ExtDTreeMap___auto__1___closed__14_value),LEAN_SCALAR_PTR_LITERAL(109, 41, 149, 169, 79, 76, 232, 231)}};
static const lean_object* l_Std_ExtDTreeMap___auto__1___closed__16 = (const lean_object*)&l_Std_ExtDTreeMap___auto__1___closed__16_value;
static const lean_ctor_object l_Std_ExtDTreeMap___auto__1___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 3}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)&l_Std_ExtDTreeMap___auto__1___closed__15_value),((lean_object*)&l_Std_ExtDTreeMap___auto__1___closed__16_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_ExtDTreeMap___auto__1___closed__17 = (const lean_object*)&l_Std_ExtDTreeMap___auto__1___closed__17_value;
static lean_once_cell_t l_Std_ExtDTreeMap___auto__1___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_ExtDTreeMap___auto__1___closed__18;
static lean_once_cell_t l_Std_ExtDTreeMap___auto__1___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_ExtDTreeMap___auto__1___closed__19;
static lean_once_cell_t l_Std_ExtDTreeMap___auto__1___closed__20_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_ExtDTreeMap___auto__1___closed__20;
static lean_once_cell_t l_Std_ExtDTreeMap___auto__1___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_ExtDTreeMap___auto__1___closed__21;
static lean_once_cell_t l_Std_ExtDTreeMap___auto__1___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_ExtDTreeMap___auto__1___closed__22;
static lean_once_cell_t l_Std_ExtDTreeMap___auto__1___closed__23_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_ExtDTreeMap___auto__1___closed__23;
static lean_once_cell_t l_Std_ExtDTreeMap___auto__1___closed__24_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_ExtDTreeMap___auto__1___closed__24;
static lean_once_cell_t l_Std_ExtDTreeMap___auto__1___closed__25_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_ExtDTreeMap___auto__1___closed__25;
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap___auto__1;
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_mk___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_mk___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_mk(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_mk___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_lift___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_lift(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_lift___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_lift_u2082___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_lift_u2082(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_lift_u2082___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_liftOn_u2082___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_liftOn_u2082(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_liftOn_u2082___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_pliftOn___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_pliftOn(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_pliftOn___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instCoeTypeForall___redArg();
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instCoeTypeForall___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instCoeTypeForall(lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_empty___redArg();
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_empty___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_empty(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_empty___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instEmptyCollection___redArg();
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instEmptyCollection___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instEmptyCollection(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instEmptyCollection___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instInhabited___redArg();
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instInhabited___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instInhabited(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instInhabited___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_insert(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instSingletonSigmaOfTransCmp___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instSingletonSigmaOfTransCmp___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instSingletonSigmaOfTransCmp(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instInsertSigmaOfTransCmp___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instInsertSigmaOfTransCmp___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instInsertSigmaOfTransCmp(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_insertIfNew___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_insertIfNew(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_containsThenInsert___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_containsThenInsert(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_containsThenInsertIfNew___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_containsThenInsertIfNew(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getThenInsertIfNew_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getThenInsertIfNew_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_ExtDTreeMap_contains___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_contains___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_ExtDTreeMap_contains(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_contains___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instMembershipOfTransCmp___redArg();
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instMembershipOfTransCmp___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instMembershipOfTransCmp(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instMembershipOfTransCmp___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_ExtDTreeMap_instDecidableMem___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instDecidableMem___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_ExtDTreeMap_instDecidableMem(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instDecidableMem___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_size___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_size___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_size(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_size___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_ExtDTreeMap_isEmpty___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_isEmpty___redArg___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_ExtDTreeMap_isEmpty(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_isEmpty___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_erase___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_erase(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_get_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_get_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_get___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_get(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_get_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_get_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_get_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_get_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKey_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKey_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKey___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKey(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKey_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKey_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKey_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKey_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_minEntry_x3f___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_minEntry_x3f___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_minEntry_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_minEntry_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_minEntry___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_minEntry___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_minEntry(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_minEntry___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_minEntry_x21___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_minEntry_x21___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_minEntry_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_minEntry_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_minEntryD___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_minEntryD___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_minEntryD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_minEntryD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_maxEntry_x3f___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_maxEntry_x3f___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_maxEntry_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_maxEntry_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_maxEntry___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_maxEntry___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_maxEntry(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_maxEntry___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_maxEntry_x21___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_maxEntry_x21___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_maxEntry_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_maxEntry_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_maxEntryD___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_maxEntryD___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_maxEntryD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_maxEntryD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_minKey_x3f___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_minKey_x3f___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_minKey_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_minKey_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_minKey___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_minKey___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_minKey(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_minKey___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_minKey_x21___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_minKey_x21___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_minKey_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_minKey_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_minKeyD___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_minKeyD___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_minKeyD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_minKeyD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_maxKey_x3f___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_maxKey_x3f___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_maxKey_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_maxKey_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_maxKey___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_maxKey___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_maxKey(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_maxKey___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_maxKey_x21___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_maxKey_x21___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_maxKey_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_maxKey_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_maxKeyD___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_maxKeyD___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_maxKeyD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_maxKeyD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_entryAtIdx_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_entryAtIdx_x3f___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_entryAtIdx_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_entryAtIdx_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_entryAtIdx___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_entryAtIdx___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_entryAtIdx(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_entryAtIdx___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_entryAtIdx_x21___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_entryAtIdx_x21___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_entryAtIdx_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_entryAtIdx_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_entryAtIdxD___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_entryAtIdxD___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_entryAtIdxD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_entryAtIdxD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_keyAtIdx_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_keyAtIdx_x3f___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_keyAtIdx_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_keyAtIdx_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_keyAtIdx___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_keyAtIdx___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_keyAtIdx(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_keyAtIdx___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_keyAtIdx_x21___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_keyAtIdx_x21___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_keyAtIdx_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_keyAtIdx_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_keyAtIdxD___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_keyAtIdxD___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_keyAtIdxD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_keyAtIdxD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryGE_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryGE_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryGT_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryGT_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryLE_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryLE_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryLT_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryLT_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryGE___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryGE(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryGT___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryGT(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryLE___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryLE(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryLT___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryLT(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "Init.Data.Option.BasicAux"};
static const lean_object* l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__0 = (const lean_object*)&l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__0_value;
static const lean_string_object l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "Option.get!"};
static const lean_object* l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__1 = (const lean_object*)&l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__1_value;
static const lean_string_object l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "value is none"};
static const lean_object* l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__2 = (const lean_object*)&l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__2_value;
static lean_once_cell_t l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__3;
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryGE_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryGE_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryGE_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryGE_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryGT_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryGT_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryGT_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryGT_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryLE_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryLE_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryLE_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryLE_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryLT_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryLT_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryLT_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryLT_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryGED___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryGED___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryGED(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryGED___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryGTD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryGTD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryGTD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryGTD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryLED___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryLED___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryLED(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryLED___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryLTD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryLTD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryLTD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryLTD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyGE_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyGE_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyGT_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyGT_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyLE_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyLE_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyLT_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyLT_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyGE___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyGE(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyGT___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyGT(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyLE___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyLE(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyLT___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyLT(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyGE_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyGE_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyGE_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyGE_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyGT_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyGT_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyGT_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyGT_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyLE_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyLE_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyLE_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyLE_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyLT_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyLT_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyLT_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyLT_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyGED___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyGED___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyGED(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyGED___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyGTD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyGTD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyGTD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyGTD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyLED___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyLED___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyLED(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyLED___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyLTD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyLTD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyLTD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyLTD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getThenInsertIfNew_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getThenInsertIfNew_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_get_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_get_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_get___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_get(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_get_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_get_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_get_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_get_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_minEntry_x3f___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_minEntry_x3f___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_minEntry_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_minEntry_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_minEntry___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_minEntry___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_minEntry(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_minEntry___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_minEntry_x21___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_minEntry_x21___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_minEntry_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_minEntry_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_minEntryD___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_minEntryD___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_minEntryD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_minEntryD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_maxEntry_x3f___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_maxEntry_x3f___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_maxEntry_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_maxEntry_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_maxEntry___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_maxEntry___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_maxEntry(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_maxEntry___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_maxEntry_x21___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_maxEntry_x21___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_maxEntry_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_maxEntry_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_maxEntryD___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_maxEntryD___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_maxEntryD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_maxEntryD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_entryAtIdx_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_entryAtIdx_x3f___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_entryAtIdx_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_entryAtIdx_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_entryAtIdx___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_entryAtIdx___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_entryAtIdx(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_entryAtIdx___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_entryAtIdx_x21___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_entryAtIdx_x21___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_entryAtIdx_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_entryAtIdx_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_entryAtIdxD___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_entryAtIdxD___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_entryAtIdxD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_entryAtIdxD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryGE_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryGE_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryGT_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryGT_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryLE_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryLE_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryLT_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryLT_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryGE___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryGE(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryGT___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryGT(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryLE___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryLE(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryLT___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryLT(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryGE_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryGE_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryGE_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryGE_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryGT_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryGT_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryGT_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryGT_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryLE_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryLE_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryLE_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryLE_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryLT_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryLT_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryLT_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryLT_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryGED___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryGED___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryGED(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryGED___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryGTD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryGTD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryGTD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryGTD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryLED___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryLED___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryLED(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryLED___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryLTD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryLTD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryLTD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryLTD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_filter___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_filter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_filter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_filterMap___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_filterMap(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_filterMap___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_map___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_map___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_foldlM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_foldlM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_foldlM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_foldl___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_foldl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_foldl___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_foldrM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_foldrM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_foldrM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_foldr___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_ExtDTreeMap_foldr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_ExtDTreeMap_foldr___redArg___closed__0 = (const lean_object*)&l_Std_ExtDTreeMap_foldr___redArg___closed__0_value;
static const lean_closure_object l_Std_ExtDTreeMap_foldr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_ExtDTreeMap_foldr___redArg___closed__1 = (const lean_object*)&l_Std_ExtDTreeMap_foldr___redArg___closed__1_value;
static const lean_closure_object l_Std_ExtDTreeMap_foldr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_ExtDTreeMap_foldr___redArg___closed__2 = (const lean_object*)&l_Std_ExtDTreeMap_foldr___redArg___closed__2_value;
static const lean_closure_object l_Std_ExtDTreeMap_foldr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_ExtDTreeMap_foldr___redArg___closed__3 = (const lean_object*)&l_Std_ExtDTreeMap_foldr___redArg___closed__3_value;
static const lean_closure_object l_Std_ExtDTreeMap_foldr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_ExtDTreeMap_foldr___redArg___closed__4 = (const lean_object*)&l_Std_ExtDTreeMap_foldr___redArg___closed__4_value;
static const lean_closure_object l_Std_ExtDTreeMap_foldr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_ExtDTreeMap_foldr___redArg___closed__5 = (const lean_object*)&l_Std_ExtDTreeMap_foldr___redArg___closed__5_value;
static const lean_closure_object l_Std_ExtDTreeMap_foldr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_ExtDTreeMap_foldr___redArg___closed__6 = (const lean_object*)&l_Std_ExtDTreeMap_foldr___redArg___closed__6_value;
static const lean_ctor_object l_Std_ExtDTreeMap_foldr___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_ExtDTreeMap_foldr___redArg___closed__0_value),((lean_object*)&l_Std_ExtDTreeMap_foldr___redArg___closed__1_value)}};
static const lean_object* l_Std_ExtDTreeMap_foldr___redArg___closed__7 = (const lean_object*)&l_Std_ExtDTreeMap_foldr___redArg___closed__7_value;
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_foldr___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_foldr(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_foldr___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_partition___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Std_ExtDTreeMap_partition___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Std_ExtDTreeMap_partition___redArg___closed__0 = (const lean_object*)&l_Std_ExtDTreeMap_partition___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_partition___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_partition(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_forM___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_forM___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_forM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_forM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_forIn___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_forIn___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_forIn(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_forIn___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instForMSigmaOfTransCmpOfLawfulMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instForMSigmaOfTransCmpOfLawfulMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instForMSigmaOfTransCmpOfLawfulMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instForMSigmaOfTransCmpOfLawfulMonad(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instForMSigmaOfTransCmpOfLawfulMonad___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instForInSigmaOfTransCmpOfLawfulMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instForInSigmaOfTransCmpOfLawfulMonad___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instForInSigmaOfTransCmpOfLawfulMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instForInSigmaOfTransCmpOfLawfulMonad(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instForInSigmaOfTransCmpOfLawfulMonad___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_forMUncurried___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_forMUncurried___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_forMUncurried(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_forMUncurried___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_forInUncurried___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_forInUncurried___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_forInUncurried(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_forInUncurried___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_any___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_any___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Std_ExtDTreeMap_any___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_ExtDTreeMap_any___redArg___closed__0 = (const lean_object*)&l_Std_ExtDTreeMap_any___redArg___closed__0_value;
LEAN_EXPORT uint8_t l_Std_ExtDTreeMap_any___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_any___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_ExtDTreeMap_any(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_any___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_all___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_all___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_ExtDTreeMap_all___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_all___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_ExtDTreeMap_all(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_all___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_keys___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_keys___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_ExtDTreeMap_keys___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_ExtDTreeMap_keys___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_ExtDTreeMap_keys___redArg___closed__0 = (const lean_object*)&l_Std_ExtDTreeMap_keys___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_keys___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_keys(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_keys___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_keysArray___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_keysArray___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_ExtDTreeMap_keysArray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_ExtDTreeMap_keysArray___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_ExtDTreeMap_keysArray___redArg___closed__0 = (const lean_object*)&l_Std_ExtDTreeMap_keysArray___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_keysArray___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_keysArray(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_keysArray___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_values___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_values___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_ExtDTreeMap_values___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_ExtDTreeMap_values___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_ExtDTreeMap_values___redArg___closed__0 = (const lean_object*)&l_Std_ExtDTreeMap_values___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_values___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_values(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_values___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_valuesArray___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_valuesArray___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_ExtDTreeMap_valuesArray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_ExtDTreeMap_valuesArray___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_ExtDTreeMap_valuesArray___redArg___closed__0 = (const lean_object*)&l_Std_ExtDTreeMap_valuesArray___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_valuesArray___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_valuesArray(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_valuesArray___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_toList___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_ExtDTreeMap_toList___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_ExtDTreeMap_toList___redArg___lam__0, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_ExtDTreeMap_toList___redArg___closed__0 = (const lean_object*)&l_Std_ExtDTreeMap_toList___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_toList___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_toList(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_toList___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_ofList___auto__1;
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_ofList___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_ofList___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_ofList(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_toArray___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_ExtDTreeMap_toArray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_ExtDTreeMap_toArray___redArg___lam__0, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_ExtDTreeMap_toArray___redArg___closed__0 = (const lean_object*)&l_Std_ExtDTreeMap_toArray___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_toArray___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_toArray(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_toArray___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_ofArray___auto__1;
static const lean_ctor_object l_Std_ExtDTreeMap_ofArray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_ExtDTreeMap_foldr___redArg___closed__7_value),((lean_object*)&l_Std_ExtDTreeMap_foldr___redArg___closed__2_value),((lean_object*)&l_Std_ExtDTreeMap_foldr___redArg___closed__3_value),((lean_object*)&l_Std_ExtDTreeMap_foldr___redArg___closed__4_value),((lean_object*)&l_Std_ExtDTreeMap_foldr___redArg___closed__5_value)}};
static const lean_object* l_Std_ExtDTreeMap_ofArray___redArg___closed__0 = (const lean_object*)&l_Std_ExtDTreeMap_ofArray___redArg___closed__0_value;
static const lean_ctor_object l_Std_ExtDTreeMap_ofArray___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_ExtDTreeMap_ofArray___redArg___closed__0_value),((lean_object*)&l_Std_ExtDTreeMap_foldr___redArg___closed__6_value)}};
static const lean_object* l_Std_ExtDTreeMap_ofArray___redArg___closed__1 = (const lean_object*)&l_Std_ExtDTreeMap_ofArray___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_ofArray___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_ofArray(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_modify___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_modify(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_alter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_alter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_mergeWith___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_mergeWith___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_mergeWith___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_mergeWith(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_toList___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_ExtDTreeMap_Const_toList___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_ExtDTreeMap_Const_toList___redArg___lam__0, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_ExtDTreeMap_Const_toList___redArg___closed__0 = (const lean_object*)&l_Std_ExtDTreeMap_Const_toList___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_toList___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_toList(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_toList___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_ofList___auto__1;
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_ofList___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_ofList___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_ofList(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_toArray___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_ExtDTreeMap_Const_toArray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_ExtDTreeMap_Const_toArray___redArg___lam__0, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_ExtDTreeMap_Const_toArray___redArg___closed__0 = (const lean_object*)&l_Std_ExtDTreeMap_Const_toArray___redArg___closed__0_value;
static const lean_array_object l_Std_ExtDTreeMap_Const_toArray___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Std_ExtDTreeMap_Const_toArray___redArg___closed__1 = (const lean_object*)&l_Std_ExtDTreeMap_Const_toArray___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_toArray___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_toArray(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_toArray___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_ofArray___auto__1;
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_ofArray___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_ofArray(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_unitOfList___auto__1;
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_unitOfList___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_unitOfList___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_unitOfList(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_unitOfArray___auto__1;
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_unitOfArray___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_unitOfArray(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_modify___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_modify(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_alter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_alter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_mergeWith___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_mergeWith___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_mergeWith(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_insertMany___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_insertMany___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_insertMany(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_eraseMany___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_eraseMany___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_eraseMany(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_insertMany___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_insertMany___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_insertMany(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_insertManyIfNewUnit___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_insertManyIfNewUnit___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_insertManyIfNewUnit(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_union___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_union(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instUnionOfTransCmp___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instUnionOfTransCmp(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_inter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_inter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instInterOfTransCmp___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instInterOfTransCmp(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_ExtDTreeMap_instBEqOfLawfulEqCmpOfTransCmp___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instBEqOfLawfulEqCmpOfTransCmp___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instBEqOfLawfulEqCmpOfTransCmp___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instBEqOfLawfulEqCmpOfTransCmp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_ExtDTreeMap_instDecidableEqOfTransCmpOfLawfulEqCmpOfLawfulBEq___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instDecidableEqOfTransCmpOfLawfulEqCmpOfLawfulBEq___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_ExtDTreeMap_instDecidableEqOfTransCmpOfLawfulEqCmpOfLawfulBEq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instDecidableEqOfTransCmpOfLawfulEqCmpOfLawfulBEq___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_ExtDTreeMap_Const_beq___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_beq___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_ExtDTreeMap_Const_beq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_beq___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_diff___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_diff(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instSDiffOfTransCmp___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instSDiffOfTransCmp(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_ExtDTreeMap_instReprOfTransCmp___redArg___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "Std.ExtDTreeMap.ofList "};
static const lean_object* l_Std_ExtDTreeMap_instReprOfTransCmp___redArg___lam__1___closed__0 = (const lean_object*)&l_Std_ExtDTreeMap_instReprOfTransCmp___redArg___lam__1___closed__0_value;
static const lean_ctor_object l_Std_ExtDTreeMap_instReprOfTransCmp___redArg___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_ExtDTreeMap_instReprOfTransCmp___redArg___lam__1___closed__0_value)}};
static const lean_object* l_Std_ExtDTreeMap_instReprOfTransCmp___redArg___lam__1___closed__1 = (const lean_object*)&l_Std_ExtDTreeMap_instReprOfTransCmp___redArg___lam__1___closed__1_value;
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instReprOfTransCmp___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instReprOfTransCmp___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instReprOfTransCmp___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instReprOfTransCmp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instReprOfTransCmp___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_object* _init_l_Std_ExtDTreeMap___auto__1___closed__12(void){
_start:
{
lean_object* v___x_27_; lean_object* v___x_28_; 
v___x_27_ = ((lean_object*)(l_Std_ExtDTreeMap___auto__1___closed__10));
v___x_28_ = l_Lean_mkAtom(v___x_27_);
return v___x_28_;
}
}
static lean_object* _init_l_Std_ExtDTreeMap___auto__1___closed__13(void){
_start:
{
lean_object* v___x_29_; lean_object* v___x_30_; lean_object* v___x_31_; 
v___x_29_ = lean_obj_once(&l_Std_ExtDTreeMap___auto__1___closed__12, &l_Std_ExtDTreeMap___auto__1___closed__12_once, _init_l_Std_ExtDTreeMap___auto__1___closed__12);
v___x_30_ = ((lean_object*)(l_Std_ExtDTreeMap___auto__1___closed__5));
v___x_31_ = lean_array_push(v___x_30_, v___x_29_);
return v___x_31_;
}
}
static lean_object* _init_l_Std_ExtDTreeMap___auto__1___closed__18(void){
_start:
{
lean_object* v___x_44_; lean_object* v___x_45_; lean_object* v___x_46_; 
v___x_44_ = ((lean_object*)(l_Std_ExtDTreeMap___auto__1___closed__17));
v___x_45_ = lean_obj_once(&l_Std_ExtDTreeMap___auto__1___closed__13, &l_Std_ExtDTreeMap___auto__1___closed__13_once, _init_l_Std_ExtDTreeMap___auto__1___closed__13);
v___x_46_ = lean_array_push(v___x_45_, v___x_44_);
return v___x_46_;
}
}
static lean_object* _init_l_Std_ExtDTreeMap___auto__1___closed__19(void){
_start:
{
lean_object* v___x_47_; lean_object* v___x_48_; lean_object* v___x_49_; lean_object* v___x_50_; 
v___x_47_ = lean_obj_once(&l_Std_ExtDTreeMap___auto__1___closed__18, &l_Std_ExtDTreeMap___auto__1___closed__18_once, _init_l_Std_ExtDTreeMap___auto__1___closed__18);
v___x_48_ = ((lean_object*)(l_Std_ExtDTreeMap___auto__1___closed__11));
v___x_49_ = lean_box(2);
v___x_50_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_50_, 0, v___x_49_);
lean_ctor_set(v___x_50_, 1, v___x_48_);
lean_ctor_set(v___x_50_, 2, v___x_47_);
return v___x_50_;
}
}
static lean_object* _init_l_Std_ExtDTreeMap___auto__1___closed__20(void){
_start:
{
lean_object* v___x_51_; lean_object* v___x_52_; lean_object* v___x_53_; 
v___x_51_ = lean_obj_once(&l_Std_ExtDTreeMap___auto__1___closed__19, &l_Std_ExtDTreeMap___auto__1___closed__19_once, _init_l_Std_ExtDTreeMap___auto__1___closed__19);
v___x_52_ = ((lean_object*)(l_Std_ExtDTreeMap___auto__1___closed__5));
v___x_53_ = lean_array_push(v___x_52_, v___x_51_);
return v___x_53_;
}
}
static lean_object* _init_l_Std_ExtDTreeMap___auto__1___closed__21(void){
_start:
{
lean_object* v___x_54_; lean_object* v___x_55_; lean_object* v___x_56_; lean_object* v___x_57_; 
v___x_54_ = lean_obj_once(&l_Std_ExtDTreeMap___auto__1___closed__20, &l_Std_ExtDTreeMap___auto__1___closed__20_once, _init_l_Std_ExtDTreeMap___auto__1___closed__20);
v___x_55_ = ((lean_object*)(l_Std_ExtDTreeMap___auto__1___closed__9));
v___x_56_ = lean_box(2);
v___x_57_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_57_, 0, v___x_56_);
lean_ctor_set(v___x_57_, 1, v___x_55_);
lean_ctor_set(v___x_57_, 2, v___x_54_);
return v___x_57_;
}
}
static lean_object* _init_l_Std_ExtDTreeMap___auto__1___closed__22(void){
_start:
{
lean_object* v___x_58_; lean_object* v___x_59_; lean_object* v___x_60_; 
v___x_58_ = lean_obj_once(&l_Std_ExtDTreeMap___auto__1___closed__21, &l_Std_ExtDTreeMap___auto__1___closed__21_once, _init_l_Std_ExtDTreeMap___auto__1___closed__21);
v___x_59_ = ((lean_object*)(l_Std_ExtDTreeMap___auto__1___closed__5));
v___x_60_ = lean_array_push(v___x_59_, v___x_58_);
return v___x_60_;
}
}
static lean_object* _init_l_Std_ExtDTreeMap___auto__1___closed__23(void){
_start:
{
lean_object* v___x_61_; lean_object* v___x_62_; lean_object* v___x_63_; lean_object* v___x_64_; 
v___x_61_ = lean_obj_once(&l_Std_ExtDTreeMap___auto__1___closed__22, &l_Std_ExtDTreeMap___auto__1___closed__22_once, _init_l_Std_ExtDTreeMap___auto__1___closed__22);
v___x_62_ = ((lean_object*)(l_Std_ExtDTreeMap___auto__1___closed__7));
v___x_63_ = lean_box(2);
v___x_64_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_64_, 0, v___x_63_);
lean_ctor_set(v___x_64_, 1, v___x_62_);
lean_ctor_set(v___x_64_, 2, v___x_61_);
return v___x_64_;
}
}
static lean_object* _init_l_Std_ExtDTreeMap___auto__1___closed__24(void){
_start:
{
lean_object* v___x_65_; lean_object* v___x_66_; lean_object* v___x_67_; 
v___x_65_ = lean_obj_once(&l_Std_ExtDTreeMap___auto__1___closed__23, &l_Std_ExtDTreeMap___auto__1___closed__23_once, _init_l_Std_ExtDTreeMap___auto__1___closed__23);
v___x_66_ = ((lean_object*)(l_Std_ExtDTreeMap___auto__1___closed__5));
v___x_67_ = lean_array_push(v___x_66_, v___x_65_);
return v___x_67_;
}
}
static lean_object* _init_l_Std_ExtDTreeMap___auto__1___closed__25(void){
_start:
{
lean_object* v___x_68_; lean_object* v___x_69_; lean_object* v___x_70_; lean_object* v___x_71_; 
v___x_68_ = lean_obj_once(&l_Std_ExtDTreeMap___auto__1___closed__24, &l_Std_ExtDTreeMap___auto__1___closed__24_once, _init_l_Std_ExtDTreeMap___auto__1___closed__24);
v___x_69_ = ((lean_object*)(l_Std_ExtDTreeMap___auto__1___closed__4));
v___x_70_ = lean_box(2);
v___x_71_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_71_, 0, v___x_70_);
lean_ctor_set(v___x_71_, 1, v___x_69_);
lean_ctor_set(v___x_71_, 2, v___x_68_);
return v___x_71_;
}
}
static lean_object* _init_l_Std_ExtDTreeMap___auto__1(void){
_start:
{
lean_object* v___x_72_; 
v___x_72_ = lean_obj_once(&l_Std_ExtDTreeMap___auto__1___closed__25, &l_Std_ExtDTreeMap___auto__1___closed__25_once, _init_l_Std_ExtDTreeMap___auto__1___closed__25);
return v___x_72_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_mk___redArg(lean_object* v_t_73_){
_start:
{
lean_inc(v_t_73_);
return v_t_73_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_mk___redArg___boxed(lean_object* v_t_74_){
_start:
{
lean_object* v_res_75_; 
v_res_75_ = l_Std_ExtDTreeMap_mk___redArg(v_t_74_);
lean_dec(v_t_74_);
return v_res_75_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_mk(lean_object* v_00_u03b1_76_, lean_object* v_00_u03b2_77_, lean_object* v_cmp_78_, lean_object* v_t_79_){
_start:
{
lean_inc(v_t_79_);
return v_t_79_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_mk___boxed(lean_object* v_00_u03b1_80_, lean_object* v_00_u03b2_81_, lean_object* v_cmp_82_, lean_object* v_t_83_){
_start:
{
lean_object* v_res_84_; 
v_res_84_ = l_Std_ExtDTreeMap_mk(v_00_u03b1_80_, v_00_u03b2_81_, v_cmp_82_, v_t_83_);
lean_dec(v_t_83_);
lean_dec_ref(v_cmp_82_);
return v_res_84_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_lift___redArg(lean_object* v_f_85_, lean_object* v_t_86_){
_start:
{
lean_object* v___x_87_; 
v___x_87_ = lean_apply_1(v_f_85_, v_t_86_);
return v___x_87_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_lift(lean_object* v_00_u03b1_88_, lean_object* v_00_u03b2_89_, lean_object* v_cmp_90_, lean_object* v_00_u03b3_91_, lean_object* v_f_92_, lean_object* v_h_93_, lean_object* v_t_94_){
_start:
{
lean_object* v___x_95_; 
v___x_95_ = lean_apply_1(v_f_92_, v_t_94_);
return v___x_95_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_lift___boxed(lean_object* v_00_u03b1_96_, lean_object* v_00_u03b2_97_, lean_object* v_cmp_98_, lean_object* v_00_u03b3_99_, lean_object* v_f_100_, lean_object* v_h_101_, lean_object* v_t_102_){
_start:
{
lean_object* v_res_103_; 
v_res_103_ = l_Std_ExtDTreeMap_lift(v_00_u03b1_96_, v_00_u03b2_97_, v_cmp_98_, v_00_u03b3_99_, v_f_100_, v_h_101_, v_t_102_);
lean_dec_ref(v_cmp_98_);
return v_res_103_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_lift_u2082___redArg(lean_object* v_f_104_, lean_object* v_m_u2081_105_, lean_object* v_m_u2082_106_){
_start:
{
lean_object* v___x_107_; 
v___x_107_ = lean_apply_2(v_f_104_, v_m_u2081_105_, v_m_u2082_106_);
return v___x_107_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_lift_u2082(lean_object* v_00_u03b1_108_, lean_object* v_00_u03b2_109_, lean_object* v_cmp_110_, lean_object* v_00_u03b3_111_, lean_object* v_f_112_, lean_object* v_h_113_, lean_object* v_m_u2081_114_, lean_object* v_m_u2082_115_){
_start:
{
lean_object* v___x_116_; 
v___x_116_ = lean_apply_2(v_f_112_, v_m_u2081_114_, v_m_u2082_115_);
return v___x_116_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_lift_u2082___boxed(lean_object* v_00_u03b1_117_, lean_object* v_00_u03b2_118_, lean_object* v_cmp_119_, lean_object* v_00_u03b3_120_, lean_object* v_f_121_, lean_object* v_h_122_, lean_object* v_m_u2081_123_, lean_object* v_m_u2082_124_){
_start:
{
lean_object* v_res_125_; 
v_res_125_ = l_Std_ExtDTreeMap_lift_u2082(v_00_u03b1_117_, v_00_u03b2_118_, v_cmp_119_, v_00_u03b3_120_, v_f_121_, v_h_122_, v_m_u2081_123_, v_m_u2082_124_);
lean_dec_ref(v_cmp_119_);
return v_res_125_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_liftOn_u2082___redArg(lean_object* v_t_u2081_126_, lean_object* v_t_u2082_127_, lean_object* v_f_128_){
_start:
{
lean_object* v___x_129_; 
v___x_129_ = lean_apply_2(v_f_128_, v_t_u2081_126_, v_t_u2082_127_);
return v___x_129_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_liftOn_u2082(lean_object* v_00_u03b1_130_, lean_object* v_00_u03b2_131_, lean_object* v_cmp_132_, lean_object* v_00_u03b3_133_, lean_object* v_t_u2081_134_, lean_object* v_t_u2082_135_, lean_object* v_f_136_, lean_object* v_h_137_){
_start:
{
lean_object* v___x_138_; 
v___x_138_ = lean_apply_2(v_f_136_, v_t_u2081_134_, v_t_u2082_135_);
return v___x_138_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_liftOn_u2082___boxed(lean_object* v_00_u03b1_139_, lean_object* v_00_u03b2_140_, lean_object* v_cmp_141_, lean_object* v_00_u03b3_142_, lean_object* v_t_u2081_143_, lean_object* v_t_u2082_144_, lean_object* v_f_145_, lean_object* v_h_146_){
_start:
{
lean_object* v_res_147_; 
v_res_147_ = l_Std_ExtDTreeMap_liftOn_u2082(v_00_u03b1_139_, v_00_u03b2_140_, v_cmp_141_, v_00_u03b3_142_, v_t_u2081_143_, v_t_u2082_144_, v_f_145_, v_h_146_);
lean_dec_ref(v_cmp_141_);
return v_res_147_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_pliftOn___redArg(lean_object* v_t_148_, lean_object* v_f_149_){
_start:
{
lean_object* v___x_150_; 
v___x_150_ = lean_apply_2(v_f_149_, v_t_148_, lean_box(0));
return v___x_150_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_pliftOn(lean_object* v_00_u03b1_151_, lean_object* v_00_u03b2_152_, lean_object* v_cmp_153_, lean_object* v_00_u03b3_154_, lean_object* v_t_155_, lean_object* v_f_156_, lean_object* v_h_157_){
_start:
{
lean_object* v___x_158_; 
v___x_158_ = lean_apply_2(v_f_156_, v_t_155_, lean_box(0));
return v___x_158_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_pliftOn___boxed(lean_object* v_00_u03b1_159_, lean_object* v_00_u03b2_160_, lean_object* v_cmp_161_, lean_object* v_00_u03b3_162_, lean_object* v_t_163_, lean_object* v_f_164_, lean_object* v_h_165_){
_start:
{
lean_object* v_res_166_; 
v_res_166_ = l_Std_ExtDTreeMap_pliftOn(v_00_u03b1_159_, v_00_u03b2_160_, v_cmp_161_, v_00_u03b3_162_, v_t_163_, v_f_164_, v_h_165_);
lean_dec_ref(v_cmp_161_);
return v_res_166_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instCoeTypeForall___redArg(){
_start:
{
lean_object* v___x_168_; 
v___x_168_ = lean_box(0);
return v___x_168_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instCoeTypeForall___redArg___boxed(lean_object* v___dummy_169_){
_start:
{
lean_object* v_res_170_; 
v_res_170_ = l_Std_ExtDTreeMap_instCoeTypeForall___redArg();
return v_res_170_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instCoeTypeForall(lean_object* v_00_u03b1_171_){
_start:
{
lean_object* v___x_172_; 
v___x_172_ = lean_box(0);
return v___x_172_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_empty___redArg(){
_start:
{
lean_object* v___x_174_; 
v___x_174_ = lean_box(1);
return v___x_174_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_empty___redArg___boxed(lean_object* v___dummy_175_){
_start:
{
lean_object* v_res_176_; 
v_res_176_ = l_Std_ExtDTreeMap_empty___redArg();
return v_res_176_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_empty(lean_object* v_00_u03b1_177_, lean_object* v_00_u03b2_178_, lean_object* v_cmp_179_){
_start:
{
lean_object* v___x_180_; 
v___x_180_ = lean_box(1);
return v___x_180_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_empty___boxed(lean_object* v_00_u03b1_181_, lean_object* v_00_u03b2_182_, lean_object* v_cmp_183_){
_start:
{
lean_object* v_res_184_; 
v_res_184_ = l_Std_ExtDTreeMap_empty(v_00_u03b1_181_, v_00_u03b2_182_, v_cmp_183_);
lean_dec_ref(v_cmp_183_);
return v_res_184_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instEmptyCollection___redArg(){
_start:
{
lean_object* v___x_186_; 
v___x_186_ = lean_box(1);
return v___x_186_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instEmptyCollection___redArg___boxed(lean_object* v___dummy_187_){
_start:
{
lean_object* v_res_188_; 
v_res_188_ = l_Std_ExtDTreeMap_instEmptyCollection___redArg();
return v_res_188_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instEmptyCollection(lean_object* v_00_u03b1_189_, lean_object* v_00_u03b2_190_, lean_object* v_cmp_191_){
_start:
{
lean_object* v___x_192_; 
v___x_192_ = lean_box(1);
return v___x_192_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instEmptyCollection___boxed(lean_object* v_00_u03b1_193_, lean_object* v_00_u03b2_194_, lean_object* v_cmp_195_){
_start:
{
lean_object* v_res_196_; 
v_res_196_ = l_Std_ExtDTreeMap_instEmptyCollection(v_00_u03b1_193_, v_00_u03b2_194_, v_cmp_195_);
lean_dec_ref(v_cmp_195_);
return v_res_196_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instInhabited___redArg(){
_start:
{
lean_object* v___x_198_; 
v___x_198_ = lean_box(1);
return v___x_198_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instInhabited___redArg___boxed(lean_object* v___dummy_199_){
_start:
{
lean_object* v_res_200_; 
v_res_200_ = l_Std_ExtDTreeMap_instInhabited___redArg();
return v_res_200_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instInhabited(lean_object* v_00_u03b1_201_, lean_object* v_00_u03b2_202_, lean_object* v_cmp_203_){
_start:
{
lean_object* v___x_204_; 
v___x_204_ = lean_box(1);
return v___x_204_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instInhabited___boxed(lean_object* v_00_u03b1_205_, lean_object* v_00_u03b2_206_, lean_object* v_cmp_207_){
_start:
{
lean_object* v_res_208_; 
v_res_208_ = l_Std_ExtDTreeMap_instInhabited(v_00_u03b1_205_, v_00_u03b2_206_, v_cmp_207_);
lean_dec_ref(v_cmp_207_);
return v_res_208_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_insert___redArg(lean_object* v_cmp_209_, lean_object* v_t_210_, lean_object* v_a_211_, lean_object* v_b_212_){
_start:
{
lean_object* v___x_213_; 
v___x_213_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_209_, v_a_211_, v_b_212_, v_t_210_);
return v___x_213_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_insert(lean_object* v_00_u03b1_214_, lean_object* v_00_u03b2_215_, lean_object* v_cmp_216_, lean_object* v_inst_217_, lean_object* v_t_218_, lean_object* v_a_219_, lean_object* v_b_220_){
_start:
{
lean_object* v___x_221_; 
v___x_221_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_216_, v_a_219_, v_b_220_, v_t_218_);
return v___x_221_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instSingletonSigmaOfTransCmp___redArg___lam__0(lean_object* v_cmp_222_, lean_object* v_e_223_){
_start:
{
lean_object* v_fst_224_; lean_object* v_snd_225_; lean_object* v___x_226_; lean_object* v___x_227_; 
v_fst_224_ = lean_ctor_get(v_e_223_, 0);
lean_inc(v_fst_224_);
v_snd_225_ = lean_ctor_get(v_e_223_, 1);
lean_inc(v_snd_225_);
lean_dec_ref(v_e_223_);
v___x_226_ = lean_box(1);
v___x_227_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_222_, v_fst_224_, v_snd_225_, v___x_226_);
return v___x_227_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instSingletonSigmaOfTransCmp___redArg(lean_object* v_cmp_228_){
_start:
{
lean_object* v___f_229_; 
v___f_229_ = lean_alloc_closure((void*)(l_Std_ExtDTreeMap_instSingletonSigmaOfTransCmp___redArg___lam__0), 2, 1);
lean_closure_set(v___f_229_, 0, v_cmp_228_);
return v___f_229_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instSingletonSigmaOfTransCmp(lean_object* v_00_u03b1_230_, lean_object* v_00_u03b2_231_, lean_object* v_cmp_232_, lean_object* v_inst_233_){
_start:
{
lean_object* v___f_234_; 
v___f_234_ = lean_alloc_closure((void*)(l_Std_ExtDTreeMap_instSingletonSigmaOfTransCmp___redArg___lam__0), 2, 1);
lean_closure_set(v___f_234_, 0, v_cmp_232_);
return v___f_234_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instInsertSigmaOfTransCmp___redArg___lam__0(lean_object* v_cmp_235_, lean_object* v_e_236_, lean_object* v_s_237_){
_start:
{
lean_object* v_fst_238_; lean_object* v_snd_239_; lean_object* v___x_240_; 
v_fst_238_ = lean_ctor_get(v_e_236_, 0);
lean_inc(v_fst_238_);
v_snd_239_ = lean_ctor_get(v_e_236_, 1);
lean_inc(v_snd_239_);
lean_dec_ref(v_e_236_);
v___x_240_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_235_, v_fst_238_, v_snd_239_, v_s_237_);
return v___x_240_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instInsertSigmaOfTransCmp___redArg(lean_object* v_cmp_241_){
_start:
{
lean_object* v___f_242_; 
v___f_242_ = lean_alloc_closure((void*)(l_Std_ExtDTreeMap_instInsertSigmaOfTransCmp___redArg___lam__0), 3, 1);
lean_closure_set(v___f_242_, 0, v_cmp_241_);
return v___f_242_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instInsertSigmaOfTransCmp(lean_object* v_00_u03b1_243_, lean_object* v_00_u03b2_244_, lean_object* v_cmp_245_, lean_object* v_inst_246_){
_start:
{
lean_object* v___f_247_; 
v___f_247_ = lean_alloc_closure((void*)(l_Std_ExtDTreeMap_instInsertSigmaOfTransCmp___redArg___lam__0), 3, 1);
lean_closure_set(v___f_247_, 0, v_cmp_245_);
return v___f_247_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_insertIfNew___redArg(lean_object* v_cmp_248_, lean_object* v_t_249_, lean_object* v_a_250_, lean_object* v_b_251_){
_start:
{
uint8_t v___x_252_; 
lean_inc(v_t_249_);
lean_inc(v_a_250_);
lean_inc_ref(v_cmp_248_);
v___x_252_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_248_, v_a_250_, v_t_249_);
if (v___x_252_ == 0)
{
lean_object* v___x_253_; 
v___x_253_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_248_, v_a_250_, v_b_251_, v_t_249_);
return v___x_253_;
}
else
{
lean_dec(v_b_251_);
lean_dec(v_a_250_);
lean_dec_ref(v_cmp_248_);
return v_t_249_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_insertIfNew(lean_object* v_00_u03b1_254_, lean_object* v_00_u03b2_255_, lean_object* v_cmp_256_, lean_object* v_inst_257_, lean_object* v_t_258_, lean_object* v_a_259_, lean_object* v_b_260_){
_start:
{
uint8_t v___x_261_; 
lean_inc(v_t_258_);
lean_inc(v_a_259_);
lean_inc_ref(v_cmp_256_);
v___x_261_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_256_, v_a_259_, v_t_258_);
if (v___x_261_ == 0)
{
lean_object* v___x_262_; 
v___x_262_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_256_, v_a_259_, v_b_260_, v_t_258_);
return v___x_262_;
}
else
{
lean_dec(v_b_260_);
lean_dec(v_a_259_);
lean_dec_ref(v_cmp_256_);
return v_t_258_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_containsThenInsert___redArg(lean_object* v_cmp_263_, lean_object* v_t_264_, lean_object* v_a_265_, lean_object* v_b_266_){
_start:
{
lean_object* v_sz_267_; lean_object* v_m_268_; lean_object* v___y_270_; 
v_sz_267_ = l_Std_DTreeMap_Internal_Impl_containsThenInsert_size___redArg(v_t_264_);
v_m_268_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_263_, v_a_265_, v_b_266_, v_t_264_);
if (lean_obj_tag(v_m_268_) == 0)
{
lean_object* v_size_274_; 
v_size_274_ = lean_ctor_get(v_m_268_, 0);
lean_inc(v_size_274_);
v___y_270_ = v_size_274_;
goto v___jp_269_;
}
else
{
lean_object* v___x_275_; 
v___x_275_ = lean_unsigned_to_nat(0u);
v___y_270_ = v___x_275_;
goto v___jp_269_;
}
v___jp_269_:
{
uint8_t v___x_271_; lean_object* v___x_272_; lean_object* v___x_273_; 
v___x_271_ = lean_nat_dec_eq(v_sz_267_, v___y_270_);
lean_dec(v___y_270_);
lean_dec(v_sz_267_);
v___x_272_ = lean_box(v___x_271_);
v___x_273_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_273_, 0, v___x_272_);
lean_ctor_set(v___x_273_, 1, v_m_268_);
return v___x_273_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_containsThenInsert(lean_object* v_00_u03b1_276_, lean_object* v_00_u03b2_277_, lean_object* v_cmp_278_, lean_object* v_inst_279_, lean_object* v_t_280_, lean_object* v_a_281_, lean_object* v_b_282_){
_start:
{
lean_object* v_sz_283_; lean_object* v_m_284_; lean_object* v___y_286_; 
v_sz_283_ = l_Std_DTreeMap_Internal_Impl_containsThenInsert_size___redArg(v_t_280_);
v_m_284_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_278_, v_a_281_, v_b_282_, v_t_280_);
if (lean_obj_tag(v_m_284_) == 0)
{
lean_object* v_size_290_; 
v_size_290_ = lean_ctor_get(v_m_284_, 0);
lean_inc(v_size_290_);
v___y_286_ = v_size_290_;
goto v___jp_285_;
}
else
{
lean_object* v___x_291_; 
v___x_291_ = lean_unsigned_to_nat(0u);
v___y_286_ = v___x_291_;
goto v___jp_285_;
}
v___jp_285_:
{
uint8_t v___x_287_; lean_object* v___x_288_; lean_object* v___x_289_; 
v___x_287_ = lean_nat_dec_eq(v_sz_283_, v___y_286_);
lean_dec(v___y_286_);
lean_dec(v_sz_283_);
v___x_288_ = lean_box(v___x_287_);
v___x_289_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_289_, 0, v___x_288_);
lean_ctor_set(v___x_289_, 1, v_m_284_);
return v___x_289_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_containsThenInsertIfNew___redArg(lean_object* v_cmp_292_, lean_object* v_t_293_, lean_object* v_a_294_, lean_object* v_b_295_){
_start:
{
uint8_t v___x_296_; 
lean_inc(v_t_293_);
lean_inc(v_a_294_);
lean_inc_ref(v_cmp_292_);
v___x_296_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_292_, v_a_294_, v_t_293_);
if (v___x_296_ == 0)
{
lean_object* v___x_297_; lean_object* v___x_298_; lean_object* v___x_299_; 
v___x_297_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_292_, v_a_294_, v_b_295_, v_t_293_);
v___x_298_ = lean_box(v___x_296_);
v___x_299_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_299_, 0, v___x_298_);
lean_ctor_set(v___x_299_, 1, v___x_297_);
return v___x_299_;
}
else
{
lean_object* v___x_300_; lean_object* v___x_301_; 
lean_dec(v_b_295_);
lean_dec(v_a_294_);
lean_dec_ref(v_cmp_292_);
v___x_300_ = lean_box(v___x_296_);
v___x_301_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_301_, 0, v___x_300_);
lean_ctor_set(v___x_301_, 1, v_t_293_);
return v___x_301_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_containsThenInsertIfNew(lean_object* v_00_u03b1_302_, lean_object* v_00_u03b2_303_, lean_object* v_cmp_304_, lean_object* v_inst_305_, lean_object* v_t_306_, lean_object* v_a_307_, lean_object* v_b_308_){
_start:
{
uint8_t v___x_309_; 
lean_inc(v_t_306_);
lean_inc(v_a_307_);
lean_inc_ref(v_cmp_304_);
v___x_309_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_304_, v_a_307_, v_t_306_);
if (v___x_309_ == 0)
{
lean_object* v___x_310_; lean_object* v___x_311_; lean_object* v___x_312_; 
v___x_310_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_304_, v_a_307_, v_b_308_, v_t_306_);
v___x_311_ = lean_box(v___x_309_);
v___x_312_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_312_, 0, v___x_311_);
lean_ctor_set(v___x_312_, 1, v___x_310_);
return v___x_312_;
}
else
{
lean_object* v___x_313_; lean_object* v___x_314_; 
lean_dec(v_b_308_);
lean_dec(v_a_307_);
lean_dec_ref(v_cmp_304_);
v___x_313_ = lean_box(v___x_309_);
v___x_314_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_314_, 0, v___x_313_);
lean_ctor_set(v___x_314_, 1, v_t_306_);
return v___x_314_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getThenInsertIfNew_x3f___redArg(lean_object* v_cmp_315_, lean_object* v_t_316_, lean_object* v_a_317_, lean_object* v_b_318_){
_start:
{
lean_object* v___x_319_; 
lean_inc(v_a_317_);
lean_inc(v_t_316_);
lean_inc_ref(v_cmp_315_);
v___x_319_ = l_Std_DTreeMap_Internal_Impl_get_x3f___redArg(v_cmp_315_, v_t_316_, v_a_317_);
if (lean_obj_tag(v___x_319_) == 0)
{
uint8_t v___x_320_; 
lean_inc(v_t_316_);
lean_inc(v_a_317_);
lean_inc_ref(v_cmp_315_);
v___x_320_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_315_, v_a_317_, v_t_316_);
if (v___x_320_ == 0)
{
lean_object* v___x_321_; lean_object* v___x_322_; 
v___x_321_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_315_, v_a_317_, v_b_318_, v_t_316_);
v___x_322_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_322_, 0, v___x_319_);
lean_ctor_set(v___x_322_, 1, v___x_321_);
return v___x_322_;
}
else
{
lean_object* v___x_323_; 
lean_dec(v_b_318_);
lean_dec(v_a_317_);
lean_dec_ref(v_cmp_315_);
v___x_323_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_323_, 0, v___x_319_);
lean_ctor_set(v___x_323_, 1, v_t_316_);
return v___x_323_;
}
}
else
{
lean_object* v___x_324_; 
lean_dec(v_b_318_);
lean_dec(v_a_317_);
lean_dec_ref(v_cmp_315_);
v___x_324_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_324_, 0, v___x_319_);
lean_ctor_set(v___x_324_, 1, v_t_316_);
return v___x_324_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getThenInsertIfNew_x3f(lean_object* v_00_u03b1_325_, lean_object* v_00_u03b2_326_, lean_object* v_cmp_327_, lean_object* v_inst_328_, lean_object* v_inst_329_, lean_object* v_t_330_, lean_object* v_a_331_, lean_object* v_b_332_){
_start:
{
lean_object* v___x_333_; 
lean_inc(v_a_331_);
lean_inc(v_t_330_);
lean_inc_ref(v_cmp_327_);
v___x_333_ = l_Std_DTreeMap_Internal_Impl_get_x3f___redArg(v_cmp_327_, v_t_330_, v_a_331_);
if (lean_obj_tag(v___x_333_) == 0)
{
uint8_t v___x_334_; 
lean_inc(v_t_330_);
lean_inc(v_a_331_);
lean_inc_ref(v_cmp_327_);
v___x_334_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_327_, v_a_331_, v_t_330_);
if (v___x_334_ == 0)
{
lean_object* v___x_335_; lean_object* v___x_336_; 
v___x_335_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_327_, v_a_331_, v_b_332_, v_t_330_);
v___x_336_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_336_, 0, v___x_333_);
lean_ctor_set(v___x_336_, 1, v___x_335_);
return v___x_336_;
}
else
{
lean_object* v___x_337_; 
lean_dec(v_b_332_);
lean_dec(v_a_331_);
lean_dec_ref(v_cmp_327_);
v___x_337_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_337_, 0, v___x_333_);
lean_ctor_set(v___x_337_, 1, v_t_330_);
return v___x_337_;
}
}
else
{
lean_object* v___x_338_; 
lean_dec(v_b_332_);
lean_dec(v_a_331_);
lean_dec_ref(v_cmp_327_);
v___x_338_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_338_, 0, v___x_333_);
lean_ctor_set(v___x_338_, 1, v_t_330_);
return v___x_338_;
}
}
}
LEAN_EXPORT uint8_t l_Std_ExtDTreeMap_contains___redArg(lean_object* v_cmp_339_, lean_object* v_t_340_, lean_object* v_a_341_){
_start:
{
uint8_t v___x_342_; 
v___x_342_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_339_, v_a_341_, v_t_340_);
return v___x_342_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_contains___redArg___boxed(lean_object* v_cmp_343_, lean_object* v_t_344_, lean_object* v_a_345_){
_start:
{
uint8_t v_res_346_; lean_object* v_r_347_; 
v_res_346_ = l_Std_ExtDTreeMap_contains___redArg(v_cmp_343_, v_t_344_, v_a_345_);
v_r_347_ = lean_box(v_res_346_);
return v_r_347_;
}
}
LEAN_EXPORT uint8_t l_Std_ExtDTreeMap_contains(lean_object* v_00_u03b1_348_, lean_object* v_00_u03b2_349_, lean_object* v_cmp_350_, lean_object* v_inst_351_, lean_object* v_t_352_, lean_object* v_a_353_){
_start:
{
uint8_t v___x_354_; 
v___x_354_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_350_, v_a_353_, v_t_352_);
return v___x_354_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_contains___boxed(lean_object* v_00_u03b1_355_, lean_object* v_00_u03b2_356_, lean_object* v_cmp_357_, lean_object* v_inst_358_, lean_object* v_t_359_, lean_object* v_a_360_){
_start:
{
uint8_t v_res_361_; lean_object* v_r_362_; 
v_res_361_ = l_Std_ExtDTreeMap_contains(v_00_u03b1_355_, v_00_u03b2_356_, v_cmp_357_, v_inst_358_, v_t_359_, v_a_360_);
v_r_362_ = lean_box(v_res_361_);
return v_r_362_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instMembershipOfTransCmp___redArg(){
_start:
{
lean_object* v___x_364_; 
v___x_364_ = lean_box(0);
return v___x_364_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instMembershipOfTransCmp___redArg___boxed(lean_object* v___dummy_365_){
_start:
{
lean_object* v_res_366_; 
v_res_366_ = l_Std_ExtDTreeMap_instMembershipOfTransCmp___redArg();
return v_res_366_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instMembershipOfTransCmp(lean_object* v_00_u03b1_367_, lean_object* v_00_u03b2_368_, lean_object* v_cmp_369_, lean_object* v_inst_370_){
_start:
{
lean_object* v___x_371_; 
v___x_371_ = lean_box(0);
return v___x_371_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instMembershipOfTransCmp___boxed(lean_object* v_00_u03b1_372_, lean_object* v_00_u03b2_373_, lean_object* v_cmp_374_, lean_object* v_inst_375_){
_start:
{
lean_object* v_res_376_; 
v_res_376_ = l_Std_ExtDTreeMap_instMembershipOfTransCmp(v_00_u03b1_372_, v_00_u03b2_373_, v_cmp_374_, v_inst_375_);
lean_dec_ref(v_cmp_374_);
return v_res_376_;
}
}
LEAN_EXPORT uint8_t l_Std_ExtDTreeMap_instDecidableMem___redArg(lean_object* v_cmp_377_, lean_object* v_m_378_, lean_object* v_a_379_){
_start:
{
uint8_t v___x_380_; 
v___x_380_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_377_, v_a_379_, v_m_378_);
return v___x_380_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instDecidableMem___redArg___boxed(lean_object* v_cmp_381_, lean_object* v_m_382_, lean_object* v_a_383_){
_start:
{
uint8_t v_res_384_; lean_object* v_r_385_; 
v_res_384_ = l_Std_ExtDTreeMap_instDecidableMem___redArg(v_cmp_381_, v_m_382_, v_a_383_);
v_r_385_ = lean_box(v_res_384_);
return v_r_385_;
}
}
LEAN_EXPORT uint8_t l_Std_ExtDTreeMap_instDecidableMem(lean_object* v_00_u03b1_386_, lean_object* v_00_u03b2_387_, lean_object* v_cmp_388_, lean_object* v_inst_389_, lean_object* v_m_390_, lean_object* v_a_391_){
_start:
{
uint8_t v___x_392_; 
v___x_392_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_388_, v_a_391_, v_m_390_);
return v___x_392_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instDecidableMem___boxed(lean_object* v_00_u03b1_393_, lean_object* v_00_u03b2_394_, lean_object* v_cmp_395_, lean_object* v_inst_396_, lean_object* v_m_397_, lean_object* v_a_398_){
_start:
{
uint8_t v_res_399_; lean_object* v_r_400_; 
v_res_399_ = l_Std_ExtDTreeMap_instDecidableMem(v_00_u03b1_393_, v_00_u03b2_394_, v_cmp_395_, v_inst_396_, v_m_397_, v_a_398_);
v_r_400_ = lean_box(v_res_399_);
return v_r_400_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_size___redArg(lean_object* v_t_401_){
_start:
{
if (lean_obj_tag(v_t_401_) == 0)
{
lean_object* v_size_402_; 
v_size_402_ = lean_ctor_get(v_t_401_, 0);
lean_inc(v_size_402_);
return v_size_402_;
}
else
{
lean_object* v___x_403_; 
v___x_403_ = lean_unsigned_to_nat(0u);
return v___x_403_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_size___redArg___boxed(lean_object* v_t_404_){
_start:
{
lean_object* v_res_405_; 
v_res_405_ = l_Std_ExtDTreeMap_size___redArg(v_t_404_);
lean_dec(v_t_404_);
return v_res_405_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_size(lean_object* v_00_u03b1_406_, lean_object* v_00_u03b2_407_, lean_object* v_cmp_408_, lean_object* v_t_409_){
_start:
{
if (lean_obj_tag(v_t_409_) == 0)
{
lean_object* v_size_410_; 
v_size_410_ = lean_ctor_get(v_t_409_, 0);
lean_inc(v_size_410_);
return v_size_410_;
}
else
{
lean_object* v___x_411_; 
v___x_411_ = lean_unsigned_to_nat(0u);
return v___x_411_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_size___boxed(lean_object* v_00_u03b1_412_, lean_object* v_00_u03b2_413_, lean_object* v_cmp_414_, lean_object* v_t_415_){
_start:
{
lean_object* v_res_416_; 
v_res_416_ = l_Std_ExtDTreeMap_size(v_00_u03b1_412_, v_00_u03b2_413_, v_cmp_414_, v_t_415_);
lean_dec(v_t_415_);
lean_dec_ref(v_cmp_414_);
return v_res_416_;
}
}
LEAN_EXPORT uint8_t l_Std_ExtDTreeMap_isEmpty___redArg(lean_object* v_t_417_){
_start:
{
if (lean_obj_tag(v_t_417_) == 0)
{
uint8_t v___x_418_; 
v___x_418_ = 0;
return v___x_418_;
}
else
{
uint8_t v___x_419_; 
v___x_419_ = 1;
return v___x_419_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_isEmpty___redArg___boxed(lean_object* v_t_420_){
_start:
{
uint8_t v_res_421_; lean_object* v_r_422_; 
v_res_421_ = l_Std_ExtDTreeMap_isEmpty___redArg(v_t_420_);
lean_dec(v_t_420_);
v_r_422_ = lean_box(v_res_421_);
return v_r_422_;
}
}
LEAN_EXPORT uint8_t l_Std_ExtDTreeMap_isEmpty(lean_object* v_00_u03b1_423_, lean_object* v_00_u03b2_424_, lean_object* v_cmp_425_, lean_object* v_t_426_){
_start:
{
if (lean_obj_tag(v_t_426_) == 0)
{
uint8_t v___x_427_; 
v___x_427_ = 0;
return v___x_427_;
}
else
{
uint8_t v___x_428_; 
v___x_428_ = 1;
return v___x_428_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_isEmpty___boxed(lean_object* v_00_u03b1_429_, lean_object* v_00_u03b2_430_, lean_object* v_cmp_431_, lean_object* v_t_432_){
_start:
{
uint8_t v_res_433_; lean_object* v_r_434_; 
v_res_433_ = l_Std_ExtDTreeMap_isEmpty(v_00_u03b1_429_, v_00_u03b2_430_, v_cmp_431_, v_t_432_);
lean_dec(v_t_432_);
lean_dec_ref(v_cmp_431_);
v_r_434_ = lean_box(v_res_433_);
return v_r_434_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_erase___redArg(lean_object* v_cmp_435_, lean_object* v_t_436_, lean_object* v_a_437_){
_start:
{
lean_object* v___x_438_; 
v___x_438_ = l_Std_DTreeMap_Internal_Impl_erase___redArg(v_cmp_435_, v_a_437_, v_t_436_);
return v___x_438_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_erase(lean_object* v_00_u03b1_439_, lean_object* v_00_u03b2_440_, lean_object* v_cmp_441_, lean_object* v_inst_442_, lean_object* v_t_443_, lean_object* v_a_444_){
_start:
{
lean_object* v___x_445_; 
v___x_445_ = l_Std_DTreeMap_Internal_Impl_erase___redArg(v_cmp_441_, v_a_444_, v_t_443_);
return v___x_445_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_get_x3f___redArg(lean_object* v_cmp_446_, lean_object* v_t_447_, lean_object* v_a_448_){
_start:
{
lean_object* v___x_449_; 
v___x_449_ = l_Std_DTreeMap_Internal_Impl_get_x3f___redArg(v_cmp_446_, v_t_447_, v_a_448_);
return v___x_449_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_get_x3f(lean_object* v_00_u03b1_450_, lean_object* v_00_u03b2_451_, lean_object* v_cmp_452_, lean_object* v_inst_453_, lean_object* v_inst_454_, lean_object* v_t_455_, lean_object* v_a_456_){
_start:
{
lean_object* v___x_457_; 
v___x_457_ = l_Std_DTreeMap_Internal_Impl_get_x3f___redArg(v_cmp_452_, v_t_455_, v_a_456_);
return v___x_457_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_get___redArg(lean_object* v_cmp_458_, lean_object* v_t_459_, lean_object* v_a_460_){
_start:
{
lean_object* v___x_461_; 
v___x_461_ = l_Std_DTreeMap_Internal_Impl_get___redArg(v_cmp_458_, v_t_459_, v_a_460_);
return v___x_461_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_get(lean_object* v_00_u03b1_462_, lean_object* v_00_u03b2_463_, lean_object* v_cmp_464_, lean_object* v_inst_465_, lean_object* v_inst_466_, lean_object* v_t_467_, lean_object* v_a_468_, lean_object* v_h_469_){
_start:
{
lean_object* v___x_470_; 
v___x_470_ = l_Std_DTreeMap_Internal_Impl_get___redArg(v_cmp_464_, v_t_467_, v_a_468_);
return v___x_470_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_get_x21___redArg(lean_object* v_cmp_471_, lean_object* v_t_472_, lean_object* v_a_473_, lean_object* v_inst_474_){
_start:
{
lean_object* v___x_475_; 
v___x_475_ = l_Std_DTreeMap_Internal_Impl_get_x21___redArg(v_cmp_471_, v_t_472_, v_a_473_, v_inst_474_);
return v___x_475_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_get_x21___redArg___boxed(lean_object* v_cmp_476_, lean_object* v_t_477_, lean_object* v_a_478_, lean_object* v_inst_479_){
_start:
{
lean_object* v_res_480_; 
v_res_480_ = l_Std_ExtDTreeMap_get_x21___redArg(v_cmp_476_, v_t_477_, v_a_478_, v_inst_479_);
lean_dec(v_inst_479_);
return v_res_480_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_get_x21(lean_object* v_00_u03b1_481_, lean_object* v_00_u03b2_482_, lean_object* v_cmp_483_, lean_object* v_inst_484_, lean_object* v_inst_485_, lean_object* v_t_486_, lean_object* v_a_487_, lean_object* v_inst_488_){
_start:
{
lean_object* v___x_489_; 
v___x_489_ = l_Std_DTreeMap_Internal_Impl_get_x21___redArg(v_cmp_483_, v_t_486_, v_a_487_, v_inst_488_);
return v___x_489_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_get_x21___boxed(lean_object* v_00_u03b1_490_, lean_object* v_00_u03b2_491_, lean_object* v_cmp_492_, lean_object* v_inst_493_, lean_object* v_inst_494_, lean_object* v_t_495_, lean_object* v_a_496_, lean_object* v_inst_497_){
_start:
{
lean_object* v_res_498_; 
v_res_498_ = l_Std_ExtDTreeMap_get_x21(v_00_u03b1_490_, v_00_u03b2_491_, v_cmp_492_, v_inst_493_, v_inst_494_, v_t_495_, v_a_496_, v_inst_497_);
lean_dec(v_inst_497_);
return v_res_498_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getD___redArg(lean_object* v_cmp_499_, lean_object* v_t_500_, lean_object* v_a_501_, lean_object* v_fallback_502_){
_start:
{
lean_object* v___x_503_; 
v___x_503_ = l_Std_DTreeMap_Internal_Impl_getD___redArg(v_cmp_499_, v_t_500_, v_a_501_, v_fallback_502_);
return v___x_503_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getD___redArg___boxed(lean_object* v_cmp_504_, lean_object* v_t_505_, lean_object* v_a_506_, lean_object* v_fallback_507_){
_start:
{
lean_object* v_res_508_; 
v_res_508_ = l_Std_ExtDTreeMap_getD___redArg(v_cmp_504_, v_t_505_, v_a_506_, v_fallback_507_);
lean_dec(v_fallback_507_);
return v_res_508_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getD(lean_object* v_00_u03b1_509_, lean_object* v_00_u03b2_510_, lean_object* v_cmp_511_, lean_object* v_inst_512_, lean_object* v_inst_513_, lean_object* v_t_514_, lean_object* v_a_515_, lean_object* v_fallback_516_){
_start:
{
lean_object* v___x_517_; 
v___x_517_ = l_Std_DTreeMap_Internal_Impl_getD___redArg(v_cmp_511_, v_t_514_, v_a_515_, v_fallback_516_);
return v___x_517_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getD___boxed(lean_object* v_00_u03b1_518_, lean_object* v_00_u03b2_519_, lean_object* v_cmp_520_, lean_object* v_inst_521_, lean_object* v_inst_522_, lean_object* v_t_523_, lean_object* v_a_524_, lean_object* v_fallback_525_){
_start:
{
lean_object* v_res_526_; 
v_res_526_ = l_Std_ExtDTreeMap_getD(v_00_u03b1_518_, v_00_u03b2_519_, v_cmp_520_, v_inst_521_, v_inst_522_, v_t_523_, v_a_524_, v_fallback_525_);
lean_dec(v_fallback_525_);
return v_res_526_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKey_x3f___redArg(lean_object* v_cmp_527_, lean_object* v_t_528_, lean_object* v_a_529_){
_start:
{
lean_object* v___x_530_; 
v___x_530_ = l_Std_DTreeMap_Internal_Impl_getKey_x3f___redArg(v_cmp_527_, v_t_528_, v_a_529_);
return v___x_530_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKey_x3f(lean_object* v_00_u03b1_531_, lean_object* v_00_u03b2_532_, lean_object* v_cmp_533_, lean_object* v_inst_534_, lean_object* v_t_535_, lean_object* v_a_536_){
_start:
{
lean_object* v___x_537_; 
v___x_537_ = l_Std_DTreeMap_Internal_Impl_getKey_x3f___redArg(v_cmp_533_, v_t_535_, v_a_536_);
return v___x_537_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKey___redArg(lean_object* v_cmp_538_, lean_object* v_t_539_, lean_object* v_a_540_){
_start:
{
lean_object* v___x_541_; 
v___x_541_ = l_Std_DTreeMap_Internal_Impl_getKey___redArg(v_cmp_538_, v_t_539_, v_a_540_);
return v___x_541_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKey(lean_object* v_00_u03b1_542_, lean_object* v_00_u03b2_543_, lean_object* v_cmp_544_, lean_object* v_inst_545_, lean_object* v_t_546_, lean_object* v_a_547_, lean_object* v_h_548_){
_start:
{
lean_object* v___x_549_; 
v___x_549_ = l_Std_DTreeMap_Internal_Impl_getKey___redArg(v_cmp_544_, v_t_546_, v_a_547_);
return v___x_549_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKey_x21___redArg(lean_object* v_cmp_550_, lean_object* v_inst_551_, lean_object* v_t_552_, lean_object* v_a_553_){
_start:
{
lean_object* v___x_554_; 
v___x_554_ = l_Std_DTreeMap_Internal_Impl_getKey_x21___redArg(v_cmp_550_, v_t_552_, v_a_553_, v_inst_551_);
return v___x_554_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKey_x21___redArg___boxed(lean_object* v_cmp_555_, lean_object* v_inst_556_, lean_object* v_t_557_, lean_object* v_a_558_){
_start:
{
lean_object* v_res_559_; 
v_res_559_ = l_Std_ExtDTreeMap_getKey_x21___redArg(v_cmp_555_, v_inst_556_, v_t_557_, v_a_558_);
lean_dec(v_inst_556_);
return v_res_559_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKey_x21(lean_object* v_00_u03b1_560_, lean_object* v_00_u03b2_561_, lean_object* v_cmp_562_, lean_object* v_inst_563_, lean_object* v_inst_564_, lean_object* v_t_565_, lean_object* v_a_566_){
_start:
{
lean_object* v___x_567_; 
v___x_567_ = l_Std_DTreeMap_Internal_Impl_getKey_x21___redArg(v_cmp_562_, v_t_565_, v_a_566_, v_inst_564_);
return v___x_567_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKey_x21___boxed(lean_object* v_00_u03b1_568_, lean_object* v_00_u03b2_569_, lean_object* v_cmp_570_, lean_object* v_inst_571_, lean_object* v_inst_572_, lean_object* v_t_573_, lean_object* v_a_574_){
_start:
{
lean_object* v_res_575_; 
v_res_575_ = l_Std_ExtDTreeMap_getKey_x21(v_00_u03b1_568_, v_00_u03b2_569_, v_cmp_570_, v_inst_571_, v_inst_572_, v_t_573_, v_a_574_);
lean_dec(v_inst_572_);
return v_res_575_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyD___redArg(lean_object* v_cmp_576_, lean_object* v_t_577_, lean_object* v_a_578_, lean_object* v_fallback_579_){
_start:
{
lean_object* v___x_580_; 
v___x_580_ = l_Std_DTreeMap_Internal_Impl_getKeyD___redArg(v_cmp_576_, v_t_577_, v_a_578_, v_fallback_579_);
return v___x_580_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyD___redArg___boxed(lean_object* v_cmp_581_, lean_object* v_t_582_, lean_object* v_a_583_, lean_object* v_fallback_584_){
_start:
{
lean_object* v_res_585_; 
v_res_585_ = l_Std_ExtDTreeMap_getKeyD___redArg(v_cmp_581_, v_t_582_, v_a_583_, v_fallback_584_);
lean_dec(v_fallback_584_);
return v_res_585_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyD(lean_object* v_00_u03b1_586_, lean_object* v_00_u03b2_587_, lean_object* v_cmp_588_, lean_object* v_inst_589_, lean_object* v_t_590_, lean_object* v_a_591_, lean_object* v_fallback_592_){
_start:
{
lean_object* v___x_593_; 
v___x_593_ = l_Std_DTreeMap_Internal_Impl_getKeyD___redArg(v_cmp_588_, v_t_590_, v_a_591_, v_fallback_592_);
return v___x_593_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyD___boxed(lean_object* v_00_u03b1_594_, lean_object* v_00_u03b2_595_, lean_object* v_cmp_596_, lean_object* v_inst_597_, lean_object* v_t_598_, lean_object* v_a_599_, lean_object* v_fallback_600_){
_start:
{
lean_object* v_res_601_; 
v_res_601_ = l_Std_ExtDTreeMap_getKeyD(v_00_u03b1_594_, v_00_u03b2_595_, v_cmp_596_, v_inst_597_, v_t_598_, v_a_599_, v_fallback_600_);
lean_dec(v_fallback_600_);
return v_res_601_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_minEntry_x3f___redArg(lean_object* v_t_602_){
_start:
{
lean_object* v___x_603_; 
v___x_603_ = l_Std_DTreeMap_Internal_Impl_minEntry_x3f___redArg(v_t_602_);
return v___x_603_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_minEntry_x3f___redArg___boxed(lean_object* v_t_604_){
_start:
{
lean_object* v_res_605_; 
v_res_605_ = l_Std_ExtDTreeMap_minEntry_x3f___redArg(v_t_604_);
lean_dec(v_t_604_);
return v_res_605_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_minEntry_x3f(lean_object* v_00_u03b1_606_, lean_object* v_00_u03b2_607_, lean_object* v_cmp_608_, lean_object* v_inst_609_, lean_object* v_t_610_){
_start:
{
lean_object* v___x_611_; 
v___x_611_ = l_Std_DTreeMap_Internal_Impl_minEntry_x3f___redArg(v_t_610_);
return v___x_611_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_minEntry_x3f___boxed(lean_object* v_00_u03b1_612_, lean_object* v_00_u03b2_613_, lean_object* v_cmp_614_, lean_object* v_inst_615_, lean_object* v_t_616_){
_start:
{
lean_object* v_res_617_; 
v_res_617_ = l_Std_ExtDTreeMap_minEntry_x3f(v_00_u03b1_612_, v_00_u03b2_613_, v_cmp_614_, v_inst_615_, v_t_616_);
lean_dec(v_t_616_);
lean_dec_ref(v_cmp_614_);
return v_res_617_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_minEntry___redArg(lean_object* v_t_618_){
_start:
{
lean_object* v___x_619_; 
v___x_619_ = l_Std_DTreeMap_Internal_Impl_minEntry___redArg(v_t_618_);
return v___x_619_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_minEntry___redArg___boxed(lean_object* v_t_620_){
_start:
{
lean_object* v_res_621_; 
v_res_621_ = l_Std_ExtDTreeMap_minEntry___redArg(v_t_620_);
lean_dec(v_t_620_);
return v_res_621_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_minEntry(lean_object* v_00_u03b1_622_, lean_object* v_00_u03b2_623_, lean_object* v_cmp_624_, lean_object* v_inst_625_, lean_object* v_t_626_, lean_object* v_h_627_){
_start:
{
lean_object* v___x_628_; 
v___x_628_ = l_Std_DTreeMap_Internal_Impl_minEntry___redArg(v_t_626_);
return v___x_628_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_minEntry___boxed(lean_object* v_00_u03b1_629_, lean_object* v_00_u03b2_630_, lean_object* v_cmp_631_, lean_object* v_inst_632_, lean_object* v_t_633_, lean_object* v_h_634_){
_start:
{
lean_object* v_res_635_; 
v_res_635_ = l_Std_ExtDTreeMap_minEntry(v_00_u03b1_629_, v_00_u03b2_630_, v_cmp_631_, v_inst_632_, v_t_633_, v_h_634_);
lean_dec(v_t_633_);
lean_dec_ref(v_cmp_631_);
return v_res_635_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_minEntry_x21___redArg(lean_object* v_inst_636_, lean_object* v_t_637_){
_start:
{
lean_object* v___x_638_; 
v___x_638_ = l_Std_DTreeMap_Internal_Impl_minEntry_x21___redArg(v_inst_636_, v_t_637_);
return v___x_638_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_minEntry_x21___redArg___boxed(lean_object* v_inst_639_, lean_object* v_t_640_){
_start:
{
lean_object* v_res_641_; 
v_res_641_ = l_Std_ExtDTreeMap_minEntry_x21___redArg(v_inst_639_, v_t_640_);
lean_dec(v_t_640_);
lean_dec_ref(v_inst_639_);
return v_res_641_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_minEntry_x21(lean_object* v_00_u03b1_642_, lean_object* v_00_u03b2_643_, lean_object* v_cmp_644_, lean_object* v_inst_645_, lean_object* v_inst_646_, lean_object* v_t_647_){
_start:
{
lean_object* v___x_648_; 
v___x_648_ = l_Std_DTreeMap_Internal_Impl_minEntry_x21___redArg(v_inst_646_, v_t_647_);
return v___x_648_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_minEntry_x21___boxed(lean_object* v_00_u03b1_649_, lean_object* v_00_u03b2_650_, lean_object* v_cmp_651_, lean_object* v_inst_652_, lean_object* v_inst_653_, lean_object* v_t_654_){
_start:
{
lean_object* v_res_655_; 
v_res_655_ = l_Std_ExtDTreeMap_minEntry_x21(v_00_u03b1_649_, v_00_u03b2_650_, v_cmp_651_, v_inst_652_, v_inst_653_, v_t_654_);
lean_dec(v_t_654_);
lean_dec_ref(v_inst_653_);
lean_dec_ref(v_cmp_651_);
return v_res_655_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_minEntryD___redArg(lean_object* v_t_656_, lean_object* v_fallback_657_){
_start:
{
lean_object* v___x_658_; 
v___x_658_ = l_Std_DTreeMap_Internal_Impl_minEntryD___redArg(v_t_656_, v_fallback_657_);
return v___x_658_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_minEntryD___redArg___boxed(lean_object* v_t_659_, lean_object* v_fallback_660_){
_start:
{
lean_object* v_res_661_; 
v_res_661_ = l_Std_ExtDTreeMap_minEntryD___redArg(v_t_659_, v_fallback_660_);
lean_dec_ref(v_fallback_660_);
lean_dec(v_t_659_);
return v_res_661_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_minEntryD(lean_object* v_00_u03b1_662_, lean_object* v_00_u03b2_663_, lean_object* v_cmp_664_, lean_object* v_inst_665_, lean_object* v_t_666_, lean_object* v_fallback_667_){
_start:
{
lean_object* v___x_668_; 
v___x_668_ = l_Std_DTreeMap_Internal_Impl_minEntryD___redArg(v_t_666_, v_fallback_667_);
return v___x_668_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_minEntryD___boxed(lean_object* v_00_u03b1_669_, lean_object* v_00_u03b2_670_, lean_object* v_cmp_671_, lean_object* v_inst_672_, lean_object* v_t_673_, lean_object* v_fallback_674_){
_start:
{
lean_object* v_res_675_; 
v_res_675_ = l_Std_ExtDTreeMap_minEntryD(v_00_u03b1_669_, v_00_u03b2_670_, v_cmp_671_, v_inst_672_, v_t_673_, v_fallback_674_);
lean_dec_ref(v_fallback_674_);
lean_dec(v_t_673_);
lean_dec_ref(v_cmp_671_);
return v_res_675_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_maxEntry_x3f___redArg(lean_object* v_t_676_){
_start:
{
lean_object* v___x_677_; 
v___x_677_ = l_Std_DTreeMap_Internal_Impl_maxEntry_x3f___redArg(v_t_676_);
return v___x_677_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_maxEntry_x3f___redArg___boxed(lean_object* v_t_678_){
_start:
{
lean_object* v_res_679_; 
v_res_679_ = l_Std_ExtDTreeMap_maxEntry_x3f___redArg(v_t_678_);
lean_dec(v_t_678_);
return v_res_679_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_maxEntry_x3f(lean_object* v_00_u03b1_680_, lean_object* v_00_u03b2_681_, lean_object* v_cmp_682_, lean_object* v_inst_683_, lean_object* v_t_684_){
_start:
{
lean_object* v___x_685_; 
v___x_685_ = l_Std_DTreeMap_Internal_Impl_maxEntry_x3f___redArg(v_t_684_);
return v___x_685_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_maxEntry_x3f___boxed(lean_object* v_00_u03b1_686_, lean_object* v_00_u03b2_687_, lean_object* v_cmp_688_, lean_object* v_inst_689_, lean_object* v_t_690_){
_start:
{
lean_object* v_res_691_; 
v_res_691_ = l_Std_ExtDTreeMap_maxEntry_x3f(v_00_u03b1_686_, v_00_u03b2_687_, v_cmp_688_, v_inst_689_, v_t_690_);
lean_dec(v_t_690_);
lean_dec_ref(v_cmp_688_);
return v_res_691_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_maxEntry___redArg(lean_object* v_t_692_){
_start:
{
lean_object* v___x_693_; 
v___x_693_ = l_Std_DTreeMap_Internal_Impl_maxEntry___redArg(v_t_692_);
return v___x_693_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_maxEntry___redArg___boxed(lean_object* v_t_694_){
_start:
{
lean_object* v_res_695_; 
v_res_695_ = l_Std_ExtDTreeMap_maxEntry___redArg(v_t_694_);
lean_dec(v_t_694_);
return v_res_695_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_maxEntry(lean_object* v_00_u03b1_696_, lean_object* v_00_u03b2_697_, lean_object* v_cmp_698_, lean_object* v_inst_699_, lean_object* v_t_700_, lean_object* v_h_701_){
_start:
{
lean_object* v___x_702_; 
v___x_702_ = l_Std_DTreeMap_Internal_Impl_maxEntry___redArg(v_t_700_);
return v___x_702_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_maxEntry___boxed(lean_object* v_00_u03b1_703_, lean_object* v_00_u03b2_704_, lean_object* v_cmp_705_, lean_object* v_inst_706_, lean_object* v_t_707_, lean_object* v_h_708_){
_start:
{
lean_object* v_res_709_; 
v_res_709_ = l_Std_ExtDTreeMap_maxEntry(v_00_u03b1_703_, v_00_u03b2_704_, v_cmp_705_, v_inst_706_, v_t_707_, v_h_708_);
lean_dec(v_t_707_);
lean_dec_ref(v_cmp_705_);
return v_res_709_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_maxEntry_x21___redArg(lean_object* v_inst_710_, lean_object* v_t_711_){
_start:
{
lean_object* v___x_712_; 
v___x_712_ = l_Std_DTreeMap_Internal_Impl_maxEntry_x21___redArg(v_inst_710_, v_t_711_);
return v___x_712_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_maxEntry_x21___redArg___boxed(lean_object* v_inst_713_, lean_object* v_t_714_){
_start:
{
lean_object* v_res_715_; 
v_res_715_ = l_Std_ExtDTreeMap_maxEntry_x21___redArg(v_inst_713_, v_t_714_);
lean_dec(v_t_714_);
lean_dec_ref(v_inst_713_);
return v_res_715_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_maxEntry_x21(lean_object* v_00_u03b1_716_, lean_object* v_00_u03b2_717_, lean_object* v_cmp_718_, lean_object* v_inst_719_, lean_object* v_inst_720_, lean_object* v_t_721_){
_start:
{
lean_object* v___x_722_; 
v___x_722_ = l_Std_DTreeMap_Internal_Impl_maxEntry_x21___redArg(v_inst_720_, v_t_721_);
return v___x_722_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_maxEntry_x21___boxed(lean_object* v_00_u03b1_723_, lean_object* v_00_u03b2_724_, lean_object* v_cmp_725_, lean_object* v_inst_726_, lean_object* v_inst_727_, lean_object* v_t_728_){
_start:
{
lean_object* v_res_729_; 
v_res_729_ = l_Std_ExtDTreeMap_maxEntry_x21(v_00_u03b1_723_, v_00_u03b2_724_, v_cmp_725_, v_inst_726_, v_inst_727_, v_t_728_);
lean_dec(v_t_728_);
lean_dec_ref(v_inst_727_);
lean_dec_ref(v_cmp_725_);
return v_res_729_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_maxEntryD___redArg(lean_object* v_t_730_, lean_object* v_fallback_731_){
_start:
{
lean_object* v___x_732_; 
v___x_732_ = l_Std_DTreeMap_Internal_Impl_maxEntryD___redArg(v_t_730_, v_fallback_731_);
return v___x_732_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_maxEntryD___redArg___boxed(lean_object* v_t_733_, lean_object* v_fallback_734_){
_start:
{
lean_object* v_res_735_; 
v_res_735_ = l_Std_ExtDTreeMap_maxEntryD___redArg(v_t_733_, v_fallback_734_);
lean_dec_ref(v_fallback_734_);
lean_dec(v_t_733_);
return v_res_735_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_maxEntryD(lean_object* v_00_u03b1_736_, lean_object* v_00_u03b2_737_, lean_object* v_cmp_738_, lean_object* v_inst_739_, lean_object* v_t_740_, lean_object* v_fallback_741_){
_start:
{
lean_object* v___x_742_; 
v___x_742_ = l_Std_DTreeMap_Internal_Impl_maxEntryD___redArg(v_t_740_, v_fallback_741_);
return v___x_742_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_maxEntryD___boxed(lean_object* v_00_u03b1_743_, lean_object* v_00_u03b2_744_, lean_object* v_cmp_745_, lean_object* v_inst_746_, lean_object* v_t_747_, lean_object* v_fallback_748_){
_start:
{
lean_object* v_res_749_; 
v_res_749_ = l_Std_ExtDTreeMap_maxEntryD(v_00_u03b1_743_, v_00_u03b2_744_, v_cmp_745_, v_inst_746_, v_t_747_, v_fallback_748_);
lean_dec_ref(v_fallback_748_);
lean_dec(v_t_747_);
lean_dec_ref(v_cmp_745_);
return v_res_749_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_minKey_x3f___redArg(lean_object* v_t_750_){
_start:
{
lean_object* v___x_751_; 
v___x_751_ = l_Std_DTreeMap_Internal_Impl_minKey_x3f___redArg(v_t_750_);
return v___x_751_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_minKey_x3f___redArg___boxed(lean_object* v_t_752_){
_start:
{
lean_object* v_res_753_; 
v_res_753_ = l_Std_ExtDTreeMap_minKey_x3f___redArg(v_t_752_);
lean_dec(v_t_752_);
return v_res_753_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_minKey_x3f(lean_object* v_00_u03b1_754_, lean_object* v_00_u03b2_755_, lean_object* v_cmp_756_, lean_object* v_inst_757_, lean_object* v_t_758_){
_start:
{
lean_object* v___x_759_; 
v___x_759_ = l_Std_DTreeMap_Internal_Impl_minKey_x3f___redArg(v_t_758_);
return v___x_759_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_minKey_x3f___boxed(lean_object* v_00_u03b1_760_, lean_object* v_00_u03b2_761_, lean_object* v_cmp_762_, lean_object* v_inst_763_, lean_object* v_t_764_){
_start:
{
lean_object* v_res_765_; 
v_res_765_ = l_Std_ExtDTreeMap_minKey_x3f(v_00_u03b1_760_, v_00_u03b2_761_, v_cmp_762_, v_inst_763_, v_t_764_);
lean_dec(v_t_764_);
lean_dec_ref(v_cmp_762_);
return v_res_765_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_minKey___redArg(lean_object* v_t_766_){
_start:
{
lean_object* v___x_767_; 
v___x_767_ = l_Std_DTreeMap_Internal_Impl_minKey___redArg(v_t_766_);
return v___x_767_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_minKey___redArg___boxed(lean_object* v_t_768_){
_start:
{
lean_object* v_res_769_; 
v_res_769_ = l_Std_ExtDTreeMap_minKey___redArg(v_t_768_);
lean_dec(v_t_768_);
return v_res_769_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_minKey(lean_object* v_00_u03b1_770_, lean_object* v_00_u03b2_771_, lean_object* v_cmp_772_, lean_object* v_inst_773_, lean_object* v_t_774_, lean_object* v_h_775_){
_start:
{
lean_object* v___x_776_; 
v___x_776_ = l_Std_DTreeMap_Internal_Impl_minKey___redArg(v_t_774_);
return v___x_776_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_minKey___boxed(lean_object* v_00_u03b1_777_, lean_object* v_00_u03b2_778_, lean_object* v_cmp_779_, lean_object* v_inst_780_, lean_object* v_t_781_, lean_object* v_h_782_){
_start:
{
lean_object* v_res_783_; 
v_res_783_ = l_Std_ExtDTreeMap_minKey(v_00_u03b1_777_, v_00_u03b2_778_, v_cmp_779_, v_inst_780_, v_t_781_, v_h_782_);
lean_dec(v_t_781_);
lean_dec_ref(v_cmp_779_);
return v_res_783_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_minKey_x21___redArg(lean_object* v_inst_784_, lean_object* v_t_785_){
_start:
{
lean_object* v___x_786_; 
v___x_786_ = l_Std_DTreeMap_Internal_Impl_minKey_x21___redArg(v_inst_784_, v_t_785_);
return v___x_786_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_minKey_x21___redArg___boxed(lean_object* v_inst_787_, lean_object* v_t_788_){
_start:
{
lean_object* v_res_789_; 
v_res_789_ = l_Std_ExtDTreeMap_minKey_x21___redArg(v_inst_787_, v_t_788_);
lean_dec(v_t_788_);
lean_dec(v_inst_787_);
return v_res_789_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_minKey_x21(lean_object* v_00_u03b1_790_, lean_object* v_00_u03b2_791_, lean_object* v_cmp_792_, lean_object* v_inst_793_, lean_object* v_inst_794_, lean_object* v_t_795_){
_start:
{
lean_object* v___x_796_; 
v___x_796_ = l_Std_DTreeMap_Internal_Impl_minKey_x21___redArg(v_inst_794_, v_t_795_);
return v___x_796_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_minKey_x21___boxed(lean_object* v_00_u03b1_797_, lean_object* v_00_u03b2_798_, lean_object* v_cmp_799_, lean_object* v_inst_800_, lean_object* v_inst_801_, lean_object* v_t_802_){
_start:
{
lean_object* v_res_803_; 
v_res_803_ = l_Std_ExtDTreeMap_minKey_x21(v_00_u03b1_797_, v_00_u03b2_798_, v_cmp_799_, v_inst_800_, v_inst_801_, v_t_802_);
lean_dec(v_t_802_);
lean_dec(v_inst_801_);
lean_dec_ref(v_cmp_799_);
return v_res_803_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_minKeyD___redArg(lean_object* v_t_804_, lean_object* v_fallback_805_){
_start:
{
lean_object* v___x_806_; 
v___x_806_ = l_Std_DTreeMap_Internal_Impl_minKeyD___redArg(v_t_804_, v_fallback_805_);
return v___x_806_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_minKeyD___redArg___boxed(lean_object* v_t_807_, lean_object* v_fallback_808_){
_start:
{
lean_object* v_res_809_; 
v_res_809_ = l_Std_ExtDTreeMap_minKeyD___redArg(v_t_807_, v_fallback_808_);
lean_dec(v_fallback_808_);
lean_dec(v_t_807_);
return v_res_809_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_minKeyD(lean_object* v_00_u03b1_810_, lean_object* v_00_u03b2_811_, lean_object* v_cmp_812_, lean_object* v_inst_813_, lean_object* v_t_814_, lean_object* v_fallback_815_){
_start:
{
lean_object* v___x_816_; 
v___x_816_ = l_Std_DTreeMap_Internal_Impl_minKeyD___redArg(v_t_814_, v_fallback_815_);
return v___x_816_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_minKeyD___boxed(lean_object* v_00_u03b1_817_, lean_object* v_00_u03b2_818_, lean_object* v_cmp_819_, lean_object* v_inst_820_, lean_object* v_t_821_, lean_object* v_fallback_822_){
_start:
{
lean_object* v_res_823_; 
v_res_823_ = l_Std_ExtDTreeMap_minKeyD(v_00_u03b1_817_, v_00_u03b2_818_, v_cmp_819_, v_inst_820_, v_t_821_, v_fallback_822_);
lean_dec(v_fallback_822_);
lean_dec(v_t_821_);
lean_dec_ref(v_cmp_819_);
return v_res_823_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_maxKey_x3f___redArg(lean_object* v_t_824_){
_start:
{
lean_object* v___x_825_; 
v___x_825_ = l_Std_DTreeMap_Internal_Impl_maxKey_x3f___redArg(v_t_824_);
return v___x_825_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_maxKey_x3f___redArg___boxed(lean_object* v_t_826_){
_start:
{
lean_object* v_res_827_; 
v_res_827_ = l_Std_ExtDTreeMap_maxKey_x3f___redArg(v_t_826_);
lean_dec(v_t_826_);
return v_res_827_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_maxKey_x3f(lean_object* v_00_u03b1_828_, lean_object* v_00_u03b2_829_, lean_object* v_cmp_830_, lean_object* v_inst_831_, lean_object* v_t_832_){
_start:
{
lean_object* v___x_833_; 
v___x_833_ = l_Std_DTreeMap_Internal_Impl_maxKey_x3f___redArg(v_t_832_);
return v___x_833_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_maxKey_x3f___boxed(lean_object* v_00_u03b1_834_, lean_object* v_00_u03b2_835_, lean_object* v_cmp_836_, lean_object* v_inst_837_, lean_object* v_t_838_){
_start:
{
lean_object* v_res_839_; 
v_res_839_ = l_Std_ExtDTreeMap_maxKey_x3f(v_00_u03b1_834_, v_00_u03b2_835_, v_cmp_836_, v_inst_837_, v_t_838_);
lean_dec(v_t_838_);
lean_dec_ref(v_cmp_836_);
return v_res_839_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_maxKey___redArg(lean_object* v_t_840_){
_start:
{
lean_object* v___x_841_; 
v___x_841_ = l_Std_DTreeMap_Internal_Impl_maxKey___redArg(v_t_840_);
return v___x_841_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_maxKey___redArg___boxed(lean_object* v_t_842_){
_start:
{
lean_object* v_res_843_; 
v_res_843_ = l_Std_ExtDTreeMap_maxKey___redArg(v_t_842_);
lean_dec(v_t_842_);
return v_res_843_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_maxKey(lean_object* v_00_u03b1_844_, lean_object* v_00_u03b2_845_, lean_object* v_cmp_846_, lean_object* v_inst_847_, lean_object* v_t_848_, lean_object* v_h_849_){
_start:
{
lean_object* v___x_850_; 
v___x_850_ = l_Std_DTreeMap_Internal_Impl_maxKey___redArg(v_t_848_);
return v___x_850_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_maxKey___boxed(lean_object* v_00_u03b1_851_, lean_object* v_00_u03b2_852_, lean_object* v_cmp_853_, lean_object* v_inst_854_, lean_object* v_t_855_, lean_object* v_h_856_){
_start:
{
lean_object* v_res_857_; 
v_res_857_ = l_Std_ExtDTreeMap_maxKey(v_00_u03b1_851_, v_00_u03b2_852_, v_cmp_853_, v_inst_854_, v_t_855_, v_h_856_);
lean_dec(v_t_855_);
lean_dec_ref(v_cmp_853_);
return v_res_857_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_maxKey_x21___redArg(lean_object* v_inst_858_, lean_object* v_t_859_){
_start:
{
lean_object* v___x_860_; 
v___x_860_ = l_Std_DTreeMap_Internal_Impl_maxKey_x21___redArg(v_inst_858_, v_t_859_);
return v___x_860_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_maxKey_x21___redArg___boxed(lean_object* v_inst_861_, lean_object* v_t_862_){
_start:
{
lean_object* v_res_863_; 
v_res_863_ = l_Std_ExtDTreeMap_maxKey_x21___redArg(v_inst_861_, v_t_862_);
lean_dec(v_t_862_);
lean_dec(v_inst_861_);
return v_res_863_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_maxKey_x21(lean_object* v_00_u03b1_864_, lean_object* v_00_u03b2_865_, lean_object* v_cmp_866_, lean_object* v_inst_867_, lean_object* v_inst_868_, lean_object* v_t_869_){
_start:
{
lean_object* v___x_870_; 
v___x_870_ = l_Std_DTreeMap_Internal_Impl_maxKey_x21___redArg(v_inst_868_, v_t_869_);
return v___x_870_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_maxKey_x21___boxed(lean_object* v_00_u03b1_871_, lean_object* v_00_u03b2_872_, lean_object* v_cmp_873_, lean_object* v_inst_874_, lean_object* v_inst_875_, lean_object* v_t_876_){
_start:
{
lean_object* v_res_877_; 
v_res_877_ = l_Std_ExtDTreeMap_maxKey_x21(v_00_u03b1_871_, v_00_u03b2_872_, v_cmp_873_, v_inst_874_, v_inst_875_, v_t_876_);
lean_dec(v_t_876_);
lean_dec(v_inst_875_);
lean_dec_ref(v_cmp_873_);
return v_res_877_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_maxKeyD___redArg(lean_object* v_t_878_, lean_object* v_fallback_879_){
_start:
{
lean_object* v___x_880_; 
v___x_880_ = l_Std_DTreeMap_Internal_Impl_maxKeyD___redArg(v_t_878_, v_fallback_879_);
return v___x_880_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_maxKeyD___redArg___boxed(lean_object* v_t_881_, lean_object* v_fallback_882_){
_start:
{
lean_object* v_res_883_; 
v_res_883_ = l_Std_ExtDTreeMap_maxKeyD___redArg(v_t_881_, v_fallback_882_);
lean_dec(v_fallback_882_);
lean_dec(v_t_881_);
return v_res_883_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_maxKeyD(lean_object* v_00_u03b1_884_, lean_object* v_00_u03b2_885_, lean_object* v_cmp_886_, lean_object* v_inst_887_, lean_object* v_t_888_, lean_object* v_fallback_889_){
_start:
{
lean_object* v___x_890_; 
v___x_890_ = l_Std_DTreeMap_Internal_Impl_maxKeyD___redArg(v_t_888_, v_fallback_889_);
return v___x_890_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_maxKeyD___boxed(lean_object* v_00_u03b1_891_, lean_object* v_00_u03b2_892_, lean_object* v_cmp_893_, lean_object* v_inst_894_, lean_object* v_t_895_, lean_object* v_fallback_896_){
_start:
{
lean_object* v_res_897_; 
v_res_897_ = l_Std_ExtDTreeMap_maxKeyD(v_00_u03b1_891_, v_00_u03b2_892_, v_cmp_893_, v_inst_894_, v_t_895_, v_fallback_896_);
lean_dec(v_fallback_896_);
lean_dec(v_t_895_);
lean_dec_ref(v_cmp_893_);
return v_res_897_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_entryAtIdx_x3f___redArg(lean_object* v_t_898_, lean_object* v_n_899_){
_start:
{
lean_object* v___x_900_; 
v___x_900_ = l_Std_DTreeMap_Internal_Impl_entryAtIdx_x3f___redArg(v_t_898_, v_n_899_);
return v___x_900_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_entryAtIdx_x3f___redArg___boxed(lean_object* v_t_901_, lean_object* v_n_902_){
_start:
{
lean_object* v_res_903_; 
v_res_903_ = l_Std_ExtDTreeMap_entryAtIdx_x3f___redArg(v_t_901_, v_n_902_);
lean_dec(v_t_901_);
return v_res_903_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_entryAtIdx_x3f(lean_object* v_00_u03b1_904_, lean_object* v_00_u03b2_905_, lean_object* v_cmp_906_, lean_object* v_inst_907_, lean_object* v_t_908_, lean_object* v_n_909_){
_start:
{
lean_object* v___x_910_; 
v___x_910_ = l_Std_DTreeMap_Internal_Impl_entryAtIdx_x3f___redArg(v_t_908_, v_n_909_);
return v___x_910_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_entryAtIdx_x3f___boxed(lean_object* v_00_u03b1_911_, lean_object* v_00_u03b2_912_, lean_object* v_cmp_913_, lean_object* v_inst_914_, lean_object* v_t_915_, lean_object* v_n_916_){
_start:
{
lean_object* v_res_917_; 
v_res_917_ = l_Std_ExtDTreeMap_entryAtIdx_x3f(v_00_u03b1_911_, v_00_u03b2_912_, v_cmp_913_, v_inst_914_, v_t_915_, v_n_916_);
lean_dec(v_t_915_);
lean_dec_ref(v_cmp_913_);
return v_res_917_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_entryAtIdx___redArg(lean_object* v_t_918_, lean_object* v_n_919_){
_start:
{
lean_object* v___x_920_; 
v___x_920_ = l_Std_DTreeMap_Internal_Impl_entryAtIdx___redArg(v_t_918_, v_n_919_);
return v___x_920_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_entryAtIdx___redArg___boxed(lean_object* v_t_921_, lean_object* v_n_922_){
_start:
{
lean_object* v_res_923_; 
v_res_923_ = l_Std_ExtDTreeMap_entryAtIdx___redArg(v_t_921_, v_n_922_);
lean_dec(v_t_921_);
return v_res_923_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_entryAtIdx(lean_object* v_00_u03b1_924_, lean_object* v_00_u03b2_925_, lean_object* v_cmp_926_, lean_object* v_inst_927_, lean_object* v_t_928_, lean_object* v_n_929_, lean_object* v_h_930_){
_start:
{
lean_object* v___x_931_; 
v___x_931_ = l_Std_DTreeMap_Internal_Impl_entryAtIdx___redArg(v_t_928_, v_n_929_);
return v___x_931_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_entryAtIdx___boxed(lean_object* v_00_u03b1_932_, lean_object* v_00_u03b2_933_, lean_object* v_cmp_934_, lean_object* v_inst_935_, lean_object* v_t_936_, lean_object* v_n_937_, lean_object* v_h_938_){
_start:
{
lean_object* v_res_939_; 
v_res_939_ = l_Std_ExtDTreeMap_entryAtIdx(v_00_u03b1_932_, v_00_u03b2_933_, v_cmp_934_, v_inst_935_, v_t_936_, v_n_937_, v_h_938_);
lean_dec(v_t_936_);
lean_dec_ref(v_cmp_934_);
return v_res_939_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_entryAtIdx_x21___redArg(lean_object* v_inst_940_, lean_object* v_t_941_, lean_object* v_n_942_){
_start:
{
lean_object* v___x_943_; 
v___x_943_ = l_Std_DTreeMap_Internal_Impl_entryAtIdx_x21___redArg(v_inst_940_, v_t_941_, v_n_942_);
return v___x_943_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_entryAtIdx_x21___redArg___boxed(lean_object* v_inst_944_, lean_object* v_t_945_, lean_object* v_n_946_){
_start:
{
lean_object* v_res_947_; 
v_res_947_ = l_Std_ExtDTreeMap_entryAtIdx_x21___redArg(v_inst_944_, v_t_945_, v_n_946_);
lean_dec(v_t_945_);
lean_dec_ref(v_inst_944_);
return v_res_947_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_entryAtIdx_x21(lean_object* v_00_u03b1_948_, lean_object* v_00_u03b2_949_, lean_object* v_cmp_950_, lean_object* v_inst_951_, lean_object* v_inst_952_, lean_object* v_t_953_, lean_object* v_n_954_){
_start:
{
lean_object* v___x_955_; 
v___x_955_ = l_Std_DTreeMap_Internal_Impl_entryAtIdx_x21___redArg(v_inst_952_, v_t_953_, v_n_954_);
return v___x_955_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_entryAtIdx_x21___boxed(lean_object* v_00_u03b1_956_, lean_object* v_00_u03b2_957_, lean_object* v_cmp_958_, lean_object* v_inst_959_, lean_object* v_inst_960_, lean_object* v_t_961_, lean_object* v_n_962_){
_start:
{
lean_object* v_res_963_; 
v_res_963_ = l_Std_ExtDTreeMap_entryAtIdx_x21(v_00_u03b1_956_, v_00_u03b2_957_, v_cmp_958_, v_inst_959_, v_inst_960_, v_t_961_, v_n_962_);
lean_dec(v_t_961_);
lean_dec_ref(v_inst_960_);
lean_dec_ref(v_cmp_958_);
return v_res_963_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_entryAtIdxD___redArg(lean_object* v_t_964_, lean_object* v_n_965_, lean_object* v_fallback_966_){
_start:
{
lean_object* v___x_967_; 
v___x_967_ = l_Std_DTreeMap_Internal_Impl_entryAtIdxD___redArg(v_t_964_, v_n_965_, v_fallback_966_);
return v___x_967_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_entryAtIdxD___redArg___boxed(lean_object* v_t_968_, lean_object* v_n_969_, lean_object* v_fallback_970_){
_start:
{
lean_object* v_res_971_; 
v_res_971_ = l_Std_ExtDTreeMap_entryAtIdxD___redArg(v_t_968_, v_n_969_, v_fallback_970_);
lean_dec_ref(v_fallback_970_);
lean_dec(v_t_968_);
return v_res_971_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_entryAtIdxD(lean_object* v_00_u03b1_972_, lean_object* v_00_u03b2_973_, lean_object* v_cmp_974_, lean_object* v_inst_975_, lean_object* v_t_976_, lean_object* v_n_977_, lean_object* v_fallback_978_){
_start:
{
lean_object* v___x_979_; 
v___x_979_ = l_Std_DTreeMap_Internal_Impl_entryAtIdxD___redArg(v_t_976_, v_n_977_, v_fallback_978_);
return v___x_979_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_entryAtIdxD___boxed(lean_object* v_00_u03b1_980_, lean_object* v_00_u03b2_981_, lean_object* v_cmp_982_, lean_object* v_inst_983_, lean_object* v_t_984_, lean_object* v_n_985_, lean_object* v_fallback_986_){
_start:
{
lean_object* v_res_987_; 
v_res_987_ = l_Std_ExtDTreeMap_entryAtIdxD(v_00_u03b1_980_, v_00_u03b2_981_, v_cmp_982_, v_inst_983_, v_t_984_, v_n_985_, v_fallback_986_);
lean_dec_ref(v_fallback_986_);
lean_dec(v_t_984_);
lean_dec_ref(v_cmp_982_);
return v_res_987_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_keyAtIdx_x3f___redArg(lean_object* v_t_988_, lean_object* v_n_989_){
_start:
{
lean_object* v___x_990_; 
v___x_990_ = l_Std_DTreeMap_Internal_Impl_keyAtIdx_x3f___redArg(v_t_988_, v_n_989_);
return v___x_990_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_keyAtIdx_x3f___redArg___boxed(lean_object* v_t_991_, lean_object* v_n_992_){
_start:
{
lean_object* v_res_993_; 
v_res_993_ = l_Std_ExtDTreeMap_keyAtIdx_x3f___redArg(v_t_991_, v_n_992_);
lean_dec(v_t_991_);
return v_res_993_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_keyAtIdx_x3f(lean_object* v_00_u03b1_994_, lean_object* v_00_u03b2_995_, lean_object* v_cmp_996_, lean_object* v_inst_997_, lean_object* v_t_998_, lean_object* v_n_999_){
_start:
{
lean_object* v___x_1000_; 
v___x_1000_ = l_Std_DTreeMap_Internal_Impl_keyAtIdx_x3f___redArg(v_t_998_, v_n_999_);
return v___x_1000_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_keyAtIdx_x3f___boxed(lean_object* v_00_u03b1_1001_, lean_object* v_00_u03b2_1002_, lean_object* v_cmp_1003_, lean_object* v_inst_1004_, lean_object* v_t_1005_, lean_object* v_n_1006_){
_start:
{
lean_object* v_res_1007_; 
v_res_1007_ = l_Std_ExtDTreeMap_keyAtIdx_x3f(v_00_u03b1_1001_, v_00_u03b2_1002_, v_cmp_1003_, v_inst_1004_, v_t_1005_, v_n_1006_);
lean_dec(v_t_1005_);
lean_dec_ref(v_cmp_1003_);
return v_res_1007_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_keyAtIdx___redArg(lean_object* v_t_1008_, lean_object* v_n_1009_){
_start:
{
lean_object* v___x_1010_; 
v___x_1010_ = l_Std_DTreeMap_Internal_Impl_keyAtIdx___redArg(v_t_1008_, v_n_1009_);
return v___x_1010_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_keyAtIdx___redArg___boxed(lean_object* v_t_1011_, lean_object* v_n_1012_){
_start:
{
lean_object* v_res_1013_; 
v_res_1013_ = l_Std_ExtDTreeMap_keyAtIdx___redArg(v_t_1011_, v_n_1012_);
lean_dec(v_t_1011_);
return v_res_1013_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_keyAtIdx(lean_object* v_00_u03b1_1014_, lean_object* v_00_u03b2_1015_, lean_object* v_cmp_1016_, lean_object* v_inst_1017_, lean_object* v_t_1018_, lean_object* v_n_1019_, lean_object* v_h_1020_){
_start:
{
lean_object* v___x_1021_; 
v___x_1021_ = l_Std_DTreeMap_Internal_Impl_keyAtIdx___redArg(v_t_1018_, v_n_1019_);
return v___x_1021_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_keyAtIdx___boxed(lean_object* v_00_u03b1_1022_, lean_object* v_00_u03b2_1023_, lean_object* v_cmp_1024_, lean_object* v_inst_1025_, lean_object* v_t_1026_, lean_object* v_n_1027_, lean_object* v_h_1028_){
_start:
{
lean_object* v_res_1029_; 
v_res_1029_ = l_Std_ExtDTreeMap_keyAtIdx(v_00_u03b1_1022_, v_00_u03b2_1023_, v_cmp_1024_, v_inst_1025_, v_t_1026_, v_n_1027_, v_h_1028_);
lean_dec(v_t_1026_);
lean_dec_ref(v_cmp_1024_);
return v_res_1029_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_keyAtIdx_x21___redArg(lean_object* v_inst_1030_, lean_object* v_t_1031_, lean_object* v_n_1032_){
_start:
{
lean_object* v___x_1033_; 
v___x_1033_ = l_Std_DTreeMap_Internal_Impl_keyAtIdx_x21___redArg(v_inst_1030_, v_t_1031_, v_n_1032_);
return v___x_1033_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_keyAtIdx_x21___redArg___boxed(lean_object* v_inst_1034_, lean_object* v_t_1035_, lean_object* v_n_1036_){
_start:
{
lean_object* v_res_1037_; 
v_res_1037_ = l_Std_ExtDTreeMap_keyAtIdx_x21___redArg(v_inst_1034_, v_t_1035_, v_n_1036_);
lean_dec(v_t_1035_);
lean_dec(v_inst_1034_);
return v_res_1037_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_keyAtIdx_x21(lean_object* v_00_u03b1_1038_, lean_object* v_00_u03b2_1039_, lean_object* v_cmp_1040_, lean_object* v_inst_1041_, lean_object* v_inst_1042_, lean_object* v_t_1043_, lean_object* v_n_1044_){
_start:
{
lean_object* v___x_1045_; 
v___x_1045_ = l_Std_DTreeMap_Internal_Impl_keyAtIdx_x21___redArg(v_inst_1042_, v_t_1043_, v_n_1044_);
return v___x_1045_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_keyAtIdx_x21___boxed(lean_object* v_00_u03b1_1046_, lean_object* v_00_u03b2_1047_, lean_object* v_cmp_1048_, lean_object* v_inst_1049_, lean_object* v_inst_1050_, lean_object* v_t_1051_, lean_object* v_n_1052_){
_start:
{
lean_object* v_res_1053_; 
v_res_1053_ = l_Std_ExtDTreeMap_keyAtIdx_x21(v_00_u03b1_1046_, v_00_u03b2_1047_, v_cmp_1048_, v_inst_1049_, v_inst_1050_, v_t_1051_, v_n_1052_);
lean_dec(v_t_1051_);
lean_dec(v_inst_1050_);
lean_dec_ref(v_cmp_1048_);
return v_res_1053_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_keyAtIdxD___redArg(lean_object* v_t_1054_, lean_object* v_n_1055_, lean_object* v_fallback_1056_){
_start:
{
lean_object* v___x_1057_; 
v___x_1057_ = l_Std_DTreeMap_Internal_Impl_keyAtIdxD___redArg(v_t_1054_, v_n_1055_, v_fallback_1056_);
return v___x_1057_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_keyAtIdxD___redArg___boxed(lean_object* v_t_1058_, lean_object* v_n_1059_, lean_object* v_fallback_1060_){
_start:
{
lean_object* v_res_1061_; 
v_res_1061_ = l_Std_ExtDTreeMap_keyAtIdxD___redArg(v_t_1058_, v_n_1059_, v_fallback_1060_);
lean_dec(v_fallback_1060_);
lean_dec(v_t_1058_);
return v_res_1061_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_keyAtIdxD(lean_object* v_00_u03b1_1062_, lean_object* v_00_u03b2_1063_, lean_object* v_cmp_1064_, lean_object* v_inst_1065_, lean_object* v_t_1066_, lean_object* v_n_1067_, lean_object* v_fallback_1068_){
_start:
{
lean_object* v___x_1069_; 
v___x_1069_ = l_Std_DTreeMap_Internal_Impl_keyAtIdxD___redArg(v_t_1066_, v_n_1067_, v_fallback_1068_);
return v___x_1069_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_keyAtIdxD___boxed(lean_object* v_00_u03b1_1070_, lean_object* v_00_u03b2_1071_, lean_object* v_cmp_1072_, lean_object* v_inst_1073_, lean_object* v_t_1074_, lean_object* v_n_1075_, lean_object* v_fallback_1076_){
_start:
{
lean_object* v_res_1077_; 
v_res_1077_ = l_Std_ExtDTreeMap_keyAtIdxD(v_00_u03b1_1070_, v_00_u03b2_1071_, v_cmp_1072_, v_inst_1073_, v_t_1074_, v_n_1075_, v_fallback_1076_);
lean_dec(v_fallback_1076_);
lean_dec(v_t_1074_);
lean_dec_ref(v_cmp_1072_);
return v_res_1077_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryGE_x3f___redArg(lean_object* v_cmp_1078_, lean_object* v_t_1079_, lean_object* v_k_1080_){
_start:
{
lean_object* v___x_1081_; lean_object* v___x_1082_; 
v___x_1081_ = lean_box(0);
v___x_1082_ = l_Std_DTreeMap_Internal_Impl_getEntryGE_x3f_go___redArg(v_cmp_1078_, v_k_1080_, v___x_1081_, v_t_1079_);
return v___x_1082_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryGE_x3f(lean_object* v_00_u03b1_1083_, lean_object* v_00_u03b2_1084_, lean_object* v_cmp_1085_, lean_object* v_inst_1086_, lean_object* v_t_1087_, lean_object* v_k_1088_){
_start:
{
lean_object* v___x_1089_; lean_object* v___x_1090_; 
v___x_1089_ = lean_box(0);
v___x_1090_ = l_Std_DTreeMap_Internal_Impl_getEntryGE_x3f_go___redArg(v_cmp_1085_, v_k_1088_, v___x_1089_, v_t_1087_);
return v___x_1090_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryGT_x3f___redArg(lean_object* v_cmp_1091_, lean_object* v_t_1092_, lean_object* v_k_1093_){
_start:
{
lean_object* v___x_1094_; lean_object* v___x_1095_; 
v___x_1094_ = lean_box(0);
v___x_1095_ = l_Std_DTreeMap_Internal_Impl_getEntryGT_x3f_go___redArg(v_cmp_1091_, v_k_1093_, v___x_1094_, v_t_1092_);
return v___x_1095_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryGT_x3f(lean_object* v_00_u03b1_1096_, lean_object* v_00_u03b2_1097_, lean_object* v_cmp_1098_, lean_object* v_inst_1099_, lean_object* v_t_1100_, lean_object* v_k_1101_){
_start:
{
lean_object* v___x_1102_; lean_object* v___x_1103_; 
v___x_1102_ = lean_box(0);
v___x_1103_ = l_Std_DTreeMap_Internal_Impl_getEntryGT_x3f_go___redArg(v_cmp_1098_, v_k_1101_, v___x_1102_, v_t_1100_);
return v___x_1103_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryLE_x3f___redArg(lean_object* v_cmp_1104_, lean_object* v_t_1105_, lean_object* v_k_1106_){
_start:
{
lean_object* v___x_1107_; lean_object* v___x_1108_; 
v___x_1107_ = lean_box(0);
v___x_1108_ = l_Std_DTreeMap_Internal_Impl_getEntryLE_x3f_go___redArg(v_cmp_1104_, v_k_1106_, v___x_1107_, v_t_1105_);
return v___x_1108_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryLE_x3f(lean_object* v_00_u03b1_1109_, lean_object* v_00_u03b2_1110_, lean_object* v_cmp_1111_, lean_object* v_inst_1112_, lean_object* v_t_1113_, lean_object* v_k_1114_){
_start:
{
lean_object* v___x_1115_; lean_object* v___x_1116_; 
v___x_1115_ = lean_box(0);
v___x_1116_ = l_Std_DTreeMap_Internal_Impl_getEntryLE_x3f_go___redArg(v_cmp_1111_, v_k_1114_, v___x_1115_, v_t_1113_);
return v___x_1116_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryLT_x3f___redArg(lean_object* v_cmp_1117_, lean_object* v_t_1118_, lean_object* v_k_1119_){
_start:
{
lean_object* v___x_1120_; lean_object* v___x_1121_; 
v___x_1120_ = lean_box(0);
v___x_1121_ = l_Std_DTreeMap_Internal_Impl_getEntryLT_x3f_go___redArg(v_cmp_1117_, v_k_1119_, v___x_1120_, v_t_1118_);
return v___x_1121_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryLT_x3f(lean_object* v_00_u03b1_1122_, lean_object* v_00_u03b2_1123_, lean_object* v_cmp_1124_, lean_object* v_inst_1125_, lean_object* v_t_1126_, lean_object* v_k_1127_){
_start:
{
lean_object* v___x_1128_; lean_object* v___x_1129_; 
v___x_1128_ = lean_box(0);
v___x_1129_ = l_Std_DTreeMap_Internal_Impl_getEntryLT_x3f_go___redArg(v_cmp_1124_, v_k_1127_, v___x_1128_, v_t_1126_);
return v___x_1129_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryGE___redArg(lean_object* v_cmp_1130_, lean_object* v_t_1131_, lean_object* v_k_1132_){
_start:
{
lean_object* v___x_1133_; 
v___x_1133_ = l_Std_DTreeMap_Internal_Impl_getEntryGE___redArg(v_cmp_1130_, v_k_1132_, v_t_1131_);
return v___x_1133_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryGE(lean_object* v_00_u03b1_1134_, lean_object* v_00_u03b2_1135_, lean_object* v_cmp_1136_, lean_object* v_inst_1137_, lean_object* v_t_1138_, lean_object* v_k_1139_, lean_object* v_h_1140_){
_start:
{
lean_object* v___x_1141_; 
v___x_1141_ = l_Std_DTreeMap_Internal_Impl_getEntryGE___redArg(v_cmp_1136_, v_k_1139_, v_t_1138_);
return v___x_1141_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryGT___redArg(lean_object* v_cmp_1142_, lean_object* v_t_1143_, lean_object* v_k_1144_){
_start:
{
lean_object* v___x_1145_; 
v___x_1145_ = l_Std_DTreeMap_Internal_Impl_getEntryGT___redArg(v_cmp_1142_, v_k_1144_, v_t_1143_);
return v___x_1145_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryGT(lean_object* v_00_u03b1_1146_, lean_object* v_00_u03b2_1147_, lean_object* v_cmp_1148_, lean_object* v_inst_1149_, lean_object* v_t_1150_, lean_object* v_k_1151_, lean_object* v_h_1152_){
_start:
{
lean_object* v___x_1153_; 
v___x_1153_ = l_Std_DTreeMap_Internal_Impl_getEntryGT___redArg(v_cmp_1148_, v_k_1151_, v_t_1150_);
return v___x_1153_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryLE___redArg(lean_object* v_cmp_1154_, lean_object* v_t_1155_, lean_object* v_k_1156_){
_start:
{
lean_object* v___x_1157_; 
v___x_1157_ = l_Std_DTreeMap_Internal_Impl_getEntryLE___redArg(v_cmp_1154_, v_k_1156_, v_t_1155_);
return v___x_1157_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryLE(lean_object* v_00_u03b1_1158_, lean_object* v_00_u03b2_1159_, lean_object* v_cmp_1160_, lean_object* v_inst_1161_, lean_object* v_t_1162_, lean_object* v_k_1163_, lean_object* v_h_1164_){
_start:
{
lean_object* v___x_1165_; 
v___x_1165_ = l_Std_DTreeMap_Internal_Impl_getEntryLE___redArg(v_cmp_1160_, v_k_1163_, v_t_1162_);
return v___x_1165_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryLT___redArg(lean_object* v_cmp_1166_, lean_object* v_t_1167_, lean_object* v_k_1168_){
_start:
{
lean_object* v___x_1169_; 
v___x_1169_ = l_Std_DTreeMap_Internal_Impl_getEntryLT___redArg(v_cmp_1166_, v_k_1168_, v_t_1167_);
return v___x_1169_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryLT(lean_object* v_00_u03b1_1170_, lean_object* v_00_u03b2_1171_, lean_object* v_cmp_1172_, lean_object* v_inst_1173_, lean_object* v_t_1174_, lean_object* v_k_1175_, lean_object* v_h_1176_){
_start:
{
lean_object* v___x_1177_; 
v___x_1177_ = l_Std_DTreeMap_Internal_Impl_getEntryLT___redArg(v_cmp_1172_, v_k_1175_, v_t_1174_);
return v___x_1177_;
}
}
static lean_object* _init_l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__3(void){
_start:
{
lean_object* v___x_1181_; lean_object* v___x_1182_; lean_object* v___x_1183_; lean_object* v___x_1184_; lean_object* v___x_1185_; lean_object* v___x_1186_; 
v___x_1181_ = ((lean_object*)(l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__2));
v___x_1182_ = lean_unsigned_to_nat(14u);
v___x_1183_ = lean_unsigned_to_nat(22u);
v___x_1184_ = ((lean_object*)(l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__1));
v___x_1185_ = ((lean_object*)(l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__0));
v___x_1186_ = l_mkPanicMessageWithDecl(v___x_1185_, v___x_1184_, v___x_1183_, v___x_1182_, v___x_1181_);
return v___x_1186_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryGE_x21___redArg(lean_object* v_cmp_1187_, lean_object* v_inst_1188_, lean_object* v_t_1189_, lean_object* v_k_1190_){
_start:
{
lean_object* v___x_1191_; lean_object* v___x_1192_; 
v___x_1191_ = lean_box(0);
v___x_1192_ = l_Std_DTreeMap_Internal_Impl_getEntryGE_x3f_go___redArg(v_cmp_1187_, v_k_1190_, v___x_1191_, v_t_1189_);
if (lean_obj_tag(v___x_1192_) == 0)
{
lean_object* v___x_1193_; lean_object* v___x_1194_; 
v___x_1193_ = lean_obj_once(&l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__3, &l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__3);
v___x_1194_ = l_panic___redArg(v_inst_1188_, v___x_1193_);
return v___x_1194_;
}
else
{
lean_object* v_val_1195_; 
v_val_1195_ = lean_ctor_get(v___x_1192_, 0);
lean_inc(v_val_1195_);
lean_dec_ref_known(v___x_1192_, 1);
return v_val_1195_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryGE_x21___redArg___boxed(lean_object* v_cmp_1196_, lean_object* v_inst_1197_, lean_object* v_t_1198_, lean_object* v_k_1199_){
_start:
{
lean_object* v_res_1200_; 
v_res_1200_ = l_Std_ExtDTreeMap_getEntryGE_x21___redArg(v_cmp_1196_, v_inst_1197_, v_t_1198_, v_k_1199_);
lean_dec_ref(v_inst_1197_);
return v_res_1200_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryGE_x21(lean_object* v_00_u03b1_1201_, lean_object* v_00_u03b2_1202_, lean_object* v_cmp_1203_, lean_object* v_inst_1204_, lean_object* v_inst_1205_, lean_object* v_t_1206_, lean_object* v_k_1207_){
_start:
{
lean_object* v___x_1208_; lean_object* v___x_1209_; 
v___x_1208_ = lean_box(0);
v___x_1209_ = l_Std_DTreeMap_Internal_Impl_getEntryGE_x3f_go___redArg(v_cmp_1203_, v_k_1207_, v___x_1208_, v_t_1206_);
if (lean_obj_tag(v___x_1209_) == 0)
{
lean_object* v___x_1210_; lean_object* v___x_1211_; 
v___x_1210_ = lean_obj_once(&l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__3, &l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__3);
v___x_1211_ = l_panic___redArg(v_inst_1205_, v___x_1210_);
return v___x_1211_;
}
else
{
lean_object* v_val_1212_; 
v_val_1212_ = lean_ctor_get(v___x_1209_, 0);
lean_inc(v_val_1212_);
lean_dec_ref_known(v___x_1209_, 1);
return v_val_1212_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryGE_x21___boxed(lean_object* v_00_u03b1_1213_, lean_object* v_00_u03b2_1214_, lean_object* v_cmp_1215_, lean_object* v_inst_1216_, lean_object* v_inst_1217_, lean_object* v_t_1218_, lean_object* v_k_1219_){
_start:
{
lean_object* v_res_1220_; 
v_res_1220_ = l_Std_ExtDTreeMap_getEntryGE_x21(v_00_u03b1_1213_, v_00_u03b2_1214_, v_cmp_1215_, v_inst_1216_, v_inst_1217_, v_t_1218_, v_k_1219_);
lean_dec_ref(v_inst_1217_);
return v_res_1220_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryGT_x21___redArg(lean_object* v_cmp_1221_, lean_object* v_inst_1222_, lean_object* v_t_1223_, lean_object* v_k_1224_){
_start:
{
lean_object* v___x_1225_; lean_object* v___x_1226_; 
v___x_1225_ = lean_box(0);
v___x_1226_ = l_Std_DTreeMap_Internal_Impl_getEntryGT_x3f_go___redArg(v_cmp_1221_, v_k_1224_, v___x_1225_, v_t_1223_);
if (lean_obj_tag(v___x_1226_) == 0)
{
lean_object* v___x_1227_; lean_object* v___x_1228_; 
v___x_1227_ = lean_obj_once(&l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__3, &l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__3);
v___x_1228_ = l_panic___redArg(v_inst_1222_, v___x_1227_);
return v___x_1228_;
}
else
{
lean_object* v_val_1229_; 
v_val_1229_ = lean_ctor_get(v___x_1226_, 0);
lean_inc(v_val_1229_);
lean_dec_ref_known(v___x_1226_, 1);
return v_val_1229_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryGT_x21___redArg___boxed(lean_object* v_cmp_1230_, lean_object* v_inst_1231_, lean_object* v_t_1232_, lean_object* v_k_1233_){
_start:
{
lean_object* v_res_1234_; 
v_res_1234_ = l_Std_ExtDTreeMap_getEntryGT_x21___redArg(v_cmp_1230_, v_inst_1231_, v_t_1232_, v_k_1233_);
lean_dec_ref(v_inst_1231_);
return v_res_1234_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryGT_x21(lean_object* v_00_u03b1_1235_, lean_object* v_00_u03b2_1236_, lean_object* v_cmp_1237_, lean_object* v_inst_1238_, lean_object* v_inst_1239_, lean_object* v_t_1240_, lean_object* v_k_1241_){
_start:
{
lean_object* v___x_1242_; lean_object* v___x_1243_; 
v___x_1242_ = lean_box(0);
v___x_1243_ = l_Std_DTreeMap_Internal_Impl_getEntryGT_x3f_go___redArg(v_cmp_1237_, v_k_1241_, v___x_1242_, v_t_1240_);
if (lean_obj_tag(v___x_1243_) == 0)
{
lean_object* v___x_1244_; lean_object* v___x_1245_; 
v___x_1244_ = lean_obj_once(&l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__3, &l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__3);
v___x_1245_ = l_panic___redArg(v_inst_1239_, v___x_1244_);
return v___x_1245_;
}
else
{
lean_object* v_val_1246_; 
v_val_1246_ = lean_ctor_get(v___x_1243_, 0);
lean_inc(v_val_1246_);
lean_dec_ref_known(v___x_1243_, 1);
return v_val_1246_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryGT_x21___boxed(lean_object* v_00_u03b1_1247_, lean_object* v_00_u03b2_1248_, lean_object* v_cmp_1249_, lean_object* v_inst_1250_, lean_object* v_inst_1251_, lean_object* v_t_1252_, lean_object* v_k_1253_){
_start:
{
lean_object* v_res_1254_; 
v_res_1254_ = l_Std_ExtDTreeMap_getEntryGT_x21(v_00_u03b1_1247_, v_00_u03b2_1248_, v_cmp_1249_, v_inst_1250_, v_inst_1251_, v_t_1252_, v_k_1253_);
lean_dec_ref(v_inst_1251_);
return v_res_1254_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryLE_x21___redArg(lean_object* v_cmp_1255_, lean_object* v_inst_1256_, lean_object* v_t_1257_, lean_object* v_k_1258_){
_start:
{
lean_object* v___x_1259_; lean_object* v___x_1260_; 
v___x_1259_ = lean_box(0);
v___x_1260_ = l_Std_DTreeMap_Internal_Impl_getEntryLE_x3f_go___redArg(v_cmp_1255_, v_k_1258_, v___x_1259_, v_t_1257_);
if (lean_obj_tag(v___x_1260_) == 0)
{
lean_object* v___x_1261_; lean_object* v___x_1262_; 
v___x_1261_ = lean_obj_once(&l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__3, &l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__3);
v___x_1262_ = l_panic___redArg(v_inst_1256_, v___x_1261_);
return v___x_1262_;
}
else
{
lean_object* v_val_1263_; 
v_val_1263_ = lean_ctor_get(v___x_1260_, 0);
lean_inc(v_val_1263_);
lean_dec_ref_known(v___x_1260_, 1);
return v_val_1263_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryLE_x21___redArg___boxed(lean_object* v_cmp_1264_, lean_object* v_inst_1265_, lean_object* v_t_1266_, lean_object* v_k_1267_){
_start:
{
lean_object* v_res_1268_; 
v_res_1268_ = l_Std_ExtDTreeMap_getEntryLE_x21___redArg(v_cmp_1264_, v_inst_1265_, v_t_1266_, v_k_1267_);
lean_dec_ref(v_inst_1265_);
return v_res_1268_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryLE_x21(lean_object* v_00_u03b1_1269_, lean_object* v_00_u03b2_1270_, lean_object* v_cmp_1271_, lean_object* v_inst_1272_, lean_object* v_inst_1273_, lean_object* v_t_1274_, lean_object* v_k_1275_){
_start:
{
lean_object* v___x_1276_; lean_object* v___x_1277_; 
v___x_1276_ = lean_box(0);
v___x_1277_ = l_Std_DTreeMap_Internal_Impl_getEntryLE_x3f_go___redArg(v_cmp_1271_, v_k_1275_, v___x_1276_, v_t_1274_);
if (lean_obj_tag(v___x_1277_) == 0)
{
lean_object* v___x_1278_; lean_object* v___x_1279_; 
v___x_1278_ = lean_obj_once(&l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__3, &l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__3);
v___x_1279_ = l_panic___redArg(v_inst_1273_, v___x_1278_);
return v___x_1279_;
}
else
{
lean_object* v_val_1280_; 
v_val_1280_ = lean_ctor_get(v___x_1277_, 0);
lean_inc(v_val_1280_);
lean_dec_ref_known(v___x_1277_, 1);
return v_val_1280_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryLE_x21___boxed(lean_object* v_00_u03b1_1281_, lean_object* v_00_u03b2_1282_, lean_object* v_cmp_1283_, lean_object* v_inst_1284_, lean_object* v_inst_1285_, lean_object* v_t_1286_, lean_object* v_k_1287_){
_start:
{
lean_object* v_res_1288_; 
v_res_1288_ = l_Std_ExtDTreeMap_getEntryLE_x21(v_00_u03b1_1281_, v_00_u03b2_1282_, v_cmp_1283_, v_inst_1284_, v_inst_1285_, v_t_1286_, v_k_1287_);
lean_dec_ref(v_inst_1285_);
return v_res_1288_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryLT_x21___redArg(lean_object* v_cmp_1289_, lean_object* v_inst_1290_, lean_object* v_t_1291_, lean_object* v_k_1292_){
_start:
{
lean_object* v___x_1293_; lean_object* v___x_1294_; 
v___x_1293_ = lean_box(0);
v___x_1294_ = l_Std_DTreeMap_Internal_Impl_getEntryLT_x3f_go___redArg(v_cmp_1289_, v_k_1292_, v___x_1293_, v_t_1291_);
if (lean_obj_tag(v___x_1294_) == 0)
{
lean_object* v___x_1295_; lean_object* v___x_1296_; 
v___x_1295_ = lean_obj_once(&l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__3, &l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__3);
v___x_1296_ = l_panic___redArg(v_inst_1290_, v___x_1295_);
return v___x_1296_;
}
else
{
lean_object* v_val_1297_; 
v_val_1297_ = lean_ctor_get(v___x_1294_, 0);
lean_inc(v_val_1297_);
lean_dec_ref_known(v___x_1294_, 1);
return v_val_1297_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryLT_x21___redArg___boxed(lean_object* v_cmp_1298_, lean_object* v_inst_1299_, lean_object* v_t_1300_, lean_object* v_k_1301_){
_start:
{
lean_object* v_res_1302_; 
v_res_1302_ = l_Std_ExtDTreeMap_getEntryLT_x21___redArg(v_cmp_1298_, v_inst_1299_, v_t_1300_, v_k_1301_);
lean_dec_ref(v_inst_1299_);
return v_res_1302_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryLT_x21(lean_object* v_00_u03b1_1303_, lean_object* v_00_u03b2_1304_, lean_object* v_cmp_1305_, lean_object* v_inst_1306_, lean_object* v_inst_1307_, lean_object* v_t_1308_, lean_object* v_k_1309_){
_start:
{
lean_object* v___x_1310_; lean_object* v___x_1311_; 
v___x_1310_ = lean_box(0);
v___x_1311_ = l_Std_DTreeMap_Internal_Impl_getEntryLT_x3f_go___redArg(v_cmp_1305_, v_k_1309_, v___x_1310_, v_t_1308_);
if (lean_obj_tag(v___x_1311_) == 0)
{
lean_object* v___x_1312_; lean_object* v___x_1313_; 
v___x_1312_ = lean_obj_once(&l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__3, &l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__3);
v___x_1313_ = l_panic___redArg(v_inst_1307_, v___x_1312_);
return v___x_1313_;
}
else
{
lean_object* v_val_1314_; 
v_val_1314_ = lean_ctor_get(v___x_1311_, 0);
lean_inc(v_val_1314_);
lean_dec_ref_known(v___x_1311_, 1);
return v_val_1314_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryLT_x21___boxed(lean_object* v_00_u03b1_1315_, lean_object* v_00_u03b2_1316_, lean_object* v_cmp_1317_, lean_object* v_inst_1318_, lean_object* v_inst_1319_, lean_object* v_t_1320_, lean_object* v_k_1321_){
_start:
{
lean_object* v_res_1322_; 
v_res_1322_ = l_Std_ExtDTreeMap_getEntryLT_x21(v_00_u03b1_1315_, v_00_u03b2_1316_, v_cmp_1317_, v_inst_1318_, v_inst_1319_, v_t_1320_, v_k_1321_);
lean_dec_ref(v_inst_1319_);
return v_res_1322_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryGED___redArg(lean_object* v_cmp_1323_, lean_object* v_t_1324_, lean_object* v_k_1325_, lean_object* v_fallback_1326_){
_start:
{
lean_object* v___x_1327_; lean_object* v___x_1328_; 
v___x_1327_ = lean_box(0);
v___x_1328_ = l_Std_DTreeMap_Internal_Impl_getEntryGE_x3f_go___redArg(v_cmp_1323_, v_k_1325_, v___x_1327_, v_t_1324_);
if (lean_obj_tag(v___x_1328_) == 0)
{
lean_inc_ref(v_fallback_1326_);
return v_fallback_1326_;
}
else
{
lean_object* v_val_1329_; 
v_val_1329_ = lean_ctor_get(v___x_1328_, 0);
lean_inc(v_val_1329_);
lean_dec_ref_known(v___x_1328_, 1);
return v_val_1329_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryGED___redArg___boxed(lean_object* v_cmp_1330_, lean_object* v_t_1331_, lean_object* v_k_1332_, lean_object* v_fallback_1333_){
_start:
{
lean_object* v_res_1334_; 
v_res_1334_ = l_Std_ExtDTreeMap_getEntryGED___redArg(v_cmp_1330_, v_t_1331_, v_k_1332_, v_fallback_1333_);
lean_dec_ref(v_fallback_1333_);
return v_res_1334_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryGED(lean_object* v_00_u03b1_1335_, lean_object* v_00_u03b2_1336_, lean_object* v_cmp_1337_, lean_object* v_inst_1338_, lean_object* v_t_1339_, lean_object* v_k_1340_, lean_object* v_fallback_1341_){
_start:
{
lean_object* v___x_1342_; lean_object* v___x_1343_; 
v___x_1342_ = lean_box(0);
v___x_1343_ = l_Std_DTreeMap_Internal_Impl_getEntryGE_x3f_go___redArg(v_cmp_1337_, v_k_1340_, v___x_1342_, v_t_1339_);
if (lean_obj_tag(v___x_1343_) == 0)
{
lean_inc_ref(v_fallback_1341_);
return v_fallback_1341_;
}
else
{
lean_object* v_val_1344_; 
v_val_1344_ = lean_ctor_get(v___x_1343_, 0);
lean_inc(v_val_1344_);
lean_dec_ref_known(v___x_1343_, 1);
return v_val_1344_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryGED___boxed(lean_object* v_00_u03b1_1345_, lean_object* v_00_u03b2_1346_, lean_object* v_cmp_1347_, lean_object* v_inst_1348_, lean_object* v_t_1349_, lean_object* v_k_1350_, lean_object* v_fallback_1351_){
_start:
{
lean_object* v_res_1352_; 
v_res_1352_ = l_Std_ExtDTreeMap_getEntryGED(v_00_u03b1_1345_, v_00_u03b2_1346_, v_cmp_1347_, v_inst_1348_, v_t_1349_, v_k_1350_, v_fallback_1351_);
lean_dec_ref(v_fallback_1351_);
return v_res_1352_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryGTD___redArg(lean_object* v_cmp_1353_, lean_object* v_t_1354_, lean_object* v_k_1355_, lean_object* v_fallback_1356_){
_start:
{
lean_object* v___x_1357_; lean_object* v___x_1358_; 
v___x_1357_ = lean_box(0);
v___x_1358_ = l_Std_DTreeMap_Internal_Impl_getEntryGT_x3f_go___redArg(v_cmp_1353_, v_k_1355_, v___x_1357_, v_t_1354_);
if (lean_obj_tag(v___x_1358_) == 0)
{
lean_inc_ref(v_fallback_1356_);
return v_fallback_1356_;
}
else
{
lean_object* v_val_1359_; 
v_val_1359_ = lean_ctor_get(v___x_1358_, 0);
lean_inc(v_val_1359_);
lean_dec_ref_known(v___x_1358_, 1);
return v_val_1359_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryGTD___redArg___boxed(lean_object* v_cmp_1360_, lean_object* v_t_1361_, lean_object* v_k_1362_, lean_object* v_fallback_1363_){
_start:
{
lean_object* v_res_1364_; 
v_res_1364_ = l_Std_ExtDTreeMap_getEntryGTD___redArg(v_cmp_1360_, v_t_1361_, v_k_1362_, v_fallback_1363_);
lean_dec_ref(v_fallback_1363_);
return v_res_1364_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryGTD(lean_object* v_00_u03b1_1365_, lean_object* v_00_u03b2_1366_, lean_object* v_cmp_1367_, lean_object* v_inst_1368_, lean_object* v_t_1369_, lean_object* v_k_1370_, lean_object* v_fallback_1371_){
_start:
{
lean_object* v___x_1372_; lean_object* v___x_1373_; 
v___x_1372_ = lean_box(0);
v___x_1373_ = l_Std_DTreeMap_Internal_Impl_getEntryGT_x3f_go___redArg(v_cmp_1367_, v_k_1370_, v___x_1372_, v_t_1369_);
if (lean_obj_tag(v___x_1373_) == 0)
{
lean_inc_ref(v_fallback_1371_);
return v_fallback_1371_;
}
else
{
lean_object* v_val_1374_; 
v_val_1374_ = lean_ctor_get(v___x_1373_, 0);
lean_inc(v_val_1374_);
lean_dec_ref_known(v___x_1373_, 1);
return v_val_1374_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryGTD___boxed(lean_object* v_00_u03b1_1375_, lean_object* v_00_u03b2_1376_, lean_object* v_cmp_1377_, lean_object* v_inst_1378_, lean_object* v_t_1379_, lean_object* v_k_1380_, lean_object* v_fallback_1381_){
_start:
{
lean_object* v_res_1382_; 
v_res_1382_ = l_Std_ExtDTreeMap_getEntryGTD(v_00_u03b1_1375_, v_00_u03b2_1376_, v_cmp_1377_, v_inst_1378_, v_t_1379_, v_k_1380_, v_fallback_1381_);
lean_dec_ref(v_fallback_1381_);
return v_res_1382_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryLED___redArg(lean_object* v_cmp_1383_, lean_object* v_t_1384_, lean_object* v_k_1385_, lean_object* v_fallback_1386_){
_start:
{
lean_object* v___x_1387_; lean_object* v___x_1388_; 
v___x_1387_ = lean_box(0);
v___x_1388_ = l_Std_DTreeMap_Internal_Impl_getEntryLE_x3f_go___redArg(v_cmp_1383_, v_k_1385_, v___x_1387_, v_t_1384_);
if (lean_obj_tag(v___x_1388_) == 0)
{
lean_inc_ref(v_fallback_1386_);
return v_fallback_1386_;
}
else
{
lean_object* v_val_1389_; 
v_val_1389_ = lean_ctor_get(v___x_1388_, 0);
lean_inc(v_val_1389_);
lean_dec_ref_known(v___x_1388_, 1);
return v_val_1389_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryLED___redArg___boxed(lean_object* v_cmp_1390_, lean_object* v_t_1391_, lean_object* v_k_1392_, lean_object* v_fallback_1393_){
_start:
{
lean_object* v_res_1394_; 
v_res_1394_ = l_Std_ExtDTreeMap_getEntryLED___redArg(v_cmp_1390_, v_t_1391_, v_k_1392_, v_fallback_1393_);
lean_dec_ref(v_fallback_1393_);
return v_res_1394_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryLED(lean_object* v_00_u03b1_1395_, lean_object* v_00_u03b2_1396_, lean_object* v_cmp_1397_, lean_object* v_inst_1398_, lean_object* v_t_1399_, lean_object* v_k_1400_, lean_object* v_fallback_1401_){
_start:
{
lean_object* v___x_1402_; lean_object* v___x_1403_; 
v___x_1402_ = lean_box(0);
v___x_1403_ = l_Std_DTreeMap_Internal_Impl_getEntryLE_x3f_go___redArg(v_cmp_1397_, v_k_1400_, v___x_1402_, v_t_1399_);
if (lean_obj_tag(v___x_1403_) == 0)
{
lean_inc_ref(v_fallback_1401_);
return v_fallback_1401_;
}
else
{
lean_object* v_val_1404_; 
v_val_1404_ = lean_ctor_get(v___x_1403_, 0);
lean_inc(v_val_1404_);
lean_dec_ref_known(v___x_1403_, 1);
return v_val_1404_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryLED___boxed(lean_object* v_00_u03b1_1405_, lean_object* v_00_u03b2_1406_, lean_object* v_cmp_1407_, lean_object* v_inst_1408_, lean_object* v_t_1409_, lean_object* v_k_1410_, lean_object* v_fallback_1411_){
_start:
{
lean_object* v_res_1412_; 
v_res_1412_ = l_Std_ExtDTreeMap_getEntryLED(v_00_u03b1_1405_, v_00_u03b2_1406_, v_cmp_1407_, v_inst_1408_, v_t_1409_, v_k_1410_, v_fallback_1411_);
lean_dec_ref(v_fallback_1411_);
return v_res_1412_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryLTD___redArg(lean_object* v_cmp_1413_, lean_object* v_t_1414_, lean_object* v_k_1415_, lean_object* v_fallback_1416_){
_start:
{
lean_object* v___x_1417_; lean_object* v___x_1418_; 
v___x_1417_ = lean_box(0);
v___x_1418_ = l_Std_DTreeMap_Internal_Impl_getEntryLT_x3f_go___redArg(v_cmp_1413_, v_k_1415_, v___x_1417_, v_t_1414_);
if (lean_obj_tag(v___x_1418_) == 0)
{
lean_inc_ref(v_fallback_1416_);
return v_fallback_1416_;
}
else
{
lean_object* v_val_1419_; 
v_val_1419_ = lean_ctor_get(v___x_1418_, 0);
lean_inc(v_val_1419_);
lean_dec_ref_known(v___x_1418_, 1);
return v_val_1419_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryLTD___redArg___boxed(lean_object* v_cmp_1420_, lean_object* v_t_1421_, lean_object* v_k_1422_, lean_object* v_fallback_1423_){
_start:
{
lean_object* v_res_1424_; 
v_res_1424_ = l_Std_ExtDTreeMap_getEntryLTD___redArg(v_cmp_1420_, v_t_1421_, v_k_1422_, v_fallback_1423_);
lean_dec_ref(v_fallback_1423_);
return v_res_1424_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryLTD(lean_object* v_00_u03b1_1425_, lean_object* v_00_u03b2_1426_, lean_object* v_cmp_1427_, lean_object* v_inst_1428_, lean_object* v_t_1429_, lean_object* v_k_1430_, lean_object* v_fallback_1431_){
_start:
{
lean_object* v___x_1432_; lean_object* v___x_1433_; 
v___x_1432_ = lean_box(0);
v___x_1433_ = l_Std_DTreeMap_Internal_Impl_getEntryLT_x3f_go___redArg(v_cmp_1427_, v_k_1430_, v___x_1432_, v_t_1429_);
if (lean_obj_tag(v___x_1433_) == 0)
{
lean_inc_ref(v_fallback_1431_);
return v_fallback_1431_;
}
else
{
lean_object* v_val_1434_; 
v_val_1434_ = lean_ctor_get(v___x_1433_, 0);
lean_inc(v_val_1434_);
lean_dec_ref_known(v___x_1433_, 1);
return v_val_1434_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getEntryLTD___boxed(lean_object* v_00_u03b1_1435_, lean_object* v_00_u03b2_1436_, lean_object* v_cmp_1437_, lean_object* v_inst_1438_, lean_object* v_t_1439_, lean_object* v_k_1440_, lean_object* v_fallback_1441_){
_start:
{
lean_object* v_res_1442_; 
v_res_1442_ = l_Std_ExtDTreeMap_getEntryLTD(v_00_u03b1_1435_, v_00_u03b2_1436_, v_cmp_1437_, v_inst_1438_, v_t_1439_, v_k_1440_, v_fallback_1441_);
lean_dec_ref(v_fallback_1441_);
return v_res_1442_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyGE_x3f___redArg(lean_object* v_cmp_1443_, lean_object* v_t_1444_, lean_object* v_k_1445_){
_start:
{
lean_object* v___x_1446_; lean_object* v___x_1447_; 
v___x_1446_ = lean_box(0);
v___x_1447_ = l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(v_cmp_1443_, v_k_1445_, v___x_1446_, v_t_1444_);
return v___x_1447_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyGE_x3f(lean_object* v_00_u03b1_1448_, lean_object* v_00_u03b2_1449_, lean_object* v_cmp_1450_, lean_object* v_inst_1451_, lean_object* v_t_1452_, lean_object* v_k_1453_){
_start:
{
lean_object* v___x_1454_; lean_object* v___x_1455_; 
v___x_1454_ = lean_box(0);
v___x_1455_ = l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(v_cmp_1450_, v_k_1453_, v___x_1454_, v_t_1452_);
return v___x_1455_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyGT_x3f___redArg(lean_object* v_cmp_1456_, lean_object* v_t_1457_, lean_object* v_k_1458_){
_start:
{
lean_object* v___x_1459_; lean_object* v___x_1460_; 
v___x_1459_ = lean_box(0);
v___x_1460_ = l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(v_cmp_1456_, v_k_1458_, v___x_1459_, v_t_1457_);
return v___x_1460_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyGT_x3f(lean_object* v_00_u03b1_1461_, lean_object* v_00_u03b2_1462_, lean_object* v_cmp_1463_, lean_object* v_inst_1464_, lean_object* v_t_1465_, lean_object* v_k_1466_){
_start:
{
lean_object* v___x_1467_; lean_object* v___x_1468_; 
v___x_1467_ = lean_box(0);
v___x_1468_ = l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(v_cmp_1463_, v_k_1466_, v___x_1467_, v_t_1465_);
return v___x_1468_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyLE_x3f___redArg(lean_object* v_cmp_1469_, lean_object* v_t_1470_, lean_object* v_k_1471_){
_start:
{
lean_object* v___x_1472_; lean_object* v___x_1473_; 
v___x_1472_ = lean_box(0);
v___x_1473_ = l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(v_cmp_1469_, v_k_1471_, v___x_1472_, v_t_1470_);
return v___x_1473_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyLE_x3f(lean_object* v_00_u03b1_1474_, lean_object* v_00_u03b2_1475_, lean_object* v_cmp_1476_, lean_object* v_inst_1477_, lean_object* v_t_1478_, lean_object* v_k_1479_){
_start:
{
lean_object* v___x_1480_; lean_object* v___x_1481_; 
v___x_1480_ = lean_box(0);
v___x_1481_ = l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(v_cmp_1476_, v_k_1479_, v___x_1480_, v_t_1478_);
return v___x_1481_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyLT_x3f___redArg(lean_object* v_cmp_1482_, lean_object* v_t_1483_, lean_object* v_k_1484_){
_start:
{
lean_object* v___x_1485_; lean_object* v___x_1486_; 
v___x_1485_ = lean_box(0);
v___x_1486_ = l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(v_cmp_1482_, v_k_1484_, v___x_1485_, v_t_1483_);
return v___x_1486_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyLT_x3f(lean_object* v_00_u03b1_1487_, lean_object* v_00_u03b2_1488_, lean_object* v_cmp_1489_, lean_object* v_inst_1490_, lean_object* v_t_1491_, lean_object* v_k_1492_){
_start:
{
lean_object* v___x_1493_; lean_object* v___x_1494_; 
v___x_1493_ = lean_box(0);
v___x_1494_ = l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(v_cmp_1489_, v_k_1492_, v___x_1493_, v_t_1491_);
return v___x_1494_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyGE___redArg(lean_object* v_cmp_1495_, lean_object* v_t_1496_, lean_object* v_k_1497_){
_start:
{
lean_object* v___x_1498_; 
v___x_1498_ = l_Std_DTreeMap_Internal_Impl_getKeyGE___redArg(v_cmp_1495_, v_k_1497_, v_t_1496_);
return v___x_1498_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyGE(lean_object* v_00_u03b1_1499_, lean_object* v_00_u03b2_1500_, lean_object* v_cmp_1501_, lean_object* v_inst_1502_, lean_object* v_t_1503_, lean_object* v_k_1504_, lean_object* v_h_1505_){
_start:
{
lean_object* v___x_1506_; 
v___x_1506_ = l_Std_DTreeMap_Internal_Impl_getKeyGE___redArg(v_cmp_1501_, v_k_1504_, v_t_1503_);
return v___x_1506_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyGT___redArg(lean_object* v_cmp_1507_, lean_object* v_t_1508_, lean_object* v_k_1509_){
_start:
{
lean_object* v___x_1510_; 
v___x_1510_ = l_Std_DTreeMap_Internal_Impl_getKeyGT___redArg(v_cmp_1507_, v_k_1509_, v_t_1508_);
return v___x_1510_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyGT(lean_object* v_00_u03b1_1511_, lean_object* v_00_u03b2_1512_, lean_object* v_cmp_1513_, lean_object* v_inst_1514_, lean_object* v_t_1515_, lean_object* v_k_1516_, lean_object* v_h_1517_){
_start:
{
lean_object* v___x_1518_; 
v___x_1518_ = l_Std_DTreeMap_Internal_Impl_getKeyGT___redArg(v_cmp_1513_, v_k_1516_, v_t_1515_);
return v___x_1518_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyLE___redArg(lean_object* v_cmp_1519_, lean_object* v_t_1520_, lean_object* v_k_1521_){
_start:
{
lean_object* v___x_1522_; 
v___x_1522_ = l_Std_DTreeMap_Internal_Impl_getKeyLE___redArg(v_cmp_1519_, v_k_1521_, v_t_1520_);
return v___x_1522_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyLE(lean_object* v_00_u03b1_1523_, lean_object* v_00_u03b2_1524_, lean_object* v_cmp_1525_, lean_object* v_inst_1526_, lean_object* v_t_1527_, lean_object* v_k_1528_, lean_object* v_h_1529_){
_start:
{
lean_object* v___x_1530_; 
v___x_1530_ = l_Std_DTreeMap_Internal_Impl_getKeyLE___redArg(v_cmp_1525_, v_k_1528_, v_t_1527_);
return v___x_1530_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyLT___redArg(lean_object* v_cmp_1531_, lean_object* v_t_1532_, lean_object* v_k_1533_){
_start:
{
lean_object* v___x_1534_; 
v___x_1534_ = l_Std_DTreeMap_Internal_Impl_getKeyLT___redArg(v_cmp_1531_, v_k_1533_, v_t_1532_);
return v___x_1534_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyLT(lean_object* v_00_u03b1_1535_, lean_object* v_00_u03b2_1536_, lean_object* v_cmp_1537_, lean_object* v_inst_1538_, lean_object* v_t_1539_, lean_object* v_k_1540_, lean_object* v_h_1541_){
_start:
{
lean_object* v___x_1542_; 
v___x_1542_ = l_Std_DTreeMap_Internal_Impl_getKeyLT___redArg(v_cmp_1537_, v_k_1540_, v_t_1539_);
return v___x_1542_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyGE_x21___redArg(lean_object* v_cmp_1543_, lean_object* v_inst_1544_, lean_object* v_t_1545_, lean_object* v_k_1546_){
_start:
{
lean_object* v___x_1547_; lean_object* v___x_1548_; 
v___x_1547_ = lean_box(0);
v___x_1548_ = l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(v_cmp_1543_, v_k_1546_, v___x_1547_, v_t_1545_);
if (lean_obj_tag(v___x_1548_) == 0)
{
lean_object* v___x_1549_; lean_object* v___x_1550_; 
v___x_1549_ = lean_obj_once(&l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__3, &l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__3);
v___x_1550_ = l_panic___redArg(v_inst_1544_, v___x_1549_);
return v___x_1550_;
}
else
{
lean_object* v_val_1551_; 
v_val_1551_ = lean_ctor_get(v___x_1548_, 0);
lean_inc(v_val_1551_);
lean_dec_ref_known(v___x_1548_, 1);
return v_val_1551_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyGE_x21___redArg___boxed(lean_object* v_cmp_1552_, lean_object* v_inst_1553_, lean_object* v_t_1554_, lean_object* v_k_1555_){
_start:
{
lean_object* v_res_1556_; 
v_res_1556_ = l_Std_ExtDTreeMap_getKeyGE_x21___redArg(v_cmp_1552_, v_inst_1553_, v_t_1554_, v_k_1555_);
lean_dec(v_inst_1553_);
return v_res_1556_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyGE_x21(lean_object* v_00_u03b1_1557_, lean_object* v_00_u03b2_1558_, lean_object* v_cmp_1559_, lean_object* v_inst_1560_, lean_object* v_inst_1561_, lean_object* v_t_1562_, lean_object* v_k_1563_){
_start:
{
lean_object* v___x_1564_; lean_object* v___x_1565_; 
v___x_1564_ = lean_box(0);
v___x_1565_ = l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(v_cmp_1559_, v_k_1563_, v___x_1564_, v_t_1562_);
if (lean_obj_tag(v___x_1565_) == 0)
{
lean_object* v___x_1566_; lean_object* v___x_1567_; 
v___x_1566_ = lean_obj_once(&l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__3, &l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__3);
v___x_1567_ = l_panic___redArg(v_inst_1561_, v___x_1566_);
return v___x_1567_;
}
else
{
lean_object* v_val_1568_; 
v_val_1568_ = lean_ctor_get(v___x_1565_, 0);
lean_inc(v_val_1568_);
lean_dec_ref_known(v___x_1565_, 1);
return v_val_1568_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyGE_x21___boxed(lean_object* v_00_u03b1_1569_, lean_object* v_00_u03b2_1570_, lean_object* v_cmp_1571_, lean_object* v_inst_1572_, lean_object* v_inst_1573_, lean_object* v_t_1574_, lean_object* v_k_1575_){
_start:
{
lean_object* v_res_1576_; 
v_res_1576_ = l_Std_ExtDTreeMap_getKeyGE_x21(v_00_u03b1_1569_, v_00_u03b2_1570_, v_cmp_1571_, v_inst_1572_, v_inst_1573_, v_t_1574_, v_k_1575_);
lean_dec(v_inst_1573_);
return v_res_1576_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyGT_x21___redArg(lean_object* v_cmp_1577_, lean_object* v_inst_1578_, lean_object* v_t_1579_, lean_object* v_k_1580_){
_start:
{
lean_object* v___x_1581_; lean_object* v___x_1582_; 
v___x_1581_ = lean_box(0);
v___x_1582_ = l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(v_cmp_1577_, v_k_1580_, v___x_1581_, v_t_1579_);
if (lean_obj_tag(v___x_1582_) == 0)
{
lean_object* v___x_1583_; lean_object* v___x_1584_; 
v___x_1583_ = lean_obj_once(&l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__3, &l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__3);
v___x_1584_ = l_panic___redArg(v_inst_1578_, v___x_1583_);
return v___x_1584_;
}
else
{
lean_object* v_val_1585_; 
v_val_1585_ = lean_ctor_get(v___x_1582_, 0);
lean_inc(v_val_1585_);
lean_dec_ref_known(v___x_1582_, 1);
return v_val_1585_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyGT_x21___redArg___boxed(lean_object* v_cmp_1586_, lean_object* v_inst_1587_, lean_object* v_t_1588_, lean_object* v_k_1589_){
_start:
{
lean_object* v_res_1590_; 
v_res_1590_ = l_Std_ExtDTreeMap_getKeyGT_x21___redArg(v_cmp_1586_, v_inst_1587_, v_t_1588_, v_k_1589_);
lean_dec(v_inst_1587_);
return v_res_1590_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyGT_x21(lean_object* v_00_u03b1_1591_, lean_object* v_00_u03b2_1592_, lean_object* v_cmp_1593_, lean_object* v_inst_1594_, lean_object* v_inst_1595_, lean_object* v_t_1596_, lean_object* v_k_1597_){
_start:
{
lean_object* v___x_1598_; lean_object* v___x_1599_; 
v___x_1598_ = lean_box(0);
v___x_1599_ = l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(v_cmp_1593_, v_k_1597_, v___x_1598_, v_t_1596_);
if (lean_obj_tag(v___x_1599_) == 0)
{
lean_object* v___x_1600_; lean_object* v___x_1601_; 
v___x_1600_ = lean_obj_once(&l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__3, &l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__3);
v___x_1601_ = l_panic___redArg(v_inst_1595_, v___x_1600_);
return v___x_1601_;
}
else
{
lean_object* v_val_1602_; 
v_val_1602_ = lean_ctor_get(v___x_1599_, 0);
lean_inc(v_val_1602_);
lean_dec_ref_known(v___x_1599_, 1);
return v_val_1602_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyGT_x21___boxed(lean_object* v_00_u03b1_1603_, lean_object* v_00_u03b2_1604_, lean_object* v_cmp_1605_, lean_object* v_inst_1606_, lean_object* v_inst_1607_, lean_object* v_t_1608_, lean_object* v_k_1609_){
_start:
{
lean_object* v_res_1610_; 
v_res_1610_ = l_Std_ExtDTreeMap_getKeyGT_x21(v_00_u03b1_1603_, v_00_u03b2_1604_, v_cmp_1605_, v_inst_1606_, v_inst_1607_, v_t_1608_, v_k_1609_);
lean_dec(v_inst_1607_);
return v_res_1610_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyLE_x21___redArg(lean_object* v_cmp_1611_, lean_object* v_inst_1612_, lean_object* v_t_1613_, lean_object* v_k_1614_){
_start:
{
lean_object* v___x_1615_; lean_object* v___x_1616_; 
v___x_1615_ = lean_box(0);
v___x_1616_ = l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(v_cmp_1611_, v_k_1614_, v___x_1615_, v_t_1613_);
if (lean_obj_tag(v___x_1616_) == 0)
{
lean_object* v___x_1617_; lean_object* v___x_1618_; 
v___x_1617_ = lean_obj_once(&l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__3, &l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__3);
v___x_1618_ = l_panic___redArg(v_inst_1612_, v___x_1617_);
return v___x_1618_;
}
else
{
lean_object* v_val_1619_; 
v_val_1619_ = lean_ctor_get(v___x_1616_, 0);
lean_inc(v_val_1619_);
lean_dec_ref_known(v___x_1616_, 1);
return v_val_1619_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyLE_x21___redArg___boxed(lean_object* v_cmp_1620_, lean_object* v_inst_1621_, lean_object* v_t_1622_, lean_object* v_k_1623_){
_start:
{
lean_object* v_res_1624_; 
v_res_1624_ = l_Std_ExtDTreeMap_getKeyLE_x21___redArg(v_cmp_1620_, v_inst_1621_, v_t_1622_, v_k_1623_);
lean_dec(v_inst_1621_);
return v_res_1624_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyLE_x21(lean_object* v_00_u03b1_1625_, lean_object* v_00_u03b2_1626_, lean_object* v_cmp_1627_, lean_object* v_inst_1628_, lean_object* v_inst_1629_, lean_object* v_t_1630_, lean_object* v_k_1631_){
_start:
{
lean_object* v___x_1632_; lean_object* v___x_1633_; 
v___x_1632_ = lean_box(0);
v___x_1633_ = l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(v_cmp_1627_, v_k_1631_, v___x_1632_, v_t_1630_);
if (lean_obj_tag(v___x_1633_) == 0)
{
lean_object* v___x_1634_; lean_object* v___x_1635_; 
v___x_1634_ = lean_obj_once(&l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__3, &l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__3);
v___x_1635_ = l_panic___redArg(v_inst_1629_, v___x_1634_);
return v___x_1635_;
}
else
{
lean_object* v_val_1636_; 
v_val_1636_ = lean_ctor_get(v___x_1633_, 0);
lean_inc(v_val_1636_);
lean_dec_ref_known(v___x_1633_, 1);
return v_val_1636_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyLE_x21___boxed(lean_object* v_00_u03b1_1637_, lean_object* v_00_u03b2_1638_, lean_object* v_cmp_1639_, lean_object* v_inst_1640_, lean_object* v_inst_1641_, lean_object* v_t_1642_, lean_object* v_k_1643_){
_start:
{
lean_object* v_res_1644_; 
v_res_1644_ = l_Std_ExtDTreeMap_getKeyLE_x21(v_00_u03b1_1637_, v_00_u03b2_1638_, v_cmp_1639_, v_inst_1640_, v_inst_1641_, v_t_1642_, v_k_1643_);
lean_dec(v_inst_1641_);
return v_res_1644_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyLT_x21___redArg(lean_object* v_cmp_1645_, lean_object* v_inst_1646_, lean_object* v_t_1647_, lean_object* v_k_1648_){
_start:
{
lean_object* v___x_1649_; lean_object* v___x_1650_; 
v___x_1649_ = lean_box(0);
v___x_1650_ = l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(v_cmp_1645_, v_k_1648_, v___x_1649_, v_t_1647_);
if (lean_obj_tag(v___x_1650_) == 0)
{
lean_object* v___x_1651_; lean_object* v___x_1652_; 
v___x_1651_ = lean_obj_once(&l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__3, &l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__3);
v___x_1652_ = l_panic___redArg(v_inst_1646_, v___x_1651_);
return v___x_1652_;
}
else
{
lean_object* v_val_1653_; 
v_val_1653_ = lean_ctor_get(v___x_1650_, 0);
lean_inc(v_val_1653_);
lean_dec_ref_known(v___x_1650_, 1);
return v_val_1653_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyLT_x21___redArg___boxed(lean_object* v_cmp_1654_, lean_object* v_inst_1655_, lean_object* v_t_1656_, lean_object* v_k_1657_){
_start:
{
lean_object* v_res_1658_; 
v_res_1658_ = l_Std_ExtDTreeMap_getKeyLT_x21___redArg(v_cmp_1654_, v_inst_1655_, v_t_1656_, v_k_1657_);
lean_dec(v_inst_1655_);
return v_res_1658_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyLT_x21(lean_object* v_00_u03b1_1659_, lean_object* v_00_u03b2_1660_, lean_object* v_cmp_1661_, lean_object* v_inst_1662_, lean_object* v_inst_1663_, lean_object* v_t_1664_, lean_object* v_k_1665_){
_start:
{
lean_object* v___x_1666_; lean_object* v___x_1667_; 
v___x_1666_ = lean_box(0);
v___x_1667_ = l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(v_cmp_1661_, v_k_1665_, v___x_1666_, v_t_1664_);
if (lean_obj_tag(v___x_1667_) == 0)
{
lean_object* v___x_1668_; lean_object* v___x_1669_; 
v___x_1668_ = lean_obj_once(&l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__3, &l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__3);
v___x_1669_ = l_panic___redArg(v_inst_1663_, v___x_1668_);
return v___x_1669_;
}
else
{
lean_object* v_val_1670_; 
v_val_1670_ = lean_ctor_get(v___x_1667_, 0);
lean_inc(v_val_1670_);
lean_dec_ref_known(v___x_1667_, 1);
return v_val_1670_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyLT_x21___boxed(lean_object* v_00_u03b1_1671_, lean_object* v_00_u03b2_1672_, lean_object* v_cmp_1673_, lean_object* v_inst_1674_, lean_object* v_inst_1675_, lean_object* v_t_1676_, lean_object* v_k_1677_){
_start:
{
lean_object* v_res_1678_; 
v_res_1678_ = l_Std_ExtDTreeMap_getKeyLT_x21(v_00_u03b1_1671_, v_00_u03b2_1672_, v_cmp_1673_, v_inst_1674_, v_inst_1675_, v_t_1676_, v_k_1677_);
lean_dec(v_inst_1675_);
return v_res_1678_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyGED___redArg(lean_object* v_cmp_1679_, lean_object* v_t_1680_, lean_object* v_k_1681_, lean_object* v_fallback_1682_){
_start:
{
lean_object* v___x_1683_; lean_object* v___x_1684_; 
v___x_1683_ = lean_box(0);
v___x_1684_ = l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(v_cmp_1679_, v_k_1681_, v___x_1683_, v_t_1680_);
if (lean_obj_tag(v___x_1684_) == 0)
{
lean_inc(v_fallback_1682_);
return v_fallback_1682_;
}
else
{
lean_object* v_val_1685_; 
v_val_1685_ = lean_ctor_get(v___x_1684_, 0);
lean_inc(v_val_1685_);
lean_dec_ref_known(v___x_1684_, 1);
return v_val_1685_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyGED___redArg___boxed(lean_object* v_cmp_1686_, lean_object* v_t_1687_, lean_object* v_k_1688_, lean_object* v_fallback_1689_){
_start:
{
lean_object* v_res_1690_; 
v_res_1690_ = l_Std_ExtDTreeMap_getKeyGED___redArg(v_cmp_1686_, v_t_1687_, v_k_1688_, v_fallback_1689_);
lean_dec(v_fallback_1689_);
return v_res_1690_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyGED(lean_object* v_00_u03b1_1691_, lean_object* v_00_u03b2_1692_, lean_object* v_cmp_1693_, lean_object* v_inst_1694_, lean_object* v_t_1695_, lean_object* v_k_1696_, lean_object* v_fallback_1697_){
_start:
{
lean_object* v___x_1698_; lean_object* v___x_1699_; 
v___x_1698_ = lean_box(0);
v___x_1699_ = l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(v_cmp_1693_, v_k_1696_, v___x_1698_, v_t_1695_);
if (lean_obj_tag(v___x_1699_) == 0)
{
lean_inc(v_fallback_1697_);
return v_fallback_1697_;
}
else
{
lean_object* v_val_1700_; 
v_val_1700_ = lean_ctor_get(v___x_1699_, 0);
lean_inc(v_val_1700_);
lean_dec_ref_known(v___x_1699_, 1);
return v_val_1700_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyGED___boxed(lean_object* v_00_u03b1_1701_, lean_object* v_00_u03b2_1702_, lean_object* v_cmp_1703_, lean_object* v_inst_1704_, lean_object* v_t_1705_, lean_object* v_k_1706_, lean_object* v_fallback_1707_){
_start:
{
lean_object* v_res_1708_; 
v_res_1708_ = l_Std_ExtDTreeMap_getKeyGED(v_00_u03b1_1701_, v_00_u03b2_1702_, v_cmp_1703_, v_inst_1704_, v_t_1705_, v_k_1706_, v_fallback_1707_);
lean_dec(v_fallback_1707_);
return v_res_1708_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyGTD___redArg(lean_object* v_cmp_1709_, lean_object* v_t_1710_, lean_object* v_k_1711_, lean_object* v_fallback_1712_){
_start:
{
lean_object* v___x_1713_; lean_object* v___x_1714_; 
v___x_1713_ = lean_box(0);
v___x_1714_ = l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(v_cmp_1709_, v_k_1711_, v___x_1713_, v_t_1710_);
if (lean_obj_tag(v___x_1714_) == 0)
{
lean_inc(v_fallback_1712_);
return v_fallback_1712_;
}
else
{
lean_object* v_val_1715_; 
v_val_1715_ = lean_ctor_get(v___x_1714_, 0);
lean_inc(v_val_1715_);
lean_dec_ref_known(v___x_1714_, 1);
return v_val_1715_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyGTD___redArg___boxed(lean_object* v_cmp_1716_, lean_object* v_t_1717_, lean_object* v_k_1718_, lean_object* v_fallback_1719_){
_start:
{
lean_object* v_res_1720_; 
v_res_1720_ = l_Std_ExtDTreeMap_getKeyGTD___redArg(v_cmp_1716_, v_t_1717_, v_k_1718_, v_fallback_1719_);
lean_dec(v_fallback_1719_);
return v_res_1720_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyGTD(lean_object* v_00_u03b1_1721_, lean_object* v_00_u03b2_1722_, lean_object* v_cmp_1723_, lean_object* v_inst_1724_, lean_object* v_t_1725_, lean_object* v_k_1726_, lean_object* v_fallback_1727_){
_start:
{
lean_object* v___x_1728_; lean_object* v___x_1729_; 
v___x_1728_ = lean_box(0);
v___x_1729_ = l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(v_cmp_1723_, v_k_1726_, v___x_1728_, v_t_1725_);
if (lean_obj_tag(v___x_1729_) == 0)
{
lean_inc(v_fallback_1727_);
return v_fallback_1727_;
}
else
{
lean_object* v_val_1730_; 
v_val_1730_ = lean_ctor_get(v___x_1729_, 0);
lean_inc(v_val_1730_);
lean_dec_ref_known(v___x_1729_, 1);
return v_val_1730_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyGTD___boxed(lean_object* v_00_u03b1_1731_, lean_object* v_00_u03b2_1732_, lean_object* v_cmp_1733_, lean_object* v_inst_1734_, lean_object* v_t_1735_, lean_object* v_k_1736_, lean_object* v_fallback_1737_){
_start:
{
lean_object* v_res_1738_; 
v_res_1738_ = l_Std_ExtDTreeMap_getKeyGTD(v_00_u03b1_1731_, v_00_u03b2_1732_, v_cmp_1733_, v_inst_1734_, v_t_1735_, v_k_1736_, v_fallback_1737_);
lean_dec(v_fallback_1737_);
return v_res_1738_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyLED___redArg(lean_object* v_cmp_1739_, lean_object* v_t_1740_, lean_object* v_k_1741_, lean_object* v_fallback_1742_){
_start:
{
lean_object* v___x_1743_; lean_object* v___x_1744_; 
v___x_1743_ = lean_box(0);
v___x_1744_ = l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(v_cmp_1739_, v_k_1741_, v___x_1743_, v_t_1740_);
if (lean_obj_tag(v___x_1744_) == 0)
{
lean_inc(v_fallback_1742_);
return v_fallback_1742_;
}
else
{
lean_object* v_val_1745_; 
v_val_1745_ = lean_ctor_get(v___x_1744_, 0);
lean_inc(v_val_1745_);
lean_dec_ref_known(v___x_1744_, 1);
return v_val_1745_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyLED___redArg___boxed(lean_object* v_cmp_1746_, lean_object* v_t_1747_, lean_object* v_k_1748_, lean_object* v_fallback_1749_){
_start:
{
lean_object* v_res_1750_; 
v_res_1750_ = l_Std_ExtDTreeMap_getKeyLED___redArg(v_cmp_1746_, v_t_1747_, v_k_1748_, v_fallback_1749_);
lean_dec(v_fallback_1749_);
return v_res_1750_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyLED(lean_object* v_00_u03b1_1751_, lean_object* v_00_u03b2_1752_, lean_object* v_cmp_1753_, lean_object* v_inst_1754_, lean_object* v_t_1755_, lean_object* v_k_1756_, lean_object* v_fallback_1757_){
_start:
{
lean_object* v___x_1758_; lean_object* v___x_1759_; 
v___x_1758_ = lean_box(0);
v___x_1759_ = l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(v_cmp_1753_, v_k_1756_, v___x_1758_, v_t_1755_);
if (lean_obj_tag(v___x_1759_) == 0)
{
lean_inc(v_fallback_1757_);
return v_fallback_1757_;
}
else
{
lean_object* v_val_1760_; 
v_val_1760_ = lean_ctor_get(v___x_1759_, 0);
lean_inc(v_val_1760_);
lean_dec_ref_known(v___x_1759_, 1);
return v_val_1760_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyLED___boxed(lean_object* v_00_u03b1_1761_, lean_object* v_00_u03b2_1762_, lean_object* v_cmp_1763_, lean_object* v_inst_1764_, lean_object* v_t_1765_, lean_object* v_k_1766_, lean_object* v_fallback_1767_){
_start:
{
lean_object* v_res_1768_; 
v_res_1768_ = l_Std_ExtDTreeMap_getKeyLED(v_00_u03b1_1761_, v_00_u03b2_1762_, v_cmp_1763_, v_inst_1764_, v_t_1765_, v_k_1766_, v_fallback_1767_);
lean_dec(v_fallback_1767_);
return v_res_1768_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyLTD___redArg(lean_object* v_cmp_1769_, lean_object* v_t_1770_, lean_object* v_k_1771_, lean_object* v_fallback_1772_){
_start:
{
lean_object* v___x_1773_; lean_object* v___x_1774_; 
v___x_1773_ = lean_box(0);
v___x_1774_ = l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(v_cmp_1769_, v_k_1771_, v___x_1773_, v_t_1770_);
if (lean_obj_tag(v___x_1774_) == 0)
{
lean_inc(v_fallback_1772_);
return v_fallback_1772_;
}
else
{
lean_object* v_val_1775_; 
v_val_1775_ = lean_ctor_get(v___x_1774_, 0);
lean_inc(v_val_1775_);
lean_dec_ref_known(v___x_1774_, 1);
return v_val_1775_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyLTD___redArg___boxed(lean_object* v_cmp_1776_, lean_object* v_t_1777_, lean_object* v_k_1778_, lean_object* v_fallback_1779_){
_start:
{
lean_object* v_res_1780_; 
v_res_1780_ = l_Std_ExtDTreeMap_getKeyLTD___redArg(v_cmp_1776_, v_t_1777_, v_k_1778_, v_fallback_1779_);
lean_dec(v_fallback_1779_);
return v_res_1780_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyLTD(lean_object* v_00_u03b1_1781_, lean_object* v_00_u03b2_1782_, lean_object* v_cmp_1783_, lean_object* v_inst_1784_, lean_object* v_t_1785_, lean_object* v_k_1786_, lean_object* v_fallback_1787_){
_start:
{
lean_object* v___x_1788_; lean_object* v___x_1789_; 
v___x_1788_ = lean_box(0);
v___x_1789_ = l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(v_cmp_1783_, v_k_1786_, v___x_1788_, v_t_1785_);
if (lean_obj_tag(v___x_1789_) == 0)
{
lean_inc(v_fallback_1787_);
return v_fallback_1787_;
}
else
{
lean_object* v_val_1790_; 
v_val_1790_ = lean_ctor_get(v___x_1789_, 0);
lean_inc(v_val_1790_);
lean_dec_ref_known(v___x_1789_, 1);
return v_val_1790_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_getKeyLTD___boxed(lean_object* v_00_u03b1_1791_, lean_object* v_00_u03b2_1792_, lean_object* v_cmp_1793_, lean_object* v_inst_1794_, lean_object* v_t_1795_, lean_object* v_k_1796_, lean_object* v_fallback_1797_){
_start:
{
lean_object* v_res_1798_; 
v_res_1798_ = l_Std_ExtDTreeMap_getKeyLTD(v_00_u03b1_1791_, v_00_u03b2_1792_, v_cmp_1793_, v_inst_1794_, v_t_1795_, v_k_1796_, v_fallback_1797_);
lean_dec(v_fallback_1797_);
return v_res_1798_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getThenInsertIfNew_x3f___redArg(lean_object* v_cmp_1799_, lean_object* v_t_1800_, lean_object* v_a_1801_, lean_object* v_b_1802_){
_start:
{
lean_object* v___x_1803_; 
lean_inc(v_a_1801_);
lean_inc(v_t_1800_);
lean_inc_ref(v_cmp_1799_);
v___x_1803_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___redArg(v_cmp_1799_, v_t_1800_, v_a_1801_);
if (lean_obj_tag(v___x_1803_) == 0)
{
uint8_t v___x_1804_; 
lean_inc(v_t_1800_);
lean_inc(v_a_1801_);
lean_inc_ref(v_cmp_1799_);
v___x_1804_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_1799_, v_a_1801_, v_t_1800_);
if (v___x_1804_ == 0)
{
lean_object* v___x_1805_; lean_object* v___x_1806_; 
v___x_1805_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_1799_, v_a_1801_, v_b_1802_, v_t_1800_);
v___x_1806_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1806_, 0, v___x_1803_);
lean_ctor_set(v___x_1806_, 1, v___x_1805_);
return v___x_1806_;
}
else
{
lean_object* v___x_1807_; 
lean_dec(v_b_1802_);
lean_dec(v_a_1801_);
lean_dec_ref(v_cmp_1799_);
v___x_1807_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1807_, 0, v___x_1803_);
lean_ctor_set(v___x_1807_, 1, v_t_1800_);
return v___x_1807_;
}
}
else
{
lean_object* v___x_1808_; 
lean_dec(v_b_1802_);
lean_dec(v_a_1801_);
lean_dec_ref(v_cmp_1799_);
v___x_1808_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1808_, 0, v___x_1803_);
lean_ctor_set(v___x_1808_, 1, v_t_1800_);
return v___x_1808_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getThenInsertIfNew_x3f(lean_object* v_00_u03b1_1809_, lean_object* v_cmp_1810_, lean_object* v_00_u03b2_1811_, lean_object* v_inst_1812_, lean_object* v_t_1813_, lean_object* v_a_1814_, lean_object* v_b_1815_){
_start:
{
lean_object* v___x_1816_; 
lean_inc(v_a_1814_);
lean_inc(v_t_1813_);
lean_inc_ref(v_cmp_1810_);
v___x_1816_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___redArg(v_cmp_1810_, v_t_1813_, v_a_1814_);
if (lean_obj_tag(v___x_1816_) == 0)
{
uint8_t v___x_1817_; 
lean_inc(v_t_1813_);
lean_inc(v_a_1814_);
lean_inc_ref(v_cmp_1810_);
v___x_1817_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_1810_, v_a_1814_, v_t_1813_);
if (v___x_1817_ == 0)
{
lean_object* v___x_1818_; lean_object* v___x_1819_; 
v___x_1818_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_1810_, v_a_1814_, v_b_1815_, v_t_1813_);
v___x_1819_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1819_, 0, v___x_1816_);
lean_ctor_set(v___x_1819_, 1, v___x_1818_);
return v___x_1819_;
}
else
{
lean_object* v___x_1820_; 
lean_dec(v_b_1815_);
lean_dec(v_a_1814_);
lean_dec_ref(v_cmp_1810_);
v___x_1820_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1820_, 0, v___x_1816_);
lean_ctor_set(v___x_1820_, 1, v_t_1813_);
return v___x_1820_;
}
}
else
{
lean_object* v___x_1821_; 
lean_dec(v_b_1815_);
lean_dec(v_a_1814_);
lean_dec_ref(v_cmp_1810_);
v___x_1821_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1821_, 0, v___x_1816_);
lean_ctor_set(v___x_1821_, 1, v_t_1813_);
return v___x_1821_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_get_x3f___redArg(lean_object* v_cmp_1822_, lean_object* v_t_1823_, lean_object* v_a_1824_){
_start:
{
lean_object* v___x_1825_; 
v___x_1825_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___redArg(v_cmp_1822_, v_t_1823_, v_a_1824_);
return v___x_1825_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_get_x3f(lean_object* v_00_u03b1_1826_, lean_object* v_cmp_1827_, lean_object* v_00_u03b2_1828_, lean_object* v_inst_1829_, lean_object* v_t_1830_, lean_object* v_a_1831_){
_start:
{
lean_object* v___x_1832_; 
v___x_1832_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___redArg(v_cmp_1827_, v_t_1830_, v_a_1831_);
return v___x_1832_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_get___redArg(lean_object* v_cmp_1833_, lean_object* v_t_1834_, lean_object* v_a_1835_){
_start:
{
lean_object* v___x_1836_; 
v___x_1836_ = l_Std_DTreeMap_Internal_Impl_Const_get___redArg(v_cmp_1833_, v_t_1834_, v_a_1835_);
return v___x_1836_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_get(lean_object* v_00_u03b1_1837_, lean_object* v_cmp_1838_, lean_object* v_00_u03b2_1839_, lean_object* v_inst_1840_, lean_object* v_t_1841_, lean_object* v_a_1842_, lean_object* v_h_1843_){
_start:
{
lean_object* v___x_1844_; 
v___x_1844_ = l_Std_DTreeMap_Internal_Impl_Const_get___redArg(v_cmp_1838_, v_t_1841_, v_a_1842_);
return v___x_1844_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_get_x21___redArg(lean_object* v_cmp_1845_, lean_object* v_inst_1846_, lean_object* v_t_1847_, lean_object* v_a_1848_){
_start:
{
lean_object* v___x_1849_; 
v___x_1849_ = l_Std_DTreeMap_Internal_Impl_Const_get_x21___redArg(v_cmp_1845_, v_inst_1846_, v_t_1847_, v_a_1848_);
return v___x_1849_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_get_x21___redArg___boxed(lean_object* v_cmp_1850_, lean_object* v_inst_1851_, lean_object* v_t_1852_, lean_object* v_a_1853_){
_start:
{
lean_object* v_res_1854_; 
v_res_1854_ = l_Std_ExtDTreeMap_Const_get_x21___redArg(v_cmp_1850_, v_inst_1851_, v_t_1852_, v_a_1853_);
lean_dec(v_inst_1851_);
return v_res_1854_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_get_x21(lean_object* v_00_u03b1_1855_, lean_object* v_cmp_1856_, lean_object* v_00_u03b2_1857_, lean_object* v_inst_1858_, lean_object* v_inst_1859_, lean_object* v_t_1860_, lean_object* v_a_1861_){
_start:
{
lean_object* v___x_1862_; 
v___x_1862_ = l_Std_DTreeMap_Internal_Impl_Const_get_x21___redArg(v_cmp_1856_, v_inst_1859_, v_t_1860_, v_a_1861_);
return v___x_1862_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_get_x21___boxed(lean_object* v_00_u03b1_1863_, lean_object* v_cmp_1864_, lean_object* v_00_u03b2_1865_, lean_object* v_inst_1866_, lean_object* v_inst_1867_, lean_object* v_t_1868_, lean_object* v_a_1869_){
_start:
{
lean_object* v_res_1870_; 
v_res_1870_ = l_Std_ExtDTreeMap_Const_get_x21(v_00_u03b1_1863_, v_cmp_1864_, v_00_u03b2_1865_, v_inst_1866_, v_inst_1867_, v_t_1868_, v_a_1869_);
lean_dec(v_inst_1867_);
return v_res_1870_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getD___redArg(lean_object* v_cmp_1871_, lean_object* v_t_1872_, lean_object* v_a_1873_, lean_object* v_fallback_1874_){
_start:
{
lean_object* v___x_1875_; 
v___x_1875_ = l_Std_DTreeMap_Internal_Impl_Const_getD___redArg(v_cmp_1871_, v_t_1872_, v_a_1873_, v_fallback_1874_);
return v___x_1875_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getD___redArg___boxed(lean_object* v_cmp_1876_, lean_object* v_t_1877_, lean_object* v_a_1878_, lean_object* v_fallback_1879_){
_start:
{
lean_object* v_res_1880_; 
v_res_1880_ = l_Std_ExtDTreeMap_Const_getD___redArg(v_cmp_1876_, v_t_1877_, v_a_1878_, v_fallback_1879_);
lean_dec(v_fallback_1879_);
return v_res_1880_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getD(lean_object* v_00_u03b1_1881_, lean_object* v_cmp_1882_, lean_object* v_00_u03b2_1883_, lean_object* v_inst_1884_, lean_object* v_t_1885_, lean_object* v_a_1886_, lean_object* v_fallback_1887_){
_start:
{
lean_object* v___x_1888_; 
v___x_1888_ = l_Std_DTreeMap_Internal_Impl_Const_getD___redArg(v_cmp_1882_, v_t_1885_, v_a_1886_, v_fallback_1887_);
return v___x_1888_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getD___boxed(lean_object* v_00_u03b1_1889_, lean_object* v_cmp_1890_, lean_object* v_00_u03b2_1891_, lean_object* v_inst_1892_, lean_object* v_t_1893_, lean_object* v_a_1894_, lean_object* v_fallback_1895_){
_start:
{
lean_object* v_res_1896_; 
v_res_1896_ = l_Std_ExtDTreeMap_Const_getD(v_00_u03b1_1889_, v_cmp_1890_, v_00_u03b2_1891_, v_inst_1892_, v_t_1893_, v_a_1894_, v_fallback_1895_);
lean_dec(v_fallback_1895_);
return v_res_1896_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_minEntry_x3f___redArg(lean_object* v_t_1897_){
_start:
{
lean_object* v___x_1898_; 
v___x_1898_ = l_Std_DTreeMap_Internal_Impl_Const_minEntry_x3f___redArg(v_t_1897_);
return v___x_1898_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_minEntry_x3f___redArg___boxed(lean_object* v_t_1899_){
_start:
{
lean_object* v_res_1900_; 
v_res_1900_ = l_Std_ExtDTreeMap_Const_minEntry_x3f___redArg(v_t_1899_);
lean_dec(v_t_1899_);
return v_res_1900_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_minEntry_x3f(lean_object* v_00_u03b1_1901_, lean_object* v_cmp_1902_, lean_object* v_00_u03b2_1903_, lean_object* v_inst_1904_, lean_object* v_t_1905_){
_start:
{
lean_object* v___x_1906_; 
v___x_1906_ = l_Std_DTreeMap_Internal_Impl_Const_minEntry_x3f___redArg(v_t_1905_);
return v___x_1906_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_minEntry_x3f___boxed(lean_object* v_00_u03b1_1907_, lean_object* v_cmp_1908_, lean_object* v_00_u03b2_1909_, lean_object* v_inst_1910_, lean_object* v_t_1911_){
_start:
{
lean_object* v_res_1912_; 
v_res_1912_ = l_Std_ExtDTreeMap_Const_minEntry_x3f(v_00_u03b1_1907_, v_cmp_1908_, v_00_u03b2_1909_, v_inst_1910_, v_t_1911_);
lean_dec(v_t_1911_);
lean_dec_ref(v_cmp_1908_);
return v_res_1912_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_minEntry___redArg(lean_object* v_t_1913_){
_start:
{
lean_object* v___x_1914_; 
v___x_1914_ = l_Std_DTreeMap_Internal_Impl_Const_minEntry___redArg(v_t_1913_);
return v___x_1914_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_minEntry___redArg___boxed(lean_object* v_t_1915_){
_start:
{
lean_object* v_res_1916_; 
v_res_1916_ = l_Std_ExtDTreeMap_Const_minEntry___redArg(v_t_1915_);
lean_dec(v_t_1915_);
return v_res_1916_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_minEntry(lean_object* v_00_u03b1_1917_, lean_object* v_cmp_1918_, lean_object* v_00_u03b2_1919_, lean_object* v_inst_1920_, lean_object* v_t_1921_, lean_object* v_h_1922_){
_start:
{
lean_object* v___x_1923_; 
v___x_1923_ = l_Std_DTreeMap_Internal_Impl_Const_minEntry___redArg(v_t_1921_);
return v___x_1923_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_minEntry___boxed(lean_object* v_00_u03b1_1924_, lean_object* v_cmp_1925_, lean_object* v_00_u03b2_1926_, lean_object* v_inst_1927_, lean_object* v_t_1928_, lean_object* v_h_1929_){
_start:
{
lean_object* v_res_1930_; 
v_res_1930_ = l_Std_ExtDTreeMap_Const_minEntry(v_00_u03b1_1924_, v_cmp_1925_, v_00_u03b2_1926_, v_inst_1927_, v_t_1928_, v_h_1929_);
lean_dec(v_t_1928_);
lean_dec_ref(v_cmp_1925_);
return v_res_1930_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_minEntry_x21___redArg(lean_object* v_inst_1931_, lean_object* v_t_1932_){
_start:
{
lean_object* v___x_1933_; 
v___x_1933_ = l_Std_DTreeMap_Internal_Impl_Const_minEntry_x21___redArg(v_inst_1931_, v_t_1932_);
return v___x_1933_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_minEntry_x21___redArg___boxed(lean_object* v_inst_1934_, lean_object* v_t_1935_){
_start:
{
lean_object* v_res_1936_; 
v_res_1936_ = l_Std_ExtDTreeMap_Const_minEntry_x21___redArg(v_inst_1934_, v_t_1935_);
lean_dec(v_t_1935_);
lean_dec_ref(v_inst_1934_);
return v_res_1936_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_minEntry_x21(lean_object* v_00_u03b1_1937_, lean_object* v_cmp_1938_, lean_object* v_00_u03b2_1939_, lean_object* v_inst_1940_, lean_object* v_inst_1941_, lean_object* v_t_1942_){
_start:
{
lean_object* v___x_1943_; 
v___x_1943_ = l_Std_DTreeMap_Internal_Impl_Const_minEntry_x21___redArg(v_inst_1941_, v_t_1942_);
return v___x_1943_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_minEntry_x21___boxed(lean_object* v_00_u03b1_1944_, lean_object* v_cmp_1945_, lean_object* v_00_u03b2_1946_, lean_object* v_inst_1947_, lean_object* v_inst_1948_, lean_object* v_t_1949_){
_start:
{
lean_object* v_res_1950_; 
v_res_1950_ = l_Std_ExtDTreeMap_Const_minEntry_x21(v_00_u03b1_1944_, v_cmp_1945_, v_00_u03b2_1946_, v_inst_1947_, v_inst_1948_, v_t_1949_);
lean_dec(v_t_1949_);
lean_dec_ref(v_inst_1948_);
lean_dec_ref(v_cmp_1945_);
return v_res_1950_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_minEntryD___redArg(lean_object* v_t_1951_, lean_object* v_fallback_1952_){
_start:
{
lean_object* v___x_1953_; 
v___x_1953_ = l_Std_DTreeMap_Internal_Impl_Const_minEntryD___redArg(v_t_1951_, v_fallback_1952_);
return v___x_1953_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_minEntryD___redArg___boxed(lean_object* v_t_1954_, lean_object* v_fallback_1955_){
_start:
{
lean_object* v_res_1956_; 
v_res_1956_ = l_Std_ExtDTreeMap_Const_minEntryD___redArg(v_t_1954_, v_fallback_1955_);
lean_dec_ref(v_fallback_1955_);
lean_dec(v_t_1954_);
return v_res_1956_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_minEntryD(lean_object* v_00_u03b1_1957_, lean_object* v_cmp_1958_, lean_object* v_00_u03b2_1959_, lean_object* v_inst_1960_, lean_object* v_t_1961_, lean_object* v_fallback_1962_){
_start:
{
lean_object* v___x_1963_; 
v___x_1963_ = l_Std_DTreeMap_Internal_Impl_Const_minEntryD___redArg(v_t_1961_, v_fallback_1962_);
return v___x_1963_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_minEntryD___boxed(lean_object* v_00_u03b1_1964_, lean_object* v_cmp_1965_, lean_object* v_00_u03b2_1966_, lean_object* v_inst_1967_, lean_object* v_t_1968_, lean_object* v_fallback_1969_){
_start:
{
lean_object* v_res_1970_; 
v_res_1970_ = l_Std_ExtDTreeMap_Const_minEntryD(v_00_u03b1_1964_, v_cmp_1965_, v_00_u03b2_1966_, v_inst_1967_, v_t_1968_, v_fallback_1969_);
lean_dec_ref(v_fallback_1969_);
lean_dec(v_t_1968_);
lean_dec_ref(v_cmp_1965_);
return v_res_1970_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_maxEntry_x3f___redArg(lean_object* v_t_1971_){
_start:
{
lean_object* v___x_1972_; 
v___x_1972_ = l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x3f___redArg(v_t_1971_);
return v___x_1972_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_maxEntry_x3f___redArg___boxed(lean_object* v_t_1973_){
_start:
{
lean_object* v_res_1974_; 
v_res_1974_ = l_Std_ExtDTreeMap_Const_maxEntry_x3f___redArg(v_t_1973_);
lean_dec(v_t_1973_);
return v_res_1974_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_maxEntry_x3f(lean_object* v_00_u03b1_1975_, lean_object* v_cmp_1976_, lean_object* v_00_u03b2_1977_, lean_object* v_inst_1978_, lean_object* v_t_1979_){
_start:
{
lean_object* v___x_1980_; 
v___x_1980_ = l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x3f___redArg(v_t_1979_);
return v___x_1980_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_maxEntry_x3f___boxed(lean_object* v_00_u03b1_1981_, lean_object* v_cmp_1982_, lean_object* v_00_u03b2_1983_, lean_object* v_inst_1984_, lean_object* v_t_1985_){
_start:
{
lean_object* v_res_1986_; 
v_res_1986_ = l_Std_ExtDTreeMap_Const_maxEntry_x3f(v_00_u03b1_1981_, v_cmp_1982_, v_00_u03b2_1983_, v_inst_1984_, v_t_1985_);
lean_dec(v_t_1985_);
lean_dec_ref(v_cmp_1982_);
return v_res_1986_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_maxEntry___redArg(lean_object* v_t_1987_){
_start:
{
lean_object* v___x_1988_; 
v___x_1988_ = l_Std_DTreeMap_Internal_Impl_Const_maxEntry___redArg(v_t_1987_);
return v___x_1988_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_maxEntry___redArg___boxed(lean_object* v_t_1989_){
_start:
{
lean_object* v_res_1990_; 
v_res_1990_ = l_Std_ExtDTreeMap_Const_maxEntry___redArg(v_t_1989_);
lean_dec(v_t_1989_);
return v_res_1990_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_maxEntry(lean_object* v_00_u03b1_1991_, lean_object* v_cmp_1992_, lean_object* v_00_u03b2_1993_, lean_object* v_inst_1994_, lean_object* v_t_1995_, lean_object* v_h_1996_){
_start:
{
lean_object* v___x_1997_; 
v___x_1997_ = l_Std_DTreeMap_Internal_Impl_Const_maxEntry___redArg(v_t_1995_);
return v___x_1997_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_maxEntry___boxed(lean_object* v_00_u03b1_1998_, lean_object* v_cmp_1999_, lean_object* v_00_u03b2_2000_, lean_object* v_inst_2001_, lean_object* v_t_2002_, lean_object* v_h_2003_){
_start:
{
lean_object* v_res_2004_; 
v_res_2004_ = l_Std_ExtDTreeMap_Const_maxEntry(v_00_u03b1_1998_, v_cmp_1999_, v_00_u03b2_2000_, v_inst_2001_, v_t_2002_, v_h_2003_);
lean_dec(v_t_2002_);
lean_dec_ref(v_cmp_1999_);
return v_res_2004_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_maxEntry_x21___redArg(lean_object* v_inst_2005_, lean_object* v_t_2006_){
_start:
{
lean_object* v___x_2007_; 
v___x_2007_ = l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x21___redArg(v_inst_2005_, v_t_2006_);
return v___x_2007_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_maxEntry_x21___redArg___boxed(lean_object* v_inst_2008_, lean_object* v_t_2009_){
_start:
{
lean_object* v_res_2010_; 
v_res_2010_ = l_Std_ExtDTreeMap_Const_maxEntry_x21___redArg(v_inst_2008_, v_t_2009_);
lean_dec(v_t_2009_);
lean_dec_ref(v_inst_2008_);
return v_res_2010_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_maxEntry_x21(lean_object* v_00_u03b1_2011_, lean_object* v_cmp_2012_, lean_object* v_00_u03b2_2013_, lean_object* v_inst_2014_, lean_object* v_inst_2015_, lean_object* v_t_2016_){
_start:
{
lean_object* v___x_2017_; 
v___x_2017_ = l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x21___redArg(v_inst_2015_, v_t_2016_);
return v___x_2017_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_maxEntry_x21___boxed(lean_object* v_00_u03b1_2018_, lean_object* v_cmp_2019_, lean_object* v_00_u03b2_2020_, lean_object* v_inst_2021_, lean_object* v_inst_2022_, lean_object* v_t_2023_){
_start:
{
lean_object* v_res_2024_; 
v_res_2024_ = l_Std_ExtDTreeMap_Const_maxEntry_x21(v_00_u03b1_2018_, v_cmp_2019_, v_00_u03b2_2020_, v_inst_2021_, v_inst_2022_, v_t_2023_);
lean_dec(v_t_2023_);
lean_dec_ref(v_inst_2022_);
lean_dec_ref(v_cmp_2019_);
return v_res_2024_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_maxEntryD___redArg(lean_object* v_t_2025_, lean_object* v_fallback_2026_){
_start:
{
lean_object* v___x_2027_; 
v___x_2027_ = l_Std_DTreeMap_Internal_Impl_Const_maxEntryD___redArg(v_t_2025_, v_fallback_2026_);
return v___x_2027_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_maxEntryD___redArg___boxed(lean_object* v_t_2028_, lean_object* v_fallback_2029_){
_start:
{
lean_object* v_res_2030_; 
v_res_2030_ = l_Std_ExtDTreeMap_Const_maxEntryD___redArg(v_t_2028_, v_fallback_2029_);
lean_dec_ref(v_fallback_2029_);
lean_dec(v_t_2028_);
return v_res_2030_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_maxEntryD(lean_object* v_00_u03b1_2031_, lean_object* v_cmp_2032_, lean_object* v_00_u03b2_2033_, lean_object* v_inst_2034_, lean_object* v_t_2035_, lean_object* v_fallback_2036_){
_start:
{
lean_object* v___x_2037_; 
v___x_2037_ = l_Std_DTreeMap_Internal_Impl_Const_maxEntryD___redArg(v_t_2035_, v_fallback_2036_);
return v___x_2037_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_maxEntryD___boxed(lean_object* v_00_u03b1_2038_, lean_object* v_cmp_2039_, lean_object* v_00_u03b2_2040_, lean_object* v_inst_2041_, lean_object* v_t_2042_, lean_object* v_fallback_2043_){
_start:
{
lean_object* v_res_2044_; 
v_res_2044_ = l_Std_ExtDTreeMap_Const_maxEntryD(v_00_u03b1_2038_, v_cmp_2039_, v_00_u03b2_2040_, v_inst_2041_, v_t_2042_, v_fallback_2043_);
lean_dec_ref(v_fallback_2043_);
lean_dec(v_t_2042_);
lean_dec_ref(v_cmp_2039_);
return v_res_2044_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_entryAtIdx_x3f___redArg(lean_object* v_t_2045_, lean_object* v_n_2046_){
_start:
{
lean_object* v___x_2047_; 
v___x_2047_ = l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x3f___redArg(v_t_2045_, v_n_2046_);
return v___x_2047_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_entryAtIdx_x3f___redArg___boxed(lean_object* v_t_2048_, lean_object* v_n_2049_){
_start:
{
lean_object* v_res_2050_; 
v_res_2050_ = l_Std_ExtDTreeMap_Const_entryAtIdx_x3f___redArg(v_t_2048_, v_n_2049_);
lean_dec(v_t_2048_);
return v_res_2050_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_entryAtIdx_x3f(lean_object* v_00_u03b1_2051_, lean_object* v_cmp_2052_, lean_object* v_00_u03b2_2053_, lean_object* v_inst_2054_, lean_object* v_t_2055_, lean_object* v_n_2056_){
_start:
{
lean_object* v___x_2057_; 
v___x_2057_ = l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x3f___redArg(v_t_2055_, v_n_2056_);
return v___x_2057_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_entryAtIdx_x3f___boxed(lean_object* v_00_u03b1_2058_, lean_object* v_cmp_2059_, lean_object* v_00_u03b2_2060_, lean_object* v_inst_2061_, lean_object* v_t_2062_, lean_object* v_n_2063_){
_start:
{
lean_object* v_res_2064_; 
v_res_2064_ = l_Std_ExtDTreeMap_Const_entryAtIdx_x3f(v_00_u03b1_2058_, v_cmp_2059_, v_00_u03b2_2060_, v_inst_2061_, v_t_2062_, v_n_2063_);
lean_dec(v_t_2062_);
lean_dec_ref(v_cmp_2059_);
return v_res_2064_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_entryAtIdx___redArg(lean_object* v_t_2065_, lean_object* v_n_2066_){
_start:
{
lean_object* v___x_2067_; 
v___x_2067_ = l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx___redArg(v_t_2065_, v_n_2066_);
return v___x_2067_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_entryAtIdx___redArg___boxed(lean_object* v_t_2068_, lean_object* v_n_2069_){
_start:
{
lean_object* v_res_2070_; 
v_res_2070_ = l_Std_ExtDTreeMap_Const_entryAtIdx___redArg(v_t_2068_, v_n_2069_);
lean_dec(v_t_2068_);
return v_res_2070_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_entryAtIdx(lean_object* v_00_u03b1_2071_, lean_object* v_cmp_2072_, lean_object* v_00_u03b2_2073_, lean_object* v_inst_2074_, lean_object* v_t_2075_, lean_object* v_n_2076_, lean_object* v_h_2077_){
_start:
{
lean_object* v___x_2078_; 
v___x_2078_ = l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx___redArg(v_t_2075_, v_n_2076_);
return v___x_2078_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_entryAtIdx___boxed(lean_object* v_00_u03b1_2079_, lean_object* v_cmp_2080_, lean_object* v_00_u03b2_2081_, lean_object* v_inst_2082_, lean_object* v_t_2083_, lean_object* v_n_2084_, lean_object* v_h_2085_){
_start:
{
lean_object* v_res_2086_; 
v_res_2086_ = l_Std_ExtDTreeMap_Const_entryAtIdx(v_00_u03b1_2079_, v_cmp_2080_, v_00_u03b2_2081_, v_inst_2082_, v_t_2083_, v_n_2084_, v_h_2085_);
lean_dec(v_t_2083_);
lean_dec_ref(v_cmp_2080_);
return v_res_2086_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_entryAtIdx_x21___redArg(lean_object* v_inst_2087_, lean_object* v_t_2088_, lean_object* v_n_2089_){
_start:
{
lean_object* v___x_2090_; 
v___x_2090_ = l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x21___redArg(v_inst_2087_, v_t_2088_, v_n_2089_);
return v___x_2090_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_entryAtIdx_x21___redArg___boxed(lean_object* v_inst_2091_, lean_object* v_t_2092_, lean_object* v_n_2093_){
_start:
{
lean_object* v_res_2094_; 
v_res_2094_ = l_Std_ExtDTreeMap_Const_entryAtIdx_x21___redArg(v_inst_2091_, v_t_2092_, v_n_2093_);
lean_dec(v_t_2092_);
lean_dec_ref(v_inst_2091_);
return v_res_2094_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_entryAtIdx_x21(lean_object* v_00_u03b1_2095_, lean_object* v_cmp_2096_, lean_object* v_00_u03b2_2097_, lean_object* v_inst_2098_, lean_object* v_inst_2099_, lean_object* v_t_2100_, lean_object* v_n_2101_){
_start:
{
lean_object* v___x_2102_; 
v___x_2102_ = l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x21___redArg(v_inst_2099_, v_t_2100_, v_n_2101_);
return v___x_2102_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_entryAtIdx_x21___boxed(lean_object* v_00_u03b1_2103_, lean_object* v_cmp_2104_, lean_object* v_00_u03b2_2105_, lean_object* v_inst_2106_, lean_object* v_inst_2107_, lean_object* v_t_2108_, lean_object* v_n_2109_){
_start:
{
lean_object* v_res_2110_; 
v_res_2110_ = l_Std_ExtDTreeMap_Const_entryAtIdx_x21(v_00_u03b1_2103_, v_cmp_2104_, v_00_u03b2_2105_, v_inst_2106_, v_inst_2107_, v_t_2108_, v_n_2109_);
lean_dec(v_t_2108_);
lean_dec_ref(v_inst_2107_);
lean_dec_ref(v_cmp_2104_);
return v_res_2110_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_entryAtIdxD___redArg(lean_object* v_t_2111_, lean_object* v_n_2112_, lean_object* v_fallback_2113_){
_start:
{
lean_object* v___x_2114_; 
v___x_2114_ = l_Std_DTreeMap_Internal_Impl_Const_entryAtIdxD___redArg(v_t_2111_, v_n_2112_, v_fallback_2113_);
return v___x_2114_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_entryAtIdxD___redArg___boxed(lean_object* v_t_2115_, lean_object* v_n_2116_, lean_object* v_fallback_2117_){
_start:
{
lean_object* v_res_2118_; 
v_res_2118_ = l_Std_ExtDTreeMap_Const_entryAtIdxD___redArg(v_t_2115_, v_n_2116_, v_fallback_2117_);
lean_dec_ref(v_fallback_2117_);
lean_dec(v_t_2115_);
return v_res_2118_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_entryAtIdxD(lean_object* v_00_u03b1_2119_, lean_object* v_cmp_2120_, lean_object* v_00_u03b2_2121_, lean_object* v_inst_2122_, lean_object* v_t_2123_, lean_object* v_n_2124_, lean_object* v_fallback_2125_){
_start:
{
lean_object* v___x_2126_; 
v___x_2126_ = l_Std_DTreeMap_Internal_Impl_Const_entryAtIdxD___redArg(v_t_2123_, v_n_2124_, v_fallback_2125_);
return v___x_2126_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_entryAtIdxD___boxed(lean_object* v_00_u03b1_2127_, lean_object* v_cmp_2128_, lean_object* v_00_u03b2_2129_, lean_object* v_inst_2130_, lean_object* v_t_2131_, lean_object* v_n_2132_, lean_object* v_fallback_2133_){
_start:
{
lean_object* v_res_2134_; 
v_res_2134_ = l_Std_ExtDTreeMap_Const_entryAtIdxD(v_00_u03b1_2127_, v_cmp_2128_, v_00_u03b2_2129_, v_inst_2130_, v_t_2131_, v_n_2132_, v_fallback_2133_);
lean_dec_ref(v_fallback_2133_);
lean_dec(v_t_2131_);
lean_dec_ref(v_cmp_2128_);
return v_res_2134_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryGE_x3f___redArg(lean_object* v_cmp_2135_, lean_object* v_t_2136_, lean_object* v_k_2137_){
_start:
{
lean_object* v___x_2138_; lean_object* v___x_2139_; 
v___x_2138_ = lean_box(0);
v___x_2139_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x3f_go___redArg(v_cmp_2135_, v_k_2137_, v___x_2138_, v_t_2136_);
return v___x_2139_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryGE_x3f(lean_object* v_00_u03b1_2140_, lean_object* v_cmp_2141_, lean_object* v_00_u03b2_2142_, lean_object* v_inst_2143_, lean_object* v_t_2144_, lean_object* v_k_2145_){
_start:
{
lean_object* v___x_2146_; lean_object* v___x_2147_; 
v___x_2146_ = lean_box(0);
v___x_2147_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x3f_go___redArg(v_cmp_2141_, v_k_2145_, v___x_2146_, v_t_2144_);
return v___x_2147_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryGT_x3f___redArg(lean_object* v_cmp_2148_, lean_object* v_t_2149_, lean_object* v_k_2150_){
_start:
{
lean_object* v___x_2151_; lean_object* v___x_2152_; 
v___x_2151_ = lean_box(0);
v___x_2152_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x3f_go___redArg(v_cmp_2148_, v_k_2150_, v___x_2151_, v_t_2149_);
return v___x_2152_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryGT_x3f(lean_object* v_00_u03b1_2153_, lean_object* v_cmp_2154_, lean_object* v_00_u03b2_2155_, lean_object* v_inst_2156_, lean_object* v_t_2157_, lean_object* v_k_2158_){
_start:
{
lean_object* v___x_2159_; lean_object* v___x_2160_; 
v___x_2159_ = lean_box(0);
v___x_2160_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x3f_go___redArg(v_cmp_2154_, v_k_2158_, v___x_2159_, v_t_2157_);
return v___x_2160_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryLE_x3f___redArg(lean_object* v_cmp_2161_, lean_object* v_t_2162_, lean_object* v_k_2163_){
_start:
{
lean_object* v___x_2164_; lean_object* v___x_2165_; 
v___x_2164_ = lean_box(0);
v___x_2165_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x3f_go___redArg(v_cmp_2161_, v_k_2163_, v___x_2164_, v_t_2162_);
return v___x_2165_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryLE_x3f(lean_object* v_00_u03b1_2166_, lean_object* v_cmp_2167_, lean_object* v_00_u03b2_2168_, lean_object* v_inst_2169_, lean_object* v_t_2170_, lean_object* v_k_2171_){
_start:
{
lean_object* v___x_2172_; lean_object* v___x_2173_; 
v___x_2172_ = lean_box(0);
v___x_2173_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x3f_go___redArg(v_cmp_2167_, v_k_2171_, v___x_2172_, v_t_2170_);
return v___x_2173_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryLT_x3f___redArg(lean_object* v_cmp_2174_, lean_object* v_t_2175_, lean_object* v_k_2176_){
_start:
{
lean_object* v___x_2177_; lean_object* v___x_2178_; 
v___x_2177_ = lean_box(0);
v___x_2178_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x3f_go___redArg(v_cmp_2174_, v_k_2176_, v___x_2177_, v_t_2175_);
return v___x_2178_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryLT_x3f(lean_object* v_00_u03b1_2179_, lean_object* v_cmp_2180_, lean_object* v_00_u03b2_2181_, lean_object* v_inst_2182_, lean_object* v_t_2183_, lean_object* v_k_2184_){
_start:
{
lean_object* v___x_2185_; lean_object* v___x_2186_; 
v___x_2185_ = lean_box(0);
v___x_2186_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x3f_go___redArg(v_cmp_2180_, v_k_2184_, v___x_2185_, v_t_2183_);
return v___x_2186_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryGE___redArg(lean_object* v_cmp_2187_, lean_object* v_t_2188_, lean_object* v_k_2189_){
_start:
{
lean_object* v___x_2190_; 
v___x_2190_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGE___redArg(v_cmp_2187_, v_k_2189_, v_t_2188_);
return v___x_2190_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryGE(lean_object* v_00_u03b1_2191_, lean_object* v_cmp_2192_, lean_object* v_00_u03b2_2193_, lean_object* v_inst_2194_, lean_object* v_t_2195_, lean_object* v_k_2196_, lean_object* v_h_2197_){
_start:
{
lean_object* v___x_2198_; 
v___x_2198_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGE___redArg(v_cmp_2192_, v_k_2196_, v_t_2195_);
return v___x_2198_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryGT___redArg(lean_object* v_cmp_2199_, lean_object* v_t_2200_, lean_object* v_k_2201_){
_start:
{
lean_object* v___x_2202_; 
v___x_2202_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGT___redArg(v_cmp_2199_, v_k_2201_, v_t_2200_);
return v___x_2202_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryGT(lean_object* v_00_u03b1_2203_, lean_object* v_cmp_2204_, lean_object* v_00_u03b2_2205_, lean_object* v_inst_2206_, lean_object* v_t_2207_, lean_object* v_k_2208_, lean_object* v_h_2209_){
_start:
{
lean_object* v___x_2210_; 
v___x_2210_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGT___redArg(v_cmp_2204_, v_k_2208_, v_t_2207_);
return v___x_2210_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryLE___redArg(lean_object* v_cmp_2211_, lean_object* v_t_2212_, lean_object* v_k_2213_){
_start:
{
lean_object* v___x_2214_; 
v___x_2214_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLE___redArg(v_cmp_2211_, v_k_2213_, v_t_2212_);
return v___x_2214_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryLE(lean_object* v_00_u03b1_2215_, lean_object* v_cmp_2216_, lean_object* v_00_u03b2_2217_, lean_object* v_inst_2218_, lean_object* v_t_2219_, lean_object* v_k_2220_, lean_object* v_h_2221_){
_start:
{
lean_object* v___x_2222_; 
v___x_2222_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLE___redArg(v_cmp_2216_, v_k_2220_, v_t_2219_);
return v___x_2222_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryLT___redArg(lean_object* v_cmp_2223_, lean_object* v_t_2224_, lean_object* v_k_2225_){
_start:
{
lean_object* v___x_2226_; 
v___x_2226_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLT___redArg(v_cmp_2223_, v_k_2225_, v_t_2224_);
return v___x_2226_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryLT(lean_object* v_00_u03b1_2227_, lean_object* v_cmp_2228_, lean_object* v_00_u03b2_2229_, lean_object* v_inst_2230_, lean_object* v_t_2231_, lean_object* v_k_2232_, lean_object* v_h_2233_){
_start:
{
lean_object* v___x_2234_; 
v___x_2234_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLT___redArg(v_cmp_2228_, v_k_2232_, v_t_2231_);
return v___x_2234_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryGE_x21___redArg(lean_object* v_cmp_2235_, lean_object* v_inst_2236_, lean_object* v_t_2237_, lean_object* v_k_2238_){
_start:
{
lean_object* v___x_2239_; lean_object* v___x_2240_; 
v___x_2239_ = lean_box(0);
v___x_2240_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x3f_go___redArg(v_cmp_2235_, v_k_2238_, v___x_2239_, v_t_2237_);
if (lean_obj_tag(v___x_2240_) == 0)
{
lean_object* v___x_2241_; lean_object* v___x_2242_; 
v___x_2241_ = lean_obj_once(&l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__3, &l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__3);
v___x_2242_ = l_panic___redArg(v_inst_2236_, v___x_2241_);
return v___x_2242_;
}
else
{
lean_object* v_val_2243_; 
v_val_2243_ = lean_ctor_get(v___x_2240_, 0);
lean_inc(v_val_2243_);
lean_dec_ref_known(v___x_2240_, 1);
return v_val_2243_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryGE_x21___redArg___boxed(lean_object* v_cmp_2244_, lean_object* v_inst_2245_, lean_object* v_t_2246_, lean_object* v_k_2247_){
_start:
{
lean_object* v_res_2248_; 
v_res_2248_ = l_Std_ExtDTreeMap_Const_getEntryGE_x21___redArg(v_cmp_2244_, v_inst_2245_, v_t_2246_, v_k_2247_);
lean_dec_ref(v_inst_2245_);
return v_res_2248_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryGE_x21(lean_object* v_00_u03b1_2249_, lean_object* v_cmp_2250_, lean_object* v_00_u03b2_2251_, lean_object* v_inst_2252_, lean_object* v_inst_2253_, lean_object* v_t_2254_, lean_object* v_k_2255_){
_start:
{
lean_object* v___x_2256_; lean_object* v___x_2257_; 
v___x_2256_ = lean_box(0);
v___x_2257_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x3f_go___redArg(v_cmp_2250_, v_k_2255_, v___x_2256_, v_t_2254_);
if (lean_obj_tag(v___x_2257_) == 0)
{
lean_object* v___x_2258_; lean_object* v___x_2259_; 
v___x_2258_ = lean_obj_once(&l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__3, &l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__3);
v___x_2259_ = l_panic___redArg(v_inst_2253_, v___x_2258_);
return v___x_2259_;
}
else
{
lean_object* v_val_2260_; 
v_val_2260_ = lean_ctor_get(v___x_2257_, 0);
lean_inc(v_val_2260_);
lean_dec_ref_known(v___x_2257_, 1);
return v_val_2260_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryGE_x21___boxed(lean_object* v_00_u03b1_2261_, lean_object* v_cmp_2262_, lean_object* v_00_u03b2_2263_, lean_object* v_inst_2264_, lean_object* v_inst_2265_, lean_object* v_t_2266_, lean_object* v_k_2267_){
_start:
{
lean_object* v_res_2268_; 
v_res_2268_ = l_Std_ExtDTreeMap_Const_getEntryGE_x21(v_00_u03b1_2261_, v_cmp_2262_, v_00_u03b2_2263_, v_inst_2264_, v_inst_2265_, v_t_2266_, v_k_2267_);
lean_dec_ref(v_inst_2265_);
return v_res_2268_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryGT_x21___redArg(lean_object* v_cmp_2269_, lean_object* v_inst_2270_, lean_object* v_t_2271_, lean_object* v_k_2272_){
_start:
{
lean_object* v___x_2273_; lean_object* v___x_2274_; 
v___x_2273_ = lean_box(0);
v___x_2274_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x3f_go___redArg(v_cmp_2269_, v_k_2272_, v___x_2273_, v_t_2271_);
if (lean_obj_tag(v___x_2274_) == 0)
{
lean_object* v___x_2275_; lean_object* v___x_2276_; 
v___x_2275_ = lean_obj_once(&l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__3, &l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__3);
v___x_2276_ = l_panic___redArg(v_inst_2270_, v___x_2275_);
return v___x_2276_;
}
else
{
lean_object* v_val_2277_; 
v_val_2277_ = lean_ctor_get(v___x_2274_, 0);
lean_inc(v_val_2277_);
lean_dec_ref_known(v___x_2274_, 1);
return v_val_2277_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryGT_x21___redArg___boxed(lean_object* v_cmp_2278_, lean_object* v_inst_2279_, lean_object* v_t_2280_, lean_object* v_k_2281_){
_start:
{
lean_object* v_res_2282_; 
v_res_2282_ = l_Std_ExtDTreeMap_Const_getEntryGT_x21___redArg(v_cmp_2278_, v_inst_2279_, v_t_2280_, v_k_2281_);
lean_dec_ref(v_inst_2279_);
return v_res_2282_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryGT_x21(lean_object* v_00_u03b1_2283_, lean_object* v_cmp_2284_, lean_object* v_00_u03b2_2285_, lean_object* v_inst_2286_, lean_object* v_inst_2287_, lean_object* v_t_2288_, lean_object* v_k_2289_){
_start:
{
lean_object* v___x_2290_; lean_object* v___x_2291_; 
v___x_2290_ = lean_box(0);
v___x_2291_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x3f_go___redArg(v_cmp_2284_, v_k_2289_, v___x_2290_, v_t_2288_);
if (lean_obj_tag(v___x_2291_) == 0)
{
lean_object* v___x_2292_; lean_object* v___x_2293_; 
v___x_2292_ = lean_obj_once(&l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__3, &l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__3);
v___x_2293_ = l_panic___redArg(v_inst_2287_, v___x_2292_);
return v___x_2293_;
}
else
{
lean_object* v_val_2294_; 
v_val_2294_ = lean_ctor_get(v___x_2291_, 0);
lean_inc(v_val_2294_);
lean_dec_ref_known(v___x_2291_, 1);
return v_val_2294_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryGT_x21___boxed(lean_object* v_00_u03b1_2295_, lean_object* v_cmp_2296_, lean_object* v_00_u03b2_2297_, lean_object* v_inst_2298_, lean_object* v_inst_2299_, lean_object* v_t_2300_, lean_object* v_k_2301_){
_start:
{
lean_object* v_res_2302_; 
v_res_2302_ = l_Std_ExtDTreeMap_Const_getEntryGT_x21(v_00_u03b1_2295_, v_cmp_2296_, v_00_u03b2_2297_, v_inst_2298_, v_inst_2299_, v_t_2300_, v_k_2301_);
lean_dec_ref(v_inst_2299_);
return v_res_2302_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryLE_x21___redArg(lean_object* v_cmp_2303_, lean_object* v_inst_2304_, lean_object* v_t_2305_, lean_object* v_k_2306_){
_start:
{
lean_object* v___x_2307_; lean_object* v___x_2308_; 
v___x_2307_ = lean_box(0);
v___x_2308_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x3f_go___redArg(v_cmp_2303_, v_k_2306_, v___x_2307_, v_t_2305_);
if (lean_obj_tag(v___x_2308_) == 0)
{
lean_object* v___x_2309_; lean_object* v___x_2310_; 
v___x_2309_ = lean_obj_once(&l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__3, &l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__3);
v___x_2310_ = l_panic___redArg(v_inst_2304_, v___x_2309_);
return v___x_2310_;
}
else
{
lean_object* v_val_2311_; 
v_val_2311_ = lean_ctor_get(v___x_2308_, 0);
lean_inc(v_val_2311_);
lean_dec_ref_known(v___x_2308_, 1);
return v_val_2311_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryLE_x21___redArg___boxed(lean_object* v_cmp_2312_, lean_object* v_inst_2313_, lean_object* v_t_2314_, lean_object* v_k_2315_){
_start:
{
lean_object* v_res_2316_; 
v_res_2316_ = l_Std_ExtDTreeMap_Const_getEntryLE_x21___redArg(v_cmp_2312_, v_inst_2313_, v_t_2314_, v_k_2315_);
lean_dec_ref(v_inst_2313_);
return v_res_2316_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryLE_x21(lean_object* v_00_u03b1_2317_, lean_object* v_cmp_2318_, lean_object* v_00_u03b2_2319_, lean_object* v_inst_2320_, lean_object* v_inst_2321_, lean_object* v_t_2322_, lean_object* v_k_2323_){
_start:
{
lean_object* v___x_2324_; lean_object* v___x_2325_; 
v___x_2324_ = lean_box(0);
v___x_2325_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x3f_go___redArg(v_cmp_2318_, v_k_2323_, v___x_2324_, v_t_2322_);
if (lean_obj_tag(v___x_2325_) == 0)
{
lean_object* v___x_2326_; lean_object* v___x_2327_; 
v___x_2326_ = lean_obj_once(&l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__3, &l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__3);
v___x_2327_ = l_panic___redArg(v_inst_2321_, v___x_2326_);
return v___x_2327_;
}
else
{
lean_object* v_val_2328_; 
v_val_2328_ = lean_ctor_get(v___x_2325_, 0);
lean_inc(v_val_2328_);
lean_dec_ref_known(v___x_2325_, 1);
return v_val_2328_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryLE_x21___boxed(lean_object* v_00_u03b1_2329_, lean_object* v_cmp_2330_, lean_object* v_00_u03b2_2331_, lean_object* v_inst_2332_, lean_object* v_inst_2333_, lean_object* v_t_2334_, lean_object* v_k_2335_){
_start:
{
lean_object* v_res_2336_; 
v_res_2336_ = l_Std_ExtDTreeMap_Const_getEntryLE_x21(v_00_u03b1_2329_, v_cmp_2330_, v_00_u03b2_2331_, v_inst_2332_, v_inst_2333_, v_t_2334_, v_k_2335_);
lean_dec_ref(v_inst_2333_);
return v_res_2336_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryLT_x21___redArg(lean_object* v_cmp_2337_, lean_object* v_inst_2338_, lean_object* v_t_2339_, lean_object* v_k_2340_){
_start:
{
lean_object* v___x_2341_; lean_object* v___x_2342_; 
v___x_2341_ = lean_box(0);
v___x_2342_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x3f_go___redArg(v_cmp_2337_, v_k_2340_, v___x_2341_, v_t_2339_);
if (lean_obj_tag(v___x_2342_) == 0)
{
lean_object* v___x_2343_; lean_object* v___x_2344_; 
v___x_2343_ = lean_obj_once(&l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__3, &l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__3);
v___x_2344_ = l_panic___redArg(v_inst_2338_, v___x_2343_);
return v___x_2344_;
}
else
{
lean_object* v_val_2345_; 
v_val_2345_ = lean_ctor_get(v___x_2342_, 0);
lean_inc(v_val_2345_);
lean_dec_ref_known(v___x_2342_, 1);
return v_val_2345_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryLT_x21___redArg___boxed(lean_object* v_cmp_2346_, lean_object* v_inst_2347_, lean_object* v_t_2348_, lean_object* v_k_2349_){
_start:
{
lean_object* v_res_2350_; 
v_res_2350_ = l_Std_ExtDTreeMap_Const_getEntryLT_x21___redArg(v_cmp_2346_, v_inst_2347_, v_t_2348_, v_k_2349_);
lean_dec_ref(v_inst_2347_);
return v_res_2350_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryLT_x21(lean_object* v_00_u03b1_2351_, lean_object* v_cmp_2352_, lean_object* v_00_u03b2_2353_, lean_object* v_inst_2354_, lean_object* v_inst_2355_, lean_object* v_t_2356_, lean_object* v_k_2357_){
_start:
{
lean_object* v___x_2358_; lean_object* v___x_2359_; 
v___x_2358_ = lean_box(0);
v___x_2359_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x3f_go___redArg(v_cmp_2352_, v_k_2357_, v___x_2358_, v_t_2356_);
if (lean_obj_tag(v___x_2359_) == 0)
{
lean_object* v___x_2360_; lean_object* v___x_2361_; 
v___x_2360_ = lean_obj_once(&l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__3, &l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_ExtDTreeMap_getEntryGE_x21___redArg___closed__3);
v___x_2361_ = l_panic___redArg(v_inst_2355_, v___x_2360_);
return v___x_2361_;
}
else
{
lean_object* v_val_2362_; 
v_val_2362_ = lean_ctor_get(v___x_2359_, 0);
lean_inc(v_val_2362_);
lean_dec_ref_known(v___x_2359_, 1);
return v_val_2362_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryLT_x21___boxed(lean_object* v_00_u03b1_2363_, lean_object* v_cmp_2364_, lean_object* v_00_u03b2_2365_, lean_object* v_inst_2366_, lean_object* v_inst_2367_, lean_object* v_t_2368_, lean_object* v_k_2369_){
_start:
{
lean_object* v_res_2370_; 
v_res_2370_ = l_Std_ExtDTreeMap_Const_getEntryLT_x21(v_00_u03b1_2363_, v_cmp_2364_, v_00_u03b2_2365_, v_inst_2366_, v_inst_2367_, v_t_2368_, v_k_2369_);
lean_dec_ref(v_inst_2367_);
return v_res_2370_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryGED___redArg(lean_object* v_cmp_2371_, lean_object* v_t_2372_, lean_object* v_k_2373_, lean_object* v_fallback_2374_){
_start:
{
lean_object* v___x_2375_; lean_object* v___x_2376_; 
v___x_2375_ = lean_box(0);
v___x_2376_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x3f_go___redArg(v_cmp_2371_, v_k_2373_, v___x_2375_, v_t_2372_);
if (lean_obj_tag(v___x_2376_) == 0)
{
lean_inc_ref(v_fallback_2374_);
return v_fallback_2374_;
}
else
{
lean_object* v_val_2377_; 
v_val_2377_ = lean_ctor_get(v___x_2376_, 0);
lean_inc(v_val_2377_);
lean_dec_ref_known(v___x_2376_, 1);
return v_val_2377_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryGED___redArg___boxed(lean_object* v_cmp_2378_, lean_object* v_t_2379_, lean_object* v_k_2380_, lean_object* v_fallback_2381_){
_start:
{
lean_object* v_res_2382_; 
v_res_2382_ = l_Std_ExtDTreeMap_Const_getEntryGED___redArg(v_cmp_2378_, v_t_2379_, v_k_2380_, v_fallback_2381_);
lean_dec_ref(v_fallback_2381_);
return v_res_2382_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryGED(lean_object* v_00_u03b1_2383_, lean_object* v_cmp_2384_, lean_object* v_00_u03b2_2385_, lean_object* v_inst_2386_, lean_object* v_t_2387_, lean_object* v_k_2388_, lean_object* v_fallback_2389_){
_start:
{
lean_object* v___x_2390_; lean_object* v___x_2391_; 
v___x_2390_ = lean_box(0);
v___x_2391_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x3f_go___redArg(v_cmp_2384_, v_k_2388_, v___x_2390_, v_t_2387_);
if (lean_obj_tag(v___x_2391_) == 0)
{
lean_inc_ref(v_fallback_2389_);
return v_fallback_2389_;
}
else
{
lean_object* v_val_2392_; 
v_val_2392_ = lean_ctor_get(v___x_2391_, 0);
lean_inc(v_val_2392_);
lean_dec_ref_known(v___x_2391_, 1);
return v_val_2392_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryGED___boxed(lean_object* v_00_u03b1_2393_, lean_object* v_cmp_2394_, lean_object* v_00_u03b2_2395_, lean_object* v_inst_2396_, lean_object* v_t_2397_, lean_object* v_k_2398_, lean_object* v_fallback_2399_){
_start:
{
lean_object* v_res_2400_; 
v_res_2400_ = l_Std_ExtDTreeMap_Const_getEntryGED(v_00_u03b1_2393_, v_cmp_2394_, v_00_u03b2_2395_, v_inst_2396_, v_t_2397_, v_k_2398_, v_fallback_2399_);
lean_dec_ref(v_fallback_2399_);
return v_res_2400_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryGTD___redArg(lean_object* v_cmp_2401_, lean_object* v_t_2402_, lean_object* v_k_2403_, lean_object* v_fallback_2404_){
_start:
{
lean_object* v___x_2405_; lean_object* v___x_2406_; 
v___x_2405_ = lean_box(0);
v___x_2406_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x3f_go___redArg(v_cmp_2401_, v_k_2403_, v___x_2405_, v_t_2402_);
if (lean_obj_tag(v___x_2406_) == 0)
{
lean_inc_ref(v_fallback_2404_);
return v_fallback_2404_;
}
else
{
lean_object* v_val_2407_; 
v_val_2407_ = lean_ctor_get(v___x_2406_, 0);
lean_inc(v_val_2407_);
lean_dec_ref_known(v___x_2406_, 1);
return v_val_2407_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryGTD___redArg___boxed(lean_object* v_cmp_2408_, lean_object* v_t_2409_, lean_object* v_k_2410_, lean_object* v_fallback_2411_){
_start:
{
lean_object* v_res_2412_; 
v_res_2412_ = l_Std_ExtDTreeMap_Const_getEntryGTD___redArg(v_cmp_2408_, v_t_2409_, v_k_2410_, v_fallback_2411_);
lean_dec_ref(v_fallback_2411_);
return v_res_2412_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryGTD(lean_object* v_00_u03b1_2413_, lean_object* v_cmp_2414_, lean_object* v_00_u03b2_2415_, lean_object* v_inst_2416_, lean_object* v_t_2417_, lean_object* v_k_2418_, lean_object* v_fallback_2419_){
_start:
{
lean_object* v___x_2420_; lean_object* v___x_2421_; 
v___x_2420_ = lean_box(0);
v___x_2421_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x3f_go___redArg(v_cmp_2414_, v_k_2418_, v___x_2420_, v_t_2417_);
if (lean_obj_tag(v___x_2421_) == 0)
{
lean_inc_ref(v_fallback_2419_);
return v_fallback_2419_;
}
else
{
lean_object* v_val_2422_; 
v_val_2422_ = lean_ctor_get(v___x_2421_, 0);
lean_inc(v_val_2422_);
lean_dec_ref_known(v___x_2421_, 1);
return v_val_2422_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryGTD___boxed(lean_object* v_00_u03b1_2423_, lean_object* v_cmp_2424_, lean_object* v_00_u03b2_2425_, lean_object* v_inst_2426_, lean_object* v_t_2427_, lean_object* v_k_2428_, lean_object* v_fallback_2429_){
_start:
{
lean_object* v_res_2430_; 
v_res_2430_ = l_Std_ExtDTreeMap_Const_getEntryGTD(v_00_u03b1_2423_, v_cmp_2424_, v_00_u03b2_2425_, v_inst_2426_, v_t_2427_, v_k_2428_, v_fallback_2429_);
lean_dec_ref(v_fallback_2429_);
return v_res_2430_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryLED___redArg(lean_object* v_cmp_2431_, lean_object* v_t_2432_, lean_object* v_k_2433_, lean_object* v_fallback_2434_){
_start:
{
lean_object* v___x_2435_; lean_object* v___x_2436_; 
v___x_2435_ = lean_box(0);
v___x_2436_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x3f_go___redArg(v_cmp_2431_, v_k_2433_, v___x_2435_, v_t_2432_);
if (lean_obj_tag(v___x_2436_) == 0)
{
lean_inc_ref(v_fallback_2434_);
return v_fallback_2434_;
}
else
{
lean_object* v_val_2437_; 
v_val_2437_ = lean_ctor_get(v___x_2436_, 0);
lean_inc(v_val_2437_);
lean_dec_ref_known(v___x_2436_, 1);
return v_val_2437_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryLED___redArg___boxed(lean_object* v_cmp_2438_, lean_object* v_t_2439_, lean_object* v_k_2440_, lean_object* v_fallback_2441_){
_start:
{
lean_object* v_res_2442_; 
v_res_2442_ = l_Std_ExtDTreeMap_Const_getEntryLED___redArg(v_cmp_2438_, v_t_2439_, v_k_2440_, v_fallback_2441_);
lean_dec_ref(v_fallback_2441_);
return v_res_2442_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryLED(lean_object* v_00_u03b1_2443_, lean_object* v_cmp_2444_, lean_object* v_00_u03b2_2445_, lean_object* v_inst_2446_, lean_object* v_t_2447_, lean_object* v_k_2448_, lean_object* v_fallback_2449_){
_start:
{
lean_object* v___x_2450_; lean_object* v___x_2451_; 
v___x_2450_ = lean_box(0);
v___x_2451_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x3f_go___redArg(v_cmp_2444_, v_k_2448_, v___x_2450_, v_t_2447_);
if (lean_obj_tag(v___x_2451_) == 0)
{
lean_inc_ref(v_fallback_2449_);
return v_fallback_2449_;
}
else
{
lean_object* v_val_2452_; 
v_val_2452_ = lean_ctor_get(v___x_2451_, 0);
lean_inc(v_val_2452_);
lean_dec_ref_known(v___x_2451_, 1);
return v_val_2452_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryLED___boxed(lean_object* v_00_u03b1_2453_, lean_object* v_cmp_2454_, lean_object* v_00_u03b2_2455_, lean_object* v_inst_2456_, lean_object* v_t_2457_, lean_object* v_k_2458_, lean_object* v_fallback_2459_){
_start:
{
lean_object* v_res_2460_; 
v_res_2460_ = l_Std_ExtDTreeMap_Const_getEntryLED(v_00_u03b1_2453_, v_cmp_2454_, v_00_u03b2_2455_, v_inst_2456_, v_t_2457_, v_k_2458_, v_fallback_2459_);
lean_dec_ref(v_fallback_2459_);
return v_res_2460_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryLTD___redArg(lean_object* v_cmp_2461_, lean_object* v_t_2462_, lean_object* v_k_2463_, lean_object* v_fallback_2464_){
_start:
{
lean_object* v___x_2465_; lean_object* v___x_2466_; 
v___x_2465_ = lean_box(0);
v___x_2466_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x3f_go___redArg(v_cmp_2461_, v_k_2463_, v___x_2465_, v_t_2462_);
if (lean_obj_tag(v___x_2466_) == 0)
{
lean_inc_ref(v_fallback_2464_);
return v_fallback_2464_;
}
else
{
lean_object* v_val_2467_; 
v_val_2467_ = lean_ctor_get(v___x_2466_, 0);
lean_inc(v_val_2467_);
lean_dec_ref_known(v___x_2466_, 1);
return v_val_2467_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryLTD___redArg___boxed(lean_object* v_cmp_2468_, lean_object* v_t_2469_, lean_object* v_k_2470_, lean_object* v_fallback_2471_){
_start:
{
lean_object* v_res_2472_; 
v_res_2472_ = l_Std_ExtDTreeMap_Const_getEntryLTD___redArg(v_cmp_2468_, v_t_2469_, v_k_2470_, v_fallback_2471_);
lean_dec_ref(v_fallback_2471_);
return v_res_2472_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryLTD(lean_object* v_00_u03b1_2473_, lean_object* v_cmp_2474_, lean_object* v_00_u03b2_2475_, lean_object* v_inst_2476_, lean_object* v_t_2477_, lean_object* v_k_2478_, lean_object* v_fallback_2479_){
_start:
{
lean_object* v___x_2480_; lean_object* v___x_2481_; 
v___x_2480_ = lean_box(0);
v___x_2481_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x3f_go___redArg(v_cmp_2474_, v_k_2478_, v___x_2480_, v_t_2477_);
if (lean_obj_tag(v___x_2481_) == 0)
{
lean_inc_ref(v_fallback_2479_);
return v_fallback_2479_;
}
else
{
lean_object* v_val_2482_; 
v_val_2482_ = lean_ctor_get(v___x_2481_, 0);
lean_inc(v_val_2482_);
lean_dec_ref_known(v___x_2481_, 1);
return v_val_2482_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_getEntryLTD___boxed(lean_object* v_00_u03b1_2483_, lean_object* v_cmp_2484_, lean_object* v_00_u03b2_2485_, lean_object* v_inst_2486_, lean_object* v_t_2487_, lean_object* v_k_2488_, lean_object* v_fallback_2489_){
_start:
{
lean_object* v_res_2490_; 
v_res_2490_ = l_Std_ExtDTreeMap_Const_getEntryLTD(v_00_u03b1_2483_, v_cmp_2484_, v_00_u03b2_2485_, v_inst_2486_, v_t_2487_, v_k_2488_, v_fallback_2489_);
lean_dec_ref(v_fallback_2489_);
return v_res_2490_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_filter___redArg(lean_object* v_f_2491_, lean_object* v_t_2492_){
_start:
{
lean_object* v___x_2493_; 
v___x_2493_ = l_Std_DTreeMap_Internal_Impl_filter___redArg(v_f_2491_, v_t_2492_);
return v___x_2493_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_filter(lean_object* v_00_u03b1_2494_, lean_object* v_00_u03b2_2495_, lean_object* v_cmp_2496_, lean_object* v_f_2497_, lean_object* v_t_2498_){
_start:
{
lean_object* v___x_2499_; 
v___x_2499_ = l_Std_DTreeMap_Internal_Impl_filter___redArg(v_f_2497_, v_t_2498_);
return v___x_2499_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_filter___boxed(lean_object* v_00_u03b1_2500_, lean_object* v_00_u03b2_2501_, lean_object* v_cmp_2502_, lean_object* v_f_2503_, lean_object* v_t_2504_){
_start:
{
lean_object* v_res_2505_; 
v_res_2505_ = l_Std_ExtDTreeMap_filter(v_00_u03b1_2500_, v_00_u03b2_2501_, v_cmp_2502_, v_f_2503_, v_t_2504_);
lean_dec_ref(v_cmp_2502_);
return v_res_2505_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_filterMap___redArg(lean_object* v_f_2506_, lean_object* v_t_2507_){
_start:
{
lean_object* v___x_2508_; 
v___x_2508_ = l_Std_DTreeMap_Internal_Impl_filterMap___redArg(v_f_2506_, v_t_2507_);
return v___x_2508_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_filterMap(lean_object* v_00_u03b1_2509_, lean_object* v_00_u03b2_2510_, lean_object* v_00_u03b3_2511_, lean_object* v_cmp_2512_, lean_object* v_f_2513_, lean_object* v_t_2514_){
_start:
{
lean_object* v___x_2515_; 
v___x_2515_ = l_Std_DTreeMap_Internal_Impl_filterMap___redArg(v_f_2513_, v_t_2514_);
return v___x_2515_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_filterMap___boxed(lean_object* v_00_u03b1_2516_, lean_object* v_00_u03b2_2517_, lean_object* v_00_u03b3_2518_, lean_object* v_cmp_2519_, lean_object* v_f_2520_, lean_object* v_t_2521_){
_start:
{
lean_object* v_res_2522_; 
v_res_2522_ = l_Std_ExtDTreeMap_filterMap(v_00_u03b1_2516_, v_00_u03b2_2517_, v_00_u03b3_2518_, v_cmp_2519_, v_f_2520_, v_t_2521_);
lean_dec_ref(v_cmp_2519_);
return v_res_2522_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_map___redArg(lean_object* v_f_2523_, lean_object* v_t_2524_){
_start:
{
lean_object* v___x_2525_; 
v___x_2525_ = l_Std_DTreeMap_Internal_Impl_map___redArg(v_f_2523_, v_t_2524_);
return v___x_2525_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_map(lean_object* v_00_u03b1_2526_, lean_object* v_00_u03b2_2527_, lean_object* v_00_u03b3_2528_, lean_object* v_cmp_2529_, lean_object* v_f_2530_, lean_object* v_t_2531_){
_start:
{
lean_object* v___x_2532_; 
v___x_2532_ = l_Std_DTreeMap_Internal_Impl_map___redArg(v_f_2530_, v_t_2531_);
return v___x_2532_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_map___boxed(lean_object* v_00_u03b1_2533_, lean_object* v_00_u03b2_2534_, lean_object* v_00_u03b3_2535_, lean_object* v_cmp_2536_, lean_object* v_f_2537_, lean_object* v_t_2538_){
_start:
{
lean_object* v_res_2539_; 
v_res_2539_ = l_Std_ExtDTreeMap_map(v_00_u03b1_2533_, v_00_u03b2_2534_, v_00_u03b3_2535_, v_cmp_2536_, v_f_2537_, v_t_2538_);
lean_dec_ref(v_cmp_2536_);
return v_res_2539_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_foldlM___redArg(lean_object* v_inst_2540_, lean_object* v_f_2541_, lean_object* v_init_2542_, lean_object* v_t_2543_){
_start:
{
lean_object* v___f_2544_; lean_object* v___f_2545_; lean_object* v___f_2546_; lean_object* v___f_2547_; lean_object* v___f_2548_; lean_object* v___f_2549_; lean_object* v___f_2550_; lean_object* v___x_2551_; 
v___f_2544_ = lean_ctor_get(v_inst_2540_, 0);
lean_inc_ref(v___f_2544_);
v___f_2545_ = lean_ctor_get(v_inst_2540_, 1);
lean_inc(v___f_2545_);
lean_dec_ref(v_inst_2540_);
v___f_2546_ = lean_ctor_get(v___f_2544_, 0);
lean_inc_ref(v___f_2546_);
v___f_2547_ = lean_ctor_get(v___f_2544_, 1);
lean_inc(v___f_2547_);
v___f_2548_ = lean_ctor_get(v___f_2544_, 2);
lean_inc(v___f_2548_);
v___f_2549_ = lean_ctor_get(v___f_2544_, 3);
lean_inc(v___f_2549_);
v___f_2550_ = lean_ctor_get(v___f_2544_, 4);
lean_inc(v___f_2550_);
lean_dec_ref(v___f_2544_);
v___x_2551_ = l_Std_DTreeMap_Internal_Impl_foldlM___flat___redArg(v___f_2546_, v___f_2547_, v___f_2548_, v___f_2549_, v___f_2550_, v___f_2545_, v_f_2541_, v_init_2542_, v_t_2543_);
return v___x_2551_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_foldlM(lean_object* v_00_u03b1_2552_, lean_object* v_00_u03b2_2553_, lean_object* v_cmp_2554_, lean_object* v_00_u03b4_2555_, lean_object* v_m_2556_, lean_object* v_inst_2557_, lean_object* v_inst_2558_, lean_object* v_inst_2559_, lean_object* v_f_2560_, lean_object* v_init_2561_, lean_object* v_t_2562_){
_start:
{
lean_object* v___f_2563_; lean_object* v___f_2564_; lean_object* v___f_2565_; lean_object* v___f_2566_; lean_object* v___f_2567_; lean_object* v___f_2568_; lean_object* v___f_2569_; lean_object* v___x_2570_; 
v___f_2563_ = lean_ctor_get(v_inst_2557_, 0);
lean_inc_ref(v___f_2563_);
v___f_2564_ = lean_ctor_get(v_inst_2557_, 1);
lean_inc(v___f_2564_);
lean_dec_ref(v_inst_2557_);
v___f_2565_ = lean_ctor_get(v___f_2563_, 0);
lean_inc_ref(v___f_2565_);
v___f_2566_ = lean_ctor_get(v___f_2563_, 1);
lean_inc(v___f_2566_);
v___f_2567_ = lean_ctor_get(v___f_2563_, 2);
lean_inc(v___f_2567_);
v___f_2568_ = lean_ctor_get(v___f_2563_, 3);
lean_inc(v___f_2568_);
v___f_2569_ = lean_ctor_get(v___f_2563_, 4);
lean_inc(v___f_2569_);
lean_dec_ref(v___f_2563_);
v___x_2570_ = l_Std_DTreeMap_Internal_Impl_foldlM___flat___redArg(v___f_2565_, v___f_2566_, v___f_2567_, v___f_2568_, v___f_2569_, v___f_2564_, v_f_2560_, v_init_2561_, v_t_2562_);
return v___x_2570_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_foldlM___boxed(lean_object* v_00_u03b1_2571_, lean_object* v_00_u03b2_2572_, lean_object* v_cmp_2573_, lean_object* v_00_u03b4_2574_, lean_object* v_m_2575_, lean_object* v_inst_2576_, lean_object* v_inst_2577_, lean_object* v_inst_2578_, lean_object* v_f_2579_, lean_object* v_init_2580_, lean_object* v_t_2581_){
_start:
{
lean_object* v_res_2582_; 
v_res_2582_ = l_Std_ExtDTreeMap_foldlM(v_00_u03b1_2571_, v_00_u03b2_2572_, v_cmp_2573_, v_00_u03b4_2574_, v_m_2575_, v_inst_2576_, v_inst_2577_, v_inst_2578_, v_f_2579_, v_init_2580_, v_t_2581_);
lean_dec_ref(v_cmp_2573_);
return v_res_2582_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_foldl___redArg(lean_object* v_f_2583_, lean_object* v_init_2584_, lean_object* v_t_2585_){
_start:
{
lean_object* v___x_2586_; 
v___x_2586_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v_f_2583_, v_init_2584_, v_t_2585_);
return v___x_2586_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_foldl(lean_object* v_00_u03b1_2587_, lean_object* v_00_u03b2_2588_, lean_object* v_cmp_2589_, lean_object* v_00_u03b4_2590_, lean_object* v_inst_2591_, lean_object* v_f_2592_, lean_object* v_init_2593_, lean_object* v_t_2594_){
_start:
{
lean_object* v___x_2595_; 
v___x_2595_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v_f_2592_, v_init_2593_, v_t_2594_);
return v___x_2595_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_foldl___boxed(lean_object* v_00_u03b1_2596_, lean_object* v_00_u03b2_2597_, lean_object* v_cmp_2598_, lean_object* v_00_u03b4_2599_, lean_object* v_inst_2600_, lean_object* v_f_2601_, lean_object* v_init_2602_, lean_object* v_t_2603_){
_start:
{
lean_object* v_res_2604_; 
v_res_2604_ = l_Std_ExtDTreeMap_foldl(v_00_u03b1_2596_, v_00_u03b2_2597_, v_cmp_2598_, v_00_u03b4_2599_, v_inst_2600_, v_f_2601_, v_init_2602_, v_t_2603_);
lean_dec_ref(v_cmp_2598_);
return v_res_2604_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_foldrM___redArg(lean_object* v_inst_2605_, lean_object* v_f_2606_, lean_object* v_init_2607_, lean_object* v_t_2608_){
_start:
{
lean_object* v___f_2609_; lean_object* v___f_2610_; lean_object* v___f_2611_; lean_object* v___f_2612_; lean_object* v___f_2613_; lean_object* v___f_2614_; lean_object* v___f_2615_; lean_object* v___x_2616_; 
v___f_2609_ = lean_ctor_get(v_inst_2605_, 0);
lean_inc_ref(v___f_2609_);
v___f_2610_ = lean_ctor_get(v_inst_2605_, 1);
lean_inc(v___f_2610_);
lean_dec_ref(v_inst_2605_);
v___f_2611_ = lean_ctor_get(v___f_2609_, 0);
lean_inc_ref(v___f_2611_);
v___f_2612_ = lean_ctor_get(v___f_2609_, 1);
lean_inc(v___f_2612_);
v___f_2613_ = lean_ctor_get(v___f_2609_, 2);
lean_inc(v___f_2613_);
v___f_2614_ = lean_ctor_get(v___f_2609_, 3);
lean_inc(v___f_2614_);
v___f_2615_ = lean_ctor_get(v___f_2609_, 4);
lean_inc(v___f_2615_);
lean_dec_ref(v___f_2609_);
v___x_2616_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v___f_2611_, v___f_2612_, v___f_2613_, v___f_2614_, v___f_2615_, v___f_2610_, v_f_2606_, v_init_2607_, v_t_2608_);
return v___x_2616_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_foldrM(lean_object* v_00_u03b1_2617_, lean_object* v_00_u03b2_2618_, lean_object* v_cmp_2619_, lean_object* v_00_u03b4_2620_, lean_object* v_m_2621_, lean_object* v_inst_2622_, lean_object* v_inst_2623_, lean_object* v_inst_2624_, lean_object* v_f_2625_, lean_object* v_init_2626_, lean_object* v_t_2627_){
_start:
{
lean_object* v___f_2628_; lean_object* v___f_2629_; lean_object* v___f_2630_; lean_object* v___f_2631_; lean_object* v___f_2632_; lean_object* v___f_2633_; lean_object* v___f_2634_; lean_object* v___x_2635_; 
v___f_2628_ = lean_ctor_get(v_inst_2622_, 0);
lean_inc_ref(v___f_2628_);
v___f_2629_ = lean_ctor_get(v_inst_2622_, 1);
lean_inc(v___f_2629_);
lean_dec_ref(v_inst_2622_);
v___f_2630_ = lean_ctor_get(v___f_2628_, 0);
lean_inc_ref(v___f_2630_);
v___f_2631_ = lean_ctor_get(v___f_2628_, 1);
lean_inc(v___f_2631_);
v___f_2632_ = lean_ctor_get(v___f_2628_, 2);
lean_inc(v___f_2632_);
v___f_2633_ = lean_ctor_get(v___f_2628_, 3);
lean_inc(v___f_2633_);
v___f_2634_ = lean_ctor_get(v___f_2628_, 4);
lean_inc(v___f_2634_);
lean_dec_ref(v___f_2628_);
v___x_2635_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v___f_2630_, v___f_2631_, v___f_2632_, v___f_2633_, v___f_2634_, v___f_2629_, v_f_2625_, v_init_2626_, v_t_2627_);
return v___x_2635_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_foldrM___boxed(lean_object* v_00_u03b1_2636_, lean_object* v_00_u03b2_2637_, lean_object* v_cmp_2638_, lean_object* v_00_u03b4_2639_, lean_object* v_m_2640_, lean_object* v_inst_2641_, lean_object* v_inst_2642_, lean_object* v_inst_2643_, lean_object* v_f_2644_, lean_object* v_init_2645_, lean_object* v_t_2646_){
_start:
{
lean_object* v_res_2647_; 
v_res_2647_ = l_Std_ExtDTreeMap_foldrM(v_00_u03b1_2636_, v_00_u03b2_2637_, v_cmp_2638_, v_00_u03b4_2639_, v_m_2640_, v_inst_2641_, v_inst_2642_, v_inst_2643_, v_f_2644_, v_init_2645_, v_t_2646_);
lean_dec_ref(v_cmp_2638_);
return v_res_2647_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_foldr___redArg___lam__0(lean_object* v_f_2648_, lean_object* v_x1_2649_, lean_object* v_x2_2650_, lean_object* v_x3_2651_){
_start:
{
lean_object* v___x_2652_; 
v___x_2652_ = lean_apply_3(v_f_2648_, v_x1_2649_, v_x2_2650_, v_x3_2651_);
return v___x_2652_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_foldr___redArg(lean_object* v_f_2663_, lean_object* v_init_2664_, lean_object* v_t_2665_){
_start:
{
lean_object* v___f_2666_; lean_object* v___f_2667_; lean_object* v___f_2668_; lean_object* v___f_2669_; lean_object* v___f_2670_; lean_object* v___f_2671_; lean_object* v___x_2672_; lean_object* v___x_2673_; 
v___f_2666_ = lean_alloc_closure((void*)(l_Std_ExtDTreeMap_foldr___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2666_, 0, v_f_2663_);
v___f_2667_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__2));
v___f_2668_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__3));
v___f_2669_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__4));
v___f_2670_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__5));
v___f_2671_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__6));
v___x_2672_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__7));
v___x_2673_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v___x_2672_, v___f_2667_, v___f_2668_, v___f_2669_, v___f_2670_, v___f_2671_, v___f_2666_, v_init_2664_, v_t_2665_);
return v___x_2673_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_foldr(lean_object* v_00_u03b1_2674_, lean_object* v_00_u03b2_2675_, lean_object* v_cmp_2676_, lean_object* v_00_u03b4_2677_, lean_object* v_inst_2678_, lean_object* v_f_2679_, lean_object* v_init_2680_, lean_object* v_t_2681_){
_start:
{
lean_object* v___f_2682_; lean_object* v___f_2683_; lean_object* v___f_2684_; lean_object* v___f_2685_; lean_object* v___f_2686_; lean_object* v___f_2687_; lean_object* v___x_2688_; lean_object* v___x_2689_; 
v___f_2682_ = lean_alloc_closure((void*)(l_Std_ExtDTreeMap_foldr___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2682_, 0, v_f_2679_);
v___f_2683_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__2));
v___f_2684_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__3));
v___f_2685_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__4));
v___f_2686_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__5));
v___f_2687_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__6));
v___x_2688_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__7));
v___x_2689_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v___x_2688_, v___f_2683_, v___f_2684_, v___f_2685_, v___f_2686_, v___f_2687_, v___f_2682_, v_init_2680_, v_t_2681_);
return v___x_2689_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_foldr___boxed(lean_object* v_00_u03b1_2690_, lean_object* v_00_u03b2_2691_, lean_object* v_cmp_2692_, lean_object* v_00_u03b4_2693_, lean_object* v_inst_2694_, lean_object* v_f_2695_, lean_object* v_init_2696_, lean_object* v_t_2697_){
_start:
{
lean_object* v_res_2698_; 
v_res_2698_ = l_Std_ExtDTreeMap_foldr(v_00_u03b1_2690_, v_00_u03b2_2691_, v_cmp_2692_, v_00_u03b4_2693_, v_inst_2694_, v_f_2695_, v_init_2696_, v_t_2697_);
lean_dec_ref(v_cmp_2692_);
return v_res_2698_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_partition___redArg___lam__0(lean_object* v_f_2699_, lean_object* v_cmp_2700_, lean_object* v_x_2701_, lean_object* v_a_2702_, lean_object* v_b_2703_){
_start:
{
lean_object* v_fst_2704_; lean_object* v_snd_2705_; lean_object* v___x_2707_; uint8_t v_isShared_2708_; uint8_t v_isSharedCheck_2719_; 
v_fst_2704_ = lean_ctor_get(v_x_2701_, 0);
v_snd_2705_ = lean_ctor_get(v_x_2701_, 1);
v_isSharedCheck_2719_ = !lean_is_exclusive(v_x_2701_);
if (v_isSharedCheck_2719_ == 0)
{
v___x_2707_ = v_x_2701_;
v_isShared_2708_ = v_isSharedCheck_2719_;
goto v_resetjp_2706_;
}
else
{
lean_inc(v_snd_2705_);
lean_inc(v_fst_2704_);
lean_dec(v_x_2701_);
v___x_2707_ = lean_box(0);
v_isShared_2708_ = v_isSharedCheck_2719_;
goto v_resetjp_2706_;
}
v_resetjp_2706_:
{
lean_object* v___x_2709_; uint8_t v___x_2710_; 
lean_inc(v_b_2703_);
lean_inc(v_a_2702_);
v___x_2709_ = lean_apply_2(v_f_2699_, v_a_2702_, v_b_2703_);
v___x_2710_ = lean_unbox(v___x_2709_);
if (v___x_2710_ == 0)
{
lean_object* v___x_2711_; lean_object* v___x_2713_; 
v___x_2711_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_2700_, v_a_2702_, v_b_2703_, v_snd_2705_);
if (v_isShared_2708_ == 0)
{
lean_ctor_set(v___x_2707_, 1, v___x_2711_);
v___x_2713_ = v___x_2707_;
goto v_reusejp_2712_;
}
else
{
lean_object* v_reuseFailAlloc_2714_; 
v_reuseFailAlloc_2714_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2714_, 0, v_fst_2704_);
lean_ctor_set(v_reuseFailAlloc_2714_, 1, v___x_2711_);
v___x_2713_ = v_reuseFailAlloc_2714_;
goto v_reusejp_2712_;
}
v_reusejp_2712_:
{
return v___x_2713_;
}
}
else
{
lean_object* v___x_2715_; lean_object* v___x_2717_; 
v___x_2715_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_2700_, v_a_2702_, v_b_2703_, v_fst_2704_);
if (v_isShared_2708_ == 0)
{
lean_ctor_set(v___x_2707_, 0, v___x_2715_);
v___x_2717_ = v___x_2707_;
goto v_reusejp_2716_;
}
else
{
lean_object* v_reuseFailAlloc_2718_; 
v_reuseFailAlloc_2718_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2718_, 0, v___x_2715_);
lean_ctor_set(v_reuseFailAlloc_2718_, 1, v_snd_2705_);
v___x_2717_ = v_reuseFailAlloc_2718_;
goto v_reusejp_2716_;
}
v_reusejp_2716_:
{
return v___x_2717_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_partition___redArg(lean_object* v_cmp_2722_, lean_object* v_f_2723_, lean_object* v_t_2724_){
_start:
{
lean_object* v___f_2725_; lean_object* v___x_2726_; lean_object* v___x_2727_; 
v___f_2725_ = lean_alloc_closure((void*)(l_Std_ExtDTreeMap_partition___redArg___lam__0), 5, 2);
lean_closure_set(v___f_2725_, 0, v_f_2723_);
lean_closure_set(v___f_2725_, 1, v_cmp_2722_);
v___x_2726_ = ((lean_object*)(l_Std_ExtDTreeMap_partition___redArg___closed__0));
v___x_2727_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_2725_, v___x_2726_, v_t_2724_);
return v___x_2727_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_partition(lean_object* v_00_u03b1_2728_, lean_object* v_00_u03b2_2729_, lean_object* v_cmp_2730_, lean_object* v_inst_2731_, lean_object* v_f_2732_, lean_object* v_t_2733_){
_start:
{
lean_object* v___f_2734_; lean_object* v___x_2735_; lean_object* v___x_2736_; 
v___f_2734_ = lean_alloc_closure((void*)(l_Std_ExtDTreeMap_partition___redArg___lam__0), 5, 2);
lean_closure_set(v___f_2734_, 0, v_f_2732_);
lean_closure_set(v___f_2734_, 1, v_cmp_2730_);
v___x_2735_ = ((lean_object*)(l_Std_ExtDTreeMap_partition___redArg___closed__0));
v___x_2736_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_2734_, v___x_2735_, v_t_2733_);
return v___x_2736_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_forM___redArg___lam__0(lean_object* v_f_2737_, lean_object* v_x_2738_, lean_object* v_k_2739_, lean_object* v_v_2740_){
_start:
{
lean_object* v___x_2741_; 
v___x_2741_ = lean_apply_2(v_f_2737_, v_k_2739_, v_v_2740_);
return v___x_2741_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_forM___redArg(lean_object* v_inst_2742_, lean_object* v_f_2743_, lean_object* v_t_2744_){
_start:
{
lean_object* v___f_2745_; lean_object* v___f_2746_; lean_object* v___f_2747_; lean_object* v___f_2748_; lean_object* v___f_2749_; lean_object* v___f_2750_; lean_object* v___f_2751_; lean_object* v___f_2752_; lean_object* v___x_2753_; lean_object* v___x_2754_; 
v___f_2745_ = lean_ctor_get(v_inst_2742_, 0);
lean_inc_ref(v___f_2745_);
v___f_2746_ = lean_ctor_get(v_inst_2742_, 1);
lean_inc(v___f_2746_);
lean_dec_ref(v_inst_2742_);
v___f_2747_ = lean_ctor_get(v___f_2745_, 0);
lean_inc_ref(v___f_2747_);
v___f_2748_ = lean_ctor_get(v___f_2745_, 1);
lean_inc(v___f_2748_);
v___f_2749_ = lean_ctor_get(v___f_2745_, 2);
lean_inc(v___f_2749_);
v___f_2750_ = lean_ctor_get(v___f_2745_, 3);
lean_inc(v___f_2750_);
v___f_2751_ = lean_ctor_get(v___f_2745_, 4);
lean_inc(v___f_2751_);
lean_dec_ref(v___f_2745_);
v___f_2752_ = lean_alloc_closure((void*)(l_Std_ExtDTreeMap_forM___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2752_, 0, v_f_2743_);
v___x_2753_ = lean_box(0);
v___x_2754_ = l_Std_DTreeMap_Internal_Impl_foldlM___flat___redArg(v___f_2747_, v___f_2748_, v___f_2749_, v___f_2750_, v___f_2751_, v___f_2746_, v___f_2752_, v___x_2753_, v_t_2744_);
return v___x_2754_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_forM(lean_object* v_00_u03b1_2755_, lean_object* v_00_u03b2_2756_, lean_object* v_cmp_2757_, lean_object* v_m_2758_, lean_object* v_inst_2759_, lean_object* v_inst_2760_, lean_object* v_inst_2761_, lean_object* v_f_2762_, lean_object* v_t_2763_){
_start:
{
lean_object* v___f_2764_; lean_object* v___f_2765_; lean_object* v___f_2766_; lean_object* v___f_2767_; lean_object* v___f_2768_; lean_object* v___f_2769_; lean_object* v___f_2770_; lean_object* v___f_2771_; lean_object* v___x_2772_; lean_object* v___x_2773_; 
v___f_2764_ = lean_ctor_get(v_inst_2759_, 0);
lean_inc_ref(v___f_2764_);
v___f_2765_ = lean_ctor_get(v_inst_2759_, 1);
lean_inc(v___f_2765_);
lean_dec_ref(v_inst_2759_);
v___f_2766_ = lean_ctor_get(v___f_2764_, 0);
lean_inc_ref(v___f_2766_);
v___f_2767_ = lean_ctor_get(v___f_2764_, 1);
lean_inc(v___f_2767_);
v___f_2768_ = lean_ctor_get(v___f_2764_, 2);
lean_inc(v___f_2768_);
v___f_2769_ = lean_ctor_get(v___f_2764_, 3);
lean_inc(v___f_2769_);
v___f_2770_ = lean_ctor_get(v___f_2764_, 4);
lean_inc(v___f_2770_);
lean_dec_ref(v___f_2764_);
v___f_2771_ = lean_alloc_closure((void*)(l_Std_ExtDTreeMap_forM___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2771_, 0, v_f_2762_);
v___x_2772_ = lean_box(0);
v___x_2773_ = l_Std_DTreeMap_Internal_Impl_foldlM___flat___redArg(v___f_2766_, v___f_2767_, v___f_2768_, v___f_2769_, v___f_2770_, v___f_2765_, v___f_2771_, v___x_2772_, v_t_2763_);
return v___x_2773_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_forM___boxed(lean_object* v_00_u03b1_2774_, lean_object* v_00_u03b2_2775_, lean_object* v_cmp_2776_, lean_object* v_m_2777_, lean_object* v_inst_2778_, lean_object* v_inst_2779_, lean_object* v_inst_2780_, lean_object* v_f_2781_, lean_object* v_t_2782_){
_start:
{
lean_object* v_res_2783_; 
v_res_2783_ = l_Std_ExtDTreeMap_forM(v_00_u03b1_2774_, v_00_u03b2_2775_, v_cmp_2776_, v_m_2777_, v_inst_2778_, v_inst_2779_, v_inst_2780_, v_f_2781_, v_t_2782_);
lean_dec_ref(v_cmp_2776_);
return v_res_2783_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_forIn___redArg___lam__0(lean_object* v___f_2784_, lean_object* v_____do__lift_2785_){
_start:
{
lean_object* v_a_2786_; lean_object* v___x_2787_; 
v_a_2786_ = lean_ctor_get(v_____do__lift_2785_, 0);
lean_inc(v_a_2786_);
lean_dec_ref(v_____do__lift_2785_);
v___x_2787_ = lean_apply_2(v___f_2784_, lean_box(0), v_a_2786_);
return v___x_2787_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_forIn___redArg(lean_object* v_inst_2788_, lean_object* v_f_2789_, lean_object* v_init_2790_, lean_object* v_t_2791_){
_start:
{
lean_object* v_toApplicative_2792_; lean_object* v_toBind_2793_; lean_object* v___f_2794_; lean_object* v___f_2795_; lean_object* v___f_2796_; lean_object* v___f_2797_; lean_object* v___f_2798_; lean_object* v___f_2799_; lean_object* v___x_2800_; lean_object* v___x_2801_; 
v_toApplicative_2792_ = lean_ctor_get(v_inst_2788_, 0);
lean_inc_ref(v_toApplicative_2792_);
v_toBind_2793_ = lean_ctor_get(v_inst_2788_, 1);
lean_inc_n(v_toBind_2793_, 2);
lean_dec_ref(v_inst_2788_);
v___f_2794_ = lean_ctor_get(v_toApplicative_2792_, 0);
lean_inc_ref(v___f_2794_);
v___f_2795_ = lean_ctor_get(v_toApplicative_2792_, 1);
lean_inc_n(v___f_2795_, 2);
v___f_2796_ = lean_ctor_get(v_toApplicative_2792_, 2);
lean_inc(v___f_2796_);
v___f_2797_ = lean_ctor_get(v_toApplicative_2792_, 3);
lean_inc(v___f_2797_);
v___f_2798_ = lean_ctor_get(v_toApplicative_2792_, 4);
lean_inc(v___f_2798_);
lean_dec_ref(v_toApplicative_2792_);
v___f_2799_ = lean_alloc_closure((void*)(l_Std_ExtDTreeMap_forIn___redArg___lam__0), 2, 1);
lean_closure_set(v___f_2799_, 0, v___f_2795_);
v___x_2800_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___f_2794_, v___f_2795_, v___f_2796_, v___f_2797_, v___f_2798_, v_toBind_2793_, v_f_2789_, v_init_2790_, v_t_2791_);
v___x_2801_ = lean_apply_4(v_toBind_2793_, lean_box(0), lean_box(0), v___x_2800_, v___f_2799_);
return v___x_2801_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_forIn(lean_object* v_00_u03b1_2802_, lean_object* v_00_u03b2_2803_, lean_object* v_cmp_2804_, lean_object* v_00_u03b4_2805_, lean_object* v_m_2806_, lean_object* v_inst_2807_, lean_object* v_inst_2808_, lean_object* v_inst_2809_, lean_object* v_f_2810_, lean_object* v_init_2811_, lean_object* v_t_2812_){
_start:
{
lean_object* v_toApplicative_2813_; lean_object* v_toBind_2814_; lean_object* v___f_2815_; lean_object* v___f_2816_; lean_object* v___f_2817_; lean_object* v___f_2818_; lean_object* v___f_2819_; lean_object* v___f_2820_; lean_object* v___x_2821_; lean_object* v___x_2822_; 
v_toApplicative_2813_ = lean_ctor_get(v_inst_2807_, 0);
lean_inc_ref(v_toApplicative_2813_);
v_toBind_2814_ = lean_ctor_get(v_inst_2807_, 1);
lean_inc_n(v_toBind_2814_, 2);
lean_dec_ref(v_inst_2807_);
v___f_2815_ = lean_ctor_get(v_toApplicative_2813_, 0);
lean_inc_ref(v___f_2815_);
v___f_2816_ = lean_ctor_get(v_toApplicative_2813_, 1);
lean_inc_n(v___f_2816_, 2);
v___f_2817_ = lean_ctor_get(v_toApplicative_2813_, 2);
lean_inc(v___f_2817_);
v___f_2818_ = lean_ctor_get(v_toApplicative_2813_, 3);
lean_inc(v___f_2818_);
v___f_2819_ = lean_ctor_get(v_toApplicative_2813_, 4);
lean_inc(v___f_2819_);
lean_dec_ref(v_toApplicative_2813_);
v___f_2820_ = lean_alloc_closure((void*)(l_Std_ExtDTreeMap_forIn___redArg___lam__0), 2, 1);
lean_closure_set(v___f_2820_, 0, v___f_2816_);
v___x_2821_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___f_2815_, v___f_2816_, v___f_2817_, v___f_2818_, v___f_2819_, v_toBind_2814_, v_f_2810_, v_init_2811_, v_t_2812_);
v___x_2822_ = lean_apply_4(v_toBind_2814_, lean_box(0), lean_box(0), v___x_2821_, v___f_2820_);
return v___x_2822_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_forIn___boxed(lean_object* v_00_u03b1_2823_, lean_object* v_00_u03b2_2824_, lean_object* v_cmp_2825_, lean_object* v_00_u03b4_2826_, lean_object* v_m_2827_, lean_object* v_inst_2828_, lean_object* v_inst_2829_, lean_object* v_inst_2830_, lean_object* v_f_2831_, lean_object* v_init_2832_, lean_object* v_t_2833_){
_start:
{
lean_object* v_res_2834_; 
v_res_2834_ = l_Std_ExtDTreeMap_forIn(v_00_u03b1_2823_, v_00_u03b2_2824_, v_cmp_2825_, v_00_u03b4_2826_, v_m_2827_, v_inst_2828_, v_inst_2829_, v_inst_2830_, v_f_2831_, v_init_2832_, v_t_2833_);
lean_dec_ref(v_cmp_2825_);
return v_res_2834_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instForMSigmaOfTransCmpOfLawfulMonad___redArg___lam__0(lean_object* v_f_2835_, lean_object* v_x_2836_, lean_object* v_k_2837_, lean_object* v_v_2838_){
_start:
{
lean_object* v___x_2839_; lean_object* v___x_2840_; 
v___x_2839_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2839_, 0, v_k_2837_);
lean_ctor_set(v___x_2839_, 1, v_v_2838_);
v___x_2840_ = lean_apply_1(v_f_2835_, v___x_2839_);
return v___x_2840_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instForMSigmaOfTransCmpOfLawfulMonad___redArg___lam__1(lean_object* v_inst_2841_, lean_object* v_t_2842_, lean_object* v_f_2843_){
_start:
{
lean_object* v___f_2844_; lean_object* v___f_2845_; lean_object* v___f_2846_; lean_object* v___f_2847_; lean_object* v___f_2848_; lean_object* v___f_2849_; lean_object* v___f_2850_; lean_object* v___f_2851_; lean_object* v___x_2852_; lean_object* v___x_2853_; 
v___f_2844_ = lean_ctor_get(v_inst_2841_, 0);
lean_inc_ref(v___f_2844_);
v___f_2845_ = lean_ctor_get(v_inst_2841_, 1);
lean_inc(v___f_2845_);
lean_dec_ref(v_inst_2841_);
v___f_2846_ = lean_ctor_get(v___f_2844_, 0);
lean_inc_ref(v___f_2846_);
v___f_2847_ = lean_ctor_get(v___f_2844_, 1);
lean_inc(v___f_2847_);
v___f_2848_ = lean_ctor_get(v___f_2844_, 2);
lean_inc(v___f_2848_);
v___f_2849_ = lean_ctor_get(v___f_2844_, 3);
lean_inc(v___f_2849_);
v___f_2850_ = lean_ctor_get(v___f_2844_, 4);
lean_inc(v___f_2850_);
lean_dec_ref(v___f_2844_);
v___f_2851_ = lean_alloc_closure((void*)(l_Std_ExtDTreeMap_instForMSigmaOfTransCmpOfLawfulMonad___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2851_, 0, v_f_2843_);
v___x_2852_ = lean_box(0);
v___x_2853_ = l_Std_DTreeMap_Internal_Impl_foldlM___flat___redArg(v___f_2846_, v___f_2847_, v___f_2848_, v___f_2849_, v___f_2850_, v___f_2845_, v___f_2851_, v___x_2852_, v_t_2842_);
return v___x_2853_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instForMSigmaOfTransCmpOfLawfulMonad___redArg(lean_object* v_inst_2854_){
_start:
{
lean_object* v___f_2855_; 
v___f_2855_ = lean_alloc_closure((void*)(l_Std_ExtDTreeMap_instForMSigmaOfTransCmpOfLawfulMonad___redArg___lam__1), 3, 1);
lean_closure_set(v___f_2855_, 0, v_inst_2854_);
return v___f_2855_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instForMSigmaOfTransCmpOfLawfulMonad(lean_object* v_00_u03b1_2856_, lean_object* v_00_u03b2_2857_, lean_object* v_cmp_2858_, lean_object* v_m_2859_, lean_object* v_inst_2860_, lean_object* v_inst_2861_, lean_object* v_inst_2862_){
_start:
{
lean_object* v___f_2863_; 
v___f_2863_ = lean_alloc_closure((void*)(l_Std_ExtDTreeMap_instForMSigmaOfTransCmpOfLawfulMonad___redArg___lam__1), 3, 1);
lean_closure_set(v___f_2863_, 0, v_inst_2861_);
return v___f_2863_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instForMSigmaOfTransCmpOfLawfulMonad___boxed(lean_object* v_00_u03b1_2864_, lean_object* v_00_u03b2_2865_, lean_object* v_cmp_2866_, lean_object* v_m_2867_, lean_object* v_inst_2868_, lean_object* v_inst_2869_, lean_object* v_inst_2870_){
_start:
{
lean_object* v_res_2871_; 
v_res_2871_ = l_Std_ExtDTreeMap_instForMSigmaOfTransCmpOfLawfulMonad(v_00_u03b1_2864_, v_00_u03b2_2865_, v_cmp_2866_, v_m_2867_, v_inst_2868_, v_inst_2869_, v_inst_2870_);
lean_dec_ref(v_cmp_2866_);
return v_res_2871_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instForInSigmaOfTransCmpOfLawfulMonad___redArg___lam__0(lean_object* v_f_2872_, lean_object* v_a_2873_, lean_object* v_b_2874_, lean_object* v_acc_2875_){
_start:
{
lean_object* v___x_2876_; lean_object* v___x_2877_; 
v___x_2876_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2876_, 0, v_a_2873_);
lean_ctor_set(v___x_2876_, 1, v_b_2874_);
v___x_2877_ = lean_apply_2(v_f_2872_, v___x_2876_, v_acc_2875_);
return v___x_2877_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instForInSigmaOfTransCmpOfLawfulMonad___redArg___lam__2(lean_object* v_inst_2878_, lean_object* v_00_u03b2_2879_, lean_object* v_m_2880_, lean_object* v_init_2881_, lean_object* v_f_2882_){
_start:
{
lean_object* v_toApplicative_2883_; lean_object* v_toBind_2884_; lean_object* v___f_2885_; lean_object* v___f_2886_; lean_object* v___f_2887_; lean_object* v___f_2888_; lean_object* v___f_2889_; lean_object* v___f_2890_; lean_object* v___f_2891_; lean_object* v___x_2892_; lean_object* v___x_2893_; 
v_toApplicative_2883_ = lean_ctor_get(v_inst_2878_, 0);
lean_inc_ref(v_toApplicative_2883_);
v_toBind_2884_ = lean_ctor_get(v_inst_2878_, 1);
lean_inc_n(v_toBind_2884_, 2);
lean_dec_ref(v_inst_2878_);
v___f_2885_ = lean_ctor_get(v_toApplicative_2883_, 0);
lean_inc_ref(v___f_2885_);
v___f_2886_ = lean_ctor_get(v_toApplicative_2883_, 1);
lean_inc_n(v___f_2886_, 2);
v___f_2887_ = lean_ctor_get(v_toApplicative_2883_, 2);
lean_inc(v___f_2887_);
v___f_2888_ = lean_ctor_get(v_toApplicative_2883_, 3);
lean_inc(v___f_2888_);
v___f_2889_ = lean_ctor_get(v_toApplicative_2883_, 4);
lean_inc(v___f_2889_);
lean_dec_ref(v_toApplicative_2883_);
v___f_2890_ = lean_alloc_closure((void*)(l_Std_ExtDTreeMap_instForInSigmaOfTransCmpOfLawfulMonad___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2890_, 0, v_f_2882_);
v___f_2891_ = lean_alloc_closure((void*)(l_Std_ExtDTreeMap_forIn___redArg___lam__0), 2, 1);
lean_closure_set(v___f_2891_, 0, v___f_2886_);
v___x_2892_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___f_2885_, v___f_2886_, v___f_2887_, v___f_2888_, v___f_2889_, v_toBind_2884_, v___f_2890_, v_init_2881_, v_m_2880_);
v___x_2893_ = lean_apply_4(v_toBind_2884_, lean_box(0), lean_box(0), v___x_2892_, v___f_2891_);
return v___x_2893_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instForInSigmaOfTransCmpOfLawfulMonad___redArg(lean_object* v_inst_2894_){
_start:
{
lean_object* v___f_2895_; 
v___f_2895_ = lean_alloc_closure((void*)(l_Std_ExtDTreeMap_instForInSigmaOfTransCmpOfLawfulMonad___redArg___lam__2), 5, 1);
lean_closure_set(v___f_2895_, 0, v_inst_2894_);
return v___f_2895_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instForInSigmaOfTransCmpOfLawfulMonad(lean_object* v_00_u03b1_2896_, lean_object* v_00_u03b2_2897_, lean_object* v_cmp_2898_, lean_object* v_m_2899_, lean_object* v_inst_2900_, lean_object* v_inst_2901_, lean_object* v_inst_2902_){
_start:
{
lean_object* v___f_2903_; 
v___f_2903_ = lean_alloc_closure((void*)(l_Std_ExtDTreeMap_instForInSigmaOfTransCmpOfLawfulMonad___redArg___lam__2), 5, 1);
lean_closure_set(v___f_2903_, 0, v_inst_2901_);
return v___f_2903_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instForInSigmaOfTransCmpOfLawfulMonad___boxed(lean_object* v_00_u03b1_2904_, lean_object* v_00_u03b2_2905_, lean_object* v_cmp_2906_, lean_object* v_m_2907_, lean_object* v_inst_2908_, lean_object* v_inst_2909_, lean_object* v_inst_2910_){
_start:
{
lean_object* v_res_2911_; 
v_res_2911_ = l_Std_ExtDTreeMap_instForInSigmaOfTransCmpOfLawfulMonad(v_00_u03b1_2904_, v_00_u03b2_2905_, v_cmp_2906_, v_m_2907_, v_inst_2908_, v_inst_2909_, v_inst_2910_);
lean_dec_ref(v_cmp_2906_);
return v_res_2911_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_forMUncurried___redArg___lam__0(lean_object* v_f_2912_, lean_object* v_x_2913_, lean_object* v_k_2914_, lean_object* v_v_2915_){
_start:
{
lean_object* v___x_2916_; lean_object* v___x_2917_; 
v___x_2916_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2916_, 0, v_k_2914_);
lean_ctor_set(v___x_2916_, 1, v_v_2915_);
v___x_2917_ = lean_apply_1(v_f_2912_, v___x_2916_);
return v___x_2917_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_forMUncurried___redArg(lean_object* v_inst_2918_, lean_object* v_f_2919_, lean_object* v_t_2920_){
_start:
{
lean_object* v___f_2921_; lean_object* v___f_2922_; lean_object* v___f_2923_; lean_object* v___f_2924_; lean_object* v___f_2925_; lean_object* v___f_2926_; lean_object* v___f_2927_; lean_object* v___f_2928_; lean_object* v___x_2929_; lean_object* v___x_2930_; 
v___f_2921_ = lean_ctor_get(v_inst_2918_, 0);
lean_inc_ref(v___f_2921_);
v___f_2922_ = lean_ctor_get(v_inst_2918_, 1);
lean_inc(v___f_2922_);
lean_dec_ref(v_inst_2918_);
v___f_2923_ = lean_ctor_get(v___f_2921_, 0);
lean_inc_ref(v___f_2923_);
v___f_2924_ = lean_ctor_get(v___f_2921_, 1);
lean_inc(v___f_2924_);
v___f_2925_ = lean_ctor_get(v___f_2921_, 2);
lean_inc(v___f_2925_);
v___f_2926_ = lean_ctor_get(v___f_2921_, 3);
lean_inc(v___f_2926_);
v___f_2927_ = lean_ctor_get(v___f_2921_, 4);
lean_inc(v___f_2927_);
lean_dec_ref(v___f_2921_);
v___f_2928_ = lean_alloc_closure((void*)(l_Std_ExtDTreeMap_Const_forMUncurried___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2928_, 0, v_f_2919_);
v___x_2929_ = lean_box(0);
v___x_2930_ = l_Std_DTreeMap_Internal_Impl_foldlM___flat___redArg(v___f_2923_, v___f_2924_, v___f_2925_, v___f_2926_, v___f_2927_, v___f_2922_, v___f_2928_, v___x_2929_, v_t_2920_);
return v___x_2930_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_forMUncurried(lean_object* v_00_u03b1_2931_, lean_object* v_cmp_2932_, lean_object* v_m_2933_, lean_object* v_inst_2934_, lean_object* v_inst_2935_, lean_object* v_00_u03b2_2936_, lean_object* v_inst_2937_, lean_object* v_f_2938_, lean_object* v_t_2939_){
_start:
{
lean_object* v___f_2940_; lean_object* v___f_2941_; lean_object* v___f_2942_; lean_object* v___f_2943_; lean_object* v___f_2944_; lean_object* v___f_2945_; lean_object* v___f_2946_; lean_object* v___f_2947_; lean_object* v___x_2948_; lean_object* v___x_2949_; 
v___f_2940_ = lean_ctor_get(v_inst_2934_, 0);
lean_inc_ref(v___f_2940_);
v___f_2941_ = lean_ctor_get(v_inst_2934_, 1);
lean_inc(v___f_2941_);
lean_dec_ref(v_inst_2934_);
v___f_2942_ = lean_ctor_get(v___f_2940_, 0);
lean_inc_ref(v___f_2942_);
v___f_2943_ = lean_ctor_get(v___f_2940_, 1);
lean_inc(v___f_2943_);
v___f_2944_ = lean_ctor_get(v___f_2940_, 2);
lean_inc(v___f_2944_);
v___f_2945_ = lean_ctor_get(v___f_2940_, 3);
lean_inc(v___f_2945_);
v___f_2946_ = lean_ctor_get(v___f_2940_, 4);
lean_inc(v___f_2946_);
lean_dec_ref(v___f_2940_);
v___f_2947_ = lean_alloc_closure((void*)(l_Std_ExtDTreeMap_Const_forMUncurried___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2947_, 0, v_f_2938_);
v___x_2948_ = lean_box(0);
v___x_2949_ = l_Std_DTreeMap_Internal_Impl_foldlM___flat___redArg(v___f_2942_, v___f_2943_, v___f_2944_, v___f_2945_, v___f_2946_, v___f_2941_, v___f_2947_, v___x_2948_, v_t_2939_);
return v___x_2949_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_forMUncurried___boxed(lean_object* v_00_u03b1_2950_, lean_object* v_cmp_2951_, lean_object* v_m_2952_, lean_object* v_inst_2953_, lean_object* v_inst_2954_, lean_object* v_00_u03b2_2955_, lean_object* v_inst_2956_, lean_object* v_f_2957_, lean_object* v_t_2958_){
_start:
{
lean_object* v_res_2959_; 
v_res_2959_ = l_Std_ExtDTreeMap_Const_forMUncurried(v_00_u03b1_2950_, v_cmp_2951_, v_m_2952_, v_inst_2953_, v_inst_2954_, v_00_u03b2_2955_, v_inst_2956_, v_f_2957_, v_t_2958_);
lean_dec_ref(v_cmp_2951_);
return v_res_2959_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_forInUncurried___redArg___lam__0(lean_object* v_f_2960_, lean_object* v_a_2961_, lean_object* v_b_2962_, lean_object* v_acc_2963_){
_start:
{
lean_object* v___x_2964_; lean_object* v___x_2965_; 
v___x_2964_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2964_, 0, v_a_2961_);
lean_ctor_set(v___x_2964_, 1, v_b_2962_);
v___x_2965_ = lean_apply_2(v_f_2960_, v___x_2964_, v_acc_2963_);
return v___x_2965_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_forInUncurried___redArg(lean_object* v_inst_2966_, lean_object* v_f_2967_, lean_object* v_init_2968_, lean_object* v_t_2969_){
_start:
{
lean_object* v_toApplicative_2970_; lean_object* v_toBind_2971_; lean_object* v___f_2972_; lean_object* v___f_2973_; lean_object* v___f_2974_; lean_object* v___f_2975_; lean_object* v___f_2976_; lean_object* v___f_2977_; lean_object* v___f_2978_; lean_object* v___x_2979_; lean_object* v___x_2980_; 
v_toApplicative_2970_ = lean_ctor_get(v_inst_2966_, 0);
lean_inc_ref(v_toApplicative_2970_);
v_toBind_2971_ = lean_ctor_get(v_inst_2966_, 1);
lean_inc_n(v_toBind_2971_, 2);
lean_dec_ref(v_inst_2966_);
v___f_2972_ = lean_ctor_get(v_toApplicative_2970_, 0);
lean_inc_ref(v___f_2972_);
v___f_2973_ = lean_ctor_get(v_toApplicative_2970_, 1);
lean_inc_n(v___f_2973_, 2);
v___f_2974_ = lean_ctor_get(v_toApplicative_2970_, 2);
lean_inc(v___f_2974_);
v___f_2975_ = lean_ctor_get(v_toApplicative_2970_, 3);
lean_inc(v___f_2975_);
v___f_2976_ = lean_ctor_get(v_toApplicative_2970_, 4);
lean_inc(v___f_2976_);
lean_dec_ref(v_toApplicative_2970_);
v___f_2977_ = lean_alloc_closure((void*)(l_Std_ExtDTreeMap_Const_forInUncurried___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2977_, 0, v_f_2967_);
v___f_2978_ = lean_alloc_closure((void*)(l_Std_ExtDTreeMap_forIn___redArg___lam__0), 2, 1);
lean_closure_set(v___f_2978_, 0, v___f_2973_);
v___x_2979_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___f_2972_, v___f_2973_, v___f_2974_, v___f_2975_, v___f_2976_, v_toBind_2971_, v___f_2977_, v_init_2968_, v_t_2969_);
v___x_2980_ = lean_apply_4(v_toBind_2971_, lean_box(0), lean_box(0), v___x_2979_, v___f_2978_);
return v___x_2980_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_forInUncurried(lean_object* v_00_u03b1_2981_, lean_object* v_cmp_2982_, lean_object* v_00_u03b4_2983_, lean_object* v_m_2984_, lean_object* v_inst_2985_, lean_object* v_inst_2986_, lean_object* v_00_u03b2_2987_, lean_object* v_inst_2988_, lean_object* v_f_2989_, lean_object* v_init_2990_, lean_object* v_t_2991_){
_start:
{
lean_object* v_toApplicative_2992_; lean_object* v_toBind_2993_; lean_object* v___f_2994_; lean_object* v___f_2995_; lean_object* v___f_2996_; lean_object* v___f_2997_; lean_object* v___f_2998_; lean_object* v___f_2999_; lean_object* v___f_3000_; lean_object* v___x_3001_; lean_object* v___x_3002_; 
v_toApplicative_2992_ = lean_ctor_get(v_inst_2985_, 0);
lean_inc_ref(v_toApplicative_2992_);
v_toBind_2993_ = lean_ctor_get(v_inst_2985_, 1);
lean_inc_n(v_toBind_2993_, 2);
lean_dec_ref(v_inst_2985_);
v___f_2994_ = lean_ctor_get(v_toApplicative_2992_, 0);
lean_inc_ref(v___f_2994_);
v___f_2995_ = lean_ctor_get(v_toApplicative_2992_, 1);
lean_inc_n(v___f_2995_, 2);
v___f_2996_ = lean_ctor_get(v_toApplicative_2992_, 2);
lean_inc(v___f_2996_);
v___f_2997_ = lean_ctor_get(v_toApplicative_2992_, 3);
lean_inc(v___f_2997_);
v___f_2998_ = lean_ctor_get(v_toApplicative_2992_, 4);
lean_inc(v___f_2998_);
lean_dec_ref(v_toApplicative_2992_);
v___f_2999_ = lean_alloc_closure((void*)(l_Std_ExtDTreeMap_Const_forInUncurried___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2999_, 0, v_f_2989_);
v___f_3000_ = lean_alloc_closure((void*)(l_Std_ExtDTreeMap_forIn___redArg___lam__0), 2, 1);
lean_closure_set(v___f_3000_, 0, v___f_2995_);
v___x_3001_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___f_2994_, v___f_2995_, v___f_2996_, v___f_2997_, v___f_2998_, v_toBind_2993_, v___f_2999_, v_init_2990_, v_t_2991_);
v___x_3002_ = lean_apply_4(v_toBind_2993_, lean_box(0), lean_box(0), v___x_3001_, v___f_3000_);
return v___x_3002_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_forInUncurried___boxed(lean_object* v_00_u03b1_3003_, lean_object* v_cmp_3004_, lean_object* v_00_u03b4_3005_, lean_object* v_m_3006_, lean_object* v_inst_3007_, lean_object* v_inst_3008_, lean_object* v_00_u03b2_3009_, lean_object* v_inst_3010_, lean_object* v_f_3011_, lean_object* v_init_3012_, lean_object* v_t_3013_){
_start:
{
lean_object* v_res_3014_; 
v_res_3014_ = l_Std_ExtDTreeMap_Const_forInUncurried(v_00_u03b1_3003_, v_cmp_3004_, v_00_u03b4_3005_, v_m_3006_, v_inst_3007_, v_inst_3008_, v_00_u03b2_3009_, v_inst_3010_, v_f_3011_, v_init_3012_, v_t_3013_);
lean_dec_ref(v_cmp_3004_);
return v_res_3014_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_any___redArg___lam__0(lean_object* v_p_3015_, lean_object* v___x_3016_, lean_object* v___x_3017_, lean_object* v_a_3018_, lean_object* v_b_3019_, lean_object* v_acc_3020_){
_start:
{
lean_object* v___x_3021_; uint8_t v___x_3022_; 
v___x_3021_ = lean_apply_2(v_p_3015_, v_a_3018_, v_b_3019_);
v___x_3022_ = lean_unbox(v___x_3021_);
if (v___x_3022_ == 0)
{
lean_object* v___x_3023_; 
v___x_3023_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3023_, 0, v___x_3016_);
return v___x_3023_;
}
else
{
lean_object* v___x_3024_; lean_object* v___x_3025_; lean_object* v___x_3026_; 
lean_dec_ref(v___x_3016_);
v___x_3024_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3024_, 0, v___x_3021_);
v___x_3025_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3025_, 0, v___x_3024_);
lean_ctor_set(v___x_3025_, 1, v___x_3017_);
v___x_3026_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3026_, 0, v___x_3025_);
return v___x_3026_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_any___redArg___lam__0___boxed(lean_object* v_p_3027_, lean_object* v___x_3028_, lean_object* v___x_3029_, lean_object* v_a_3030_, lean_object* v_b_3031_, lean_object* v_acc_3032_){
_start:
{
lean_object* v_res_3033_; 
v_res_3033_ = l_Std_ExtDTreeMap_any___redArg___lam__0(v_p_3027_, v___x_3028_, v___x_3029_, v_a_3030_, v_b_3031_, v_acc_3032_);
lean_dec_ref(v_acc_3032_);
return v_res_3033_;
}
}
LEAN_EXPORT uint8_t l_Std_ExtDTreeMap_any___redArg(lean_object* v_t_3037_, lean_object* v_p_3038_){
_start:
{
lean_object* v___y_3040_; lean_object* v___f_3045_; lean_object* v___f_3046_; lean_object* v___f_3047_; lean_object* v___f_3048_; lean_object* v___f_3049_; lean_object* v___x_3050_; lean_object* v___x_3051_; lean_object* v___x_3052_; lean_object* v___f_3053_; lean_object* v___x_3054_; lean_object* v_a_3055_; 
v___f_3045_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__2));
v___f_3046_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__3));
v___f_3047_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__4));
v___f_3048_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__5));
v___f_3049_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__6));
v___x_3050_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__7));
v___x_3051_ = lean_box(0);
v___x_3052_ = ((lean_object*)(l_Std_ExtDTreeMap_any___redArg___closed__0));
v___f_3053_ = lean_alloc_closure((void*)(l_Std_ExtDTreeMap_any___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_3053_, 0, v_p_3038_);
lean_closure_set(v___f_3053_, 1, v___x_3052_);
lean_closure_set(v___f_3053_, 2, v___x_3051_);
v___x_3054_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___x_3050_, v___f_3045_, v___f_3046_, v___f_3047_, v___f_3048_, v___f_3049_, v___f_3053_, v___x_3052_, v_t_3037_);
v_a_3055_ = lean_ctor_get(v___x_3054_, 0);
lean_inc(v_a_3055_);
lean_dec(v___x_3054_);
v___y_3040_ = v_a_3055_;
goto v___jp_3039_;
v___jp_3039_:
{
lean_object* v_fst_3041_; 
v_fst_3041_ = lean_ctor_get(v___y_3040_, 0);
lean_inc(v_fst_3041_);
lean_dec_ref(v___y_3040_);
if (lean_obj_tag(v_fst_3041_) == 0)
{
uint8_t v___x_3042_; 
v___x_3042_ = 0;
return v___x_3042_;
}
else
{
lean_object* v_val_3043_; uint8_t v___x_3044_; 
v_val_3043_ = lean_ctor_get(v_fst_3041_, 0);
lean_inc(v_val_3043_);
lean_dec_ref_known(v_fst_3041_, 1);
v___x_3044_ = lean_unbox(v_val_3043_);
lean_dec(v_val_3043_);
return v___x_3044_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_any___redArg___boxed(lean_object* v_t_3056_, lean_object* v_p_3057_){
_start:
{
uint8_t v_res_3058_; lean_object* v_r_3059_; 
v_res_3058_ = l_Std_ExtDTreeMap_any___redArg(v_t_3056_, v_p_3057_);
v_r_3059_ = lean_box(v_res_3058_);
return v_r_3059_;
}
}
LEAN_EXPORT uint8_t l_Std_ExtDTreeMap_any(lean_object* v_00_u03b1_3060_, lean_object* v_00_u03b2_3061_, lean_object* v_cmp_3062_, lean_object* v_inst_3063_, lean_object* v_t_3064_, lean_object* v_p_3065_){
_start:
{
lean_object* v___y_3067_; lean_object* v___f_3072_; lean_object* v___f_3073_; lean_object* v___f_3074_; lean_object* v___f_3075_; lean_object* v___f_3076_; lean_object* v___x_3077_; lean_object* v___x_3078_; lean_object* v___x_3079_; lean_object* v___f_3080_; lean_object* v___x_3081_; lean_object* v_a_3082_; 
v___f_3072_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__2));
v___f_3073_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__3));
v___f_3074_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__4));
v___f_3075_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__5));
v___f_3076_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__6));
v___x_3077_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__7));
v___x_3078_ = lean_box(0);
v___x_3079_ = ((lean_object*)(l_Std_ExtDTreeMap_any___redArg___closed__0));
v___f_3080_ = lean_alloc_closure((void*)(l_Std_ExtDTreeMap_any___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_3080_, 0, v_p_3065_);
lean_closure_set(v___f_3080_, 1, v___x_3079_);
lean_closure_set(v___f_3080_, 2, v___x_3078_);
v___x_3081_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___x_3077_, v___f_3072_, v___f_3073_, v___f_3074_, v___f_3075_, v___f_3076_, v___f_3080_, v___x_3079_, v_t_3064_);
v_a_3082_ = lean_ctor_get(v___x_3081_, 0);
lean_inc(v_a_3082_);
lean_dec(v___x_3081_);
v___y_3067_ = v_a_3082_;
goto v___jp_3066_;
v___jp_3066_:
{
lean_object* v_fst_3068_; 
v_fst_3068_ = lean_ctor_get(v___y_3067_, 0);
lean_inc(v_fst_3068_);
lean_dec_ref(v___y_3067_);
if (lean_obj_tag(v_fst_3068_) == 0)
{
uint8_t v___x_3069_; 
v___x_3069_ = 0;
return v___x_3069_;
}
else
{
lean_object* v_val_3070_; uint8_t v___x_3071_; 
v_val_3070_ = lean_ctor_get(v_fst_3068_, 0);
lean_inc(v_val_3070_);
lean_dec_ref_known(v_fst_3068_, 1);
v___x_3071_ = lean_unbox(v_val_3070_);
lean_dec(v_val_3070_);
return v___x_3071_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_any___boxed(lean_object* v_00_u03b1_3083_, lean_object* v_00_u03b2_3084_, lean_object* v_cmp_3085_, lean_object* v_inst_3086_, lean_object* v_t_3087_, lean_object* v_p_3088_){
_start:
{
uint8_t v_res_3089_; lean_object* v_r_3090_; 
v_res_3089_ = l_Std_ExtDTreeMap_any(v_00_u03b1_3083_, v_00_u03b2_3084_, v_cmp_3085_, v_inst_3086_, v_t_3087_, v_p_3088_);
lean_dec_ref(v_cmp_3085_);
v_r_3090_ = lean_box(v_res_3089_);
return v_r_3090_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_all___redArg___lam__0(lean_object* v_p_3091_, lean_object* v___x_3092_, lean_object* v___x_3093_, lean_object* v_a_3094_, lean_object* v_b_3095_, lean_object* v_acc_3096_){
_start:
{
lean_object* v___x_3097_; uint8_t v___x_3098_; 
v___x_3097_ = lean_apply_2(v_p_3091_, v_a_3094_, v_b_3095_);
v___x_3098_ = lean_unbox(v___x_3097_);
if (v___x_3098_ == 0)
{
lean_object* v___x_3099_; lean_object* v___x_3100_; lean_object* v___x_3101_; 
lean_dec_ref(v___x_3093_);
v___x_3099_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3099_, 0, v___x_3097_);
v___x_3100_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3100_, 0, v___x_3099_);
lean_ctor_set(v___x_3100_, 1, v___x_3092_);
v___x_3101_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3101_, 0, v___x_3100_);
return v___x_3101_;
}
else
{
lean_object* v___x_3102_; 
v___x_3102_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3102_, 0, v___x_3093_);
return v___x_3102_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_all___redArg___lam__0___boxed(lean_object* v_p_3103_, lean_object* v___x_3104_, lean_object* v___x_3105_, lean_object* v_a_3106_, lean_object* v_b_3107_, lean_object* v_acc_3108_){
_start:
{
lean_object* v_res_3109_; 
v_res_3109_ = l_Std_ExtDTreeMap_all___redArg___lam__0(v_p_3103_, v___x_3104_, v___x_3105_, v_a_3106_, v_b_3107_, v_acc_3108_);
lean_dec_ref(v_acc_3108_);
return v_res_3109_;
}
}
LEAN_EXPORT uint8_t l_Std_ExtDTreeMap_all___redArg(lean_object* v_t_3110_, lean_object* v_p_3111_){
_start:
{
lean_object* v___y_3113_; lean_object* v___f_3118_; lean_object* v___f_3119_; lean_object* v___f_3120_; lean_object* v___f_3121_; lean_object* v___f_3122_; lean_object* v___x_3123_; lean_object* v___x_3124_; lean_object* v___x_3125_; lean_object* v___f_3126_; lean_object* v___x_3127_; lean_object* v_a_3128_; 
v___f_3118_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__2));
v___f_3119_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__3));
v___f_3120_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__4));
v___f_3121_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__5));
v___f_3122_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__6));
v___x_3123_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__7));
v___x_3124_ = lean_box(0);
v___x_3125_ = ((lean_object*)(l_Std_ExtDTreeMap_any___redArg___closed__0));
v___f_3126_ = lean_alloc_closure((void*)(l_Std_ExtDTreeMap_all___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_3126_, 0, v_p_3111_);
lean_closure_set(v___f_3126_, 1, v___x_3124_);
lean_closure_set(v___f_3126_, 2, v___x_3125_);
v___x_3127_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___x_3123_, v___f_3118_, v___f_3119_, v___f_3120_, v___f_3121_, v___f_3122_, v___f_3126_, v___x_3125_, v_t_3110_);
v_a_3128_ = lean_ctor_get(v___x_3127_, 0);
lean_inc(v_a_3128_);
lean_dec(v___x_3127_);
v___y_3113_ = v_a_3128_;
goto v___jp_3112_;
v___jp_3112_:
{
lean_object* v_fst_3114_; 
v_fst_3114_ = lean_ctor_get(v___y_3113_, 0);
lean_inc(v_fst_3114_);
lean_dec_ref(v___y_3113_);
if (lean_obj_tag(v_fst_3114_) == 0)
{
uint8_t v___x_3115_; 
v___x_3115_ = 1;
return v___x_3115_;
}
else
{
lean_object* v_val_3116_; uint8_t v___x_3117_; 
v_val_3116_ = lean_ctor_get(v_fst_3114_, 0);
lean_inc(v_val_3116_);
lean_dec_ref_known(v_fst_3114_, 1);
v___x_3117_ = lean_unbox(v_val_3116_);
lean_dec(v_val_3116_);
return v___x_3117_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_all___redArg___boxed(lean_object* v_t_3129_, lean_object* v_p_3130_){
_start:
{
uint8_t v_res_3131_; lean_object* v_r_3132_; 
v_res_3131_ = l_Std_ExtDTreeMap_all___redArg(v_t_3129_, v_p_3130_);
v_r_3132_ = lean_box(v_res_3131_);
return v_r_3132_;
}
}
LEAN_EXPORT uint8_t l_Std_ExtDTreeMap_all(lean_object* v_00_u03b1_3133_, lean_object* v_00_u03b2_3134_, lean_object* v_cmp_3135_, lean_object* v_inst_3136_, lean_object* v_t_3137_, lean_object* v_p_3138_){
_start:
{
lean_object* v___y_3140_; lean_object* v___f_3145_; lean_object* v___f_3146_; lean_object* v___f_3147_; lean_object* v___f_3148_; lean_object* v___f_3149_; lean_object* v___x_3150_; lean_object* v___x_3151_; lean_object* v___x_3152_; lean_object* v___f_3153_; lean_object* v___x_3154_; lean_object* v_a_3155_; 
v___f_3145_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__2));
v___f_3146_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__3));
v___f_3147_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__4));
v___f_3148_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__5));
v___f_3149_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__6));
v___x_3150_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__7));
v___x_3151_ = lean_box(0);
v___x_3152_ = ((lean_object*)(l_Std_ExtDTreeMap_any___redArg___closed__0));
v___f_3153_ = lean_alloc_closure((void*)(l_Std_ExtDTreeMap_all___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_3153_, 0, v_p_3138_);
lean_closure_set(v___f_3153_, 1, v___x_3151_);
lean_closure_set(v___f_3153_, 2, v___x_3152_);
v___x_3154_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___x_3150_, v___f_3145_, v___f_3146_, v___f_3147_, v___f_3148_, v___f_3149_, v___f_3153_, v___x_3152_, v_t_3137_);
v_a_3155_ = lean_ctor_get(v___x_3154_, 0);
lean_inc(v_a_3155_);
lean_dec(v___x_3154_);
v___y_3140_ = v_a_3155_;
goto v___jp_3139_;
v___jp_3139_:
{
lean_object* v_fst_3141_; 
v_fst_3141_ = lean_ctor_get(v___y_3140_, 0);
lean_inc(v_fst_3141_);
lean_dec_ref(v___y_3140_);
if (lean_obj_tag(v_fst_3141_) == 0)
{
uint8_t v___x_3142_; 
v___x_3142_ = 1;
return v___x_3142_;
}
else
{
lean_object* v_val_3143_; uint8_t v___x_3144_; 
v_val_3143_ = lean_ctor_get(v_fst_3141_, 0);
lean_inc(v_val_3143_);
lean_dec_ref_known(v_fst_3141_, 1);
v___x_3144_ = lean_unbox(v_val_3143_);
lean_dec(v_val_3143_);
return v___x_3144_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_all___boxed(lean_object* v_00_u03b1_3156_, lean_object* v_00_u03b2_3157_, lean_object* v_cmp_3158_, lean_object* v_inst_3159_, lean_object* v_t_3160_, lean_object* v_p_3161_){
_start:
{
uint8_t v_res_3162_; lean_object* v_r_3163_; 
v_res_3162_ = l_Std_ExtDTreeMap_all(v_00_u03b1_3156_, v_00_u03b2_3157_, v_cmp_3158_, v_inst_3159_, v_t_3160_, v_p_3161_);
lean_dec_ref(v_cmp_3158_);
v_r_3163_ = lean_box(v_res_3162_);
return v_r_3163_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_keys___redArg___lam__0(lean_object* v_x1_3164_, lean_object* v_x2_3165_, lean_object* v_x3_3166_){
_start:
{
lean_object* v___x_3167_; 
v___x_3167_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3167_, 0, v_x1_3164_);
lean_ctor_set(v___x_3167_, 1, v_x3_3166_);
return v___x_3167_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_keys___redArg___lam__0___boxed(lean_object* v_x1_3168_, lean_object* v_x2_3169_, lean_object* v_x3_3170_){
_start:
{
lean_object* v_res_3171_; 
v_res_3171_ = l_Std_ExtDTreeMap_keys___redArg___lam__0(v_x1_3168_, v_x2_3169_, v_x3_3170_);
lean_dec(v_x2_3169_);
return v_res_3171_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_keys___redArg(lean_object* v_t_3173_){
_start:
{
lean_object* v___f_3174_; lean_object* v___x_3175_; lean_object* v___f_3176_; lean_object* v___f_3177_; lean_object* v___f_3178_; lean_object* v___f_3179_; lean_object* v___f_3180_; lean_object* v___x_3181_; lean_object* v___x_3182_; 
v___f_3174_ = ((lean_object*)(l_Std_ExtDTreeMap_keys___redArg___closed__0));
v___x_3175_ = lean_box(0);
v___f_3176_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__2));
v___f_3177_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__3));
v___f_3178_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__4));
v___f_3179_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__5));
v___f_3180_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__6));
v___x_3181_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__7));
v___x_3182_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v___x_3181_, v___f_3176_, v___f_3177_, v___f_3178_, v___f_3179_, v___f_3180_, v___f_3174_, v___x_3175_, v_t_3173_);
return v___x_3182_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_keys(lean_object* v_00_u03b1_3183_, lean_object* v_00_u03b2_3184_, lean_object* v_cmp_3185_, lean_object* v_inst_3186_, lean_object* v_t_3187_){
_start:
{
lean_object* v___f_3188_; lean_object* v___x_3189_; lean_object* v___f_3190_; lean_object* v___f_3191_; lean_object* v___f_3192_; lean_object* v___f_3193_; lean_object* v___f_3194_; lean_object* v___x_3195_; lean_object* v___x_3196_; 
v___f_3188_ = ((lean_object*)(l_Std_ExtDTreeMap_keys___redArg___closed__0));
v___x_3189_ = lean_box(0);
v___f_3190_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__2));
v___f_3191_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__3));
v___f_3192_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__4));
v___f_3193_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__5));
v___f_3194_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__6));
v___x_3195_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__7));
v___x_3196_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v___x_3195_, v___f_3190_, v___f_3191_, v___f_3192_, v___f_3193_, v___f_3194_, v___f_3188_, v___x_3189_, v_t_3187_);
return v___x_3196_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_keys___boxed(lean_object* v_00_u03b1_3197_, lean_object* v_00_u03b2_3198_, lean_object* v_cmp_3199_, lean_object* v_inst_3200_, lean_object* v_t_3201_){
_start:
{
lean_object* v_res_3202_; 
v_res_3202_ = l_Std_ExtDTreeMap_keys(v_00_u03b1_3197_, v_00_u03b2_3198_, v_cmp_3199_, v_inst_3200_, v_t_3201_);
lean_dec_ref(v_cmp_3199_);
return v_res_3202_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_keysArray___redArg___lam__0(lean_object* v_l_3203_, lean_object* v_k_3204_, lean_object* v_x_3205_){
_start:
{
lean_object* v___x_3206_; 
v___x_3206_ = lean_array_push(v_l_3203_, v_k_3204_);
return v___x_3206_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_keysArray___redArg___lam__0___boxed(lean_object* v_l_3207_, lean_object* v_k_3208_, lean_object* v_x_3209_){
_start:
{
lean_object* v_res_3210_; 
v_res_3210_ = l_Std_ExtDTreeMap_keysArray___redArg___lam__0(v_l_3207_, v_k_3208_, v_x_3209_);
lean_dec(v_x_3209_);
return v_res_3210_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_keysArray___redArg(lean_object* v_t_3212_){
_start:
{
lean_object* v___f_3213_; lean_object* v___y_3215_; 
v___f_3213_ = ((lean_object*)(l_Std_ExtDTreeMap_keysArray___redArg___closed__0));
if (lean_obj_tag(v_t_3212_) == 0)
{
lean_object* v_size_3218_; 
v_size_3218_ = lean_ctor_get(v_t_3212_, 0);
lean_inc(v_size_3218_);
v___y_3215_ = v_size_3218_;
goto v___jp_3214_;
}
else
{
lean_object* v___x_3219_; 
v___x_3219_ = lean_unsigned_to_nat(0u);
v___y_3215_ = v___x_3219_;
goto v___jp_3214_;
}
v___jp_3214_:
{
lean_object* v___x_3216_; lean_object* v___x_3217_; 
v___x_3216_ = lean_mk_empty_array_with_capacity(v___y_3215_);
lean_dec(v___y_3215_);
v___x_3217_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_3213_, v___x_3216_, v_t_3212_);
return v___x_3217_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_keysArray(lean_object* v_00_u03b1_3220_, lean_object* v_00_u03b2_3221_, lean_object* v_cmp_3222_, lean_object* v_inst_3223_, lean_object* v_t_3224_){
_start:
{
lean_object* v___f_3225_; lean_object* v___y_3227_; 
v___f_3225_ = ((lean_object*)(l_Std_ExtDTreeMap_keysArray___redArg___closed__0));
if (lean_obj_tag(v_t_3224_) == 0)
{
lean_object* v_size_3230_; 
v_size_3230_ = lean_ctor_get(v_t_3224_, 0);
lean_inc(v_size_3230_);
v___y_3227_ = v_size_3230_;
goto v___jp_3226_;
}
else
{
lean_object* v___x_3231_; 
v___x_3231_ = lean_unsigned_to_nat(0u);
v___y_3227_ = v___x_3231_;
goto v___jp_3226_;
}
v___jp_3226_:
{
lean_object* v___x_3228_; lean_object* v___x_3229_; 
v___x_3228_ = lean_mk_empty_array_with_capacity(v___y_3227_);
lean_dec(v___y_3227_);
v___x_3229_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_3225_, v___x_3228_, v_t_3224_);
return v___x_3229_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_keysArray___boxed(lean_object* v_00_u03b1_3232_, lean_object* v_00_u03b2_3233_, lean_object* v_cmp_3234_, lean_object* v_inst_3235_, lean_object* v_t_3236_){
_start:
{
lean_object* v_res_3237_; 
v_res_3237_ = l_Std_ExtDTreeMap_keysArray(v_00_u03b1_3232_, v_00_u03b2_3233_, v_cmp_3234_, v_inst_3235_, v_t_3236_);
lean_dec_ref(v_cmp_3234_);
return v_res_3237_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_values___redArg___lam__0(lean_object* v_x1_3238_, lean_object* v_x2_3239_, lean_object* v_x3_3240_){
_start:
{
lean_object* v___x_3241_; 
v___x_3241_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3241_, 0, v_x2_3239_);
lean_ctor_set(v___x_3241_, 1, v_x3_3240_);
return v___x_3241_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_values___redArg___lam__0___boxed(lean_object* v_x1_3242_, lean_object* v_x2_3243_, lean_object* v_x3_3244_){
_start:
{
lean_object* v_res_3245_; 
v_res_3245_ = l_Std_ExtDTreeMap_values___redArg___lam__0(v_x1_3242_, v_x2_3243_, v_x3_3244_);
lean_dec(v_x1_3242_);
return v_res_3245_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_values___redArg(lean_object* v_t_3247_){
_start:
{
lean_object* v___f_3248_; lean_object* v___x_3249_; lean_object* v___f_3250_; lean_object* v___f_3251_; lean_object* v___f_3252_; lean_object* v___f_3253_; lean_object* v___f_3254_; lean_object* v___x_3255_; lean_object* v___x_3256_; 
v___f_3248_ = ((lean_object*)(l_Std_ExtDTreeMap_values___redArg___closed__0));
v___x_3249_ = lean_box(0);
v___f_3250_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__2));
v___f_3251_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__3));
v___f_3252_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__4));
v___f_3253_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__5));
v___f_3254_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__6));
v___x_3255_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__7));
v___x_3256_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v___x_3255_, v___f_3250_, v___f_3251_, v___f_3252_, v___f_3253_, v___f_3254_, v___f_3248_, v___x_3249_, v_t_3247_);
return v___x_3256_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_values(lean_object* v_00_u03b1_3257_, lean_object* v_cmp_3258_, lean_object* v_inst_3259_, lean_object* v_00_u03b2_3260_, lean_object* v_t_3261_){
_start:
{
lean_object* v___f_3262_; lean_object* v___x_3263_; lean_object* v___f_3264_; lean_object* v___f_3265_; lean_object* v___f_3266_; lean_object* v___f_3267_; lean_object* v___f_3268_; lean_object* v___x_3269_; lean_object* v___x_3270_; 
v___f_3262_ = ((lean_object*)(l_Std_ExtDTreeMap_values___redArg___closed__0));
v___x_3263_ = lean_box(0);
v___f_3264_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__2));
v___f_3265_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__3));
v___f_3266_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__4));
v___f_3267_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__5));
v___f_3268_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__6));
v___x_3269_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__7));
v___x_3270_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v___x_3269_, v___f_3264_, v___f_3265_, v___f_3266_, v___f_3267_, v___f_3268_, v___f_3262_, v___x_3263_, v_t_3261_);
return v___x_3270_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_values___boxed(lean_object* v_00_u03b1_3271_, lean_object* v_cmp_3272_, lean_object* v_inst_3273_, lean_object* v_00_u03b2_3274_, lean_object* v_t_3275_){
_start:
{
lean_object* v_res_3276_; 
v_res_3276_ = l_Std_ExtDTreeMap_values(v_00_u03b1_3271_, v_cmp_3272_, v_inst_3273_, v_00_u03b2_3274_, v_t_3275_);
lean_dec_ref(v_cmp_3272_);
return v_res_3276_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_valuesArray___redArg___lam__0(lean_object* v_l_3277_, lean_object* v_x_3278_, lean_object* v_v_3279_){
_start:
{
lean_object* v___x_3280_; 
v___x_3280_ = lean_array_push(v_l_3277_, v_v_3279_);
return v___x_3280_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_valuesArray___redArg___lam__0___boxed(lean_object* v_l_3281_, lean_object* v_x_3282_, lean_object* v_v_3283_){
_start:
{
lean_object* v_res_3284_; 
v_res_3284_ = l_Std_ExtDTreeMap_valuesArray___redArg___lam__0(v_l_3281_, v_x_3282_, v_v_3283_);
lean_dec(v_x_3282_);
return v_res_3284_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_valuesArray___redArg(lean_object* v_t_3286_){
_start:
{
lean_object* v___f_3287_; lean_object* v___y_3289_; 
v___f_3287_ = ((lean_object*)(l_Std_ExtDTreeMap_valuesArray___redArg___closed__0));
if (lean_obj_tag(v_t_3286_) == 0)
{
lean_object* v_size_3292_; 
v_size_3292_ = lean_ctor_get(v_t_3286_, 0);
lean_inc(v_size_3292_);
v___y_3289_ = v_size_3292_;
goto v___jp_3288_;
}
else
{
lean_object* v___x_3293_; 
v___x_3293_ = lean_unsigned_to_nat(0u);
v___y_3289_ = v___x_3293_;
goto v___jp_3288_;
}
v___jp_3288_:
{
lean_object* v___x_3290_; lean_object* v___x_3291_; 
v___x_3290_ = lean_mk_empty_array_with_capacity(v___y_3289_);
lean_dec(v___y_3289_);
v___x_3291_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_3287_, v___x_3290_, v_t_3286_);
return v___x_3291_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_valuesArray(lean_object* v_00_u03b1_3294_, lean_object* v_cmp_3295_, lean_object* v_inst_3296_, lean_object* v_00_u03b2_3297_, lean_object* v_t_3298_){
_start:
{
lean_object* v___f_3299_; lean_object* v___y_3301_; 
v___f_3299_ = ((lean_object*)(l_Std_ExtDTreeMap_valuesArray___redArg___closed__0));
if (lean_obj_tag(v_t_3298_) == 0)
{
lean_object* v_size_3304_; 
v_size_3304_ = lean_ctor_get(v_t_3298_, 0);
lean_inc(v_size_3304_);
v___y_3301_ = v_size_3304_;
goto v___jp_3300_;
}
else
{
lean_object* v___x_3305_; 
v___x_3305_ = lean_unsigned_to_nat(0u);
v___y_3301_ = v___x_3305_;
goto v___jp_3300_;
}
v___jp_3300_:
{
lean_object* v___x_3302_; lean_object* v___x_3303_; 
v___x_3302_ = lean_mk_empty_array_with_capacity(v___y_3301_);
lean_dec(v___y_3301_);
v___x_3303_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_3299_, v___x_3302_, v_t_3298_);
return v___x_3303_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_valuesArray___boxed(lean_object* v_00_u03b1_3306_, lean_object* v_cmp_3307_, lean_object* v_inst_3308_, lean_object* v_00_u03b2_3309_, lean_object* v_t_3310_){
_start:
{
lean_object* v_res_3311_; 
v_res_3311_ = l_Std_ExtDTreeMap_valuesArray(v_00_u03b1_3306_, v_cmp_3307_, v_inst_3308_, v_00_u03b2_3309_, v_t_3310_);
lean_dec_ref(v_cmp_3307_);
return v_res_3311_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_toList___redArg___lam__0(lean_object* v_x1_3312_, lean_object* v_x2_3313_, lean_object* v_x3_3314_){
_start:
{
lean_object* v___x_3315_; lean_object* v___x_3316_; 
v___x_3315_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3315_, 0, v_x1_3312_);
lean_ctor_set(v___x_3315_, 1, v_x2_3313_);
v___x_3316_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3316_, 0, v___x_3315_);
lean_ctor_set(v___x_3316_, 1, v_x3_3314_);
return v___x_3316_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_toList___redArg(lean_object* v_t_3318_){
_start:
{
lean_object* v___f_3319_; lean_object* v___x_3320_; lean_object* v___f_3321_; lean_object* v___f_3322_; lean_object* v___f_3323_; lean_object* v___f_3324_; lean_object* v___f_3325_; lean_object* v___x_3326_; lean_object* v___x_3327_; 
v___f_3319_ = ((lean_object*)(l_Std_ExtDTreeMap_toList___redArg___closed__0));
v___x_3320_ = lean_box(0);
v___f_3321_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__2));
v___f_3322_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__3));
v___f_3323_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__4));
v___f_3324_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__5));
v___f_3325_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__6));
v___x_3326_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__7));
v___x_3327_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v___x_3326_, v___f_3321_, v___f_3322_, v___f_3323_, v___f_3324_, v___f_3325_, v___f_3319_, v___x_3320_, v_t_3318_);
return v___x_3327_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_toList(lean_object* v_00_u03b1_3328_, lean_object* v_00_u03b2_3329_, lean_object* v_cmp_3330_, lean_object* v_inst_3331_, lean_object* v_t_3332_){
_start:
{
lean_object* v___f_3333_; lean_object* v___x_3334_; lean_object* v___f_3335_; lean_object* v___f_3336_; lean_object* v___f_3337_; lean_object* v___f_3338_; lean_object* v___f_3339_; lean_object* v___x_3340_; lean_object* v___x_3341_; 
v___f_3333_ = ((lean_object*)(l_Std_ExtDTreeMap_toList___redArg___closed__0));
v___x_3334_ = lean_box(0);
v___f_3335_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__2));
v___f_3336_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__3));
v___f_3337_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__4));
v___f_3338_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__5));
v___f_3339_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__6));
v___x_3340_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__7));
v___x_3341_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v___x_3340_, v___f_3335_, v___f_3336_, v___f_3337_, v___f_3338_, v___f_3339_, v___f_3333_, v___x_3334_, v_t_3332_);
return v___x_3341_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_toList___boxed(lean_object* v_00_u03b1_3342_, lean_object* v_00_u03b2_3343_, lean_object* v_cmp_3344_, lean_object* v_inst_3345_, lean_object* v_t_3346_){
_start:
{
lean_object* v_res_3347_; 
v_res_3347_ = l_Std_ExtDTreeMap_toList(v_00_u03b1_3342_, v_00_u03b2_3343_, v_cmp_3344_, v_inst_3345_, v_t_3346_);
lean_dec_ref(v_cmp_3344_);
return v_res_3347_;
}
}
static lean_object* _init_l_Std_ExtDTreeMap_ofList___auto__1(void){
_start:
{
lean_object* v___x_3348_; 
v___x_3348_ = lean_obj_once(&l_Std_ExtDTreeMap___auto__1___closed__25, &l_Std_ExtDTreeMap___auto__1___closed__25_once, _init_l_Std_ExtDTreeMap___auto__1___closed__25);
return v___x_3348_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_ofList___redArg___lam__0(lean_object* v_cmp_3349_, lean_object* v_a_3350_, lean_object* v_x_3351_, lean_object* v___y_3352_){
_start:
{
lean_object* v_fst_3353_; lean_object* v_snd_3354_; lean_object* v_r_3355_; lean_object* v___x_3356_; 
v_fst_3353_ = lean_ctor_get(v_a_3350_, 0);
lean_inc(v_fst_3353_);
v_snd_3354_ = lean_ctor_get(v_a_3350_, 1);
lean_inc(v_snd_3354_);
lean_dec_ref(v_a_3350_);
v_r_3355_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_3349_, v_fst_3353_, v_snd_3354_, v___y_3352_);
v___x_3356_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3356_, 0, v_r_3355_);
return v___x_3356_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_ofList___redArg(lean_object* v_l_3357_, lean_object* v_cmp_3358_){
_start:
{
lean_object* v___f_3359_; lean_object* v___f_3360_; lean_object* v___f_3361_; lean_object* v___f_3362_; lean_object* v___f_3363_; lean_object* v___f_3364_; lean_object* v___x_3365_; lean_object* v_r_3366_; lean_object* v___x_3367_; 
v___f_3359_ = lean_alloc_closure((void*)(l_Std_ExtDTreeMap_ofList___redArg___lam__0), 4, 1);
lean_closure_set(v___f_3359_, 0, v_cmp_3358_);
v___f_3360_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__2));
v___f_3361_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__3));
v___f_3362_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__4));
v___f_3363_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__5));
v___f_3364_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__6));
v___x_3365_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__7));
v_r_3366_ = lean_box(1);
lean_inc(v_l_3357_);
v___x_3367_ = l_List_forIn_x27_loop___flat___redArg(v___x_3365_, v___f_3360_, v___f_3361_, v___f_3362_, v___f_3363_, v___f_3364_, v_l_3357_, v___f_3359_, v_l_3357_, v_r_3366_);
lean_dec(v_l_3357_);
return v___x_3367_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_ofList(lean_object* v_00_u03b1_3368_, lean_object* v_00_u03b2_3369_, lean_object* v_l_3370_, lean_object* v_cmp_3371_){
_start:
{
lean_object* v___f_3372_; lean_object* v___f_3373_; lean_object* v___f_3374_; lean_object* v___f_3375_; lean_object* v___f_3376_; lean_object* v___f_3377_; lean_object* v___x_3378_; lean_object* v_r_3379_; lean_object* v___x_3380_; 
v___f_3372_ = lean_alloc_closure((void*)(l_Std_ExtDTreeMap_ofList___redArg___lam__0), 4, 1);
lean_closure_set(v___f_3372_, 0, v_cmp_3371_);
v___f_3373_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__2));
v___f_3374_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__3));
v___f_3375_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__4));
v___f_3376_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__5));
v___f_3377_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__6));
v___x_3378_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__7));
v_r_3379_ = lean_box(1);
lean_inc(v_l_3370_);
v___x_3380_ = l_List_forIn_x27_loop___flat___redArg(v___x_3378_, v___f_3373_, v___f_3374_, v___f_3375_, v___f_3376_, v___f_3377_, v_l_3370_, v___f_3372_, v_l_3370_, v_r_3379_);
lean_dec(v_l_3370_);
return v___x_3380_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_toArray___redArg___lam__0(lean_object* v_l_3381_, lean_object* v_k_3382_, lean_object* v_v_3383_){
_start:
{
lean_object* v___x_3384_; lean_object* v___x_3385_; 
v___x_3384_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3384_, 0, v_k_3382_);
lean_ctor_set(v___x_3384_, 1, v_v_3383_);
v___x_3385_ = lean_array_push(v_l_3381_, v___x_3384_);
return v___x_3385_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_toArray___redArg(lean_object* v_t_3387_){
_start:
{
lean_object* v___f_3388_; lean_object* v___y_3390_; 
v___f_3388_ = ((lean_object*)(l_Std_ExtDTreeMap_toArray___redArg___closed__0));
if (lean_obj_tag(v_t_3387_) == 0)
{
lean_object* v_size_3393_; 
v_size_3393_ = lean_ctor_get(v_t_3387_, 0);
lean_inc(v_size_3393_);
v___y_3390_ = v_size_3393_;
goto v___jp_3389_;
}
else
{
lean_object* v___x_3394_; 
v___x_3394_ = lean_unsigned_to_nat(0u);
v___y_3390_ = v___x_3394_;
goto v___jp_3389_;
}
v___jp_3389_:
{
lean_object* v___x_3391_; lean_object* v___x_3392_; 
v___x_3391_ = lean_mk_empty_array_with_capacity(v___y_3390_);
lean_dec(v___y_3390_);
v___x_3392_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_3388_, v___x_3391_, v_t_3387_);
return v___x_3392_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_toArray(lean_object* v_00_u03b1_3395_, lean_object* v_00_u03b2_3396_, lean_object* v_cmp_3397_, lean_object* v_inst_3398_, lean_object* v_t_3399_){
_start:
{
lean_object* v___f_3400_; lean_object* v___y_3402_; 
v___f_3400_ = ((lean_object*)(l_Std_ExtDTreeMap_toArray___redArg___closed__0));
if (lean_obj_tag(v_t_3399_) == 0)
{
lean_object* v_size_3405_; 
v_size_3405_ = lean_ctor_get(v_t_3399_, 0);
lean_inc(v_size_3405_);
v___y_3402_ = v_size_3405_;
goto v___jp_3401_;
}
else
{
lean_object* v___x_3406_; 
v___x_3406_ = lean_unsigned_to_nat(0u);
v___y_3402_ = v___x_3406_;
goto v___jp_3401_;
}
v___jp_3401_:
{
lean_object* v___x_3403_; lean_object* v___x_3404_; 
v___x_3403_ = lean_mk_empty_array_with_capacity(v___y_3402_);
lean_dec(v___y_3402_);
v___x_3404_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_3400_, v___x_3403_, v_t_3399_);
return v___x_3404_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_toArray___boxed(lean_object* v_00_u03b1_3407_, lean_object* v_00_u03b2_3408_, lean_object* v_cmp_3409_, lean_object* v_inst_3410_, lean_object* v_t_3411_){
_start:
{
lean_object* v_res_3412_; 
v_res_3412_ = l_Std_ExtDTreeMap_toArray(v_00_u03b1_3407_, v_00_u03b2_3408_, v_cmp_3409_, v_inst_3410_, v_t_3411_);
lean_dec_ref(v_cmp_3409_);
return v_res_3412_;
}
}
static lean_object* _init_l_Std_ExtDTreeMap_ofArray___auto__1(void){
_start:
{
lean_object* v___x_3413_; 
v___x_3413_ = lean_obj_once(&l_Std_ExtDTreeMap___auto__1___closed__25, &l_Std_ExtDTreeMap___auto__1___closed__25_once, _init_l_Std_ExtDTreeMap___auto__1___closed__25);
return v___x_3413_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_ofArray___redArg(lean_object* v_a_3423_, lean_object* v_cmp_3424_){
_start:
{
lean_object* v___f_3425_; lean_object* v___x_3426_; lean_object* v_r_3427_; size_t v_sz_3428_; size_t v___x_3429_; lean_object* v___x_3430_; 
v___f_3425_ = lean_alloc_closure((void*)(l_Std_ExtDTreeMap_ofList___redArg___lam__0), 4, 1);
lean_closure_set(v___f_3425_, 0, v_cmp_3424_);
v___x_3426_ = ((lean_object*)(l_Std_ExtDTreeMap_ofArray___redArg___closed__1));
v_r_3427_ = lean_box(1);
v_sz_3428_ = lean_array_size(v_a_3423_);
v___x_3429_ = ((size_t)0ULL);
v___x_3430_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_3426_, v_a_3423_, v___f_3425_, v_sz_3428_, v___x_3429_, v_r_3427_);
return v___x_3430_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_ofArray(lean_object* v_00_u03b1_3431_, lean_object* v_00_u03b2_3432_, lean_object* v_a_3433_, lean_object* v_cmp_3434_){
_start:
{
lean_object* v___f_3435_; lean_object* v___x_3436_; lean_object* v_r_3437_; size_t v_sz_3438_; size_t v___x_3439_; lean_object* v___x_3440_; 
v___f_3435_ = lean_alloc_closure((void*)(l_Std_ExtDTreeMap_ofList___redArg___lam__0), 4, 1);
lean_closure_set(v___f_3435_, 0, v_cmp_3434_);
v___x_3436_ = ((lean_object*)(l_Std_ExtDTreeMap_ofArray___redArg___closed__1));
v_r_3437_ = lean_box(1);
v_sz_3438_ = lean_array_size(v_a_3433_);
v___x_3439_ = ((size_t)0ULL);
v___x_3440_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_3436_, v_a_3433_, v___f_3435_, v_sz_3438_, v___x_3439_, v_r_3437_);
return v___x_3440_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_modify___redArg(lean_object* v_cmp_3441_, lean_object* v_t_3442_, lean_object* v_a_3443_, lean_object* v_f_3444_){
_start:
{
lean_object* v___x_3445_; 
v___x_3445_ = l_Std_DTreeMap_Internal_Impl_modify___redArg(v_cmp_3441_, v_a_3443_, v_f_3444_, v_t_3442_);
return v___x_3445_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_modify(lean_object* v_00_u03b1_3446_, lean_object* v_00_u03b2_3447_, lean_object* v_cmp_3448_, lean_object* v_inst_3449_, lean_object* v_inst_3450_, lean_object* v_t_3451_, lean_object* v_a_3452_, lean_object* v_f_3453_){
_start:
{
lean_object* v___x_3454_; 
v___x_3454_ = l_Std_DTreeMap_Internal_Impl_modify___redArg(v_cmp_3448_, v_a_3452_, v_f_3453_, v_t_3451_);
return v___x_3454_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_alter___redArg(lean_object* v_cmp_3455_, lean_object* v_t_3456_, lean_object* v_a_3457_, lean_object* v_f_3458_){
_start:
{
lean_object* v___x_3459_; 
v___x_3459_ = l_Std_DTreeMap_Internal_Impl_alter___redArg(v_cmp_3455_, v_a_3457_, v_f_3458_, v_t_3456_);
return v___x_3459_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_alter(lean_object* v_00_u03b1_3460_, lean_object* v_00_u03b2_3461_, lean_object* v_cmp_3462_, lean_object* v_inst_3463_, lean_object* v_inst_3464_, lean_object* v_t_3465_, lean_object* v_a_3466_, lean_object* v_f_3467_){
_start:
{
lean_object* v___x_3468_; 
v___x_3468_ = l_Std_DTreeMap_Internal_Impl_alter___redArg(v_cmp_3462_, v_a_3466_, v_f_3467_, v_t_3465_);
return v___x_3468_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_mergeWith___redArg___lam__0(lean_object* v_b_u2082_3469_, lean_object* v_mergeFn_3470_, lean_object* v_a_3471_, lean_object* v_x_3472_){
_start:
{
if (lean_obj_tag(v_x_3472_) == 0)
{
lean_object* v___x_3473_; 
lean_dec(v_a_3471_);
lean_dec(v_mergeFn_3470_);
v___x_3473_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3473_, 0, v_b_u2082_3469_);
return v___x_3473_;
}
else
{
lean_object* v_val_3474_; lean_object* v___x_3476_; uint8_t v_isShared_3477_; uint8_t v_isSharedCheck_3482_; 
v_val_3474_ = lean_ctor_get(v_x_3472_, 0);
v_isSharedCheck_3482_ = !lean_is_exclusive(v_x_3472_);
if (v_isSharedCheck_3482_ == 0)
{
v___x_3476_ = v_x_3472_;
v_isShared_3477_ = v_isSharedCheck_3482_;
goto v_resetjp_3475_;
}
else
{
lean_inc(v_val_3474_);
lean_dec(v_x_3472_);
v___x_3476_ = lean_box(0);
v_isShared_3477_ = v_isSharedCheck_3482_;
goto v_resetjp_3475_;
}
v_resetjp_3475_:
{
lean_object* v___x_3478_; lean_object* v___x_3480_; 
v___x_3478_ = lean_apply_3(v_mergeFn_3470_, v_a_3471_, v_val_3474_, v_b_u2082_3469_);
if (v_isShared_3477_ == 0)
{
lean_ctor_set(v___x_3476_, 0, v___x_3478_);
v___x_3480_ = v___x_3476_;
goto v_reusejp_3479_;
}
else
{
lean_object* v_reuseFailAlloc_3481_; 
v_reuseFailAlloc_3481_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3481_, 0, v___x_3478_);
v___x_3480_ = v_reuseFailAlloc_3481_;
goto v_reusejp_3479_;
}
v_reusejp_3479_:
{
return v___x_3480_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_mergeWith___redArg___lam__1(lean_object* v_mergeFn_3483_, lean_object* v_cmp_3484_, lean_object* v_t_3485_, lean_object* v_a_3486_, lean_object* v_b_u2082_3487_){
_start:
{
lean_object* v___f_3488_; lean_object* v___x_3489_; 
lean_inc(v_a_3486_);
v___f_3488_ = lean_alloc_closure((void*)(l_Std_ExtDTreeMap_mergeWith___redArg___lam__0), 4, 3);
lean_closure_set(v___f_3488_, 0, v_b_u2082_3487_);
lean_closure_set(v___f_3488_, 1, v_mergeFn_3483_);
lean_closure_set(v___f_3488_, 2, v_a_3486_);
v___x_3489_ = l_Std_DTreeMap_Internal_Impl_alter___redArg(v_cmp_3484_, v_a_3486_, v___f_3488_, v_t_3485_);
return v___x_3489_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_mergeWith___redArg(lean_object* v_cmp_3490_, lean_object* v_mergeFn_3491_, lean_object* v_t_u2081_3492_, lean_object* v_t_u2082_3493_){
_start:
{
lean_object* v___f_3494_; lean_object* v___x_3495_; 
v___f_3494_ = lean_alloc_closure((void*)(l_Std_ExtDTreeMap_mergeWith___redArg___lam__1), 5, 2);
lean_closure_set(v___f_3494_, 0, v_mergeFn_3491_);
lean_closure_set(v___f_3494_, 1, v_cmp_3490_);
v___x_3495_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_3494_, v_t_u2081_3492_, v_t_u2082_3493_);
return v___x_3495_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_mergeWith(lean_object* v_00_u03b1_3496_, lean_object* v_00_u03b2_3497_, lean_object* v_cmp_3498_, lean_object* v_inst_3499_, lean_object* v_inst_3500_, lean_object* v_mergeFn_3501_, lean_object* v_t_u2081_3502_, lean_object* v_t_u2082_3503_){
_start:
{
lean_object* v___f_3504_; lean_object* v___x_3505_; 
v___f_3504_ = lean_alloc_closure((void*)(l_Std_ExtDTreeMap_mergeWith___redArg___lam__1), 5, 2);
lean_closure_set(v___f_3504_, 0, v_mergeFn_3501_);
lean_closure_set(v___f_3504_, 1, v_cmp_3498_);
v___x_3505_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_3504_, v_t_u2081_3502_, v_t_u2082_3503_);
return v___x_3505_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_toList___redArg___lam__0(lean_object* v_x1_3506_, lean_object* v_x2_3507_, lean_object* v_x3_3508_){
_start:
{
lean_object* v___x_3509_; lean_object* v___x_3510_; 
v___x_3509_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3509_, 0, v_x1_3506_);
lean_ctor_set(v___x_3509_, 1, v_x2_3507_);
v___x_3510_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3510_, 0, v___x_3509_);
lean_ctor_set(v___x_3510_, 1, v_x3_3508_);
return v___x_3510_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_toList___redArg(lean_object* v_t_3512_){
_start:
{
lean_object* v___f_3513_; lean_object* v___x_3514_; lean_object* v___f_3515_; lean_object* v___f_3516_; lean_object* v___f_3517_; lean_object* v___f_3518_; lean_object* v___f_3519_; lean_object* v___x_3520_; lean_object* v___x_3521_; 
v___f_3513_ = ((lean_object*)(l_Std_ExtDTreeMap_Const_toList___redArg___closed__0));
v___x_3514_ = lean_box(0);
v___f_3515_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__2));
v___f_3516_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__3));
v___f_3517_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__4));
v___f_3518_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__5));
v___f_3519_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__6));
v___x_3520_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__7));
v___x_3521_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v___x_3520_, v___f_3515_, v___f_3516_, v___f_3517_, v___f_3518_, v___f_3519_, v___f_3513_, v___x_3514_, v_t_3512_);
return v___x_3521_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_toList(lean_object* v_00_u03b1_3522_, lean_object* v_cmp_3523_, lean_object* v_00_u03b2_3524_, lean_object* v_inst_3525_, lean_object* v_t_3526_){
_start:
{
lean_object* v___f_3527_; lean_object* v___x_3528_; lean_object* v___f_3529_; lean_object* v___f_3530_; lean_object* v___f_3531_; lean_object* v___f_3532_; lean_object* v___f_3533_; lean_object* v___x_3534_; lean_object* v___x_3535_; 
v___f_3527_ = ((lean_object*)(l_Std_ExtDTreeMap_Const_toList___redArg___closed__0));
v___x_3528_ = lean_box(0);
v___f_3529_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__2));
v___f_3530_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__3));
v___f_3531_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__4));
v___f_3532_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__5));
v___f_3533_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__6));
v___x_3534_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__7));
v___x_3535_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v___x_3534_, v___f_3529_, v___f_3530_, v___f_3531_, v___f_3532_, v___f_3533_, v___f_3527_, v___x_3528_, v_t_3526_);
return v___x_3535_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_toList___boxed(lean_object* v_00_u03b1_3536_, lean_object* v_cmp_3537_, lean_object* v_00_u03b2_3538_, lean_object* v_inst_3539_, lean_object* v_t_3540_){
_start:
{
lean_object* v_res_3541_; 
v_res_3541_ = l_Std_ExtDTreeMap_Const_toList(v_00_u03b1_3536_, v_cmp_3537_, v_00_u03b2_3538_, v_inst_3539_, v_t_3540_);
lean_dec_ref(v_cmp_3537_);
return v_res_3541_;
}
}
static lean_object* _init_l_Std_ExtDTreeMap_Const_ofList___auto__1(void){
_start:
{
lean_object* v___x_3542_; 
v___x_3542_ = lean_obj_once(&l_Std_ExtDTreeMap___auto__1___closed__25, &l_Std_ExtDTreeMap___auto__1___closed__25_once, _init_l_Std_ExtDTreeMap___auto__1___closed__25);
return v___x_3542_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_ofList___redArg___lam__0(lean_object* v_cmp_3543_, lean_object* v_a_3544_, lean_object* v_x_3545_, lean_object* v___y_3546_){
_start:
{
lean_object* v_fst_3547_; lean_object* v_snd_3548_; lean_object* v_r_3549_; lean_object* v___x_3550_; 
v_fst_3547_ = lean_ctor_get(v_a_3544_, 0);
lean_inc(v_fst_3547_);
v_snd_3548_ = lean_ctor_get(v_a_3544_, 1);
lean_inc(v_snd_3548_);
lean_dec_ref(v_a_3544_);
v_r_3549_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_3543_, v_fst_3547_, v_snd_3548_, v___y_3546_);
v___x_3550_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3550_, 0, v_r_3549_);
return v___x_3550_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_ofList___redArg(lean_object* v_l_3551_, lean_object* v_cmp_3552_){
_start:
{
lean_object* v___f_3553_; lean_object* v___f_3554_; lean_object* v___f_3555_; lean_object* v___f_3556_; lean_object* v___f_3557_; lean_object* v___f_3558_; lean_object* v___x_3559_; lean_object* v_r_3560_; lean_object* v___x_3561_; 
v___f_3553_ = lean_alloc_closure((void*)(l_Std_ExtDTreeMap_Const_ofList___redArg___lam__0), 4, 1);
lean_closure_set(v___f_3553_, 0, v_cmp_3552_);
v___f_3554_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__2));
v___f_3555_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__3));
v___f_3556_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__4));
v___f_3557_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__5));
v___f_3558_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__6));
v___x_3559_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__7));
v_r_3560_ = lean_box(1);
lean_inc(v_l_3551_);
v___x_3561_ = l_List_forIn_x27_loop___flat___redArg(v___x_3559_, v___f_3554_, v___f_3555_, v___f_3556_, v___f_3557_, v___f_3558_, v_l_3551_, v___f_3553_, v_l_3551_, v_r_3560_);
lean_dec(v_l_3551_);
return v___x_3561_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_ofList(lean_object* v_00_u03b1_3562_, lean_object* v_00_u03b2_3563_, lean_object* v_l_3564_, lean_object* v_cmp_3565_){
_start:
{
lean_object* v___f_3566_; lean_object* v___f_3567_; lean_object* v___f_3568_; lean_object* v___f_3569_; lean_object* v___f_3570_; lean_object* v___f_3571_; lean_object* v___x_3572_; lean_object* v_r_3573_; lean_object* v___x_3574_; 
v___f_3566_ = lean_alloc_closure((void*)(l_Std_ExtDTreeMap_Const_ofList___redArg___lam__0), 4, 1);
lean_closure_set(v___f_3566_, 0, v_cmp_3565_);
v___f_3567_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__2));
v___f_3568_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__3));
v___f_3569_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__4));
v___f_3570_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__5));
v___f_3571_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__6));
v___x_3572_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__7));
v_r_3573_ = lean_box(1);
lean_inc(v_l_3564_);
v___x_3574_ = l_List_forIn_x27_loop___flat___redArg(v___x_3572_, v___f_3567_, v___f_3568_, v___f_3569_, v___f_3570_, v___f_3571_, v_l_3564_, v___f_3566_, v_l_3564_, v_r_3573_);
lean_dec(v_l_3564_);
return v___x_3574_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_toArray___redArg___lam__0(lean_object* v_acc_3575_, lean_object* v_k_3576_, lean_object* v_v_3577_){
_start:
{
lean_object* v___x_3578_; lean_object* v___x_3579_; 
v___x_3578_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3578_, 0, v_k_3576_);
lean_ctor_set(v___x_3578_, 1, v_v_3577_);
v___x_3579_ = lean_array_push(v_acc_3575_, v___x_3578_);
return v___x_3579_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_toArray___redArg(lean_object* v_t_3583_){
_start:
{
lean_object* v___f_3584_; lean_object* v___x_3585_; lean_object* v___x_3586_; 
v___f_3584_ = ((lean_object*)(l_Std_ExtDTreeMap_Const_toArray___redArg___closed__0));
v___x_3585_ = ((lean_object*)(l_Std_ExtDTreeMap_Const_toArray___redArg___closed__1));
v___x_3586_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_3584_, v___x_3585_, v_t_3583_);
return v___x_3586_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_toArray(lean_object* v_00_u03b1_3587_, lean_object* v_cmp_3588_, lean_object* v_00_u03b2_3589_, lean_object* v_inst_3590_, lean_object* v_t_3591_){
_start:
{
lean_object* v___f_3592_; lean_object* v___x_3593_; lean_object* v___x_3594_; 
v___f_3592_ = ((lean_object*)(l_Std_ExtDTreeMap_Const_toArray___redArg___closed__0));
v___x_3593_ = ((lean_object*)(l_Std_ExtDTreeMap_Const_toArray___redArg___closed__1));
v___x_3594_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_3592_, v___x_3593_, v_t_3591_);
return v___x_3594_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_toArray___boxed(lean_object* v_00_u03b1_3595_, lean_object* v_cmp_3596_, lean_object* v_00_u03b2_3597_, lean_object* v_inst_3598_, lean_object* v_t_3599_){
_start:
{
lean_object* v_res_3600_; 
v_res_3600_ = l_Std_ExtDTreeMap_Const_toArray(v_00_u03b1_3595_, v_cmp_3596_, v_00_u03b2_3597_, v_inst_3598_, v_t_3599_);
lean_dec_ref(v_cmp_3596_);
return v_res_3600_;
}
}
static lean_object* _init_l_Std_ExtDTreeMap_Const_ofArray___auto__1(void){
_start:
{
lean_object* v___x_3601_; 
v___x_3601_ = lean_obj_once(&l_Std_ExtDTreeMap___auto__1___closed__25, &l_Std_ExtDTreeMap___auto__1___closed__25_once, _init_l_Std_ExtDTreeMap___auto__1___closed__25);
return v___x_3601_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_ofArray___redArg(lean_object* v_a_3602_, lean_object* v_cmp_3603_){
_start:
{
lean_object* v___f_3604_; lean_object* v___x_3605_; lean_object* v_r_3606_; size_t v_sz_3607_; size_t v___x_3608_; lean_object* v___x_3609_; 
v___f_3604_ = lean_alloc_closure((void*)(l_Std_ExtDTreeMap_Const_ofList___redArg___lam__0), 4, 1);
lean_closure_set(v___f_3604_, 0, v_cmp_3603_);
v___x_3605_ = ((lean_object*)(l_Std_ExtDTreeMap_ofArray___redArg___closed__1));
v_r_3606_ = lean_box(1);
v_sz_3607_ = lean_array_size(v_a_3602_);
v___x_3608_ = ((size_t)0ULL);
v___x_3609_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_3605_, v_a_3602_, v___f_3604_, v_sz_3607_, v___x_3608_, v_r_3606_);
return v___x_3609_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_ofArray(lean_object* v_00_u03b1_3610_, lean_object* v_00_u03b2_3611_, lean_object* v_a_3612_, lean_object* v_cmp_3613_){
_start:
{
lean_object* v___f_3614_; lean_object* v___x_3615_; lean_object* v_r_3616_; size_t v_sz_3617_; size_t v___x_3618_; lean_object* v___x_3619_; 
v___f_3614_ = lean_alloc_closure((void*)(l_Std_ExtDTreeMap_Const_ofList___redArg___lam__0), 4, 1);
lean_closure_set(v___f_3614_, 0, v_cmp_3613_);
v___x_3615_ = ((lean_object*)(l_Std_ExtDTreeMap_ofArray___redArg___closed__1));
v_r_3616_ = lean_box(1);
v_sz_3617_ = lean_array_size(v_a_3612_);
v___x_3618_ = ((size_t)0ULL);
v___x_3619_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_3615_, v_a_3612_, v___f_3614_, v_sz_3617_, v___x_3618_, v_r_3616_);
return v___x_3619_;
}
}
static lean_object* _init_l_Std_ExtDTreeMap_Const_unitOfList___auto__1(void){
_start:
{
lean_object* v___x_3620_; 
v___x_3620_ = lean_obj_once(&l_Std_ExtDTreeMap___auto__1___closed__25, &l_Std_ExtDTreeMap___auto__1___closed__25_once, _init_l_Std_ExtDTreeMap___auto__1___closed__25);
return v___x_3620_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_unitOfList___redArg___lam__0(lean_object* v_cmp_3621_, lean_object* v_a_3622_, lean_object* v_x_3623_, lean_object* v___y_3624_){
_start:
{
uint8_t v___x_3625_; 
lean_inc(v___y_3624_);
lean_inc(v_a_3622_);
lean_inc_ref(v_cmp_3621_);
v___x_3625_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_3621_, v_a_3622_, v___y_3624_);
if (v___x_3625_ == 0)
{
lean_object* v___x_3626_; lean_object* v___x_3627_; lean_object* v___x_3628_; 
v___x_3626_ = lean_box(0);
v___x_3627_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_3621_, v_a_3622_, v___x_3626_, v___y_3624_);
v___x_3628_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3628_, 0, v___x_3627_);
return v___x_3628_;
}
else
{
lean_object* v___x_3629_; 
lean_dec(v_a_3622_);
lean_dec_ref(v_cmp_3621_);
v___x_3629_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3629_, 0, v___y_3624_);
return v___x_3629_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_unitOfList___redArg(lean_object* v_l_3630_, lean_object* v_cmp_3631_){
_start:
{
lean_object* v___f_3632_; lean_object* v___f_3633_; lean_object* v___f_3634_; lean_object* v___f_3635_; lean_object* v___f_3636_; lean_object* v___f_3637_; lean_object* v___x_3638_; lean_object* v_r_3639_; lean_object* v___x_3640_; 
v___f_3632_ = lean_alloc_closure((void*)(l_Std_ExtDTreeMap_Const_unitOfList___redArg___lam__0), 4, 1);
lean_closure_set(v___f_3632_, 0, v_cmp_3631_);
v___f_3633_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__2));
v___f_3634_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__3));
v___f_3635_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__4));
v___f_3636_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__5));
v___f_3637_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__6));
v___x_3638_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__7));
v_r_3639_ = lean_box(1);
lean_inc(v_l_3630_);
v___x_3640_ = l_List_forIn_x27_loop___flat___redArg(v___x_3638_, v___f_3633_, v___f_3634_, v___f_3635_, v___f_3636_, v___f_3637_, v_l_3630_, v___f_3632_, v_l_3630_, v_r_3639_);
lean_dec(v_l_3630_);
return v___x_3640_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_unitOfList(lean_object* v_00_u03b1_3641_, lean_object* v_l_3642_, lean_object* v_cmp_3643_){
_start:
{
lean_object* v___f_3644_; lean_object* v___f_3645_; lean_object* v___f_3646_; lean_object* v___f_3647_; lean_object* v___f_3648_; lean_object* v___f_3649_; lean_object* v___x_3650_; lean_object* v_r_3651_; lean_object* v___x_3652_; 
v___f_3644_ = lean_alloc_closure((void*)(l_Std_ExtDTreeMap_Const_unitOfList___redArg___lam__0), 4, 1);
lean_closure_set(v___f_3644_, 0, v_cmp_3643_);
v___f_3645_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__2));
v___f_3646_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__3));
v___f_3647_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__4));
v___f_3648_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__5));
v___f_3649_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__6));
v___x_3650_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__7));
v_r_3651_ = lean_box(1);
lean_inc(v_l_3642_);
v___x_3652_ = l_List_forIn_x27_loop___flat___redArg(v___x_3650_, v___f_3645_, v___f_3646_, v___f_3647_, v___f_3648_, v___f_3649_, v_l_3642_, v___f_3644_, v_l_3642_, v_r_3651_);
lean_dec(v_l_3642_);
return v___x_3652_;
}
}
static lean_object* _init_l_Std_ExtDTreeMap_Const_unitOfArray___auto__1(void){
_start:
{
lean_object* v___x_3653_; 
v___x_3653_ = lean_obj_once(&l_Std_ExtDTreeMap___auto__1___closed__25, &l_Std_ExtDTreeMap___auto__1___closed__25_once, _init_l_Std_ExtDTreeMap___auto__1___closed__25);
return v___x_3653_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_unitOfArray___redArg(lean_object* v_a_3654_, lean_object* v_cmp_3655_){
_start:
{
lean_object* v___f_3656_; lean_object* v___x_3657_; lean_object* v_r_3658_; size_t v_sz_3659_; size_t v___x_3660_; lean_object* v___x_3661_; 
v___f_3656_ = lean_alloc_closure((void*)(l_Std_ExtDTreeMap_Const_unitOfList___redArg___lam__0), 4, 1);
lean_closure_set(v___f_3656_, 0, v_cmp_3655_);
v___x_3657_ = ((lean_object*)(l_Std_ExtDTreeMap_ofArray___redArg___closed__1));
v_r_3658_ = lean_box(1);
v_sz_3659_ = lean_array_size(v_a_3654_);
v___x_3660_ = ((size_t)0ULL);
v___x_3661_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_3657_, v_a_3654_, v___f_3656_, v_sz_3659_, v___x_3660_, v_r_3658_);
return v___x_3661_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_unitOfArray(lean_object* v_00_u03b1_3662_, lean_object* v_a_3663_, lean_object* v_cmp_3664_){
_start:
{
lean_object* v___f_3665_; lean_object* v___x_3666_; lean_object* v_r_3667_; size_t v_sz_3668_; size_t v___x_3669_; lean_object* v___x_3670_; 
v___f_3665_ = lean_alloc_closure((void*)(l_Std_ExtDTreeMap_Const_unitOfList___redArg___lam__0), 4, 1);
lean_closure_set(v___f_3665_, 0, v_cmp_3664_);
v___x_3666_ = ((lean_object*)(l_Std_ExtDTreeMap_ofArray___redArg___closed__1));
v_r_3667_ = lean_box(1);
v_sz_3668_ = lean_array_size(v_a_3663_);
v___x_3669_ = ((size_t)0ULL);
v___x_3670_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_3666_, v_a_3663_, v___f_3665_, v_sz_3668_, v___x_3669_, v_r_3667_);
return v___x_3670_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_modify___redArg(lean_object* v_cmp_3671_, lean_object* v_t_3672_, lean_object* v_a_3673_, lean_object* v_f_3674_){
_start:
{
lean_object* v___x_3675_; 
v___x_3675_ = l_Std_DTreeMap_Internal_Impl_Const_modify___redArg(v_cmp_3671_, v_a_3673_, v_f_3674_, v_t_3672_);
return v___x_3675_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_modify(lean_object* v_00_u03b1_3676_, lean_object* v_cmp_3677_, lean_object* v_00_u03b2_3678_, lean_object* v_inst_3679_, lean_object* v_t_3680_, lean_object* v_a_3681_, lean_object* v_f_3682_){
_start:
{
lean_object* v___x_3683_; 
v___x_3683_ = l_Std_DTreeMap_Internal_Impl_Const_modify___redArg(v_cmp_3677_, v_a_3681_, v_f_3682_, v_t_3680_);
return v___x_3683_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_alter___redArg(lean_object* v_cmp_3684_, lean_object* v_t_3685_, lean_object* v_a_3686_, lean_object* v_f_3687_){
_start:
{
lean_object* v___x_3688_; 
v___x_3688_ = l_Std_DTreeMap_Internal_Impl_Const_alter___redArg(v_cmp_3684_, v_a_3686_, v_f_3687_, v_t_3685_);
return v___x_3688_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_alter(lean_object* v_00_u03b1_3689_, lean_object* v_cmp_3690_, lean_object* v_00_u03b2_3691_, lean_object* v_inst_3692_, lean_object* v_t_3693_, lean_object* v_a_3694_, lean_object* v_f_3695_){
_start:
{
lean_object* v___x_3696_; 
v___x_3696_ = l_Std_DTreeMap_Internal_Impl_Const_alter___redArg(v_cmp_3690_, v_a_3694_, v_f_3695_, v_t_3693_);
return v___x_3696_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_mergeWith___redArg___lam__1(lean_object* v_mergeFn_3697_, lean_object* v_cmp_3698_, lean_object* v_t_3699_, lean_object* v_a_3700_, lean_object* v_b_u2082_3701_){
_start:
{
lean_object* v___f_3702_; lean_object* v___x_3703_; 
lean_inc(v_a_3700_);
v___f_3702_ = lean_alloc_closure((void*)(l_Std_ExtDTreeMap_mergeWith___redArg___lam__0), 4, 3);
lean_closure_set(v___f_3702_, 0, v_b_u2082_3701_);
lean_closure_set(v___f_3702_, 1, v_mergeFn_3697_);
lean_closure_set(v___f_3702_, 2, v_a_3700_);
v___x_3703_ = l_Std_DTreeMap_Internal_Impl_Const_alter___redArg(v_cmp_3698_, v_a_3700_, v___f_3702_, v_t_3699_);
return v___x_3703_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_mergeWith___redArg(lean_object* v_cmp_3704_, lean_object* v_mergeFn_3705_, lean_object* v_t_u2081_3706_, lean_object* v_t_u2082_3707_){
_start:
{
lean_object* v___f_3708_; lean_object* v___x_3709_; 
v___f_3708_ = lean_alloc_closure((void*)(l_Std_ExtDTreeMap_Const_mergeWith___redArg___lam__1), 5, 2);
lean_closure_set(v___f_3708_, 0, v_mergeFn_3705_);
lean_closure_set(v___f_3708_, 1, v_cmp_3704_);
v___x_3709_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_3708_, v_t_u2081_3706_, v_t_u2082_3707_);
return v___x_3709_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_mergeWith(lean_object* v_00_u03b1_3710_, lean_object* v_cmp_3711_, lean_object* v_00_u03b2_3712_, lean_object* v_inst_3713_, lean_object* v_mergeFn_3714_, lean_object* v_t_u2081_3715_, lean_object* v_t_u2082_3716_){
_start:
{
lean_object* v___f_3717_; lean_object* v___x_3718_; 
v___f_3717_ = lean_alloc_closure((void*)(l_Std_ExtDTreeMap_Const_mergeWith___redArg___lam__1), 5, 2);
lean_closure_set(v___f_3717_, 0, v_mergeFn_3714_);
lean_closure_set(v___f_3717_, 1, v_cmp_3711_);
v___x_3718_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_3717_, v_t_u2081_3715_, v_t_u2082_3716_);
return v___x_3718_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_insertMany___redArg___lam__0(lean_object* v_cmp_3719_, lean_object* v_x_3720_, lean_object* v_____s_3721_){
_start:
{
lean_object* v_fst_3722_; lean_object* v_snd_3723_; lean_object* v_acc_3724_; lean_object* v___x_3725_; 
v_fst_3722_ = lean_ctor_get(v_x_3720_, 0);
lean_inc(v_fst_3722_);
v_snd_3723_ = lean_ctor_get(v_x_3720_, 1);
lean_inc(v_snd_3723_);
lean_dec_ref(v_x_3720_);
v_acc_3724_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_3719_, v_fst_3722_, v_snd_3723_, v_____s_3721_);
v___x_3725_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3725_, 0, v_acc_3724_);
return v___x_3725_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_insertMany___redArg(lean_object* v_cmp_3726_, lean_object* v_inst_3727_, lean_object* v_t_3728_, lean_object* v_l_3729_){
_start:
{
lean_object* v___f_3730_; lean_object* v___x_3731_; 
v___f_3730_ = lean_alloc_closure((void*)(l_Std_ExtDTreeMap_insertMany___redArg___lam__0), 3, 1);
lean_closure_set(v___f_3730_, 0, v_cmp_3726_);
v___x_3731_ = lean_apply_4(v_inst_3727_, lean_box(0), v_l_3729_, v_t_3728_, v___f_3730_);
return v___x_3731_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_insertMany(lean_object* v_00_u03b1_3732_, lean_object* v_00_u03b2_3733_, lean_object* v_cmp_3734_, lean_object* v_inst_3735_, lean_object* v_00_u03c1_3736_, lean_object* v_inst_3737_, lean_object* v_t_3738_, lean_object* v_l_3739_){
_start:
{
lean_object* v___f_3740_; lean_object* v___x_3741_; 
v___f_3740_ = lean_alloc_closure((void*)(l_Std_ExtDTreeMap_insertMany___redArg___lam__0), 3, 1);
lean_closure_set(v___f_3740_, 0, v_cmp_3734_);
v___x_3741_ = lean_apply_4(v_inst_3737_, lean_box(0), v_l_3739_, v_t_3738_, v___f_3740_);
return v___x_3741_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_eraseMany___redArg___lam__0(lean_object* v_cmp_3742_, lean_object* v_a_3743_, lean_object* v_____s_3744_){
_start:
{
lean_object* v_acc_3745_; lean_object* v___x_3746_; 
v_acc_3745_ = l_Std_DTreeMap_Internal_Impl_erase___redArg(v_cmp_3742_, v_a_3743_, v_____s_3744_);
v___x_3746_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3746_, 0, v_acc_3745_);
return v___x_3746_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_eraseMany___redArg(lean_object* v_cmp_3747_, lean_object* v_inst_3748_, lean_object* v_t_3749_, lean_object* v_l_3750_){
_start:
{
lean_object* v___f_3751_; lean_object* v___x_3752_; 
v___f_3751_ = lean_alloc_closure((void*)(l_Std_ExtDTreeMap_eraseMany___redArg___lam__0), 3, 1);
lean_closure_set(v___f_3751_, 0, v_cmp_3747_);
v___x_3752_ = lean_apply_4(v_inst_3748_, lean_box(0), v_l_3750_, v_t_3749_, v___f_3751_);
return v___x_3752_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_eraseMany(lean_object* v_00_u03b1_3753_, lean_object* v_00_u03b2_3754_, lean_object* v_cmp_3755_, lean_object* v_inst_3756_, lean_object* v_00_u03c1_3757_, lean_object* v_inst_3758_, lean_object* v_t_3759_, lean_object* v_l_3760_){
_start:
{
lean_object* v___f_3761_; lean_object* v___x_3762_; 
v___f_3761_ = lean_alloc_closure((void*)(l_Std_ExtDTreeMap_eraseMany___redArg___lam__0), 3, 1);
lean_closure_set(v___f_3761_, 0, v_cmp_3755_);
v___x_3762_ = lean_apply_4(v_inst_3758_, lean_box(0), v_l_3760_, v_t_3759_, v___f_3761_);
return v___x_3762_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_insertMany___redArg___lam__0(lean_object* v_cmp_3763_, lean_object* v_x_3764_, lean_object* v_____s_3765_){
_start:
{
lean_object* v_fst_3766_; lean_object* v_snd_3767_; lean_object* v_acc_3768_; lean_object* v___x_3769_; 
v_fst_3766_ = lean_ctor_get(v_x_3764_, 0);
lean_inc(v_fst_3766_);
v_snd_3767_ = lean_ctor_get(v_x_3764_, 1);
lean_inc(v_snd_3767_);
lean_dec_ref(v_x_3764_);
v_acc_3768_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_3763_, v_fst_3766_, v_snd_3767_, v_____s_3765_);
v___x_3769_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3769_, 0, v_acc_3768_);
return v___x_3769_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_insertMany___redArg(lean_object* v_cmp_3770_, lean_object* v_inst_3771_, lean_object* v_t_3772_, lean_object* v_l_3773_){
_start:
{
lean_object* v___f_3774_; lean_object* v___x_3775_; 
v___f_3774_ = lean_alloc_closure((void*)(l_Std_ExtDTreeMap_Const_insertMany___redArg___lam__0), 3, 1);
lean_closure_set(v___f_3774_, 0, v_cmp_3770_);
v___x_3775_ = lean_apply_4(v_inst_3771_, lean_box(0), v_l_3773_, v_t_3772_, v___f_3774_);
return v___x_3775_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_insertMany(lean_object* v_00_u03b1_3776_, lean_object* v_cmp_3777_, lean_object* v_00_u03b2_3778_, lean_object* v_inst_3779_, lean_object* v_00_u03c1_3780_, lean_object* v_inst_3781_, lean_object* v_t_3782_, lean_object* v_l_3783_){
_start:
{
lean_object* v___f_3784_; lean_object* v___x_3785_; 
v___f_3784_ = lean_alloc_closure((void*)(l_Std_ExtDTreeMap_Const_insertMany___redArg___lam__0), 3, 1);
lean_closure_set(v___f_3784_, 0, v_cmp_3777_);
v___x_3785_ = lean_apply_4(v_inst_3781_, lean_box(0), v_l_3783_, v_t_3782_, v___f_3784_);
return v___x_3785_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_insertManyIfNewUnit___redArg___lam__0(lean_object* v_cmp_3786_, lean_object* v_a_3787_, lean_object* v_____s_3788_){
_start:
{
uint8_t v___x_3789_; 
lean_inc(v_____s_3788_);
lean_inc(v_a_3787_);
lean_inc_ref(v_cmp_3786_);
v___x_3789_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_3786_, v_a_3787_, v_____s_3788_);
if (v___x_3789_ == 0)
{
lean_object* v___x_3790_; lean_object* v___x_3791_; lean_object* v___x_3792_; 
v___x_3790_ = lean_box(0);
v___x_3791_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_3786_, v_a_3787_, v___x_3790_, v_____s_3788_);
v___x_3792_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3792_, 0, v___x_3791_);
return v___x_3792_;
}
else
{
lean_object* v___x_3793_; 
lean_dec(v_a_3787_);
lean_dec_ref(v_cmp_3786_);
v___x_3793_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3793_, 0, v_____s_3788_);
return v___x_3793_;
}
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_insertManyIfNewUnit___redArg(lean_object* v_cmp_3794_, lean_object* v_inst_3795_, lean_object* v_t_3796_, lean_object* v_l_3797_){
_start:
{
lean_object* v___f_3798_; lean_object* v___x_3799_; 
v___f_3798_ = lean_alloc_closure((void*)(l_Std_ExtDTreeMap_Const_insertManyIfNewUnit___redArg___lam__0), 3, 1);
lean_closure_set(v___f_3798_, 0, v_cmp_3794_);
v___x_3799_ = lean_apply_4(v_inst_3795_, lean_box(0), v_l_3797_, v_t_3796_, v___f_3798_);
return v___x_3799_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_insertManyIfNewUnit(lean_object* v_00_u03b1_3800_, lean_object* v_cmp_3801_, lean_object* v_inst_3802_, lean_object* v_00_u03c1_3803_, lean_object* v_inst_3804_, lean_object* v_t_3805_, lean_object* v_l_3806_){
_start:
{
lean_object* v___f_3807_; lean_object* v___x_3808_; 
v___f_3807_ = lean_alloc_closure((void*)(l_Std_ExtDTreeMap_Const_insertManyIfNewUnit___redArg___lam__0), 3, 1);
lean_closure_set(v___f_3807_, 0, v_cmp_3801_);
v___x_3808_ = lean_apply_4(v_inst_3804_, lean_box(0), v_l_3806_, v_t_3805_, v___f_3807_);
return v___x_3808_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_union___redArg(lean_object* v_cmp_3809_, lean_object* v_m_u2081_3810_, lean_object* v_m_u2082_3811_){
_start:
{
lean_object* v___x_3812_; 
v___x_3812_ = l_Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0___redArg(v_cmp_3809_, v_m_u2081_3810_, v_m_u2082_3811_);
return v___x_3812_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_union(lean_object* v_00_u03b1_3813_, lean_object* v_00_u03b2_3814_, lean_object* v_cmp_3815_, lean_object* v_inst_3816_, lean_object* v_m_u2081_3817_, lean_object* v_m_u2082_3818_){
_start:
{
lean_object* v___x_3819_; 
v___x_3819_ = l_Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0___redArg(v_cmp_3815_, v_m_u2081_3817_, v_m_u2082_3818_);
return v___x_3819_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instUnionOfTransCmp___redArg(lean_object* v_cmp_3820_){
_start:
{
lean_object* v___x_3821_; 
v___x_3821_ = lean_alloc_closure((void*)(l_Std_ExtDTreeMap_union), 6, 4);
lean_closure_set(v___x_3821_, 0, lean_box(0));
lean_closure_set(v___x_3821_, 1, lean_box(0));
lean_closure_set(v___x_3821_, 2, v_cmp_3820_);
lean_closure_set(v___x_3821_, 3, lean_box(0));
return v___x_3821_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instUnionOfTransCmp(lean_object* v_00_u03b1_3822_, lean_object* v_00_u03b2_3823_, lean_object* v_cmp_3824_, lean_object* v_inst_3825_){
_start:
{
lean_object* v___x_3826_; 
v___x_3826_ = lean_alloc_closure((void*)(l_Std_ExtDTreeMap_union), 6, 4);
lean_closure_set(v___x_3826_, 0, lean_box(0));
lean_closure_set(v___x_3826_, 1, lean_box(0));
lean_closure_set(v___x_3826_, 2, v_cmp_3824_);
lean_closure_set(v___x_3826_, 3, lean_box(0));
return v___x_3826_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_inter___redArg(lean_object* v_cmp_3827_, lean_object* v_m_u2081_3828_, lean_object* v_m_u2082_3829_){
_start:
{
lean_object* v___x_3830_; 
v___x_3830_ = l_Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0___redArg(v_cmp_3827_, v_m_u2081_3828_, v_m_u2082_3829_);
return v___x_3830_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_inter(lean_object* v_00_u03b1_3831_, lean_object* v_00_u03b2_3832_, lean_object* v_cmp_3833_, lean_object* v_inst_3834_, lean_object* v_m_u2081_3835_, lean_object* v_m_u2082_3836_){
_start:
{
lean_object* v___x_3837_; 
v___x_3837_ = l_Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0___redArg(v_cmp_3833_, v_m_u2081_3835_, v_m_u2082_3836_);
return v___x_3837_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instInterOfTransCmp___redArg(lean_object* v_cmp_3838_){
_start:
{
lean_object* v___x_3839_; 
v___x_3839_ = lean_alloc_closure((void*)(l_Std_ExtDTreeMap_inter), 6, 4);
lean_closure_set(v___x_3839_, 0, lean_box(0));
lean_closure_set(v___x_3839_, 1, lean_box(0));
lean_closure_set(v___x_3839_, 2, v_cmp_3838_);
lean_closure_set(v___x_3839_, 3, lean_box(0));
return v___x_3839_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instInterOfTransCmp(lean_object* v_00_u03b1_3840_, lean_object* v_00_u03b2_3841_, lean_object* v_cmp_3842_, lean_object* v_inst_3843_){
_start:
{
lean_object* v___x_3844_; 
v___x_3844_ = lean_alloc_closure((void*)(l_Std_ExtDTreeMap_inter), 6, 4);
lean_closure_set(v___x_3844_, 0, lean_box(0));
lean_closure_set(v___x_3844_, 1, lean_box(0));
lean_closure_set(v___x_3844_, 2, v_cmp_3842_);
lean_closure_set(v___x_3844_, 3, lean_box(0));
return v___x_3844_;
}
}
LEAN_EXPORT uint8_t l_Std_ExtDTreeMap_instBEqOfLawfulEqCmpOfTransCmp___redArg___lam__0(lean_object* v_cmp_3845_, lean_object* v_inst_3846_, lean_object* v_x_3847_, lean_object* v_y_3848_){
_start:
{
uint8_t v___x_3849_; 
v___x_3849_ = l_Std_DTreeMap_Internal_Impl_beq___redArg(v_cmp_3845_, v_inst_3846_, v_x_3847_, v_y_3848_);
return v___x_3849_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instBEqOfLawfulEqCmpOfTransCmp___redArg___lam__0___boxed(lean_object* v_cmp_3850_, lean_object* v_inst_3851_, lean_object* v_x_3852_, lean_object* v_y_3853_){
_start:
{
uint8_t v_res_3854_; lean_object* v_r_3855_; 
v_res_3854_ = l_Std_ExtDTreeMap_instBEqOfLawfulEqCmpOfTransCmp___redArg___lam__0(v_cmp_3850_, v_inst_3851_, v_x_3852_, v_y_3853_);
v_r_3855_ = lean_box(v_res_3854_);
return v_r_3855_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instBEqOfLawfulEqCmpOfTransCmp___redArg(lean_object* v_cmp_3856_, lean_object* v_inst_3857_){
_start:
{
lean_object* v___f_3858_; lean_object* v___x_3859_; 
lean_inc_ref(v_cmp_3856_);
v___f_3858_ = lean_alloc_closure((void*)(l_Std_ExtDTreeMap_instBEqOfLawfulEqCmpOfTransCmp___redArg___lam__0___boxed), 4, 2);
lean_closure_set(v___f_3858_, 0, v_cmp_3856_);
lean_closure_set(v___f_3858_, 1, v_inst_3857_);
v___x_3859_ = lean_alloc_closure((void*)(l_Std_ExtDTreeMap_lift_u2082___boxed), 8, 6);
lean_closure_set(v___x_3859_, 0, lean_box(0));
lean_closure_set(v___x_3859_, 1, lean_box(0));
lean_closure_set(v___x_3859_, 2, v_cmp_3856_);
lean_closure_set(v___x_3859_, 3, lean_box(0));
lean_closure_set(v___x_3859_, 4, v___f_3858_);
lean_closure_set(v___x_3859_, 5, lean_box(0));
return v___x_3859_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instBEqOfLawfulEqCmpOfTransCmp(lean_object* v_00_u03b1_3860_, lean_object* v_00_u03b2_3861_, lean_object* v_cmp_3862_, lean_object* v_inst_3863_, lean_object* v_inst_3864_, lean_object* v_inst_3865_){
_start:
{
lean_object* v___x_3866_; 
v___x_3866_ = l_Std_ExtDTreeMap_instBEqOfLawfulEqCmpOfTransCmp___redArg(v_cmp_3862_, v_inst_3865_);
return v___x_3866_;
}
}
LEAN_EXPORT uint8_t l_Std_ExtDTreeMap_instDecidableEqOfTransCmpOfLawfulEqCmpOfLawfulBEq___redArg(lean_object* v_cmp_3867_, lean_object* v_inst_3868_, lean_object* v_x_3869_, lean_object* v_x_3870_){
_start:
{
uint8_t v___x_3871_; 
v___x_3871_ = l_Std_DTreeMap_Internal_Impl_beq___redArg(v_cmp_3867_, v_inst_3868_, v_x_3869_, v_x_3870_);
return v___x_3871_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instDecidableEqOfTransCmpOfLawfulEqCmpOfLawfulBEq___redArg___boxed(lean_object* v_cmp_3872_, lean_object* v_inst_3873_, lean_object* v_x_3874_, lean_object* v_x_3875_){
_start:
{
uint8_t v_res_3876_; lean_object* v_r_3877_; 
v_res_3876_ = l_Std_ExtDTreeMap_instDecidableEqOfTransCmpOfLawfulEqCmpOfLawfulBEq___redArg(v_cmp_3872_, v_inst_3873_, v_x_3874_, v_x_3875_);
v_r_3877_ = lean_box(v_res_3876_);
return v_r_3877_;
}
}
LEAN_EXPORT uint8_t l_Std_ExtDTreeMap_instDecidableEqOfTransCmpOfLawfulEqCmpOfLawfulBEq(lean_object* v_00_u03b1_3878_, lean_object* v_00_u03b2_3879_, lean_object* v_cmp_3880_, lean_object* v_inst_3881_, lean_object* v_inst_3882_, lean_object* v_inst_3883_, lean_object* v_inst_3884_, lean_object* v_x_3885_, lean_object* v_x_3886_){
_start:
{
uint8_t v___x_3887_; 
v___x_3887_ = l_Std_DTreeMap_Internal_Impl_beq___redArg(v_cmp_3880_, v_inst_3883_, v_x_3885_, v_x_3886_);
return v___x_3887_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instDecidableEqOfTransCmpOfLawfulEqCmpOfLawfulBEq___boxed(lean_object* v_00_u03b1_3888_, lean_object* v_00_u03b2_3889_, lean_object* v_cmp_3890_, lean_object* v_inst_3891_, lean_object* v_inst_3892_, lean_object* v_inst_3893_, lean_object* v_inst_3894_, lean_object* v_x_3895_, lean_object* v_x_3896_){
_start:
{
uint8_t v_res_3897_; lean_object* v_r_3898_; 
v_res_3897_ = l_Std_ExtDTreeMap_instDecidableEqOfTransCmpOfLawfulEqCmpOfLawfulBEq(v_00_u03b1_3888_, v_00_u03b2_3889_, v_cmp_3890_, v_inst_3891_, v_inst_3892_, v_inst_3893_, v_inst_3894_, v_x_3895_, v_x_3896_);
v_r_3898_ = lean_box(v_res_3897_);
return v_r_3898_;
}
}
LEAN_EXPORT uint8_t l_Std_ExtDTreeMap_Const_beq___redArg(lean_object* v_cmp_3899_, lean_object* v_inst_3900_, lean_object* v_m_u2081_3901_, lean_object* v_m_u2082_3902_){
_start:
{
uint8_t v___x_3903_; 
v___x_3903_ = l_Std_DTreeMap_Internal_Impl_Const_beq___redArg(v_cmp_3899_, v_inst_3900_, v_m_u2081_3901_, v_m_u2082_3902_);
return v___x_3903_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_beq___redArg___boxed(lean_object* v_cmp_3904_, lean_object* v_inst_3905_, lean_object* v_m_u2081_3906_, lean_object* v_m_u2082_3907_){
_start:
{
uint8_t v_res_3908_; lean_object* v_r_3909_; 
v_res_3908_ = l_Std_ExtDTreeMap_Const_beq___redArg(v_cmp_3904_, v_inst_3905_, v_m_u2081_3906_, v_m_u2082_3907_);
v_r_3909_ = lean_box(v_res_3908_);
return v_r_3909_;
}
}
LEAN_EXPORT uint8_t l_Std_ExtDTreeMap_Const_beq(lean_object* v_00_u03b1_3910_, lean_object* v_cmp_3911_, lean_object* v_00_u03b2_3912_, lean_object* v_inst_3913_, lean_object* v_inst_3914_, lean_object* v_m_u2081_3915_, lean_object* v_m_u2082_3916_){
_start:
{
uint8_t v___x_3917_; 
v___x_3917_ = l_Std_DTreeMap_Internal_Impl_Const_beq___redArg(v_cmp_3911_, v_inst_3914_, v_m_u2081_3915_, v_m_u2082_3916_);
return v___x_3917_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_Const_beq___boxed(lean_object* v_00_u03b1_3918_, lean_object* v_cmp_3919_, lean_object* v_00_u03b2_3920_, lean_object* v_inst_3921_, lean_object* v_inst_3922_, lean_object* v_m_u2081_3923_, lean_object* v_m_u2082_3924_){
_start:
{
uint8_t v_res_3925_; lean_object* v_r_3926_; 
v_res_3925_ = l_Std_ExtDTreeMap_Const_beq(v_00_u03b1_3918_, v_cmp_3919_, v_00_u03b2_3920_, v_inst_3921_, v_inst_3922_, v_m_u2081_3923_, v_m_u2082_3924_);
v_r_3926_ = lean_box(v_res_3925_);
return v_r_3926_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_diff___redArg(lean_object* v_cmp_3927_, lean_object* v_m_u2081_3928_, lean_object* v_m_u2082_3929_){
_start:
{
lean_object* v___x_3930_; 
v___x_3930_ = l_Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0___redArg(v_cmp_3927_, v_m_u2081_3928_, v_m_u2082_3929_);
return v___x_3930_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_diff(lean_object* v_00_u03b1_3931_, lean_object* v_00_u03b2_3932_, lean_object* v_cmp_3933_, lean_object* v_inst_3934_, lean_object* v_m_u2081_3935_, lean_object* v_m_u2082_3936_){
_start:
{
lean_object* v___x_3937_; 
v___x_3937_ = l_Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0___redArg(v_cmp_3933_, v_m_u2081_3935_, v_m_u2082_3936_);
return v___x_3937_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instSDiffOfTransCmp___redArg(lean_object* v_cmp_3938_){
_start:
{
lean_object* v___x_3939_; 
v___x_3939_ = lean_alloc_closure((void*)(l_Std_ExtDTreeMap_diff), 6, 4);
lean_closure_set(v___x_3939_, 0, lean_box(0));
lean_closure_set(v___x_3939_, 1, lean_box(0));
lean_closure_set(v___x_3939_, 2, v_cmp_3938_);
lean_closure_set(v___x_3939_, 3, lean_box(0));
return v___x_3939_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instSDiffOfTransCmp(lean_object* v_00_u03b1_3940_, lean_object* v_00_u03b2_3941_, lean_object* v_cmp_3942_, lean_object* v_inst_3943_){
_start:
{
lean_object* v___x_3944_; 
v___x_3944_ = lean_alloc_closure((void*)(l_Std_ExtDTreeMap_diff), 6, 4);
lean_closure_set(v___x_3944_, 0, lean_box(0));
lean_closure_set(v___x_3944_, 1, lean_box(0));
lean_closure_set(v___x_3944_, 2, v_cmp_3942_);
lean_closure_set(v___x_3944_, 3, lean_box(0));
return v___x_3944_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instReprOfTransCmp___redArg___lam__1(lean_object* v___f_3948_, lean_object* v___x_3949_, lean_object* v_m_3950_, lean_object* v_prec_3951_){
_start:
{
lean_object* v___x_3952_; lean_object* v___x_3953_; lean_object* v___f_3954_; lean_object* v___f_3955_; lean_object* v___f_3956_; lean_object* v___f_3957_; lean_object* v___f_3958_; lean_object* v___x_3959_; lean_object* v___x_3960_; lean_object* v___x_3961_; lean_object* v___x_3962_; lean_object* v___x_3963_; 
v___x_3952_ = ((lean_object*)(l_Std_ExtDTreeMap_instReprOfTransCmp___redArg___lam__1___closed__1));
v___x_3953_ = lean_box(0);
v___f_3954_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__2));
v___f_3955_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__3));
v___f_3956_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__4));
v___f_3957_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__5));
v___f_3958_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__6));
v___x_3959_ = ((lean_object*)(l_Std_ExtDTreeMap_foldr___redArg___closed__7));
v___x_3960_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v___x_3959_, v___f_3954_, v___f_3955_, v___f_3956_, v___f_3957_, v___f_3958_, v___f_3948_, v___x_3953_, v_m_3950_);
v___x_3961_ = l_List_repr___redArg(v___x_3949_, v___x_3960_);
v___x_3962_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3962_, 0, v___x_3952_);
lean_ctor_set(v___x_3962_, 1, v___x_3961_);
v___x_3963_ = l_Repr_addAppParen(v___x_3962_, v_prec_3951_);
return v___x_3963_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instReprOfTransCmp___redArg___lam__1___boxed(lean_object* v___f_3964_, lean_object* v___x_3965_, lean_object* v_m_3966_, lean_object* v_prec_3967_){
_start:
{
lean_object* v_res_3968_; 
v_res_3968_ = l_Std_ExtDTreeMap_instReprOfTransCmp___redArg___lam__1(v___f_3964_, v___x_3965_, v_m_3966_, v_prec_3967_);
lean_dec(v_prec_3967_);
return v_res_3968_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instReprOfTransCmp___redArg(lean_object* v_inst_3969_, lean_object* v_inst_3970_){
_start:
{
lean_object* v___f_3971_; lean_object* v___x_3972_; lean_object* v___f_3973_; 
v___f_3971_ = ((lean_object*)(l_Std_ExtDTreeMap_toList___redArg___closed__0));
v___x_3972_ = lean_alloc_closure((void*)(l_Sigma_repr___boxed), 6, 4);
lean_closure_set(v___x_3972_, 0, lean_box(0));
lean_closure_set(v___x_3972_, 1, lean_box(0));
lean_closure_set(v___x_3972_, 2, v_inst_3969_);
lean_closure_set(v___x_3972_, 3, v_inst_3970_);
v___f_3973_ = lean_alloc_closure((void*)(l_Std_ExtDTreeMap_instReprOfTransCmp___redArg___lam__1___boxed), 4, 2);
lean_closure_set(v___f_3973_, 0, v___f_3971_);
lean_closure_set(v___f_3973_, 1, v___x_3972_);
return v___f_3973_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instReprOfTransCmp(lean_object* v_00_u03b1_3974_, lean_object* v_00_u03b2_3975_, lean_object* v_cmp_3976_, lean_object* v_inst_3977_, lean_object* v_inst_3978_, lean_object* v_inst_3979_){
_start:
{
lean_object* v___x_3980_; 
v___x_3980_ = l_Std_ExtDTreeMap_instReprOfTransCmp___redArg(v_inst_3978_, v_inst_3979_);
return v___x_3980_;
}
}
LEAN_EXPORT lean_object* l_Std_ExtDTreeMap_instReprOfTransCmp___boxed(lean_object* v_00_u03b1_3981_, lean_object* v_00_u03b2_3982_, lean_object* v_cmp_3983_, lean_object* v_inst_3984_, lean_object* v_inst_3985_, lean_object* v_inst_3986_){
_start:
{
lean_object* v_res_3987_; 
v_res_3987_ = l_Std_ExtDTreeMap_instReprOfTransCmp(v_00_u03b1_3981_, v_00_u03b2_3982_, v_cmp_3983_, v_inst_3984_, v_inst_3985_, v_inst_3986_);
lean_dec_ref(v_cmp_3983_);
return v_res_3987_;
}
}
lean_object* runtime_initialize_Std_Data_DTreeMap_Lemmas(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Data_ExtDTreeMap_Basic(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Std_Data_DTreeMap_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Data_ExtDTreeMap_Basic(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
l_Std_ExtDTreeMap___auto__1 = _init_l_Std_ExtDTreeMap___auto__1();
lean_mark_persistent(l_Std_ExtDTreeMap___auto__1);
l_Std_ExtDTreeMap_ofList___auto__1 = _init_l_Std_ExtDTreeMap_ofList___auto__1();
lean_mark_persistent(l_Std_ExtDTreeMap_ofList___auto__1);
l_Std_ExtDTreeMap_ofArray___auto__1 = _init_l_Std_ExtDTreeMap_ofArray___auto__1();
lean_mark_persistent(l_Std_ExtDTreeMap_ofArray___auto__1);
l_Std_ExtDTreeMap_Const_ofList___auto__1 = _init_l_Std_ExtDTreeMap_Const_ofList___auto__1();
lean_mark_persistent(l_Std_ExtDTreeMap_Const_ofList___auto__1);
l_Std_ExtDTreeMap_Const_ofArray___auto__1 = _init_l_Std_ExtDTreeMap_Const_ofArray___auto__1();
lean_mark_persistent(l_Std_ExtDTreeMap_Const_ofArray___auto__1);
l_Std_ExtDTreeMap_Const_unitOfList___auto__1 = _init_l_Std_ExtDTreeMap_Const_unitOfList___auto__1();
lean_mark_persistent(l_Std_ExtDTreeMap_Const_unitOfList___auto__1);
l_Std_ExtDTreeMap_Const_unitOfArray___auto__1 = _init_l_Std_ExtDTreeMap_Const_unitOfArray___auto__1();
lean_mark_persistent(l_Std_ExtDTreeMap_Const_unitOfArray___auto__1);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Data_DTreeMap_Lemmas(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Data_ExtDTreeMap_Basic(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Std_Data_DTreeMap_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Data_ExtDTreeMap_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Data_ExtDTreeMap_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Data_ExtDTreeMap_Basic(builtin);
}
#ifdef __cplusplus
}
#endif
