// Lean compiler output
// Module: Std.Data.DTreeMap.Basic
// Imports: public import Std.Data.DTreeMap.Internal.WF.Defs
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
lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdxD___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x3f___redArg(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLT_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_get_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getEntry_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_foldl___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getEntryD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdx_x3f___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_panic___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___redArg(lean_object*, lean_object*, lean_object*);
uint8_t l_Std_DTreeMap_Internal_Impl_contains___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdx_x3f___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGT_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkAtom(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Std_DTreeMap_Internal_Impl_beq___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_maxView___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_minView___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_link2___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_link___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_maxKey_x21___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKeyD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_minKey_x21___redArg(lean_object*, lean_object*);
uint8_t l_Std_DTreeMap_Internal_Impl_Const_beq___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdx___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_minKey_x3f___redArg(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdx_x21___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLE_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_List_forIn_x27_loop___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntryD___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_maxEntry_x3f___redArg(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_maxEntry___redArg(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_maxKeyD___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_filter___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_minEntryD___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_minEntry___redArg(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Syntax_isOfKind(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getArg(lean_object*, lean_object*);
uint8_t l_Lean_Syntax_matchesNull(lean_object*, lean_object*);
lean_object* l_Lean_replaceRef(lean_object*, lean_object*);
lean_object* l_Lean_SourceInfo_fromRef(lean_object*, uint8_t);
lean_object* l_Lean_Syntax_node3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdx_x21___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_modify___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Sigma_repr___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_List_repr___redArg(lean_object*, lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntry_x21___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_minEntry_x3f___redArg(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_maxKey___redArg(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_maxEntry_x21___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKey_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdxD___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGE_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_maxKey_x3f___redArg(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_modify___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntry___redArg(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKey_x3f___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_erase___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_minEntry_x21___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getEntry_x3f___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x21___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntry_x3f___redArg(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_alter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_get_x3f___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_minKey___redArg(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getEntry___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_containsThenInsert_size___redArg(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x3f___redArg(lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdx___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdxD___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntryD___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntry___redArg(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_minKeyD___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_maxEntryD___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x21___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_String_toRawSubstring_x27(lean_object*);
lean_object* l_Lean_addMacroScope(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node2(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKey___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_get___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get___redArg(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_DTreeMap___auto__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_Std_DTreeMap___auto__1___closed__0 = (const lean_object*)&l_Std_DTreeMap___auto__1___closed__0_value;
static const lean_string_object l_Std_DTreeMap___auto__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l_Std_DTreeMap___auto__1___closed__1 = (const lean_object*)&l_Std_DTreeMap___auto__1___closed__1_value;
static const lean_string_object l_Std_DTreeMap___auto__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Tactic"};
static const lean_object* l_Std_DTreeMap___auto__1___closed__2 = (const lean_object*)&l_Std_DTreeMap___auto__1___closed__2_value;
static const lean_string_object l_Std_DTreeMap___auto__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "tacticSeq"};
static const lean_object* l_Std_DTreeMap___auto__1___closed__3 = (const lean_object*)&l_Std_DTreeMap___auto__1___closed__3_value;
static const lean_ctor_object l_Std_DTreeMap___auto__1___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_DTreeMap___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Std_DTreeMap___auto__1___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap___auto__1___closed__4_value_aux_0),((lean_object*)&l_Std_DTreeMap___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Std_DTreeMap___auto__1___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap___auto__1___closed__4_value_aux_1),((lean_object*)&l_Std_DTreeMap___auto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Std_DTreeMap___auto__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap___auto__1___closed__4_value_aux_2),((lean_object*)&l_Std_DTreeMap___auto__1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(212, 140, 85, 215, 241, 69, 7, 118)}};
static const lean_object* l_Std_DTreeMap___auto__1___closed__4 = (const lean_object*)&l_Std_DTreeMap___auto__1___closed__4_value;
static const lean_array_object l_Std_DTreeMap___auto__1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Std_DTreeMap___auto__1___closed__5 = (const lean_object*)&l_Std_DTreeMap___auto__1___closed__5_value;
static const lean_string_object l_Std_DTreeMap___auto__1___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "tacticSeq1Indented"};
static const lean_object* l_Std_DTreeMap___auto__1___closed__6 = (const lean_object*)&l_Std_DTreeMap___auto__1___closed__6_value;
static const lean_ctor_object l_Std_DTreeMap___auto__1___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_DTreeMap___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Std_DTreeMap___auto__1___closed__7_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap___auto__1___closed__7_value_aux_0),((lean_object*)&l_Std_DTreeMap___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Std_DTreeMap___auto__1___closed__7_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap___auto__1___closed__7_value_aux_1),((lean_object*)&l_Std_DTreeMap___auto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Std_DTreeMap___auto__1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap___auto__1___closed__7_value_aux_2),((lean_object*)&l_Std_DTreeMap___auto__1___closed__6_value),LEAN_SCALAR_PTR_LITERAL(223, 90, 160, 238, 133, 180, 23, 239)}};
static const lean_object* l_Std_DTreeMap___auto__1___closed__7 = (const lean_object*)&l_Std_DTreeMap___auto__1___closed__7_value;
static const lean_string_object l_Std_DTreeMap___auto__1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* l_Std_DTreeMap___auto__1___closed__8 = (const lean_object*)&l_Std_DTreeMap___auto__1___closed__8_value;
static const lean_ctor_object l_Std_DTreeMap___auto__1___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_DTreeMap___auto__1___closed__8_value),LEAN_SCALAR_PTR_LITERAL(24, 58, 49, 223, 146, 207, 197, 136)}};
static const lean_object* l_Std_DTreeMap___auto__1___closed__9 = (const lean_object*)&l_Std_DTreeMap___auto__1___closed__9_value;
static const lean_string_object l_Std_DTreeMap___auto__1___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "exact"};
static const lean_object* l_Std_DTreeMap___auto__1___closed__10 = (const lean_object*)&l_Std_DTreeMap___auto__1___closed__10_value;
static const lean_ctor_object l_Std_DTreeMap___auto__1___closed__11_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_DTreeMap___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Std_DTreeMap___auto__1___closed__11_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap___auto__1___closed__11_value_aux_0),((lean_object*)&l_Std_DTreeMap___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Std_DTreeMap___auto__1___closed__11_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap___auto__1___closed__11_value_aux_1),((lean_object*)&l_Std_DTreeMap___auto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Std_DTreeMap___auto__1___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap___auto__1___closed__11_value_aux_2),((lean_object*)&l_Std_DTreeMap___auto__1___closed__10_value),LEAN_SCALAR_PTR_LITERAL(108, 106, 111, 83, 219, 207, 32, 208)}};
static const lean_object* l_Std_DTreeMap___auto__1___closed__11 = (const lean_object*)&l_Std_DTreeMap___auto__1___closed__11_value;
static lean_once_cell_t l_Std_DTreeMap___auto__1___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap___auto__1___closed__12;
static lean_once_cell_t l_Std_DTreeMap___auto__1___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap___auto__1___closed__13;
static const lean_string_object l_Std_DTreeMap___auto__1___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "compare"};
static const lean_object* l_Std_DTreeMap___auto__1___closed__14 = (const lean_object*)&l_Std_DTreeMap___auto__1___closed__14_value;
static const lean_ctor_object l_Std_DTreeMap___auto__1___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_DTreeMap___auto__1___closed__14_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(7) << 1) | 1))}};
static const lean_object* l_Std_DTreeMap___auto__1___closed__15 = (const lean_object*)&l_Std_DTreeMap___auto__1___closed__15_value;
static const lean_ctor_object l_Std_DTreeMap___auto__1___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_DTreeMap___auto__1___closed__14_value),LEAN_SCALAR_PTR_LITERAL(109, 41, 149, 169, 79, 76, 232, 231)}};
static const lean_object* l_Std_DTreeMap___auto__1___closed__16 = (const lean_object*)&l_Std_DTreeMap___auto__1___closed__16_value;
static const lean_ctor_object l_Std_DTreeMap___auto__1___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 3}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)&l_Std_DTreeMap___auto__1___closed__15_value),((lean_object*)&l_Std_DTreeMap___auto__1___closed__16_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_DTreeMap___auto__1___closed__17 = (const lean_object*)&l_Std_DTreeMap___auto__1___closed__17_value;
static lean_once_cell_t l_Std_DTreeMap___auto__1___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap___auto__1___closed__18;
static lean_once_cell_t l_Std_DTreeMap___auto__1___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap___auto__1___closed__19;
static lean_once_cell_t l_Std_DTreeMap___auto__1___closed__20_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap___auto__1___closed__20;
static lean_once_cell_t l_Std_DTreeMap___auto__1___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap___auto__1___closed__21;
static lean_once_cell_t l_Std_DTreeMap___auto__1___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap___auto__1___closed__22;
static lean_once_cell_t l_Std_DTreeMap___auto__1___closed__23_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap___auto__1___closed__23;
static lean_once_cell_t l_Std_DTreeMap___auto__1___closed__24_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap___auto__1___closed__24;
static lean_once_cell_t l_Std_DTreeMap___auto__1___closed__25_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap___auto__1___closed__25;
LEAN_EXPORT lean_object* l_Std_DTreeMap___auto__1;
LEAN_EXPORT lean_object* l_Std_DTreeMap_instCoeTypeForall___redArg();
LEAN_EXPORT lean_object* l_Std_DTreeMap_instCoeTypeForall___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_instCoeTypeForall(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_empty___redArg();
LEAN_EXPORT lean_object* l_Std_DTreeMap_empty___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_empty(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_empty___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_instEmptyCollection___redArg();
LEAN_EXPORT lean_object* l_Std_DTreeMap_instEmptyCollection___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_instEmptyCollection(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_instEmptyCollection___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_instInhabited___redArg();
LEAN_EXPORT lean_object* l_Std_DTreeMap_instInhabited___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_instInhabited(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_instInhabited___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_DTreeMap_term___x7em___00__closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Std"};
static const lean_object* l_Std_DTreeMap_term___x7em___00__closed__0 = (const lean_object*)&l_Std_DTreeMap_term___x7em___00__closed__0_value;
static const lean_string_object l_Std_DTreeMap_term___x7em___00__closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "DTreeMap"};
static const lean_object* l_Std_DTreeMap_term___x7em___00__closed__1 = (const lean_object*)&l_Std_DTreeMap_term___x7em___00__closed__1_value;
static const lean_string_object l_Std_DTreeMap_term___x7em___00__closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "term_~m_"};
static const lean_object* l_Std_DTreeMap_term___x7em___00__closed__2 = (const lean_object*)&l_Std_DTreeMap_term___x7em___00__closed__2_value;
static const lean_ctor_object l_Std_DTreeMap_term___x7em___00__closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_DTreeMap_term___x7em___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(48, 144, 193, 124, 159, 137, 91, 218)}};
static const lean_ctor_object l_Std_DTreeMap_term___x7em___00__closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap_term___x7em___00__closed__3_value_aux_0),((lean_object*)&l_Std_DTreeMap_term___x7em___00__closed__1_value),LEAN_SCALAR_PTR_LITERAL(194, 1, 106, 2, 110, 100, 218, 30)}};
static const lean_ctor_object l_Std_DTreeMap_term___x7em___00__closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap_term___x7em___00__closed__3_value_aux_1),((lean_object*)&l_Std_DTreeMap_term___x7em___00__closed__2_value),LEAN_SCALAR_PTR_LITERAL(44, 43, 1, 87, 104, 172, 157, 47)}};
static const lean_object* l_Std_DTreeMap_term___x7em___00__closed__3 = (const lean_object*)&l_Std_DTreeMap_term___x7em___00__closed__3_value;
static const lean_string_object l_Std_DTreeMap_term___x7em___00__closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "andthen"};
static const lean_object* l_Std_DTreeMap_term___x7em___00__closed__4 = (const lean_object*)&l_Std_DTreeMap_term___x7em___00__closed__4_value;
static const lean_ctor_object l_Std_DTreeMap_term___x7em___00__closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_DTreeMap_term___x7em___00__closed__4_value),LEAN_SCALAR_PTR_LITERAL(40, 255, 78, 30, 143, 119, 117, 174)}};
static const lean_object* l_Std_DTreeMap_term___x7em___00__closed__5 = (const lean_object*)&l_Std_DTreeMap_term___x7em___00__closed__5_value;
static const lean_string_object l_Std_DTreeMap_term___x7em___00__closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " ~m "};
static const lean_object* l_Std_DTreeMap_term___x7em___00__closed__6 = (const lean_object*)&l_Std_DTreeMap_term___x7em___00__closed__6_value;
static const lean_ctor_object l_Std_DTreeMap_term___x7em___00__closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 5}, .m_objs = {((lean_object*)&l_Std_DTreeMap_term___x7em___00__closed__6_value)}};
static const lean_object* l_Std_DTreeMap_term___x7em___00__closed__7 = (const lean_object*)&l_Std_DTreeMap_term___x7em___00__closed__7_value;
static const lean_string_object l_Std_DTreeMap_term___x7em___00__closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "term"};
static const lean_object* l_Std_DTreeMap_term___x7em___00__closed__8 = (const lean_object*)&l_Std_DTreeMap_term___x7em___00__closed__8_value;
static const lean_ctor_object l_Std_DTreeMap_term___x7em___00__closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_DTreeMap_term___x7em___00__closed__8_value),LEAN_SCALAR_PTR_LITERAL(187, 230, 181, 162, 253, 146, 122, 119)}};
static const lean_object* l_Std_DTreeMap_term___x7em___00__closed__9 = (const lean_object*)&l_Std_DTreeMap_term___x7em___00__closed__9_value;
static const lean_ctor_object l_Std_DTreeMap_term___x7em___00__closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 7}, .m_objs = {((lean_object*)&l_Std_DTreeMap_term___x7em___00__closed__9_value),((lean_object*)(((size_t)(51) << 1) | 1))}};
static const lean_object* l_Std_DTreeMap_term___x7em___00__closed__10 = (const lean_object*)&l_Std_DTreeMap_term___x7em___00__closed__10_value;
static const lean_ctor_object l_Std_DTreeMap_term___x7em___00__closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&l_Std_DTreeMap_term___x7em___00__closed__5_value),((lean_object*)&l_Std_DTreeMap_term___x7em___00__closed__7_value),((lean_object*)&l_Std_DTreeMap_term___x7em___00__closed__10_value)}};
static const lean_object* l_Std_DTreeMap_term___x7em___00__closed__11 = (const lean_object*)&l_Std_DTreeMap_term___x7em___00__closed__11_value;
static const lean_ctor_object l_Std_DTreeMap_term___x7em___00__closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 4}, .m_objs = {((lean_object*)&l_Std_DTreeMap_term___x7em___00__closed__3_value),((lean_object*)(((size_t)(50) << 1) | 1)),((lean_object*)(((size_t)(51) << 1) | 1)),((lean_object*)&l_Std_DTreeMap_term___x7em___00__closed__11_value)}};
static const lean_object* l_Std_DTreeMap_term___x7em___00__closed__12 = (const lean_object*)&l_Std_DTreeMap_term___x7em___00__closed__12_value;
LEAN_EXPORT const lean_object* l_Std_DTreeMap_term___x7em__ = (const lean_object*)&l_Std_DTreeMap_term___x7em___00__closed__12_value;
static const lean_string_object l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Term"};
static const lean_object* l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__0 = (const lean_object*)&l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__0_value;
static const lean_string_object l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "app"};
static const lean_object* l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__1 = (const lean_object*)&l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__1_value;
static const lean_ctor_object l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_DTreeMap___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__2_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__2_value_aux_0),((lean_object*)&l_Std_DTreeMap___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__2_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__2_value_aux_1),((lean_object*)&l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__2_value_aux_2),((lean_object*)&l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(69, 118, 10, 41, 220, 156, 243, 179)}};
static const lean_object* l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__2 = (const lean_object*)&l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__2_value;
static const lean_string_object l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Equiv"};
static const lean_object* l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__3 = (const lean_object*)&l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__3_value;
static lean_once_cell_t l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__4;
static const lean_ctor_object l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(0, 253, 123, 237, 128, 91, 245, 83)}};
static const lean_object* l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__5 = (const lean_object*)&l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__5_value;
static const lean_ctor_object l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__6_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_DTreeMap_term___x7em___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(48, 144, 193, 124, 159, 137, 91, 218)}};
static const lean_ctor_object l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__6_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__6_value_aux_0),((lean_object*)&l_Std_DTreeMap_term___x7em___00__closed__1_value),LEAN_SCALAR_PTR_LITERAL(194, 1, 106, 2, 110, 100, 218, 30)}};
static const lean_ctor_object l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__6_value_aux_1),((lean_object*)&l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(109, 77, 17, 86, 91, 18, 195, 187)}};
static const lean_object* l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__6 = (const lean_object*)&l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__6_value;
static const lean_ctor_object l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__6_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__7 = (const lean_object*)&l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__7_value;
static const lean_ctor_object l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__6_value)}};
static const lean_object* l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__8 = (const lean_object*)&l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__8_value;
static const lean_ctor_object l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__8_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__9 = (const lean_object*)&l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__9_value;
static const lean_ctor_object l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__7_value),((lean_object*)&l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__9_value)}};
static const lean_object* l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__10 = (const lean_object*)&l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__10_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______unexpand__Std__DTreeMap__Equiv__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "ident"};
static const lean_object* l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______unexpand__Std__DTreeMap__Equiv__1___closed__0 = (const lean_object*)&l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______unexpand__Std__DTreeMap__Equiv__1___closed__0_value;
static const lean_ctor_object l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______unexpand__Std__DTreeMap__Equiv__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______unexpand__Std__DTreeMap__Equiv__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(52, 159, 208, 51, 14, 60, 6, 71)}};
static const lean_object* l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______unexpand__Std__DTreeMap__Equiv__1___closed__1 = (const lean_object*)&l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______unexpand__Std__DTreeMap__Equiv__1___closed__1_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______unexpand__Std__DTreeMap__Equiv__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______unexpand__Std__DTreeMap__Equiv__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_insert(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_instSingletonSigma___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_instSingletonSigma___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_instSingletonSigma(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_instInsertSigma___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_instInsertSigma___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_instInsertSigma(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_insertIfNew___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_insertIfNew(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_containsThenInsert___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_containsThenInsert(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_containsThenInsertIfNew___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_containsThenInsertIfNew(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getThenInsertIfNew_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getThenInsertIfNew_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_contains___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_contains___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_contains(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_contains___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_instMembership___redArg();
LEAN_EXPORT lean_object* l_Std_DTreeMap_instMembership___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_instMembership(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_instMembership___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_instDecidableMem___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_instDecidableMem___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_instDecidableMem(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_instDecidableMem___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_size___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_size___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_size(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_size___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_isEmpty___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_isEmpty___redArg___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_isEmpty(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_isEmpty___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_erase___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_erase(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_get_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_get_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_get___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_get(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_get_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_get_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_get_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_get_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKey_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKey_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKey___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKey(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKey_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKey_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKey_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKey_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntry_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntry_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntry___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntry(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntry_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntry_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntry_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntry_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_minEntry_x3f___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_minEntry_x3f___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_minEntry_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_minEntry_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_minEntry___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_minEntry___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_minEntry(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_minEntry___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_minEntry_x21___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_minEntry_x21___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_minEntry_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_minEntry_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_minEntryD___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_minEntryD___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_minEntryD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_minEntryD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxEntry_x3f___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxEntry_x3f___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxEntry_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxEntry_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxEntry___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxEntry___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxEntry(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxEntry___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxEntry_x21___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxEntry_x21___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxEntry_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxEntry_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxEntryD___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxEntryD___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxEntryD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxEntryD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_minKey_x3f___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_minKey_x3f___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_minKey_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_minKey_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_minKey___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_minKey___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_minKey(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_minKey___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_minKey_x21___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_minKey_x21___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_minKey_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_minKey_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_minKeyD___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_minKeyD___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_minKeyD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_minKeyD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxKey_x3f___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxKey_x3f___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxKey_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxKey_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxKey___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxKey___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxKey(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxKey___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxKey_x21___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxKey_x21___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxKey_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxKey_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxKeyD___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxKeyD___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxKeyD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxKeyD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_entryAtIdx_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_entryAtIdx_x3f___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_entryAtIdx_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_entryAtIdx_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_entryAtIdx___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_entryAtIdx___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_entryAtIdx(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_entryAtIdx___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_entryAtIdx_x21___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_entryAtIdx_x21___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_entryAtIdx_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_entryAtIdx_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_entryAtIdxD___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_entryAtIdxD___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_entryAtIdxD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_entryAtIdxD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_keyAtIdx_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_keyAtIdx_x3f___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_keyAtIdx_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_keyAtIdx_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_keyAtIdx___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_keyAtIdx___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_keyAtIdx(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_keyAtIdx___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_keyAtIdx_x21___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_keyAtIdx_x21___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_keyAtIdx_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_keyAtIdx_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_keyAtIdxD___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_keyAtIdxD___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_keyAtIdxD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_keyAtIdxD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryGE_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryGE_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryGT_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryGT_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryLE_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryLE_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryLT_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryLT_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_DTreeMap_getEntryGE_x21___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "Init.Data.Option.BasicAux"};
static const lean_object* l_Std_DTreeMap_getEntryGE_x21___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_getEntryGE_x21___redArg___closed__0_value;
static const lean_string_object l_Std_DTreeMap_getEntryGE_x21___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "Option.get!"};
static const lean_object* l_Std_DTreeMap_getEntryGE_x21___redArg___closed__1 = (const lean_object*)&l_Std_DTreeMap_getEntryGE_x21___redArg___closed__1_value;
static const lean_string_object l_Std_DTreeMap_getEntryGE_x21___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "value is none"};
static const lean_object* l_Std_DTreeMap_getEntryGE_x21___redArg___closed__2 = (const lean_object*)&l_Std_DTreeMap_getEntryGE_x21___redArg___closed__2_value;
static lean_once_cell_t l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3;
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryGE_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryGE_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryGE_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryGE_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryGT_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryGT_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryGT_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryGT_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryLE_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryLE_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryLE_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryLE_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryLT_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryLT_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryLT_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryLT_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryGED___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryGED___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryGED(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryGED___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryGTD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryGTD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryGTD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryGTD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryLED___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryLED___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryLED(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryLED___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryLTD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryLTD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryLTD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryLTD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyGE_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyGE_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyGT_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyGT_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyLE_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyLE_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyLT_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyLT_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyGE_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyGE_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyGE_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyGE_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyGT_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyGT_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyGT_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyGT_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyLE_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyLE_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyLE_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyLE_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyLT_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyLT_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyLT_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyLT_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyGED___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyGED___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyGED(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyGED___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyGTD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyGTD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyGTD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyGTD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyLED___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyLED___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyLED(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyLED___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyLTD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyLTD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyLTD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyLTD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getThenInsertIfNew_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getThenInsertIfNew_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_get_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_get_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_get___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_get(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_get_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_get_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_get_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_get_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_minEntry_x3f___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_minEntry_x3f___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_minEntry_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_minEntry_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_minEntry___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_minEntry___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_minEntry(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_minEntry___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_minEntry_x21___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_minEntry_x21___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_minEntry_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_minEntry_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_minEntryD___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_minEntryD___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_minEntryD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_minEntryD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_maxEntry_x3f___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_maxEntry_x3f___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_maxEntry_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_maxEntry_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_maxEntry___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_maxEntry___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_maxEntry(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_maxEntry___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_maxEntry_x21___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_maxEntry_x21___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_maxEntry_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_maxEntry_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_maxEntryD___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_maxEntryD___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_maxEntryD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_maxEntryD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_entryAtIdx_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_entryAtIdx_x3f___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_entryAtIdx_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_entryAtIdx_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_entryAtIdx___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_entryAtIdx___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_entryAtIdx(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_entryAtIdx___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_entryAtIdx_x21___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_entryAtIdx_x21___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_entryAtIdx_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_entryAtIdx_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_entryAtIdxD___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_entryAtIdxD___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_entryAtIdxD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_entryAtIdxD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryGE_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryGE_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryGT_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryGT_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryLE_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryLE_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryLT_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryLT_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryGE_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryGE_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryGE_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryGE_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryGT_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryGT_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryGT_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryGT_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryLE_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryLE_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryLE_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryLE_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryLT_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryLT_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryLT_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryLT_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryGED___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryGED___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryGED(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryGED___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryGTD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryGTD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryGTD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryGTD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryLED___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryLED___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryLED(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryLED___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryLTD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryLTD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryLTD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryLTD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_filter___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_filter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_filter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_foldlM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_foldlM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_foldlM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_foldl___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_foldl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_foldl___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_foldrM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_foldrM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_foldrM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_foldr___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_DTreeMap_foldr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_foldr___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_foldr___redArg___closed__0_value;
static const lean_closure_object l_Std_DTreeMap_foldr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_foldr___redArg___closed__1 = (const lean_object*)&l_Std_DTreeMap_foldr___redArg___closed__1_value;
static const lean_closure_object l_Std_DTreeMap_foldr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_foldr___redArg___closed__2 = (const lean_object*)&l_Std_DTreeMap_foldr___redArg___closed__2_value;
static const lean_closure_object l_Std_DTreeMap_foldr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_foldr___redArg___closed__3 = (const lean_object*)&l_Std_DTreeMap_foldr___redArg___closed__3_value;
static const lean_closure_object l_Std_DTreeMap_foldr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_foldr___redArg___closed__4 = (const lean_object*)&l_Std_DTreeMap_foldr___redArg___closed__4_value;
static const lean_closure_object l_Std_DTreeMap_foldr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_foldr___redArg___closed__5 = (const lean_object*)&l_Std_DTreeMap_foldr___redArg___closed__5_value;
static const lean_closure_object l_Std_DTreeMap_foldr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_foldr___redArg___closed__6 = (const lean_object*)&l_Std_DTreeMap_foldr___redArg___closed__6_value;
static const lean_ctor_object l_Std_DTreeMap_foldr___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_DTreeMap_foldr___redArg___closed__0_value),((lean_object*)&l_Std_DTreeMap_foldr___redArg___closed__1_value)}};
static const lean_object* l_Std_DTreeMap_foldr___redArg___closed__7 = (const lean_object*)&l_Std_DTreeMap_foldr___redArg___closed__7_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_foldr___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_foldr(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_foldr___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_partition___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Std_DTreeMap_partition___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Std_DTreeMap_partition___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_partition___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_partition___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_partition(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_forM___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_forM___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_forM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_forM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_forIn___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_forIn___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_forIn(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_forIn___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_instForMSigmaOfMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_instForMSigmaOfMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_instForMSigmaOfMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_instForMSigmaOfMonad(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_instForMSigmaOfMonad___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_instForInSigmaOfMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_instForInSigmaOfMonad___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_instForInSigmaOfMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_instForInSigmaOfMonad(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_instForInSigmaOfMonad___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_forMUncurried___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_forMUncurried___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_forMUncurried(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_forMUncurried___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_forInUncurried___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_forInUncurried___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_forInUncurried(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_forInUncurried___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_any___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_any___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Std_DTreeMap_any___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_DTreeMap_any___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_any___redArg___closed__0_value;
LEAN_EXPORT uint8_t l_Std_DTreeMap_any___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_any___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_any(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_any___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_all___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_all___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_all___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_all___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_all(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_all___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_keys___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_keys___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_DTreeMap_keys___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_DTreeMap_keys___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_keys___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_keys___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_keys___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_keys(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_keys___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_keysArray___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_keysArray___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_DTreeMap_keysArray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_DTreeMap_keysArray___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_keysArray___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_keysArray___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_keysArray___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_keysArray(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_keysArray___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_values___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_values___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_DTreeMap_values___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_DTreeMap_values___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_values___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_values___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_values___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_values(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_values___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_valuesArray___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_valuesArray___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_DTreeMap_valuesArray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_DTreeMap_valuesArray___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_valuesArray___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_valuesArray___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_valuesArray___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_valuesArray(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_valuesArray___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_toList___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_DTreeMap_toList___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_DTreeMap_toList___redArg___lam__0, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_toList___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_toList___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_toList___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_toList(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_toList___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_ofList___auto__1;
LEAN_EXPORT lean_object* l_Std_DTreeMap_ofList___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_ofList___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_ofList(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_toArray___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_DTreeMap_toArray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_DTreeMap_toArray___redArg___lam__0, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_toArray___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_toArray___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_toArray___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_toArray(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_toArray___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_ofArray___auto__1;
static const lean_ctor_object l_Std_DTreeMap_ofArray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_DTreeMap_foldr___redArg___closed__7_value),((lean_object*)&l_Std_DTreeMap_foldr___redArg___closed__2_value),((lean_object*)&l_Std_DTreeMap_foldr___redArg___closed__3_value),((lean_object*)&l_Std_DTreeMap_foldr___redArg___closed__4_value),((lean_object*)&l_Std_DTreeMap_foldr___redArg___closed__5_value)}};
static const lean_object* l_Std_DTreeMap_ofArray___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_ofArray___redArg___closed__0_value;
static const lean_ctor_object l_Std_DTreeMap_ofArray___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_DTreeMap_ofArray___redArg___closed__0_value),((lean_object*)&l_Std_DTreeMap_foldr___redArg___closed__6_value)}};
static const lean_object* l_Std_DTreeMap_ofArray___redArg___closed__1 = (const lean_object*)&l_Std_DTreeMap_ofArray___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_ofArray___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_ofArray(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_modify___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_modify(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_alter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_alter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_mergeWith___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_mergeWith___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_mergeWith___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_mergeWith(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_toList___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_DTreeMap_Const_toList___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_DTreeMap_Const_toList___redArg___lam__0, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_Const_toList___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Const_toList___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_toList___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_toList(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_toList___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_ofList___auto__1;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_ofList___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_ofList___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_ofList(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_toArray___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_DTreeMap_Const_toArray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_DTreeMap_Const_toArray___redArg___lam__0, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_Const_toArray___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Const_toArray___redArg___closed__0_value;
static const lean_array_object l_Std_DTreeMap_Const_toArray___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Std_DTreeMap_Const_toArray___redArg___closed__1 = (const lean_object*)&l_Std_DTreeMap_Const_toArray___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_toArray___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_toArray(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_toArray___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_ofArray___auto__1;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_ofArray___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_ofArray(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_unitOfList___auto__1;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_unitOfList___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_unitOfList___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_unitOfList(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_unitOfArray___auto__1;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_unitOfArray___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_unitOfArray(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_modify___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_modify(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_alter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_alter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_mergeWith___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_mergeWith___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_mergeWith(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_insertMany___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_insertMany___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_insertMany(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_insertManyIfNew___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_insertManyIfNew___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_insertManyIfNew(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0_spec__3___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_union___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_union(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_instUnion___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_instUnion(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_filter___at___00Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntry_x3f___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0_spec__0_spec__2_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_inter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_inter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_filter___at___00Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntry_x3f___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0_spec__0_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0_spec__0_spec__2_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_instInter___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_instInter(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_beq___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_beq___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_beq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_beq___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_instBEqOfLawfulEqCmp___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_instBEqOfLawfulEqCmp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Const_beq___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_beq___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Const_beq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_beq___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_filter___at___00Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_filter___at___00Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_diff___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_diff(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_filter___at___00Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_filter___at___00Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_instSDiff___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_instSDiff(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_eraseMany___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_eraseMany___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_eraseMany(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_insertMany___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_insertMany___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_insertMany(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_insertManyIfNewUnit___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_insertManyIfNewUnit___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_insertManyIfNewUnit(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_DTreeMap_instRepr___redArg___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "Std.DTreeMap.ofList "};
static const lean_object* l_Std_DTreeMap_instRepr___redArg___lam__1___closed__0 = (const lean_object*)&l_Std_DTreeMap_instRepr___redArg___lam__1___closed__0_value;
static const lean_ctor_object l_Std_DTreeMap_instRepr___redArg___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_DTreeMap_instRepr___redArg___lam__1___closed__0_value)}};
static const lean_object* l_Std_DTreeMap_instRepr___redArg___lam__1___closed__1 = (const lean_object*)&l_Std_DTreeMap_instRepr___redArg___lam__1___closed__1_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_instRepr___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_instRepr___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_instRepr___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_instRepr(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_instRepr___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_object* _init_l_Std_DTreeMap___auto__1___closed__12(void){
_start:
{
lean_object* v___x_27_; lean_object* v___x_28_; 
v___x_27_ = ((lean_object*)(l_Std_DTreeMap___auto__1___closed__10));
v___x_28_ = l_Lean_mkAtom(v___x_27_);
return v___x_28_;
}
}
static lean_object* _init_l_Std_DTreeMap___auto__1___closed__13(void){
_start:
{
lean_object* v___x_29_; lean_object* v___x_30_; lean_object* v___x_31_; 
v___x_29_ = lean_obj_once(&l_Std_DTreeMap___auto__1___closed__12, &l_Std_DTreeMap___auto__1___closed__12_once, _init_l_Std_DTreeMap___auto__1___closed__12);
v___x_30_ = ((lean_object*)(l_Std_DTreeMap___auto__1___closed__5));
v___x_31_ = lean_array_push(v___x_30_, v___x_29_);
return v___x_31_;
}
}
static lean_object* _init_l_Std_DTreeMap___auto__1___closed__18(void){
_start:
{
lean_object* v___x_44_; lean_object* v___x_45_; lean_object* v___x_46_; 
v___x_44_ = ((lean_object*)(l_Std_DTreeMap___auto__1___closed__17));
v___x_45_ = lean_obj_once(&l_Std_DTreeMap___auto__1___closed__13, &l_Std_DTreeMap___auto__1___closed__13_once, _init_l_Std_DTreeMap___auto__1___closed__13);
v___x_46_ = lean_array_push(v___x_45_, v___x_44_);
return v___x_46_;
}
}
static lean_object* _init_l_Std_DTreeMap___auto__1___closed__19(void){
_start:
{
lean_object* v___x_47_; lean_object* v___x_48_; lean_object* v___x_49_; lean_object* v___x_50_; 
v___x_47_ = lean_obj_once(&l_Std_DTreeMap___auto__1___closed__18, &l_Std_DTreeMap___auto__1___closed__18_once, _init_l_Std_DTreeMap___auto__1___closed__18);
v___x_48_ = ((lean_object*)(l_Std_DTreeMap___auto__1___closed__11));
v___x_49_ = lean_box(2);
v___x_50_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_50_, 0, v___x_49_);
lean_ctor_set(v___x_50_, 1, v___x_48_);
lean_ctor_set(v___x_50_, 2, v___x_47_);
return v___x_50_;
}
}
static lean_object* _init_l_Std_DTreeMap___auto__1___closed__20(void){
_start:
{
lean_object* v___x_51_; lean_object* v___x_52_; lean_object* v___x_53_; 
v___x_51_ = lean_obj_once(&l_Std_DTreeMap___auto__1___closed__19, &l_Std_DTreeMap___auto__1___closed__19_once, _init_l_Std_DTreeMap___auto__1___closed__19);
v___x_52_ = ((lean_object*)(l_Std_DTreeMap___auto__1___closed__5));
v___x_53_ = lean_array_push(v___x_52_, v___x_51_);
return v___x_53_;
}
}
static lean_object* _init_l_Std_DTreeMap___auto__1___closed__21(void){
_start:
{
lean_object* v___x_54_; lean_object* v___x_55_; lean_object* v___x_56_; lean_object* v___x_57_; 
v___x_54_ = lean_obj_once(&l_Std_DTreeMap___auto__1___closed__20, &l_Std_DTreeMap___auto__1___closed__20_once, _init_l_Std_DTreeMap___auto__1___closed__20);
v___x_55_ = ((lean_object*)(l_Std_DTreeMap___auto__1___closed__9));
v___x_56_ = lean_box(2);
v___x_57_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_57_, 0, v___x_56_);
lean_ctor_set(v___x_57_, 1, v___x_55_);
lean_ctor_set(v___x_57_, 2, v___x_54_);
return v___x_57_;
}
}
static lean_object* _init_l_Std_DTreeMap___auto__1___closed__22(void){
_start:
{
lean_object* v___x_58_; lean_object* v___x_59_; lean_object* v___x_60_; 
v___x_58_ = lean_obj_once(&l_Std_DTreeMap___auto__1___closed__21, &l_Std_DTreeMap___auto__1___closed__21_once, _init_l_Std_DTreeMap___auto__1___closed__21);
v___x_59_ = ((lean_object*)(l_Std_DTreeMap___auto__1___closed__5));
v___x_60_ = lean_array_push(v___x_59_, v___x_58_);
return v___x_60_;
}
}
static lean_object* _init_l_Std_DTreeMap___auto__1___closed__23(void){
_start:
{
lean_object* v___x_61_; lean_object* v___x_62_; lean_object* v___x_63_; lean_object* v___x_64_; 
v___x_61_ = lean_obj_once(&l_Std_DTreeMap___auto__1___closed__22, &l_Std_DTreeMap___auto__1___closed__22_once, _init_l_Std_DTreeMap___auto__1___closed__22);
v___x_62_ = ((lean_object*)(l_Std_DTreeMap___auto__1___closed__7));
v___x_63_ = lean_box(2);
v___x_64_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_64_, 0, v___x_63_);
lean_ctor_set(v___x_64_, 1, v___x_62_);
lean_ctor_set(v___x_64_, 2, v___x_61_);
return v___x_64_;
}
}
static lean_object* _init_l_Std_DTreeMap___auto__1___closed__24(void){
_start:
{
lean_object* v___x_65_; lean_object* v___x_66_; lean_object* v___x_67_; 
v___x_65_ = lean_obj_once(&l_Std_DTreeMap___auto__1___closed__23, &l_Std_DTreeMap___auto__1___closed__23_once, _init_l_Std_DTreeMap___auto__1___closed__23);
v___x_66_ = ((lean_object*)(l_Std_DTreeMap___auto__1___closed__5));
v___x_67_ = lean_array_push(v___x_66_, v___x_65_);
return v___x_67_;
}
}
static lean_object* _init_l_Std_DTreeMap___auto__1___closed__25(void){
_start:
{
lean_object* v___x_68_; lean_object* v___x_69_; lean_object* v___x_70_; lean_object* v___x_71_; 
v___x_68_ = lean_obj_once(&l_Std_DTreeMap___auto__1___closed__24, &l_Std_DTreeMap___auto__1___closed__24_once, _init_l_Std_DTreeMap___auto__1___closed__24);
v___x_69_ = ((lean_object*)(l_Std_DTreeMap___auto__1___closed__4));
v___x_70_ = lean_box(2);
v___x_71_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_71_, 0, v___x_70_);
lean_ctor_set(v___x_71_, 1, v___x_69_);
lean_ctor_set(v___x_71_, 2, v___x_68_);
return v___x_71_;
}
}
static lean_object* _init_l_Std_DTreeMap___auto__1(void){
_start:
{
lean_object* v___x_72_; 
v___x_72_ = lean_obj_once(&l_Std_DTreeMap___auto__1___closed__25, &l_Std_DTreeMap___auto__1___closed__25_once, _init_l_Std_DTreeMap___auto__1___closed__25);
return v___x_72_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instCoeTypeForall___redArg(){
_start:
{
lean_object* v___x_74_; 
v___x_74_ = lean_box(0);
return v___x_74_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instCoeTypeForall___redArg___boxed(lean_object* v___dummy_75_){
_start:
{
lean_object* v_res_76_; 
v_res_76_ = l_Std_DTreeMap_instCoeTypeForall___redArg();
return v_res_76_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instCoeTypeForall(lean_object* v_00_u03b1_77_){
_start:
{
lean_object* v___x_78_; 
v___x_78_ = lean_box(0);
return v___x_78_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_empty___redArg(){
_start:
{
lean_object* v___x_80_; 
v___x_80_ = lean_box(1);
return v___x_80_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_empty___redArg___boxed(lean_object* v___dummy_81_){
_start:
{
lean_object* v_res_82_; 
v_res_82_ = l_Std_DTreeMap_empty___redArg();
return v_res_82_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_empty(lean_object* v_00_u03b1_83_, lean_object* v_00_u03b2_84_, lean_object* v_cmp_85_){
_start:
{
lean_object* v___x_86_; 
v___x_86_ = lean_box(1);
return v___x_86_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_empty___boxed(lean_object* v_00_u03b1_87_, lean_object* v_00_u03b2_88_, lean_object* v_cmp_89_){
_start:
{
lean_object* v_res_90_; 
v_res_90_ = l_Std_DTreeMap_empty(v_00_u03b1_87_, v_00_u03b2_88_, v_cmp_89_);
lean_dec_ref(v_cmp_89_);
return v_res_90_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instEmptyCollection___redArg(){
_start:
{
lean_object* v___x_92_; 
v___x_92_ = lean_box(1);
return v___x_92_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instEmptyCollection___redArg___boxed(lean_object* v___dummy_93_){
_start:
{
lean_object* v_res_94_; 
v_res_94_ = l_Std_DTreeMap_instEmptyCollection___redArg();
return v_res_94_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instEmptyCollection(lean_object* v_00_u03b1_95_, lean_object* v_00_u03b2_96_, lean_object* v_cmp_97_){
_start:
{
lean_object* v___x_98_; 
v___x_98_ = lean_box(1);
return v___x_98_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instEmptyCollection___boxed(lean_object* v_00_u03b1_99_, lean_object* v_00_u03b2_100_, lean_object* v_cmp_101_){
_start:
{
lean_object* v_res_102_; 
v_res_102_ = l_Std_DTreeMap_instEmptyCollection(v_00_u03b1_99_, v_00_u03b2_100_, v_cmp_101_);
lean_dec_ref(v_cmp_101_);
return v_res_102_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instInhabited___redArg(){
_start:
{
lean_object* v___x_104_; 
v___x_104_ = lean_box(1);
return v___x_104_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instInhabited___redArg___boxed(lean_object* v___dummy_105_){
_start:
{
lean_object* v_res_106_; 
v_res_106_ = l_Std_DTreeMap_instInhabited___redArg();
return v_res_106_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instInhabited(lean_object* v_00_u03b1_107_, lean_object* v_00_u03b2_108_, lean_object* v_cmp_109_){
_start:
{
lean_object* v___x_110_; 
v___x_110_ = lean_box(1);
return v___x_110_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instInhabited___boxed(lean_object* v_00_u03b1_111_, lean_object* v_00_u03b2_112_, lean_object* v_cmp_113_){
_start:
{
lean_object* v_res_114_; 
v_res_114_ = l_Std_DTreeMap_instInhabited(v_00_u03b1_111_, v_00_u03b2_112_, v_cmp_113_);
lean_dec_ref(v_cmp_113_);
return v_res_114_;
}
}
static lean_object* _init_l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__4(void){
_start:
{
lean_object* v___x_152_; lean_object* v___x_153_; 
v___x_152_ = ((lean_object*)(l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__3));
v___x_153_ = l_String_toRawSubstring_x27(v___x_152_);
return v___x_153_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1(lean_object* v_x_171_, lean_object* v_a_172_, lean_object* v_a_173_){
_start:
{
lean_object* v___x_174_; uint8_t v___x_175_; 
v___x_174_ = ((lean_object*)(l_Std_DTreeMap_term___x7em___00__closed__3));
lean_inc(v_x_171_);
v___x_175_ = l_Lean_Syntax_isOfKind(v_x_171_, v___x_174_);
if (v___x_175_ == 0)
{
lean_object* v___x_176_; lean_object* v___x_177_; 
lean_dec(v_x_171_);
v___x_176_ = lean_box(1);
v___x_177_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_177_, 0, v___x_176_);
lean_ctor_set(v___x_177_, 1, v_a_173_);
return v___x_177_;
}
else
{
lean_object* v_quotContext_178_; lean_object* v_currMacroScope_179_; lean_object* v_ref_180_; lean_object* v___x_181_; lean_object* v___x_182_; lean_object* v___x_183_; lean_object* v___x_184_; uint8_t v___x_185_; lean_object* v___x_186_; lean_object* v___x_187_; lean_object* v___x_188_; lean_object* v___x_189_; lean_object* v___x_190_; lean_object* v___x_191_; lean_object* v___x_192_; lean_object* v___x_193_; lean_object* v___x_194_; lean_object* v___x_195_; lean_object* v___x_196_; 
v_quotContext_178_ = lean_ctor_get(v_a_172_, 1);
v_currMacroScope_179_ = lean_ctor_get(v_a_172_, 2);
v_ref_180_ = lean_ctor_get(v_a_172_, 5);
v___x_181_ = lean_unsigned_to_nat(0u);
v___x_182_ = l_Lean_Syntax_getArg(v_x_171_, v___x_181_);
v___x_183_ = lean_unsigned_to_nat(2u);
v___x_184_ = l_Lean_Syntax_getArg(v_x_171_, v___x_183_);
lean_dec(v_x_171_);
v___x_185_ = 0;
v___x_186_ = l_Lean_SourceInfo_fromRef(v_ref_180_, v___x_185_);
v___x_187_ = ((lean_object*)(l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__2));
v___x_188_ = lean_obj_once(&l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__4, &l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__4_once, _init_l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__4);
v___x_189_ = ((lean_object*)(l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__5));
lean_inc(v_currMacroScope_179_);
lean_inc(v_quotContext_178_);
v___x_190_ = l_Lean_addMacroScope(v_quotContext_178_, v___x_189_, v_currMacroScope_179_);
v___x_191_ = ((lean_object*)(l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__10));
lean_inc_n(v___x_186_, 2);
v___x_192_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_192_, 0, v___x_186_);
lean_ctor_set(v___x_192_, 1, v___x_188_);
lean_ctor_set(v___x_192_, 2, v___x_190_);
lean_ctor_set(v___x_192_, 3, v___x_191_);
v___x_193_ = ((lean_object*)(l_Std_DTreeMap___auto__1___closed__9));
v___x_194_ = l_Lean_Syntax_node2(v___x_186_, v___x_193_, v___x_182_, v___x_184_);
v___x_195_ = l_Lean_Syntax_node2(v___x_186_, v___x_187_, v___x_192_, v___x_194_);
v___x_196_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_196_, 0, v___x_195_);
lean_ctor_set(v___x_196_, 1, v_a_173_);
return v___x_196_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___boxed(lean_object* v_x_197_, lean_object* v_a_198_, lean_object* v_a_199_){
_start:
{
lean_object* v_res_200_; 
v_res_200_ = l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1(v_x_197_, v_a_198_, v_a_199_);
lean_dec_ref(v_a_198_);
return v_res_200_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______unexpand__Std__DTreeMap__Equiv__1(lean_object* v_x_204_, lean_object* v_a_205_, lean_object* v_a_206_){
_start:
{
lean_object* v___x_207_; uint8_t v___x_208_; 
v___x_207_ = ((lean_object*)(l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__2));
lean_inc(v_x_204_);
v___x_208_ = l_Lean_Syntax_isOfKind(v_x_204_, v___x_207_);
if (v___x_208_ == 0)
{
lean_object* v___x_209_; lean_object* v___x_210_; 
lean_dec(v_x_204_);
v___x_209_ = lean_box(0);
v___x_210_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_210_, 0, v___x_209_);
lean_ctor_set(v___x_210_, 1, v_a_206_);
return v___x_210_;
}
else
{
lean_object* v___x_211_; lean_object* v___x_212_; lean_object* v___x_213_; uint8_t v___x_214_; 
v___x_211_ = lean_unsigned_to_nat(0u);
v___x_212_ = l_Lean_Syntax_getArg(v_x_204_, v___x_211_);
v___x_213_ = ((lean_object*)(l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______unexpand__Std__DTreeMap__Equiv__1___closed__1));
lean_inc(v___x_212_);
v___x_214_ = l_Lean_Syntax_isOfKind(v___x_212_, v___x_213_);
if (v___x_214_ == 0)
{
lean_object* v___x_215_; lean_object* v___x_216_; 
lean_dec(v___x_212_);
lean_dec(v_x_204_);
v___x_215_ = lean_box(0);
v___x_216_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_216_, 0, v___x_215_);
lean_ctor_set(v___x_216_, 1, v_a_206_);
return v___x_216_;
}
else
{
lean_object* v___x_217_; lean_object* v___x_218_; lean_object* v___x_219_; uint8_t v___x_220_; 
v___x_217_ = lean_unsigned_to_nat(1u);
v___x_218_ = l_Lean_Syntax_getArg(v_x_204_, v___x_217_);
lean_dec(v_x_204_);
v___x_219_ = lean_unsigned_to_nat(2u);
lean_inc(v___x_218_);
v___x_220_ = l_Lean_Syntax_matchesNull(v___x_218_, v___x_219_);
if (v___x_220_ == 0)
{
lean_object* v___x_221_; lean_object* v___x_222_; 
lean_dec(v___x_218_);
lean_dec(v___x_212_);
v___x_221_ = lean_box(0);
v___x_222_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_222_, 0, v___x_221_);
lean_ctor_set(v___x_222_, 1, v_a_206_);
return v___x_222_;
}
else
{
lean_object* v___x_223_; lean_object* v___x_224_; lean_object* v_ref_225_; uint8_t v___x_226_; lean_object* v___x_227_; lean_object* v___x_228_; lean_object* v___x_229_; lean_object* v___x_230_; lean_object* v___x_231_; lean_object* v___x_232_; 
v___x_223_ = l_Lean_Syntax_getArg(v___x_218_, v___x_211_);
v___x_224_ = l_Lean_Syntax_getArg(v___x_218_, v___x_217_);
lean_dec(v___x_218_);
v_ref_225_ = l_Lean_replaceRef(v___x_212_, v_a_205_);
lean_dec(v___x_212_);
v___x_226_ = 0;
v___x_227_ = l_Lean_SourceInfo_fromRef(v_ref_225_, v___x_226_);
lean_dec(v_ref_225_);
v___x_228_ = ((lean_object*)(l_Std_DTreeMap_term___x7em___00__closed__3));
v___x_229_ = ((lean_object*)(l_Std_DTreeMap_term___x7em___00__closed__6));
lean_inc(v___x_227_);
v___x_230_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_230_, 0, v___x_227_);
lean_ctor_set(v___x_230_, 1, v___x_229_);
v___x_231_ = l_Lean_Syntax_node3(v___x_227_, v___x_228_, v___x_223_, v___x_230_, v___x_224_);
v___x_232_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_232_, 0, v___x_231_);
lean_ctor_set(v___x_232_, 1, v_a_206_);
return v___x_232_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______unexpand__Std__DTreeMap__Equiv__1___boxed(lean_object* v_x_233_, lean_object* v_a_234_, lean_object* v_a_235_){
_start:
{
lean_object* v_res_236_; 
v_res_236_ = l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______unexpand__Std__DTreeMap__Equiv__1(v_x_233_, v_a_234_, v_a_235_);
lean_dec(v_a_234_);
return v_res_236_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_insert___redArg(lean_object* v_cmp_237_, lean_object* v_t_238_, lean_object* v_a_239_, lean_object* v_b_240_){
_start:
{
lean_object* v___x_241_; 
v___x_241_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_237_, v_a_239_, v_b_240_, v_t_238_);
return v___x_241_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_insert(lean_object* v_00_u03b1_242_, lean_object* v_00_u03b2_243_, lean_object* v_cmp_244_, lean_object* v_t_245_, lean_object* v_a_246_, lean_object* v_b_247_){
_start:
{
lean_object* v___x_248_; 
v___x_248_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_244_, v_a_246_, v_b_247_, v_t_245_);
return v___x_248_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instSingletonSigma___redArg___lam__0(lean_object* v_cmp_249_, lean_object* v_e_250_){
_start:
{
lean_object* v_fst_251_; lean_object* v_snd_252_; lean_object* v___x_253_; lean_object* v___x_254_; 
v_fst_251_ = lean_ctor_get(v_e_250_, 0);
lean_inc(v_fst_251_);
v_snd_252_ = lean_ctor_get(v_e_250_, 1);
lean_inc(v_snd_252_);
lean_dec_ref(v_e_250_);
v___x_253_ = lean_box(1);
v___x_254_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_249_, v_fst_251_, v_snd_252_, v___x_253_);
return v___x_254_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instSingletonSigma___redArg(lean_object* v_cmp_255_){
_start:
{
lean_object* v___f_256_; 
v___f_256_ = lean_alloc_closure((void*)(l_Std_DTreeMap_instSingletonSigma___redArg___lam__0), 2, 1);
lean_closure_set(v___f_256_, 0, v_cmp_255_);
return v___f_256_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instSingletonSigma(lean_object* v_00_u03b1_257_, lean_object* v_00_u03b2_258_, lean_object* v_cmp_259_){
_start:
{
lean_object* v___f_260_; 
v___f_260_ = lean_alloc_closure((void*)(l_Std_DTreeMap_instSingletonSigma___redArg___lam__0), 2, 1);
lean_closure_set(v___f_260_, 0, v_cmp_259_);
return v___f_260_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instInsertSigma___redArg___lam__0(lean_object* v_cmp_261_, lean_object* v_e_262_, lean_object* v_s_263_){
_start:
{
lean_object* v_fst_264_; lean_object* v_snd_265_; lean_object* v___x_266_; 
v_fst_264_ = lean_ctor_get(v_e_262_, 0);
lean_inc(v_fst_264_);
v_snd_265_ = lean_ctor_get(v_e_262_, 1);
lean_inc(v_snd_265_);
lean_dec_ref(v_e_262_);
v___x_266_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_261_, v_fst_264_, v_snd_265_, v_s_263_);
return v___x_266_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instInsertSigma___redArg(lean_object* v_cmp_267_){
_start:
{
lean_object* v___f_268_; 
v___f_268_ = lean_alloc_closure((void*)(l_Std_DTreeMap_instInsertSigma___redArg___lam__0), 3, 1);
lean_closure_set(v___f_268_, 0, v_cmp_267_);
return v___f_268_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instInsertSigma(lean_object* v_00_u03b1_269_, lean_object* v_00_u03b2_270_, lean_object* v_cmp_271_){
_start:
{
lean_object* v___f_272_; 
v___f_272_ = lean_alloc_closure((void*)(l_Std_DTreeMap_instInsertSigma___redArg___lam__0), 3, 1);
lean_closure_set(v___f_272_, 0, v_cmp_271_);
return v___f_272_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_insertIfNew___redArg(lean_object* v_cmp_273_, lean_object* v_t_274_, lean_object* v_a_275_, lean_object* v_b_276_){
_start:
{
uint8_t v___x_277_; 
lean_inc(v_t_274_);
lean_inc(v_a_275_);
lean_inc_ref(v_cmp_273_);
v___x_277_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_273_, v_a_275_, v_t_274_);
if (v___x_277_ == 0)
{
lean_object* v___x_278_; 
v___x_278_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_273_, v_a_275_, v_b_276_, v_t_274_);
return v___x_278_;
}
else
{
lean_dec(v_b_276_);
lean_dec(v_a_275_);
lean_dec_ref(v_cmp_273_);
return v_t_274_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_insertIfNew(lean_object* v_00_u03b1_279_, lean_object* v_00_u03b2_280_, lean_object* v_cmp_281_, lean_object* v_t_282_, lean_object* v_a_283_, lean_object* v_b_284_){
_start:
{
uint8_t v___x_285_; 
lean_inc(v_t_282_);
lean_inc(v_a_283_);
lean_inc_ref(v_cmp_281_);
v___x_285_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_281_, v_a_283_, v_t_282_);
if (v___x_285_ == 0)
{
lean_object* v___x_286_; 
v___x_286_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_281_, v_a_283_, v_b_284_, v_t_282_);
return v___x_286_;
}
else
{
lean_dec(v_b_284_);
lean_dec(v_a_283_);
lean_dec_ref(v_cmp_281_);
return v_t_282_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_containsThenInsert___redArg(lean_object* v_cmp_287_, lean_object* v_t_288_, lean_object* v_a_289_, lean_object* v_b_290_){
_start:
{
lean_object* v_sz_291_; lean_object* v_m_292_; lean_object* v___y_294_; 
v_sz_291_ = l_Std_DTreeMap_Internal_Impl_containsThenInsert_size___redArg(v_t_288_);
v_m_292_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_287_, v_a_289_, v_b_290_, v_t_288_);
if (lean_obj_tag(v_m_292_) == 0)
{
lean_object* v_size_298_; 
v_size_298_ = lean_ctor_get(v_m_292_, 0);
lean_inc(v_size_298_);
v___y_294_ = v_size_298_;
goto v___jp_293_;
}
else
{
lean_object* v___x_299_; 
v___x_299_ = lean_unsigned_to_nat(0u);
v___y_294_ = v___x_299_;
goto v___jp_293_;
}
v___jp_293_:
{
uint8_t v___x_295_; lean_object* v___x_296_; lean_object* v___x_297_; 
v___x_295_ = lean_nat_dec_eq(v_sz_291_, v___y_294_);
lean_dec(v___y_294_);
lean_dec(v_sz_291_);
v___x_296_ = lean_box(v___x_295_);
v___x_297_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_297_, 0, v___x_296_);
lean_ctor_set(v___x_297_, 1, v_m_292_);
return v___x_297_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_containsThenInsert(lean_object* v_00_u03b1_300_, lean_object* v_00_u03b2_301_, lean_object* v_cmp_302_, lean_object* v_t_303_, lean_object* v_a_304_, lean_object* v_b_305_){
_start:
{
lean_object* v_sz_306_; lean_object* v_m_307_; lean_object* v___y_309_; 
v_sz_306_ = l_Std_DTreeMap_Internal_Impl_containsThenInsert_size___redArg(v_t_303_);
v_m_307_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_302_, v_a_304_, v_b_305_, v_t_303_);
if (lean_obj_tag(v_m_307_) == 0)
{
lean_object* v_size_313_; 
v_size_313_ = lean_ctor_get(v_m_307_, 0);
lean_inc(v_size_313_);
v___y_309_ = v_size_313_;
goto v___jp_308_;
}
else
{
lean_object* v___x_314_; 
v___x_314_ = lean_unsigned_to_nat(0u);
v___y_309_ = v___x_314_;
goto v___jp_308_;
}
v___jp_308_:
{
uint8_t v___x_310_; lean_object* v___x_311_; lean_object* v___x_312_; 
v___x_310_ = lean_nat_dec_eq(v_sz_306_, v___y_309_);
lean_dec(v___y_309_);
lean_dec(v_sz_306_);
v___x_311_ = lean_box(v___x_310_);
v___x_312_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_312_, 0, v___x_311_);
lean_ctor_set(v___x_312_, 1, v_m_307_);
return v___x_312_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_containsThenInsertIfNew___redArg(lean_object* v_cmp_315_, lean_object* v_t_316_, lean_object* v_a_317_, lean_object* v_b_318_){
_start:
{
uint8_t v___x_319_; 
lean_inc(v_t_316_);
lean_inc(v_a_317_);
lean_inc_ref(v_cmp_315_);
v___x_319_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_315_, v_a_317_, v_t_316_);
if (v___x_319_ == 0)
{
lean_object* v___x_320_; lean_object* v___x_321_; lean_object* v___x_322_; 
v___x_320_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_315_, v_a_317_, v_b_318_, v_t_316_);
v___x_321_ = lean_box(v___x_319_);
v___x_322_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_322_, 0, v___x_321_);
lean_ctor_set(v___x_322_, 1, v___x_320_);
return v___x_322_;
}
else
{
lean_object* v___x_323_; lean_object* v___x_324_; 
lean_dec(v_b_318_);
lean_dec(v_a_317_);
lean_dec_ref(v_cmp_315_);
v___x_323_ = lean_box(v___x_319_);
v___x_324_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_324_, 0, v___x_323_);
lean_ctor_set(v___x_324_, 1, v_t_316_);
return v___x_324_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_containsThenInsertIfNew(lean_object* v_00_u03b1_325_, lean_object* v_00_u03b2_326_, lean_object* v_cmp_327_, lean_object* v_t_328_, lean_object* v_a_329_, lean_object* v_b_330_){
_start:
{
uint8_t v___x_331_; 
lean_inc(v_t_328_);
lean_inc(v_a_329_);
lean_inc_ref(v_cmp_327_);
v___x_331_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_327_, v_a_329_, v_t_328_);
if (v___x_331_ == 0)
{
lean_object* v___x_332_; lean_object* v___x_333_; lean_object* v___x_334_; 
v___x_332_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_327_, v_a_329_, v_b_330_, v_t_328_);
v___x_333_ = lean_box(v___x_331_);
v___x_334_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_334_, 0, v___x_333_);
lean_ctor_set(v___x_334_, 1, v___x_332_);
return v___x_334_;
}
else
{
lean_object* v___x_335_; lean_object* v___x_336_; 
lean_dec(v_b_330_);
lean_dec(v_a_329_);
lean_dec_ref(v_cmp_327_);
v___x_335_ = lean_box(v___x_331_);
v___x_336_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_336_, 0, v___x_335_);
lean_ctor_set(v___x_336_, 1, v_t_328_);
return v___x_336_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getThenInsertIfNew_x3f___redArg(lean_object* v_cmp_337_, lean_object* v_t_338_, lean_object* v_a_339_, lean_object* v_b_340_){
_start:
{
lean_object* v___x_341_; 
lean_inc(v_a_339_);
lean_inc(v_t_338_);
lean_inc_ref(v_cmp_337_);
v___x_341_ = l_Std_DTreeMap_Internal_Impl_get_x3f___redArg(v_cmp_337_, v_t_338_, v_a_339_);
if (lean_obj_tag(v___x_341_) == 0)
{
uint8_t v___x_342_; 
lean_inc(v_t_338_);
lean_inc(v_a_339_);
lean_inc_ref(v_cmp_337_);
v___x_342_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_337_, v_a_339_, v_t_338_);
if (v___x_342_ == 0)
{
lean_object* v___x_343_; lean_object* v___x_344_; 
v___x_343_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_337_, v_a_339_, v_b_340_, v_t_338_);
v___x_344_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_344_, 0, v___x_341_);
lean_ctor_set(v___x_344_, 1, v___x_343_);
return v___x_344_;
}
else
{
lean_object* v___x_345_; 
lean_dec(v_b_340_);
lean_dec(v_a_339_);
lean_dec_ref(v_cmp_337_);
v___x_345_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_345_, 0, v___x_341_);
lean_ctor_set(v___x_345_, 1, v_t_338_);
return v___x_345_;
}
}
else
{
lean_object* v___x_346_; 
lean_dec(v_b_340_);
lean_dec(v_a_339_);
lean_dec_ref(v_cmp_337_);
v___x_346_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_346_, 0, v___x_341_);
lean_ctor_set(v___x_346_, 1, v_t_338_);
return v___x_346_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getThenInsertIfNew_x3f(lean_object* v_00_u03b1_347_, lean_object* v_00_u03b2_348_, lean_object* v_cmp_349_, lean_object* v_inst_350_, lean_object* v_t_351_, lean_object* v_a_352_, lean_object* v_b_353_){
_start:
{
lean_object* v___x_354_; 
lean_inc(v_a_352_);
lean_inc(v_t_351_);
lean_inc_ref(v_cmp_349_);
v___x_354_ = l_Std_DTreeMap_Internal_Impl_get_x3f___redArg(v_cmp_349_, v_t_351_, v_a_352_);
if (lean_obj_tag(v___x_354_) == 0)
{
uint8_t v___x_355_; 
lean_inc(v_t_351_);
lean_inc(v_a_352_);
lean_inc_ref(v_cmp_349_);
v___x_355_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_349_, v_a_352_, v_t_351_);
if (v___x_355_ == 0)
{
lean_object* v___x_356_; lean_object* v___x_357_; 
v___x_356_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_349_, v_a_352_, v_b_353_, v_t_351_);
v___x_357_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_357_, 0, v___x_354_);
lean_ctor_set(v___x_357_, 1, v___x_356_);
return v___x_357_;
}
else
{
lean_object* v___x_358_; 
lean_dec(v_b_353_);
lean_dec(v_a_352_);
lean_dec_ref(v_cmp_349_);
v___x_358_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_358_, 0, v___x_354_);
lean_ctor_set(v___x_358_, 1, v_t_351_);
return v___x_358_;
}
}
else
{
lean_object* v___x_359_; 
lean_dec(v_b_353_);
lean_dec(v_a_352_);
lean_dec_ref(v_cmp_349_);
v___x_359_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_359_, 0, v___x_354_);
lean_ctor_set(v___x_359_, 1, v_t_351_);
return v___x_359_;
}
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_contains___redArg(lean_object* v_cmp_360_, lean_object* v_t_361_, lean_object* v_a_362_){
_start:
{
uint8_t v___x_363_; 
v___x_363_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_360_, v_a_362_, v_t_361_);
return v___x_363_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_contains___redArg___boxed(lean_object* v_cmp_364_, lean_object* v_t_365_, lean_object* v_a_366_){
_start:
{
uint8_t v_res_367_; lean_object* v_r_368_; 
v_res_367_ = l_Std_DTreeMap_contains___redArg(v_cmp_364_, v_t_365_, v_a_366_);
v_r_368_ = lean_box(v_res_367_);
return v_r_368_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_contains(lean_object* v_00_u03b1_369_, lean_object* v_00_u03b2_370_, lean_object* v_cmp_371_, lean_object* v_t_372_, lean_object* v_a_373_){
_start:
{
uint8_t v___x_374_; 
v___x_374_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_371_, v_a_373_, v_t_372_);
return v___x_374_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_contains___boxed(lean_object* v_00_u03b1_375_, lean_object* v_00_u03b2_376_, lean_object* v_cmp_377_, lean_object* v_t_378_, lean_object* v_a_379_){
_start:
{
uint8_t v_res_380_; lean_object* v_r_381_; 
v_res_380_ = l_Std_DTreeMap_contains(v_00_u03b1_375_, v_00_u03b2_376_, v_cmp_377_, v_t_378_, v_a_379_);
v_r_381_ = lean_box(v_res_380_);
return v_r_381_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instMembership___redArg(){
_start:
{
lean_object* v___x_383_; 
v___x_383_ = lean_box(0);
return v___x_383_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instMembership___redArg___boxed(lean_object* v___dummy_384_){
_start:
{
lean_object* v_res_385_; 
v_res_385_ = l_Std_DTreeMap_instMembership___redArg();
return v_res_385_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instMembership(lean_object* v_00_u03b1_386_, lean_object* v_00_u03b2_387_, lean_object* v_cmp_388_){
_start:
{
lean_object* v___x_389_; 
v___x_389_ = lean_box(0);
return v___x_389_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instMembership___boxed(lean_object* v_00_u03b1_390_, lean_object* v_00_u03b2_391_, lean_object* v_cmp_392_){
_start:
{
lean_object* v_res_393_; 
v_res_393_ = l_Std_DTreeMap_instMembership(v_00_u03b1_390_, v_00_u03b2_391_, v_cmp_392_);
lean_dec_ref(v_cmp_392_);
return v_res_393_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_instDecidableMem___redArg(lean_object* v_cmp_394_, lean_object* v_m_395_, lean_object* v_a_396_){
_start:
{
uint8_t v___x_397_; 
v___x_397_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_394_, v_a_396_, v_m_395_);
return v___x_397_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instDecidableMem___redArg___boxed(lean_object* v_cmp_398_, lean_object* v_m_399_, lean_object* v_a_400_){
_start:
{
uint8_t v_res_401_; lean_object* v_r_402_; 
v_res_401_ = l_Std_DTreeMap_instDecidableMem___redArg(v_cmp_398_, v_m_399_, v_a_400_);
v_r_402_ = lean_box(v_res_401_);
return v_r_402_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_instDecidableMem(lean_object* v_00_u03b1_403_, lean_object* v_00_u03b2_404_, lean_object* v_cmp_405_, lean_object* v_m_406_, lean_object* v_a_407_){
_start:
{
uint8_t v___x_408_; 
v___x_408_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_405_, v_a_407_, v_m_406_);
return v___x_408_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instDecidableMem___boxed(lean_object* v_00_u03b1_409_, lean_object* v_00_u03b2_410_, lean_object* v_cmp_411_, lean_object* v_m_412_, lean_object* v_a_413_){
_start:
{
uint8_t v_res_414_; lean_object* v_r_415_; 
v_res_414_ = l_Std_DTreeMap_instDecidableMem(v_00_u03b1_409_, v_00_u03b2_410_, v_cmp_411_, v_m_412_, v_a_413_);
v_r_415_ = lean_box(v_res_414_);
return v_r_415_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_size___redArg(lean_object* v_t_416_){
_start:
{
if (lean_obj_tag(v_t_416_) == 0)
{
lean_object* v_size_417_; 
v_size_417_ = lean_ctor_get(v_t_416_, 0);
lean_inc(v_size_417_);
return v_size_417_;
}
else
{
lean_object* v___x_418_; 
v___x_418_ = lean_unsigned_to_nat(0u);
return v___x_418_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_size___redArg___boxed(lean_object* v_t_419_){
_start:
{
lean_object* v_res_420_; 
v_res_420_ = l_Std_DTreeMap_size___redArg(v_t_419_);
lean_dec(v_t_419_);
return v_res_420_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_size(lean_object* v_00_u03b1_421_, lean_object* v_00_u03b2_422_, lean_object* v_cmp_423_, lean_object* v_t_424_){
_start:
{
if (lean_obj_tag(v_t_424_) == 0)
{
lean_object* v_size_425_; 
v_size_425_ = lean_ctor_get(v_t_424_, 0);
lean_inc(v_size_425_);
return v_size_425_;
}
else
{
lean_object* v___x_426_; 
v___x_426_ = lean_unsigned_to_nat(0u);
return v___x_426_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_size___boxed(lean_object* v_00_u03b1_427_, lean_object* v_00_u03b2_428_, lean_object* v_cmp_429_, lean_object* v_t_430_){
_start:
{
lean_object* v_res_431_; 
v_res_431_ = l_Std_DTreeMap_size(v_00_u03b1_427_, v_00_u03b2_428_, v_cmp_429_, v_t_430_);
lean_dec(v_t_430_);
lean_dec_ref(v_cmp_429_);
return v_res_431_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_isEmpty___redArg(lean_object* v_t_432_){
_start:
{
if (lean_obj_tag(v_t_432_) == 0)
{
uint8_t v___x_433_; 
v___x_433_ = 0;
return v___x_433_;
}
else
{
uint8_t v___x_434_; 
v___x_434_ = 1;
return v___x_434_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_isEmpty___redArg___boxed(lean_object* v_t_435_){
_start:
{
uint8_t v_res_436_; lean_object* v_r_437_; 
v_res_436_ = l_Std_DTreeMap_isEmpty___redArg(v_t_435_);
lean_dec(v_t_435_);
v_r_437_ = lean_box(v_res_436_);
return v_r_437_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_isEmpty(lean_object* v_00_u03b1_438_, lean_object* v_00_u03b2_439_, lean_object* v_cmp_440_, lean_object* v_t_441_){
_start:
{
if (lean_obj_tag(v_t_441_) == 0)
{
uint8_t v___x_442_; 
v___x_442_ = 0;
return v___x_442_;
}
else
{
uint8_t v___x_443_; 
v___x_443_ = 1;
return v___x_443_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_isEmpty___boxed(lean_object* v_00_u03b1_444_, lean_object* v_00_u03b2_445_, lean_object* v_cmp_446_, lean_object* v_t_447_){
_start:
{
uint8_t v_res_448_; lean_object* v_r_449_; 
v_res_448_ = l_Std_DTreeMap_isEmpty(v_00_u03b1_444_, v_00_u03b2_445_, v_cmp_446_, v_t_447_);
lean_dec(v_t_447_);
lean_dec_ref(v_cmp_446_);
v_r_449_ = lean_box(v_res_448_);
return v_r_449_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_erase___redArg(lean_object* v_cmp_450_, lean_object* v_t_451_, lean_object* v_a_452_){
_start:
{
lean_object* v___x_453_; 
v___x_453_ = l_Std_DTreeMap_Internal_Impl_erase___redArg(v_cmp_450_, v_a_452_, v_t_451_);
return v___x_453_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_erase(lean_object* v_00_u03b1_454_, lean_object* v_00_u03b2_455_, lean_object* v_cmp_456_, lean_object* v_t_457_, lean_object* v_a_458_){
_start:
{
lean_object* v___x_459_; 
v___x_459_ = l_Std_DTreeMap_Internal_Impl_erase___redArg(v_cmp_456_, v_a_458_, v_t_457_);
return v___x_459_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_get_x3f___redArg(lean_object* v_cmp_460_, lean_object* v_t_461_, lean_object* v_a_462_){
_start:
{
lean_object* v___x_463_; 
v___x_463_ = l_Std_DTreeMap_Internal_Impl_get_x3f___redArg(v_cmp_460_, v_t_461_, v_a_462_);
return v___x_463_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_get_x3f(lean_object* v_00_u03b1_464_, lean_object* v_00_u03b2_465_, lean_object* v_cmp_466_, lean_object* v_inst_467_, lean_object* v_t_468_, lean_object* v_a_469_){
_start:
{
lean_object* v___x_470_; 
v___x_470_ = l_Std_DTreeMap_Internal_Impl_get_x3f___redArg(v_cmp_466_, v_t_468_, v_a_469_);
return v___x_470_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_get___redArg(lean_object* v_cmp_471_, lean_object* v_t_472_, lean_object* v_a_473_){
_start:
{
lean_object* v___x_474_; 
v___x_474_ = l_Std_DTreeMap_Internal_Impl_get___redArg(v_cmp_471_, v_t_472_, v_a_473_);
return v___x_474_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_get(lean_object* v_00_u03b1_475_, lean_object* v_00_u03b2_476_, lean_object* v_cmp_477_, lean_object* v_inst_478_, lean_object* v_t_479_, lean_object* v_a_480_, lean_object* v_h_481_){
_start:
{
lean_object* v___x_482_; 
v___x_482_ = l_Std_DTreeMap_Internal_Impl_get___redArg(v_cmp_477_, v_t_479_, v_a_480_);
return v___x_482_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_get_x21___redArg(lean_object* v_cmp_483_, lean_object* v_t_484_, lean_object* v_a_485_, lean_object* v_inst_486_){
_start:
{
lean_object* v___x_487_; 
v___x_487_ = l_Std_DTreeMap_Internal_Impl_get_x21___redArg(v_cmp_483_, v_t_484_, v_a_485_, v_inst_486_);
return v___x_487_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_get_x21___redArg___boxed(lean_object* v_cmp_488_, lean_object* v_t_489_, lean_object* v_a_490_, lean_object* v_inst_491_){
_start:
{
lean_object* v_res_492_; 
v_res_492_ = l_Std_DTreeMap_get_x21___redArg(v_cmp_488_, v_t_489_, v_a_490_, v_inst_491_);
lean_dec(v_inst_491_);
return v_res_492_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_get_x21(lean_object* v_00_u03b1_493_, lean_object* v_00_u03b2_494_, lean_object* v_cmp_495_, lean_object* v_inst_496_, lean_object* v_t_497_, lean_object* v_a_498_, lean_object* v_inst_499_){
_start:
{
lean_object* v___x_500_; 
v___x_500_ = l_Std_DTreeMap_Internal_Impl_get_x21___redArg(v_cmp_495_, v_t_497_, v_a_498_, v_inst_499_);
return v___x_500_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_get_x21___boxed(lean_object* v_00_u03b1_501_, lean_object* v_00_u03b2_502_, lean_object* v_cmp_503_, lean_object* v_inst_504_, lean_object* v_t_505_, lean_object* v_a_506_, lean_object* v_inst_507_){
_start:
{
lean_object* v_res_508_; 
v_res_508_ = l_Std_DTreeMap_get_x21(v_00_u03b1_501_, v_00_u03b2_502_, v_cmp_503_, v_inst_504_, v_t_505_, v_a_506_, v_inst_507_);
lean_dec(v_inst_507_);
return v_res_508_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getD___redArg(lean_object* v_cmp_509_, lean_object* v_t_510_, lean_object* v_a_511_, lean_object* v_fallback_512_){
_start:
{
lean_object* v___x_513_; 
v___x_513_ = l_Std_DTreeMap_Internal_Impl_getD___redArg(v_cmp_509_, v_t_510_, v_a_511_, v_fallback_512_);
return v___x_513_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getD___redArg___boxed(lean_object* v_cmp_514_, lean_object* v_t_515_, lean_object* v_a_516_, lean_object* v_fallback_517_){
_start:
{
lean_object* v_res_518_; 
v_res_518_ = l_Std_DTreeMap_getD___redArg(v_cmp_514_, v_t_515_, v_a_516_, v_fallback_517_);
lean_dec(v_fallback_517_);
return v_res_518_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getD(lean_object* v_00_u03b1_519_, lean_object* v_00_u03b2_520_, lean_object* v_cmp_521_, lean_object* v_inst_522_, lean_object* v_t_523_, lean_object* v_a_524_, lean_object* v_fallback_525_){
_start:
{
lean_object* v___x_526_; 
v___x_526_ = l_Std_DTreeMap_Internal_Impl_getD___redArg(v_cmp_521_, v_t_523_, v_a_524_, v_fallback_525_);
return v___x_526_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getD___boxed(lean_object* v_00_u03b1_527_, lean_object* v_00_u03b2_528_, lean_object* v_cmp_529_, lean_object* v_inst_530_, lean_object* v_t_531_, lean_object* v_a_532_, lean_object* v_fallback_533_){
_start:
{
lean_object* v_res_534_; 
v_res_534_ = l_Std_DTreeMap_getD(v_00_u03b1_527_, v_00_u03b2_528_, v_cmp_529_, v_inst_530_, v_t_531_, v_a_532_, v_fallback_533_);
lean_dec(v_fallback_533_);
return v_res_534_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKey_x3f___redArg(lean_object* v_cmp_535_, lean_object* v_t_536_, lean_object* v_a_537_){
_start:
{
lean_object* v___x_538_; 
v___x_538_ = l_Std_DTreeMap_Internal_Impl_getKey_x3f___redArg(v_cmp_535_, v_t_536_, v_a_537_);
return v___x_538_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKey_x3f(lean_object* v_00_u03b1_539_, lean_object* v_00_u03b2_540_, lean_object* v_cmp_541_, lean_object* v_t_542_, lean_object* v_a_543_){
_start:
{
lean_object* v___x_544_; 
v___x_544_ = l_Std_DTreeMap_Internal_Impl_getKey_x3f___redArg(v_cmp_541_, v_t_542_, v_a_543_);
return v___x_544_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKey___redArg(lean_object* v_cmp_545_, lean_object* v_t_546_, lean_object* v_a_547_){
_start:
{
lean_object* v___x_548_; 
v___x_548_ = l_Std_DTreeMap_Internal_Impl_getKey___redArg(v_cmp_545_, v_t_546_, v_a_547_);
return v___x_548_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKey(lean_object* v_00_u03b1_549_, lean_object* v_00_u03b2_550_, lean_object* v_cmp_551_, lean_object* v_t_552_, lean_object* v_a_553_, lean_object* v_h_554_){
_start:
{
lean_object* v___x_555_; 
v___x_555_ = l_Std_DTreeMap_Internal_Impl_getKey___redArg(v_cmp_551_, v_t_552_, v_a_553_);
return v___x_555_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKey_x21___redArg(lean_object* v_cmp_556_, lean_object* v_inst_557_, lean_object* v_t_558_, lean_object* v_a_559_){
_start:
{
lean_object* v___x_560_; 
v___x_560_ = l_Std_DTreeMap_Internal_Impl_getKey_x21___redArg(v_cmp_556_, v_t_558_, v_a_559_, v_inst_557_);
return v___x_560_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKey_x21___redArg___boxed(lean_object* v_cmp_561_, lean_object* v_inst_562_, lean_object* v_t_563_, lean_object* v_a_564_){
_start:
{
lean_object* v_res_565_; 
v_res_565_ = l_Std_DTreeMap_getKey_x21___redArg(v_cmp_561_, v_inst_562_, v_t_563_, v_a_564_);
lean_dec(v_inst_562_);
return v_res_565_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKey_x21(lean_object* v_00_u03b1_566_, lean_object* v_00_u03b2_567_, lean_object* v_cmp_568_, lean_object* v_inst_569_, lean_object* v_t_570_, lean_object* v_a_571_){
_start:
{
lean_object* v___x_572_; 
v___x_572_ = l_Std_DTreeMap_Internal_Impl_getKey_x21___redArg(v_cmp_568_, v_t_570_, v_a_571_, v_inst_569_);
return v___x_572_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKey_x21___boxed(lean_object* v_00_u03b1_573_, lean_object* v_00_u03b2_574_, lean_object* v_cmp_575_, lean_object* v_inst_576_, lean_object* v_t_577_, lean_object* v_a_578_){
_start:
{
lean_object* v_res_579_; 
v_res_579_ = l_Std_DTreeMap_getKey_x21(v_00_u03b1_573_, v_00_u03b2_574_, v_cmp_575_, v_inst_576_, v_t_577_, v_a_578_);
lean_dec(v_inst_576_);
return v_res_579_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyD___redArg(lean_object* v_cmp_580_, lean_object* v_t_581_, lean_object* v_a_582_, lean_object* v_fallback_583_){
_start:
{
lean_object* v___x_584_; 
v___x_584_ = l_Std_DTreeMap_Internal_Impl_getKeyD___redArg(v_cmp_580_, v_t_581_, v_a_582_, v_fallback_583_);
return v___x_584_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyD___redArg___boxed(lean_object* v_cmp_585_, lean_object* v_t_586_, lean_object* v_a_587_, lean_object* v_fallback_588_){
_start:
{
lean_object* v_res_589_; 
v_res_589_ = l_Std_DTreeMap_getKeyD___redArg(v_cmp_585_, v_t_586_, v_a_587_, v_fallback_588_);
lean_dec(v_fallback_588_);
return v_res_589_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyD(lean_object* v_00_u03b1_590_, lean_object* v_00_u03b2_591_, lean_object* v_cmp_592_, lean_object* v_t_593_, lean_object* v_a_594_, lean_object* v_fallback_595_){
_start:
{
lean_object* v___x_596_; 
v___x_596_ = l_Std_DTreeMap_Internal_Impl_getKeyD___redArg(v_cmp_592_, v_t_593_, v_a_594_, v_fallback_595_);
return v___x_596_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyD___boxed(lean_object* v_00_u03b1_597_, lean_object* v_00_u03b2_598_, lean_object* v_cmp_599_, lean_object* v_t_600_, lean_object* v_a_601_, lean_object* v_fallback_602_){
_start:
{
lean_object* v_res_603_; 
v_res_603_ = l_Std_DTreeMap_getKeyD(v_00_u03b1_597_, v_00_u03b2_598_, v_cmp_599_, v_t_600_, v_a_601_, v_fallback_602_);
lean_dec(v_fallback_602_);
return v_res_603_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntry_x3f___redArg(lean_object* v_cmp_604_, lean_object* v_t_605_, lean_object* v_a_606_){
_start:
{
lean_object* v___x_607_; 
v___x_607_ = l_Std_DTreeMap_Internal_Impl_getEntry_x3f___redArg(v_cmp_604_, v_t_605_, v_a_606_);
return v___x_607_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntry_x3f(lean_object* v_00_u03b1_608_, lean_object* v_00_u03b2_609_, lean_object* v_cmp_610_, lean_object* v_t_611_, lean_object* v_a_612_){
_start:
{
lean_object* v___x_613_; 
v___x_613_ = l_Std_DTreeMap_Internal_Impl_getEntry_x3f___redArg(v_cmp_610_, v_t_611_, v_a_612_);
return v___x_613_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntry___redArg(lean_object* v_cmp_614_, lean_object* v_t_615_, lean_object* v_a_616_){
_start:
{
lean_object* v___x_617_; 
v___x_617_ = l_Std_DTreeMap_Internal_Impl_getEntry___redArg(v_cmp_614_, v_t_615_, v_a_616_);
return v___x_617_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntry(lean_object* v_00_u03b1_618_, lean_object* v_00_u03b2_619_, lean_object* v_cmp_620_, lean_object* v_t_621_, lean_object* v_a_622_, lean_object* v_h_623_){
_start:
{
lean_object* v___x_624_; 
v___x_624_ = l_Std_DTreeMap_Internal_Impl_getEntry___redArg(v_cmp_620_, v_t_621_, v_a_622_);
return v___x_624_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryD___redArg(lean_object* v_cmp_625_, lean_object* v_t_626_, lean_object* v_a_627_, lean_object* v_fallback_628_){
_start:
{
lean_object* v___x_629_; 
v___x_629_ = l_Std_DTreeMap_Internal_Impl_getEntryD___redArg(v_cmp_625_, v_t_626_, v_a_627_, v_fallback_628_);
return v___x_629_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryD___redArg___boxed(lean_object* v_cmp_630_, lean_object* v_t_631_, lean_object* v_a_632_, lean_object* v_fallback_633_){
_start:
{
lean_object* v_res_634_; 
v_res_634_ = l_Std_DTreeMap_getEntryD___redArg(v_cmp_630_, v_t_631_, v_a_632_, v_fallback_633_);
lean_dec_ref(v_fallback_633_);
return v_res_634_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryD(lean_object* v_00_u03b1_635_, lean_object* v_00_u03b2_636_, lean_object* v_cmp_637_, lean_object* v_t_638_, lean_object* v_a_639_, lean_object* v_fallback_640_){
_start:
{
lean_object* v___x_641_; 
v___x_641_ = l_Std_DTreeMap_Internal_Impl_getEntryD___redArg(v_cmp_637_, v_t_638_, v_a_639_, v_fallback_640_);
return v___x_641_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryD___boxed(lean_object* v_00_u03b1_642_, lean_object* v_00_u03b2_643_, lean_object* v_cmp_644_, lean_object* v_t_645_, lean_object* v_a_646_, lean_object* v_fallback_647_){
_start:
{
lean_object* v_res_648_; 
v_res_648_ = l_Std_DTreeMap_getEntryD(v_00_u03b1_642_, v_00_u03b2_643_, v_cmp_644_, v_t_645_, v_a_646_, v_fallback_647_);
lean_dec_ref(v_fallback_647_);
return v_res_648_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntry_x21___redArg(lean_object* v_cmp_649_, lean_object* v_inst_650_, lean_object* v_t_651_, lean_object* v_a_652_){
_start:
{
lean_object* v___x_653_; 
v___x_653_ = l_Std_DTreeMap_Internal_Impl_getEntry_x21___redArg(v_cmp_649_, v_inst_650_, v_t_651_, v_a_652_);
return v___x_653_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntry_x21___redArg___boxed(lean_object* v_cmp_654_, lean_object* v_inst_655_, lean_object* v_t_656_, lean_object* v_a_657_){
_start:
{
lean_object* v_res_658_; 
v_res_658_ = l_Std_DTreeMap_getEntry_x21___redArg(v_cmp_654_, v_inst_655_, v_t_656_, v_a_657_);
lean_dec_ref(v_inst_655_);
return v_res_658_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntry_x21(lean_object* v_00_u03b1_659_, lean_object* v_00_u03b2_660_, lean_object* v_cmp_661_, lean_object* v_inst_662_, lean_object* v_t_663_, lean_object* v_a_664_){
_start:
{
lean_object* v___x_665_; 
v___x_665_ = l_Std_DTreeMap_Internal_Impl_getEntry_x21___redArg(v_cmp_661_, v_inst_662_, v_t_663_, v_a_664_);
return v___x_665_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntry_x21___boxed(lean_object* v_00_u03b1_666_, lean_object* v_00_u03b2_667_, lean_object* v_cmp_668_, lean_object* v_inst_669_, lean_object* v_t_670_, lean_object* v_a_671_){
_start:
{
lean_object* v_res_672_; 
v_res_672_ = l_Std_DTreeMap_getEntry_x21(v_00_u03b1_666_, v_00_u03b2_667_, v_cmp_668_, v_inst_669_, v_t_670_, v_a_671_);
lean_dec_ref(v_inst_669_);
return v_res_672_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_minEntry_x3f___redArg(lean_object* v_t_673_){
_start:
{
lean_object* v___x_674_; 
v___x_674_ = l_Std_DTreeMap_Internal_Impl_minEntry_x3f___redArg(v_t_673_);
return v___x_674_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_minEntry_x3f___redArg___boxed(lean_object* v_t_675_){
_start:
{
lean_object* v_res_676_; 
v_res_676_ = l_Std_DTreeMap_minEntry_x3f___redArg(v_t_675_);
lean_dec(v_t_675_);
return v_res_676_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_minEntry_x3f(lean_object* v_00_u03b1_677_, lean_object* v_00_u03b2_678_, lean_object* v_cmp_679_, lean_object* v_t_680_){
_start:
{
lean_object* v___x_681_; 
v___x_681_ = l_Std_DTreeMap_Internal_Impl_minEntry_x3f___redArg(v_t_680_);
return v___x_681_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_minEntry_x3f___boxed(lean_object* v_00_u03b1_682_, lean_object* v_00_u03b2_683_, lean_object* v_cmp_684_, lean_object* v_t_685_){
_start:
{
lean_object* v_res_686_; 
v_res_686_ = l_Std_DTreeMap_minEntry_x3f(v_00_u03b1_682_, v_00_u03b2_683_, v_cmp_684_, v_t_685_);
lean_dec(v_t_685_);
lean_dec_ref(v_cmp_684_);
return v_res_686_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_minEntry___redArg(lean_object* v_t_687_){
_start:
{
lean_object* v___x_688_; 
v___x_688_ = l_Std_DTreeMap_Internal_Impl_minEntry___redArg(v_t_687_);
return v___x_688_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_minEntry___redArg___boxed(lean_object* v_t_689_){
_start:
{
lean_object* v_res_690_; 
v_res_690_ = l_Std_DTreeMap_minEntry___redArg(v_t_689_);
lean_dec(v_t_689_);
return v_res_690_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_minEntry(lean_object* v_00_u03b1_691_, lean_object* v_00_u03b2_692_, lean_object* v_cmp_693_, lean_object* v_t_694_, lean_object* v_h_695_){
_start:
{
lean_object* v___x_696_; 
v___x_696_ = l_Std_DTreeMap_Internal_Impl_minEntry___redArg(v_t_694_);
return v___x_696_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_minEntry___boxed(lean_object* v_00_u03b1_697_, lean_object* v_00_u03b2_698_, lean_object* v_cmp_699_, lean_object* v_t_700_, lean_object* v_h_701_){
_start:
{
lean_object* v_res_702_; 
v_res_702_ = l_Std_DTreeMap_minEntry(v_00_u03b1_697_, v_00_u03b2_698_, v_cmp_699_, v_t_700_, v_h_701_);
lean_dec(v_t_700_);
lean_dec_ref(v_cmp_699_);
return v_res_702_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_minEntry_x21___redArg(lean_object* v_inst_703_, lean_object* v_t_704_){
_start:
{
lean_object* v___x_705_; 
v___x_705_ = l_Std_DTreeMap_Internal_Impl_minEntry_x21___redArg(v_inst_703_, v_t_704_);
return v___x_705_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_minEntry_x21___redArg___boxed(lean_object* v_inst_706_, lean_object* v_t_707_){
_start:
{
lean_object* v_res_708_; 
v_res_708_ = l_Std_DTreeMap_minEntry_x21___redArg(v_inst_706_, v_t_707_);
lean_dec(v_t_707_);
lean_dec_ref(v_inst_706_);
return v_res_708_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_minEntry_x21(lean_object* v_00_u03b1_709_, lean_object* v_00_u03b2_710_, lean_object* v_cmp_711_, lean_object* v_inst_712_, lean_object* v_t_713_){
_start:
{
lean_object* v___x_714_; 
v___x_714_ = l_Std_DTreeMap_Internal_Impl_minEntry_x21___redArg(v_inst_712_, v_t_713_);
return v___x_714_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_minEntry_x21___boxed(lean_object* v_00_u03b1_715_, lean_object* v_00_u03b2_716_, lean_object* v_cmp_717_, lean_object* v_inst_718_, lean_object* v_t_719_){
_start:
{
lean_object* v_res_720_; 
v_res_720_ = l_Std_DTreeMap_minEntry_x21(v_00_u03b1_715_, v_00_u03b2_716_, v_cmp_717_, v_inst_718_, v_t_719_);
lean_dec(v_t_719_);
lean_dec_ref(v_inst_718_);
lean_dec_ref(v_cmp_717_);
return v_res_720_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_minEntryD___redArg(lean_object* v_t_721_, lean_object* v_fallback_722_){
_start:
{
lean_object* v___x_723_; 
v___x_723_ = l_Std_DTreeMap_Internal_Impl_minEntryD___redArg(v_t_721_, v_fallback_722_);
return v___x_723_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_minEntryD___redArg___boxed(lean_object* v_t_724_, lean_object* v_fallback_725_){
_start:
{
lean_object* v_res_726_; 
v_res_726_ = l_Std_DTreeMap_minEntryD___redArg(v_t_724_, v_fallback_725_);
lean_dec_ref(v_fallback_725_);
lean_dec(v_t_724_);
return v_res_726_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_minEntryD(lean_object* v_00_u03b1_727_, lean_object* v_00_u03b2_728_, lean_object* v_cmp_729_, lean_object* v_t_730_, lean_object* v_fallback_731_){
_start:
{
lean_object* v___x_732_; 
v___x_732_ = l_Std_DTreeMap_Internal_Impl_minEntryD___redArg(v_t_730_, v_fallback_731_);
return v___x_732_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_minEntryD___boxed(lean_object* v_00_u03b1_733_, lean_object* v_00_u03b2_734_, lean_object* v_cmp_735_, lean_object* v_t_736_, lean_object* v_fallback_737_){
_start:
{
lean_object* v_res_738_; 
v_res_738_ = l_Std_DTreeMap_minEntryD(v_00_u03b1_733_, v_00_u03b2_734_, v_cmp_735_, v_t_736_, v_fallback_737_);
lean_dec_ref(v_fallback_737_);
lean_dec(v_t_736_);
lean_dec_ref(v_cmp_735_);
return v_res_738_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxEntry_x3f___redArg(lean_object* v_t_739_){
_start:
{
lean_object* v___x_740_; 
v___x_740_ = l_Std_DTreeMap_Internal_Impl_maxEntry_x3f___redArg(v_t_739_);
return v___x_740_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxEntry_x3f___redArg___boxed(lean_object* v_t_741_){
_start:
{
lean_object* v_res_742_; 
v_res_742_ = l_Std_DTreeMap_maxEntry_x3f___redArg(v_t_741_);
lean_dec(v_t_741_);
return v_res_742_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxEntry_x3f(lean_object* v_00_u03b1_743_, lean_object* v_00_u03b2_744_, lean_object* v_cmp_745_, lean_object* v_t_746_){
_start:
{
lean_object* v___x_747_; 
v___x_747_ = l_Std_DTreeMap_Internal_Impl_maxEntry_x3f___redArg(v_t_746_);
return v___x_747_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxEntry_x3f___boxed(lean_object* v_00_u03b1_748_, lean_object* v_00_u03b2_749_, lean_object* v_cmp_750_, lean_object* v_t_751_){
_start:
{
lean_object* v_res_752_; 
v_res_752_ = l_Std_DTreeMap_maxEntry_x3f(v_00_u03b1_748_, v_00_u03b2_749_, v_cmp_750_, v_t_751_);
lean_dec(v_t_751_);
lean_dec_ref(v_cmp_750_);
return v_res_752_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxEntry___redArg(lean_object* v_t_753_){
_start:
{
lean_object* v___x_754_; 
v___x_754_ = l_Std_DTreeMap_Internal_Impl_maxEntry___redArg(v_t_753_);
return v___x_754_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxEntry___redArg___boxed(lean_object* v_t_755_){
_start:
{
lean_object* v_res_756_; 
v_res_756_ = l_Std_DTreeMap_maxEntry___redArg(v_t_755_);
lean_dec(v_t_755_);
return v_res_756_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxEntry(lean_object* v_00_u03b1_757_, lean_object* v_00_u03b2_758_, lean_object* v_cmp_759_, lean_object* v_t_760_, lean_object* v_h_761_){
_start:
{
lean_object* v___x_762_; 
v___x_762_ = l_Std_DTreeMap_Internal_Impl_maxEntry___redArg(v_t_760_);
return v___x_762_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxEntry___boxed(lean_object* v_00_u03b1_763_, lean_object* v_00_u03b2_764_, lean_object* v_cmp_765_, lean_object* v_t_766_, lean_object* v_h_767_){
_start:
{
lean_object* v_res_768_; 
v_res_768_ = l_Std_DTreeMap_maxEntry(v_00_u03b1_763_, v_00_u03b2_764_, v_cmp_765_, v_t_766_, v_h_767_);
lean_dec(v_t_766_);
lean_dec_ref(v_cmp_765_);
return v_res_768_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxEntry_x21___redArg(lean_object* v_inst_769_, lean_object* v_t_770_){
_start:
{
lean_object* v___x_771_; 
v___x_771_ = l_Std_DTreeMap_Internal_Impl_maxEntry_x21___redArg(v_inst_769_, v_t_770_);
return v___x_771_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxEntry_x21___redArg___boxed(lean_object* v_inst_772_, lean_object* v_t_773_){
_start:
{
lean_object* v_res_774_; 
v_res_774_ = l_Std_DTreeMap_maxEntry_x21___redArg(v_inst_772_, v_t_773_);
lean_dec(v_t_773_);
lean_dec_ref(v_inst_772_);
return v_res_774_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxEntry_x21(lean_object* v_00_u03b1_775_, lean_object* v_00_u03b2_776_, lean_object* v_cmp_777_, lean_object* v_inst_778_, lean_object* v_t_779_){
_start:
{
lean_object* v___x_780_; 
v___x_780_ = l_Std_DTreeMap_Internal_Impl_maxEntry_x21___redArg(v_inst_778_, v_t_779_);
return v___x_780_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxEntry_x21___boxed(lean_object* v_00_u03b1_781_, lean_object* v_00_u03b2_782_, lean_object* v_cmp_783_, lean_object* v_inst_784_, lean_object* v_t_785_){
_start:
{
lean_object* v_res_786_; 
v_res_786_ = l_Std_DTreeMap_maxEntry_x21(v_00_u03b1_781_, v_00_u03b2_782_, v_cmp_783_, v_inst_784_, v_t_785_);
lean_dec(v_t_785_);
lean_dec_ref(v_inst_784_);
lean_dec_ref(v_cmp_783_);
return v_res_786_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxEntryD___redArg(lean_object* v_t_787_, lean_object* v_fallback_788_){
_start:
{
lean_object* v___x_789_; 
v___x_789_ = l_Std_DTreeMap_Internal_Impl_maxEntryD___redArg(v_t_787_, v_fallback_788_);
return v___x_789_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxEntryD___redArg___boxed(lean_object* v_t_790_, lean_object* v_fallback_791_){
_start:
{
lean_object* v_res_792_; 
v_res_792_ = l_Std_DTreeMap_maxEntryD___redArg(v_t_790_, v_fallback_791_);
lean_dec_ref(v_fallback_791_);
lean_dec(v_t_790_);
return v_res_792_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxEntryD(lean_object* v_00_u03b1_793_, lean_object* v_00_u03b2_794_, lean_object* v_cmp_795_, lean_object* v_t_796_, lean_object* v_fallback_797_){
_start:
{
lean_object* v___x_798_; 
v___x_798_ = l_Std_DTreeMap_Internal_Impl_maxEntryD___redArg(v_t_796_, v_fallback_797_);
return v___x_798_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxEntryD___boxed(lean_object* v_00_u03b1_799_, lean_object* v_00_u03b2_800_, lean_object* v_cmp_801_, lean_object* v_t_802_, lean_object* v_fallback_803_){
_start:
{
lean_object* v_res_804_; 
v_res_804_ = l_Std_DTreeMap_maxEntryD(v_00_u03b1_799_, v_00_u03b2_800_, v_cmp_801_, v_t_802_, v_fallback_803_);
lean_dec_ref(v_fallback_803_);
lean_dec(v_t_802_);
lean_dec_ref(v_cmp_801_);
return v_res_804_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_minKey_x3f___redArg(lean_object* v_t_805_){
_start:
{
lean_object* v___x_806_; 
v___x_806_ = l_Std_DTreeMap_Internal_Impl_minKey_x3f___redArg(v_t_805_);
return v___x_806_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_minKey_x3f___redArg___boxed(lean_object* v_t_807_){
_start:
{
lean_object* v_res_808_; 
v_res_808_ = l_Std_DTreeMap_minKey_x3f___redArg(v_t_807_);
lean_dec(v_t_807_);
return v_res_808_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_minKey_x3f(lean_object* v_00_u03b1_809_, lean_object* v_00_u03b2_810_, lean_object* v_cmp_811_, lean_object* v_t_812_){
_start:
{
lean_object* v___x_813_; 
v___x_813_ = l_Std_DTreeMap_Internal_Impl_minKey_x3f___redArg(v_t_812_);
return v___x_813_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_minKey_x3f___boxed(lean_object* v_00_u03b1_814_, lean_object* v_00_u03b2_815_, lean_object* v_cmp_816_, lean_object* v_t_817_){
_start:
{
lean_object* v_res_818_; 
v_res_818_ = l_Std_DTreeMap_minKey_x3f(v_00_u03b1_814_, v_00_u03b2_815_, v_cmp_816_, v_t_817_);
lean_dec(v_t_817_);
lean_dec_ref(v_cmp_816_);
return v_res_818_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_minKey___redArg(lean_object* v_t_819_){
_start:
{
lean_object* v___x_820_; 
v___x_820_ = l_Std_DTreeMap_Internal_Impl_minKey___redArg(v_t_819_);
return v___x_820_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_minKey___redArg___boxed(lean_object* v_t_821_){
_start:
{
lean_object* v_res_822_; 
v_res_822_ = l_Std_DTreeMap_minKey___redArg(v_t_821_);
lean_dec(v_t_821_);
return v_res_822_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_minKey(lean_object* v_00_u03b1_823_, lean_object* v_00_u03b2_824_, lean_object* v_cmp_825_, lean_object* v_t_826_, lean_object* v_h_827_){
_start:
{
lean_object* v___x_828_; 
v___x_828_ = l_Std_DTreeMap_Internal_Impl_minKey___redArg(v_t_826_);
return v___x_828_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_minKey___boxed(lean_object* v_00_u03b1_829_, lean_object* v_00_u03b2_830_, lean_object* v_cmp_831_, lean_object* v_t_832_, lean_object* v_h_833_){
_start:
{
lean_object* v_res_834_; 
v_res_834_ = l_Std_DTreeMap_minKey(v_00_u03b1_829_, v_00_u03b2_830_, v_cmp_831_, v_t_832_, v_h_833_);
lean_dec(v_t_832_);
lean_dec_ref(v_cmp_831_);
return v_res_834_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_minKey_x21___redArg(lean_object* v_inst_835_, lean_object* v_t_836_){
_start:
{
lean_object* v___x_837_; 
v___x_837_ = l_Std_DTreeMap_Internal_Impl_minKey_x21___redArg(v_inst_835_, v_t_836_);
return v___x_837_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_minKey_x21___redArg___boxed(lean_object* v_inst_838_, lean_object* v_t_839_){
_start:
{
lean_object* v_res_840_; 
v_res_840_ = l_Std_DTreeMap_minKey_x21___redArg(v_inst_838_, v_t_839_);
lean_dec(v_t_839_);
lean_dec(v_inst_838_);
return v_res_840_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_minKey_x21(lean_object* v_00_u03b1_841_, lean_object* v_00_u03b2_842_, lean_object* v_cmp_843_, lean_object* v_inst_844_, lean_object* v_t_845_){
_start:
{
lean_object* v___x_846_; 
v___x_846_ = l_Std_DTreeMap_Internal_Impl_minKey_x21___redArg(v_inst_844_, v_t_845_);
return v___x_846_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_minKey_x21___boxed(lean_object* v_00_u03b1_847_, lean_object* v_00_u03b2_848_, lean_object* v_cmp_849_, lean_object* v_inst_850_, lean_object* v_t_851_){
_start:
{
lean_object* v_res_852_; 
v_res_852_ = l_Std_DTreeMap_minKey_x21(v_00_u03b1_847_, v_00_u03b2_848_, v_cmp_849_, v_inst_850_, v_t_851_);
lean_dec(v_t_851_);
lean_dec(v_inst_850_);
lean_dec_ref(v_cmp_849_);
return v_res_852_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_minKeyD___redArg(lean_object* v_t_853_, lean_object* v_fallback_854_){
_start:
{
lean_object* v___x_855_; 
v___x_855_ = l_Std_DTreeMap_Internal_Impl_minKeyD___redArg(v_t_853_, v_fallback_854_);
return v___x_855_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_minKeyD___redArg___boxed(lean_object* v_t_856_, lean_object* v_fallback_857_){
_start:
{
lean_object* v_res_858_; 
v_res_858_ = l_Std_DTreeMap_minKeyD___redArg(v_t_856_, v_fallback_857_);
lean_dec(v_fallback_857_);
lean_dec(v_t_856_);
return v_res_858_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_minKeyD(lean_object* v_00_u03b1_859_, lean_object* v_00_u03b2_860_, lean_object* v_cmp_861_, lean_object* v_t_862_, lean_object* v_fallback_863_){
_start:
{
lean_object* v___x_864_; 
v___x_864_ = l_Std_DTreeMap_Internal_Impl_minKeyD___redArg(v_t_862_, v_fallback_863_);
return v___x_864_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_minKeyD___boxed(lean_object* v_00_u03b1_865_, lean_object* v_00_u03b2_866_, lean_object* v_cmp_867_, lean_object* v_t_868_, lean_object* v_fallback_869_){
_start:
{
lean_object* v_res_870_; 
v_res_870_ = l_Std_DTreeMap_minKeyD(v_00_u03b1_865_, v_00_u03b2_866_, v_cmp_867_, v_t_868_, v_fallback_869_);
lean_dec(v_fallback_869_);
lean_dec(v_t_868_);
lean_dec_ref(v_cmp_867_);
return v_res_870_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxKey_x3f___redArg(lean_object* v_t_871_){
_start:
{
lean_object* v___x_872_; 
v___x_872_ = l_Std_DTreeMap_Internal_Impl_maxKey_x3f___redArg(v_t_871_);
return v___x_872_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxKey_x3f___redArg___boxed(lean_object* v_t_873_){
_start:
{
lean_object* v_res_874_; 
v_res_874_ = l_Std_DTreeMap_maxKey_x3f___redArg(v_t_873_);
lean_dec(v_t_873_);
return v_res_874_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxKey_x3f(lean_object* v_00_u03b1_875_, lean_object* v_00_u03b2_876_, lean_object* v_cmp_877_, lean_object* v_t_878_){
_start:
{
lean_object* v___x_879_; 
v___x_879_ = l_Std_DTreeMap_Internal_Impl_maxKey_x3f___redArg(v_t_878_);
return v___x_879_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxKey_x3f___boxed(lean_object* v_00_u03b1_880_, lean_object* v_00_u03b2_881_, lean_object* v_cmp_882_, lean_object* v_t_883_){
_start:
{
lean_object* v_res_884_; 
v_res_884_ = l_Std_DTreeMap_maxKey_x3f(v_00_u03b1_880_, v_00_u03b2_881_, v_cmp_882_, v_t_883_);
lean_dec(v_t_883_);
lean_dec_ref(v_cmp_882_);
return v_res_884_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxKey___redArg(lean_object* v_t_885_){
_start:
{
lean_object* v___x_886_; 
v___x_886_ = l_Std_DTreeMap_Internal_Impl_maxKey___redArg(v_t_885_);
return v___x_886_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxKey___redArg___boxed(lean_object* v_t_887_){
_start:
{
lean_object* v_res_888_; 
v_res_888_ = l_Std_DTreeMap_maxKey___redArg(v_t_887_);
lean_dec(v_t_887_);
return v_res_888_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxKey(lean_object* v_00_u03b1_889_, lean_object* v_00_u03b2_890_, lean_object* v_cmp_891_, lean_object* v_t_892_, lean_object* v_h_893_){
_start:
{
lean_object* v___x_894_; 
v___x_894_ = l_Std_DTreeMap_Internal_Impl_maxKey___redArg(v_t_892_);
return v___x_894_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxKey___boxed(lean_object* v_00_u03b1_895_, lean_object* v_00_u03b2_896_, lean_object* v_cmp_897_, lean_object* v_t_898_, lean_object* v_h_899_){
_start:
{
lean_object* v_res_900_; 
v_res_900_ = l_Std_DTreeMap_maxKey(v_00_u03b1_895_, v_00_u03b2_896_, v_cmp_897_, v_t_898_, v_h_899_);
lean_dec(v_t_898_);
lean_dec_ref(v_cmp_897_);
return v_res_900_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxKey_x21___redArg(lean_object* v_inst_901_, lean_object* v_t_902_){
_start:
{
lean_object* v___x_903_; 
v___x_903_ = l_Std_DTreeMap_Internal_Impl_maxKey_x21___redArg(v_inst_901_, v_t_902_);
return v___x_903_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxKey_x21___redArg___boxed(lean_object* v_inst_904_, lean_object* v_t_905_){
_start:
{
lean_object* v_res_906_; 
v_res_906_ = l_Std_DTreeMap_maxKey_x21___redArg(v_inst_904_, v_t_905_);
lean_dec(v_t_905_);
lean_dec(v_inst_904_);
return v_res_906_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxKey_x21(lean_object* v_00_u03b1_907_, lean_object* v_00_u03b2_908_, lean_object* v_cmp_909_, lean_object* v_inst_910_, lean_object* v_t_911_){
_start:
{
lean_object* v___x_912_; 
v___x_912_ = l_Std_DTreeMap_Internal_Impl_maxKey_x21___redArg(v_inst_910_, v_t_911_);
return v___x_912_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxKey_x21___boxed(lean_object* v_00_u03b1_913_, lean_object* v_00_u03b2_914_, lean_object* v_cmp_915_, lean_object* v_inst_916_, lean_object* v_t_917_){
_start:
{
lean_object* v_res_918_; 
v_res_918_ = l_Std_DTreeMap_maxKey_x21(v_00_u03b1_913_, v_00_u03b2_914_, v_cmp_915_, v_inst_916_, v_t_917_);
lean_dec(v_t_917_);
lean_dec(v_inst_916_);
lean_dec_ref(v_cmp_915_);
return v_res_918_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxKeyD___redArg(lean_object* v_t_919_, lean_object* v_fallback_920_){
_start:
{
lean_object* v___x_921_; 
v___x_921_ = l_Std_DTreeMap_Internal_Impl_maxKeyD___redArg(v_t_919_, v_fallback_920_);
return v___x_921_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxKeyD___redArg___boxed(lean_object* v_t_922_, lean_object* v_fallback_923_){
_start:
{
lean_object* v_res_924_; 
v_res_924_ = l_Std_DTreeMap_maxKeyD___redArg(v_t_922_, v_fallback_923_);
lean_dec(v_fallback_923_);
lean_dec(v_t_922_);
return v_res_924_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxKeyD(lean_object* v_00_u03b1_925_, lean_object* v_00_u03b2_926_, lean_object* v_cmp_927_, lean_object* v_t_928_, lean_object* v_fallback_929_){
_start:
{
lean_object* v___x_930_; 
v___x_930_ = l_Std_DTreeMap_Internal_Impl_maxKeyD___redArg(v_t_928_, v_fallback_929_);
return v___x_930_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxKeyD___boxed(lean_object* v_00_u03b1_931_, lean_object* v_00_u03b2_932_, lean_object* v_cmp_933_, lean_object* v_t_934_, lean_object* v_fallback_935_){
_start:
{
lean_object* v_res_936_; 
v_res_936_ = l_Std_DTreeMap_maxKeyD(v_00_u03b1_931_, v_00_u03b2_932_, v_cmp_933_, v_t_934_, v_fallback_935_);
lean_dec(v_fallback_935_);
lean_dec(v_t_934_);
lean_dec_ref(v_cmp_933_);
return v_res_936_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_entryAtIdx_x3f___redArg(lean_object* v_t_937_, lean_object* v_n_938_){
_start:
{
lean_object* v___x_939_; 
v___x_939_ = l_Std_DTreeMap_Internal_Impl_entryAtIdx_x3f___redArg(v_t_937_, v_n_938_);
return v___x_939_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_entryAtIdx_x3f___redArg___boxed(lean_object* v_t_940_, lean_object* v_n_941_){
_start:
{
lean_object* v_res_942_; 
v_res_942_ = l_Std_DTreeMap_entryAtIdx_x3f___redArg(v_t_940_, v_n_941_);
lean_dec(v_t_940_);
return v_res_942_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_entryAtIdx_x3f(lean_object* v_00_u03b1_943_, lean_object* v_00_u03b2_944_, lean_object* v_cmp_945_, lean_object* v_t_946_, lean_object* v_n_947_){
_start:
{
lean_object* v___x_948_; 
v___x_948_ = l_Std_DTreeMap_Internal_Impl_entryAtIdx_x3f___redArg(v_t_946_, v_n_947_);
return v___x_948_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_entryAtIdx_x3f___boxed(lean_object* v_00_u03b1_949_, lean_object* v_00_u03b2_950_, lean_object* v_cmp_951_, lean_object* v_t_952_, lean_object* v_n_953_){
_start:
{
lean_object* v_res_954_; 
v_res_954_ = l_Std_DTreeMap_entryAtIdx_x3f(v_00_u03b1_949_, v_00_u03b2_950_, v_cmp_951_, v_t_952_, v_n_953_);
lean_dec(v_t_952_);
lean_dec_ref(v_cmp_951_);
return v_res_954_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_entryAtIdx___redArg(lean_object* v_t_955_, lean_object* v_n_956_){
_start:
{
lean_object* v___x_957_; 
v___x_957_ = l_Std_DTreeMap_Internal_Impl_entryAtIdx___redArg(v_t_955_, v_n_956_);
return v___x_957_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_entryAtIdx___redArg___boxed(lean_object* v_t_958_, lean_object* v_n_959_){
_start:
{
lean_object* v_res_960_; 
v_res_960_ = l_Std_DTreeMap_entryAtIdx___redArg(v_t_958_, v_n_959_);
lean_dec(v_t_958_);
return v_res_960_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_entryAtIdx(lean_object* v_00_u03b1_961_, lean_object* v_00_u03b2_962_, lean_object* v_cmp_963_, lean_object* v_t_964_, lean_object* v_n_965_, lean_object* v_h_966_){
_start:
{
lean_object* v___x_967_; 
v___x_967_ = l_Std_DTreeMap_Internal_Impl_entryAtIdx___redArg(v_t_964_, v_n_965_);
return v___x_967_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_entryAtIdx___boxed(lean_object* v_00_u03b1_968_, lean_object* v_00_u03b2_969_, lean_object* v_cmp_970_, lean_object* v_t_971_, lean_object* v_n_972_, lean_object* v_h_973_){
_start:
{
lean_object* v_res_974_; 
v_res_974_ = l_Std_DTreeMap_entryAtIdx(v_00_u03b1_968_, v_00_u03b2_969_, v_cmp_970_, v_t_971_, v_n_972_, v_h_973_);
lean_dec(v_t_971_);
lean_dec_ref(v_cmp_970_);
return v_res_974_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_entryAtIdx_x21___redArg(lean_object* v_inst_975_, lean_object* v_t_976_, lean_object* v_n_977_){
_start:
{
lean_object* v___x_978_; 
v___x_978_ = l_Std_DTreeMap_Internal_Impl_entryAtIdx_x21___redArg(v_inst_975_, v_t_976_, v_n_977_);
return v___x_978_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_entryAtIdx_x21___redArg___boxed(lean_object* v_inst_979_, lean_object* v_t_980_, lean_object* v_n_981_){
_start:
{
lean_object* v_res_982_; 
v_res_982_ = l_Std_DTreeMap_entryAtIdx_x21___redArg(v_inst_979_, v_t_980_, v_n_981_);
lean_dec(v_t_980_);
lean_dec_ref(v_inst_979_);
return v_res_982_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_entryAtIdx_x21(lean_object* v_00_u03b1_983_, lean_object* v_00_u03b2_984_, lean_object* v_cmp_985_, lean_object* v_inst_986_, lean_object* v_t_987_, lean_object* v_n_988_){
_start:
{
lean_object* v___x_989_; 
v___x_989_ = l_Std_DTreeMap_Internal_Impl_entryAtIdx_x21___redArg(v_inst_986_, v_t_987_, v_n_988_);
return v___x_989_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_entryAtIdx_x21___boxed(lean_object* v_00_u03b1_990_, lean_object* v_00_u03b2_991_, lean_object* v_cmp_992_, lean_object* v_inst_993_, lean_object* v_t_994_, lean_object* v_n_995_){
_start:
{
lean_object* v_res_996_; 
v_res_996_ = l_Std_DTreeMap_entryAtIdx_x21(v_00_u03b1_990_, v_00_u03b2_991_, v_cmp_992_, v_inst_993_, v_t_994_, v_n_995_);
lean_dec(v_t_994_);
lean_dec_ref(v_inst_993_);
lean_dec_ref(v_cmp_992_);
return v_res_996_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_entryAtIdxD___redArg(lean_object* v_t_997_, lean_object* v_n_998_, lean_object* v_fallback_999_){
_start:
{
lean_object* v___x_1000_; 
v___x_1000_ = l_Std_DTreeMap_Internal_Impl_entryAtIdxD___redArg(v_t_997_, v_n_998_, v_fallback_999_);
return v___x_1000_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_entryAtIdxD___redArg___boxed(lean_object* v_t_1001_, lean_object* v_n_1002_, lean_object* v_fallback_1003_){
_start:
{
lean_object* v_res_1004_; 
v_res_1004_ = l_Std_DTreeMap_entryAtIdxD___redArg(v_t_1001_, v_n_1002_, v_fallback_1003_);
lean_dec_ref(v_fallback_1003_);
lean_dec(v_t_1001_);
return v_res_1004_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_entryAtIdxD(lean_object* v_00_u03b1_1005_, lean_object* v_00_u03b2_1006_, lean_object* v_cmp_1007_, lean_object* v_t_1008_, lean_object* v_n_1009_, lean_object* v_fallback_1010_){
_start:
{
lean_object* v___x_1011_; 
v___x_1011_ = l_Std_DTreeMap_Internal_Impl_entryAtIdxD___redArg(v_t_1008_, v_n_1009_, v_fallback_1010_);
return v___x_1011_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_entryAtIdxD___boxed(lean_object* v_00_u03b1_1012_, lean_object* v_00_u03b2_1013_, lean_object* v_cmp_1014_, lean_object* v_t_1015_, lean_object* v_n_1016_, lean_object* v_fallback_1017_){
_start:
{
lean_object* v_res_1018_; 
v_res_1018_ = l_Std_DTreeMap_entryAtIdxD(v_00_u03b1_1012_, v_00_u03b2_1013_, v_cmp_1014_, v_t_1015_, v_n_1016_, v_fallback_1017_);
lean_dec_ref(v_fallback_1017_);
lean_dec(v_t_1015_);
lean_dec_ref(v_cmp_1014_);
return v_res_1018_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_keyAtIdx_x3f___redArg(lean_object* v_t_1019_, lean_object* v_n_1020_){
_start:
{
lean_object* v___x_1021_; 
v___x_1021_ = l_Std_DTreeMap_Internal_Impl_keyAtIdx_x3f___redArg(v_t_1019_, v_n_1020_);
return v___x_1021_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_keyAtIdx_x3f___redArg___boxed(lean_object* v_t_1022_, lean_object* v_n_1023_){
_start:
{
lean_object* v_res_1024_; 
v_res_1024_ = l_Std_DTreeMap_keyAtIdx_x3f___redArg(v_t_1022_, v_n_1023_);
lean_dec(v_t_1022_);
return v_res_1024_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_keyAtIdx_x3f(lean_object* v_00_u03b1_1025_, lean_object* v_00_u03b2_1026_, lean_object* v_cmp_1027_, lean_object* v_t_1028_, lean_object* v_n_1029_){
_start:
{
lean_object* v___x_1030_; 
v___x_1030_ = l_Std_DTreeMap_Internal_Impl_keyAtIdx_x3f___redArg(v_t_1028_, v_n_1029_);
return v___x_1030_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_keyAtIdx_x3f___boxed(lean_object* v_00_u03b1_1031_, lean_object* v_00_u03b2_1032_, lean_object* v_cmp_1033_, lean_object* v_t_1034_, lean_object* v_n_1035_){
_start:
{
lean_object* v_res_1036_; 
v_res_1036_ = l_Std_DTreeMap_keyAtIdx_x3f(v_00_u03b1_1031_, v_00_u03b2_1032_, v_cmp_1033_, v_t_1034_, v_n_1035_);
lean_dec(v_t_1034_);
lean_dec_ref(v_cmp_1033_);
return v_res_1036_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_keyAtIdx___redArg(lean_object* v_t_1037_, lean_object* v_n_1038_){
_start:
{
lean_object* v___x_1039_; 
v___x_1039_ = l_Std_DTreeMap_Internal_Impl_keyAtIdx___redArg(v_t_1037_, v_n_1038_);
return v___x_1039_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_keyAtIdx___redArg___boxed(lean_object* v_t_1040_, lean_object* v_n_1041_){
_start:
{
lean_object* v_res_1042_; 
v_res_1042_ = l_Std_DTreeMap_keyAtIdx___redArg(v_t_1040_, v_n_1041_);
lean_dec(v_t_1040_);
return v_res_1042_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_keyAtIdx(lean_object* v_00_u03b1_1043_, lean_object* v_00_u03b2_1044_, lean_object* v_cmp_1045_, lean_object* v_t_1046_, lean_object* v_n_1047_, lean_object* v_h_1048_){
_start:
{
lean_object* v___x_1049_; 
v___x_1049_ = l_Std_DTreeMap_Internal_Impl_keyAtIdx___redArg(v_t_1046_, v_n_1047_);
return v___x_1049_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_keyAtIdx___boxed(lean_object* v_00_u03b1_1050_, lean_object* v_00_u03b2_1051_, lean_object* v_cmp_1052_, lean_object* v_t_1053_, lean_object* v_n_1054_, lean_object* v_h_1055_){
_start:
{
lean_object* v_res_1056_; 
v_res_1056_ = l_Std_DTreeMap_keyAtIdx(v_00_u03b1_1050_, v_00_u03b2_1051_, v_cmp_1052_, v_t_1053_, v_n_1054_, v_h_1055_);
lean_dec(v_t_1053_);
lean_dec_ref(v_cmp_1052_);
return v_res_1056_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_keyAtIdx_x21___redArg(lean_object* v_inst_1057_, lean_object* v_t_1058_, lean_object* v_n_1059_){
_start:
{
lean_object* v___x_1060_; 
v___x_1060_ = l_Std_DTreeMap_Internal_Impl_keyAtIdx_x21___redArg(v_inst_1057_, v_t_1058_, v_n_1059_);
return v___x_1060_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_keyAtIdx_x21___redArg___boxed(lean_object* v_inst_1061_, lean_object* v_t_1062_, lean_object* v_n_1063_){
_start:
{
lean_object* v_res_1064_; 
v_res_1064_ = l_Std_DTreeMap_keyAtIdx_x21___redArg(v_inst_1061_, v_t_1062_, v_n_1063_);
lean_dec(v_t_1062_);
lean_dec(v_inst_1061_);
return v_res_1064_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_keyAtIdx_x21(lean_object* v_00_u03b1_1065_, lean_object* v_00_u03b2_1066_, lean_object* v_cmp_1067_, lean_object* v_inst_1068_, lean_object* v_t_1069_, lean_object* v_n_1070_){
_start:
{
lean_object* v___x_1071_; 
v___x_1071_ = l_Std_DTreeMap_Internal_Impl_keyAtIdx_x21___redArg(v_inst_1068_, v_t_1069_, v_n_1070_);
return v___x_1071_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_keyAtIdx_x21___boxed(lean_object* v_00_u03b1_1072_, lean_object* v_00_u03b2_1073_, lean_object* v_cmp_1074_, lean_object* v_inst_1075_, lean_object* v_t_1076_, lean_object* v_n_1077_){
_start:
{
lean_object* v_res_1078_; 
v_res_1078_ = l_Std_DTreeMap_keyAtIdx_x21(v_00_u03b1_1072_, v_00_u03b2_1073_, v_cmp_1074_, v_inst_1075_, v_t_1076_, v_n_1077_);
lean_dec(v_t_1076_);
lean_dec(v_inst_1075_);
lean_dec_ref(v_cmp_1074_);
return v_res_1078_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_keyAtIdxD___redArg(lean_object* v_t_1079_, lean_object* v_n_1080_, lean_object* v_fallback_1081_){
_start:
{
lean_object* v___x_1082_; 
v___x_1082_ = l_Std_DTreeMap_Internal_Impl_keyAtIdxD___redArg(v_t_1079_, v_n_1080_, v_fallback_1081_);
return v___x_1082_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_keyAtIdxD___redArg___boxed(lean_object* v_t_1083_, lean_object* v_n_1084_, lean_object* v_fallback_1085_){
_start:
{
lean_object* v_res_1086_; 
v_res_1086_ = l_Std_DTreeMap_keyAtIdxD___redArg(v_t_1083_, v_n_1084_, v_fallback_1085_);
lean_dec(v_fallback_1085_);
lean_dec(v_t_1083_);
return v_res_1086_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_keyAtIdxD(lean_object* v_00_u03b1_1087_, lean_object* v_00_u03b2_1088_, lean_object* v_cmp_1089_, lean_object* v_t_1090_, lean_object* v_n_1091_, lean_object* v_fallback_1092_){
_start:
{
lean_object* v___x_1093_; 
v___x_1093_ = l_Std_DTreeMap_Internal_Impl_keyAtIdxD___redArg(v_t_1090_, v_n_1091_, v_fallback_1092_);
return v___x_1093_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_keyAtIdxD___boxed(lean_object* v_00_u03b1_1094_, lean_object* v_00_u03b2_1095_, lean_object* v_cmp_1096_, lean_object* v_t_1097_, lean_object* v_n_1098_, lean_object* v_fallback_1099_){
_start:
{
lean_object* v_res_1100_; 
v_res_1100_ = l_Std_DTreeMap_keyAtIdxD(v_00_u03b1_1094_, v_00_u03b2_1095_, v_cmp_1096_, v_t_1097_, v_n_1098_, v_fallback_1099_);
lean_dec(v_fallback_1099_);
lean_dec(v_t_1097_);
lean_dec_ref(v_cmp_1096_);
return v_res_1100_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryGE_x3f___redArg(lean_object* v_cmp_1101_, lean_object* v_t_1102_, lean_object* v_k_1103_){
_start:
{
lean_object* v___x_1104_; lean_object* v___x_1105_; 
v___x_1104_ = lean_box(0);
v___x_1105_ = l_Std_DTreeMap_Internal_Impl_getEntryGE_x3f_go___redArg(v_cmp_1101_, v_k_1103_, v___x_1104_, v_t_1102_);
return v___x_1105_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryGE_x3f(lean_object* v_00_u03b1_1106_, lean_object* v_00_u03b2_1107_, lean_object* v_cmp_1108_, lean_object* v_t_1109_, lean_object* v_k_1110_){
_start:
{
lean_object* v___x_1111_; lean_object* v___x_1112_; 
v___x_1111_ = lean_box(0);
v___x_1112_ = l_Std_DTreeMap_Internal_Impl_getEntryGE_x3f_go___redArg(v_cmp_1108_, v_k_1110_, v___x_1111_, v_t_1109_);
return v___x_1112_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryGT_x3f___redArg(lean_object* v_cmp_1113_, lean_object* v_t_1114_, lean_object* v_k_1115_){
_start:
{
lean_object* v___x_1116_; lean_object* v___x_1117_; 
v___x_1116_ = lean_box(0);
v___x_1117_ = l_Std_DTreeMap_Internal_Impl_getEntryGT_x3f_go___redArg(v_cmp_1113_, v_k_1115_, v___x_1116_, v_t_1114_);
return v___x_1117_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryGT_x3f(lean_object* v_00_u03b1_1118_, lean_object* v_00_u03b2_1119_, lean_object* v_cmp_1120_, lean_object* v_t_1121_, lean_object* v_k_1122_){
_start:
{
lean_object* v___x_1123_; lean_object* v___x_1124_; 
v___x_1123_ = lean_box(0);
v___x_1124_ = l_Std_DTreeMap_Internal_Impl_getEntryGT_x3f_go___redArg(v_cmp_1120_, v_k_1122_, v___x_1123_, v_t_1121_);
return v___x_1124_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryLE_x3f___redArg(lean_object* v_cmp_1125_, lean_object* v_t_1126_, lean_object* v_k_1127_){
_start:
{
lean_object* v___x_1128_; lean_object* v___x_1129_; 
v___x_1128_ = lean_box(0);
v___x_1129_ = l_Std_DTreeMap_Internal_Impl_getEntryLE_x3f_go___redArg(v_cmp_1125_, v_k_1127_, v___x_1128_, v_t_1126_);
return v___x_1129_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryLE_x3f(lean_object* v_00_u03b1_1130_, lean_object* v_00_u03b2_1131_, lean_object* v_cmp_1132_, lean_object* v_t_1133_, lean_object* v_k_1134_){
_start:
{
lean_object* v___x_1135_; lean_object* v___x_1136_; 
v___x_1135_ = lean_box(0);
v___x_1136_ = l_Std_DTreeMap_Internal_Impl_getEntryLE_x3f_go___redArg(v_cmp_1132_, v_k_1134_, v___x_1135_, v_t_1133_);
return v___x_1136_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryLT_x3f___redArg(lean_object* v_cmp_1137_, lean_object* v_t_1138_, lean_object* v_k_1139_){
_start:
{
lean_object* v___x_1140_; lean_object* v___x_1141_; 
v___x_1140_ = lean_box(0);
v___x_1141_ = l_Std_DTreeMap_Internal_Impl_getEntryLT_x3f_go___redArg(v_cmp_1137_, v_k_1139_, v___x_1140_, v_t_1138_);
return v___x_1141_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryLT_x3f(lean_object* v_00_u03b1_1142_, lean_object* v_00_u03b2_1143_, lean_object* v_cmp_1144_, lean_object* v_t_1145_, lean_object* v_k_1146_){
_start:
{
lean_object* v___x_1147_; lean_object* v___x_1148_; 
v___x_1147_ = lean_box(0);
v___x_1148_ = l_Std_DTreeMap_Internal_Impl_getEntryLT_x3f_go___redArg(v_cmp_1144_, v_k_1146_, v___x_1147_, v_t_1145_);
return v___x_1148_;
}
}
static lean_object* _init_l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3(void){
_start:
{
lean_object* v___x_1152_; lean_object* v___x_1153_; lean_object* v___x_1154_; lean_object* v___x_1155_; lean_object* v___x_1156_; lean_object* v___x_1157_; 
v___x_1152_ = ((lean_object*)(l_Std_DTreeMap_getEntryGE_x21___redArg___closed__2));
v___x_1153_ = lean_unsigned_to_nat(14u);
v___x_1154_ = lean_unsigned_to_nat(22u);
v___x_1155_ = ((lean_object*)(l_Std_DTreeMap_getEntryGE_x21___redArg___closed__1));
v___x_1156_ = ((lean_object*)(l_Std_DTreeMap_getEntryGE_x21___redArg___closed__0));
v___x_1157_ = l_mkPanicMessageWithDecl(v___x_1156_, v___x_1155_, v___x_1154_, v___x_1153_, v___x_1152_);
return v___x_1157_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryGE_x21___redArg(lean_object* v_cmp_1158_, lean_object* v_inst_1159_, lean_object* v_t_1160_, lean_object* v_k_1161_){
_start:
{
lean_object* v___x_1162_; lean_object* v___x_1163_; 
v___x_1162_ = lean_box(0);
v___x_1163_ = l_Std_DTreeMap_Internal_Impl_getEntryGE_x3f_go___redArg(v_cmp_1158_, v_k_1161_, v___x_1162_, v_t_1160_);
if (lean_obj_tag(v___x_1163_) == 0)
{
lean_object* v___x_1164_; lean_object* v___x_1165_; 
v___x_1164_ = lean_obj_once(&l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3);
v___x_1165_ = l_panic___redArg(v_inst_1159_, v___x_1164_);
return v___x_1165_;
}
else
{
lean_object* v_val_1166_; 
v_val_1166_ = lean_ctor_get(v___x_1163_, 0);
lean_inc(v_val_1166_);
lean_dec_ref_known(v___x_1163_, 1);
return v_val_1166_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryGE_x21___redArg___boxed(lean_object* v_cmp_1167_, lean_object* v_inst_1168_, lean_object* v_t_1169_, lean_object* v_k_1170_){
_start:
{
lean_object* v_res_1171_; 
v_res_1171_ = l_Std_DTreeMap_getEntryGE_x21___redArg(v_cmp_1167_, v_inst_1168_, v_t_1169_, v_k_1170_);
lean_dec_ref(v_inst_1168_);
return v_res_1171_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryGE_x21(lean_object* v_00_u03b1_1172_, lean_object* v_00_u03b2_1173_, lean_object* v_cmp_1174_, lean_object* v_inst_1175_, lean_object* v_t_1176_, lean_object* v_k_1177_){
_start:
{
lean_object* v___x_1178_; lean_object* v___x_1179_; 
v___x_1178_ = lean_box(0);
v___x_1179_ = l_Std_DTreeMap_Internal_Impl_getEntryGE_x3f_go___redArg(v_cmp_1174_, v_k_1177_, v___x_1178_, v_t_1176_);
if (lean_obj_tag(v___x_1179_) == 0)
{
lean_object* v___x_1180_; lean_object* v___x_1181_; 
v___x_1180_ = lean_obj_once(&l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3);
v___x_1181_ = l_panic___redArg(v_inst_1175_, v___x_1180_);
return v___x_1181_;
}
else
{
lean_object* v_val_1182_; 
v_val_1182_ = lean_ctor_get(v___x_1179_, 0);
lean_inc(v_val_1182_);
lean_dec_ref_known(v___x_1179_, 1);
return v_val_1182_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryGE_x21___boxed(lean_object* v_00_u03b1_1183_, lean_object* v_00_u03b2_1184_, lean_object* v_cmp_1185_, lean_object* v_inst_1186_, lean_object* v_t_1187_, lean_object* v_k_1188_){
_start:
{
lean_object* v_res_1189_; 
v_res_1189_ = l_Std_DTreeMap_getEntryGE_x21(v_00_u03b1_1183_, v_00_u03b2_1184_, v_cmp_1185_, v_inst_1186_, v_t_1187_, v_k_1188_);
lean_dec_ref(v_inst_1186_);
return v_res_1189_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryGT_x21___redArg(lean_object* v_cmp_1190_, lean_object* v_inst_1191_, lean_object* v_t_1192_, lean_object* v_k_1193_){
_start:
{
lean_object* v___x_1194_; lean_object* v___x_1195_; 
v___x_1194_ = lean_box(0);
v___x_1195_ = l_Std_DTreeMap_Internal_Impl_getEntryGT_x3f_go___redArg(v_cmp_1190_, v_k_1193_, v___x_1194_, v_t_1192_);
if (lean_obj_tag(v___x_1195_) == 0)
{
lean_object* v___x_1196_; lean_object* v___x_1197_; 
v___x_1196_ = lean_obj_once(&l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3);
v___x_1197_ = l_panic___redArg(v_inst_1191_, v___x_1196_);
return v___x_1197_;
}
else
{
lean_object* v_val_1198_; 
v_val_1198_ = lean_ctor_get(v___x_1195_, 0);
lean_inc(v_val_1198_);
lean_dec_ref_known(v___x_1195_, 1);
return v_val_1198_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryGT_x21___redArg___boxed(lean_object* v_cmp_1199_, lean_object* v_inst_1200_, lean_object* v_t_1201_, lean_object* v_k_1202_){
_start:
{
lean_object* v_res_1203_; 
v_res_1203_ = l_Std_DTreeMap_getEntryGT_x21___redArg(v_cmp_1199_, v_inst_1200_, v_t_1201_, v_k_1202_);
lean_dec_ref(v_inst_1200_);
return v_res_1203_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryGT_x21(lean_object* v_00_u03b1_1204_, lean_object* v_00_u03b2_1205_, lean_object* v_cmp_1206_, lean_object* v_inst_1207_, lean_object* v_t_1208_, lean_object* v_k_1209_){
_start:
{
lean_object* v___x_1210_; lean_object* v___x_1211_; 
v___x_1210_ = lean_box(0);
v___x_1211_ = l_Std_DTreeMap_Internal_Impl_getEntryGT_x3f_go___redArg(v_cmp_1206_, v_k_1209_, v___x_1210_, v_t_1208_);
if (lean_obj_tag(v___x_1211_) == 0)
{
lean_object* v___x_1212_; lean_object* v___x_1213_; 
v___x_1212_ = lean_obj_once(&l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3);
v___x_1213_ = l_panic___redArg(v_inst_1207_, v___x_1212_);
return v___x_1213_;
}
else
{
lean_object* v_val_1214_; 
v_val_1214_ = lean_ctor_get(v___x_1211_, 0);
lean_inc(v_val_1214_);
lean_dec_ref_known(v___x_1211_, 1);
return v_val_1214_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryGT_x21___boxed(lean_object* v_00_u03b1_1215_, lean_object* v_00_u03b2_1216_, lean_object* v_cmp_1217_, lean_object* v_inst_1218_, lean_object* v_t_1219_, lean_object* v_k_1220_){
_start:
{
lean_object* v_res_1221_; 
v_res_1221_ = l_Std_DTreeMap_getEntryGT_x21(v_00_u03b1_1215_, v_00_u03b2_1216_, v_cmp_1217_, v_inst_1218_, v_t_1219_, v_k_1220_);
lean_dec_ref(v_inst_1218_);
return v_res_1221_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryLE_x21___redArg(lean_object* v_cmp_1222_, lean_object* v_inst_1223_, lean_object* v_t_1224_, lean_object* v_k_1225_){
_start:
{
lean_object* v___x_1226_; lean_object* v___x_1227_; 
v___x_1226_ = lean_box(0);
v___x_1227_ = l_Std_DTreeMap_Internal_Impl_getEntryLE_x3f_go___redArg(v_cmp_1222_, v_k_1225_, v___x_1226_, v_t_1224_);
if (lean_obj_tag(v___x_1227_) == 0)
{
lean_object* v___x_1228_; lean_object* v___x_1229_; 
v___x_1228_ = lean_obj_once(&l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3);
v___x_1229_ = l_panic___redArg(v_inst_1223_, v___x_1228_);
return v___x_1229_;
}
else
{
lean_object* v_val_1230_; 
v_val_1230_ = lean_ctor_get(v___x_1227_, 0);
lean_inc(v_val_1230_);
lean_dec_ref_known(v___x_1227_, 1);
return v_val_1230_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryLE_x21___redArg___boxed(lean_object* v_cmp_1231_, lean_object* v_inst_1232_, lean_object* v_t_1233_, lean_object* v_k_1234_){
_start:
{
lean_object* v_res_1235_; 
v_res_1235_ = l_Std_DTreeMap_getEntryLE_x21___redArg(v_cmp_1231_, v_inst_1232_, v_t_1233_, v_k_1234_);
lean_dec_ref(v_inst_1232_);
return v_res_1235_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryLE_x21(lean_object* v_00_u03b1_1236_, lean_object* v_00_u03b2_1237_, lean_object* v_cmp_1238_, lean_object* v_inst_1239_, lean_object* v_t_1240_, lean_object* v_k_1241_){
_start:
{
lean_object* v___x_1242_; lean_object* v___x_1243_; 
v___x_1242_ = lean_box(0);
v___x_1243_ = l_Std_DTreeMap_Internal_Impl_getEntryLE_x3f_go___redArg(v_cmp_1238_, v_k_1241_, v___x_1242_, v_t_1240_);
if (lean_obj_tag(v___x_1243_) == 0)
{
lean_object* v___x_1244_; lean_object* v___x_1245_; 
v___x_1244_ = lean_obj_once(&l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3);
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
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryLE_x21___boxed(lean_object* v_00_u03b1_1247_, lean_object* v_00_u03b2_1248_, lean_object* v_cmp_1249_, lean_object* v_inst_1250_, lean_object* v_t_1251_, lean_object* v_k_1252_){
_start:
{
lean_object* v_res_1253_; 
v_res_1253_ = l_Std_DTreeMap_getEntryLE_x21(v_00_u03b1_1247_, v_00_u03b2_1248_, v_cmp_1249_, v_inst_1250_, v_t_1251_, v_k_1252_);
lean_dec_ref(v_inst_1250_);
return v_res_1253_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryLT_x21___redArg(lean_object* v_cmp_1254_, lean_object* v_inst_1255_, lean_object* v_t_1256_, lean_object* v_k_1257_){
_start:
{
lean_object* v___x_1258_; lean_object* v___x_1259_; 
v___x_1258_ = lean_box(0);
v___x_1259_ = l_Std_DTreeMap_Internal_Impl_getEntryLT_x3f_go___redArg(v_cmp_1254_, v_k_1257_, v___x_1258_, v_t_1256_);
if (lean_obj_tag(v___x_1259_) == 0)
{
lean_object* v___x_1260_; lean_object* v___x_1261_; 
v___x_1260_ = lean_obj_once(&l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3);
v___x_1261_ = l_panic___redArg(v_inst_1255_, v___x_1260_);
return v___x_1261_;
}
else
{
lean_object* v_val_1262_; 
v_val_1262_ = lean_ctor_get(v___x_1259_, 0);
lean_inc(v_val_1262_);
lean_dec_ref_known(v___x_1259_, 1);
return v_val_1262_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryLT_x21___redArg___boxed(lean_object* v_cmp_1263_, lean_object* v_inst_1264_, lean_object* v_t_1265_, lean_object* v_k_1266_){
_start:
{
lean_object* v_res_1267_; 
v_res_1267_ = l_Std_DTreeMap_getEntryLT_x21___redArg(v_cmp_1263_, v_inst_1264_, v_t_1265_, v_k_1266_);
lean_dec_ref(v_inst_1264_);
return v_res_1267_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryLT_x21(lean_object* v_00_u03b1_1268_, lean_object* v_00_u03b2_1269_, lean_object* v_cmp_1270_, lean_object* v_inst_1271_, lean_object* v_t_1272_, lean_object* v_k_1273_){
_start:
{
lean_object* v___x_1274_; lean_object* v___x_1275_; 
v___x_1274_ = lean_box(0);
v___x_1275_ = l_Std_DTreeMap_Internal_Impl_getEntryLT_x3f_go___redArg(v_cmp_1270_, v_k_1273_, v___x_1274_, v_t_1272_);
if (lean_obj_tag(v___x_1275_) == 0)
{
lean_object* v___x_1276_; lean_object* v___x_1277_; 
v___x_1276_ = lean_obj_once(&l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3);
v___x_1277_ = l_panic___redArg(v_inst_1271_, v___x_1276_);
return v___x_1277_;
}
else
{
lean_object* v_val_1278_; 
v_val_1278_ = lean_ctor_get(v___x_1275_, 0);
lean_inc(v_val_1278_);
lean_dec_ref_known(v___x_1275_, 1);
return v_val_1278_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryLT_x21___boxed(lean_object* v_00_u03b1_1279_, lean_object* v_00_u03b2_1280_, lean_object* v_cmp_1281_, lean_object* v_inst_1282_, lean_object* v_t_1283_, lean_object* v_k_1284_){
_start:
{
lean_object* v_res_1285_; 
v_res_1285_ = l_Std_DTreeMap_getEntryLT_x21(v_00_u03b1_1279_, v_00_u03b2_1280_, v_cmp_1281_, v_inst_1282_, v_t_1283_, v_k_1284_);
lean_dec_ref(v_inst_1282_);
return v_res_1285_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryGED___redArg(lean_object* v_cmp_1286_, lean_object* v_t_1287_, lean_object* v_k_1288_, lean_object* v_fallback_1289_){
_start:
{
lean_object* v___x_1290_; lean_object* v___x_1291_; 
v___x_1290_ = lean_box(0);
v___x_1291_ = l_Std_DTreeMap_Internal_Impl_getEntryGE_x3f_go___redArg(v_cmp_1286_, v_k_1288_, v___x_1290_, v_t_1287_);
if (lean_obj_tag(v___x_1291_) == 0)
{
lean_inc_ref(v_fallback_1289_);
return v_fallback_1289_;
}
else
{
lean_object* v_val_1292_; 
v_val_1292_ = lean_ctor_get(v___x_1291_, 0);
lean_inc(v_val_1292_);
lean_dec_ref_known(v___x_1291_, 1);
return v_val_1292_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryGED___redArg___boxed(lean_object* v_cmp_1293_, lean_object* v_t_1294_, lean_object* v_k_1295_, lean_object* v_fallback_1296_){
_start:
{
lean_object* v_res_1297_; 
v_res_1297_ = l_Std_DTreeMap_getEntryGED___redArg(v_cmp_1293_, v_t_1294_, v_k_1295_, v_fallback_1296_);
lean_dec_ref(v_fallback_1296_);
return v_res_1297_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryGED(lean_object* v_00_u03b1_1298_, lean_object* v_00_u03b2_1299_, lean_object* v_cmp_1300_, lean_object* v_t_1301_, lean_object* v_k_1302_, lean_object* v_fallback_1303_){
_start:
{
lean_object* v___x_1304_; lean_object* v___x_1305_; 
v___x_1304_ = lean_box(0);
v___x_1305_ = l_Std_DTreeMap_Internal_Impl_getEntryGE_x3f_go___redArg(v_cmp_1300_, v_k_1302_, v___x_1304_, v_t_1301_);
if (lean_obj_tag(v___x_1305_) == 0)
{
lean_inc_ref(v_fallback_1303_);
return v_fallback_1303_;
}
else
{
lean_object* v_val_1306_; 
v_val_1306_ = lean_ctor_get(v___x_1305_, 0);
lean_inc(v_val_1306_);
lean_dec_ref_known(v___x_1305_, 1);
return v_val_1306_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryGED___boxed(lean_object* v_00_u03b1_1307_, lean_object* v_00_u03b2_1308_, lean_object* v_cmp_1309_, lean_object* v_t_1310_, lean_object* v_k_1311_, lean_object* v_fallback_1312_){
_start:
{
lean_object* v_res_1313_; 
v_res_1313_ = l_Std_DTreeMap_getEntryGED(v_00_u03b1_1307_, v_00_u03b2_1308_, v_cmp_1309_, v_t_1310_, v_k_1311_, v_fallback_1312_);
lean_dec_ref(v_fallback_1312_);
return v_res_1313_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryGTD___redArg(lean_object* v_cmp_1314_, lean_object* v_t_1315_, lean_object* v_k_1316_, lean_object* v_fallback_1317_){
_start:
{
lean_object* v___x_1318_; lean_object* v___x_1319_; 
v___x_1318_ = lean_box(0);
v___x_1319_ = l_Std_DTreeMap_Internal_Impl_getEntryGT_x3f_go___redArg(v_cmp_1314_, v_k_1316_, v___x_1318_, v_t_1315_);
if (lean_obj_tag(v___x_1319_) == 0)
{
lean_inc_ref(v_fallback_1317_);
return v_fallback_1317_;
}
else
{
lean_object* v_val_1320_; 
v_val_1320_ = lean_ctor_get(v___x_1319_, 0);
lean_inc(v_val_1320_);
lean_dec_ref_known(v___x_1319_, 1);
return v_val_1320_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryGTD___redArg___boxed(lean_object* v_cmp_1321_, lean_object* v_t_1322_, lean_object* v_k_1323_, lean_object* v_fallback_1324_){
_start:
{
lean_object* v_res_1325_; 
v_res_1325_ = l_Std_DTreeMap_getEntryGTD___redArg(v_cmp_1321_, v_t_1322_, v_k_1323_, v_fallback_1324_);
lean_dec_ref(v_fallback_1324_);
return v_res_1325_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryGTD(lean_object* v_00_u03b1_1326_, lean_object* v_00_u03b2_1327_, lean_object* v_cmp_1328_, lean_object* v_t_1329_, lean_object* v_k_1330_, lean_object* v_fallback_1331_){
_start:
{
lean_object* v___x_1332_; lean_object* v___x_1333_; 
v___x_1332_ = lean_box(0);
v___x_1333_ = l_Std_DTreeMap_Internal_Impl_getEntryGT_x3f_go___redArg(v_cmp_1328_, v_k_1330_, v___x_1332_, v_t_1329_);
if (lean_obj_tag(v___x_1333_) == 0)
{
lean_inc_ref(v_fallback_1331_);
return v_fallback_1331_;
}
else
{
lean_object* v_val_1334_; 
v_val_1334_ = lean_ctor_get(v___x_1333_, 0);
lean_inc(v_val_1334_);
lean_dec_ref_known(v___x_1333_, 1);
return v_val_1334_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryGTD___boxed(lean_object* v_00_u03b1_1335_, lean_object* v_00_u03b2_1336_, lean_object* v_cmp_1337_, lean_object* v_t_1338_, lean_object* v_k_1339_, lean_object* v_fallback_1340_){
_start:
{
lean_object* v_res_1341_; 
v_res_1341_ = l_Std_DTreeMap_getEntryGTD(v_00_u03b1_1335_, v_00_u03b2_1336_, v_cmp_1337_, v_t_1338_, v_k_1339_, v_fallback_1340_);
lean_dec_ref(v_fallback_1340_);
return v_res_1341_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryLED___redArg(lean_object* v_cmp_1342_, lean_object* v_t_1343_, lean_object* v_k_1344_, lean_object* v_fallback_1345_){
_start:
{
lean_object* v___x_1346_; lean_object* v___x_1347_; 
v___x_1346_ = lean_box(0);
v___x_1347_ = l_Std_DTreeMap_Internal_Impl_getEntryLE_x3f_go___redArg(v_cmp_1342_, v_k_1344_, v___x_1346_, v_t_1343_);
if (lean_obj_tag(v___x_1347_) == 0)
{
lean_inc_ref(v_fallback_1345_);
return v_fallback_1345_;
}
else
{
lean_object* v_val_1348_; 
v_val_1348_ = lean_ctor_get(v___x_1347_, 0);
lean_inc(v_val_1348_);
lean_dec_ref_known(v___x_1347_, 1);
return v_val_1348_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryLED___redArg___boxed(lean_object* v_cmp_1349_, lean_object* v_t_1350_, lean_object* v_k_1351_, lean_object* v_fallback_1352_){
_start:
{
lean_object* v_res_1353_; 
v_res_1353_ = l_Std_DTreeMap_getEntryLED___redArg(v_cmp_1349_, v_t_1350_, v_k_1351_, v_fallback_1352_);
lean_dec_ref(v_fallback_1352_);
return v_res_1353_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryLED(lean_object* v_00_u03b1_1354_, lean_object* v_00_u03b2_1355_, lean_object* v_cmp_1356_, lean_object* v_t_1357_, lean_object* v_k_1358_, lean_object* v_fallback_1359_){
_start:
{
lean_object* v___x_1360_; lean_object* v___x_1361_; 
v___x_1360_ = lean_box(0);
v___x_1361_ = l_Std_DTreeMap_Internal_Impl_getEntryLE_x3f_go___redArg(v_cmp_1356_, v_k_1358_, v___x_1360_, v_t_1357_);
if (lean_obj_tag(v___x_1361_) == 0)
{
lean_inc_ref(v_fallback_1359_);
return v_fallback_1359_;
}
else
{
lean_object* v_val_1362_; 
v_val_1362_ = lean_ctor_get(v___x_1361_, 0);
lean_inc(v_val_1362_);
lean_dec_ref_known(v___x_1361_, 1);
return v_val_1362_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryLED___boxed(lean_object* v_00_u03b1_1363_, lean_object* v_00_u03b2_1364_, lean_object* v_cmp_1365_, lean_object* v_t_1366_, lean_object* v_k_1367_, lean_object* v_fallback_1368_){
_start:
{
lean_object* v_res_1369_; 
v_res_1369_ = l_Std_DTreeMap_getEntryLED(v_00_u03b1_1363_, v_00_u03b2_1364_, v_cmp_1365_, v_t_1366_, v_k_1367_, v_fallback_1368_);
lean_dec_ref(v_fallback_1368_);
return v_res_1369_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryLTD___redArg(lean_object* v_cmp_1370_, lean_object* v_t_1371_, lean_object* v_k_1372_, lean_object* v_fallback_1373_){
_start:
{
lean_object* v___x_1374_; lean_object* v___x_1375_; 
v___x_1374_ = lean_box(0);
v___x_1375_ = l_Std_DTreeMap_Internal_Impl_getEntryLT_x3f_go___redArg(v_cmp_1370_, v_k_1372_, v___x_1374_, v_t_1371_);
if (lean_obj_tag(v___x_1375_) == 0)
{
lean_inc_ref(v_fallback_1373_);
return v_fallback_1373_;
}
else
{
lean_object* v_val_1376_; 
v_val_1376_ = lean_ctor_get(v___x_1375_, 0);
lean_inc(v_val_1376_);
lean_dec_ref_known(v___x_1375_, 1);
return v_val_1376_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryLTD___redArg___boxed(lean_object* v_cmp_1377_, lean_object* v_t_1378_, lean_object* v_k_1379_, lean_object* v_fallback_1380_){
_start:
{
lean_object* v_res_1381_; 
v_res_1381_ = l_Std_DTreeMap_getEntryLTD___redArg(v_cmp_1377_, v_t_1378_, v_k_1379_, v_fallback_1380_);
lean_dec_ref(v_fallback_1380_);
return v_res_1381_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryLTD(lean_object* v_00_u03b1_1382_, lean_object* v_00_u03b2_1383_, lean_object* v_cmp_1384_, lean_object* v_t_1385_, lean_object* v_k_1386_, lean_object* v_fallback_1387_){
_start:
{
lean_object* v___x_1388_; lean_object* v___x_1389_; 
v___x_1388_ = lean_box(0);
v___x_1389_ = l_Std_DTreeMap_Internal_Impl_getEntryLT_x3f_go___redArg(v_cmp_1384_, v_k_1386_, v___x_1388_, v_t_1385_);
if (lean_obj_tag(v___x_1389_) == 0)
{
lean_inc_ref(v_fallback_1387_);
return v_fallback_1387_;
}
else
{
lean_object* v_val_1390_; 
v_val_1390_ = lean_ctor_get(v___x_1389_, 0);
lean_inc(v_val_1390_);
lean_dec_ref_known(v___x_1389_, 1);
return v_val_1390_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryLTD___boxed(lean_object* v_00_u03b1_1391_, lean_object* v_00_u03b2_1392_, lean_object* v_cmp_1393_, lean_object* v_t_1394_, lean_object* v_k_1395_, lean_object* v_fallback_1396_){
_start:
{
lean_object* v_res_1397_; 
v_res_1397_ = l_Std_DTreeMap_getEntryLTD(v_00_u03b1_1391_, v_00_u03b2_1392_, v_cmp_1393_, v_t_1394_, v_k_1395_, v_fallback_1396_);
lean_dec_ref(v_fallback_1396_);
return v_res_1397_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyGE_x3f___redArg(lean_object* v_cmp_1398_, lean_object* v_t_1399_, lean_object* v_k_1400_){
_start:
{
lean_object* v___x_1401_; lean_object* v___x_1402_; 
v___x_1401_ = lean_box(0);
v___x_1402_ = l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(v_cmp_1398_, v_k_1400_, v___x_1401_, v_t_1399_);
return v___x_1402_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyGE_x3f(lean_object* v_00_u03b1_1403_, lean_object* v_00_u03b2_1404_, lean_object* v_cmp_1405_, lean_object* v_t_1406_, lean_object* v_k_1407_){
_start:
{
lean_object* v___x_1408_; lean_object* v___x_1409_; 
v___x_1408_ = lean_box(0);
v___x_1409_ = l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(v_cmp_1405_, v_k_1407_, v___x_1408_, v_t_1406_);
return v___x_1409_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyGT_x3f___redArg(lean_object* v_cmp_1410_, lean_object* v_t_1411_, lean_object* v_k_1412_){
_start:
{
lean_object* v___x_1413_; lean_object* v___x_1414_; 
v___x_1413_ = lean_box(0);
v___x_1414_ = l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(v_cmp_1410_, v_k_1412_, v___x_1413_, v_t_1411_);
return v___x_1414_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyGT_x3f(lean_object* v_00_u03b1_1415_, lean_object* v_00_u03b2_1416_, lean_object* v_cmp_1417_, lean_object* v_t_1418_, lean_object* v_k_1419_){
_start:
{
lean_object* v___x_1420_; lean_object* v___x_1421_; 
v___x_1420_ = lean_box(0);
v___x_1421_ = l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(v_cmp_1417_, v_k_1419_, v___x_1420_, v_t_1418_);
return v___x_1421_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyLE_x3f___redArg(lean_object* v_cmp_1422_, lean_object* v_t_1423_, lean_object* v_k_1424_){
_start:
{
lean_object* v___x_1425_; lean_object* v___x_1426_; 
v___x_1425_ = lean_box(0);
v___x_1426_ = l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(v_cmp_1422_, v_k_1424_, v___x_1425_, v_t_1423_);
return v___x_1426_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyLE_x3f(lean_object* v_00_u03b1_1427_, lean_object* v_00_u03b2_1428_, lean_object* v_cmp_1429_, lean_object* v_t_1430_, lean_object* v_k_1431_){
_start:
{
lean_object* v___x_1432_; lean_object* v___x_1433_; 
v___x_1432_ = lean_box(0);
v___x_1433_ = l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(v_cmp_1429_, v_k_1431_, v___x_1432_, v_t_1430_);
return v___x_1433_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyLT_x3f___redArg(lean_object* v_cmp_1434_, lean_object* v_t_1435_, lean_object* v_k_1436_){
_start:
{
lean_object* v___x_1437_; lean_object* v___x_1438_; 
v___x_1437_ = lean_box(0);
v___x_1438_ = l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(v_cmp_1434_, v_k_1436_, v___x_1437_, v_t_1435_);
return v___x_1438_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyLT_x3f(lean_object* v_00_u03b1_1439_, lean_object* v_00_u03b2_1440_, lean_object* v_cmp_1441_, lean_object* v_t_1442_, lean_object* v_k_1443_){
_start:
{
lean_object* v___x_1444_; lean_object* v___x_1445_; 
v___x_1444_ = lean_box(0);
v___x_1445_ = l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(v_cmp_1441_, v_k_1443_, v___x_1444_, v_t_1442_);
return v___x_1445_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyGE_x21___redArg(lean_object* v_cmp_1446_, lean_object* v_inst_1447_, lean_object* v_t_1448_, lean_object* v_k_1449_){
_start:
{
lean_object* v___x_1450_; lean_object* v___x_1451_; 
v___x_1450_ = lean_box(0);
v___x_1451_ = l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(v_cmp_1446_, v_k_1449_, v___x_1450_, v_t_1448_);
if (lean_obj_tag(v___x_1451_) == 0)
{
lean_object* v___x_1452_; lean_object* v___x_1453_; 
v___x_1452_ = lean_obj_once(&l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3);
v___x_1453_ = l_panic___redArg(v_inst_1447_, v___x_1452_);
return v___x_1453_;
}
else
{
lean_object* v_val_1454_; 
v_val_1454_ = lean_ctor_get(v___x_1451_, 0);
lean_inc(v_val_1454_);
lean_dec_ref_known(v___x_1451_, 1);
return v_val_1454_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyGE_x21___redArg___boxed(lean_object* v_cmp_1455_, lean_object* v_inst_1456_, lean_object* v_t_1457_, lean_object* v_k_1458_){
_start:
{
lean_object* v_res_1459_; 
v_res_1459_ = l_Std_DTreeMap_getKeyGE_x21___redArg(v_cmp_1455_, v_inst_1456_, v_t_1457_, v_k_1458_);
lean_dec(v_inst_1456_);
return v_res_1459_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyGE_x21(lean_object* v_00_u03b1_1460_, lean_object* v_00_u03b2_1461_, lean_object* v_cmp_1462_, lean_object* v_inst_1463_, lean_object* v_t_1464_, lean_object* v_k_1465_){
_start:
{
lean_object* v___x_1466_; lean_object* v___x_1467_; 
v___x_1466_ = lean_box(0);
v___x_1467_ = l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(v_cmp_1462_, v_k_1465_, v___x_1466_, v_t_1464_);
if (lean_obj_tag(v___x_1467_) == 0)
{
lean_object* v___x_1468_; lean_object* v___x_1469_; 
v___x_1468_ = lean_obj_once(&l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3);
v___x_1469_ = l_panic___redArg(v_inst_1463_, v___x_1468_);
return v___x_1469_;
}
else
{
lean_object* v_val_1470_; 
v_val_1470_ = lean_ctor_get(v___x_1467_, 0);
lean_inc(v_val_1470_);
lean_dec_ref_known(v___x_1467_, 1);
return v_val_1470_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyGE_x21___boxed(lean_object* v_00_u03b1_1471_, lean_object* v_00_u03b2_1472_, lean_object* v_cmp_1473_, lean_object* v_inst_1474_, lean_object* v_t_1475_, lean_object* v_k_1476_){
_start:
{
lean_object* v_res_1477_; 
v_res_1477_ = l_Std_DTreeMap_getKeyGE_x21(v_00_u03b1_1471_, v_00_u03b2_1472_, v_cmp_1473_, v_inst_1474_, v_t_1475_, v_k_1476_);
lean_dec(v_inst_1474_);
return v_res_1477_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyGT_x21___redArg(lean_object* v_cmp_1478_, lean_object* v_inst_1479_, lean_object* v_t_1480_, lean_object* v_k_1481_){
_start:
{
lean_object* v___x_1482_; lean_object* v___x_1483_; 
v___x_1482_ = lean_box(0);
v___x_1483_ = l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(v_cmp_1478_, v_k_1481_, v___x_1482_, v_t_1480_);
if (lean_obj_tag(v___x_1483_) == 0)
{
lean_object* v___x_1484_; lean_object* v___x_1485_; 
v___x_1484_ = lean_obj_once(&l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3);
v___x_1485_ = l_panic___redArg(v_inst_1479_, v___x_1484_);
return v___x_1485_;
}
else
{
lean_object* v_val_1486_; 
v_val_1486_ = lean_ctor_get(v___x_1483_, 0);
lean_inc(v_val_1486_);
lean_dec_ref_known(v___x_1483_, 1);
return v_val_1486_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyGT_x21___redArg___boxed(lean_object* v_cmp_1487_, lean_object* v_inst_1488_, lean_object* v_t_1489_, lean_object* v_k_1490_){
_start:
{
lean_object* v_res_1491_; 
v_res_1491_ = l_Std_DTreeMap_getKeyGT_x21___redArg(v_cmp_1487_, v_inst_1488_, v_t_1489_, v_k_1490_);
lean_dec(v_inst_1488_);
return v_res_1491_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyGT_x21(lean_object* v_00_u03b1_1492_, lean_object* v_00_u03b2_1493_, lean_object* v_cmp_1494_, lean_object* v_inst_1495_, lean_object* v_t_1496_, lean_object* v_k_1497_){
_start:
{
lean_object* v___x_1498_; lean_object* v___x_1499_; 
v___x_1498_ = lean_box(0);
v___x_1499_ = l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(v_cmp_1494_, v_k_1497_, v___x_1498_, v_t_1496_);
if (lean_obj_tag(v___x_1499_) == 0)
{
lean_object* v___x_1500_; lean_object* v___x_1501_; 
v___x_1500_ = lean_obj_once(&l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3);
v___x_1501_ = l_panic___redArg(v_inst_1495_, v___x_1500_);
return v___x_1501_;
}
else
{
lean_object* v_val_1502_; 
v_val_1502_ = lean_ctor_get(v___x_1499_, 0);
lean_inc(v_val_1502_);
lean_dec_ref_known(v___x_1499_, 1);
return v_val_1502_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyGT_x21___boxed(lean_object* v_00_u03b1_1503_, lean_object* v_00_u03b2_1504_, lean_object* v_cmp_1505_, lean_object* v_inst_1506_, lean_object* v_t_1507_, lean_object* v_k_1508_){
_start:
{
lean_object* v_res_1509_; 
v_res_1509_ = l_Std_DTreeMap_getKeyGT_x21(v_00_u03b1_1503_, v_00_u03b2_1504_, v_cmp_1505_, v_inst_1506_, v_t_1507_, v_k_1508_);
lean_dec(v_inst_1506_);
return v_res_1509_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyLE_x21___redArg(lean_object* v_cmp_1510_, lean_object* v_inst_1511_, lean_object* v_t_1512_, lean_object* v_k_1513_){
_start:
{
lean_object* v___x_1514_; lean_object* v___x_1515_; 
v___x_1514_ = lean_box(0);
v___x_1515_ = l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(v_cmp_1510_, v_k_1513_, v___x_1514_, v_t_1512_);
if (lean_obj_tag(v___x_1515_) == 0)
{
lean_object* v___x_1516_; lean_object* v___x_1517_; 
v___x_1516_ = lean_obj_once(&l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3);
v___x_1517_ = l_panic___redArg(v_inst_1511_, v___x_1516_);
return v___x_1517_;
}
else
{
lean_object* v_val_1518_; 
v_val_1518_ = lean_ctor_get(v___x_1515_, 0);
lean_inc(v_val_1518_);
lean_dec_ref_known(v___x_1515_, 1);
return v_val_1518_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyLE_x21___redArg___boxed(lean_object* v_cmp_1519_, lean_object* v_inst_1520_, lean_object* v_t_1521_, lean_object* v_k_1522_){
_start:
{
lean_object* v_res_1523_; 
v_res_1523_ = l_Std_DTreeMap_getKeyLE_x21___redArg(v_cmp_1519_, v_inst_1520_, v_t_1521_, v_k_1522_);
lean_dec(v_inst_1520_);
return v_res_1523_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyLE_x21(lean_object* v_00_u03b1_1524_, lean_object* v_00_u03b2_1525_, lean_object* v_cmp_1526_, lean_object* v_inst_1527_, lean_object* v_t_1528_, lean_object* v_k_1529_){
_start:
{
lean_object* v___x_1530_; lean_object* v___x_1531_; 
v___x_1530_ = lean_box(0);
v___x_1531_ = l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(v_cmp_1526_, v_k_1529_, v___x_1530_, v_t_1528_);
if (lean_obj_tag(v___x_1531_) == 0)
{
lean_object* v___x_1532_; lean_object* v___x_1533_; 
v___x_1532_ = lean_obj_once(&l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3);
v___x_1533_ = l_panic___redArg(v_inst_1527_, v___x_1532_);
return v___x_1533_;
}
else
{
lean_object* v_val_1534_; 
v_val_1534_ = lean_ctor_get(v___x_1531_, 0);
lean_inc(v_val_1534_);
lean_dec_ref_known(v___x_1531_, 1);
return v_val_1534_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyLE_x21___boxed(lean_object* v_00_u03b1_1535_, lean_object* v_00_u03b2_1536_, lean_object* v_cmp_1537_, lean_object* v_inst_1538_, lean_object* v_t_1539_, lean_object* v_k_1540_){
_start:
{
lean_object* v_res_1541_; 
v_res_1541_ = l_Std_DTreeMap_getKeyLE_x21(v_00_u03b1_1535_, v_00_u03b2_1536_, v_cmp_1537_, v_inst_1538_, v_t_1539_, v_k_1540_);
lean_dec(v_inst_1538_);
return v_res_1541_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyLT_x21___redArg(lean_object* v_cmp_1542_, lean_object* v_inst_1543_, lean_object* v_t_1544_, lean_object* v_k_1545_){
_start:
{
lean_object* v___x_1546_; lean_object* v___x_1547_; 
v___x_1546_ = lean_box(0);
v___x_1547_ = l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(v_cmp_1542_, v_k_1545_, v___x_1546_, v_t_1544_);
if (lean_obj_tag(v___x_1547_) == 0)
{
lean_object* v___x_1548_; lean_object* v___x_1549_; 
v___x_1548_ = lean_obj_once(&l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3);
v___x_1549_ = l_panic___redArg(v_inst_1543_, v___x_1548_);
return v___x_1549_;
}
else
{
lean_object* v_val_1550_; 
v_val_1550_ = lean_ctor_get(v___x_1547_, 0);
lean_inc(v_val_1550_);
lean_dec_ref_known(v___x_1547_, 1);
return v_val_1550_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyLT_x21___redArg___boxed(lean_object* v_cmp_1551_, lean_object* v_inst_1552_, lean_object* v_t_1553_, lean_object* v_k_1554_){
_start:
{
lean_object* v_res_1555_; 
v_res_1555_ = l_Std_DTreeMap_getKeyLT_x21___redArg(v_cmp_1551_, v_inst_1552_, v_t_1553_, v_k_1554_);
lean_dec(v_inst_1552_);
return v_res_1555_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyLT_x21(lean_object* v_00_u03b1_1556_, lean_object* v_00_u03b2_1557_, lean_object* v_cmp_1558_, lean_object* v_inst_1559_, lean_object* v_t_1560_, lean_object* v_k_1561_){
_start:
{
lean_object* v___x_1562_; lean_object* v___x_1563_; 
v___x_1562_ = lean_box(0);
v___x_1563_ = l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(v_cmp_1558_, v_k_1561_, v___x_1562_, v_t_1560_);
if (lean_obj_tag(v___x_1563_) == 0)
{
lean_object* v___x_1564_; lean_object* v___x_1565_; 
v___x_1564_ = lean_obj_once(&l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3);
v___x_1565_ = l_panic___redArg(v_inst_1559_, v___x_1564_);
return v___x_1565_;
}
else
{
lean_object* v_val_1566_; 
v_val_1566_ = lean_ctor_get(v___x_1563_, 0);
lean_inc(v_val_1566_);
lean_dec_ref_known(v___x_1563_, 1);
return v_val_1566_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyLT_x21___boxed(lean_object* v_00_u03b1_1567_, lean_object* v_00_u03b2_1568_, lean_object* v_cmp_1569_, lean_object* v_inst_1570_, lean_object* v_t_1571_, lean_object* v_k_1572_){
_start:
{
lean_object* v_res_1573_; 
v_res_1573_ = l_Std_DTreeMap_getKeyLT_x21(v_00_u03b1_1567_, v_00_u03b2_1568_, v_cmp_1569_, v_inst_1570_, v_t_1571_, v_k_1572_);
lean_dec(v_inst_1570_);
return v_res_1573_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyGED___redArg(lean_object* v_cmp_1574_, lean_object* v_t_1575_, lean_object* v_k_1576_, lean_object* v_fallback_1577_){
_start:
{
lean_object* v___x_1578_; lean_object* v___x_1579_; 
v___x_1578_ = lean_box(0);
v___x_1579_ = l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(v_cmp_1574_, v_k_1576_, v___x_1578_, v_t_1575_);
if (lean_obj_tag(v___x_1579_) == 0)
{
lean_inc(v_fallback_1577_);
return v_fallback_1577_;
}
else
{
lean_object* v_val_1580_; 
v_val_1580_ = lean_ctor_get(v___x_1579_, 0);
lean_inc(v_val_1580_);
lean_dec_ref_known(v___x_1579_, 1);
return v_val_1580_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyGED___redArg___boxed(lean_object* v_cmp_1581_, lean_object* v_t_1582_, lean_object* v_k_1583_, lean_object* v_fallback_1584_){
_start:
{
lean_object* v_res_1585_; 
v_res_1585_ = l_Std_DTreeMap_getKeyGED___redArg(v_cmp_1581_, v_t_1582_, v_k_1583_, v_fallback_1584_);
lean_dec(v_fallback_1584_);
return v_res_1585_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyGED(lean_object* v_00_u03b1_1586_, lean_object* v_00_u03b2_1587_, lean_object* v_cmp_1588_, lean_object* v_t_1589_, lean_object* v_k_1590_, lean_object* v_fallback_1591_){
_start:
{
lean_object* v___x_1592_; lean_object* v___x_1593_; 
v___x_1592_ = lean_box(0);
v___x_1593_ = l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(v_cmp_1588_, v_k_1590_, v___x_1592_, v_t_1589_);
if (lean_obj_tag(v___x_1593_) == 0)
{
lean_inc(v_fallback_1591_);
return v_fallback_1591_;
}
else
{
lean_object* v_val_1594_; 
v_val_1594_ = lean_ctor_get(v___x_1593_, 0);
lean_inc(v_val_1594_);
lean_dec_ref_known(v___x_1593_, 1);
return v_val_1594_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyGED___boxed(lean_object* v_00_u03b1_1595_, lean_object* v_00_u03b2_1596_, lean_object* v_cmp_1597_, lean_object* v_t_1598_, lean_object* v_k_1599_, lean_object* v_fallback_1600_){
_start:
{
lean_object* v_res_1601_; 
v_res_1601_ = l_Std_DTreeMap_getKeyGED(v_00_u03b1_1595_, v_00_u03b2_1596_, v_cmp_1597_, v_t_1598_, v_k_1599_, v_fallback_1600_);
lean_dec(v_fallback_1600_);
return v_res_1601_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyGTD___redArg(lean_object* v_cmp_1602_, lean_object* v_t_1603_, lean_object* v_k_1604_, lean_object* v_fallback_1605_){
_start:
{
lean_object* v___x_1606_; lean_object* v___x_1607_; 
v___x_1606_ = lean_box(0);
v___x_1607_ = l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(v_cmp_1602_, v_k_1604_, v___x_1606_, v_t_1603_);
if (lean_obj_tag(v___x_1607_) == 0)
{
lean_inc(v_fallback_1605_);
return v_fallback_1605_;
}
else
{
lean_object* v_val_1608_; 
v_val_1608_ = lean_ctor_get(v___x_1607_, 0);
lean_inc(v_val_1608_);
lean_dec_ref_known(v___x_1607_, 1);
return v_val_1608_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyGTD___redArg___boxed(lean_object* v_cmp_1609_, lean_object* v_t_1610_, lean_object* v_k_1611_, lean_object* v_fallback_1612_){
_start:
{
lean_object* v_res_1613_; 
v_res_1613_ = l_Std_DTreeMap_getKeyGTD___redArg(v_cmp_1609_, v_t_1610_, v_k_1611_, v_fallback_1612_);
lean_dec(v_fallback_1612_);
return v_res_1613_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyGTD(lean_object* v_00_u03b1_1614_, lean_object* v_00_u03b2_1615_, lean_object* v_cmp_1616_, lean_object* v_t_1617_, lean_object* v_k_1618_, lean_object* v_fallback_1619_){
_start:
{
lean_object* v___x_1620_; lean_object* v___x_1621_; 
v___x_1620_ = lean_box(0);
v___x_1621_ = l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(v_cmp_1616_, v_k_1618_, v___x_1620_, v_t_1617_);
if (lean_obj_tag(v___x_1621_) == 0)
{
lean_inc(v_fallback_1619_);
return v_fallback_1619_;
}
else
{
lean_object* v_val_1622_; 
v_val_1622_ = lean_ctor_get(v___x_1621_, 0);
lean_inc(v_val_1622_);
lean_dec_ref_known(v___x_1621_, 1);
return v_val_1622_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyGTD___boxed(lean_object* v_00_u03b1_1623_, lean_object* v_00_u03b2_1624_, lean_object* v_cmp_1625_, lean_object* v_t_1626_, lean_object* v_k_1627_, lean_object* v_fallback_1628_){
_start:
{
lean_object* v_res_1629_; 
v_res_1629_ = l_Std_DTreeMap_getKeyGTD(v_00_u03b1_1623_, v_00_u03b2_1624_, v_cmp_1625_, v_t_1626_, v_k_1627_, v_fallback_1628_);
lean_dec(v_fallback_1628_);
return v_res_1629_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyLED___redArg(lean_object* v_cmp_1630_, lean_object* v_t_1631_, lean_object* v_k_1632_, lean_object* v_fallback_1633_){
_start:
{
lean_object* v___x_1634_; lean_object* v___x_1635_; 
v___x_1634_ = lean_box(0);
v___x_1635_ = l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(v_cmp_1630_, v_k_1632_, v___x_1634_, v_t_1631_);
if (lean_obj_tag(v___x_1635_) == 0)
{
lean_inc(v_fallback_1633_);
return v_fallback_1633_;
}
else
{
lean_object* v_val_1636_; 
v_val_1636_ = lean_ctor_get(v___x_1635_, 0);
lean_inc(v_val_1636_);
lean_dec_ref_known(v___x_1635_, 1);
return v_val_1636_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyLED___redArg___boxed(lean_object* v_cmp_1637_, lean_object* v_t_1638_, lean_object* v_k_1639_, lean_object* v_fallback_1640_){
_start:
{
lean_object* v_res_1641_; 
v_res_1641_ = l_Std_DTreeMap_getKeyLED___redArg(v_cmp_1637_, v_t_1638_, v_k_1639_, v_fallback_1640_);
lean_dec(v_fallback_1640_);
return v_res_1641_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyLED(lean_object* v_00_u03b1_1642_, lean_object* v_00_u03b2_1643_, lean_object* v_cmp_1644_, lean_object* v_t_1645_, lean_object* v_k_1646_, lean_object* v_fallback_1647_){
_start:
{
lean_object* v___x_1648_; lean_object* v___x_1649_; 
v___x_1648_ = lean_box(0);
v___x_1649_ = l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(v_cmp_1644_, v_k_1646_, v___x_1648_, v_t_1645_);
if (lean_obj_tag(v___x_1649_) == 0)
{
lean_inc(v_fallback_1647_);
return v_fallback_1647_;
}
else
{
lean_object* v_val_1650_; 
v_val_1650_ = lean_ctor_get(v___x_1649_, 0);
lean_inc(v_val_1650_);
lean_dec_ref_known(v___x_1649_, 1);
return v_val_1650_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyLED___boxed(lean_object* v_00_u03b1_1651_, lean_object* v_00_u03b2_1652_, lean_object* v_cmp_1653_, lean_object* v_t_1654_, lean_object* v_k_1655_, lean_object* v_fallback_1656_){
_start:
{
lean_object* v_res_1657_; 
v_res_1657_ = l_Std_DTreeMap_getKeyLED(v_00_u03b1_1651_, v_00_u03b2_1652_, v_cmp_1653_, v_t_1654_, v_k_1655_, v_fallback_1656_);
lean_dec(v_fallback_1656_);
return v_res_1657_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyLTD___redArg(lean_object* v_cmp_1658_, lean_object* v_t_1659_, lean_object* v_k_1660_, lean_object* v_fallback_1661_){
_start:
{
lean_object* v___x_1662_; lean_object* v___x_1663_; 
v___x_1662_ = lean_box(0);
v___x_1663_ = l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(v_cmp_1658_, v_k_1660_, v___x_1662_, v_t_1659_);
if (lean_obj_tag(v___x_1663_) == 0)
{
lean_inc(v_fallback_1661_);
return v_fallback_1661_;
}
else
{
lean_object* v_val_1664_; 
v_val_1664_ = lean_ctor_get(v___x_1663_, 0);
lean_inc(v_val_1664_);
lean_dec_ref_known(v___x_1663_, 1);
return v_val_1664_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyLTD___redArg___boxed(lean_object* v_cmp_1665_, lean_object* v_t_1666_, lean_object* v_k_1667_, lean_object* v_fallback_1668_){
_start:
{
lean_object* v_res_1669_; 
v_res_1669_ = l_Std_DTreeMap_getKeyLTD___redArg(v_cmp_1665_, v_t_1666_, v_k_1667_, v_fallback_1668_);
lean_dec(v_fallback_1668_);
return v_res_1669_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyLTD(lean_object* v_00_u03b1_1670_, lean_object* v_00_u03b2_1671_, lean_object* v_cmp_1672_, lean_object* v_t_1673_, lean_object* v_k_1674_, lean_object* v_fallback_1675_){
_start:
{
lean_object* v___x_1676_; lean_object* v___x_1677_; 
v___x_1676_ = lean_box(0);
v___x_1677_ = l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(v_cmp_1672_, v_k_1674_, v___x_1676_, v_t_1673_);
if (lean_obj_tag(v___x_1677_) == 0)
{
lean_inc(v_fallback_1675_);
return v_fallback_1675_;
}
else
{
lean_object* v_val_1678_; 
v_val_1678_ = lean_ctor_get(v___x_1677_, 0);
lean_inc(v_val_1678_);
lean_dec_ref_known(v___x_1677_, 1);
return v_val_1678_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyLTD___boxed(lean_object* v_00_u03b1_1679_, lean_object* v_00_u03b2_1680_, lean_object* v_cmp_1681_, lean_object* v_t_1682_, lean_object* v_k_1683_, lean_object* v_fallback_1684_){
_start:
{
lean_object* v_res_1685_; 
v_res_1685_ = l_Std_DTreeMap_getKeyLTD(v_00_u03b1_1679_, v_00_u03b2_1680_, v_cmp_1681_, v_t_1682_, v_k_1683_, v_fallback_1684_);
lean_dec(v_fallback_1684_);
return v_res_1685_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getThenInsertIfNew_x3f___redArg(lean_object* v_cmp_1686_, lean_object* v_t_1687_, lean_object* v_a_1688_, lean_object* v_b_1689_){
_start:
{
lean_object* v___x_1690_; 
lean_inc(v_a_1688_);
lean_inc(v_t_1687_);
lean_inc_ref(v_cmp_1686_);
v___x_1690_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___redArg(v_cmp_1686_, v_t_1687_, v_a_1688_);
if (lean_obj_tag(v___x_1690_) == 0)
{
uint8_t v___x_1691_; 
lean_inc(v_t_1687_);
lean_inc(v_a_1688_);
lean_inc_ref(v_cmp_1686_);
v___x_1691_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_1686_, v_a_1688_, v_t_1687_);
if (v___x_1691_ == 0)
{
lean_object* v___x_1692_; lean_object* v___x_1693_; 
v___x_1692_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_1686_, v_a_1688_, v_b_1689_, v_t_1687_);
v___x_1693_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1693_, 0, v___x_1690_);
lean_ctor_set(v___x_1693_, 1, v___x_1692_);
return v___x_1693_;
}
else
{
lean_object* v___x_1694_; 
lean_dec(v_b_1689_);
lean_dec(v_a_1688_);
lean_dec_ref(v_cmp_1686_);
v___x_1694_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1694_, 0, v___x_1690_);
lean_ctor_set(v___x_1694_, 1, v_t_1687_);
return v___x_1694_;
}
}
else
{
lean_object* v___x_1695_; 
lean_dec(v_b_1689_);
lean_dec(v_a_1688_);
lean_dec_ref(v_cmp_1686_);
v___x_1695_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1695_, 0, v___x_1690_);
lean_ctor_set(v___x_1695_, 1, v_t_1687_);
return v___x_1695_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getThenInsertIfNew_x3f(lean_object* v_00_u03b1_1696_, lean_object* v_cmp_1697_, lean_object* v_00_u03b2_1698_, lean_object* v_t_1699_, lean_object* v_a_1700_, lean_object* v_b_1701_){
_start:
{
lean_object* v___x_1702_; 
lean_inc(v_a_1700_);
lean_inc(v_t_1699_);
lean_inc_ref(v_cmp_1697_);
v___x_1702_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___redArg(v_cmp_1697_, v_t_1699_, v_a_1700_);
if (lean_obj_tag(v___x_1702_) == 0)
{
uint8_t v___x_1703_; 
lean_inc(v_t_1699_);
lean_inc(v_a_1700_);
lean_inc_ref(v_cmp_1697_);
v___x_1703_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_1697_, v_a_1700_, v_t_1699_);
if (v___x_1703_ == 0)
{
lean_object* v___x_1704_; lean_object* v___x_1705_; 
v___x_1704_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_1697_, v_a_1700_, v_b_1701_, v_t_1699_);
v___x_1705_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1705_, 0, v___x_1702_);
lean_ctor_set(v___x_1705_, 1, v___x_1704_);
return v___x_1705_;
}
else
{
lean_object* v___x_1706_; 
lean_dec(v_b_1701_);
lean_dec(v_a_1700_);
lean_dec_ref(v_cmp_1697_);
v___x_1706_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1706_, 0, v___x_1702_);
lean_ctor_set(v___x_1706_, 1, v_t_1699_);
return v___x_1706_;
}
}
else
{
lean_object* v___x_1707_; 
lean_dec(v_b_1701_);
lean_dec(v_a_1700_);
lean_dec_ref(v_cmp_1697_);
v___x_1707_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1707_, 0, v___x_1702_);
lean_ctor_set(v___x_1707_, 1, v_t_1699_);
return v___x_1707_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_get_x3f___redArg(lean_object* v_cmp_1708_, lean_object* v_t_1709_, lean_object* v_a_1710_){
_start:
{
lean_object* v___x_1711_; 
v___x_1711_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___redArg(v_cmp_1708_, v_t_1709_, v_a_1710_);
return v___x_1711_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_get_x3f(lean_object* v_00_u03b1_1712_, lean_object* v_cmp_1713_, lean_object* v_00_u03b2_1714_, lean_object* v_t_1715_, lean_object* v_a_1716_){
_start:
{
lean_object* v___x_1717_; 
v___x_1717_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___redArg(v_cmp_1713_, v_t_1715_, v_a_1716_);
return v___x_1717_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_get___redArg(lean_object* v_cmp_1718_, lean_object* v_t_1719_, lean_object* v_a_1720_){
_start:
{
lean_object* v___x_1721_; 
v___x_1721_ = l_Std_DTreeMap_Internal_Impl_Const_get___redArg(v_cmp_1718_, v_t_1719_, v_a_1720_);
return v___x_1721_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_get(lean_object* v_00_u03b1_1722_, lean_object* v_cmp_1723_, lean_object* v_00_u03b2_1724_, lean_object* v_t_1725_, lean_object* v_a_1726_, lean_object* v_h_1727_){
_start:
{
lean_object* v___x_1728_; 
v___x_1728_ = l_Std_DTreeMap_Internal_Impl_Const_get___redArg(v_cmp_1723_, v_t_1725_, v_a_1726_);
return v___x_1728_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_get_x21___redArg(lean_object* v_cmp_1729_, lean_object* v_inst_1730_, lean_object* v_t_1731_, lean_object* v_a_1732_){
_start:
{
lean_object* v___x_1733_; 
v___x_1733_ = l_Std_DTreeMap_Internal_Impl_Const_get_x21___redArg(v_cmp_1729_, v_inst_1730_, v_t_1731_, v_a_1732_);
return v___x_1733_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_get_x21___redArg___boxed(lean_object* v_cmp_1734_, lean_object* v_inst_1735_, lean_object* v_t_1736_, lean_object* v_a_1737_){
_start:
{
lean_object* v_res_1738_; 
v_res_1738_ = l_Std_DTreeMap_Const_get_x21___redArg(v_cmp_1734_, v_inst_1735_, v_t_1736_, v_a_1737_);
lean_dec(v_inst_1735_);
return v_res_1738_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_get_x21(lean_object* v_00_u03b1_1739_, lean_object* v_cmp_1740_, lean_object* v_00_u03b2_1741_, lean_object* v_inst_1742_, lean_object* v_t_1743_, lean_object* v_a_1744_){
_start:
{
lean_object* v___x_1745_; 
v___x_1745_ = l_Std_DTreeMap_Internal_Impl_Const_get_x21___redArg(v_cmp_1740_, v_inst_1742_, v_t_1743_, v_a_1744_);
return v___x_1745_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_get_x21___boxed(lean_object* v_00_u03b1_1746_, lean_object* v_cmp_1747_, lean_object* v_00_u03b2_1748_, lean_object* v_inst_1749_, lean_object* v_t_1750_, lean_object* v_a_1751_){
_start:
{
lean_object* v_res_1752_; 
v_res_1752_ = l_Std_DTreeMap_Const_get_x21(v_00_u03b1_1746_, v_cmp_1747_, v_00_u03b2_1748_, v_inst_1749_, v_t_1750_, v_a_1751_);
lean_dec(v_inst_1749_);
return v_res_1752_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getD___redArg(lean_object* v_cmp_1753_, lean_object* v_t_1754_, lean_object* v_a_1755_, lean_object* v_fallback_1756_){
_start:
{
lean_object* v___x_1757_; 
v___x_1757_ = l_Std_DTreeMap_Internal_Impl_Const_getD___redArg(v_cmp_1753_, v_t_1754_, v_a_1755_, v_fallback_1756_);
return v___x_1757_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getD___redArg___boxed(lean_object* v_cmp_1758_, lean_object* v_t_1759_, lean_object* v_a_1760_, lean_object* v_fallback_1761_){
_start:
{
lean_object* v_res_1762_; 
v_res_1762_ = l_Std_DTreeMap_Const_getD___redArg(v_cmp_1758_, v_t_1759_, v_a_1760_, v_fallback_1761_);
lean_dec(v_fallback_1761_);
return v_res_1762_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getD(lean_object* v_00_u03b1_1763_, lean_object* v_cmp_1764_, lean_object* v_00_u03b2_1765_, lean_object* v_t_1766_, lean_object* v_a_1767_, lean_object* v_fallback_1768_){
_start:
{
lean_object* v___x_1769_; 
v___x_1769_ = l_Std_DTreeMap_Internal_Impl_Const_getD___redArg(v_cmp_1764_, v_t_1766_, v_a_1767_, v_fallback_1768_);
return v___x_1769_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getD___boxed(lean_object* v_00_u03b1_1770_, lean_object* v_cmp_1771_, lean_object* v_00_u03b2_1772_, lean_object* v_t_1773_, lean_object* v_a_1774_, lean_object* v_fallback_1775_){
_start:
{
lean_object* v_res_1776_; 
v_res_1776_ = l_Std_DTreeMap_Const_getD(v_00_u03b1_1770_, v_cmp_1771_, v_00_u03b2_1772_, v_t_1773_, v_a_1774_, v_fallback_1775_);
lean_dec(v_fallback_1775_);
return v_res_1776_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_minEntry_x3f___redArg(lean_object* v_t_1777_){
_start:
{
lean_object* v___x_1778_; 
v___x_1778_ = l_Std_DTreeMap_Internal_Impl_Const_minEntry_x3f___redArg(v_t_1777_);
return v___x_1778_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_minEntry_x3f___redArg___boxed(lean_object* v_t_1779_){
_start:
{
lean_object* v_res_1780_; 
v_res_1780_ = l_Std_DTreeMap_Const_minEntry_x3f___redArg(v_t_1779_);
lean_dec(v_t_1779_);
return v_res_1780_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_minEntry_x3f(lean_object* v_00_u03b1_1781_, lean_object* v_cmp_1782_, lean_object* v_00_u03b2_1783_, lean_object* v_t_1784_){
_start:
{
lean_object* v___x_1785_; 
v___x_1785_ = l_Std_DTreeMap_Internal_Impl_Const_minEntry_x3f___redArg(v_t_1784_);
return v___x_1785_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_minEntry_x3f___boxed(lean_object* v_00_u03b1_1786_, lean_object* v_cmp_1787_, lean_object* v_00_u03b2_1788_, lean_object* v_t_1789_){
_start:
{
lean_object* v_res_1790_; 
v_res_1790_ = l_Std_DTreeMap_Const_minEntry_x3f(v_00_u03b1_1786_, v_cmp_1787_, v_00_u03b2_1788_, v_t_1789_);
lean_dec(v_t_1789_);
lean_dec_ref(v_cmp_1787_);
return v_res_1790_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_minEntry___redArg(lean_object* v_t_1791_){
_start:
{
lean_object* v___x_1792_; 
v___x_1792_ = l_Std_DTreeMap_Internal_Impl_Const_minEntry___redArg(v_t_1791_);
return v___x_1792_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_minEntry___redArg___boxed(lean_object* v_t_1793_){
_start:
{
lean_object* v_res_1794_; 
v_res_1794_ = l_Std_DTreeMap_Const_minEntry___redArg(v_t_1793_);
lean_dec(v_t_1793_);
return v_res_1794_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_minEntry(lean_object* v_00_u03b1_1795_, lean_object* v_cmp_1796_, lean_object* v_00_u03b2_1797_, lean_object* v_t_1798_, lean_object* v_h_1799_){
_start:
{
lean_object* v___x_1800_; 
v___x_1800_ = l_Std_DTreeMap_Internal_Impl_Const_minEntry___redArg(v_t_1798_);
return v___x_1800_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_minEntry___boxed(lean_object* v_00_u03b1_1801_, lean_object* v_cmp_1802_, lean_object* v_00_u03b2_1803_, lean_object* v_t_1804_, lean_object* v_h_1805_){
_start:
{
lean_object* v_res_1806_; 
v_res_1806_ = l_Std_DTreeMap_Const_minEntry(v_00_u03b1_1801_, v_cmp_1802_, v_00_u03b2_1803_, v_t_1804_, v_h_1805_);
lean_dec(v_t_1804_);
lean_dec_ref(v_cmp_1802_);
return v_res_1806_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_minEntry_x21___redArg(lean_object* v_inst_1807_, lean_object* v_t_1808_){
_start:
{
lean_object* v___x_1809_; 
v___x_1809_ = l_Std_DTreeMap_Internal_Impl_Const_minEntry_x21___redArg(v_inst_1807_, v_t_1808_);
return v___x_1809_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_minEntry_x21___redArg___boxed(lean_object* v_inst_1810_, lean_object* v_t_1811_){
_start:
{
lean_object* v_res_1812_; 
v_res_1812_ = l_Std_DTreeMap_Const_minEntry_x21___redArg(v_inst_1810_, v_t_1811_);
lean_dec(v_t_1811_);
lean_dec_ref(v_inst_1810_);
return v_res_1812_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_minEntry_x21(lean_object* v_00_u03b1_1813_, lean_object* v_cmp_1814_, lean_object* v_00_u03b2_1815_, lean_object* v_inst_1816_, lean_object* v_t_1817_){
_start:
{
lean_object* v___x_1818_; 
v___x_1818_ = l_Std_DTreeMap_Internal_Impl_Const_minEntry_x21___redArg(v_inst_1816_, v_t_1817_);
return v___x_1818_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_minEntry_x21___boxed(lean_object* v_00_u03b1_1819_, lean_object* v_cmp_1820_, lean_object* v_00_u03b2_1821_, lean_object* v_inst_1822_, lean_object* v_t_1823_){
_start:
{
lean_object* v_res_1824_; 
v_res_1824_ = l_Std_DTreeMap_Const_minEntry_x21(v_00_u03b1_1819_, v_cmp_1820_, v_00_u03b2_1821_, v_inst_1822_, v_t_1823_);
lean_dec(v_t_1823_);
lean_dec_ref(v_inst_1822_);
lean_dec_ref(v_cmp_1820_);
return v_res_1824_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_minEntryD___redArg(lean_object* v_t_1825_, lean_object* v_fallback_1826_){
_start:
{
lean_object* v___x_1827_; 
v___x_1827_ = l_Std_DTreeMap_Internal_Impl_Const_minEntryD___redArg(v_t_1825_, v_fallback_1826_);
return v___x_1827_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_minEntryD___redArg___boxed(lean_object* v_t_1828_, lean_object* v_fallback_1829_){
_start:
{
lean_object* v_res_1830_; 
v_res_1830_ = l_Std_DTreeMap_Const_minEntryD___redArg(v_t_1828_, v_fallback_1829_);
lean_dec_ref(v_fallback_1829_);
lean_dec(v_t_1828_);
return v_res_1830_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_minEntryD(lean_object* v_00_u03b1_1831_, lean_object* v_cmp_1832_, lean_object* v_00_u03b2_1833_, lean_object* v_t_1834_, lean_object* v_fallback_1835_){
_start:
{
lean_object* v___x_1836_; 
v___x_1836_ = l_Std_DTreeMap_Internal_Impl_Const_minEntryD___redArg(v_t_1834_, v_fallback_1835_);
return v___x_1836_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_minEntryD___boxed(lean_object* v_00_u03b1_1837_, lean_object* v_cmp_1838_, lean_object* v_00_u03b2_1839_, lean_object* v_t_1840_, lean_object* v_fallback_1841_){
_start:
{
lean_object* v_res_1842_; 
v_res_1842_ = l_Std_DTreeMap_Const_minEntryD(v_00_u03b1_1837_, v_cmp_1838_, v_00_u03b2_1839_, v_t_1840_, v_fallback_1841_);
lean_dec_ref(v_fallback_1841_);
lean_dec(v_t_1840_);
lean_dec_ref(v_cmp_1838_);
return v_res_1842_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_maxEntry_x3f___redArg(lean_object* v_t_1843_){
_start:
{
lean_object* v___x_1844_; 
v___x_1844_ = l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x3f___redArg(v_t_1843_);
return v___x_1844_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_maxEntry_x3f___redArg___boxed(lean_object* v_t_1845_){
_start:
{
lean_object* v_res_1846_; 
v_res_1846_ = l_Std_DTreeMap_Const_maxEntry_x3f___redArg(v_t_1845_);
lean_dec(v_t_1845_);
return v_res_1846_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_maxEntry_x3f(lean_object* v_00_u03b1_1847_, lean_object* v_cmp_1848_, lean_object* v_00_u03b2_1849_, lean_object* v_t_1850_){
_start:
{
lean_object* v___x_1851_; 
v___x_1851_ = l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x3f___redArg(v_t_1850_);
return v___x_1851_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_maxEntry_x3f___boxed(lean_object* v_00_u03b1_1852_, lean_object* v_cmp_1853_, lean_object* v_00_u03b2_1854_, lean_object* v_t_1855_){
_start:
{
lean_object* v_res_1856_; 
v_res_1856_ = l_Std_DTreeMap_Const_maxEntry_x3f(v_00_u03b1_1852_, v_cmp_1853_, v_00_u03b2_1854_, v_t_1855_);
lean_dec(v_t_1855_);
lean_dec_ref(v_cmp_1853_);
return v_res_1856_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_maxEntry___redArg(lean_object* v_t_1857_){
_start:
{
lean_object* v___x_1858_; 
v___x_1858_ = l_Std_DTreeMap_Internal_Impl_Const_maxEntry___redArg(v_t_1857_);
return v___x_1858_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_maxEntry___redArg___boxed(lean_object* v_t_1859_){
_start:
{
lean_object* v_res_1860_; 
v_res_1860_ = l_Std_DTreeMap_Const_maxEntry___redArg(v_t_1859_);
lean_dec(v_t_1859_);
return v_res_1860_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_maxEntry(lean_object* v_00_u03b1_1861_, lean_object* v_cmp_1862_, lean_object* v_00_u03b2_1863_, lean_object* v_t_1864_, lean_object* v_h_1865_){
_start:
{
lean_object* v___x_1866_; 
v___x_1866_ = l_Std_DTreeMap_Internal_Impl_Const_maxEntry___redArg(v_t_1864_);
return v___x_1866_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_maxEntry___boxed(lean_object* v_00_u03b1_1867_, lean_object* v_cmp_1868_, lean_object* v_00_u03b2_1869_, lean_object* v_t_1870_, lean_object* v_h_1871_){
_start:
{
lean_object* v_res_1872_; 
v_res_1872_ = l_Std_DTreeMap_Const_maxEntry(v_00_u03b1_1867_, v_cmp_1868_, v_00_u03b2_1869_, v_t_1870_, v_h_1871_);
lean_dec(v_t_1870_);
lean_dec_ref(v_cmp_1868_);
return v_res_1872_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_maxEntry_x21___redArg(lean_object* v_inst_1873_, lean_object* v_t_1874_){
_start:
{
lean_object* v___x_1875_; 
v___x_1875_ = l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x21___redArg(v_inst_1873_, v_t_1874_);
return v___x_1875_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_maxEntry_x21___redArg___boxed(lean_object* v_inst_1876_, lean_object* v_t_1877_){
_start:
{
lean_object* v_res_1878_; 
v_res_1878_ = l_Std_DTreeMap_Const_maxEntry_x21___redArg(v_inst_1876_, v_t_1877_);
lean_dec(v_t_1877_);
lean_dec_ref(v_inst_1876_);
return v_res_1878_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_maxEntry_x21(lean_object* v_00_u03b1_1879_, lean_object* v_cmp_1880_, lean_object* v_00_u03b2_1881_, lean_object* v_inst_1882_, lean_object* v_t_1883_){
_start:
{
lean_object* v___x_1884_; 
v___x_1884_ = l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x21___redArg(v_inst_1882_, v_t_1883_);
return v___x_1884_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_maxEntry_x21___boxed(lean_object* v_00_u03b1_1885_, lean_object* v_cmp_1886_, lean_object* v_00_u03b2_1887_, lean_object* v_inst_1888_, lean_object* v_t_1889_){
_start:
{
lean_object* v_res_1890_; 
v_res_1890_ = l_Std_DTreeMap_Const_maxEntry_x21(v_00_u03b1_1885_, v_cmp_1886_, v_00_u03b2_1887_, v_inst_1888_, v_t_1889_);
lean_dec(v_t_1889_);
lean_dec_ref(v_inst_1888_);
lean_dec_ref(v_cmp_1886_);
return v_res_1890_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_maxEntryD___redArg(lean_object* v_t_1891_, lean_object* v_fallback_1892_){
_start:
{
lean_object* v___x_1893_; 
v___x_1893_ = l_Std_DTreeMap_Internal_Impl_Const_maxEntryD___redArg(v_t_1891_, v_fallback_1892_);
return v___x_1893_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_maxEntryD___redArg___boxed(lean_object* v_t_1894_, lean_object* v_fallback_1895_){
_start:
{
lean_object* v_res_1896_; 
v_res_1896_ = l_Std_DTreeMap_Const_maxEntryD___redArg(v_t_1894_, v_fallback_1895_);
lean_dec_ref(v_fallback_1895_);
lean_dec(v_t_1894_);
return v_res_1896_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_maxEntryD(lean_object* v_00_u03b1_1897_, lean_object* v_cmp_1898_, lean_object* v_00_u03b2_1899_, lean_object* v_t_1900_, lean_object* v_fallback_1901_){
_start:
{
lean_object* v___x_1902_; 
v___x_1902_ = l_Std_DTreeMap_Internal_Impl_Const_maxEntryD___redArg(v_t_1900_, v_fallback_1901_);
return v___x_1902_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_maxEntryD___boxed(lean_object* v_00_u03b1_1903_, lean_object* v_cmp_1904_, lean_object* v_00_u03b2_1905_, lean_object* v_t_1906_, lean_object* v_fallback_1907_){
_start:
{
lean_object* v_res_1908_; 
v_res_1908_ = l_Std_DTreeMap_Const_maxEntryD(v_00_u03b1_1903_, v_cmp_1904_, v_00_u03b2_1905_, v_t_1906_, v_fallback_1907_);
lean_dec_ref(v_fallback_1907_);
lean_dec(v_t_1906_);
lean_dec_ref(v_cmp_1904_);
return v_res_1908_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_entryAtIdx_x3f___redArg(lean_object* v_t_1909_, lean_object* v_n_1910_){
_start:
{
lean_object* v___x_1911_; 
v___x_1911_ = l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x3f___redArg(v_t_1909_, v_n_1910_);
return v___x_1911_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_entryAtIdx_x3f___redArg___boxed(lean_object* v_t_1912_, lean_object* v_n_1913_){
_start:
{
lean_object* v_res_1914_; 
v_res_1914_ = l_Std_DTreeMap_Const_entryAtIdx_x3f___redArg(v_t_1912_, v_n_1913_);
lean_dec(v_t_1912_);
return v_res_1914_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_entryAtIdx_x3f(lean_object* v_00_u03b1_1915_, lean_object* v_cmp_1916_, lean_object* v_00_u03b2_1917_, lean_object* v_t_1918_, lean_object* v_n_1919_){
_start:
{
lean_object* v___x_1920_; 
v___x_1920_ = l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x3f___redArg(v_t_1918_, v_n_1919_);
return v___x_1920_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_entryAtIdx_x3f___boxed(lean_object* v_00_u03b1_1921_, lean_object* v_cmp_1922_, lean_object* v_00_u03b2_1923_, lean_object* v_t_1924_, lean_object* v_n_1925_){
_start:
{
lean_object* v_res_1926_; 
v_res_1926_ = l_Std_DTreeMap_Const_entryAtIdx_x3f(v_00_u03b1_1921_, v_cmp_1922_, v_00_u03b2_1923_, v_t_1924_, v_n_1925_);
lean_dec(v_t_1924_);
lean_dec_ref(v_cmp_1922_);
return v_res_1926_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_entryAtIdx___redArg(lean_object* v_t_1927_, lean_object* v_n_1928_){
_start:
{
lean_object* v___x_1929_; 
v___x_1929_ = l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx___redArg(v_t_1927_, v_n_1928_);
return v___x_1929_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_entryAtIdx___redArg___boxed(lean_object* v_t_1930_, lean_object* v_n_1931_){
_start:
{
lean_object* v_res_1932_; 
v_res_1932_ = l_Std_DTreeMap_Const_entryAtIdx___redArg(v_t_1930_, v_n_1931_);
lean_dec(v_t_1930_);
return v_res_1932_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_entryAtIdx(lean_object* v_00_u03b1_1933_, lean_object* v_cmp_1934_, lean_object* v_00_u03b2_1935_, lean_object* v_t_1936_, lean_object* v_n_1937_, lean_object* v_h_1938_){
_start:
{
lean_object* v___x_1939_; 
v___x_1939_ = l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx___redArg(v_t_1936_, v_n_1937_);
return v___x_1939_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_entryAtIdx___boxed(lean_object* v_00_u03b1_1940_, lean_object* v_cmp_1941_, lean_object* v_00_u03b2_1942_, lean_object* v_t_1943_, lean_object* v_n_1944_, lean_object* v_h_1945_){
_start:
{
lean_object* v_res_1946_; 
v_res_1946_ = l_Std_DTreeMap_Const_entryAtIdx(v_00_u03b1_1940_, v_cmp_1941_, v_00_u03b2_1942_, v_t_1943_, v_n_1944_, v_h_1945_);
lean_dec(v_t_1943_);
lean_dec_ref(v_cmp_1941_);
return v_res_1946_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_entryAtIdx_x21___redArg(lean_object* v_inst_1947_, lean_object* v_t_1948_, lean_object* v_n_1949_){
_start:
{
lean_object* v___x_1950_; 
v___x_1950_ = l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x21___redArg(v_inst_1947_, v_t_1948_, v_n_1949_);
return v___x_1950_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_entryAtIdx_x21___redArg___boxed(lean_object* v_inst_1951_, lean_object* v_t_1952_, lean_object* v_n_1953_){
_start:
{
lean_object* v_res_1954_; 
v_res_1954_ = l_Std_DTreeMap_Const_entryAtIdx_x21___redArg(v_inst_1951_, v_t_1952_, v_n_1953_);
lean_dec(v_t_1952_);
lean_dec_ref(v_inst_1951_);
return v_res_1954_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_entryAtIdx_x21(lean_object* v_00_u03b1_1955_, lean_object* v_cmp_1956_, lean_object* v_00_u03b2_1957_, lean_object* v_inst_1958_, lean_object* v_t_1959_, lean_object* v_n_1960_){
_start:
{
lean_object* v___x_1961_; 
v___x_1961_ = l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x21___redArg(v_inst_1958_, v_t_1959_, v_n_1960_);
return v___x_1961_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_entryAtIdx_x21___boxed(lean_object* v_00_u03b1_1962_, lean_object* v_cmp_1963_, lean_object* v_00_u03b2_1964_, lean_object* v_inst_1965_, lean_object* v_t_1966_, lean_object* v_n_1967_){
_start:
{
lean_object* v_res_1968_; 
v_res_1968_ = l_Std_DTreeMap_Const_entryAtIdx_x21(v_00_u03b1_1962_, v_cmp_1963_, v_00_u03b2_1964_, v_inst_1965_, v_t_1966_, v_n_1967_);
lean_dec(v_t_1966_);
lean_dec_ref(v_inst_1965_);
lean_dec_ref(v_cmp_1963_);
return v_res_1968_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_entryAtIdxD___redArg(lean_object* v_t_1969_, lean_object* v_n_1970_, lean_object* v_fallback_1971_){
_start:
{
lean_object* v___x_1972_; 
v___x_1972_ = l_Std_DTreeMap_Internal_Impl_Const_entryAtIdxD___redArg(v_t_1969_, v_n_1970_, v_fallback_1971_);
return v___x_1972_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_entryAtIdxD___redArg___boxed(lean_object* v_t_1973_, lean_object* v_n_1974_, lean_object* v_fallback_1975_){
_start:
{
lean_object* v_res_1976_; 
v_res_1976_ = l_Std_DTreeMap_Const_entryAtIdxD___redArg(v_t_1973_, v_n_1974_, v_fallback_1975_);
lean_dec_ref(v_fallback_1975_);
lean_dec(v_t_1973_);
return v_res_1976_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_entryAtIdxD(lean_object* v_00_u03b1_1977_, lean_object* v_cmp_1978_, lean_object* v_00_u03b2_1979_, lean_object* v_t_1980_, lean_object* v_n_1981_, lean_object* v_fallback_1982_){
_start:
{
lean_object* v___x_1983_; 
v___x_1983_ = l_Std_DTreeMap_Internal_Impl_Const_entryAtIdxD___redArg(v_t_1980_, v_n_1981_, v_fallback_1982_);
return v___x_1983_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_entryAtIdxD___boxed(lean_object* v_00_u03b1_1984_, lean_object* v_cmp_1985_, lean_object* v_00_u03b2_1986_, lean_object* v_t_1987_, lean_object* v_n_1988_, lean_object* v_fallback_1989_){
_start:
{
lean_object* v_res_1990_; 
v_res_1990_ = l_Std_DTreeMap_Const_entryAtIdxD(v_00_u03b1_1984_, v_cmp_1985_, v_00_u03b2_1986_, v_t_1987_, v_n_1988_, v_fallback_1989_);
lean_dec_ref(v_fallback_1989_);
lean_dec(v_t_1987_);
lean_dec_ref(v_cmp_1985_);
return v_res_1990_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryGE_x3f___redArg(lean_object* v_cmp_1991_, lean_object* v_t_1992_, lean_object* v_k_1993_){
_start:
{
lean_object* v___x_1994_; lean_object* v___x_1995_; 
v___x_1994_ = lean_box(0);
v___x_1995_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x3f_go___redArg(v_cmp_1991_, v_k_1993_, v___x_1994_, v_t_1992_);
return v___x_1995_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryGE_x3f(lean_object* v_00_u03b1_1996_, lean_object* v_cmp_1997_, lean_object* v_00_u03b2_1998_, lean_object* v_t_1999_, lean_object* v_k_2000_){
_start:
{
lean_object* v___x_2001_; lean_object* v___x_2002_; 
v___x_2001_ = lean_box(0);
v___x_2002_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x3f_go___redArg(v_cmp_1997_, v_k_2000_, v___x_2001_, v_t_1999_);
return v___x_2002_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryGT_x3f___redArg(lean_object* v_cmp_2003_, lean_object* v_t_2004_, lean_object* v_k_2005_){
_start:
{
lean_object* v___x_2006_; lean_object* v___x_2007_; 
v___x_2006_ = lean_box(0);
v___x_2007_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x3f_go___redArg(v_cmp_2003_, v_k_2005_, v___x_2006_, v_t_2004_);
return v___x_2007_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryGT_x3f(lean_object* v_00_u03b1_2008_, lean_object* v_cmp_2009_, lean_object* v_00_u03b2_2010_, lean_object* v_t_2011_, lean_object* v_k_2012_){
_start:
{
lean_object* v___x_2013_; lean_object* v___x_2014_; 
v___x_2013_ = lean_box(0);
v___x_2014_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x3f_go___redArg(v_cmp_2009_, v_k_2012_, v___x_2013_, v_t_2011_);
return v___x_2014_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryLE_x3f___redArg(lean_object* v_cmp_2015_, lean_object* v_t_2016_, lean_object* v_k_2017_){
_start:
{
lean_object* v___x_2018_; lean_object* v___x_2019_; 
v___x_2018_ = lean_box(0);
v___x_2019_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x3f_go___redArg(v_cmp_2015_, v_k_2017_, v___x_2018_, v_t_2016_);
return v___x_2019_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryLE_x3f(lean_object* v_00_u03b1_2020_, lean_object* v_cmp_2021_, lean_object* v_00_u03b2_2022_, lean_object* v_t_2023_, lean_object* v_k_2024_){
_start:
{
lean_object* v___x_2025_; lean_object* v___x_2026_; 
v___x_2025_ = lean_box(0);
v___x_2026_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x3f_go___redArg(v_cmp_2021_, v_k_2024_, v___x_2025_, v_t_2023_);
return v___x_2026_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryLT_x3f___redArg(lean_object* v_cmp_2027_, lean_object* v_t_2028_, lean_object* v_k_2029_){
_start:
{
lean_object* v___x_2030_; lean_object* v___x_2031_; 
v___x_2030_ = lean_box(0);
v___x_2031_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x3f_go___redArg(v_cmp_2027_, v_k_2029_, v___x_2030_, v_t_2028_);
return v___x_2031_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryLT_x3f(lean_object* v_00_u03b1_2032_, lean_object* v_cmp_2033_, lean_object* v_00_u03b2_2034_, lean_object* v_t_2035_, lean_object* v_k_2036_){
_start:
{
lean_object* v___x_2037_; lean_object* v___x_2038_; 
v___x_2037_ = lean_box(0);
v___x_2038_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x3f_go___redArg(v_cmp_2033_, v_k_2036_, v___x_2037_, v_t_2035_);
return v___x_2038_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryGE_x21___redArg(lean_object* v_cmp_2039_, lean_object* v_inst_2040_, lean_object* v_t_2041_, lean_object* v_k_2042_){
_start:
{
lean_object* v___x_2043_; lean_object* v___x_2044_; 
v___x_2043_ = lean_box(0);
v___x_2044_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x3f_go___redArg(v_cmp_2039_, v_k_2042_, v___x_2043_, v_t_2041_);
if (lean_obj_tag(v___x_2044_) == 0)
{
lean_object* v___x_2045_; lean_object* v___x_2046_; 
v___x_2045_ = lean_obj_once(&l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3);
v___x_2046_ = l_panic___redArg(v_inst_2040_, v___x_2045_);
return v___x_2046_;
}
else
{
lean_object* v_val_2047_; 
v_val_2047_ = lean_ctor_get(v___x_2044_, 0);
lean_inc(v_val_2047_);
lean_dec_ref_known(v___x_2044_, 1);
return v_val_2047_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryGE_x21___redArg___boxed(lean_object* v_cmp_2048_, lean_object* v_inst_2049_, lean_object* v_t_2050_, lean_object* v_k_2051_){
_start:
{
lean_object* v_res_2052_; 
v_res_2052_ = l_Std_DTreeMap_Const_getEntryGE_x21___redArg(v_cmp_2048_, v_inst_2049_, v_t_2050_, v_k_2051_);
lean_dec_ref(v_inst_2049_);
return v_res_2052_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryGE_x21(lean_object* v_00_u03b1_2053_, lean_object* v_cmp_2054_, lean_object* v_00_u03b2_2055_, lean_object* v_inst_2056_, lean_object* v_t_2057_, lean_object* v_k_2058_){
_start:
{
lean_object* v___x_2059_; lean_object* v___x_2060_; 
v___x_2059_ = lean_box(0);
v___x_2060_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x3f_go___redArg(v_cmp_2054_, v_k_2058_, v___x_2059_, v_t_2057_);
if (lean_obj_tag(v___x_2060_) == 0)
{
lean_object* v___x_2061_; lean_object* v___x_2062_; 
v___x_2061_ = lean_obj_once(&l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3);
v___x_2062_ = l_panic___redArg(v_inst_2056_, v___x_2061_);
return v___x_2062_;
}
else
{
lean_object* v_val_2063_; 
v_val_2063_ = lean_ctor_get(v___x_2060_, 0);
lean_inc(v_val_2063_);
lean_dec_ref_known(v___x_2060_, 1);
return v_val_2063_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryGE_x21___boxed(lean_object* v_00_u03b1_2064_, lean_object* v_cmp_2065_, lean_object* v_00_u03b2_2066_, lean_object* v_inst_2067_, lean_object* v_t_2068_, lean_object* v_k_2069_){
_start:
{
lean_object* v_res_2070_; 
v_res_2070_ = l_Std_DTreeMap_Const_getEntryGE_x21(v_00_u03b1_2064_, v_cmp_2065_, v_00_u03b2_2066_, v_inst_2067_, v_t_2068_, v_k_2069_);
lean_dec_ref(v_inst_2067_);
return v_res_2070_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryGT_x21___redArg(lean_object* v_cmp_2071_, lean_object* v_inst_2072_, lean_object* v_t_2073_, lean_object* v_k_2074_){
_start:
{
lean_object* v___x_2075_; lean_object* v___x_2076_; 
v___x_2075_ = lean_box(0);
v___x_2076_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x3f_go___redArg(v_cmp_2071_, v_k_2074_, v___x_2075_, v_t_2073_);
if (lean_obj_tag(v___x_2076_) == 0)
{
lean_object* v___x_2077_; lean_object* v___x_2078_; 
v___x_2077_ = lean_obj_once(&l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3);
v___x_2078_ = l_panic___redArg(v_inst_2072_, v___x_2077_);
return v___x_2078_;
}
else
{
lean_object* v_val_2079_; 
v_val_2079_ = lean_ctor_get(v___x_2076_, 0);
lean_inc(v_val_2079_);
lean_dec_ref_known(v___x_2076_, 1);
return v_val_2079_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryGT_x21___redArg___boxed(lean_object* v_cmp_2080_, lean_object* v_inst_2081_, lean_object* v_t_2082_, lean_object* v_k_2083_){
_start:
{
lean_object* v_res_2084_; 
v_res_2084_ = l_Std_DTreeMap_Const_getEntryGT_x21___redArg(v_cmp_2080_, v_inst_2081_, v_t_2082_, v_k_2083_);
lean_dec_ref(v_inst_2081_);
return v_res_2084_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryGT_x21(lean_object* v_00_u03b1_2085_, lean_object* v_cmp_2086_, lean_object* v_00_u03b2_2087_, lean_object* v_inst_2088_, lean_object* v_t_2089_, lean_object* v_k_2090_){
_start:
{
lean_object* v___x_2091_; lean_object* v___x_2092_; 
v___x_2091_ = lean_box(0);
v___x_2092_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x3f_go___redArg(v_cmp_2086_, v_k_2090_, v___x_2091_, v_t_2089_);
if (lean_obj_tag(v___x_2092_) == 0)
{
lean_object* v___x_2093_; lean_object* v___x_2094_; 
v___x_2093_ = lean_obj_once(&l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3);
v___x_2094_ = l_panic___redArg(v_inst_2088_, v___x_2093_);
return v___x_2094_;
}
else
{
lean_object* v_val_2095_; 
v_val_2095_ = lean_ctor_get(v___x_2092_, 0);
lean_inc(v_val_2095_);
lean_dec_ref_known(v___x_2092_, 1);
return v_val_2095_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryGT_x21___boxed(lean_object* v_00_u03b1_2096_, lean_object* v_cmp_2097_, lean_object* v_00_u03b2_2098_, lean_object* v_inst_2099_, lean_object* v_t_2100_, lean_object* v_k_2101_){
_start:
{
lean_object* v_res_2102_; 
v_res_2102_ = l_Std_DTreeMap_Const_getEntryGT_x21(v_00_u03b1_2096_, v_cmp_2097_, v_00_u03b2_2098_, v_inst_2099_, v_t_2100_, v_k_2101_);
lean_dec_ref(v_inst_2099_);
return v_res_2102_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryLE_x21___redArg(lean_object* v_cmp_2103_, lean_object* v_inst_2104_, lean_object* v_t_2105_, lean_object* v_k_2106_){
_start:
{
lean_object* v___x_2107_; lean_object* v___x_2108_; 
v___x_2107_ = lean_box(0);
v___x_2108_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x3f_go___redArg(v_cmp_2103_, v_k_2106_, v___x_2107_, v_t_2105_);
if (lean_obj_tag(v___x_2108_) == 0)
{
lean_object* v___x_2109_; lean_object* v___x_2110_; 
v___x_2109_ = lean_obj_once(&l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3);
v___x_2110_ = l_panic___redArg(v_inst_2104_, v___x_2109_);
return v___x_2110_;
}
else
{
lean_object* v_val_2111_; 
v_val_2111_ = lean_ctor_get(v___x_2108_, 0);
lean_inc(v_val_2111_);
lean_dec_ref_known(v___x_2108_, 1);
return v_val_2111_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryLE_x21___redArg___boxed(lean_object* v_cmp_2112_, lean_object* v_inst_2113_, lean_object* v_t_2114_, lean_object* v_k_2115_){
_start:
{
lean_object* v_res_2116_; 
v_res_2116_ = l_Std_DTreeMap_Const_getEntryLE_x21___redArg(v_cmp_2112_, v_inst_2113_, v_t_2114_, v_k_2115_);
lean_dec_ref(v_inst_2113_);
return v_res_2116_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryLE_x21(lean_object* v_00_u03b1_2117_, lean_object* v_cmp_2118_, lean_object* v_00_u03b2_2119_, lean_object* v_inst_2120_, lean_object* v_t_2121_, lean_object* v_k_2122_){
_start:
{
lean_object* v___x_2123_; lean_object* v___x_2124_; 
v___x_2123_ = lean_box(0);
v___x_2124_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x3f_go___redArg(v_cmp_2118_, v_k_2122_, v___x_2123_, v_t_2121_);
if (lean_obj_tag(v___x_2124_) == 0)
{
lean_object* v___x_2125_; lean_object* v___x_2126_; 
v___x_2125_ = lean_obj_once(&l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3);
v___x_2126_ = l_panic___redArg(v_inst_2120_, v___x_2125_);
return v___x_2126_;
}
else
{
lean_object* v_val_2127_; 
v_val_2127_ = lean_ctor_get(v___x_2124_, 0);
lean_inc(v_val_2127_);
lean_dec_ref_known(v___x_2124_, 1);
return v_val_2127_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryLE_x21___boxed(lean_object* v_00_u03b1_2128_, lean_object* v_cmp_2129_, lean_object* v_00_u03b2_2130_, lean_object* v_inst_2131_, lean_object* v_t_2132_, lean_object* v_k_2133_){
_start:
{
lean_object* v_res_2134_; 
v_res_2134_ = l_Std_DTreeMap_Const_getEntryLE_x21(v_00_u03b1_2128_, v_cmp_2129_, v_00_u03b2_2130_, v_inst_2131_, v_t_2132_, v_k_2133_);
lean_dec_ref(v_inst_2131_);
return v_res_2134_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryLT_x21___redArg(lean_object* v_cmp_2135_, lean_object* v_inst_2136_, lean_object* v_t_2137_, lean_object* v_k_2138_){
_start:
{
lean_object* v___x_2139_; lean_object* v___x_2140_; 
v___x_2139_ = lean_box(0);
v___x_2140_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x3f_go___redArg(v_cmp_2135_, v_k_2138_, v___x_2139_, v_t_2137_);
if (lean_obj_tag(v___x_2140_) == 0)
{
lean_object* v___x_2141_; lean_object* v___x_2142_; 
v___x_2141_ = lean_obj_once(&l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3);
v___x_2142_ = l_panic___redArg(v_inst_2136_, v___x_2141_);
return v___x_2142_;
}
else
{
lean_object* v_val_2143_; 
v_val_2143_ = lean_ctor_get(v___x_2140_, 0);
lean_inc(v_val_2143_);
lean_dec_ref_known(v___x_2140_, 1);
return v_val_2143_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryLT_x21___redArg___boxed(lean_object* v_cmp_2144_, lean_object* v_inst_2145_, lean_object* v_t_2146_, lean_object* v_k_2147_){
_start:
{
lean_object* v_res_2148_; 
v_res_2148_ = l_Std_DTreeMap_Const_getEntryLT_x21___redArg(v_cmp_2144_, v_inst_2145_, v_t_2146_, v_k_2147_);
lean_dec_ref(v_inst_2145_);
return v_res_2148_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryLT_x21(lean_object* v_00_u03b1_2149_, lean_object* v_cmp_2150_, lean_object* v_00_u03b2_2151_, lean_object* v_inst_2152_, lean_object* v_t_2153_, lean_object* v_k_2154_){
_start:
{
lean_object* v___x_2155_; lean_object* v___x_2156_; 
v___x_2155_ = lean_box(0);
v___x_2156_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x3f_go___redArg(v_cmp_2150_, v_k_2154_, v___x_2155_, v_t_2153_);
if (lean_obj_tag(v___x_2156_) == 0)
{
lean_object* v___x_2157_; lean_object* v___x_2158_; 
v___x_2157_ = lean_obj_once(&l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3);
v___x_2158_ = l_panic___redArg(v_inst_2152_, v___x_2157_);
return v___x_2158_;
}
else
{
lean_object* v_val_2159_; 
v_val_2159_ = lean_ctor_get(v___x_2156_, 0);
lean_inc(v_val_2159_);
lean_dec_ref_known(v___x_2156_, 1);
return v_val_2159_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryLT_x21___boxed(lean_object* v_00_u03b1_2160_, lean_object* v_cmp_2161_, lean_object* v_00_u03b2_2162_, lean_object* v_inst_2163_, lean_object* v_t_2164_, lean_object* v_k_2165_){
_start:
{
lean_object* v_res_2166_; 
v_res_2166_ = l_Std_DTreeMap_Const_getEntryLT_x21(v_00_u03b1_2160_, v_cmp_2161_, v_00_u03b2_2162_, v_inst_2163_, v_t_2164_, v_k_2165_);
lean_dec_ref(v_inst_2163_);
return v_res_2166_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryGED___redArg(lean_object* v_cmp_2167_, lean_object* v_t_2168_, lean_object* v_k_2169_, lean_object* v_fallback_2170_){
_start:
{
lean_object* v___x_2171_; lean_object* v___x_2172_; 
v___x_2171_ = lean_box(0);
v___x_2172_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x3f_go___redArg(v_cmp_2167_, v_k_2169_, v___x_2171_, v_t_2168_);
if (lean_obj_tag(v___x_2172_) == 0)
{
lean_inc_ref(v_fallback_2170_);
return v_fallback_2170_;
}
else
{
lean_object* v_val_2173_; 
v_val_2173_ = lean_ctor_get(v___x_2172_, 0);
lean_inc(v_val_2173_);
lean_dec_ref_known(v___x_2172_, 1);
return v_val_2173_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryGED___redArg___boxed(lean_object* v_cmp_2174_, lean_object* v_t_2175_, lean_object* v_k_2176_, lean_object* v_fallback_2177_){
_start:
{
lean_object* v_res_2178_; 
v_res_2178_ = l_Std_DTreeMap_Const_getEntryGED___redArg(v_cmp_2174_, v_t_2175_, v_k_2176_, v_fallback_2177_);
lean_dec_ref(v_fallback_2177_);
return v_res_2178_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryGED(lean_object* v_00_u03b1_2179_, lean_object* v_cmp_2180_, lean_object* v_00_u03b2_2181_, lean_object* v_t_2182_, lean_object* v_k_2183_, lean_object* v_fallback_2184_){
_start:
{
lean_object* v___x_2185_; lean_object* v___x_2186_; 
v___x_2185_ = lean_box(0);
v___x_2186_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x3f_go___redArg(v_cmp_2180_, v_k_2183_, v___x_2185_, v_t_2182_);
if (lean_obj_tag(v___x_2186_) == 0)
{
lean_inc_ref(v_fallback_2184_);
return v_fallback_2184_;
}
else
{
lean_object* v_val_2187_; 
v_val_2187_ = lean_ctor_get(v___x_2186_, 0);
lean_inc(v_val_2187_);
lean_dec_ref_known(v___x_2186_, 1);
return v_val_2187_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryGED___boxed(lean_object* v_00_u03b1_2188_, lean_object* v_cmp_2189_, lean_object* v_00_u03b2_2190_, lean_object* v_t_2191_, lean_object* v_k_2192_, lean_object* v_fallback_2193_){
_start:
{
lean_object* v_res_2194_; 
v_res_2194_ = l_Std_DTreeMap_Const_getEntryGED(v_00_u03b1_2188_, v_cmp_2189_, v_00_u03b2_2190_, v_t_2191_, v_k_2192_, v_fallback_2193_);
lean_dec_ref(v_fallback_2193_);
return v_res_2194_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryGTD___redArg(lean_object* v_cmp_2195_, lean_object* v_t_2196_, lean_object* v_k_2197_, lean_object* v_fallback_2198_){
_start:
{
lean_object* v___x_2199_; lean_object* v___x_2200_; 
v___x_2199_ = lean_box(0);
v___x_2200_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x3f_go___redArg(v_cmp_2195_, v_k_2197_, v___x_2199_, v_t_2196_);
if (lean_obj_tag(v___x_2200_) == 0)
{
lean_inc_ref(v_fallback_2198_);
return v_fallback_2198_;
}
else
{
lean_object* v_val_2201_; 
v_val_2201_ = lean_ctor_get(v___x_2200_, 0);
lean_inc(v_val_2201_);
lean_dec_ref_known(v___x_2200_, 1);
return v_val_2201_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryGTD___redArg___boxed(lean_object* v_cmp_2202_, lean_object* v_t_2203_, lean_object* v_k_2204_, lean_object* v_fallback_2205_){
_start:
{
lean_object* v_res_2206_; 
v_res_2206_ = l_Std_DTreeMap_Const_getEntryGTD___redArg(v_cmp_2202_, v_t_2203_, v_k_2204_, v_fallback_2205_);
lean_dec_ref(v_fallback_2205_);
return v_res_2206_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryGTD(lean_object* v_00_u03b1_2207_, lean_object* v_cmp_2208_, lean_object* v_00_u03b2_2209_, lean_object* v_t_2210_, lean_object* v_k_2211_, lean_object* v_fallback_2212_){
_start:
{
lean_object* v___x_2213_; lean_object* v___x_2214_; 
v___x_2213_ = lean_box(0);
v___x_2214_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x3f_go___redArg(v_cmp_2208_, v_k_2211_, v___x_2213_, v_t_2210_);
if (lean_obj_tag(v___x_2214_) == 0)
{
lean_inc_ref(v_fallback_2212_);
return v_fallback_2212_;
}
else
{
lean_object* v_val_2215_; 
v_val_2215_ = lean_ctor_get(v___x_2214_, 0);
lean_inc(v_val_2215_);
lean_dec_ref_known(v___x_2214_, 1);
return v_val_2215_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryGTD___boxed(lean_object* v_00_u03b1_2216_, lean_object* v_cmp_2217_, lean_object* v_00_u03b2_2218_, lean_object* v_t_2219_, lean_object* v_k_2220_, lean_object* v_fallback_2221_){
_start:
{
lean_object* v_res_2222_; 
v_res_2222_ = l_Std_DTreeMap_Const_getEntryGTD(v_00_u03b1_2216_, v_cmp_2217_, v_00_u03b2_2218_, v_t_2219_, v_k_2220_, v_fallback_2221_);
lean_dec_ref(v_fallback_2221_);
return v_res_2222_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryLED___redArg(lean_object* v_cmp_2223_, lean_object* v_t_2224_, lean_object* v_k_2225_, lean_object* v_fallback_2226_){
_start:
{
lean_object* v___x_2227_; lean_object* v___x_2228_; 
v___x_2227_ = lean_box(0);
v___x_2228_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x3f_go___redArg(v_cmp_2223_, v_k_2225_, v___x_2227_, v_t_2224_);
if (lean_obj_tag(v___x_2228_) == 0)
{
lean_inc_ref(v_fallback_2226_);
return v_fallback_2226_;
}
else
{
lean_object* v_val_2229_; 
v_val_2229_ = lean_ctor_get(v___x_2228_, 0);
lean_inc(v_val_2229_);
lean_dec_ref_known(v___x_2228_, 1);
return v_val_2229_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryLED___redArg___boxed(lean_object* v_cmp_2230_, lean_object* v_t_2231_, lean_object* v_k_2232_, lean_object* v_fallback_2233_){
_start:
{
lean_object* v_res_2234_; 
v_res_2234_ = l_Std_DTreeMap_Const_getEntryLED___redArg(v_cmp_2230_, v_t_2231_, v_k_2232_, v_fallback_2233_);
lean_dec_ref(v_fallback_2233_);
return v_res_2234_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryLED(lean_object* v_00_u03b1_2235_, lean_object* v_cmp_2236_, lean_object* v_00_u03b2_2237_, lean_object* v_t_2238_, lean_object* v_k_2239_, lean_object* v_fallback_2240_){
_start:
{
lean_object* v___x_2241_; lean_object* v___x_2242_; 
v___x_2241_ = lean_box(0);
v___x_2242_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x3f_go___redArg(v_cmp_2236_, v_k_2239_, v___x_2241_, v_t_2238_);
if (lean_obj_tag(v___x_2242_) == 0)
{
lean_inc_ref(v_fallback_2240_);
return v_fallback_2240_;
}
else
{
lean_object* v_val_2243_; 
v_val_2243_ = lean_ctor_get(v___x_2242_, 0);
lean_inc(v_val_2243_);
lean_dec_ref_known(v___x_2242_, 1);
return v_val_2243_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryLED___boxed(lean_object* v_00_u03b1_2244_, lean_object* v_cmp_2245_, lean_object* v_00_u03b2_2246_, lean_object* v_t_2247_, lean_object* v_k_2248_, lean_object* v_fallback_2249_){
_start:
{
lean_object* v_res_2250_; 
v_res_2250_ = l_Std_DTreeMap_Const_getEntryLED(v_00_u03b1_2244_, v_cmp_2245_, v_00_u03b2_2246_, v_t_2247_, v_k_2248_, v_fallback_2249_);
lean_dec_ref(v_fallback_2249_);
return v_res_2250_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryLTD___redArg(lean_object* v_cmp_2251_, lean_object* v_t_2252_, lean_object* v_k_2253_, lean_object* v_fallback_2254_){
_start:
{
lean_object* v___x_2255_; lean_object* v___x_2256_; 
v___x_2255_ = lean_box(0);
v___x_2256_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x3f_go___redArg(v_cmp_2251_, v_k_2253_, v___x_2255_, v_t_2252_);
if (lean_obj_tag(v___x_2256_) == 0)
{
lean_inc_ref(v_fallback_2254_);
return v_fallback_2254_;
}
else
{
lean_object* v_val_2257_; 
v_val_2257_ = lean_ctor_get(v___x_2256_, 0);
lean_inc(v_val_2257_);
lean_dec_ref_known(v___x_2256_, 1);
return v_val_2257_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryLTD___redArg___boxed(lean_object* v_cmp_2258_, lean_object* v_t_2259_, lean_object* v_k_2260_, lean_object* v_fallback_2261_){
_start:
{
lean_object* v_res_2262_; 
v_res_2262_ = l_Std_DTreeMap_Const_getEntryLTD___redArg(v_cmp_2258_, v_t_2259_, v_k_2260_, v_fallback_2261_);
lean_dec_ref(v_fallback_2261_);
return v_res_2262_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryLTD(lean_object* v_00_u03b1_2263_, lean_object* v_cmp_2264_, lean_object* v_00_u03b2_2265_, lean_object* v_t_2266_, lean_object* v_k_2267_, lean_object* v_fallback_2268_){
_start:
{
lean_object* v___x_2269_; lean_object* v___x_2270_; 
v___x_2269_ = lean_box(0);
v___x_2270_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x3f_go___redArg(v_cmp_2264_, v_k_2267_, v___x_2269_, v_t_2266_);
if (lean_obj_tag(v___x_2270_) == 0)
{
lean_inc_ref(v_fallback_2268_);
return v_fallback_2268_;
}
else
{
lean_object* v_val_2271_; 
v_val_2271_ = lean_ctor_get(v___x_2270_, 0);
lean_inc(v_val_2271_);
lean_dec_ref_known(v___x_2270_, 1);
return v_val_2271_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryLTD___boxed(lean_object* v_00_u03b1_2272_, lean_object* v_cmp_2273_, lean_object* v_00_u03b2_2274_, lean_object* v_t_2275_, lean_object* v_k_2276_, lean_object* v_fallback_2277_){
_start:
{
lean_object* v_res_2278_; 
v_res_2278_ = l_Std_DTreeMap_Const_getEntryLTD(v_00_u03b1_2272_, v_cmp_2273_, v_00_u03b2_2274_, v_t_2275_, v_k_2276_, v_fallback_2277_);
lean_dec_ref(v_fallback_2277_);
return v_res_2278_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_filter___redArg(lean_object* v_f_2279_, lean_object* v_t_2280_){
_start:
{
lean_object* v___x_2281_; 
v___x_2281_ = l_Std_DTreeMap_Internal_Impl_filter___redArg(v_f_2279_, v_t_2280_);
return v___x_2281_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_filter(lean_object* v_00_u03b1_2282_, lean_object* v_00_u03b2_2283_, lean_object* v_cmp_2284_, lean_object* v_f_2285_, lean_object* v_t_2286_){
_start:
{
lean_object* v___x_2287_; 
v___x_2287_ = l_Std_DTreeMap_Internal_Impl_filter___redArg(v_f_2285_, v_t_2286_);
return v___x_2287_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_filter___boxed(lean_object* v_00_u03b1_2288_, lean_object* v_00_u03b2_2289_, lean_object* v_cmp_2290_, lean_object* v_f_2291_, lean_object* v_t_2292_){
_start:
{
lean_object* v_res_2293_; 
v_res_2293_ = l_Std_DTreeMap_filter(v_00_u03b1_2288_, v_00_u03b2_2289_, v_cmp_2290_, v_f_2291_, v_t_2292_);
lean_dec_ref(v_cmp_2290_);
return v_res_2293_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_foldlM___redArg(lean_object* v_inst_2294_, lean_object* v_f_2295_, lean_object* v_init_2296_, lean_object* v_t_2297_){
_start:
{
lean_object* v___f_2298_; lean_object* v___f_2299_; lean_object* v___f_2300_; lean_object* v___f_2301_; lean_object* v___f_2302_; lean_object* v___f_2303_; lean_object* v___f_2304_; lean_object* v___x_2305_; 
v___f_2298_ = lean_ctor_get(v_inst_2294_, 0);
lean_inc_ref(v___f_2298_);
v___f_2299_ = lean_ctor_get(v_inst_2294_, 1);
lean_inc(v___f_2299_);
lean_dec_ref(v_inst_2294_);
v___f_2300_ = lean_ctor_get(v___f_2298_, 0);
lean_inc_ref(v___f_2300_);
v___f_2301_ = lean_ctor_get(v___f_2298_, 1);
lean_inc(v___f_2301_);
v___f_2302_ = lean_ctor_get(v___f_2298_, 2);
lean_inc(v___f_2302_);
v___f_2303_ = lean_ctor_get(v___f_2298_, 3);
lean_inc(v___f_2303_);
v___f_2304_ = lean_ctor_get(v___f_2298_, 4);
lean_inc(v___f_2304_);
lean_dec_ref(v___f_2298_);
v___x_2305_ = l_Std_DTreeMap_Internal_Impl_foldlM___flat___redArg(v___f_2300_, v___f_2301_, v___f_2302_, v___f_2303_, v___f_2304_, v___f_2299_, v_f_2295_, v_init_2296_, v_t_2297_);
return v___x_2305_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_foldlM(lean_object* v_00_u03b1_2306_, lean_object* v_00_u03b2_2307_, lean_object* v_cmp_2308_, lean_object* v_00_u03b4_2309_, lean_object* v_m_2310_, lean_object* v_inst_2311_, lean_object* v_f_2312_, lean_object* v_init_2313_, lean_object* v_t_2314_){
_start:
{
lean_object* v___f_2315_; lean_object* v___f_2316_; lean_object* v___f_2317_; lean_object* v___f_2318_; lean_object* v___f_2319_; lean_object* v___f_2320_; lean_object* v___f_2321_; lean_object* v___x_2322_; 
v___f_2315_ = lean_ctor_get(v_inst_2311_, 0);
lean_inc_ref(v___f_2315_);
v___f_2316_ = lean_ctor_get(v_inst_2311_, 1);
lean_inc(v___f_2316_);
lean_dec_ref(v_inst_2311_);
v___f_2317_ = lean_ctor_get(v___f_2315_, 0);
lean_inc_ref(v___f_2317_);
v___f_2318_ = lean_ctor_get(v___f_2315_, 1);
lean_inc(v___f_2318_);
v___f_2319_ = lean_ctor_get(v___f_2315_, 2);
lean_inc(v___f_2319_);
v___f_2320_ = lean_ctor_get(v___f_2315_, 3);
lean_inc(v___f_2320_);
v___f_2321_ = lean_ctor_get(v___f_2315_, 4);
lean_inc(v___f_2321_);
lean_dec_ref(v___f_2315_);
v___x_2322_ = l_Std_DTreeMap_Internal_Impl_foldlM___flat___redArg(v___f_2317_, v___f_2318_, v___f_2319_, v___f_2320_, v___f_2321_, v___f_2316_, v_f_2312_, v_init_2313_, v_t_2314_);
return v___x_2322_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_foldlM___boxed(lean_object* v_00_u03b1_2323_, lean_object* v_00_u03b2_2324_, lean_object* v_cmp_2325_, lean_object* v_00_u03b4_2326_, lean_object* v_m_2327_, lean_object* v_inst_2328_, lean_object* v_f_2329_, lean_object* v_init_2330_, lean_object* v_t_2331_){
_start:
{
lean_object* v_res_2332_; 
v_res_2332_ = l_Std_DTreeMap_foldlM(v_00_u03b1_2323_, v_00_u03b2_2324_, v_cmp_2325_, v_00_u03b4_2326_, v_m_2327_, v_inst_2328_, v_f_2329_, v_init_2330_, v_t_2331_);
lean_dec_ref(v_cmp_2325_);
return v_res_2332_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_foldl___redArg(lean_object* v_f_2333_, lean_object* v_init_2334_, lean_object* v_t_2335_){
_start:
{
lean_object* v___x_2336_; 
v___x_2336_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v_f_2333_, v_init_2334_, v_t_2335_);
return v___x_2336_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_foldl(lean_object* v_00_u03b1_2337_, lean_object* v_00_u03b2_2338_, lean_object* v_cmp_2339_, lean_object* v_00_u03b4_2340_, lean_object* v_f_2341_, lean_object* v_init_2342_, lean_object* v_t_2343_){
_start:
{
lean_object* v___x_2344_; 
v___x_2344_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v_f_2341_, v_init_2342_, v_t_2343_);
return v___x_2344_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_foldl___boxed(lean_object* v_00_u03b1_2345_, lean_object* v_00_u03b2_2346_, lean_object* v_cmp_2347_, lean_object* v_00_u03b4_2348_, lean_object* v_f_2349_, lean_object* v_init_2350_, lean_object* v_t_2351_){
_start:
{
lean_object* v_res_2352_; 
v_res_2352_ = l_Std_DTreeMap_foldl(v_00_u03b1_2345_, v_00_u03b2_2346_, v_cmp_2347_, v_00_u03b4_2348_, v_f_2349_, v_init_2350_, v_t_2351_);
lean_dec_ref(v_cmp_2347_);
return v_res_2352_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_foldrM___redArg(lean_object* v_inst_2353_, lean_object* v_f_2354_, lean_object* v_init_2355_, lean_object* v_t_2356_){
_start:
{
lean_object* v___f_2357_; lean_object* v___f_2358_; lean_object* v___f_2359_; lean_object* v___f_2360_; lean_object* v___f_2361_; lean_object* v___f_2362_; lean_object* v___f_2363_; lean_object* v___x_2364_; 
v___f_2357_ = lean_ctor_get(v_inst_2353_, 0);
lean_inc_ref(v___f_2357_);
v___f_2358_ = lean_ctor_get(v_inst_2353_, 1);
lean_inc(v___f_2358_);
lean_dec_ref(v_inst_2353_);
v___f_2359_ = lean_ctor_get(v___f_2357_, 0);
lean_inc_ref(v___f_2359_);
v___f_2360_ = lean_ctor_get(v___f_2357_, 1);
lean_inc(v___f_2360_);
v___f_2361_ = lean_ctor_get(v___f_2357_, 2);
lean_inc(v___f_2361_);
v___f_2362_ = lean_ctor_get(v___f_2357_, 3);
lean_inc(v___f_2362_);
v___f_2363_ = lean_ctor_get(v___f_2357_, 4);
lean_inc(v___f_2363_);
lean_dec_ref(v___f_2357_);
v___x_2364_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v___f_2359_, v___f_2360_, v___f_2361_, v___f_2362_, v___f_2363_, v___f_2358_, v_f_2354_, v_init_2355_, v_t_2356_);
return v___x_2364_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_foldrM(lean_object* v_00_u03b1_2365_, lean_object* v_00_u03b2_2366_, lean_object* v_cmp_2367_, lean_object* v_00_u03b4_2368_, lean_object* v_m_2369_, lean_object* v_inst_2370_, lean_object* v_f_2371_, lean_object* v_init_2372_, lean_object* v_t_2373_){
_start:
{
lean_object* v___f_2374_; lean_object* v___f_2375_; lean_object* v___f_2376_; lean_object* v___f_2377_; lean_object* v___f_2378_; lean_object* v___f_2379_; lean_object* v___f_2380_; lean_object* v___x_2381_; 
v___f_2374_ = lean_ctor_get(v_inst_2370_, 0);
lean_inc_ref(v___f_2374_);
v___f_2375_ = lean_ctor_get(v_inst_2370_, 1);
lean_inc(v___f_2375_);
lean_dec_ref(v_inst_2370_);
v___f_2376_ = lean_ctor_get(v___f_2374_, 0);
lean_inc_ref(v___f_2376_);
v___f_2377_ = lean_ctor_get(v___f_2374_, 1);
lean_inc(v___f_2377_);
v___f_2378_ = lean_ctor_get(v___f_2374_, 2);
lean_inc(v___f_2378_);
v___f_2379_ = lean_ctor_get(v___f_2374_, 3);
lean_inc(v___f_2379_);
v___f_2380_ = lean_ctor_get(v___f_2374_, 4);
lean_inc(v___f_2380_);
lean_dec_ref(v___f_2374_);
v___x_2381_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v___f_2376_, v___f_2377_, v___f_2378_, v___f_2379_, v___f_2380_, v___f_2375_, v_f_2371_, v_init_2372_, v_t_2373_);
return v___x_2381_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_foldrM___boxed(lean_object* v_00_u03b1_2382_, lean_object* v_00_u03b2_2383_, lean_object* v_cmp_2384_, lean_object* v_00_u03b4_2385_, lean_object* v_m_2386_, lean_object* v_inst_2387_, lean_object* v_f_2388_, lean_object* v_init_2389_, lean_object* v_t_2390_){
_start:
{
lean_object* v_res_2391_; 
v_res_2391_ = l_Std_DTreeMap_foldrM(v_00_u03b1_2382_, v_00_u03b2_2383_, v_cmp_2384_, v_00_u03b4_2385_, v_m_2386_, v_inst_2387_, v_f_2388_, v_init_2389_, v_t_2390_);
lean_dec_ref(v_cmp_2384_);
return v_res_2391_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_foldr___redArg___lam__0(lean_object* v_f_2392_, lean_object* v_x1_2393_, lean_object* v_x2_2394_, lean_object* v_x3_2395_){
_start:
{
lean_object* v___x_2396_; 
v___x_2396_ = lean_apply_3(v_f_2392_, v_x1_2393_, v_x2_2394_, v_x3_2395_);
return v___x_2396_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_foldr___redArg(lean_object* v_f_2407_, lean_object* v_init_2408_, lean_object* v_t_2409_){
_start:
{
lean_object* v___f_2410_; lean_object* v___f_2411_; lean_object* v___f_2412_; lean_object* v___f_2413_; lean_object* v___f_2414_; lean_object* v___f_2415_; lean_object* v___x_2416_; lean_object* v___x_2417_; 
v___f_2410_ = lean_alloc_closure((void*)(l_Std_DTreeMap_foldr___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2410_, 0, v_f_2407_);
v___f_2411_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__2));
v___f_2412_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__3));
v___f_2413_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__4));
v___f_2414_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__5));
v___f_2415_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__6));
v___x_2416_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__7));
v___x_2417_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v___x_2416_, v___f_2411_, v___f_2412_, v___f_2413_, v___f_2414_, v___f_2415_, v___f_2410_, v_init_2408_, v_t_2409_);
return v___x_2417_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_foldr(lean_object* v_00_u03b1_2418_, lean_object* v_00_u03b2_2419_, lean_object* v_cmp_2420_, lean_object* v_00_u03b4_2421_, lean_object* v_f_2422_, lean_object* v_init_2423_, lean_object* v_t_2424_){
_start:
{
lean_object* v___f_2425_; lean_object* v___f_2426_; lean_object* v___f_2427_; lean_object* v___f_2428_; lean_object* v___f_2429_; lean_object* v___f_2430_; lean_object* v___x_2431_; lean_object* v___x_2432_; 
v___f_2425_ = lean_alloc_closure((void*)(l_Std_DTreeMap_foldr___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2425_, 0, v_f_2422_);
v___f_2426_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__2));
v___f_2427_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__3));
v___f_2428_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__4));
v___f_2429_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__5));
v___f_2430_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__6));
v___x_2431_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__7));
v___x_2432_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v___x_2431_, v___f_2426_, v___f_2427_, v___f_2428_, v___f_2429_, v___f_2430_, v___f_2425_, v_init_2423_, v_t_2424_);
return v___x_2432_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_foldr___boxed(lean_object* v_00_u03b1_2433_, lean_object* v_00_u03b2_2434_, lean_object* v_cmp_2435_, lean_object* v_00_u03b4_2436_, lean_object* v_f_2437_, lean_object* v_init_2438_, lean_object* v_t_2439_){
_start:
{
lean_object* v_res_2440_; 
v_res_2440_ = l_Std_DTreeMap_foldr(v_00_u03b1_2433_, v_00_u03b2_2434_, v_cmp_2435_, v_00_u03b4_2436_, v_f_2437_, v_init_2438_, v_t_2439_);
lean_dec_ref(v_cmp_2435_);
return v_res_2440_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_partition___redArg___lam__0(lean_object* v_f_2441_, lean_object* v_cmp_2442_, lean_object* v_x_2443_, lean_object* v_a_2444_, lean_object* v_b_2445_){
_start:
{
lean_object* v_fst_2446_; lean_object* v_snd_2447_; lean_object* v___x_2449_; uint8_t v_isShared_2450_; uint8_t v_isSharedCheck_2461_; 
v_fst_2446_ = lean_ctor_get(v_x_2443_, 0);
v_snd_2447_ = lean_ctor_get(v_x_2443_, 1);
v_isSharedCheck_2461_ = !lean_is_exclusive(v_x_2443_);
if (v_isSharedCheck_2461_ == 0)
{
v___x_2449_ = v_x_2443_;
v_isShared_2450_ = v_isSharedCheck_2461_;
goto v_resetjp_2448_;
}
else
{
lean_inc(v_snd_2447_);
lean_inc(v_fst_2446_);
lean_dec(v_x_2443_);
v___x_2449_ = lean_box(0);
v_isShared_2450_ = v_isSharedCheck_2461_;
goto v_resetjp_2448_;
}
v_resetjp_2448_:
{
lean_object* v___x_2451_; uint8_t v___x_2452_; 
lean_inc(v_b_2445_);
lean_inc(v_a_2444_);
v___x_2451_ = lean_apply_2(v_f_2441_, v_a_2444_, v_b_2445_);
v___x_2452_ = lean_unbox(v___x_2451_);
if (v___x_2452_ == 0)
{
lean_object* v___x_2453_; lean_object* v___x_2455_; 
v___x_2453_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_2442_, v_a_2444_, v_b_2445_, v_snd_2447_);
if (v_isShared_2450_ == 0)
{
lean_ctor_set(v___x_2449_, 1, v___x_2453_);
v___x_2455_ = v___x_2449_;
goto v_reusejp_2454_;
}
else
{
lean_object* v_reuseFailAlloc_2456_; 
v_reuseFailAlloc_2456_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2456_, 0, v_fst_2446_);
lean_ctor_set(v_reuseFailAlloc_2456_, 1, v___x_2453_);
v___x_2455_ = v_reuseFailAlloc_2456_;
goto v_reusejp_2454_;
}
v_reusejp_2454_:
{
return v___x_2455_;
}
}
else
{
lean_object* v___x_2457_; lean_object* v___x_2459_; 
v___x_2457_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_2442_, v_a_2444_, v_b_2445_, v_fst_2446_);
if (v_isShared_2450_ == 0)
{
lean_ctor_set(v___x_2449_, 0, v___x_2457_);
v___x_2459_ = v___x_2449_;
goto v_reusejp_2458_;
}
else
{
lean_object* v_reuseFailAlloc_2460_; 
v_reuseFailAlloc_2460_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2460_, 0, v___x_2457_);
lean_ctor_set(v_reuseFailAlloc_2460_, 1, v_snd_2447_);
v___x_2459_ = v_reuseFailAlloc_2460_;
goto v_reusejp_2458_;
}
v_reusejp_2458_:
{
return v___x_2459_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_partition___redArg(lean_object* v_cmp_2464_, lean_object* v_f_2465_, lean_object* v_t_2466_){
_start:
{
lean_object* v___f_2467_; lean_object* v___x_2468_; lean_object* v___x_2469_; 
v___f_2467_ = lean_alloc_closure((void*)(l_Std_DTreeMap_partition___redArg___lam__0), 5, 2);
lean_closure_set(v___f_2467_, 0, v_f_2465_);
lean_closure_set(v___f_2467_, 1, v_cmp_2464_);
v___x_2468_ = ((lean_object*)(l_Std_DTreeMap_partition___redArg___closed__0));
v___x_2469_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_2467_, v___x_2468_, v_t_2466_);
return v___x_2469_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_partition(lean_object* v_00_u03b1_2470_, lean_object* v_00_u03b2_2471_, lean_object* v_cmp_2472_, lean_object* v_f_2473_, lean_object* v_t_2474_){
_start:
{
lean_object* v___f_2475_; lean_object* v___x_2476_; lean_object* v___x_2477_; 
v___f_2475_ = lean_alloc_closure((void*)(l_Std_DTreeMap_partition___redArg___lam__0), 5, 2);
lean_closure_set(v___f_2475_, 0, v_f_2473_);
lean_closure_set(v___f_2475_, 1, v_cmp_2472_);
v___x_2476_ = ((lean_object*)(l_Std_DTreeMap_partition___redArg___closed__0));
v___x_2477_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_2475_, v___x_2476_, v_t_2474_);
return v___x_2477_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_forM___redArg___lam__0(lean_object* v_f_2478_, lean_object* v_x_2479_, lean_object* v_k_2480_, lean_object* v_v_2481_){
_start:
{
lean_object* v___x_2482_; 
v___x_2482_ = lean_apply_2(v_f_2478_, v_k_2480_, v_v_2481_);
return v___x_2482_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_forM___redArg(lean_object* v_inst_2483_, lean_object* v_f_2484_, lean_object* v_t_2485_){
_start:
{
lean_object* v___f_2486_; lean_object* v___f_2487_; lean_object* v___f_2488_; lean_object* v___f_2489_; lean_object* v___f_2490_; lean_object* v___f_2491_; lean_object* v___f_2492_; lean_object* v___f_2493_; lean_object* v___x_2494_; lean_object* v___x_2495_; 
v___f_2486_ = lean_ctor_get(v_inst_2483_, 0);
lean_inc_ref(v___f_2486_);
v___f_2487_ = lean_ctor_get(v_inst_2483_, 1);
lean_inc(v___f_2487_);
lean_dec_ref(v_inst_2483_);
v___f_2488_ = lean_ctor_get(v___f_2486_, 0);
lean_inc_ref(v___f_2488_);
v___f_2489_ = lean_ctor_get(v___f_2486_, 1);
lean_inc(v___f_2489_);
v___f_2490_ = lean_ctor_get(v___f_2486_, 2);
lean_inc(v___f_2490_);
v___f_2491_ = lean_ctor_get(v___f_2486_, 3);
lean_inc(v___f_2491_);
v___f_2492_ = lean_ctor_get(v___f_2486_, 4);
lean_inc(v___f_2492_);
lean_dec_ref(v___f_2486_);
v___f_2493_ = lean_alloc_closure((void*)(l_Std_DTreeMap_forM___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2493_, 0, v_f_2484_);
v___x_2494_ = lean_box(0);
v___x_2495_ = l_Std_DTreeMap_Internal_Impl_foldlM___flat___redArg(v___f_2488_, v___f_2489_, v___f_2490_, v___f_2491_, v___f_2492_, v___f_2487_, v___f_2493_, v___x_2494_, v_t_2485_);
return v___x_2495_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_forM(lean_object* v_00_u03b1_2496_, lean_object* v_00_u03b2_2497_, lean_object* v_cmp_2498_, lean_object* v_m_2499_, lean_object* v_inst_2500_, lean_object* v_f_2501_, lean_object* v_t_2502_){
_start:
{
lean_object* v___f_2503_; lean_object* v___f_2504_; lean_object* v___f_2505_; lean_object* v___f_2506_; lean_object* v___f_2507_; lean_object* v___f_2508_; lean_object* v___f_2509_; lean_object* v___f_2510_; lean_object* v___x_2511_; lean_object* v___x_2512_; 
v___f_2503_ = lean_ctor_get(v_inst_2500_, 0);
lean_inc_ref(v___f_2503_);
v___f_2504_ = lean_ctor_get(v_inst_2500_, 1);
lean_inc(v___f_2504_);
lean_dec_ref(v_inst_2500_);
v___f_2505_ = lean_ctor_get(v___f_2503_, 0);
lean_inc_ref(v___f_2505_);
v___f_2506_ = lean_ctor_get(v___f_2503_, 1);
lean_inc(v___f_2506_);
v___f_2507_ = lean_ctor_get(v___f_2503_, 2);
lean_inc(v___f_2507_);
v___f_2508_ = lean_ctor_get(v___f_2503_, 3);
lean_inc(v___f_2508_);
v___f_2509_ = lean_ctor_get(v___f_2503_, 4);
lean_inc(v___f_2509_);
lean_dec_ref(v___f_2503_);
v___f_2510_ = lean_alloc_closure((void*)(l_Std_DTreeMap_forM___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2510_, 0, v_f_2501_);
v___x_2511_ = lean_box(0);
v___x_2512_ = l_Std_DTreeMap_Internal_Impl_foldlM___flat___redArg(v___f_2505_, v___f_2506_, v___f_2507_, v___f_2508_, v___f_2509_, v___f_2504_, v___f_2510_, v___x_2511_, v_t_2502_);
return v___x_2512_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_forM___boxed(lean_object* v_00_u03b1_2513_, lean_object* v_00_u03b2_2514_, lean_object* v_cmp_2515_, lean_object* v_m_2516_, lean_object* v_inst_2517_, lean_object* v_f_2518_, lean_object* v_t_2519_){
_start:
{
lean_object* v_res_2520_; 
v_res_2520_ = l_Std_DTreeMap_forM(v_00_u03b1_2513_, v_00_u03b2_2514_, v_cmp_2515_, v_m_2516_, v_inst_2517_, v_f_2518_, v_t_2519_);
lean_dec_ref(v_cmp_2515_);
return v_res_2520_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_forIn___redArg___lam__0(lean_object* v___f_2521_, lean_object* v_____do__lift_2522_){
_start:
{
lean_object* v_a_2523_; lean_object* v___x_2524_; 
v_a_2523_ = lean_ctor_get(v_____do__lift_2522_, 0);
lean_inc(v_a_2523_);
lean_dec_ref(v_____do__lift_2522_);
v___x_2524_ = lean_apply_2(v___f_2521_, lean_box(0), v_a_2523_);
return v___x_2524_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_forIn___redArg(lean_object* v_inst_2525_, lean_object* v_f_2526_, lean_object* v_init_2527_, lean_object* v_t_2528_){
_start:
{
lean_object* v_toApplicative_2529_; lean_object* v_toBind_2530_; lean_object* v___f_2531_; lean_object* v___f_2532_; lean_object* v___f_2533_; lean_object* v___f_2534_; lean_object* v___f_2535_; lean_object* v___f_2536_; lean_object* v___x_2537_; lean_object* v___x_2538_; 
v_toApplicative_2529_ = lean_ctor_get(v_inst_2525_, 0);
lean_inc_ref(v_toApplicative_2529_);
v_toBind_2530_ = lean_ctor_get(v_inst_2525_, 1);
lean_inc_n(v_toBind_2530_, 2);
lean_dec_ref(v_inst_2525_);
v___f_2531_ = lean_ctor_get(v_toApplicative_2529_, 0);
lean_inc_ref(v___f_2531_);
v___f_2532_ = lean_ctor_get(v_toApplicative_2529_, 1);
lean_inc_n(v___f_2532_, 2);
v___f_2533_ = lean_ctor_get(v_toApplicative_2529_, 2);
lean_inc(v___f_2533_);
v___f_2534_ = lean_ctor_get(v_toApplicative_2529_, 3);
lean_inc(v___f_2534_);
v___f_2535_ = lean_ctor_get(v_toApplicative_2529_, 4);
lean_inc(v___f_2535_);
lean_dec_ref(v_toApplicative_2529_);
v___f_2536_ = lean_alloc_closure((void*)(l_Std_DTreeMap_forIn___redArg___lam__0), 2, 1);
lean_closure_set(v___f_2536_, 0, v___f_2532_);
v___x_2537_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___f_2531_, v___f_2532_, v___f_2533_, v___f_2534_, v___f_2535_, v_toBind_2530_, v_f_2526_, v_init_2527_, v_t_2528_);
v___x_2538_ = lean_apply_4(v_toBind_2530_, lean_box(0), lean_box(0), v___x_2537_, v___f_2536_);
return v___x_2538_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_forIn(lean_object* v_00_u03b1_2539_, lean_object* v_00_u03b2_2540_, lean_object* v_cmp_2541_, lean_object* v_00_u03b4_2542_, lean_object* v_m_2543_, lean_object* v_inst_2544_, lean_object* v_f_2545_, lean_object* v_init_2546_, lean_object* v_t_2547_){
_start:
{
lean_object* v_toApplicative_2548_; lean_object* v_toBind_2549_; lean_object* v___f_2550_; lean_object* v___f_2551_; lean_object* v___f_2552_; lean_object* v___f_2553_; lean_object* v___f_2554_; lean_object* v___f_2555_; lean_object* v___x_2556_; lean_object* v___x_2557_; 
v_toApplicative_2548_ = lean_ctor_get(v_inst_2544_, 0);
lean_inc_ref(v_toApplicative_2548_);
v_toBind_2549_ = lean_ctor_get(v_inst_2544_, 1);
lean_inc_n(v_toBind_2549_, 2);
lean_dec_ref(v_inst_2544_);
v___f_2550_ = lean_ctor_get(v_toApplicative_2548_, 0);
lean_inc_ref(v___f_2550_);
v___f_2551_ = lean_ctor_get(v_toApplicative_2548_, 1);
lean_inc_n(v___f_2551_, 2);
v___f_2552_ = lean_ctor_get(v_toApplicative_2548_, 2);
lean_inc(v___f_2552_);
v___f_2553_ = lean_ctor_get(v_toApplicative_2548_, 3);
lean_inc(v___f_2553_);
v___f_2554_ = lean_ctor_get(v_toApplicative_2548_, 4);
lean_inc(v___f_2554_);
lean_dec_ref(v_toApplicative_2548_);
v___f_2555_ = lean_alloc_closure((void*)(l_Std_DTreeMap_forIn___redArg___lam__0), 2, 1);
lean_closure_set(v___f_2555_, 0, v___f_2551_);
v___x_2556_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___f_2550_, v___f_2551_, v___f_2552_, v___f_2553_, v___f_2554_, v_toBind_2549_, v_f_2545_, v_init_2546_, v_t_2547_);
v___x_2557_ = lean_apply_4(v_toBind_2549_, lean_box(0), lean_box(0), v___x_2556_, v___f_2555_);
return v___x_2557_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_forIn___boxed(lean_object* v_00_u03b1_2558_, lean_object* v_00_u03b2_2559_, lean_object* v_cmp_2560_, lean_object* v_00_u03b4_2561_, lean_object* v_m_2562_, lean_object* v_inst_2563_, lean_object* v_f_2564_, lean_object* v_init_2565_, lean_object* v_t_2566_){
_start:
{
lean_object* v_res_2567_; 
v_res_2567_ = l_Std_DTreeMap_forIn(v_00_u03b1_2558_, v_00_u03b2_2559_, v_cmp_2560_, v_00_u03b4_2561_, v_m_2562_, v_inst_2563_, v_f_2564_, v_init_2565_, v_t_2566_);
lean_dec_ref(v_cmp_2560_);
return v_res_2567_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instForMSigmaOfMonad___redArg___lam__0(lean_object* v_f_2568_, lean_object* v_x_2569_, lean_object* v_k_2570_, lean_object* v_v_2571_){
_start:
{
lean_object* v___x_2572_; lean_object* v___x_2573_; 
v___x_2572_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2572_, 0, v_k_2570_);
lean_ctor_set(v___x_2572_, 1, v_v_2571_);
v___x_2573_ = lean_apply_1(v_f_2568_, v___x_2572_);
return v___x_2573_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instForMSigmaOfMonad___redArg___lam__1(lean_object* v_inst_2574_, lean_object* v_t_2575_, lean_object* v_f_2576_){
_start:
{
lean_object* v___f_2577_; lean_object* v___f_2578_; lean_object* v___f_2579_; lean_object* v___f_2580_; lean_object* v___f_2581_; lean_object* v___f_2582_; lean_object* v___f_2583_; lean_object* v___f_2584_; lean_object* v___x_2585_; lean_object* v___x_2586_; 
v___f_2577_ = lean_ctor_get(v_inst_2574_, 0);
lean_inc_ref(v___f_2577_);
v___f_2578_ = lean_ctor_get(v_inst_2574_, 1);
lean_inc(v___f_2578_);
lean_dec_ref(v_inst_2574_);
v___f_2579_ = lean_ctor_get(v___f_2577_, 0);
lean_inc_ref(v___f_2579_);
v___f_2580_ = lean_ctor_get(v___f_2577_, 1);
lean_inc(v___f_2580_);
v___f_2581_ = lean_ctor_get(v___f_2577_, 2);
lean_inc(v___f_2581_);
v___f_2582_ = lean_ctor_get(v___f_2577_, 3);
lean_inc(v___f_2582_);
v___f_2583_ = lean_ctor_get(v___f_2577_, 4);
lean_inc(v___f_2583_);
lean_dec_ref(v___f_2577_);
v___f_2584_ = lean_alloc_closure((void*)(l_Std_DTreeMap_instForMSigmaOfMonad___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2584_, 0, v_f_2576_);
v___x_2585_ = lean_box(0);
v___x_2586_ = l_Std_DTreeMap_Internal_Impl_foldlM___flat___redArg(v___f_2579_, v___f_2580_, v___f_2581_, v___f_2582_, v___f_2583_, v___f_2578_, v___f_2584_, v___x_2585_, v_t_2575_);
return v___x_2586_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instForMSigmaOfMonad___redArg(lean_object* v_inst_2587_){
_start:
{
lean_object* v___f_2588_; 
v___f_2588_ = lean_alloc_closure((void*)(l_Std_DTreeMap_instForMSigmaOfMonad___redArg___lam__1), 3, 1);
lean_closure_set(v___f_2588_, 0, v_inst_2587_);
return v___f_2588_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instForMSigmaOfMonad(lean_object* v_00_u03b1_2589_, lean_object* v_00_u03b2_2590_, lean_object* v_cmp_2591_, lean_object* v_m_2592_, lean_object* v_inst_2593_){
_start:
{
lean_object* v___f_2594_; 
v___f_2594_ = lean_alloc_closure((void*)(l_Std_DTreeMap_instForMSigmaOfMonad___redArg___lam__1), 3, 1);
lean_closure_set(v___f_2594_, 0, v_inst_2593_);
return v___f_2594_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instForMSigmaOfMonad___boxed(lean_object* v_00_u03b1_2595_, lean_object* v_00_u03b2_2596_, lean_object* v_cmp_2597_, lean_object* v_m_2598_, lean_object* v_inst_2599_){
_start:
{
lean_object* v_res_2600_; 
v_res_2600_ = l_Std_DTreeMap_instForMSigmaOfMonad(v_00_u03b1_2595_, v_00_u03b2_2596_, v_cmp_2597_, v_m_2598_, v_inst_2599_);
lean_dec_ref(v_cmp_2597_);
return v_res_2600_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instForInSigmaOfMonad___redArg___lam__0(lean_object* v_f_2601_, lean_object* v_a_2602_, lean_object* v_b_2603_, lean_object* v_acc_2604_){
_start:
{
lean_object* v___x_2605_; lean_object* v___x_2606_; 
v___x_2605_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2605_, 0, v_a_2602_);
lean_ctor_set(v___x_2605_, 1, v_b_2603_);
v___x_2606_ = lean_apply_2(v_f_2601_, v___x_2605_, v_acc_2604_);
return v___x_2606_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instForInSigmaOfMonad___redArg___lam__2(lean_object* v_inst_2607_, lean_object* v_00_u03b2_2608_, lean_object* v_m_2609_, lean_object* v_init_2610_, lean_object* v_f_2611_){
_start:
{
lean_object* v_toApplicative_2612_; lean_object* v_toBind_2613_; lean_object* v___f_2614_; lean_object* v___f_2615_; lean_object* v___f_2616_; lean_object* v___f_2617_; lean_object* v___f_2618_; lean_object* v___f_2619_; lean_object* v___f_2620_; lean_object* v___x_2621_; lean_object* v___x_2622_; 
v_toApplicative_2612_ = lean_ctor_get(v_inst_2607_, 0);
lean_inc_ref(v_toApplicative_2612_);
v_toBind_2613_ = lean_ctor_get(v_inst_2607_, 1);
lean_inc_n(v_toBind_2613_, 2);
lean_dec_ref(v_inst_2607_);
v___f_2614_ = lean_ctor_get(v_toApplicative_2612_, 0);
lean_inc_ref(v___f_2614_);
v___f_2615_ = lean_ctor_get(v_toApplicative_2612_, 1);
lean_inc_n(v___f_2615_, 2);
v___f_2616_ = lean_ctor_get(v_toApplicative_2612_, 2);
lean_inc(v___f_2616_);
v___f_2617_ = lean_ctor_get(v_toApplicative_2612_, 3);
lean_inc(v___f_2617_);
v___f_2618_ = lean_ctor_get(v_toApplicative_2612_, 4);
lean_inc(v___f_2618_);
lean_dec_ref(v_toApplicative_2612_);
v___f_2619_ = lean_alloc_closure((void*)(l_Std_DTreeMap_instForInSigmaOfMonad___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2619_, 0, v_f_2611_);
v___f_2620_ = lean_alloc_closure((void*)(l_Std_DTreeMap_forIn___redArg___lam__0), 2, 1);
lean_closure_set(v___f_2620_, 0, v___f_2615_);
v___x_2621_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___f_2614_, v___f_2615_, v___f_2616_, v___f_2617_, v___f_2618_, v_toBind_2613_, v___f_2619_, v_init_2610_, v_m_2609_);
v___x_2622_ = lean_apply_4(v_toBind_2613_, lean_box(0), lean_box(0), v___x_2621_, v___f_2620_);
return v___x_2622_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instForInSigmaOfMonad___redArg(lean_object* v_inst_2623_){
_start:
{
lean_object* v___f_2624_; 
v___f_2624_ = lean_alloc_closure((void*)(l_Std_DTreeMap_instForInSigmaOfMonad___redArg___lam__2), 5, 1);
lean_closure_set(v___f_2624_, 0, v_inst_2623_);
return v___f_2624_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instForInSigmaOfMonad(lean_object* v_00_u03b1_2625_, lean_object* v_00_u03b2_2626_, lean_object* v_cmp_2627_, lean_object* v_m_2628_, lean_object* v_inst_2629_){
_start:
{
lean_object* v___f_2630_; 
v___f_2630_ = lean_alloc_closure((void*)(l_Std_DTreeMap_instForInSigmaOfMonad___redArg___lam__2), 5, 1);
lean_closure_set(v___f_2630_, 0, v_inst_2629_);
return v___f_2630_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instForInSigmaOfMonad___boxed(lean_object* v_00_u03b1_2631_, lean_object* v_00_u03b2_2632_, lean_object* v_cmp_2633_, lean_object* v_m_2634_, lean_object* v_inst_2635_){
_start:
{
lean_object* v_res_2636_; 
v_res_2636_ = l_Std_DTreeMap_instForInSigmaOfMonad(v_00_u03b1_2631_, v_00_u03b2_2632_, v_cmp_2633_, v_m_2634_, v_inst_2635_);
lean_dec_ref(v_cmp_2633_);
return v_res_2636_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_forMUncurried___redArg___lam__0(lean_object* v_f_2637_, lean_object* v_x_2638_, lean_object* v_k_2639_, lean_object* v_v_2640_){
_start:
{
lean_object* v___x_2641_; lean_object* v___x_2642_; 
v___x_2641_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2641_, 0, v_k_2639_);
lean_ctor_set(v___x_2641_, 1, v_v_2640_);
v___x_2642_ = lean_apply_1(v_f_2637_, v___x_2641_);
return v___x_2642_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_forMUncurried___redArg(lean_object* v_inst_2643_, lean_object* v_f_2644_, lean_object* v_t_2645_){
_start:
{
lean_object* v___f_2646_; lean_object* v___f_2647_; lean_object* v___f_2648_; lean_object* v___f_2649_; lean_object* v___f_2650_; lean_object* v___f_2651_; lean_object* v___f_2652_; lean_object* v___f_2653_; lean_object* v___x_2654_; lean_object* v___x_2655_; 
v___f_2646_ = lean_ctor_get(v_inst_2643_, 0);
lean_inc_ref(v___f_2646_);
v___f_2647_ = lean_ctor_get(v_inst_2643_, 1);
lean_inc(v___f_2647_);
lean_dec_ref(v_inst_2643_);
v___f_2648_ = lean_ctor_get(v___f_2646_, 0);
lean_inc_ref(v___f_2648_);
v___f_2649_ = lean_ctor_get(v___f_2646_, 1);
lean_inc(v___f_2649_);
v___f_2650_ = lean_ctor_get(v___f_2646_, 2);
lean_inc(v___f_2650_);
v___f_2651_ = lean_ctor_get(v___f_2646_, 3);
lean_inc(v___f_2651_);
v___f_2652_ = lean_ctor_get(v___f_2646_, 4);
lean_inc(v___f_2652_);
lean_dec_ref(v___f_2646_);
v___f_2653_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Const_forMUncurried___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2653_, 0, v_f_2644_);
v___x_2654_ = lean_box(0);
v___x_2655_ = l_Std_DTreeMap_Internal_Impl_foldlM___flat___redArg(v___f_2648_, v___f_2649_, v___f_2650_, v___f_2651_, v___f_2652_, v___f_2647_, v___f_2653_, v___x_2654_, v_t_2645_);
return v___x_2655_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_forMUncurried(lean_object* v_00_u03b1_2656_, lean_object* v_cmp_2657_, lean_object* v_m_2658_, lean_object* v_inst_2659_, lean_object* v_00_u03b2_2660_, lean_object* v_f_2661_, lean_object* v_t_2662_){
_start:
{
lean_object* v___f_2663_; lean_object* v___f_2664_; lean_object* v___f_2665_; lean_object* v___f_2666_; lean_object* v___f_2667_; lean_object* v___f_2668_; lean_object* v___f_2669_; lean_object* v___f_2670_; lean_object* v___x_2671_; lean_object* v___x_2672_; 
v___f_2663_ = lean_ctor_get(v_inst_2659_, 0);
lean_inc_ref(v___f_2663_);
v___f_2664_ = lean_ctor_get(v_inst_2659_, 1);
lean_inc(v___f_2664_);
lean_dec_ref(v_inst_2659_);
v___f_2665_ = lean_ctor_get(v___f_2663_, 0);
lean_inc_ref(v___f_2665_);
v___f_2666_ = lean_ctor_get(v___f_2663_, 1);
lean_inc(v___f_2666_);
v___f_2667_ = lean_ctor_get(v___f_2663_, 2);
lean_inc(v___f_2667_);
v___f_2668_ = lean_ctor_get(v___f_2663_, 3);
lean_inc(v___f_2668_);
v___f_2669_ = lean_ctor_get(v___f_2663_, 4);
lean_inc(v___f_2669_);
lean_dec_ref(v___f_2663_);
v___f_2670_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Const_forMUncurried___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2670_, 0, v_f_2661_);
v___x_2671_ = lean_box(0);
v___x_2672_ = l_Std_DTreeMap_Internal_Impl_foldlM___flat___redArg(v___f_2665_, v___f_2666_, v___f_2667_, v___f_2668_, v___f_2669_, v___f_2664_, v___f_2670_, v___x_2671_, v_t_2662_);
return v___x_2672_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_forMUncurried___boxed(lean_object* v_00_u03b1_2673_, lean_object* v_cmp_2674_, lean_object* v_m_2675_, lean_object* v_inst_2676_, lean_object* v_00_u03b2_2677_, lean_object* v_f_2678_, lean_object* v_t_2679_){
_start:
{
lean_object* v_res_2680_; 
v_res_2680_ = l_Std_DTreeMap_Const_forMUncurried(v_00_u03b1_2673_, v_cmp_2674_, v_m_2675_, v_inst_2676_, v_00_u03b2_2677_, v_f_2678_, v_t_2679_);
lean_dec_ref(v_cmp_2674_);
return v_res_2680_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_forInUncurried___redArg___lam__0(lean_object* v_f_2681_, lean_object* v_a_2682_, lean_object* v_b_2683_, lean_object* v_acc_2684_){
_start:
{
lean_object* v___x_2685_; lean_object* v___x_2686_; 
v___x_2685_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2685_, 0, v_a_2682_);
lean_ctor_set(v___x_2685_, 1, v_b_2683_);
v___x_2686_ = lean_apply_2(v_f_2681_, v___x_2685_, v_acc_2684_);
return v___x_2686_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_forInUncurried___redArg(lean_object* v_inst_2687_, lean_object* v_f_2688_, lean_object* v_init_2689_, lean_object* v_t_2690_){
_start:
{
lean_object* v_toApplicative_2691_; lean_object* v_toBind_2692_; lean_object* v___f_2693_; lean_object* v___f_2694_; lean_object* v___f_2695_; lean_object* v___f_2696_; lean_object* v___f_2697_; lean_object* v___f_2698_; lean_object* v___f_2699_; lean_object* v___x_2700_; lean_object* v___x_2701_; 
v_toApplicative_2691_ = lean_ctor_get(v_inst_2687_, 0);
lean_inc_ref(v_toApplicative_2691_);
v_toBind_2692_ = lean_ctor_get(v_inst_2687_, 1);
lean_inc_n(v_toBind_2692_, 2);
lean_dec_ref(v_inst_2687_);
v___f_2693_ = lean_ctor_get(v_toApplicative_2691_, 0);
lean_inc_ref(v___f_2693_);
v___f_2694_ = lean_ctor_get(v_toApplicative_2691_, 1);
lean_inc_n(v___f_2694_, 2);
v___f_2695_ = lean_ctor_get(v_toApplicative_2691_, 2);
lean_inc(v___f_2695_);
v___f_2696_ = lean_ctor_get(v_toApplicative_2691_, 3);
lean_inc(v___f_2696_);
v___f_2697_ = lean_ctor_get(v_toApplicative_2691_, 4);
lean_inc(v___f_2697_);
lean_dec_ref(v_toApplicative_2691_);
v___f_2698_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Const_forInUncurried___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2698_, 0, v_f_2688_);
v___f_2699_ = lean_alloc_closure((void*)(l_Std_DTreeMap_forIn___redArg___lam__0), 2, 1);
lean_closure_set(v___f_2699_, 0, v___f_2694_);
v___x_2700_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___f_2693_, v___f_2694_, v___f_2695_, v___f_2696_, v___f_2697_, v_toBind_2692_, v___f_2698_, v_init_2689_, v_t_2690_);
v___x_2701_ = lean_apply_4(v_toBind_2692_, lean_box(0), lean_box(0), v___x_2700_, v___f_2699_);
return v___x_2701_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_forInUncurried(lean_object* v_00_u03b1_2702_, lean_object* v_cmp_2703_, lean_object* v_00_u03b4_2704_, lean_object* v_m_2705_, lean_object* v_inst_2706_, lean_object* v_00_u03b2_2707_, lean_object* v_f_2708_, lean_object* v_init_2709_, lean_object* v_t_2710_){
_start:
{
lean_object* v_toApplicative_2711_; lean_object* v_toBind_2712_; lean_object* v___f_2713_; lean_object* v___f_2714_; lean_object* v___f_2715_; lean_object* v___f_2716_; lean_object* v___f_2717_; lean_object* v___f_2718_; lean_object* v___f_2719_; lean_object* v___x_2720_; lean_object* v___x_2721_; 
v_toApplicative_2711_ = lean_ctor_get(v_inst_2706_, 0);
lean_inc_ref(v_toApplicative_2711_);
v_toBind_2712_ = lean_ctor_get(v_inst_2706_, 1);
lean_inc_n(v_toBind_2712_, 2);
lean_dec_ref(v_inst_2706_);
v___f_2713_ = lean_ctor_get(v_toApplicative_2711_, 0);
lean_inc_ref(v___f_2713_);
v___f_2714_ = lean_ctor_get(v_toApplicative_2711_, 1);
lean_inc_n(v___f_2714_, 2);
v___f_2715_ = lean_ctor_get(v_toApplicative_2711_, 2);
lean_inc(v___f_2715_);
v___f_2716_ = lean_ctor_get(v_toApplicative_2711_, 3);
lean_inc(v___f_2716_);
v___f_2717_ = lean_ctor_get(v_toApplicative_2711_, 4);
lean_inc(v___f_2717_);
lean_dec_ref(v_toApplicative_2711_);
v___f_2718_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Const_forInUncurried___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2718_, 0, v_f_2708_);
v___f_2719_ = lean_alloc_closure((void*)(l_Std_DTreeMap_forIn___redArg___lam__0), 2, 1);
lean_closure_set(v___f_2719_, 0, v___f_2714_);
v___x_2720_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___f_2713_, v___f_2714_, v___f_2715_, v___f_2716_, v___f_2717_, v_toBind_2712_, v___f_2718_, v_init_2709_, v_t_2710_);
v___x_2721_ = lean_apply_4(v_toBind_2712_, lean_box(0), lean_box(0), v___x_2720_, v___f_2719_);
return v___x_2721_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_forInUncurried___boxed(lean_object* v_00_u03b1_2722_, lean_object* v_cmp_2723_, lean_object* v_00_u03b4_2724_, lean_object* v_m_2725_, lean_object* v_inst_2726_, lean_object* v_00_u03b2_2727_, lean_object* v_f_2728_, lean_object* v_init_2729_, lean_object* v_t_2730_){
_start:
{
lean_object* v_res_2731_; 
v_res_2731_ = l_Std_DTreeMap_Const_forInUncurried(v_00_u03b1_2722_, v_cmp_2723_, v_00_u03b4_2724_, v_m_2725_, v_inst_2726_, v_00_u03b2_2727_, v_f_2728_, v_init_2729_, v_t_2730_);
lean_dec_ref(v_cmp_2723_);
return v_res_2731_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_any___redArg___lam__0(lean_object* v_p_2732_, lean_object* v___x_2733_, lean_object* v___x_2734_, lean_object* v_a_2735_, lean_object* v_b_2736_, lean_object* v_acc_2737_){
_start:
{
lean_object* v___x_2738_; uint8_t v___x_2739_; 
v___x_2738_ = lean_apply_2(v_p_2732_, v_a_2735_, v_b_2736_);
v___x_2739_ = lean_unbox(v___x_2738_);
if (v___x_2739_ == 0)
{
lean_object* v___x_2740_; 
v___x_2740_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2740_, 0, v___x_2733_);
return v___x_2740_;
}
else
{
lean_object* v___x_2741_; lean_object* v___x_2742_; lean_object* v___x_2743_; 
lean_dec_ref(v___x_2733_);
v___x_2741_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2741_, 0, v___x_2738_);
v___x_2742_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2742_, 0, v___x_2741_);
lean_ctor_set(v___x_2742_, 1, v___x_2734_);
v___x_2743_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2743_, 0, v___x_2742_);
return v___x_2743_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_any___redArg___lam__0___boxed(lean_object* v_p_2744_, lean_object* v___x_2745_, lean_object* v___x_2746_, lean_object* v_a_2747_, lean_object* v_b_2748_, lean_object* v_acc_2749_){
_start:
{
lean_object* v_res_2750_; 
v_res_2750_ = l_Std_DTreeMap_any___redArg___lam__0(v_p_2744_, v___x_2745_, v___x_2746_, v_a_2747_, v_b_2748_, v_acc_2749_);
lean_dec_ref(v_acc_2749_);
return v_res_2750_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_any___redArg(lean_object* v_t_2754_, lean_object* v_p_2755_){
_start:
{
lean_object* v___y_2757_; lean_object* v___f_2762_; lean_object* v___f_2763_; lean_object* v___f_2764_; lean_object* v___f_2765_; lean_object* v___f_2766_; lean_object* v___x_2767_; lean_object* v___x_2768_; lean_object* v___x_2769_; lean_object* v___f_2770_; lean_object* v___x_2771_; lean_object* v_a_2772_; 
v___f_2762_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__2));
v___f_2763_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__3));
v___f_2764_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__4));
v___f_2765_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__5));
v___f_2766_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__6));
v___x_2767_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__7));
v___x_2768_ = lean_box(0);
v___x_2769_ = ((lean_object*)(l_Std_DTreeMap_any___redArg___closed__0));
v___f_2770_ = lean_alloc_closure((void*)(l_Std_DTreeMap_any___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_2770_, 0, v_p_2755_);
lean_closure_set(v___f_2770_, 1, v___x_2769_);
lean_closure_set(v___f_2770_, 2, v___x_2768_);
v___x_2771_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___x_2767_, v___f_2762_, v___f_2763_, v___f_2764_, v___f_2765_, v___f_2766_, v___f_2770_, v___x_2769_, v_t_2754_);
v_a_2772_ = lean_ctor_get(v___x_2771_, 0);
lean_inc(v_a_2772_);
lean_dec(v___x_2771_);
v___y_2757_ = v_a_2772_;
goto v___jp_2756_;
v___jp_2756_:
{
lean_object* v_fst_2758_; 
v_fst_2758_ = lean_ctor_get(v___y_2757_, 0);
lean_inc(v_fst_2758_);
lean_dec_ref(v___y_2757_);
if (lean_obj_tag(v_fst_2758_) == 0)
{
uint8_t v___x_2759_; 
v___x_2759_ = 0;
return v___x_2759_;
}
else
{
lean_object* v_val_2760_; uint8_t v___x_2761_; 
v_val_2760_ = lean_ctor_get(v_fst_2758_, 0);
lean_inc(v_val_2760_);
lean_dec_ref_known(v_fst_2758_, 1);
v___x_2761_ = lean_unbox(v_val_2760_);
lean_dec(v_val_2760_);
return v___x_2761_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_any___redArg___boxed(lean_object* v_t_2773_, lean_object* v_p_2774_){
_start:
{
uint8_t v_res_2775_; lean_object* v_r_2776_; 
v_res_2775_ = l_Std_DTreeMap_any___redArg(v_t_2773_, v_p_2774_);
v_r_2776_ = lean_box(v_res_2775_);
return v_r_2776_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_any(lean_object* v_00_u03b1_2777_, lean_object* v_00_u03b2_2778_, lean_object* v_cmp_2779_, lean_object* v_t_2780_, lean_object* v_p_2781_){
_start:
{
lean_object* v___y_2783_; lean_object* v___f_2788_; lean_object* v___f_2789_; lean_object* v___f_2790_; lean_object* v___f_2791_; lean_object* v___f_2792_; lean_object* v___x_2793_; lean_object* v___x_2794_; lean_object* v___x_2795_; lean_object* v___f_2796_; lean_object* v___x_2797_; lean_object* v_a_2798_; 
v___f_2788_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__2));
v___f_2789_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__3));
v___f_2790_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__4));
v___f_2791_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__5));
v___f_2792_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__6));
v___x_2793_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__7));
v___x_2794_ = lean_box(0);
v___x_2795_ = ((lean_object*)(l_Std_DTreeMap_any___redArg___closed__0));
v___f_2796_ = lean_alloc_closure((void*)(l_Std_DTreeMap_any___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_2796_, 0, v_p_2781_);
lean_closure_set(v___f_2796_, 1, v___x_2795_);
lean_closure_set(v___f_2796_, 2, v___x_2794_);
v___x_2797_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___x_2793_, v___f_2788_, v___f_2789_, v___f_2790_, v___f_2791_, v___f_2792_, v___f_2796_, v___x_2795_, v_t_2780_);
v_a_2798_ = lean_ctor_get(v___x_2797_, 0);
lean_inc(v_a_2798_);
lean_dec(v___x_2797_);
v___y_2783_ = v_a_2798_;
goto v___jp_2782_;
v___jp_2782_:
{
lean_object* v_fst_2784_; 
v_fst_2784_ = lean_ctor_get(v___y_2783_, 0);
lean_inc(v_fst_2784_);
lean_dec_ref(v___y_2783_);
if (lean_obj_tag(v_fst_2784_) == 0)
{
uint8_t v___x_2785_; 
v___x_2785_ = 0;
return v___x_2785_;
}
else
{
lean_object* v_val_2786_; uint8_t v___x_2787_; 
v_val_2786_ = lean_ctor_get(v_fst_2784_, 0);
lean_inc(v_val_2786_);
lean_dec_ref_known(v_fst_2784_, 1);
v___x_2787_ = lean_unbox(v_val_2786_);
lean_dec(v_val_2786_);
return v___x_2787_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_any___boxed(lean_object* v_00_u03b1_2799_, lean_object* v_00_u03b2_2800_, lean_object* v_cmp_2801_, lean_object* v_t_2802_, lean_object* v_p_2803_){
_start:
{
uint8_t v_res_2804_; lean_object* v_r_2805_; 
v_res_2804_ = l_Std_DTreeMap_any(v_00_u03b1_2799_, v_00_u03b2_2800_, v_cmp_2801_, v_t_2802_, v_p_2803_);
lean_dec_ref(v_cmp_2801_);
v_r_2805_ = lean_box(v_res_2804_);
return v_r_2805_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_all___redArg___lam__0(lean_object* v_p_2806_, lean_object* v___x_2807_, lean_object* v___x_2808_, lean_object* v_a_2809_, lean_object* v_b_2810_, lean_object* v_acc_2811_){
_start:
{
lean_object* v___x_2812_; uint8_t v___x_2813_; 
v___x_2812_ = lean_apply_2(v_p_2806_, v_a_2809_, v_b_2810_);
v___x_2813_ = lean_unbox(v___x_2812_);
if (v___x_2813_ == 0)
{
lean_object* v___x_2814_; lean_object* v___x_2815_; lean_object* v___x_2816_; 
lean_dec_ref(v___x_2808_);
v___x_2814_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2814_, 0, v___x_2812_);
v___x_2815_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2815_, 0, v___x_2814_);
lean_ctor_set(v___x_2815_, 1, v___x_2807_);
v___x_2816_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2816_, 0, v___x_2815_);
return v___x_2816_;
}
else
{
lean_object* v___x_2817_; 
v___x_2817_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2817_, 0, v___x_2808_);
return v___x_2817_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_all___redArg___lam__0___boxed(lean_object* v_p_2818_, lean_object* v___x_2819_, lean_object* v___x_2820_, lean_object* v_a_2821_, lean_object* v_b_2822_, lean_object* v_acc_2823_){
_start:
{
lean_object* v_res_2824_; 
v_res_2824_ = l_Std_DTreeMap_all___redArg___lam__0(v_p_2818_, v___x_2819_, v___x_2820_, v_a_2821_, v_b_2822_, v_acc_2823_);
lean_dec_ref(v_acc_2823_);
return v_res_2824_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_all___redArg(lean_object* v_t_2825_, lean_object* v_p_2826_){
_start:
{
lean_object* v___y_2828_; lean_object* v___f_2833_; lean_object* v___f_2834_; lean_object* v___f_2835_; lean_object* v___f_2836_; lean_object* v___f_2837_; lean_object* v___x_2838_; lean_object* v___x_2839_; lean_object* v___x_2840_; lean_object* v___f_2841_; lean_object* v___x_2842_; lean_object* v_a_2843_; 
v___f_2833_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__2));
v___f_2834_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__3));
v___f_2835_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__4));
v___f_2836_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__5));
v___f_2837_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__6));
v___x_2838_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__7));
v___x_2839_ = lean_box(0);
v___x_2840_ = ((lean_object*)(l_Std_DTreeMap_any___redArg___closed__0));
v___f_2841_ = lean_alloc_closure((void*)(l_Std_DTreeMap_all___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_2841_, 0, v_p_2826_);
lean_closure_set(v___f_2841_, 1, v___x_2839_);
lean_closure_set(v___f_2841_, 2, v___x_2840_);
v___x_2842_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___x_2838_, v___f_2833_, v___f_2834_, v___f_2835_, v___f_2836_, v___f_2837_, v___f_2841_, v___x_2840_, v_t_2825_);
v_a_2843_ = lean_ctor_get(v___x_2842_, 0);
lean_inc(v_a_2843_);
lean_dec(v___x_2842_);
v___y_2828_ = v_a_2843_;
goto v___jp_2827_;
v___jp_2827_:
{
lean_object* v_fst_2829_; 
v_fst_2829_ = lean_ctor_get(v___y_2828_, 0);
lean_inc(v_fst_2829_);
lean_dec_ref(v___y_2828_);
if (lean_obj_tag(v_fst_2829_) == 0)
{
uint8_t v___x_2830_; 
v___x_2830_ = 1;
return v___x_2830_;
}
else
{
lean_object* v_val_2831_; uint8_t v___x_2832_; 
v_val_2831_ = lean_ctor_get(v_fst_2829_, 0);
lean_inc(v_val_2831_);
lean_dec_ref_known(v_fst_2829_, 1);
v___x_2832_ = lean_unbox(v_val_2831_);
lean_dec(v_val_2831_);
return v___x_2832_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_all___redArg___boxed(lean_object* v_t_2844_, lean_object* v_p_2845_){
_start:
{
uint8_t v_res_2846_; lean_object* v_r_2847_; 
v_res_2846_ = l_Std_DTreeMap_all___redArg(v_t_2844_, v_p_2845_);
v_r_2847_ = lean_box(v_res_2846_);
return v_r_2847_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_all(lean_object* v_00_u03b1_2848_, lean_object* v_00_u03b2_2849_, lean_object* v_cmp_2850_, lean_object* v_t_2851_, lean_object* v_p_2852_){
_start:
{
lean_object* v___y_2854_; lean_object* v___f_2859_; lean_object* v___f_2860_; lean_object* v___f_2861_; lean_object* v___f_2862_; lean_object* v___f_2863_; lean_object* v___x_2864_; lean_object* v___x_2865_; lean_object* v___x_2866_; lean_object* v___f_2867_; lean_object* v___x_2868_; lean_object* v_a_2869_; 
v___f_2859_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__2));
v___f_2860_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__3));
v___f_2861_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__4));
v___f_2862_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__5));
v___f_2863_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__6));
v___x_2864_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__7));
v___x_2865_ = lean_box(0);
v___x_2866_ = ((lean_object*)(l_Std_DTreeMap_any___redArg___closed__0));
v___f_2867_ = lean_alloc_closure((void*)(l_Std_DTreeMap_all___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_2867_, 0, v_p_2852_);
lean_closure_set(v___f_2867_, 1, v___x_2865_);
lean_closure_set(v___f_2867_, 2, v___x_2866_);
v___x_2868_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___x_2864_, v___f_2859_, v___f_2860_, v___f_2861_, v___f_2862_, v___f_2863_, v___f_2867_, v___x_2866_, v_t_2851_);
v_a_2869_ = lean_ctor_get(v___x_2868_, 0);
lean_inc(v_a_2869_);
lean_dec(v___x_2868_);
v___y_2854_ = v_a_2869_;
goto v___jp_2853_;
v___jp_2853_:
{
lean_object* v_fst_2855_; 
v_fst_2855_ = lean_ctor_get(v___y_2854_, 0);
lean_inc(v_fst_2855_);
lean_dec_ref(v___y_2854_);
if (lean_obj_tag(v_fst_2855_) == 0)
{
uint8_t v___x_2856_; 
v___x_2856_ = 1;
return v___x_2856_;
}
else
{
lean_object* v_val_2857_; uint8_t v___x_2858_; 
v_val_2857_ = lean_ctor_get(v_fst_2855_, 0);
lean_inc(v_val_2857_);
lean_dec_ref_known(v_fst_2855_, 1);
v___x_2858_ = lean_unbox(v_val_2857_);
lean_dec(v_val_2857_);
return v___x_2858_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_all___boxed(lean_object* v_00_u03b1_2870_, lean_object* v_00_u03b2_2871_, lean_object* v_cmp_2872_, lean_object* v_t_2873_, lean_object* v_p_2874_){
_start:
{
uint8_t v_res_2875_; lean_object* v_r_2876_; 
v_res_2875_ = l_Std_DTreeMap_all(v_00_u03b1_2870_, v_00_u03b2_2871_, v_cmp_2872_, v_t_2873_, v_p_2874_);
lean_dec_ref(v_cmp_2872_);
v_r_2876_ = lean_box(v_res_2875_);
return v_r_2876_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_keys___redArg___lam__0(lean_object* v_x1_2877_, lean_object* v_x2_2878_, lean_object* v_x3_2879_){
_start:
{
lean_object* v___x_2880_; 
v___x_2880_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2880_, 0, v_x1_2877_);
lean_ctor_set(v___x_2880_, 1, v_x3_2879_);
return v___x_2880_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_keys___redArg___lam__0___boxed(lean_object* v_x1_2881_, lean_object* v_x2_2882_, lean_object* v_x3_2883_){
_start:
{
lean_object* v_res_2884_; 
v_res_2884_ = l_Std_DTreeMap_keys___redArg___lam__0(v_x1_2881_, v_x2_2882_, v_x3_2883_);
lean_dec(v_x2_2882_);
return v_res_2884_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_keys___redArg(lean_object* v_t_2886_){
_start:
{
lean_object* v___f_2887_; lean_object* v___x_2888_; lean_object* v___f_2889_; lean_object* v___f_2890_; lean_object* v___f_2891_; lean_object* v___f_2892_; lean_object* v___f_2893_; lean_object* v___x_2894_; lean_object* v___x_2895_; 
v___f_2887_ = ((lean_object*)(l_Std_DTreeMap_keys___redArg___closed__0));
v___x_2888_ = lean_box(0);
v___f_2889_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__2));
v___f_2890_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__3));
v___f_2891_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__4));
v___f_2892_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__5));
v___f_2893_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__6));
v___x_2894_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__7));
v___x_2895_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v___x_2894_, v___f_2889_, v___f_2890_, v___f_2891_, v___f_2892_, v___f_2893_, v___f_2887_, v___x_2888_, v_t_2886_);
return v___x_2895_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_keys(lean_object* v_00_u03b1_2896_, lean_object* v_00_u03b2_2897_, lean_object* v_cmp_2898_, lean_object* v_t_2899_){
_start:
{
lean_object* v___f_2900_; lean_object* v___x_2901_; lean_object* v___f_2902_; lean_object* v___f_2903_; lean_object* v___f_2904_; lean_object* v___f_2905_; lean_object* v___f_2906_; lean_object* v___x_2907_; lean_object* v___x_2908_; 
v___f_2900_ = ((lean_object*)(l_Std_DTreeMap_keys___redArg___closed__0));
v___x_2901_ = lean_box(0);
v___f_2902_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__2));
v___f_2903_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__3));
v___f_2904_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__4));
v___f_2905_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__5));
v___f_2906_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__6));
v___x_2907_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__7));
v___x_2908_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v___x_2907_, v___f_2902_, v___f_2903_, v___f_2904_, v___f_2905_, v___f_2906_, v___f_2900_, v___x_2901_, v_t_2899_);
return v___x_2908_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_keys___boxed(lean_object* v_00_u03b1_2909_, lean_object* v_00_u03b2_2910_, lean_object* v_cmp_2911_, lean_object* v_t_2912_){
_start:
{
lean_object* v_res_2913_; 
v_res_2913_ = l_Std_DTreeMap_keys(v_00_u03b1_2909_, v_00_u03b2_2910_, v_cmp_2911_, v_t_2912_);
lean_dec_ref(v_cmp_2911_);
return v_res_2913_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_keysArray___redArg___lam__0(lean_object* v_l_2914_, lean_object* v_k_2915_, lean_object* v_x_2916_){
_start:
{
lean_object* v___x_2917_; 
v___x_2917_ = lean_array_push(v_l_2914_, v_k_2915_);
return v___x_2917_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_keysArray___redArg___lam__0___boxed(lean_object* v_l_2918_, lean_object* v_k_2919_, lean_object* v_x_2920_){
_start:
{
lean_object* v_res_2921_; 
v_res_2921_ = l_Std_DTreeMap_keysArray___redArg___lam__0(v_l_2918_, v_k_2919_, v_x_2920_);
lean_dec(v_x_2920_);
return v_res_2921_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_keysArray___redArg(lean_object* v_t_2923_){
_start:
{
lean_object* v___f_2924_; lean_object* v___y_2926_; 
v___f_2924_ = ((lean_object*)(l_Std_DTreeMap_keysArray___redArg___closed__0));
if (lean_obj_tag(v_t_2923_) == 0)
{
lean_object* v_size_2929_; 
v_size_2929_ = lean_ctor_get(v_t_2923_, 0);
lean_inc(v_size_2929_);
v___y_2926_ = v_size_2929_;
goto v___jp_2925_;
}
else
{
lean_object* v___x_2930_; 
v___x_2930_ = lean_unsigned_to_nat(0u);
v___y_2926_ = v___x_2930_;
goto v___jp_2925_;
}
v___jp_2925_:
{
lean_object* v___x_2927_; lean_object* v___x_2928_; 
v___x_2927_ = lean_mk_empty_array_with_capacity(v___y_2926_);
lean_dec(v___y_2926_);
v___x_2928_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_2924_, v___x_2927_, v_t_2923_);
return v___x_2928_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_keysArray(lean_object* v_00_u03b1_2931_, lean_object* v_00_u03b2_2932_, lean_object* v_cmp_2933_, lean_object* v_t_2934_){
_start:
{
lean_object* v___f_2935_; lean_object* v___y_2937_; 
v___f_2935_ = ((lean_object*)(l_Std_DTreeMap_keysArray___redArg___closed__0));
if (lean_obj_tag(v_t_2934_) == 0)
{
lean_object* v_size_2940_; 
v_size_2940_ = lean_ctor_get(v_t_2934_, 0);
lean_inc(v_size_2940_);
v___y_2937_ = v_size_2940_;
goto v___jp_2936_;
}
else
{
lean_object* v___x_2941_; 
v___x_2941_ = lean_unsigned_to_nat(0u);
v___y_2937_ = v___x_2941_;
goto v___jp_2936_;
}
v___jp_2936_:
{
lean_object* v___x_2938_; lean_object* v___x_2939_; 
v___x_2938_ = lean_mk_empty_array_with_capacity(v___y_2937_);
lean_dec(v___y_2937_);
v___x_2939_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_2935_, v___x_2938_, v_t_2934_);
return v___x_2939_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_keysArray___boxed(lean_object* v_00_u03b1_2942_, lean_object* v_00_u03b2_2943_, lean_object* v_cmp_2944_, lean_object* v_t_2945_){
_start:
{
lean_object* v_res_2946_; 
v_res_2946_ = l_Std_DTreeMap_keysArray(v_00_u03b1_2942_, v_00_u03b2_2943_, v_cmp_2944_, v_t_2945_);
lean_dec_ref(v_cmp_2944_);
return v_res_2946_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_values___redArg___lam__0(lean_object* v_x1_2947_, lean_object* v_x2_2948_, lean_object* v_x3_2949_){
_start:
{
lean_object* v___x_2950_; 
v___x_2950_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2950_, 0, v_x2_2948_);
lean_ctor_set(v___x_2950_, 1, v_x3_2949_);
return v___x_2950_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_values___redArg___lam__0___boxed(lean_object* v_x1_2951_, lean_object* v_x2_2952_, lean_object* v_x3_2953_){
_start:
{
lean_object* v_res_2954_; 
v_res_2954_ = l_Std_DTreeMap_values___redArg___lam__0(v_x1_2951_, v_x2_2952_, v_x3_2953_);
lean_dec(v_x1_2951_);
return v_res_2954_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_values___redArg(lean_object* v_t_2956_){
_start:
{
lean_object* v___f_2957_; lean_object* v___x_2958_; lean_object* v___f_2959_; lean_object* v___f_2960_; lean_object* v___f_2961_; lean_object* v___f_2962_; lean_object* v___f_2963_; lean_object* v___x_2964_; lean_object* v___x_2965_; 
v___f_2957_ = ((lean_object*)(l_Std_DTreeMap_values___redArg___closed__0));
v___x_2958_ = lean_box(0);
v___f_2959_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__2));
v___f_2960_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__3));
v___f_2961_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__4));
v___f_2962_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__5));
v___f_2963_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__6));
v___x_2964_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__7));
v___x_2965_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v___x_2964_, v___f_2959_, v___f_2960_, v___f_2961_, v___f_2962_, v___f_2963_, v___f_2957_, v___x_2958_, v_t_2956_);
return v___x_2965_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_values(lean_object* v_00_u03b1_2966_, lean_object* v_cmp_2967_, lean_object* v_00_u03b2_2968_, lean_object* v_t_2969_){
_start:
{
lean_object* v___f_2970_; lean_object* v___x_2971_; lean_object* v___f_2972_; lean_object* v___f_2973_; lean_object* v___f_2974_; lean_object* v___f_2975_; lean_object* v___f_2976_; lean_object* v___x_2977_; lean_object* v___x_2978_; 
v___f_2970_ = ((lean_object*)(l_Std_DTreeMap_values___redArg___closed__0));
v___x_2971_ = lean_box(0);
v___f_2972_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__2));
v___f_2973_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__3));
v___f_2974_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__4));
v___f_2975_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__5));
v___f_2976_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__6));
v___x_2977_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__7));
v___x_2978_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v___x_2977_, v___f_2972_, v___f_2973_, v___f_2974_, v___f_2975_, v___f_2976_, v___f_2970_, v___x_2971_, v_t_2969_);
return v___x_2978_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_values___boxed(lean_object* v_00_u03b1_2979_, lean_object* v_cmp_2980_, lean_object* v_00_u03b2_2981_, lean_object* v_t_2982_){
_start:
{
lean_object* v_res_2983_; 
v_res_2983_ = l_Std_DTreeMap_values(v_00_u03b1_2979_, v_cmp_2980_, v_00_u03b2_2981_, v_t_2982_);
lean_dec_ref(v_cmp_2980_);
return v_res_2983_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_valuesArray___redArg___lam__0(lean_object* v_l_2984_, lean_object* v_x_2985_, lean_object* v_v_2986_){
_start:
{
lean_object* v___x_2987_; 
v___x_2987_ = lean_array_push(v_l_2984_, v_v_2986_);
return v___x_2987_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_valuesArray___redArg___lam__0___boxed(lean_object* v_l_2988_, lean_object* v_x_2989_, lean_object* v_v_2990_){
_start:
{
lean_object* v_res_2991_; 
v_res_2991_ = l_Std_DTreeMap_valuesArray___redArg___lam__0(v_l_2988_, v_x_2989_, v_v_2990_);
lean_dec(v_x_2989_);
return v_res_2991_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_valuesArray___redArg(lean_object* v_t_2993_){
_start:
{
lean_object* v___f_2994_; lean_object* v___y_2996_; 
v___f_2994_ = ((lean_object*)(l_Std_DTreeMap_valuesArray___redArg___closed__0));
if (lean_obj_tag(v_t_2993_) == 0)
{
lean_object* v_size_2999_; 
v_size_2999_ = lean_ctor_get(v_t_2993_, 0);
lean_inc(v_size_2999_);
v___y_2996_ = v_size_2999_;
goto v___jp_2995_;
}
else
{
lean_object* v___x_3000_; 
v___x_3000_ = lean_unsigned_to_nat(0u);
v___y_2996_ = v___x_3000_;
goto v___jp_2995_;
}
v___jp_2995_:
{
lean_object* v___x_2997_; lean_object* v___x_2998_; 
v___x_2997_ = lean_mk_empty_array_with_capacity(v___y_2996_);
lean_dec(v___y_2996_);
v___x_2998_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_2994_, v___x_2997_, v_t_2993_);
return v___x_2998_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_valuesArray(lean_object* v_00_u03b1_3001_, lean_object* v_cmp_3002_, lean_object* v_00_u03b2_3003_, lean_object* v_t_3004_){
_start:
{
lean_object* v___f_3005_; lean_object* v___y_3007_; 
v___f_3005_ = ((lean_object*)(l_Std_DTreeMap_valuesArray___redArg___closed__0));
if (lean_obj_tag(v_t_3004_) == 0)
{
lean_object* v_size_3010_; 
v_size_3010_ = lean_ctor_get(v_t_3004_, 0);
lean_inc(v_size_3010_);
v___y_3007_ = v_size_3010_;
goto v___jp_3006_;
}
else
{
lean_object* v___x_3011_; 
v___x_3011_ = lean_unsigned_to_nat(0u);
v___y_3007_ = v___x_3011_;
goto v___jp_3006_;
}
v___jp_3006_:
{
lean_object* v___x_3008_; lean_object* v___x_3009_; 
v___x_3008_ = lean_mk_empty_array_with_capacity(v___y_3007_);
lean_dec(v___y_3007_);
v___x_3009_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_3005_, v___x_3008_, v_t_3004_);
return v___x_3009_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_valuesArray___boxed(lean_object* v_00_u03b1_3012_, lean_object* v_cmp_3013_, lean_object* v_00_u03b2_3014_, lean_object* v_t_3015_){
_start:
{
lean_object* v_res_3016_; 
v_res_3016_ = l_Std_DTreeMap_valuesArray(v_00_u03b1_3012_, v_cmp_3013_, v_00_u03b2_3014_, v_t_3015_);
lean_dec_ref(v_cmp_3013_);
return v_res_3016_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_toList___redArg___lam__0(lean_object* v_x1_3017_, lean_object* v_x2_3018_, lean_object* v_x3_3019_){
_start:
{
lean_object* v___x_3020_; lean_object* v___x_3021_; 
v___x_3020_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3020_, 0, v_x1_3017_);
lean_ctor_set(v___x_3020_, 1, v_x2_3018_);
v___x_3021_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3021_, 0, v___x_3020_);
lean_ctor_set(v___x_3021_, 1, v_x3_3019_);
return v___x_3021_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_toList___redArg(lean_object* v_t_3023_){
_start:
{
lean_object* v___f_3024_; lean_object* v___x_3025_; lean_object* v___f_3026_; lean_object* v___f_3027_; lean_object* v___f_3028_; lean_object* v___f_3029_; lean_object* v___f_3030_; lean_object* v___x_3031_; lean_object* v___x_3032_; 
v___f_3024_ = ((lean_object*)(l_Std_DTreeMap_toList___redArg___closed__0));
v___x_3025_ = lean_box(0);
v___f_3026_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__2));
v___f_3027_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__3));
v___f_3028_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__4));
v___f_3029_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__5));
v___f_3030_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__6));
v___x_3031_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__7));
v___x_3032_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v___x_3031_, v___f_3026_, v___f_3027_, v___f_3028_, v___f_3029_, v___f_3030_, v___f_3024_, v___x_3025_, v_t_3023_);
return v___x_3032_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_toList(lean_object* v_00_u03b1_3033_, lean_object* v_00_u03b2_3034_, lean_object* v_cmp_3035_, lean_object* v_t_3036_){
_start:
{
lean_object* v___f_3037_; lean_object* v___x_3038_; lean_object* v___f_3039_; lean_object* v___f_3040_; lean_object* v___f_3041_; lean_object* v___f_3042_; lean_object* v___f_3043_; lean_object* v___x_3044_; lean_object* v___x_3045_; 
v___f_3037_ = ((lean_object*)(l_Std_DTreeMap_toList___redArg___closed__0));
v___x_3038_ = lean_box(0);
v___f_3039_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__2));
v___f_3040_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__3));
v___f_3041_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__4));
v___f_3042_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__5));
v___f_3043_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__6));
v___x_3044_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__7));
v___x_3045_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v___x_3044_, v___f_3039_, v___f_3040_, v___f_3041_, v___f_3042_, v___f_3043_, v___f_3037_, v___x_3038_, v_t_3036_);
return v___x_3045_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_toList___boxed(lean_object* v_00_u03b1_3046_, lean_object* v_00_u03b2_3047_, lean_object* v_cmp_3048_, lean_object* v_t_3049_){
_start:
{
lean_object* v_res_3050_; 
v_res_3050_ = l_Std_DTreeMap_toList(v_00_u03b1_3046_, v_00_u03b2_3047_, v_cmp_3048_, v_t_3049_);
lean_dec_ref(v_cmp_3048_);
return v_res_3050_;
}
}
static lean_object* _init_l_Std_DTreeMap_ofList___auto__1(void){
_start:
{
lean_object* v___x_3051_; 
v___x_3051_ = lean_obj_once(&l_Std_DTreeMap___auto__1___closed__25, &l_Std_DTreeMap___auto__1___closed__25_once, _init_l_Std_DTreeMap___auto__1___closed__25);
return v___x_3051_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_ofList___redArg___lam__0(lean_object* v_cmp_3052_, lean_object* v_a_3053_, lean_object* v_x_3054_, lean_object* v___y_3055_){
_start:
{
lean_object* v_fst_3056_; lean_object* v_snd_3057_; lean_object* v_r_3058_; lean_object* v___x_3059_; 
v_fst_3056_ = lean_ctor_get(v_a_3053_, 0);
lean_inc(v_fst_3056_);
v_snd_3057_ = lean_ctor_get(v_a_3053_, 1);
lean_inc(v_snd_3057_);
lean_dec_ref(v_a_3053_);
v_r_3058_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_3052_, v_fst_3056_, v_snd_3057_, v___y_3055_);
v___x_3059_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3059_, 0, v_r_3058_);
return v___x_3059_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_ofList___redArg(lean_object* v_l_3060_, lean_object* v_cmp_3061_){
_start:
{
lean_object* v___f_3062_; lean_object* v___f_3063_; lean_object* v___f_3064_; lean_object* v___f_3065_; lean_object* v___f_3066_; lean_object* v___f_3067_; lean_object* v___x_3068_; lean_object* v_r_3069_; lean_object* v___x_3070_; 
v___f_3062_ = lean_alloc_closure((void*)(l_Std_DTreeMap_ofList___redArg___lam__0), 4, 1);
lean_closure_set(v___f_3062_, 0, v_cmp_3061_);
v___f_3063_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__2));
v___f_3064_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__3));
v___f_3065_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__4));
v___f_3066_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__5));
v___f_3067_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__6));
v___x_3068_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__7));
v_r_3069_ = lean_box(1);
lean_inc(v_l_3060_);
v___x_3070_ = l_List_forIn_x27_loop___flat___redArg(v___x_3068_, v___f_3063_, v___f_3064_, v___f_3065_, v___f_3066_, v___f_3067_, v_l_3060_, v___f_3062_, v_l_3060_, v_r_3069_);
lean_dec(v_l_3060_);
return v___x_3070_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_ofList(lean_object* v_00_u03b1_3071_, lean_object* v_00_u03b2_3072_, lean_object* v_l_3073_, lean_object* v_cmp_3074_){
_start:
{
lean_object* v___f_3075_; lean_object* v___f_3076_; lean_object* v___f_3077_; lean_object* v___f_3078_; lean_object* v___f_3079_; lean_object* v___f_3080_; lean_object* v___x_3081_; lean_object* v_r_3082_; lean_object* v___x_3083_; 
v___f_3075_ = lean_alloc_closure((void*)(l_Std_DTreeMap_ofList___redArg___lam__0), 4, 1);
lean_closure_set(v___f_3075_, 0, v_cmp_3074_);
v___f_3076_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__2));
v___f_3077_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__3));
v___f_3078_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__4));
v___f_3079_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__5));
v___f_3080_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__6));
v___x_3081_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__7));
v_r_3082_ = lean_box(1);
lean_inc(v_l_3073_);
v___x_3083_ = l_List_forIn_x27_loop___flat___redArg(v___x_3081_, v___f_3076_, v___f_3077_, v___f_3078_, v___f_3079_, v___f_3080_, v_l_3073_, v___f_3075_, v_l_3073_, v_r_3082_);
lean_dec(v_l_3073_);
return v___x_3083_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_toArray___redArg___lam__0(lean_object* v_l_3084_, lean_object* v_k_3085_, lean_object* v_v_3086_){
_start:
{
lean_object* v___x_3087_; lean_object* v___x_3088_; 
v___x_3087_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3087_, 0, v_k_3085_);
lean_ctor_set(v___x_3087_, 1, v_v_3086_);
v___x_3088_ = lean_array_push(v_l_3084_, v___x_3087_);
return v___x_3088_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_toArray___redArg(lean_object* v_t_3090_){
_start:
{
lean_object* v___f_3091_; lean_object* v___y_3093_; 
v___f_3091_ = ((lean_object*)(l_Std_DTreeMap_toArray___redArg___closed__0));
if (lean_obj_tag(v_t_3090_) == 0)
{
lean_object* v_size_3096_; 
v_size_3096_ = lean_ctor_get(v_t_3090_, 0);
lean_inc(v_size_3096_);
v___y_3093_ = v_size_3096_;
goto v___jp_3092_;
}
else
{
lean_object* v___x_3097_; 
v___x_3097_ = lean_unsigned_to_nat(0u);
v___y_3093_ = v___x_3097_;
goto v___jp_3092_;
}
v___jp_3092_:
{
lean_object* v___x_3094_; lean_object* v___x_3095_; 
v___x_3094_ = lean_mk_empty_array_with_capacity(v___y_3093_);
lean_dec(v___y_3093_);
v___x_3095_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_3091_, v___x_3094_, v_t_3090_);
return v___x_3095_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_toArray(lean_object* v_00_u03b1_3098_, lean_object* v_00_u03b2_3099_, lean_object* v_cmp_3100_, lean_object* v_t_3101_){
_start:
{
lean_object* v___f_3102_; lean_object* v___y_3104_; 
v___f_3102_ = ((lean_object*)(l_Std_DTreeMap_toArray___redArg___closed__0));
if (lean_obj_tag(v_t_3101_) == 0)
{
lean_object* v_size_3107_; 
v_size_3107_ = lean_ctor_get(v_t_3101_, 0);
lean_inc(v_size_3107_);
v___y_3104_ = v_size_3107_;
goto v___jp_3103_;
}
else
{
lean_object* v___x_3108_; 
v___x_3108_ = lean_unsigned_to_nat(0u);
v___y_3104_ = v___x_3108_;
goto v___jp_3103_;
}
v___jp_3103_:
{
lean_object* v___x_3105_; lean_object* v___x_3106_; 
v___x_3105_ = lean_mk_empty_array_with_capacity(v___y_3104_);
lean_dec(v___y_3104_);
v___x_3106_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_3102_, v___x_3105_, v_t_3101_);
return v___x_3106_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_toArray___boxed(lean_object* v_00_u03b1_3109_, lean_object* v_00_u03b2_3110_, lean_object* v_cmp_3111_, lean_object* v_t_3112_){
_start:
{
lean_object* v_res_3113_; 
v_res_3113_ = l_Std_DTreeMap_toArray(v_00_u03b1_3109_, v_00_u03b2_3110_, v_cmp_3111_, v_t_3112_);
lean_dec_ref(v_cmp_3111_);
return v_res_3113_;
}
}
static lean_object* _init_l_Std_DTreeMap_ofArray___auto__1(void){
_start:
{
lean_object* v___x_3114_; 
v___x_3114_ = lean_obj_once(&l_Std_DTreeMap___auto__1___closed__25, &l_Std_DTreeMap___auto__1___closed__25_once, _init_l_Std_DTreeMap___auto__1___closed__25);
return v___x_3114_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_ofArray___redArg(lean_object* v_a_3124_, lean_object* v_cmp_3125_){
_start:
{
lean_object* v___f_3126_; lean_object* v___x_3127_; lean_object* v_r_3128_; size_t v_sz_3129_; size_t v___x_3130_; lean_object* v___x_3131_; 
v___f_3126_ = lean_alloc_closure((void*)(l_Std_DTreeMap_ofList___redArg___lam__0), 4, 1);
lean_closure_set(v___f_3126_, 0, v_cmp_3125_);
v___x_3127_ = ((lean_object*)(l_Std_DTreeMap_ofArray___redArg___closed__1));
v_r_3128_ = lean_box(1);
v_sz_3129_ = lean_array_size(v_a_3124_);
v___x_3130_ = ((size_t)0ULL);
v___x_3131_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_3127_, v_a_3124_, v___f_3126_, v_sz_3129_, v___x_3130_, v_r_3128_);
return v___x_3131_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_ofArray(lean_object* v_00_u03b1_3132_, lean_object* v_00_u03b2_3133_, lean_object* v_a_3134_, lean_object* v_cmp_3135_){
_start:
{
lean_object* v___f_3136_; lean_object* v___x_3137_; lean_object* v_r_3138_; size_t v_sz_3139_; size_t v___x_3140_; lean_object* v___x_3141_; 
v___f_3136_ = lean_alloc_closure((void*)(l_Std_DTreeMap_ofList___redArg___lam__0), 4, 1);
lean_closure_set(v___f_3136_, 0, v_cmp_3135_);
v___x_3137_ = ((lean_object*)(l_Std_DTreeMap_ofArray___redArg___closed__1));
v_r_3138_ = lean_box(1);
v_sz_3139_ = lean_array_size(v_a_3134_);
v___x_3140_ = ((size_t)0ULL);
v___x_3141_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_3137_, v_a_3134_, v___f_3136_, v_sz_3139_, v___x_3140_, v_r_3138_);
return v___x_3141_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_modify___redArg(lean_object* v_cmp_3142_, lean_object* v_t_3143_, lean_object* v_a_3144_, lean_object* v_f_3145_){
_start:
{
lean_object* v___x_3146_; 
v___x_3146_ = l_Std_DTreeMap_Internal_Impl_modify___redArg(v_cmp_3142_, v_a_3144_, v_f_3145_, v_t_3143_);
return v___x_3146_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_modify(lean_object* v_00_u03b1_3147_, lean_object* v_00_u03b2_3148_, lean_object* v_cmp_3149_, lean_object* v_inst_3150_, lean_object* v_t_3151_, lean_object* v_a_3152_, lean_object* v_f_3153_){
_start:
{
lean_object* v___x_3154_; 
v___x_3154_ = l_Std_DTreeMap_Internal_Impl_modify___redArg(v_cmp_3149_, v_a_3152_, v_f_3153_, v_t_3151_);
return v___x_3154_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_alter___redArg(lean_object* v_cmp_3155_, lean_object* v_t_3156_, lean_object* v_a_3157_, lean_object* v_f_3158_){
_start:
{
lean_object* v___x_3159_; 
v___x_3159_ = l_Std_DTreeMap_Internal_Impl_alter___redArg(v_cmp_3155_, v_a_3157_, v_f_3158_, v_t_3156_);
return v___x_3159_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_alter(lean_object* v_00_u03b1_3160_, lean_object* v_00_u03b2_3161_, lean_object* v_cmp_3162_, lean_object* v_inst_3163_, lean_object* v_t_3164_, lean_object* v_a_3165_, lean_object* v_f_3166_){
_start:
{
lean_object* v___x_3167_; 
v___x_3167_ = l_Std_DTreeMap_Internal_Impl_alter___redArg(v_cmp_3162_, v_a_3165_, v_f_3166_, v_t_3164_);
return v___x_3167_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_mergeWith___redArg___lam__0(lean_object* v_b_u2082_3168_, lean_object* v_mergeFn_3169_, lean_object* v_a_3170_, lean_object* v_x_3171_){
_start:
{
if (lean_obj_tag(v_x_3171_) == 0)
{
lean_object* v___x_3172_; 
lean_dec(v_a_3170_);
lean_dec(v_mergeFn_3169_);
v___x_3172_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3172_, 0, v_b_u2082_3168_);
return v___x_3172_;
}
else
{
lean_object* v_val_3173_; lean_object* v___x_3175_; uint8_t v_isShared_3176_; uint8_t v_isSharedCheck_3181_; 
v_val_3173_ = lean_ctor_get(v_x_3171_, 0);
v_isSharedCheck_3181_ = !lean_is_exclusive(v_x_3171_);
if (v_isSharedCheck_3181_ == 0)
{
v___x_3175_ = v_x_3171_;
v_isShared_3176_ = v_isSharedCheck_3181_;
goto v_resetjp_3174_;
}
else
{
lean_inc(v_val_3173_);
lean_dec(v_x_3171_);
v___x_3175_ = lean_box(0);
v_isShared_3176_ = v_isSharedCheck_3181_;
goto v_resetjp_3174_;
}
v_resetjp_3174_:
{
lean_object* v___x_3177_; lean_object* v___x_3179_; 
v___x_3177_ = lean_apply_3(v_mergeFn_3169_, v_a_3170_, v_val_3173_, v_b_u2082_3168_);
if (v_isShared_3176_ == 0)
{
lean_ctor_set(v___x_3175_, 0, v___x_3177_);
v___x_3179_ = v___x_3175_;
goto v_reusejp_3178_;
}
else
{
lean_object* v_reuseFailAlloc_3180_; 
v_reuseFailAlloc_3180_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3180_, 0, v___x_3177_);
v___x_3179_ = v_reuseFailAlloc_3180_;
goto v_reusejp_3178_;
}
v_reusejp_3178_:
{
return v___x_3179_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_mergeWith___redArg___lam__1(lean_object* v_mergeFn_3182_, lean_object* v_cmp_3183_, lean_object* v_t_3184_, lean_object* v_a_3185_, lean_object* v_b_u2082_3186_){
_start:
{
lean_object* v___f_3187_; lean_object* v___x_3188_; 
lean_inc(v_a_3185_);
v___f_3187_ = lean_alloc_closure((void*)(l_Std_DTreeMap_mergeWith___redArg___lam__0), 4, 3);
lean_closure_set(v___f_3187_, 0, v_b_u2082_3186_);
lean_closure_set(v___f_3187_, 1, v_mergeFn_3182_);
lean_closure_set(v___f_3187_, 2, v_a_3185_);
v___x_3188_ = l_Std_DTreeMap_Internal_Impl_alter___redArg(v_cmp_3183_, v_a_3185_, v___f_3187_, v_t_3184_);
return v___x_3188_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_mergeWith___redArg(lean_object* v_cmp_3189_, lean_object* v_mergeFn_3190_, lean_object* v_t_u2081_3191_, lean_object* v_t_u2082_3192_){
_start:
{
lean_object* v___f_3193_; lean_object* v___x_3194_; 
v___f_3193_ = lean_alloc_closure((void*)(l_Std_DTreeMap_mergeWith___redArg___lam__1), 5, 2);
lean_closure_set(v___f_3193_, 0, v_mergeFn_3190_);
lean_closure_set(v___f_3193_, 1, v_cmp_3189_);
v___x_3194_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_3193_, v_t_u2081_3191_, v_t_u2082_3192_);
return v___x_3194_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_mergeWith(lean_object* v_00_u03b1_3195_, lean_object* v_00_u03b2_3196_, lean_object* v_cmp_3197_, lean_object* v_inst_3198_, lean_object* v_mergeFn_3199_, lean_object* v_t_u2081_3200_, lean_object* v_t_u2082_3201_){
_start:
{
lean_object* v___f_3202_; lean_object* v___x_3203_; 
v___f_3202_ = lean_alloc_closure((void*)(l_Std_DTreeMap_mergeWith___redArg___lam__1), 5, 2);
lean_closure_set(v___f_3202_, 0, v_mergeFn_3199_);
lean_closure_set(v___f_3202_, 1, v_cmp_3197_);
v___x_3203_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_3202_, v_t_u2081_3200_, v_t_u2082_3201_);
return v___x_3203_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_toList___redArg___lam__0(lean_object* v_x1_3204_, lean_object* v_x2_3205_, lean_object* v_x3_3206_){
_start:
{
lean_object* v___x_3207_; lean_object* v___x_3208_; 
v___x_3207_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3207_, 0, v_x1_3204_);
lean_ctor_set(v___x_3207_, 1, v_x2_3205_);
v___x_3208_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3208_, 0, v___x_3207_);
lean_ctor_set(v___x_3208_, 1, v_x3_3206_);
return v___x_3208_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_toList___redArg(lean_object* v_t_3210_){
_start:
{
lean_object* v___f_3211_; lean_object* v___x_3212_; lean_object* v___f_3213_; lean_object* v___f_3214_; lean_object* v___f_3215_; lean_object* v___f_3216_; lean_object* v___f_3217_; lean_object* v___x_3218_; lean_object* v___x_3219_; 
v___f_3211_ = ((lean_object*)(l_Std_DTreeMap_Const_toList___redArg___closed__0));
v___x_3212_ = lean_box(0);
v___f_3213_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__2));
v___f_3214_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__3));
v___f_3215_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__4));
v___f_3216_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__5));
v___f_3217_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__6));
v___x_3218_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__7));
v___x_3219_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v___x_3218_, v___f_3213_, v___f_3214_, v___f_3215_, v___f_3216_, v___f_3217_, v___f_3211_, v___x_3212_, v_t_3210_);
return v___x_3219_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_toList(lean_object* v_00_u03b1_3220_, lean_object* v_cmp_3221_, lean_object* v_00_u03b2_3222_, lean_object* v_t_3223_){
_start:
{
lean_object* v___f_3224_; lean_object* v___x_3225_; lean_object* v___f_3226_; lean_object* v___f_3227_; lean_object* v___f_3228_; lean_object* v___f_3229_; lean_object* v___f_3230_; lean_object* v___x_3231_; lean_object* v___x_3232_; 
v___f_3224_ = ((lean_object*)(l_Std_DTreeMap_Const_toList___redArg___closed__0));
v___x_3225_ = lean_box(0);
v___f_3226_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__2));
v___f_3227_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__3));
v___f_3228_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__4));
v___f_3229_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__5));
v___f_3230_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__6));
v___x_3231_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__7));
v___x_3232_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v___x_3231_, v___f_3226_, v___f_3227_, v___f_3228_, v___f_3229_, v___f_3230_, v___f_3224_, v___x_3225_, v_t_3223_);
return v___x_3232_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_toList___boxed(lean_object* v_00_u03b1_3233_, lean_object* v_cmp_3234_, lean_object* v_00_u03b2_3235_, lean_object* v_t_3236_){
_start:
{
lean_object* v_res_3237_; 
v_res_3237_ = l_Std_DTreeMap_Const_toList(v_00_u03b1_3233_, v_cmp_3234_, v_00_u03b2_3235_, v_t_3236_);
lean_dec_ref(v_cmp_3234_);
return v_res_3237_;
}
}
static lean_object* _init_l_Std_DTreeMap_Const_ofList___auto__1(void){
_start:
{
lean_object* v___x_3238_; 
v___x_3238_ = lean_obj_once(&l_Std_DTreeMap___auto__1___closed__25, &l_Std_DTreeMap___auto__1___closed__25_once, _init_l_Std_DTreeMap___auto__1___closed__25);
return v___x_3238_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_ofList___redArg___lam__0(lean_object* v_cmp_3239_, lean_object* v_a_3240_, lean_object* v_x_3241_, lean_object* v___y_3242_){
_start:
{
lean_object* v_fst_3243_; lean_object* v_snd_3244_; lean_object* v_r_3245_; lean_object* v___x_3246_; 
v_fst_3243_ = lean_ctor_get(v_a_3240_, 0);
lean_inc(v_fst_3243_);
v_snd_3244_ = lean_ctor_get(v_a_3240_, 1);
lean_inc(v_snd_3244_);
lean_dec_ref(v_a_3240_);
v_r_3245_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_3239_, v_fst_3243_, v_snd_3244_, v___y_3242_);
v___x_3246_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3246_, 0, v_r_3245_);
return v___x_3246_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_ofList___redArg(lean_object* v_l_3247_, lean_object* v_cmp_3248_){
_start:
{
lean_object* v___f_3249_; lean_object* v___f_3250_; lean_object* v___f_3251_; lean_object* v___f_3252_; lean_object* v___f_3253_; lean_object* v___f_3254_; lean_object* v___x_3255_; lean_object* v_r_3256_; lean_object* v___x_3257_; 
v___f_3249_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Const_ofList___redArg___lam__0), 4, 1);
lean_closure_set(v___f_3249_, 0, v_cmp_3248_);
v___f_3250_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__2));
v___f_3251_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__3));
v___f_3252_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__4));
v___f_3253_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__5));
v___f_3254_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__6));
v___x_3255_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__7));
v_r_3256_ = lean_box(1);
lean_inc(v_l_3247_);
v___x_3257_ = l_List_forIn_x27_loop___flat___redArg(v___x_3255_, v___f_3250_, v___f_3251_, v___f_3252_, v___f_3253_, v___f_3254_, v_l_3247_, v___f_3249_, v_l_3247_, v_r_3256_);
lean_dec(v_l_3247_);
return v___x_3257_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_ofList(lean_object* v_00_u03b1_3258_, lean_object* v_00_u03b2_3259_, lean_object* v_l_3260_, lean_object* v_cmp_3261_){
_start:
{
lean_object* v___f_3262_; lean_object* v___f_3263_; lean_object* v___f_3264_; lean_object* v___f_3265_; lean_object* v___f_3266_; lean_object* v___f_3267_; lean_object* v___x_3268_; lean_object* v_r_3269_; lean_object* v___x_3270_; 
v___f_3262_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Const_ofList___redArg___lam__0), 4, 1);
lean_closure_set(v___f_3262_, 0, v_cmp_3261_);
v___f_3263_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__2));
v___f_3264_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__3));
v___f_3265_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__4));
v___f_3266_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__5));
v___f_3267_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__6));
v___x_3268_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__7));
v_r_3269_ = lean_box(1);
lean_inc(v_l_3260_);
v___x_3270_ = l_List_forIn_x27_loop___flat___redArg(v___x_3268_, v___f_3263_, v___f_3264_, v___f_3265_, v___f_3266_, v___f_3267_, v_l_3260_, v___f_3262_, v_l_3260_, v_r_3269_);
lean_dec(v_l_3260_);
return v___x_3270_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_toArray___redArg___lam__0(lean_object* v_acc_3271_, lean_object* v_k_3272_, lean_object* v_v_3273_){
_start:
{
lean_object* v___x_3274_; lean_object* v___x_3275_; 
v___x_3274_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3274_, 0, v_k_3272_);
lean_ctor_set(v___x_3274_, 1, v_v_3273_);
v___x_3275_ = lean_array_push(v_acc_3271_, v___x_3274_);
return v___x_3275_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_toArray___redArg(lean_object* v_t_3279_){
_start:
{
lean_object* v___f_3280_; lean_object* v___x_3281_; lean_object* v___x_3282_; 
v___f_3280_ = ((lean_object*)(l_Std_DTreeMap_Const_toArray___redArg___closed__0));
v___x_3281_ = ((lean_object*)(l_Std_DTreeMap_Const_toArray___redArg___closed__1));
v___x_3282_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_3280_, v___x_3281_, v_t_3279_);
return v___x_3282_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_toArray(lean_object* v_00_u03b1_3283_, lean_object* v_cmp_3284_, lean_object* v_00_u03b2_3285_, lean_object* v_t_3286_){
_start:
{
lean_object* v___f_3287_; lean_object* v___x_3288_; lean_object* v___x_3289_; 
v___f_3287_ = ((lean_object*)(l_Std_DTreeMap_Const_toArray___redArg___closed__0));
v___x_3288_ = ((lean_object*)(l_Std_DTreeMap_Const_toArray___redArg___closed__1));
v___x_3289_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_3287_, v___x_3288_, v_t_3286_);
return v___x_3289_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_toArray___boxed(lean_object* v_00_u03b1_3290_, lean_object* v_cmp_3291_, lean_object* v_00_u03b2_3292_, lean_object* v_t_3293_){
_start:
{
lean_object* v_res_3294_; 
v_res_3294_ = l_Std_DTreeMap_Const_toArray(v_00_u03b1_3290_, v_cmp_3291_, v_00_u03b2_3292_, v_t_3293_);
lean_dec_ref(v_cmp_3291_);
return v_res_3294_;
}
}
static lean_object* _init_l_Std_DTreeMap_Const_ofArray___auto__1(void){
_start:
{
lean_object* v___x_3295_; 
v___x_3295_ = lean_obj_once(&l_Std_DTreeMap___auto__1___closed__25, &l_Std_DTreeMap___auto__1___closed__25_once, _init_l_Std_DTreeMap___auto__1___closed__25);
return v___x_3295_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_ofArray___redArg(lean_object* v_a_3296_, lean_object* v_cmp_3297_){
_start:
{
lean_object* v___f_3298_; lean_object* v___x_3299_; lean_object* v_r_3300_; size_t v_sz_3301_; size_t v___x_3302_; lean_object* v___x_3303_; 
v___f_3298_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Const_ofList___redArg___lam__0), 4, 1);
lean_closure_set(v___f_3298_, 0, v_cmp_3297_);
v___x_3299_ = ((lean_object*)(l_Std_DTreeMap_ofArray___redArg___closed__1));
v_r_3300_ = lean_box(1);
v_sz_3301_ = lean_array_size(v_a_3296_);
v___x_3302_ = ((size_t)0ULL);
v___x_3303_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_3299_, v_a_3296_, v___f_3298_, v_sz_3301_, v___x_3302_, v_r_3300_);
return v___x_3303_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_ofArray(lean_object* v_00_u03b1_3304_, lean_object* v_00_u03b2_3305_, lean_object* v_a_3306_, lean_object* v_cmp_3307_){
_start:
{
lean_object* v___f_3308_; lean_object* v___x_3309_; lean_object* v_r_3310_; size_t v_sz_3311_; size_t v___x_3312_; lean_object* v___x_3313_; 
v___f_3308_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Const_ofList___redArg___lam__0), 4, 1);
lean_closure_set(v___f_3308_, 0, v_cmp_3307_);
v___x_3309_ = ((lean_object*)(l_Std_DTreeMap_ofArray___redArg___closed__1));
v_r_3310_ = lean_box(1);
v_sz_3311_ = lean_array_size(v_a_3306_);
v___x_3312_ = ((size_t)0ULL);
v___x_3313_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_3309_, v_a_3306_, v___f_3308_, v_sz_3311_, v___x_3312_, v_r_3310_);
return v___x_3313_;
}
}
static lean_object* _init_l_Std_DTreeMap_Const_unitOfList___auto__1(void){
_start:
{
lean_object* v___x_3314_; 
v___x_3314_ = lean_obj_once(&l_Std_DTreeMap___auto__1___closed__25, &l_Std_DTreeMap___auto__1___closed__25_once, _init_l_Std_DTreeMap___auto__1___closed__25);
return v___x_3314_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_unitOfList___redArg___lam__0(lean_object* v_cmp_3315_, lean_object* v_a_3316_, lean_object* v_x_3317_, lean_object* v___y_3318_){
_start:
{
uint8_t v___x_3319_; 
lean_inc(v___y_3318_);
lean_inc(v_a_3316_);
lean_inc_ref(v_cmp_3315_);
v___x_3319_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_3315_, v_a_3316_, v___y_3318_);
if (v___x_3319_ == 0)
{
lean_object* v___x_3320_; lean_object* v___x_3321_; lean_object* v___x_3322_; 
v___x_3320_ = lean_box(0);
v___x_3321_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_3315_, v_a_3316_, v___x_3320_, v___y_3318_);
v___x_3322_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3322_, 0, v___x_3321_);
return v___x_3322_;
}
else
{
lean_object* v___x_3323_; 
lean_dec(v_a_3316_);
lean_dec_ref(v_cmp_3315_);
v___x_3323_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3323_, 0, v___y_3318_);
return v___x_3323_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_unitOfList___redArg(lean_object* v_l_3324_, lean_object* v_cmp_3325_){
_start:
{
lean_object* v___f_3326_; lean_object* v___f_3327_; lean_object* v___f_3328_; lean_object* v___f_3329_; lean_object* v___f_3330_; lean_object* v___f_3331_; lean_object* v___x_3332_; lean_object* v_r_3333_; lean_object* v___x_3334_; 
v___f_3326_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Const_unitOfList___redArg___lam__0), 4, 1);
lean_closure_set(v___f_3326_, 0, v_cmp_3325_);
v___f_3327_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__2));
v___f_3328_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__3));
v___f_3329_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__4));
v___f_3330_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__5));
v___f_3331_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__6));
v___x_3332_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__7));
v_r_3333_ = lean_box(1);
lean_inc(v_l_3324_);
v___x_3334_ = l_List_forIn_x27_loop___flat___redArg(v___x_3332_, v___f_3327_, v___f_3328_, v___f_3329_, v___f_3330_, v___f_3331_, v_l_3324_, v___f_3326_, v_l_3324_, v_r_3333_);
lean_dec(v_l_3324_);
return v___x_3334_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_unitOfList(lean_object* v_00_u03b1_3335_, lean_object* v_l_3336_, lean_object* v_cmp_3337_){
_start:
{
lean_object* v___f_3338_; lean_object* v___f_3339_; lean_object* v___f_3340_; lean_object* v___f_3341_; lean_object* v___f_3342_; lean_object* v___f_3343_; lean_object* v___x_3344_; lean_object* v_r_3345_; lean_object* v___x_3346_; 
v___f_3338_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Const_unitOfList___redArg___lam__0), 4, 1);
lean_closure_set(v___f_3338_, 0, v_cmp_3337_);
v___f_3339_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__2));
v___f_3340_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__3));
v___f_3341_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__4));
v___f_3342_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__5));
v___f_3343_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__6));
v___x_3344_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__7));
v_r_3345_ = lean_box(1);
lean_inc(v_l_3336_);
v___x_3346_ = l_List_forIn_x27_loop___flat___redArg(v___x_3344_, v___f_3339_, v___f_3340_, v___f_3341_, v___f_3342_, v___f_3343_, v_l_3336_, v___f_3338_, v_l_3336_, v_r_3345_);
lean_dec(v_l_3336_);
return v___x_3346_;
}
}
static lean_object* _init_l_Std_DTreeMap_Const_unitOfArray___auto__1(void){
_start:
{
lean_object* v___x_3347_; 
v___x_3347_ = lean_obj_once(&l_Std_DTreeMap___auto__1___closed__25, &l_Std_DTreeMap___auto__1___closed__25_once, _init_l_Std_DTreeMap___auto__1___closed__25);
return v___x_3347_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_unitOfArray___redArg(lean_object* v_a_3348_, lean_object* v_cmp_3349_){
_start:
{
lean_object* v___f_3350_; lean_object* v___x_3351_; lean_object* v_r_3352_; size_t v_sz_3353_; size_t v___x_3354_; lean_object* v___x_3355_; 
v___f_3350_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Const_unitOfList___redArg___lam__0), 4, 1);
lean_closure_set(v___f_3350_, 0, v_cmp_3349_);
v___x_3351_ = ((lean_object*)(l_Std_DTreeMap_ofArray___redArg___closed__1));
v_r_3352_ = lean_box(1);
v_sz_3353_ = lean_array_size(v_a_3348_);
v___x_3354_ = ((size_t)0ULL);
v___x_3355_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_3351_, v_a_3348_, v___f_3350_, v_sz_3353_, v___x_3354_, v_r_3352_);
return v___x_3355_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_unitOfArray(lean_object* v_00_u03b1_3356_, lean_object* v_a_3357_, lean_object* v_cmp_3358_){
_start:
{
lean_object* v___f_3359_; lean_object* v___x_3360_; lean_object* v_r_3361_; size_t v_sz_3362_; size_t v___x_3363_; lean_object* v___x_3364_; 
v___f_3359_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Const_unitOfList___redArg___lam__0), 4, 1);
lean_closure_set(v___f_3359_, 0, v_cmp_3358_);
v___x_3360_ = ((lean_object*)(l_Std_DTreeMap_ofArray___redArg___closed__1));
v_r_3361_ = lean_box(1);
v_sz_3362_ = lean_array_size(v_a_3357_);
v___x_3363_ = ((size_t)0ULL);
v___x_3364_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_3360_, v_a_3357_, v___f_3359_, v_sz_3362_, v___x_3363_, v_r_3361_);
return v___x_3364_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_modify___redArg(lean_object* v_cmp_3365_, lean_object* v_t_3366_, lean_object* v_a_3367_, lean_object* v_f_3368_){
_start:
{
lean_object* v___x_3369_; 
v___x_3369_ = l_Std_DTreeMap_Internal_Impl_Const_modify___redArg(v_cmp_3365_, v_a_3367_, v_f_3368_, v_t_3366_);
return v___x_3369_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_modify(lean_object* v_00_u03b1_3370_, lean_object* v_cmp_3371_, lean_object* v_00_u03b2_3372_, lean_object* v_t_3373_, lean_object* v_a_3374_, lean_object* v_f_3375_){
_start:
{
lean_object* v___x_3376_; 
v___x_3376_ = l_Std_DTreeMap_Internal_Impl_Const_modify___redArg(v_cmp_3371_, v_a_3374_, v_f_3375_, v_t_3373_);
return v___x_3376_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_alter___redArg(lean_object* v_cmp_3377_, lean_object* v_t_3378_, lean_object* v_a_3379_, lean_object* v_f_3380_){
_start:
{
lean_object* v___x_3381_; 
v___x_3381_ = l_Std_DTreeMap_Internal_Impl_Const_alter___redArg(v_cmp_3377_, v_a_3379_, v_f_3380_, v_t_3378_);
return v___x_3381_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_alter(lean_object* v_00_u03b1_3382_, lean_object* v_cmp_3383_, lean_object* v_00_u03b2_3384_, lean_object* v_t_3385_, lean_object* v_a_3386_, lean_object* v_f_3387_){
_start:
{
lean_object* v___x_3388_; 
v___x_3388_ = l_Std_DTreeMap_Internal_Impl_Const_alter___redArg(v_cmp_3383_, v_a_3386_, v_f_3387_, v_t_3385_);
return v___x_3388_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_mergeWith___redArg___lam__1(lean_object* v_mergeFn_3389_, lean_object* v_cmp_3390_, lean_object* v_t_3391_, lean_object* v_a_3392_, lean_object* v_b_u2082_3393_){
_start:
{
lean_object* v___f_3394_; lean_object* v___x_3395_; 
lean_inc(v_a_3392_);
v___f_3394_ = lean_alloc_closure((void*)(l_Std_DTreeMap_mergeWith___redArg___lam__0), 4, 3);
lean_closure_set(v___f_3394_, 0, v_b_u2082_3393_);
lean_closure_set(v___f_3394_, 1, v_mergeFn_3389_);
lean_closure_set(v___f_3394_, 2, v_a_3392_);
v___x_3395_ = l_Std_DTreeMap_Internal_Impl_Const_alter___redArg(v_cmp_3390_, v_a_3392_, v___f_3394_, v_t_3391_);
return v___x_3395_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_mergeWith___redArg(lean_object* v_cmp_3396_, lean_object* v_mergeFn_3397_, lean_object* v_t_u2081_3398_, lean_object* v_t_u2082_3399_){
_start:
{
lean_object* v___f_3400_; lean_object* v___x_3401_; 
v___f_3400_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Const_mergeWith___redArg___lam__1), 5, 2);
lean_closure_set(v___f_3400_, 0, v_mergeFn_3397_);
lean_closure_set(v___f_3400_, 1, v_cmp_3396_);
v___x_3401_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_3400_, v_t_u2081_3398_, v_t_u2082_3399_);
return v___x_3401_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_mergeWith(lean_object* v_00_u03b1_3402_, lean_object* v_cmp_3403_, lean_object* v_00_u03b2_3404_, lean_object* v_mergeFn_3405_, lean_object* v_t_u2081_3406_, lean_object* v_t_u2082_3407_){
_start:
{
lean_object* v___f_3408_; lean_object* v___x_3409_; 
v___f_3408_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Const_mergeWith___redArg___lam__1), 5, 2);
lean_closure_set(v___f_3408_, 0, v_mergeFn_3405_);
lean_closure_set(v___f_3408_, 1, v_cmp_3403_);
v___x_3409_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_3408_, v_t_u2081_3406_, v_t_u2082_3407_);
return v___x_3409_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_insertMany___redArg___lam__0(lean_object* v_cmp_3410_, lean_object* v_x_3411_, lean_object* v_____s_3412_){
_start:
{
lean_object* v_fst_3413_; lean_object* v_snd_3414_; lean_object* v_r_3415_; lean_object* v___x_3416_; 
v_fst_3413_ = lean_ctor_get(v_x_3411_, 0);
lean_inc(v_fst_3413_);
v_snd_3414_ = lean_ctor_get(v_x_3411_, 1);
lean_inc(v_snd_3414_);
lean_dec_ref(v_x_3411_);
v_r_3415_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_3410_, v_fst_3413_, v_snd_3414_, v_____s_3412_);
v___x_3416_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3416_, 0, v_r_3415_);
return v___x_3416_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_insertMany___redArg(lean_object* v_cmp_3417_, lean_object* v_inst_3418_, lean_object* v_t_3419_, lean_object* v_l_3420_){
_start:
{
lean_object* v___f_3421_; lean_object* v___x_3422_; 
v___f_3421_ = lean_alloc_closure((void*)(l_Std_DTreeMap_insertMany___redArg___lam__0), 3, 1);
lean_closure_set(v___f_3421_, 0, v_cmp_3417_);
v___x_3422_ = lean_apply_4(v_inst_3418_, lean_box(0), v_l_3420_, v_t_3419_, v___f_3421_);
return v___x_3422_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_insertMany(lean_object* v_00_u03b1_3423_, lean_object* v_00_u03b2_3424_, lean_object* v_cmp_3425_, lean_object* v_00_u03c1_3426_, lean_object* v_inst_3427_, lean_object* v_t_3428_, lean_object* v_l_3429_){
_start:
{
lean_object* v___f_3430_; lean_object* v___x_3431_; 
v___f_3430_ = lean_alloc_closure((void*)(l_Std_DTreeMap_insertMany___redArg___lam__0), 3, 1);
lean_closure_set(v___f_3430_, 0, v_cmp_3425_);
v___x_3431_ = lean_apply_4(v_inst_3427_, lean_box(0), v_l_3429_, v_t_3428_, v___f_3430_);
return v___x_3431_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_insertManyIfNew___redArg___lam__0(lean_object* v_cmp_3432_, lean_object* v_x_3433_, lean_object* v_____s_3434_){
_start:
{
lean_object* v_fst_3435_; lean_object* v_snd_3436_; uint8_t v___x_3437_; 
v_fst_3435_ = lean_ctor_get(v_x_3433_, 0);
lean_inc_n(v_fst_3435_, 2);
v_snd_3436_ = lean_ctor_get(v_x_3433_, 1);
lean_inc(v_snd_3436_);
lean_dec_ref(v_x_3433_);
lean_inc(v_____s_3434_);
lean_inc_ref(v_cmp_3432_);
v___x_3437_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_3432_, v_fst_3435_, v_____s_3434_);
if (v___x_3437_ == 0)
{
lean_object* v___x_3438_; lean_object* v___x_3439_; 
v___x_3438_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_3432_, v_fst_3435_, v_snd_3436_, v_____s_3434_);
v___x_3439_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3439_, 0, v___x_3438_);
return v___x_3439_;
}
else
{
lean_object* v___x_3440_; 
lean_dec(v_snd_3436_);
lean_dec(v_fst_3435_);
lean_dec_ref(v_cmp_3432_);
v___x_3440_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3440_, 0, v_____s_3434_);
return v___x_3440_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_insertManyIfNew___redArg(lean_object* v_cmp_3441_, lean_object* v_inst_3442_, lean_object* v_t_3443_, lean_object* v_l_3444_){
_start:
{
lean_object* v___f_3445_; lean_object* v___x_3446_; 
v___f_3445_ = lean_alloc_closure((void*)(l_Std_DTreeMap_insertManyIfNew___redArg___lam__0), 3, 1);
lean_closure_set(v___f_3445_, 0, v_cmp_3441_);
v___x_3446_ = lean_apply_4(v_inst_3442_, lean_box(0), v_l_3444_, v_t_3443_, v___f_3445_);
return v___x_3446_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_insertManyIfNew(lean_object* v_00_u03b1_3447_, lean_object* v_00_u03b2_3448_, lean_object* v_cmp_3449_, lean_object* v_00_u03c1_3450_, lean_object* v_inst_3451_, lean_object* v_t_3452_, lean_object* v_l_3453_){
_start:
{
lean_object* v___f_3454_; lean_object* v___x_3455_; 
v___f_3454_ = lean_alloc_closure((void*)(l_Std_DTreeMap_insertManyIfNew___redArg___lam__0), 3, 1);
lean_closure_set(v___f_3454_, 0, v_cmp_3449_);
v___x_3455_ = lean_apply_4(v_inst_3451_, lean_box(0), v_l_3453_, v_t_3452_, v___f_3454_);
return v___x_3455_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0_spec__0___redArg(lean_object* v_cmp_3456_, lean_object* v_k_3457_, lean_object* v_v_3458_, lean_object* v_t_3459_){
_start:
{
if (lean_obj_tag(v_t_3459_) == 0)
{
lean_object* v_size_3460_; lean_object* v_k_3461_; lean_object* v_v_3462_; lean_object* v_l_3463_; lean_object* v_r_3464_; lean_object* v___x_3466_; uint8_t v_isShared_3467_; uint8_t v_isSharedCheck_3745_; 
v_size_3460_ = lean_ctor_get(v_t_3459_, 0);
v_k_3461_ = lean_ctor_get(v_t_3459_, 1);
v_v_3462_ = lean_ctor_get(v_t_3459_, 2);
v_l_3463_ = lean_ctor_get(v_t_3459_, 3);
v_r_3464_ = lean_ctor_get(v_t_3459_, 4);
v_isSharedCheck_3745_ = !lean_is_exclusive(v_t_3459_);
if (v_isSharedCheck_3745_ == 0)
{
v___x_3466_ = v_t_3459_;
v_isShared_3467_ = v_isSharedCheck_3745_;
goto v_resetjp_3465_;
}
else
{
lean_inc(v_r_3464_);
lean_inc(v_l_3463_);
lean_inc(v_v_3462_);
lean_inc(v_k_3461_);
lean_inc(v_size_3460_);
lean_dec(v_t_3459_);
v___x_3466_ = lean_box(0);
v_isShared_3467_ = v_isSharedCheck_3745_;
goto v_resetjp_3465_;
}
v_resetjp_3465_:
{
lean_object* v___x_3468_; uint8_t v___x_3469_; 
lean_inc_ref(v_cmp_3456_);
lean_inc(v_k_3461_);
lean_inc(v_k_3457_);
v___x_3468_ = lean_apply_2(v_cmp_3456_, v_k_3457_, v_k_3461_);
v___x_3469_ = lean_unbox(v___x_3468_);
switch(v___x_3469_)
{
case 0:
{
lean_object* v_impl_3470_; lean_object* v___x_3471_; 
lean_dec(v_size_3460_);
v_impl_3470_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0_spec__0___redArg(v_cmp_3456_, v_k_3457_, v_v_3458_, v_l_3463_);
v___x_3471_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_r_3464_) == 0)
{
lean_object* v_size_3472_; lean_object* v_size_3473_; lean_object* v_k_3474_; lean_object* v_v_3475_; lean_object* v_l_3476_; lean_object* v_r_3477_; lean_object* v___x_3478_; lean_object* v___x_3479_; uint8_t v___x_3480_; 
v_size_3472_ = lean_ctor_get(v_r_3464_, 0);
v_size_3473_ = lean_ctor_get(v_impl_3470_, 0);
v_k_3474_ = lean_ctor_get(v_impl_3470_, 1);
v_v_3475_ = lean_ctor_get(v_impl_3470_, 2);
v_l_3476_ = lean_ctor_get(v_impl_3470_, 3);
v_r_3477_ = lean_ctor_get(v_impl_3470_, 4);
lean_inc(v_r_3477_);
v___x_3478_ = lean_unsigned_to_nat(3u);
v___x_3479_ = lean_nat_mul(v___x_3478_, v_size_3472_);
v___x_3480_ = lean_nat_dec_lt(v___x_3479_, v_size_3473_);
lean_dec(v___x_3479_);
if (v___x_3480_ == 0)
{
lean_object* v___x_3481_; lean_object* v___x_3482_; lean_object* v___x_3484_; 
lean_dec(v_r_3477_);
v___x_3481_ = lean_nat_add(v___x_3471_, v_size_3473_);
v___x_3482_ = lean_nat_add(v___x_3481_, v_size_3472_);
lean_dec(v___x_3481_);
if (v_isShared_3467_ == 0)
{
lean_ctor_set(v___x_3466_, 3, v_impl_3470_);
lean_ctor_set(v___x_3466_, 0, v___x_3482_);
v___x_3484_ = v___x_3466_;
goto v_reusejp_3483_;
}
else
{
lean_object* v_reuseFailAlloc_3485_; 
v_reuseFailAlloc_3485_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3485_, 0, v___x_3482_);
lean_ctor_set(v_reuseFailAlloc_3485_, 1, v_k_3461_);
lean_ctor_set(v_reuseFailAlloc_3485_, 2, v_v_3462_);
lean_ctor_set(v_reuseFailAlloc_3485_, 3, v_impl_3470_);
lean_ctor_set(v_reuseFailAlloc_3485_, 4, v_r_3464_);
v___x_3484_ = v_reuseFailAlloc_3485_;
goto v_reusejp_3483_;
}
v_reusejp_3483_:
{
return v___x_3484_;
}
}
else
{
lean_object* v___x_3487_; uint8_t v_isShared_3488_; uint8_t v_isSharedCheck_3551_; 
lean_inc(v_l_3476_);
lean_inc(v_v_3475_);
lean_inc(v_k_3474_);
lean_inc(v_size_3473_);
v_isSharedCheck_3551_ = !lean_is_exclusive(v_impl_3470_);
if (v_isSharedCheck_3551_ == 0)
{
lean_object* v_unused_3552_; lean_object* v_unused_3553_; lean_object* v_unused_3554_; lean_object* v_unused_3555_; lean_object* v_unused_3556_; 
v_unused_3552_ = lean_ctor_get(v_impl_3470_, 4);
lean_dec(v_unused_3552_);
v_unused_3553_ = lean_ctor_get(v_impl_3470_, 3);
lean_dec(v_unused_3553_);
v_unused_3554_ = lean_ctor_get(v_impl_3470_, 2);
lean_dec(v_unused_3554_);
v_unused_3555_ = lean_ctor_get(v_impl_3470_, 1);
lean_dec(v_unused_3555_);
v_unused_3556_ = lean_ctor_get(v_impl_3470_, 0);
lean_dec(v_unused_3556_);
v___x_3487_ = v_impl_3470_;
v_isShared_3488_ = v_isSharedCheck_3551_;
goto v_resetjp_3486_;
}
else
{
lean_dec(v_impl_3470_);
v___x_3487_ = lean_box(0);
v_isShared_3488_ = v_isSharedCheck_3551_;
goto v_resetjp_3486_;
}
v_resetjp_3486_:
{
lean_object* v_size_3489_; lean_object* v_size_3490_; lean_object* v_k_3491_; lean_object* v_v_3492_; lean_object* v_l_3493_; lean_object* v_r_3494_; lean_object* v___x_3495_; lean_object* v___x_3496_; uint8_t v___x_3497_; 
v_size_3489_ = lean_ctor_get(v_l_3476_, 0);
v_size_3490_ = lean_ctor_get(v_r_3477_, 0);
v_k_3491_ = lean_ctor_get(v_r_3477_, 1);
v_v_3492_ = lean_ctor_get(v_r_3477_, 2);
v_l_3493_ = lean_ctor_get(v_r_3477_, 3);
v_r_3494_ = lean_ctor_get(v_r_3477_, 4);
v___x_3495_ = lean_unsigned_to_nat(2u);
v___x_3496_ = lean_nat_mul(v___x_3495_, v_size_3489_);
v___x_3497_ = lean_nat_dec_lt(v_size_3490_, v___x_3496_);
lean_dec(v___x_3496_);
if (v___x_3497_ == 0)
{
lean_object* v___x_3499_; uint8_t v_isShared_3500_; uint8_t v_isSharedCheck_3526_; 
lean_inc(v_r_3494_);
lean_inc(v_l_3493_);
lean_inc(v_v_3492_);
lean_inc(v_k_3491_);
v_isSharedCheck_3526_ = !lean_is_exclusive(v_r_3477_);
if (v_isSharedCheck_3526_ == 0)
{
lean_object* v_unused_3527_; lean_object* v_unused_3528_; lean_object* v_unused_3529_; lean_object* v_unused_3530_; lean_object* v_unused_3531_; 
v_unused_3527_ = lean_ctor_get(v_r_3477_, 4);
lean_dec(v_unused_3527_);
v_unused_3528_ = lean_ctor_get(v_r_3477_, 3);
lean_dec(v_unused_3528_);
v_unused_3529_ = lean_ctor_get(v_r_3477_, 2);
lean_dec(v_unused_3529_);
v_unused_3530_ = lean_ctor_get(v_r_3477_, 1);
lean_dec(v_unused_3530_);
v_unused_3531_ = lean_ctor_get(v_r_3477_, 0);
lean_dec(v_unused_3531_);
v___x_3499_ = v_r_3477_;
v_isShared_3500_ = v_isSharedCheck_3526_;
goto v_resetjp_3498_;
}
else
{
lean_dec(v_r_3477_);
v___x_3499_ = lean_box(0);
v_isShared_3500_ = v_isSharedCheck_3526_;
goto v_resetjp_3498_;
}
v_resetjp_3498_:
{
lean_object* v___x_3501_; lean_object* v___x_3502_; lean_object* v___y_3504_; lean_object* v___y_3505_; lean_object* v___y_3506_; lean_object* v___x_3514_; lean_object* v___y_3516_; 
v___x_3501_ = lean_nat_add(v___x_3471_, v_size_3473_);
lean_dec(v_size_3473_);
v___x_3502_ = lean_nat_add(v___x_3501_, v_size_3472_);
lean_dec(v___x_3501_);
v___x_3514_ = lean_nat_add(v___x_3471_, v_size_3489_);
if (lean_obj_tag(v_l_3493_) == 0)
{
lean_object* v_size_3524_; 
v_size_3524_ = lean_ctor_get(v_l_3493_, 0);
lean_inc(v_size_3524_);
v___y_3516_ = v_size_3524_;
goto v___jp_3515_;
}
else
{
lean_object* v___x_3525_; 
v___x_3525_ = lean_unsigned_to_nat(0u);
v___y_3516_ = v___x_3525_;
goto v___jp_3515_;
}
v___jp_3503_:
{
lean_object* v___x_3507_; lean_object* v___x_3509_; 
v___x_3507_ = lean_nat_add(v___y_3504_, v___y_3506_);
lean_dec(v___y_3506_);
lean_dec(v___y_3504_);
if (v_isShared_3500_ == 0)
{
lean_ctor_set(v___x_3499_, 4, v_r_3464_);
lean_ctor_set(v___x_3499_, 3, v_r_3494_);
lean_ctor_set(v___x_3499_, 2, v_v_3462_);
lean_ctor_set(v___x_3499_, 1, v_k_3461_);
lean_ctor_set(v___x_3499_, 0, v___x_3507_);
v___x_3509_ = v___x_3499_;
goto v_reusejp_3508_;
}
else
{
lean_object* v_reuseFailAlloc_3513_; 
v_reuseFailAlloc_3513_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3513_, 0, v___x_3507_);
lean_ctor_set(v_reuseFailAlloc_3513_, 1, v_k_3461_);
lean_ctor_set(v_reuseFailAlloc_3513_, 2, v_v_3462_);
lean_ctor_set(v_reuseFailAlloc_3513_, 3, v_r_3494_);
lean_ctor_set(v_reuseFailAlloc_3513_, 4, v_r_3464_);
v___x_3509_ = v_reuseFailAlloc_3513_;
goto v_reusejp_3508_;
}
v_reusejp_3508_:
{
lean_object* v___x_3511_; 
if (v_isShared_3488_ == 0)
{
lean_ctor_set(v___x_3487_, 4, v___x_3509_);
lean_ctor_set(v___x_3487_, 3, v___y_3505_);
lean_ctor_set(v___x_3487_, 2, v_v_3492_);
lean_ctor_set(v___x_3487_, 1, v_k_3491_);
lean_ctor_set(v___x_3487_, 0, v___x_3502_);
v___x_3511_ = v___x_3487_;
goto v_reusejp_3510_;
}
else
{
lean_object* v_reuseFailAlloc_3512_; 
v_reuseFailAlloc_3512_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3512_, 0, v___x_3502_);
lean_ctor_set(v_reuseFailAlloc_3512_, 1, v_k_3491_);
lean_ctor_set(v_reuseFailAlloc_3512_, 2, v_v_3492_);
lean_ctor_set(v_reuseFailAlloc_3512_, 3, v___y_3505_);
lean_ctor_set(v_reuseFailAlloc_3512_, 4, v___x_3509_);
v___x_3511_ = v_reuseFailAlloc_3512_;
goto v_reusejp_3510_;
}
v_reusejp_3510_:
{
return v___x_3511_;
}
}
}
v___jp_3515_:
{
lean_object* v___x_3517_; lean_object* v___x_3519_; 
v___x_3517_ = lean_nat_add(v___x_3514_, v___y_3516_);
lean_dec(v___y_3516_);
lean_dec(v___x_3514_);
if (v_isShared_3467_ == 0)
{
lean_ctor_set(v___x_3466_, 4, v_l_3493_);
lean_ctor_set(v___x_3466_, 3, v_l_3476_);
lean_ctor_set(v___x_3466_, 2, v_v_3475_);
lean_ctor_set(v___x_3466_, 1, v_k_3474_);
lean_ctor_set(v___x_3466_, 0, v___x_3517_);
v___x_3519_ = v___x_3466_;
goto v_reusejp_3518_;
}
else
{
lean_object* v_reuseFailAlloc_3523_; 
v_reuseFailAlloc_3523_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3523_, 0, v___x_3517_);
lean_ctor_set(v_reuseFailAlloc_3523_, 1, v_k_3474_);
lean_ctor_set(v_reuseFailAlloc_3523_, 2, v_v_3475_);
lean_ctor_set(v_reuseFailAlloc_3523_, 3, v_l_3476_);
lean_ctor_set(v_reuseFailAlloc_3523_, 4, v_l_3493_);
v___x_3519_ = v_reuseFailAlloc_3523_;
goto v_reusejp_3518_;
}
v_reusejp_3518_:
{
lean_object* v___x_3520_; 
v___x_3520_ = lean_nat_add(v___x_3471_, v_size_3472_);
if (lean_obj_tag(v_r_3494_) == 0)
{
lean_object* v_size_3521_; 
v_size_3521_ = lean_ctor_get(v_r_3494_, 0);
lean_inc(v_size_3521_);
v___y_3504_ = v___x_3520_;
v___y_3505_ = v___x_3519_;
v___y_3506_ = v_size_3521_;
goto v___jp_3503_;
}
else
{
lean_object* v___x_3522_; 
v___x_3522_ = lean_unsigned_to_nat(0u);
v___y_3504_ = v___x_3520_;
v___y_3505_ = v___x_3519_;
v___y_3506_ = v___x_3522_;
goto v___jp_3503_;
}
}
}
}
}
else
{
lean_object* v___x_3532_; lean_object* v___x_3533_; lean_object* v___x_3534_; lean_object* v___x_3535_; lean_object* v___x_3537_; 
lean_del_object(v___x_3466_);
v___x_3532_ = lean_nat_add(v___x_3471_, v_size_3473_);
lean_dec(v_size_3473_);
v___x_3533_ = lean_nat_add(v___x_3532_, v_size_3472_);
lean_dec(v___x_3532_);
v___x_3534_ = lean_nat_add(v___x_3471_, v_size_3472_);
v___x_3535_ = lean_nat_add(v___x_3534_, v_size_3490_);
lean_dec(v___x_3534_);
lean_inc_ref(v_r_3464_);
if (v_isShared_3488_ == 0)
{
lean_ctor_set(v___x_3487_, 4, v_r_3464_);
lean_ctor_set(v___x_3487_, 3, v_r_3477_);
lean_ctor_set(v___x_3487_, 2, v_v_3462_);
lean_ctor_set(v___x_3487_, 1, v_k_3461_);
lean_ctor_set(v___x_3487_, 0, v___x_3535_);
v___x_3537_ = v___x_3487_;
goto v_reusejp_3536_;
}
else
{
lean_object* v_reuseFailAlloc_3550_; 
v_reuseFailAlloc_3550_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3550_, 0, v___x_3535_);
lean_ctor_set(v_reuseFailAlloc_3550_, 1, v_k_3461_);
lean_ctor_set(v_reuseFailAlloc_3550_, 2, v_v_3462_);
lean_ctor_set(v_reuseFailAlloc_3550_, 3, v_r_3477_);
lean_ctor_set(v_reuseFailAlloc_3550_, 4, v_r_3464_);
v___x_3537_ = v_reuseFailAlloc_3550_;
goto v_reusejp_3536_;
}
v_reusejp_3536_:
{
lean_object* v___x_3539_; uint8_t v_isShared_3540_; uint8_t v_isSharedCheck_3544_; 
v_isSharedCheck_3544_ = !lean_is_exclusive(v_r_3464_);
if (v_isSharedCheck_3544_ == 0)
{
lean_object* v_unused_3545_; lean_object* v_unused_3546_; lean_object* v_unused_3547_; lean_object* v_unused_3548_; lean_object* v_unused_3549_; 
v_unused_3545_ = lean_ctor_get(v_r_3464_, 4);
lean_dec(v_unused_3545_);
v_unused_3546_ = lean_ctor_get(v_r_3464_, 3);
lean_dec(v_unused_3546_);
v_unused_3547_ = lean_ctor_get(v_r_3464_, 2);
lean_dec(v_unused_3547_);
v_unused_3548_ = lean_ctor_get(v_r_3464_, 1);
lean_dec(v_unused_3548_);
v_unused_3549_ = lean_ctor_get(v_r_3464_, 0);
lean_dec(v_unused_3549_);
v___x_3539_ = v_r_3464_;
v_isShared_3540_ = v_isSharedCheck_3544_;
goto v_resetjp_3538_;
}
else
{
lean_dec(v_r_3464_);
v___x_3539_ = lean_box(0);
v_isShared_3540_ = v_isSharedCheck_3544_;
goto v_resetjp_3538_;
}
v_resetjp_3538_:
{
lean_object* v___x_3542_; 
if (v_isShared_3540_ == 0)
{
lean_ctor_set(v___x_3539_, 4, v___x_3537_);
lean_ctor_set(v___x_3539_, 3, v_l_3476_);
lean_ctor_set(v___x_3539_, 2, v_v_3475_);
lean_ctor_set(v___x_3539_, 1, v_k_3474_);
lean_ctor_set(v___x_3539_, 0, v___x_3533_);
v___x_3542_ = v___x_3539_;
goto v_reusejp_3541_;
}
else
{
lean_object* v_reuseFailAlloc_3543_; 
v_reuseFailAlloc_3543_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3543_, 0, v___x_3533_);
lean_ctor_set(v_reuseFailAlloc_3543_, 1, v_k_3474_);
lean_ctor_set(v_reuseFailAlloc_3543_, 2, v_v_3475_);
lean_ctor_set(v_reuseFailAlloc_3543_, 3, v_l_3476_);
lean_ctor_set(v_reuseFailAlloc_3543_, 4, v___x_3537_);
v___x_3542_ = v_reuseFailAlloc_3543_;
goto v_reusejp_3541_;
}
v_reusejp_3541_:
{
return v___x_3542_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_3557_; 
v_l_3557_ = lean_ctor_get(v_impl_3470_, 3);
if (lean_obj_tag(v_l_3557_) == 0)
{
lean_object* v_r_3558_; lean_object* v_k_3559_; lean_object* v_v_3560_; lean_object* v___x_3562_; uint8_t v_isShared_3563_; uint8_t v_isSharedCheck_3571_; 
lean_inc_ref(v_l_3557_);
v_r_3558_ = lean_ctor_get(v_impl_3470_, 4);
v_k_3559_ = lean_ctor_get(v_impl_3470_, 1);
v_v_3560_ = lean_ctor_get(v_impl_3470_, 2);
v_isSharedCheck_3571_ = !lean_is_exclusive(v_impl_3470_);
if (v_isSharedCheck_3571_ == 0)
{
lean_object* v_unused_3572_; lean_object* v_unused_3573_; 
v_unused_3572_ = lean_ctor_get(v_impl_3470_, 3);
lean_dec(v_unused_3572_);
v_unused_3573_ = lean_ctor_get(v_impl_3470_, 0);
lean_dec(v_unused_3573_);
v___x_3562_ = v_impl_3470_;
v_isShared_3563_ = v_isSharedCheck_3571_;
goto v_resetjp_3561_;
}
else
{
lean_inc(v_r_3558_);
lean_inc(v_v_3560_);
lean_inc(v_k_3559_);
lean_dec(v_impl_3470_);
v___x_3562_ = lean_box(0);
v_isShared_3563_ = v_isSharedCheck_3571_;
goto v_resetjp_3561_;
}
v_resetjp_3561_:
{
lean_object* v___x_3564_; lean_object* v___x_3566_; 
v___x_3564_ = lean_unsigned_to_nat(3u);
lean_inc(v_r_3558_);
if (v_isShared_3563_ == 0)
{
lean_ctor_set(v___x_3562_, 3, v_r_3558_);
lean_ctor_set(v___x_3562_, 2, v_v_3462_);
lean_ctor_set(v___x_3562_, 1, v_k_3461_);
lean_ctor_set(v___x_3562_, 0, v___x_3471_);
v___x_3566_ = v___x_3562_;
goto v_reusejp_3565_;
}
else
{
lean_object* v_reuseFailAlloc_3570_; 
v_reuseFailAlloc_3570_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3570_, 0, v___x_3471_);
lean_ctor_set(v_reuseFailAlloc_3570_, 1, v_k_3461_);
lean_ctor_set(v_reuseFailAlloc_3570_, 2, v_v_3462_);
lean_ctor_set(v_reuseFailAlloc_3570_, 3, v_r_3558_);
lean_ctor_set(v_reuseFailAlloc_3570_, 4, v_r_3558_);
v___x_3566_ = v_reuseFailAlloc_3570_;
goto v_reusejp_3565_;
}
v_reusejp_3565_:
{
lean_object* v___x_3568_; 
if (v_isShared_3467_ == 0)
{
lean_ctor_set(v___x_3466_, 4, v___x_3566_);
lean_ctor_set(v___x_3466_, 3, v_l_3557_);
lean_ctor_set(v___x_3466_, 2, v_v_3560_);
lean_ctor_set(v___x_3466_, 1, v_k_3559_);
lean_ctor_set(v___x_3466_, 0, v___x_3564_);
v___x_3568_ = v___x_3466_;
goto v_reusejp_3567_;
}
else
{
lean_object* v_reuseFailAlloc_3569_; 
v_reuseFailAlloc_3569_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3569_, 0, v___x_3564_);
lean_ctor_set(v_reuseFailAlloc_3569_, 1, v_k_3559_);
lean_ctor_set(v_reuseFailAlloc_3569_, 2, v_v_3560_);
lean_ctor_set(v_reuseFailAlloc_3569_, 3, v_l_3557_);
lean_ctor_set(v_reuseFailAlloc_3569_, 4, v___x_3566_);
v___x_3568_ = v_reuseFailAlloc_3569_;
goto v_reusejp_3567_;
}
v_reusejp_3567_:
{
return v___x_3568_;
}
}
}
}
else
{
lean_object* v_r_3574_; 
v_r_3574_ = lean_ctor_get(v_impl_3470_, 4);
lean_inc(v_r_3574_);
if (lean_obj_tag(v_r_3574_) == 0)
{
lean_object* v_k_3575_; lean_object* v_v_3576_; lean_object* v___x_3578_; uint8_t v_isShared_3579_; uint8_t v_isSharedCheck_3599_; 
lean_inc(v_l_3557_);
v_k_3575_ = lean_ctor_get(v_impl_3470_, 1);
v_v_3576_ = lean_ctor_get(v_impl_3470_, 2);
v_isSharedCheck_3599_ = !lean_is_exclusive(v_impl_3470_);
if (v_isSharedCheck_3599_ == 0)
{
lean_object* v_unused_3600_; lean_object* v_unused_3601_; lean_object* v_unused_3602_; 
v_unused_3600_ = lean_ctor_get(v_impl_3470_, 4);
lean_dec(v_unused_3600_);
v_unused_3601_ = lean_ctor_get(v_impl_3470_, 3);
lean_dec(v_unused_3601_);
v_unused_3602_ = lean_ctor_get(v_impl_3470_, 0);
lean_dec(v_unused_3602_);
v___x_3578_ = v_impl_3470_;
v_isShared_3579_ = v_isSharedCheck_3599_;
goto v_resetjp_3577_;
}
else
{
lean_inc(v_v_3576_);
lean_inc(v_k_3575_);
lean_dec(v_impl_3470_);
v___x_3578_ = lean_box(0);
v_isShared_3579_ = v_isSharedCheck_3599_;
goto v_resetjp_3577_;
}
v_resetjp_3577_:
{
lean_object* v_k_3580_; lean_object* v_v_3581_; lean_object* v___x_3583_; uint8_t v_isShared_3584_; uint8_t v_isSharedCheck_3595_; 
v_k_3580_ = lean_ctor_get(v_r_3574_, 1);
v_v_3581_ = lean_ctor_get(v_r_3574_, 2);
v_isSharedCheck_3595_ = !lean_is_exclusive(v_r_3574_);
if (v_isSharedCheck_3595_ == 0)
{
lean_object* v_unused_3596_; lean_object* v_unused_3597_; lean_object* v_unused_3598_; 
v_unused_3596_ = lean_ctor_get(v_r_3574_, 4);
lean_dec(v_unused_3596_);
v_unused_3597_ = lean_ctor_get(v_r_3574_, 3);
lean_dec(v_unused_3597_);
v_unused_3598_ = lean_ctor_get(v_r_3574_, 0);
lean_dec(v_unused_3598_);
v___x_3583_ = v_r_3574_;
v_isShared_3584_ = v_isSharedCheck_3595_;
goto v_resetjp_3582_;
}
else
{
lean_inc(v_v_3581_);
lean_inc(v_k_3580_);
lean_dec(v_r_3574_);
v___x_3583_ = lean_box(0);
v_isShared_3584_ = v_isSharedCheck_3595_;
goto v_resetjp_3582_;
}
v_resetjp_3582_:
{
lean_object* v___x_3585_; lean_object* v___x_3587_; 
v___x_3585_ = lean_unsigned_to_nat(3u);
if (v_isShared_3584_ == 0)
{
lean_ctor_set(v___x_3583_, 4, v_l_3557_);
lean_ctor_set(v___x_3583_, 3, v_l_3557_);
lean_ctor_set(v___x_3583_, 2, v_v_3576_);
lean_ctor_set(v___x_3583_, 1, v_k_3575_);
lean_ctor_set(v___x_3583_, 0, v___x_3471_);
v___x_3587_ = v___x_3583_;
goto v_reusejp_3586_;
}
else
{
lean_object* v_reuseFailAlloc_3594_; 
v_reuseFailAlloc_3594_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3594_, 0, v___x_3471_);
lean_ctor_set(v_reuseFailAlloc_3594_, 1, v_k_3575_);
lean_ctor_set(v_reuseFailAlloc_3594_, 2, v_v_3576_);
lean_ctor_set(v_reuseFailAlloc_3594_, 3, v_l_3557_);
lean_ctor_set(v_reuseFailAlloc_3594_, 4, v_l_3557_);
v___x_3587_ = v_reuseFailAlloc_3594_;
goto v_reusejp_3586_;
}
v_reusejp_3586_:
{
lean_object* v___x_3589_; 
if (v_isShared_3579_ == 0)
{
lean_ctor_set(v___x_3578_, 4, v_l_3557_);
lean_ctor_set(v___x_3578_, 2, v_v_3462_);
lean_ctor_set(v___x_3578_, 1, v_k_3461_);
lean_ctor_set(v___x_3578_, 0, v___x_3471_);
v___x_3589_ = v___x_3578_;
goto v_reusejp_3588_;
}
else
{
lean_object* v_reuseFailAlloc_3593_; 
v_reuseFailAlloc_3593_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3593_, 0, v___x_3471_);
lean_ctor_set(v_reuseFailAlloc_3593_, 1, v_k_3461_);
lean_ctor_set(v_reuseFailAlloc_3593_, 2, v_v_3462_);
lean_ctor_set(v_reuseFailAlloc_3593_, 3, v_l_3557_);
lean_ctor_set(v_reuseFailAlloc_3593_, 4, v_l_3557_);
v___x_3589_ = v_reuseFailAlloc_3593_;
goto v_reusejp_3588_;
}
v_reusejp_3588_:
{
lean_object* v___x_3591_; 
if (v_isShared_3467_ == 0)
{
lean_ctor_set(v___x_3466_, 4, v___x_3589_);
lean_ctor_set(v___x_3466_, 3, v___x_3587_);
lean_ctor_set(v___x_3466_, 2, v_v_3581_);
lean_ctor_set(v___x_3466_, 1, v_k_3580_);
lean_ctor_set(v___x_3466_, 0, v___x_3585_);
v___x_3591_ = v___x_3466_;
goto v_reusejp_3590_;
}
else
{
lean_object* v_reuseFailAlloc_3592_; 
v_reuseFailAlloc_3592_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3592_, 0, v___x_3585_);
lean_ctor_set(v_reuseFailAlloc_3592_, 1, v_k_3580_);
lean_ctor_set(v_reuseFailAlloc_3592_, 2, v_v_3581_);
lean_ctor_set(v_reuseFailAlloc_3592_, 3, v___x_3587_);
lean_ctor_set(v_reuseFailAlloc_3592_, 4, v___x_3589_);
v___x_3591_ = v_reuseFailAlloc_3592_;
goto v_reusejp_3590_;
}
v_reusejp_3590_:
{
return v___x_3591_;
}
}
}
}
}
}
else
{
lean_object* v___x_3603_; lean_object* v___x_3605_; 
v___x_3603_ = lean_unsigned_to_nat(2u);
if (v_isShared_3467_ == 0)
{
lean_ctor_set(v___x_3466_, 4, v_r_3574_);
lean_ctor_set(v___x_3466_, 3, v_impl_3470_);
lean_ctor_set(v___x_3466_, 0, v___x_3603_);
v___x_3605_ = v___x_3466_;
goto v_reusejp_3604_;
}
else
{
lean_object* v_reuseFailAlloc_3606_; 
v_reuseFailAlloc_3606_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3606_, 0, v___x_3603_);
lean_ctor_set(v_reuseFailAlloc_3606_, 1, v_k_3461_);
lean_ctor_set(v_reuseFailAlloc_3606_, 2, v_v_3462_);
lean_ctor_set(v_reuseFailAlloc_3606_, 3, v_impl_3470_);
lean_ctor_set(v_reuseFailAlloc_3606_, 4, v_r_3574_);
v___x_3605_ = v_reuseFailAlloc_3606_;
goto v_reusejp_3604_;
}
v_reusejp_3604_:
{
return v___x_3605_;
}
}
}
}
}
case 1:
{
lean_object* v___x_3608_; 
lean_dec(v_v_3462_);
lean_dec(v_k_3461_);
lean_dec_ref(v_cmp_3456_);
if (v_isShared_3467_ == 0)
{
lean_ctor_set(v___x_3466_, 2, v_v_3458_);
lean_ctor_set(v___x_3466_, 1, v_k_3457_);
v___x_3608_ = v___x_3466_;
goto v_reusejp_3607_;
}
else
{
lean_object* v_reuseFailAlloc_3609_; 
v_reuseFailAlloc_3609_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3609_, 0, v_size_3460_);
lean_ctor_set(v_reuseFailAlloc_3609_, 1, v_k_3457_);
lean_ctor_set(v_reuseFailAlloc_3609_, 2, v_v_3458_);
lean_ctor_set(v_reuseFailAlloc_3609_, 3, v_l_3463_);
lean_ctor_set(v_reuseFailAlloc_3609_, 4, v_r_3464_);
v___x_3608_ = v_reuseFailAlloc_3609_;
goto v_reusejp_3607_;
}
v_reusejp_3607_:
{
return v___x_3608_;
}
}
default: 
{
lean_object* v_impl_3610_; lean_object* v___x_3611_; 
lean_dec(v_size_3460_);
v_impl_3610_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0_spec__0___redArg(v_cmp_3456_, v_k_3457_, v_v_3458_, v_r_3464_);
v___x_3611_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_l_3463_) == 0)
{
lean_object* v_size_3612_; lean_object* v_size_3613_; lean_object* v_k_3614_; lean_object* v_v_3615_; lean_object* v_l_3616_; lean_object* v_r_3617_; lean_object* v___x_3618_; lean_object* v___x_3619_; uint8_t v___x_3620_; 
v_size_3612_ = lean_ctor_get(v_l_3463_, 0);
v_size_3613_ = lean_ctor_get(v_impl_3610_, 0);
v_k_3614_ = lean_ctor_get(v_impl_3610_, 1);
v_v_3615_ = lean_ctor_get(v_impl_3610_, 2);
v_l_3616_ = lean_ctor_get(v_impl_3610_, 3);
lean_inc(v_l_3616_);
v_r_3617_ = lean_ctor_get(v_impl_3610_, 4);
v___x_3618_ = lean_unsigned_to_nat(3u);
v___x_3619_ = lean_nat_mul(v___x_3618_, v_size_3612_);
v___x_3620_ = lean_nat_dec_lt(v___x_3619_, v_size_3613_);
lean_dec(v___x_3619_);
if (v___x_3620_ == 0)
{
lean_object* v___x_3621_; lean_object* v___x_3622_; lean_object* v___x_3624_; 
lean_dec(v_l_3616_);
v___x_3621_ = lean_nat_add(v___x_3611_, v_size_3612_);
v___x_3622_ = lean_nat_add(v___x_3621_, v_size_3613_);
lean_dec(v___x_3621_);
if (v_isShared_3467_ == 0)
{
lean_ctor_set(v___x_3466_, 4, v_impl_3610_);
lean_ctor_set(v___x_3466_, 0, v___x_3622_);
v___x_3624_ = v___x_3466_;
goto v_reusejp_3623_;
}
else
{
lean_object* v_reuseFailAlloc_3625_; 
v_reuseFailAlloc_3625_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3625_, 0, v___x_3622_);
lean_ctor_set(v_reuseFailAlloc_3625_, 1, v_k_3461_);
lean_ctor_set(v_reuseFailAlloc_3625_, 2, v_v_3462_);
lean_ctor_set(v_reuseFailAlloc_3625_, 3, v_l_3463_);
lean_ctor_set(v_reuseFailAlloc_3625_, 4, v_impl_3610_);
v___x_3624_ = v_reuseFailAlloc_3625_;
goto v_reusejp_3623_;
}
v_reusejp_3623_:
{
return v___x_3624_;
}
}
else
{
lean_object* v___x_3627_; uint8_t v_isShared_3628_; uint8_t v_isSharedCheck_3689_; 
lean_inc(v_r_3617_);
lean_inc(v_v_3615_);
lean_inc(v_k_3614_);
lean_inc(v_size_3613_);
v_isSharedCheck_3689_ = !lean_is_exclusive(v_impl_3610_);
if (v_isSharedCheck_3689_ == 0)
{
lean_object* v_unused_3690_; lean_object* v_unused_3691_; lean_object* v_unused_3692_; lean_object* v_unused_3693_; lean_object* v_unused_3694_; 
v_unused_3690_ = lean_ctor_get(v_impl_3610_, 4);
lean_dec(v_unused_3690_);
v_unused_3691_ = lean_ctor_get(v_impl_3610_, 3);
lean_dec(v_unused_3691_);
v_unused_3692_ = lean_ctor_get(v_impl_3610_, 2);
lean_dec(v_unused_3692_);
v_unused_3693_ = lean_ctor_get(v_impl_3610_, 1);
lean_dec(v_unused_3693_);
v_unused_3694_ = lean_ctor_get(v_impl_3610_, 0);
lean_dec(v_unused_3694_);
v___x_3627_ = v_impl_3610_;
v_isShared_3628_ = v_isSharedCheck_3689_;
goto v_resetjp_3626_;
}
else
{
lean_dec(v_impl_3610_);
v___x_3627_ = lean_box(0);
v_isShared_3628_ = v_isSharedCheck_3689_;
goto v_resetjp_3626_;
}
v_resetjp_3626_:
{
lean_object* v_size_3629_; lean_object* v_k_3630_; lean_object* v_v_3631_; lean_object* v_l_3632_; lean_object* v_r_3633_; lean_object* v_size_3634_; lean_object* v___x_3635_; lean_object* v___x_3636_; uint8_t v___x_3637_; 
v_size_3629_ = lean_ctor_get(v_l_3616_, 0);
v_k_3630_ = lean_ctor_get(v_l_3616_, 1);
v_v_3631_ = lean_ctor_get(v_l_3616_, 2);
v_l_3632_ = lean_ctor_get(v_l_3616_, 3);
v_r_3633_ = lean_ctor_get(v_l_3616_, 4);
v_size_3634_ = lean_ctor_get(v_r_3617_, 0);
v___x_3635_ = lean_unsigned_to_nat(2u);
v___x_3636_ = lean_nat_mul(v___x_3635_, v_size_3634_);
v___x_3637_ = lean_nat_dec_lt(v_size_3629_, v___x_3636_);
lean_dec(v___x_3636_);
if (v___x_3637_ == 0)
{
lean_object* v___x_3639_; uint8_t v_isShared_3640_; uint8_t v_isSharedCheck_3665_; 
lean_inc(v_r_3633_);
lean_inc(v_l_3632_);
lean_inc(v_v_3631_);
lean_inc(v_k_3630_);
v_isSharedCheck_3665_ = !lean_is_exclusive(v_l_3616_);
if (v_isSharedCheck_3665_ == 0)
{
lean_object* v_unused_3666_; lean_object* v_unused_3667_; lean_object* v_unused_3668_; lean_object* v_unused_3669_; lean_object* v_unused_3670_; 
v_unused_3666_ = lean_ctor_get(v_l_3616_, 4);
lean_dec(v_unused_3666_);
v_unused_3667_ = lean_ctor_get(v_l_3616_, 3);
lean_dec(v_unused_3667_);
v_unused_3668_ = lean_ctor_get(v_l_3616_, 2);
lean_dec(v_unused_3668_);
v_unused_3669_ = lean_ctor_get(v_l_3616_, 1);
lean_dec(v_unused_3669_);
v_unused_3670_ = lean_ctor_get(v_l_3616_, 0);
lean_dec(v_unused_3670_);
v___x_3639_ = v_l_3616_;
v_isShared_3640_ = v_isSharedCheck_3665_;
goto v_resetjp_3638_;
}
else
{
lean_dec(v_l_3616_);
v___x_3639_ = lean_box(0);
v_isShared_3640_ = v_isSharedCheck_3665_;
goto v_resetjp_3638_;
}
v_resetjp_3638_:
{
lean_object* v___x_3641_; lean_object* v___x_3642_; lean_object* v___y_3644_; lean_object* v___y_3645_; lean_object* v___y_3646_; lean_object* v___y_3655_; 
v___x_3641_ = lean_nat_add(v___x_3611_, v_size_3612_);
v___x_3642_ = lean_nat_add(v___x_3641_, v_size_3613_);
lean_dec(v_size_3613_);
if (lean_obj_tag(v_l_3632_) == 0)
{
lean_object* v_size_3663_; 
v_size_3663_ = lean_ctor_get(v_l_3632_, 0);
lean_inc(v_size_3663_);
v___y_3655_ = v_size_3663_;
goto v___jp_3654_;
}
else
{
lean_object* v___x_3664_; 
v___x_3664_ = lean_unsigned_to_nat(0u);
v___y_3655_ = v___x_3664_;
goto v___jp_3654_;
}
v___jp_3643_:
{
lean_object* v___x_3647_; lean_object* v___x_3649_; 
v___x_3647_ = lean_nat_add(v___y_3645_, v___y_3646_);
lean_dec(v___y_3646_);
lean_dec(v___y_3645_);
if (v_isShared_3640_ == 0)
{
lean_ctor_set(v___x_3639_, 4, v_r_3617_);
lean_ctor_set(v___x_3639_, 3, v_r_3633_);
lean_ctor_set(v___x_3639_, 2, v_v_3615_);
lean_ctor_set(v___x_3639_, 1, v_k_3614_);
lean_ctor_set(v___x_3639_, 0, v___x_3647_);
v___x_3649_ = v___x_3639_;
goto v_reusejp_3648_;
}
else
{
lean_object* v_reuseFailAlloc_3653_; 
v_reuseFailAlloc_3653_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3653_, 0, v___x_3647_);
lean_ctor_set(v_reuseFailAlloc_3653_, 1, v_k_3614_);
lean_ctor_set(v_reuseFailAlloc_3653_, 2, v_v_3615_);
lean_ctor_set(v_reuseFailAlloc_3653_, 3, v_r_3633_);
lean_ctor_set(v_reuseFailAlloc_3653_, 4, v_r_3617_);
v___x_3649_ = v_reuseFailAlloc_3653_;
goto v_reusejp_3648_;
}
v_reusejp_3648_:
{
lean_object* v___x_3651_; 
if (v_isShared_3628_ == 0)
{
lean_ctor_set(v___x_3627_, 4, v___x_3649_);
lean_ctor_set(v___x_3627_, 3, v___y_3644_);
lean_ctor_set(v___x_3627_, 2, v_v_3631_);
lean_ctor_set(v___x_3627_, 1, v_k_3630_);
lean_ctor_set(v___x_3627_, 0, v___x_3642_);
v___x_3651_ = v___x_3627_;
goto v_reusejp_3650_;
}
else
{
lean_object* v_reuseFailAlloc_3652_; 
v_reuseFailAlloc_3652_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3652_, 0, v___x_3642_);
lean_ctor_set(v_reuseFailAlloc_3652_, 1, v_k_3630_);
lean_ctor_set(v_reuseFailAlloc_3652_, 2, v_v_3631_);
lean_ctor_set(v_reuseFailAlloc_3652_, 3, v___y_3644_);
lean_ctor_set(v_reuseFailAlloc_3652_, 4, v___x_3649_);
v___x_3651_ = v_reuseFailAlloc_3652_;
goto v_reusejp_3650_;
}
v_reusejp_3650_:
{
return v___x_3651_;
}
}
}
v___jp_3654_:
{
lean_object* v___x_3656_; lean_object* v___x_3658_; 
v___x_3656_ = lean_nat_add(v___x_3641_, v___y_3655_);
lean_dec(v___y_3655_);
lean_dec(v___x_3641_);
if (v_isShared_3467_ == 0)
{
lean_ctor_set(v___x_3466_, 4, v_l_3632_);
lean_ctor_set(v___x_3466_, 0, v___x_3656_);
v___x_3658_ = v___x_3466_;
goto v_reusejp_3657_;
}
else
{
lean_object* v_reuseFailAlloc_3662_; 
v_reuseFailAlloc_3662_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3662_, 0, v___x_3656_);
lean_ctor_set(v_reuseFailAlloc_3662_, 1, v_k_3461_);
lean_ctor_set(v_reuseFailAlloc_3662_, 2, v_v_3462_);
lean_ctor_set(v_reuseFailAlloc_3662_, 3, v_l_3463_);
lean_ctor_set(v_reuseFailAlloc_3662_, 4, v_l_3632_);
v___x_3658_ = v_reuseFailAlloc_3662_;
goto v_reusejp_3657_;
}
v_reusejp_3657_:
{
lean_object* v___x_3659_; 
v___x_3659_ = lean_nat_add(v___x_3611_, v_size_3634_);
if (lean_obj_tag(v_r_3633_) == 0)
{
lean_object* v_size_3660_; 
v_size_3660_ = lean_ctor_get(v_r_3633_, 0);
lean_inc(v_size_3660_);
v___y_3644_ = v___x_3658_;
v___y_3645_ = v___x_3659_;
v___y_3646_ = v_size_3660_;
goto v___jp_3643_;
}
else
{
lean_object* v___x_3661_; 
v___x_3661_ = lean_unsigned_to_nat(0u);
v___y_3644_ = v___x_3658_;
v___y_3645_ = v___x_3659_;
v___y_3646_ = v___x_3661_;
goto v___jp_3643_;
}
}
}
}
}
else
{
lean_object* v___x_3671_; lean_object* v___x_3672_; lean_object* v___x_3673_; lean_object* v___x_3675_; 
lean_del_object(v___x_3466_);
v___x_3671_ = lean_nat_add(v___x_3611_, v_size_3612_);
v___x_3672_ = lean_nat_add(v___x_3671_, v_size_3613_);
lean_dec(v_size_3613_);
v___x_3673_ = lean_nat_add(v___x_3671_, v_size_3629_);
lean_dec(v___x_3671_);
lean_inc_ref(v_l_3463_);
if (v_isShared_3628_ == 0)
{
lean_ctor_set(v___x_3627_, 4, v_l_3616_);
lean_ctor_set(v___x_3627_, 3, v_l_3463_);
lean_ctor_set(v___x_3627_, 2, v_v_3462_);
lean_ctor_set(v___x_3627_, 1, v_k_3461_);
lean_ctor_set(v___x_3627_, 0, v___x_3673_);
v___x_3675_ = v___x_3627_;
goto v_reusejp_3674_;
}
else
{
lean_object* v_reuseFailAlloc_3688_; 
v_reuseFailAlloc_3688_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3688_, 0, v___x_3673_);
lean_ctor_set(v_reuseFailAlloc_3688_, 1, v_k_3461_);
lean_ctor_set(v_reuseFailAlloc_3688_, 2, v_v_3462_);
lean_ctor_set(v_reuseFailAlloc_3688_, 3, v_l_3463_);
lean_ctor_set(v_reuseFailAlloc_3688_, 4, v_l_3616_);
v___x_3675_ = v_reuseFailAlloc_3688_;
goto v_reusejp_3674_;
}
v_reusejp_3674_:
{
lean_object* v___x_3677_; uint8_t v_isShared_3678_; uint8_t v_isSharedCheck_3682_; 
v_isSharedCheck_3682_ = !lean_is_exclusive(v_l_3463_);
if (v_isSharedCheck_3682_ == 0)
{
lean_object* v_unused_3683_; lean_object* v_unused_3684_; lean_object* v_unused_3685_; lean_object* v_unused_3686_; lean_object* v_unused_3687_; 
v_unused_3683_ = lean_ctor_get(v_l_3463_, 4);
lean_dec(v_unused_3683_);
v_unused_3684_ = lean_ctor_get(v_l_3463_, 3);
lean_dec(v_unused_3684_);
v_unused_3685_ = lean_ctor_get(v_l_3463_, 2);
lean_dec(v_unused_3685_);
v_unused_3686_ = lean_ctor_get(v_l_3463_, 1);
lean_dec(v_unused_3686_);
v_unused_3687_ = lean_ctor_get(v_l_3463_, 0);
lean_dec(v_unused_3687_);
v___x_3677_ = v_l_3463_;
v_isShared_3678_ = v_isSharedCheck_3682_;
goto v_resetjp_3676_;
}
else
{
lean_dec(v_l_3463_);
v___x_3677_ = lean_box(0);
v_isShared_3678_ = v_isSharedCheck_3682_;
goto v_resetjp_3676_;
}
v_resetjp_3676_:
{
lean_object* v___x_3680_; 
if (v_isShared_3678_ == 0)
{
lean_ctor_set(v___x_3677_, 4, v_r_3617_);
lean_ctor_set(v___x_3677_, 3, v___x_3675_);
lean_ctor_set(v___x_3677_, 2, v_v_3615_);
lean_ctor_set(v___x_3677_, 1, v_k_3614_);
lean_ctor_set(v___x_3677_, 0, v___x_3672_);
v___x_3680_ = v___x_3677_;
goto v_reusejp_3679_;
}
else
{
lean_object* v_reuseFailAlloc_3681_; 
v_reuseFailAlloc_3681_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3681_, 0, v___x_3672_);
lean_ctor_set(v_reuseFailAlloc_3681_, 1, v_k_3614_);
lean_ctor_set(v_reuseFailAlloc_3681_, 2, v_v_3615_);
lean_ctor_set(v_reuseFailAlloc_3681_, 3, v___x_3675_);
lean_ctor_set(v_reuseFailAlloc_3681_, 4, v_r_3617_);
v___x_3680_ = v_reuseFailAlloc_3681_;
goto v_reusejp_3679_;
}
v_reusejp_3679_:
{
return v___x_3680_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_3695_; 
v_l_3695_ = lean_ctor_get(v_impl_3610_, 3);
lean_inc(v_l_3695_);
if (lean_obj_tag(v_l_3695_) == 0)
{
lean_object* v_r_3696_; lean_object* v_k_3697_; lean_object* v_v_3698_; lean_object* v___x_3700_; uint8_t v_isShared_3701_; uint8_t v_isSharedCheck_3721_; 
v_r_3696_ = lean_ctor_get(v_impl_3610_, 4);
v_k_3697_ = lean_ctor_get(v_impl_3610_, 1);
v_v_3698_ = lean_ctor_get(v_impl_3610_, 2);
v_isSharedCheck_3721_ = !lean_is_exclusive(v_impl_3610_);
if (v_isSharedCheck_3721_ == 0)
{
lean_object* v_unused_3722_; lean_object* v_unused_3723_; 
v_unused_3722_ = lean_ctor_get(v_impl_3610_, 3);
lean_dec(v_unused_3722_);
v_unused_3723_ = lean_ctor_get(v_impl_3610_, 0);
lean_dec(v_unused_3723_);
v___x_3700_ = v_impl_3610_;
v_isShared_3701_ = v_isSharedCheck_3721_;
goto v_resetjp_3699_;
}
else
{
lean_inc(v_r_3696_);
lean_inc(v_v_3698_);
lean_inc(v_k_3697_);
lean_dec(v_impl_3610_);
v___x_3700_ = lean_box(0);
v_isShared_3701_ = v_isSharedCheck_3721_;
goto v_resetjp_3699_;
}
v_resetjp_3699_:
{
lean_object* v_k_3702_; lean_object* v_v_3703_; lean_object* v___x_3705_; uint8_t v_isShared_3706_; uint8_t v_isSharedCheck_3717_; 
v_k_3702_ = lean_ctor_get(v_l_3695_, 1);
v_v_3703_ = lean_ctor_get(v_l_3695_, 2);
v_isSharedCheck_3717_ = !lean_is_exclusive(v_l_3695_);
if (v_isSharedCheck_3717_ == 0)
{
lean_object* v_unused_3718_; lean_object* v_unused_3719_; lean_object* v_unused_3720_; 
v_unused_3718_ = lean_ctor_get(v_l_3695_, 4);
lean_dec(v_unused_3718_);
v_unused_3719_ = lean_ctor_get(v_l_3695_, 3);
lean_dec(v_unused_3719_);
v_unused_3720_ = lean_ctor_get(v_l_3695_, 0);
lean_dec(v_unused_3720_);
v___x_3705_ = v_l_3695_;
v_isShared_3706_ = v_isSharedCheck_3717_;
goto v_resetjp_3704_;
}
else
{
lean_inc(v_v_3703_);
lean_inc(v_k_3702_);
lean_dec(v_l_3695_);
v___x_3705_ = lean_box(0);
v_isShared_3706_ = v_isSharedCheck_3717_;
goto v_resetjp_3704_;
}
v_resetjp_3704_:
{
lean_object* v___x_3707_; lean_object* v___x_3709_; 
v___x_3707_ = lean_unsigned_to_nat(3u);
lean_inc_n(v_r_3696_, 2);
if (v_isShared_3706_ == 0)
{
lean_ctor_set(v___x_3705_, 4, v_r_3696_);
lean_ctor_set(v___x_3705_, 3, v_r_3696_);
lean_ctor_set(v___x_3705_, 2, v_v_3462_);
lean_ctor_set(v___x_3705_, 1, v_k_3461_);
lean_ctor_set(v___x_3705_, 0, v___x_3611_);
v___x_3709_ = v___x_3705_;
goto v_reusejp_3708_;
}
else
{
lean_object* v_reuseFailAlloc_3716_; 
v_reuseFailAlloc_3716_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3716_, 0, v___x_3611_);
lean_ctor_set(v_reuseFailAlloc_3716_, 1, v_k_3461_);
lean_ctor_set(v_reuseFailAlloc_3716_, 2, v_v_3462_);
lean_ctor_set(v_reuseFailAlloc_3716_, 3, v_r_3696_);
lean_ctor_set(v_reuseFailAlloc_3716_, 4, v_r_3696_);
v___x_3709_ = v_reuseFailAlloc_3716_;
goto v_reusejp_3708_;
}
v_reusejp_3708_:
{
lean_object* v___x_3711_; 
lean_inc(v_r_3696_);
if (v_isShared_3701_ == 0)
{
lean_ctor_set(v___x_3700_, 3, v_r_3696_);
lean_ctor_set(v___x_3700_, 0, v___x_3611_);
v___x_3711_ = v___x_3700_;
goto v_reusejp_3710_;
}
else
{
lean_object* v_reuseFailAlloc_3715_; 
v_reuseFailAlloc_3715_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3715_, 0, v___x_3611_);
lean_ctor_set(v_reuseFailAlloc_3715_, 1, v_k_3697_);
lean_ctor_set(v_reuseFailAlloc_3715_, 2, v_v_3698_);
lean_ctor_set(v_reuseFailAlloc_3715_, 3, v_r_3696_);
lean_ctor_set(v_reuseFailAlloc_3715_, 4, v_r_3696_);
v___x_3711_ = v_reuseFailAlloc_3715_;
goto v_reusejp_3710_;
}
v_reusejp_3710_:
{
lean_object* v___x_3713_; 
if (v_isShared_3467_ == 0)
{
lean_ctor_set(v___x_3466_, 4, v___x_3711_);
lean_ctor_set(v___x_3466_, 3, v___x_3709_);
lean_ctor_set(v___x_3466_, 2, v_v_3703_);
lean_ctor_set(v___x_3466_, 1, v_k_3702_);
lean_ctor_set(v___x_3466_, 0, v___x_3707_);
v___x_3713_ = v___x_3466_;
goto v_reusejp_3712_;
}
else
{
lean_object* v_reuseFailAlloc_3714_; 
v_reuseFailAlloc_3714_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3714_, 0, v___x_3707_);
lean_ctor_set(v_reuseFailAlloc_3714_, 1, v_k_3702_);
lean_ctor_set(v_reuseFailAlloc_3714_, 2, v_v_3703_);
lean_ctor_set(v_reuseFailAlloc_3714_, 3, v___x_3709_);
lean_ctor_set(v_reuseFailAlloc_3714_, 4, v___x_3711_);
v___x_3713_ = v_reuseFailAlloc_3714_;
goto v_reusejp_3712_;
}
v_reusejp_3712_:
{
return v___x_3713_;
}
}
}
}
}
}
else
{
lean_object* v_r_3724_; 
v_r_3724_ = lean_ctor_get(v_impl_3610_, 4);
lean_inc(v_r_3724_);
if (lean_obj_tag(v_r_3724_) == 0)
{
lean_object* v_k_3725_; lean_object* v_v_3726_; lean_object* v___x_3728_; uint8_t v_isShared_3729_; uint8_t v_isSharedCheck_3737_; 
v_k_3725_ = lean_ctor_get(v_impl_3610_, 1);
v_v_3726_ = lean_ctor_get(v_impl_3610_, 2);
v_isSharedCheck_3737_ = !lean_is_exclusive(v_impl_3610_);
if (v_isSharedCheck_3737_ == 0)
{
lean_object* v_unused_3738_; lean_object* v_unused_3739_; lean_object* v_unused_3740_; 
v_unused_3738_ = lean_ctor_get(v_impl_3610_, 4);
lean_dec(v_unused_3738_);
v_unused_3739_ = lean_ctor_get(v_impl_3610_, 3);
lean_dec(v_unused_3739_);
v_unused_3740_ = lean_ctor_get(v_impl_3610_, 0);
lean_dec(v_unused_3740_);
v___x_3728_ = v_impl_3610_;
v_isShared_3729_ = v_isSharedCheck_3737_;
goto v_resetjp_3727_;
}
else
{
lean_inc(v_v_3726_);
lean_inc(v_k_3725_);
lean_dec(v_impl_3610_);
v___x_3728_ = lean_box(0);
v_isShared_3729_ = v_isSharedCheck_3737_;
goto v_resetjp_3727_;
}
v_resetjp_3727_:
{
lean_object* v___x_3730_; lean_object* v___x_3732_; 
v___x_3730_ = lean_unsigned_to_nat(3u);
if (v_isShared_3729_ == 0)
{
lean_ctor_set(v___x_3728_, 4, v_l_3695_);
lean_ctor_set(v___x_3728_, 2, v_v_3462_);
lean_ctor_set(v___x_3728_, 1, v_k_3461_);
lean_ctor_set(v___x_3728_, 0, v___x_3611_);
v___x_3732_ = v___x_3728_;
goto v_reusejp_3731_;
}
else
{
lean_object* v_reuseFailAlloc_3736_; 
v_reuseFailAlloc_3736_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3736_, 0, v___x_3611_);
lean_ctor_set(v_reuseFailAlloc_3736_, 1, v_k_3461_);
lean_ctor_set(v_reuseFailAlloc_3736_, 2, v_v_3462_);
lean_ctor_set(v_reuseFailAlloc_3736_, 3, v_l_3695_);
lean_ctor_set(v_reuseFailAlloc_3736_, 4, v_l_3695_);
v___x_3732_ = v_reuseFailAlloc_3736_;
goto v_reusejp_3731_;
}
v_reusejp_3731_:
{
lean_object* v___x_3734_; 
if (v_isShared_3467_ == 0)
{
lean_ctor_set(v___x_3466_, 4, v_r_3724_);
lean_ctor_set(v___x_3466_, 3, v___x_3732_);
lean_ctor_set(v___x_3466_, 2, v_v_3726_);
lean_ctor_set(v___x_3466_, 1, v_k_3725_);
lean_ctor_set(v___x_3466_, 0, v___x_3730_);
v___x_3734_ = v___x_3466_;
goto v_reusejp_3733_;
}
else
{
lean_object* v_reuseFailAlloc_3735_; 
v_reuseFailAlloc_3735_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3735_, 0, v___x_3730_);
lean_ctor_set(v_reuseFailAlloc_3735_, 1, v_k_3725_);
lean_ctor_set(v_reuseFailAlloc_3735_, 2, v_v_3726_);
lean_ctor_set(v_reuseFailAlloc_3735_, 3, v___x_3732_);
lean_ctor_set(v_reuseFailAlloc_3735_, 4, v_r_3724_);
v___x_3734_ = v_reuseFailAlloc_3735_;
goto v_reusejp_3733_;
}
v_reusejp_3733_:
{
return v___x_3734_;
}
}
}
}
else
{
lean_object* v___x_3741_; lean_object* v___x_3743_; 
v___x_3741_ = lean_unsigned_to_nat(2u);
if (v_isShared_3467_ == 0)
{
lean_ctor_set(v___x_3466_, 4, v_impl_3610_);
lean_ctor_set(v___x_3466_, 3, v_r_3724_);
lean_ctor_set(v___x_3466_, 0, v___x_3741_);
v___x_3743_ = v___x_3466_;
goto v_reusejp_3742_;
}
else
{
lean_object* v_reuseFailAlloc_3744_; 
v_reuseFailAlloc_3744_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3744_, 0, v___x_3741_);
lean_ctor_set(v_reuseFailAlloc_3744_, 1, v_k_3461_);
lean_ctor_set(v_reuseFailAlloc_3744_, 2, v_v_3462_);
lean_ctor_set(v_reuseFailAlloc_3744_, 3, v_r_3724_);
lean_ctor_set(v_reuseFailAlloc_3744_, 4, v_impl_3610_);
v___x_3743_ = v_reuseFailAlloc_3744_;
goto v_reusejp_3742_;
}
v_reusejp_3742_:
{
return v___x_3743_;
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
lean_object* v___x_3746_; lean_object* v___x_3747_; 
lean_dec_ref(v_cmp_3456_);
v___x_3746_ = lean_unsigned_to_nat(1u);
v___x_3747_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3747_, 0, v___x_3746_);
lean_ctor_set(v___x_3747_, 1, v_k_3457_);
lean_ctor_set(v___x_3747_, 2, v_v_3458_);
lean_ctor_set(v___x_3747_, 3, v_t_3459_);
lean_ctor_set(v___x_3747_, 4, v_t_3459_);
return v___x_3747_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0_spec__2___redArg(lean_object* v_cmp_3748_, lean_object* v_init_3749_, lean_object* v_x_3750_){
_start:
{
if (lean_obj_tag(v_x_3750_) == 0)
{
lean_object* v_k_3751_; lean_object* v_v_3752_; lean_object* v_l_3753_; lean_object* v_r_3754_; lean_object* v___x_3755_; lean_object* v_a_3756_; lean_object* v_r_3757_; 
v_k_3751_ = lean_ctor_get(v_x_3750_, 1);
lean_inc(v_k_3751_);
v_v_3752_ = lean_ctor_get(v_x_3750_, 2);
lean_inc(v_v_3752_);
v_l_3753_ = lean_ctor_get(v_x_3750_, 3);
lean_inc(v_l_3753_);
v_r_3754_ = lean_ctor_get(v_x_3750_, 4);
lean_inc(v_r_3754_);
lean_dec_ref_known(v_x_3750_, 5);
lean_inc_ref_n(v_cmp_3748_, 2);
v___x_3755_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0_spec__2___redArg(v_cmp_3748_, v_init_3749_, v_l_3753_);
v_a_3756_ = lean_ctor_get(v___x_3755_, 0);
lean_inc(v_a_3756_);
lean_dec_ref(v___x_3755_);
v_r_3757_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0_spec__0___redArg(v_cmp_3748_, v_k_3751_, v_v_3752_, v_a_3756_);
v_init_3749_ = v_r_3757_;
v_x_3750_ = v_r_3754_;
goto _start;
}
else
{
lean_object* v___x_3759_; 
lean_dec_ref(v_cmp_3748_);
v___x_3759_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3759_, 0, v_init_3749_);
return v___x_3759_;
}
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0_spec__1___redArg(lean_object* v_cmp_3760_, lean_object* v_k_3761_, lean_object* v_t_3762_){
_start:
{
if (lean_obj_tag(v_t_3762_) == 0)
{
lean_object* v_k_3763_; lean_object* v_l_3764_; lean_object* v_r_3765_; lean_object* v___x_3766_; uint8_t v___x_3767_; 
v_k_3763_ = lean_ctor_get(v_t_3762_, 1);
lean_inc(v_k_3763_);
v_l_3764_ = lean_ctor_get(v_t_3762_, 3);
lean_inc(v_l_3764_);
v_r_3765_ = lean_ctor_get(v_t_3762_, 4);
lean_inc(v_r_3765_);
lean_dec_ref_known(v_t_3762_, 5);
lean_inc_ref(v_cmp_3760_);
lean_inc(v_k_3761_);
v___x_3766_ = lean_apply_2(v_cmp_3760_, v_k_3761_, v_k_3763_);
v___x_3767_ = lean_unbox(v___x_3766_);
switch(v___x_3767_)
{
case 0:
{
lean_dec(v_r_3765_);
v_t_3762_ = v_l_3764_;
goto _start;
}
case 1:
{
uint8_t v___x_3769_; 
lean_dec(v_r_3765_);
lean_dec(v_l_3764_);
lean_dec(v_k_3761_);
lean_dec_ref(v_cmp_3760_);
v___x_3769_ = 1;
return v___x_3769_;
}
default: 
{
lean_dec(v_l_3764_);
v_t_3762_ = v_r_3765_;
goto _start;
}
}
}
else
{
uint8_t v___x_3771_; 
lean_dec(v_k_3761_);
lean_dec_ref(v_cmp_3760_);
v___x_3771_ = 0;
return v___x_3771_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0_spec__1___redArg___boxed(lean_object* v_cmp_3772_, lean_object* v_k_3773_, lean_object* v_t_3774_){
_start:
{
uint8_t v_res_3775_; lean_object* v_r_3776_; 
v_res_3775_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0_spec__1___redArg(v_cmp_3772_, v_k_3773_, v_t_3774_);
v_r_3776_ = lean_box(v_res_3775_);
return v_r_3776_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0_spec__3___redArg(lean_object* v_cmp_3777_, lean_object* v_init_3778_, lean_object* v_x_3779_){
_start:
{
if (lean_obj_tag(v_x_3779_) == 0)
{
lean_object* v_k_3780_; lean_object* v_v_3781_; lean_object* v_l_3782_; lean_object* v_r_3783_; lean_object* v___x_3784_; lean_object* v_a_3785_; uint8_t v___x_3786_; 
v_k_3780_ = lean_ctor_get(v_x_3779_, 1);
lean_inc_n(v_k_3780_, 2);
v_v_3781_ = lean_ctor_get(v_x_3779_, 2);
lean_inc(v_v_3781_);
v_l_3782_ = lean_ctor_get(v_x_3779_, 3);
lean_inc(v_l_3782_);
v_r_3783_ = lean_ctor_get(v_x_3779_, 4);
lean_inc(v_r_3783_);
lean_dec_ref_known(v_x_3779_, 5);
lean_inc_ref_n(v_cmp_3777_, 2);
v___x_3784_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0_spec__3___redArg(v_cmp_3777_, v_init_3778_, v_l_3782_);
v_a_3785_ = lean_ctor_get(v___x_3784_, 0);
lean_inc_n(v_a_3785_, 2);
lean_dec_ref(v___x_3784_);
v___x_3786_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0_spec__1___redArg(v_cmp_3777_, v_k_3780_, v_a_3785_);
if (v___x_3786_ == 0)
{
lean_object* v___x_3787_; 
lean_inc_ref(v_cmp_3777_);
v___x_3787_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0_spec__0___redArg(v_cmp_3777_, v_k_3780_, v_v_3781_, v_a_3785_);
v_init_3778_ = v___x_3787_;
v_x_3779_ = v_r_3783_;
goto _start;
}
else
{
lean_dec(v_v_3781_);
lean_dec(v_k_3780_);
v_init_3778_ = v_a_3785_;
v_x_3779_ = v_r_3783_;
goto _start;
}
}
else
{
lean_object* v___x_3790_; 
lean_dec_ref(v_cmp_3777_);
v___x_3790_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3790_, 0, v_init_3778_);
return v___x_3790_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0___redArg(lean_object* v_cmp_3791_, lean_object* v_t_u2081_3792_, lean_object* v_t_u2082_3793_){
_start:
{
lean_object* v___y_3795_; lean_object* v___y_3796_; lean_object* v___y_3803_; 
if (lean_obj_tag(v_t_u2081_3792_) == 0)
{
lean_object* v_size_3806_; 
v_size_3806_ = lean_ctor_get(v_t_u2081_3792_, 0);
lean_inc(v_size_3806_);
v___y_3803_ = v_size_3806_;
goto v___jp_3802_;
}
else
{
lean_object* v___x_3807_; 
v___x_3807_ = lean_unsigned_to_nat(0u);
v___y_3803_ = v___x_3807_;
goto v___jp_3802_;
}
v___jp_3794_:
{
uint8_t v___x_3797_; 
v___x_3797_ = lean_nat_dec_le(v___y_3795_, v___y_3796_);
lean_dec(v___y_3796_);
lean_dec(v___y_3795_);
if (v___x_3797_ == 0)
{
lean_object* v___x_3798_; lean_object* v_a_3799_; 
v___x_3798_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0_spec__2___redArg(v_cmp_3791_, v_t_u2081_3792_, v_t_u2082_3793_);
v_a_3799_ = lean_ctor_get(v___x_3798_, 0);
lean_inc(v_a_3799_);
lean_dec_ref(v___x_3798_);
return v_a_3799_;
}
else
{
lean_object* v___x_3800_; lean_object* v_a_3801_; 
v___x_3800_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0_spec__3___redArg(v_cmp_3791_, v_t_u2082_3793_, v_t_u2081_3792_);
v_a_3801_ = lean_ctor_get(v___x_3800_, 0);
lean_inc(v_a_3801_);
lean_dec_ref(v___x_3800_);
return v_a_3801_;
}
}
v___jp_3802_:
{
if (lean_obj_tag(v_t_u2082_3793_) == 0)
{
lean_object* v_size_3804_; 
v_size_3804_ = lean_ctor_get(v_t_u2082_3793_, 0);
lean_inc(v_size_3804_);
v___y_3795_ = v___y_3803_;
v___y_3796_ = v_size_3804_;
goto v___jp_3794_;
}
else
{
lean_object* v___x_3805_; 
v___x_3805_ = lean_unsigned_to_nat(0u);
v___y_3795_ = v___y_3803_;
v___y_3796_ = v___x_3805_;
goto v___jp_3794_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_union___redArg(lean_object* v_cmp_3808_, lean_object* v_t_u2081_3809_, lean_object* v_t_u2082_3810_){
_start:
{
lean_object* v___x_3811_; 
v___x_3811_ = l_Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0___redArg(v_cmp_3808_, v_t_u2081_3809_, v_t_u2082_3810_);
return v___x_3811_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_union(lean_object* v_00_u03b1_3812_, lean_object* v_00_u03b2_3813_, lean_object* v_cmp_3814_, lean_object* v_t_u2081_3815_, lean_object* v_t_u2082_3816_){
_start:
{
lean_object* v___x_3817_; 
v___x_3817_ = l_Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0___redArg(v_cmp_3814_, v_t_u2081_3815_, v_t_u2082_3816_);
return v___x_3817_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0(lean_object* v_00_u03b1_3818_, lean_object* v_cmp_3819_, lean_object* v_00_u03b2_3820_, lean_object* v_t_u2081_3821_, lean_object* v_t_u2082_3822_, lean_object* v_h_u2081_3823_, lean_object* v_h_u2082_3824_){
_start:
{
lean_object* v___x_3825_; 
v___x_3825_ = l_Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0___redArg(v_cmp_3819_, v_t_u2081_3821_, v_t_u2082_3822_);
return v___x_3825_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0_spec__0(lean_object* v_00_u03b1_3826_, lean_object* v_cmp_3827_, lean_object* v_00_u03b2_3828_, lean_object* v_k_3829_, lean_object* v_v_3830_, lean_object* v_t_3831_, lean_object* v_hl_3832_){
_start:
{
lean_object* v___x_3833_; 
v___x_3833_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0_spec__0___redArg(v_cmp_3827_, v_k_3829_, v_v_3830_, v_t_3831_);
return v___x_3833_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0_spec__1(lean_object* v_00_u03b1_3834_, lean_object* v_cmp_3835_, lean_object* v_00_u03b2_3836_, lean_object* v_k_3837_, lean_object* v_t_3838_){
_start:
{
uint8_t v___x_3839_; 
v___x_3839_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0_spec__1___redArg(v_cmp_3835_, v_k_3837_, v_t_3838_);
return v___x_3839_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0_spec__1___boxed(lean_object* v_00_u03b1_3840_, lean_object* v_cmp_3841_, lean_object* v_00_u03b2_3842_, lean_object* v_k_3843_, lean_object* v_t_3844_){
_start:
{
uint8_t v_res_3845_; lean_object* v_r_3846_; 
v_res_3845_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0_spec__1(v_00_u03b1_3840_, v_cmp_3841_, v_00_u03b2_3842_, v_k_3843_, v_t_3844_);
v_r_3846_ = lean_box(v_res_3845_);
return v_r_3846_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0_spec__2(lean_object* v_00_u03b1_3847_, lean_object* v_00_u03b2_3848_, lean_object* v_cmp_3849_, lean_object* v_init_3850_, lean_object* v_x_3851_){
_start:
{
lean_object* v___x_3852_; 
v___x_3852_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0_spec__2___redArg(v_cmp_3849_, v_init_3850_, v_x_3851_);
return v___x_3852_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0_spec__3(lean_object* v_00_u03b1_3853_, lean_object* v_00_u03b2_3854_, lean_object* v_cmp_3855_, lean_object* v_init_3856_, lean_object* v_x_3857_){
_start:
{
lean_object* v___x_3858_; 
v___x_3858_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0_spec__3___redArg(v_cmp_3855_, v_init_3856_, v_x_3857_);
return v___x_3858_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instUnion___redArg(lean_object* v_cmp_3859_){
_start:
{
lean_object* v___x_3860_; 
v___x_3860_ = lean_alloc_closure((void*)(l_Std_DTreeMap_union), 5, 3);
lean_closure_set(v___x_3860_, 0, lean_box(0));
lean_closure_set(v___x_3860_, 1, lean_box(0));
lean_closure_set(v___x_3860_, 2, v_cmp_3859_);
return v___x_3860_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instUnion(lean_object* v_00_u03b1_3861_, lean_object* v_00_u03b2_3862_, lean_object* v_cmp_3863_){
_start:
{
lean_object* v___x_3864_; 
v___x_3864_ = lean_alloc_closure((void*)(l_Std_DTreeMap_union), 5, 3);
lean_closure_set(v___x_3864_, 0, lean_box(0));
lean_closure_set(v___x_3864_, 1, lean_box(0));
lean_closure_set(v___x_3864_, 2, v_cmp_3863_);
return v___x_3864_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_filter___at___00Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0_spec__1___redArg(lean_object* v_cmp_3865_, lean_object* v_m_u2082_3866_, lean_object* v_t_3867_){
_start:
{
if (lean_obj_tag(v_t_3867_) == 0)
{
lean_object* v_k_3868_; lean_object* v_v_3869_; lean_object* v_l_3870_; lean_object* v_r_3871_; uint8_t v___x_3872_; 
v_k_3868_ = lean_ctor_get(v_t_3867_, 1);
lean_inc_n(v_k_3868_, 2);
v_v_3869_ = lean_ctor_get(v_t_3867_, 2);
lean_inc(v_v_3869_);
v_l_3870_ = lean_ctor_get(v_t_3867_, 3);
lean_inc(v_l_3870_);
v_r_3871_ = lean_ctor_get(v_t_3867_, 4);
lean_inc(v_r_3871_);
lean_dec_ref_known(v_t_3867_, 5);
lean_inc(v_m_u2082_3866_);
lean_inc_ref(v_cmp_3865_);
v___x_3872_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0_spec__1___redArg(v_cmp_3865_, v_k_3868_, v_m_u2082_3866_);
if (v___x_3872_ == 0)
{
lean_object* v_impl_3873_; lean_object* v_impl_3874_; lean_object* v___x_3875_; 
lean_dec(v_v_3869_);
lean_dec(v_k_3868_);
lean_inc(v_m_u2082_3866_);
lean_inc_ref(v_cmp_3865_);
v_impl_3873_ = l_Std_DTreeMap_Internal_Impl_filter___at___00Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0_spec__1___redArg(v_cmp_3865_, v_m_u2082_3866_, v_l_3870_);
v_impl_3874_ = l_Std_DTreeMap_Internal_Impl_filter___at___00Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0_spec__1___redArg(v_cmp_3865_, v_m_u2082_3866_, v_r_3871_);
v___x_3875_ = l_Std_DTreeMap_Internal_Impl_link2___redArg(v_impl_3873_, v_impl_3874_);
return v___x_3875_;
}
else
{
lean_object* v_impl_3876_; lean_object* v_impl_3877_; lean_object* v___x_3878_; 
lean_inc(v_m_u2082_3866_);
lean_inc_ref(v_cmp_3865_);
v_impl_3876_ = l_Std_DTreeMap_Internal_Impl_filter___at___00Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0_spec__1___redArg(v_cmp_3865_, v_m_u2082_3866_, v_l_3870_);
v_impl_3877_ = l_Std_DTreeMap_Internal_Impl_filter___at___00Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0_spec__1___redArg(v_cmp_3865_, v_m_u2082_3866_, v_r_3871_);
v___x_3878_ = l_Std_DTreeMap_Internal_Impl_link___redArg(v_k_3868_, v_v_3869_, v_impl_3876_, v_impl_3877_);
return v___x_3878_;
}
}
else
{
lean_dec(v_m_u2082_3866_);
lean_dec_ref(v_cmp_3865_);
return v_t_3867_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntry_x3f___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0_spec__0_spec__1___redArg(lean_object* v_cmp_3879_, lean_object* v_t_3880_, lean_object* v_k_3881_){
_start:
{
if (lean_obj_tag(v_t_3880_) == 0)
{
lean_object* v_k_3882_; lean_object* v_v_3883_; lean_object* v_l_3884_; lean_object* v_r_3885_; lean_object* v___x_3886_; uint8_t v___x_3887_; 
v_k_3882_ = lean_ctor_get(v_t_3880_, 1);
lean_inc_n(v_k_3882_, 2);
v_v_3883_ = lean_ctor_get(v_t_3880_, 2);
lean_inc(v_v_3883_);
v_l_3884_ = lean_ctor_get(v_t_3880_, 3);
lean_inc(v_l_3884_);
v_r_3885_ = lean_ctor_get(v_t_3880_, 4);
lean_inc(v_r_3885_);
lean_dec_ref_known(v_t_3880_, 5);
lean_inc_ref(v_cmp_3879_);
lean_inc(v_k_3881_);
v___x_3886_ = lean_apply_2(v_cmp_3879_, v_k_3881_, v_k_3882_);
v___x_3887_ = lean_unbox(v___x_3886_);
switch(v___x_3887_)
{
case 0:
{
lean_dec(v_r_3885_);
lean_dec(v_v_3883_);
lean_dec(v_k_3882_);
v_t_3880_ = v_l_3884_;
goto _start;
}
case 1:
{
lean_object* v___x_3889_; lean_object* v___x_3890_; 
lean_dec(v_r_3885_);
lean_dec(v_l_3884_);
lean_dec(v_k_3881_);
lean_dec_ref(v_cmp_3879_);
v___x_3889_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3889_, 0, v_k_3882_);
lean_ctor_set(v___x_3889_, 1, v_v_3883_);
v___x_3890_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3890_, 0, v___x_3889_);
return v___x_3890_;
}
default: 
{
lean_dec(v_l_3884_);
lean_dec(v_v_3883_);
lean_dec(v_k_3882_);
v_t_3880_ = v_r_3885_;
goto _start;
}
}
}
else
{
lean_object* v___x_3892_; 
lean_dec(v_k_3881_);
lean_dec_ref(v_cmp_3879_);
v___x_3892_ = lean_box(0);
return v___x_3892_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0_spec__0_spec__2_spec__3___redArg(lean_object* v_cmp_3893_, lean_object* v_m_u2081_3894_, lean_object* v_init_3895_, lean_object* v_x_3896_){
_start:
{
if (lean_obj_tag(v_x_3896_) == 0)
{
lean_object* v_k_3897_; lean_object* v_l_3898_; lean_object* v_r_3899_; lean_object* v___x_3900_; lean_object* v___x_3901_; 
v_k_3897_ = lean_ctor_get(v_x_3896_, 1);
lean_inc(v_k_3897_);
v_l_3898_ = lean_ctor_get(v_x_3896_, 3);
lean_inc(v_l_3898_);
v_r_3899_ = lean_ctor_get(v_x_3896_, 4);
lean_inc(v_r_3899_);
lean_dec_ref_known(v_x_3896_, 5);
lean_inc_n(v_m_u2081_3894_, 2);
lean_inc_ref_n(v_cmp_3893_, 2);
v___x_3900_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0_spec__0_spec__2_spec__3___redArg(v_cmp_3893_, v_m_u2081_3894_, v_init_3895_, v_l_3898_);
v___x_3901_ = l_Std_DTreeMap_Internal_Impl_getEntry_x3f___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0_spec__0_spec__1___redArg(v_cmp_3893_, v_m_u2081_3894_, v_k_3897_);
if (lean_obj_tag(v___x_3901_) == 0)
{
v_init_3895_ = v___x_3900_;
v_x_3896_ = v_r_3899_;
goto _start;
}
else
{
lean_object* v_val_3903_; lean_object* v_fst_3904_; lean_object* v_snd_3905_; lean_object* v_impl_3906_; 
v_val_3903_ = lean_ctor_get(v___x_3901_, 0);
lean_inc(v_val_3903_);
lean_dec_ref_known(v___x_3901_, 1);
v_fst_3904_ = lean_ctor_get(v_val_3903_, 0);
lean_inc(v_fst_3904_);
v_snd_3905_ = lean_ctor_get(v_val_3903_, 1);
lean_inc(v_snd_3905_);
lean_dec(v_val_3903_);
lean_inc_ref(v_cmp_3893_);
v_impl_3906_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0_spec__0___redArg(v_cmp_3893_, v_fst_3904_, v_snd_3905_, v___x_3900_);
v_init_3895_ = v_impl_3906_;
v_x_3896_ = v_r_3899_;
goto _start;
}
}
else
{
lean_dec(v_m_u2081_3894_);
lean_dec_ref(v_cmp_3893_);
return v_init_3895_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0_spec__0___redArg(lean_object* v_cmp_3908_, lean_object* v_m_u2081_3909_, lean_object* v_m_u2082_3910_){
_start:
{
lean_object* v___x_3911_; lean_object* v___x_3912_; 
v___x_3911_ = lean_box(1);
v___x_3912_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0_spec__0_spec__2_spec__3___redArg(v_cmp_3908_, v_m_u2081_3909_, v___x_3911_, v_m_u2082_3910_);
return v___x_3912_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0___redArg(lean_object* v_cmp_3913_, lean_object* v_m_u2081_3914_, lean_object* v_m_u2082_3915_){
_start:
{
lean_object* v___y_3917_; lean_object* v___y_3918_; lean_object* v___y_3923_; 
if (lean_obj_tag(v_m_u2081_3914_) == 0)
{
lean_object* v_size_3926_; 
v_size_3926_ = lean_ctor_get(v_m_u2081_3914_, 0);
lean_inc(v_size_3926_);
v___y_3923_ = v_size_3926_;
goto v___jp_3922_;
}
else
{
lean_object* v___x_3927_; 
v___x_3927_ = lean_unsigned_to_nat(0u);
v___y_3923_ = v___x_3927_;
goto v___jp_3922_;
}
v___jp_3916_:
{
uint8_t v___x_3919_; 
v___x_3919_ = lean_nat_dec_le(v___y_3917_, v___y_3918_);
lean_dec(v___y_3918_);
lean_dec(v___y_3917_);
if (v___x_3919_ == 0)
{
lean_object* v___x_3920_; 
v___x_3920_ = l_Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0_spec__0___redArg(v_cmp_3913_, v_m_u2081_3914_, v_m_u2082_3915_);
return v___x_3920_;
}
else
{
lean_object* v___x_3921_; 
v___x_3921_ = l_Std_DTreeMap_Internal_Impl_filter___at___00Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0_spec__1___redArg(v_cmp_3913_, v_m_u2082_3915_, v_m_u2081_3914_);
return v___x_3921_;
}
}
v___jp_3922_:
{
if (lean_obj_tag(v_m_u2082_3915_) == 0)
{
lean_object* v_size_3924_; 
v_size_3924_ = lean_ctor_get(v_m_u2082_3915_, 0);
lean_inc(v_size_3924_);
v___y_3917_ = v___y_3923_;
v___y_3918_ = v_size_3924_;
goto v___jp_3916_;
}
else
{
lean_object* v___x_3925_; 
v___x_3925_ = lean_unsigned_to_nat(0u);
v___y_3917_ = v___y_3923_;
v___y_3918_ = v___x_3925_;
goto v___jp_3916_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_inter___redArg(lean_object* v_cmp_3928_, lean_object* v_t_u2081_3929_, lean_object* v_t_u2082_3930_){
_start:
{
lean_object* v___x_3931_; 
v___x_3931_ = l_Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0___redArg(v_cmp_3928_, v_t_u2081_3929_, v_t_u2082_3930_);
return v___x_3931_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_inter(lean_object* v_00_u03b1_3932_, lean_object* v_00_u03b2_3933_, lean_object* v_cmp_3934_, lean_object* v_t_u2081_3935_, lean_object* v_t_u2082_3936_){
_start:
{
lean_object* v___x_3937_; 
v___x_3937_ = l_Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0___redArg(v_cmp_3934_, v_t_u2081_3935_, v_t_u2082_3936_);
return v___x_3937_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0(lean_object* v_00_u03b1_3938_, lean_object* v_cmp_3939_, lean_object* v_00_u03b2_3940_, lean_object* v_m_u2081_3941_, lean_object* v_m_u2082_3942_, lean_object* v_h_u2081_3943_){
_start:
{
lean_object* v___x_3944_; 
v___x_3944_ = l_Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0___redArg(v_cmp_3939_, v_m_u2081_3941_, v_m_u2082_3942_);
return v___x_3944_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0_spec__0(lean_object* v_00_u03b1_3945_, lean_object* v_cmp_3946_, lean_object* v_00_u03b2_3947_, lean_object* v_m_u2081_3948_, lean_object* v_m_u2082_3949_){
_start:
{
lean_object* v___x_3950_; 
v___x_3950_ = l_Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0_spec__0___redArg(v_cmp_3946_, v_m_u2081_3948_, v_m_u2082_3949_);
return v___x_3950_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_filter___at___00Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0_spec__1(lean_object* v_00_u03b1_3951_, lean_object* v_00_u03b2_3952_, lean_object* v_cmp_3953_, lean_object* v_m_u2082_3954_, lean_object* v_t_3955_, lean_object* v_hl_3956_){
_start:
{
lean_object* v___x_3957_; 
v___x_3957_ = l_Std_DTreeMap_Internal_Impl_filter___at___00Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0_spec__1___redArg(v_cmp_3953_, v_m_u2082_3954_, v_t_3955_);
return v___x_3957_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntry_x3f___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0_spec__0_spec__1(lean_object* v_00_u03b1_3958_, lean_object* v_cmp_3959_, lean_object* v_00_u03b2_3960_, lean_object* v_t_3961_, lean_object* v_k_3962_){
_start:
{
lean_object* v___x_3963_; 
v___x_3963_ = l_Std_DTreeMap_Internal_Impl_getEntry_x3f___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0_spec__0_spec__1___redArg(v_cmp_3959_, v_t_3961_, v_k_3962_);
return v___x_3963_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0_spec__0_spec__2___redArg(lean_object* v_cmp_3964_, lean_object* v_m_u2081_3965_, lean_object* v_init_3966_, lean_object* v_t_3967_){
_start:
{
lean_object* v___x_3968_; 
v___x_3968_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0_spec__0_spec__2_spec__3___redArg(v_cmp_3964_, v_m_u2081_3965_, v_init_3966_, v_t_3967_);
return v___x_3968_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0_spec__0_spec__2(lean_object* v_00_u03b1_3969_, lean_object* v_00_u03b2_3970_, lean_object* v_cmp_3971_, lean_object* v_m_u2081_3972_, lean_object* v_init_3973_, lean_object* v_t_3974_){
_start:
{
lean_object* v___x_3975_; 
v___x_3975_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0_spec__0_spec__2_spec__3___redArg(v_cmp_3971_, v_m_u2081_3972_, v_init_3973_, v_t_3974_);
return v___x_3975_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0_spec__0_spec__2_spec__3(lean_object* v_00_u03b1_3976_, lean_object* v_00_u03b2_3977_, lean_object* v_cmp_3978_, lean_object* v_m_u2081_3979_, lean_object* v_init_3980_, lean_object* v_x_3981_){
_start:
{
lean_object* v___x_3982_; 
v___x_3982_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0_spec__0_spec__2_spec__3___redArg(v_cmp_3978_, v_m_u2081_3979_, v_init_3980_, v_x_3981_);
return v___x_3982_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instInter___redArg(lean_object* v_cmp_3983_){
_start:
{
lean_object* v___x_3984_; 
v___x_3984_ = lean_alloc_closure((void*)(l_Std_DTreeMap_inter), 5, 3);
lean_closure_set(v___x_3984_, 0, lean_box(0));
lean_closure_set(v___x_3984_, 1, lean_box(0));
lean_closure_set(v___x_3984_, 2, v_cmp_3983_);
return v___x_3984_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instInter(lean_object* v_00_u03b1_3985_, lean_object* v_00_u03b2_3986_, lean_object* v_cmp_3987_){
_start:
{
lean_object* v___x_3988_; 
v___x_3988_ = lean_alloc_closure((void*)(l_Std_DTreeMap_inter), 5, 3);
lean_closure_set(v___x_3988_, 0, lean_box(0));
lean_closure_set(v___x_3988_, 1, lean_box(0));
lean_closure_set(v___x_3988_, 2, v_cmp_3987_);
return v___x_3988_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_beq___redArg(lean_object* v_cmp_3989_, lean_object* v_inst_3990_, lean_object* v_t_u2081_3991_, lean_object* v_t_u2082_3992_){
_start:
{
uint8_t v___x_3993_; 
v___x_3993_ = l_Std_DTreeMap_Internal_Impl_beq___redArg(v_cmp_3989_, v_inst_3990_, v_t_u2081_3991_, v_t_u2082_3992_);
return v___x_3993_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_beq___redArg___boxed(lean_object* v_cmp_3994_, lean_object* v_inst_3995_, lean_object* v_t_u2081_3996_, lean_object* v_t_u2082_3997_){
_start:
{
uint8_t v_res_3998_; lean_object* v_r_3999_; 
v_res_3998_ = l_Std_DTreeMap_beq___redArg(v_cmp_3994_, v_inst_3995_, v_t_u2081_3996_, v_t_u2082_3997_);
v_r_3999_ = lean_box(v_res_3998_);
return v_r_3999_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_beq(lean_object* v_00_u03b1_4000_, lean_object* v_00_u03b2_4001_, lean_object* v_cmp_4002_, lean_object* v_inst_4003_, lean_object* v_inst_4004_, lean_object* v_t_u2081_4005_, lean_object* v_t_u2082_4006_){
_start:
{
uint8_t v___x_4007_; 
v___x_4007_ = l_Std_DTreeMap_Internal_Impl_beq___redArg(v_cmp_4002_, v_inst_4004_, v_t_u2081_4005_, v_t_u2082_4006_);
return v___x_4007_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_beq___boxed(lean_object* v_00_u03b1_4008_, lean_object* v_00_u03b2_4009_, lean_object* v_cmp_4010_, lean_object* v_inst_4011_, lean_object* v_inst_4012_, lean_object* v_t_u2081_4013_, lean_object* v_t_u2082_4014_){
_start:
{
uint8_t v_res_4015_; lean_object* v_r_4016_; 
v_res_4015_ = l_Std_DTreeMap_beq(v_00_u03b1_4008_, v_00_u03b2_4009_, v_cmp_4010_, v_inst_4011_, v_inst_4012_, v_t_u2081_4013_, v_t_u2082_4014_);
v_r_4016_ = lean_box(v_res_4015_);
return v_r_4016_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instBEqOfLawfulEqCmp___redArg(lean_object* v_cmp_4017_, lean_object* v_inst_4018_){
_start:
{
lean_object* v___x_4019_; 
v___x_4019_ = lean_alloc_closure((void*)(l_Std_DTreeMap_beq___boxed), 7, 5);
lean_closure_set(v___x_4019_, 0, lean_box(0));
lean_closure_set(v___x_4019_, 1, lean_box(0));
lean_closure_set(v___x_4019_, 2, v_cmp_4017_);
lean_closure_set(v___x_4019_, 3, lean_box(0));
lean_closure_set(v___x_4019_, 4, v_inst_4018_);
return v___x_4019_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instBEqOfLawfulEqCmp(lean_object* v_00_u03b1_4020_, lean_object* v_00_u03b2_4021_, lean_object* v_cmp_4022_, lean_object* v_inst_4023_, lean_object* v_inst_4024_){
_start:
{
lean_object* v___x_4025_; 
v___x_4025_ = lean_alloc_closure((void*)(l_Std_DTreeMap_beq___boxed), 7, 5);
lean_closure_set(v___x_4025_, 0, lean_box(0));
lean_closure_set(v___x_4025_, 1, lean_box(0));
lean_closure_set(v___x_4025_, 2, v_cmp_4022_);
lean_closure_set(v___x_4025_, 3, lean_box(0));
lean_closure_set(v___x_4025_, 4, v_inst_4024_);
return v___x_4025_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Const_beq___redArg(lean_object* v_cmp_4026_, lean_object* v_inst_4027_, lean_object* v_t_u2081_4028_, lean_object* v_t_u2082_4029_){
_start:
{
uint8_t v___x_4030_; 
v___x_4030_ = l_Std_DTreeMap_Internal_Impl_Const_beq___redArg(v_cmp_4026_, v_inst_4027_, v_t_u2081_4028_, v_t_u2082_4029_);
return v___x_4030_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_beq___redArg___boxed(lean_object* v_cmp_4031_, lean_object* v_inst_4032_, lean_object* v_t_u2081_4033_, lean_object* v_t_u2082_4034_){
_start:
{
uint8_t v_res_4035_; lean_object* v_r_4036_; 
v_res_4035_ = l_Std_DTreeMap_Const_beq___redArg(v_cmp_4031_, v_inst_4032_, v_t_u2081_4033_, v_t_u2082_4034_);
v_r_4036_ = lean_box(v_res_4035_);
return v_r_4036_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Const_beq(lean_object* v_00_u03b1_4037_, lean_object* v_cmp_4038_, lean_object* v_00_u03b2_4039_, lean_object* v_inst_4040_, lean_object* v_t_u2081_4041_, lean_object* v_t_u2082_4042_){
_start:
{
uint8_t v___x_4043_; 
v___x_4043_ = l_Std_DTreeMap_Internal_Impl_Const_beq___redArg(v_cmp_4038_, v_inst_4040_, v_t_u2081_4041_, v_t_u2082_4042_);
return v___x_4043_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_beq___boxed(lean_object* v_00_u03b1_4044_, lean_object* v_cmp_4045_, lean_object* v_00_u03b2_4046_, lean_object* v_inst_4047_, lean_object* v_t_u2081_4048_, lean_object* v_t_u2082_4049_){
_start:
{
uint8_t v_res_4050_; lean_object* v_r_4051_; 
v_res_4050_ = l_Std_DTreeMap_Const_beq(v_00_u03b1_4044_, v_cmp_4045_, v_00_u03b2_4046_, v_inst_4047_, v_t_u2081_4048_, v_t_u2082_4049_);
v_r_4051_ = lean_box(v_res_4050_);
return v_r_4051_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0_spec__0___redArg(lean_object* v_cmp_4052_, lean_object* v_k_4053_, lean_object* v_t_4054_){
_start:
{
if (lean_obj_tag(v_t_4054_) == 0)
{
lean_object* v_k_4055_; lean_object* v_v_4056_; lean_object* v_l_4057_; lean_object* v_r_4058_; lean_object* v___x_4060_; uint8_t v_isShared_4061_; uint8_t v_isSharedCheck_4713_; 
v_k_4055_ = lean_ctor_get(v_t_4054_, 1);
v_v_4056_ = lean_ctor_get(v_t_4054_, 2);
v_l_4057_ = lean_ctor_get(v_t_4054_, 3);
v_r_4058_ = lean_ctor_get(v_t_4054_, 4);
v_isSharedCheck_4713_ = !lean_is_exclusive(v_t_4054_);
if (v_isSharedCheck_4713_ == 0)
{
lean_object* v_unused_4714_; 
v_unused_4714_ = lean_ctor_get(v_t_4054_, 0);
lean_dec(v_unused_4714_);
v___x_4060_ = v_t_4054_;
v_isShared_4061_ = v_isSharedCheck_4713_;
goto v_resetjp_4059_;
}
else
{
lean_inc(v_r_4058_);
lean_inc(v_l_4057_);
lean_inc(v_v_4056_);
lean_inc(v_k_4055_);
lean_dec(v_t_4054_);
v___x_4060_ = lean_box(0);
v_isShared_4061_ = v_isSharedCheck_4713_;
goto v_resetjp_4059_;
}
v_resetjp_4059_:
{
lean_object* v___x_4062_; uint8_t v___x_4063_; 
lean_inc_ref(v_cmp_4052_);
lean_inc(v_k_4055_);
lean_inc(v_k_4053_);
v___x_4062_ = lean_apply_2(v_cmp_4052_, v_k_4053_, v_k_4055_);
v___x_4063_ = lean_unbox(v___x_4062_);
switch(v___x_4063_)
{
case 0:
{
lean_object* v_impl_4064_; lean_object* v___x_4065_; 
v_impl_4064_ = l_Std_DTreeMap_Internal_Impl_erase___at___00Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0_spec__0___redArg(v_cmp_4052_, v_k_4053_, v_l_4057_);
v___x_4065_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_impl_4064_) == 0)
{
if (lean_obj_tag(v_r_4058_) == 0)
{
lean_object* v_size_4066_; lean_object* v_size_4067_; lean_object* v_k_4068_; lean_object* v_v_4069_; lean_object* v_l_4070_; lean_object* v_r_4071_; lean_object* v___x_4072_; lean_object* v___x_4073_; uint8_t v___x_4074_; 
v_size_4066_ = lean_ctor_get(v_impl_4064_, 0);
v_size_4067_ = lean_ctor_get(v_r_4058_, 0);
v_k_4068_ = lean_ctor_get(v_r_4058_, 1);
v_v_4069_ = lean_ctor_get(v_r_4058_, 2);
v_l_4070_ = lean_ctor_get(v_r_4058_, 3);
lean_inc(v_l_4070_);
v_r_4071_ = lean_ctor_get(v_r_4058_, 4);
v___x_4072_ = lean_unsigned_to_nat(3u);
v___x_4073_ = lean_nat_mul(v___x_4072_, v_size_4066_);
v___x_4074_ = lean_nat_dec_lt(v___x_4073_, v_size_4067_);
lean_dec(v___x_4073_);
if (v___x_4074_ == 0)
{
lean_object* v___x_4075_; lean_object* v___x_4076_; lean_object* v___x_4078_; 
lean_dec(v_l_4070_);
v___x_4075_ = lean_nat_add(v___x_4065_, v_size_4066_);
v___x_4076_ = lean_nat_add(v___x_4075_, v_size_4067_);
lean_dec(v___x_4075_);
if (v_isShared_4061_ == 0)
{
lean_ctor_set(v___x_4060_, 3, v_impl_4064_);
lean_ctor_set(v___x_4060_, 0, v___x_4076_);
v___x_4078_ = v___x_4060_;
goto v_reusejp_4077_;
}
else
{
lean_object* v_reuseFailAlloc_4079_; 
v_reuseFailAlloc_4079_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4079_, 0, v___x_4076_);
lean_ctor_set(v_reuseFailAlloc_4079_, 1, v_k_4055_);
lean_ctor_set(v_reuseFailAlloc_4079_, 2, v_v_4056_);
lean_ctor_set(v_reuseFailAlloc_4079_, 3, v_impl_4064_);
lean_ctor_set(v_reuseFailAlloc_4079_, 4, v_r_4058_);
v___x_4078_ = v_reuseFailAlloc_4079_;
goto v_reusejp_4077_;
}
v_reusejp_4077_:
{
return v___x_4078_;
}
}
else
{
lean_object* v___x_4081_; uint8_t v_isShared_4082_; uint8_t v_isSharedCheck_4143_; 
lean_inc(v_r_4071_);
lean_inc(v_v_4069_);
lean_inc(v_k_4068_);
lean_inc(v_size_4067_);
v_isSharedCheck_4143_ = !lean_is_exclusive(v_r_4058_);
if (v_isSharedCheck_4143_ == 0)
{
lean_object* v_unused_4144_; lean_object* v_unused_4145_; lean_object* v_unused_4146_; lean_object* v_unused_4147_; lean_object* v_unused_4148_; 
v_unused_4144_ = lean_ctor_get(v_r_4058_, 4);
lean_dec(v_unused_4144_);
v_unused_4145_ = lean_ctor_get(v_r_4058_, 3);
lean_dec(v_unused_4145_);
v_unused_4146_ = lean_ctor_get(v_r_4058_, 2);
lean_dec(v_unused_4146_);
v_unused_4147_ = lean_ctor_get(v_r_4058_, 1);
lean_dec(v_unused_4147_);
v_unused_4148_ = lean_ctor_get(v_r_4058_, 0);
lean_dec(v_unused_4148_);
v___x_4081_ = v_r_4058_;
v_isShared_4082_ = v_isSharedCheck_4143_;
goto v_resetjp_4080_;
}
else
{
lean_dec(v_r_4058_);
v___x_4081_ = lean_box(0);
v_isShared_4082_ = v_isSharedCheck_4143_;
goto v_resetjp_4080_;
}
v_resetjp_4080_:
{
lean_object* v_size_4083_; lean_object* v_k_4084_; lean_object* v_v_4085_; lean_object* v_l_4086_; lean_object* v_r_4087_; lean_object* v_size_4088_; lean_object* v___x_4089_; lean_object* v___x_4090_; uint8_t v___x_4091_; 
v_size_4083_ = lean_ctor_get(v_l_4070_, 0);
v_k_4084_ = lean_ctor_get(v_l_4070_, 1);
v_v_4085_ = lean_ctor_get(v_l_4070_, 2);
v_l_4086_ = lean_ctor_get(v_l_4070_, 3);
v_r_4087_ = lean_ctor_get(v_l_4070_, 4);
v_size_4088_ = lean_ctor_get(v_r_4071_, 0);
v___x_4089_ = lean_unsigned_to_nat(2u);
v___x_4090_ = lean_nat_mul(v___x_4089_, v_size_4088_);
v___x_4091_ = lean_nat_dec_lt(v_size_4083_, v___x_4090_);
lean_dec(v___x_4090_);
if (v___x_4091_ == 0)
{
lean_object* v___x_4093_; uint8_t v_isShared_4094_; uint8_t v_isSharedCheck_4119_; 
lean_inc(v_r_4087_);
lean_inc(v_l_4086_);
lean_inc(v_v_4085_);
lean_inc(v_k_4084_);
v_isSharedCheck_4119_ = !lean_is_exclusive(v_l_4070_);
if (v_isSharedCheck_4119_ == 0)
{
lean_object* v_unused_4120_; lean_object* v_unused_4121_; lean_object* v_unused_4122_; lean_object* v_unused_4123_; lean_object* v_unused_4124_; 
v_unused_4120_ = lean_ctor_get(v_l_4070_, 4);
lean_dec(v_unused_4120_);
v_unused_4121_ = lean_ctor_get(v_l_4070_, 3);
lean_dec(v_unused_4121_);
v_unused_4122_ = lean_ctor_get(v_l_4070_, 2);
lean_dec(v_unused_4122_);
v_unused_4123_ = lean_ctor_get(v_l_4070_, 1);
lean_dec(v_unused_4123_);
v_unused_4124_ = lean_ctor_get(v_l_4070_, 0);
lean_dec(v_unused_4124_);
v___x_4093_ = v_l_4070_;
v_isShared_4094_ = v_isSharedCheck_4119_;
goto v_resetjp_4092_;
}
else
{
lean_dec(v_l_4070_);
v___x_4093_ = lean_box(0);
v_isShared_4094_ = v_isSharedCheck_4119_;
goto v_resetjp_4092_;
}
v_resetjp_4092_:
{
lean_object* v___x_4095_; lean_object* v___x_4096_; lean_object* v___y_4098_; lean_object* v___y_4099_; lean_object* v___y_4100_; lean_object* v___y_4109_; 
v___x_4095_ = lean_nat_add(v___x_4065_, v_size_4066_);
v___x_4096_ = lean_nat_add(v___x_4095_, v_size_4067_);
lean_dec(v_size_4067_);
if (lean_obj_tag(v_l_4086_) == 0)
{
lean_object* v_size_4117_; 
v_size_4117_ = lean_ctor_get(v_l_4086_, 0);
lean_inc(v_size_4117_);
v___y_4109_ = v_size_4117_;
goto v___jp_4108_;
}
else
{
lean_object* v___x_4118_; 
v___x_4118_ = lean_unsigned_to_nat(0u);
v___y_4109_ = v___x_4118_;
goto v___jp_4108_;
}
v___jp_4097_:
{
lean_object* v___x_4101_; lean_object* v___x_4103_; 
v___x_4101_ = lean_nat_add(v___y_4098_, v___y_4100_);
lean_dec(v___y_4100_);
lean_dec(v___y_4098_);
if (v_isShared_4094_ == 0)
{
lean_ctor_set(v___x_4093_, 4, v_r_4071_);
lean_ctor_set(v___x_4093_, 3, v_r_4087_);
lean_ctor_set(v___x_4093_, 2, v_v_4069_);
lean_ctor_set(v___x_4093_, 1, v_k_4068_);
lean_ctor_set(v___x_4093_, 0, v___x_4101_);
v___x_4103_ = v___x_4093_;
goto v_reusejp_4102_;
}
else
{
lean_object* v_reuseFailAlloc_4107_; 
v_reuseFailAlloc_4107_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4107_, 0, v___x_4101_);
lean_ctor_set(v_reuseFailAlloc_4107_, 1, v_k_4068_);
lean_ctor_set(v_reuseFailAlloc_4107_, 2, v_v_4069_);
lean_ctor_set(v_reuseFailAlloc_4107_, 3, v_r_4087_);
lean_ctor_set(v_reuseFailAlloc_4107_, 4, v_r_4071_);
v___x_4103_ = v_reuseFailAlloc_4107_;
goto v_reusejp_4102_;
}
v_reusejp_4102_:
{
lean_object* v___x_4105_; 
if (v_isShared_4082_ == 0)
{
lean_ctor_set(v___x_4081_, 4, v___x_4103_);
lean_ctor_set(v___x_4081_, 3, v___y_4099_);
lean_ctor_set(v___x_4081_, 2, v_v_4085_);
lean_ctor_set(v___x_4081_, 1, v_k_4084_);
lean_ctor_set(v___x_4081_, 0, v___x_4096_);
v___x_4105_ = v___x_4081_;
goto v_reusejp_4104_;
}
else
{
lean_object* v_reuseFailAlloc_4106_; 
v_reuseFailAlloc_4106_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4106_, 0, v___x_4096_);
lean_ctor_set(v_reuseFailAlloc_4106_, 1, v_k_4084_);
lean_ctor_set(v_reuseFailAlloc_4106_, 2, v_v_4085_);
lean_ctor_set(v_reuseFailAlloc_4106_, 3, v___y_4099_);
lean_ctor_set(v_reuseFailAlloc_4106_, 4, v___x_4103_);
v___x_4105_ = v_reuseFailAlloc_4106_;
goto v_reusejp_4104_;
}
v_reusejp_4104_:
{
return v___x_4105_;
}
}
}
v___jp_4108_:
{
lean_object* v___x_4110_; lean_object* v___x_4112_; 
v___x_4110_ = lean_nat_add(v___x_4095_, v___y_4109_);
lean_dec(v___y_4109_);
lean_dec(v___x_4095_);
if (v_isShared_4061_ == 0)
{
lean_ctor_set(v___x_4060_, 4, v_l_4086_);
lean_ctor_set(v___x_4060_, 3, v_impl_4064_);
lean_ctor_set(v___x_4060_, 0, v___x_4110_);
v___x_4112_ = v___x_4060_;
goto v_reusejp_4111_;
}
else
{
lean_object* v_reuseFailAlloc_4116_; 
v_reuseFailAlloc_4116_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4116_, 0, v___x_4110_);
lean_ctor_set(v_reuseFailAlloc_4116_, 1, v_k_4055_);
lean_ctor_set(v_reuseFailAlloc_4116_, 2, v_v_4056_);
lean_ctor_set(v_reuseFailAlloc_4116_, 3, v_impl_4064_);
lean_ctor_set(v_reuseFailAlloc_4116_, 4, v_l_4086_);
v___x_4112_ = v_reuseFailAlloc_4116_;
goto v_reusejp_4111_;
}
v_reusejp_4111_:
{
lean_object* v___x_4113_; 
v___x_4113_ = lean_nat_add(v___x_4065_, v_size_4088_);
if (lean_obj_tag(v_r_4087_) == 0)
{
lean_object* v_size_4114_; 
v_size_4114_ = lean_ctor_get(v_r_4087_, 0);
lean_inc(v_size_4114_);
v___y_4098_ = v___x_4113_;
v___y_4099_ = v___x_4112_;
v___y_4100_ = v_size_4114_;
goto v___jp_4097_;
}
else
{
lean_object* v___x_4115_; 
v___x_4115_ = lean_unsigned_to_nat(0u);
v___y_4098_ = v___x_4113_;
v___y_4099_ = v___x_4112_;
v___y_4100_ = v___x_4115_;
goto v___jp_4097_;
}
}
}
}
}
else
{
lean_object* v___x_4125_; lean_object* v___x_4126_; lean_object* v___x_4127_; lean_object* v___x_4129_; 
lean_del_object(v___x_4060_);
v___x_4125_ = lean_nat_add(v___x_4065_, v_size_4066_);
v___x_4126_ = lean_nat_add(v___x_4125_, v_size_4067_);
lean_dec(v_size_4067_);
v___x_4127_ = lean_nat_add(v___x_4125_, v_size_4083_);
lean_dec(v___x_4125_);
lean_inc_ref(v_impl_4064_);
if (v_isShared_4082_ == 0)
{
lean_ctor_set(v___x_4081_, 4, v_l_4070_);
lean_ctor_set(v___x_4081_, 3, v_impl_4064_);
lean_ctor_set(v___x_4081_, 2, v_v_4056_);
lean_ctor_set(v___x_4081_, 1, v_k_4055_);
lean_ctor_set(v___x_4081_, 0, v___x_4127_);
v___x_4129_ = v___x_4081_;
goto v_reusejp_4128_;
}
else
{
lean_object* v_reuseFailAlloc_4142_; 
v_reuseFailAlloc_4142_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4142_, 0, v___x_4127_);
lean_ctor_set(v_reuseFailAlloc_4142_, 1, v_k_4055_);
lean_ctor_set(v_reuseFailAlloc_4142_, 2, v_v_4056_);
lean_ctor_set(v_reuseFailAlloc_4142_, 3, v_impl_4064_);
lean_ctor_set(v_reuseFailAlloc_4142_, 4, v_l_4070_);
v___x_4129_ = v_reuseFailAlloc_4142_;
goto v_reusejp_4128_;
}
v_reusejp_4128_:
{
lean_object* v___x_4131_; uint8_t v_isShared_4132_; uint8_t v_isSharedCheck_4136_; 
v_isSharedCheck_4136_ = !lean_is_exclusive(v_impl_4064_);
if (v_isSharedCheck_4136_ == 0)
{
lean_object* v_unused_4137_; lean_object* v_unused_4138_; lean_object* v_unused_4139_; lean_object* v_unused_4140_; lean_object* v_unused_4141_; 
v_unused_4137_ = lean_ctor_get(v_impl_4064_, 4);
lean_dec(v_unused_4137_);
v_unused_4138_ = lean_ctor_get(v_impl_4064_, 3);
lean_dec(v_unused_4138_);
v_unused_4139_ = lean_ctor_get(v_impl_4064_, 2);
lean_dec(v_unused_4139_);
v_unused_4140_ = lean_ctor_get(v_impl_4064_, 1);
lean_dec(v_unused_4140_);
v_unused_4141_ = lean_ctor_get(v_impl_4064_, 0);
lean_dec(v_unused_4141_);
v___x_4131_ = v_impl_4064_;
v_isShared_4132_ = v_isSharedCheck_4136_;
goto v_resetjp_4130_;
}
else
{
lean_dec(v_impl_4064_);
v___x_4131_ = lean_box(0);
v_isShared_4132_ = v_isSharedCheck_4136_;
goto v_resetjp_4130_;
}
v_resetjp_4130_:
{
lean_object* v___x_4134_; 
if (v_isShared_4132_ == 0)
{
lean_ctor_set(v___x_4131_, 4, v_r_4071_);
lean_ctor_set(v___x_4131_, 3, v___x_4129_);
lean_ctor_set(v___x_4131_, 2, v_v_4069_);
lean_ctor_set(v___x_4131_, 1, v_k_4068_);
lean_ctor_set(v___x_4131_, 0, v___x_4126_);
v___x_4134_ = v___x_4131_;
goto v_reusejp_4133_;
}
else
{
lean_object* v_reuseFailAlloc_4135_; 
v_reuseFailAlloc_4135_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4135_, 0, v___x_4126_);
lean_ctor_set(v_reuseFailAlloc_4135_, 1, v_k_4068_);
lean_ctor_set(v_reuseFailAlloc_4135_, 2, v_v_4069_);
lean_ctor_set(v_reuseFailAlloc_4135_, 3, v___x_4129_);
lean_ctor_set(v_reuseFailAlloc_4135_, 4, v_r_4071_);
v___x_4134_ = v_reuseFailAlloc_4135_;
goto v_reusejp_4133_;
}
v_reusejp_4133_:
{
return v___x_4134_;
}
}
}
}
}
}
}
else
{
lean_object* v_size_4149_; lean_object* v___x_4150_; lean_object* v___x_4152_; 
v_size_4149_ = lean_ctor_get(v_impl_4064_, 0);
v___x_4150_ = lean_nat_add(v___x_4065_, v_size_4149_);
if (v_isShared_4061_ == 0)
{
lean_ctor_set(v___x_4060_, 3, v_impl_4064_);
lean_ctor_set(v___x_4060_, 0, v___x_4150_);
v___x_4152_ = v___x_4060_;
goto v_reusejp_4151_;
}
else
{
lean_object* v_reuseFailAlloc_4153_; 
v_reuseFailAlloc_4153_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4153_, 0, v___x_4150_);
lean_ctor_set(v_reuseFailAlloc_4153_, 1, v_k_4055_);
lean_ctor_set(v_reuseFailAlloc_4153_, 2, v_v_4056_);
lean_ctor_set(v_reuseFailAlloc_4153_, 3, v_impl_4064_);
lean_ctor_set(v_reuseFailAlloc_4153_, 4, v_r_4058_);
v___x_4152_ = v_reuseFailAlloc_4153_;
goto v_reusejp_4151_;
}
v_reusejp_4151_:
{
return v___x_4152_;
}
}
}
else
{
if (lean_obj_tag(v_r_4058_) == 0)
{
lean_object* v_l_4154_; 
v_l_4154_ = lean_ctor_get(v_r_4058_, 3);
lean_inc(v_l_4154_);
if (lean_obj_tag(v_l_4154_) == 0)
{
lean_object* v_r_4155_; 
v_r_4155_ = lean_ctor_get(v_r_4058_, 4);
lean_inc(v_r_4155_);
if (lean_obj_tag(v_r_4155_) == 0)
{
lean_object* v_size_4156_; lean_object* v_k_4157_; lean_object* v_v_4158_; lean_object* v___x_4160_; uint8_t v_isShared_4161_; uint8_t v_isSharedCheck_4171_; 
v_size_4156_ = lean_ctor_get(v_r_4058_, 0);
v_k_4157_ = lean_ctor_get(v_r_4058_, 1);
v_v_4158_ = lean_ctor_get(v_r_4058_, 2);
v_isSharedCheck_4171_ = !lean_is_exclusive(v_r_4058_);
if (v_isSharedCheck_4171_ == 0)
{
lean_object* v_unused_4172_; lean_object* v_unused_4173_; 
v_unused_4172_ = lean_ctor_get(v_r_4058_, 4);
lean_dec(v_unused_4172_);
v_unused_4173_ = lean_ctor_get(v_r_4058_, 3);
lean_dec(v_unused_4173_);
v___x_4160_ = v_r_4058_;
v_isShared_4161_ = v_isSharedCheck_4171_;
goto v_resetjp_4159_;
}
else
{
lean_inc(v_v_4158_);
lean_inc(v_k_4157_);
lean_inc(v_size_4156_);
lean_dec(v_r_4058_);
v___x_4160_ = lean_box(0);
v_isShared_4161_ = v_isSharedCheck_4171_;
goto v_resetjp_4159_;
}
v_resetjp_4159_:
{
lean_object* v_size_4162_; lean_object* v___x_4163_; lean_object* v___x_4164_; lean_object* v___x_4166_; 
v_size_4162_ = lean_ctor_get(v_l_4154_, 0);
v___x_4163_ = lean_nat_add(v___x_4065_, v_size_4156_);
lean_dec(v_size_4156_);
v___x_4164_ = lean_nat_add(v___x_4065_, v_size_4162_);
if (v_isShared_4161_ == 0)
{
lean_ctor_set(v___x_4160_, 4, v_l_4154_);
lean_ctor_set(v___x_4160_, 3, v_impl_4064_);
lean_ctor_set(v___x_4160_, 2, v_v_4056_);
lean_ctor_set(v___x_4160_, 1, v_k_4055_);
lean_ctor_set(v___x_4160_, 0, v___x_4164_);
v___x_4166_ = v___x_4160_;
goto v_reusejp_4165_;
}
else
{
lean_object* v_reuseFailAlloc_4170_; 
v_reuseFailAlloc_4170_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4170_, 0, v___x_4164_);
lean_ctor_set(v_reuseFailAlloc_4170_, 1, v_k_4055_);
lean_ctor_set(v_reuseFailAlloc_4170_, 2, v_v_4056_);
lean_ctor_set(v_reuseFailAlloc_4170_, 3, v_impl_4064_);
lean_ctor_set(v_reuseFailAlloc_4170_, 4, v_l_4154_);
v___x_4166_ = v_reuseFailAlloc_4170_;
goto v_reusejp_4165_;
}
v_reusejp_4165_:
{
lean_object* v___x_4168_; 
if (v_isShared_4061_ == 0)
{
lean_ctor_set(v___x_4060_, 4, v_r_4155_);
lean_ctor_set(v___x_4060_, 3, v___x_4166_);
lean_ctor_set(v___x_4060_, 2, v_v_4158_);
lean_ctor_set(v___x_4060_, 1, v_k_4157_);
lean_ctor_set(v___x_4060_, 0, v___x_4163_);
v___x_4168_ = v___x_4060_;
goto v_reusejp_4167_;
}
else
{
lean_object* v_reuseFailAlloc_4169_; 
v_reuseFailAlloc_4169_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4169_, 0, v___x_4163_);
lean_ctor_set(v_reuseFailAlloc_4169_, 1, v_k_4157_);
lean_ctor_set(v_reuseFailAlloc_4169_, 2, v_v_4158_);
lean_ctor_set(v_reuseFailAlloc_4169_, 3, v___x_4166_);
lean_ctor_set(v_reuseFailAlloc_4169_, 4, v_r_4155_);
v___x_4168_ = v_reuseFailAlloc_4169_;
goto v_reusejp_4167_;
}
v_reusejp_4167_:
{
return v___x_4168_;
}
}
}
}
else
{
lean_object* v_k_4174_; lean_object* v_v_4175_; lean_object* v___x_4177_; uint8_t v_isShared_4178_; uint8_t v_isSharedCheck_4198_; 
v_k_4174_ = lean_ctor_get(v_r_4058_, 1);
v_v_4175_ = lean_ctor_get(v_r_4058_, 2);
v_isSharedCheck_4198_ = !lean_is_exclusive(v_r_4058_);
if (v_isSharedCheck_4198_ == 0)
{
lean_object* v_unused_4199_; lean_object* v_unused_4200_; lean_object* v_unused_4201_; 
v_unused_4199_ = lean_ctor_get(v_r_4058_, 4);
lean_dec(v_unused_4199_);
v_unused_4200_ = lean_ctor_get(v_r_4058_, 3);
lean_dec(v_unused_4200_);
v_unused_4201_ = lean_ctor_get(v_r_4058_, 0);
lean_dec(v_unused_4201_);
v___x_4177_ = v_r_4058_;
v_isShared_4178_ = v_isSharedCheck_4198_;
goto v_resetjp_4176_;
}
else
{
lean_inc(v_v_4175_);
lean_inc(v_k_4174_);
lean_dec(v_r_4058_);
v___x_4177_ = lean_box(0);
v_isShared_4178_ = v_isSharedCheck_4198_;
goto v_resetjp_4176_;
}
v_resetjp_4176_:
{
lean_object* v_k_4179_; lean_object* v_v_4180_; lean_object* v___x_4182_; uint8_t v_isShared_4183_; uint8_t v_isSharedCheck_4194_; 
v_k_4179_ = lean_ctor_get(v_l_4154_, 1);
v_v_4180_ = lean_ctor_get(v_l_4154_, 2);
v_isSharedCheck_4194_ = !lean_is_exclusive(v_l_4154_);
if (v_isSharedCheck_4194_ == 0)
{
lean_object* v_unused_4195_; lean_object* v_unused_4196_; lean_object* v_unused_4197_; 
v_unused_4195_ = lean_ctor_get(v_l_4154_, 4);
lean_dec(v_unused_4195_);
v_unused_4196_ = lean_ctor_get(v_l_4154_, 3);
lean_dec(v_unused_4196_);
v_unused_4197_ = lean_ctor_get(v_l_4154_, 0);
lean_dec(v_unused_4197_);
v___x_4182_ = v_l_4154_;
v_isShared_4183_ = v_isSharedCheck_4194_;
goto v_resetjp_4181_;
}
else
{
lean_inc(v_v_4180_);
lean_inc(v_k_4179_);
lean_dec(v_l_4154_);
v___x_4182_ = lean_box(0);
v_isShared_4183_ = v_isSharedCheck_4194_;
goto v_resetjp_4181_;
}
v_resetjp_4181_:
{
lean_object* v___x_4184_; lean_object* v___x_4186_; 
v___x_4184_ = lean_unsigned_to_nat(3u);
if (v_isShared_4183_ == 0)
{
lean_ctor_set(v___x_4182_, 4, v_r_4155_);
lean_ctor_set(v___x_4182_, 3, v_r_4155_);
lean_ctor_set(v___x_4182_, 2, v_v_4056_);
lean_ctor_set(v___x_4182_, 1, v_k_4055_);
lean_ctor_set(v___x_4182_, 0, v___x_4065_);
v___x_4186_ = v___x_4182_;
goto v_reusejp_4185_;
}
else
{
lean_object* v_reuseFailAlloc_4193_; 
v_reuseFailAlloc_4193_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4193_, 0, v___x_4065_);
lean_ctor_set(v_reuseFailAlloc_4193_, 1, v_k_4055_);
lean_ctor_set(v_reuseFailAlloc_4193_, 2, v_v_4056_);
lean_ctor_set(v_reuseFailAlloc_4193_, 3, v_r_4155_);
lean_ctor_set(v_reuseFailAlloc_4193_, 4, v_r_4155_);
v___x_4186_ = v_reuseFailAlloc_4193_;
goto v_reusejp_4185_;
}
v_reusejp_4185_:
{
lean_object* v___x_4188_; 
if (v_isShared_4178_ == 0)
{
lean_ctor_set(v___x_4177_, 3, v_r_4155_);
lean_ctor_set(v___x_4177_, 0, v___x_4065_);
v___x_4188_ = v___x_4177_;
goto v_reusejp_4187_;
}
else
{
lean_object* v_reuseFailAlloc_4192_; 
v_reuseFailAlloc_4192_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4192_, 0, v___x_4065_);
lean_ctor_set(v_reuseFailAlloc_4192_, 1, v_k_4174_);
lean_ctor_set(v_reuseFailAlloc_4192_, 2, v_v_4175_);
lean_ctor_set(v_reuseFailAlloc_4192_, 3, v_r_4155_);
lean_ctor_set(v_reuseFailAlloc_4192_, 4, v_r_4155_);
v___x_4188_ = v_reuseFailAlloc_4192_;
goto v_reusejp_4187_;
}
v_reusejp_4187_:
{
lean_object* v___x_4190_; 
if (v_isShared_4061_ == 0)
{
lean_ctor_set(v___x_4060_, 4, v___x_4188_);
lean_ctor_set(v___x_4060_, 3, v___x_4186_);
lean_ctor_set(v___x_4060_, 2, v_v_4180_);
lean_ctor_set(v___x_4060_, 1, v_k_4179_);
lean_ctor_set(v___x_4060_, 0, v___x_4184_);
v___x_4190_ = v___x_4060_;
goto v_reusejp_4189_;
}
else
{
lean_object* v_reuseFailAlloc_4191_; 
v_reuseFailAlloc_4191_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4191_, 0, v___x_4184_);
lean_ctor_set(v_reuseFailAlloc_4191_, 1, v_k_4179_);
lean_ctor_set(v_reuseFailAlloc_4191_, 2, v_v_4180_);
lean_ctor_set(v_reuseFailAlloc_4191_, 3, v___x_4186_);
lean_ctor_set(v_reuseFailAlloc_4191_, 4, v___x_4188_);
v___x_4190_ = v_reuseFailAlloc_4191_;
goto v_reusejp_4189_;
}
v_reusejp_4189_:
{
return v___x_4190_;
}
}
}
}
}
}
}
else
{
lean_object* v_r_4202_; 
v_r_4202_ = lean_ctor_get(v_r_4058_, 4);
lean_inc(v_r_4202_);
if (lean_obj_tag(v_r_4202_) == 0)
{
lean_object* v_k_4203_; lean_object* v_v_4204_; lean_object* v___x_4206_; uint8_t v_isShared_4207_; uint8_t v_isSharedCheck_4215_; 
v_k_4203_ = lean_ctor_get(v_r_4058_, 1);
v_v_4204_ = lean_ctor_get(v_r_4058_, 2);
v_isSharedCheck_4215_ = !lean_is_exclusive(v_r_4058_);
if (v_isSharedCheck_4215_ == 0)
{
lean_object* v_unused_4216_; lean_object* v_unused_4217_; lean_object* v_unused_4218_; 
v_unused_4216_ = lean_ctor_get(v_r_4058_, 4);
lean_dec(v_unused_4216_);
v_unused_4217_ = lean_ctor_get(v_r_4058_, 3);
lean_dec(v_unused_4217_);
v_unused_4218_ = lean_ctor_get(v_r_4058_, 0);
lean_dec(v_unused_4218_);
v___x_4206_ = v_r_4058_;
v_isShared_4207_ = v_isSharedCheck_4215_;
goto v_resetjp_4205_;
}
else
{
lean_inc(v_v_4204_);
lean_inc(v_k_4203_);
lean_dec(v_r_4058_);
v___x_4206_ = lean_box(0);
v_isShared_4207_ = v_isSharedCheck_4215_;
goto v_resetjp_4205_;
}
v_resetjp_4205_:
{
lean_object* v___x_4208_; lean_object* v___x_4210_; 
v___x_4208_ = lean_unsigned_to_nat(3u);
if (v_isShared_4207_ == 0)
{
lean_ctor_set(v___x_4206_, 4, v_l_4154_);
lean_ctor_set(v___x_4206_, 2, v_v_4056_);
lean_ctor_set(v___x_4206_, 1, v_k_4055_);
lean_ctor_set(v___x_4206_, 0, v___x_4065_);
v___x_4210_ = v___x_4206_;
goto v_reusejp_4209_;
}
else
{
lean_object* v_reuseFailAlloc_4214_; 
v_reuseFailAlloc_4214_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4214_, 0, v___x_4065_);
lean_ctor_set(v_reuseFailAlloc_4214_, 1, v_k_4055_);
lean_ctor_set(v_reuseFailAlloc_4214_, 2, v_v_4056_);
lean_ctor_set(v_reuseFailAlloc_4214_, 3, v_l_4154_);
lean_ctor_set(v_reuseFailAlloc_4214_, 4, v_l_4154_);
v___x_4210_ = v_reuseFailAlloc_4214_;
goto v_reusejp_4209_;
}
v_reusejp_4209_:
{
lean_object* v___x_4212_; 
if (v_isShared_4061_ == 0)
{
lean_ctor_set(v___x_4060_, 4, v_r_4202_);
lean_ctor_set(v___x_4060_, 3, v___x_4210_);
lean_ctor_set(v___x_4060_, 2, v_v_4204_);
lean_ctor_set(v___x_4060_, 1, v_k_4203_);
lean_ctor_set(v___x_4060_, 0, v___x_4208_);
v___x_4212_ = v___x_4060_;
goto v_reusejp_4211_;
}
else
{
lean_object* v_reuseFailAlloc_4213_; 
v_reuseFailAlloc_4213_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4213_, 0, v___x_4208_);
lean_ctor_set(v_reuseFailAlloc_4213_, 1, v_k_4203_);
lean_ctor_set(v_reuseFailAlloc_4213_, 2, v_v_4204_);
lean_ctor_set(v_reuseFailAlloc_4213_, 3, v___x_4210_);
lean_ctor_set(v_reuseFailAlloc_4213_, 4, v_r_4202_);
v___x_4212_ = v_reuseFailAlloc_4213_;
goto v_reusejp_4211_;
}
v_reusejp_4211_:
{
return v___x_4212_;
}
}
}
}
else
{
lean_object* v_size_4219_; lean_object* v_k_4220_; lean_object* v_v_4221_; lean_object* v___x_4223_; uint8_t v_isShared_4224_; uint8_t v_isSharedCheck_4232_; 
v_size_4219_ = lean_ctor_get(v_r_4058_, 0);
v_k_4220_ = lean_ctor_get(v_r_4058_, 1);
v_v_4221_ = lean_ctor_get(v_r_4058_, 2);
v_isSharedCheck_4232_ = !lean_is_exclusive(v_r_4058_);
if (v_isSharedCheck_4232_ == 0)
{
lean_object* v_unused_4233_; lean_object* v_unused_4234_; 
v_unused_4233_ = lean_ctor_get(v_r_4058_, 4);
lean_dec(v_unused_4233_);
v_unused_4234_ = lean_ctor_get(v_r_4058_, 3);
lean_dec(v_unused_4234_);
v___x_4223_ = v_r_4058_;
v_isShared_4224_ = v_isSharedCheck_4232_;
goto v_resetjp_4222_;
}
else
{
lean_inc(v_v_4221_);
lean_inc(v_k_4220_);
lean_inc(v_size_4219_);
lean_dec(v_r_4058_);
v___x_4223_ = lean_box(0);
v_isShared_4224_ = v_isSharedCheck_4232_;
goto v_resetjp_4222_;
}
v_resetjp_4222_:
{
lean_object* v___x_4226_; 
if (v_isShared_4224_ == 0)
{
lean_ctor_set(v___x_4223_, 3, v_r_4202_);
v___x_4226_ = v___x_4223_;
goto v_reusejp_4225_;
}
else
{
lean_object* v_reuseFailAlloc_4231_; 
v_reuseFailAlloc_4231_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4231_, 0, v_size_4219_);
lean_ctor_set(v_reuseFailAlloc_4231_, 1, v_k_4220_);
lean_ctor_set(v_reuseFailAlloc_4231_, 2, v_v_4221_);
lean_ctor_set(v_reuseFailAlloc_4231_, 3, v_r_4202_);
lean_ctor_set(v_reuseFailAlloc_4231_, 4, v_r_4202_);
v___x_4226_ = v_reuseFailAlloc_4231_;
goto v_reusejp_4225_;
}
v_reusejp_4225_:
{
lean_object* v___x_4227_; lean_object* v___x_4229_; 
v___x_4227_ = lean_unsigned_to_nat(2u);
if (v_isShared_4061_ == 0)
{
lean_ctor_set(v___x_4060_, 4, v___x_4226_);
lean_ctor_set(v___x_4060_, 3, v_r_4202_);
lean_ctor_set(v___x_4060_, 0, v___x_4227_);
v___x_4229_ = v___x_4060_;
goto v_reusejp_4228_;
}
else
{
lean_object* v_reuseFailAlloc_4230_; 
v_reuseFailAlloc_4230_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4230_, 0, v___x_4227_);
lean_ctor_set(v_reuseFailAlloc_4230_, 1, v_k_4055_);
lean_ctor_set(v_reuseFailAlloc_4230_, 2, v_v_4056_);
lean_ctor_set(v_reuseFailAlloc_4230_, 3, v_r_4202_);
lean_ctor_set(v_reuseFailAlloc_4230_, 4, v___x_4226_);
v___x_4229_ = v_reuseFailAlloc_4230_;
goto v_reusejp_4228_;
}
v_reusejp_4228_:
{
return v___x_4229_;
}
}
}
}
}
}
else
{
lean_object* v___x_4236_; 
if (v_isShared_4061_ == 0)
{
lean_ctor_set(v___x_4060_, 3, v_r_4058_);
lean_ctor_set(v___x_4060_, 0, v___x_4065_);
v___x_4236_ = v___x_4060_;
goto v_reusejp_4235_;
}
else
{
lean_object* v_reuseFailAlloc_4237_; 
v_reuseFailAlloc_4237_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4237_, 0, v___x_4065_);
lean_ctor_set(v_reuseFailAlloc_4237_, 1, v_k_4055_);
lean_ctor_set(v_reuseFailAlloc_4237_, 2, v_v_4056_);
lean_ctor_set(v_reuseFailAlloc_4237_, 3, v_r_4058_);
lean_ctor_set(v_reuseFailAlloc_4237_, 4, v_r_4058_);
v___x_4236_ = v_reuseFailAlloc_4237_;
goto v_reusejp_4235_;
}
v_reusejp_4235_:
{
return v___x_4236_;
}
}
}
}
case 1:
{
lean_del_object(v___x_4060_);
lean_dec(v_v_4056_);
lean_dec(v_k_4055_);
lean_dec(v_k_4053_);
lean_dec_ref(v_cmp_4052_);
if (lean_obj_tag(v_l_4057_) == 0)
{
if (lean_obj_tag(v_r_4058_) == 0)
{
lean_object* v_size_4238_; lean_object* v_k_4239_; lean_object* v_v_4240_; lean_object* v_l_4241_; lean_object* v_r_4242_; lean_object* v_size_4243_; lean_object* v_k_4244_; lean_object* v_v_4245_; lean_object* v_l_4246_; lean_object* v_r_4247_; lean_object* v___x_4248_; uint8_t v___x_4249_; 
v_size_4238_ = lean_ctor_get(v_l_4057_, 0);
v_k_4239_ = lean_ctor_get(v_l_4057_, 1);
v_v_4240_ = lean_ctor_get(v_l_4057_, 2);
v_l_4241_ = lean_ctor_get(v_l_4057_, 3);
v_r_4242_ = lean_ctor_get(v_l_4057_, 4);
lean_inc(v_r_4242_);
v_size_4243_ = lean_ctor_get(v_r_4058_, 0);
v_k_4244_ = lean_ctor_get(v_r_4058_, 1);
v_v_4245_ = lean_ctor_get(v_r_4058_, 2);
v_l_4246_ = lean_ctor_get(v_r_4058_, 3);
lean_inc(v_l_4246_);
v_r_4247_ = lean_ctor_get(v_r_4058_, 4);
v___x_4248_ = lean_unsigned_to_nat(1u);
v___x_4249_ = lean_nat_dec_lt(v_size_4238_, v_size_4243_);
if (v___x_4249_ == 0)
{
lean_object* v___x_4251_; uint8_t v_isShared_4252_; uint8_t v_isSharedCheck_4385_; 
lean_inc(v_l_4241_);
lean_inc(v_v_4240_);
lean_inc(v_k_4239_);
v_isSharedCheck_4385_ = !lean_is_exclusive(v_l_4057_);
if (v_isSharedCheck_4385_ == 0)
{
lean_object* v_unused_4386_; lean_object* v_unused_4387_; lean_object* v_unused_4388_; lean_object* v_unused_4389_; lean_object* v_unused_4390_; 
v_unused_4386_ = lean_ctor_get(v_l_4057_, 4);
lean_dec(v_unused_4386_);
v_unused_4387_ = lean_ctor_get(v_l_4057_, 3);
lean_dec(v_unused_4387_);
v_unused_4388_ = lean_ctor_get(v_l_4057_, 2);
lean_dec(v_unused_4388_);
v_unused_4389_ = lean_ctor_get(v_l_4057_, 1);
lean_dec(v_unused_4389_);
v_unused_4390_ = lean_ctor_get(v_l_4057_, 0);
lean_dec(v_unused_4390_);
v___x_4251_ = v_l_4057_;
v_isShared_4252_ = v_isSharedCheck_4385_;
goto v_resetjp_4250_;
}
else
{
lean_dec(v_l_4057_);
v___x_4251_ = lean_box(0);
v_isShared_4252_ = v_isSharedCheck_4385_;
goto v_resetjp_4250_;
}
v_resetjp_4250_:
{
lean_object* v___x_4253_; lean_object* v_tree_4254_; 
v___x_4253_ = l_Std_DTreeMap_Internal_Impl_maxView___redArg(v_k_4239_, v_v_4240_, v_l_4241_, v_r_4242_);
v_tree_4254_ = lean_ctor_get(v___x_4253_, 2);
if (lean_obj_tag(v_tree_4254_) == 0)
{
lean_object* v_k_4255_; lean_object* v_v_4256_; lean_object* v_size_4257_; lean_object* v___x_4258_; lean_object* v___x_4259_; uint8_t v___x_4260_; 
lean_inc_ref(v_tree_4254_);
v_k_4255_ = lean_ctor_get(v___x_4253_, 0);
lean_inc(v_k_4255_);
v_v_4256_ = lean_ctor_get(v___x_4253_, 1);
lean_inc(v_v_4256_);
lean_dec_ref(v___x_4253_);
v_size_4257_ = lean_ctor_get(v_tree_4254_, 0);
v___x_4258_ = lean_unsigned_to_nat(3u);
v___x_4259_ = lean_nat_mul(v___x_4258_, v_size_4257_);
v___x_4260_ = lean_nat_dec_lt(v___x_4259_, v_size_4243_);
lean_dec(v___x_4259_);
if (v___x_4260_ == 0)
{
lean_object* v___x_4261_; lean_object* v___x_4262_; lean_object* v___x_4264_; 
lean_dec(v_l_4246_);
v___x_4261_ = lean_nat_add(v___x_4248_, v_size_4257_);
v___x_4262_ = lean_nat_add(v___x_4261_, v_size_4243_);
lean_dec(v___x_4261_);
if (v_isShared_4252_ == 0)
{
lean_ctor_set(v___x_4251_, 4, v_r_4058_);
lean_ctor_set(v___x_4251_, 3, v_tree_4254_);
lean_ctor_set(v___x_4251_, 2, v_v_4256_);
lean_ctor_set(v___x_4251_, 1, v_k_4255_);
lean_ctor_set(v___x_4251_, 0, v___x_4262_);
v___x_4264_ = v___x_4251_;
goto v_reusejp_4263_;
}
else
{
lean_object* v_reuseFailAlloc_4265_; 
v_reuseFailAlloc_4265_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4265_, 0, v___x_4262_);
lean_ctor_set(v_reuseFailAlloc_4265_, 1, v_k_4255_);
lean_ctor_set(v_reuseFailAlloc_4265_, 2, v_v_4256_);
lean_ctor_set(v_reuseFailAlloc_4265_, 3, v_tree_4254_);
lean_ctor_set(v_reuseFailAlloc_4265_, 4, v_r_4058_);
v___x_4264_ = v_reuseFailAlloc_4265_;
goto v_reusejp_4263_;
}
v_reusejp_4263_:
{
return v___x_4264_;
}
}
else
{
lean_object* v___x_4267_; uint8_t v_isShared_4268_; uint8_t v_isSharedCheck_4320_; 
lean_inc(v_r_4247_);
lean_inc(v_v_4245_);
lean_inc(v_k_4244_);
lean_inc(v_size_4243_);
v_isSharedCheck_4320_ = !lean_is_exclusive(v_r_4058_);
if (v_isSharedCheck_4320_ == 0)
{
lean_object* v_unused_4321_; lean_object* v_unused_4322_; lean_object* v_unused_4323_; lean_object* v_unused_4324_; lean_object* v_unused_4325_; 
v_unused_4321_ = lean_ctor_get(v_r_4058_, 4);
lean_dec(v_unused_4321_);
v_unused_4322_ = lean_ctor_get(v_r_4058_, 3);
lean_dec(v_unused_4322_);
v_unused_4323_ = lean_ctor_get(v_r_4058_, 2);
lean_dec(v_unused_4323_);
v_unused_4324_ = lean_ctor_get(v_r_4058_, 1);
lean_dec(v_unused_4324_);
v_unused_4325_ = lean_ctor_get(v_r_4058_, 0);
lean_dec(v_unused_4325_);
v___x_4267_ = v_r_4058_;
v_isShared_4268_ = v_isSharedCheck_4320_;
goto v_resetjp_4266_;
}
else
{
lean_dec(v_r_4058_);
v___x_4267_ = lean_box(0);
v_isShared_4268_ = v_isSharedCheck_4320_;
goto v_resetjp_4266_;
}
v_resetjp_4266_:
{
lean_object* v_size_4269_; lean_object* v_k_4270_; lean_object* v_v_4271_; lean_object* v_l_4272_; lean_object* v_r_4273_; lean_object* v_size_4274_; lean_object* v___x_4275_; lean_object* v___x_4276_; uint8_t v___x_4277_; 
v_size_4269_ = lean_ctor_get(v_l_4246_, 0);
v_k_4270_ = lean_ctor_get(v_l_4246_, 1);
v_v_4271_ = lean_ctor_get(v_l_4246_, 2);
v_l_4272_ = lean_ctor_get(v_l_4246_, 3);
v_r_4273_ = lean_ctor_get(v_l_4246_, 4);
v_size_4274_ = lean_ctor_get(v_r_4247_, 0);
v___x_4275_ = lean_unsigned_to_nat(2u);
v___x_4276_ = lean_nat_mul(v___x_4275_, v_size_4274_);
v___x_4277_ = lean_nat_dec_lt(v_size_4269_, v___x_4276_);
lean_dec(v___x_4276_);
if (v___x_4277_ == 0)
{
lean_object* v___x_4279_; uint8_t v_isShared_4280_; uint8_t v_isSharedCheck_4305_; 
lean_inc(v_r_4273_);
lean_inc(v_l_4272_);
lean_inc(v_v_4271_);
lean_inc(v_k_4270_);
v_isSharedCheck_4305_ = !lean_is_exclusive(v_l_4246_);
if (v_isSharedCheck_4305_ == 0)
{
lean_object* v_unused_4306_; lean_object* v_unused_4307_; lean_object* v_unused_4308_; lean_object* v_unused_4309_; lean_object* v_unused_4310_; 
v_unused_4306_ = lean_ctor_get(v_l_4246_, 4);
lean_dec(v_unused_4306_);
v_unused_4307_ = lean_ctor_get(v_l_4246_, 3);
lean_dec(v_unused_4307_);
v_unused_4308_ = lean_ctor_get(v_l_4246_, 2);
lean_dec(v_unused_4308_);
v_unused_4309_ = lean_ctor_get(v_l_4246_, 1);
lean_dec(v_unused_4309_);
v_unused_4310_ = lean_ctor_get(v_l_4246_, 0);
lean_dec(v_unused_4310_);
v___x_4279_ = v_l_4246_;
v_isShared_4280_ = v_isSharedCheck_4305_;
goto v_resetjp_4278_;
}
else
{
lean_dec(v_l_4246_);
v___x_4279_ = lean_box(0);
v_isShared_4280_ = v_isSharedCheck_4305_;
goto v_resetjp_4278_;
}
v_resetjp_4278_:
{
lean_object* v___x_4281_; lean_object* v___x_4282_; lean_object* v___y_4284_; lean_object* v___y_4285_; lean_object* v___y_4286_; lean_object* v___y_4295_; 
v___x_4281_ = lean_nat_add(v___x_4248_, v_size_4257_);
v___x_4282_ = lean_nat_add(v___x_4281_, v_size_4243_);
lean_dec(v_size_4243_);
if (lean_obj_tag(v_l_4272_) == 0)
{
lean_object* v_size_4303_; 
v_size_4303_ = lean_ctor_get(v_l_4272_, 0);
lean_inc(v_size_4303_);
v___y_4295_ = v_size_4303_;
goto v___jp_4294_;
}
else
{
lean_object* v___x_4304_; 
v___x_4304_ = lean_unsigned_to_nat(0u);
v___y_4295_ = v___x_4304_;
goto v___jp_4294_;
}
v___jp_4283_:
{
lean_object* v___x_4287_; lean_object* v___x_4289_; 
v___x_4287_ = lean_nat_add(v___y_4285_, v___y_4286_);
lean_dec(v___y_4286_);
lean_dec(v___y_4285_);
if (v_isShared_4280_ == 0)
{
lean_ctor_set(v___x_4279_, 4, v_r_4247_);
lean_ctor_set(v___x_4279_, 3, v_r_4273_);
lean_ctor_set(v___x_4279_, 2, v_v_4245_);
lean_ctor_set(v___x_4279_, 1, v_k_4244_);
lean_ctor_set(v___x_4279_, 0, v___x_4287_);
v___x_4289_ = v___x_4279_;
goto v_reusejp_4288_;
}
else
{
lean_object* v_reuseFailAlloc_4293_; 
v_reuseFailAlloc_4293_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4293_, 0, v___x_4287_);
lean_ctor_set(v_reuseFailAlloc_4293_, 1, v_k_4244_);
lean_ctor_set(v_reuseFailAlloc_4293_, 2, v_v_4245_);
lean_ctor_set(v_reuseFailAlloc_4293_, 3, v_r_4273_);
lean_ctor_set(v_reuseFailAlloc_4293_, 4, v_r_4247_);
v___x_4289_ = v_reuseFailAlloc_4293_;
goto v_reusejp_4288_;
}
v_reusejp_4288_:
{
lean_object* v___x_4291_; 
if (v_isShared_4268_ == 0)
{
lean_ctor_set(v___x_4267_, 4, v___x_4289_);
lean_ctor_set(v___x_4267_, 3, v___y_4284_);
lean_ctor_set(v___x_4267_, 2, v_v_4271_);
lean_ctor_set(v___x_4267_, 1, v_k_4270_);
lean_ctor_set(v___x_4267_, 0, v___x_4282_);
v___x_4291_ = v___x_4267_;
goto v_reusejp_4290_;
}
else
{
lean_object* v_reuseFailAlloc_4292_; 
v_reuseFailAlloc_4292_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4292_, 0, v___x_4282_);
lean_ctor_set(v_reuseFailAlloc_4292_, 1, v_k_4270_);
lean_ctor_set(v_reuseFailAlloc_4292_, 2, v_v_4271_);
lean_ctor_set(v_reuseFailAlloc_4292_, 3, v___y_4284_);
lean_ctor_set(v_reuseFailAlloc_4292_, 4, v___x_4289_);
v___x_4291_ = v_reuseFailAlloc_4292_;
goto v_reusejp_4290_;
}
v_reusejp_4290_:
{
return v___x_4291_;
}
}
}
v___jp_4294_:
{
lean_object* v___x_4296_; lean_object* v___x_4298_; 
v___x_4296_ = lean_nat_add(v___x_4281_, v___y_4295_);
lean_dec(v___y_4295_);
lean_dec(v___x_4281_);
if (v_isShared_4252_ == 0)
{
lean_ctor_set(v___x_4251_, 4, v_l_4272_);
lean_ctor_set(v___x_4251_, 3, v_tree_4254_);
lean_ctor_set(v___x_4251_, 2, v_v_4256_);
lean_ctor_set(v___x_4251_, 1, v_k_4255_);
lean_ctor_set(v___x_4251_, 0, v___x_4296_);
v___x_4298_ = v___x_4251_;
goto v_reusejp_4297_;
}
else
{
lean_object* v_reuseFailAlloc_4302_; 
v_reuseFailAlloc_4302_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4302_, 0, v___x_4296_);
lean_ctor_set(v_reuseFailAlloc_4302_, 1, v_k_4255_);
lean_ctor_set(v_reuseFailAlloc_4302_, 2, v_v_4256_);
lean_ctor_set(v_reuseFailAlloc_4302_, 3, v_tree_4254_);
lean_ctor_set(v_reuseFailAlloc_4302_, 4, v_l_4272_);
v___x_4298_ = v_reuseFailAlloc_4302_;
goto v_reusejp_4297_;
}
v_reusejp_4297_:
{
lean_object* v___x_4299_; 
v___x_4299_ = lean_nat_add(v___x_4248_, v_size_4274_);
if (lean_obj_tag(v_r_4273_) == 0)
{
lean_object* v_size_4300_; 
v_size_4300_ = lean_ctor_get(v_r_4273_, 0);
lean_inc(v_size_4300_);
v___y_4284_ = v___x_4298_;
v___y_4285_ = v___x_4299_;
v___y_4286_ = v_size_4300_;
goto v___jp_4283_;
}
else
{
lean_object* v___x_4301_; 
v___x_4301_ = lean_unsigned_to_nat(0u);
v___y_4284_ = v___x_4298_;
v___y_4285_ = v___x_4299_;
v___y_4286_ = v___x_4301_;
goto v___jp_4283_;
}
}
}
}
}
else
{
lean_object* v___x_4311_; lean_object* v___x_4312_; lean_object* v___x_4313_; lean_object* v___x_4315_; 
v___x_4311_ = lean_nat_add(v___x_4248_, v_size_4257_);
v___x_4312_ = lean_nat_add(v___x_4311_, v_size_4243_);
lean_dec(v_size_4243_);
v___x_4313_ = lean_nat_add(v___x_4311_, v_size_4269_);
lean_dec(v___x_4311_);
if (v_isShared_4268_ == 0)
{
lean_ctor_set(v___x_4267_, 4, v_l_4246_);
lean_ctor_set(v___x_4267_, 3, v_tree_4254_);
lean_ctor_set(v___x_4267_, 2, v_v_4256_);
lean_ctor_set(v___x_4267_, 1, v_k_4255_);
lean_ctor_set(v___x_4267_, 0, v___x_4313_);
v___x_4315_ = v___x_4267_;
goto v_reusejp_4314_;
}
else
{
lean_object* v_reuseFailAlloc_4319_; 
v_reuseFailAlloc_4319_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4319_, 0, v___x_4313_);
lean_ctor_set(v_reuseFailAlloc_4319_, 1, v_k_4255_);
lean_ctor_set(v_reuseFailAlloc_4319_, 2, v_v_4256_);
lean_ctor_set(v_reuseFailAlloc_4319_, 3, v_tree_4254_);
lean_ctor_set(v_reuseFailAlloc_4319_, 4, v_l_4246_);
v___x_4315_ = v_reuseFailAlloc_4319_;
goto v_reusejp_4314_;
}
v_reusejp_4314_:
{
lean_object* v___x_4317_; 
if (v_isShared_4252_ == 0)
{
lean_ctor_set(v___x_4251_, 4, v_r_4247_);
lean_ctor_set(v___x_4251_, 3, v___x_4315_);
lean_ctor_set(v___x_4251_, 2, v_v_4245_);
lean_ctor_set(v___x_4251_, 1, v_k_4244_);
lean_ctor_set(v___x_4251_, 0, v___x_4312_);
v___x_4317_ = v___x_4251_;
goto v_reusejp_4316_;
}
else
{
lean_object* v_reuseFailAlloc_4318_; 
v_reuseFailAlloc_4318_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4318_, 0, v___x_4312_);
lean_ctor_set(v_reuseFailAlloc_4318_, 1, v_k_4244_);
lean_ctor_set(v_reuseFailAlloc_4318_, 2, v_v_4245_);
lean_ctor_set(v_reuseFailAlloc_4318_, 3, v___x_4315_);
lean_ctor_set(v_reuseFailAlloc_4318_, 4, v_r_4247_);
v___x_4317_ = v_reuseFailAlloc_4318_;
goto v_reusejp_4316_;
}
v_reusejp_4316_:
{
return v___x_4317_;
}
}
}
}
}
}
else
{
lean_object* v___x_4327_; uint8_t v_isShared_4328_; uint8_t v_isSharedCheck_4379_; 
lean_inc(v_r_4247_);
lean_inc(v_v_4245_);
lean_inc(v_k_4244_);
lean_inc(v_size_4243_);
v_isSharedCheck_4379_ = !lean_is_exclusive(v_r_4058_);
if (v_isSharedCheck_4379_ == 0)
{
lean_object* v_unused_4380_; lean_object* v_unused_4381_; lean_object* v_unused_4382_; lean_object* v_unused_4383_; lean_object* v_unused_4384_; 
v_unused_4380_ = lean_ctor_get(v_r_4058_, 4);
lean_dec(v_unused_4380_);
v_unused_4381_ = lean_ctor_get(v_r_4058_, 3);
lean_dec(v_unused_4381_);
v_unused_4382_ = lean_ctor_get(v_r_4058_, 2);
lean_dec(v_unused_4382_);
v_unused_4383_ = lean_ctor_get(v_r_4058_, 1);
lean_dec(v_unused_4383_);
v_unused_4384_ = lean_ctor_get(v_r_4058_, 0);
lean_dec(v_unused_4384_);
v___x_4327_ = v_r_4058_;
v_isShared_4328_ = v_isSharedCheck_4379_;
goto v_resetjp_4326_;
}
else
{
lean_dec(v_r_4058_);
v___x_4327_ = lean_box(0);
v_isShared_4328_ = v_isSharedCheck_4379_;
goto v_resetjp_4326_;
}
v_resetjp_4326_:
{
if (lean_obj_tag(v_l_4246_) == 0)
{
if (lean_obj_tag(v_r_4247_) == 0)
{
lean_object* v_k_4329_; lean_object* v_v_4330_; lean_object* v_size_4331_; lean_object* v___x_4332_; lean_object* v___x_4333_; lean_object* v___x_4335_; 
lean_inc(v_tree_4254_);
v_k_4329_ = lean_ctor_get(v___x_4253_, 0);
lean_inc(v_k_4329_);
v_v_4330_ = lean_ctor_get(v___x_4253_, 1);
lean_inc(v_v_4330_);
lean_dec_ref(v___x_4253_);
v_size_4331_ = lean_ctor_get(v_l_4246_, 0);
v___x_4332_ = lean_nat_add(v___x_4248_, v_size_4243_);
lean_dec(v_size_4243_);
v___x_4333_ = lean_nat_add(v___x_4248_, v_size_4331_);
if (v_isShared_4328_ == 0)
{
lean_ctor_set(v___x_4327_, 4, v_l_4246_);
lean_ctor_set(v___x_4327_, 3, v_tree_4254_);
lean_ctor_set(v___x_4327_, 2, v_v_4330_);
lean_ctor_set(v___x_4327_, 1, v_k_4329_);
lean_ctor_set(v___x_4327_, 0, v___x_4333_);
v___x_4335_ = v___x_4327_;
goto v_reusejp_4334_;
}
else
{
lean_object* v_reuseFailAlloc_4339_; 
v_reuseFailAlloc_4339_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4339_, 0, v___x_4333_);
lean_ctor_set(v_reuseFailAlloc_4339_, 1, v_k_4329_);
lean_ctor_set(v_reuseFailAlloc_4339_, 2, v_v_4330_);
lean_ctor_set(v_reuseFailAlloc_4339_, 3, v_tree_4254_);
lean_ctor_set(v_reuseFailAlloc_4339_, 4, v_l_4246_);
v___x_4335_ = v_reuseFailAlloc_4339_;
goto v_reusejp_4334_;
}
v_reusejp_4334_:
{
lean_object* v___x_4337_; 
if (v_isShared_4252_ == 0)
{
lean_ctor_set(v___x_4251_, 4, v_r_4247_);
lean_ctor_set(v___x_4251_, 3, v___x_4335_);
lean_ctor_set(v___x_4251_, 2, v_v_4245_);
lean_ctor_set(v___x_4251_, 1, v_k_4244_);
lean_ctor_set(v___x_4251_, 0, v___x_4332_);
v___x_4337_ = v___x_4251_;
goto v_reusejp_4336_;
}
else
{
lean_object* v_reuseFailAlloc_4338_; 
v_reuseFailAlloc_4338_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4338_, 0, v___x_4332_);
lean_ctor_set(v_reuseFailAlloc_4338_, 1, v_k_4244_);
lean_ctor_set(v_reuseFailAlloc_4338_, 2, v_v_4245_);
lean_ctor_set(v_reuseFailAlloc_4338_, 3, v___x_4335_);
lean_ctor_set(v_reuseFailAlloc_4338_, 4, v_r_4247_);
v___x_4337_ = v_reuseFailAlloc_4338_;
goto v_reusejp_4336_;
}
v_reusejp_4336_:
{
return v___x_4337_;
}
}
}
else
{
lean_object* v_k_4340_; lean_object* v_v_4341_; lean_object* v_k_4342_; lean_object* v_v_4343_; lean_object* v___x_4345_; uint8_t v_isShared_4346_; uint8_t v_isSharedCheck_4357_; 
lean_dec(v_size_4243_);
v_k_4340_ = lean_ctor_get(v___x_4253_, 0);
lean_inc(v_k_4340_);
v_v_4341_ = lean_ctor_get(v___x_4253_, 1);
lean_inc(v_v_4341_);
lean_dec_ref(v___x_4253_);
v_k_4342_ = lean_ctor_get(v_l_4246_, 1);
v_v_4343_ = lean_ctor_get(v_l_4246_, 2);
v_isSharedCheck_4357_ = !lean_is_exclusive(v_l_4246_);
if (v_isSharedCheck_4357_ == 0)
{
lean_object* v_unused_4358_; lean_object* v_unused_4359_; lean_object* v_unused_4360_; 
v_unused_4358_ = lean_ctor_get(v_l_4246_, 4);
lean_dec(v_unused_4358_);
v_unused_4359_ = lean_ctor_get(v_l_4246_, 3);
lean_dec(v_unused_4359_);
v_unused_4360_ = lean_ctor_get(v_l_4246_, 0);
lean_dec(v_unused_4360_);
v___x_4345_ = v_l_4246_;
v_isShared_4346_ = v_isSharedCheck_4357_;
goto v_resetjp_4344_;
}
else
{
lean_inc(v_v_4343_);
lean_inc(v_k_4342_);
lean_dec(v_l_4246_);
v___x_4345_ = lean_box(0);
v_isShared_4346_ = v_isSharedCheck_4357_;
goto v_resetjp_4344_;
}
v_resetjp_4344_:
{
lean_object* v___x_4347_; lean_object* v___x_4349_; 
v___x_4347_ = lean_unsigned_to_nat(3u);
if (v_isShared_4346_ == 0)
{
lean_ctor_set(v___x_4345_, 4, v_r_4247_);
lean_ctor_set(v___x_4345_, 3, v_r_4247_);
lean_ctor_set(v___x_4345_, 2, v_v_4341_);
lean_ctor_set(v___x_4345_, 1, v_k_4340_);
lean_ctor_set(v___x_4345_, 0, v___x_4248_);
v___x_4349_ = v___x_4345_;
goto v_reusejp_4348_;
}
else
{
lean_object* v_reuseFailAlloc_4356_; 
v_reuseFailAlloc_4356_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4356_, 0, v___x_4248_);
lean_ctor_set(v_reuseFailAlloc_4356_, 1, v_k_4340_);
lean_ctor_set(v_reuseFailAlloc_4356_, 2, v_v_4341_);
lean_ctor_set(v_reuseFailAlloc_4356_, 3, v_r_4247_);
lean_ctor_set(v_reuseFailAlloc_4356_, 4, v_r_4247_);
v___x_4349_ = v_reuseFailAlloc_4356_;
goto v_reusejp_4348_;
}
v_reusejp_4348_:
{
lean_object* v___x_4351_; 
if (v_isShared_4328_ == 0)
{
lean_ctor_set(v___x_4327_, 3, v_r_4247_);
lean_ctor_set(v___x_4327_, 0, v___x_4248_);
v___x_4351_ = v___x_4327_;
goto v_reusejp_4350_;
}
else
{
lean_object* v_reuseFailAlloc_4355_; 
v_reuseFailAlloc_4355_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4355_, 0, v___x_4248_);
lean_ctor_set(v_reuseFailAlloc_4355_, 1, v_k_4244_);
lean_ctor_set(v_reuseFailAlloc_4355_, 2, v_v_4245_);
lean_ctor_set(v_reuseFailAlloc_4355_, 3, v_r_4247_);
lean_ctor_set(v_reuseFailAlloc_4355_, 4, v_r_4247_);
v___x_4351_ = v_reuseFailAlloc_4355_;
goto v_reusejp_4350_;
}
v_reusejp_4350_:
{
lean_object* v___x_4353_; 
if (v_isShared_4252_ == 0)
{
lean_ctor_set(v___x_4251_, 4, v___x_4351_);
lean_ctor_set(v___x_4251_, 3, v___x_4349_);
lean_ctor_set(v___x_4251_, 2, v_v_4343_);
lean_ctor_set(v___x_4251_, 1, v_k_4342_);
lean_ctor_set(v___x_4251_, 0, v___x_4347_);
v___x_4353_ = v___x_4251_;
goto v_reusejp_4352_;
}
else
{
lean_object* v_reuseFailAlloc_4354_; 
v_reuseFailAlloc_4354_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4354_, 0, v___x_4347_);
lean_ctor_set(v_reuseFailAlloc_4354_, 1, v_k_4342_);
lean_ctor_set(v_reuseFailAlloc_4354_, 2, v_v_4343_);
lean_ctor_set(v_reuseFailAlloc_4354_, 3, v___x_4349_);
lean_ctor_set(v_reuseFailAlloc_4354_, 4, v___x_4351_);
v___x_4353_ = v_reuseFailAlloc_4354_;
goto v_reusejp_4352_;
}
v_reusejp_4352_:
{
return v___x_4353_;
}
}
}
}
}
}
else
{
if (lean_obj_tag(v_r_4247_) == 0)
{
lean_object* v_k_4361_; lean_object* v_v_4362_; lean_object* v___x_4363_; lean_object* v___x_4365_; 
lean_dec(v_size_4243_);
v_k_4361_ = lean_ctor_get(v___x_4253_, 0);
lean_inc(v_k_4361_);
v_v_4362_ = lean_ctor_get(v___x_4253_, 1);
lean_inc(v_v_4362_);
lean_dec_ref(v___x_4253_);
v___x_4363_ = lean_unsigned_to_nat(3u);
if (v_isShared_4328_ == 0)
{
lean_ctor_set(v___x_4327_, 4, v_l_4246_);
lean_ctor_set(v___x_4327_, 2, v_v_4362_);
lean_ctor_set(v___x_4327_, 1, v_k_4361_);
lean_ctor_set(v___x_4327_, 0, v___x_4248_);
v___x_4365_ = v___x_4327_;
goto v_reusejp_4364_;
}
else
{
lean_object* v_reuseFailAlloc_4369_; 
v_reuseFailAlloc_4369_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4369_, 0, v___x_4248_);
lean_ctor_set(v_reuseFailAlloc_4369_, 1, v_k_4361_);
lean_ctor_set(v_reuseFailAlloc_4369_, 2, v_v_4362_);
lean_ctor_set(v_reuseFailAlloc_4369_, 3, v_l_4246_);
lean_ctor_set(v_reuseFailAlloc_4369_, 4, v_l_4246_);
v___x_4365_ = v_reuseFailAlloc_4369_;
goto v_reusejp_4364_;
}
v_reusejp_4364_:
{
lean_object* v___x_4367_; 
if (v_isShared_4252_ == 0)
{
lean_ctor_set(v___x_4251_, 4, v_r_4247_);
lean_ctor_set(v___x_4251_, 3, v___x_4365_);
lean_ctor_set(v___x_4251_, 2, v_v_4245_);
lean_ctor_set(v___x_4251_, 1, v_k_4244_);
lean_ctor_set(v___x_4251_, 0, v___x_4363_);
v___x_4367_ = v___x_4251_;
goto v_reusejp_4366_;
}
else
{
lean_object* v_reuseFailAlloc_4368_; 
v_reuseFailAlloc_4368_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4368_, 0, v___x_4363_);
lean_ctor_set(v_reuseFailAlloc_4368_, 1, v_k_4244_);
lean_ctor_set(v_reuseFailAlloc_4368_, 2, v_v_4245_);
lean_ctor_set(v_reuseFailAlloc_4368_, 3, v___x_4365_);
lean_ctor_set(v_reuseFailAlloc_4368_, 4, v_r_4247_);
v___x_4367_ = v_reuseFailAlloc_4368_;
goto v_reusejp_4366_;
}
v_reusejp_4366_:
{
return v___x_4367_;
}
}
}
else
{
lean_object* v_k_4370_; lean_object* v_v_4371_; lean_object* v___x_4373_; 
v_k_4370_ = lean_ctor_get(v___x_4253_, 0);
lean_inc(v_k_4370_);
v_v_4371_ = lean_ctor_get(v___x_4253_, 1);
lean_inc(v_v_4371_);
lean_dec_ref(v___x_4253_);
if (v_isShared_4328_ == 0)
{
lean_ctor_set(v___x_4327_, 3, v_r_4247_);
v___x_4373_ = v___x_4327_;
goto v_reusejp_4372_;
}
else
{
lean_object* v_reuseFailAlloc_4378_; 
v_reuseFailAlloc_4378_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4378_, 0, v_size_4243_);
lean_ctor_set(v_reuseFailAlloc_4378_, 1, v_k_4244_);
lean_ctor_set(v_reuseFailAlloc_4378_, 2, v_v_4245_);
lean_ctor_set(v_reuseFailAlloc_4378_, 3, v_r_4247_);
lean_ctor_set(v_reuseFailAlloc_4378_, 4, v_r_4247_);
v___x_4373_ = v_reuseFailAlloc_4378_;
goto v_reusejp_4372_;
}
v_reusejp_4372_:
{
lean_object* v___x_4374_; lean_object* v___x_4376_; 
v___x_4374_ = lean_unsigned_to_nat(2u);
if (v_isShared_4252_ == 0)
{
lean_ctor_set(v___x_4251_, 4, v___x_4373_);
lean_ctor_set(v___x_4251_, 3, v_r_4247_);
lean_ctor_set(v___x_4251_, 2, v_v_4371_);
lean_ctor_set(v___x_4251_, 1, v_k_4370_);
lean_ctor_set(v___x_4251_, 0, v___x_4374_);
v___x_4376_ = v___x_4251_;
goto v_reusejp_4375_;
}
else
{
lean_object* v_reuseFailAlloc_4377_; 
v_reuseFailAlloc_4377_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4377_, 0, v___x_4374_);
lean_ctor_set(v_reuseFailAlloc_4377_, 1, v_k_4370_);
lean_ctor_set(v_reuseFailAlloc_4377_, 2, v_v_4371_);
lean_ctor_set(v_reuseFailAlloc_4377_, 3, v_r_4247_);
lean_ctor_set(v_reuseFailAlloc_4377_, 4, v___x_4373_);
v___x_4376_ = v_reuseFailAlloc_4377_;
goto v_reusejp_4375_;
}
v_reusejp_4375_:
{
return v___x_4376_;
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
lean_object* v___x_4392_; uint8_t v_isShared_4393_; uint8_t v_isSharedCheck_4543_; 
lean_inc(v_r_4247_);
lean_inc(v_v_4245_);
lean_inc(v_k_4244_);
v_isSharedCheck_4543_ = !lean_is_exclusive(v_r_4058_);
if (v_isSharedCheck_4543_ == 0)
{
lean_object* v_unused_4544_; lean_object* v_unused_4545_; lean_object* v_unused_4546_; lean_object* v_unused_4547_; lean_object* v_unused_4548_; 
v_unused_4544_ = lean_ctor_get(v_r_4058_, 4);
lean_dec(v_unused_4544_);
v_unused_4545_ = lean_ctor_get(v_r_4058_, 3);
lean_dec(v_unused_4545_);
v_unused_4546_ = lean_ctor_get(v_r_4058_, 2);
lean_dec(v_unused_4546_);
v_unused_4547_ = lean_ctor_get(v_r_4058_, 1);
lean_dec(v_unused_4547_);
v_unused_4548_ = lean_ctor_get(v_r_4058_, 0);
lean_dec(v_unused_4548_);
v___x_4392_ = v_r_4058_;
v_isShared_4393_ = v_isSharedCheck_4543_;
goto v_resetjp_4391_;
}
else
{
lean_dec(v_r_4058_);
v___x_4392_ = lean_box(0);
v_isShared_4393_ = v_isSharedCheck_4543_;
goto v_resetjp_4391_;
}
v_resetjp_4391_:
{
lean_object* v___x_4394_; lean_object* v_tree_4395_; 
v___x_4394_ = l_Std_DTreeMap_Internal_Impl_minView___redArg(v_k_4244_, v_v_4245_, v_l_4246_, v_r_4247_);
v_tree_4395_ = lean_ctor_get(v___x_4394_, 2);
lean_inc(v_tree_4395_);
if (lean_obj_tag(v_tree_4395_) == 0)
{
lean_object* v_k_4396_; lean_object* v_v_4397_; lean_object* v_size_4398_; lean_object* v___x_4399_; lean_object* v___x_4400_; uint8_t v___x_4401_; 
v_k_4396_ = lean_ctor_get(v___x_4394_, 0);
lean_inc(v_k_4396_);
v_v_4397_ = lean_ctor_get(v___x_4394_, 1);
lean_inc(v_v_4397_);
lean_dec_ref(v___x_4394_);
v_size_4398_ = lean_ctor_get(v_tree_4395_, 0);
v___x_4399_ = lean_unsigned_to_nat(3u);
v___x_4400_ = lean_nat_mul(v___x_4399_, v_size_4398_);
v___x_4401_ = lean_nat_dec_lt(v___x_4400_, v_size_4238_);
lean_dec(v___x_4400_);
if (v___x_4401_ == 0)
{
lean_object* v___x_4402_; lean_object* v___x_4403_; lean_object* v___x_4405_; 
lean_dec(v_r_4242_);
v___x_4402_ = lean_nat_add(v___x_4248_, v_size_4238_);
v___x_4403_ = lean_nat_add(v___x_4402_, v_size_4398_);
lean_dec(v___x_4402_);
if (v_isShared_4393_ == 0)
{
lean_ctor_set(v___x_4392_, 4, v_tree_4395_);
lean_ctor_set(v___x_4392_, 3, v_l_4057_);
lean_ctor_set(v___x_4392_, 2, v_v_4397_);
lean_ctor_set(v___x_4392_, 1, v_k_4396_);
lean_ctor_set(v___x_4392_, 0, v___x_4403_);
v___x_4405_ = v___x_4392_;
goto v_reusejp_4404_;
}
else
{
lean_object* v_reuseFailAlloc_4406_; 
v_reuseFailAlloc_4406_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4406_, 0, v___x_4403_);
lean_ctor_set(v_reuseFailAlloc_4406_, 1, v_k_4396_);
lean_ctor_set(v_reuseFailAlloc_4406_, 2, v_v_4397_);
lean_ctor_set(v_reuseFailAlloc_4406_, 3, v_l_4057_);
lean_ctor_set(v_reuseFailAlloc_4406_, 4, v_tree_4395_);
v___x_4405_ = v_reuseFailAlloc_4406_;
goto v_reusejp_4404_;
}
v_reusejp_4404_:
{
return v___x_4405_;
}
}
else
{
lean_object* v___x_4408_; uint8_t v_isShared_4409_; uint8_t v_isSharedCheck_4472_; 
lean_inc(v_l_4241_);
lean_inc(v_v_4240_);
lean_inc(v_k_4239_);
lean_inc(v_size_4238_);
v_isSharedCheck_4472_ = !lean_is_exclusive(v_l_4057_);
if (v_isSharedCheck_4472_ == 0)
{
lean_object* v_unused_4473_; lean_object* v_unused_4474_; lean_object* v_unused_4475_; lean_object* v_unused_4476_; lean_object* v_unused_4477_; 
v_unused_4473_ = lean_ctor_get(v_l_4057_, 4);
lean_dec(v_unused_4473_);
v_unused_4474_ = lean_ctor_get(v_l_4057_, 3);
lean_dec(v_unused_4474_);
v_unused_4475_ = lean_ctor_get(v_l_4057_, 2);
lean_dec(v_unused_4475_);
v_unused_4476_ = lean_ctor_get(v_l_4057_, 1);
lean_dec(v_unused_4476_);
v_unused_4477_ = lean_ctor_get(v_l_4057_, 0);
lean_dec(v_unused_4477_);
v___x_4408_ = v_l_4057_;
v_isShared_4409_ = v_isSharedCheck_4472_;
goto v_resetjp_4407_;
}
else
{
lean_dec(v_l_4057_);
v___x_4408_ = lean_box(0);
v_isShared_4409_ = v_isSharedCheck_4472_;
goto v_resetjp_4407_;
}
v_resetjp_4407_:
{
lean_object* v_size_4410_; lean_object* v_size_4411_; lean_object* v_k_4412_; lean_object* v_v_4413_; lean_object* v_l_4414_; lean_object* v_r_4415_; lean_object* v___x_4416_; lean_object* v___x_4417_; uint8_t v___x_4418_; 
v_size_4410_ = lean_ctor_get(v_l_4241_, 0);
v_size_4411_ = lean_ctor_get(v_r_4242_, 0);
v_k_4412_ = lean_ctor_get(v_r_4242_, 1);
v_v_4413_ = lean_ctor_get(v_r_4242_, 2);
v_l_4414_ = lean_ctor_get(v_r_4242_, 3);
v_r_4415_ = lean_ctor_get(v_r_4242_, 4);
v___x_4416_ = lean_unsigned_to_nat(2u);
v___x_4417_ = lean_nat_mul(v___x_4416_, v_size_4410_);
v___x_4418_ = lean_nat_dec_lt(v_size_4411_, v___x_4417_);
lean_dec(v___x_4417_);
if (v___x_4418_ == 0)
{
lean_object* v___x_4420_; uint8_t v_isShared_4421_; uint8_t v_isSharedCheck_4456_; 
lean_inc(v_r_4415_);
lean_inc(v_l_4414_);
lean_inc(v_v_4413_);
lean_inc(v_k_4412_);
lean_del_object(v___x_4408_);
v_isSharedCheck_4456_ = !lean_is_exclusive(v_r_4242_);
if (v_isSharedCheck_4456_ == 0)
{
lean_object* v_unused_4457_; lean_object* v_unused_4458_; lean_object* v_unused_4459_; lean_object* v_unused_4460_; lean_object* v_unused_4461_; 
v_unused_4457_ = lean_ctor_get(v_r_4242_, 4);
lean_dec(v_unused_4457_);
v_unused_4458_ = lean_ctor_get(v_r_4242_, 3);
lean_dec(v_unused_4458_);
v_unused_4459_ = lean_ctor_get(v_r_4242_, 2);
lean_dec(v_unused_4459_);
v_unused_4460_ = lean_ctor_get(v_r_4242_, 1);
lean_dec(v_unused_4460_);
v_unused_4461_ = lean_ctor_get(v_r_4242_, 0);
lean_dec(v_unused_4461_);
v___x_4420_ = v_r_4242_;
v_isShared_4421_ = v_isSharedCheck_4456_;
goto v_resetjp_4419_;
}
else
{
lean_dec(v_r_4242_);
v___x_4420_ = lean_box(0);
v_isShared_4421_ = v_isSharedCheck_4456_;
goto v_resetjp_4419_;
}
v_resetjp_4419_:
{
lean_object* v___x_4422_; lean_object* v___x_4423_; lean_object* v___y_4425_; lean_object* v___y_4426_; lean_object* v___y_4427_; lean_object* v___x_4444_; lean_object* v___y_4446_; 
v___x_4422_ = lean_nat_add(v___x_4248_, v_size_4238_);
lean_dec(v_size_4238_);
v___x_4423_ = lean_nat_add(v___x_4422_, v_size_4398_);
lean_dec(v___x_4422_);
v___x_4444_ = lean_nat_add(v___x_4248_, v_size_4410_);
if (lean_obj_tag(v_l_4414_) == 0)
{
lean_object* v_size_4454_; 
v_size_4454_ = lean_ctor_get(v_l_4414_, 0);
lean_inc(v_size_4454_);
v___y_4446_ = v_size_4454_;
goto v___jp_4445_;
}
else
{
lean_object* v___x_4455_; 
v___x_4455_ = lean_unsigned_to_nat(0u);
v___y_4446_ = v___x_4455_;
goto v___jp_4445_;
}
v___jp_4424_:
{
lean_object* v___x_4428_; lean_object* v___x_4430_; 
v___x_4428_ = lean_nat_add(v___y_4425_, v___y_4427_);
lean_dec(v___y_4427_);
lean_dec(v___y_4425_);
lean_inc_ref(v_tree_4395_);
if (v_isShared_4421_ == 0)
{
lean_ctor_set(v___x_4420_, 4, v_tree_4395_);
lean_ctor_set(v___x_4420_, 3, v_r_4415_);
lean_ctor_set(v___x_4420_, 2, v_v_4397_);
lean_ctor_set(v___x_4420_, 1, v_k_4396_);
lean_ctor_set(v___x_4420_, 0, v___x_4428_);
v___x_4430_ = v___x_4420_;
goto v_reusejp_4429_;
}
else
{
lean_object* v_reuseFailAlloc_4443_; 
v_reuseFailAlloc_4443_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4443_, 0, v___x_4428_);
lean_ctor_set(v_reuseFailAlloc_4443_, 1, v_k_4396_);
lean_ctor_set(v_reuseFailAlloc_4443_, 2, v_v_4397_);
lean_ctor_set(v_reuseFailAlloc_4443_, 3, v_r_4415_);
lean_ctor_set(v_reuseFailAlloc_4443_, 4, v_tree_4395_);
v___x_4430_ = v_reuseFailAlloc_4443_;
goto v_reusejp_4429_;
}
v_reusejp_4429_:
{
lean_object* v___x_4432_; uint8_t v_isShared_4433_; uint8_t v_isSharedCheck_4437_; 
v_isSharedCheck_4437_ = !lean_is_exclusive(v_tree_4395_);
if (v_isSharedCheck_4437_ == 0)
{
lean_object* v_unused_4438_; lean_object* v_unused_4439_; lean_object* v_unused_4440_; lean_object* v_unused_4441_; lean_object* v_unused_4442_; 
v_unused_4438_ = lean_ctor_get(v_tree_4395_, 4);
lean_dec(v_unused_4438_);
v_unused_4439_ = lean_ctor_get(v_tree_4395_, 3);
lean_dec(v_unused_4439_);
v_unused_4440_ = lean_ctor_get(v_tree_4395_, 2);
lean_dec(v_unused_4440_);
v_unused_4441_ = lean_ctor_get(v_tree_4395_, 1);
lean_dec(v_unused_4441_);
v_unused_4442_ = lean_ctor_get(v_tree_4395_, 0);
lean_dec(v_unused_4442_);
v___x_4432_ = v_tree_4395_;
v_isShared_4433_ = v_isSharedCheck_4437_;
goto v_resetjp_4431_;
}
else
{
lean_dec(v_tree_4395_);
v___x_4432_ = lean_box(0);
v_isShared_4433_ = v_isSharedCheck_4437_;
goto v_resetjp_4431_;
}
v_resetjp_4431_:
{
lean_object* v___x_4435_; 
if (v_isShared_4433_ == 0)
{
lean_ctor_set(v___x_4432_, 4, v___x_4430_);
lean_ctor_set(v___x_4432_, 3, v___y_4426_);
lean_ctor_set(v___x_4432_, 2, v_v_4413_);
lean_ctor_set(v___x_4432_, 1, v_k_4412_);
lean_ctor_set(v___x_4432_, 0, v___x_4423_);
v___x_4435_ = v___x_4432_;
goto v_reusejp_4434_;
}
else
{
lean_object* v_reuseFailAlloc_4436_; 
v_reuseFailAlloc_4436_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4436_, 0, v___x_4423_);
lean_ctor_set(v_reuseFailAlloc_4436_, 1, v_k_4412_);
lean_ctor_set(v_reuseFailAlloc_4436_, 2, v_v_4413_);
lean_ctor_set(v_reuseFailAlloc_4436_, 3, v___y_4426_);
lean_ctor_set(v_reuseFailAlloc_4436_, 4, v___x_4430_);
v___x_4435_ = v_reuseFailAlloc_4436_;
goto v_reusejp_4434_;
}
v_reusejp_4434_:
{
return v___x_4435_;
}
}
}
}
v___jp_4445_:
{
lean_object* v___x_4447_; lean_object* v___x_4449_; 
v___x_4447_ = lean_nat_add(v___x_4444_, v___y_4446_);
lean_dec(v___y_4446_);
lean_dec(v___x_4444_);
if (v_isShared_4393_ == 0)
{
lean_ctor_set(v___x_4392_, 4, v_l_4414_);
lean_ctor_set(v___x_4392_, 3, v_l_4241_);
lean_ctor_set(v___x_4392_, 2, v_v_4240_);
lean_ctor_set(v___x_4392_, 1, v_k_4239_);
lean_ctor_set(v___x_4392_, 0, v___x_4447_);
v___x_4449_ = v___x_4392_;
goto v_reusejp_4448_;
}
else
{
lean_object* v_reuseFailAlloc_4453_; 
v_reuseFailAlloc_4453_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4453_, 0, v___x_4447_);
lean_ctor_set(v_reuseFailAlloc_4453_, 1, v_k_4239_);
lean_ctor_set(v_reuseFailAlloc_4453_, 2, v_v_4240_);
lean_ctor_set(v_reuseFailAlloc_4453_, 3, v_l_4241_);
lean_ctor_set(v_reuseFailAlloc_4453_, 4, v_l_4414_);
v___x_4449_ = v_reuseFailAlloc_4453_;
goto v_reusejp_4448_;
}
v_reusejp_4448_:
{
lean_object* v___x_4450_; 
v___x_4450_ = lean_nat_add(v___x_4248_, v_size_4398_);
if (lean_obj_tag(v_r_4415_) == 0)
{
lean_object* v_size_4451_; 
v_size_4451_ = lean_ctor_get(v_r_4415_, 0);
lean_inc(v_size_4451_);
v___y_4425_ = v___x_4450_;
v___y_4426_ = v___x_4449_;
v___y_4427_ = v_size_4451_;
goto v___jp_4424_;
}
else
{
lean_object* v___x_4452_; 
v___x_4452_ = lean_unsigned_to_nat(0u);
v___y_4425_ = v___x_4450_;
v___y_4426_ = v___x_4449_;
v___y_4427_ = v___x_4452_;
goto v___jp_4424_;
}
}
}
}
}
else
{
lean_object* v___x_4462_; lean_object* v___x_4463_; lean_object* v___x_4464_; lean_object* v___x_4465_; lean_object* v___x_4467_; 
v___x_4462_ = lean_nat_add(v___x_4248_, v_size_4238_);
lean_dec(v_size_4238_);
v___x_4463_ = lean_nat_add(v___x_4462_, v_size_4398_);
lean_dec(v___x_4462_);
v___x_4464_ = lean_nat_add(v___x_4248_, v_size_4398_);
v___x_4465_ = lean_nat_add(v___x_4464_, v_size_4411_);
lean_dec(v___x_4464_);
if (v_isShared_4393_ == 0)
{
lean_ctor_set(v___x_4392_, 4, v_tree_4395_);
lean_ctor_set(v___x_4392_, 3, v_r_4242_);
lean_ctor_set(v___x_4392_, 2, v_v_4397_);
lean_ctor_set(v___x_4392_, 1, v_k_4396_);
lean_ctor_set(v___x_4392_, 0, v___x_4465_);
v___x_4467_ = v___x_4392_;
goto v_reusejp_4466_;
}
else
{
lean_object* v_reuseFailAlloc_4471_; 
v_reuseFailAlloc_4471_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4471_, 0, v___x_4465_);
lean_ctor_set(v_reuseFailAlloc_4471_, 1, v_k_4396_);
lean_ctor_set(v_reuseFailAlloc_4471_, 2, v_v_4397_);
lean_ctor_set(v_reuseFailAlloc_4471_, 3, v_r_4242_);
lean_ctor_set(v_reuseFailAlloc_4471_, 4, v_tree_4395_);
v___x_4467_ = v_reuseFailAlloc_4471_;
goto v_reusejp_4466_;
}
v_reusejp_4466_:
{
lean_object* v___x_4469_; 
if (v_isShared_4409_ == 0)
{
lean_ctor_set(v___x_4408_, 4, v___x_4467_);
lean_ctor_set(v___x_4408_, 0, v___x_4463_);
v___x_4469_ = v___x_4408_;
goto v_reusejp_4468_;
}
else
{
lean_object* v_reuseFailAlloc_4470_; 
v_reuseFailAlloc_4470_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4470_, 0, v___x_4463_);
lean_ctor_set(v_reuseFailAlloc_4470_, 1, v_k_4239_);
lean_ctor_set(v_reuseFailAlloc_4470_, 2, v_v_4240_);
lean_ctor_set(v_reuseFailAlloc_4470_, 3, v_l_4241_);
lean_ctor_set(v_reuseFailAlloc_4470_, 4, v___x_4467_);
v___x_4469_ = v_reuseFailAlloc_4470_;
goto v_reusejp_4468_;
}
v_reusejp_4468_:
{
return v___x_4469_;
}
}
}
}
}
}
else
{
if (lean_obj_tag(v_l_4241_) == 0)
{
lean_object* v___x_4479_; uint8_t v_isShared_4480_; uint8_t v_isSharedCheck_4501_; 
lean_inc_ref(v_l_4241_);
lean_inc(v_v_4240_);
lean_inc(v_k_4239_);
lean_inc(v_size_4238_);
v_isSharedCheck_4501_ = !lean_is_exclusive(v_l_4057_);
if (v_isSharedCheck_4501_ == 0)
{
lean_object* v_unused_4502_; lean_object* v_unused_4503_; lean_object* v_unused_4504_; lean_object* v_unused_4505_; lean_object* v_unused_4506_; 
v_unused_4502_ = lean_ctor_get(v_l_4057_, 4);
lean_dec(v_unused_4502_);
v_unused_4503_ = lean_ctor_get(v_l_4057_, 3);
lean_dec(v_unused_4503_);
v_unused_4504_ = lean_ctor_get(v_l_4057_, 2);
lean_dec(v_unused_4504_);
v_unused_4505_ = lean_ctor_get(v_l_4057_, 1);
lean_dec(v_unused_4505_);
v_unused_4506_ = lean_ctor_get(v_l_4057_, 0);
lean_dec(v_unused_4506_);
v___x_4479_ = v_l_4057_;
v_isShared_4480_ = v_isSharedCheck_4501_;
goto v_resetjp_4478_;
}
else
{
lean_dec(v_l_4057_);
v___x_4479_ = lean_box(0);
v_isShared_4480_ = v_isSharedCheck_4501_;
goto v_resetjp_4478_;
}
v_resetjp_4478_:
{
if (lean_obj_tag(v_r_4242_) == 0)
{
lean_object* v_k_4481_; lean_object* v_v_4482_; lean_object* v_size_4483_; lean_object* v___x_4484_; lean_object* v___x_4485_; lean_object* v___x_4487_; 
v_k_4481_ = lean_ctor_get(v___x_4394_, 0);
lean_inc(v_k_4481_);
v_v_4482_ = lean_ctor_get(v___x_4394_, 1);
lean_inc(v_v_4482_);
lean_dec_ref(v___x_4394_);
v_size_4483_ = lean_ctor_get(v_r_4242_, 0);
v___x_4484_ = lean_nat_add(v___x_4248_, v_size_4238_);
lean_dec(v_size_4238_);
v___x_4485_ = lean_nat_add(v___x_4248_, v_size_4483_);
if (v_isShared_4393_ == 0)
{
lean_ctor_set(v___x_4392_, 4, v_tree_4395_);
lean_ctor_set(v___x_4392_, 3, v_r_4242_);
lean_ctor_set(v___x_4392_, 2, v_v_4482_);
lean_ctor_set(v___x_4392_, 1, v_k_4481_);
lean_ctor_set(v___x_4392_, 0, v___x_4485_);
v___x_4487_ = v___x_4392_;
goto v_reusejp_4486_;
}
else
{
lean_object* v_reuseFailAlloc_4491_; 
v_reuseFailAlloc_4491_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4491_, 0, v___x_4485_);
lean_ctor_set(v_reuseFailAlloc_4491_, 1, v_k_4481_);
lean_ctor_set(v_reuseFailAlloc_4491_, 2, v_v_4482_);
lean_ctor_set(v_reuseFailAlloc_4491_, 3, v_r_4242_);
lean_ctor_set(v_reuseFailAlloc_4491_, 4, v_tree_4395_);
v___x_4487_ = v_reuseFailAlloc_4491_;
goto v_reusejp_4486_;
}
v_reusejp_4486_:
{
lean_object* v___x_4489_; 
if (v_isShared_4480_ == 0)
{
lean_ctor_set(v___x_4479_, 4, v___x_4487_);
lean_ctor_set(v___x_4479_, 0, v___x_4484_);
v___x_4489_ = v___x_4479_;
goto v_reusejp_4488_;
}
else
{
lean_object* v_reuseFailAlloc_4490_; 
v_reuseFailAlloc_4490_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4490_, 0, v___x_4484_);
lean_ctor_set(v_reuseFailAlloc_4490_, 1, v_k_4239_);
lean_ctor_set(v_reuseFailAlloc_4490_, 2, v_v_4240_);
lean_ctor_set(v_reuseFailAlloc_4490_, 3, v_l_4241_);
lean_ctor_set(v_reuseFailAlloc_4490_, 4, v___x_4487_);
v___x_4489_ = v_reuseFailAlloc_4490_;
goto v_reusejp_4488_;
}
v_reusejp_4488_:
{
return v___x_4489_;
}
}
}
else
{
lean_object* v_k_4492_; lean_object* v_v_4493_; lean_object* v___x_4494_; lean_object* v___x_4496_; 
lean_dec(v_size_4238_);
v_k_4492_ = lean_ctor_get(v___x_4394_, 0);
lean_inc(v_k_4492_);
v_v_4493_ = lean_ctor_get(v___x_4394_, 1);
lean_inc(v_v_4493_);
lean_dec_ref(v___x_4394_);
v___x_4494_ = lean_unsigned_to_nat(3u);
if (v_isShared_4393_ == 0)
{
lean_ctor_set(v___x_4392_, 4, v_r_4242_);
lean_ctor_set(v___x_4392_, 3, v_r_4242_);
lean_ctor_set(v___x_4392_, 2, v_v_4493_);
lean_ctor_set(v___x_4392_, 1, v_k_4492_);
lean_ctor_set(v___x_4392_, 0, v___x_4248_);
v___x_4496_ = v___x_4392_;
goto v_reusejp_4495_;
}
else
{
lean_object* v_reuseFailAlloc_4500_; 
v_reuseFailAlloc_4500_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4500_, 0, v___x_4248_);
lean_ctor_set(v_reuseFailAlloc_4500_, 1, v_k_4492_);
lean_ctor_set(v_reuseFailAlloc_4500_, 2, v_v_4493_);
lean_ctor_set(v_reuseFailAlloc_4500_, 3, v_r_4242_);
lean_ctor_set(v_reuseFailAlloc_4500_, 4, v_r_4242_);
v___x_4496_ = v_reuseFailAlloc_4500_;
goto v_reusejp_4495_;
}
v_reusejp_4495_:
{
lean_object* v___x_4498_; 
if (v_isShared_4480_ == 0)
{
lean_ctor_set(v___x_4479_, 4, v___x_4496_);
lean_ctor_set(v___x_4479_, 0, v___x_4494_);
v___x_4498_ = v___x_4479_;
goto v_reusejp_4497_;
}
else
{
lean_object* v_reuseFailAlloc_4499_; 
v_reuseFailAlloc_4499_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4499_, 0, v___x_4494_);
lean_ctor_set(v_reuseFailAlloc_4499_, 1, v_k_4239_);
lean_ctor_set(v_reuseFailAlloc_4499_, 2, v_v_4240_);
lean_ctor_set(v_reuseFailAlloc_4499_, 3, v_l_4241_);
lean_ctor_set(v_reuseFailAlloc_4499_, 4, v___x_4496_);
v___x_4498_ = v_reuseFailAlloc_4499_;
goto v_reusejp_4497_;
}
v_reusejp_4497_:
{
return v___x_4498_;
}
}
}
}
}
else
{
if (lean_obj_tag(v_r_4242_) == 0)
{
lean_object* v___x_4508_; uint8_t v_isShared_4509_; uint8_t v_isSharedCheck_4531_; 
lean_inc(v_l_4241_);
lean_inc(v_v_4240_);
lean_inc(v_k_4239_);
v_isSharedCheck_4531_ = !lean_is_exclusive(v_l_4057_);
if (v_isSharedCheck_4531_ == 0)
{
lean_object* v_unused_4532_; lean_object* v_unused_4533_; lean_object* v_unused_4534_; lean_object* v_unused_4535_; lean_object* v_unused_4536_; 
v_unused_4532_ = lean_ctor_get(v_l_4057_, 4);
lean_dec(v_unused_4532_);
v_unused_4533_ = lean_ctor_get(v_l_4057_, 3);
lean_dec(v_unused_4533_);
v_unused_4534_ = lean_ctor_get(v_l_4057_, 2);
lean_dec(v_unused_4534_);
v_unused_4535_ = lean_ctor_get(v_l_4057_, 1);
lean_dec(v_unused_4535_);
v_unused_4536_ = lean_ctor_get(v_l_4057_, 0);
lean_dec(v_unused_4536_);
v___x_4508_ = v_l_4057_;
v_isShared_4509_ = v_isSharedCheck_4531_;
goto v_resetjp_4507_;
}
else
{
lean_dec(v_l_4057_);
v___x_4508_ = lean_box(0);
v_isShared_4509_ = v_isSharedCheck_4531_;
goto v_resetjp_4507_;
}
v_resetjp_4507_:
{
lean_object* v_k_4510_; lean_object* v_v_4511_; lean_object* v_k_4512_; lean_object* v_v_4513_; lean_object* v___x_4515_; uint8_t v_isShared_4516_; uint8_t v_isSharedCheck_4527_; 
v_k_4510_ = lean_ctor_get(v___x_4394_, 0);
lean_inc(v_k_4510_);
v_v_4511_ = lean_ctor_get(v___x_4394_, 1);
lean_inc(v_v_4511_);
lean_dec_ref(v___x_4394_);
v_k_4512_ = lean_ctor_get(v_r_4242_, 1);
v_v_4513_ = lean_ctor_get(v_r_4242_, 2);
v_isSharedCheck_4527_ = !lean_is_exclusive(v_r_4242_);
if (v_isSharedCheck_4527_ == 0)
{
lean_object* v_unused_4528_; lean_object* v_unused_4529_; lean_object* v_unused_4530_; 
v_unused_4528_ = lean_ctor_get(v_r_4242_, 4);
lean_dec(v_unused_4528_);
v_unused_4529_ = lean_ctor_get(v_r_4242_, 3);
lean_dec(v_unused_4529_);
v_unused_4530_ = lean_ctor_get(v_r_4242_, 0);
lean_dec(v_unused_4530_);
v___x_4515_ = v_r_4242_;
v_isShared_4516_ = v_isSharedCheck_4527_;
goto v_resetjp_4514_;
}
else
{
lean_inc(v_v_4513_);
lean_inc(v_k_4512_);
lean_dec(v_r_4242_);
v___x_4515_ = lean_box(0);
v_isShared_4516_ = v_isSharedCheck_4527_;
goto v_resetjp_4514_;
}
v_resetjp_4514_:
{
lean_object* v___x_4517_; lean_object* v___x_4519_; 
v___x_4517_ = lean_unsigned_to_nat(3u);
if (v_isShared_4516_ == 0)
{
lean_ctor_set(v___x_4515_, 4, v_l_4241_);
lean_ctor_set(v___x_4515_, 3, v_l_4241_);
lean_ctor_set(v___x_4515_, 2, v_v_4240_);
lean_ctor_set(v___x_4515_, 1, v_k_4239_);
lean_ctor_set(v___x_4515_, 0, v___x_4248_);
v___x_4519_ = v___x_4515_;
goto v_reusejp_4518_;
}
else
{
lean_object* v_reuseFailAlloc_4526_; 
v_reuseFailAlloc_4526_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4526_, 0, v___x_4248_);
lean_ctor_set(v_reuseFailAlloc_4526_, 1, v_k_4239_);
lean_ctor_set(v_reuseFailAlloc_4526_, 2, v_v_4240_);
lean_ctor_set(v_reuseFailAlloc_4526_, 3, v_l_4241_);
lean_ctor_set(v_reuseFailAlloc_4526_, 4, v_l_4241_);
v___x_4519_ = v_reuseFailAlloc_4526_;
goto v_reusejp_4518_;
}
v_reusejp_4518_:
{
lean_object* v___x_4521_; 
if (v_isShared_4393_ == 0)
{
lean_ctor_set(v___x_4392_, 4, v_l_4241_);
lean_ctor_set(v___x_4392_, 3, v_l_4241_);
lean_ctor_set(v___x_4392_, 2, v_v_4511_);
lean_ctor_set(v___x_4392_, 1, v_k_4510_);
lean_ctor_set(v___x_4392_, 0, v___x_4248_);
v___x_4521_ = v___x_4392_;
goto v_reusejp_4520_;
}
else
{
lean_object* v_reuseFailAlloc_4525_; 
v_reuseFailAlloc_4525_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4525_, 0, v___x_4248_);
lean_ctor_set(v_reuseFailAlloc_4525_, 1, v_k_4510_);
lean_ctor_set(v_reuseFailAlloc_4525_, 2, v_v_4511_);
lean_ctor_set(v_reuseFailAlloc_4525_, 3, v_l_4241_);
lean_ctor_set(v_reuseFailAlloc_4525_, 4, v_l_4241_);
v___x_4521_ = v_reuseFailAlloc_4525_;
goto v_reusejp_4520_;
}
v_reusejp_4520_:
{
lean_object* v___x_4523_; 
if (v_isShared_4509_ == 0)
{
lean_ctor_set(v___x_4508_, 4, v___x_4521_);
lean_ctor_set(v___x_4508_, 3, v___x_4519_);
lean_ctor_set(v___x_4508_, 2, v_v_4513_);
lean_ctor_set(v___x_4508_, 1, v_k_4512_);
lean_ctor_set(v___x_4508_, 0, v___x_4517_);
v___x_4523_ = v___x_4508_;
goto v_reusejp_4522_;
}
else
{
lean_object* v_reuseFailAlloc_4524_; 
v_reuseFailAlloc_4524_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4524_, 0, v___x_4517_);
lean_ctor_set(v_reuseFailAlloc_4524_, 1, v_k_4512_);
lean_ctor_set(v_reuseFailAlloc_4524_, 2, v_v_4513_);
lean_ctor_set(v_reuseFailAlloc_4524_, 3, v___x_4519_);
lean_ctor_set(v_reuseFailAlloc_4524_, 4, v___x_4521_);
v___x_4523_ = v_reuseFailAlloc_4524_;
goto v_reusejp_4522_;
}
v_reusejp_4522_:
{
return v___x_4523_;
}
}
}
}
}
}
else
{
lean_object* v_k_4537_; lean_object* v_v_4538_; lean_object* v___x_4539_; lean_object* v___x_4541_; 
v_k_4537_ = lean_ctor_get(v___x_4394_, 0);
lean_inc(v_k_4537_);
v_v_4538_ = lean_ctor_get(v___x_4394_, 1);
lean_inc(v_v_4538_);
lean_dec_ref(v___x_4394_);
v___x_4539_ = lean_unsigned_to_nat(2u);
if (v_isShared_4393_ == 0)
{
lean_ctor_set(v___x_4392_, 4, v_r_4242_);
lean_ctor_set(v___x_4392_, 3, v_l_4057_);
lean_ctor_set(v___x_4392_, 2, v_v_4538_);
lean_ctor_set(v___x_4392_, 1, v_k_4537_);
lean_ctor_set(v___x_4392_, 0, v___x_4539_);
v___x_4541_ = v___x_4392_;
goto v_reusejp_4540_;
}
else
{
lean_object* v_reuseFailAlloc_4542_; 
v_reuseFailAlloc_4542_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4542_, 0, v___x_4539_);
lean_ctor_set(v_reuseFailAlloc_4542_, 1, v_k_4537_);
lean_ctor_set(v_reuseFailAlloc_4542_, 2, v_v_4538_);
lean_ctor_set(v_reuseFailAlloc_4542_, 3, v_l_4057_);
lean_ctor_set(v_reuseFailAlloc_4542_, 4, v_r_4242_);
v___x_4541_ = v_reuseFailAlloc_4542_;
goto v_reusejp_4540_;
}
v_reusejp_4540_:
{
return v___x_4541_;
}
}
}
}
}
}
}
else
{
return v_l_4057_;
}
}
else
{
return v_r_4058_;
}
}
default: 
{
lean_object* v_impl_4549_; lean_object* v___x_4550_; 
v_impl_4549_ = l_Std_DTreeMap_Internal_Impl_erase___at___00Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0_spec__0___redArg(v_cmp_4052_, v_k_4053_, v_r_4058_);
v___x_4550_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_impl_4549_) == 0)
{
if (lean_obj_tag(v_l_4057_) == 0)
{
lean_object* v_size_4551_; lean_object* v_size_4552_; lean_object* v_k_4553_; lean_object* v_v_4554_; lean_object* v_l_4555_; lean_object* v_r_4556_; lean_object* v___x_4557_; lean_object* v___x_4558_; uint8_t v___x_4559_; 
v_size_4551_ = lean_ctor_get(v_impl_4549_, 0);
v_size_4552_ = lean_ctor_get(v_l_4057_, 0);
v_k_4553_ = lean_ctor_get(v_l_4057_, 1);
v_v_4554_ = lean_ctor_get(v_l_4057_, 2);
v_l_4555_ = lean_ctor_get(v_l_4057_, 3);
v_r_4556_ = lean_ctor_get(v_l_4057_, 4);
lean_inc(v_r_4556_);
v___x_4557_ = lean_unsigned_to_nat(3u);
v___x_4558_ = lean_nat_mul(v___x_4557_, v_size_4551_);
v___x_4559_ = lean_nat_dec_lt(v___x_4558_, v_size_4552_);
lean_dec(v___x_4558_);
if (v___x_4559_ == 0)
{
lean_object* v___x_4560_; lean_object* v___x_4561_; lean_object* v___x_4563_; 
lean_dec(v_r_4556_);
v___x_4560_ = lean_nat_add(v___x_4550_, v_size_4552_);
v___x_4561_ = lean_nat_add(v___x_4560_, v_size_4551_);
lean_dec(v___x_4560_);
if (v_isShared_4061_ == 0)
{
lean_ctor_set(v___x_4060_, 4, v_impl_4549_);
lean_ctor_set(v___x_4060_, 0, v___x_4561_);
v___x_4563_ = v___x_4060_;
goto v_reusejp_4562_;
}
else
{
lean_object* v_reuseFailAlloc_4564_; 
v_reuseFailAlloc_4564_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4564_, 0, v___x_4561_);
lean_ctor_set(v_reuseFailAlloc_4564_, 1, v_k_4055_);
lean_ctor_set(v_reuseFailAlloc_4564_, 2, v_v_4056_);
lean_ctor_set(v_reuseFailAlloc_4564_, 3, v_l_4057_);
lean_ctor_set(v_reuseFailAlloc_4564_, 4, v_impl_4549_);
v___x_4563_ = v_reuseFailAlloc_4564_;
goto v_reusejp_4562_;
}
v_reusejp_4562_:
{
return v___x_4563_;
}
}
else
{
lean_object* v___x_4566_; uint8_t v_isShared_4567_; uint8_t v_isSharedCheck_4630_; 
lean_inc(v_l_4555_);
lean_inc(v_v_4554_);
lean_inc(v_k_4553_);
lean_inc(v_size_4552_);
v_isSharedCheck_4630_ = !lean_is_exclusive(v_l_4057_);
if (v_isSharedCheck_4630_ == 0)
{
lean_object* v_unused_4631_; lean_object* v_unused_4632_; lean_object* v_unused_4633_; lean_object* v_unused_4634_; lean_object* v_unused_4635_; 
v_unused_4631_ = lean_ctor_get(v_l_4057_, 4);
lean_dec(v_unused_4631_);
v_unused_4632_ = lean_ctor_get(v_l_4057_, 3);
lean_dec(v_unused_4632_);
v_unused_4633_ = lean_ctor_get(v_l_4057_, 2);
lean_dec(v_unused_4633_);
v_unused_4634_ = lean_ctor_get(v_l_4057_, 1);
lean_dec(v_unused_4634_);
v_unused_4635_ = lean_ctor_get(v_l_4057_, 0);
lean_dec(v_unused_4635_);
v___x_4566_ = v_l_4057_;
v_isShared_4567_ = v_isSharedCheck_4630_;
goto v_resetjp_4565_;
}
else
{
lean_dec(v_l_4057_);
v___x_4566_ = lean_box(0);
v_isShared_4567_ = v_isSharedCheck_4630_;
goto v_resetjp_4565_;
}
v_resetjp_4565_:
{
lean_object* v_size_4568_; lean_object* v_size_4569_; lean_object* v_k_4570_; lean_object* v_v_4571_; lean_object* v_l_4572_; lean_object* v_r_4573_; lean_object* v___x_4574_; lean_object* v___x_4575_; uint8_t v___x_4576_; 
v_size_4568_ = lean_ctor_get(v_l_4555_, 0);
v_size_4569_ = lean_ctor_get(v_r_4556_, 0);
v_k_4570_ = lean_ctor_get(v_r_4556_, 1);
v_v_4571_ = lean_ctor_get(v_r_4556_, 2);
v_l_4572_ = lean_ctor_get(v_r_4556_, 3);
v_r_4573_ = lean_ctor_get(v_r_4556_, 4);
v___x_4574_ = lean_unsigned_to_nat(2u);
v___x_4575_ = lean_nat_mul(v___x_4574_, v_size_4568_);
v___x_4576_ = lean_nat_dec_lt(v_size_4569_, v___x_4575_);
lean_dec(v___x_4575_);
if (v___x_4576_ == 0)
{
lean_object* v___x_4578_; uint8_t v_isShared_4579_; uint8_t v_isSharedCheck_4605_; 
lean_inc(v_r_4573_);
lean_inc(v_l_4572_);
lean_inc(v_v_4571_);
lean_inc(v_k_4570_);
v_isSharedCheck_4605_ = !lean_is_exclusive(v_r_4556_);
if (v_isSharedCheck_4605_ == 0)
{
lean_object* v_unused_4606_; lean_object* v_unused_4607_; lean_object* v_unused_4608_; lean_object* v_unused_4609_; lean_object* v_unused_4610_; 
v_unused_4606_ = lean_ctor_get(v_r_4556_, 4);
lean_dec(v_unused_4606_);
v_unused_4607_ = lean_ctor_get(v_r_4556_, 3);
lean_dec(v_unused_4607_);
v_unused_4608_ = lean_ctor_get(v_r_4556_, 2);
lean_dec(v_unused_4608_);
v_unused_4609_ = lean_ctor_get(v_r_4556_, 1);
lean_dec(v_unused_4609_);
v_unused_4610_ = lean_ctor_get(v_r_4556_, 0);
lean_dec(v_unused_4610_);
v___x_4578_ = v_r_4556_;
v_isShared_4579_ = v_isSharedCheck_4605_;
goto v_resetjp_4577_;
}
else
{
lean_dec(v_r_4556_);
v___x_4578_ = lean_box(0);
v_isShared_4579_ = v_isSharedCheck_4605_;
goto v_resetjp_4577_;
}
v_resetjp_4577_:
{
lean_object* v___x_4580_; lean_object* v___x_4581_; lean_object* v___y_4583_; lean_object* v___y_4584_; lean_object* v___y_4585_; lean_object* v___x_4593_; lean_object* v___y_4595_; 
v___x_4580_ = lean_nat_add(v___x_4550_, v_size_4552_);
lean_dec(v_size_4552_);
v___x_4581_ = lean_nat_add(v___x_4580_, v_size_4551_);
lean_dec(v___x_4580_);
v___x_4593_ = lean_nat_add(v___x_4550_, v_size_4568_);
if (lean_obj_tag(v_l_4572_) == 0)
{
lean_object* v_size_4603_; 
v_size_4603_ = lean_ctor_get(v_l_4572_, 0);
lean_inc(v_size_4603_);
v___y_4595_ = v_size_4603_;
goto v___jp_4594_;
}
else
{
lean_object* v___x_4604_; 
v___x_4604_ = lean_unsigned_to_nat(0u);
v___y_4595_ = v___x_4604_;
goto v___jp_4594_;
}
v___jp_4582_:
{
lean_object* v___x_4586_; lean_object* v___x_4588_; 
v___x_4586_ = lean_nat_add(v___y_4583_, v___y_4585_);
lean_dec(v___y_4585_);
lean_dec(v___y_4583_);
if (v_isShared_4579_ == 0)
{
lean_ctor_set(v___x_4578_, 4, v_impl_4549_);
lean_ctor_set(v___x_4578_, 3, v_r_4573_);
lean_ctor_set(v___x_4578_, 2, v_v_4056_);
lean_ctor_set(v___x_4578_, 1, v_k_4055_);
lean_ctor_set(v___x_4578_, 0, v___x_4586_);
v___x_4588_ = v___x_4578_;
goto v_reusejp_4587_;
}
else
{
lean_object* v_reuseFailAlloc_4592_; 
v_reuseFailAlloc_4592_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4592_, 0, v___x_4586_);
lean_ctor_set(v_reuseFailAlloc_4592_, 1, v_k_4055_);
lean_ctor_set(v_reuseFailAlloc_4592_, 2, v_v_4056_);
lean_ctor_set(v_reuseFailAlloc_4592_, 3, v_r_4573_);
lean_ctor_set(v_reuseFailAlloc_4592_, 4, v_impl_4549_);
v___x_4588_ = v_reuseFailAlloc_4592_;
goto v_reusejp_4587_;
}
v_reusejp_4587_:
{
lean_object* v___x_4590_; 
if (v_isShared_4567_ == 0)
{
lean_ctor_set(v___x_4566_, 4, v___x_4588_);
lean_ctor_set(v___x_4566_, 3, v___y_4584_);
lean_ctor_set(v___x_4566_, 2, v_v_4571_);
lean_ctor_set(v___x_4566_, 1, v_k_4570_);
lean_ctor_set(v___x_4566_, 0, v___x_4581_);
v___x_4590_ = v___x_4566_;
goto v_reusejp_4589_;
}
else
{
lean_object* v_reuseFailAlloc_4591_; 
v_reuseFailAlloc_4591_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4591_, 0, v___x_4581_);
lean_ctor_set(v_reuseFailAlloc_4591_, 1, v_k_4570_);
lean_ctor_set(v_reuseFailAlloc_4591_, 2, v_v_4571_);
lean_ctor_set(v_reuseFailAlloc_4591_, 3, v___y_4584_);
lean_ctor_set(v_reuseFailAlloc_4591_, 4, v___x_4588_);
v___x_4590_ = v_reuseFailAlloc_4591_;
goto v_reusejp_4589_;
}
v_reusejp_4589_:
{
return v___x_4590_;
}
}
}
v___jp_4594_:
{
lean_object* v___x_4596_; lean_object* v___x_4598_; 
v___x_4596_ = lean_nat_add(v___x_4593_, v___y_4595_);
lean_dec(v___y_4595_);
lean_dec(v___x_4593_);
if (v_isShared_4061_ == 0)
{
lean_ctor_set(v___x_4060_, 4, v_l_4572_);
lean_ctor_set(v___x_4060_, 3, v_l_4555_);
lean_ctor_set(v___x_4060_, 2, v_v_4554_);
lean_ctor_set(v___x_4060_, 1, v_k_4553_);
lean_ctor_set(v___x_4060_, 0, v___x_4596_);
v___x_4598_ = v___x_4060_;
goto v_reusejp_4597_;
}
else
{
lean_object* v_reuseFailAlloc_4602_; 
v_reuseFailAlloc_4602_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4602_, 0, v___x_4596_);
lean_ctor_set(v_reuseFailAlloc_4602_, 1, v_k_4553_);
lean_ctor_set(v_reuseFailAlloc_4602_, 2, v_v_4554_);
lean_ctor_set(v_reuseFailAlloc_4602_, 3, v_l_4555_);
lean_ctor_set(v_reuseFailAlloc_4602_, 4, v_l_4572_);
v___x_4598_ = v_reuseFailAlloc_4602_;
goto v_reusejp_4597_;
}
v_reusejp_4597_:
{
lean_object* v___x_4599_; 
v___x_4599_ = lean_nat_add(v___x_4550_, v_size_4551_);
if (lean_obj_tag(v_r_4573_) == 0)
{
lean_object* v_size_4600_; 
v_size_4600_ = lean_ctor_get(v_r_4573_, 0);
lean_inc(v_size_4600_);
v___y_4583_ = v___x_4599_;
v___y_4584_ = v___x_4598_;
v___y_4585_ = v_size_4600_;
goto v___jp_4582_;
}
else
{
lean_object* v___x_4601_; 
v___x_4601_ = lean_unsigned_to_nat(0u);
v___y_4583_ = v___x_4599_;
v___y_4584_ = v___x_4598_;
v___y_4585_ = v___x_4601_;
goto v___jp_4582_;
}
}
}
}
}
else
{
lean_object* v___x_4611_; lean_object* v___x_4612_; lean_object* v___x_4613_; lean_object* v___x_4614_; lean_object* v___x_4616_; 
lean_del_object(v___x_4060_);
v___x_4611_ = lean_nat_add(v___x_4550_, v_size_4552_);
lean_dec(v_size_4552_);
v___x_4612_ = lean_nat_add(v___x_4611_, v_size_4551_);
lean_dec(v___x_4611_);
v___x_4613_ = lean_nat_add(v___x_4550_, v_size_4551_);
v___x_4614_ = lean_nat_add(v___x_4613_, v_size_4569_);
lean_dec(v___x_4613_);
lean_inc_ref(v_impl_4549_);
if (v_isShared_4567_ == 0)
{
lean_ctor_set(v___x_4566_, 4, v_impl_4549_);
lean_ctor_set(v___x_4566_, 3, v_r_4556_);
lean_ctor_set(v___x_4566_, 2, v_v_4056_);
lean_ctor_set(v___x_4566_, 1, v_k_4055_);
lean_ctor_set(v___x_4566_, 0, v___x_4614_);
v___x_4616_ = v___x_4566_;
goto v_reusejp_4615_;
}
else
{
lean_object* v_reuseFailAlloc_4629_; 
v_reuseFailAlloc_4629_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4629_, 0, v___x_4614_);
lean_ctor_set(v_reuseFailAlloc_4629_, 1, v_k_4055_);
lean_ctor_set(v_reuseFailAlloc_4629_, 2, v_v_4056_);
lean_ctor_set(v_reuseFailAlloc_4629_, 3, v_r_4556_);
lean_ctor_set(v_reuseFailAlloc_4629_, 4, v_impl_4549_);
v___x_4616_ = v_reuseFailAlloc_4629_;
goto v_reusejp_4615_;
}
v_reusejp_4615_:
{
lean_object* v___x_4618_; uint8_t v_isShared_4619_; uint8_t v_isSharedCheck_4623_; 
v_isSharedCheck_4623_ = !lean_is_exclusive(v_impl_4549_);
if (v_isSharedCheck_4623_ == 0)
{
lean_object* v_unused_4624_; lean_object* v_unused_4625_; lean_object* v_unused_4626_; lean_object* v_unused_4627_; lean_object* v_unused_4628_; 
v_unused_4624_ = lean_ctor_get(v_impl_4549_, 4);
lean_dec(v_unused_4624_);
v_unused_4625_ = lean_ctor_get(v_impl_4549_, 3);
lean_dec(v_unused_4625_);
v_unused_4626_ = lean_ctor_get(v_impl_4549_, 2);
lean_dec(v_unused_4626_);
v_unused_4627_ = lean_ctor_get(v_impl_4549_, 1);
lean_dec(v_unused_4627_);
v_unused_4628_ = lean_ctor_get(v_impl_4549_, 0);
lean_dec(v_unused_4628_);
v___x_4618_ = v_impl_4549_;
v_isShared_4619_ = v_isSharedCheck_4623_;
goto v_resetjp_4617_;
}
else
{
lean_dec(v_impl_4549_);
v___x_4618_ = lean_box(0);
v_isShared_4619_ = v_isSharedCheck_4623_;
goto v_resetjp_4617_;
}
v_resetjp_4617_:
{
lean_object* v___x_4621_; 
if (v_isShared_4619_ == 0)
{
lean_ctor_set(v___x_4618_, 4, v___x_4616_);
lean_ctor_set(v___x_4618_, 3, v_l_4555_);
lean_ctor_set(v___x_4618_, 2, v_v_4554_);
lean_ctor_set(v___x_4618_, 1, v_k_4553_);
lean_ctor_set(v___x_4618_, 0, v___x_4612_);
v___x_4621_ = v___x_4618_;
goto v_reusejp_4620_;
}
else
{
lean_object* v_reuseFailAlloc_4622_; 
v_reuseFailAlloc_4622_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4622_, 0, v___x_4612_);
lean_ctor_set(v_reuseFailAlloc_4622_, 1, v_k_4553_);
lean_ctor_set(v_reuseFailAlloc_4622_, 2, v_v_4554_);
lean_ctor_set(v_reuseFailAlloc_4622_, 3, v_l_4555_);
lean_ctor_set(v_reuseFailAlloc_4622_, 4, v___x_4616_);
v___x_4621_ = v_reuseFailAlloc_4622_;
goto v_reusejp_4620_;
}
v_reusejp_4620_:
{
return v___x_4621_;
}
}
}
}
}
}
}
else
{
lean_object* v_size_4636_; lean_object* v___x_4637_; lean_object* v___x_4639_; 
v_size_4636_ = lean_ctor_get(v_impl_4549_, 0);
v___x_4637_ = lean_nat_add(v___x_4550_, v_size_4636_);
if (v_isShared_4061_ == 0)
{
lean_ctor_set(v___x_4060_, 4, v_impl_4549_);
lean_ctor_set(v___x_4060_, 0, v___x_4637_);
v___x_4639_ = v___x_4060_;
goto v_reusejp_4638_;
}
else
{
lean_object* v_reuseFailAlloc_4640_; 
v_reuseFailAlloc_4640_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4640_, 0, v___x_4637_);
lean_ctor_set(v_reuseFailAlloc_4640_, 1, v_k_4055_);
lean_ctor_set(v_reuseFailAlloc_4640_, 2, v_v_4056_);
lean_ctor_set(v_reuseFailAlloc_4640_, 3, v_l_4057_);
lean_ctor_set(v_reuseFailAlloc_4640_, 4, v_impl_4549_);
v___x_4639_ = v_reuseFailAlloc_4640_;
goto v_reusejp_4638_;
}
v_reusejp_4638_:
{
return v___x_4639_;
}
}
}
else
{
if (lean_obj_tag(v_l_4057_) == 0)
{
lean_object* v_l_4641_; 
v_l_4641_ = lean_ctor_get(v_l_4057_, 3);
if (lean_obj_tag(v_l_4641_) == 0)
{
lean_object* v_r_4642_; 
lean_inc_ref(v_l_4641_);
v_r_4642_ = lean_ctor_get(v_l_4057_, 4);
lean_inc(v_r_4642_);
if (lean_obj_tag(v_r_4642_) == 0)
{
lean_object* v_size_4643_; lean_object* v_k_4644_; lean_object* v_v_4645_; lean_object* v___x_4647_; uint8_t v_isShared_4648_; uint8_t v_isSharedCheck_4658_; 
v_size_4643_ = lean_ctor_get(v_l_4057_, 0);
v_k_4644_ = lean_ctor_get(v_l_4057_, 1);
v_v_4645_ = lean_ctor_get(v_l_4057_, 2);
v_isSharedCheck_4658_ = !lean_is_exclusive(v_l_4057_);
if (v_isSharedCheck_4658_ == 0)
{
lean_object* v_unused_4659_; lean_object* v_unused_4660_; 
v_unused_4659_ = lean_ctor_get(v_l_4057_, 4);
lean_dec(v_unused_4659_);
v_unused_4660_ = lean_ctor_get(v_l_4057_, 3);
lean_dec(v_unused_4660_);
v___x_4647_ = v_l_4057_;
v_isShared_4648_ = v_isSharedCheck_4658_;
goto v_resetjp_4646_;
}
else
{
lean_inc(v_v_4645_);
lean_inc(v_k_4644_);
lean_inc(v_size_4643_);
lean_dec(v_l_4057_);
v___x_4647_ = lean_box(0);
v_isShared_4648_ = v_isSharedCheck_4658_;
goto v_resetjp_4646_;
}
v_resetjp_4646_:
{
lean_object* v_size_4649_; lean_object* v___x_4650_; lean_object* v___x_4651_; lean_object* v___x_4653_; 
v_size_4649_ = lean_ctor_get(v_r_4642_, 0);
v___x_4650_ = lean_nat_add(v___x_4550_, v_size_4643_);
lean_dec(v_size_4643_);
v___x_4651_ = lean_nat_add(v___x_4550_, v_size_4649_);
if (v_isShared_4648_ == 0)
{
lean_ctor_set(v___x_4647_, 4, v_impl_4549_);
lean_ctor_set(v___x_4647_, 3, v_r_4642_);
lean_ctor_set(v___x_4647_, 2, v_v_4056_);
lean_ctor_set(v___x_4647_, 1, v_k_4055_);
lean_ctor_set(v___x_4647_, 0, v___x_4651_);
v___x_4653_ = v___x_4647_;
goto v_reusejp_4652_;
}
else
{
lean_object* v_reuseFailAlloc_4657_; 
v_reuseFailAlloc_4657_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4657_, 0, v___x_4651_);
lean_ctor_set(v_reuseFailAlloc_4657_, 1, v_k_4055_);
lean_ctor_set(v_reuseFailAlloc_4657_, 2, v_v_4056_);
lean_ctor_set(v_reuseFailAlloc_4657_, 3, v_r_4642_);
lean_ctor_set(v_reuseFailAlloc_4657_, 4, v_impl_4549_);
v___x_4653_ = v_reuseFailAlloc_4657_;
goto v_reusejp_4652_;
}
v_reusejp_4652_:
{
lean_object* v___x_4655_; 
if (v_isShared_4061_ == 0)
{
lean_ctor_set(v___x_4060_, 4, v___x_4653_);
lean_ctor_set(v___x_4060_, 3, v_l_4641_);
lean_ctor_set(v___x_4060_, 2, v_v_4645_);
lean_ctor_set(v___x_4060_, 1, v_k_4644_);
lean_ctor_set(v___x_4060_, 0, v___x_4650_);
v___x_4655_ = v___x_4060_;
goto v_reusejp_4654_;
}
else
{
lean_object* v_reuseFailAlloc_4656_; 
v_reuseFailAlloc_4656_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4656_, 0, v___x_4650_);
lean_ctor_set(v_reuseFailAlloc_4656_, 1, v_k_4644_);
lean_ctor_set(v_reuseFailAlloc_4656_, 2, v_v_4645_);
lean_ctor_set(v_reuseFailAlloc_4656_, 3, v_l_4641_);
lean_ctor_set(v_reuseFailAlloc_4656_, 4, v___x_4653_);
v___x_4655_ = v_reuseFailAlloc_4656_;
goto v_reusejp_4654_;
}
v_reusejp_4654_:
{
return v___x_4655_;
}
}
}
}
else
{
lean_object* v_k_4661_; lean_object* v_v_4662_; lean_object* v___x_4664_; uint8_t v_isShared_4665_; uint8_t v_isSharedCheck_4673_; 
v_k_4661_ = lean_ctor_get(v_l_4057_, 1);
v_v_4662_ = lean_ctor_get(v_l_4057_, 2);
v_isSharedCheck_4673_ = !lean_is_exclusive(v_l_4057_);
if (v_isSharedCheck_4673_ == 0)
{
lean_object* v_unused_4674_; lean_object* v_unused_4675_; lean_object* v_unused_4676_; 
v_unused_4674_ = lean_ctor_get(v_l_4057_, 4);
lean_dec(v_unused_4674_);
v_unused_4675_ = lean_ctor_get(v_l_4057_, 3);
lean_dec(v_unused_4675_);
v_unused_4676_ = lean_ctor_get(v_l_4057_, 0);
lean_dec(v_unused_4676_);
v___x_4664_ = v_l_4057_;
v_isShared_4665_ = v_isSharedCheck_4673_;
goto v_resetjp_4663_;
}
else
{
lean_inc(v_v_4662_);
lean_inc(v_k_4661_);
lean_dec(v_l_4057_);
v___x_4664_ = lean_box(0);
v_isShared_4665_ = v_isSharedCheck_4673_;
goto v_resetjp_4663_;
}
v_resetjp_4663_:
{
lean_object* v___x_4666_; lean_object* v___x_4668_; 
v___x_4666_ = lean_unsigned_to_nat(3u);
if (v_isShared_4665_ == 0)
{
lean_ctor_set(v___x_4664_, 3, v_r_4642_);
lean_ctor_set(v___x_4664_, 2, v_v_4056_);
lean_ctor_set(v___x_4664_, 1, v_k_4055_);
lean_ctor_set(v___x_4664_, 0, v___x_4550_);
v___x_4668_ = v___x_4664_;
goto v_reusejp_4667_;
}
else
{
lean_object* v_reuseFailAlloc_4672_; 
v_reuseFailAlloc_4672_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4672_, 0, v___x_4550_);
lean_ctor_set(v_reuseFailAlloc_4672_, 1, v_k_4055_);
lean_ctor_set(v_reuseFailAlloc_4672_, 2, v_v_4056_);
lean_ctor_set(v_reuseFailAlloc_4672_, 3, v_r_4642_);
lean_ctor_set(v_reuseFailAlloc_4672_, 4, v_r_4642_);
v___x_4668_ = v_reuseFailAlloc_4672_;
goto v_reusejp_4667_;
}
v_reusejp_4667_:
{
lean_object* v___x_4670_; 
if (v_isShared_4061_ == 0)
{
lean_ctor_set(v___x_4060_, 4, v___x_4668_);
lean_ctor_set(v___x_4060_, 3, v_l_4641_);
lean_ctor_set(v___x_4060_, 2, v_v_4662_);
lean_ctor_set(v___x_4060_, 1, v_k_4661_);
lean_ctor_set(v___x_4060_, 0, v___x_4666_);
v___x_4670_ = v___x_4060_;
goto v_reusejp_4669_;
}
else
{
lean_object* v_reuseFailAlloc_4671_; 
v_reuseFailAlloc_4671_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4671_, 0, v___x_4666_);
lean_ctor_set(v_reuseFailAlloc_4671_, 1, v_k_4661_);
lean_ctor_set(v_reuseFailAlloc_4671_, 2, v_v_4662_);
lean_ctor_set(v_reuseFailAlloc_4671_, 3, v_l_4641_);
lean_ctor_set(v_reuseFailAlloc_4671_, 4, v___x_4668_);
v___x_4670_ = v_reuseFailAlloc_4671_;
goto v_reusejp_4669_;
}
v_reusejp_4669_:
{
return v___x_4670_;
}
}
}
}
}
else
{
lean_object* v_r_4677_; 
v_r_4677_ = lean_ctor_get(v_l_4057_, 4);
lean_inc(v_r_4677_);
if (lean_obj_tag(v_r_4677_) == 0)
{
lean_object* v_k_4678_; lean_object* v_v_4679_; lean_object* v___x_4681_; uint8_t v_isShared_4682_; uint8_t v_isSharedCheck_4702_; 
lean_inc(v_l_4641_);
v_k_4678_ = lean_ctor_get(v_l_4057_, 1);
v_v_4679_ = lean_ctor_get(v_l_4057_, 2);
v_isSharedCheck_4702_ = !lean_is_exclusive(v_l_4057_);
if (v_isSharedCheck_4702_ == 0)
{
lean_object* v_unused_4703_; lean_object* v_unused_4704_; lean_object* v_unused_4705_; 
v_unused_4703_ = lean_ctor_get(v_l_4057_, 4);
lean_dec(v_unused_4703_);
v_unused_4704_ = lean_ctor_get(v_l_4057_, 3);
lean_dec(v_unused_4704_);
v_unused_4705_ = lean_ctor_get(v_l_4057_, 0);
lean_dec(v_unused_4705_);
v___x_4681_ = v_l_4057_;
v_isShared_4682_ = v_isSharedCheck_4702_;
goto v_resetjp_4680_;
}
else
{
lean_inc(v_v_4679_);
lean_inc(v_k_4678_);
lean_dec(v_l_4057_);
v___x_4681_ = lean_box(0);
v_isShared_4682_ = v_isSharedCheck_4702_;
goto v_resetjp_4680_;
}
v_resetjp_4680_:
{
lean_object* v_k_4683_; lean_object* v_v_4684_; lean_object* v___x_4686_; uint8_t v_isShared_4687_; uint8_t v_isSharedCheck_4698_; 
v_k_4683_ = lean_ctor_get(v_r_4677_, 1);
v_v_4684_ = lean_ctor_get(v_r_4677_, 2);
v_isSharedCheck_4698_ = !lean_is_exclusive(v_r_4677_);
if (v_isSharedCheck_4698_ == 0)
{
lean_object* v_unused_4699_; lean_object* v_unused_4700_; lean_object* v_unused_4701_; 
v_unused_4699_ = lean_ctor_get(v_r_4677_, 4);
lean_dec(v_unused_4699_);
v_unused_4700_ = lean_ctor_get(v_r_4677_, 3);
lean_dec(v_unused_4700_);
v_unused_4701_ = lean_ctor_get(v_r_4677_, 0);
lean_dec(v_unused_4701_);
v___x_4686_ = v_r_4677_;
v_isShared_4687_ = v_isSharedCheck_4698_;
goto v_resetjp_4685_;
}
else
{
lean_inc(v_v_4684_);
lean_inc(v_k_4683_);
lean_dec(v_r_4677_);
v___x_4686_ = lean_box(0);
v_isShared_4687_ = v_isSharedCheck_4698_;
goto v_resetjp_4685_;
}
v_resetjp_4685_:
{
lean_object* v___x_4688_; lean_object* v___x_4690_; 
v___x_4688_ = lean_unsigned_to_nat(3u);
if (v_isShared_4687_ == 0)
{
lean_ctor_set(v___x_4686_, 4, v_l_4641_);
lean_ctor_set(v___x_4686_, 3, v_l_4641_);
lean_ctor_set(v___x_4686_, 2, v_v_4679_);
lean_ctor_set(v___x_4686_, 1, v_k_4678_);
lean_ctor_set(v___x_4686_, 0, v___x_4550_);
v___x_4690_ = v___x_4686_;
goto v_reusejp_4689_;
}
else
{
lean_object* v_reuseFailAlloc_4697_; 
v_reuseFailAlloc_4697_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4697_, 0, v___x_4550_);
lean_ctor_set(v_reuseFailAlloc_4697_, 1, v_k_4678_);
lean_ctor_set(v_reuseFailAlloc_4697_, 2, v_v_4679_);
lean_ctor_set(v_reuseFailAlloc_4697_, 3, v_l_4641_);
lean_ctor_set(v_reuseFailAlloc_4697_, 4, v_l_4641_);
v___x_4690_ = v_reuseFailAlloc_4697_;
goto v_reusejp_4689_;
}
v_reusejp_4689_:
{
lean_object* v___x_4692_; 
if (v_isShared_4682_ == 0)
{
lean_ctor_set(v___x_4681_, 4, v_l_4641_);
lean_ctor_set(v___x_4681_, 2, v_v_4056_);
lean_ctor_set(v___x_4681_, 1, v_k_4055_);
lean_ctor_set(v___x_4681_, 0, v___x_4550_);
v___x_4692_ = v___x_4681_;
goto v_reusejp_4691_;
}
else
{
lean_object* v_reuseFailAlloc_4696_; 
v_reuseFailAlloc_4696_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4696_, 0, v___x_4550_);
lean_ctor_set(v_reuseFailAlloc_4696_, 1, v_k_4055_);
lean_ctor_set(v_reuseFailAlloc_4696_, 2, v_v_4056_);
lean_ctor_set(v_reuseFailAlloc_4696_, 3, v_l_4641_);
lean_ctor_set(v_reuseFailAlloc_4696_, 4, v_l_4641_);
v___x_4692_ = v_reuseFailAlloc_4696_;
goto v_reusejp_4691_;
}
v_reusejp_4691_:
{
lean_object* v___x_4694_; 
if (v_isShared_4061_ == 0)
{
lean_ctor_set(v___x_4060_, 4, v___x_4692_);
lean_ctor_set(v___x_4060_, 3, v___x_4690_);
lean_ctor_set(v___x_4060_, 2, v_v_4684_);
lean_ctor_set(v___x_4060_, 1, v_k_4683_);
lean_ctor_set(v___x_4060_, 0, v___x_4688_);
v___x_4694_ = v___x_4060_;
goto v_reusejp_4693_;
}
else
{
lean_object* v_reuseFailAlloc_4695_; 
v_reuseFailAlloc_4695_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4695_, 0, v___x_4688_);
lean_ctor_set(v_reuseFailAlloc_4695_, 1, v_k_4683_);
lean_ctor_set(v_reuseFailAlloc_4695_, 2, v_v_4684_);
lean_ctor_set(v_reuseFailAlloc_4695_, 3, v___x_4690_);
lean_ctor_set(v_reuseFailAlloc_4695_, 4, v___x_4692_);
v___x_4694_ = v_reuseFailAlloc_4695_;
goto v_reusejp_4693_;
}
v_reusejp_4693_:
{
return v___x_4694_;
}
}
}
}
}
}
else
{
lean_object* v___x_4706_; lean_object* v___x_4708_; 
v___x_4706_ = lean_unsigned_to_nat(2u);
if (v_isShared_4061_ == 0)
{
lean_ctor_set(v___x_4060_, 4, v_r_4677_);
lean_ctor_set(v___x_4060_, 0, v___x_4706_);
v___x_4708_ = v___x_4060_;
goto v_reusejp_4707_;
}
else
{
lean_object* v_reuseFailAlloc_4709_; 
v_reuseFailAlloc_4709_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4709_, 0, v___x_4706_);
lean_ctor_set(v_reuseFailAlloc_4709_, 1, v_k_4055_);
lean_ctor_set(v_reuseFailAlloc_4709_, 2, v_v_4056_);
lean_ctor_set(v_reuseFailAlloc_4709_, 3, v_l_4057_);
lean_ctor_set(v_reuseFailAlloc_4709_, 4, v_r_4677_);
v___x_4708_ = v_reuseFailAlloc_4709_;
goto v_reusejp_4707_;
}
v_reusejp_4707_:
{
return v___x_4708_;
}
}
}
}
else
{
lean_object* v___x_4711_; 
if (v_isShared_4061_ == 0)
{
lean_ctor_set(v___x_4060_, 4, v_l_4057_);
lean_ctor_set(v___x_4060_, 0, v___x_4550_);
v___x_4711_ = v___x_4060_;
goto v_reusejp_4710_;
}
else
{
lean_object* v_reuseFailAlloc_4712_; 
v_reuseFailAlloc_4712_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4712_, 0, v___x_4550_);
lean_ctor_set(v_reuseFailAlloc_4712_, 1, v_k_4055_);
lean_ctor_set(v_reuseFailAlloc_4712_, 2, v_v_4056_);
lean_ctor_set(v_reuseFailAlloc_4712_, 3, v_l_4057_);
lean_ctor_set(v_reuseFailAlloc_4712_, 4, v_l_4057_);
v___x_4711_ = v_reuseFailAlloc_4712_;
goto v_reusejp_4710_;
}
v_reusejp_4710_:
{
return v___x_4711_;
}
}
}
}
}
}
}
else
{
lean_dec(v_k_4053_);
lean_dec_ref(v_cmp_4052_);
return v_t_4054_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0_spec__1___redArg(lean_object* v_cmp_4715_, lean_object* v_init_4716_, lean_object* v_x_4717_){
_start:
{
if (lean_obj_tag(v_x_4717_) == 0)
{
lean_object* v_k_4718_; lean_object* v_l_4719_; lean_object* v_r_4720_; lean_object* v___x_4721_; lean_object* v_a_4722_; lean_object* v_r_4723_; 
v_k_4718_ = lean_ctor_get(v_x_4717_, 1);
lean_inc(v_k_4718_);
v_l_4719_ = lean_ctor_get(v_x_4717_, 3);
lean_inc(v_l_4719_);
v_r_4720_ = lean_ctor_get(v_x_4717_, 4);
lean_inc(v_r_4720_);
lean_dec_ref_known(v_x_4717_, 5);
lean_inc_ref_n(v_cmp_4715_, 2);
v___x_4721_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0_spec__1___redArg(v_cmp_4715_, v_init_4716_, v_l_4719_);
v_a_4722_ = lean_ctor_get(v___x_4721_, 0);
lean_inc(v_a_4722_);
lean_dec_ref(v___x_4721_);
v_r_4723_ = l_Std_DTreeMap_Internal_Impl_erase___at___00Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0_spec__0___redArg(v_cmp_4715_, v_k_4718_, v_a_4722_);
v_init_4716_ = v_r_4723_;
v_x_4717_ = v_r_4720_;
goto _start;
}
else
{
lean_object* v___x_4725_; 
lean_dec_ref(v_cmp_4715_);
v___x_4725_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4725_, 0, v_init_4716_);
return v___x_4725_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_filter___at___00Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0_spec__2___redArg(lean_object* v_cmp_4726_, lean_object* v_t_u2082_4727_, lean_object* v___y_4728_, lean_object* v___y_4729_, lean_object* v_t_4730_){
_start:
{
if (lean_obj_tag(v_t_4730_) == 0)
{
lean_object* v_k_4731_; lean_object* v_v_4732_; lean_object* v_l_4733_; lean_object* v_r_4734_; uint8_t v___x_4739_; 
v_k_4731_ = lean_ctor_get(v_t_4730_, 1);
lean_inc_n(v_k_4731_, 2);
v_v_4732_ = lean_ctor_get(v_t_4730_, 2);
lean_inc(v_v_4732_);
v_l_4733_ = lean_ctor_get(v_t_4730_, 3);
lean_inc(v_l_4733_);
v_r_4734_ = lean_ctor_get(v_t_4730_, 4);
lean_inc(v_r_4734_);
lean_dec_ref_known(v_t_4730_, 5);
lean_inc(v_t_u2082_4727_);
lean_inc_ref(v_cmp_4726_);
v___x_4739_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0_spec__1___redArg(v_cmp_4726_, v_k_4731_, v_t_u2082_4727_);
if (v___x_4739_ == 0)
{
uint8_t v___x_4740_; 
v___x_4740_ = lean_nat_dec_le(v___y_4728_, v___y_4729_);
if (v___x_4740_ == 0)
{
lean_dec(v_v_4732_);
lean_dec(v_k_4731_);
goto v___jp_4735_;
}
else
{
lean_object* v_impl_4741_; lean_object* v_impl_4742_; lean_object* v___x_4743_; 
lean_inc(v_t_u2082_4727_);
lean_inc_ref(v_cmp_4726_);
v_impl_4741_ = l_Std_DTreeMap_Internal_Impl_filter___at___00Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0_spec__2___redArg(v_cmp_4726_, v_t_u2082_4727_, v___y_4728_, v___y_4729_, v_l_4733_);
v_impl_4742_ = l_Std_DTreeMap_Internal_Impl_filter___at___00Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0_spec__2___redArg(v_cmp_4726_, v_t_u2082_4727_, v___y_4728_, v___y_4729_, v_r_4734_);
v___x_4743_ = l_Std_DTreeMap_Internal_Impl_link___redArg(v_k_4731_, v_v_4732_, v_impl_4741_, v_impl_4742_);
return v___x_4743_;
}
}
else
{
lean_dec(v_v_4732_);
lean_dec(v_k_4731_);
goto v___jp_4735_;
}
v___jp_4735_:
{
lean_object* v_impl_4736_; lean_object* v_impl_4737_; lean_object* v___x_4738_; 
lean_inc(v_t_u2082_4727_);
lean_inc_ref(v_cmp_4726_);
v_impl_4736_ = l_Std_DTreeMap_Internal_Impl_filter___at___00Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0_spec__2___redArg(v_cmp_4726_, v_t_u2082_4727_, v___y_4728_, v___y_4729_, v_l_4733_);
v_impl_4737_ = l_Std_DTreeMap_Internal_Impl_filter___at___00Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0_spec__2___redArg(v_cmp_4726_, v_t_u2082_4727_, v___y_4728_, v___y_4729_, v_r_4734_);
v___x_4738_ = l_Std_DTreeMap_Internal_Impl_link2___redArg(v_impl_4736_, v_impl_4737_);
return v___x_4738_;
}
}
else
{
lean_dec(v_t_u2082_4727_);
lean_dec_ref(v_cmp_4726_);
return v_t_4730_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_filter___at___00Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0_spec__2___redArg___boxed(lean_object* v_cmp_4744_, lean_object* v_t_u2082_4745_, lean_object* v___y_4746_, lean_object* v___y_4747_, lean_object* v_t_4748_){
_start:
{
lean_object* v_res_4749_; 
v_res_4749_ = l_Std_DTreeMap_Internal_Impl_filter___at___00Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0_spec__2___redArg(v_cmp_4744_, v_t_u2082_4745_, v___y_4746_, v___y_4747_, v_t_4748_);
lean_dec(v___y_4747_);
lean_dec(v___y_4746_);
return v_res_4749_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0___redArg(lean_object* v_cmp_4750_, lean_object* v_t_u2081_4751_, lean_object* v_t_u2082_4752_){
_start:
{
lean_object* v___y_4754_; lean_object* v___y_4755_; lean_object* v___y_4761_; 
if (lean_obj_tag(v_t_u2081_4751_) == 0)
{
lean_object* v_size_4764_; 
v_size_4764_ = lean_ctor_get(v_t_u2081_4751_, 0);
lean_inc(v_size_4764_);
v___y_4761_ = v_size_4764_;
goto v___jp_4760_;
}
else
{
lean_object* v___x_4765_; 
v___x_4765_ = lean_unsigned_to_nat(0u);
v___y_4761_ = v___x_4765_;
goto v___jp_4760_;
}
v___jp_4753_:
{
uint8_t v___x_4756_; 
v___x_4756_ = lean_nat_dec_le(v___y_4754_, v___y_4755_);
if (v___x_4756_ == 0)
{
lean_object* v___x_4757_; lean_object* v_a_4758_; 
lean_dec(v___y_4755_);
lean_dec(v___y_4754_);
v___x_4757_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0_spec__1___redArg(v_cmp_4750_, v_t_u2081_4751_, v_t_u2082_4752_);
v_a_4758_ = lean_ctor_get(v___x_4757_, 0);
lean_inc(v_a_4758_);
lean_dec_ref(v___x_4757_);
return v_a_4758_;
}
else
{
lean_object* v___x_4759_; 
v___x_4759_ = l_Std_DTreeMap_Internal_Impl_filter___at___00Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0_spec__2___redArg(v_cmp_4750_, v_t_u2082_4752_, v___y_4754_, v___y_4755_, v_t_u2081_4751_);
lean_dec(v___y_4755_);
lean_dec(v___y_4754_);
return v___x_4759_;
}
}
v___jp_4760_:
{
if (lean_obj_tag(v_t_u2082_4752_) == 0)
{
lean_object* v_size_4762_; 
v_size_4762_ = lean_ctor_get(v_t_u2082_4752_, 0);
lean_inc(v_size_4762_);
v___y_4754_ = v___y_4761_;
v___y_4755_ = v_size_4762_;
goto v___jp_4753_;
}
else
{
lean_object* v___x_4763_; 
v___x_4763_ = lean_unsigned_to_nat(0u);
v___y_4754_ = v___y_4761_;
v___y_4755_ = v___x_4763_;
goto v___jp_4753_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_diff___redArg(lean_object* v_cmp_4766_, lean_object* v_t_u2081_4767_, lean_object* v_t_u2082_4768_){
_start:
{
lean_object* v___x_4769_; 
v___x_4769_ = l_Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0___redArg(v_cmp_4766_, v_t_u2081_4767_, v_t_u2082_4768_);
return v___x_4769_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_diff(lean_object* v_00_u03b1_4770_, lean_object* v_00_u03b2_4771_, lean_object* v_cmp_4772_, lean_object* v_t_u2081_4773_, lean_object* v_t_u2082_4774_){
_start:
{
lean_object* v___x_4775_; 
v___x_4775_ = l_Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0___redArg(v_cmp_4772_, v_t_u2081_4773_, v_t_u2082_4774_);
return v___x_4775_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0(lean_object* v_00_u03b1_4776_, lean_object* v_cmp_4777_, lean_object* v_00_u03b2_4778_, lean_object* v_t_u2081_4779_, lean_object* v_t_u2082_4780_, lean_object* v_h_u2081_4781_){
_start:
{
lean_object* v___x_4782_; 
v___x_4782_ = l_Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0___redArg(v_cmp_4777_, v_t_u2081_4779_, v_t_u2082_4780_);
return v___x_4782_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0_spec__0(lean_object* v_00_u03b1_4783_, lean_object* v_cmp_4784_, lean_object* v_00_u03b2_4785_, lean_object* v_k_4786_, lean_object* v_t_4787_, lean_object* v_h_4788_){
_start:
{
lean_object* v___x_4789_; 
v___x_4789_ = l_Std_DTreeMap_Internal_Impl_erase___at___00Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0_spec__0___redArg(v_cmp_4784_, v_k_4786_, v_t_4787_);
return v___x_4789_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0_spec__1(lean_object* v_00_u03b1_4790_, lean_object* v_00_u03b2_4791_, lean_object* v_cmp_4792_, lean_object* v_init_4793_, lean_object* v_x_4794_){
_start:
{
lean_object* v___x_4795_; 
v___x_4795_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0_spec__1___redArg(v_cmp_4792_, v_init_4793_, v_x_4794_);
return v___x_4795_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_filter___at___00Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0_spec__2(lean_object* v_00_u03b1_4796_, lean_object* v_00_u03b2_4797_, lean_object* v_cmp_4798_, lean_object* v_t_u2082_4799_, lean_object* v___y_4800_, lean_object* v___y_4801_, lean_object* v_t_4802_, lean_object* v_hl_4803_){
_start:
{
lean_object* v___x_4804_; 
v___x_4804_ = l_Std_DTreeMap_Internal_Impl_filter___at___00Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0_spec__2___redArg(v_cmp_4798_, v_t_u2082_4799_, v___y_4800_, v___y_4801_, v_t_4802_);
return v___x_4804_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_filter___at___00Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0_spec__2___boxed(lean_object* v_00_u03b1_4805_, lean_object* v_00_u03b2_4806_, lean_object* v_cmp_4807_, lean_object* v_t_u2082_4808_, lean_object* v___y_4809_, lean_object* v___y_4810_, lean_object* v_t_4811_, lean_object* v_hl_4812_){
_start:
{
lean_object* v_res_4813_; 
v_res_4813_ = l_Std_DTreeMap_Internal_Impl_filter___at___00Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0_spec__2(v_00_u03b1_4805_, v_00_u03b2_4806_, v_cmp_4807_, v_t_u2082_4808_, v___y_4809_, v___y_4810_, v_t_4811_, v_hl_4812_);
lean_dec(v___y_4810_);
lean_dec(v___y_4809_);
return v_res_4813_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instSDiff___redArg(lean_object* v_cmp_4814_){
_start:
{
lean_object* v___x_4815_; 
v___x_4815_ = lean_alloc_closure((void*)(l_Std_DTreeMap_diff), 5, 3);
lean_closure_set(v___x_4815_, 0, lean_box(0));
lean_closure_set(v___x_4815_, 1, lean_box(0));
lean_closure_set(v___x_4815_, 2, v_cmp_4814_);
return v___x_4815_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instSDiff(lean_object* v_00_u03b1_4816_, lean_object* v_00_u03b2_4817_, lean_object* v_cmp_4818_){
_start:
{
lean_object* v___x_4819_; 
v___x_4819_ = lean_alloc_closure((void*)(l_Std_DTreeMap_diff), 5, 3);
lean_closure_set(v___x_4819_, 0, lean_box(0));
lean_closure_set(v___x_4819_, 1, lean_box(0));
lean_closure_set(v___x_4819_, 2, v_cmp_4818_);
return v___x_4819_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_eraseMany___redArg___lam__0(lean_object* v_cmp_4820_, lean_object* v_a_4821_, lean_object* v_____s_4822_){
_start:
{
lean_object* v_r_4823_; lean_object* v___x_4824_; 
v_r_4823_ = l_Std_DTreeMap_Internal_Impl_erase___redArg(v_cmp_4820_, v_a_4821_, v_____s_4822_);
v___x_4824_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4824_, 0, v_r_4823_);
return v___x_4824_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_eraseMany___redArg(lean_object* v_cmp_4825_, lean_object* v_inst_4826_, lean_object* v_t_4827_, lean_object* v_l_4828_){
_start:
{
lean_object* v___f_4829_; lean_object* v___x_4830_; 
v___f_4829_ = lean_alloc_closure((void*)(l_Std_DTreeMap_eraseMany___redArg___lam__0), 3, 1);
lean_closure_set(v___f_4829_, 0, v_cmp_4825_);
v___x_4830_ = lean_apply_4(v_inst_4826_, lean_box(0), v_l_4828_, v_t_4827_, v___f_4829_);
return v___x_4830_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_eraseMany(lean_object* v_00_u03b1_4831_, lean_object* v_00_u03b2_4832_, lean_object* v_cmp_4833_, lean_object* v_00_u03c1_4834_, lean_object* v_inst_4835_, lean_object* v_t_4836_, lean_object* v_l_4837_){
_start:
{
lean_object* v___f_4838_; lean_object* v___x_4839_; 
v___f_4838_ = lean_alloc_closure((void*)(l_Std_DTreeMap_eraseMany___redArg___lam__0), 3, 1);
lean_closure_set(v___f_4838_, 0, v_cmp_4833_);
v___x_4839_ = lean_apply_4(v_inst_4835_, lean_box(0), v_l_4837_, v_t_4836_, v___f_4838_);
return v___x_4839_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_insertMany___redArg___lam__0(lean_object* v_cmp_4840_, lean_object* v_x_4841_, lean_object* v_____s_4842_){
_start:
{
lean_object* v_fst_4843_; lean_object* v_snd_4844_; lean_object* v_r_4845_; lean_object* v___x_4846_; 
v_fst_4843_ = lean_ctor_get(v_x_4841_, 0);
lean_inc(v_fst_4843_);
v_snd_4844_ = lean_ctor_get(v_x_4841_, 1);
lean_inc(v_snd_4844_);
lean_dec_ref(v_x_4841_);
v_r_4845_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_4840_, v_fst_4843_, v_snd_4844_, v_____s_4842_);
v___x_4846_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4846_, 0, v_r_4845_);
return v___x_4846_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_insertMany___redArg(lean_object* v_cmp_4847_, lean_object* v_inst_4848_, lean_object* v_t_4849_, lean_object* v_l_4850_){
_start:
{
lean_object* v___f_4851_; lean_object* v___x_4852_; 
v___f_4851_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Const_insertMany___redArg___lam__0), 3, 1);
lean_closure_set(v___f_4851_, 0, v_cmp_4847_);
v___x_4852_ = lean_apply_4(v_inst_4848_, lean_box(0), v_l_4850_, v_t_4849_, v___f_4851_);
return v___x_4852_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_insertMany(lean_object* v_00_u03b1_4853_, lean_object* v_cmp_4854_, lean_object* v_00_u03b2_4855_, lean_object* v_00_u03c1_4856_, lean_object* v_inst_4857_, lean_object* v_t_4858_, lean_object* v_l_4859_){
_start:
{
lean_object* v___f_4860_; lean_object* v___x_4861_; 
v___f_4860_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Const_insertMany___redArg___lam__0), 3, 1);
lean_closure_set(v___f_4860_, 0, v_cmp_4854_);
v___x_4861_ = lean_apply_4(v_inst_4857_, lean_box(0), v_l_4859_, v_t_4858_, v___f_4860_);
return v___x_4861_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_insertManyIfNewUnit___redArg___lam__0(lean_object* v_cmp_4862_, lean_object* v_a_4863_, lean_object* v_____s_4864_){
_start:
{
uint8_t v___x_4865_; 
lean_inc(v_____s_4864_);
lean_inc(v_a_4863_);
lean_inc_ref(v_cmp_4862_);
v___x_4865_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_4862_, v_a_4863_, v_____s_4864_);
if (v___x_4865_ == 0)
{
lean_object* v___x_4866_; lean_object* v___x_4867_; lean_object* v___x_4868_; 
v___x_4866_ = lean_box(0);
v___x_4867_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_4862_, v_a_4863_, v___x_4866_, v_____s_4864_);
v___x_4868_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4868_, 0, v___x_4867_);
return v___x_4868_;
}
else
{
lean_object* v___x_4869_; 
lean_dec(v_a_4863_);
lean_dec_ref(v_cmp_4862_);
v___x_4869_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4869_, 0, v_____s_4864_);
return v___x_4869_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_insertManyIfNewUnit___redArg(lean_object* v_cmp_4870_, lean_object* v_inst_4871_, lean_object* v_t_4872_, lean_object* v_l_4873_){
_start:
{
lean_object* v___f_4874_; lean_object* v___x_4875_; 
v___f_4874_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Const_insertManyIfNewUnit___redArg___lam__0), 3, 1);
lean_closure_set(v___f_4874_, 0, v_cmp_4870_);
v___x_4875_ = lean_apply_4(v_inst_4871_, lean_box(0), v_l_4873_, v_t_4872_, v___f_4874_);
return v___x_4875_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_insertManyIfNewUnit(lean_object* v_00_u03b1_4876_, lean_object* v_cmp_4877_, lean_object* v_00_u03c1_4878_, lean_object* v_inst_4879_, lean_object* v_t_4880_, lean_object* v_l_4881_){
_start:
{
lean_object* v___f_4882_; lean_object* v___x_4883_; 
v___f_4882_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Const_insertManyIfNewUnit___redArg___lam__0), 3, 1);
lean_closure_set(v___f_4882_, 0, v_cmp_4877_);
v___x_4883_ = lean_apply_4(v_inst_4879_, lean_box(0), v_l_4881_, v_t_4880_, v___f_4882_);
return v___x_4883_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instRepr___redArg___lam__1(lean_object* v___f_4887_, lean_object* v___x_4888_, lean_object* v_m_4889_, lean_object* v_prec_4890_){
_start:
{
lean_object* v___x_4891_; lean_object* v___x_4892_; lean_object* v___f_4893_; lean_object* v___f_4894_; lean_object* v___f_4895_; lean_object* v___f_4896_; lean_object* v___f_4897_; lean_object* v___x_4898_; lean_object* v___x_4899_; lean_object* v___x_4900_; lean_object* v___x_4901_; lean_object* v___x_4902_; 
v___x_4891_ = ((lean_object*)(l_Std_DTreeMap_instRepr___redArg___lam__1___closed__1));
v___x_4892_ = lean_box(0);
v___f_4893_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__2));
v___f_4894_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__3));
v___f_4895_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__4));
v___f_4896_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__5));
v___f_4897_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__6));
v___x_4898_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__7));
v___x_4899_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v___x_4898_, v___f_4893_, v___f_4894_, v___f_4895_, v___f_4896_, v___f_4897_, v___f_4887_, v___x_4892_, v_m_4889_);
v___x_4900_ = l_List_repr___redArg(v___x_4888_, v___x_4899_);
v___x_4901_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4901_, 0, v___x_4891_);
lean_ctor_set(v___x_4901_, 1, v___x_4900_);
v___x_4902_ = l_Repr_addAppParen(v___x_4901_, v_prec_4890_);
return v___x_4902_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instRepr___redArg___lam__1___boxed(lean_object* v___f_4903_, lean_object* v___x_4904_, lean_object* v_m_4905_, lean_object* v_prec_4906_){
_start:
{
lean_object* v_res_4907_; 
v_res_4907_ = l_Std_DTreeMap_instRepr___redArg___lam__1(v___f_4903_, v___x_4904_, v_m_4905_, v_prec_4906_);
lean_dec(v_prec_4906_);
return v_res_4907_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instRepr___redArg(lean_object* v_inst_4908_, lean_object* v_inst_4909_){
_start:
{
lean_object* v___f_4910_; lean_object* v___x_4911_; lean_object* v___f_4912_; 
v___f_4910_ = ((lean_object*)(l_Std_DTreeMap_toList___redArg___closed__0));
v___x_4911_ = lean_alloc_closure((void*)(l_Sigma_repr___boxed), 6, 4);
lean_closure_set(v___x_4911_, 0, lean_box(0));
lean_closure_set(v___x_4911_, 1, lean_box(0));
lean_closure_set(v___x_4911_, 2, v_inst_4908_);
lean_closure_set(v___x_4911_, 3, v_inst_4909_);
v___f_4912_ = lean_alloc_closure((void*)(l_Std_DTreeMap_instRepr___redArg___lam__1___boxed), 4, 2);
lean_closure_set(v___f_4912_, 0, v___f_4910_);
lean_closure_set(v___f_4912_, 1, v___x_4911_);
return v___f_4912_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instRepr(lean_object* v_00_u03b1_4913_, lean_object* v_00_u03b2_4914_, lean_object* v_cmp_4915_, lean_object* v_inst_4916_, lean_object* v_inst_4917_){
_start:
{
lean_object* v___x_4918_; 
v___x_4918_ = l_Std_DTreeMap_instRepr___redArg(v_inst_4916_, v_inst_4917_);
return v___x_4918_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instRepr___boxed(lean_object* v_00_u03b1_4919_, lean_object* v_00_u03b2_4920_, lean_object* v_cmp_4921_, lean_object* v_inst_4922_, lean_object* v_inst_4923_){
_start:
{
lean_object* v_res_4924_; 
v_res_4924_ = l_Std_DTreeMap_instRepr(v_00_u03b1_4919_, v_00_u03b2_4920_, v_cmp_4921_, v_inst_4922_, v_inst_4923_);
lean_dec_ref(v_cmp_4921_);
return v_res_4924_;
}
}
lean_object* runtime_initialize_Std_Data_DTreeMap_Internal_WF_Defs(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Data_DTreeMap_Basic(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Std_Data_DTreeMap_Internal_WF_Defs(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Data_DTreeMap_Basic(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
l_Std_DTreeMap___auto__1 = _init_l_Std_DTreeMap___auto__1();
lean_mark_persistent(l_Std_DTreeMap___auto__1);
l_Std_DTreeMap_ofList___auto__1 = _init_l_Std_DTreeMap_ofList___auto__1();
lean_mark_persistent(l_Std_DTreeMap_ofList___auto__1);
l_Std_DTreeMap_ofArray___auto__1 = _init_l_Std_DTreeMap_ofArray___auto__1();
lean_mark_persistent(l_Std_DTreeMap_ofArray___auto__1);
l_Std_DTreeMap_Const_ofList___auto__1 = _init_l_Std_DTreeMap_Const_ofList___auto__1();
lean_mark_persistent(l_Std_DTreeMap_Const_ofList___auto__1);
l_Std_DTreeMap_Const_ofArray___auto__1 = _init_l_Std_DTreeMap_Const_ofArray___auto__1();
lean_mark_persistent(l_Std_DTreeMap_Const_ofArray___auto__1);
l_Std_DTreeMap_Const_unitOfList___auto__1 = _init_l_Std_DTreeMap_Const_unitOfList___auto__1();
lean_mark_persistent(l_Std_DTreeMap_Const_unitOfList___auto__1);
l_Std_DTreeMap_Const_unitOfArray___auto__1 = _init_l_Std_DTreeMap_Const_unitOfArray___auto__1();
lean_mark_persistent(l_Std_DTreeMap_Const_unitOfArray___auto__1);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Data_DTreeMap_Internal_WF_Defs(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Data_DTreeMap_Basic(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Std_Data_DTreeMap_Internal_WF_Defs(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Data_DTreeMap_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Data_DTreeMap_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Data_DTreeMap_Basic(builtin);
}
#ifdef __cplusplus
}
#endif
