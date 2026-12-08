// Lean compiler output
// Module: Std.Data.DTreeMap.Raw.Basic
// Imports: public import Std.Data.DTreeMap.Basic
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
lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_panic___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdxD___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_containsThenInsert_x21_size___redArg(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_mkAtom(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x21___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_foldl___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Std_DTreeMap_Internal_Impl_contains___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_minEntry_x21___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKey_x3f___redArg(lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_maxView_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_minView_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_link2_x21___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_link_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_maxEntry_x21___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_minEntry_x3f___redArg(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLE_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_List_repr___redArg(lean_object*, lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdx_x21___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_filter_x21___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLT_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x3f___redArg(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_erase_x21___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntryD___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdxD___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getEntry_x3f___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x3f___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdx_x21___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getEntryD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_maxEntryD___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGT_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntry_x21___redArg(lean_object*, lean_object*);
uint8_t l_Std_DTreeMap_Internal_Impl_Const_beq___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGE_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdxD___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKeyD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_maxKey_x21___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdx_x3f___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_get_x3f___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_alter_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getEntry___redArg(lean_object*, lean_object*, lean_object*);
uint8_t l_Std_DTreeMap_Internal_Impl_beq___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_minKey_x21___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_minKey_x3f___redArg(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_get___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_minKeyD___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_maxKeyD___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_maxEntry_x3f___redArg(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntry_x3f___redArg(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x21___redArg(lean_object*, lean_object*);
uint8_t l_Lean_Syntax_isOfKind(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getArg(lean_object*, lean_object*);
uint8_t l_Lean_Syntax_matchesNull(lean_object*, lean_object*);
lean_object* l_Lean_replaceRef(lean_object*, lean_object*);
lean_object* l_Lean_SourceInfo_fromRef(lean_object*, uint8_t);
lean_object* l_Lean_Syntax_node3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_List_forIn_x27_loop___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_get_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdx_x3f___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_maxKey_x3f___redArg(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKey_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getEntry_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKey___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_minEntryD___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntryD___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_modify___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Sigma_repr___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_String_toRawSubstring_x27(lean_object*);
lean_object* l_Lean_addMacroScope(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node2(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_modify___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_instCoeTypeForall__1___redArg();
LEAN_EXPORT lean_object* l_Std_DTreeMap_instCoeTypeForall__1___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_instCoeTypeForall__1(lean_object*);
static const lean_string_object l_Std_DTreeMap_Raw___auto__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_Std_DTreeMap_Raw___auto__1___closed__0 = (const lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__0_value;
static const lean_string_object l_Std_DTreeMap_Raw___auto__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l_Std_DTreeMap_Raw___auto__1___closed__1 = (const lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__1_value;
static const lean_string_object l_Std_DTreeMap_Raw___auto__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Tactic"};
static const lean_object* l_Std_DTreeMap_Raw___auto__1___closed__2 = (const lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__2_value;
static const lean_string_object l_Std_DTreeMap_Raw___auto__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "tacticSeq"};
static const lean_object* l_Std_DTreeMap_Raw___auto__1___closed__3 = (const lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__3_value;
static const lean_ctor_object l_Std_DTreeMap_Raw___auto__1___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Std_DTreeMap_Raw___auto__1___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__4_value_aux_0),((lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Std_DTreeMap_Raw___auto__1___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__4_value_aux_1),((lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Std_DTreeMap_Raw___auto__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__4_value_aux_2),((lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(212, 140, 85, 215, 241, 69, 7, 118)}};
static const lean_object* l_Std_DTreeMap_Raw___auto__1___closed__4 = (const lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__4_value;
static const lean_array_object l_Std_DTreeMap_Raw___auto__1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Std_DTreeMap_Raw___auto__1___closed__5 = (const lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__5_value;
static const lean_string_object l_Std_DTreeMap_Raw___auto__1___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "tacticSeq1Indented"};
static const lean_object* l_Std_DTreeMap_Raw___auto__1___closed__6 = (const lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__6_value;
static const lean_ctor_object l_Std_DTreeMap_Raw___auto__1___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Std_DTreeMap_Raw___auto__1___closed__7_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__7_value_aux_0),((lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Std_DTreeMap_Raw___auto__1___closed__7_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__7_value_aux_1),((lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Std_DTreeMap_Raw___auto__1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__7_value_aux_2),((lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__6_value),LEAN_SCALAR_PTR_LITERAL(223, 90, 160, 238, 133, 180, 23, 239)}};
static const lean_object* l_Std_DTreeMap_Raw___auto__1___closed__7 = (const lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__7_value;
static const lean_string_object l_Std_DTreeMap_Raw___auto__1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* l_Std_DTreeMap_Raw___auto__1___closed__8 = (const lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__8_value;
static const lean_ctor_object l_Std_DTreeMap_Raw___auto__1___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__8_value),LEAN_SCALAR_PTR_LITERAL(24, 58, 49, 223, 146, 207, 197, 136)}};
static const lean_object* l_Std_DTreeMap_Raw___auto__1___closed__9 = (const lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__9_value;
static const lean_string_object l_Std_DTreeMap_Raw___auto__1___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "exact"};
static const lean_object* l_Std_DTreeMap_Raw___auto__1___closed__10 = (const lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__10_value;
static const lean_ctor_object l_Std_DTreeMap_Raw___auto__1___closed__11_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Std_DTreeMap_Raw___auto__1___closed__11_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__11_value_aux_0),((lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Std_DTreeMap_Raw___auto__1___closed__11_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__11_value_aux_1),((lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Std_DTreeMap_Raw___auto__1___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__11_value_aux_2),((lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__10_value),LEAN_SCALAR_PTR_LITERAL(108, 106, 111, 83, 219, 207, 32, 208)}};
static const lean_object* l_Std_DTreeMap_Raw___auto__1___closed__11 = (const lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__11_value;
static lean_once_cell_t l_Std_DTreeMap_Raw___auto__1___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Raw___auto__1___closed__12;
static lean_once_cell_t l_Std_DTreeMap_Raw___auto__1___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Raw___auto__1___closed__13;
static const lean_string_object l_Std_DTreeMap_Raw___auto__1___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "compare"};
static const lean_object* l_Std_DTreeMap_Raw___auto__1___closed__14 = (const lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__14_value;
static const lean_ctor_object l_Std_DTreeMap_Raw___auto__1___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__14_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(7) << 1) | 1))}};
static const lean_object* l_Std_DTreeMap_Raw___auto__1___closed__15 = (const lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__15_value;
static const lean_ctor_object l_Std_DTreeMap_Raw___auto__1___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__14_value),LEAN_SCALAR_PTR_LITERAL(109, 41, 149, 169, 79, 76, 232, 231)}};
static const lean_object* l_Std_DTreeMap_Raw___auto__1___closed__16 = (const lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__16_value;
static const lean_ctor_object l_Std_DTreeMap_Raw___auto__1___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 3}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__15_value),((lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__16_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_DTreeMap_Raw___auto__1___closed__17 = (const lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__17_value;
static lean_once_cell_t l_Std_DTreeMap_Raw___auto__1___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Raw___auto__1___closed__18;
static lean_once_cell_t l_Std_DTreeMap_Raw___auto__1___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Raw___auto__1___closed__19;
static lean_once_cell_t l_Std_DTreeMap_Raw___auto__1___closed__20_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Raw___auto__1___closed__20;
static lean_once_cell_t l_Std_DTreeMap_Raw___auto__1___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Raw___auto__1___closed__21;
static lean_once_cell_t l_Std_DTreeMap_Raw___auto__1___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Raw___auto__1___closed__22;
static lean_once_cell_t l_Std_DTreeMap_Raw___auto__1___closed__23_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Raw___auto__1___closed__23;
static lean_once_cell_t l_Std_DTreeMap_Raw___auto__1___closed__24_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Raw___auto__1___closed__24;
static lean_once_cell_t l_Std_DTreeMap_Raw___auto__1___closed__25_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Raw___auto__1___closed__25;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw___auto__1;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instCoeWFWFInner___redArg();
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instCoeWFWFInner___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instCoeWFWFInner(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instCoeWFWFInner___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_empty___redArg();
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_empty___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_empty(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_empty___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instEmptyCollection___redArg();
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instEmptyCollection___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instEmptyCollection(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instEmptyCollection___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instInhabited___redArg();
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instInhabited___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instInhabited(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instInhabited___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_DTreeMap_Raw_term___x7em___00__closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Std"};
static const lean_object* l_Std_DTreeMap_Raw_term___x7em___00__closed__0 = (const lean_object*)&l_Std_DTreeMap_Raw_term___x7em___00__closed__0_value;
static const lean_string_object l_Std_DTreeMap_Raw_term___x7em___00__closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "DTreeMap"};
static const lean_object* l_Std_DTreeMap_Raw_term___x7em___00__closed__1 = (const lean_object*)&l_Std_DTreeMap_Raw_term___x7em___00__closed__1_value;
static const lean_string_object l_Std_DTreeMap_Raw_term___x7em___00__closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Raw"};
static const lean_object* l_Std_DTreeMap_Raw_term___x7em___00__closed__2 = (const lean_object*)&l_Std_DTreeMap_Raw_term___x7em___00__closed__2_value;
static const lean_string_object l_Std_DTreeMap_Raw_term___x7em___00__closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "term_~m_"};
static const lean_object* l_Std_DTreeMap_Raw_term___x7em___00__closed__3 = (const lean_object*)&l_Std_DTreeMap_Raw_term___x7em___00__closed__3_value;
static const lean_ctor_object l_Std_DTreeMap_Raw_term___x7em___00__closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_DTreeMap_Raw_term___x7em___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(48, 144, 193, 124, 159, 137, 91, 218)}};
static const lean_ctor_object l_Std_DTreeMap_Raw_term___x7em___00__closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Raw_term___x7em___00__closed__4_value_aux_0),((lean_object*)&l_Std_DTreeMap_Raw_term___x7em___00__closed__1_value),LEAN_SCALAR_PTR_LITERAL(194, 1, 106, 2, 110, 100, 218, 30)}};
static const lean_ctor_object l_Std_DTreeMap_Raw_term___x7em___00__closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Raw_term___x7em___00__closed__4_value_aux_1),((lean_object*)&l_Std_DTreeMap_Raw_term___x7em___00__closed__2_value),LEAN_SCALAR_PTR_LITERAL(81, 94, 91, 238, 10, 104, 84, 255)}};
static const lean_ctor_object l_Std_DTreeMap_Raw_term___x7em___00__closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Raw_term___x7em___00__closed__4_value_aux_2),((lean_object*)&l_Std_DTreeMap_Raw_term___x7em___00__closed__3_value),LEAN_SCALAR_PTR_LITERAL(27, 150, 141, 27, 40, 233, 61, 36)}};
static const lean_object* l_Std_DTreeMap_Raw_term___x7em___00__closed__4 = (const lean_object*)&l_Std_DTreeMap_Raw_term___x7em___00__closed__4_value;
static const lean_string_object l_Std_DTreeMap_Raw_term___x7em___00__closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "andthen"};
static const lean_object* l_Std_DTreeMap_Raw_term___x7em___00__closed__5 = (const lean_object*)&l_Std_DTreeMap_Raw_term___x7em___00__closed__5_value;
static const lean_ctor_object l_Std_DTreeMap_Raw_term___x7em___00__closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_DTreeMap_Raw_term___x7em___00__closed__5_value),LEAN_SCALAR_PTR_LITERAL(40, 255, 78, 30, 143, 119, 117, 174)}};
static const lean_object* l_Std_DTreeMap_Raw_term___x7em___00__closed__6 = (const lean_object*)&l_Std_DTreeMap_Raw_term___x7em___00__closed__6_value;
static const lean_string_object l_Std_DTreeMap_Raw_term___x7em___00__closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " ~m "};
static const lean_object* l_Std_DTreeMap_Raw_term___x7em___00__closed__7 = (const lean_object*)&l_Std_DTreeMap_Raw_term___x7em___00__closed__7_value;
static const lean_ctor_object l_Std_DTreeMap_Raw_term___x7em___00__closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 5}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Raw_term___x7em___00__closed__7_value)}};
static const lean_object* l_Std_DTreeMap_Raw_term___x7em___00__closed__8 = (const lean_object*)&l_Std_DTreeMap_Raw_term___x7em___00__closed__8_value;
static const lean_string_object l_Std_DTreeMap_Raw_term___x7em___00__closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "term"};
static const lean_object* l_Std_DTreeMap_Raw_term___x7em___00__closed__9 = (const lean_object*)&l_Std_DTreeMap_Raw_term___x7em___00__closed__9_value;
static const lean_ctor_object l_Std_DTreeMap_Raw_term___x7em___00__closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_DTreeMap_Raw_term___x7em___00__closed__9_value),LEAN_SCALAR_PTR_LITERAL(187, 230, 181, 162, 253, 146, 122, 119)}};
static const lean_object* l_Std_DTreeMap_Raw_term___x7em___00__closed__10 = (const lean_object*)&l_Std_DTreeMap_Raw_term___x7em___00__closed__10_value;
static const lean_ctor_object l_Std_DTreeMap_Raw_term___x7em___00__closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 7}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Raw_term___x7em___00__closed__10_value),((lean_object*)(((size_t)(51) << 1) | 1))}};
static const lean_object* l_Std_DTreeMap_Raw_term___x7em___00__closed__11 = (const lean_object*)&l_Std_DTreeMap_Raw_term___x7em___00__closed__11_value;
static const lean_ctor_object l_Std_DTreeMap_Raw_term___x7em___00__closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Raw_term___x7em___00__closed__6_value),((lean_object*)&l_Std_DTreeMap_Raw_term___x7em___00__closed__8_value),((lean_object*)&l_Std_DTreeMap_Raw_term___x7em___00__closed__11_value)}};
static const lean_object* l_Std_DTreeMap_Raw_term___x7em___00__closed__12 = (const lean_object*)&l_Std_DTreeMap_Raw_term___x7em___00__closed__12_value;
static const lean_ctor_object l_Std_DTreeMap_Raw_term___x7em___00__closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 4}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Raw_term___x7em___00__closed__4_value),((lean_object*)(((size_t)(50) << 1) | 1)),((lean_object*)(((size_t)(51) << 1) | 1)),((lean_object*)&l_Std_DTreeMap_Raw_term___x7em___00__closed__12_value)}};
static const lean_object* l_Std_DTreeMap_Raw_term___x7em___00__closed__13 = (const lean_object*)&l_Std_DTreeMap_Raw_term___x7em___00__closed__13_value;
LEAN_EXPORT const lean_object* l_Std_DTreeMap_Raw_term___x7em__ = (const lean_object*)&l_Std_DTreeMap_Raw_term___x7em___00__closed__13_value;
static const lean_string_object l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Term"};
static const lean_object* l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__0 = (const lean_object*)&l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__0_value;
static const lean_string_object l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "app"};
static const lean_object* l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__1 = (const lean_object*)&l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__1_value;
static const lean_ctor_object l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__2_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__2_value_aux_0),((lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__2_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__2_value_aux_1),((lean_object*)&l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__2_value_aux_2),((lean_object*)&l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(69, 118, 10, 41, 220, 156, 243, 179)}};
static const lean_object* l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__2 = (const lean_object*)&l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__2_value;
static const lean_string_object l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Equiv"};
static const lean_object* l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__3 = (const lean_object*)&l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__3_value;
static lean_once_cell_t l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__4;
static const lean_ctor_object l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(0, 253, 123, 237, 128, 91, 245, 83)}};
static const lean_object* l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__5 = (const lean_object*)&l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__5_value;
static const lean_ctor_object l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__6_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_DTreeMap_Raw_term___x7em___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(48, 144, 193, 124, 159, 137, 91, 218)}};
static const lean_ctor_object l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__6_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__6_value_aux_0),((lean_object*)&l_Std_DTreeMap_Raw_term___x7em___00__closed__1_value),LEAN_SCALAR_PTR_LITERAL(194, 1, 106, 2, 110, 100, 218, 30)}};
static const lean_ctor_object l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__6_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__6_value_aux_1),((lean_object*)&l_Std_DTreeMap_Raw_term___x7em___00__closed__2_value),LEAN_SCALAR_PTR_LITERAL(81, 94, 91, 238, 10, 104, 84, 255)}};
static const lean_ctor_object l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__6_value_aux_2),((lean_object*)&l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(50, 231, 245, 191, 156, 210, 197, 84)}};
static const lean_object* l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__6 = (const lean_object*)&l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__6_value;
static const lean_ctor_object l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__6_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__7 = (const lean_object*)&l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__7_value;
static const lean_ctor_object l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__6_value)}};
static const lean_object* l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__8 = (const lean_object*)&l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__8_value;
static const lean_ctor_object l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__8_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__9 = (const lean_object*)&l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__9_value;
static const lean_ctor_object l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__7_value),((lean_object*)&l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__9_value)}};
static const lean_object* l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__10 = (const lean_object*)&l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__10_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______unexpand__Std__DTreeMap__Raw__Equiv__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "ident"};
static const lean_object* l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______unexpand__Std__DTreeMap__Raw__Equiv__1___closed__0 = (const lean_object*)&l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______unexpand__Std__DTreeMap__Raw__Equiv__1___closed__0_value;
static const lean_ctor_object l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______unexpand__Std__DTreeMap__Raw__Equiv__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______unexpand__Std__DTreeMap__Raw__Equiv__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(52, 159, 208, 51, 14, 60, 6, 71)}};
static const lean_object* l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______unexpand__Std__DTreeMap__Raw__Equiv__1___closed__1 = (const lean_object*)&l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______unexpand__Std__DTreeMap__Raw__Equiv__1___closed__1_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______unexpand__Std__DTreeMap__Raw__Equiv__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______unexpand__Std__DTreeMap__Raw__Equiv__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_insert(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instSingletonSigma___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instSingletonSigma___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instSingletonSigma(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instInsertSigma___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instInsertSigma___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instInsertSigma(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_insertIfNew___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_insertIfNew(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_containsThenInsert___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_containsThenInsert(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_containsThenInsertIfNew___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_containsThenInsertIfNew(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getThenInsertIfNew_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getThenInsertIfNew_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Raw_contains___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_contains___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Raw_contains(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_contains___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instMembership___redArg();
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instMembership___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instMembership(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instMembership___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Raw_instDecidableMem___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instDecidableMem___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Raw_instDecidableMem(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instDecidableMem___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_size___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_size___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_size(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_size___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Raw_isEmpty___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_isEmpty___redArg___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Raw_isEmpty(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_isEmpty___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_erase___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_erase(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_get_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_get_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_get___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_get(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_get_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_get_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_get_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_get_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntry_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntry_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntry___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntry(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntry_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntry_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntry_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntry_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKey_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKey_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKey___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKey(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKey_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKey_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKey_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKey_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minEntry_x3f___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minEntry_x3f___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minEntry_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minEntry_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minEntry_x21___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minEntry_x21___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minEntry_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minEntry_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minEntryD___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minEntryD___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minEntryD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minEntryD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxEntry_x3f___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxEntry_x3f___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxEntry_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxEntry_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxEntry_x21___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxEntry_x21___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxEntry_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxEntry_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxEntryD___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxEntryD___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxEntryD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxEntryD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minKey_x3f___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minKey_x3f___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minKey_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minKey_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minKeyD___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minKeyD___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minKeyD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minKeyD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minKey_x21___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minKey_x21___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minKey_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minKey_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxKey_x3f___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxKey_x3f___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxKey_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxKey_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxKey_x21___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxKey_x21___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxKey_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxKey_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxKeyD___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxKeyD___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxKeyD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxKeyD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_entryAtIdx_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_entryAtIdx_x3f___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_entryAtIdx_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_entryAtIdx_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_entryAtIdx_x21___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_entryAtIdx_x21___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_entryAtIdx_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_entryAtIdx_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_entryAtIdxD___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_entryAtIdxD___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_entryAtIdxD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_entryAtIdxD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keyAtIdx_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keyAtIdx_x3f___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keyAtIdx_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keyAtIdx_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keyAtIdx_x21___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keyAtIdx_x21___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keyAtIdx_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keyAtIdx_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keyAtIdxD___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keyAtIdxD___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keyAtIdxD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keyAtIdxD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryGE_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryGE_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryGT_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryGT_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryLE_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryLE_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryLT_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryLT_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "Init.Data.Option.BasicAux"};
static const lean_object* l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__0_value;
static const lean_string_object l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "Option.get!"};
static const lean_object* l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__1 = (const lean_object*)&l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__1_value;
static const lean_string_object l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "value is none"};
static const lean_object* l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__2 = (const lean_object*)&l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__2_value;
static lean_once_cell_t l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryGE_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryGE_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryGE_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryGT_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryGT_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryGT_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryGT_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryLE_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryLE_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryLE_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryLE_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryLT_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryLT_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryLT_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryLT_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryGED___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryGED___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryGED(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryGED___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryGTD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryGTD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryGTD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryGTD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryLED___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryLED___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryLED(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryLED___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryLTD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryLTD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryLTD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryLTD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyGE_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyGE_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyGT_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyGT_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyLE_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyLE_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyLT_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyLT_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyGE_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyGE_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyGE_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyGE_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyGT_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyGT_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyGT_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyGT_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyLE_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyLE_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyLE_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyLE_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyLT_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyLT_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyLT_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyLT_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyGED___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyGED___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyGED(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyGED___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyGTD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyGTD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyGTD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyGTD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyLED___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyLED___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyLED(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyLED___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyLTD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyLTD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyLTD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyLTD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getThenInsertIfNew_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getThenInsertIfNew_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_get_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_get_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_get___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_get(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_get_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_get_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_get_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_get_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_minEntry_x3f___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_minEntry_x3f___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_minEntry_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_minEntry_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_minEntry_x21___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_minEntry_x21___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_minEntry_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_minEntry_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_minEntryD___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_minEntryD___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_minEntryD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_minEntryD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_maxEntry_x3f___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_maxEntry_x3f___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_maxEntry_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_maxEntry_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_maxEntry_x21___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_maxEntry_x21___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_maxEntry_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_maxEntry_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_maxEntryD___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_maxEntryD___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_maxEntryD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_maxEntryD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_entryAtIdx_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_entryAtIdx_x3f___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_entryAtIdx_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_entryAtIdx_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_entryAtIdx_x21___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_entryAtIdx_x21___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_entryAtIdx_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_entryAtIdx_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_entryAtIdxD___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_entryAtIdxD___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_entryAtIdxD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_entryAtIdxD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryGE_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryGE_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryGT_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryGT_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryLE_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryLE_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryLT_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryLT_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryGE_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryGE_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryGE_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryGE_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryGT_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryGT_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryGT_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryGT_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryLE_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryLE_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryLE_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryLE_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryLT_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryLT_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryLT_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryLT_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryGED___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryGED___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryGED(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryGED___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryGTD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryGTD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryGTD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryGTD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryLED___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryLED___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryLED(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryLED___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryLTD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryLTD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryLTD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryLTD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_filter___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_filter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_filter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_foldlM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_foldlM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_foldlM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_foldl___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_foldl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_foldl___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_foldrM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_foldrM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_foldrM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_foldr___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_DTreeMap_Raw_foldr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_Raw_foldr___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Raw_foldr___redArg___closed__0_value;
static const lean_closure_object l_Std_DTreeMap_Raw_foldr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_Raw_foldr___redArg___closed__1 = (const lean_object*)&l_Std_DTreeMap_Raw_foldr___redArg___closed__1_value;
static const lean_closure_object l_Std_DTreeMap_Raw_foldr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_Raw_foldr___redArg___closed__2 = (const lean_object*)&l_Std_DTreeMap_Raw_foldr___redArg___closed__2_value;
static const lean_closure_object l_Std_DTreeMap_Raw_foldr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_Raw_foldr___redArg___closed__3 = (const lean_object*)&l_Std_DTreeMap_Raw_foldr___redArg___closed__3_value;
static const lean_closure_object l_Std_DTreeMap_Raw_foldr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_Raw_foldr___redArg___closed__4 = (const lean_object*)&l_Std_DTreeMap_Raw_foldr___redArg___closed__4_value;
static const lean_closure_object l_Std_DTreeMap_Raw_foldr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_Raw_foldr___redArg___closed__5 = (const lean_object*)&l_Std_DTreeMap_Raw_foldr___redArg___closed__5_value;
static const lean_closure_object l_Std_DTreeMap_Raw_foldr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_Raw_foldr___redArg___closed__6 = (const lean_object*)&l_Std_DTreeMap_Raw_foldr___redArg___closed__6_value;
static const lean_ctor_object l_Std_DTreeMap_Raw_foldr___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Raw_foldr___redArg___closed__0_value),((lean_object*)&l_Std_DTreeMap_Raw_foldr___redArg___closed__1_value)}};
static const lean_object* l_Std_DTreeMap_Raw_foldr___redArg___closed__7 = (const lean_object*)&l_Std_DTreeMap_Raw_foldr___redArg___closed__7_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_foldr___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_foldr(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_foldr___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_partition___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Std_DTreeMap_Raw_partition___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Std_DTreeMap_Raw_partition___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Raw_partition___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_partition___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_partition(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_forM___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_forM___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_forM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_forM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_forIn___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_forIn___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_forIn(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_forIn___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instForMSigmaOfMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instForMSigmaOfMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instForMSigmaOfMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instForMSigmaOfMonad(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instForMSigmaOfMonad___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instForInSigmaOfMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instForInSigmaOfMonad___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instForInSigmaOfMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instForInSigmaOfMonad(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instForInSigmaOfMonad___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_forMUncurried___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_forMUncurried___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_forMUncurried(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_forMUncurried___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_forInUncurried___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_forInUncurried___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_forInUncurried(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_forInUncurried___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_any___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_any___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Std_DTreeMap_Raw_any___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_DTreeMap_Raw_any___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Raw_any___redArg___closed__0_value;
LEAN_EXPORT uint8_t l_Std_DTreeMap_Raw_any___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_any___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Raw_any(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_any___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_all___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_all___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Raw_all___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_all___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Raw_all(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_all___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keys___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keys___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_DTreeMap_Raw_keys___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_DTreeMap_Raw_keys___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_Raw_keys___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Raw_keys___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keys___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keys(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keys___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keysArray___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keysArray___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_DTreeMap_Raw_keysArray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_DTreeMap_Raw_keysArray___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_Raw_keysArray___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Raw_keysArray___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keysArray___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keysArray(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keysArray___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_values___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_values___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_DTreeMap_Raw_values___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_DTreeMap_Raw_values___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_Raw_values___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Raw_values___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_values___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_values(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_values___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_valuesArray___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_valuesArray___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_DTreeMap_Raw_valuesArray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_DTreeMap_Raw_valuesArray___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_Raw_valuesArray___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Raw_valuesArray___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_valuesArray___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_valuesArray(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_valuesArray___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_toList___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_DTreeMap_Raw_toList___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_DTreeMap_Raw_toList___redArg___lam__0, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_Raw_toList___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Raw_toList___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_toList___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_toList(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_toList___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_ofList___auto__1;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_ofList___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_ofList___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_ofList(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_toArray___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_DTreeMap_Raw_toArray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_DTreeMap_Raw_toArray___redArg___lam__0, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_Raw_toArray___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Raw_toArray___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_toArray___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_toArray(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_toArray___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_ofArray___auto__1;
static const lean_ctor_object l_Std_DTreeMap_Raw_ofArray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Raw_foldr___redArg___closed__7_value),((lean_object*)&l_Std_DTreeMap_Raw_foldr___redArg___closed__2_value),((lean_object*)&l_Std_DTreeMap_Raw_foldr___redArg___closed__3_value),((lean_object*)&l_Std_DTreeMap_Raw_foldr___redArg___closed__4_value),((lean_object*)&l_Std_DTreeMap_Raw_foldr___redArg___closed__5_value)}};
static const lean_object* l_Std_DTreeMap_Raw_ofArray___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Raw_ofArray___redArg___closed__0_value;
static const lean_ctor_object l_Std_DTreeMap_Raw_ofArray___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Raw_ofArray___redArg___closed__0_value),((lean_object*)&l_Std_DTreeMap_Raw_foldr___redArg___closed__6_value)}};
static const lean_object* l_Std_DTreeMap_Raw_ofArray___redArg___closed__1 = (const lean_object*)&l_Std_DTreeMap_Raw_ofArray___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_ofArray___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_ofArray(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_modify___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_modify(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_alter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_alter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_mergeWith___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_mergeWith___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_mergeWith___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_mergeWith(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_toList___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_DTreeMap_Raw_Const_toList___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_DTreeMap_Raw_Const_toList___redArg___lam__0, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_Raw_Const_toList___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Raw_Const_toList___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_toList___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_toList(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_toList___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_ofList___auto__1;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_ofList___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_ofList___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_ofList(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_unitOfList___auto__1;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_unitOfList___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_unitOfList___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_unitOfList(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_toArray___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_DTreeMap_Raw_Const_toArray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_DTreeMap_Raw_Const_toArray___redArg___lam__0, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_Raw_Const_toArray___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Raw_Const_toArray___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_toArray___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_toArray(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_toArray___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_ofArray___auto__1;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_ofArray___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_ofArray(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_unitOfArray___auto__1;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_unitOfArray___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_unitOfArray(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_modify___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_modify(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_alter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_alter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_mergeWith___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_mergeWith___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_mergeWith(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_insertMany___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_insertMany___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_insertMany(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0_spec__1___redArg(lean_object*);
static const lean_string_object l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "Std.Data.DTreeMap.Internal.Balancing"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg___closed__0_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "Std.DTreeMap.Internal.Impl.balanceL!"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg___closed__1 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg___closed__1_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "balanceL! input was not balanced"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg___closed__2 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg___closed__2_value;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg___closed__3;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg___closed__4;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "Std.DTreeMap.Internal.Impl.balanceR!"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg___closed__5 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg___closed__5_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "balanceR! input was not balanced"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg___closed__6 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg___closed__6_value;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg___closed__7;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg___closed__8;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__3___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_union___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_union(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instUnion___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instUnion(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__0_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntry_x3f___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__0_spec__3_spec__4___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_filter_x21___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_inter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_inter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_filter_x21___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntry_x3f___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__0_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__0_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__0_spec__3_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instInter___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instInter(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Raw_beq___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_beq___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Raw_beq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_beq___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instBEqOfLawfulEqCmp___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instBEqOfLawfulEqCmp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Raw_Const_beq___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_beq___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Raw_Const_beq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_beq___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_filter_x21___at___00Std_DTreeMap_Internal_Impl_diff_x21___at___00Std_DTreeMap_Raw_diff_spec__0_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_filter_x21___at___00Std_DTreeMap_Internal_Impl_diff_x21___at___00Std_DTreeMap_Raw_diff_spec__0_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase_x21___at___00Std_DTreeMap_Internal_Impl_diff_x21___at___00Std_DTreeMap_Raw_diff_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_diff_x21___at___00Std_DTreeMap_Raw_diff_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_diff_x21___at___00Std_DTreeMap_Raw_diff_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_diff___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_diff(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_diff_x21___at___00Std_DTreeMap_Raw_diff_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase_x21___at___00Std_DTreeMap_Internal_Impl_diff_x21___at___00Std_DTreeMap_Raw_diff_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_diff_x21___at___00Std_DTreeMap_Raw_diff_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_filter_x21___at___00Std_DTreeMap_Internal_Impl_diff_x21___at___00Std_DTreeMap_Raw_diff_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_filter_x21___at___00Std_DTreeMap_Internal_Impl_diff_x21___at___00Std_DTreeMap_Raw_diff_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instSDiff___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instSDiff(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_eraseMany___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_eraseMany___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_eraseMany(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_insertMany___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_insertMany___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_insertMany(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_insertManyIfNewUnit___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_insertManyIfNewUnit___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_insertManyIfNewUnit(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_DTreeMap_Raw_instRepr___redArg___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "Std.DTreeMap.Raw.ofList "};
static const lean_object* l_Std_DTreeMap_Raw_instRepr___redArg___lam__1___closed__0 = (const lean_object*)&l_Std_DTreeMap_Raw_instRepr___redArg___lam__1___closed__0_value;
static const lean_ctor_object l_Std_DTreeMap_Raw_instRepr___redArg___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Raw_instRepr___redArg___lam__1___closed__0_value)}};
static const lean_object* l_Std_DTreeMap_Raw_instRepr___redArg___lam__1___closed__1 = (const lean_object*)&l_Std_DTreeMap_Raw_instRepr___redArg___lam__1___closed__1_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instRepr___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instRepr___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instRepr___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instRepr(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instRepr___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_instCoeTypeForall__1___redArg(){
_start:
{
lean_object* v___x_2_; 
v___x_2_ = lean_box(0);
return v___x_2_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instCoeTypeForall__1___redArg___boxed(lean_object* v___dummy_3_){
_start:
{
lean_object* v_res_4_; 
v_res_4_ = l_Std_DTreeMap_instCoeTypeForall__1___redArg();
return v_res_4_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instCoeTypeForall__1(lean_object* v_00_u03b1_5_){
_start:
{
lean_object* v___x_6_; 
v___x_6_ = lean_box(0);
return v___x_6_;
}
}
static lean_object* _init_l_Std_DTreeMap_Raw___auto__1___closed__12(void){
_start:
{
lean_object* v___x_33_; lean_object* v___x_34_; 
v___x_33_ = ((lean_object*)(l_Std_DTreeMap_Raw___auto__1___closed__10));
v___x_34_ = l_Lean_mkAtom(v___x_33_);
return v___x_34_;
}
}
static lean_object* _init_l_Std_DTreeMap_Raw___auto__1___closed__13(void){
_start:
{
lean_object* v___x_35_; lean_object* v___x_36_; lean_object* v___x_37_; 
v___x_35_ = lean_obj_once(&l_Std_DTreeMap_Raw___auto__1___closed__12, &l_Std_DTreeMap_Raw___auto__1___closed__12_once, _init_l_Std_DTreeMap_Raw___auto__1___closed__12);
v___x_36_ = ((lean_object*)(l_Std_DTreeMap_Raw___auto__1___closed__5));
v___x_37_ = lean_array_push(v___x_36_, v___x_35_);
return v___x_37_;
}
}
static lean_object* _init_l_Std_DTreeMap_Raw___auto__1___closed__18(void){
_start:
{
lean_object* v___x_50_; lean_object* v___x_51_; lean_object* v___x_52_; 
v___x_50_ = ((lean_object*)(l_Std_DTreeMap_Raw___auto__1___closed__17));
v___x_51_ = lean_obj_once(&l_Std_DTreeMap_Raw___auto__1___closed__13, &l_Std_DTreeMap_Raw___auto__1___closed__13_once, _init_l_Std_DTreeMap_Raw___auto__1___closed__13);
v___x_52_ = lean_array_push(v___x_51_, v___x_50_);
return v___x_52_;
}
}
static lean_object* _init_l_Std_DTreeMap_Raw___auto__1___closed__19(void){
_start:
{
lean_object* v___x_53_; lean_object* v___x_54_; lean_object* v___x_55_; lean_object* v___x_56_; 
v___x_53_ = lean_obj_once(&l_Std_DTreeMap_Raw___auto__1___closed__18, &l_Std_DTreeMap_Raw___auto__1___closed__18_once, _init_l_Std_DTreeMap_Raw___auto__1___closed__18);
v___x_54_ = ((lean_object*)(l_Std_DTreeMap_Raw___auto__1___closed__11));
v___x_55_ = lean_box(2);
v___x_56_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_56_, 0, v___x_55_);
lean_ctor_set(v___x_56_, 1, v___x_54_);
lean_ctor_set(v___x_56_, 2, v___x_53_);
return v___x_56_;
}
}
static lean_object* _init_l_Std_DTreeMap_Raw___auto__1___closed__20(void){
_start:
{
lean_object* v___x_57_; lean_object* v___x_58_; lean_object* v___x_59_; 
v___x_57_ = lean_obj_once(&l_Std_DTreeMap_Raw___auto__1___closed__19, &l_Std_DTreeMap_Raw___auto__1___closed__19_once, _init_l_Std_DTreeMap_Raw___auto__1___closed__19);
v___x_58_ = ((lean_object*)(l_Std_DTreeMap_Raw___auto__1___closed__5));
v___x_59_ = lean_array_push(v___x_58_, v___x_57_);
return v___x_59_;
}
}
static lean_object* _init_l_Std_DTreeMap_Raw___auto__1___closed__21(void){
_start:
{
lean_object* v___x_60_; lean_object* v___x_61_; lean_object* v___x_62_; lean_object* v___x_63_; 
v___x_60_ = lean_obj_once(&l_Std_DTreeMap_Raw___auto__1___closed__20, &l_Std_DTreeMap_Raw___auto__1___closed__20_once, _init_l_Std_DTreeMap_Raw___auto__1___closed__20);
v___x_61_ = ((lean_object*)(l_Std_DTreeMap_Raw___auto__1___closed__9));
v___x_62_ = lean_box(2);
v___x_63_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_63_, 0, v___x_62_);
lean_ctor_set(v___x_63_, 1, v___x_61_);
lean_ctor_set(v___x_63_, 2, v___x_60_);
return v___x_63_;
}
}
static lean_object* _init_l_Std_DTreeMap_Raw___auto__1___closed__22(void){
_start:
{
lean_object* v___x_64_; lean_object* v___x_65_; lean_object* v___x_66_; 
v___x_64_ = lean_obj_once(&l_Std_DTreeMap_Raw___auto__1___closed__21, &l_Std_DTreeMap_Raw___auto__1___closed__21_once, _init_l_Std_DTreeMap_Raw___auto__1___closed__21);
v___x_65_ = ((lean_object*)(l_Std_DTreeMap_Raw___auto__1___closed__5));
v___x_66_ = lean_array_push(v___x_65_, v___x_64_);
return v___x_66_;
}
}
static lean_object* _init_l_Std_DTreeMap_Raw___auto__1___closed__23(void){
_start:
{
lean_object* v___x_67_; lean_object* v___x_68_; lean_object* v___x_69_; lean_object* v___x_70_; 
v___x_67_ = lean_obj_once(&l_Std_DTreeMap_Raw___auto__1___closed__22, &l_Std_DTreeMap_Raw___auto__1___closed__22_once, _init_l_Std_DTreeMap_Raw___auto__1___closed__22);
v___x_68_ = ((lean_object*)(l_Std_DTreeMap_Raw___auto__1___closed__7));
v___x_69_ = lean_box(2);
v___x_70_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_70_, 0, v___x_69_);
lean_ctor_set(v___x_70_, 1, v___x_68_);
lean_ctor_set(v___x_70_, 2, v___x_67_);
return v___x_70_;
}
}
static lean_object* _init_l_Std_DTreeMap_Raw___auto__1___closed__24(void){
_start:
{
lean_object* v___x_71_; lean_object* v___x_72_; lean_object* v___x_73_; 
v___x_71_ = lean_obj_once(&l_Std_DTreeMap_Raw___auto__1___closed__23, &l_Std_DTreeMap_Raw___auto__1___closed__23_once, _init_l_Std_DTreeMap_Raw___auto__1___closed__23);
v___x_72_ = ((lean_object*)(l_Std_DTreeMap_Raw___auto__1___closed__5));
v___x_73_ = lean_array_push(v___x_72_, v___x_71_);
return v___x_73_;
}
}
static lean_object* _init_l_Std_DTreeMap_Raw___auto__1___closed__25(void){
_start:
{
lean_object* v___x_74_; lean_object* v___x_75_; lean_object* v___x_76_; lean_object* v___x_77_; 
v___x_74_ = lean_obj_once(&l_Std_DTreeMap_Raw___auto__1___closed__24, &l_Std_DTreeMap_Raw___auto__1___closed__24_once, _init_l_Std_DTreeMap_Raw___auto__1___closed__24);
v___x_75_ = ((lean_object*)(l_Std_DTreeMap_Raw___auto__1___closed__4));
v___x_76_ = lean_box(2);
v___x_77_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_77_, 0, v___x_76_);
lean_ctor_set(v___x_77_, 1, v___x_75_);
lean_ctor_set(v___x_77_, 2, v___x_74_);
return v___x_77_;
}
}
static lean_object* _init_l_Std_DTreeMap_Raw___auto__1(void){
_start:
{
lean_object* v___x_78_; 
v___x_78_ = lean_obj_once(&l_Std_DTreeMap_Raw___auto__1___closed__25, &l_Std_DTreeMap_Raw___auto__1___closed__25_once, _init_l_Std_DTreeMap_Raw___auto__1___closed__25);
return v___x_78_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instCoeWFWFInner___redArg(){
_start:
{
lean_object* v___x_80_; 
v___x_80_ = lean_box(0);
return v___x_80_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instCoeWFWFInner___redArg___boxed(lean_object* v___dummy_81_){
_start:
{
lean_object* v_res_82_; 
v_res_82_ = l_Std_DTreeMap_Raw_instCoeWFWFInner___redArg();
return v_res_82_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instCoeWFWFInner(lean_object* v_00_u03b1_83_, lean_object* v_00_u03b2_84_, lean_object* v_cmp_85_, lean_object* v_t_86_){
_start:
{
lean_object* v___x_87_; 
v___x_87_ = lean_box(0);
return v___x_87_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instCoeWFWFInner___boxed(lean_object* v_00_u03b1_88_, lean_object* v_00_u03b2_89_, lean_object* v_cmp_90_, lean_object* v_t_91_){
_start:
{
lean_object* v_res_92_; 
v_res_92_ = l_Std_DTreeMap_Raw_instCoeWFWFInner(v_00_u03b1_88_, v_00_u03b2_89_, v_cmp_90_, v_t_91_);
lean_dec(v_t_91_);
lean_dec_ref(v_cmp_90_);
return v_res_92_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_empty___redArg(){
_start:
{
lean_object* v___x_94_; 
v___x_94_ = lean_box(1);
return v___x_94_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_empty___redArg___boxed(lean_object* v___dummy_95_){
_start:
{
lean_object* v_res_96_; 
v_res_96_ = l_Std_DTreeMap_Raw_empty___redArg();
return v_res_96_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_empty(lean_object* v_00_u03b1_97_, lean_object* v_00_u03b2_98_, lean_object* v_cmp_99_){
_start:
{
lean_object* v___x_100_; 
v___x_100_ = lean_box(1);
return v___x_100_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_empty___boxed(lean_object* v_00_u03b1_101_, lean_object* v_00_u03b2_102_, lean_object* v_cmp_103_){
_start:
{
lean_object* v_res_104_; 
v_res_104_ = l_Std_DTreeMap_Raw_empty(v_00_u03b1_101_, v_00_u03b2_102_, v_cmp_103_);
lean_dec_ref(v_cmp_103_);
return v_res_104_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instEmptyCollection___redArg(){
_start:
{
lean_object* v___x_106_; 
v___x_106_ = lean_box(1);
return v___x_106_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instEmptyCollection___redArg___boxed(lean_object* v___dummy_107_){
_start:
{
lean_object* v_res_108_; 
v_res_108_ = l_Std_DTreeMap_Raw_instEmptyCollection___redArg();
return v_res_108_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instEmptyCollection(lean_object* v_00_u03b1_109_, lean_object* v_00_u03b2_110_, lean_object* v_cmp_111_){
_start:
{
lean_object* v___x_112_; 
v___x_112_ = lean_box(1);
return v___x_112_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instEmptyCollection___boxed(lean_object* v_00_u03b1_113_, lean_object* v_00_u03b2_114_, lean_object* v_cmp_115_){
_start:
{
lean_object* v_res_116_; 
v_res_116_ = l_Std_DTreeMap_Raw_instEmptyCollection(v_00_u03b1_113_, v_00_u03b2_114_, v_cmp_115_);
lean_dec_ref(v_cmp_115_);
return v_res_116_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instInhabited___redArg(){
_start:
{
lean_object* v___x_118_; 
v___x_118_ = lean_box(1);
return v___x_118_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instInhabited___redArg___boxed(lean_object* v___dummy_119_){
_start:
{
lean_object* v_res_120_; 
v_res_120_ = l_Std_DTreeMap_Raw_instInhabited___redArg();
return v_res_120_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instInhabited(lean_object* v_00_u03b1_121_, lean_object* v_00_u03b2_122_, lean_object* v_cmp_123_){
_start:
{
lean_object* v___x_124_; 
v___x_124_ = lean_box(1);
return v___x_124_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instInhabited___boxed(lean_object* v_00_u03b1_125_, lean_object* v_00_u03b2_126_, lean_object* v_cmp_127_){
_start:
{
lean_object* v_res_128_; 
v_res_128_ = l_Std_DTreeMap_Raw_instInhabited(v_00_u03b1_125_, v_00_u03b2_126_, v_cmp_127_);
lean_dec_ref(v_cmp_127_);
return v_res_128_;
}
}
static lean_object* _init_l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__4(void){
_start:
{
lean_object* v___x_168_; lean_object* v___x_169_; 
v___x_168_ = ((lean_object*)(l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__3));
v___x_169_ = l_String_toRawSubstring_x27(v___x_168_);
return v___x_169_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1(lean_object* v_x_188_, lean_object* v_a_189_, lean_object* v_a_190_){
_start:
{
lean_object* v___x_191_; uint8_t v___x_192_; 
v___x_191_ = ((lean_object*)(l_Std_DTreeMap_Raw_term___x7em___00__closed__4));
lean_inc(v_x_188_);
v___x_192_ = l_Lean_Syntax_isOfKind(v_x_188_, v___x_191_);
if (v___x_192_ == 0)
{
lean_object* v___x_193_; lean_object* v___x_194_; 
lean_dec(v_x_188_);
v___x_193_ = lean_box(1);
v___x_194_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_194_, 0, v___x_193_);
lean_ctor_set(v___x_194_, 1, v_a_190_);
return v___x_194_;
}
else
{
lean_object* v_quotContext_195_; lean_object* v_currMacroScope_196_; lean_object* v_ref_197_; lean_object* v___x_198_; lean_object* v___x_199_; lean_object* v___x_200_; lean_object* v___x_201_; uint8_t v___x_202_; lean_object* v___x_203_; lean_object* v___x_204_; lean_object* v___x_205_; lean_object* v___x_206_; lean_object* v___x_207_; lean_object* v___x_208_; lean_object* v___x_209_; lean_object* v___x_210_; lean_object* v___x_211_; lean_object* v___x_212_; lean_object* v___x_213_; 
v_quotContext_195_ = lean_ctor_get(v_a_189_, 1);
v_currMacroScope_196_ = lean_ctor_get(v_a_189_, 2);
v_ref_197_ = lean_ctor_get(v_a_189_, 5);
v___x_198_ = lean_unsigned_to_nat(0u);
v___x_199_ = l_Lean_Syntax_getArg(v_x_188_, v___x_198_);
v___x_200_ = lean_unsigned_to_nat(2u);
v___x_201_ = l_Lean_Syntax_getArg(v_x_188_, v___x_200_);
lean_dec(v_x_188_);
v___x_202_ = 0;
v___x_203_ = l_Lean_SourceInfo_fromRef(v_ref_197_, v___x_202_);
v___x_204_ = ((lean_object*)(l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__2));
v___x_205_ = lean_obj_once(&l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__4, &l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__4_once, _init_l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__4);
v___x_206_ = ((lean_object*)(l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__5));
lean_inc(v_currMacroScope_196_);
lean_inc(v_quotContext_195_);
v___x_207_ = l_Lean_addMacroScope(v_quotContext_195_, v___x_206_, v_currMacroScope_196_);
v___x_208_ = ((lean_object*)(l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__10));
lean_inc_n(v___x_203_, 2);
v___x_209_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_209_, 0, v___x_203_);
lean_ctor_set(v___x_209_, 1, v___x_205_);
lean_ctor_set(v___x_209_, 2, v___x_207_);
lean_ctor_set(v___x_209_, 3, v___x_208_);
v___x_210_ = ((lean_object*)(l_Std_DTreeMap_Raw___auto__1___closed__9));
v___x_211_ = l_Lean_Syntax_node2(v___x_203_, v___x_210_, v___x_199_, v___x_201_);
v___x_212_ = l_Lean_Syntax_node2(v___x_203_, v___x_204_, v___x_209_, v___x_211_);
v___x_213_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_213_, 0, v___x_212_);
lean_ctor_set(v___x_213_, 1, v_a_190_);
return v___x_213_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___boxed(lean_object* v_x_214_, lean_object* v_a_215_, lean_object* v_a_216_){
_start:
{
lean_object* v_res_217_; 
v_res_217_ = l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1(v_x_214_, v_a_215_, v_a_216_);
lean_dec_ref(v_a_215_);
return v_res_217_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______unexpand__Std__DTreeMap__Raw__Equiv__1(lean_object* v_x_221_, lean_object* v_a_222_, lean_object* v_a_223_){
_start:
{
lean_object* v___x_224_; uint8_t v___x_225_; 
v___x_224_ = ((lean_object*)(l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__2));
lean_inc(v_x_221_);
v___x_225_ = l_Lean_Syntax_isOfKind(v_x_221_, v___x_224_);
if (v___x_225_ == 0)
{
lean_object* v___x_226_; lean_object* v___x_227_; 
lean_dec(v_x_221_);
v___x_226_ = lean_box(0);
v___x_227_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_227_, 0, v___x_226_);
lean_ctor_set(v___x_227_, 1, v_a_223_);
return v___x_227_;
}
else
{
lean_object* v___x_228_; lean_object* v___x_229_; lean_object* v___x_230_; uint8_t v___x_231_; 
v___x_228_ = lean_unsigned_to_nat(0u);
v___x_229_ = l_Lean_Syntax_getArg(v_x_221_, v___x_228_);
v___x_230_ = ((lean_object*)(l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______unexpand__Std__DTreeMap__Raw__Equiv__1___closed__1));
lean_inc(v___x_229_);
v___x_231_ = l_Lean_Syntax_isOfKind(v___x_229_, v___x_230_);
if (v___x_231_ == 0)
{
lean_object* v___x_232_; lean_object* v___x_233_; 
lean_dec(v___x_229_);
lean_dec(v_x_221_);
v___x_232_ = lean_box(0);
v___x_233_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_233_, 0, v___x_232_);
lean_ctor_set(v___x_233_, 1, v_a_223_);
return v___x_233_;
}
else
{
lean_object* v___x_234_; lean_object* v___x_235_; lean_object* v___x_236_; uint8_t v___x_237_; 
v___x_234_ = lean_unsigned_to_nat(1u);
v___x_235_ = l_Lean_Syntax_getArg(v_x_221_, v___x_234_);
lean_dec(v_x_221_);
v___x_236_ = lean_unsigned_to_nat(2u);
lean_inc(v___x_235_);
v___x_237_ = l_Lean_Syntax_matchesNull(v___x_235_, v___x_236_);
if (v___x_237_ == 0)
{
lean_object* v___x_238_; lean_object* v___x_239_; 
lean_dec(v___x_235_);
lean_dec(v___x_229_);
v___x_238_ = lean_box(0);
v___x_239_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_239_, 0, v___x_238_);
lean_ctor_set(v___x_239_, 1, v_a_223_);
return v___x_239_;
}
else
{
lean_object* v___x_240_; lean_object* v___x_241_; lean_object* v_ref_242_; uint8_t v___x_243_; lean_object* v___x_244_; lean_object* v___x_245_; lean_object* v___x_246_; lean_object* v___x_247_; lean_object* v___x_248_; lean_object* v___x_249_; 
v___x_240_ = l_Lean_Syntax_getArg(v___x_235_, v___x_228_);
v___x_241_ = l_Lean_Syntax_getArg(v___x_235_, v___x_234_);
lean_dec(v___x_235_);
v_ref_242_ = l_Lean_replaceRef(v___x_229_, v_a_222_);
lean_dec(v___x_229_);
v___x_243_ = 0;
v___x_244_ = l_Lean_SourceInfo_fromRef(v_ref_242_, v___x_243_);
lean_dec(v_ref_242_);
v___x_245_ = ((lean_object*)(l_Std_DTreeMap_Raw_term___x7em___00__closed__4));
v___x_246_ = ((lean_object*)(l_Std_DTreeMap_Raw_term___x7em___00__closed__7));
lean_inc(v___x_244_);
v___x_247_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_247_, 0, v___x_244_);
lean_ctor_set(v___x_247_, 1, v___x_246_);
v___x_248_ = l_Lean_Syntax_node3(v___x_244_, v___x_245_, v___x_240_, v___x_247_, v___x_241_);
v___x_249_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_249_, 0, v___x_248_);
lean_ctor_set(v___x_249_, 1, v_a_223_);
return v___x_249_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______unexpand__Std__DTreeMap__Raw__Equiv__1___boxed(lean_object* v_x_250_, lean_object* v_a_251_, lean_object* v_a_252_){
_start:
{
lean_object* v_res_253_; 
v_res_253_ = l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______unexpand__Std__DTreeMap__Raw__Equiv__1(v_x_250_, v_a_251_, v_a_252_);
lean_dec(v_a_251_);
return v_res_253_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_insert___redArg(lean_object* v_cmp_254_, lean_object* v_t_255_, lean_object* v_a_256_, lean_object* v_b_257_){
_start:
{
lean_object* v___x_258_; 
v___x_258_ = l_Std_DTreeMap_Internal_Impl_insert_x21___redArg(v_cmp_254_, v_a_256_, v_b_257_, v_t_255_);
return v___x_258_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_insert(lean_object* v_00_u03b1_259_, lean_object* v_00_u03b2_260_, lean_object* v_cmp_261_, lean_object* v_t_262_, lean_object* v_a_263_, lean_object* v_b_264_){
_start:
{
lean_object* v___x_265_; 
v___x_265_ = l_Std_DTreeMap_Internal_Impl_insert_x21___redArg(v_cmp_261_, v_a_263_, v_b_264_, v_t_262_);
return v___x_265_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instSingletonSigma___redArg___lam__0(lean_object* v_cmp_266_, lean_object* v_e_267_){
_start:
{
lean_object* v_fst_268_; lean_object* v_snd_269_; lean_object* v___x_270_; lean_object* v___x_271_; 
v_fst_268_ = lean_ctor_get(v_e_267_, 0);
lean_inc(v_fst_268_);
v_snd_269_ = lean_ctor_get(v_e_267_, 1);
lean_inc(v_snd_269_);
lean_dec_ref(v_e_267_);
v___x_270_ = lean_box(1);
v___x_271_ = l_Std_DTreeMap_Internal_Impl_insert_x21___redArg(v_cmp_266_, v_fst_268_, v_snd_269_, v___x_270_);
return v___x_271_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instSingletonSigma___redArg(lean_object* v_cmp_272_){
_start:
{
lean_object* v___f_273_; 
v___f_273_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_instSingletonSigma___redArg___lam__0), 2, 1);
lean_closure_set(v___f_273_, 0, v_cmp_272_);
return v___f_273_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instSingletonSigma(lean_object* v_00_u03b1_274_, lean_object* v_00_u03b2_275_, lean_object* v_cmp_276_){
_start:
{
lean_object* v___f_277_; 
v___f_277_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_instSingletonSigma___redArg___lam__0), 2, 1);
lean_closure_set(v___f_277_, 0, v_cmp_276_);
return v___f_277_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instInsertSigma___redArg___lam__0(lean_object* v_cmp_278_, lean_object* v_e_279_, lean_object* v_s_280_){
_start:
{
lean_object* v_fst_281_; lean_object* v_snd_282_; lean_object* v___x_283_; 
v_fst_281_ = lean_ctor_get(v_e_279_, 0);
lean_inc(v_fst_281_);
v_snd_282_ = lean_ctor_get(v_e_279_, 1);
lean_inc(v_snd_282_);
lean_dec_ref(v_e_279_);
v___x_283_ = l_Std_DTreeMap_Internal_Impl_insert_x21___redArg(v_cmp_278_, v_fst_281_, v_snd_282_, v_s_280_);
return v___x_283_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instInsertSigma___redArg(lean_object* v_cmp_284_){
_start:
{
lean_object* v___f_285_; 
v___f_285_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_instInsertSigma___redArg___lam__0), 3, 1);
lean_closure_set(v___f_285_, 0, v_cmp_284_);
return v___f_285_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instInsertSigma(lean_object* v_00_u03b1_286_, lean_object* v_00_u03b2_287_, lean_object* v_cmp_288_){
_start:
{
lean_object* v___f_289_; 
v___f_289_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_instInsertSigma___redArg___lam__0), 3, 1);
lean_closure_set(v___f_289_, 0, v_cmp_288_);
return v___f_289_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_insertIfNew___redArg(lean_object* v_cmp_290_, lean_object* v_t_291_, lean_object* v_a_292_, lean_object* v_b_293_){
_start:
{
uint8_t v___x_294_; 
lean_inc(v_t_291_);
lean_inc(v_a_292_);
lean_inc_ref(v_cmp_290_);
v___x_294_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_290_, v_a_292_, v_t_291_);
if (v___x_294_ == 0)
{
lean_object* v___x_295_; 
v___x_295_ = l_Std_DTreeMap_Internal_Impl_insert_x21___redArg(v_cmp_290_, v_a_292_, v_b_293_, v_t_291_);
return v___x_295_;
}
else
{
lean_dec(v_b_293_);
lean_dec(v_a_292_);
lean_dec_ref(v_cmp_290_);
return v_t_291_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_insertIfNew(lean_object* v_00_u03b1_296_, lean_object* v_00_u03b2_297_, lean_object* v_cmp_298_, lean_object* v_t_299_, lean_object* v_a_300_, lean_object* v_b_301_){
_start:
{
uint8_t v___x_302_; 
lean_inc(v_t_299_);
lean_inc(v_a_300_);
lean_inc_ref(v_cmp_298_);
v___x_302_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_298_, v_a_300_, v_t_299_);
if (v___x_302_ == 0)
{
lean_object* v___x_303_; 
v___x_303_ = l_Std_DTreeMap_Internal_Impl_insert_x21___redArg(v_cmp_298_, v_a_300_, v_b_301_, v_t_299_);
return v___x_303_;
}
else
{
lean_dec(v_b_301_);
lean_dec(v_a_300_);
lean_dec_ref(v_cmp_298_);
return v_t_299_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_containsThenInsert___redArg(lean_object* v_cmp_304_, lean_object* v_t_305_, lean_object* v_a_306_, lean_object* v_b_307_){
_start:
{
lean_object* v_sz_308_; lean_object* v_m_309_; lean_object* v___y_311_; 
v_sz_308_ = l_Std_DTreeMap_Internal_Impl_containsThenInsert_x21_size___redArg(v_t_305_);
v_m_309_ = l_Std_DTreeMap_Internal_Impl_insert_x21___redArg(v_cmp_304_, v_a_306_, v_b_307_, v_t_305_);
if (lean_obj_tag(v_m_309_) == 0)
{
lean_object* v_size_315_; 
v_size_315_ = lean_ctor_get(v_m_309_, 0);
lean_inc(v_size_315_);
v___y_311_ = v_size_315_;
goto v___jp_310_;
}
else
{
lean_object* v___x_316_; 
v___x_316_ = lean_unsigned_to_nat(0u);
v___y_311_ = v___x_316_;
goto v___jp_310_;
}
v___jp_310_:
{
uint8_t v___x_312_; lean_object* v___x_313_; lean_object* v___x_314_; 
v___x_312_ = lean_nat_dec_eq(v_sz_308_, v___y_311_);
lean_dec(v___y_311_);
lean_dec(v_sz_308_);
v___x_313_ = lean_box(v___x_312_);
v___x_314_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_314_, 0, v___x_313_);
lean_ctor_set(v___x_314_, 1, v_m_309_);
return v___x_314_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_containsThenInsert(lean_object* v_00_u03b1_317_, lean_object* v_00_u03b2_318_, lean_object* v_cmp_319_, lean_object* v_t_320_, lean_object* v_a_321_, lean_object* v_b_322_){
_start:
{
lean_object* v_sz_323_; lean_object* v_m_324_; lean_object* v___y_326_; 
v_sz_323_ = l_Std_DTreeMap_Internal_Impl_containsThenInsert_x21_size___redArg(v_t_320_);
v_m_324_ = l_Std_DTreeMap_Internal_Impl_insert_x21___redArg(v_cmp_319_, v_a_321_, v_b_322_, v_t_320_);
if (lean_obj_tag(v_m_324_) == 0)
{
lean_object* v_size_330_; 
v_size_330_ = lean_ctor_get(v_m_324_, 0);
lean_inc(v_size_330_);
v___y_326_ = v_size_330_;
goto v___jp_325_;
}
else
{
lean_object* v___x_331_; 
v___x_331_ = lean_unsigned_to_nat(0u);
v___y_326_ = v___x_331_;
goto v___jp_325_;
}
v___jp_325_:
{
uint8_t v___x_327_; lean_object* v___x_328_; lean_object* v___x_329_; 
v___x_327_ = lean_nat_dec_eq(v_sz_323_, v___y_326_);
lean_dec(v___y_326_);
lean_dec(v_sz_323_);
v___x_328_ = lean_box(v___x_327_);
v___x_329_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_329_, 0, v___x_328_);
lean_ctor_set(v___x_329_, 1, v_m_324_);
return v___x_329_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_containsThenInsertIfNew___redArg(lean_object* v_cmp_332_, lean_object* v_t_333_, lean_object* v_a_334_, lean_object* v_b_335_){
_start:
{
uint8_t v___x_336_; 
lean_inc(v_t_333_);
lean_inc(v_a_334_);
lean_inc_ref(v_cmp_332_);
v___x_336_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_332_, v_a_334_, v_t_333_);
if (v___x_336_ == 0)
{
lean_object* v___x_337_; lean_object* v___x_338_; lean_object* v___x_339_; 
v___x_337_ = l_Std_DTreeMap_Internal_Impl_insert_x21___redArg(v_cmp_332_, v_a_334_, v_b_335_, v_t_333_);
v___x_338_ = lean_box(v___x_336_);
v___x_339_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_339_, 0, v___x_338_);
lean_ctor_set(v___x_339_, 1, v___x_337_);
return v___x_339_;
}
else
{
lean_object* v___x_340_; lean_object* v___x_341_; 
lean_dec(v_b_335_);
lean_dec(v_a_334_);
lean_dec_ref(v_cmp_332_);
v___x_340_ = lean_box(v___x_336_);
v___x_341_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_341_, 0, v___x_340_);
lean_ctor_set(v___x_341_, 1, v_t_333_);
return v___x_341_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_containsThenInsertIfNew(lean_object* v_00_u03b1_342_, lean_object* v_00_u03b2_343_, lean_object* v_cmp_344_, lean_object* v_t_345_, lean_object* v_a_346_, lean_object* v_b_347_){
_start:
{
uint8_t v___x_348_; 
lean_inc(v_t_345_);
lean_inc(v_a_346_);
lean_inc_ref(v_cmp_344_);
v___x_348_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_344_, v_a_346_, v_t_345_);
if (v___x_348_ == 0)
{
lean_object* v___x_349_; lean_object* v___x_350_; lean_object* v___x_351_; 
v___x_349_ = l_Std_DTreeMap_Internal_Impl_insert_x21___redArg(v_cmp_344_, v_a_346_, v_b_347_, v_t_345_);
v___x_350_ = lean_box(v___x_348_);
v___x_351_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_351_, 0, v___x_350_);
lean_ctor_set(v___x_351_, 1, v___x_349_);
return v___x_351_;
}
else
{
lean_object* v___x_352_; lean_object* v___x_353_; 
lean_dec(v_b_347_);
lean_dec(v_a_346_);
lean_dec_ref(v_cmp_344_);
v___x_352_ = lean_box(v___x_348_);
v___x_353_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_353_, 0, v___x_352_);
lean_ctor_set(v___x_353_, 1, v_t_345_);
return v___x_353_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getThenInsertIfNew_x3f___redArg(lean_object* v_cmp_354_, lean_object* v_t_355_, lean_object* v_a_356_, lean_object* v_b_357_){
_start:
{
lean_object* v___x_358_; 
lean_inc(v_a_356_);
lean_inc(v_t_355_);
lean_inc_ref(v_cmp_354_);
v___x_358_ = l_Std_DTreeMap_Internal_Impl_get_x3f___redArg(v_cmp_354_, v_t_355_, v_a_356_);
if (lean_obj_tag(v___x_358_) == 0)
{
uint8_t v___x_359_; 
lean_inc(v_t_355_);
lean_inc(v_a_356_);
lean_inc_ref(v_cmp_354_);
v___x_359_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_354_, v_a_356_, v_t_355_);
if (v___x_359_ == 0)
{
lean_object* v___x_360_; lean_object* v___x_361_; 
v___x_360_ = l_Std_DTreeMap_Internal_Impl_insert_x21___redArg(v_cmp_354_, v_a_356_, v_b_357_, v_t_355_);
v___x_361_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_361_, 0, v___x_358_);
lean_ctor_set(v___x_361_, 1, v___x_360_);
return v___x_361_;
}
else
{
lean_object* v___x_362_; 
lean_dec(v_b_357_);
lean_dec(v_a_356_);
lean_dec_ref(v_cmp_354_);
v___x_362_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_362_, 0, v___x_358_);
lean_ctor_set(v___x_362_, 1, v_t_355_);
return v___x_362_;
}
}
else
{
lean_object* v___x_363_; 
lean_dec(v_b_357_);
lean_dec(v_a_356_);
lean_dec_ref(v_cmp_354_);
v___x_363_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_363_, 0, v___x_358_);
lean_ctor_set(v___x_363_, 1, v_t_355_);
return v___x_363_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getThenInsertIfNew_x3f(lean_object* v_00_u03b1_364_, lean_object* v_00_u03b2_365_, lean_object* v_cmp_366_, lean_object* v_inst_367_, lean_object* v_t_368_, lean_object* v_a_369_, lean_object* v_b_370_){
_start:
{
lean_object* v___x_371_; 
lean_inc(v_a_369_);
lean_inc(v_t_368_);
lean_inc_ref(v_cmp_366_);
v___x_371_ = l_Std_DTreeMap_Internal_Impl_get_x3f___redArg(v_cmp_366_, v_t_368_, v_a_369_);
if (lean_obj_tag(v___x_371_) == 0)
{
uint8_t v___x_372_; 
lean_inc(v_t_368_);
lean_inc(v_a_369_);
lean_inc_ref(v_cmp_366_);
v___x_372_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_366_, v_a_369_, v_t_368_);
if (v___x_372_ == 0)
{
lean_object* v___x_373_; lean_object* v___x_374_; 
v___x_373_ = l_Std_DTreeMap_Internal_Impl_insert_x21___redArg(v_cmp_366_, v_a_369_, v_b_370_, v_t_368_);
v___x_374_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_374_, 0, v___x_371_);
lean_ctor_set(v___x_374_, 1, v___x_373_);
return v___x_374_;
}
else
{
lean_object* v___x_375_; 
lean_dec(v_b_370_);
lean_dec(v_a_369_);
lean_dec_ref(v_cmp_366_);
v___x_375_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_375_, 0, v___x_371_);
lean_ctor_set(v___x_375_, 1, v_t_368_);
return v___x_375_;
}
}
else
{
lean_object* v___x_376_; 
lean_dec(v_b_370_);
lean_dec(v_a_369_);
lean_dec_ref(v_cmp_366_);
v___x_376_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_376_, 0, v___x_371_);
lean_ctor_set(v___x_376_, 1, v_t_368_);
return v___x_376_;
}
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Raw_contains___redArg(lean_object* v_cmp_377_, lean_object* v_t_378_, lean_object* v_a_379_){
_start:
{
uint8_t v___x_380_; 
v___x_380_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_377_, v_a_379_, v_t_378_);
return v___x_380_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_contains___redArg___boxed(lean_object* v_cmp_381_, lean_object* v_t_382_, lean_object* v_a_383_){
_start:
{
uint8_t v_res_384_; lean_object* v_r_385_; 
v_res_384_ = l_Std_DTreeMap_Raw_contains___redArg(v_cmp_381_, v_t_382_, v_a_383_);
v_r_385_ = lean_box(v_res_384_);
return v_r_385_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Raw_contains(lean_object* v_00_u03b1_386_, lean_object* v_00_u03b2_387_, lean_object* v_cmp_388_, lean_object* v_t_389_, lean_object* v_a_390_){
_start:
{
uint8_t v___x_391_; 
v___x_391_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_388_, v_a_390_, v_t_389_);
return v___x_391_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_contains___boxed(lean_object* v_00_u03b1_392_, lean_object* v_00_u03b2_393_, lean_object* v_cmp_394_, lean_object* v_t_395_, lean_object* v_a_396_){
_start:
{
uint8_t v_res_397_; lean_object* v_r_398_; 
v_res_397_ = l_Std_DTreeMap_Raw_contains(v_00_u03b1_392_, v_00_u03b2_393_, v_cmp_394_, v_t_395_, v_a_396_);
v_r_398_ = lean_box(v_res_397_);
return v_r_398_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instMembership___redArg(){
_start:
{
lean_object* v___x_400_; 
v___x_400_ = lean_box(0);
return v___x_400_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instMembership___redArg___boxed(lean_object* v___dummy_401_){
_start:
{
lean_object* v_res_402_; 
v_res_402_ = l_Std_DTreeMap_Raw_instMembership___redArg();
return v_res_402_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instMembership(lean_object* v_00_u03b1_403_, lean_object* v_00_u03b2_404_, lean_object* v_cmp_405_){
_start:
{
lean_object* v___x_406_; 
v___x_406_ = lean_box(0);
return v___x_406_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instMembership___boxed(lean_object* v_00_u03b1_407_, lean_object* v_00_u03b2_408_, lean_object* v_cmp_409_){
_start:
{
lean_object* v_res_410_; 
v_res_410_ = l_Std_DTreeMap_Raw_instMembership(v_00_u03b1_407_, v_00_u03b2_408_, v_cmp_409_);
lean_dec_ref(v_cmp_409_);
return v_res_410_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Raw_instDecidableMem___redArg(lean_object* v_cmp_411_, lean_object* v_t_412_, lean_object* v_a_413_){
_start:
{
uint8_t v___x_414_; 
v___x_414_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_411_, v_a_413_, v_t_412_);
return v___x_414_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instDecidableMem___redArg___boxed(lean_object* v_cmp_415_, lean_object* v_t_416_, lean_object* v_a_417_){
_start:
{
uint8_t v_res_418_; lean_object* v_r_419_; 
v_res_418_ = l_Std_DTreeMap_Raw_instDecidableMem___redArg(v_cmp_415_, v_t_416_, v_a_417_);
v_r_419_ = lean_box(v_res_418_);
return v_r_419_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Raw_instDecidableMem(lean_object* v_00_u03b1_420_, lean_object* v_00_u03b2_421_, lean_object* v_cmp_422_, lean_object* v_t_423_, lean_object* v_a_424_){
_start:
{
uint8_t v___x_425_; 
v___x_425_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_422_, v_a_424_, v_t_423_);
return v___x_425_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instDecidableMem___boxed(lean_object* v_00_u03b1_426_, lean_object* v_00_u03b2_427_, lean_object* v_cmp_428_, lean_object* v_t_429_, lean_object* v_a_430_){
_start:
{
uint8_t v_res_431_; lean_object* v_r_432_; 
v_res_431_ = l_Std_DTreeMap_Raw_instDecidableMem(v_00_u03b1_426_, v_00_u03b2_427_, v_cmp_428_, v_t_429_, v_a_430_);
v_r_432_ = lean_box(v_res_431_);
return v_r_432_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_size___redArg(lean_object* v_t_433_){
_start:
{
if (lean_obj_tag(v_t_433_) == 0)
{
lean_object* v_size_434_; 
v_size_434_ = lean_ctor_get(v_t_433_, 0);
lean_inc(v_size_434_);
return v_size_434_;
}
else
{
lean_object* v___x_435_; 
v___x_435_ = lean_unsigned_to_nat(0u);
return v___x_435_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_size___redArg___boxed(lean_object* v_t_436_){
_start:
{
lean_object* v_res_437_; 
v_res_437_ = l_Std_DTreeMap_Raw_size___redArg(v_t_436_);
lean_dec(v_t_436_);
return v_res_437_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_size(lean_object* v_00_u03b1_438_, lean_object* v_00_u03b2_439_, lean_object* v_cmp_440_, lean_object* v_t_441_){
_start:
{
if (lean_obj_tag(v_t_441_) == 0)
{
lean_object* v_size_442_; 
v_size_442_ = lean_ctor_get(v_t_441_, 0);
lean_inc(v_size_442_);
return v_size_442_;
}
else
{
lean_object* v___x_443_; 
v___x_443_ = lean_unsigned_to_nat(0u);
return v___x_443_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_size___boxed(lean_object* v_00_u03b1_444_, lean_object* v_00_u03b2_445_, lean_object* v_cmp_446_, lean_object* v_t_447_){
_start:
{
lean_object* v_res_448_; 
v_res_448_ = l_Std_DTreeMap_Raw_size(v_00_u03b1_444_, v_00_u03b2_445_, v_cmp_446_, v_t_447_);
lean_dec(v_t_447_);
lean_dec_ref(v_cmp_446_);
return v_res_448_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Raw_isEmpty___redArg(lean_object* v_t_449_){
_start:
{
if (lean_obj_tag(v_t_449_) == 0)
{
uint8_t v___x_450_; 
v___x_450_ = 0;
return v___x_450_;
}
else
{
uint8_t v___x_451_; 
v___x_451_ = 1;
return v___x_451_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_isEmpty___redArg___boxed(lean_object* v_t_452_){
_start:
{
uint8_t v_res_453_; lean_object* v_r_454_; 
v_res_453_ = l_Std_DTreeMap_Raw_isEmpty___redArg(v_t_452_);
lean_dec(v_t_452_);
v_r_454_ = lean_box(v_res_453_);
return v_r_454_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Raw_isEmpty(lean_object* v_00_u03b1_455_, lean_object* v_00_u03b2_456_, lean_object* v_cmp_457_, lean_object* v_t_458_){
_start:
{
if (lean_obj_tag(v_t_458_) == 0)
{
uint8_t v___x_459_; 
v___x_459_ = 0;
return v___x_459_;
}
else
{
uint8_t v___x_460_; 
v___x_460_ = 1;
return v___x_460_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_isEmpty___boxed(lean_object* v_00_u03b1_461_, lean_object* v_00_u03b2_462_, lean_object* v_cmp_463_, lean_object* v_t_464_){
_start:
{
uint8_t v_res_465_; lean_object* v_r_466_; 
v_res_465_ = l_Std_DTreeMap_Raw_isEmpty(v_00_u03b1_461_, v_00_u03b2_462_, v_cmp_463_, v_t_464_);
lean_dec(v_t_464_);
lean_dec_ref(v_cmp_463_);
v_r_466_ = lean_box(v_res_465_);
return v_r_466_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_erase___redArg(lean_object* v_cmp_467_, lean_object* v_t_468_, lean_object* v_a_469_){
_start:
{
lean_object* v___x_470_; 
v___x_470_ = l_Std_DTreeMap_Internal_Impl_erase_x21___redArg(v_cmp_467_, v_a_469_, v_t_468_);
return v___x_470_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_erase(lean_object* v_00_u03b1_471_, lean_object* v_00_u03b2_472_, lean_object* v_cmp_473_, lean_object* v_t_474_, lean_object* v_a_475_){
_start:
{
lean_object* v___x_476_; 
v___x_476_ = l_Std_DTreeMap_Internal_Impl_erase_x21___redArg(v_cmp_473_, v_a_475_, v_t_474_);
return v___x_476_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_get_x3f___redArg(lean_object* v_cmp_477_, lean_object* v_t_478_, lean_object* v_a_479_){
_start:
{
lean_object* v___x_480_; 
v___x_480_ = l_Std_DTreeMap_Internal_Impl_get_x3f___redArg(v_cmp_477_, v_t_478_, v_a_479_);
return v___x_480_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_get_x3f(lean_object* v_00_u03b1_481_, lean_object* v_00_u03b2_482_, lean_object* v_cmp_483_, lean_object* v_inst_484_, lean_object* v_t_485_, lean_object* v_a_486_){
_start:
{
lean_object* v___x_487_; 
v___x_487_ = l_Std_DTreeMap_Internal_Impl_get_x3f___redArg(v_cmp_483_, v_t_485_, v_a_486_);
return v___x_487_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_get___redArg(lean_object* v_cmp_488_, lean_object* v_t_489_, lean_object* v_a_490_){
_start:
{
lean_object* v___x_491_; 
v___x_491_ = l_Std_DTreeMap_Internal_Impl_get___redArg(v_cmp_488_, v_t_489_, v_a_490_);
return v___x_491_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_get(lean_object* v_00_u03b1_492_, lean_object* v_00_u03b2_493_, lean_object* v_cmp_494_, lean_object* v_inst_495_, lean_object* v_t_496_, lean_object* v_a_497_, lean_object* v_h_498_){
_start:
{
lean_object* v___x_499_; 
v___x_499_ = l_Std_DTreeMap_Internal_Impl_get___redArg(v_cmp_494_, v_t_496_, v_a_497_);
return v___x_499_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_get_x21___redArg(lean_object* v_cmp_500_, lean_object* v_t_501_, lean_object* v_a_502_, lean_object* v_inst_503_){
_start:
{
lean_object* v___x_504_; 
v___x_504_ = l_Std_DTreeMap_Internal_Impl_get_x21___redArg(v_cmp_500_, v_t_501_, v_a_502_, v_inst_503_);
return v___x_504_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_get_x21___redArg___boxed(lean_object* v_cmp_505_, lean_object* v_t_506_, lean_object* v_a_507_, lean_object* v_inst_508_){
_start:
{
lean_object* v_res_509_; 
v_res_509_ = l_Std_DTreeMap_Raw_get_x21___redArg(v_cmp_505_, v_t_506_, v_a_507_, v_inst_508_);
lean_dec(v_inst_508_);
return v_res_509_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_get_x21(lean_object* v_00_u03b1_510_, lean_object* v_00_u03b2_511_, lean_object* v_cmp_512_, lean_object* v_inst_513_, lean_object* v_t_514_, lean_object* v_a_515_, lean_object* v_inst_516_){
_start:
{
lean_object* v___x_517_; 
v___x_517_ = l_Std_DTreeMap_Internal_Impl_get_x21___redArg(v_cmp_512_, v_t_514_, v_a_515_, v_inst_516_);
return v___x_517_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_get_x21___boxed(lean_object* v_00_u03b1_518_, lean_object* v_00_u03b2_519_, lean_object* v_cmp_520_, lean_object* v_inst_521_, lean_object* v_t_522_, lean_object* v_a_523_, lean_object* v_inst_524_){
_start:
{
lean_object* v_res_525_; 
v_res_525_ = l_Std_DTreeMap_Raw_get_x21(v_00_u03b1_518_, v_00_u03b2_519_, v_cmp_520_, v_inst_521_, v_t_522_, v_a_523_, v_inst_524_);
lean_dec(v_inst_524_);
return v_res_525_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getD___redArg(lean_object* v_cmp_526_, lean_object* v_t_527_, lean_object* v_a_528_, lean_object* v_fallback_529_){
_start:
{
lean_object* v___x_530_; 
v___x_530_ = l_Std_DTreeMap_Internal_Impl_getD___redArg(v_cmp_526_, v_t_527_, v_a_528_, v_fallback_529_);
return v___x_530_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getD___redArg___boxed(lean_object* v_cmp_531_, lean_object* v_t_532_, lean_object* v_a_533_, lean_object* v_fallback_534_){
_start:
{
lean_object* v_res_535_; 
v_res_535_ = l_Std_DTreeMap_Raw_getD___redArg(v_cmp_531_, v_t_532_, v_a_533_, v_fallback_534_);
lean_dec(v_fallback_534_);
return v_res_535_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getD(lean_object* v_00_u03b1_536_, lean_object* v_00_u03b2_537_, lean_object* v_cmp_538_, lean_object* v_inst_539_, lean_object* v_t_540_, lean_object* v_a_541_, lean_object* v_fallback_542_){
_start:
{
lean_object* v___x_543_; 
v___x_543_ = l_Std_DTreeMap_Internal_Impl_getD___redArg(v_cmp_538_, v_t_540_, v_a_541_, v_fallback_542_);
return v___x_543_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getD___boxed(lean_object* v_00_u03b1_544_, lean_object* v_00_u03b2_545_, lean_object* v_cmp_546_, lean_object* v_inst_547_, lean_object* v_t_548_, lean_object* v_a_549_, lean_object* v_fallback_550_){
_start:
{
lean_object* v_res_551_; 
v_res_551_ = l_Std_DTreeMap_Raw_getD(v_00_u03b1_544_, v_00_u03b2_545_, v_cmp_546_, v_inst_547_, v_t_548_, v_a_549_, v_fallback_550_);
lean_dec(v_fallback_550_);
return v_res_551_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntry_x3f___redArg(lean_object* v_cmp_552_, lean_object* v_t_553_, lean_object* v_a_554_){
_start:
{
lean_object* v___x_555_; 
v___x_555_ = l_Std_DTreeMap_Internal_Impl_getEntry_x3f___redArg(v_cmp_552_, v_t_553_, v_a_554_);
return v___x_555_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntry_x3f(lean_object* v_00_u03b1_556_, lean_object* v_00_u03b2_557_, lean_object* v_cmp_558_, lean_object* v_t_559_, lean_object* v_a_560_){
_start:
{
lean_object* v___x_561_; 
v___x_561_ = l_Std_DTreeMap_Internal_Impl_getEntry_x3f___redArg(v_cmp_558_, v_t_559_, v_a_560_);
return v___x_561_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntry___redArg(lean_object* v_cmp_562_, lean_object* v_t_563_, lean_object* v_a_564_){
_start:
{
lean_object* v___x_565_; 
v___x_565_ = l_Std_DTreeMap_Internal_Impl_getEntry___redArg(v_cmp_562_, v_t_563_, v_a_564_);
return v___x_565_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntry(lean_object* v_00_u03b1_566_, lean_object* v_00_u03b2_567_, lean_object* v_cmp_568_, lean_object* v_inst_569_, lean_object* v_t_570_, lean_object* v_a_571_, lean_object* v_h_572_){
_start:
{
lean_object* v___x_573_; 
v___x_573_ = l_Std_DTreeMap_Internal_Impl_getEntry___redArg(v_cmp_568_, v_t_570_, v_a_571_);
return v___x_573_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntry_x21___redArg(lean_object* v_cmp_574_, lean_object* v_inst_575_, lean_object* v_t_576_, lean_object* v_a_577_){
_start:
{
lean_object* v___x_578_; 
v___x_578_ = l_Std_DTreeMap_Internal_Impl_getEntry_x21___redArg(v_cmp_574_, v_inst_575_, v_t_576_, v_a_577_);
return v___x_578_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntry_x21___redArg___boxed(lean_object* v_cmp_579_, lean_object* v_inst_580_, lean_object* v_t_581_, lean_object* v_a_582_){
_start:
{
lean_object* v_res_583_; 
v_res_583_ = l_Std_DTreeMap_Raw_getEntry_x21___redArg(v_cmp_579_, v_inst_580_, v_t_581_, v_a_582_);
lean_dec_ref(v_inst_580_);
return v_res_583_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntry_x21(lean_object* v_00_u03b1_584_, lean_object* v_00_u03b2_585_, lean_object* v_cmp_586_, lean_object* v_inst_587_, lean_object* v_t_588_, lean_object* v_a_589_){
_start:
{
lean_object* v___x_590_; 
v___x_590_ = l_Std_DTreeMap_Internal_Impl_getEntry_x21___redArg(v_cmp_586_, v_inst_587_, v_t_588_, v_a_589_);
return v___x_590_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntry_x21___boxed(lean_object* v_00_u03b1_591_, lean_object* v_00_u03b2_592_, lean_object* v_cmp_593_, lean_object* v_inst_594_, lean_object* v_t_595_, lean_object* v_a_596_){
_start:
{
lean_object* v_res_597_; 
v_res_597_ = l_Std_DTreeMap_Raw_getEntry_x21(v_00_u03b1_591_, v_00_u03b2_592_, v_cmp_593_, v_inst_594_, v_t_595_, v_a_596_);
lean_dec_ref(v_inst_594_);
return v_res_597_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryD___redArg(lean_object* v_cmp_598_, lean_object* v_t_599_, lean_object* v_a_600_, lean_object* v_fallback_601_){
_start:
{
lean_object* v___x_602_; 
v___x_602_ = l_Std_DTreeMap_Internal_Impl_getEntryD___redArg(v_cmp_598_, v_t_599_, v_a_600_, v_fallback_601_);
return v___x_602_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryD___redArg___boxed(lean_object* v_cmp_603_, lean_object* v_t_604_, lean_object* v_a_605_, lean_object* v_fallback_606_){
_start:
{
lean_object* v_res_607_; 
v_res_607_ = l_Std_DTreeMap_Raw_getEntryD___redArg(v_cmp_603_, v_t_604_, v_a_605_, v_fallback_606_);
lean_dec_ref(v_fallback_606_);
return v_res_607_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryD(lean_object* v_00_u03b1_608_, lean_object* v_00_u03b2_609_, lean_object* v_cmp_610_, lean_object* v_t_611_, lean_object* v_a_612_, lean_object* v_fallback_613_){
_start:
{
lean_object* v___x_614_; 
v___x_614_ = l_Std_DTreeMap_Internal_Impl_getEntryD___redArg(v_cmp_610_, v_t_611_, v_a_612_, v_fallback_613_);
return v___x_614_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryD___boxed(lean_object* v_00_u03b1_615_, lean_object* v_00_u03b2_616_, lean_object* v_cmp_617_, lean_object* v_t_618_, lean_object* v_a_619_, lean_object* v_fallback_620_){
_start:
{
lean_object* v_res_621_; 
v_res_621_ = l_Std_DTreeMap_Raw_getEntryD(v_00_u03b1_615_, v_00_u03b2_616_, v_cmp_617_, v_t_618_, v_a_619_, v_fallback_620_);
lean_dec_ref(v_fallback_620_);
return v_res_621_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKey_x3f___redArg(lean_object* v_cmp_622_, lean_object* v_t_623_, lean_object* v_a_624_){
_start:
{
lean_object* v___x_625_; 
v___x_625_ = l_Std_DTreeMap_Internal_Impl_getKey_x3f___redArg(v_cmp_622_, v_t_623_, v_a_624_);
return v___x_625_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKey_x3f(lean_object* v_00_u03b1_626_, lean_object* v_00_u03b2_627_, lean_object* v_cmp_628_, lean_object* v_t_629_, lean_object* v_a_630_){
_start:
{
lean_object* v___x_631_; 
v___x_631_ = l_Std_DTreeMap_Internal_Impl_getKey_x3f___redArg(v_cmp_628_, v_t_629_, v_a_630_);
return v___x_631_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKey___redArg(lean_object* v_cmp_632_, lean_object* v_t_633_, lean_object* v_a_634_){
_start:
{
lean_object* v___x_635_; 
v___x_635_ = l_Std_DTreeMap_Internal_Impl_getKey___redArg(v_cmp_632_, v_t_633_, v_a_634_);
return v___x_635_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKey(lean_object* v_00_u03b1_636_, lean_object* v_00_u03b2_637_, lean_object* v_cmp_638_, lean_object* v_t_639_, lean_object* v_a_640_, lean_object* v_h_641_){
_start:
{
lean_object* v___x_642_; 
v___x_642_ = l_Std_DTreeMap_Internal_Impl_getKey___redArg(v_cmp_638_, v_t_639_, v_a_640_);
return v___x_642_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKey_x21___redArg(lean_object* v_cmp_643_, lean_object* v_inst_644_, lean_object* v_t_645_, lean_object* v_a_646_){
_start:
{
lean_object* v___x_647_; 
v___x_647_ = l_Std_DTreeMap_Internal_Impl_getKey_x21___redArg(v_cmp_643_, v_t_645_, v_a_646_, v_inst_644_);
return v___x_647_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKey_x21___redArg___boxed(lean_object* v_cmp_648_, lean_object* v_inst_649_, lean_object* v_t_650_, lean_object* v_a_651_){
_start:
{
lean_object* v_res_652_; 
v_res_652_ = l_Std_DTreeMap_Raw_getKey_x21___redArg(v_cmp_648_, v_inst_649_, v_t_650_, v_a_651_);
lean_dec(v_inst_649_);
return v_res_652_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKey_x21(lean_object* v_00_u03b1_653_, lean_object* v_00_u03b2_654_, lean_object* v_cmp_655_, lean_object* v_inst_656_, lean_object* v_t_657_, lean_object* v_a_658_){
_start:
{
lean_object* v___x_659_; 
v___x_659_ = l_Std_DTreeMap_Internal_Impl_getKey_x21___redArg(v_cmp_655_, v_t_657_, v_a_658_, v_inst_656_);
return v___x_659_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKey_x21___boxed(lean_object* v_00_u03b1_660_, lean_object* v_00_u03b2_661_, lean_object* v_cmp_662_, lean_object* v_inst_663_, lean_object* v_t_664_, lean_object* v_a_665_){
_start:
{
lean_object* v_res_666_; 
v_res_666_ = l_Std_DTreeMap_Raw_getKey_x21(v_00_u03b1_660_, v_00_u03b2_661_, v_cmp_662_, v_inst_663_, v_t_664_, v_a_665_);
lean_dec(v_inst_663_);
return v_res_666_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyD___redArg(lean_object* v_cmp_667_, lean_object* v_t_668_, lean_object* v_a_669_, lean_object* v_fallback_670_){
_start:
{
lean_object* v___x_671_; 
v___x_671_ = l_Std_DTreeMap_Internal_Impl_getKeyD___redArg(v_cmp_667_, v_t_668_, v_a_669_, v_fallback_670_);
return v___x_671_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyD___redArg___boxed(lean_object* v_cmp_672_, lean_object* v_t_673_, lean_object* v_a_674_, lean_object* v_fallback_675_){
_start:
{
lean_object* v_res_676_; 
v_res_676_ = l_Std_DTreeMap_Raw_getKeyD___redArg(v_cmp_672_, v_t_673_, v_a_674_, v_fallback_675_);
lean_dec(v_fallback_675_);
return v_res_676_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyD(lean_object* v_00_u03b1_677_, lean_object* v_00_u03b2_678_, lean_object* v_cmp_679_, lean_object* v_t_680_, lean_object* v_a_681_, lean_object* v_fallback_682_){
_start:
{
lean_object* v___x_683_; 
v___x_683_ = l_Std_DTreeMap_Internal_Impl_getKeyD___redArg(v_cmp_679_, v_t_680_, v_a_681_, v_fallback_682_);
return v___x_683_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyD___boxed(lean_object* v_00_u03b1_684_, lean_object* v_00_u03b2_685_, lean_object* v_cmp_686_, lean_object* v_t_687_, lean_object* v_a_688_, lean_object* v_fallback_689_){
_start:
{
lean_object* v_res_690_; 
v_res_690_ = l_Std_DTreeMap_Raw_getKeyD(v_00_u03b1_684_, v_00_u03b2_685_, v_cmp_686_, v_t_687_, v_a_688_, v_fallback_689_);
lean_dec(v_fallback_689_);
return v_res_690_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minEntry_x3f___redArg(lean_object* v_t_691_){
_start:
{
lean_object* v___x_692_; 
v___x_692_ = l_Std_DTreeMap_Internal_Impl_minEntry_x3f___redArg(v_t_691_);
return v___x_692_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minEntry_x3f___redArg___boxed(lean_object* v_t_693_){
_start:
{
lean_object* v_res_694_; 
v_res_694_ = l_Std_DTreeMap_Raw_minEntry_x3f___redArg(v_t_693_);
lean_dec(v_t_693_);
return v_res_694_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minEntry_x3f(lean_object* v_00_u03b1_695_, lean_object* v_00_u03b2_696_, lean_object* v_cmp_697_, lean_object* v_t_698_){
_start:
{
lean_object* v___x_699_; 
v___x_699_ = l_Std_DTreeMap_Internal_Impl_minEntry_x3f___redArg(v_t_698_);
return v___x_699_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minEntry_x3f___boxed(lean_object* v_00_u03b1_700_, lean_object* v_00_u03b2_701_, lean_object* v_cmp_702_, lean_object* v_t_703_){
_start:
{
lean_object* v_res_704_; 
v_res_704_ = l_Std_DTreeMap_Raw_minEntry_x3f(v_00_u03b1_700_, v_00_u03b2_701_, v_cmp_702_, v_t_703_);
lean_dec(v_t_703_);
lean_dec_ref(v_cmp_702_);
return v_res_704_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minEntry_x21___redArg(lean_object* v_inst_705_, lean_object* v_t_706_){
_start:
{
lean_object* v___x_707_; 
v___x_707_ = l_Std_DTreeMap_Internal_Impl_minEntry_x21___redArg(v_inst_705_, v_t_706_);
return v___x_707_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minEntry_x21___redArg___boxed(lean_object* v_inst_708_, lean_object* v_t_709_){
_start:
{
lean_object* v_res_710_; 
v_res_710_ = l_Std_DTreeMap_Raw_minEntry_x21___redArg(v_inst_708_, v_t_709_);
lean_dec(v_t_709_);
lean_dec_ref(v_inst_708_);
return v_res_710_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minEntry_x21(lean_object* v_00_u03b1_711_, lean_object* v_00_u03b2_712_, lean_object* v_cmp_713_, lean_object* v_inst_714_, lean_object* v_t_715_){
_start:
{
lean_object* v___x_716_; 
v___x_716_ = l_Std_DTreeMap_Internal_Impl_minEntry_x21___redArg(v_inst_714_, v_t_715_);
return v___x_716_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minEntry_x21___boxed(lean_object* v_00_u03b1_717_, lean_object* v_00_u03b2_718_, lean_object* v_cmp_719_, lean_object* v_inst_720_, lean_object* v_t_721_){
_start:
{
lean_object* v_res_722_; 
v_res_722_ = l_Std_DTreeMap_Raw_minEntry_x21(v_00_u03b1_717_, v_00_u03b2_718_, v_cmp_719_, v_inst_720_, v_t_721_);
lean_dec(v_t_721_);
lean_dec_ref(v_inst_720_);
lean_dec_ref(v_cmp_719_);
return v_res_722_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minEntryD___redArg(lean_object* v_t_723_, lean_object* v_fallback_724_){
_start:
{
lean_object* v___x_725_; 
v___x_725_ = l_Std_DTreeMap_Internal_Impl_minEntryD___redArg(v_t_723_, v_fallback_724_);
return v___x_725_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minEntryD___redArg___boxed(lean_object* v_t_726_, lean_object* v_fallback_727_){
_start:
{
lean_object* v_res_728_; 
v_res_728_ = l_Std_DTreeMap_Raw_minEntryD___redArg(v_t_726_, v_fallback_727_);
lean_dec_ref(v_fallback_727_);
lean_dec(v_t_726_);
return v_res_728_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minEntryD(lean_object* v_00_u03b1_729_, lean_object* v_00_u03b2_730_, lean_object* v_cmp_731_, lean_object* v_t_732_, lean_object* v_fallback_733_){
_start:
{
lean_object* v___x_734_; 
v___x_734_ = l_Std_DTreeMap_Internal_Impl_minEntryD___redArg(v_t_732_, v_fallback_733_);
return v___x_734_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minEntryD___boxed(lean_object* v_00_u03b1_735_, lean_object* v_00_u03b2_736_, lean_object* v_cmp_737_, lean_object* v_t_738_, lean_object* v_fallback_739_){
_start:
{
lean_object* v_res_740_; 
v_res_740_ = l_Std_DTreeMap_Raw_minEntryD(v_00_u03b1_735_, v_00_u03b2_736_, v_cmp_737_, v_t_738_, v_fallback_739_);
lean_dec_ref(v_fallback_739_);
lean_dec(v_t_738_);
lean_dec_ref(v_cmp_737_);
return v_res_740_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxEntry_x3f___redArg(lean_object* v_t_741_){
_start:
{
lean_object* v___x_742_; 
v___x_742_ = l_Std_DTreeMap_Internal_Impl_maxEntry_x3f___redArg(v_t_741_);
return v___x_742_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxEntry_x3f___redArg___boxed(lean_object* v_t_743_){
_start:
{
lean_object* v_res_744_; 
v_res_744_ = l_Std_DTreeMap_Raw_maxEntry_x3f___redArg(v_t_743_);
lean_dec(v_t_743_);
return v_res_744_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxEntry_x3f(lean_object* v_00_u03b1_745_, lean_object* v_00_u03b2_746_, lean_object* v_cmp_747_, lean_object* v_t_748_){
_start:
{
lean_object* v___x_749_; 
v___x_749_ = l_Std_DTreeMap_Internal_Impl_maxEntry_x3f___redArg(v_t_748_);
return v___x_749_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxEntry_x3f___boxed(lean_object* v_00_u03b1_750_, lean_object* v_00_u03b2_751_, lean_object* v_cmp_752_, lean_object* v_t_753_){
_start:
{
lean_object* v_res_754_; 
v_res_754_ = l_Std_DTreeMap_Raw_maxEntry_x3f(v_00_u03b1_750_, v_00_u03b2_751_, v_cmp_752_, v_t_753_);
lean_dec(v_t_753_);
lean_dec_ref(v_cmp_752_);
return v_res_754_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxEntry_x21___redArg(lean_object* v_inst_755_, lean_object* v_t_756_){
_start:
{
lean_object* v___x_757_; 
v___x_757_ = l_Std_DTreeMap_Internal_Impl_maxEntry_x21___redArg(v_inst_755_, v_t_756_);
return v___x_757_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxEntry_x21___redArg___boxed(lean_object* v_inst_758_, lean_object* v_t_759_){
_start:
{
lean_object* v_res_760_; 
v_res_760_ = l_Std_DTreeMap_Raw_maxEntry_x21___redArg(v_inst_758_, v_t_759_);
lean_dec(v_t_759_);
lean_dec_ref(v_inst_758_);
return v_res_760_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxEntry_x21(lean_object* v_00_u03b1_761_, lean_object* v_00_u03b2_762_, lean_object* v_cmp_763_, lean_object* v_inst_764_, lean_object* v_t_765_){
_start:
{
lean_object* v___x_766_; 
v___x_766_ = l_Std_DTreeMap_Internal_Impl_maxEntry_x21___redArg(v_inst_764_, v_t_765_);
return v___x_766_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxEntry_x21___boxed(lean_object* v_00_u03b1_767_, lean_object* v_00_u03b2_768_, lean_object* v_cmp_769_, lean_object* v_inst_770_, lean_object* v_t_771_){
_start:
{
lean_object* v_res_772_; 
v_res_772_ = l_Std_DTreeMap_Raw_maxEntry_x21(v_00_u03b1_767_, v_00_u03b2_768_, v_cmp_769_, v_inst_770_, v_t_771_);
lean_dec(v_t_771_);
lean_dec_ref(v_inst_770_);
lean_dec_ref(v_cmp_769_);
return v_res_772_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxEntryD___redArg(lean_object* v_t_773_, lean_object* v_fallback_774_){
_start:
{
lean_object* v___x_775_; 
v___x_775_ = l_Std_DTreeMap_Internal_Impl_maxEntryD___redArg(v_t_773_, v_fallback_774_);
return v___x_775_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxEntryD___redArg___boxed(lean_object* v_t_776_, lean_object* v_fallback_777_){
_start:
{
lean_object* v_res_778_; 
v_res_778_ = l_Std_DTreeMap_Raw_maxEntryD___redArg(v_t_776_, v_fallback_777_);
lean_dec_ref(v_fallback_777_);
lean_dec(v_t_776_);
return v_res_778_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxEntryD(lean_object* v_00_u03b1_779_, lean_object* v_00_u03b2_780_, lean_object* v_cmp_781_, lean_object* v_t_782_, lean_object* v_fallback_783_){
_start:
{
lean_object* v___x_784_; 
v___x_784_ = l_Std_DTreeMap_Internal_Impl_maxEntryD___redArg(v_t_782_, v_fallback_783_);
return v___x_784_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxEntryD___boxed(lean_object* v_00_u03b1_785_, lean_object* v_00_u03b2_786_, lean_object* v_cmp_787_, lean_object* v_t_788_, lean_object* v_fallback_789_){
_start:
{
lean_object* v_res_790_; 
v_res_790_ = l_Std_DTreeMap_Raw_maxEntryD(v_00_u03b1_785_, v_00_u03b2_786_, v_cmp_787_, v_t_788_, v_fallback_789_);
lean_dec_ref(v_fallback_789_);
lean_dec(v_t_788_);
lean_dec_ref(v_cmp_787_);
return v_res_790_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minKey_x3f___redArg(lean_object* v_t_791_){
_start:
{
lean_object* v___x_792_; 
v___x_792_ = l_Std_DTreeMap_Internal_Impl_minKey_x3f___redArg(v_t_791_);
return v___x_792_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minKey_x3f___redArg___boxed(lean_object* v_t_793_){
_start:
{
lean_object* v_res_794_; 
v_res_794_ = l_Std_DTreeMap_Raw_minKey_x3f___redArg(v_t_793_);
lean_dec(v_t_793_);
return v_res_794_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minKey_x3f(lean_object* v_00_u03b1_795_, lean_object* v_00_u03b2_796_, lean_object* v_cmp_797_, lean_object* v_t_798_){
_start:
{
lean_object* v___x_799_; 
v___x_799_ = l_Std_DTreeMap_Internal_Impl_minKey_x3f___redArg(v_t_798_);
return v___x_799_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minKey_x3f___boxed(lean_object* v_00_u03b1_800_, lean_object* v_00_u03b2_801_, lean_object* v_cmp_802_, lean_object* v_t_803_){
_start:
{
lean_object* v_res_804_; 
v_res_804_ = l_Std_DTreeMap_Raw_minKey_x3f(v_00_u03b1_800_, v_00_u03b2_801_, v_cmp_802_, v_t_803_);
lean_dec(v_t_803_);
lean_dec_ref(v_cmp_802_);
return v_res_804_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minKeyD___redArg(lean_object* v_t_805_, lean_object* v_fallback_806_){
_start:
{
lean_object* v___x_807_; 
v___x_807_ = l_Std_DTreeMap_Internal_Impl_minKeyD___redArg(v_t_805_, v_fallback_806_);
return v___x_807_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minKeyD___redArg___boxed(lean_object* v_t_808_, lean_object* v_fallback_809_){
_start:
{
lean_object* v_res_810_; 
v_res_810_ = l_Std_DTreeMap_Raw_minKeyD___redArg(v_t_808_, v_fallback_809_);
lean_dec(v_fallback_809_);
lean_dec(v_t_808_);
return v_res_810_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minKeyD(lean_object* v_00_u03b1_811_, lean_object* v_00_u03b2_812_, lean_object* v_cmp_813_, lean_object* v_t_814_, lean_object* v_fallback_815_){
_start:
{
lean_object* v___x_816_; 
v___x_816_ = l_Std_DTreeMap_Internal_Impl_minKeyD___redArg(v_t_814_, v_fallback_815_);
return v___x_816_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minKeyD___boxed(lean_object* v_00_u03b1_817_, lean_object* v_00_u03b2_818_, lean_object* v_cmp_819_, lean_object* v_t_820_, lean_object* v_fallback_821_){
_start:
{
lean_object* v_res_822_; 
v_res_822_ = l_Std_DTreeMap_Raw_minKeyD(v_00_u03b1_817_, v_00_u03b2_818_, v_cmp_819_, v_t_820_, v_fallback_821_);
lean_dec(v_fallback_821_);
lean_dec(v_t_820_);
lean_dec_ref(v_cmp_819_);
return v_res_822_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minKey_x21___redArg(lean_object* v_inst_823_, lean_object* v_t_824_){
_start:
{
lean_object* v___x_825_; 
v___x_825_ = l_Std_DTreeMap_Internal_Impl_minKey_x21___redArg(v_inst_823_, v_t_824_);
return v___x_825_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minKey_x21___redArg___boxed(lean_object* v_inst_826_, lean_object* v_t_827_){
_start:
{
lean_object* v_res_828_; 
v_res_828_ = l_Std_DTreeMap_Raw_minKey_x21___redArg(v_inst_826_, v_t_827_);
lean_dec(v_t_827_);
lean_dec(v_inst_826_);
return v_res_828_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minKey_x21(lean_object* v_00_u03b1_829_, lean_object* v_00_u03b2_830_, lean_object* v_cmp_831_, lean_object* v_inst_832_, lean_object* v_t_833_){
_start:
{
lean_object* v___x_834_; 
v___x_834_ = l_Std_DTreeMap_Internal_Impl_minKey_x21___redArg(v_inst_832_, v_t_833_);
return v___x_834_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minKey_x21___boxed(lean_object* v_00_u03b1_835_, lean_object* v_00_u03b2_836_, lean_object* v_cmp_837_, lean_object* v_inst_838_, lean_object* v_t_839_){
_start:
{
lean_object* v_res_840_; 
v_res_840_ = l_Std_DTreeMap_Raw_minKey_x21(v_00_u03b1_835_, v_00_u03b2_836_, v_cmp_837_, v_inst_838_, v_t_839_);
lean_dec(v_t_839_);
lean_dec(v_inst_838_);
lean_dec_ref(v_cmp_837_);
return v_res_840_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxKey_x3f___redArg(lean_object* v_t_841_){
_start:
{
lean_object* v___x_842_; 
v___x_842_ = l_Std_DTreeMap_Internal_Impl_maxKey_x3f___redArg(v_t_841_);
return v___x_842_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxKey_x3f___redArg___boxed(lean_object* v_t_843_){
_start:
{
lean_object* v_res_844_; 
v_res_844_ = l_Std_DTreeMap_Raw_maxKey_x3f___redArg(v_t_843_);
lean_dec(v_t_843_);
return v_res_844_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxKey_x3f(lean_object* v_00_u03b1_845_, lean_object* v_00_u03b2_846_, lean_object* v_cmp_847_, lean_object* v_t_848_){
_start:
{
lean_object* v___x_849_; 
v___x_849_ = l_Std_DTreeMap_Internal_Impl_maxKey_x3f___redArg(v_t_848_);
return v___x_849_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxKey_x3f___boxed(lean_object* v_00_u03b1_850_, lean_object* v_00_u03b2_851_, lean_object* v_cmp_852_, lean_object* v_t_853_){
_start:
{
lean_object* v_res_854_; 
v_res_854_ = l_Std_DTreeMap_Raw_maxKey_x3f(v_00_u03b1_850_, v_00_u03b2_851_, v_cmp_852_, v_t_853_);
lean_dec(v_t_853_);
lean_dec_ref(v_cmp_852_);
return v_res_854_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxKey_x21___redArg(lean_object* v_inst_855_, lean_object* v_t_856_){
_start:
{
lean_object* v___x_857_; 
v___x_857_ = l_Std_DTreeMap_Internal_Impl_maxKey_x21___redArg(v_inst_855_, v_t_856_);
return v___x_857_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxKey_x21___redArg___boxed(lean_object* v_inst_858_, lean_object* v_t_859_){
_start:
{
lean_object* v_res_860_; 
v_res_860_ = l_Std_DTreeMap_Raw_maxKey_x21___redArg(v_inst_858_, v_t_859_);
lean_dec(v_t_859_);
lean_dec(v_inst_858_);
return v_res_860_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxKey_x21(lean_object* v_00_u03b1_861_, lean_object* v_00_u03b2_862_, lean_object* v_cmp_863_, lean_object* v_inst_864_, lean_object* v_t_865_){
_start:
{
lean_object* v___x_866_; 
v___x_866_ = l_Std_DTreeMap_Internal_Impl_maxKey_x21___redArg(v_inst_864_, v_t_865_);
return v___x_866_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxKey_x21___boxed(lean_object* v_00_u03b1_867_, lean_object* v_00_u03b2_868_, lean_object* v_cmp_869_, lean_object* v_inst_870_, lean_object* v_t_871_){
_start:
{
lean_object* v_res_872_; 
v_res_872_ = l_Std_DTreeMap_Raw_maxKey_x21(v_00_u03b1_867_, v_00_u03b2_868_, v_cmp_869_, v_inst_870_, v_t_871_);
lean_dec(v_t_871_);
lean_dec(v_inst_870_);
lean_dec_ref(v_cmp_869_);
return v_res_872_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxKeyD___redArg(lean_object* v_t_873_, lean_object* v_fallback_874_){
_start:
{
lean_object* v___x_875_; 
v___x_875_ = l_Std_DTreeMap_Internal_Impl_maxKeyD___redArg(v_t_873_, v_fallback_874_);
return v___x_875_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxKeyD___redArg___boxed(lean_object* v_t_876_, lean_object* v_fallback_877_){
_start:
{
lean_object* v_res_878_; 
v_res_878_ = l_Std_DTreeMap_Raw_maxKeyD___redArg(v_t_876_, v_fallback_877_);
lean_dec(v_fallback_877_);
lean_dec(v_t_876_);
return v_res_878_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxKeyD(lean_object* v_00_u03b1_879_, lean_object* v_00_u03b2_880_, lean_object* v_cmp_881_, lean_object* v_t_882_, lean_object* v_fallback_883_){
_start:
{
lean_object* v___x_884_; 
v___x_884_ = l_Std_DTreeMap_Internal_Impl_maxKeyD___redArg(v_t_882_, v_fallback_883_);
return v___x_884_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxKeyD___boxed(lean_object* v_00_u03b1_885_, lean_object* v_00_u03b2_886_, lean_object* v_cmp_887_, lean_object* v_t_888_, lean_object* v_fallback_889_){
_start:
{
lean_object* v_res_890_; 
v_res_890_ = l_Std_DTreeMap_Raw_maxKeyD(v_00_u03b1_885_, v_00_u03b2_886_, v_cmp_887_, v_t_888_, v_fallback_889_);
lean_dec(v_fallback_889_);
lean_dec(v_t_888_);
lean_dec_ref(v_cmp_887_);
return v_res_890_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_entryAtIdx_x3f___redArg(lean_object* v_t_891_, lean_object* v_n_892_){
_start:
{
lean_object* v___x_893_; 
v___x_893_ = l_Std_DTreeMap_Internal_Impl_entryAtIdx_x3f___redArg(v_t_891_, v_n_892_);
return v___x_893_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_entryAtIdx_x3f___redArg___boxed(lean_object* v_t_894_, lean_object* v_n_895_){
_start:
{
lean_object* v_res_896_; 
v_res_896_ = l_Std_DTreeMap_Raw_entryAtIdx_x3f___redArg(v_t_894_, v_n_895_);
lean_dec(v_t_894_);
return v_res_896_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_entryAtIdx_x3f(lean_object* v_00_u03b1_897_, lean_object* v_00_u03b2_898_, lean_object* v_cmp_899_, lean_object* v_t_900_, lean_object* v_n_901_){
_start:
{
lean_object* v___x_902_; 
v___x_902_ = l_Std_DTreeMap_Internal_Impl_entryAtIdx_x3f___redArg(v_t_900_, v_n_901_);
return v___x_902_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_entryAtIdx_x3f___boxed(lean_object* v_00_u03b1_903_, lean_object* v_00_u03b2_904_, lean_object* v_cmp_905_, lean_object* v_t_906_, lean_object* v_n_907_){
_start:
{
lean_object* v_res_908_; 
v_res_908_ = l_Std_DTreeMap_Raw_entryAtIdx_x3f(v_00_u03b1_903_, v_00_u03b2_904_, v_cmp_905_, v_t_906_, v_n_907_);
lean_dec(v_t_906_);
lean_dec_ref(v_cmp_905_);
return v_res_908_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_entryAtIdx_x21___redArg(lean_object* v_inst_909_, lean_object* v_t_910_, lean_object* v_n_911_){
_start:
{
lean_object* v___x_912_; 
v___x_912_ = l_Std_DTreeMap_Internal_Impl_entryAtIdx_x21___redArg(v_inst_909_, v_t_910_, v_n_911_);
return v___x_912_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_entryAtIdx_x21___redArg___boxed(lean_object* v_inst_913_, lean_object* v_t_914_, lean_object* v_n_915_){
_start:
{
lean_object* v_res_916_; 
v_res_916_ = l_Std_DTreeMap_Raw_entryAtIdx_x21___redArg(v_inst_913_, v_t_914_, v_n_915_);
lean_dec(v_t_914_);
lean_dec_ref(v_inst_913_);
return v_res_916_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_entryAtIdx_x21(lean_object* v_00_u03b1_917_, lean_object* v_00_u03b2_918_, lean_object* v_cmp_919_, lean_object* v_inst_920_, lean_object* v_t_921_, lean_object* v_n_922_){
_start:
{
lean_object* v___x_923_; 
v___x_923_ = l_Std_DTreeMap_Internal_Impl_entryAtIdx_x21___redArg(v_inst_920_, v_t_921_, v_n_922_);
return v___x_923_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_entryAtIdx_x21___boxed(lean_object* v_00_u03b1_924_, lean_object* v_00_u03b2_925_, lean_object* v_cmp_926_, lean_object* v_inst_927_, lean_object* v_t_928_, lean_object* v_n_929_){
_start:
{
lean_object* v_res_930_; 
v_res_930_ = l_Std_DTreeMap_Raw_entryAtIdx_x21(v_00_u03b1_924_, v_00_u03b2_925_, v_cmp_926_, v_inst_927_, v_t_928_, v_n_929_);
lean_dec(v_t_928_);
lean_dec_ref(v_inst_927_);
lean_dec_ref(v_cmp_926_);
return v_res_930_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_entryAtIdxD___redArg(lean_object* v_t_931_, lean_object* v_n_932_, lean_object* v_fallback_933_){
_start:
{
lean_object* v___x_934_; 
v___x_934_ = l_Std_DTreeMap_Internal_Impl_entryAtIdxD___redArg(v_t_931_, v_n_932_, v_fallback_933_);
return v___x_934_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_entryAtIdxD___redArg___boxed(lean_object* v_t_935_, lean_object* v_n_936_, lean_object* v_fallback_937_){
_start:
{
lean_object* v_res_938_; 
v_res_938_ = l_Std_DTreeMap_Raw_entryAtIdxD___redArg(v_t_935_, v_n_936_, v_fallback_937_);
lean_dec_ref(v_fallback_937_);
lean_dec(v_t_935_);
return v_res_938_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_entryAtIdxD(lean_object* v_00_u03b1_939_, lean_object* v_00_u03b2_940_, lean_object* v_cmp_941_, lean_object* v_t_942_, lean_object* v_n_943_, lean_object* v_fallback_944_){
_start:
{
lean_object* v___x_945_; 
v___x_945_ = l_Std_DTreeMap_Internal_Impl_entryAtIdxD___redArg(v_t_942_, v_n_943_, v_fallback_944_);
return v___x_945_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_entryAtIdxD___boxed(lean_object* v_00_u03b1_946_, lean_object* v_00_u03b2_947_, lean_object* v_cmp_948_, lean_object* v_t_949_, lean_object* v_n_950_, lean_object* v_fallback_951_){
_start:
{
lean_object* v_res_952_; 
v_res_952_ = l_Std_DTreeMap_Raw_entryAtIdxD(v_00_u03b1_946_, v_00_u03b2_947_, v_cmp_948_, v_t_949_, v_n_950_, v_fallback_951_);
lean_dec_ref(v_fallback_951_);
lean_dec(v_t_949_);
lean_dec_ref(v_cmp_948_);
return v_res_952_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keyAtIdx_x3f___redArg(lean_object* v_t_953_, lean_object* v_n_954_){
_start:
{
lean_object* v___x_955_; 
v___x_955_ = l_Std_DTreeMap_Internal_Impl_keyAtIdx_x3f___redArg(v_t_953_, v_n_954_);
return v___x_955_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keyAtIdx_x3f___redArg___boxed(lean_object* v_t_956_, lean_object* v_n_957_){
_start:
{
lean_object* v_res_958_; 
v_res_958_ = l_Std_DTreeMap_Raw_keyAtIdx_x3f___redArg(v_t_956_, v_n_957_);
lean_dec(v_t_956_);
return v_res_958_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keyAtIdx_x3f(lean_object* v_00_u03b1_959_, lean_object* v_00_u03b2_960_, lean_object* v_cmp_961_, lean_object* v_t_962_, lean_object* v_n_963_){
_start:
{
lean_object* v___x_964_; 
v___x_964_ = l_Std_DTreeMap_Internal_Impl_keyAtIdx_x3f___redArg(v_t_962_, v_n_963_);
return v___x_964_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keyAtIdx_x3f___boxed(lean_object* v_00_u03b1_965_, lean_object* v_00_u03b2_966_, lean_object* v_cmp_967_, lean_object* v_t_968_, lean_object* v_n_969_){
_start:
{
lean_object* v_res_970_; 
v_res_970_ = l_Std_DTreeMap_Raw_keyAtIdx_x3f(v_00_u03b1_965_, v_00_u03b2_966_, v_cmp_967_, v_t_968_, v_n_969_);
lean_dec(v_t_968_);
lean_dec_ref(v_cmp_967_);
return v_res_970_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keyAtIdx_x21___redArg(lean_object* v_inst_971_, lean_object* v_t_972_, lean_object* v_n_973_){
_start:
{
lean_object* v___x_974_; 
v___x_974_ = l_Std_DTreeMap_Internal_Impl_keyAtIdx_x21___redArg(v_inst_971_, v_t_972_, v_n_973_);
return v___x_974_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keyAtIdx_x21___redArg___boxed(lean_object* v_inst_975_, lean_object* v_t_976_, lean_object* v_n_977_){
_start:
{
lean_object* v_res_978_; 
v_res_978_ = l_Std_DTreeMap_Raw_keyAtIdx_x21___redArg(v_inst_975_, v_t_976_, v_n_977_);
lean_dec(v_t_976_);
lean_dec(v_inst_975_);
return v_res_978_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keyAtIdx_x21(lean_object* v_00_u03b1_979_, lean_object* v_00_u03b2_980_, lean_object* v_cmp_981_, lean_object* v_inst_982_, lean_object* v_t_983_, lean_object* v_n_984_){
_start:
{
lean_object* v___x_985_; 
v___x_985_ = l_Std_DTreeMap_Internal_Impl_keyAtIdx_x21___redArg(v_inst_982_, v_t_983_, v_n_984_);
return v___x_985_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keyAtIdx_x21___boxed(lean_object* v_00_u03b1_986_, lean_object* v_00_u03b2_987_, lean_object* v_cmp_988_, lean_object* v_inst_989_, lean_object* v_t_990_, lean_object* v_n_991_){
_start:
{
lean_object* v_res_992_; 
v_res_992_ = l_Std_DTreeMap_Raw_keyAtIdx_x21(v_00_u03b1_986_, v_00_u03b2_987_, v_cmp_988_, v_inst_989_, v_t_990_, v_n_991_);
lean_dec(v_t_990_);
lean_dec(v_inst_989_);
lean_dec_ref(v_cmp_988_);
return v_res_992_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keyAtIdxD___redArg(lean_object* v_t_993_, lean_object* v_n_994_, lean_object* v_fallback_995_){
_start:
{
lean_object* v___x_996_; 
v___x_996_ = l_Std_DTreeMap_Internal_Impl_keyAtIdxD___redArg(v_t_993_, v_n_994_, v_fallback_995_);
return v___x_996_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keyAtIdxD___redArg___boxed(lean_object* v_t_997_, lean_object* v_n_998_, lean_object* v_fallback_999_){
_start:
{
lean_object* v_res_1000_; 
v_res_1000_ = l_Std_DTreeMap_Raw_keyAtIdxD___redArg(v_t_997_, v_n_998_, v_fallback_999_);
lean_dec(v_fallback_999_);
lean_dec(v_t_997_);
return v_res_1000_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keyAtIdxD(lean_object* v_00_u03b1_1001_, lean_object* v_00_u03b2_1002_, lean_object* v_cmp_1003_, lean_object* v_t_1004_, lean_object* v_n_1005_, lean_object* v_fallback_1006_){
_start:
{
lean_object* v___x_1007_; 
v___x_1007_ = l_Std_DTreeMap_Internal_Impl_keyAtIdxD___redArg(v_t_1004_, v_n_1005_, v_fallback_1006_);
return v___x_1007_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keyAtIdxD___boxed(lean_object* v_00_u03b1_1008_, lean_object* v_00_u03b2_1009_, lean_object* v_cmp_1010_, lean_object* v_t_1011_, lean_object* v_n_1012_, lean_object* v_fallback_1013_){
_start:
{
lean_object* v_res_1014_; 
v_res_1014_ = l_Std_DTreeMap_Raw_keyAtIdxD(v_00_u03b1_1008_, v_00_u03b2_1009_, v_cmp_1010_, v_t_1011_, v_n_1012_, v_fallback_1013_);
lean_dec(v_fallback_1013_);
lean_dec(v_t_1011_);
lean_dec_ref(v_cmp_1010_);
return v_res_1014_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryGE_x3f___redArg(lean_object* v_cmp_1015_, lean_object* v_t_1016_, lean_object* v_k_1017_){
_start:
{
lean_object* v___x_1018_; lean_object* v___x_1019_; 
v___x_1018_ = lean_box(0);
v___x_1019_ = l_Std_DTreeMap_Internal_Impl_getEntryGE_x3f_go___redArg(v_cmp_1015_, v_k_1017_, v___x_1018_, v_t_1016_);
return v___x_1019_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryGE_x3f(lean_object* v_00_u03b1_1020_, lean_object* v_00_u03b2_1021_, lean_object* v_cmp_1022_, lean_object* v_t_1023_, lean_object* v_k_1024_){
_start:
{
lean_object* v___x_1025_; lean_object* v___x_1026_; 
v___x_1025_ = lean_box(0);
v___x_1026_ = l_Std_DTreeMap_Internal_Impl_getEntryGE_x3f_go___redArg(v_cmp_1022_, v_k_1024_, v___x_1025_, v_t_1023_);
return v___x_1026_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryGT_x3f___redArg(lean_object* v_cmp_1027_, lean_object* v_t_1028_, lean_object* v_k_1029_){
_start:
{
lean_object* v___x_1030_; lean_object* v___x_1031_; 
v___x_1030_ = lean_box(0);
v___x_1031_ = l_Std_DTreeMap_Internal_Impl_getEntryGT_x3f_go___redArg(v_cmp_1027_, v_k_1029_, v___x_1030_, v_t_1028_);
return v___x_1031_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryGT_x3f(lean_object* v_00_u03b1_1032_, lean_object* v_00_u03b2_1033_, lean_object* v_cmp_1034_, lean_object* v_t_1035_, lean_object* v_k_1036_){
_start:
{
lean_object* v___x_1037_; lean_object* v___x_1038_; 
v___x_1037_ = lean_box(0);
v___x_1038_ = l_Std_DTreeMap_Internal_Impl_getEntryGT_x3f_go___redArg(v_cmp_1034_, v_k_1036_, v___x_1037_, v_t_1035_);
return v___x_1038_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryLE_x3f___redArg(lean_object* v_cmp_1039_, lean_object* v_t_1040_, lean_object* v_k_1041_){
_start:
{
lean_object* v___x_1042_; lean_object* v___x_1043_; 
v___x_1042_ = lean_box(0);
v___x_1043_ = l_Std_DTreeMap_Internal_Impl_getEntryLE_x3f_go___redArg(v_cmp_1039_, v_k_1041_, v___x_1042_, v_t_1040_);
return v___x_1043_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryLE_x3f(lean_object* v_00_u03b1_1044_, lean_object* v_00_u03b2_1045_, lean_object* v_cmp_1046_, lean_object* v_t_1047_, lean_object* v_k_1048_){
_start:
{
lean_object* v___x_1049_; lean_object* v___x_1050_; 
v___x_1049_ = lean_box(0);
v___x_1050_ = l_Std_DTreeMap_Internal_Impl_getEntryLE_x3f_go___redArg(v_cmp_1046_, v_k_1048_, v___x_1049_, v_t_1047_);
return v___x_1050_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryLT_x3f___redArg(lean_object* v_cmp_1051_, lean_object* v_t_1052_, lean_object* v_k_1053_){
_start:
{
lean_object* v___x_1054_; lean_object* v___x_1055_; 
v___x_1054_ = lean_box(0);
v___x_1055_ = l_Std_DTreeMap_Internal_Impl_getEntryLT_x3f_go___redArg(v_cmp_1051_, v_k_1053_, v___x_1054_, v_t_1052_);
return v___x_1055_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryLT_x3f(lean_object* v_00_u03b1_1056_, lean_object* v_00_u03b2_1057_, lean_object* v_cmp_1058_, lean_object* v_t_1059_, lean_object* v_k_1060_){
_start:
{
lean_object* v___x_1061_; lean_object* v___x_1062_; 
v___x_1061_ = lean_box(0);
v___x_1062_ = l_Std_DTreeMap_Internal_Impl_getEntryLT_x3f_go___redArg(v_cmp_1058_, v_k_1060_, v___x_1061_, v_t_1059_);
return v___x_1062_;
}
}
static lean_object* _init_l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3(void){
_start:
{
lean_object* v___x_1066_; lean_object* v___x_1067_; lean_object* v___x_1068_; lean_object* v___x_1069_; lean_object* v___x_1070_; lean_object* v___x_1071_; 
v___x_1066_ = ((lean_object*)(l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__2));
v___x_1067_ = lean_unsigned_to_nat(14u);
v___x_1068_ = lean_unsigned_to_nat(22u);
v___x_1069_ = ((lean_object*)(l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__1));
v___x_1070_ = ((lean_object*)(l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__0));
v___x_1071_ = l_mkPanicMessageWithDecl(v___x_1070_, v___x_1069_, v___x_1068_, v___x_1067_, v___x_1066_);
return v___x_1071_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryGE_x21___redArg(lean_object* v_cmp_1072_, lean_object* v_inst_1073_, lean_object* v_t_1074_, lean_object* v_k_1075_){
_start:
{
lean_object* v___x_1076_; lean_object* v___x_1077_; 
v___x_1076_ = lean_box(0);
v___x_1077_ = l_Std_DTreeMap_Internal_Impl_getEntryGE_x3f_go___redArg(v_cmp_1072_, v_k_1075_, v___x_1076_, v_t_1074_);
if (lean_obj_tag(v___x_1077_) == 0)
{
lean_object* v___x_1078_; lean_object* v___x_1079_; 
v___x_1078_ = lean_obj_once(&l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3);
v___x_1079_ = l_panic___redArg(v_inst_1073_, v___x_1078_);
return v___x_1079_;
}
else
{
lean_object* v_val_1080_; 
v_val_1080_ = lean_ctor_get(v___x_1077_, 0);
lean_inc(v_val_1080_);
lean_dec_ref_known(v___x_1077_, 1);
return v_val_1080_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___boxed(lean_object* v_cmp_1081_, lean_object* v_inst_1082_, lean_object* v_t_1083_, lean_object* v_k_1084_){
_start:
{
lean_object* v_res_1085_; 
v_res_1085_ = l_Std_DTreeMap_Raw_getEntryGE_x21___redArg(v_cmp_1081_, v_inst_1082_, v_t_1083_, v_k_1084_);
lean_dec_ref(v_inst_1082_);
return v_res_1085_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryGE_x21(lean_object* v_00_u03b1_1086_, lean_object* v_00_u03b2_1087_, lean_object* v_cmp_1088_, lean_object* v_inst_1089_, lean_object* v_t_1090_, lean_object* v_k_1091_){
_start:
{
lean_object* v___x_1092_; lean_object* v___x_1093_; 
v___x_1092_ = lean_box(0);
v___x_1093_ = l_Std_DTreeMap_Internal_Impl_getEntryGE_x3f_go___redArg(v_cmp_1088_, v_k_1091_, v___x_1092_, v_t_1090_);
if (lean_obj_tag(v___x_1093_) == 0)
{
lean_object* v___x_1094_; lean_object* v___x_1095_; 
v___x_1094_ = lean_obj_once(&l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3);
v___x_1095_ = l_panic___redArg(v_inst_1089_, v___x_1094_);
return v___x_1095_;
}
else
{
lean_object* v_val_1096_; 
v_val_1096_ = lean_ctor_get(v___x_1093_, 0);
lean_inc(v_val_1096_);
lean_dec_ref_known(v___x_1093_, 1);
return v_val_1096_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryGE_x21___boxed(lean_object* v_00_u03b1_1097_, lean_object* v_00_u03b2_1098_, lean_object* v_cmp_1099_, lean_object* v_inst_1100_, lean_object* v_t_1101_, lean_object* v_k_1102_){
_start:
{
lean_object* v_res_1103_; 
v_res_1103_ = l_Std_DTreeMap_Raw_getEntryGE_x21(v_00_u03b1_1097_, v_00_u03b2_1098_, v_cmp_1099_, v_inst_1100_, v_t_1101_, v_k_1102_);
lean_dec_ref(v_inst_1100_);
return v_res_1103_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryGT_x21___redArg(lean_object* v_cmp_1104_, lean_object* v_inst_1105_, lean_object* v_t_1106_, lean_object* v_k_1107_){
_start:
{
lean_object* v___x_1108_; lean_object* v___x_1109_; 
v___x_1108_ = lean_box(0);
v___x_1109_ = l_Std_DTreeMap_Internal_Impl_getEntryGT_x3f_go___redArg(v_cmp_1104_, v_k_1107_, v___x_1108_, v_t_1106_);
if (lean_obj_tag(v___x_1109_) == 0)
{
lean_object* v___x_1110_; lean_object* v___x_1111_; 
v___x_1110_ = lean_obj_once(&l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3);
v___x_1111_ = l_panic___redArg(v_inst_1105_, v___x_1110_);
return v___x_1111_;
}
else
{
lean_object* v_val_1112_; 
v_val_1112_ = lean_ctor_get(v___x_1109_, 0);
lean_inc(v_val_1112_);
lean_dec_ref_known(v___x_1109_, 1);
return v_val_1112_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryGT_x21___redArg___boxed(lean_object* v_cmp_1113_, lean_object* v_inst_1114_, lean_object* v_t_1115_, lean_object* v_k_1116_){
_start:
{
lean_object* v_res_1117_; 
v_res_1117_ = l_Std_DTreeMap_Raw_getEntryGT_x21___redArg(v_cmp_1113_, v_inst_1114_, v_t_1115_, v_k_1116_);
lean_dec_ref(v_inst_1114_);
return v_res_1117_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryGT_x21(lean_object* v_00_u03b1_1118_, lean_object* v_00_u03b2_1119_, lean_object* v_cmp_1120_, lean_object* v_inst_1121_, lean_object* v_t_1122_, lean_object* v_k_1123_){
_start:
{
lean_object* v___x_1124_; lean_object* v___x_1125_; 
v___x_1124_ = lean_box(0);
v___x_1125_ = l_Std_DTreeMap_Internal_Impl_getEntryGT_x3f_go___redArg(v_cmp_1120_, v_k_1123_, v___x_1124_, v_t_1122_);
if (lean_obj_tag(v___x_1125_) == 0)
{
lean_object* v___x_1126_; lean_object* v___x_1127_; 
v___x_1126_ = lean_obj_once(&l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3);
v___x_1127_ = l_panic___redArg(v_inst_1121_, v___x_1126_);
return v___x_1127_;
}
else
{
lean_object* v_val_1128_; 
v_val_1128_ = lean_ctor_get(v___x_1125_, 0);
lean_inc(v_val_1128_);
lean_dec_ref_known(v___x_1125_, 1);
return v_val_1128_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryGT_x21___boxed(lean_object* v_00_u03b1_1129_, lean_object* v_00_u03b2_1130_, lean_object* v_cmp_1131_, lean_object* v_inst_1132_, lean_object* v_t_1133_, lean_object* v_k_1134_){
_start:
{
lean_object* v_res_1135_; 
v_res_1135_ = l_Std_DTreeMap_Raw_getEntryGT_x21(v_00_u03b1_1129_, v_00_u03b2_1130_, v_cmp_1131_, v_inst_1132_, v_t_1133_, v_k_1134_);
lean_dec_ref(v_inst_1132_);
return v_res_1135_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryLE_x21___redArg(lean_object* v_cmp_1136_, lean_object* v_inst_1137_, lean_object* v_t_1138_, lean_object* v_k_1139_){
_start:
{
lean_object* v___x_1140_; lean_object* v___x_1141_; 
v___x_1140_ = lean_box(0);
v___x_1141_ = l_Std_DTreeMap_Internal_Impl_getEntryLE_x3f_go___redArg(v_cmp_1136_, v_k_1139_, v___x_1140_, v_t_1138_);
if (lean_obj_tag(v___x_1141_) == 0)
{
lean_object* v___x_1142_; lean_object* v___x_1143_; 
v___x_1142_ = lean_obj_once(&l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3);
v___x_1143_ = l_panic___redArg(v_inst_1137_, v___x_1142_);
return v___x_1143_;
}
else
{
lean_object* v_val_1144_; 
v_val_1144_ = lean_ctor_get(v___x_1141_, 0);
lean_inc(v_val_1144_);
lean_dec_ref_known(v___x_1141_, 1);
return v_val_1144_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryLE_x21___redArg___boxed(lean_object* v_cmp_1145_, lean_object* v_inst_1146_, lean_object* v_t_1147_, lean_object* v_k_1148_){
_start:
{
lean_object* v_res_1149_; 
v_res_1149_ = l_Std_DTreeMap_Raw_getEntryLE_x21___redArg(v_cmp_1145_, v_inst_1146_, v_t_1147_, v_k_1148_);
lean_dec_ref(v_inst_1146_);
return v_res_1149_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryLE_x21(lean_object* v_00_u03b1_1150_, lean_object* v_00_u03b2_1151_, lean_object* v_cmp_1152_, lean_object* v_inst_1153_, lean_object* v_t_1154_, lean_object* v_k_1155_){
_start:
{
lean_object* v___x_1156_; lean_object* v___x_1157_; 
v___x_1156_ = lean_box(0);
v___x_1157_ = l_Std_DTreeMap_Internal_Impl_getEntryLE_x3f_go___redArg(v_cmp_1152_, v_k_1155_, v___x_1156_, v_t_1154_);
if (lean_obj_tag(v___x_1157_) == 0)
{
lean_object* v___x_1158_; lean_object* v___x_1159_; 
v___x_1158_ = lean_obj_once(&l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3);
v___x_1159_ = l_panic___redArg(v_inst_1153_, v___x_1158_);
return v___x_1159_;
}
else
{
lean_object* v_val_1160_; 
v_val_1160_ = lean_ctor_get(v___x_1157_, 0);
lean_inc(v_val_1160_);
lean_dec_ref_known(v___x_1157_, 1);
return v_val_1160_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryLE_x21___boxed(lean_object* v_00_u03b1_1161_, lean_object* v_00_u03b2_1162_, lean_object* v_cmp_1163_, lean_object* v_inst_1164_, lean_object* v_t_1165_, lean_object* v_k_1166_){
_start:
{
lean_object* v_res_1167_; 
v_res_1167_ = l_Std_DTreeMap_Raw_getEntryLE_x21(v_00_u03b1_1161_, v_00_u03b2_1162_, v_cmp_1163_, v_inst_1164_, v_t_1165_, v_k_1166_);
lean_dec_ref(v_inst_1164_);
return v_res_1167_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryLT_x21___redArg(lean_object* v_cmp_1168_, lean_object* v_inst_1169_, lean_object* v_t_1170_, lean_object* v_k_1171_){
_start:
{
lean_object* v___x_1172_; lean_object* v___x_1173_; 
v___x_1172_ = lean_box(0);
v___x_1173_ = l_Std_DTreeMap_Internal_Impl_getEntryLT_x3f_go___redArg(v_cmp_1168_, v_k_1171_, v___x_1172_, v_t_1170_);
if (lean_obj_tag(v___x_1173_) == 0)
{
lean_object* v___x_1174_; lean_object* v___x_1175_; 
v___x_1174_ = lean_obj_once(&l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3);
v___x_1175_ = l_panic___redArg(v_inst_1169_, v___x_1174_);
return v___x_1175_;
}
else
{
lean_object* v_val_1176_; 
v_val_1176_ = lean_ctor_get(v___x_1173_, 0);
lean_inc(v_val_1176_);
lean_dec_ref_known(v___x_1173_, 1);
return v_val_1176_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryLT_x21___redArg___boxed(lean_object* v_cmp_1177_, lean_object* v_inst_1178_, lean_object* v_t_1179_, lean_object* v_k_1180_){
_start:
{
lean_object* v_res_1181_; 
v_res_1181_ = l_Std_DTreeMap_Raw_getEntryLT_x21___redArg(v_cmp_1177_, v_inst_1178_, v_t_1179_, v_k_1180_);
lean_dec_ref(v_inst_1178_);
return v_res_1181_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryLT_x21(lean_object* v_00_u03b1_1182_, lean_object* v_00_u03b2_1183_, lean_object* v_cmp_1184_, lean_object* v_inst_1185_, lean_object* v_t_1186_, lean_object* v_k_1187_){
_start:
{
lean_object* v___x_1188_; lean_object* v___x_1189_; 
v___x_1188_ = lean_box(0);
v___x_1189_ = l_Std_DTreeMap_Internal_Impl_getEntryLT_x3f_go___redArg(v_cmp_1184_, v_k_1187_, v___x_1188_, v_t_1186_);
if (lean_obj_tag(v___x_1189_) == 0)
{
lean_object* v___x_1190_; lean_object* v___x_1191_; 
v___x_1190_ = lean_obj_once(&l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3);
v___x_1191_ = l_panic___redArg(v_inst_1185_, v___x_1190_);
return v___x_1191_;
}
else
{
lean_object* v_val_1192_; 
v_val_1192_ = lean_ctor_get(v___x_1189_, 0);
lean_inc(v_val_1192_);
lean_dec_ref_known(v___x_1189_, 1);
return v_val_1192_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryLT_x21___boxed(lean_object* v_00_u03b1_1193_, lean_object* v_00_u03b2_1194_, lean_object* v_cmp_1195_, lean_object* v_inst_1196_, lean_object* v_t_1197_, lean_object* v_k_1198_){
_start:
{
lean_object* v_res_1199_; 
v_res_1199_ = l_Std_DTreeMap_Raw_getEntryLT_x21(v_00_u03b1_1193_, v_00_u03b2_1194_, v_cmp_1195_, v_inst_1196_, v_t_1197_, v_k_1198_);
lean_dec_ref(v_inst_1196_);
return v_res_1199_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryGED___redArg(lean_object* v_cmp_1200_, lean_object* v_t_1201_, lean_object* v_k_1202_, lean_object* v_fallback_1203_){
_start:
{
lean_object* v___x_1204_; lean_object* v___x_1205_; 
v___x_1204_ = lean_box(0);
v___x_1205_ = l_Std_DTreeMap_Internal_Impl_getEntryGE_x3f_go___redArg(v_cmp_1200_, v_k_1202_, v___x_1204_, v_t_1201_);
if (lean_obj_tag(v___x_1205_) == 0)
{
lean_inc_ref(v_fallback_1203_);
return v_fallback_1203_;
}
else
{
lean_object* v_val_1206_; 
v_val_1206_ = lean_ctor_get(v___x_1205_, 0);
lean_inc(v_val_1206_);
lean_dec_ref_known(v___x_1205_, 1);
return v_val_1206_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryGED___redArg___boxed(lean_object* v_cmp_1207_, lean_object* v_t_1208_, lean_object* v_k_1209_, lean_object* v_fallback_1210_){
_start:
{
lean_object* v_res_1211_; 
v_res_1211_ = l_Std_DTreeMap_Raw_getEntryGED___redArg(v_cmp_1207_, v_t_1208_, v_k_1209_, v_fallback_1210_);
lean_dec_ref(v_fallback_1210_);
return v_res_1211_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryGED(lean_object* v_00_u03b1_1212_, lean_object* v_00_u03b2_1213_, lean_object* v_cmp_1214_, lean_object* v_t_1215_, lean_object* v_k_1216_, lean_object* v_fallback_1217_){
_start:
{
lean_object* v___x_1218_; lean_object* v___x_1219_; 
v___x_1218_ = lean_box(0);
v___x_1219_ = l_Std_DTreeMap_Internal_Impl_getEntryGE_x3f_go___redArg(v_cmp_1214_, v_k_1216_, v___x_1218_, v_t_1215_);
if (lean_obj_tag(v___x_1219_) == 0)
{
lean_inc_ref(v_fallback_1217_);
return v_fallback_1217_;
}
else
{
lean_object* v_val_1220_; 
v_val_1220_ = lean_ctor_get(v___x_1219_, 0);
lean_inc(v_val_1220_);
lean_dec_ref_known(v___x_1219_, 1);
return v_val_1220_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryGED___boxed(lean_object* v_00_u03b1_1221_, lean_object* v_00_u03b2_1222_, lean_object* v_cmp_1223_, lean_object* v_t_1224_, lean_object* v_k_1225_, lean_object* v_fallback_1226_){
_start:
{
lean_object* v_res_1227_; 
v_res_1227_ = l_Std_DTreeMap_Raw_getEntryGED(v_00_u03b1_1221_, v_00_u03b2_1222_, v_cmp_1223_, v_t_1224_, v_k_1225_, v_fallback_1226_);
lean_dec_ref(v_fallback_1226_);
return v_res_1227_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryGTD___redArg(lean_object* v_cmp_1228_, lean_object* v_t_1229_, lean_object* v_k_1230_, lean_object* v_fallback_1231_){
_start:
{
lean_object* v___x_1232_; lean_object* v___x_1233_; 
v___x_1232_ = lean_box(0);
v___x_1233_ = l_Std_DTreeMap_Internal_Impl_getEntryGT_x3f_go___redArg(v_cmp_1228_, v_k_1230_, v___x_1232_, v_t_1229_);
if (lean_obj_tag(v___x_1233_) == 0)
{
lean_inc_ref(v_fallback_1231_);
return v_fallback_1231_;
}
else
{
lean_object* v_val_1234_; 
v_val_1234_ = lean_ctor_get(v___x_1233_, 0);
lean_inc(v_val_1234_);
lean_dec_ref_known(v___x_1233_, 1);
return v_val_1234_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryGTD___redArg___boxed(lean_object* v_cmp_1235_, lean_object* v_t_1236_, lean_object* v_k_1237_, lean_object* v_fallback_1238_){
_start:
{
lean_object* v_res_1239_; 
v_res_1239_ = l_Std_DTreeMap_Raw_getEntryGTD___redArg(v_cmp_1235_, v_t_1236_, v_k_1237_, v_fallback_1238_);
lean_dec_ref(v_fallback_1238_);
return v_res_1239_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryGTD(lean_object* v_00_u03b1_1240_, lean_object* v_00_u03b2_1241_, lean_object* v_cmp_1242_, lean_object* v_t_1243_, lean_object* v_k_1244_, lean_object* v_fallback_1245_){
_start:
{
lean_object* v___x_1246_; lean_object* v___x_1247_; 
v___x_1246_ = lean_box(0);
v___x_1247_ = l_Std_DTreeMap_Internal_Impl_getEntryGT_x3f_go___redArg(v_cmp_1242_, v_k_1244_, v___x_1246_, v_t_1243_);
if (lean_obj_tag(v___x_1247_) == 0)
{
lean_inc_ref(v_fallback_1245_);
return v_fallback_1245_;
}
else
{
lean_object* v_val_1248_; 
v_val_1248_ = lean_ctor_get(v___x_1247_, 0);
lean_inc(v_val_1248_);
lean_dec_ref_known(v___x_1247_, 1);
return v_val_1248_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryGTD___boxed(lean_object* v_00_u03b1_1249_, lean_object* v_00_u03b2_1250_, lean_object* v_cmp_1251_, lean_object* v_t_1252_, lean_object* v_k_1253_, lean_object* v_fallback_1254_){
_start:
{
lean_object* v_res_1255_; 
v_res_1255_ = l_Std_DTreeMap_Raw_getEntryGTD(v_00_u03b1_1249_, v_00_u03b2_1250_, v_cmp_1251_, v_t_1252_, v_k_1253_, v_fallback_1254_);
lean_dec_ref(v_fallback_1254_);
return v_res_1255_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryLED___redArg(lean_object* v_cmp_1256_, lean_object* v_t_1257_, lean_object* v_k_1258_, lean_object* v_fallback_1259_){
_start:
{
lean_object* v___x_1260_; lean_object* v___x_1261_; 
v___x_1260_ = lean_box(0);
v___x_1261_ = l_Std_DTreeMap_Internal_Impl_getEntryLE_x3f_go___redArg(v_cmp_1256_, v_k_1258_, v___x_1260_, v_t_1257_);
if (lean_obj_tag(v___x_1261_) == 0)
{
lean_inc_ref(v_fallback_1259_);
return v_fallback_1259_;
}
else
{
lean_object* v_val_1262_; 
v_val_1262_ = lean_ctor_get(v___x_1261_, 0);
lean_inc(v_val_1262_);
lean_dec_ref_known(v___x_1261_, 1);
return v_val_1262_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryLED___redArg___boxed(lean_object* v_cmp_1263_, lean_object* v_t_1264_, lean_object* v_k_1265_, lean_object* v_fallback_1266_){
_start:
{
lean_object* v_res_1267_; 
v_res_1267_ = l_Std_DTreeMap_Raw_getEntryLED___redArg(v_cmp_1263_, v_t_1264_, v_k_1265_, v_fallback_1266_);
lean_dec_ref(v_fallback_1266_);
return v_res_1267_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryLED(lean_object* v_00_u03b1_1268_, lean_object* v_00_u03b2_1269_, lean_object* v_cmp_1270_, lean_object* v_t_1271_, lean_object* v_k_1272_, lean_object* v_fallback_1273_){
_start:
{
lean_object* v___x_1274_; lean_object* v___x_1275_; 
v___x_1274_ = lean_box(0);
v___x_1275_ = l_Std_DTreeMap_Internal_Impl_getEntryLE_x3f_go___redArg(v_cmp_1270_, v_k_1272_, v___x_1274_, v_t_1271_);
if (lean_obj_tag(v___x_1275_) == 0)
{
lean_inc_ref(v_fallback_1273_);
return v_fallback_1273_;
}
else
{
lean_object* v_val_1276_; 
v_val_1276_ = lean_ctor_get(v___x_1275_, 0);
lean_inc(v_val_1276_);
lean_dec_ref_known(v___x_1275_, 1);
return v_val_1276_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryLED___boxed(lean_object* v_00_u03b1_1277_, lean_object* v_00_u03b2_1278_, lean_object* v_cmp_1279_, lean_object* v_t_1280_, lean_object* v_k_1281_, lean_object* v_fallback_1282_){
_start:
{
lean_object* v_res_1283_; 
v_res_1283_ = l_Std_DTreeMap_Raw_getEntryLED(v_00_u03b1_1277_, v_00_u03b2_1278_, v_cmp_1279_, v_t_1280_, v_k_1281_, v_fallback_1282_);
lean_dec_ref(v_fallback_1282_);
return v_res_1283_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryLTD___redArg(lean_object* v_cmp_1284_, lean_object* v_t_1285_, lean_object* v_k_1286_, lean_object* v_fallback_1287_){
_start:
{
lean_object* v___x_1288_; lean_object* v___x_1289_; 
v___x_1288_ = lean_box(0);
v___x_1289_ = l_Std_DTreeMap_Internal_Impl_getEntryLT_x3f_go___redArg(v_cmp_1284_, v_k_1286_, v___x_1288_, v_t_1285_);
if (lean_obj_tag(v___x_1289_) == 0)
{
lean_inc_ref(v_fallback_1287_);
return v_fallback_1287_;
}
else
{
lean_object* v_val_1290_; 
v_val_1290_ = lean_ctor_get(v___x_1289_, 0);
lean_inc(v_val_1290_);
lean_dec_ref_known(v___x_1289_, 1);
return v_val_1290_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryLTD___redArg___boxed(lean_object* v_cmp_1291_, lean_object* v_t_1292_, lean_object* v_k_1293_, lean_object* v_fallback_1294_){
_start:
{
lean_object* v_res_1295_; 
v_res_1295_ = l_Std_DTreeMap_Raw_getEntryLTD___redArg(v_cmp_1291_, v_t_1292_, v_k_1293_, v_fallback_1294_);
lean_dec_ref(v_fallback_1294_);
return v_res_1295_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryLTD(lean_object* v_00_u03b1_1296_, lean_object* v_00_u03b2_1297_, lean_object* v_cmp_1298_, lean_object* v_t_1299_, lean_object* v_k_1300_, lean_object* v_fallback_1301_){
_start:
{
lean_object* v___x_1302_; lean_object* v___x_1303_; 
v___x_1302_ = lean_box(0);
v___x_1303_ = l_Std_DTreeMap_Internal_Impl_getEntryLT_x3f_go___redArg(v_cmp_1298_, v_k_1300_, v___x_1302_, v_t_1299_);
if (lean_obj_tag(v___x_1303_) == 0)
{
lean_inc_ref(v_fallback_1301_);
return v_fallback_1301_;
}
else
{
lean_object* v_val_1304_; 
v_val_1304_ = lean_ctor_get(v___x_1303_, 0);
lean_inc(v_val_1304_);
lean_dec_ref_known(v___x_1303_, 1);
return v_val_1304_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryLTD___boxed(lean_object* v_00_u03b1_1305_, lean_object* v_00_u03b2_1306_, lean_object* v_cmp_1307_, lean_object* v_t_1308_, lean_object* v_k_1309_, lean_object* v_fallback_1310_){
_start:
{
lean_object* v_res_1311_; 
v_res_1311_ = l_Std_DTreeMap_Raw_getEntryLTD(v_00_u03b1_1305_, v_00_u03b2_1306_, v_cmp_1307_, v_t_1308_, v_k_1309_, v_fallback_1310_);
lean_dec_ref(v_fallback_1310_);
return v_res_1311_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyGE_x3f___redArg(lean_object* v_cmp_1312_, lean_object* v_t_1313_, lean_object* v_k_1314_){
_start:
{
lean_object* v___x_1315_; lean_object* v___x_1316_; 
v___x_1315_ = lean_box(0);
v___x_1316_ = l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(v_cmp_1312_, v_k_1314_, v___x_1315_, v_t_1313_);
return v___x_1316_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyGE_x3f(lean_object* v_00_u03b1_1317_, lean_object* v_00_u03b2_1318_, lean_object* v_cmp_1319_, lean_object* v_t_1320_, lean_object* v_k_1321_){
_start:
{
lean_object* v___x_1322_; lean_object* v___x_1323_; 
v___x_1322_ = lean_box(0);
v___x_1323_ = l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(v_cmp_1319_, v_k_1321_, v___x_1322_, v_t_1320_);
return v___x_1323_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyGT_x3f___redArg(lean_object* v_cmp_1324_, lean_object* v_t_1325_, lean_object* v_k_1326_){
_start:
{
lean_object* v___x_1327_; lean_object* v___x_1328_; 
v___x_1327_ = lean_box(0);
v___x_1328_ = l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(v_cmp_1324_, v_k_1326_, v___x_1327_, v_t_1325_);
return v___x_1328_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyGT_x3f(lean_object* v_00_u03b1_1329_, lean_object* v_00_u03b2_1330_, lean_object* v_cmp_1331_, lean_object* v_t_1332_, lean_object* v_k_1333_){
_start:
{
lean_object* v___x_1334_; lean_object* v___x_1335_; 
v___x_1334_ = lean_box(0);
v___x_1335_ = l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(v_cmp_1331_, v_k_1333_, v___x_1334_, v_t_1332_);
return v___x_1335_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyLE_x3f___redArg(lean_object* v_cmp_1336_, lean_object* v_t_1337_, lean_object* v_k_1338_){
_start:
{
lean_object* v___x_1339_; lean_object* v___x_1340_; 
v___x_1339_ = lean_box(0);
v___x_1340_ = l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(v_cmp_1336_, v_k_1338_, v___x_1339_, v_t_1337_);
return v___x_1340_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyLE_x3f(lean_object* v_00_u03b1_1341_, lean_object* v_00_u03b2_1342_, lean_object* v_cmp_1343_, lean_object* v_t_1344_, lean_object* v_k_1345_){
_start:
{
lean_object* v___x_1346_; lean_object* v___x_1347_; 
v___x_1346_ = lean_box(0);
v___x_1347_ = l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(v_cmp_1343_, v_k_1345_, v___x_1346_, v_t_1344_);
return v___x_1347_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyLT_x3f___redArg(lean_object* v_cmp_1348_, lean_object* v_t_1349_, lean_object* v_k_1350_){
_start:
{
lean_object* v___x_1351_; lean_object* v___x_1352_; 
v___x_1351_ = lean_box(0);
v___x_1352_ = l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(v_cmp_1348_, v_k_1350_, v___x_1351_, v_t_1349_);
return v___x_1352_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyLT_x3f(lean_object* v_00_u03b1_1353_, lean_object* v_00_u03b2_1354_, lean_object* v_cmp_1355_, lean_object* v_t_1356_, lean_object* v_k_1357_){
_start:
{
lean_object* v___x_1358_; lean_object* v___x_1359_; 
v___x_1358_ = lean_box(0);
v___x_1359_ = l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(v_cmp_1355_, v_k_1357_, v___x_1358_, v_t_1356_);
return v___x_1359_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyGE_x21___redArg(lean_object* v_cmp_1360_, lean_object* v_inst_1361_, lean_object* v_t_1362_, lean_object* v_k_1363_){
_start:
{
lean_object* v___x_1364_; lean_object* v___x_1365_; 
v___x_1364_ = lean_box(0);
v___x_1365_ = l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(v_cmp_1360_, v_k_1363_, v___x_1364_, v_t_1362_);
if (lean_obj_tag(v___x_1365_) == 0)
{
lean_object* v___x_1366_; lean_object* v___x_1367_; 
v___x_1366_ = lean_obj_once(&l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3);
v___x_1367_ = l_panic___redArg(v_inst_1361_, v___x_1366_);
return v___x_1367_;
}
else
{
lean_object* v_val_1368_; 
v_val_1368_ = lean_ctor_get(v___x_1365_, 0);
lean_inc(v_val_1368_);
lean_dec_ref_known(v___x_1365_, 1);
return v_val_1368_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyGE_x21___redArg___boxed(lean_object* v_cmp_1369_, lean_object* v_inst_1370_, lean_object* v_t_1371_, lean_object* v_k_1372_){
_start:
{
lean_object* v_res_1373_; 
v_res_1373_ = l_Std_DTreeMap_Raw_getKeyGE_x21___redArg(v_cmp_1369_, v_inst_1370_, v_t_1371_, v_k_1372_);
lean_dec(v_inst_1370_);
return v_res_1373_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyGE_x21(lean_object* v_00_u03b1_1374_, lean_object* v_00_u03b2_1375_, lean_object* v_cmp_1376_, lean_object* v_inst_1377_, lean_object* v_t_1378_, lean_object* v_k_1379_){
_start:
{
lean_object* v___x_1380_; lean_object* v___x_1381_; 
v___x_1380_ = lean_box(0);
v___x_1381_ = l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(v_cmp_1376_, v_k_1379_, v___x_1380_, v_t_1378_);
if (lean_obj_tag(v___x_1381_) == 0)
{
lean_object* v___x_1382_; lean_object* v___x_1383_; 
v___x_1382_ = lean_obj_once(&l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3);
v___x_1383_ = l_panic___redArg(v_inst_1377_, v___x_1382_);
return v___x_1383_;
}
else
{
lean_object* v_val_1384_; 
v_val_1384_ = lean_ctor_get(v___x_1381_, 0);
lean_inc(v_val_1384_);
lean_dec_ref_known(v___x_1381_, 1);
return v_val_1384_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyGE_x21___boxed(lean_object* v_00_u03b1_1385_, lean_object* v_00_u03b2_1386_, lean_object* v_cmp_1387_, lean_object* v_inst_1388_, lean_object* v_t_1389_, lean_object* v_k_1390_){
_start:
{
lean_object* v_res_1391_; 
v_res_1391_ = l_Std_DTreeMap_Raw_getKeyGE_x21(v_00_u03b1_1385_, v_00_u03b2_1386_, v_cmp_1387_, v_inst_1388_, v_t_1389_, v_k_1390_);
lean_dec(v_inst_1388_);
return v_res_1391_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyGT_x21___redArg(lean_object* v_cmp_1392_, lean_object* v_inst_1393_, lean_object* v_t_1394_, lean_object* v_k_1395_){
_start:
{
lean_object* v___x_1396_; lean_object* v___x_1397_; 
v___x_1396_ = lean_box(0);
v___x_1397_ = l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(v_cmp_1392_, v_k_1395_, v___x_1396_, v_t_1394_);
if (lean_obj_tag(v___x_1397_) == 0)
{
lean_object* v___x_1398_; lean_object* v___x_1399_; 
v___x_1398_ = lean_obj_once(&l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3);
v___x_1399_ = l_panic___redArg(v_inst_1393_, v___x_1398_);
return v___x_1399_;
}
else
{
lean_object* v_val_1400_; 
v_val_1400_ = lean_ctor_get(v___x_1397_, 0);
lean_inc(v_val_1400_);
lean_dec_ref_known(v___x_1397_, 1);
return v_val_1400_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyGT_x21___redArg___boxed(lean_object* v_cmp_1401_, lean_object* v_inst_1402_, lean_object* v_t_1403_, lean_object* v_k_1404_){
_start:
{
lean_object* v_res_1405_; 
v_res_1405_ = l_Std_DTreeMap_Raw_getKeyGT_x21___redArg(v_cmp_1401_, v_inst_1402_, v_t_1403_, v_k_1404_);
lean_dec(v_inst_1402_);
return v_res_1405_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyGT_x21(lean_object* v_00_u03b1_1406_, lean_object* v_00_u03b2_1407_, lean_object* v_cmp_1408_, lean_object* v_inst_1409_, lean_object* v_t_1410_, lean_object* v_k_1411_){
_start:
{
lean_object* v___x_1412_; lean_object* v___x_1413_; 
v___x_1412_ = lean_box(0);
v___x_1413_ = l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(v_cmp_1408_, v_k_1411_, v___x_1412_, v_t_1410_);
if (lean_obj_tag(v___x_1413_) == 0)
{
lean_object* v___x_1414_; lean_object* v___x_1415_; 
v___x_1414_ = lean_obj_once(&l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3);
v___x_1415_ = l_panic___redArg(v_inst_1409_, v___x_1414_);
return v___x_1415_;
}
else
{
lean_object* v_val_1416_; 
v_val_1416_ = lean_ctor_get(v___x_1413_, 0);
lean_inc(v_val_1416_);
lean_dec_ref_known(v___x_1413_, 1);
return v_val_1416_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyGT_x21___boxed(lean_object* v_00_u03b1_1417_, lean_object* v_00_u03b2_1418_, lean_object* v_cmp_1419_, lean_object* v_inst_1420_, lean_object* v_t_1421_, lean_object* v_k_1422_){
_start:
{
lean_object* v_res_1423_; 
v_res_1423_ = l_Std_DTreeMap_Raw_getKeyGT_x21(v_00_u03b1_1417_, v_00_u03b2_1418_, v_cmp_1419_, v_inst_1420_, v_t_1421_, v_k_1422_);
lean_dec(v_inst_1420_);
return v_res_1423_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyLE_x21___redArg(lean_object* v_cmp_1424_, lean_object* v_inst_1425_, lean_object* v_t_1426_, lean_object* v_k_1427_){
_start:
{
lean_object* v___x_1428_; lean_object* v___x_1429_; 
v___x_1428_ = lean_box(0);
v___x_1429_ = l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(v_cmp_1424_, v_k_1427_, v___x_1428_, v_t_1426_);
if (lean_obj_tag(v___x_1429_) == 0)
{
lean_object* v___x_1430_; lean_object* v___x_1431_; 
v___x_1430_ = lean_obj_once(&l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3);
v___x_1431_ = l_panic___redArg(v_inst_1425_, v___x_1430_);
return v___x_1431_;
}
else
{
lean_object* v_val_1432_; 
v_val_1432_ = lean_ctor_get(v___x_1429_, 0);
lean_inc(v_val_1432_);
lean_dec_ref_known(v___x_1429_, 1);
return v_val_1432_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyLE_x21___redArg___boxed(lean_object* v_cmp_1433_, lean_object* v_inst_1434_, lean_object* v_t_1435_, lean_object* v_k_1436_){
_start:
{
lean_object* v_res_1437_; 
v_res_1437_ = l_Std_DTreeMap_Raw_getKeyLE_x21___redArg(v_cmp_1433_, v_inst_1434_, v_t_1435_, v_k_1436_);
lean_dec(v_inst_1434_);
return v_res_1437_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyLE_x21(lean_object* v_00_u03b1_1438_, lean_object* v_00_u03b2_1439_, lean_object* v_cmp_1440_, lean_object* v_inst_1441_, lean_object* v_t_1442_, lean_object* v_k_1443_){
_start:
{
lean_object* v___x_1444_; lean_object* v___x_1445_; 
v___x_1444_ = lean_box(0);
v___x_1445_ = l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(v_cmp_1440_, v_k_1443_, v___x_1444_, v_t_1442_);
if (lean_obj_tag(v___x_1445_) == 0)
{
lean_object* v___x_1446_; lean_object* v___x_1447_; 
v___x_1446_ = lean_obj_once(&l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3);
v___x_1447_ = l_panic___redArg(v_inst_1441_, v___x_1446_);
return v___x_1447_;
}
else
{
lean_object* v_val_1448_; 
v_val_1448_ = lean_ctor_get(v___x_1445_, 0);
lean_inc(v_val_1448_);
lean_dec_ref_known(v___x_1445_, 1);
return v_val_1448_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyLE_x21___boxed(lean_object* v_00_u03b1_1449_, lean_object* v_00_u03b2_1450_, lean_object* v_cmp_1451_, lean_object* v_inst_1452_, lean_object* v_t_1453_, lean_object* v_k_1454_){
_start:
{
lean_object* v_res_1455_; 
v_res_1455_ = l_Std_DTreeMap_Raw_getKeyLE_x21(v_00_u03b1_1449_, v_00_u03b2_1450_, v_cmp_1451_, v_inst_1452_, v_t_1453_, v_k_1454_);
lean_dec(v_inst_1452_);
return v_res_1455_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyLT_x21___redArg(lean_object* v_cmp_1456_, lean_object* v_inst_1457_, lean_object* v_t_1458_, lean_object* v_k_1459_){
_start:
{
lean_object* v___x_1460_; lean_object* v___x_1461_; 
v___x_1460_ = lean_box(0);
v___x_1461_ = l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(v_cmp_1456_, v_k_1459_, v___x_1460_, v_t_1458_);
if (lean_obj_tag(v___x_1461_) == 0)
{
lean_object* v___x_1462_; lean_object* v___x_1463_; 
v___x_1462_ = lean_obj_once(&l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3);
v___x_1463_ = l_panic___redArg(v_inst_1457_, v___x_1462_);
return v___x_1463_;
}
else
{
lean_object* v_val_1464_; 
v_val_1464_ = lean_ctor_get(v___x_1461_, 0);
lean_inc(v_val_1464_);
lean_dec_ref_known(v___x_1461_, 1);
return v_val_1464_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyLT_x21___redArg___boxed(lean_object* v_cmp_1465_, lean_object* v_inst_1466_, lean_object* v_t_1467_, lean_object* v_k_1468_){
_start:
{
lean_object* v_res_1469_; 
v_res_1469_ = l_Std_DTreeMap_Raw_getKeyLT_x21___redArg(v_cmp_1465_, v_inst_1466_, v_t_1467_, v_k_1468_);
lean_dec(v_inst_1466_);
return v_res_1469_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyLT_x21(lean_object* v_00_u03b1_1470_, lean_object* v_00_u03b2_1471_, lean_object* v_cmp_1472_, lean_object* v_inst_1473_, lean_object* v_t_1474_, lean_object* v_k_1475_){
_start:
{
lean_object* v___x_1476_; lean_object* v___x_1477_; 
v___x_1476_ = lean_box(0);
v___x_1477_ = l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(v_cmp_1472_, v_k_1475_, v___x_1476_, v_t_1474_);
if (lean_obj_tag(v___x_1477_) == 0)
{
lean_object* v___x_1478_; lean_object* v___x_1479_; 
v___x_1478_ = lean_obj_once(&l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3);
v___x_1479_ = l_panic___redArg(v_inst_1473_, v___x_1478_);
return v___x_1479_;
}
else
{
lean_object* v_val_1480_; 
v_val_1480_ = lean_ctor_get(v___x_1477_, 0);
lean_inc(v_val_1480_);
lean_dec_ref_known(v___x_1477_, 1);
return v_val_1480_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyLT_x21___boxed(lean_object* v_00_u03b1_1481_, lean_object* v_00_u03b2_1482_, lean_object* v_cmp_1483_, lean_object* v_inst_1484_, lean_object* v_t_1485_, lean_object* v_k_1486_){
_start:
{
lean_object* v_res_1487_; 
v_res_1487_ = l_Std_DTreeMap_Raw_getKeyLT_x21(v_00_u03b1_1481_, v_00_u03b2_1482_, v_cmp_1483_, v_inst_1484_, v_t_1485_, v_k_1486_);
lean_dec(v_inst_1484_);
return v_res_1487_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyGED___redArg(lean_object* v_cmp_1488_, lean_object* v_t_1489_, lean_object* v_k_1490_, lean_object* v_fallback_1491_){
_start:
{
lean_object* v___x_1492_; lean_object* v___x_1493_; 
v___x_1492_ = lean_box(0);
v___x_1493_ = l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(v_cmp_1488_, v_k_1490_, v___x_1492_, v_t_1489_);
if (lean_obj_tag(v___x_1493_) == 0)
{
lean_inc(v_fallback_1491_);
return v_fallback_1491_;
}
else
{
lean_object* v_val_1494_; 
v_val_1494_ = lean_ctor_get(v___x_1493_, 0);
lean_inc(v_val_1494_);
lean_dec_ref_known(v___x_1493_, 1);
return v_val_1494_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyGED___redArg___boxed(lean_object* v_cmp_1495_, lean_object* v_t_1496_, lean_object* v_k_1497_, lean_object* v_fallback_1498_){
_start:
{
lean_object* v_res_1499_; 
v_res_1499_ = l_Std_DTreeMap_Raw_getKeyGED___redArg(v_cmp_1495_, v_t_1496_, v_k_1497_, v_fallback_1498_);
lean_dec(v_fallback_1498_);
return v_res_1499_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyGED(lean_object* v_00_u03b1_1500_, lean_object* v_00_u03b2_1501_, lean_object* v_cmp_1502_, lean_object* v_t_1503_, lean_object* v_k_1504_, lean_object* v_fallback_1505_){
_start:
{
lean_object* v___x_1506_; lean_object* v___x_1507_; 
v___x_1506_ = lean_box(0);
v___x_1507_ = l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(v_cmp_1502_, v_k_1504_, v___x_1506_, v_t_1503_);
if (lean_obj_tag(v___x_1507_) == 0)
{
lean_inc(v_fallback_1505_);
return v_fallback_1505_;
}
else
{
lean_object* v_val_1508_; 
v_val_1508_ = lean_ctor_get(v___x_1507_, 0);
lean_inc(v_val_1508_);
lean_dec_ref_known(v___x_1507_, 1);
return v_val_1508_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyGED___boxed(lean_object* v_00_u03b1_1509_, lean_object* v_00_u03b2_1510_, lean_object* v_cmp_1511_, lean_object* v_t_1512_, lean_object* v_k_1513_, lean_object* v_fallback_1514_){
_start:
{
lean_object* v_res_1515_; 
v_res_1515_ = l_Std_DTreeMap_Raw_getKeyGED(v_00_u03b1_1509_, v_00_u03b2_1510_, v_cmp_1511_, v_t_1512_, v_k_1513_, v_fallback_1514_);
lean_dec(v_fallback_1514_);
return v_res_1515_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyGTD___redArg(lean_object* v_cmp_1516_, lean_object* v_t_1517_, lean_object* v_k_1518_, lean_object* v_fallback_1519_){
_start:
{
lean_object* v___x_1520_; lean_object* v___x_1521_; 
v___x_1520_ = lean_box(0);
v___x_1521_ = l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(v_cmp_1516_, v_k_1518_, v___x_1520_, v_t_1517_);
if (lean_obj_tag(v___x_1521_) == 0)
{
lean_inc(v_fallback_1519_);
return v_fallback_1519_;
}
else
{
lean_object* v_val_1522_; 
v_val_1522_ = lean_ctor_get(v___x_1521_, 0);
lean_inc(v_val_1522_);
lean_dec_ref_known(v___x_1521_, 1);
return v_val_1522_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyGTD___redArg___boxed(lean_object* v_cmp_1523_, lean_object* v_t_1524_, lean_object* v_k_1525_, lean_object* v_fallback_1526_){
_start:
{
lean_object* v_res_1527_; 
v_res_1527_ = l_Std_DTreeMap_Raw_getKeyGTD___redArg(v_cmp_1523_, v_t_1524_, v_k_1525_, v_fallback_1526_);
lean_dec(v_fallback_1526_);
return v_res_1527_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyGTD(lean_object* v_00_u03b1_1528_, lean_object* v_00_u03b2_1529_, lean_object* v_cmp_1530_, lean_object* v_t_1531_, lean_object* v_k_1532_, lean_object* v_fallback_1533_){
_start:
{
lean_object* v___x_1534_; lean_object* v___x_1535_; 
v___x_1534_ = lean_box(0);
v___x_1535_ = l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(v_cmp_1530_, v_k_1532_, v___x_1534_, v_t_1531_);
if (lean_obj_tag(v___x_1535_) == 0)
{
lean_inc(v_fallback_1533_);
return v_fallback_1533_;
}
else
{
lean_object* v_val_1536_; 
v_val_1536_ = lean_ctor_get(v___x_1535_, 0);
lean_inc(v_val_1536_);
lean_dec_ref_known(v___x_1535_, 1);
return v_val_1536_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyGTD___boxed(lean_object* v_00_u03b1_1537_, lean_object* v_00_u03b2_1538_, lean_object* v_cmp_1539_, lean_object* v_t_1540_, lean_object* v_k_1541_, lean_object* v_fallback_1542_){
_start:
{
lean_object* v_res_1543_; 
v_res_1543_ = l_Std_DTreeMap_Raw_getKeyGTD(v_00_u03b1_1537_, v_00_u03b2_1538_, v_cmp_1539_, v_t_1540_, v_k_1541_, v_fallback_1542_);
lean_dec(v_fallback_1542_);
return v_res_1543_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyLED___redArg(lean_object* v_cmp_1544_, lean_object* v_t_1545_, lean_object* v_k_1546_, lean_object* v_fallback_1547_){
_start:
{
lean_object* v___x_1548_; lean_object* v___x_1549_; 
v___x_1548_ = lean_box(0);
v___x_1549_ = l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(v_cmp_1544_, v_k_1546_, v___x_1548_, v_t_1545_);
if (lean_obj_tag(v___x_1549_) == 0)
{
lean_inc(v_fallback_1547_);
return v_fallback_1547_;
}
else
{
lean_object* v_val_1550_; 
v_val_1550_ = lean_ctor_get(v___x_1549_, 0);
lean_inc(v_val_1550_);
lean_dec_ref_known(v___x_1549_, 1);
return v_val_1550_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyLED___redArg___boxed(lean_object* v_cmp_1551_, lean_object* v_t_1552_, lean_object* v_k_1553_, lean_object* v_fallback_1554_){
_start:
{
lean_object* v_res_1555_; 
v_res_1555_ = l_Std_DTreeMap_Raw_getKeyLED___redArg(v_cmp_1551_, v_t_1552_, v_k_1553_, v_fallback_1554_);
lean_dec(v_fallback_1554_);
return v_res_1555_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyLED(lean_object* v_00_u03b1_1556_, lean_object* v_00_u03b2_1557_, lean_object* v_cmp_1558_, lean_object* v_t_1559_, lean_object* v_k_1560_, lean_object* v_fallback_1561_){
_start:
{
lean_object* v___x_1562_; lean_object* v___x_1563_; 
v___x_1562_ = lean_box(0);
v___x_1563_ = l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(v_cmp_1558_, v_k_1560_, v___x_1562_, v_t_1559_);
if (lean_obj_tag(v___x_1563_) == 0)
{
lean_inc(v_fallback_1561_);
return v_fallback_1561_;
}
else
{
lean_object* v_val_1564_; 
v_val_1564_ = lean_ctor_get(v___x_1563_, 0);
lean_inc(v_val_1564_);
lean_dec_ref_known(v___x_1563_, 1);
return v_val_1564_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyLED___boxed(lean_object* v_00_u03b1_1565_, lean_object* v_00_u03b2_1566_, lean_object* v_cmp_1567_, lean_object* v_t_1568_, lean_object* v_k_1569_, lean_object* v_fallback_1570_){
_start:
{
lean_object* v_res_1571_; 
v_res_1571_ = l_Std_DTreeMap_Raw_getKeyLED(v_00_u03b1_1565_, v_00_u03b2_1566_, v_cmp_1567_, v_t_1568_, v_k_1569_, v_fallback_1570_);
lean_dec(v_fallback_1570_);
return v_res_1571_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyLTD___redArg(lean_object* v_cmp_1572_, lean_object* v_t_1573_, lean_object* v_k_1574_, lean_object* v_fallback_1575_){
_start:
{
lean_object* v___x_1576_; lean_object* v___x_1577_; 
v___x_1576_ = lean_box(0);
v___x_1577_ = l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(v_cmp_1572_, v_k_1574_, v___x_1576_, v_t_1573_);
if (lean_obj_tag(v___x_1577_) == 0)
{
lean_inc(v_fallback_1575_);
return v_fallback_1575_;
}
else
{
lean_object* v_val_1578_; 
v_val_1578_ = lean_ctor_get(v___x_1577_, 0);
lean_inc(v_val_1578_);
lean_dec_ref_known(v___x_1577_, 1);
return v_val_1578_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyLTD___redArg___boxed(lean_object* v_cmp_1579_, lean_object* v_t_1580_, lean_object* v_k_1581_, lean_object* v_fallback_1582_){
_start:
{
lean_object* v_res_1583_; 
v_res_1583_ = l_Std_DTreeMap_Raw_getKeyLTD___redArg(v_cmp_1579_, v_t_1580_, v_k_1581_, v_fallback_1582_);
lean_dec(v_fallback_1582_);
return v_res_1583_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyLTD(lean_object* v_00_u03b1_1584_, lean_object* v_00_u03b2_1585_, lean_object* v_cmp_1586_, lean_object* v_t_1587_, lean_object* v_k_1588_, lean_object* v_fallback_1589_){
_start:
{
lean_object* v___x_1590_; lean_object* v___x_1591_; 
v___x_1590_ = lean_box(0);
v___x_1591_ = l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(v_cmp_1586_, v_k_1588_, v___x_1590_, v_t_1587_);
if (lean_obj_tag(v___x_1591_) == 0)
{
lean_inc(v_fallback_1589_);
return v_fallback_1589_;
}
else
{
lean_object* v_val_1592_; 
v_val_1592_ = lean_ctor_get(v___x_1591_, 0);
lean_inc(v_val_1592_);
lean_dec_ref_known(v___x_1591_, 1);
return v_val_1592_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyLTD___boxed(lean_object* v_00_u03b1_1593_, lean_object* v_00_u03b2_1594_, lean_object* v_cmp_1595_, lean_object* v_t_1596_, lean_object* v_k_1597_, lean_object* v_fallback_1598_){
_start:
{
lean_object* v_res_1599_; 
v_res_1599_ = l_Std_DTreeMap_Raw_getKeyLTD(v_00_u03b1_1593_, v_00_u03b2_1594_, v_cmp_1595_, v_t_1596_, v_k_1597_, v_fallback_1598_);
lean_dec(v_fallback_1598_);
return v_res_1599_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getThenInsertIfNew_x3f___redArg(lean_object* v_cmp_1600_, lean_object* v_t_1601_, lean_object* v_a_1602_, lean_object* v_b_1603_){
_start:
{
lean_object* v___x_1604_; 
lean_inc(v_a_1602_);
lean_inc(v_t_1601_);
lean_inc_ref(v_cmp_1600_);
v___x_1604_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___redArg(v_cmp_1600_, v_t_1601_, v_a_1602_);
if (lean_obj_tag(v___x_1604_) == 0)
{
uint8_t v___x_1605_; 
lean_inc(v_t_1601_);
lean_inc(v_a_1602_);
lean_inc_ref(v_cmp_1600_);
v___x_1605_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_1600_, v_a_1602_, v_t_1601_);
if (v___x_1605_ == 0)
{
lean_object* v___x_1606_; lean_object* v___x_1607_; 
v___x_1606_ = l_Std_DTreeMap_Internal_Impl_insert_x21___redArg(v_cmp_1600_, v_a_1602_, v_b_1603_, v_t_1601_);
v___x_1607_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1607_, 0, v___x_1604_);
lean_ctor_set(v___x_1607_, 1, v___x_1606_);
return v___x_1607_;
}
else
{
lean_object* v___x_1608_; 
lean_dec(v_b_1603_);
lean_dec(v_a_1602_);
lean_dec_ref(v_cmp_1600_);
v___x_1608_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1608_, 0, v___x_1604_);
lean_ctor_set(v___x_1608_, 1, v_t_1601_);
return v___x_1608_;
}
}
else
{
lean_object* v___x_1609_; 
lean_dec(v_b_1603_);
lean_dec(v_a_1602_);
lean_dec_ref(v_cmp_1600_);
v___x_1609_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1609_, 0, v___x_1604_);
lean_ctor_set(v___x_1609_, 1, v_t_1601_);
return v___x_1609_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getThenInsertIfNew_x3f(lean_object* v_00_u03b1_1610_, lean_object* v_cmp_1611_, lean_object* v_00_u03b2_1612_, lean_object* v_t_1613_, lean_object* v_a_1614_, lean_object* v_b_1615_){
_start:
{
lean_object* v___x_1616_; 
lean_inc(v_a_1614_);
lean_inc(v_t_1613_);
lean_inc_ref(v_cmp_1611_);
v___x_1616_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___redArg(v_cmp_1611_, v_t_1613_, v_a_1614_);
if (lean_obj_tag(v___x_1616_) == 0)
{
uint8_t v___x_1617_; 
lean_inc(v_t_1613_);
lean_inc(v_a_1614_);
lean_inc_ref(v_cmp_1611_);
v___x_1617_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_1611_, v_a_1614_, v_t_1613_);
if (v___x_1617_ == 0)
{
lean_object* v___x_1618_; lean_object* v___x_1619_; 
v___x_1618_ = l_Std_DTreeMap_Internal_Impl_insert_x21___redArg(v_cmp_1611_, v_a_1614_, v_b_1615_, v_t_1613_);
v___x_1619_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1619_, 0, v___x_1616_);
lean_ctor_set(v___x_1619_, 1, v___x_1618_);
return v___x_1619_;
}
else
{
lean_object* v___x_1620_; 
lean_dec(v_b_1615_);
lean_dec(v_a_1614_);
lean_dec_ref(v_cmp_1611_);
v___x_1620_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1620_, 0, v___x_1616_);
lean_ctor_set(v___x_1620_, 1, v_t_1613_);
return v___x_1620_;
}
}
else
{
lean_object* v___x_1621_; 
lean_dec(v_b_1615_);
lean_dec(v_a_1614_);
lean_dec_ref(v_cmp_1611_);
v___x_1621_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1621_, 0, v___x_1616_);
lean_ctor_set(v___x_1621_, 1, v_t_1613_);
return v___x_1621_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_get_x3f___redArg(lean_object* v_cmp_1622_, lean_object* v_t_1623_, lean_object* v_a_1624_){
_start:
{
lean_object* v___x_1625_; 
v___x_1625_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___redArg(v_cmp_1622_, v_t_1623_, v_a_1624_);
return v___x_1625_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_get_x3f(lean_object* v_00_u03b1_1626_, lean_object* v_cmp_1627_, lean_object* v_00_u03b2_1628_, lean_object* v_t_1629_, lean_object* v_a_1630_){
_start:
{
lean_object* v___x_1631_; 
v___x_1631_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___redArg(v_cmp_1627_, v_t_1629_, v_a_1630_);
return v___x_1631_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_get___redArg(lean_object* v_cmp_1632_, lean_object* v_t_1633_, lean_object* v_a_1634_){
_start:
{
lean_object* v___x_1635_; 
v___x_1635_ = l_Std_DTreeMap_Internal_Impl_Const_get___redArg(v_cmp_1632_, v_t_1633_, v_a_1634_);
return v___x_1635_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_get(lean_object* v_00_u03b1_1636_, lean_object* v_cmp_1637_, lean_object* v_00_u03b2_1638_, lean_object* v_t_1639_, lean_object* v_a_1640_, lean_object* v_h_1641_){
_start:
{
lean_object* v___x_1642_; 
v___x_1642_ = l_Std_DTreeMap_Internal_Impl_Const_get___redArg(v_cmp_1637_, v_t_1639_, v_a_1640_);
return v___x_1642_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_get_x21___redArg(lean_object* v_cmp_1643_, lean_object* v_inst_1644_, lean_object* v_t_1645_, lean_object* v_a_1646_){
_start:
{
lean_object* v___x_1647_; 
v___x_1647_ = l_Std_DTreeMap_Internal_Impl_Const_get_x21___redArg(v_cmp_1643_, v_inst_1644_, v_t_1645_, v_a_1646_);
return v___x_1647_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_get_x21___redArg___boxed(lean_object* v_cmp_1648_, lean_object* v_inst_1649_, lean_object* v_t_1650_, lean_object* v_a_1651_){
_start:
{
lean_object* v_res_1652_; 
v_res_1652_ = l_Std_DTreeMap_Raw_Const_get_x21___redArg(v_cmp_1648_, v_inst_1649_, v_t_1650_, v_a_1651_);
lean_dec(v_inst_1649_);
return v_res_1652_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_get_x21(lean_object* v_00_u03b1_1653_, lean_object* v_cmp_1654_, lean_object* v_00_u03b2_1655_, lean_object* v_inst_1656_, lean_object* v_t_1657_, lean_object* v_a_1658_){
_start:
{
lean_object* v___x_1659_; 
v___x_1659_ = l_Std_DTreeMap_Internal_Impl_Const_get_x21___redArg(v_cmp_1654_, v_inst_1656_, v_t_1657_, v_a_1658_);
return v___x_1659_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_get_x21___boxed(lean_object* v_00_u03b1_1660_, lean_object* v_cmp_1661_, lean_object* v_00_u03b2_1662_, lean_object* v_inst_1663_, lean_object* v_t_1664_, lean_object* v_a_1665_){
_start:
{
lean_object* v_res_1666_; 
v_res_1666_ = l_Std_DTreeMap_Raw_Const_get_x21(v_00_u03b1_1660_, v_cmp_1661_, v_00_u03b2_1662_, v_inst_1663_, v_t_1664_, v_a_1665_);
lean_dec(v_inst_1663_);
return v_res_1666_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getD___redArg(lean_object* v_cmp_1667_, lean_object* v_t_1668_, lean_object* v_a_1669_, lean_object* v_fallback_1670_){
_start:
{
lean_object* v___x_1671_; 
v___x_1671_ = l_Std_DTreeMap_Internal_Impl_Const_getD___redArg(v_cmp_1667_, v_t_1668_, v_a_1669_, v_fallback_1670_);
return v___x_1671_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getD___redArg___boxed(lean_object* v_cmp_1672_, lean_object* v_t_1673_, lean_object* v_a_1674_, lean_object* v_fallback_1675_){
_start:
{
lean_object* v_res_1676_; 
v_res_1676_ = l_Std_DTreeMap_Raw_Const_getD___redArg(v_cmp_1672_, v_t_1673_, v_a_1674_, v_fallback_1675_);
lean_dec(v_fallback_1675_);
return v_res_1676_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getD(lean_object* v_00_u03b1_1677_, lean_object* v_cmp_1678_, lean_object* v_00_u03b2_1679_, lean_object* v_t_1680_, lean_object* v_a_1681_, lean_object* v_fallback_1682_){
_start:
{
lean_object* v___x_1683_; 
v___x_1683_ = l_Std_DTreeMap_Internal_Impl_Const_getD___redArg(v_cmp_1678_, v_t_1680_, v_a_1681_, v_fallback_1682_);
return v___x_1683_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getD___boxed(lean_object* v_00_u03b1_1684_, lean_object* v_cmp_1685_, lean_object* v_00_u03b2_1686_, lean_object* v_t_1687_, lean_object* v_a_1688_, lean_object* v_fallback_1689_){
_start:
{
lean_object* v_res_1690_; 
v_res_1690_ = l_Std_DTreeMap_Raw_Const_getD(v_00_u03b1_1684_, v_cmp_1685_, v_00_u03b2_1686_, v_t_1687_, v_a_1688_, v_fallback_1689_);
lean_dec(v_fallback_1689_);
return v_res_1690_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_minEntry_x3f___redArg(lean_object* v_t_1691_){
_start:
{
lean_object* v___x_1692_; 
v___x_1692_ = l_Std_DTreeMap_Internal_Impl_Const_minEntry_x3f___redArg(v_t_1691_);
return v___x_1692_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_minEntry_x3f___redArg___boxed(lean_object* v_t_1693_){
_start:
{
lean_object* v_res_1694_; 
v_res_1694_ = l_Std_DTreeMap_Raw_Const_minEntry_x3f___redArg(v_t_1693_);
lean_dec(v_t_1693_);
return v_res_1694_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_minEntry_x3f(lean_object* v_00_u03b1_1695_, lean_object* v_cmp_1696_, lean_object* v_00_u03b2_1697_, lean_object* v_t_1698_){
_start:
{
lean_object* v___x_1699_; 
v___x_1699_ = l_Std_DTreeMap_Internal_Impl_Const_minEntry_x3f___redArg(v_t_1698_);
return v___x_1699_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_minEntry_x3f___boxed(lean_object* v_00_u03b1_1700_, lean_object* v_cmp_1701_, lean_object* v_00_u03b2_1702_, lean_object* v_t_1703_){
_start:
{
lean_object* v_res_1704_; 
v_res_1704_ = l_Std_DTreeMap_Raw_Const_minEntry_x3f(v_00_u03b1_1700_, v_cmp_1701_, v_00_u03b2_1702_, v_t_1703_);
lean_dec(v_t_1703_);
lean_dec_ref(v_cmp_1701_);
return v_res_1704_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_minEntry_x21___redArg(lean_object* v_inst_1705_, lean_object* v_t_1706_){
_start:
{
lean_object* v___x_1707_; 
v___x_1707_ = l_Std_DTreeMap_Internal_Impl_Const_minEntry_x21___redArg(v_inst_1705_, v_t_1706_);
return v___x_1707_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_minEntry_x21___redArg___boxed(lean_object* v_inst_1708_, lean_object* v_t_1709_){
_start:
{
lean_object* v_res_1710_; 
v_res_1710_ = l_Std_DTreeMap_Raw_Const_minEntry_x21___redArg(v_inst_1708_, v_t_1709_);
lean_dec(v_t_1709_);
lean_dec_ref(v_inst_1708_);
return v_res_1710_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_minEntry_x21(lean_object* v_00_u03b1_1711_, lean_object* v_cmp_1712_, lean_object* v_00_u03b2_1713_, lean_object* v_inst_1714_, lean_object* v_t_1715_){
_start:
{
lean_object* v___x_1716_; 
v___x_1716_ = l_Std_DTreeMap_Internal_Impl_Const_minEntry_x21___redArg(v_inst_1714_, v_t_1715_);
return v___x_1716_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_minEntry_x21___boxed(lean_object* v_00_u03b1_1717_, lean_object* v_cmp_1718_, lean_object* v_00_u03b2_1719_, lean_object* v_inst_1720_, lean_object* v_t_1721_){
_start:
{
lean_object* v_res_1722_; 
v_res_1722_ = l_Std_DTreeMap_Raw_Const_minEntry_x21(v_00_u03b1_1717_, v_cmp_1718_, v_00_u03b2_1719_, v_inst_1720_, v_t_1721_);
lean_dec(v_t_1721_);
lean_dec_ref(v_inst_1720_);
lean_dec_ref(v_cmp_1718_);
return v_res_1722_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_minEntryD___redArg(lean_object* v_t_1723_, lean_object* v_fallback_1724_){
_start:
{
lean_object* v___x_1725_; 
v___x_1725_ = l_Std_DTreeMap_Internal_Impl_Const_minEntryD___redArg(v_t_1723_, v_fallback_1724_);
return v___x_1725_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_minEntryD___redArg___boxed(lean_object* v_t_1726_, lean_object* v_fallback_1727_){
_start:
{
lean_object* v_res_1728_; 
v_res_1728_ = l_Std_DTreeMap_Raw_Const_minEntryD___redArg(v_t_1726_, v_fallback_1727_);
lean_dec_ref(v_fallback_1727_);
lean_dec(v_t_1726_);
return v_res_1728_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_minEntryD(lean_object* v_00_u03b1_1729_, lean_object* v_cmp_1730_, lean_object* v_00_u03b2_1731_, lean_object* v_t_1732_, lean_object* v_fallback_1733_){
_start:
{
lean_object* v___x_1734_; 
v___x_1734_ = l_Std_DTreeMap_Internal_Impl_Const_minEntryD___redArg(v_t_1732_, v_fallback_1733_);
return v___x_1734_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_minEntryD___boxed(lean_object* v_00_u03b1_1735_, lean_object* v_cmp_1736_, lean_object* v_00_u03b2_1737_, lean_object* v_t_1738_, lean_object* v_fallback_1739_){
_start:
{
lean_object* v_res_1740_; 
v_res_1740_ = l_Std_DTreeMap_Raw_Const_minEntryD(v_00_u03b1_1735_, v_cmp_1736_, v_00_u03b2_1737_, v_t_1738_, v_fallback_1739_);
lean_dec_ref(v_fallback_1739_);
lean_dec(v_t_1738_);
lean_dec_ref(v_cmp_1736_);
return v_res_1740_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_maxEntry_x3f___redArg(lean_object* v_t_1741_){
_start:
{
lean_object* v___x_1742_; 
v___x_1742_ = l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x3f___redArg(v_t_1741_);
return v___x_1742_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_maxEntry_x3f___redArg___boxed(lean_object* v_t_1743_){
_start:
{
lean_object* v_res_1744_; 
v_res_1744_ = l_Std_DTreeMap_Raw_Const_maxEntry_x3f___redArg(v_t_1743_);
lean_dec(v_t_1743_);
return v_res_1744_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_maxEntry_x3f(lean_object* v_00_u03b1_1745_, lean_object* v_cmp_1746_, lean_object* v_00_u03b2_1747_, lean_object* v_t_1748_){
_start:
{
lean_object* v___x_1749_; 
v___x_1749_ = l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x3f___redArg(v_t_1748_);
return v___x_1749_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_maxEntry_x3f___boxed(lean_object* v_00_u03b1_1750_, lean_object* v_cmp_1751_, lean_object* v_00_u03b2_1752_, lean_object* v_t_1753_){
_start:
{
lean_object* v_res_1754_; 
v_res_1754_ = l_Std_DTreeMap_Raw_Const_maxEntry_x3f(v_00_u03b1_1750_, v_cmp_1751_, v_00_u03b2_1752_, v_t_1753_);
lean_dec(v_t_1753_);
lean_dec_ref(v_cmp_1751_);
return v_res_1754_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_maxEntry_x21___redArg(lean_object* v_inst_1755_, lean_object* v_t_1756_){
_start:
{
lean_object* v___x_1757_; 
v___x_1757_ = l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x21___redArg(v_inst_1755_, v_t_1756_);
return v___x_1757_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_maxEntry_x21___redArg___boxed(lean_object* v_inst_1758_, lean_object* v_t_1759_){
_start:
{
lean_object* v_res_1760_; 
v_res_1760_ = l_Std_DTreeMap_Raw_Const_maxEntry_x21___redArg(v_inst_1758_, v_t_1759_);
lean_dec(v_t_1759_);
lean_dec_ref(v_inst_1758_);
return v_res_1760_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_maxEntry_x21(lean_object* v_00_u03b1_1761_, lean_object* v_cmp_1762_, lean_object* v_00_u03b2_1763_, lean_object* v_inst_1764_, lean_object* v_t_1765_){
_start:
{
lean_object* v___x_1766_; 
v___x_1766_ = l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x21___redArg(v_inst_1764_, v_t_1765_);
return v___x_1766_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_maxEntry_x21___boxed(lean_object* v_00_u03b1_1767_, lean_object* v_cmp_1768_, lean_object* v_00_u03b2_1769_, lean_object* v_inst_1770_, lean_object* v_t_1771_){
_start:
{
lean_object* v_res_1772_; 
v_res_1772_ = l_Std_DTreeMap_Raw_Const_maxEntry_x21(v_00_u03b1_1767_, v_cmp_1768_, v_00_u03b2_1769_, v_inst_1770_, v_t_1771_);
lean_dec(v_t_1771_);
lean_dec_ref(v_inst_1770_);
lean_dec_ref(v_cmp_1768_);
return v_res_1772_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_maxEntryD___redArg(lean_object* v_t_1773_, lean_object* v_fallback_1774_){
_start:
{
lean_object* v___x_1775_; 
v___x_1775_ = l_Std_DTreeMap_Internal_Impl_Const_maxEntryD___redArg(v_t_1773_, v_fallback_1774_);
return v___x_1775_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_maxEntryD___redArg___boxed(lean_object* v_t_1776_, lean_object* v_fallback_1777_){
_start:
{
lean_object* v_res_1778_; 
v_res_1778_ = l_Std_DTreeMap_Raw_Const_maxEntryD___redArg(v_t_1776_, v_fallback_1777_);
lean_dec_ref(v_fallback_1777_);
lean_dec(v_t_1776_);
return v_res_1778_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_maxEntryD(lean_object* v_00_u03b1_1779_, lean_object* v_cmp_1780_, lean_object* v_00_u03b2_1781_, lean_object* v_t_1782_, lean_object* v_fallback_1783_){
_start:
{
lean_object* v___x_1784_; 
v___x_1784_ = l_Std_DTreeMap_Internal_Impl_Const_maxEntryD___redArg(v_t_1782_, v_fallback_1783_);
return v___x_1784_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_maxEntryD___boxed(lean_object* v_00_u03b1_1785_, lean_object* v_cmp_1786_, lean_object* v_00_u03b2_1787_, lean_object* v_t_1788_, lean_object* v_fallback_1789_){
_start:
{
lean_object* v_res_1790_; 
v_res_1790_ = l_Std_DTreeMap_Raw_Const_maxEntryD(v_00_u03b1_1785_, v_cmp_1786_, v_00_u03b2_1787_, v_t_1788_, v_fallback_1789_);
lean_dec_ref(v_fallback_1789_);
lean_dec(v_t_1788_);
lean_dec_ref(v_cmp_1786_);
return v_res_1790_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_entryAtIdx_x3f___redArg(lean_object* v_t_1791_, lean_object* v_n_1792_){
_start:
{
lean_object* v___x_1793_; 
v___x_1793_ = l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x3f___redArg(v_t_1791_, v_n_1792_);
return v___x_1793_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_entryAtIdx_x3f___redArg___boxed(lean_object* v_t_1794_, lean_object* v_n_1795_){
_start:
{
lean_object* v_res_1796_; 
v_res_1796_ = l_Std_DTreeMap_Raw_Const_entryAtIdx_x3f___redArg(v_t_1794_, v_n_1795_);
lean_dec(v_t_1794_);
return v_res_1796_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_entryAtIdx_x3f(lean_object* v_00_u03b1_1797_, lean_object* v_cmp_1798_, lean_object* v_00_u03b2_1799_, lean_object* v_t_1800_, lean_object* v_n_1801_){
_start:
{
lean_object* v___x_1802_; 
v___x_1802_ = l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x3f___redArg(v_t_1800_, v_n_1801_);
return v___x_1802_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_entryAtIdx_x3f___boxed(lean_object* v_00_u03b1_1803_, lean_object* v_cmp_1804_, lean_object* v_00_u03b2_1805_, lean_object* v_t_1806_, lean_object* v_n_1807_){
_start:
{
lean_object* v_res_1808_; 
v_res_1808_ = l_Std_DTreeMap_Raw_Const_entryAtIdx_x3f(v_00_u03b1_1803_, v_cmp_1804_, v_00_u03b2_1805_, v_t_1806_, v_n_1807_);
lean_dec(v_t_1806_);
lean_dec_ref(v_cmp_1804_);
return v_res_1808_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_entryAtIdx_x21___redArg(lean_object* v_inst_1809_, lean_object* v_t_1810_, lean_object* v_n_1811_){
_start:
{
lean_object* v___x_1812_; 
v___x_1812_ = l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x21___redArg(v_inst_1809_, v_t_1810_, v_n_1811_);
return v___x_1812_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_entryAtIdx_x21___redArg___boxed(lean_object* v_inst_1813_, lean_object* v_t_1814_, lean_object* v_n_1815_){
_start:
{
lean_object* v_res_1816_; 
v_res_1816_ = l_Std_DTreeMap_Raw_Const_entryAtIdx_x21___redArg(v_inst_1813_, v_t_1814_, v_n_1815_);
lean_dec(v_t_1814_);
lean_dec_ref(v_inst_1813_);
return v_res_1816_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_entryAtIdx_x21(lean_object* v_00_u03b1_1817_, lean_object* v_cmp_1818_, lean_object* v_00_u03b2_1819_, lean_object* v_inst_1820_, lean_object* v_t_1821_, lean_object* v_n_1822_){
_start:
{
lean_object* v___x_1823_; 
v___x_1823_ = l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x21___redArg(v_inst_1820_, v_t_1821_, v_n_1822_);
return v___x_1823_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_entryAtIdx_x21___boxed(lean_object* v_00_u03b1_1824_, lean_object* v_cmp_1825_, lean_object* v_00_u03b2_1826_, lean_object* v_inst_1827_, lean_object* v_t_1828_, lean_object* v_n_1829_){
_start:
{
lean_object* v_res_1830_; 
v_res_1830_ = l_Std_DTreeMap_Raw_Const_entryAtIdx_x21(v_00_u03b1_1824_, v_cmp_1825_, v_00_u03b2_1826_, v_inst_1827_, v_t_1828_, v_n_1829_);
lean_dec(v_t_1828_);
lean_dec_ref(v_inst_1827_);
lean_dec_ref(v_cmp_1825_);
return v_res_1830_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_entryAtIdxD___redArg(lean_object* v_t_1831_, lean_object* v_n_1832_, lean_object* v_fallback_1833_){
_start:
{
lean_object* v___x_1834_; 
v___x_1834_ = l_Std_DTreeMap_Internal_Impl_Const_entryAtIdxD___redArg(v_t_1831_, v_n_1832_, v_fallback_1833_);
return v___x_1834_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_entryAtIdxD___redArg___boxed(lean_object* v_t_1835_, lean_object* v_n_1836_, lean_object* v_fallback_1837_){
_start:
{
lean_object* v_res_1838_; 
v_res_1838_ = l_Std_DTreeMap_Raw_Const_entryAtIdxD___redArg(v_t_1835_, v_n_1836_, v_fallback_1837_);
lean_dec_ref(v_fallback_1837_);
lean_dec(v_t_1835_);
return v_res_1838_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_entryAtIdxD(lean_object* v_00_u03b1_1839_, lean_object* v_cmp_1840_, lean_object* v_00_u03b2_1841_, lean_object* v_t_1842_, lean_object* v_n_1843_, lean_object* v_fallback_1844_){
_start:
{
lean_object* v___x_1845_; 
v___x_1845_ = l_Std_DTreeMap_Internal_Impl_Const_entryAtIdxD___redArg(v_t_1842_, v_n_1843_, v_fallback_1844_);
return v___x_1845_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_entryAtIdxD___boxed(lean_object* v_00_u03b1_1846_, lean_object* v_cmp_1847_, lean_object* v_00_u03b2_1848_, lean_object* v_t_1849_, lean_object* v_n_1850_, lean_object* v_fallback_1851_){
_start:
{
lean_object* v_res_1852_; 
v_res_1852_ = l_Std_DTreeMap_Raw_Const_entryAtIdxD(v_00_u03b1_1846_, v_cmp_1847_, v_00_u03b2_1848_, v_t_1849_, v_n_1850_, v_fallback_1851_);
lean_dec_ref(v_fallback_1851_);
lean_dec(v_t_1849_);
lean_dec_ref(v_cmp_1847_);
return v_res_1852_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryGE_x3f___redArg(lean_object* v_cmp_1853_, lean_object* v_t_1854_, lean_object* v_k_1855_){
_start:
{
lean_object* v___x_1856_; lean_object* v___x_1857_; 
v___x_1856_ = lean_box(0);
v___x_1857_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x3f_go___redArg(v_cmp_1853_, v_k_1855_, v___x_1856_, v_t_1854_);
return v___x_1857_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryGE_x3f(lean_object* v_00_u03b1_1858_, lean_object* v_cmp_1859_, lean_object* v_00_u03b2_1860_, lean_object* v_t_1861_, lean_object* v_k_1862_){
_start:
{
lean_object* v___x_1863_; lean_object* v___x_1864_; 
v___x_1863_ = lean_box(0);
v___x_1864_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x3f_go___redArg(v_cmp_1859_, v_k_1862_, v___x_1863_, v_t_1861_);
return v___x_1864_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryGT_x3f___redArg(lean_object* v_cmp_1865_, lean_object* v_t_1866_, lean_object* v_k_1867_){
_start:
{
lean_object* v___x_1868_; lean_object* v___x_1869_; 
v___x_1868_ = lean_box(0);
v___x_1869_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x3f_go___redArg(v_cmp_1865_, v_k_1867_, v___x_1868_, v_t_1866_);
return v___x_1869_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryGT_x3f(lean_object* v_00_u03b1_1870_, lean_object* v_cmp_1871_, lean_object* v_00_u03b2_1872_, lean_object* v_t_1873_, lean_object* v_k_1874_){
_start:
{
lean_object* v___x_1875_; lean_object* v___x_1876_; 
v___x_1875_ = lean_box(0);
v___x_1876_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x3f_go___redArg(v_cmp_1871_, v_k_1874_, v___x_1875_, v_t_1873_);
return v___x_1876_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryLE_x3f___redArg(lean_object* v_cmp_1877_, lean_object* v_t_1878_, lean_object* v_k_1879_){
_start:
{
lean_object* v___x_1880_; lean_object* v___x_1881_; 
v___x_1880_ = lean_box(0);
v___x_1881_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x3f_go___redArg(v_cmp_1877_, v_k_1879_, v___x_1880_, v_t_1878_);
return v___x_1881_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryLE_x3f(lean_object* v_00_u03b1_1882_, lean_object* v_cmp_1883_, lean_object* v_00_u03b2_1884_, lean_object* v_t_1885_, lean_object* v_k_1886_){
_start:
{
lean_object* v___x_1887_; lean_object* v___x_1888_; 
v___x_1887_ = lean_box(0);
v___x_1888_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x3f_go___redArg(v_cmp_1883_, v_k_1886_, v___x_1887_, v_t_1885_);
return v___x_1888_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryLT_x3f___redArg(lean_object* v_cmp_1889_, lean_object* v_t_1890_, lean_object* v_k_1891_){
_start:
{
lean_object* v___x_1892_; lean_object* v___x_1893_; 
v___x_1892_ = lean_box(0);
v___x_1893_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x3f_go___redArg(v_cmp_1889_, v_k_1891_, v___x_1892_, v_t_1890_);
return v___x_1893_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryLT_x3f(lean_object* v_00_u03b1_1894_, lean_object* v_cmp_1895_, lean_object* v_00_u03b2_1896_, lean_object* v_t_1897_, lean_object* v_k_1898_){
_start:
{
lean_object* v___x_1899_; lean_object* v___x_1900_; 
v___x_1899_ = lean_box(0);
v___x_1900_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x3f_go___redArg(v_cmp_1895_, v_k_1898_, v___x_1899_, v_t_1897_);
return v___x_1900_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryGE_x21___redArg(lean_object* v_cmp_1901_, lean_object* v_inst_1902_, lean_object* v_t_1903_, lean_object* v_k_1904_){
_start:
{
lean_object* v___x_1905_; lean_object* v___x_1906_; 
v___x_1905_ = lean_box(0);
v___x_1906_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x3f_go___redArg(v_cmp_1901_, v_k_1904_, v___x_1905_, v_t_1903_);
if (lean_obj_tag(v___x_1906_) == 0)
{
lean_object* v___x_1907_; lean_object* v___x_1908_; 
v___x_1907_ = lean_obj_once(&l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3);
v___x_1908_ = l_panic___redArg(v_inst_1902_, v___x_1907_);
return v___x_1908_;
}
else
{
lean_object* v_val_1909_; 
v_val_1909_ = lean_ctor_get(v___x_1906_, 0);
lean_inc(v_val_1909_);
lean_dec_ref_known(v___x_1906_, 1);
return v_val_1909_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryGE_x21___redArg___boxed(lean_object* v_cmp_1910_, lean_object* v_inst_1911_, lean_object* v_t_1912_, lean_object* v_k_1913_){
_start:
{
lean_object* v_res_1914_; 
v_res_1914_ = l_Std_DTreeMap_Raw_Const_getEntryGE_x21___redArg(v_cmp_1910_, v_inst_1911_, v_t_1912_, v_k_1913_);
lean_dec_ref(v_inst_1911_);
return v_res_1914_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryGE_x21(lean_object* v_00_u03b1_1915_, lean_object* v_cmp_1916_, lean_object* v_00_u03b2_1917_, lean_object* v_inst_1918_, lean_object* v_t_1919_, lean_object* v_k_1920_){
_start:
{
lean_object* v___x_1921_; lean_object* v___x_1922_; 
v___x_1921_ = lean_box(0);
v___x_1922_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x3f_go___redArg(v_cmp_1916_, v_k_1920_, v___x_1921_, v_t_1919_);
if (lean_obj_tag(v___x_1922_) == 0)
{
lean_object* v___x_1923_; lean_object* v___x_1924_; 
v___x_1923_ = lean_obj_once(&l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3);
v___x_1924_ = l_panic___redArg(v_inst_1918_, v___x_1923_);
return v___x_1924_;
}
else
{
lean_object* v_val_1925_; 
v_val_1925_ = lean_ctor_get(v___x_1922_, 0);
lean_inc(v_val_1925_);
lean_dec_ref_known(v___x_1922_, 1);
return v_val_1925_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryGE_x21___boxed(lean_object* v_00_u03b1_1926_, lean_object* v_cmp_1927_, lean_object* v_00_u03b2_1928_, lean_object* v_inst_1929_, lean_object* v_t_1930_, lean_object* v_k_1931_){
_start:
{
lean_object* v_res_1932_; 
v_res_1932_ = l_Std_DTreeMap_Raw_Const_getEntryGE_x21(v_00_u03b1_1926_, v_cmp_1927_, v_00_u03b2_1928_, v_inst_1929_, v_t_1930_, v_k_1931_);
lean_dec_ref(v_inst_1929_);
return v_res_1932_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryGT_x21___redArg(lean_object* v_cmp_1933_, lean_object* v_inst_1934_, lean_object* v_t_1935_, lean_object* v_k_1936_){
_start:
{
lean_object* v___x_1937_; lean_object* v___x_1938_; 
v___x_1937_ = lean_box(0);
v___x_1938_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x3f_go___redArg(v_cmp_1933_, v_k_1936_, v___x_1937_, v_t_1935_);
if (lean_obj_tag(v___x_1938_) == 0)
{
lean_object* v___x_1939_; lean_object* v___x_1940_; 
v___x_1939_ = lean_obj_once(&l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3);
v___x_1940_ = l_panic___redArg(v_inst_1934_, v___x_1939_);
return v___x_1940_;
}
else
{
lean_object* v_val_1941_; 
v_val_1941_ = lean_ctor_get(v___x_1938_, 0);
lean_inc(v_val_1941_);
lean_dec_ref_known(v___x_1938_, 1);
return v_val_1941_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryGT_x21___redArg___boxed(lean_object* v_cmp_1942_, lean_object* v_inst_1943_, lean_object* v_t_1944_, lean_object* v_k_1945_){
_start:
{
lean_object* v_res_1946_; 
v_res_1946_ = l_Std_DTreeMap_Raw_Const_getEntryGT_x21___redArg(v_cmp_1942_, v_inst_1943_, v_t_1944_, v_k_1945_);
lean_dec_ref(v_inst_1943_);
return v_res_1946_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryGT_x21(lean_object* v_00_u03b1_1947_, lean_object* v_cmp_1948_, lean_object* v_00_u03b2_1949_, lean_object* v_inst_1950_, lean_object* v_t_1951_, lean_object* v_k_1952_){
_start:
{
lean_object* v___x_1953_; lean_object* v___x_1954_; 
v___x_1953_ = lean_box(0);
v___x_1954_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x3f_go___redArg(v_cmp_1948_, v_k_1952_, v___x_1953_, v_t_1951_);
if (lean_obj_tag(v___x_1954_) == 0)
{
lean_object* v___x_1955_; lean_object* v___x_1956_; 
v___x_1955_ = lean_obj_once(&l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3);
v___x_1956_ = l_panic___redArg(v_inst_1950_, v___x_1955_);
return v___x_1956_;
}
else
{
lean_object* v_val_1957_; 
v_val_1957_ = lean_ctor_get(v___x_1954_, 0);
lean_inc(v_val_1957_);
lean_dec_ref_known(v___x_1954_, 1);
return v_val_1957_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryGT_x21___boxed(lean_object* v_00_u03b1_1958_, lean_object* v_cmp_1959_, lean_object* v_00_u03b2_1960_, lean_object* v_inst_1961_, lean_object* v_t_1962_, lean_object* v_k_1963_){
_start:
{
lean_object* v_res_1964_; 
v_res_1964_ = l_Std_DTreeMap_Raw_Const_getEntryGT_x21(v_00_u03b1_1958_, v_cmp_1959_, v_00_u03b2_1960_, v_inst_1961_, v_t_1962_, v_k_1963_);
lean_dec_ref(v_inst_1961_);
return v_res_1964_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryLE_x21___redArg(lean_object* v_cmp_1965_, lean_object* v_inst_1966_, lean_object* v_t_1967_, lean_object* v_k_1968_){
_start:
{
lean_object* v___x_1969_; lean_object* v___x_1970_; 
v___x_1969_ = lean_box(0);
v___x_1970_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x3f_go___redArg(v_cmp_1965_, v_k_1968_, v___x_1969_, v_t_1967_);
if (lean_obj_tag(v___x_1970_) == 0)
{
lean_object* v___x_1971_; lean_object* v___x_1972_; 
v___x_1971_ = lean_obj_once(&l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3);
v___x_1972_ = l_panic___redArg(v_inst_1966_, v___x_1971_);
return v___x_1972_;
}
else
{
lean_object* v_val_1973_; 
v_val_1973_ = lean_ctor_get(v___x_1970_, 0);
lean_inc(v_val_1973_);
lean_dec_ref_known(v___x_1970_, 1);
return v_val_1973_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryLE_x21___redArg___boxed(lean_object* v_cmp_1974_, lean_object* v_inst_1975_, lean_object* v_t_1976_, lean_object* v_k_1977_){
_start:
{
lean_object* v_res_1978_; 
v_res_1978_ = l_Std_DTreeMap_Raw_Const_getEntryLE_x21___redArg(v_cmp_1974_, v_inst_1975_, v_t_1976_, v_k_1977_);
lean_dec_ref(v_inst_1975_);
return v_res_1978_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryLE_x21(lean_object* v_00_u03b1_1979_, lean_object* v_cmp_1980_, lean_object* v_00_u03b2_1981_, lean_object* v_inst_1982_, lean_object* v_t_1983_, lean_object* v_k_1984_){
_start:
{
lean_object* v___x_1985_; lean_object* v___x_1986_; 
v___x_1985_ = lean_box(0);
v___x_1986_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x3f_go___redArg(v_cmp_1980_, v_k_1984_, v___x_1985_, v_t_1983_);
if (lean_obj_tag(v___x_1986_) == 0)
{
lean_object* v___x_1987_; lean_object* v___x_1988_; 
v___x_1987_ = lean_obj_once(&l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3);
v___x_1988_ = l_panic___redArg(v_inst_1982_, v___x_1987_);
return v___x_1988_;
}
else
{
lean_object* v_val_1989_; 
v_val_1989_ = lean_ctor_get(v___x_1986_, 0);
lean_inc(v_val_1989_);
lean_dec_ref_known(v___x_1986_, 1);
return v_val_1989_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryLE_x21___boxed(lean_object* v_00_u03b1_1990_, lean_object* v_cmp_1991_, lean_object* v_00_u03b2_1992_, lean_object* v_inst_1993_, lean_object* v_t_1994_, lean_object* v_k_1995_){
_start:
{
lean_object* v_res_1996_; 
v_res_1996_ = l_Std_DTreeMap_Raw_Const_getEntryLE_x21(v_00_u03b1_1990_, v_cmp_1991_, v_00_u03b2_1992_, v_inst_1993_, v_t_1994_, v_k_1995_);
lean_dec_ref(v_inst_1993_);
return v_res_1996_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryLT_x21___redArg(lean_object* v_cmp_1997_, lean_object* v_inst_1998_, lean_object* v_t_1999_, lean_object* v_k_2000_){
_start:
{
lean_object* v___x_2001_; lean_object* v___x_2002_; 
v___x_2001_ = lean_box(0);
v___x_2002_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x3f_go___redArg(v_cmp_1997_, v_k_2000_, v___x_2001_, v_t_1999_);
if (lean_obj_tag(v___x_2002_) == 0)
{
lean_object* v___x_2003_; lean_object* v___x_2004_; 
v___x_2003_ = lean_obj_once(&l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3);
v___x_2004_ = l_panic___redArg(v_inst_1998_, v___x_2003_);
return v___x_2004_;
}
else
{
lean_object* v_val_2005_; 
v_val_2005_ = lean_ctor_get(v___x_2002_, 0);
lean_inc(v_val_2005_);
lean_dec_ref_known(v___x_2002_, 1);
return v_val_2005_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryLT_x21___redArg___boxed(lean_object* v_cmp_2006_, lean_object* v_inst_2007_, lean_object* v_t_2008_, lean_object* v_k_2009_){
_start:
{
lean_object* v_res_2010_; 
v_res_2010_ = l_Std_DTreeMap_Raw_Const_getEntryLT_x21___redArg(v_cmp_2006_, v_inst_2007_, v_t_2008_, v_k_2009_);
lean_dec_ref(v_inst_2007_);
return v_res_2010_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryLT_x21(lean_object* v_00_u03b1_2011_, lean_object* v_cmp_2012_, lean_object* v_00_u03b2_2013_, lean_object* v_inst_2014_, lean_object* v_t_2015_, lean_object* v_k_2016_){
_start:
{
lean_object* v___x_2017_; lean_object* v___x_2018_; 
v___x_2017_ = lean_box(0);
v___x_2018_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x3f_go___redArg(v_cmp_2012_, v_k_2016_, v___x_2017_, v_t_2015_);
if (lean_obj_tag(v___x_2018_) == 0)
{
lean_object* v___x_2019_; lean_object* v___x_2020_; 
v___x_2019_ = lean_obj_once(&l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3);
v___x_2020_ = l_panic___redArg(v_inst_2014_, v___x_2019_);
return v___x_2020_;
}
else
{
lean_object* v_val_2021_; 
v_val_2021_ = lean_ctor_get(v___x_2018_, 0);
lean_inc(v_val_2021_);
lean_dec_ref_known(v___x_2018_, 1);
return v_val_2021_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryLT_x21___boxed(lean_object* v_00_u03b1_2022_, lean_object* v_cmp_2023_, lean_object* v_00_u03b2_2024_, lean_object* v_inst_2025_, lean_object* v_t_2026_, lean_object* v_k_2027_){
_start:
{
lean_object* v_res_2028_; 
v_res_2028_ = l_Std_DTreeMap_Raw_Const_getEntryLT_x21(v_00_u03b1_2022_, v_cmp_2023_, v_00_u03b2_2024_, v_inst_2025_, v_t_2026_, v_k_2027_);
lean_dec_ref(v_inst_2025_);
return v_res_2028_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryGED___redArg(lean_object* v_cmp_2029_, lean_object* v_t_2030_, lean_object* v_k_2031_, lean_object* v_fallback_2032_){
_start:
{
lean_object* v___x_2033_; lean_object* v___x_2034_; 
v___x_2033_ = lean_box(0);
v___x_2034_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x3f_go___redArg(v_cmp_2029_, v_k_2031_, v___x_2033_, v_t_2030_);
if (lean_obj_tag(v___x_2034_) == 0)
{
lean_inc_ref(v_fallback_2032_);
return v_fallback_2032_;
}
else
{
lean_object* v_val_2035_; 
v_val_2035_ = lean_ctor_get(v___x_2034_, 0);
lean_inc(v_val_2035_);
lean_dec_ref_known(v___x_2034_, 1);
return v_val_2035_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryGED___redArg___boxed(lean_object* v_cmp_2036_, lean_object* v_t_2037_, lean_object* v_k_2038_, lean_object* v_fallback_2039_){
_start:
{
lean_object* v_res_2040_; 
v_res_2040_ = l_Std_DTreeMap_Raw_Const_getEntryGED___redArg(v_cmp_2036_, v_t_2037_, v_k_2038_, v_fallback_2039_);
lean_dec_ref(v_fallback_2039_);
return v_res_2040_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryGED(lean_object* v_00_u03b1_2041_, lean_object* v_cmp_2042_, lean_object* v_00_u03b2_2043_, lean_object* v_t_2044_, lean_object* v_k_2045_, lean_object* v_fallback_2046_){
_start:
{
lean_object* v___x_2047_; lean_object* v___x_2048_; 
v___x_2047_ = lean_box(0);
v___x_2048_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x3f_go___redArg(v_cmp_2042_, v_k_2045_, v___x_2047_, v_t_2044_);
if (lean_obj_tag(v___x_2048_) == 0)
{
lean_inc_ref(v_fallback_2046_);
return v_fallback_2046_;
}
else
{
lean_object* v_val_2049_; 
v_val_2049_ = lean_ctor_get(v___x_2048_, 0);
lean_inc(v_val_2049_);
lean_dec_ref_known(v___x_2048_, 1);
return v_val_2049_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryGED___boxed(lean_object* v_00_u03b1_2050_, lean_object* v_cmp_2051_, lean_object* v_00_u03b2_2052_, lean_object* v_t_2053_, lean_object* v_k_2054_, lean_object* v_fallback_2055_){
_start:
{
lean_object* v_res_2056_; 
v_res_2056_ = l_Std_DTreeMap_Raw_Const_getEntryGED(v_00_u03b1_2050_, v_cmp_2051_, v_00_u03b2_2052_, v_t_2053_, v_k_2054_, v_fallback_2055_);
lean_dec_ref(v_fallback_2055_);
return v_res_2056_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryGTD___redArg(lean_object* v_cmp_2057_, lean_object* v_t_2058_, lean_object* v_k_2059_, lean_object* v_fallback_2060_){
_start:
{
lean_object* v___x_2061_; lean_object* v___x_2062_; 
v___x_2061_ = lean_box(0);
v___x_2062_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x3f_go___redArg(v_cmp_2057_, v_k_2059_, v___x_2061_, v_t_2058_);
if (lean_obj_tag(v___x_2062_) == 0)
{
lean_inc_ref(v_fallback_2060_);
return v_fallback_2060_;
}
else
{
lean_object* v_val_2063_; 
v_val_2063_ = lean_ctor_get(v___x_2062_, 0);
lean_inc(v_val_2063_);
lean_dec_ref_known(v___x_2062_, 1);
return v_val_2063_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryGTD___redArg___boxed(lean_object* v_cmp_2064_, lean_object* v_t_2065_, lean_object* v_k_2066_, lean_object* v_fallback_2067_){
_start:
{
lean_object* v_res_2068_; 
v_res_2068_ = l_Std_DTreeMap_Raw_Const_getEntryGTD___redArg(v_cmp_2064_, v_t_2065_, v_k_2066_, v_fallback_2067_);
lean_dec_ref(v_fallback_2067_);
return v_res_2068_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryGTD(lean_object* v_00_u03b1_2069_, lean_object* v_cmp_2070_, lean_object* v_00_u03b2_2071_, lean_object* v_t_2072_, lean_object* v_k_2073_, lean_object* v_fallback_2074_){
_start:
{
lean_object* v___x_2075_; lean_object* v___x_2076_; 
v___x_2075_ = lean_box(0);
v___x_2076_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x3f_go___redArg(v_cmp_2070_, v_k_2073_, v___x_2075_, v_t_2072_);
if (lean_obj_tag(v___x_2076_) == 0)
{
lean_inc_ref(v_fallback_2074_);
return v_fallback_2074_;
}
else
{
lean_object* v_val_2077_; 
v_val_2077_ = lean_ctor_get(v___x_2076_, 0);
lean_inc(v_val_2077_);
lean_dec_ref_known(v___x_2076_, 1);
return v_val_2077_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryGTD___boxed(lean_object* v_00_u03b1_2078_, lean_object* v_cmp_2079_, lean_object* v_00_u03b2_2080_, lean_object* v_t_2081_, lean_object* v_k_2082_, lean_object* v_fallback_2083_){
_start:
{
lean_object* v_res_2084_; 
v_res_2084_ = l_Std_DTreeMap_Raw_Const_getEntryGTD(v_00_u03b1_2078_, v_cmp_2079_, v_00_u03b2_2080_, v_t_2081_, v_k_2082_, v_fallback_2083_);
lean_dec_ref(v_fallback_2083_);
return v_res_2084_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryLED___redArg(lean_object* v_cmp_2085_, lean_object* v_t_2086_, lean_object* v_k_2087_, lean_object* v_fallback_2088_){
_start:
{
lean_object* v___x_2089_; lean_object* v___x_2090_; 
v___x_2089_ = lean_box(0);
v___x_2090_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x3f_go___redArg(v_cmp_2085_, v_k_2087_, v___x_2089_, v_t_2086_);
if (lean_obj_tag(v___x_2090_) == 0)
{
lean_inc_ref(v_fallback_2088_);
return v_fallback_2088_;
}
else
{
lean_object* v_val_2091_; 
v_val_2091_ = lean_ctor_get(v___x_2090_, 0);
lean_inc(v_val_2091_);
lean_dec_ref_known(v___x_2090_, 1);
return v_val_2091_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryLED___redArg___boxed(lean_object* v_cmp_2092_, lean_object* v_t_2093_, lean_object* v_k_2094_, lean_object* v_fallback_2095_){
_start:
{
lean_object* v_res_2096_; 
v_res_2096_ = l_Std_DTreeMap_Raw_Const_getEntryLED___redArg(v_cmp_2092_, v_t_2093_, v_k_2094_, v_fallback_2095_);
lean_dec_ref(v_fallback_2095_);
return v_res_2096_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryLED(lean_object* v_00_u03b1_2097_, lean_object* v_cmp_2098_, lean_object* v_00_u03b2_2099_, lean_object* v_t_2100_, lean_object* v_k_2101_, lean_object* v_fallback_2102_){
_start:
{
lean_object* v___x_2103_; lean_object* v___x_2104_; 
v___x_2103_ = lean_box(0);
v___x_2104_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x3f_go___redArg(v_cmp_2098_, v_k_2101_, v___x_2103_, v_t_2100_);
if (lean_obj_tag(v___x_2104_) == 0)
{
lean_inc_ref(v_fallback_2102_);
return v_fallback_2102_;
}
else
{
lean_object* v_val_2105_; 
v_val_2105_ = lean_ctor_get(v___x_2104_, 0);
lean_inc(v_val_2105_);
lean_dec_ref_known(v___x_2104_, 1);
return v_val_2105_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryLED___boxed(lean_object* v_00_u03b1_2106_, lean_object* v_cmp_2107_, lean_object* v_00_u03b2_2108_, lean_object* v_t_2109_, lean_object* v_k_2110_, lean_object* v_fallback_2111_){
_start:
{
lean_object* v_res_2112_; 
v_res_2112_ = l_Std_DTreeMap_Raw_Const_getEntryLED(v_00_u03b1_2106_, v_cmp_2107_, v_00_u03b2_2108_, v_t_2109_, v_k_2110_, v_fallback_2111_);
lean_dec_ref(v_fallback_2111_);
return v_res_2112_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryLTD___redArg(lean_object* v_cmp_2113_, lean_object* v_t_2114_, lean_object* v_k_2115_, lean_object* v_fallback_2116_){
_start:
{
lean_object* v___x_2117_; lean_object* v___x_2118_; 
v___x_2117_ = lean_box(0);
v___x_2118_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x3f_go___redArg(v_cmp_2113_, v_k_2115_, v___x_2117_, v_t_2114_);
if (lean_obj_tag(v___x_2118_) == 0)
{
lean_inc_ref(v_fallback_2116_);
return v_fallback_2116_;
}
else
{
lean_object* v_val_2119_; 
v_val_2119_ = lean_ctor_get(v___x_2118_, 0);
lean_inc(v_val_2119_);
lean_dec_ref_known(v___x_2118_, 1);
return v_val_2119_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryLTD___redArg___boxed(lean_object* v_cmp_2120_, lean_object* v_t_2121_, lean_object* v_k_2122_, lean_object* v_fallback_2123_){
_start:
{
lean_object* v_res_2124_; 
v_res_2124_ = l_Std_DTreeMap_Raw_Const_getEntryLTD___redArg(v_cmp_2120_, v_t_2121_, v_k_2122_, v_fallback_2123_);
lean_dec_ref(v_fallback_2123_);
return v_res_2124_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryLTD(lean_object* v_00_u03b1_2125_, lean_object* v_cmp_2126_, lean_object* v_00_u03b2_2127_, lean_object* v_t_2128_, lean_object* v_k_2129_, lean_object* v_fallback_2130_){
_start:
{
lean_object* v___x_2131_; lean_object* v___x_2132_; 
v___x_2131_ = lean_box(0);
v___x_2132_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x3f_go___redArg(v_cmp_2126_, v_k_2129_, v___x_2131_, v_t_2128_);
if (lean_obj_tag(v___x_2132_) == 0)
{
lean_inc_ref(v_fallback_2130_);
return v_fallback_2130_;
}
else
{
lean_object* v_val_2133_; 
v_val_2133_ = lean_ctor_get(v___x_2132_, 0);
lean_inc(v_val_2133_);
lean_dec_ref_known(v___x_2132_, 1);
return v_val_2133_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryLTD___boxed(lean_object* v_00_u03b1_2134_, lean_object* v_cmp_2135_, lean_object* v_00_u03b2_2136_, lean_object* v_t_2137_, lean_object* v_k_2138_, lean_object* v_fallback_2139_){
_start:
{
lean_object* v_res_2140_; 
v_res_2140_ = l_Std_DTreeMap_Raw_Const_getEntryLTD(v_00_u03b1_2134_, v_cmp_2135_, v_00_u03b2_2136_, v_t_2137_, v_k_2138_, v_fallback_2139_);
lean_dec_ref(v_fallback_2139_);
return v_res_2140_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_filter___redArg(lean_object* v_f_2141_, lean_object* v_t_2142_){
_start:
{
lean_object* v___x_2143_; 
v___x_2143_ = l_Std_DTreeMap_Internal_Impl_filter_x21___redArg(v_f_2141_, v_t_2142_);
return v___x_2143_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_filter(lean_object* v_00_u03b1_2144_, lean_object* v_00_u03b2_2145_, lean_object* v_cmp_2146_, lean_object* v_f_2147_, lean_object* v_t_2148_){
_start:
{
lean_object* v___x_2149_; 
v___x_2149_ = l_Std_DTreeMap_Internal_Impl_filter_x21___redArg(v_f_2147_, v_t_2148_);
return v___x_2149_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_filter___boxed(lean_object* v_00_u03b1_2150_, lean_object* v_00_u03b2_2151_, lean_object* v_cmp_2152_, lean_object* v_f_2153_, lean_object* v_t_2154_){
_start:
{
lean_object* v_res_2155_; 
v_res_2155_ = l_Std_DTreeMap_Raw_filter(v_00_u03b1_2150_, v_00_u03b2_2151_, v_cmp_2152_, v_f_2153_, v_t_2154_);
lean_dec_ref(v_cmp_2152_);
return v_res_2155_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_foldlM___redArg(lean_object* v_inst_2156_, lean_object* v_f_2157_, lean_object* v_init_2158_, lean_object* v_t_2159_){
_start:
{
lean_object* v___f_2160_; lean_object* v___f_2161_; lean_object* v___f_2162_; lean_object* v___f_2163_; lean_object* v___f_2164_; lean_object* v___f_2165_; lean_object* v___f_2166_; lean_object* v___x_2167_; 
v___f_2160_ = lean_ctor_get(v_inst_2156_, 0);
lean_inc_ref(v___f_2160_);
v___f_2161_ = lean_ctor_get(v_inst_2156_, 1);
lean_inc(v___f_2161_);
lean_dec_ref(v_inst_2156_);
v___f_2162_ = lean_ctor_get(v___f_2160_, 0);
lean_inc_ref(v___f_2162_);
v___f_2163_ = lean_ctor_get(v___f_2160_, 1);
lean_inc(v___f_2163_);
v___f_2164_ = lean_ctor_get(v___f_2160_, 2);
lean_inc(v___f_2164_);
v___f_2165_ = lean_ctor_get(v___f_2160_, 3);
lean_inc(v___f_2165_);
v___f_2166_ = lean_ctor_get(v___f_2160_, 4);
lean_inc(v___f_2166_);
lean_dec_ref(v___f_2160_);
v___x_2167_ = l_Std_DTreeMap_Internal_Impl_foldlM___flat___redArg(v___f_2162_, v___f_2163_, v___f_2164_, v___f_2165_, v___f_2166_, v___f_2161_, v_f_2157_, v_init_2158_, v_t_2159_);
return v___x_2167_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_foldlM(lean_object* v_00_u03b1_2168_, lean_object* v_00_u03b2_2169_, lean_object* v_cmp_2170_, lean_object* v_00_u03b4_2171_, lean_object* v_m_2172_, lean_object* v_inst_2173_, lean_object* v_f_2174_, lean_object* v_init_2175_, lean_object* v_t_2176_){
_start:
{
lean_object* v___f_2177_; lean_object* v___f_2178_; lean_object* v___f_2179_; lean_object* v___f_2180_; lean_object* v___f_2181_; lean_object* v___f_2182_; lean_object* v___f_2183_; lean_object* v___x_2184_; 
v___f_2177_ = lean_ctor_get(v_inst_2173_, 0);
lean_inc_ref(v___f_2177_);
v___f_2178_ = lean_ctor_get(v_inst_2173_, 1);
lean_inc(v___f_2178_);
lean_dec_ref(v_inst_2173_);
v___f_2179_ = lean_ctor_get(v___f_2177_, 0);
lean_inc_ref(v___f_2179_);
v___f_2180_ = lean_ctor_get(v___f_2177_, 1);
lean_inc(v___f_2180_);
v___f_2181_ = lean_ctor_get(v___f_2177_, 2);
lean_inc(v___f_2181_);
v___f_2182_ = lean_ctor_get(v___f_2177_, 3);
lean_inc(v___f_2182_);
v___f_2183_ = lean_ctor_get(v___f_2177_, 4);
lean_inc(v___f_2183_);
lean_dec_ref(v___f_2177_);
v___x_2184_ = l_Std_DTreeMap_Internal_Impl_foldlM___flat___redArg(v___f_2179_, v___f_2180_, v___f_2181_, v___f_2182_, v___f_2183_, v___f_2178_, v_f_2174_, v_init_2175_, v_t_2176_);
return v___x_2184_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_foldlM___boxed(lean_object* v_00_u03b1_2185_, lean_object* v_00_u03b2_2186_, lean_object* v_cmp_2187_, lean_object* v_00_u03b4_2188_, lean_object* v_m_2189_, lean_object* v_inst_2190_, lean_object* v_f_2191_, lean_object* v_init_2192_, lean_object* v_t_2193_){
_start:
{
lean_object* v_res_2194_; 
v_res_2194_ = l_Std_DTreeMap_Raw_foldlM(v_00_u03b1_2185_, v_00_u03b2_2186_, v_cmp_2187_, v_00_u03b4_2188_, v_m_2189_, v_inst_2190_, v_f_2191_, v_init_2192_, v_t_2193_);
lean_dec_ref(v_cmp_2187_);
return v_res_2194_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_foldl___redArg(lean_object* v_f_2195_, lean_object* v_init_2196_, lean_object* v_t_2197_){
_start:
{
lean_object* v___x_2198_; 
v___x_2198_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v_f_2195_, v_init_2196_, v_t_2197_);
return v___x_2198_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_foldl(lean_object* v_00_u03b1_2199_, lean_object* v_00_u03b2_2200_, lean_object* v_cmp_2201_, lean_object* v_00_u03b4_2202_, lean_object* v_f_2203_, lean_object* v_init_2204_, lean_object* v_t_2205_){
_start:
{
lean_object* v___x_2206_; 
v___x_2206_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v_f_2203_, v_init_2204_, v_t_2205_);
return v___x_2206_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_foldl___boxed(lean_object* v_00_u03b1_2207_, lean_object* v_00_u03b2_2208_, lean_object* v_cmp_2209_, lean_object* v_00_u03b4_2210_, lean_object* v_f_2211_, lean_object* v_init_2212_, lean_object* v_t_2213_){
_start:
{
lean_object* v_res_2214_; 
v_res_2214_ = l_Std_DTreeMap_Raw_foldl(v_00_u03b1_2207_, v_00_u03b2_2208_, v_cmp_2209_, v_00_u03b4_2210_, v_f_2211_, v_init_2212_, v_t_2213_);
lean_dec_ref(v_cmp_2209_);
return v_res_2214_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_foldrM___redArg(lean_object* v_inst_2215_, lean_object* v_f_2216_, lean_object* v_init_2217_, lean_object* v_t_2218_){
_start:
{
lean_object* v___f_2219_; lean_object* v___f_2220_; lean_object* v___f_2221_; lean_object* v___f_2222_; lean_object* v___f_2223_; lean_object* v___f_2224_; lean_object* v___f_2225_; lean_object* v___x_2226_; 
v___f_2219_ = lean_ctor_get(v_inst_2215_, 0);
lean_inc_ref(v___f_2219_);
v___f_2220_ = lean_ctor_get(v_inst_2215_, 1);
lean_inc(v___f_2220_);
lean_dec_ref(v_inst_2215_);
v___f_2221_ = lean_ctor_get(v___f_2219_, 0);
lean_inc_ref(v___f_2221_);
v___f_2222_ = lean_ctor_get(v___f_2219_, 1);
lean_inc(v___f_2222_);
v___f_2223_ = lean_ctor_get(v___f_2219_, 2);
lean_inc(v___f_2223_);
v___f_2224_ = lean_ctor_get(v___f_2219_, 3);
lean_inc(v___f_2224_);
v___f_2225_ = lean_ctor_get(v___f_2219_, 4);
lean_inc(v___f_2225_);
lean_dec_ref(v___f_2219_);
v___x_2226_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v___f_2221_, v___f_2222_, v___f_2223_, v___f_2224_, v___f_2225_, v___f_2220_, v_f_2216_, v_init_2217_, v_t_2218_);
return v___x_2226_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_foldrM(lean_object* v_00_u03b1_2227_, lean_object* v_00_u03b2_2228_, lean_object* v_cmp_2229_, lean_object* v_00_u03b4_2230_, lean_object* v_m_2231_, lean_object* v_inst_2232_, lean_object* v_f_2233_, lean_object* v_init_2234_, lean_object* v_t_2235_){
_start:
{
lean_object* v___f_2236_; lean_object* v___f_2237_; lean_object* v___f_2238_; lean_object* v___f_2239_; lean_object* v___f_2240_; lean_object* v___f_2241_; lean_object* v___f_2242_; lean_object* v___x_2243_; 
v___f_2236_ = lean_ctor_get(v_inst_2232_, 0);
lean_inc_ref(v___f_2236_);
v___f_2237_ = lean_ctor_get(v_inst_2232_, 1);
lean_inc(v___f_2237_);
lean_dec_ref(v_inst_2232_);
v___f_2238_ = lean_ctor_get(v___f_2236_, 0);
lean_inc_ref(v___f_2238_);
v___f_2239_ = lean_ctor_get(v___f_2236_, 1);
lean_inc(v___f_2239_);
v___f_2240_ = lean_ctor_get(v___f_2236_, 2);
lean_inc(v___f_2240_);
v___f_2241_ = lean_ctor_get(v___f_2236_, 3);
lean_inc(v___f_2241_);
v___f_2242_ = lean_ctor_get(v___f_2236_, 4);
lean_inc(v___f_2242_);
lean_dec_ref(v___f_2236_);
v___x_2243_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v___f_2238_, v___f_2239_, v___f_2240_, v___f_2241_, v___f_2242_, v___f_2237_, v_f_2233_, v_init_2234_, v_t_2235_);
return v___x_2243_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_foldrM___boxed(lean_object* v_00_u03b1_2244_, lean_object* v_00_u03b2_2245_, lean_object* v_cmp_2246_, lean_object* v_00_u03b4_2247_, lean_object* v_m_2248_, lean_object* v_inst_2249_, lean_object* v_f_2250_, lean_object* v_init_2251_, lean_object* v_t_2252_){
_start:
{
lean_object* v_res_2253_; 
v_res_2253_ = l_Std_DTreeMap_Raw_foldrM(v_00_u03b1_2244_, v_00_u03b2_2245_, v_cmp_2246_, v_00_u03b4_2247_, v_m_2248_, v_inst_2249_, v_f_2250_, v_init_2251_, v_t_2252_);
lean_dec_ref(v_cmp_2246_);
return v_res_2253_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_foldr___redArg___lam__0(lean_object* v_f_2254_, lean_object* v_x1_2255_, lean_object* v_x2_2256_, lean_object* v_x3_2257_){
_start:
{
lean_object* v___x_2258_; 
v___x_2258_ = lean_apply_3(v_f_2254_, v_x1_2255_, v_x2_2256_, v_x3_2257_);
return v___x_2258_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_foldr___redArg(lean_object* v_f_2269_, lean_object* v_init_2270_, lean_object* v_t_2271_){
_start:
{
lean_object* v___f_2272_; lean_object* v___f_2273_; lean_object* v___f_2274_; lean_object* v___f_2275_; lean_object* v___f_2276_; lean_object* v___f_2277_; lean_object* v___x_2278_; lean_object* v___x_2279_; 
v___f_2272_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_foldr___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2272_, 0, v_f_2269_);
v___f_2273_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__2));
v___f_2274_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__3));
v___f_2275_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__4));
v___f_2276_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__5));
v___f_2277_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__6));
v___x_2278_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__7));
v___x_2279_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v___x_2278_, v___f_2273_, v___f_2274_, v___f_2275_, v___f_2276_, v___f_2277_, v___f_2272_, v_init_2270_, v_t_2271_);
return v___x_2279_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_foldr(lean_object* v_00_u03b1_2280_, lean_object* v_00_u03b2_2281_, lean_object* v_cmp_2282_, lean_object* v_00_u03b4_2283_, lean_object* v_f_2284_, lean_object* v_init_2285_, lean_object* v_t_2286_){
_start:
{
lean_object* v___f_2287_; lean_object* v___f_2288_; lean_object* v___f_2289_; lean_object* v___f_2290_; lean_object* v___f_2291_; lean_object* v___f_2292_; lean_object* v___x_2293_; lean_object* v___x_2294_; 
v___f_2287_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_foldr___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2287_, 0, v_f_2284_);
v___f_2288_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__2));
v___f_2289_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__3));
v___f_2290_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__4));
v___f_2291_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__5));
v___f_2292_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__6));
v___x_2293_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__7));
v___x_2294_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v___x_2293_, v___f_2288_, v___f_2289_, v___f_2290_, v___f_2291_, v___f_2292_, v___f_2287_, v_init_2285_, v_t_2286_);
return v___x_2294_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_foldr___boxed(lean_object* v_00_u03b1_2295_, lean_object* v_00_u03b2_2296_, lean_object* v_cmp_2297_, lean_object* v_00_u03b4_2298_, lean_object* v_f_2299_, lean_object* v_init_2300_, lean_object* v_t_2301_){
_start:
{
lean_object* v_res_2302_; 
v_res_2302_ = l_Std_DTreeMap_Raw_foldr(v_00_u03b1_2295_, v_00_u03b2_2296_, v_cmp_2297_, v_00_u03b4_2298_, v_f_2299_, v_init_2300_, v_t_2301_);
lean_dec_ref(v_cmp_2297_);
return v_res_2302_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_partition___redArg___lam__0(lean_object* v_f_2303_, lean_object* v_cmp_2304_, lean_object* v_x_2305_, lean_object* v_a_2306_, lean_object* v_b_2307_){
_start:
{
lean_object* v_fst_2308_; lean_object* v_snd_2309_; lean_object* v___x_2311_; uint8_t v_isShared_2312_; uint8_t v_isSharedCheck_2323_; 
v_fst_2308_ = lean_ctor_get(v_x_2305_, 0);
v_snd_2309_ = lean_ctor_get(v_x_2305_, 1);
v_isSharedCheck_2323_ = !lean_is_exclusive(v_x_2305_);
if (v_isSharedCheck_2323_ == 0)
{
v___x_2311_ = v_x_2305_;
v_isShared_2312_ = v_isSharedCheck_2323_;
goto v_resetjp_2310_;
}
else
{
lean_inc(v_snd_2309_);
lean_inc(v_fst_2308_);
lean_dec(v_x_2305_);
v___x_2311_ = lean_box(0);
v_isShared_2312_ = v_isSharedCheck_2323_;
goto v_resetjp_2310_;
}
v_resetjp_2310_:
{
lean_object* v___x_2313_; uint8_t v___x_2314_; 
lean_inc(v_b_2307_);
lean_inc(v_a_2306_);
v___x_2313_ = lean_apply_2(v_f_2303_, v_a_2306_, v_b_2307_);
v___x_2314_ = lean_unbox(v___x_2313_);
if (v___x_2314_ == 0)
{
lean_object* v___x_2315_; lean_object* v___x_2317_; 
v___x_2315_ = l_Std_DTreeMap_Internal_Impl_insert_x21___redArg(v_cmp_2304_, v_a_2306_, v_b_2307_, v_snd_2309_);
if (v_isShared_2312_ == 0)
{
lean_ctor_set(v___x_2311_, 1, v___x_2315_);
v___x_2317_ = v___x_2311_;
goto v_reusejp_2316_;
}
else
{
lean_object* v_reuseFailAlloc_2318_; 
v_reuseFailAlloc_2318_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2318_, 0, v_fst_2308_);
lean_ctor_set(v_reuseFailAlloc_2318_, 1, v___x_2315_);
v___x_2317_ = v_reuseFailAlloc_2318_;
goto v_reusejp_2316_;
}
v_reusejp_2316_:
{
return v___x_2317_;
}
}
else
{
lean_object* v___x_2319_; lean_object* v___x_2321_; 
v___x_2319_ = l_Std_DTreeMap_Internal_Impl_insert_x21___redArg(v_cmp_2304_, v_a_2306_, v_b_2307_, v_fst_2308_);
if (v_isShared_2312_ == 0)
{
lean_ctor_set(v___x_2311_, 0, v___x_2319_);
v___x_2321_ = v___x_2311_;
goto v_reusejp_2320_;
}
else
{
lean_object* v_reuseFailAlloc_2322_; 
v_reuseFailAlloc_2322_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2322_, 0, v___x_2319_);
lean_ctor_set(v_reuseFailAlloc_2322_, 1, v_snd_2309_);
v___x_2321_ = v_reuseFailAlloc_2322_;
goto v_reusejp_2320_;
}
v_reusejp_2320_:
{
return v___x_2321_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_partition___redArg(lean_object* v_cmp_2326_, lean_object* v_f_2327_, lean_object* v_t_2328_){
_start:
{
lean_object* v___f_2329_; lean_object* v___x_2330_; lean_object* v___x_2331_; 
v___f_2329_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_partition___redArg___lam__0), 5, 2);
lean_closure_set(v___f_2329_, 0, v_f_2327_);
lean_closure_set(v___f_2329_, 1, v_cmp_2326_);
v___x_2330_ = ((lean_object*)(l_Std_DTreeMap_Raw_partition___redArg___closed__0));
v___x_2331_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_2329_, v___x_2330_, v_t_2328_);
return v___x_2331_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_partition(lean_object* v_00_u03b1_2332_, lean_object* v_00_u03b2_2333_, lean_object* v_cmp_2334_, lean_object* v_f_2335_, lean_object* v_t_2336_){
_start:
{
lean_object* v___f_2337_; lean_object* v___x_2338_; lean_object* v___x_2339_; 
v___f_2337_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_partition___redArg___lam__0), 5, 2);
lean_closure_set(v___f_2337_, 0, v_f_2335_);
lean_closure_set(v___f_2337_, 1, v_cmp_2334_);
v___x_2338_ = ((lean_object*)(l_Std_DTreeMap_Raw_partition___redArg___closed__0));
v___x_2339_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_2337_, v___x_2338_, v_t_2336_);
return v___x_2339_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_forM___redArg___lam__0(lean_object* v_f_2340_, lean_object* v_x_2341_, lean_object* v_k_2342_, lean_object* v_v_2343_){
_start:
{
lean_object* v___x_2344_; 
v___x_2344_ = lean_apply_2(v_f_2340_, v_k_2342_, v_v_2343_);
return v___x_2344_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_forM___redArg(lean_object* v_inst_2345_, lean_object* v_f_2346_, lean_object* v_t_2347_){
_start:
{
lean_object* v___f_2348_; lean_object* v___f_2349_; lean_object* v___f_2350_; lean_object* v___f_2351_; lean_object* v___f_2352_; lean_object* v___f_2353_; lean_object* v___f_2354_; lean_object* v___f_2355_; lean_object* v___x_2356_; lean_object* v___x_2357_; 
v___f_2348_ = lean_ctor_get(v_inst_2345_, 0);
lean_inc_ref(v___f_2348_);
v___f_2349_ = lean_ctor_get(v_inst_2345_, 1);
lean_inc(v___f_2349_);
lean_dec_ref(v_inst_2345_);
v___f_2350_ = lean_ctor_get(v___f_2348_, 0);
lean_inc_ref(v___f_2350_);
v___f_2351_ = lean_ctor_get(v___f_2348_, 1);
lean_inc(v___f_2351_);
v___f_2352_ = lean_ctor_get(v___f_2348_, 2);
lean_inc(v___f_2352_);
v___f_2353_ = lean_ctor_get(v___f_2348_, 3);
lean_inc(v___f_2353_);
v___f_2354_ = lean_ctor_get(v___f_2348_, 4);
lean_inc(v___f_2354_);
lean_dec_ref(v___f_2348_);
v___f_2355_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_forM___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2355_, 0, v_f_2346_);
v___x_2356_ = lean_box(0);
v___x_2357_ = l_Std_DTreeMap_Internal_Impl_foldlM___flat___redArg(v___f_2350_, v___f_2351_, v___f_2352_, v___f_2353_, v___f_2354_, v___f_2349_, v___f_2355_, v___x_2356_, v_t_2347_);
return v___x_2357_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_forM(lean_object* v_00_u03b1_2358_, lean_object* v_00_u03b2_2359_, lean_object* v_cmp_2360_, lean_object* v_m_2361_, lean_object* v_inst_2362_, lean_object* v_f_2363_, lean_object* v_t_2364_){
_start:
{
lean_object* v___f_2365_; lean_object* v___f_2366_; lean_object* v___f_2367_; lean_object* v___f_2368_; lean_object* v___f_2369_; lean_object* v___f_2370_; lean_object* v___f_2371_; lean_object* v___f_2372_; lean_object* v___x_2373_; lean_object* v___x_2374_; 
v___f_2365_ = lean_ctor_get(v_inst_2362_, 0);
lean_inc_ref(v___f_2365_);
v___f_2366_ = lean_ctor_get(v_inst_2362_, 1);
lean_inc(v___f_2366_);
lean_dec_ref(v_inst_2362_);
v___f_2367_ = lean_ctor_get(v___f_2365_, 0);
lean_inc_ref(v___f_2367_);
v___f_2368_ = lean_ctor_get(v___f_2365_, 1);
lean_inc(v___f_2368_);
v___f_2369_ = lean_ctor_get(v___f_2365_, 2);
lean_inc(v___f_2369_);
v___f_2370_ = lean_ctor_get(v___f_2365_, 3);
lean_inc(v___f_2370_);
v___f_2371_ = lean_ctor_get(v___f_2365_, 4);
lean_inc(v___f_2371_);
lean_dec_ref(v___f_2365_);
v___f_2372_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_forM___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2372_, 0, v_f_2363_);
v___x_2373_ = lean_box(0);
v___x_2374_ = l_Std_DTreeMap_Internal_Impl_foldlM___flat___redArg(v___f_2367_, v___f_2368_, v___f_2369_, v___f_2370_, v___f_2371_, v___f_2366_, v___f_2372_, v___x_2373_, v_t_2364_);
return v___x_2374_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_forM___boxed(lean_object* v_00_u03b1_2375_, lean_object* v_00_u03b2_2376_, lean_object* v_cmp_2377_, lean_object* v_m_2378_, lean_object* v_inst_2379_, lean_object* v_f_2380_, lean_object* v_t_2381_){
_start:
{
lean_object* v_res_2382_; 
v_res_2382_ = l_Std_DTreeMap_Raw_forM(v_00_u03b1_2375_, v_00_u03b2_2376_, v_cmp_2377_, v_m_2378_, v_inst_2379_, v_f_2380_, v_t_2381_);
lean_dec_ref(v_cmp_2377_);
return v_res_2382_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_forIn___redArg___lam__0(lean_object* v___f_2383_, lean_object* v_____do__lift_2384_){
_start:
{
lean_object* v_a_2385_; lean_object* v___x_2386_; 
v_a_2385_ = lean_ctor_get(v_____do__lift_2384_, 0);
lean_inc(v_a_2385_);
lean_dec_ref(v_____do__lift_2384_);
v___x_2386_ = lean_apply_2(v___f_2383_, lean_box(0), v_a_2385_);
return v___x_2386_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_forIn___redArg(lean_object* v_inst_2387_, lean_object* v_f_2388_, lean_object* v_init_2389_, lean_object* v_t_2390_){
_start:
{
lean_object* v_toApplicative_2391_; lean_object* v_toBind_2392_; lean_object* v___f_2393_; lean_object* v___f_2394_; lean_object* v___f_2395_; lean_object* v___f_2396_; lean_object* v___f_2397_; lean_object* v___f_2398_; lean_object* v___x_2399_; lean_object* v___x_2400_; 
v_toApplicative_2391_ = lean_ctor_get(v_inst_2387_, 0);
lean_inc_ref(v_toApplicative_2391_);
v_toBind_2392_ = lean_ctor_get(v_inst_2387_, 1);
lean_inc_n(v_toBind_2392_, 2);
lean_dec_ref(v_inst_2387_);
v___f_2393_ = lean_ctor_get(v_toApplicative_2391_, 0);
lean_inc_ref(v___f_2393_);
v___f_2394_ = lean_ctor_get(v_toApplicative_2391_, 1);
lean_inc_n(v___f_2394_, 2);
v___f_2395_ = lean_ctor_get(v_toApplicative_2391_, 2);
lean_inc(v___f_2395_);
v___f_2396_ = lean_ctor_get(v_toApplicative_2391_, 3);
lean_inc(v___f_2396_);
v___f_2397_ = lean_ctor_get(v_toApplicative_2391_, 4);
lean_inc(v___f_2397_);
lean_dec_ref(v_toApplicative_2391_);
v___f_2398_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_forIn___redArg___lam__0), 2, 1);
lean_closure_set(v___f_2398_, 0, v___f_2394_);
v___x_2399_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___f_2393_, v___f_2394_, v___f_2395_, v___f_2396_, v___f_2397_, v_toBind_2392_, v_f_2388_, v_init_2389_, v_t_2390_);
v___x_2400_ = lean_apply_4(v_toBind_2392_, lean_box(0), lean_box(0), v___x_2399_, v___f_2398_);
return v___x_2400_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_forIn(lean_object* v_00_u03b1_2401_, lean_object* v_00_u03b2_2402_, lean_object* v_cmp_2403_, lean_object* v_00_u03b4_2404_, lean_object* v_m_2405_, lean_object* v_inst_2406_, lean_object* v_f_2407_, lean_object* v_init_2408_, lean_object* v_t_2409_){
_start:
{
lean_object* v_toApplicative_2410_; lean_object* v_toBind_2411_; lean_object* v___f_2412_; lean_object* v___f_2413_; lean_object* v___f_2414_; lean_object* v___f_2415_; lean_object* v___f_2416_; lean_object* v___f_2417_; lean_object* v___x_2418_; lean_object* v___x_2419_; 
v_toApplicative_2410_ = lean_ctor_get(v_inst_2406_, 0);
lean_inc_ref(v_toApplicative_2410_);
v_toBind_2411_ = lean_ctor_get(v_inst_2406_, 1);
lean_inc_n(v_toBind_2411_, 2);
lean_dec_ref(v_inst_2406_);
v___f_2412_ = lean_ctor_get(v_toApplicative_2410_, 0);
lean_inc_ref(v___f_2412_);
v___f_2413_ = lean_ctor_get(v_toApplicative_2410_, 1);
lean_inc_n(v___f_2413_, 2);
v___f_2414_ = lean_ctor_get(v_toApplicative_2410_, 2);
lean_inc(v___f_2414_);
v___f_2415_ = lean_ctor_get(v_toApplicative_2410_, 3);
lean_inc(v___f_2415_);
v___f_2416_ = lean_ctor_get(v_toApplicative_2410_, 4);
lean_inc(v___f_2416_);
lean_dec_ref(v_toApplicative_2410_);
v___f_2417_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_forIn___redArg___lam__0), 2, 1);
lean_closure_set(v___f_2417_, 0, v___f_2413_);
v___x_2418_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___f_2412_, v___f_2413_, v___f_2414_, v___f_2415_, v___f_2416_, v_toBind_2411_, v_f_2407_, v_init_2408_, v_t_2409_);
v___x_2419_ = lean_apply_4(v_toBind_2411_, lean_box(0), lean_box(0), v___x_2418_, v___f_2417_);
return v___x_2419_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_forIn___boxed(lean_object* v_00_u03b1_2420_, lean_object* v_00_u03b2_2421_, lean_object* v_cmp_2422_, lean_object* v_00_u03b4_2423_, lean_object* v_m_2424_, lean_object* v_inst_2425_, lean_object* v_f_2426_, lean_object* v_init_2427_, lean_object* v_t_2428_){
_start:
{
lean_object* v_res_2429_; 
v_res_2429_ = l_Std_DTreeMap_Raw_forIn(v_00_u03b1_2420_, v_00_u03b2_2421_, v_cmp_2422_, v_00_u03b4_2423_, v_m_2424_, v_inst_2425_, v_f_2426_, v_init_2427_, v_t_2428_);
lean_dec_ref(v_cmp_2422_);
return v_res_2429_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instForMSigmaOfMonad___redArg___lam__0(lean_object* v_f_2430_, lean_object* v_x_2431_, lean_object* v_k_2432_, lean_object* v_v_2433_){
_start:
{
lean_object* v___x_2434_; lean_object* v___x_2435_; 
v___x_2434_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2434_, 0, v_k_2432_);
lean_ctor_set(v___x_2434_, 1, v_v_2433_);
v___x_2435_ = lean_apply_1(v_f_2430_, v___x_2434_);
return v___x_2435_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instForMSigmaOfMonad___redArg___lam__1(lean_object* v_inst_2436_, lean_object* v_t_2437_, lean_object* v_f_2438_){
_start:
{
lean_object* v___f_2439_; lean_object* v___f_2440_; lean_object* v___f_2441_; lean_object* v___f_2442_; lean_object* v___f_2443_; lean_object* v___f_2444_; lean_object* v___f_2445_; lean_object* v___f_2446_; lean_object* v___x_2447_; lean_object* v___x_2448_; 
v___f_2439_ = lean_ctor_get(v_inst_2436_, 0);
lean_inc_ref(v___f_2439_);
v___f_2440_ = lean_ctor_get(v_inst_2436_, 1);
lean_inc(v___f_2440_);
lean_dec_ref(v_inst_2436_);
v___f_2441_ = lean_ctor_get(v___f_2439_, 0);
lean_inc_ref(v___f_2441_);
v___f_2442_ = lean_ctor_get(v___f_2439_, 1);
lean_inc(v___f_2442_);
v___f_2443_ = lean_ctor_get(v___f_2439_, 2);
lean_inc(v___f_2443_);
v___f_2444_ = lean_ctor_get(v___f_2439_, 3);
lean_inc(v___f_2444_);
v___f_2445_ = lean_ctor_get(v___f_2439_, 4);
lean_inc(v___f_2445_);
lean_dec_ref(v___f_2439_);
v___f_2446_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_instForMSigmaOfMonad___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2446_, 0, v_f_2438_);
v___x_2447_ = lean_box(0);
v___x_2448_ = l_Std_DTreeMap_Internal_Impl_foldlM___flat___redArg(v___f_2441_, v___f_2442_, v___f_2443_, v___f_2444_, v___f_2445_, v___f_2440_, v___f_2446_, v___x_2447_, v_t_2437_);
return v___x_2448_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instForMSigmaOfMonad___redArg(lean_object* v_inst_2449_){
_start:
{
lean_object* v___f_2450_; 
v___f_2450_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_instForMSigmaOfMonad___redArg___lam__1), 3, 1);
lean_closure_set(v___f_2450_, 0, v_inst_2449_);
return v___f_2450_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instForMSigmaOfMonad(lean_object* v_00_u03b1_2451_, lean_object* v_00_u03b2_2452_, lean_object* v_cmp_2453_, lean_object* v_m_2454_, lean_object* v_inst_2455_){
_start:
{
lean_object* v___f_2456_; 
v___f_2456_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_instForMSigmaOfMonad___redArg___lam__1), 3, 1);
lean_closure_set(v___f_2456_, 0, v_inst_2455_);
return v___f_2456_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instForMSigmaOfMonad___boxed(lean_object* v_00_u03b1_2457_, lean_object* v_00_u03b2_2458_, lean_object* v_cmp_2459_, lean_object* v_m_2460_, lean_object* v_inst_2461_){
_start:
{
lean_object* v_res_2462_; 
v_res_2462_ = l_Std_DTreeMap_Raw_instForMSigmaOfMonad(v_00_u03b1_2457_, v_00_u03b2_2458_, v_cmp_2459_, v_m_2460_, v_inst_2461_);
lean_dec_ref(v_cmp_2459_);
return v_res_2462_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instForInSigmaOfMonad___redArg___lam__0(lean_object* v_f_2463_, lean_object* v_a_2464_, lean_object* v_b_2465_, lean_object* v_acc_2466_){
_start:
{
lean_object* v___x_2467_; lean_object* v___x_2468_; 
v___x_2467_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2467_, 0, v_a_2464_);
lean_ctor_set(v___x_2467_, 1, v_b_2465_);
v___x_2468_ = lean_apply_2(v_f_2463_, v___x_2467_, v_acc_2466_);
return v___x_2468_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instForInSigmaOfMonad___redArg___lam__2(lean_object* v_inst_2469_, lean_object* v_00_u03b2_2470_, lean_object* v_t_2471_, lean_object* v_init_2472_, lean_object* v_f_2473_){
_start:
{
lean_object* v_toApplicative_2474_; lean_object* v_toBind_2475_; lean_object* v___f_2476_; lean_object* v___f_2477_; lean_object* v___f_2478_; lean_object* v___f_2479_; lean_object* v___f_2480_; lean_object* v___f_2481_; lean_object* v___f_2482_; lean_object* v___x_2483_; lean_object* v___x_2484_; 
v_toApplicative_2474_ = lean_ctor_get(v_inst_2469_, 0);
lean_inc_ref(v_toApplicative_2474_);
v_toBind_2475_ = lean_ctor_get(v_inst_2469_, 1);
lean_inc_n(v_toBind_2475_, 2);
lean_dec_ref(v_inst_2469_);
v___f_2476_ = lean_ctor_get(v_toApplicative_2474_, 0);
lean_inc_ref(v___f_2476_);
v___f_2477_ = lean_ctor_get(v_toApplicative_2474_, 1);
lean_inc_n(v___f_2477_, 2);
v___f_2478_ = lean_ctor_get(v_toApplicative_2474_, 2);
lean_inc(v___f_2478_);
v___f_2479_ = lean_ctor_get(v_toApplicative_2474_, 3);
lean_inc(v___f_2479_);
v___f_2480_ = lean_ctor_get(v_toApplicative_2474_, 4);
lean_inc(v___f_2480_);
lean_dec_ref(v_toApplicative_2474_);
v___f_2481_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_instForInSigmaOfMonad___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2481_, 0, v_f_2473_);
v___f_2482_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_forIn___redArg___lam__0), 2, 1);
lean_closure_set(v___f_2482_, 0, v___f_2477_);
v___x_2483_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___f_2476_, v___f_2477_, v___f_2478_, v___f_2479_, v___f_2480_, v_toBind_2475_, v___f_2481_, v_init_2472_, v_t_2471_);
v___x_2484_ = lean_apply_4(v_toBind_2475_, lean_box(0), lean_box(0), v___x_2483_, v___f_2482_);
return v___x_2484_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instForInSigmaOfMonad___redArg(lean_object* v_inst_2485_){
_start:
{
lean_object* v___f_2486_; 
v___f_2486_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_instForInSigmaOfMonad___redArg___lam__2), 5, 1);
lean_closure_set(v___f_2486_, 0, v_inst_2485_);
return v___f_2486_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instForInSigmaOfMonad(lean_object* v_00_u03b1_2487_, lean_object* v_00_u03b2_2488_, lean_object* v_cmp_2489_, lean_object* v_m_2490_, lean_object* v_inst_2491_){
_start:
{
lean_object* v___f_2492_; 
v___f_2492_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_instForInSigmaOfMonad___redArg___lam__2), 5, 1);
lean_closure_set(v___f_2492_, 0, v_inst_2491_);
return v___f_2492_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instForInSigmaOfMonad___boxed(lean_object* v_00_u03b1_2493_, lean_object* v_00_u03b2_2494_, lean_object* v_cmp_2495_, lean_object* v_m_2496_, lean_object* v_inst_2497_){
_start:
{
lean_object* v_res_2498_; 
v_res_2498_ = l_Std_DTreeMap_Raw_instForInSigmaOfMonad(v_00_u03b1_2493_, v_00_u03b2_2494_, v_cmp_2495_, v_m_2496_, v_inst_2497_);
lean_dec_ref(v_cmp_2495_);
return v_res_2498_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_forMUncurried___redArg___lam__0(lean_object* v_f_2499_, lean_object* v_x_2500_, lean_object* v_k_2501_, lean_object* v_v_2502_){
_start:
{
lean_object* v___x_2503_; lean_object* v___x_2504_; 
v___x_2503_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2503_, 0, v_k_2501_);
lean_ctor_set(v___x_2503_, 1, v_v_2502_);
v___x_2504_ = lean_apply_1(v_f_2499_, v___x_2503_);
return v___x_2504_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_forMUncurried___redArg(lean_object* v_inst_2505_, lean_object* v_f_2506_, lean_object* v_t_2507_){
_start:
{
lean_object* v___f_2508_; lean_object* v___f_2509_; lean_object* v___f_2510_; lean_object* v___f_2511_; lean_object* v___f_2512_; lean_object* v___f_2513_; lean_object* v___f_2514_; lean_object* v___f_2515_; lean_object* v___x_2516_; lean_object* v___x_2517_; 
v___f_2508_ = lean_ctor_get(v_inst_2505_, 0);
lean_inc_ref(v___f_2508_);
v___f_2509_ = lean_ctor_get(v_inst_2505_, 1);
lean_inc(v___f_2509_);
lean_dec_ref(v_inst_2505_);
v___f_2510_ = lean_ctor_get(v___f_2508_, 0);
lean_inc_ref(v___f_2510_);
v___f_2511_ = lean_ctor_get(v___f_2508_, 1);
lean_inc(v___f_2511_);
v___f_2512_ = lean_ctor_get(v___f_2508_, 2);
lean_inc(v___f_2512_);
v___f_2513_ = lean_ctor_get(v___f_2508_, 3);
lean_inc(v___f_2513_);
v___f_2514_ = lean_ctor_get(v___f_2508_, 4);
lean_inc(v___f_2514_);
lean_dec_ref(v___f_2508_);
v___f_2515_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_Const_forMUncurried___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2515_, 0, v_f_2506_);
v___x_2516_ = lean_box(0);
v___x_2517_ = l_Std_DTreeMap_Internal_Impl_foldlM___flat___redArg(v___f_2510_, v___f_2511_, v___f_2512_, v___f_2513_, v___f_2514_, v___f_2509_, v___f_2515_, v___x_2516_, v_t_2507_);
return v___x_2517_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_forMUncurried(lean_object* v_00_u03b1_2518_, lean_object* v_cmp_2519_, lean_object* v_m_2520_, lean_object* v_inst_2521_, lean_object* v_00_u03b2_2522_, lean_object* v_f_2523_, lean_object* v_t_2524_){
_start:
{
lean_object* v___f_2525_; lean_object* v___f_2526_; lean_object* v___f_2527_; lean_object* v___f_2528_; lean_object* v___f_2529_; lean_object* v___f_2530_; lean_object* v___f_2531_; lean_object* v___f_2532_; lean_object* v___x_2533_; lean_object* v___x_2534_; 
v___f_2525_ = lean_ctor_get(v_inst_2521_, 0);
lean_inc_ref(v___f_2525_);
v___f_2526_ = lean_ctor_get(v_inst_2521_, 1);
lean_inc(v___f_2526_);
lean_dec_ref(v_inst_2521_);
v___f_2527_ = lean_ctor_get(v___f_2525_, 0);
lean_inc_ref(v___f_2527_);
v___f_2528_ = lean_ctor_get(v___f_2525_, 1);
lean_inc(v___f_2528_);
v___f_2529_ = lean_ctor_get(v___f_2525_, 2);
lean_inc(v___f_2529_);
v___f_2530_ = lean_ctor_get(v___f_2525_, 3);
lean_inc(v___f_2530_);
v___f_2531_ = lean_ctor_get(v___f_2525_, 4);
lean_inc(v___f_2531_);
lean_dec_ref(v___f_2525_);
v___f_2532_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_Const_forMUncurried___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2532_, 0, v_f_2523_);
v___x_2533_ = lean_box(0);
v___x_2534_ = l_Std_DTreeMap_Internal_Impl_foldlM___flat___redArg(v___f_2527_, v___f_2528_, v___f_2529_, v___f_2530_, v___f_2531_, v___f_2526_, v___f_2532_, v___x_2533_, v_t_2524_);
return v___x_2534_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_forMUncurried___boxed(lean_object* v_00_u03b1_2535_, lean_object* v_cmp_2536_, lean_object* v_m_2537_, lean_object* v_inst_2538_, lean_object* v_00_u03b2_2539_, lean_object* v_f_2540_, lean_object* v_t_2541_){
_start:
{
lean_object* v_res_2542_; 
v_res_2542_ = l_Std_DTreeMap_Raw_Const_forMUncurried(v_00_u03b1_2535_, v_cmp_2536_, v_m_2537_, v_inst_2538_, v_00_u03b2_2539_, v_f_2540_, v_t_2541_);
lean_dec_ref(v_cmp_2536_);
return v_res_2542_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_forInUncurried___redArg___lam__0(lean_object* v_f_2543_, lean_object* v_a_2544_, lean_object* v_b_2545_, lean_object* v_d_2546_){
_start:
{
lean_object* v___x_2547_; lean_object* v___x_2548_; 
v___x_2547_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2547_, 0, v_a_2544_);
lean_ctor_set(v___x_2547_, 1, v_b_2545_);
v___x_2548_ = lean_apply_2(v_f_2543_, v___x_2547_, v_d_2546_);
return v___x_2548_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_forInUncurried___redArg(lean_object* v_inst_2549_, lean_object* v_f_2550_, lean_object* v_init_2551_, lean_object* v_t_2552_){
_start:
{
lean_object* v_toApplicative_2553_; lean_object* v_toBind_2554_; lean_object* v___f_2555_; lean_object* v___f_2556_; lean_object* v___f_2557_; lean_object* v___f_2558_; lean_object* v___f_2559_; lean_object* v___f_2560_; lean_object* v___f_2561_; lean_object* v___x_2562_; lean_object* v___x_2563_; 
v_toApplicative_2553_ = lean_ctor_get(v_inst_2549_, 0);
lean_inc_ref(v_toApplicative_2553_);
v_toBind_2554_ = lean_ctor_get(v_inst_2549_, 1);
lean_inc_n(v_toBind_2554_, 2);
lean_dec_ref(v_inst_2549_);
v___f_2555_ = lean_ctor_get(v_toApplicative_2553_, 0);
lean_inc_ref(v___f_2555_);
v___f_2556_ = lean_ctor_get(v_toApplicative_2553_, 1);
lean_inc_n(v___f_2556_, 2);
v___f_2557_ = lean_ctor_get(v_toApplicative_2553_, 2);
lean_inc(v___f_2557_);
v___f_2558_ = lean_ctor_get(v_toApplicative_2553_, 3);
lean_inc(v___f_2558_);
v___f_2559_ = lean_ctor_get(v_toApplicative_2553_, 4);
lean_inc(v___f_2559_);
lean_dec_ref(v_toApplicative_2553_);
v___f_2560_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_Const_forInUncurried___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2560_, 0, v_f_2550_);
v___f_2561_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_forIn___redArg___lam__0), 2, 1);
lean_closure_set(v___f_2561_, 0, v___f_2556_);
v___x_2562_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___f_2555_, v___f_2556_, v___f_2557_, v___f_2558_, v___f_2559_, v_toBind_2554_, v___f_2560_, v_init_2551_, v_t_2552_);
v___x_2563_ = lean_apply_4(v_toBind_2554_, lean_box(0), lean_box(0), v___x_2562_, v___f_2561_);
return v___x_2563_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_forInUncurried(lean_object* v_00_u03b1_2564_, lean_object* v_cmp_2565_, lean_object* v_00_u03b4_2566_, lean_object* v_m_2567_, lean_object* v_inst_2568_, lean_object* v_00_u03b2_2569_, lean_object* v_f_2570_, lean_object* v_init_2571_, lean_object* v_t_2572_){
_start:
{
lean_object* v_toApplicative_2573_; lean_object* v_toBind_2574_; lean_object* v___f_2575_; lean_object* v___f_2576_; lean_object* v___f_2577_; lean_object* v___f_2578_; lean_object* v___f_2579_; lean_object* v___f_2580_; lean_object* v___f_2581_; lean_object* v___x_2582_; lean_object* v___x_2583_; 
v_toApplicative_2573_ = lean_ctor_get(v_inst_2568_, 0);
lean_inc_ref(v_toApplicative_2573_);
v_toBind_2574_ = lean_ctor_get(v_inst_2568_, 1);
lean_inc_n(v_toBind_2574_, 2);
lean_dec_ref(v_inst_2568_);
v___f_2575_ = lean_ctor_get(v_toApplicative_2573_, 0);
lean_inc_ref(v___f_2575_);
v___f_2576_ = lean_ctor_get(v_toApplicative_2573_, 1);
lean_inc_n(v___f_2576_, 2);
v___f_2577_ = lean_ctor_get(v_toApplicative_2573_, 2);
lean_inc(v___f_2577_);
v___f_2578_ = lean_ctor_get(v_toApplicative_2573_, 3);
lean_inc(v___f_2578_);
v___f_2579_ = lean_ctor_get(v_toApplicative_2573_, 4);
lean_inc(v___f_2579_);
lean_dec_ref(v_toApplicative_2573_);
v___f_2580_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_Const_forInUncurried___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2580_, 0, v_f_2570_);
v___f_2581_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_forIn___redArg___lam__0), 2, 1);
lean_closure_set(v___f_2581_, 0, v___f_2576_);
v___x_2582_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___f_2575_, v___f_2576_, v___f_2577_, v___f_2578_, v___f_2579_, v_toBind_2574_, v___f_2580_, v_init_2571_, v_t_2572_);
v___x_2583_ = lean_apply_4(v_toBind_2574_, lean_box(0), lean_box(0), v___x_2582_, v___f_2581_);
return v___x_2583_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_forInUncurried___boxed(lean_object* v_00_u03b1_2584_, lean_object* v_cmp_2585_, lean_object* v_00_u03b4_2586_, lean_object* v_m_2587_, lean_object* v_inst_2588_, lean_object* v_00_u03b2_2589_, lean_object* v_f_2590_, lean_object* v_init_2591_, lean_object* v_t_2592_){
_start:
{
lean_object* v_res_2593_; 
v_res_2593_ = l_Std_DTreeMap_Raw_Const_forInUncurried(v_00_u03b1_2584_, v_cmp_2585_, v_00_u03b4_2586_, v_m_2587_, v_inst_2588_, v_00_u03b2_2589_, v_f_2590_, v_init_2591_, v_t_2592_);
lean_dec_ref(v_cmp_2585_);
return v_res_2593_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_any___redArg___lam__0(lean_object* v_p_2594_, lean_object* v___x_2595_, lean_object* v___x_2596_, lean_object* v_a_2597_, lean_object* v_b_2598_, lean_object* v_acc_2599_){
_start:
{
lean_object* v___x_2600_; uint8_t v___x_2601_; 
v___x_2600_ = lean_apply_2(v_p_2594_, v_a_2597_, v_b_2598_);
v___x_2601_ = lean_unbox(v___x_2600_);
if (v___x_2601_ == 0)
{
lean_object* v___x_2602_; 
v___x_2602_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2602_, 0, v___x_2595_);
return v___x_2602_;
}
else
{
lean_object* v___x_2603_; lean_object* v___x_2604_; lean_object* v___x_2605_; 
lean_dec_ref(v___x_2595_);
v___x_2603_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2603_, 0, v___x_2600_);
v___x_2604_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2604_, 0, v___x_2603_);
lean_ctor_set(v___x_2604_, 1, v___x_2596_);
v___x_2605_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2605_, 0, v___x_2604_);
return v___x_2605_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_any___redArg___lam__0___boxed(lean_object* v_p_2606_, lean_object* v___x_2607_, lean_object* v___x_2608_, lean_object* v_a_2609_, lean_object* v_b_2610_, lean_object* v_acc_2611_){
_start:
{
lean_object* v_res_2612_; 
v_res_2612_ = l_Std_DTreeMap_Raw_any___redArg___lam__0(v_p_2606_, v___x_2607_, v___x_2608_, v_a_2609_, v_b_2610_, v_acc_2611_);
lean_dec_ref(v_acc_2611_);
return v_res_2612_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Raw_any___redArg(lean_object* v_t_2616_, lean_object* v_p_2617_){
_start:
{
lean_object* v___y_2619_; lean_object* v___f_2624_; lean_object* v___f_2625_; lean_object* v___f_2626_; lean_object* v___f_2627_; lean_object* v___f_2628_; lean_object* v___x_2629_; lean_object* v___x_2630_; lean_object* v___x_2631_; lean_object* v___f_2632_; lean_object* v___x_2633_; lean_object* v_a_2634_; 
v___f_2624_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__2));
v___f_2625_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__3));
v___f_2626_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__4));
v___f_2627_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__5));
v___f_2628_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__6));
v___x_2629_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__7));
v___x_2630_ = lean_box(0);
v___x_2631_ = ((lean_object*)(l_Std_DTreeMap_Raw_any___redArg___closed__0));
v___f_2632_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_any___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_2632_, 0, v_p_2617_);
lean_closure_set(v___f_2632_, 1, v___x_2631_);
lean_closure_set(v___f_2632_, 2, v___x_2630_);
v___x_2633_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___x_2629_, v___f_2624_, v___f_2625_, v___f_2626_, v___f_2627_, v___f_2628_, v___f_2632_, v___x_2631_, v_t_2616_);
v_a_2634_ = lean_ctor_get(v___x_2633_, 0);
lean_inc(v_a_2634_);
lean_dec(v___x_2633_);
v___y_2619_ = v_a_2634_;
goto v___jp_2618_;
v___jp_2618_:
{
lean_object* v_fst_2620_; 
v_fst_2620_ = lean_ctor_get(v___y_2619_, 0);
lean_inc(v_fst_2620_);
lean_dec_ref(v___y_2619_);
if (lean_obj_tag(v_fst_2620_) == 0)
{
uint8_t v___x_2621_; 
v___x_2621_ = 0;
return v___x_2621_;
}
else
{
lean_object* v_val_2622_; uint8_t v___x_2623_; 
v_val_2622_ = lean_ctor_get(v_fst_2620_, 0);
lean_inc(v_val_2622_);
lean_dec_ref_known(v_fst_2620_, 1);
v___x_2623_ = lean_unbox(v_val_2622_);
lean_dec(v_val_2622_);
return v___x_2623_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_any___redArg___boxed(lean_object* v_t_2635_, lean_object* v_p_2636_){
_start:
{
uint8_t v_res_2637_; lean_object* v_r_2638_; 
v_res_2637_ = l_Std_DTreeMap_Raw_any___redArg(v_t_2635_, v_p_2636_);
v_r_2638_ = lean_box(v_res_2637_);
return v_r_2638_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Raw_any(lean_object* v_00_u03b1_2639_, lean_object* v_00_u03b2_2640_, lean_object* v_cmp_2641_, lean_object* v_t_2642_, lean_object* v_p_2643_){
_start:
{
lean_object* v___y_2645_; lean_object* v___f_2650_; lean_object* v___f_2651_; lean_object* v___f_2652_; lean_object* v___f_2653_; lean_object* v___f_2654_; lean_object* v___x_2655_; lean_object* v___x_2656_; lean_object* v___x_2657_; lean_object* v___f_2658_; lean_object* v___x_2659_; lean_object* v_a_2660_; 
v___f_2650_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__2));
v___f_2651_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__3));
v___f_2652_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__4));
v___f_2653_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__5));
v___f_2654_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__6));
v___x_2655_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__7));
v___x_2656_ = lean_box(0);
v___x_2657_ = ((lean_object*)(l_Std_DTreeMap_Raw_any___redArg___closed__0));
v___f_2658_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_any___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_2658_, 0, v_p_2643_);
lean_closure_set(v___f_2658_, 1, v___x_2657_);
lean_closure_set(v___f_2658_, 2, v___x_2656_);
v___x_2659_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___x_2655_, v___f_2650_, v___f_2651_, v___f_2652_, v___f_2653_, v___f_2654_, v___f_2658_, v___x_2657_, v_t_2642_);
v_a_2660_ = lean_ctor_get(v___x_2659_, 0);
lean_inc(v_a_2660_);
lean_dec(v___x_2659_);
v___y_2645_ = v_a_2660_;
goto v___jp_2644_;
v___jp_2644_:
{
lean_object* v_fst_2646_; 
v_fst_2646_ = lean_ctor_get(v___y_2645_, 0);
lean_inc(v_fst_2646_);
lean_dec_ref(v___y_2645_);
if (lean_obj_tag(v_fst_2646_) == 0)
{
uint8_t v___x_2647_; 
v___x_2647_ = 0;
return v___x_2647_;
}
else
{
lean_object* v_val_2648_; uint8_t v___x_2649_; 
v_val_2648_ = lean_ctor_get(v_fst_2646_, 0);
lean_inc(v_val_2648_);
lean_dec_ref_known(v_fst_2646_, 1);
v___x_2649_ = lean_unbox(v_val_2648_);
lean_dec(v_val_2648_);
return v___x_2649_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_any___boxed(lean_object* v_00_u03b1_2661_, lean_object* v_00_u03b2_2662_, lean_object* v_cmp_2663_, lean_object* v_t_2664_, lean_object* v_p_2665_){
_start:
{
uint8_t v_res_2666_; lean_object* v_r_2667_; 
v_res_2666_ = l_Std_DTreeMap_Raw_any(v_00_u03b1_2661_, v_00_u03b2_2662_, v_cmp_2663_, v_t_2664_, v_p_2665_);
lean_dec_ref(v_cmp_2663_);
v_r_2667_ = lean_box(v_res_2666_);
return v_r_2667_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_all___redArg___lam__0(lean_object* v_p_2668_, lean_object* v___x_2669_, lean_object* v___x_2670_, lean_object* v_a_2671_, lean_object* v_b_2672_, lean_object* v_acc_2673_){
_start:
{
lean_object* v___x_2674_; uint8_t v___x_2675_; 
v___x_2674_ = lean_apply_2(v_p_2668_, v_a_2671_, v_b_2672_);
v___x_2675_ = lean_unbox(v___x_2674_);
if (v___x_2675_ == 0)
{
lean_object* v___x_2676_; lean_object* v___x_2677_; lean_object* v___x_2678_; 
lean_dec_ref(v___x_2670_);
v___x_2676_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2676_, 0, v___x_2674_);
v___x_2677_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2677_, 0, v___x_2676_);
lean_ctor_set(v___x_2677_, 1, v___x_2669_);
v___x_2678_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2678_, 0, v___x_2677_);
return v___x_2678_;
}
else
{
lean_object* v___x_2679_; 
v___x_2679_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2679_, 0, v___x_2670_);
return v___x_2679_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_all___redArg___lam__0___boxed(lean_object* v_p_2680_, lean_object* v___x_2681_, lean_object* v___x_2682_, lean_object* v_a_2683_, lean_object* v_b_2684_, lean_object* v_acc_2685_){
_start:
{
lean_object* v_res_2686_; 
v_res_2686_ = l_Std_DTreeMap_Raw_all___redArg___lam__0(v_p_2680_, v___x_2681_, v___x_2682_, v_a_2683_, v_b_2684_, v_acc_2685_);
lean_dec_ref(v_acc_2685_);
return v_res_2686_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Raw_all___redArg(lean_object* v_t_2687_, lean_object* v_p_2688_){
_start:
{
lean_object* v___y_2690_; lean_object* v___f_2695_; lean_object* v___f_2696_; lean_object* v___f_2697_; lean_object* v___f_2698_; lean_object* v___f_2699_; lean_object* v___x_2700_; lean_object* v___x_2701_; lean_object* v___x_2702_; lean_object* v___f_2703_; lean_object* v___x_2704_; lean_object* v_a_2705_; 
v___f_2695_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__2));
v___f_2696_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__3));
v___f_2697_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__4));
v___f_2698_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__5));
v___f_2699_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__6));
v___x_2700_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__7));
v___x_2701_ = lean_box(0);
v___x_2702_ = ((lean_object*)(l_Std_DTreeMap_Raw_any___redArg___closed__0));
v___f_2703_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_all___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_2703_, 0, v_p_2688_);
lean_closure_set(v___f_2703_, 1, v___x_2701_);
lean_closure_set(v___f_2703_, 2, v___x_2702_);
v___x_2704_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___x_2700_, v___f_2695_, v___f_2696_, v___f_2697_, v___f_2698_, v___f_2699_, v___f_2703_, v___x_2702_, v_t_2687_);
v_a_2705_ = lean_ctor_get(v___x_2704_, 0);
lean_inc(v_a_2705_);
lean_dec(v___x_2704_);
v___y_2690_ = v_a_2705_;
goto v___jp_2689_;
v___jp_2689_:
{
lean_object* v_fst_2691_; 
v_fst_2691_ = lean_ctor_get(v___y_2690_, 0);
lean_inc(v_fst_2691_);
lean_dec_ref(v___y_2690_);
if (lean_obj_tag(v_fst_2691_) == 0)
{
uint8_t v___x_2692_; 
v___x_2692_ = 1;
return v___x_2692_;
}
else
{
lean_object* v_val_2693_; uint8_t v___x_2694_; 
v_val_2693_ = lean_ctor_get(v_fst_2691_, 0);
lean_inc(v_val_2693_);
lean_dec_ref_known(v_fst_2691_, 1);
v___x_2694_ = lean_unbox(v_val_2693_);
lean_dec(v_val_2693_);
return v___x_2694_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_all___redArg___boxed(lean_object* v_t_2706_, lean_object* v_p_2707_){
_start:
{
uint8_t v_res_2708_; lean_object* v_r_2709_; 
v_res_2708_ = l_Std_DTreeMap_Raw_all___redArg(v_t_2706_, v_p_2707_);
v_r_2709_ = lean_box(v_res_2708_);
return v_r_2709_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Raw_all(lean_object* v_00_u03b1_2710_, lean_object* v_00_u03b2_2711_, lean_object* v_cmp_2712_, lean_object* v_t_2713_, lean_object* v_p_2714_){
_start:
{
lean_object* v___y_2716_; lean_object* v___f_2721_; lean_object* v___f_2722_; lean_object* v___f_2723_; lean_object* v___f_2724_; lean_object* v___f_2725_; lean_object* v___x_2726_; lean_object* v___x_2727_; lean_object* v___x_2728_; lean_object* v___f_2729_; lean_object* v___x_2730_; lean_object* v_a_2731_; 
v___f_2721_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__2));
v___f_2722_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__3));
v___f_2723_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__4));
v___f_2724_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__5));
v___f_2725_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__6));
v___x_2726_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__7));
v___x_2727_ = lean_box(0);
v___x_2728_ = ((lean_object*)(l_Std_DTreeMap_Raw_any___redArg___closed__0));
v___f_2729_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_all___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_2729_, 0, v_p_2714_);
lean_closure_set(v___f_2729_, 1, v___x_2727_);
lean_closure_set(v___f_2729_, 2, v___x_2728_);
v___x_2730_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___x_2726_, v___f_2721_, v___f_2722_, v___f_2723_, v___f_2724_, v___f_2725_, v___f_2729_, v___x_2728_, v_t_2713_);
v_a_2731_ = lean_ctor_get(v___x_2730_, 0);
lean_inc(v_a_2731_);
lean_dec(v___x_2730_);
v___y_2716_ = v_a_2731_;
goto v___jp_2715_;
v___jp_2715_:
{
lean_object* v_fst_2717_; 
v_fst_2717_ = lean_ctor_get(v___y_2716_, 0);
lean_inc(v_fst_2717_);
lean_dec_ref(v___y_2716_);
if (lean_obj_tag(v_fst_2717_) == 0)
{
uint8_t v___x_2718_; 
v___x_2718_ = 1;
return v___x_2718_;
}
else
{
lean_object* v_val_2719_; uint8_t v___x_2720_; 
v_val_2719_ = lean_ctor_get(v_fst_2717_, 0);
lean_inc(v_val_2719_);
lean_dec_ref_known(v_fst_2717_, 1);
v___x_2720_ = lean_unbox(v_val_2719_);
lean_dec(v_val_2719_);
return v___x_2720_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_all___boxed(lean_object* v_00_u03b1_2732_, lean_object* v_00_u03b2_2733_, lean_object* v_cmp_2734_, lean_object* v_t_2735_, lean_object* v_p_2736_){
_start:
{
uint8_t v_res_2737_; lean_object* v_r_2738_; 
v_res_2737_ = l_Std_DTreeMap_Raw_all(v_00_u03b1_2732_, v_00_u03b2_2733_, v_cmp_2734_, v_t_2735_, v_p_2736_);
lean_dec_ref(v_cmp_2734_);
v_r_2738_ = lean_box(v_res_2737_);
return v_r_2738_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keys___redArg___lam__0(lean_object* v_x1_2739_, lean_object* v_x2_2740_, lean_object* v_x3_2741_){
_start:
{
lean_object* v___x_2742_; 
v___x_2742_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2742_, 0, v_x1_2739_);
lean_ctor_set(v___x_2742_, 1, v_x3_2741_);
return v___x_2742_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keys___redArg___lam__0___boxed(lean_object* v_x1_2743_, lean_object* v_x2_2744_, lean_object* v_x3_2745_){
_start:
{
lean_object* v_res_2746_; 
v_res_2746_ = l_Std_DTreeMap_Raw_keys___redArg___lam__0(v_x1_2743_, v_x2_2744_, v_x3_2745_);
lean_dec(v_x2_2744_);
return v_res_2746_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keys___redArg(lean_object* v_t_2748_){
_start:
{
lean_object* v___f_2749_; lean_object* v___x_2750_; lean_object* v___f_2751_; lean_object* v___f_2752_; lean_object* v___f_2753_; lean_object* v___f_2754_; lean_object* v___f_2755_; lean_object* v___x_2756_; lean_object* v___x_2757_; 
v___f_2749_ = ((lean_object*)(l_Std_DTreeMap_Raw_keys___redArg___closed__0));
v___x_2750_ = lean_box(0);
v___f_2751_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__2));
v___f_2752_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__3));
v___f_2753_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__4));
v___f_2754_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__5));
v___f_2755_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__6));
v___x_2756_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__7));
v___x_2757_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v___x_2756_, v___f_2751_, v___f_2752_, v___f_2753_, v___f_2754_, v___f_2755_, v___f_2749_, v___x_2750_, v_t_2748_);
return v___x_2757_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keys(lean_object* v_00_u03b1_2758_, lean_object* v_00_u03b2_2759_, lean_object* v_cmp_2760_, lean_object* v_t_2761_){
_start:
{
lean_object* v___f_2762_; lean_object* v___x_2763_; lean_object* v___f_2764_; lean_object* v___f_2765_; lean_object* v___f_2766_; lean_object* v___f_2767_; lean_object* v___f_2768_; lean_object* v___x_2769_; lean_object* v___x_2770_; 
v___f_2762_ = ((lean_object*)(l_Std_DTreeMap_Raw_keys___redArg___closed__0));
v___x_2763_ = lean_box(0);
v___f_2764_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__2));
v___f_2765_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__3));
v___f_2766_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__4));
v___f_2767_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__5));
v___f_2768_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__6));
v___x_2769_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__7));
v___x_2770_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v___x_2769_, v___f_2764_, v___f_2765_, v___f_2766_, v___f_2767_, v___f_2768_, v___f_2762_, v___x_2763_, v_t_2761_);
return v___x_2770_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keys___boxed(lean_object* v_00_u03b1_2771_, lean_object* v_00_u03b2_2772_, lean_object* v_cmp_2773_, lean_object* v_t_2774_){
_start:
{
lean_object* v_res_2775_; 
v_res_2775_ = l_Std_DTreeMap_Raw_keys(v_00_u03b1_2771_, v_00_u03b2_2772_, v_cmp_2773_, v_t_2774_);
lean_dec_ref(v_cmp_2773_);
return v_res_2775_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keysArray___redArg___lam__0(lean_object* v_l_2776_, lean_object* v_k_2777_, lean_object* v_x_2778_){
_start:
{
lean_object* v___x_2779_; 
v___x_2779_ = lean_array_push(v_l_2776_, v_k_2777_);
return v___x_2779_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keysArray___redArg___lam__0___boxed(lean_object* v_l_2780_, lean_object* v_k_2781_, lean_object* v_x_2782_){
_start:
{
lean_object* v_res_2783_; 
v_res_2783_ = l_Std_DTreeMap_Raw_keysArray___redArg___lam__0(v_l_2780_, v_k_2781_, v_x_2782_);
lean_dec(v_x_2782_);
return v_res_2783_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keysArray___redArg(lean_object* v_t_2785_){
_start:
{
lean_object* v___f_2786_; lean_object* v___y_2788_; 
v___f_2786_ = ((lean_object*)(l_Std_DTreeMap_Raw_keysArray___redArg___closed__0));
if (lean_obj_tag(v_t_2785_) == 0)
{
lean_object* v_size_2791_; 
v_size_2791_ = lean_ctor_get(v_t_2785_, 0);
lean_inc(v_size_2791_);
v___y_2788_ = v_size_2791_;
goto v___jp_2787_;
}
else
{
lean_object* v___x_2792_; 
v___x_2792_ = lean_unsigned_to_nat(0u);
v___y_2788_ = v___x_2792_;
goto v___jp_2787_;
}
v___jp_2787_:
{
lean_object* v___x_2789_; lean_object* v___x_2790_; 
v___x_2789_ = lean_mk_empty_array_with_capacity(v___y_2788_);
lean_dec(v___y_2788_);
v___x_2790_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_2786_, v___x_2789_, v_t_2785_);
return v___x_2790_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keysArray(lean_object* v_00_u03b1_2793_, lean_object* v_00_u03b2_2794_, lean_object* v_cmp_2795_, lean_object* v_t_2796_){
_start:
{
lean_object* v___f_2797_; lean_object* v___y_2799_; 
v___f_2797_ = ((lean_object*)(l_Std_DTreeMap_Raw_keysArray___redArg___closed__0));
if (lean_obj_tag(v_t_2796_) == 0)
{
lean_object* v_size_2802_; 
v_size_2802_ = lean_ctor_get(v_t_2796_, 0);
lean_inc(v_size_2802_);
v___y_2799_ = v_size_2802_;
goto v___jp_2798_;
}
else
{
lean_object* v___x_2803_; 
v___x_2803_ = lean_unsigned_to_nat(0u);
v___y_2799_ = v___x_2803_;
goto v___jp_2798_;
}
v___jp_2798_:
{
lean_object* v___x_2800_; lean_object* v___x_2801_; 
v___x_2800_ = lean_mk_empty_array_with_capacity(v___y_2799_);
lean_dec(v___y_2799_);
v___x_2801_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_2797_, v___x_2800_, v_t_2796_);
return v___x_2801_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keysArray___boxed(lean_object* v_00_u03b1_2804_, lean_object* v_00_u03b2_2805_, lean_object* v_cmp_2806_, lean_object* v_t_2807_){
_start:
{
lean_object* v_res_2808_; 
v_res_2808_ = l_Std_DTreeMap_Raw_keysArray(v_00_u03b1_2804_, v_00_u03b2_2805_, v_cmp_2806_, v_t_2807_);
lean_dec_ref(v_cmp_2806_);
return v_res_2808_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_values___redArg___lam__0(lean_object* v_x1_2809_, lean_object* v_x2_2810_, lean_object* v_x3_2811_){
_start:
{
lean_object* v___x_2812_; 
v___x_2812_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2812_, 0, v_x2_2810_);
lean_ctor_set(v___x_2812_, 1, v_x3_2811_);
return v___x_2812_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_values___redArg___lam__0___boxed(lean_object* v_x1_2813_, lean_object* v_x2_2814_, lean_object* v_x3_2815_){
_start:
{
lean_object* v_res_2816_; 
v_res_2816_ = l_Std_DTreeMap_Raw_values___redArg___lam__0(v_x1_2813_, v_x2_2814_, v_x3_2815_);
lean_dec(v_x1_2813_);
return v_res_2816_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_values___redArg(lean_object* v_t_2818_){
_start:
{
lean_object* v___f_2819_; lean_object* v___x_2820_; lean_object* v___f_2821_; lean_object* v___f_2822_; lean_object* v___f_2823_; lean_object* v___f_2824_; lean_object* v___f_2825_; lean_object* v___x_2826_; lean_object* v___x_2827_; 
v___f_2819_ = ((lean_object*)(l_Std_DTreeMap_Raw_values___redArg___closed__0));
v___x_2820_ = lean_box(0);
v___f_2821_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__2));
v___f_2822_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__3));
v___f_2823_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__4));
v___f_2824_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__5));
v___f_2825_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__6));
v___x_2826_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__7));
v___x_2827_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v___x_2826_, v___f_2821_, v___f_2822_, v___f_2823_, v___f_2824_, v___f_2825_, v___f_2819_, v___x_2820_, v_t_2818_);
return v___x_2827_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_values(lean_object* v_00_u03b1_2828_, lean_object* v_cmp_2829_, lean_object* v_00_u03b2_2830_, lean_object* v_t_2831_){
_start:
{
lean_object* v___f_2832_; lean_object* v___x_2833_; lean_object* v___f_2834_; lean_object* v___f_2835_; lean_object* v___f_2836_; lean_object* v___f_2837_; lean_object* v___f_2838_; lean_object* v___x_2839_; lean_object* v___x_2840_; 
v___f_2832_ = ((lean_object*)(l_Std_DTreeMap_Raw_values___redArg___closed__0));
v___x_2833_ = lean_box(0);
v___f_2834_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__2));
v___f_2835_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__3));
v___f_2836_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__4));
v___f_2837_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__5));
v___f_2838_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__6));
v___x_2839_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__7));
v___x_2840_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v___x_2839_, v___f_2834_, v___f_2835_, v___f_2836_, v___f_2837_, v___f_2838_, v___f_2832_, v___x_2833_, v_t_2831_);
return v___x_2840_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_values___boxed(lean_object* v_00_u03b1_2841_, lean_object* v_cmp_2842_, lean_object* v_00_u03b2_2843_, lean_object* v_t_2844_){
_start:
{
lean_object* v_res_2845_; 
v_res_2845_ = l_Std_DTreeMap_Raw_values(v_00_u03b1_2841_, v_cmp_2842_, v_00_u03b2_2843_, v_t_2844_);
lean_dec_ref(v_cmp_2842_);
return v_res_2845_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_valuesArray___redArg___lam__0(lean_object* v_l_2846_, lean_object* v_x_2847_, lean_object* v_v_2848_){
_start:
{
lean_object* v___x_2849_; 
v___x_2849_ = lean_array_push(v_l_2846_, v_v_2848_);
return v___x_2849_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_valuesArray___redArg___lam__0___boxed(lean_object* v_l_2850_, lean_object* v_x_2851_, lean_object* v_v_2852_){
_start:
{
lean_object* v_res_2853_; 
v_res_2853_ = l_Std_DTreeMap_Raw_valuesArray___redArg___lam__0(v_l_2850_, v_x_2851_, v_v_2852_);
lean_dec(v_x_2851_);
return v_res_2853_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_valuesArray___redArg(lean_object* v_t_2855_){
_start:
{
lean_object* v___f_2856_; lean_object* v___y_2858_; 
v___f_2856_ = ((lean_object*)(l_Std_DTreeMap_Raw_valuesArray___redArg___closed__0));
if (lean_obj_tag(v_t_2855_) == 0)
{
lean_object* v_size_2861_; 
v_size_2861_ = lean_ctor_get(v_t_2855_, 0);
lean_inc(v_size_2861_);
v___y_2858_ = v_size_2861_;
goto v___jp_2857_;
}
else
{
lean_object* v___x_2862_; 
v___x_2862_ = lean_unsigned_to_nat(0u);
v___y_2858_ = v___x_2862_;
goto v___jp_2857_;
}
v___jp_2857_:
{
lean_object* v___x_2859_; lean_object* v___x_2860_; 
v___x_2859_ = lean_mk_empty_array_with_capacity(v___y_2858_);
lean_dec(v___y_2858_);
v___x_2860_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_2856_, v___x_2859_, v_t_2855_);
return v___x_2860_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_valuesArray(lean_object* v_00_u03b1_2863_, lean_object* v_cmp_2864_, lean_object* v_00_u03b2_2865_, lean_object* v_t_2866_){
_start:
{
lean_object* v___f_2867_; lean_object* v___y_2869_; 
v___f_2867_ = ((lean_object*)(l_Std_DTreeMap_Raw_valuesArray___redArg___closed__0));
if (lean_obj_tag(v_t_2866_) == 0)
{
lean_object* v_size_2872_; 
v_size_2872_ = lean_ctor_get(v_t_2866_, 0);
lean_inc(v_size_2872_);
v___y_2869_ = v_size_2872_;
goto v___jp_2868_;
}
else
{
lean_object* v___x_2873_; 
v___x_2873_ = lean_unsigned_to_nat(0u);
v___y_2869_ = v___x_2873_;
goto v___jp_2868_;
}
v___jp_2868_:
{
lean_object* v___x_2870_; lean_object* v___x_2871_; 
v___x_2870_ = lean_mk_empty_array_with_capacity(v___y_2869_);
lean_dec(v___y_2869_);
v___x_2871_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_2867_, v___x_2870_, v_t_2866_);
return v___x_2871_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_valuesArray___boxed(lean_object* v_00_u03b1_2874_, lean_object* v_cmp_2875_, lean_object* v_00_u03b2_2876_, lean_object* v_t_2877_){
_start:
{
lean_object* v_res_2878_; 
v_res_2878_ = l_Std_DTreeMap_Raw_valuesArray(v_00_u03b1_2874_, v_cmp_2875_, v_00_u03b2_2876_, v_t_2877_);
lean_dec_ref(v_cmp_2875_);
return v_res_2878_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_toList___redArg___lam__0(lean_object* v_x1_2879_, lean_object* v_x2_2880_, lean_object* v_x3_2881_){
_start:
{
lean_object* v___x_2882_; lean_object* v___x_2883_; 
v___x_2882_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2882_, 0, v_x1_2879_);
lean_ctor_set(v___x_2882_, 1, v_x2_2880_);
v___x_2883_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2883_, 0, v___x_2882_);
lean_ctor_set(v___x_2883_, 1, v_x3_2881_);
return v___x_2883_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_toList___redArg(lean_object* v_t_2885_){
_start:
{
lean_object* v___f_2886_; lean_object* v___x_2887_; lean_object* v___f_2888_; lean_object* v___f_2889_; lean_object* v___f_2890_; lean_object* v___f_2891_; lean_object* v___f_2892_; lean_object* v___x_2893_; lean_object* v___x_2894_; 
v___f_2886_ = ((lean_object*)(l_Std_DTreeMap_Raw_toList___redArg___closed__0));
v___x_2887_ = lean_box(0);
v___f_2888_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__2));
v___f_2889_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__3));
v___f_2890_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__4));
v___f_2891_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__5));
v___f_2892_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__6));
v___x_2893_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__7));
v___x_2894_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v___x_2893_, v___f_2888_, v___f_2889_, v___f_2890_, v___f_2891_, v___f_2892_, v___f_2886_, v___x_2887_, v_t_2885_);
return v___x_2894_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_toList(lean_object* v_00_u03b1_2895_, lean_object* v_00_u03b2_2896_, lean_object* v_cmp_2897_, lean_object* v_t_2898_){
_start:
{
lean_object* v___f_2899_; lean_object* v___x_2900_; lean_object* v___f_2901_; lean_object* v___f_2902_; lean_object* v___f_2903_; lean_object* v___f_2904_; lean_object* v___f_2905_; lean_object* v___x_2906_; lean_object* v___x_2907_; 
v___f_2899_ = ((lean_object*)(l_Std_DTreeMap_Raw_toList___redArg___closed__0));
v___x_2900_ = lean_box(0);
v___f_2901_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__2));
v___f_2902_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__3));
v___f_2903_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__4));
v___f_2904_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__5));
v___f_2905_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__6));
v___x_2906_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__7));
v___x_2907_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v___x_2906_, v___f_2901_, v___f_2902_, v___f_2903_, v___f_2904_, v___f_2905_, v___f_2899_, v___x_2900_, v_t_2898_);
return v___x_2907_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_toList___boxed(lean_object* v_00_u03b1_2908_, lean_object* v_00_u03b2_2909_, lean_object* v_cmp_2910_, lean_object* v_t_2911_){
_start:
{
lean_object* v_res_2912_; 
v_res_2912_ = l_Std_DTreeMap_Raw_toList(v_00_u03b1_2908_, v_00_u03b2_2909_, v_cmp_2910_, v_t_2911_);
lean_dec_ref(v_cmp_2910_);
return v_res_2912_;
}
}
static lean_object* _init_l_Std_DTreeMap_Raw_ofList___auto__1(void){
_start:
{
lean_object* v___x_2913_; 
v___x_2913_ = lean_obj_once(&l_Std_DTreeMap_Raw___auto__1___closed__25, &l_Std_DTreeMap_Raw___auto__1___closed__25_once, _init_l_Std_DTreeMap_Raw___auto__1___closed__25);
return v___x_2913_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_ofList___redArg___lam__0(lean_object* v_cmp_2914_, lean_object* v_a_2915_, lean_object* v_x_2916_, lean_object* v___y_2917_){
_start:
{
lean_object* v_fst_2918_; lean_object* v_snd_2919_; lean_object* v_r_2920_; lean_object* v___x_2921_; 
v_fst_2918_ = lean_ctor_get(v_a_2915_, 0);
lean_inc(v_fst_2918_);
v_snd_2919_ = lean_ctor_get(v_a_2915_, 1);
lean_inc(v_snd_2919_);
lean_dec_ref(v_a_2915_);
v_r_2920_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_2914_, v_fst_2918_, v_snd_2919_, v___y_2917_);
v___x_2921_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2921_, 0, v_r_2920_);
return v___x_2921_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_ofList___redArg(lean_object* v_l_2922_, lean_object* v_cmp_2923_){
_start:
{
lean_object* v___f_2924_; lean_object* v___f_2925_; lean_object* v___f_2926_; lean_object* v___f_2927_; lean_object* v___f_2928_; lean_object* v___f_2929_; lean_object* v___x_2930_; lean_object* v_r_2931_; lean_object* v___x_2932_; 
v___f_2924_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_ofList___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2924_, 0, v_cmp_2923_);
v___f_2925_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__2));
v___f_2926_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__3));
v___f_2927_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__4));
v___f_2928_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__5));
v___f_2929_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__6));
v___x_2930_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__7));
v_r_2931_ = lean_box(1);
lean_inc(v_l_2922_);
v___x_2932_ = l_List_forIn_x27_loop___flat___redArg(v___x_2930_, v___f_2925_, v___f_2926_, v___f_2927_, v___f_2928_, v___f_2929_, v_l_2922_, v___f_2924_, v_l_2922_, v_r_2931_);
lean_dec(v_l_2922_);
return v___x_2932_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_ofList(lean_object* v_00_u03b1_2933_, lean_object* v_00_u03b2_2934_, lean_object* v_l_2935_, lean_object* v_cmp_2936_){
_start:
{
lean_object* v___f_2937_; lean_object* v___f_2938_; lean_object* v___f_2939_; lean_object* v___f_2940_; lean_object* v___f_2941_; lean_object* v___f_2942_; lean_object* v___x_2943_; lean_object* v_r_2944_; lean_object* v___x_2945_; 
v___f_2937_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_ofList___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2937_, 0, v_cmp_2936_);
v___f_2938_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__2));
v___f_2939_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__3));
v___f_2940_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__4));
v___f_2941_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__5));
v___f_2942_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__6));
v___x_2943_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__7));
v_r_2944_ = lean_box(1);
lean_inc(v_l_2935_);
v___x_2945_ = l_List_forIn_x27_loop___flat___redArg(v___x_2943_, v___f_2938_, v___f_2939_, v___f_2940_, v___f_2941_, v___f_2942_, v_l_2935_, v___f_2937_, v_l_2935_, v_r_2944_);
lean_dec(v_l_2935_);
return v___x_2945_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_toArray___redArg___lam__0(lean_object* v_l_2946_, lean_object* v_k_2947_, lean_object* v_v_2948_){
_start:
{
lean_object* v___x_2949_; lean_object* v___x_2950_; 
v___x_2949_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2949_, 0, v_k_2947_);
lean_ctor_set(v___x_2949_, 1, v_v_2948_);
v___x_2950_ = lean_array_push(v_l_2946_, v___x_2949_);
return v___x_2950_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_toArray___redArg(lean_object* v_t_2952_){
_start:
{
lean_object* v___f_2953_; lean_object* v___y_2955_; 
v___f_2953_ = ((lean_object*)(l_Std_DTreeMap_Raw_toArray___redArg___closed__0));
if (lean_obj_tag(v_t_2952_) == 0)
{
lean_object* v_size_2958_; 
v_size_2958_ = lean_ctor_get(v_t_2952_, 0);
lean_inc(v_size_2958_);
v___y_2955_ = v_size_2958_;
goto v___jp_2954_;
}
else
{
lean_object* v___x_2959_; 
v___x_2959_ = lean_unsigned_to_nat(0u);
v___y_2955_ = v___x_2959_;
goto v___jp_2954_;
}
v___jp_2954_:
{
lean_object* v___x_2956_; lean_object* v___x_2957_; 
v___x_2956_ = lean_mk_empty_array_with_capacity(v___y_2955_);
lean_dec(v___y_2955_);
v___x_2957_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_2953_, v___x_2956_, v_t_2952_);
return v___x_2957_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_toArray(lean_object* v_00_u03b1_2960_, lean_object* v_00_u03b2_2961_, lean_object* v_cmp_2962_, lean_object* v_t_2963_){
_start:
{
lean_object* v___f_2964_; lean_object* v___y_2966_; 
v___f_2964_ = ((lean_object*)(l_Std_DTreeMap_Raw_toArray___redArg___closed__0));
if (lean_obj_tag(v_t_2963_) == 0)
{
lean_object* v_size_2969_; 
v_size_2969_ = lean_ctor_get(v_t_2963_, 0);
lean_inc(v_size_2969_);
v___y_2966_ = v_size_2969_;
goto v___jp_2965_;
}
else
{
lean_object* v___x_2970_; 
v___x_2970_ = lean_unsigned_to_nat(0u);
v___y_2966_ = v___x_2970_;
goto v___jp_2965_;
}
v___jp_2965_:
{
lean_object* v___x_2967_; lean_object* v___x_2968_; 
v___x_2967_ = lean_mk_empty_array_with_capacity(v___y_2966_);
lean_dec(v___y_2966_);
v___x_2968_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_2964_, v___x_2967_, v_t_2963_);
return v___x_2968_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_toArray___boxed(lean_object* v_00_u03b1_2971_, lean_object* v_00_u03b2_2972_, lean_object* v_cmp_2973_, lean_object* v_t_2974_){
_start:
{
lean_object* v_res_2975_; 
v_res_2975_ = l_Std_DTreeMap_Raw_toArray(v_00_u03b1_2971_, v_00_u03b2_2972_, v_cmp_2973_, v_t_2974_);
lean_dec_ref(v_cmp_2973_);
return v_res_2975_;
}
}
static lean_object* _init_l_Std_DTreeMap_Raw_ofArray___auto__1(void){
_start:
{
lean_object* v___x_2976_; 
v___x_2976_ = lean_obj_once(&l_Std_DTreeMap_Raw___auto__1___closed__25, &l_Std_DTreeMap_Raw___auto__1___closed__25_once, _init_l_Std_DTreeMap_Raw___auto__1___closed__25);
return v___x_2976_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_ofArray___redArg(lean_object* v_a_2986_, lean_object* v_cmp_2987_){
_start:
{
lean_object* v___f_2988_; lean_object* v___x_2989_; lean_object* v_r_2990_; size_t v_sz_2991_; size_t v___x_2992_; lean_object* v___x_2993_; 
v___f_2988_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_ofList___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2988_, 0, v_cmp_2987_);
v___x_2989_ = ((lean_object*)(l_Std_DTreeMap_Raw_ofArray___redArg___closed__1));
v_r_2990_ = lean_box(1);
v_sz_2991_ = lean_array_size(v_a_2986_);
v___x_2992_ = ((size_t)0ULL);
v___x_2993_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_2989_, v_a_2986_, v___f_2988_, v_sz_2991_, v___x_2992_, v_r_2990_);
return v___x_2993_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_ofArray(lean_object* v_00_u03b1_2994_, lean_object* v_00_u03b2_2995_, lean_object* v_a_2996_, lean_object* v_cmp_2997_){
_start:
{
lean_object* v___f_2998_; lean_object* v___x_2999_; lean_object* v_r_3000_; size_t v_sz_3001_; size_t v___x_3002_; lean_object* v___x_3003_; 
v___f_2998_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_ofList___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2998_, 0, v_cmp_2997_);
v___x_2999_ = ((lean_object*)(l_Std_DTreeMap_Raw_ofArray___redArg___closed__1));
v_r_3000_ = lean_box(1);
v_sz_3001_ = lean_array_size(v_a_2996_);
v___x_3002_ = ((size_t)0ULL);
v___x_3003_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_2999_, v_a_2996_, v___f_2998_, v_sz_3001_, v___x_3002_, v_r_3000_);
return v___x_3003_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_modify___redArg(lean_object* v_cmp_3004_, lean_object* v_t_3005_, lean_object* v_a_3006_, lean_object* v_f_3007_){
_start:
{
lean_object* v___x_3008_; 
v___x_3008_ = l_Std_DTreeMap_Internal_Impl_modify___redArg(v_cmp_3004_, v_a_3006_, v_f_3007_, v_t_3005_);
return v___x_3008_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_modify(lean_object* v_00_u03b1_3009_, lean_object* v_00_u03b2_3010_, lean_object* v_cmp_3011_, lean_object* v_inst_3012_, lean_object* v_t_3013_, lean_object* v_a_3014_, lean_object* v_f_3015_){
_start:
{
lean_object* v___x_3016_; 
v___x_3016_ = l_Std_DTreeMap_Internal_Impl_modify___redArg(v_cmp_3011_, v_a_3014_, v_f_3015_, v_t_3013_);
return v___x_3016_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_alter___redArg(lean_object* v_cmp_3017_, lean_object* v_t_3018_, lean_object* v_a_3019_, lean_object* v_f_3020_){
_start:
{
lean_object* v___x_3021_; 
v___x_3021_ = l_Std_DTreeMap_Internal_Impl_alter_x21___redArg(v_cmp_3017_, v_a_3019_, v_f_3020_, v_t_3018_);
return v___x_3021_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_alter(lean_object* v_00_u03b1_3022_, lean_object* v_00_u03b2_3023_, lean_object* v_cmp_3024_, lean_object* v_inst_3025_, lean_object* v_t_3026_, lean_object* v_a_3027_, lean_object* v_f_3028_){
_start:
{
lean_object* v___x_3029_; 
v___x_3029_ = l_Std_DTreeMap_Internal_Impl_alter_x21___redArg(v_cmp_3024_, v_a_3027_, v_f_3028_, v_t_3026_);
return v___x_3029_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_mergeWith___redArg___lam__0(lean_object* v_b_u2082_3030_, lean_object* v_mergeFn_3031_, lean_object* v_a_3032_, lean_object* v_x_3033_){
_start:
{
if (lean_obj_tag(v_x_3033_) == 0)
{
lean_object* v___x_3034_; 
lean_dec(v_a_3032_);
lean_dec(v_mergeFn_3031_);
v___x_3034_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3034_, 0, v_b_u2082_3030_);
return v___x_3034_;
}
else
{
lean_object* v_val_3035_; lean_object* v___x_3037_; uint8_t v_isShared_3038_; uint8_t v_isSharedCheck_3043_; 
v_val_3035_ = lean_ctor_get(v_x_3033_, 0);
v_isSharedCheck_3043_ = !lean_is_exclusive(v_x_3033_);
if (v_isSharedCheck_3043_ == 0)
{
v___x_3037_ = v_x_3033_;
v_isShared_3038_ = v_isSharedCheck_3043_;
goto v_resetjp_3036_;
}
else
{
lean_inc(v_val_3035_);
lean_dec(v_x_3033_);
v___x_3037_ = lean_box(0);
v_isShared_3038_ = v_isSharedCheck_3043_;
goto v_resetjp_3036_;
}
v_resetjp_3036_:
{
lean_object* v___x_3039_; lean_object* v___x_3041_; 
v___x_3039_ = lean_apply_3(v_mergeFn_3031_, v_a_3032_, v_val_3035_, v_b_u2082_3030_);
if (v_isShared_3038_ == 0)
{
lean_ctor_set(v___x_3037_, 0, v___x_3039_);
v___x_3041_ = v___x_3037_;
goto v_reusejp_3040_;
}
else
{
lean_object* v_reuseFailAlloc_3042_; 
v_reuseFailAlloc_3042_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3042_, 0, v___x_3039_);
v___x_3041_ = v_reuseFailAlloc_3042_;
goto v_reusejp_3040_;
}
v_reusejp_3040_:
{
return v___x_3041_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_mergeWith___redArg___lam__1(lean_object* v_mergeFn_3044_, lean_object* v_cmp_3045_, lean_object* v_t_3046_, lean_object* v_a_3047_, lean_object* v_b_u2082_3048_){
_start:
{
lean_object* v___f_3049_; lean_object* v___x_3050_; 
lean_inc(v_a_3047_);
v___f_3049_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_mergeWith___redArg___lam__0), 4, 3);
lean_closure_set(v___f_3049_, 0, v_b_u2082_3048_);
lean_closure_set(v___f_3049_, 1, v_mergeFn_3044_);
lean_closure_set(v___f_3049_, 2, v_a_3047_);
v___x_3050_ = l_Std_DTreeMap_Internal_Impl_alter_x21___redArg(v_cmp_3045_, v_a_3047_, v___f_3049_, v_t_3046_);
return v___x_3050_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_mergeWith___redArg(lean_object* v_cmp_3051_, lean_object* v_mergeFn_3052_, lean_object* v_t_u2081_3053_, lean_object* v_t_u2082_3054_){
_start:
{
lean_object* v___f_3055_; lean_object* v___x_3056_; 
v___f_3055_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_mergeWith___redArg___lam__1), 5, 2);
lean_closure_set(v___f_3055_, 0, v_mergeFn_3052_);
lean_closure_set(v___f_3055_, 1, v_cmp_3051_);
v___x_3056_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_3055_, v_t_u2081_3053_, v_t_u2082_3054_);
return v___x_3056_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_mergeWith(lean_object* v_00_u03b1_3057_, lean_object* v_00_u03b2_3058_, lean_object* v_cmp_3059_, lean_object* v_inst_3060_, lean_object* v_mergeFn_3061_, lean_object* v_t_u2081_3062_, lean_object* v_t_u2082_3063_){
_start:
{
lean_object* v___f_3064_; lean_object* v___x_3065_; 
v___f_3064_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_mergeWith___redArg___lam__1), 5, 2);
lean_closure_set(v___f_3064_, 0, v_mergeFn_3061_);
lean_closure_set(v___f_3064_, 1, v_cmp_3059_);
v___x_3065_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_3064_, v_t_u2081_3062_, v_t_u2082_3063_);
return v___x_3065_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_toList___redArg___lam__0(lean_object* v_x1_3066_, lean_object* v_x2_3067_, lean_object* v_x3_3068_){
_start:
{
lean_object* v___x_3069_; lean_object* v___x_3070_; 
v___x_3069_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3069_, 0, v_x1_3066_);
lean_ctor_set(v___x_3069_, 1, v_x2_3067_);
v___x_3070_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3070_, 0, v___x_3069_);
lean_ctor_set(v___x_3070_, 1, v_x3_3068_);
return v___x_3070_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_toList___redArg(lean_object* v_t_3072_){
_start:
{
lean_object* v___f_3073_; lean_object* v___x_3074_; lean_object* v___f_3075_; lean_object* v___f_3076_; lean_object* v___f_3077_; lean_object* v___f_3078_; lean_object* v___f_3079_; lean_object* v___x_3080_; lean_object* v___x_3081_; 
v___f_3073_ = ((lean_object*)(l_Std_DTreeMap_Raw_Const_toList___redArg___closed__0));
v___x_3074_ = lean_box(0);
v___f_3075_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__2));
v___f_3076_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__3));
v___f_3077_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__4));
v___f_3078_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__5));
v___f_3079_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__6));
v___x_3080_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__7));
v___x_3081_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v___x_3080_, v___f_3075_, v___f_3076_, v___f_3077_, v___f_3078_, v___f_3079_, v___f_3073_, v___x_3074_, v_t_3072_);
return v___x_3081_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_toList(lean_object* v_00_u03b1_3082_, lean_object* v_cmp_3083_, lean_object* v_00_u03b2_3084_, lean_object* v_t_3085_){
_start:
{
lean_object* v___f_3086_; lean_object* v___x_3087_; lean_object* v___f_3088_; lean_object* v___f_3089_; lean_object* v___f_3090_; lean_object* v___f_3091_; lean_object* v___f_3092_; lean_object* v___x_3093_; lean_object* v___x_3094_; 
v___f_3086_ = ((lean_object*)(l_Std_DTreeMap_Raw_Const_toList___redArg___closed__0));
v___x_3087_ = lean_box(0);
v___f_3088_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__2));
v___f_3089_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__3));
v___f_3090_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__4));
v___f_3091_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__5));
v___f_3092_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__6));
v___x_3093_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__7));
v___x_3094_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v___x_3093_, v___f_3088_, v___f_3089_, v___f_3090_, v___f_3091_, v___f_3092_, v___f_3086_, v___x_3087_, v_t_3085_);
return v___x_3094_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_toList___boxed(lean_object* v_00_u03b1_3095_, lean_object* v_cmp_3096_, lean_object* v_00_u03b2_3097_, lean_object* v_t_3098_){
_start:
{
lean_object* v_res_3099_; 
v_res_3099_ = l_Std_DTreeMap_Raw_Const_toList(v_00_u03b1_3095_, v_cmp_3096_, v_00_u03b2_3097_, v_t_3098_);
lean_dec_ref(v_cmp_3096_);
return v_res_3099_;
}
}
static lean_object* _init_l_Std_DTreeMap_Raw_Const_ofList___auto__1(void){
_start:
{
lean_object* v___x_3100_; 
v___x_3100_ = lean_obj_once(&l_Std_DTreeMap_Raw___auto__1___closed__25, &l_Std_DTreeMap_Raw___auto__1___closed__25_once, _init_l_Std_DTreeMap_Raw___auto__1___closed__25);
return v___x_3100_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_ofList___redArg___lam__0(lean_object* v_cmp_3101_, lean_object* v_a_3102_, lean_object* v_x_3103_, lean_object* v___y_3104_){
_start:
{
lean_object* v_fst_3105_; lean_object* v_snd_3106_; lean_object* v_r_3107_; lean_object* v___x_3108_; 
v_fst_3105_ = lean_ctor_get(v_a_3102_, 0);
lean_inc(v_fst_3105_);
v_snd_3106_ = lean_ctor_get(v_a_3102_, 1);
lean_inc(v_snd_3106_);
lean_dec_ref(v_a_3102_);
v_r_3107_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_3101_, v_fst_3105_, v_snd_3106_, v___y_3104_);
v___x_3108_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3108_, 0, v_r_3107_);
return v___x_3108_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_ofList___redArg(lean_object* v_l_3109_, lean_object* v_cmp_3110_){
_start:
{
lean_object* v___f_3111_; lean_object* v___f_3112_; lean_object* v___f_3113_; lean_object* v___f_3114_; lean_object* v___f_3115_; lean_object* v___f_3116_; lean_object* v___x_3117_; lean_object* v_r_3118_; lean_object* v___x_3119_; 
v___f_3111_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_Const_ofList___redArg___lam__0), 4, 1);
lean_closure_set(v___f_3111_, 0, v_cmp_3110_);
v___f_3112_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__2));
v___f_3113_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__3));
v___f_3114_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__4));
v___f_3115_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__5));
v___f_3116_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__6));
v___x_3117_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__7));
v_r_3118_ = lean_box(1);
lean_inc(v_l_3109_);
v___x_3119_ = l_List_forIn_x27_loop___flat___redArg(v___x_3117_, v___f_3112_, v___f_3113_, v___f_3114_, v___f_3115_, v___f_3116_, v_l_3109_, v___f_3111_, v_l_3109_, v_r_3118_);
lean_dec(v_l_3109_);
return v___x_3119_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_ofList(lean_object* v_00_u03b1_3120_, lean_object* v_00_u03b2_3121_, lean_object* v_l_3122_, lean_object* v_cmp_3123_){
_start:
{
lean_object* v___f_3124_; lean_object* v___f_3125_; lean_object* v___f_3126_; lean_object* v___f_3127_; lean_object* v___f_3128_; lean_object* v___f_3129_; lean_object* v___x_3130_; lean_object* v_r_3131_; lean_object* v___x_3132_; 
v___f_3124_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_Const_ofList___redArg___lam__0), 4, 1);
lean_closure_set(v___f_3124_, 0, v_cmp_3123_);
v___f_3125_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__2));
v___f_3126_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__3));
v___f_3127_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__4));
v___f_3128_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__5));
v___f_3129_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__6));
v___x_3130_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__7));
v_r_3131_ = lean_box(1);
lean_inc(v_l_3122_);
v___x_3132_ = l_List_forIn_x27_loop___flat___redArg(v___x_3130_, v___f_3125_, v___f_3126_, v___f_3127_, v___f_3128_, v___f_3129_, v_l_3122_, v___f_3124_, v_l_3122_, v_r_3131_);
lean_dec(v_l_3122_);
return v___x_3132_;
}
}
static lean_object* _init_l_Std_DTreeMap_Raw_Const_unitOfList___auto__1(void){
_start:
{
lean_object* v___x_3133_; 
v___x_3133_ = lean_obj_once(&l_Std_DTreeMap_Raw___auto__1___closed__25, &l_Std_DTreeMap_Raw___auto__1___closed__25_once, _init_l_Std_DTreeMap_Raw___auto__1___closed__25);
return v___x_3133_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_unitOfList___redArg___lam__0(lean_object* v_cmp_3134_, lean_object* v_a_3135_, lean_object* v_x_3136_, lean_object* v___y_3137_){
_start:
{
uint8_t v___x_3138_; 
lean_inc(v___y_3137_);
lean_inc(v_a_3135_);
lean_inc_ref(v_cmp_3134_);
v___x_3138_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_3134_, v_a_3135_, v___y_3137_);
if (v___x_3138_ == 0)
{
lean_object* v___x_3139_; lean_object* v___x_3140_; lean_object* v___x_3141_; 
v___x_3139_ = lean_box(0);
v___x_3140_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_3134_, v_a_3135_, v___x_3139_, v___y_3137_);
v___x_3141_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3141_, 0, v___x_3140_);
return v___x_3141_;
}
else
{
lean_object* v___x_3142_; 
lean_dec(v_a_3135_);
lean_dec_ref(v_cmp_3134_);
v___x_3142_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3142_, 0, v___y_3137_);
return v___x_3142_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_unitOfList___redArg(lean_object* v_l_3143_, lean_object* v_cmp_3144_){
_start:
{
lean_object* v___f_3145_; lean_object* v___f_3146_; lean_object* v___f_3147_; lean_object* v___f_3148_; lean_object* v___f_3149_; lean_object* v___f_3150_; lean_object* v___x_3151_; lean_object* v_r_3152_; lean_object* v___x_3153_; 
v___f_3145_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_Const_unitOfList___redArg___lam__0), 4, 1);
lean_closure_set(v___f_3145_, 0, v_cmp_3144_);
v___f_3146_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__2));
v___f_3147_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__3));
v___f_3148_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__4));
v___f_3149_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__5));
v___f_3150_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__6));
v___x_3151_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__7));
v_r_3152_ = lean_box(1);
lean_inc(v_l_3143_);
v___x_3153_ = l_List_forIn_x27_loop___flat___redArg(v___x_3151_, v___f_3146_, v___f_3147_, v___f_3148_, v___f_3149_, v___f_3150_, v_l_3143_, v___f_3145_, v_l_3143_, v_r_3152_);
lean_dec(v_l_3143_);
return v___x_3153_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_unitOfList(lean_object* v_00_u03b1_3154_, lean_object* v_l_3155_, lean_object* v_cmp_3156_){
_start:
{
lean_object* v___f_3157_; lean_object* v___f_3158_; lean_object* v___f_3159_; lean_object* v___f_3160_; lean_object* v___f_3161_; lean_object* v___f_3162_; lean_object* v___x_3163_; lean_object* v_r_3164_; lean_object* v___x_3165_; 
v___f_3157_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_Const_unitOfList___redArg___lam__0), 4, 1);
lean_closure_set(v___f_3157_, 0, v_cmp_3156_);
v___f_3158_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__2));
v___f_3159_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__3));
v___f_3160_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__4));
v___f_3161_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__5));
v___f_3162_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__6));
v___x_3163_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__7));
v_r_3164_ = lean_box(1);
lean_inc(v_l_3155_);
v___x_3165_ = l_List_forIn_x27_loop___flat___redArg(v___x_3163_, v___f_3158_, v___f_3159_, v___f_3160_, v___f_3161_, v___f_3162_, v_l_3155_, v___f_3157_, v_l_3155_, v_r_3164_);
lean_dec(v_l_3155_);
return v___x_3165_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_toArray___redArg___lam__0(lean_object* v_l_3166_, lean_object* v_k_3167_, lean_object* v_v_3168_){
_start:
{
lean_object* v___x_3169_; lean_object* v___x_3170_; 
v___x_3169_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3169_, 0, v_k_3167_);
lean_ctor_set(v___x_3169_, 1, v_v_3168_);
v___x_3170_ = lean_array_push(v_l_3166_, v___x_3169_);
return v___x_3170_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_toArray___redArg(lean_object* v_t_3172_){
_start:
{
lean_object* v___f_3173_; lean_object* v___y_3175_; 
v___f_3173_ = ((lean_object*)(l_Std_DTreeMap_Raw_Const_toArray___redArg___closed__0));
if (lean_obj_tag(v_t_3172_) == 0)
{
lean_object* v_size_3178_; 
v_size_3178_ = lean_ctor_get(v_t_3172_, 0);
lean_inc(v_size_3178_);
v___y_3175_ = v_size_3178_;
goto v___jp_3174_;
}
else
{
lean_object* v___x_3179_; 
v___x_3179_ = lean_unsigned_to_nat(0u);
v___y_3175_ = v___x_3179_;
goto v___jp_3174_;
}
v___jp_3174_:
{
lean_object* v___x_3176_; lean_object* v___x_3177_; 
v___x_3176_ = lean_mk_empty_array_with_capacity(v___y_3175_);
lean_dec(v___y_3175_);
v___x_3177_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_3173_, v___x_3176_, v_t_3172_);
return v___x_3177_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_toArray(lean_object* v_00_u03b1_3180_, lean_object* v_cmp_3181_, lean_object* v_00_u03b2_3182_, lean_object* v_t_3183_){
_start:
{
lean_object* v___f_3184_; lean_object* v___y_3186_; 
v___f_3184_ = ((lean_object*)(l_Std_DTreeMap_Raw_Const_toArray___redArg___closed__0));
if (lean_obj_tag(v_t_3183_) == 0)
{
lean_object* v_size_3189_; 
v_size_3189_ = lean_ctor_get(v_t_3183_, 0);
lean_inc(v_size_3189_);
v___y_3186_ = v_size_3189_;
goto v___jp_3185_;
}
else
{
lean_object* v___x_3190_; 
v___x_3190_ = lean_unsigned_to_nat(0u);
v___y_3186_ = v___x_3190_;
goto v___jp_3185_;
}
v___jp_3185_:
{
lean_object* v___x_3187_; lean_object* v___x_3188_; 
v___x_3187_ = lean_mk_empty_array_with_capacity(v___y_3186_);
lean_dec(v___y_3186_);
v___x_3188_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_3184_, v___x_3187_, v_t_3183_);
return v___x_3188_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_toArray___boxed(lean_object* v_00_u03b1_3191_, lean_object* v_cmp_3192_, lean_object* v_00_u03b2_3193_, lean_object* v_t_3194_){
_start:
{
lean_object* v_res_3195_; 
v_res_3195_ = l_Std_DTreeMap_Raw_Const_toArray(v_00_u03b1_3191_, v_cmp_3192_, v_00_u03b2_3193_, v_t_3194_);
lean_dec_ref(v_cmp_3192_);
return v_res_3195_;
}
}
static lean_object* _init_l_Std_DTreeMap_Raw_Const_ofArray___auto__1(void){
_start:
{
lean_object* v___x_3196_; 
v___x_3196_ = lean_obj_once(&l_Std_DTreeMap_Raw___auto__1___closed__25, &l_Std_DTreeMap_Raw___auto__1___closed__25_once, _init_l_Std_DTreeMap_Raw___auto__1___closed__25);
return v___x_3196_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_ofArray___redArg(lean_object* v_a_3197_, lean_object* v_cmp_3198_){
_start:
{
lean_object* v___f_3199_; lean_object* v___x_3200_; lean_object* v_r_3201_; size_t v_sz_3202_; size_t v___x_3203_; lean_object* v___x_3204_; 
v___f_3199_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_Const_ofList___redArg___lam__0), 4, 1);
lean_closure_set(v___f_3199_, 0, v_cmp_3198_);
v___x_3200_ = ((lean_object*)(l_Std_DTreeMap_Raw_ofArray___redArg___closed__1));
v_r_3201_ = lean_box(1);
v_sz_3202_ = lean_array_size(v_a_3197_);
v___x_3203_ = ((size_t)0ULL);
v___x_3204_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_3200_, v_a_3197_, v___f_3199_, v_sz_3202_, v___x_3203_, v_r_3201_);
return v___x_3204_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_ofArray(lean_object* v_00_u03b1_3205_, lean_object* v_00_u03b2_3206_, lean_object* v_a_3207_, lean_object* v_cmp_3208_){
_start:
{
lean_object* v___f_3209_; lean_object* v___x_3210_; lean_object* v_r_3211_; size_t v_sz_3212_; size_t v___x_3213_; lean_object* v___x_3214_; 
v___f_3209_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_Const_ofList___redArg___lam__0), 4, 1);
lean_closure_set(v___f_3209_, 0, v_cmp_3208_);
v___x_3210_ = ((lean_object*)(l_Std_DTreeMap_Raw_ofArray___redArg___closed__1));
v_r_3211_ = lean_box(1);
v_sz_3212_ = lean_array_size(v_a_3207_);
v___x_3213_ = ((size_t)0ULL);
v___x_3214_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_3210_, v_a_3207_, v___f_3209_, v_sz_3212_, v___x_3213_, v_r_3211_);
return v___x_3214_;
}
}
static lean_object* _init_l_Std_DTreeMap_Raw_Const_unitOfArray___auto__1(void){
_start:
{
lean_object* v___x_3215_; 
v___x_3215_ = lean_obj_once(&l_Std_DTreeMap_Raw___auto__1___closed__25, &l_Std_DTreeMap_Raw___auto__1___closed__25_once, _init_l_Std_DTreeMap_Raw___auto__1___closed__25);
return v___x_3215_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_unitOfArray___redArg(lean_object* v_a_3216_, lean_object* v_cmp_3217_){
_start:
{
lean_object* v___f_3218_; lean_object* v___x_3219_; lean_object* v_r_3220_; size_t v_sz_3221_; size_t v___x_3222_; lean_object* v___x_3223_; 
v___f_3218_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_Const_unitOfList___redArg___lam__0), 4, 1);
lean_closure_set(v___f_3218_, 0, v_cmp_3217_);
v___x_3219_ = ((lean_object*)(l_Std_DTreeMap_Raw_ofArray___redArg___closed__1));
v_r_3220_ = lean_box(1);
v_sz_3221_ = lean_array_size(v_a_3216_);
v___x_3222_ = ((size_t)0ULL);
v___x_3223_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_3219_, v_a_3216_, v___f_3218_, v_sz_3221_, v___x_3222_, v_r_3220_);
return v___x_3223_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_unitOfArray(lean_object* v_00_u03b1_3224_, lean_object* v_a_3225_, lean_object* v_cmp_3226_){
_start:
{
lean_object* v___f_3227_; lean_object* v___x_3228_; lean_object* v_r_3229_; size_t v_sz_3230_; size_t v___x_3231_; lean_object* v___x_3232_; 
v___f_3227_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_Const_unitOfList___redArg___lam__0), 4, 1);
lean_closure_set(v___f_3227_, 0, v_cmp_3226_);
v___x_3228_ = ((lean_object*)(l_Std_DTreeMap_Raw_ofArray___redArg___closed__1));
v_r_3229_ = lean_box(1);
v_sz_3230_ = lean_array_size(v_a_3225_);
v___x_3231_ = ((size_t)0ULL);
v___x_3232_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_3228_, v_a_3225_, v___f_3227_, v_sz_3230_, v___x_3231_, v_r_3229_);
return v___x_3232_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_modify___redArg(lean_object* v_cmp_3233_, lean_object* v_t_3234_, lean_object* v_a_3235_, lean_object* v_f_3236_){
_start:
{
lean_object* v___x_3237_; 
v___x_3237_ = l_Std_DTreeMap_Internal_Impl_Const_modify___redArg(v_cmp_3233_, v_a_3235_, v_f_3236_, v_t_3234_);
return v___x_3237_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_modify(lean_object* v_00_u03b1_3238_, lean_object* v_cmp_3239_, lean_object* v_00_u03b2_3240_, lean_object* v_t_3241_, lean_object* v_a_3242_, lean_object* v_f_3243_){
_start:
{
lean_object* v___x_3244_; 
v___x_3244_ = l_Std_DTreeMap_Internal_Impl_Const_modify___redArg(v_cmp_3239_, v_a_3242_, v_f_3243_, v_t_3241_);
return v___x_3244_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_alter___redArg(lean_object* v_cmp_3245_, lean_object* v_t_3246_, lean_object* v_a_3247_, lean_object* v_f_3248_){
_start:
{
lean_object* v___x_3249_; 
v___x_3249_ = l_Std_DTreeMap_Internal_Impl_Const_alter_x21___redArg(v_cmp_3245_, v_a_3247_, v_f_3248_, v_t_3246_);
return v___x_3249_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_alter(lean_object* v_00_u03b1_3250_, lean_object* v_cmp_3251_, lean_object* v_00_u03b2_3252_, lean_object* v_t_3253_, lean_object* v_a_3254_, lean_object* v_f_3255_){
_start:
{
lean_object* v___x_3256_; 
v___x_3256_ = l_Std_DTreeMap_Internal_Impl_Const_alter_x21___redArg(v_cmp_3251_, v_a_3254_, v_f_3255_, v_t_3253_);
return v___x_3256_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_mergeWith___redArg___lam__1(lean_object* v_mergeFn_3257_, lean_object* v_cmp_3258_, lean_object* v_t_3259_, lean_object* v_a_3260_, lean_object* v_b_u2082_3261_){
_start:
{
lean_object* v___f_3262_; lean_object* v___x_3263_; 
lean_inc(v_a_3260_);
v___f_3262_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_mergeWith___redArg___lam__0), 4, 3);
lean_closure_set(v___f_3262_, 0, v_b_u2082_3261_);
lean_closure_set(v___f_3262_, 1, v_mergeFn_3257_);
lean_closure_set(v___f_3262_, 2, v_a_3260_);
v___x_3263_ = l_Std_DTreeMap_Internal_Impl_Const_alter_x21___redArg(v_cmp_3258_, v_a_3260_, v___f_3262_, v_t_3259_);
return v___x_3263_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_mergeWith___redArg(lean_object* v_cmp_3264_, lean_object* v_mergeFn_3265_, lean_object* v_t_u2081_3266_, lean_object* v_t_u2082_3267_){
_start:
{
lean_object* v___f_3268_; lean_object* v___x_3269_; 
v___f_3268_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_Const_mergeWith___redArg___lam__1), 5, 2);
lean_closure_set(v___f_3268_, 0, v_mergeFn_3265_);
lean_closure_set(v___f_3268_, 1, v_cmp_3264_);
v___x_3269_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_3268_, v_t_u2081_3266_, v_t_u2082_3267_);
return v___x_3269_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_mergeWith(lean_object* v_00_u03b1_3270_, lean_object* v_cmp_3271_, lean_object* v_00_u03b2_3272_, lean_object* v_mergeFn_3273_, lean_object* v_t_u2081_3274_, lean_object* v_t_u2082_3275_){
_start:
{
lean_object* v___f_3276_; lean_object* v___x_3277_; 
v___f_3276_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_Const_mergeWith___redArg___lam__1), 5, 2);
lean_closure_set(v___f_3276_, 0, v_mergeFn_3273_);
lean_closure_set(v___f_3276_, 1, v_cmp_3271_);
v___x_3277_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_3276_, v_t_u2081_3274_, v_t_u2082_3275_);
return v___x_3277_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_insertMany___redArg___lam__0(lean_object* v_cmp_3278_, lean_object* v_x_3279_, lean_object* v_____s_3280_){
_start:
{
lean_object* v_fst_3281_; lean_object* v_snd_3282_; lean_object* v_r_3283_; lean_object* v___x_3284_; 
v_fst_3281_ = lean_ctor_get(v_x_3279_, 0);
lean_inc(v_fst_3281_);
v_snd_3282_ = lean_ctor_get(v_x_3279_, 1);
lean_inc(v_snd_3282_);
lean_dec_ref(v_x_3279_);
v_r_3283_ = l_Std_DTreeMap_Internal_Impl_insert_x21___redArg(v_cmp_3278_, v_fst_3281_, v_snd_3282_, v_____s_3280_);
v___x_3284_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3284_, 0, v_r_3283_);
return v___x_3284_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_insertMany___redArg(lean_object* v_cmp_3285_, lean_object* v_inst_3286_, lean_object* v_t_3287_, lean_object* v_l_3288_){
_start:
{
lean_object* v___f_3289_; lean_object* v___x_3290_; 
v___f_3289_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_insertMany___redArg___lam__0), 3, 1);
lean_closure_set(v___f_3289_, 0, v_cmp_3285_);
v___x_3290_ = lean_apply_4(v_inst_3286_, lean_box(0), v_l_3288_, v_t_3287_, v___f_3289_);
return v___x_3290_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_insertMany(lean_object* v_00_u03b1_3291_, lean_object* v_00_u03b2_3292_, lean_object* v_cmp_3293_, lean_object* v_00_u03c1_3294_, lean_object* v_inst_3295_, lean_object* v_t_3296_, lean_object* v_l_3297_){
_start:
{
lean_object* v___f_3298_; lean_object* v___x_3299_; 
v___f_3298_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_insertMany___redArg___lam__0), 3, 1);
lean_closure_set(v___f_3298_, 0, v_cmp_3293_);
v___x_3299_ = lean_apply_4(v_inst_3295_, lean_box(0), v_l_3297_, v_t_3296_, v___f_3298_);
return v___x_3299_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0_spec__1___redArg(lean_object* v_msg_3300_){
_start:
{
lean_object* v___x_3301_; lean_object* v___x_3302_; 
v___x_3301_ = lean_box(1);
v___x_3302_ = lean_panic_fn_borrowed(v___x_3301_, v_msg_3300_);
return v___x_3302_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg___closed__3(void){
_start:
{
lean_object* v___x_3306_; lean_object* v___x_3307_; lean_object* v___x_3308_; lean_object* v___x_3309_; lean_object* v___x_3310_; lean_object* v___x_3311_; 
v___x_3306_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg___closed__2));
v___x_3307_ = lean_unsigned_to_nat(35u);
v___x_3308_ = lean_unsigned_to_nat(182u);
v___x_3309_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg___closed__1));
v___x_3310_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg___closed__0));
v___x_3311_ = l_mkPanicMessageWithDecl(v___x_3310_, v___x_3309_, v___x_3308_, v___x_3307_, v___x_3306_);
return v___x_3311_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg___closed__4(void){
_start:
{
lean_object* v___x_3312_; lean_object* v___x_3313_; lean_object* v___x_3314_; lean_object* v___x_3315_; lean_object* v___x_3316_; lean_object* v___x_3317_; 
v___x_3312_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg___closed__2));
v___x_3313_ = lean_unsigned_to_nat(21u);
v___x_3314_ = lean_unsigned_to_nat(183u);
v___x_3315_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg___closed__1));
v___x_3316_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg___closed__0));
v___x_3317_ = l_mkPanicMessageWithDecl(v___x_3316_, v___x_3315_, v___x_3314_, v___x_3313_, v___x_3312_);
return v___x_3317_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg___closed__7(void){
_start:
{
lean_object* v___x_3320_; lean_object* v___x_3321_; lean_object* v___x_3322_; lean_object* v___x_3323_; lean_object* v___x_3324_; lean_object* v___x_3325_; 
v___x_3320_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg___closed__6));
v___x_3321_ = lean_unsigned_to_nat(35u);
v___x_3322_ = lean_unsigned_to_nat(276u);
v___x_3323_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg___closed__5));
v___x_3324_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg___closed__0));
v___x_3325_ = l_mkPanicMessageWithDecl(v___x_3324_, v___x_3323_, v___x_3322_, v___x_3321_, v___x_3320_);
return v___x_3325_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg___closed__8(void){
_start:
{
lean_object* v___x_3326_; lean_object* v___x_3327_; lean_object* v___x_3328_; lean_object* v___x_3329_; lean_object* v___x_3330_; lean_object* v___x_3331_; 
v___x_3326_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg___closed__6));
v___x_3327_ = lean_unsigned_to_nat(21u);
v___x_3328_ = lean_unsigned_to_nat(277u);
v___x_3329_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg___closed__5));
v___x_3330_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg___closed__0));
v___x_3331_ = l_mkPanicMessageWithDecl(v___x_3330_, v___x_3329_, v___x_3328_, v___x_3327_, v___x_3326_);
return v___x_3331_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg(lean_object* v_cmp_3332_, lean_object* v_k_3333_, lean_object* v_v_3334_, lean_object* v_t_3335_){
_start:
{
if (lean_obj_tag(v_t_3335_) == 0)
{
lean_object* v_size_3336_; lean_object* v_k_3337_; lean_object* v_v_3338_; lean_object* v_l_3339_; lean_object* v_r_3340_; lean_object* v___x_3342_; uint8_t v_isShared_3343_; uint8_t v_isSharedCheck_3697_; 
v_size_3336_ = lean_ctor_get(v_t_3335_, 0);
v_k_3337_ = lean_ctor_get(v_t_3335_, 1);
v_v_3338_ = lean_ctor_get(v_t_3335_, 2);
v_l_3339_ = lean_ctor_get(v_t_3335_, 3);
v_r_3340_ = lean_ctor_get(v_t_3335_, 4);
v_isSharedCheck_3697_ = !lean_is_exclusive(v_t_3335_);
if (v_isSharedCheck_3697_ == 0)
{
v___x_3342_ = v_t_3335_;
v_isShared_3343_ = v_isSharedCheck_3697_;
goto v_resetjp_3341_;
}
else
{
lean_inc(v_r_3340_);
lean_inc(v_l_3339_);
lean_inc(v_v_3338_);
lean_inc(v_k_3337_);
lean_inc(v_size_3336_);
lean_dec(v_t_3335_);
v___x_3342_ = lean_box(0);
v_isShared_3343_ = v_isSharedCheck_3697_;
goto v_resetjp_3341_;
}
v_resetjp_3341_:
{
lean_object* v___x_3344_; uint8_t v___x_3345_; 
lean_inc_ref(v_cmp_3332_);
lean_inc(v_k_3337_);
lean_inc(v_k_3333_);
v___x_3344_ = lean_apply_2(v_cmp_3332_, v_k_3333_, v_k_3337_);
v___x_3345_ = lean_unbox(v___x_3344_);
switch(v___x_3345_)
{
case 0:
{
lean_object* v___x_3346_; 
lean_dec(v_size_3336_);
v___x_3346_ = l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg(v_cmp_3332_, v_k_3333_, v_v_3334_, v_l_3339_);
if (lean_obj_tag(v_r_3340_) == 0)
{
if (lean_obj_tag(v___x_3346_) == 0)
{
lean_object* v_size_3347_; lean_object* v_size_3348_; lean_object* v_k_3349_; lean_object* v_v_3350_; lean_object* v_l_3351_; lean_object* v_r_3352_; lean_object* v___x_3353_; lean_object* v___x_3354_; uint8_t v___x_3355_; 
v_size_3347_ = lean_ctor_get(v_r_3340_, 0);
v_size_3348_ = lean_ctor_get(v___x_3346_, 0);
v_k_3349_ = lean_ctor_get(v___x_3346_, 1);
v_v_3350_ = lean_ctor_get(v___x_3346_, 2);
v_l_3351_ = lean_ctor_get(v___x_3346_, 3);
v_r_3352_ = lean_ctor_get(v___x_3346_, 4);
lean_inc(v_r_3352_);
v___x_3353_ = lean_unsigned_to_nat(3u);
v___x_3354_ = lean_nat_mul(v___x_3353_, v_size_3347_);
v___x_3355_ = lean_nat_dec_lt(v___x_3354_, v_size_3348_);
lean_dec(v___x_3354_);
if (v___x_3355_ == 0)
{
lean_object* v___x_3356_; lean_object* v___x_3357_; lean_object* v___x_3358_; lean_object* v___x_3360_; 
lean_dec(v_r_3352_);
v___x_3356_ = lean_unsigned_to_nat(1u);
v___x_3357_ = lean_nat_add(v___x_3356_, v_size_3348_);
v___x_3358_ = lean_nat_add(v___x_3357_, v_size_3347_);
lean_dec(v___x_3357_);
if (v_isShared_3343_ == 0)
{
lean_ctor_set(v___x_3342_, 3, v___x_3346_);
lean_ctor_set(v___x_3342_, 0, v___x_3358_);
v___x_3360_ = v___x_3342_;
goto v_reusejp_3359_;
}
else
{
lean_object* v_reuseFailAlloc_3361_; 
v_reuseFailAlloc_3361_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3361_, 0, v___x_3358_);
lean_ctor_set(v_reuseFailAlloc_3361_, 1, v_k_3337_);
lean_ctor_set(v_reuseFailAlloc_3361_, 2, v_v_3338_);
lean_ctor_set(v_reuseFailAlloc_3361_, 3, v___x_3346_);
lean_ctor_set(v_reuseFailAlloc_3361_, 4, v_r_3340_);
v___x_3360_ = v_reuseFailAlloc_3361_;
goto v_reusejp_3359_;
}
v_reusejp_3359_:
{
return v___x_3360_;
}
}
else
{
lean_object* v___x_3363_; uint8_t v_isShared_3364_; uint8_t v_isSharedCheck_3433_; 
lean_inc(v_l_3351_);
lean_inc(v_v_3350_);
lean_inc(v_k_3349_);
lean_inc(v_size_3348_);
v_isSharedCheck_3433_ = !lean_is_exclusive(v___x_3346_);
if (v_isSharedCheck_3433_ == 0)
{
lean_object* v_unused_3434_; lean_object* v_unused_3435_; lean_object* v_unused_3436_; lean_object* v_unused_3437_; lean_object* v_unused_3438_; 
v_unused_3434_ = lean_ctor_get(v___x_3346_, 4);
lean_dec(v_unused_3434_);
v_unused_3435_ = lean_ctor_get(v___x_3346_, 3);
lean_dec(v_unused_3435_);
v_unused_3436_ = lean_ctor_get(v___x_3346_, 2);
lean_dec(v_unused_3436_);
v_unused_3437_ = lean_ctor_get(v___x_3346_, 1);
lean_dec(v_unused_3437_);
v_unused_3438_ = lean_ctor_get(v___x_3346_, 0);
lean_dec(v_unused_3438_);
v___x_3363_ = v___x_3346_;
v_isShared_3364_ = v_isSharedCheck_3433_;
goto v_resetjp_3362_;
}
else
{
lean_dec(v___x_3346_);
v___x_3363_ = lean_box(0);
v_isShared_3364_ = v_isSharedCheck_3433_;
goto v_resetjp_3362_;
}
v_resetjp_3362_:
{
if (lean_obj_tag(v_l_3351_) == 0)
{
if (lean_obj_tag(v_r_3352_) == 0)
{
lean_object* v_size_3365_; lean_object* v_size_3366_; lean_object* v_k_3367_; lean_object* v_v_3368_; lean_object* v_l_3369_; lean_object* v_r_3370_; lean_object* v___x_3371_; lean_object* v___x_3372_; uint8_t v___x_3373_; 
v_size_3365_ = lean_ctor_get(v_l_3351_, 0);
v_size_3366_ = lean_ctor_get(v_r_3352_, 0);
v_k_3367_ = lean_ctor_get(v_r_3352_, 1);
v_v_3368_ = lean_ctor_get(v_r_3352_, 2);
v_l_3369_ = lean_ctor_get(v_r_3352_, 3);
v_r_3370_ = lean_ctor_get(v_r_3352_, 4);
v___x_3371_ = lean_unsigned_to_nat(2u);
v___x_3372_ = lean_nat_mul(v___x_3371_, v_size_3365_);
v___x_3373_ = lean_nat_dec_lt(v_size_3366_, v___x_3372_);
lean_dec(v___x_3372_);
if (v___x_3373_ == 0)
{
lean_object* v___x_3375_; uint8_t v_isShared_3376_; uint8_t v_isSharedCheck_3403_; 
lean_inc(v_r_3370_);
lean_inc(v_l_3369_);
lean_inc(v_v_3368_);
lean_inc(v_k_3367_);
v_isSharedCheck_3403_ = !lean_is_exclusive(v_r_3352_);
if (v_isSharedCheck_3403_ == 0)
{
lean_object* v_unused_3404_; lean_object* v_unused_3405_; lean_object* v_unused_3406_; lean_object* v_unused_3407_; lean_object* v_unused_3408_; 
v_unused_3404_ = lean_ctor_get(v_r_3352_, 4);
lean_dec(v_unused_3404_);
v_unused_3405_ = lean_ctor_get(v_r_3352_, 3);
lean_dec(v_unused_3405_);
v_unused_3406_ = lean_ctor_get(v_r_3352_, 2);
lean_dec(v_unused_3406_);
v_unused_3407_ = lean_ctor_get(v_r_3352_, 1);
lean_dec(v_unused_3407_);
v_unused_3408_ = lean_ctor_get(v_r_3352_, 0);
lean_dec(v_unused_3408_);
v___x_3375_ = v_r_3352_;
v_isShared_3376_ = v_isSharedCheck_3403_;
goto v_resetjp_3374_;
}
else
{
lean_dec(v_r_3352_);
v___x_3375_ = lean_box(0);
v_isShared_3376_ = v_isSharedCheck_3403_;
goto v_resetjp_3374_;
}
v_resetjp_3374_:
{
lean_object* v___x_3377_; lean_object* v___x_3378_; lean_object* v___x_3379_; lean_object* v___y_3381_; lean_object* v___y_3382_; lean_object* v___y_3383_; lean_object* v___x_3391_; lean_object* v___y_3393_; 
v___x_3377_ = lean_unsigned_to_nat(1u);
v___x_3378_ = lean_nat_add(v___x_3377_, v_size_3348_);
lean_dec(v_size_3348_);
v___x_3379_ = lean_nat_add(v___x_3378_, v_size_3347_);
lean_dec(v___x_3378_);
v___x_3391_ = lean_nat_add(v___x_3377_, v_size_3365_);
if (lean_obj_tag(v_l_3369_) == 0)
{
lean_object* v_size_3401_; 
v_size_3401_ = lean_ctor_get(v_l_3369_, 0);
lean_inc(v_size_3401_);
v___y_3393_ = v_size_3401_;
goto v___jp_3392_;
}
else
{
lean_object* v___x_3402_; 
v___x_3402_ = lean_unsigned_to_nat(0u);
v___y_3393_ = v___x_3402_;
goto v___jp_3392_;
}
v___jp_3380_:
{
lean_object* v___x_3384_; lean_object* v___x_3386_; 
v___x_3384_ = lean_nat_add(v___y_3381_, v___y_3383_);
lean_dec(v___y_3383_);
lean_dec(v___y_3381_);
if (v_isShared_3376_ == 0)
{
lean_ctor_set(v___x_3375_, 4, v_r_3340_);
lean_ctor_set(v___x_3375_, 3, v_r_3370_);
lean_ctor_set(v___x_3375_, 2, v_v_3338_);
lean_ctor_set(v___x_3375_, 1, v_k_3337_);
lean_ctor_set(v___x_3375_, 0, v___x_3384_);
v___x_3386_ = v___x_3375_;
goto v_reusejp_3385_;
}
else
{
lean_object* v_reuseFailAlloc_3390_; 
v_reuseFailAlloc_3390_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3390_, 0, v___x_3384_);
lean_ctor_set(v_reuseFailAlloc_3390_, 1, v_k_3337_);
lean_ctor_set(v_reuseFailAlloc_3390_, 2, v_v_3338_);
lean_ctor_set(v_reuseFailAlloc_3390_, 3, v_r_3370_);
lean_ctor_set(v_reuseFailAlloc_3390_, 4, v_r_3340_);
v___x_3386_ = v_reuseFailAlloc_3390_;
goto v_reusejp_3385_;
}
v_reusejp_3385_:
{
lean_object* v___x_3388_; 
if (v_isShared_3364_ == 0)
{
lean_ctor_set(v___x_3363_, 4, v___x_3386_);
lean_ctor_set(v___x_3363_, 3, v___y_3382_);
lean_ctor_set(v___x_3363_, 2, v_v_3368_);
lean_ctor_set(v___x_3363_, 1, v_k_3367_);
lean_ctor_set(v___x_3363_, 0, v___x_3379_);
v___x_3388_ = v___x_3363_;
goto v_reusejp_3387_;
}
else
{
lean_object* v_reuseFailAlloc_3389_; 
v_reuseFailAlloc_3389_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3389_, 0, v___x_3379_);
lean_ctor_set(v_reuseFailAlloc_3389_, 1, v_k_3367_);
lean_ctor_set(v_reuseFailAlloc_3389_, 2, v_v_3368_);
lean_ctor_set(v_reuseFailAlloc_3389_, 3, v___y_3382_);
lean_ctor_set(v_reuseFailAlloc_3389_, 4, v___x_3386_);
v___x_3388_ = v_reuseFailAlloc_3389_;
goto v_reusejp_3387_;
}
v_reusejp_3387_:
{
return v___x_3388_;
}
}
}
v___jp_3392_:
{
lean_object* v___x_3394_; lean_object* v___x_3396_; 
v___x_3394_ = lean_nat_add(v___x_3391_, v___y_3393_);
lean_dec(v___y_3393_);
lean_dec(v___x_3391_);
if (v_isShared_3343_ == 0)
{
lean_ctor_set(v___x_3342_, 4, v_l_3369_);
lean_ctor_set(v___x_3342_, 3, v_l_3351_);
lean_ctor_set(v___x_3342_, 2, v_v_3350_);
lean_ctor_set(v___x_3342_, 1, v_k_3349_);
lean_ctor_set(v___x_3342_, 0, v___x_3394_);
v___x_3396_ = v___x_3342_;
goto v_reusejp_3395_;
}
else
{
lean_object* v_reuseFailAlloc_3400_; 
v_reuseFailAlloc_3400_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3400_, 0, v___x_3394_);
lean_ctor_set(v_reuseFailAlloc_3400_, 1, v_k_3349_);
lean_ctor_set(v_reuseFailAlloc_3400_, 2, v_v_3350_);
lean_ctor_set(v_reuseFailAlloc_3400_, 3, v_l_3351_);
lean_ctor_set(v_reuseFailAlloc_3400_, 4, v_l_3369_);
v___x_3396_ = v_reuseFailAlloc_3400_;
goto v_reusejp_3395_;
}
v_reusejp_3395_:
{
lean_object* v___x_3397_; 
v___x_3397_ = lean_nat_add(v___x_3377_, v_size_3347_);
if (lean_obj_tag(v_r_3370_) == 0)
{
lean_object* v_size_3398_; 
v_size_3398_ = lean_ctor_get(v_r_3370_, 0);
lean_inc(v_size_3398_);
v___y_3381_ = v___x_3397_;
v___y_3382_ = v___x_3396_;
v___y_3383_ = v_size_3398_;
goto v___jp_3380_;
}
else
{
lean_object* v___x_3399_; 
v___x_3399_ = lean_unsigned_to_nat(0u);
v___y_3381_ = v___x_3397_;
v___y_3382_ = v___x_3396_;
v___y_3383_ = v___x_3399_;
goto v___jp_3380_;
}
}
}
}
}
else
{
lean_object* v___x_3409_; lean_object* v___x_3410_; lean_object* v___x_3411_; lean_object* v___x_3412_; lean_object* v___x_3413_; lean_object* v___x_3415_; 
lean_del_object(v___x_3342_);
v___x_3409_ = lean_unsigned_to_nat(1u);
v___x_3410_ = lean_nat_add(v___x_3409_, v_size_3348_);
lean_dec(v_size_3348_);
v___x_3411_ = lean_nat_add(v___x_3410_, v_size_3347_);
lean_dec(v___x_3410_);
v___x_3412_ = lean_nat_add(v___x_3409_, v_size_3347_);
v___x_3413_ = lean_nat_add(v___x_3412_, v_size_3366_);
lean_dec(v___x_3412_);
lean_inc_ref(v_r_3340_);
if (v_isShared_3364_ == 0)
{
lean_ctor_set(v___x_3363_, 4, v_r_3340_);
lean_ctor_set(v___x_3363_, 3, v_r_3352_);
lean_ctor_set(v___x_3363_, 2, v_v_3338_);
lean_ctor_set(v___x_3363_, 1, v_k_3337_);
lean_ctor_set(v___x_3363_, 0, v___x_3413_);
v___x_3415_ = v___x_3363_;
goto v_reusejp_3414_;
}
else
{
lean_object* v_reuseFailAlloc_3428_; 
v_reuseFailAlloc_3428_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3428_, 0, v___x_3413_);
lean_ctor_set(v_reuseFailAlloc_3428_, 1, v_k_3337_);
lean_ctor_set(v_reuseFailAlloc_3428_, 2, v_v_3338_);
lean_ctor_set(v_reuseFailAlloc_3428_, 3, v_r_3352_);
lean_ctor_set(v_reuseFailAlloc_3428_, 4, v_r_3340_);
v___x_3415_ = v_reuseFailAlloc_3428_;
goto v_reusejp_3414_;
}
v_reusejp_3414_:
{
lean_object* v___x_3417_; uint8_t v_isShared_3418_; uint8_t v_isSharedCheck_3422_; 
v_isSharedCheck_3422_ = !lean_is_exclusive(v_r_3340_);
if (v_isSharedCheck_3422_ == 0)
{
lean_object* v_unused_3423_; lean_object* v_unused_3424_; lean_object* v_unused_3425_; lean_object* v_unused_3426_; lean_object* v_unused_3427_; 
v_unused_3423_ = lean_ctor_get(v_r_3340_, 4);
lean_dec(v_unused_3423_);
v_unused_3424_ = lean_ctor_get(v_r_3340_, 3);
lean_dec(v_unused_3424_);
v_unused_3425_ = lean_ctor_get(v_r_3340_, 2);
lean_dec(v_unused_3425_);
v_unused_3426_ = lean_ctor_get(v_r_3340_, 1);
lean_dec(v_unused_3426_);
v_unused_3427_ = lean_ctor_get(v_r_3340_, 0);
lean_dec(v_unused_3427_);
v___x_3417_ = v_r_3340_;
v_isShared_3418_ = v_isSharedCheck_3422_;
goto v_resetjp_3416_;
}
else
{
lean_dec(v_r_3340_);
v___x_3417_ = lean_box(0);
v_isShared_3418_ = v_isSharedCheck_3422_;
goto v_resetjp_3416_;
}
v_resetjp_3416_:
{
lean_object* v___x_3420_; 
if (v_isShared_3418_ == 0)
{
lean_ctor_set(v___x_3417_, 4, v___x_3415_);
lean_ctor_set(v___x_3417_, 3, v_l_3351_);
lean_ctor_set(v___x_3417_, 2, v_v_3350_);
lean_ctor_set(v___x_3417_, 1, v_k_3349_);
lean_ctor_set(v___x_3417_, 0, v___x_3411_);
v___x_3420_ = v___x_3417_;
goto v_reusejp_3419_;
}
else
{
lean_object* v_reuseFailAlloc_3421_; 
v_reuseFailAlloc_3421_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3421_, 0, v___x_3411_);
lean_ctor_set(v_reuseFailAlloc_3421_, 1, v_k_3349_);
lean_ctor_set(v_reuseFailAlloc_3421_, 2, v_v_3350_);
lean_ctor_set(v_reuseFailAlloc_3421_, 3, v_l_3351_);
lean_ctor_set(v_reuseFailAlloc_3421_, 4, v___x_3415_);
v___x_3420_ = v_reuseFailAlloc_3421_;
goto v_reusejp_3419_;
}
v_reusejp_3419_:
{
return v___x_3420_;
}
}
}
}
}
else
{
lean_object* v___x_3429_; lean_object* v___x_3430_; 
lean_dec_ref_known(v_l_3351_, 5);
lean_del_object(v___x_3363_);
lean_dec(v_v_3350_);
lean_dec(v_k_3349_);
lean_dec(v_size_3348_);
lean_dec_ref_known(v_r_3340_, 5);
lean_del_object(v___x_3342_);
lean_dec(v_v_3338_);
lean_dec(v_k_3337_);
v___x_3429_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg___closed__3, &l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg___closed__3_once, _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg___closed__3);
v___x_3430_ = l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0_spec__1___redArg(v___x_3429_);
return v___x_3430_;
}
}
else
{
lean_object* v___x_3431_; lean_object* v___x_3432_; 
lean_del_object(v___x_3363_);
lean_dec(v_r_3352_);
lean_dec(v_v_3350_);
lean_dec(v_k_3349_);
lean_dec(v_size_3348_);
lean_dec_ref_known(v_r_3340_, 5);
lean_del_object(v___x_3342_);
lean_dec(v_v_3338_);
lean_dec(v_k_3337_);
v___x_3431_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg___closed__4, &l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg___closed__4_once, _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg___closed__4);
v___x_3432_ = l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0_spec__1___redArg(v___x_3431_);
return v___x_3432_;
}
}
}
}
else
{
lean_object* v_size_3439_; lean_object* v___x_3440_; lean_object* v___x_3441_; lean_object* v___x_3443_; 
v_size_3439_ = lean_ctor_get(v_r_3340_, 0);
v___x_3440_ = lean_unsigned_to_nat(1u);
v___x_3441_ = lean_nat_add(v___x_3440_, v_size_3439_);
if (v_isShared_3343_ == 0)
{
lean_ctor_set(v___x_3342_, 3, v___x_3346_);
lean_ctor_set(v___x_3342_, 0, v___x_3441_);
v___x_3443_ = v___x_3342_;
goto v_reusejp_3442_;
}
else
{
lean_object* v_reuseFailAlloc_3444_; 
v_reuseFailAlloc_3444_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3444_, 0, v___x_3441_);
lean_ctor_set(v_reuseFailAlloc_3444_, 1, v_k_3337_);
lean_ctor_set(v_reuseFailAlloc_3444_, 2, v_v_3338_);
lean_ctor_set(v_reuseFailAlloc_3444_, 3, v___x_3346_);
lean_ctor_set(v_reuseFailAlloc_3444_, 4, v_r_3340_);
v___x_3443_ = v_reuseFailAlloc_3444_;
goto v_reusejp_3442_;
}
v_reusejp_3442_:
{
return v___x_3443_;
}
}
}
else
{
if (lean_obj_tag(v___x_3346_) == 0)
{
lean_object* v_l_3445_; 
v_l_3445_ = lean_ctor_get(v___x_3346_, 3);
if (lean_obj_tag(v_l_3445_) == 0)
{
lean_object* v_r_3446_; 
lean_inc_ref(v_l_3445_);
v_r_3446_ = lean_ctor_get(v___x_3346_, 4);
lean_inc(v_r_3446_);
if (lean_obj_tag(v_r_3446_) == 0)
{
lean_object* v_size_3447_; lean_object* v_k_3448_; lean_object* v_v_3449_; lean_object* v___x_3451_; uint8_t v_isShared_3452_; uint8_t v_isSharedCheck_3463_; 
v_size_3447_ = lean_ctor_get(v___x_3346_, 0);
v_k_3448_ = lean_ctor_get(v___x_3346_, 1);
v_v_3449_ = lean_ctor_get(v___x_3346_, 2);
v_isSharedCheck_3463_ = !lean_is_exclusive(v___x_3346_);
if (v_isSharedCheck_3463_ == 0)
{
lean_object* v_unused_3464_; lean_object* v_unused_3465_; 
v_unused_3464_ = lean_ctor_get(v___x_3346_, 4);
lean_dec(v_unused_3464_);
v_unused_3465_ = lean_ctor_get(v___x_3346_, 3);
lean_dec(v_unused_3465_);
v___x_3451_ = v___x_3346_;
v_isShared_3452_ = v_isSharedCheck_3463_;
goto v_resetjp_3450_;
}
else
{
lean_inc(v_v_3449_);
lean_inc(v_k_3448_);
lean_inc(v_size_3447_);
lean_dec(v___x_3346_);
v___x_3451_ = lean_box(0);
v_isShared_3452_ = v_isSharedCheck_3463_;
goto v_resetjp_3450_;
}
v_resetjp_3450_:
{
lean_object* v_size_3453_; lean_object* v___x_3454_; lean_object* v___x_3455_; lean_object* v___x_3456_; lean_object* v___x_3458_; 
v_size_3453_ = lean_ctor_get(v_r_3446_, 0);
v___x_3454_ = lean_unsigned_to_nat(1u);
v___x_3455_ = lean_nat_add(v___x_3454_, v_size_3447_);
lean_dec(v_size_3447_);
v___x_3456_ = lean_nat_add(v___x_3454_, v_size_3453_);
if (v_isShared_3452_ == 0)
{
lean_ctor_set(v___x_3451_, 4, v_r_3340_);
lean_ctor_set(v___x_3451_, 3, v_r_3446_);
lean_ctor_set(v___x_3451_, 2, v_v_3338_);
lean_ctor_set(v___x_3451_, 1, v_k_3337_);
lean_ctor_set(v___x_3451_, 0, v___x_3456_);
v___x_3458_ = v___x_3451_;
goto v_reusejp_3457_;
}
else
{
lean_object* v_reuseFailAlloc_3462_; 
v_reuseFailAlloc_3462_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3462_, 0, v___x_3456_);
lean_ctor_set(v_reuseFailAlloc_3462_, 1, v_k_3337_);
lean_ctor_set(v_reuseFailAlloc_3462_, 2, v_v_3338_);
lean_ctor_set(v_reuseFailAlloc_3462_, 3, v_r_3446_);
lean_ctor_set(v_reuseFailAlloc_3462_, 4, v_r_3340_);
v___x_3458_ = v_reuseFailAlloc_3462_;
goto v_reusejp_3457_;
}
v_reusejp_3457_:
{
lean_object* v___x_3460_; 
if (v_isShared_3343_ == 0)
{
lean_ctor_set(v___x_3342_, 4, v___x_3458_);
lean_ctor_set(v___x_3342_, 3, v_l_3445_);
lean_ctor_set(v___x_3342_, 2, v_v_3449_);
lean_ctor_set(v___x_3342_, 1, v_k_3448_);
lean_ctor_set(v___x_3342_, 0, v___x_3455_);
v___x_3460_ = v___x_3342_;
goto v_reusejp_3459_;
}
else
{
lean_object* v_reuseFailAlloc_3461_; 
v_reuseFailAlloc_3461_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3461_, 0, v___x_3455_);
lean_ctor_set(v_reuseFailAlloc_3461_, 1, v_k_3448_);
lean_ctor_set(v_reuseFailAlloc_3461_, 2, v_v_3449_);
lean_ctor_set(v_reuseFailAlloc_3461_, 3, v_l_3445_);
lean_ctor_set(v_reuseFailAlloc_3461_, 4, v___x_3458_);
v___x_3460_ = v_reuseFailAlloc_3461_;
goto v_reusejp_3459_;
}
v_reusejp_3459_:
{
return v___x_3460_;
}
}
}
}
else
{
lean_object* v_k_3466_; lean_object* v_v_3467_; lean_object* v___x_3469_; uint8_t v_isShared_3470_; uint8_t v_isSharedCheck_3479_; 
v_k_3466_ = lean_ctor_get(v___x_3346_, 1);
v_v_3467_ = lean_ctor_get(v___x_3346_, 2);
v_isSharedCheck_3479_ = !lean_is_exclusive(v___x_3346_);
if (v_isSharedCheck_3479_ == 0)
{
lean_object* v_unused_3480_; lean_object* v_unused_3481_; lean_object* v_unused_3482_; 
v_unused_3480_ = lean_ctor_get(v___x_3346_, 4);
lean_dec(v_unused_3480_);
v_unused_3481_ = lean_ctor_get(v___x_3346_, 3);
lean_dec(v_unused_3481_);
v_unused_3482_ = lean_ctor_get(v___x_3346_, 0);
lean_dec(v_unused_3482_);
v___x_3469_ = v___x_3346_;
v_isShared_3470_ = v_isSharedCheck_3479_;
goto v_resetjp_3468_;
}
else
{
lean_inc(v_v_3467_);
lean_inc(v_k_3466_);
lean_dec(v___x_3346_);
v___x_3469_ = lean_box(0);
v_isShared_3470_ = v_isSharedCheck_3479_;
goto v_resetjp_3468_;
}
v_resetjp_3468_:
{
lean_object* v___x_3471_; lean_object* v___x_3472_; lean_object* v___x_3474_; 
v___x_3471_ = lean_unsigned_to_nat(3u);
v___x_3472_ = lean_unsigned_to_nat(1u);
if (v_isShared_3470_ == 0)
{
lean_ctor_set(v___x_3469_, 3, v_r_3446_);
lean_ctor_set(v___x_3469_, 2, v_v_3338_);
lean_ctor_set(v___x_3469_, 1, v_k_3337_);
lean_ctor_set(v___x_3469_, 0, v___x_3472_);
v___x_3474_ = v___x_3469_;
goto v_reusejp_3473_;
}
else
{
lean_object* v_reuseFailAlloc_3478_; 
v_reuseFailAlloc_3478_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3478_, 0, v___x_3472_);
lean_ctor_set(v_reuseFailAlloc_3478_, 1, v_k_3337_);
lean_ctor_set(v_reuseFailAlloc_3478_, 2, v_v_3338_);
lean_ctor_set(v_reuseFailAlloc_3478_, 3, v_r_3446_);
lean_ctor_set(v_reuseFailAlloc_3478_, 4, v_r_3446_);
v___x_3474_ = v_reuseFailAlloc_3478_;
goto v_reusejp_3473_;
}
v_reusejp_3473_:
{
lean_object* v___x_3476_; 
if (v_isShared_3343_ == 0)
{
lean_ctor_set(v___x_3342_, 4, v___x_3474_);
lean_ctor_set(v___x_3342_, 3, v_l_3445_);
lean_ctor_set(v___x_3342_, 2, v_v_3467_);
lean_ctor_set(v___x_3342_, 1, v_k_3466_);
lean_ctor_set(v___x_3342_, 0, v___x_3471_);
v___x_3476_ = v___x_3342_;
goto v_reusejp_3475_;
}
else
{
lean_object* v_reuseFailAlloc_3477_; 
v_reuseFailAlloc_3477_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3477_, 0, v___x_3471_);
lean_ctor_set(v_reuseFailAlloc_3477_, 1, v_k_3466_);
lean_ctor_set(v_reuseFailAlloc_3477_, 2, v_v_3467_);
lean_ctor_set(v_reuseFailAlloc_3477_, 3, v_l_3445_);
lean_ctor_set(v_reuseFailAlloc_3477_, 4, v___x_3474_);
v___x_3476_ = v_reuseFailAlloc_3477_;
goto v_reusejp_3475_;
}
v_reusejp_3475_:
{
return v___x_3476_;
}
}
}
}
}
else
{
lean_object* v_r_3483_; 
v_r_3483_ = lean_ctor_get(v___x_3346_, 4);
lean_inc(v_r_3483_);
if (lean_obj_tag(v_r_3483_) == 0)
{
lean_object* v_k_3484_; lean_object* v_v_3485_; lean_object* v___x_3487_; uint8_t v_isShared_3488_; uint8_t v_isSharedCheck_3509_; 
lean_inc(v_l_3445_);
v_k_3484_ = lean_ctor_get(v___x_3346_, 1);
v_v_3485_ = lean_ctor_get(v___x_3346_, 2);
v_isSharedCheck_3509_ = !lean_is_exclusive(v___x_3346_);
if (v_isSharedCheck_3509_ == 0)
{
lean_object* v_unused_3510_; lean_object* v_unused_3511_; lean_object* v_unused_3512_; 
v_unused_3510_ = lean_ctor_get(v___x_3346_, 4);
lean_dec(v_unused_3510_);
v_unused_3511_ = lean_ctor_get(v___x_3346_, 3);
lean_dec(v_unused_3511_);
v_unused_3512_ = lean_ctor_get(v___x_3346_, 0);
lean_dec(v_unused_3512_);
v___x_3487_ = v___x_3346_;
v_isShared_3488_ = v_isSharedCheck_3509_;
goto v_resetjp_3486_;
}
else
{
lean_inc(v_v_3485_);
lean_inc(v_k_3484_);
lean_dec(v___x_3346_);
v___x_3487_ = lean_box(0);
v_isShared_3488_ = v_isSharedCheck_3509_;
goto v_resetjp_3486_;
}
v_resetjp_3486_:
{
lean_object* v_k_3489_; lean_object* v_v_3490_; lean_object* v___x_3492_; uint8_t v_isShared_3493_; uint8_t v_isSharedCheck_3505_; 
v_k_3489_ = lean_ctor_get(v_r_3483_, 1);
v_v_3490_ = lean_ctor_get(v_r_3483_, 2);
v_isSharedCheck_3505_ = !lean_is_exclusive(v_r_3483_);
if (v_isSharedCheck_3505_ == 0)
{
lean_object* v_unused_3506_; lean_object* v_unused_3507_; lean_object* v_unused_3508_; 
v_unused_3506_ = lean_ctor_get(v_r_3483_, 4);
lean_dec(v_unused_3506_);
v_unused_3507_ = lean_ctor_get(v_r_3483_, 3);
lean_dec(v_unused_3507_);
v_unused_3508_ = lean_ctor_get(v_r_3483_, 0);
lean_dec(v_unused_3508_);
v___x_3492_ = v_r_3483_;
v_isShared_3493_ = v_isSharedCheck_3505_;
goto v_resetjp_3491_;
}
else
{
lean_inc(v_v_3490_);
lean_inc(v_k_3489_);
lean_dec(v_r_3483_);
v___x_3492_ = lean_box(0);
v_isShared_3493_ = v_isSharedCheck_3505_;
goto v_resetjp_3491_;
}
v_resetjp_3491_:
{
lean_object* v___x_3494_; lean_object* v___x_3495_; lean_object* v___x_3497_; 
v___x_3494_ = lean_unsigned_to_nat(3u);
v___x_3495_ = lean_unsigned_to_nat(1u);
if (v_isShared_3493_ == 0)
{
lean_ctor_set(v___x_3492_, 4, v_l_3445_);
lean_ctor_set(v___x_3492_, 3, v_l_3445_);
lean_ctor_set(v___x_3492_, 2, v_v_3485_);
lean_ctor_set(v___x_3492_, 1, v_k_3484_);
lean_ctor_set(v___x_3492_, 0, v___x_3495_);
v___x_3497_ = v___x_3492_;
goto v_reusejp_3496_;
}
else
{
lean_object* v_reuseFailAlloc_3504_; 
v_reuseFailAlloc_3504_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3504_, 0, v___x_3495_);
lean_ctor_set(v_reuseFailAlloc_3504_, 1, v_k_3484_);
lean_ctor_set(v_reuseFailAlloc_3504_, 2, v_v_3485_);
lean_ctor_set(v_reuseFailAlloc_3504_, 3, v_l_3445_);
lean_ctor_set(v_reuseFailAlloc_3504_, 4, v_l_3445_);
v___x_3497_ = v_reuseFailAlloc_3504_;
goto v_reusejp_3496_;
}
v_reusejp_3496_:
{
lean_object* v___x_3499_; 
if (v_isShared_3488_ == 0)
{
lean_ctor_set(v___x_3487_, 4, v_l_3445_);
lean_ctor_set(v___x_3487_, 2, v_v_3338_);
lean_ctor_set(v___x_3487_, 1, v_k_3337_);
lean_ctor_set(v___x_3487_, 0, v___x_3495_);
v___x_3499_ = v___x_3487_;
goto v_reusejp_3498_;
}
else
{
lean_object* v_reuseFailAlloc_3503_; 
v_reuseFailAlloc_3503_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3503_, 0, v___x_3495_);
lean_ctor_set(v_reuseFailAlloc_3503_, 1, v_k_3337_);
lean_ctor_set(v_reuseFailAlloc_3503_, 2, v_v_3338_);
lean_ctor_set(v_reuseFailAlloc_3503_, 3, v_l_3445_);
lean_ctor_set(v_reuseFailAlloc_3503_, 4, v_l_3445_);
v___x_3499_ = v_reuseFailAlloc_3503_;
goto v_reusejp_3498_;
}
v_reusejp_3498_:
{
lean_object* v___x_3501_; 
if (v_isShared_3343_ == 0)
{
lean_ctor_set(v___x_3342_, 4, v___x_3499_);
lean_ctor_set(v___x_3342_, 3, v___x_3497_);
lean_ctor_set(v___x_3342_, 2, v_v_3490_);
lean_ctor_set(v___x_3342_, 1, v_k_3489_);
lean_ctor_set(v___x_3342_, 0, v___x_3494_);
v___x_3501_ = v___x_3342_;
goto v_reusejp_3500_;
}
else
{
lean_object* v_reuseFailAlloc_3502_; 
v_reuseFailAlloc_3502_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3502_, 0, v___x_3494_);
lean_ctor_set(v_reuseFailAlloc_3502_, 1, v_k_3489_);
lean_ctor_set(v_reuseFailAlloc_3502_, 2, v_v_3490_);
lean_ctor_set(v_reuseFailAlloc_3502_, 3, v___x_3497_);
lean_ctor_set(v_reuseFailAlloc_3502_, 4, v___x_3499_);
v___x_3501_ = v_reuseFailAlloc_3502_;
goto v_reusejp_3500_;
}
v_reusejp_3500_:
{
return v___x_3501_;
}
}
}
}
}
}
else
{
lean_object* v___x_3513_; lean_object* v___x_3515_; 
v___x_3513_ = lean_unsigned_to_nat(2u);
if (v_isShared_3343_ == 0)
{
lean_ctor_set(v___x_3342_, 4, v_r_3483_);
lean_ctor_set(v___x_3342_, 3, v___x_3346_);
lean_ctor_set(v___x_3342_, 0, v___x_3513_);
v___x_3515_ = v___x_3342_;
goto v_reusejp_3514_;
}
else
{
lean_object* v_reuseFailAlloc_3516_; 
v_reuseFailAlloc_3516_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3516_, 0, v___x_3513_);
lean_ctor_set(v_reuseFailAlloc_3516_, 1, v_k_3337_);
lean_ctor_set(v_reuseFailAlloc_3516_, 2, v_v_3338_);
lean_ctor_set(v_reuseFailAlloc_3516_, 3, v___x_3346_);
lean_ctor_set(v_reuseFailAlloc_3516_, 4, v_r_3483_);
v___x_3515_ = v_reuseFailAlloc_3516_;
goto v_reusejp_3514_;
}
v_reusejp_3514_:
{
return v___x_3515_;
}
}
}
}
else
{
lean_object* v___x_3517_; lean_object* v___x_3519_; 
v___x_3517_ = lean_unsigned_to_nat(1u);
if (v_isShared_3343_ == 0)
{
lean_ctor_set(v___x_3342_, 4, v___x_3346_);
lean_ctor_set(v___x_3342_, 3, v___x_3346_);
lean_ctor_set(v___x_3342_, 0, v___x_3517_);
v___x_3519_ = v___x_3342_;
goto v_reusejp_3518_;
}
else
{
lean_object* v_reuseFailAlloc_3520_; 
v_reuseFailAlloc_3520_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3520_, 0, v___x_3517_);
lean_ctor_set(v_reuseFailAlloc_3520_, 1, v_k_3337_);
lean_ctor_set(v_reuseFailAlloc_3520_, 2, v_v_3338_);
lean_ctor_set(v_reuseFailAlloc_3520_, 3, v___x_3346_);
lean_ctor_set(v_reuseFailAlloc_3520_, 4, v___x_3346_);
v___x_3519_ = v_reuseFailAlloc_3520_;
goto v_reusejp_3518_;
}
v_reusejp_3518_:
{
return v___x_3519_;
}
}
}
}
case 1:
{
lean_object* v___x_3522_; 
lean_dec(v_v_3338_);
lean_dec(v_k_3337_);
lean_dec_ref(v_cmp_3332_);
if (v_isShared_3343_ == 0)
{
lean_ctor_set(v___x_3342_, 2, v_v_3334_);
lean_ctor_set(v___x_3342_, 1, v_k_3333_);
v___x_3522_ = v___x_3342_;
goto v_reusejp_3521_;
}
else
{
lean_object* v_reuseFailAlloc_3523_; 
v_reuseFailAlloc_3523_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3523_, 0, v_size_3336_);
lean_ctor_set(v_reuseFailAlloc_3523_, 1, v_k_3333_);
lean_ctor_set(v_reuseFailAlloc_3523_, 2, v_v_3334_);
lean_ctor_set(v_reuseFailAlloc_3523_, 3, v_l_3339_);
lean_ctor_set(v_reuseFailAlloc_3523_, 4, v_r_3340_);
v___x_3522_ = v_reuseFailAlloc_3523_;
goto v_reusejp_3521_;
}
v_reusejp_3521_:
{
return v___x_3522_;
}
}
default: 
{
lean_object* v___x_3524_; 
lean_dec(v_size_3336_);
v___x_3524_ = l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg(v_cmp_3332_, v_k_3333_, v_v_3334_, v_r_3340_);
if (lean_obj_tag(v_l_3339_) == 0)
{
if (lean_obj_tag(v___x_3524_) == 0)
{
lean_object* v_size_3525_; lean_object* v_size_3526_; lean_object* v_k_3527_; lean_object* v_v_3528_; lean_object* v_l_3529_; lean_object* v_r_3530_; lean_object* v___x_3531_; lean_object* v___x_3532_; uint8_t v___x_3533_; 
v_size_3525_ = lean_ctor_get(v_l_3339_, 0);
v_size_3526_ = lean_ctor_get(v___x_3524_, 0);
v_k_3527_ = lean_ctor_get(v___x_3524_, 1);
v_v_3528_ = lean_ctor_get(v___x_3524_, 2);
v_l_3529_ = lean_ctor_get(v___x_3524_, 3);
lean_inc(v_l_3529_);
v_r_3530_ = lean_ctor_get(v___x_3524_, 4);
v___x_3531_ = lean_unsigned_to_nat(3u);
v___x_3532_ = lean_nat_mul(v___x_3531_, v_size_3525_);
v___x_3533_ = lean_nat_dec_lt(v___x_3532_, v_size_3526_);
lean_dec(v___x_3532_);
if (v___x_3533_ == 0)
{
lean_object* v___x_3534_; lean_object* v___x_3535_; lean_object* v___x_3536_; lean_object* v___x_3538_; 
lean_dec(v_l_3529_);
v___x_3534_ = lean_unsigned_to_nat(1u);
v___x_3535_ = lean_nat_add(v___x_3534_, v_size_3525_);
v___x_3536_ = lean_nat_add(v___x_3535_, v_size_3526_);
lean_dec(v___x_3535_);
if (v_isShared_3343_ == 0)
{
lean_ctor_set(v___x_3342_, 4, v___x_3524_);
lean_ctor_set(v___x_3342_, 0, v___x_3536_);
v___x_3538_ = v___x_3342_;
goto v_reusejp_3537_;
}
else
{
lean_object* v_reuseFailAlloc_3539_; 
v_reuseFailAlloc_3539_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3539_, 0, v___x_3536_);
lean_ctor_set(v_reuseFailAlloc_3539_, 1, v_k_3337_);
lean_ctor_set(v_reuseFailAlloc_3539_, 2, v_v_3338_);
lean_ctor_set(v_reuseFailAlloc_3539_, 3, v_l_3339_);
lean_ctor_set(v_reuseFailAlloc_3539_, 4, v___x_3524_);
v___x_3538_ = v_reuseFailAlloc_3539_;
goto v_reusejp_3537_;
}
v_reusejp_3537_:
{
return v___x_3538_;
}
}
else
{
lean_object* v___x_3541_; uint8_t v_isShared_3542_; uint8_t v_isSharedCheck_3609_; 
lean_inc(v_r_3530_);
lean_inc(v_v_3528_);
lean_inc(v_k_3527_);
lean_inc(v_size_3526_);
v_isSharedCheck_3609_ = !lean_is_exclusive(v___x_3524_);
if (v_isSharedCheck_3609_ == 0)
{
lean_object* v_unused_3610_; lean_object* v_unused_3611_; lean_object* v_unused_3612_; lean_object* v_unused_3613_; lean_object* v_unused_3614_; 
v_unused_3610_ = lean_ctor_get(v___x_3524_, 4);
lean_dec(v_unused_3610_);
v_unused_3611_ = lean_ctor_get(v___x_3524_, 3);
lean_dec(v_unused_3611_);
v_unused_3612_ = lean_ctor_get(v___x_3524_, 2);
lean_dec(v_unused_3612_);
v_unused_3613_ = lean_ctor_get(v___x_3524_, 1);
lean_dec(v_unused_3613_);
v_unused_3614_ = lean_ctor_get(v___x_3524_, 0);
lean_dec(v_unused_3614_);
v___x_3541_ = v___x_3524_;
v_isShared_3542_ = v_isSharedCheck_3609_;
goto v_resetjp_3540_;
}
else
{
lean_dec(v___x_3524_);
v___x_3541_ = lean_box(0);
v_isShared_3542_ = v_isSharedCheck_3609_;
goto v_resetjp_3540_;
}
v_resetjp_3540_:
{
if (lean_obj_tag(v_l_3529_) == 0)
{
if (lean_obj_tag(v_r_3530_) == 0)
{
lean_object* v_size_3543_; lean_object* v_k_3544_; lean_object* v_v_3545_; lean_object* v_l_3546_; lean_object* v_r_3547_; lean_object* v_size_3548_; lean_object* v___x_3549_; lean_object* v___x_3550_; uint8_t v___x_3551_; 
v_size_3543_ = lean_ctor_get(v_l_3529_, 0);
v_k_3544_ = lean_ctor_get(v_l_3529_, 1);
v_v_3545_ = lean_ctor_get(v_l_3529_, 2);
v_l_3546_ = lean_ctor_get(v_l_3529_, 3);
v_r_3547_ = lean_ctor_get(v_l_3529_, 4);
v_size_3548_ = lean_ctor_get(v_r_3530_, 0);
v___x_3549_ = lean_unsigned_to_nat(2u);
v___x_3550_ = lean_nat_mul(v___x_3549_, v_size_3548_);
v___x_3551_ = lean_nat_dec_lt(v_size_3543_, v___x_3550_);
lean_dec(v___x_3550_);
if (v___x_3551_ == 0)
{
lean_object* v___x_3553_; uint8_t v_isShared_3554_; uint8_t v_isSharedCheck_3580_; 
lean_inc(v_r_3547_);
lean_inc(v_l_3546_);
lean_inc(v_v_3545_);
lean_inc(v_k_3544_);
v_isSharedCheck_3580_ = !lean_is_exclusive(v_l_3529_);
if (v_isSharedCheck_3580_ == 0)
{
lean_object* v_unused_3581_; lean_object* v_unused_3582_; lean_object* v_unused_3583_; lean_object* v_unused_3584_; lean_object* v_unused_3585_; 
v_unused_3581_ = lean_ctor_get(v_l_3529_, 4);
lean_dec(v_unused_3581_);
v_unused_3582_ = lean_ctor_get(v_l_3529_, 3);
lean_dec(v_unused_3582_);
v_unused_3583_ = lean_ctor_get(v_l_3529_, 2);
lean_dec(v_unused_3583_);
v_unused_3584_ = lean_ctor_get(v_l_3529_, 1);
lean_dec(v_unused_3584_);
v_unused_3585_ = lean_ctor_get(v_l_3529_, 0);
lean_dec(v_unused_3585_);
v___x_3553_ = v_l_3529_;
v_isShared_3554_ = v_isSharedCheck_3580_;
goto v_resetjp_3552_;
}
else
{
lean_dec(v_l_3529_);
v___x_3553_ = lean_box(0);
v_isShared_3554_ = v_isSharedCheck_3580_;
goto v_resetjp_3552_;
}
v_resetjp_3552_:
{
lean_object* v___x_3555_; lean_object* v___x_3556_; lean_object* v___x_3557_; lean_object* v___y_3559_; lean_object* v___y_3560_; lean_object* v___y_3561_; lean_object* v___y_3570_; 
v___x_3555_ = lean_unsigned_to_nat(1u);
v___x_3556_ = lean_nat_add(v___x_3555_, v_size_3525_);
v___x_3557_ = lean_nat_add(v___x_3556_, v_size_3526_);
lean_dec(v_size_3526_);
if (lean_obj_tag(v_l_3546_) == 0)
{
lean_object* v_size_3578_; 
v_size_3578_ = lean_ctor_get(v_l_3546_, 0);
lean_inc(v_size_3578_);
v___y_3570_ = v_size_3578_;
goto v___jp_3569_;
}
else
{
lean_object* v___x_3579_; 
v___x_3579_ = lean_unsigned_to_nat(0u);
v___y_3570_ = v___x_3579_;
goto v___jp_3569_;
}
v___jp_3558_:
{
lean_object* v___x_3562_; lean_object* v___x_3564_; 
v___x_3562_ = lean_nat_add(v___y_3560_, v___y_3561_);
lean_dec(v___y_3561_);
lean_dec(v___y_3560_);
if (v_isShared_3554_ == 0)
{
lean_ctor_set(v___x_3553_, 4, v_r_3530_);
lean_ctor_set(v___x_3553_, 3, v_r_3547_);
lean_ctor_set(v___x_3553_, 2, v_v_3528_);
lean_ctor_set(v___x_3553_, 1, v_k_3527_);
lean_ctor_set(v___x_3553_, 0, v___x_3562_);
v___x_3564_ = v___x_3553_;
goto v_reusejp_3563_;
}
else
{
lean_object* v_reuseFailAlloc_3568_; 
v_reuseFailAlloc_3568_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3568_, 0, v___x_3562_);
lean_ctor_set(v_reuseFailAlloc_3568_, 1, v_k_3527_);
lean_ctor_set(v_reuseFailAlloc_3568_, 2, v_v_3528_);
lean_ctor_set(v_reuseFailAlloc_3568_, 3, v_r_3547_);
lean_ctor_set(v_reuseFailAlloc_3568_, 4, v_r_3530_);
v___x_3564_ = v_reuseFailAlloc_3568_;
goto v_reusejp_3563_;
}
v_reusejp_3563_:
{
lean_object* v___x_3566_; 
if (v_isShared_3542_ == 0)
{
lean_ctor_set(v___x_3541_, 4, v___x_3564_);
lean_ctor_set(v___x_3541_, 3, v___y_3559_);
lean_ctor_set(v___x_3541_, 2, v_v_3545_);
lean_ctor_set(v___x_3541_, 1, v_k_3544_);
lean_ctor_set(v___x_3541_, 0, v___x_3557_);
v___x_3566_ = v___x_3541_;
goto v_reusejp_3565_;
}
else
{
lean_object* v_reuseFailAlloc_3567_; 
v_reuseFailAlloc_3567_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3567_, 0, v___x_3557_);
lean_ctor_set(v_reuseFailAlloc_3567_, 1, v_k_3544_);
lean_ctor_set(v_reuseFailAlloc_3567_, 2, v_v_3545_);
lean_ctor_set(v_reuseFailAlloc_3567_, 3, v___y_3559_);
lean_ctor_set(v_reuseFailAlloc_3567_, 4, v___x_3564_);
v___x_3566_ = v_reuseFailAlloc_3567_;
goto v_reusejp_3565_;
}
v_reusejp_3565_:
{
return v___x_3566_;
}
}
}
v___jp_3569_:
{
lean_object* v___x_3571_; lean_object* v___x_3573_; 
v___x_3571_ = lean_nat_add(v___x_3556_, v___y_3570_);
lean_dec(v___y_3570_);
lean_dec(v___x_3556_);
if (v_isShared_3343_ == 0)
{
lean_ctor_set(v___x_3342_, 4, v_l_3546_);
lean_ctor_set(v___x_3342_, 0, v___x_3571_);
v___x_3573_ = v___x_3342_;
goto v_reusejp_3572_;
}
else
{
lean_object* v_reuseFailAlloc_3577_; 
v_reuseFailAlloc_3577_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3577_, 0, v___x_3571_);
lean_ctor_set(v_reuseFailAlloc_3577_, 1, v_k_3337_);
lean_ctor_set(v_reuseFailAlloc_3577_, 2, v_v_3338_);
lean_ctor_set(v_reuseFailAlloc_3577_, 3, v_l_3339_);
lean_ctor_set(v_reuseFailAlloc_3577_, 4, v_l_3546_);
v___x_3573_ = v_reuseFailAlloc_3577_;
goto v_reusejp_3572_;
}
v_reusejp_3572_:
{
lean_object* v___x_3574_; 
v___x_3574_ = lean_nat_add(v___x_3555_, v_size_3548_);
if (lean_obj_tag(v_r_3547_) == 0)
{
lean_object* v_size_3575_; 
v_size_3575_ = lean_ctor_get(v_r_3547_, 0);
lean_inc(v_size_3575_);
v___y_3559_ = v___x_3573_;
v___y_3560_ = v___x_3574_;
v___y_3561_ = v_size_3575_;
goto v___jp_3558_;
}
else
{
lean_object* v___x_3576_; 
v___x_3576_ = lean_unsigned_to_nat(0u);
v___y_3559_ = v___x_3573_;
v___y_3560_ = v___x_3574_;
v___y_3561_ = v___x_3576_;
goto v___jp_3558_;
}
}
}
}
}
else
{
lean_object* v___x_3586_; lean_object* v___x_3587_; lean_object* v___x_3588_; lean_object* v___x_3589_; lean_object* v___x_3591_; 
lean_del_object(v___x_3342_);
v___x_3586_ = lean_unsigned_to_nat(1u);
v___x_3587_ = lean_nat_add(v___x_3586_, v_size_3525_);
v___x_3588_ = lean_nat_add(v___x_3587_, v_size_3526_);
lean_dec(v_size_3526_);
v___x_3589_ = lean_nat_add(v___x_3587_, v_size_3543_);
lean_dec(v___x_3587_);
lean_inc_ref(v_l_3339_);
if (v_isShared_3542_ == 0)
{
lean_ctor_set(v___x_3541_, 4, v_l_3529_);
lean_ctor_set(v___x_3541_, 3, v_l_3339_);
lean_ctor_set(v___x_3541_, 2, v_v_3338_);
lean_ctor_set(v___x_3541_, 1, v_k_3337_);
lean_ctor_set(v___x_3541_, 0, v___x_3589_);
v___x_3591_ = v___x_3541_;
goto v_reusejp_3590_;
}
else
{
lean_object* v_reuseFailAlloc_3604_; 
v_reuseFailAlloc_3604_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3604_, 0, v___x_3589_);
lean_ctor_set(v_reuseFailAlloc_3604_, 1, v_k_3337_);
lean_ctor_set(v_reuseFailAlloc_3604_, 2, v_v_3338_);
lean_ctor_set(v_reuseFailAlloc_3604_, 3, v_l_3339_);
lean_ctor_set(v_reuseFailAlloc_3604_, 4, v_l_3529_);
v___x_3591_ = v_reuseFailAlloc_3604_;
goto v_reusejp_3590_;
}
v_reusejp_3590_:
{
lean_object* v___x_3593_; uint8_t v_isShared_3594_; uint8_t v_isSharedCheck_3598_; 
v_isSharedCheck_3598_ = !lean_is_exclusive(v_l_3339_);
if (v_isSharedCheck_3598_ == 0)
{
lean_object* v_unused_3599_; lean_object* v_unused_3600_; lean_object* v_unused_3601_; lean_object* v_unused_3602_; lean_object* v_unused_3603_; 
v_unused_3599_ = lean_ctor_get(v_l_3339_, 4);
lean_dec(v_unused_3599_);
v_unused_3600_ = lean_ctor_get(v_l_3339_, 3);
lean_dec(v_unused_3600_);
v_unused_3601_ = lean_ctor_get(v_l_3339_, 2);
lean_dec(v_unused_3601_);
v_unused_3602_ = lean_ctor_get(v_l_3339_, 1);
lean_dec(v_unused_3602_);
v_unused_3603_ = lean_ctor_get(v_l_3339_, 0);
lean_dec(v_unused_3603_);
v___x_3593_ = v_l_3339_;
v_isShared_3594_ = v_isSharedCheck_3598_;
goto v_resetjp_3592_;
}
else
{
lean_dec(v_l_3339_);
v___x_3593_ = lean_box(0);
v_isShared_3594_ = v_isSharedCheck_3598_;
goto v_resetjp_3592_;
}
v_resetjp_3592_:
{
lean_object* v___x_3596_; 
if (v_isShared_3594_ == 0)
{
lean_ctor_set(v___x_3593_, 4, v_r_3530_);
lean_ctor_set(v___x_3593_, 3, v___x_3591_);
lean_ctor_set(v___x_3593_, 2, v_v_3528_);
lean_ctor_set(v___x_3593_, 1, v_k_3527_);
lean_ctor_set(v___x_3593_, 0, v___x_3588_);
v___x_3596_ = v___x_3593_;
goto v_reusejp_3595_;
}
else
{
lean_object* v_reuseFailAlloc_3597_; 
v_reuseFailAlloc_3597_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3597_, 0, v___x_3588_);
lean_ctor_set(v_reuseFailAlloc_3597_, 1, v_k_3527_);
lean_ctor_set(v_reuseFailAlloc_3597_, 2, v_v_3528_);
lean_ctor_set(v_reuseFailAlloc_3597_, 3, v___x_3591_);
lean_ctor_set(v_reuseFailAlloc_3597_, 4, v_r_3530_);
v___x_3596_ = v_reuseFailAlloc_3597_;
goto v_reusejp_3595_;
}
v_reusejp_3595_:
{
return v___x_3596_;
}
}
}
}
}
else
{
lean_object* v___x_3605_; lean_object* v___x_3606_; 
lean_dec_ref_known(v_l_3529_, 5);
lean_del_object(v___x_3541_);
lean_dec(v_v_3528_);
lean_dec(v_k_3527_);
lean_dec(v_size_3526_);
lean_dec_ref_known(v_l_3339_, 5);
lean_del_object(v___x_3342_);
lean_dec(v_v_3338_);
lean_dec(v_k_3337_);
v___x_3605_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg___closed__7, &l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg___closed__7_once, _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg___closed__7);
v___x_3606_ = l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0_spec__1___redArg(v___x_3605_);
return v___x_3606_;
}
}
else
{
lean_object* v___x_3607_; lean_object* v___x_3608_; 
lean_del_object(v___x_3541_);
lean_dec(v_r_3530_);
lean_dec(v_v_3528_);
lean_dec(v_k_3527_);
lean_dec(v_size_3526_);
lean_dec_ref_known(v_l_3339_, 5);
lean_del_object(v___x_3342_);
lean_dec(v_v_3338_);
lean_dec(v_k_3337_);
v___x_3607_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg___closed__8, &l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg___closed__8_once, _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg___closed__8);
v___x_3608_ = l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0_spec__1___redArg(v___x_3607_);
return v___x_3608_;
}
}
}
}
else
{
lean_object* v_size_3615_; lean_object* v___x_3616_; lean_object* v___x_3617_; lean_object* v___x_3619_; 
v_size_3615_ = lean_ctor_get(v_l_3339_, 0);
v___x_3616_ = lean_unsigned_to_nat(1u);
v___x_3617_ = lean_nat_add(v___x_3616_, v_size_3615_);
if (v_isShared_3343_ == 0)
{
lean_ctor_set(v___x_3342_, 4, v___x_3524_);
lean_ctor_set(v___x_3342_, 0, v___x_3617_);
v___x_3619_ = v___x_3342_;
goto v_reusejp_3618_;
}
else
{
lean_object* v_reuseFailAlloc_3620_; 
v_reuseFailAlloc_3620_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3620_, 0, v___x_3617_);
lean_ctor_set(v_reuseFailAlloc_3620_, 1, v_k_3337_);
lean_ctor_set(v_reuseFailAlloc_3620_, 2, v_v_3338_);
lean_ctor_set(v_reuseFailAlloc_3620_, 3, v_l_3339_);
lean_ctor_set(v_reuseFailAlloc_3620_, 4, v___x_3524_);
v___x_3619_ = v_reuseFailAlloc_3620_;
goto v_reusejp_3618_;
}
v_reusejp_3618_:
{
return v___x_3619_;
}
}
}
else
{
if (lean_obj_tag(v___x_3524_) == 0)
{
lean_object* v_l_3621_; 
v_l_3621_ = lean_ctor_get(v___x_3524_, 3);
lean_inc(v_l_3621_);
if (lean_obj_tag(v_l_3621_) == 0)
{
lean_object* v_r_3622_; 
v_r_3622_ = lean_ctor_get(v___x_3524_, 4);
lean_inc(v_r_3622_);
if (lean_obj_tag(v_r_3622_) == 0)
{
lean_object* v_size_3623_; lean_object* v_k_3624_; lean_object* v_v_3625_; lean_object* v___x_3627_; uint8_t v_isShared_3628_; uint8_t v_isSharedCheck_3639_; 
v_size_3623_ = lean_ctor_get(v___x_3524_, 0);
v_k_3624_ = lean_ctor_get(v___x_3524_, 1);
v_v_3625_ = lean_ctor_get(v___x_3524_, 2);
v_isSharedCheck_3639_ = !lean_is_exclusive(v___x_3524_);
if (v_isSharedCheck_3639_ == 0)
{
lean_object* v_unused_3640_; lean_object* v_unused_3641_; 
v_unused_3640_ = lean_ctor_get(v___x_3524_, 4);
lean_dec(v_unused_3640_);
v_unused_3641_ = lean_ctor_get(v___x_3524_, 3);
lean_dec(v_unused_3641_);
v___x_3627_ = v___x_3524_;
v_isShared_3628_ = v_isSharedCheck_3639_;
goto v_resetjp_3626_;
}
else
{
lean_inc(v_v_3625_);
lean_inc(v_k_3624_);
lean_inc(v_size_3623_);
lean_dec(v___x_3524_);
v___x_3627_ = lean_box(0);
v_isShared_3628_ = v_isSharedCheck_3639_;
goto v_resetjp_3626_;
}
v_resetjp_3626_:
{
lean_object* v_size_3629_; lean_object* v___x_3630_; lean_object* v___x_3631_; lean_object* v___x_3632_; lean_object* v___x_3634_; 
v_size_3629_ = lean_ctor_get(v_l_3621_, 0);
v___x_3630_ = lean_unsigned_to_nat(1u);
v___x_3631_ = lean_nat_add(v___x_3630_, v_size_3623_);
lean_dec(v_size_3623_);
v___x_3632_ = lean_nat_add(v___x_3630_, v_size_3629_);
if (v_isShared_3628_ == 0)
{
lean_ctor_set(v___x_3627_, 4, v_l_3621_);
lean_ctor_set(v___x_3627_, 3, v_l_3339_);
lean_ctor_set(v___x_3627_, 2, v_v_3338_);
lean_ctor_set(v___x_3627_, 1, v_k_3337_);
lean_ctor_set(v___x_3627_, 0, v___x_3632_);
v___x_3634_ = v___x_3627_;
goto v_reusejp_3633_;
}
else
{
lean_object* v_reuseFailAlloc_3638_; 
v_reuseFailAlloc_3638_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3638_, 0, v___x_3632_);
lean_ctor_set(v_reuseFailAlloc_3638_, 1, v_k_3337_);
lean_ctor_set(v_reuseFailAlloc_3638_, 2, v_v_3338_);
lean_ctor_set(v_reuseFailAlloc_3638_, 3, v_l_3339_);
lean_ctor_set(v_reuseFailAlloc_3638_, 4, v_l_3621_);
v___x_3634_ = v_reuseFailAlloc_3638_;
goto v_reusejp_3633_;
}
v_reusejp_3633_:
{
lean_object* v___x_3636_; 
if (v_isShared_3343_ == 0)
{
lean_ctor_set(v___x_3342_, 4, v_r_3622_);
lean_ctor_set(v___x_3342_, 3, v___x_3634_);
lean_ctor_set(v___x_3342_, 2, v_v_3625_);
lean_ctor_set(v___x_3342_, 1, v_k_3624_);
lean_ctor_set(v___x_3342_, 0, v___x_3631_);
v___x_3636_ = v___x_3342_;
goto v_reusejp_3635_;
}
else
{
lean_object* v_reuseFailAlloc_3637_; 
v_reuseFailAlloc_3637_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3637_, 0, v___x_3631_);
lean_ctor_set(v_reuseFailAlloc_3637_, 1, v_k_3624_);
lean_ctor_set(v_reuseFailAlloc_3637_, 2, v_v_3625_);
lean_ctor_set(v_reuseFailAlloc_3637_, 3, v___x_3634_);
lean_ctor_set(v_reuseFailAlloc_3637_, 4, v_r_3622_);
v___x_3636_ = v_reuseFailAlloc_3637_;
goto v_reusejp_3635_;
}
v_reusejp_3635_:
{
return v___x_3636_;
}
}
}
}
else
{
lean_object* v_k_3642_; lean_object* v_v_3643_; lean_object* v___x_3645_; uint8_t v_isShared_3646_; uint8_t v_isSharedCheck_3667_; 
v_k_3642_ = lean_ctor_get(v___x_3524_, 1);
v_v_3643_ = lean_ctor_get(v___x_3524_, 2);
v_isSharedCheck_3667_ = !lean_is_exclusive(v___x_3524_);
if (v_isSharedCheck_3667_ == 0)
{
lean_object* v_unused_3668_; lean_object* v_unused_3669_; lean_object* v_unused_3670_; 
v_unused_3668_ = lean_ctor_get(v___x_3524_, 4);
lean_dec(v_unused_3668_);
v_unused_3669_ = lean_ctor_get(v___x_3524_, 3);
lean_dec(v_unused_3669_);
v_unused_3670_ = lean_ctor_get(v___x_3524_, 0);
lean_dec(v_unused_3670_);
v___x_3645_ = v___x_3524_;
v_isShared_3646_ = v_isSharedCheck_3667_;
goto v_resetjp_3644_;
}
else
{
lean_inc(v_v_3643_);
lean_inc(v_k_3642_);
lean_dec(v___x_3524_);
v___x_3645_ = lean_box(0);
v_isShared_3646_ = v_isSharedCheck_3667_;
goto v_resetjp_3644_;
}
v_resetjp_3644_:
{
lean_object* v_k_3647_; lean_object* v_v_3648_; lean_object* v___x_3650_; uint8_t v_isShared_3651_; uint8_t v_isSharedCheck_3663_; 
v_k_3647_ = lean_ctor_get(v_l_3621_, 1);
v_v_3648_ = lean_ctor_get(v_l_3621_, 2);
v_isSharedCheck_3663_ = !lean_is_exclusive(v_l_3621_);
if (v_isSharedCheck_3663_ == 0)
{
lean_object* v_unused_3664_; lean_object* v_unused_3665_; lean_object* v_unused_3666_; 
v_unused_3664_ = lean_ctor_get(v_l_3621_, 4);
lean_dec(v_unused_3664_);
v_unused_3665_ = lean_ctor_get(v_l_3621_, 3);
lean_dec(v_unused_3665_);
v_unused_3666_ = lean_ctor_get(v_l_3621_, 0);
lean_dec(v_unused_3666_);
v___x_3650_ = v_l_3621_;
v_isShared_3651_ = v_isSharedCheck_3663_;
goto v_resetjp_3649_;
}
else
{
lean_inc(v_v_3648_);
lean_inc(v_k_3647_);
lean_dec(v_l_3621_);
v___x_3650_ = lean_box(0);
v_isShared_3651_ = v_isSharedCheck_3663_;
goto v_resetjp_3649_;
}
v_resetjp_3649_:
{
lean_object* v___x_3652_; lean_object* v___x_3653_; lean_object* v___x_3655_; 
v___x_3652_ = lean_unsigned_to_nat(3u);
v___x_3653_ = lean_unsigned_to_nat(1u);
if (v_isShared_3651_ == 0)
{
lean_ctor_set(v___x_3650_, 4, v_r_3622_);
lean_ctor_set(v___x_3650_, 3, v_r_3622_);
lean_ctor_set(v___x_3650_, 2, v_v_3338_);
lean_ctor_set(v___x_3650_, 1, v_k_3337_);
lean_ctor_set(v___x_3650_, 0, v___x_3653_);
v___x_3655_ = v___x_3650_;
goto v_reusejp_3654_;
}
else
{
lean_object* v_reuseFailAlloc_3662_; 
v_reuseFailAlloc_3662_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3662_, 0, v___x_3653_);
lean_ctor_set(v_reuseFailAlloc_3662_, 1, v_k_3337_);
lean_ctor_set(v_reuseFailAlloc_3662_, 2, v_v_3338_);
lean_ctor_set(v_reuseFailAlloc_3662_, 3, v_r_3622_);
lean_ctor_set(v_reuseFailAlloc_3662_, 4, v_r_3622_);
v___x_3655_ = v_reuseFailAlloc_3662_;
goto v_reusejp_3654_;
}
v_reusejp_3654_:
{
lean_object* v___x_3657_; 
if (v_isShared_3646_ == 0)
{
lean_ctor_set(v___x_3645_, 3, v_r_3622_);
lean_ctor_set(v___x_3645_, 0, v___x_3653_);
v___x_3657_ = v___x_3645_;
goto v_reusejp_3656_;
}
else
{
lean_object* v_reuseFailAlloc_3661_; 
v_reuseFailAlloc_3661_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3661_, 0, v___x_3653_);
lean_ctor_set(v_reuseFailAlloc_3661_, 1, v_k_3642_);
lean_ctor_set(v_reuseFailAlloc_3661_, 2, v_v_3643_);
lean_ctor_set(v_reuseFailAlloc_3661_, 3, v_r_3622_);
lean_ctor_set(v_reuseFailAlloc_3661_, 4, v_r_3622_);
v___x_3657_ = v_reuseFailAlloc_3661_;
goto v_reusejp_3656_;
}
v_reusejp_3656_:
{
lean_object* v___x_3659_; 
if (v_isShared_3343_ == 0)
{
lean_ctor_set(v___x_3342_, 4, v___x_3657_);
lean_ctor_set(v___x_3342_, 3, v___x_3655_);
lean_ctor_set(v___x_3342_, 2, v_v_3648_);
lean_ctor_set(v___x_3342_, 1, v_k_3647_);
lean_ctor_set(v___x_3342_, 0, v___x_3652_);
v___x_3659_ = v___x_3342_;
goto v_reusejp_3658_;
}
else
{
lean_object* v_reuseFailAlloc_3660_; 
v_reuseFailAlloc_3660_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3660_, 0, v___x_3652_);
lean_ctor_set(v_reuseFailAlloc_3660_, 1, v_k_3647_);
lean_ctor_set(v_reuseFailAlloc_3660_, 2, v_v_3648_);
lean_ctor_set(v_reuseFailAlloc_3660_, 3, v___x_3655_);
lean_ctor_set(v_reuseFailAlloc_3660_, 4, v___x_3657_);
v___x_3659_ = v_reuseFailAlloc_3660_;
goto v_reusejp_3658_;
}
v_reusejp_3658_:
{
return v___x_3659_;
}
}
}
}
}
}
}
else
{
lean_object* v_r_3671_; 
v_r_3671_ = lean_ctor_get(v___x_3524_, 4);
lean_inc(v_r_3671_);
if (lean_obj_tag(v_r_3671_) == 0)
{
lean_object* v_k_3672_; lean_object* v_v_3673_; lean_object* v___x_3675_; uint8_t v_isShared_3676_; uint8_t v_isSharedCheck_3685_; 
v_k_3672_ = lean_ctor_get(v___x_3524_, 1);
v_v_3673_ = lean_ctor_get(v___x_3524_, 2);
v_isSharedCheck_3685_ = !lean_is_exclusive(v___x_3524_);
if (v_isSharedCheck_3685_ == 0)
{
lean_object* v_unused_3686_; lean_object* v_unused_3687_; lean_object* v_unused_3688_; 
v_unused_3686_ = lean_ctor_get(v___x_3524_, 4);
lean_dec(v_unused_3686_);
v_unused_3687_ = lean_ctor_get(v___x_3524_, 3);
lean_dec(v_unused_3687_);
v_unused_3688_ = lean_ctor_get(v___x_3524_, 0);
lean_dec(v_unused_3688_);
v___x_3675_ = v___x_3524_;
v_isShared_3676_ = v_isSharedCheck_3685_;
goto v_resetjp_3674_;
}
else
{
lean_inc(v_v_3673_);
lean_inc(v_k_3672_);
lean_dec(v___x_3524_);
v___x_3675_ = lean_box(0);
v_isShared_3676_ = v_isSharedCheck_3685_;
goto v_resetjp_3674_;
}
v_resetjp_3674_:
{
lean_object* v___x_3677_; lean_object* v___x_3678_; lean_object* v___x_3680_; 
v___x_3677_ = lean_unsigned_to_nat(3u);
v___x_3678_ = lean_unsigned_to_nat(1u);
if (v_isShared_3676_ == 0)
{
lean_ctor_set(v___x_3675_, 4, v_l_3621_);
lean_ctor_set(v___x_3675_, 2, v_v_3338_);
lean_ctor_set(v___x_3675_, 1, v_k_3337_);
lean_ctor_set(v___x_3675_, 0, v___x_3678_);
v___x_3680_ = v___x_3675_;
goto v_reusejp_3679_;
}
else
{
lean_object* v_reuseFailAlloc_3684_; 
v_reuseFailAlloc_3684_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3684_, 0, v___x_3678_);
lean_ctor_set(v_reuseFailAlloc_3684_, 1, v_k_3337_);
lean_ctor_set(v_reuseFailAlloc_3684_, 2, v_v_3338_);
lean_ctor_set(v_reuseFailAlloc_3684_, 3, v_l_3621_);
lean_ctor_set(v_reuseFailAlloc_3684_, 4, v_l_3621_);
v___x_3680_ = v_reuseFailAlloc_3684_;
goto v_reusejp_3679_;
}
v_reusejp_3679_:
{
lean_object* v___x_3682_; 
if (v_isShared_3343_ == 0)
{
lean_ctor_set(v___x_3342_, 4, v_r_3671_);
lean_ctor_set(v___x_3342_, 3, v___x_3680_);
lean_ctor_set(v___x_3342_, 2, v_v_3673_);
lean_ctor_set(v___x_3342_, 1, v_k_3672_);
lean_ctor_set(v___x_3342_, 0, v___x_3677_);
v___x_3682_ = v___x_3342_;
goto v_reusejp_3681_;
}
else
{
lean_object* v_reuseFailAlloc_3683_; 
v_reuseFailAlloc_3683_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3683_, 0, v___x_3677_);
lean_ctor_set(v_reuseFailAlloc_3683_, 1, v_k_3672_);
lean_ctor_set(v_reuseFailAlloc_3683_, 2, v_v_3673_);
lean_ctor_set(v_reuseFailAlloc_3683_, 3, v___x_3680_);
lean_ctor_set(v_reuseFailAlloc_3683_, 4, v_r_3671_);
v___x_3682_ = v_reuseFailAlloc_3683_;
goto v_reusejp_3681_;
}
v_reusejp_3681_:
{
return v___x_3682_;
}
}
}
}
else
{
lean_object* v___x_3689_; lean_object* v___x_3691_; 
v___x_3689_ = lean_unsigned_to_nat(2u);
if (v_isShared_3343_ == 0)
{
lean_ctor_set(v___x_3342_, 4, v___x_3524_);
lean_ctor_set(v___x_3342_, 3, v_r_3671_);
lean_ctor_set(v___x_3342_, 0, v___x_3689_);
v___x_3691_ = v___x_3342_;
goto v_reusejp_3690_;
}
else
{
lean_object* v_reuseFailAlloc_3692_; 
v_reuseFailAlloc_3692_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3692_, 0, v___x_3689_);
lean_ctor_set(v_reuseFailAlloc_3692_, 1, v_k_3337_);
lean_ctor_set(v_reuseFailAlloc_3692_, 2, v_v_3338_);
lean_ctor_set(v_reuseFailAlloc_3692_, 3, v_r_3671_);
lean_ctor_set(v_reuseFailAlloc_3692_, 4, v___x_3524_);
v___x_3691_ = v_reuseFailAlloc_3692_;
goto v_reusejp_3690_;
}
v_reusejp_3690_:
{
return v___x_3691_;
}
}
}
}
else
{
lean_object* v___x_3693_; lean_object* v___x_3695_; 
v___x_3693_ = lean_unsigned_to_nat(1u);
if (v_isShared_3343_ == 0)
{
lean_ctor_set(v___x_3342_, 4, v___x_3524_);
lean_ctor_set(v___x_3342_, 3, v___x_3524_);
lean_ctor_set(v___x_3342_, 0, v___x_3693_);
v___x_3695_ = v___x_3342_;
goto v_reusejp_3694_;
}
else
{
lean_object* v_reuseFailAlloc_3696_; 
v_reuseFailAlloc_3696_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3696_, 0, v___x_3693_);
lean_ctor_set(v_reuseFailAlloc_3696_, 1, v_k_3337_);
lean_ctor_set(v_reuseFailAlloc_3696_, 2, v_v_3338_);
lean_ctor_set(v_reuseFailAlloc_3696_, 3, v___x_3524_);
lean_ctor_set(v_reuseFailAlloc_3696_, 4, v___x_3524_);
v___x_3695_ = v_reuseFailAlloc_3696_;
goto v_reusejp_3694_;
}
v_reusejp_3694_:
{
return v___x_3695_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_3698_; lean_object* v___x_3699_; 
lean_dec_ref(v_cmp_3332_);
v___x_3698_ = lean_unsigned_to_nat(1u);
v___x_3699_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3699_, 0, v___x_3698_);
lean_ctor_set(v___x_3699_, 1, v_k_3333_);
lean_ctor_set(v___x_3699_, 2, v_v_3334_);
lean_ctor_set(v___x_3699_, 3, v_t_3335_);
lean_ctor_set(v___x_3699_, 4, v_t_3335_);
return v___x_3699_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__2___redArg(lean_object* v_cmp_3700_, lean_object* v_init_3701_, lean_object* v_x_3702_){
_start:
{
if (lean_obj_tag(v_x_3702_) == 0)
{
lean_object* v_k_3703_; lean_object* v_v_3704_; lean_object* v_l_3705_; lean_object* v_r_3706_; lean_object* v___x_3707_; lean_object* v_a_3708_; lean_object* v_r_3709_; 
v_k_3703_ = lean_ctor_get(v_x_3702_, 1);
lean_inc(v_k_3703_);
v_v_3704_ = lean_ctor_get(v_x_3702_, 2);
lean_inc(v_v_3704_);
v_l_3705_ = lean_ctor_get(v_x_3702_, 3);
lean_inc(v_l_3705_);
v_r_3706_ = lean_ctor_get(v_x_3702_, 4);
lean_inc(v_r_3706_);
lean_dec_ref_known(v_x_3702_, 5);
lean_inc_ref_n(v_cmp_3700_, 2);
v___x_3707_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__2___redArg(v_cmp_3700_, v_init_3701_, v_l_3705_);
v_a_3708_ = lean_ctor_get(v___x_3707_, 0);
lean_inc(v_a_3708_);
lean_dec_ref(v___x_3707_);
v_r_3709_ = l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg(v_cmp_3700_, v_k_3703_, v_v_3704_, v_a_3708_);
v_init_3701_ = v_r_3709_;
v_x_3702_ = v_r_3706_;
goto _start;
}
else
{
lean_object* v___x_3711_; 
lean_dec_ref(v_cmp_3700_);
v___x_3711_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3711_, 0, v_init_3701_);
return v___x_3711_;
}
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg(lean_object* v_cmp_3712_, lean_object* v_k_3713_, lean_object* v_t_3714_){
_start:
{
if (lean_obj_tag(v_t_3714_) == 0)
{
lean_object* v_k_3715_; lean_object* v_l_3716_; lean_object* v_r_3717_; lean_object* v___x_3718_; uint8_t v___x_3719_; 
v_k_3715_ = lean_ctor_get(v_t_3714_, 1);
lean_inc(v_k_3715_);
v_l_3716_ = lean_ctor_get(v_t_3714_, 3);
lean_inc(v_l_3716_);
v_r_3717_ = lean_ctor_get(v_t_3714_, 4);
lean_inc(v_r_3717_);
lean_dec_ref_known(v_t_3714_, 5);
lean_inc_ref(v_cmp_3712_);
lean_inc(v_k_3713_);
v___x_3718_ = lean_apply_2(v_cmp_3712_, v_k_3713_, v_k_3715_);
v___x_3719_ = lean_unbox(v___x_3718_);
switch(v___x_3719_)
{
case 0:
{
lean_dec(v_r_3717_);
v_t_3714_ = v_l_3716_;
goto _start;
}
case 1:
{
uint8_t v___x_3721_; 
lean_dec(v_r_3717_);
lean_dec(v_l_3716_);
lean_dec(v_k_3713_);
lean_dec_ref(v_cmp_3712_);
v___x_3721_ = 1;
return v___x_3721_;
}
default: 
{
lean_dec(v_l_3716_);
v_t_3714_ = v_r_3717_;
goto _start;
}
}
}
else
{
uint8_t v___x_3723_; 
lean_dec(v_k_3713_);
lean_dec_ref(v_cmp_3712_);
v___x_3723_ = 0;
return v___x_3723_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg___boxed(lean_object* v_cmp_3724_, lean_object* v_k_3725_, lean_object* v_t_3726_){
_start:
{
uint8_t v_res_3727_; lean_object* v_r_3728_; 
v_res_3727_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg(v_cmp_3724_, v_k_3725_, v_t_3726_);
v_r_3728_ = lean_box(v_res_3727_);
return v_r_3728_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__3___redArg(lean_object* v_cmp_3729_, lean_object* v_init_3730_, lean_object* v_x_3731_){
_start:
{
if (lean_obj_tag(v_x_3731_) == 0)
{
lean_object* v_k_3732_; lean_object* v_v_3733_; lean_object* v_l_3734_; lean_object* v_r_3735_; lean_object* v___x_3736_; lean_object* v_a_3737_; uint8_t v___x_3738_; 
v_k_3732_ = lean_ctor_get(v_x_3731_, 1);
lean_inc_n(v_k_3732_, 2);
v_v_3733_ = lean_ctor_get(v_x_3731_, 2);
lean_inc(v_v_3733_);
v_l_3734_ = lean_ctor_get(v_x_3731_, 3);
lean_inc(v_l_3734_);
v_r_3735_ = lean_ctor_get(v_x_3731_, 4);
lean_inc(v_r_3735_);
lean_dec_ref_known(v_x_3731_, 5);
lean_inc_ref_n(v_cmp_3729_, 2);
v___x_3736_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__3___redArg(v_cmp_3729_, v_init_3730_, v_l_3734_);
v_a_3737_ = lean_ctor_get(v___x_3736_, 0);
lean_inc_n(v_a_3737_, 2);
lean_dec_ref(v___x_3736_);
v___x_3738_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg(v_cmp_3729_, v_k_3732_, v_a_3737_);
if (v___x_3738_ == 0)
{
lean_object* v___x_3739_; 
lean_inc_ref(v_cmp_3729_);
v___x_3739_ = l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg(v_cmp_3729_, v_k_3732_, v_v_3733_, v_a_3737_);
v_init_3730_ = v___x_3739_;
v_x_3731_ = v_r_3735_;
goto _start;
}
else
{
lean_dec(v_v_3733_);
lean_dec(v_k_3732_);
v_init_3730_ = v_a_3737_;
v_x_3731_ = v_r_3735_;
goto _start;
}
}
else
{
lean_object* v___x_3742_; 
lean_dec_ref(v_cmp_3729_);
v___x_3742_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3742_, 0, v_init_3730_);
return v___x_3742_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0___redArg(lean_object* v_cmp_3743_, lean_object* v_t_u2081_3744_, lean_object* v_t_u2082_3745_){
_start:
{
lean_object* v___y_3747_; lean_object* v___y_3748_; lean_object* v___y_3755_; 
if (lean_obj_tag(v_t_u2081_3744_) == 0)
{
lean_object* v_size_3758_; 
v_size_3758_ = lean_ctor_get(v_t_u2081_3744_, 0);
lean_inc(v_size_3758_);
v___y_3755_ = v_size_3758_;
goto v___jp_3754_;
}
else
{
lean_object* v___x_3759_; 
v___x_3759_ = lean_unsigned_to_nat(0u);
v___y_3755_ = v___x_3759_;
goto v___jp_3754_;
}
v___jp_3746_:
{
uint8_t v___x_3749_; 
v___x_3749_ = lean_nat_dec_le(v___y_3747_, v___y_3748_);
lean_dec(v___y_3748_);
lean_dec(v___y_3747_);
if (v___x_3749_ == 0)
{
lean_object* v___x_3750_; lean_object* v_a_3751_; 
v___x_3750_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__2___redArg(v_cmp_3743_, v_t_u2081_3744_, v_t_u2082_3745_);
v_a_3751_ = lean_ctor_get(v___x_3750_, 0);
lean_inc(v_a_3751_);
lean_dec_ref(v___x_3750_);
return v_a_3751_;
}
else
{
lean_object* v___x_3752_; lean_object* v_a_3753_; 
v___x_3752_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__3___redArg(v_cmp_3743_, v_t_u2082_3745_, v_t_u2081_3744_);
v_a_3753_ = lean_ctor_get(v___x_3752_, 0);
lean_inc(v_a_3753_);
lean_dec_ref(v___x_3752_);
return v_a_3753_;
}
}
v___jp_3754_:
{
if (lean_obj_tag(v_t_u2082_3745_) == 0)
{
lean_object* v_size_3756_; 
v_size_3756_ = lean_ctor_get(v_t_u2082_3745_, 0);
lean_inc(v_size_3756_);
v___y_3747_ = v___y_3755_;
v___y_3748_ = v_size_3756_;
goto v___jp_3746_;
}
else
{
lean_object* v___x_3757_; 
v___x_3757_ = lean_unsigned_to_nat(0u);
v___y_3747_ = v___y_3755_;
v___y_3748_ = v___x_3757_;
goto v___jp_3746_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_union___redArg(lean_object* v_cmp_3760_, lean_object* v_t_u2081_3761_, lean_object* v_t_u2082_3762_){
_start:
{
lean_object* v___x_3763_; 
v___x_3763_ = l_Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0___redArg(v_cmp_3760_, v_t_u2081_3761_, v_t_u2082_3762_);
return v___x_3763_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_union(lean_object* v_00_u03b1_3764_, lean_object* v_00_u03b2_3765_, lean_object* v_cmp_3766_, lean_object* v_t_u2081_3767_, lean_object* v_t_u2082_3768_){
_start:
{
lean_object* v___x_3769_; 
v___x_3769_ = l_Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0___redArg(v_cmp_3766_, v_t_u2081_3767_, v_t_u2082_3768_);
return v___x_3769_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0(lean_object* v_00_u03b1_3770_, lean_object* v_cmp_3771_, lean_object* v_00_u03b2_3772_, lean_object* v_t_u2081_3773_, lean_object* v_t_u2082_3774_){
_start:
{
lean_object* v___x_3775_; 
v___x_3775_ = l_Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0___redArg(v_cmp_3771_, v_t_u2081_3773_, v_t_u2082_3774_);
return v___x_3775_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0_spec__1(lean_object* v_00_u03b1_3776_, lean_object* v_00_u03b2_3777_, lean_object* v_msg_3778_){
_start:
{
lean_object* v___x_3779_; 
v___x_3779_ = l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0_spec__1___redArg(v_msg_3778_);
return v___x_3779_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0(lean_object* v_00_u03b1_3780_, lean_object* v_cmp_3781_, lean_object* v_00_u03b2_3782_, lean_object* v_k_3783_, lean_object* v_v_3784_, lean_object* v_t_3785_){
_start:
{
lean_object* v___x_3786_; 
v___x_3786_ = l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg(v_cmp_3781_, v_k_3783_, v_v_3784_, v_t_3785_);
return v___x_3786_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1(lean_object* v_00_u03b1_3787_, lean_object* v_cmp_3788_, lean_object* v_00_u03b2_3789_, lean_object* v_k_3790_, lean_object* v_t_3791_){
_start:
{
uint8_t v___x_3792_; 
v___x_3792_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg(v_cmp_3788_, v_k_3790_, v_t_3791_);
return v___x_3792_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___boxed(lean_object* v_00_u03b1_3793_, lean_object* v_cmp_3794_, lean_object* v_00_u03b2_3795_, lean_object* v_k_3796_, lean_object* v_t_3797_){
_start:
{
uint8_t v_res_3798_; lean_object* v_r_3799_; 
v_res_3798_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1(v_00_u03b1_3793_, v_cmp_3794_, v_00_u03b2_3795_, v_k_3796_, v_t_3797_);
v_r_3799_ = lean_box(v_res_3798_);
return v_r_3799_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__2(lean_object* v_00_u03b1_3800_, lean_object* v_00_u03b2_3801_, lean_object* v_cmp_3802_, lean_object* v_init_3803_, lean_object* v_x_3804_){
_start:
{
lean_object* v___x_3805_; 
v___x_3805_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__2___redArg(v_cmp_3802_, v_init_3803_, v_x_3804_);
return v___x_3805_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__3(lean_object* v_00_u03b1_3806_, lean_object* v_00_u03b2_3807_, lean_object* v_cmp_3808_, lean_object* v_init_3809_, lean_object* v_x_3810_){
_start:
{
lean_object* v___x_3811_; 
v___x_3811_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__3___redArg(v_cmp_3808_, v_init_3809_, v_x_3810_);
return v___x_3811_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instUnion___redArg(lean_object* v_cmp_3812_){
_start:
{
lean_object* v___x_3813_; 
v___x_3813_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_union), 5, 3);
lean_closure_set(v___x_3813_, 0, lean_box(0));
lean_closure_set(v___x_3813_, 1, lean_box(0));
lean_closure_set(v___x_3813_, 2, v_cmp_3812_);
return v___x_3813_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instUnion(lean_object* v_00_u03b1_3814_, lean_object* v_00_u03b2_3815_, lean_object* v_cmp_3816_){
_start:
{
lean_object* v___x_3817_; 
v___x_3817_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_union), 5, 3);
lean_closure_set(v___x_3817_, 0, lean_box(0));
lean_closure_set(v___x_3817_, 1, lean_box(0));
lean_closure_set(v___x_3817_, 2, v_cmp_3816_);
return v___x_3817_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__0_spec__2___redArg(lean_object* v_cmp_3818_, lean_object* v_k_3819_, lean_object* v_v_3820_, lean_object* v_t_3821_){
_start:
{
if (lean_obj_tag(v_t_3821_) == 0)
{
lean_object* v_size_3822_; lean_object* v_k_3823_; lean_object* v_v_3824_; lean_object* v_l_3825_; lean_object* v_r_3826_; lean_object* v___x_3828_; uint8_t v_isShared_3829_; uint8_t v_isSharedCheck_4107_; 
v_size_3822_ = lean_ctor_get(v_t_3821_, 0);
v_k_3823_ = lean_ctor_get(v_t_3821_, 1);
v_v_3824_ = lean_ctor_get(v_t_3821_, 2);
v_l_3825_ = lean_ctor_get(v_t_3821_, 3);
v_r_3826_ = lean_ctor_get(v_t_3821_, 4);
v_isSharedCheck_4107_ = !lean_is_exclusive(v_t_3821_);
if (v_isSharedCheck_4107_ == 0)
{
v___x_3828_ = v_t_3821_;
v_isShared_3829_ = v_isSharedCheck_4107_;
goto v_resetjp_3827_;
}
else
{
lean_inc(v_r_3826_);
lean_inc(v_l_3825_);
lean_inc(v_v_3824_);
lean_inc(v_k_3823_);
lean_inc(v_size_3822_);
lean_dec(v_t_3821_);
v___x_3828_ = lean_box(0);
v_isShared_3829_ = v_isSharedCheck_4107_;
goto v_resetjp_3827_;
}
v_resetjp_3827_:
{
lean_object* v___x_3830_; uint8_t v___x_3831_; 
lean_inc_ref(v_cmp_3818_);
lean_inc(v_k_3823_);
lean_inc(v_k_3819_);
v___x_3830_ = lean_apply_2(v_cmp_3818_, v_k_3819_, v_k_3823_);
v___x_3831_ = lean_unbox(v___x_3830_);
switch(v___x_3831_)
{
case 0:
{
lean_object* v_impl_3832_; lean_object* v___x_3833_; 
lean_dec(v_size_3822_);
v_impl_3832_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__0_spec__2___redArg(v_cmp_3818_, v_k_3819_, v_v_3820_, v_l_3825_);
v___x_3833_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_r_3826_) == 0)
{
lean_object* v_size_3834_; lean_object* v_size_3835_; lean_object* v_k_3836_; lean_object* v_v_3837_; lean_object* v_l_3838_; lean_object* v_r_3839_; lean_object* v___x_3840_; lean_object* v___x_3841_; uint8_t v___x_3842_; 
v_size_3834_ = lean_ctor_get(v_r_3826_, 0);
v_size_3835_ = lean_ctor_get(v_impl_3832_, 0);
v_k_3836_ = lean_ctor_get(v_impl_3832_, 1);
v_v_3837_ = lean_ctor_get(v_impl_3832_, 2);
v_l_3838_ = lean_ctor_get(v_impl_3832_, 3);
v_r_3839_ = lean_ctor_get(v_impl_3832_, 4);
lean_inc(v_r_3839_);
v___x_3840_ = lean_unsigned_to_nat(3u);
v___x_3841_ = lean_nat_mul(v___x_3840_, v_size_3834_);
v___x_3842_ = lean_nat_dec_lt(v___x_3841_, v_size_3835_);
lean_dec(v___x_3841_);
if (v___x_3842_ == 0)
{
lean_object* v___x_3843_; lean_object* v___x_3844_; lean_object* v___x_3846_; 
lean_dec(v_r_3839_);
v___x_3843_ = lean_nat_add(v___x_3833_, v_size_3835_);
v___x_3844_ = lean_nat_add(v___x_3843_, v_size_3834_);
lean_dec(v___x_3843_);
if (v_isShared_3829_ == 0)
{
lean_ctor_set(v___x_3828_, 3, v_impl_3832_);
lean_ctor_set(v___x_3828_, 0, v___x_3844_);
v___x_3846_ = v___x_3828_;
goto v_reusejp_3845_;
}
else
{
lean_object* v_reuseFailAlloc_3847_; 
v_reuseFailAlloc_3847_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3847_, 0, v___x_3844_);
lean_ctor_set(v_reuseFailAlloc_3847_, 1, v_k_3823_);
lean_ctor_set(v_reuseFailAlloc_3847_, 2, v_v_3824_);
lean_ctor_set(v_reuseFailAlloc_3847_, 3, v_impl_3832_);
lean_ctor_set(v_reuseFailAlloc_3847_, 4, v_r_3826_);
v___x_3846_ = v_reuseFailAlloc_3847_;
goto v_reusejp_3845_;
}
v_reusejp_3845_:
{
return v___x_3846_;
}
}
else
{
lean_object* v___x_3849_; uint8_t v_isShared_3850_; uint8_t v_isSharedCheck_3913_; 
lean_inc(v_l_3838_);
lean_inc(v_v_3837_);
lean_inc(v_k_3836_);
lean_inc(v_size_3835_);
v_isSharedCheck_3913_ = !lean_is_exclusive(v_impl_3832_);
if (v_isSharedCheck_3913_ == 0)
{
lean_object* v_unused_3914_; lean_object* v_unused_3915_; lean_object* v_unused_3916_; lean_object* v_unused_3917_; lean_object* v_unused_3918_; 
v_unused_3914_ = lean_ctor_get(v_impl_3832_, 4);
lean_dec(v_unused_3914_);
v_unused_3915_ = lean_ctor_get(v_impl_3832_, 3);
lean_dec(v_unused_3915_);
v_unused_3916_ = lean_ctor_get(v_impl_3832_, 2);
lean_dec(v_unused_3916_);
v_unused_3917_ = lean_ctor_get(v_impl_3832_, 1);
lean_dec(v_unused_3917_);
v_unused_3918_ = lean_ctor_get(v_impl_3832_, 0);
lean_dec(v_unused_3918_);
v___x_3849_ = v_impl_3832_;
v_isShared_3850_ = v_isSharedCheck_3913_;
goto v_resetjp_3848_;
}
else
{
lean_dec(v_impl_3832_);
v___x_3849_ = lean_box(0);
v_isShared_3850_ = v_isSharedCheck_3913_;
goto v_resetjp_3848_;
}
v_resetjp_3848_:
{
lean_object* v_size_3851_; lean_object* v_size_3852_; lean_object* v_k_3853_; lean_object* v_v_3854_; lean_object* v_l_3855_; lean_object* v_r_3856_; lean_object* v___x_3857_; lean_object* v___x_3858_; uint8_t v___x_3859_; 
v_size_3851_ = lean_ctor_get(v_l_3838_, 0);
v_size_3852_ = lean_ctor_get(v_r_3839_, 0);
v_k_3853_ = lean_ctor_get(v_r_3839_, 1);
v_v_3854_ = lean_ctor_get(v_r_3839_, 2);
v_l_3855_ = lean_ctor_get(v_r_3839_, 3);
v_r_3856_ = lean_ctor_get(v_r_3839_, 4);
v___x_3857_ = lean_unsigned_to_nat(2u);
v___x_3858_ = lean_nat_mul(v___x_3857_, v_size_3851_);
v___x_3859_ = lean_nat_dec_lt(v_size_3852_, v___x_3858_);
lean_dec(v___x_3858_);
if (v___x_3859_ == 0)
{
lean_object* v___x_3861_; uint8_t v_isShared_3862_; uint8_t v_isSharedCheck_3888_; 
lean_inc(v_r_3856_);
lean_inc(v_l_3855_);
lean_inc(v_v_3854_);
lean_inc(v_k_3853_);
v_isSharedCheck_3888_ = !lean_is_exclusive(v_r_3839_);
if (v_isSharedCheck_3888_ == 0)
{
lean_object* v_unused_3889_; lean_object* v_unused_3890_; lean_object* v_unused_3891_; lean_object* v_unused_3892_; lean_object* v_unused_3893_; 
v_unused_3889_ = lean_ctor_get(v_r_3839_, 4);
lean_dec(v_unused_3889_);
v_unused_3890_ = lean_ctor_get(v_r_3839_, 3);
lean_dec(v_unused_3890_);
v_unused_3891_ = lean_ctor_get(v_r_3839_, 2);
lean_dec(v_unused_3891_);
v_unused_3892_ = lean_ctor_get(v_r_3839_, 1);
lean_dec(v_unused_3892_);
v_unused_3893_ = lean_ctor_get(v_r_3839_, 0);
lean_dec(v_unused_3893_);
v___x_3861_ = v_r_3839_;
v_isShared_3862_ = v_isSharedCheck_3888_;
goto v_resetjp_3860_;
}
else
{
lean_dec(v_r_3839_);
v___x_3861_ = lean_box(0);
v_isShared_3862_ = v_isSharedCheck_3888_;
goto v_resetjp_3860_;
}
v_resetjp_3860_:
{
lean_object* v___x_3863_; lean_object* v___x_3864_; lean_object* v___y_3866_; lean_object* v___y_3867_; lean_object* v___y_3868_; lean_object* v___x_3876_; lean_object* v___y_3878_; 
v___x_3863_ = lean_nat_add(v___x_3833_, v_size_3835_);
lean_dec(v_size_3835_);
v___x_3864_ = lean_nat_add(v___x_3863_, v_size_3834_);
lean_dec(v___x_3863_);
v___x_3876_ = lean_nat_add(v___x_3833_, v_size_3851_);
if (lean_obj_tag(v_l_3855_) == 0)
{
lean_object* v_size_3886_; 
v_size_3886_ = lean_ctor_get(v_l_3855_, 0);
lean_inc(v_size_3886_);
v___y_3878_ = v_size_3886_;
goto v___jp_3877_;
}
else
{
lean_object* v___x_3887_; 
v___x_3887_ = lean_unsigned_to_nat(0u);
v___y_3878_ = v___x_3887_;
goto v___jp_3877_;
}
v___jp_3865_:
{
lean_object* v___x_3869_; lean_object* v___x_3871_; 
v___x_3869_ = lean_nat_add(v___y_3867_, v___y_3868_);
lean_dec(v___y_3868_);
lean_dec(v___y_3867_);
if (v_isShared_3862_ == 0)
{
lean_ctor_set(v___x_3861_, 4, v_r_3826_);
lean_ctor_set(v___x_3861_, 3, v_r_3856_);
lean_ctor_set(v___x_3861_, 2, v_v_3824_);
lean_ctor_set(v___x_3861_, 1, v_k_3823_);
lean_ctor_set(v___x_3861_, 0, v___x_3869_);
v___x_3871_ = v___x_3861_;
goto v_reusejp_3870_;
}
else
{
lean_object* v_reuseFailAlloc_3875_; 
v_reuseFailAlloc_3875_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3875_, 0, v___x_3869_);
lean_ctor_set(v_reuseFailAlloc_3875_, 1, v_k_3823_);
lean_ctor_set(v_reuseFailAlloc_3875_, 2, v_v_3824_);
lean_ctor_set(v_reuseFailAlloc_3875_, 3, v_r_3856_);
lean_ctor_set(v_reuseFailAlloc_3875_, 4, v_r_3826_);
v___x_3871_ = v_reuseFailAlloc_3875_;
goto v_reusejp_3870_;
}
v_reusejp_3870_:
{
lean_object* v___x_3873_; 
if (v_isShared_3850_ == 0)
{
lean_ctor_set(v___x_3849_, 4, v___x_3871_);
lean_ctor_set(v___x_3849_, 3, v___y_3866_);
lean_ctor_set(v___x_3849_, 2, v_v_3854_);
lean_ctor_set(v___x_3849_, 1, v_k_3853_);
lean_ctor_set(v___x_3849_, 0, v___x_3864_);
v___x_3873_ = v___x_3849_;
goto v_reusejp_3872_;
}
else
{
lean_object* v_reuseFailAlloc_3874_; 
v_reuseFailAlloc_3874_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3874_, 0, v___x_3864_);
lean_ctor_set(v_reuseFailAlloc_3874_, 1, v_k_3853_);
lean_ctor_set(v_reuseFailAlloc_3874_, 2, v_v_3854_);
lean_ctor_set(v_reuseFailAlloc_3874_, 3, v___y_3866_);
lean_ctor_set(v_reuseFailAlloc_3874_, 4, v___x_3871_);
v___x_3873_ = v_reuseFailAlloc_3874_;
goto v_reusejp_3872_;
}
v_reusejp_3872_:
{
return v___x_3873_;
}
}
}
v___jp_3877_:
{
lean_object* v___x_3879_; lean_object* v___x_3881_; 
v___x_3879_ = lean_nat_add(v___x_3876_, v___y_3878_);
lean_dec(v___y_3878_);
lean_dec(v___x_3876_);
if (v_isShared_3829_ == 0)
{
lean_ctor_set(v___x_3828_, 4, v_l_3855_);
lean_ctor_set(v___x_3828_, 3, v_l_3838_);
lean_ctor_set(v___x_3828_, 2, v_v_3837_);
lean_ctor_set(v___x_3828_, 1, v_k_3836_);
lean_ctor_set(v___x_3828_, 0, v___x_3879_);
v___x_3881_ = v___x_3828_;
goto v_reusejp_3880_;
}
else
{
lean_object* v_reuseFailAlloc_3885_; 
v_reuseFailAlloc_3885_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3885_, 0, v___x_3879_);
lean_ctor_set(v_reuseFailAlloc_3885_, 1, v_k_3836_);
lean_ctor_set(v_reuseFailAlloc_3885_, 2, v_v_3837_);
lean_ctor_set(v_reuseFailAlloc_3885_, 3, v_l_3838_);
lean_ctor_set(v_reuseFailAlloc_3885_, 4, v_l_3855_);
v___x_3881_ = v_reuseFailAlloc_3885_;
goto v_reusejp_3880_;
}
v_reusejp_3880_:
{
lean_object* v___x_3882_; 
v___x_3882_ = lean_nat_add(v___x_3833_, v_size_3834_);
if (lean_obj_tag(v_r_3856_) == 0)
{
lean_object* v_size_3883_; 
v_size_3883_ = lean_ctor_get(v_r_3856_, 0);
lean_inc(v_size_3883_);
v___y_3866_ = v___x_3881_;
v___y_3867_ = v___x_3882_;
v___y_3868_ = v_size_3883_;
goto v___jp_3865_;
}
else
{
lean_object* v___x_3884_; 
v___x_3884_ = lean_unsigned_to_nat(0u);
v___y_3866_ = v___x_3881_;
v___y_3867_ = v___x_3882_;
v___y_3868_ = v___x_3884_;
goto v___jp_3865_;
}
}
}
}
}
else
{
lean_object* v___x_3894_; lean_object* v___x_3895_; lean_object* v___x_3896_; lean_object* v___x_3897_; lean_object* v___x_3899_; 
lean_del_object(v___x_3828_);
v___x_3894_ = lean_nat_add(v___x_3833_, v_size_3835_);
lean_dec(v_size_3835_);
v___x_3895_ = lean_nat_add(v___x_3894_, v_size_3834_);
lean_dec(v___x_3894_);
v___x_3896_ = lean_nat_add(v___x_3833_, v_size_3834_);
v___x_3897_ = lean_nat_add(v___x_3896_, v_size_3852_);
lean_dec(v___x_3896_);
lean_inc_ref(v_r_3826_);
if (v_isShared_3850_ == 0)
{
lean_ctor_set(v___x_3849_, 4, v_r_3826_);
lean_ctor_set(v___x_3849_, 3, v_r_3839_);
lean_ctor_set(v___x_3849_, 2, v_v_3824_);
lean_ctor_set(v___x_3849_, 1, v_k_3823_);
lean_ctor_set(v___x_3849_, 0, v___x_3897_);
v___x_3899_ = v___x_3849_;
goto v_reusejp_3898_;
}
else
{
lean_object* v_reuseFailAlloc_3912_; 
v_reuseFailAlloc_3912_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3912_, 0, v___x_3897_);
lean_ctor_set(v_reuseFailAlloc_3912_, 1, v_k_3823_);
lean_ctor_set(v_reuseFailAlloc_3912_, 2, v_v_3824_);
lean_ctor_set(v_reuseFailAlloc_3912_, 3, v_r_3839_);
lean_ctor_set(v_reuseFailAlloc_3912_, 4, v_r_3826_);
v___x_3899_ = v_reuseFailAlloc_3912_;
goto v_reusejp_3898_;
}
v_reusejp_3898_:
{
lean_object* v___x_3901_; uint8_t v_isShared_3902_; uint8_t v_isSharedCheck_3906_; 
v_isSharedCheck_3906_ = !lean_is_exclusive(v_r_3826_);
if (v_isSharedCheck_3906_ == 0)
{
lean_object* v_unused_3907_; lean_object* v_unused_3908_; lean_object* v_unused_3909_; lean_object* v_unused_3910_; lean_object* v_unused_3911_; 
v_unused_3907_ = lean_ctor_get(v_r_3826_, 4);
lean_dec(v_unused_3907_);
v_unused_3908_ = lean_ctor_get(v_r_3826_, 3);
lean_dec(v_unused_3908_);
v_unused_3909_ = lean_ctor_get(v_r_3826_, 2);
lean_dec(v_unused_3909_);
v_unused_3910_ = lean_ctor_get(v_r_3826_, 1);
lean_dec(v_unused_3910_);
v_unused_3911_ = lean_ctor_get(v_r_3826_, 0);
lean_dec(v_unused_3911_);
v___x_3901_ = v_r_3826_;
v_isShared_3902_ = v_isSharedCheck_3906_;
goto v_resetjp_3900_;
}
else
{
lean_dec(v_r_3826_);
v___x_3901_ = lean_box(0);
v_isShared_3902_ = v_isSharedCheck_3906_;
goto v_resetjp_3900_;
}
v_resetjp_3900_:
{
lean_object* v___x_3904_; 
if (v_isShared_3902_ == 0)
{
lean_ctor_set(v___x_3901_, 4, v___x_3899_);
lean_ctor_set(v___x_3901_, 3, v_l_3838_);
lean_ctor_set(v___x_3901_, 2, v_v_3837_);
lean_ctor_set(v___x_3901_, 1, v_k_3836_);
lean_ctor_set(v___x_3901_, 0, v___x_3895_);
v___x_3904_ = v___x_3901_;
goto v_reusejp_3903_;
}
else
{
lean_object* v_reuseFailAlloc_3905_; 
v_reuseFailAlloc_3905_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3905_, 0, v___x_3895_);
lean_ctor_set(v_reuseFailAlloc_3905_, 1, v_k_3836_);
lean_ctor_set(v_reuseFailAlloc_3905_, 2, v_v_3837_);
lean_ctor_set(v_reuseFailAlloc_3905_, 3, v_l_3838_);
lean_ctor_set(v_reuseFailAlloc_3905_, 4, v___x_3899_);
v___x_3904_ = v_reuseFailAlloc_3905_;
goto v_reusejp_3903_;
}
v_reusejp_3903_:
{
return v___x_3904_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_3919_; 
v_l_3919_ = lean_ctor_get(v_impl_3832_, 3);
if (lean_obj_tag(v_l_3919_) == 0)
{
lean_object* v_r_3920_; lean_object* v_k_3921_; lean_object* v_v_3922_; lean_object* v___x_3924_; uint8_t v_isShared_3925_; uint8_t v_isSharedCheck_3933_; 
lean_inc_ref(v_l_3919_);
v_r_3920_ = lean_ctor_get(v_impl_3832_, 4);
v_k_3921_ = lean_ctor_get(v_impl_3832_, 1);
v_v_3922_ = lean_ctor_get(v_impl_3832_, 2);
v_isSharedCheck_3933_ = !lean_is_exclusive(v_impl_3832_);
if (v_isSharedCheck_3933_ == 0)
{
lean_object* v_unused_3934_; lean_object* v_unused_3935_; 
v_unused_3934_ = lean_ctor_get(v_impl_3832_, 3);
lean_dec(v_unused_3934_);
v_unused_3935_ = lean_ctor_get(v_impl_3832_, 0);
lean_dec(v_unused_3935_);
v___x_3924_ = v_impl_3832_;
v_isShared_3925_ = v_isSharedCheck_3933_;
goto v_resetjp_3923_;
}
else
{
lean_inc(v_r_3920_);
lean_inc(v_v_3922_);
lean_inc(v_k_3921_);
lean_dec(v_impl_3832_);
v___x_3924_ = lean_box(0);
v_isShared_3925_ = v_isSharedCheck_3933_;
goto v_resetjp_3923_;
}
v_resetjp_3923_:
{
lean_object* v___x_3926_; lean_object* v___x_3928_; 
v___x_3926_ = lean_unsigned_to_nat(3u);
lean_inc(v_r_3920_);
if (v_isShared_3925_ == 0)
{
lean_ctor_set(v___x_3924_, 3, v_r_3920_);
lean_ctor_set(v___x_3924_, 2, v_v_3824_);
lean_ctor_set(v___x_3924_, 1, v_k_3823_);
lean_ctor_set(v___x_3924_, 0, v___x_3833_);
v___x_3928_ = v___x_3924_;
goto v_reusejp_3927_;
}
else
{
lean_object* v_reuseFailAlloc_3932_; 
v_reuseFailAlloc_3932_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3932_, 0, v___x_3833_);
lean_ctor_set(v_reuseFailAlloc_3932_, 1, v_k_3823_);
lean_ctor_set(v_reuseFailAlloc_3932_, 2, v_v_3824_);
lean_ctor_set(v_reuseFailAlloc_3932_, 3, v_r_3920_);
lean_ctor_set(v_reuseFailAlloc_3932_, 4, v_r_3920_);
v___x_3928_ = v_reuseFailAlloc_3932_;
goto v_reusejp_3927_;
}
v_reusejp_3927_:
{
lean_object* v___x_3930_; 
if (v_isShared_3829_ == 0)
{
lean_ctor_set(v___x_3828_, 4, v___x_3928_);
lean_ctor_set(v___x_3828_, 3, v_l_3919_);
lean_ctor_set(v___x_3828_, 2, v_v_3922_);
lean_ctor_set(v___x_3828_, 1, v_k_3921_);
lean_ctor_set(v___x_3828_, 0, v___x_3926_);
v___x_3930_ = v___x_3828_;
goto v_reusejp_3929_;
}
else
{
lean_object* v_reuseFailAlloc_3931_; 
v_reuseFailAlloc_3931_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3931_, 0, v___x_3926_);
lean_ctor_set(v_reuseFailAlloc_3931_, 1, v_k_3921_);
lean_ctor_set(v_reuseFailAlloc_3931_, 2, v_v_3922_);
lean_ctor_set(v_reuseFailAlloc_3931_, 3, v_l_3919_);
lean_ctor_set(v_reuseFailAlloc_3931_, 4, v___x_3928_);
v___x_3930_ = v_reuseFailAlloc_3931_;
goto v_reusejp_3929_;
}
v_reusejp_3929_:
{
return v___x_3930_;
}
}
}
}
else
{
lean_object* v_r_3936_; 
v_r_3936_ = lean_ctor_get(v_impl_3832_, 4);
lean_inc(v_r_3936_);
if (lean_obj_tag(v_r_3936_) == 0)
{
lean_object* v_k_3937_; lean_object* v_v_3938_; lean_object* v___x_3940_; uint8_t v_isShared_3941_; uint8_t v_isSharedCheck_3961_; 
lean_inc(v_l_3919_);
v_k_3937_ = lean_ctor_get(v_impl_3832_, 1);
v_v_3938_ = lean_ctor_get(v_impl_3832_, 2);
v_isSharedCheck_3961_ = !lean_is_exclusive(v_impl_3832_);
if (v_isSharedCheck_3961_ == 0)
{
lean_object* v_unused_3962_; lean_object* v_unused_3963_; lean_object* v_unused_3964_; 
v_unused_3962_ = lean_ctor_get(v_impl_3832_, 4);
lean_dec(v_unused_3962_);
v_unused_3963_ = lean_ctor_get(v_impl_3832_, 3);
lean_dec(v_unused_3963_);
v_unused_3964_ = lean_ctor_get(v_impl_3832_, 0);
lean_dec(v_unused_3964_);
v___x_3940_ = v_impl_3832_;
v_isShared_3941_ = v_isSharedCheck_3961_;
goto v_resetjp_3939_;
}
else
{
lean_inc(v_v_3938_);
lean_inc(v_k_3937_);
lean_dec(v_impl_3832_);
v___x_3940_ = lean_box(0);
v_isShared_3941_ = v_isSharedCheck_3961_;
goto v_resetjp_3939_;
}
v_resetjp_3939_:
{
lean_object* v_k_3942_; lean_object* v_v_3943_; lean_object* v___x_3945_; uint8_t v_isShared_3946_; uint8_t v_isSharedCheck_3957_; 
v_k_3942_ = lean_ctor_get(v_r_3936_, 1);
v_v_3943_ = lean_ctor_get(v_r_3936_, 2);
v_isSharedCheck_3957_ = !lean_is_exclusive(v_r_3936_);
if (v_isSharedCheck_3957_ == 0)
{
lean_object* v_unused_3958_; lean_object* v_unused_3959_; lean_object* v_unused_3960_; 
v_unused_3958_ = lean_ctor_get(v_r_3936_, 4);
lean_dec(v_unused_3958_);
v_unused_3959_ = lean_ctor_get(v_r_3936_, 3);
lean_dec(v_unused_3959_);
v_unused_3960_ = lean_ctor_get(v_r_3936_, 0);
lean_dec(v_unused_3960_);
v___x_3945_ = v_r_3936_;
v_isShared_3946_ = v_isSharedCheck_3957_;
goto v_resetjp_3944_;
}
else
{
lean_inc(v_v_3943_);
lean_inc(v_k_3942_);
lean_dec(v_r_3936_);
v___x_3945_ = lean_box(0);
v_isShared_3946_ = v_isSharedCheck_3957_;
goto v_resetjp_3944_;
}
v_resetjp_3944_:
{
lean_object* v___x_3947_; lean_object* v___x_3949_; 
v___x_3947_ = lean_unsigned_to_nat(3u);
if (v_isShared_3946_ == 0)
{
lean_ctor_set(v___x_3945_, 4, v_l_3919_);
lean_ctor_set(v___x_3945_, 3, v_l_3919_);
lean_ctor_set(v___x_3945_, 2, v_v_3938_);
lean_ctor_set(v___x_3945_, 1, v_k_3937_);
lean_ctor_set(v___x_3945_, 0, v___x_3833_);
v___x_3949_ = v___x_3945_;
goto v_reusejp_3948_;
}
else
{
lean_object* v_reuseFailAlloc_3956_; 
v_reuseFailAlloc_3956_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3956_, 0, v___x_3833_);
lean_ctor_set(v_reuseFailAlloc_3956_, 1, v_k_3937_);
lean_ctor_set(v_reuseFailAlloc_3956_, 2, v_v_3938_);
lean_ctor_set(v_reuseFailAlloc_3956_, 3, v_l_3919_);
lean_ctor_set(v_reuseFailAlloc_3956_, 4, v_l_3919_);
v___x_3949_ = v_reuseFailAlloc_3956_;
goto v_reusejp_3948_;
}
v_reusejp_3948_:
{
lean_object* v___x_3951_; 
if (v_isShared_3941_ == 0)
{
lean_ctor_set(v___x_3940_, 4, v_l_3919_);
lean_ctor_set(v___x_3940_, 2, v_v_3824_);
lean_ctor_set(v___x_3940_, 1, v_k_3823_);
lean_ctor_set(v___x_3940_, 0, v___x_3833_);
v___x_3951_ = v___x_3940_;
goto v_reusejp_3950_;
}
else
{
lean_object* v_reuseFailAlloc_3955_; 
v_reuseFailAlloc_3955_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3955_, 0, v___x_3833_);
lean_ctor_set(v_reuseFailAlloc_3955_, 1, v_k_3823_);
lean_ctor_set(v_reuseFailAlloc_3955_, 2, v_v_3824_);
lean_ctor_set(v_reuseFailAlloc_3955_, 3, v_l_3919_);
lean_ctor_set(v_reuseFailAlloc_3955_, 4, v_l_3919_);
v___x_3951_ = v_reuseFailAlloc_3955_;
goto v_reusejp_3950_;
}
v_reusejp_3950_:
{
lean_object* v___x_3953_; 
if (v_isShared_3829_ == 0)
{
lean_ctor_set(v___x_3828_, 4, v___x_3951_);
lean_ctor_set(v___x_3828_, 3, v___x_3949_);
lean_ctor_set(v___x_3828_, 2, v_v_3943_);
lean_ctor_set(v___x_3828_, 1, v_k_3942_);
lean_ctor_set(v___x_3828_, 0, v___x_3947_);
v___x_3953_ = v___x_3828_;
goto v_reusejp_3952_;
}
else
{
lean_object* v_reuseFailAlloc_3954_; 
v_reuseFailAlloc_3954_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3954_, 0, v___x_3947_);
lean_ctor_set(v_reuseFailAlloc_3954_, 1, v_k_3942_);
lean_ctor_set(v_reuseFailAlloc_3954_, 2, v_v_3943_);
lean_ctor_set(v_reuseFailAlloc_3954_, 3, v___x_3949_);
lean_ctor_set(v_reuseFailAlloc_3954_, 4, v___x_3951_);
v___x_3953_ = v_reuseFailAlloc_3954_;
goto v_reusejp_3952_;
}
v_reusejp_3952_:
{
return v___x_3953_;
}
}
}
}
}
}
else
{
lean_object* v___x_3965_; lean_object* v___x_3967_; 
v___x_3965_ = lean_unsigned_to_nat(2u);
if (v_isShared_3829_ == 0)
{
lean_ctor_set(v___x_3828_, 4, v_r_3936_);
lean_ctor_set(v___x_3828_, 3, v_impl_3832_);
lean_ctor_set(v___x_3828_, 0, v___x_3965_);
v___x_3967_ = v___x_3828_;
goto v_reusejp_3966_;
}
else
{
lean_object* v_reuseFailAlloc_3968_; 
v_reuseFailAlloc_3968_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3968_, 0, v___x_3965_);
lean_ctor_set(v_reuseFailAlloc_3968_, 1, v_k_3823_);
lean_ctor_set(v_reuseFailAlloc_3968_, 2, v_v_3824_);
lean_ctor_set(v_reuseFailAlloc_3968_, 3, v_impl_3832_);
lean_ctor_set(v_reuseFailAlloc_3968_, 4, v_r_3936_);
v___x_3967_ = v_reuseFailAlloc_3968_;
goto v_reusejp_3966_;
}
v_reusejp_3966_:
{
return v___x_3967_;
}
}
}
}
}
case 1:
{
lean_object* v___x_3970_; 
lean_dec(v_v_3824_);
lean_dec(v_k_3823_);
lean_dec_ref(v_cmp_3818_);
if (v_isShared_3829_ == 0)
{
lean_ctor_set(v___x_3828_, 2, v_v_3820_);
lean_ctor_set(v___x_3828_, 1, v_k_3819_);
v___x_3970_ = v___x_3828_;
goto v_reusejp_3969_;
}
else
{
lean_object* v_reuseFailAlloc_3971_; 
v_reuseFailAlloc_3971_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3971_, 0, v_size_3822_);
lean_ctor_set(v_reuseFailAlloc_3971_, 1, v_k_3819_);
lean_ctor_set(v_reuseFailAlloc_3971_, 2, v_v_3820_);
lean_ctor_set(v_reuseFailAlloc_3971_, 3, v_l_3825_);
lean_ctor_set(v_reuseFailAlloc_3971_, 4, v_r_3826_);
v___x_3970_ = v_reuseFailAlloc_3971_;
goto v_reusejp_3969_;
}
v_reusejp_3969_:
{
return v___x_3970_;
}
}
default: 
{
lean_object* v_impl_3972_; lean_object* v___x_3973_; 
lean_dec(v_size_3822_);
v_impl_3972_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__0_spec__2___redArg(v_cmp_3818_, v_k_3819_, v_v_3820_, v_r_3826_);
v___x_3973_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_l_3825_) == 0)
{
lean_object* v_size_3974_; lean_object* v_size_3975_; lean_object* v_k_3976_; lean_object* v_v_3977_; lean_object* v_l_3978_; lean_object* v_r_3979_; lean_object* v___x_3980_; lean_object* v___x_3981_; uint8_t v___x_3982_; 
v_size_3974_ = lean_ctor_get(v_l_3825_, 0);
v_size_3975_ = lean_ctor_get(v_impl_3972_, 0);
v_k_3976_ = lean_ctor_get(v_impl_3972_, 1);
v_v_3977_ = lean_ctor_get(v_impl_3972_, 2);
v_l_3978_ = lean_ctor_get(v_impl_3972_, 3);
lean_inc(v_l_3978_);
v_r_3979_ = lean_ctor_get(v_impl_3972_, 4);
v___x_3980_ = lean_unsigned_to_nat(3u);
v___x_3981_ = lean_nat_mul(v___x_3980_, v_size_3974_);
v___x_3982_ = lean_nat_dec_lt(v___x_3981_, v_size_3975_);
lean_dec(v___x_3981_);
if (v___x_3982_ == 0)
{
lean_object* v___x_3983_; lean_object* v___x_3984_; lean_object* v___x_3986_; 
lean_dec(v_l_3978_);
v___x_3983_ = lean_nat_add(v___x_3973_, v_size_3974_);
v___x_3984_ = lean_nat_add(v___x_3983_, v_size_3975_);
lean_dec(v___x_3983_);
if (v_isShared_3829_ == 0)
{
lean_ctor_set(v___x_3828_, 4, v_impl_3972_);
lean_ctor_set(v___x_3828_, 0, v___x_3984_);
v___x_3986_ = v___x_3828_;
goto v_reusejp_3985_;
}
else
{
lean_object* v_reuseFailAlloc_3987_; 
v_reuseFailAlloc_3987_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3987_, 0, v___x_3984_);
lean_ctor_set(v_reuseFailAlloc_3987_, 1, v_k_3823_);
lean_ctor_set(v_reuseFailAlloc_3987_, 2, v_v_3824_);
lean_ctor_set(v_reuseFailAlloc_3987_, 3, v_l_3825_);
lean_ctor_set(v_reuseFailAlloc_3987_, 4, v_impl_3972_);
v___x_3986_ = v_reuseFailAlloc_3987_;
goto v_reusejp_3985_;
}
v_reusejp_3985_:
{
return v___x_3986_;
}
}
else
{
lean_object* v___x_3989_; uint8_t v_isShared_3990_; uint8_t v_isSharedCheck_4051_; 
lean_inc(v_r_3979_);
lean_inc(v_v_3977_);
lean_inc(v_k_3976_);
lean_inc(v_size_3975_);
v_isSharedCheck_4051_ = !lean_is_exclusive(v_impl_3972_);
if (v_isSharedCheck_4051_ == 0)
{
lean_object* v_unused_4052_; lean_object* v_unused_4053_; lean_object* v_unused_4054_; lean_object* v_unused_4055_; lean_object* v_unused_4056_; 
v_unused_4052_ = lean_ctor_get(v_impl_3972_, 4);
lean_dec(v_unused_4052_);
v_unused_4053_ = lean_ctor_get(v_impl_3972_, 3);
lean_dec(v_unused_4053_);
v_unused_4054_ = lean_ctor_get(v_impl_3972_, 2);
lean_dec(v_unused_4054_);
v_unused_4055_ = lean_ctor_get(v_impl_3972_, 1);
lean_dec(v_unused_4055_);
v_unused_4056_ = lean_ctor_get(v_impl_3972_, 0);
lean_dec(v_unused_4056_);
v___x_3989_ = v_impl_3972_;
v_isShared_3990_ = v_isSharedCheck_4051_;
goto v_resetjp_3988_;
}
else
{
lean_dec(v_impl_3972_);
v___x_3989_ = lean_box(0);
v_isShared_3990_ = v_isSharedCheck_4051_;
goto v_resetjp_3988_;
}
v_resetjp_3988_:
{
lean_object* v_size_3991_; lean_object* v_k_3992_; lean_object* v_v_3993_; lean_object* v_l_3994_; lean_object* v_r_3995_; lean_object* v_size_3996_; lean_object* v___x_3997_; lean_object* v___x_3998_; uint8_t v___x_3999_; 
v_size_3991_ = lean_ctor_get(v_l_3978_, 0);
v_k_3992_ = lean_ctor_get(v_l_3978_, 1);
v_v_3993_ = lean_ctor_get(v_l_3978_, 2);
v_l_3994_ = lean_ctor_get(v_l_3978_, 3);
v_r_3995_ = lean_ctor_get(v_l_3978_, 4);
v_size_3996_ = lean_ctor_get(v_r_3979_, 0);
v___x_3997_ = lean_unsigned_to_nat(2u);
v___x_3998_ = lean_nat_mul(v___x_3997_, v_size_3996_);
v___x_3999_ = lean_nat_dec_lt(v_size_3991_, v___x_3998_);
lean_dec(v___x_3998_);
if (v___x_3999_ == 0)
{
lean_object* v___x_4001_; uint8_t v_isShared_4002_; uint8_t v_isSharedCheck_4027_; 
lean_inc(v_r_3995_);
lean_inc(v_l_3994_);
lean_inc(v_v_3993_);
lean_inc(v_k_3992_);
v_isSharedCheck_4027_ = !lean_is_exclusive(v_l_3978_);
if (v_isSharedCheck_4027_ == 0)
{
lean_object* v_unused_4028_; lean_object* v_unused_4029_; lean_object* v_unused_4030_; lean_object* v_unused_4031_; lean_object* v_unused_4032_; 
v_unused_4028_ = lean_ctor_get(v_l_3978_, 4);
lean_dec(v_unused_4028_);
v_unused_4029_ = lean_ctor_get(v_l_3978_, 3);
lean_dec(v_unused_4029_);
v_unused_4030_ = lean_ctor_get(v_l_3978_, 2);
lean_dec(v_unused_4030_);
v_unused_4031_ = lean_ctor_get(v_l_3978_, 1);
lean_dec(v_unused_4031_);
v_unused_4032_ = lean_ctor_get(v_l_3978_, 0);
lean_dec(v_unused_4032_);
v___x_4001_ = v_l_3978_;
v_isShared_4002_ = v_isSharedCheck_4027_;
goto v_resetjp_4000_;
}
else
{
lean_dec(v_l_3978_);
v___x_4001_ = lean_box(0);
v_isShared_4002_ = v_isSharedCheck_4027_;
goto v_resetjp_4000_;
}
v_resetjp_4000_:
{
lean_object* v___x_4003_; lean_object* v___x_4004_; lean_object* v___y_4006_; lean_object* v___y_4007_; lean_object* v___y_4008_; lean_object* v___y_4017_; 
v___x_4003_ = lean_nat_add(v___x_3973_, v_size_3974_);
v___x_4004_ = lean_nat_add(v___x_4003_, v_size_3975_);
lean_dec(v_size_3975_);
if (lean_obj_tag(v_l_3994_) == 0)
{
lean_object* v_size_4025_; 
v_size_4025_ = lean_ctor_get(v_l_3994_, 0);
lean_inc(v_size_4025_);
v___y_4017_ = v_size_4025_;
goto v___jp_4016_;
}
else
{
lean_object* v___x_4026_; 
v___x_4026_ = lean_unsigned_to_nat(0u);
v___y_4017_ = v___x_4026_;
goto v___jp_4016_;
}
v___jp_4005_:
{
lean_object* v___x_4009_; lean_object* v___x_4011_; 
v___x_4009_ = lean_nat_add(v___y_4007_, v___y_4008_);
lean_dec(v___y_4008_);
lean_dec(v___y_4007_);
if (v_isShared_4002_ == 0)
{
lean_ctor_set(v___x_4001_, 4, v_r_3979_);
lean_ctor_set(v___x_4001_, 3, v_r_3995_);
lean_ctor_set(v___x_4001_, 2, v_v_3977_);
lean_ctor_set(v___x_4001_, 1, v_k_3976_);
lean_ctor_set(v___x_4001_, 0, v___x_4009_);
v___x_4011_ = v___x_4001_;
goto v_reusejp_4010_;
}
else
{
lean_object* v_reuseFailAlloc_4015_; 
v_reuseFailAlloc_4015_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4015_, 0, v___x_4009_);
lean_ctor_set(v_reuseFailAlloc_4015_, 1, v_k_3976_);
lean_ctor_set(v_reuseFailAlloc_4015_, 2, v_v_3977_);
lean_ctor_set(v_reuseFailAlloc_4015_, 3, v_r_3995_);
lean_ctor_set(v_reuseFailAlloc_4015_, 4, v_r_3979_);
v___x_4011_ = v_reuseFailAlloc_4015_;
goto v_reusejp_4010_;
}
v_reusejp_4010_:
{
lean_object* v___x_4013_; 
if (v_isShared_3990_ == 0)
{
lean_ctor_set(v___x_3989_, 4, v___x_4011_);
lean_ctor_set(v___x_3989_, 3, v___y_4006_);
lean_ctor_set(v___x_3989_, 2, v_v_3993_);
lean_ctor_set(v___x_3989_, 1, v_k_3992_);
lean_ctor_set(v___x_3989_, 0, v___x_4004_);
v___x_4013_ = v___x_3989_;
goto v_reusejp_4012_;
}
else
{
lean_object* v_reuseFailAlloc_4014_; 
v_reuseFailAlloc_4014_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4014_, 0, v___x_4004_);
lean_ctor_set(v_reuseFailAlloc_4014_, 1, v_k_3992_);
lean_ctor_set(v_reuseFailAlloc_4014_, 2, v_v_3993_);
lean_ctor_set(v_reuseFailAlloc_4014_, 3, v___y_4006_);
lean_ctor_set(v_reuseFailAlloc_4014_, 4, v___x_4011_);
v___x_4013_ = v_reuseFailAlloc_4014_;
goto v_reusejp_4012_;
}
v_reusejp_4012_:
{
return v___x_4013_;
}
}
}
v___jp_4016_:
{
lean_object* v___x_4018_; lean_object* v___x_4020_; 
v___x_4018_ = lean_nat_add(v___x_4003_, v___y_4017_);
lean_dec(v___y_4017_);
lean_dec(v___x_4003_);
if (v_isShared_3829_ == 0)
{
lean_ctor_set(v___x_3828_, 4, v_l_3994_);
lean_ctor_set(v___x_3828_, 0, v___x_4018_);
v___x_4020_ = v___x_3828_;
goto v_reusejp_4019_;
}
else
{
lean_object* v_reuseFailAlloc_4024_; 
v_reuseFailAlloc_4024_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4024_, 0, v___x_4018_);
lean_ctor_set(v_reuseFailAlloc_4024_, 1, v_k_3823_);
lean_ctor_set(v_reuseFailAlloc_4024_, 2, v_v_3824_);
lean_ctor_set(v_reuseFailAlloc_4024_, 3, v_l_3825_);
lean_ctor_set(v_reuseFailAlloc_4024_, 4, v_l_3994_);
v___x_4020_ = v_reuseFailAlloc_4024_;
goto v_reusejp_4019_;
}
v_reusejp_4019_:
{
lean_object* v___x_4021_; 
v___x_4021_ = lean_nat_add(v___x_3973_, v_size_3996_);
if (lean_obj_tag(v_r_3995_) == 0)
{
lean_object* v_size_4022_; 
v_size_4022_ = lean_ctor_get(v_r_3995_, 0);
lean_inc(v_size_4022_);
v___y_4006_ = v___x_4020_;
v___y_4007_ = v___x_4021_;
v___y_4008_ = v_size_4022_;
goto v___jp_4005_;
}
else
{
lean_object* v___x_4023_; 
v___x_4023_ = lean_unsigned_to_nat(0u);
v___y_4006_ = v___x_4020_;
v___y_4007_ = v___x_4021_;
v___y_4008_ = v___x_4023_;
goto v___jp_4005_;
}
}
}
}
}
else
{
lean_object* v___x_4033_; lean_object* v___x_4034_; lean_object* v___x_4035_; lean_object* v___x_4037_; 
lean_del_object(v___x_3828_);
v___x_4033_ = lean_nat_add(v___x_3973_, v_size_3974_);
v___x_4034_ = lean_nat_add(v___x_4033_, v_size_3975_);
lean_dec(v_size_3975_);
v___x_4035_ = lean_nat_add(v___x_4033_, v_size_3991_);
lean_dec(v___x_4033_);
lean_inc_ref(v_l_3825_);
if (v_isShared_3990_ == 0)
{
lean_ctor_set(v___x_3989_, 4, v_l_3978_);
lean_ctor_set(v___x_3989_, 3, v_l_3825_);
lean_ctor_set(v___x_3989_, 2, v_v_3824_);
lean_ctor_set(v___x_3989_, 1, v_k_3823_);
lean_ctor_set(v___x_3989_, 0, v___x_4035_);
v___x_4037_ = v___x_3989_;
goto v_reusejp_4036_;
}
else
{
lean_object* v_reuseFailAlloc_4050_; 
v_reuseFailAlloc_4050_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4050_, 0, v___x_4035_);
lean_ctor_set(v_reuseFailAlloc_4050_, 1, v_k_3823_);
lean_ctor_set(v_reuseFailAlloc_4050_, 2, v_v_3824_);
lean_ctor_set(v_reuseFailAlloc_4050_, 3, v_l_3825_);
lean_ctor_set(v_reuseFailAlloc_4050_, 4, v_l_3978_);
v___x_4037_ = v_reuseFailAlloc_4050_;
goto v_reusejp_4036_;
}
v_reusejp_4036_:
{
lean_object* v___x_4039_; uint8_t v_isShared_4040_; uint8_t v_isSharedCheck_4044_; 
v_isSharedCheck_4044_ = !lean_is_exclusive(v_l_3825_);
if (v_isSharedCheck_4044_ == 0)
{
lean_object* v_unused_4045_; lean_object* v_unused_4046_; lean_object* v_unused_4047_; lean_object* v_unused_4048_; lean_object* v_unused_4049_; 
v_unused_4045_ = lean_ctor_get(v_l_3825_, 4);
lean_dec(v_unused_4045_);
v_unused_4046_ = lean_ctor_get(v_l_3825_, 3);
lean_dec(v_unused_4046_);
v_unused_4047_ = lean_ctor_get(v_l_3825_, 2);
lean_dec(v_unused_4047_);
v_unused_4048_ = lean_ctor_get(v_l_3825_, 1);
lean_dec(v_unused_4048_);
v_unused_4049_ = lean_ctor_get(v_l_3825_, 0);
lean_dec(v_unused_4049_);
v___x_4039_ = v_l_3825_;
v_isShared_4040_ = v_isSharedCheck_4044_;
goto v_resetjp_4038_;
}
else
{
lean_dec(v_l_3825_);
v___x_4039_ = lean_box(0);
v_isShared_4040_ = v_isSharedCheck_4044_;
goto v_resetjp_4038_;
}
v_resetjp_4038_:
{
lean_object* v___x_4042_; 
if (v_isShared_4040_ == 0)
{
lean_ctor_set(v___x_4039_, 4, v_r_3979_);
lean_ctor_set(v___x_4039_, 3, v___x_4037_);
lean_ctor_set(v___x_4039_, 2, v_v_3977_);
lean_ctor_set(v___x_4039_, 1, v_k_3976_);
lean_ctor_set(v___x_4039_, 0, v___x_4034_);
v___x_4042_ = v___x_4039_;
goto v_reusejp_4041_;
}
else
{
lean_object* v_reuseFailAlloc_4043_; 
v_reuseFailAlloc_4043_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4043_, 0, v___x_4034_);
lean_ctor_set(v_reuseFailAlloc_4043_, 1, v_k_3976_);
lean_ctor_set(v_reuseFailAlloc_4043_, 2, v_v_3977_);
lean_ctor_set(v_reuseFailAlloc_4043_, 3, v___x_4037_);
lean_ctor_set(v_reuseFailAlloc_4043_, 4, v_r_3979_);
v___x_4042_ = v_reuseFailAlloc_4043_;
goto v_reusejp_4041_;
}
v_reusejp_4041_:
{
return v___x_4042_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_4057_; 
v_l_4057_ = lean_ctor_get(v_impl_3972_, 3);
lean_inc(v_l_4057_);
if (lean_obj_tag(v_l_4057_) == 0)
{
lean_object* v_r_4058_; lean_object* v_k_4059_; lean_object* v_v_4060_; lean_object* v___x_4062_; uint8_t v_isShared_4063_; uint8_t v_isSharedCheck_4083_; 
v_r_4058_ = lean_ctor_get(v_impl_3972_, 4);
v_k_4059_ = lean_ctor_get(v_impl_3972_, 1);
v_v_4060_ = lean_ctor_get(v_impl_3972_, 2);
v_isSharedCheck_4083_ = !lean_is_exclusive(v_impl_3972_);
if (v_isSharedCheck_4083_ == 0)
{
lean_object* v_unused_4084_; lean_object* v_unused_4085_; 
v_unused_4084_ = lean_ctor_get(v_impl_3972_, 3);
lean_dec(v_unused_4084_);
v_unused_4085_ = lean_ctor_get(v_impl_3972_, 0);
lean_dec(v_unused_4085_);
v___x_4062_ = v_impl_3972_;
v_isShared_4063_ = v_isSharedCheck_4083_;
goto v_resetjp_4061_;
}
else
{
lean_inc(v_r_4058_);
lean_inc(v_v_4060_);
lean_inc(v_k_4059_);
lean_dec(v_impl_3972_);
v___x_4062_ = lean_box(0);
v_isShared_4063_ = v_isSharedCheck_4083_;
goto v_resetjp_4061_;
}
v_resetjp_4061_:
{
lean_object* v_k_4064_; lean_object* v_v_4065_; lean_object* v___x_4067_; uint8_t v_isShared_4068_; uint8_t v_isSharedCheck_4079_; 
v_k_4064_ = lean_ctor_get(v_l_4057_, 1);
v_v_4065_ = lean_ctor_get(v_l_4057_, 2);
v_isSharedCheck_4079_ = !lean_is_exclusive(v_l_4057_);
if (v_isSharedCheck_4079_ == 0)
{
lean_object* v_unused_4080_; lean_object* v_unused_4081_; lean_object* v_unused_4082_; 
v_unused_4080_ = lean_ctor_get(v_l_4057_, 4);
lean_dec(v_unused_4080_);
v_unused_4081_ = lean_ctor_get(v_l_4057_, 3);
lean_dec(v_unused_4081_);
v_unused_4082_ = lean_ctor_get(v_l_4057_, 0);
lean_dec(v_unused_4082_);
v___x_4067_ = v_l_4057_;
v_isShared_4068_ = v_isSharedCheck_4079_;
goto v_resetjp_4066_;
}
else
{
lean_inc(v_v_4065_);
lean_inc(v_k_4064_);
lean_dec(v_l_4057_);
v___x_4067_ = lean_box(0);
v_isShared_4068_ = v_isSharedCheck_4079_;
goto v_resetjp_4066_;
}
v_resetjp_4066_:
{
lean_object* v___x_4069_; lean_object* v___x_4071_; 
v___x_4069_ = lean_unsigned_to_nat(3u);
lean_inc_n(v_r_4058_, 2);
if (v_isShared_4068_ == 0)
{
lean_ctor_set(v___x_4067_, 4, v_r_4058_);
lean_ctor_set(v___x_4067_, 3, v_r_4058_);
lean_ctor_set(v___x_4067_, 2, v_v_3824_);
lean_ctor_set(v___x_4067_, 1, v_k_3823_);
lean_ctor_set(v___x_4067_, 0, v___x_3973_);
v___x_4071_ = v___x_4067_;
goto v_reusejp_4070_;
}
else
{
lean_object* v_reuseFailAlloc_4078_; 
v_reuseFailAlloc_4078_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4078_, 0, v___x_3973_);
lean_ctor_set(v_reuseFailAlloc_4078_, 1, v_k_3823_);
lean_ctor_set(v_reuseFailAlloc_4078_, 2, v_v_3824_);
lean_ctor_set(v_reuseFailAlloc_4078_, 3, v_r_4058_);
lean_ctor_set(v_reuseFailAlloc_4078_, 4, v_r_4058_);
v___x_4071_ = v_reuseFailAlloc_4078_;
goto v_reusejp_4070_;
}
v_reusejp_4070_:
{
lean_object* v___x_4073_; 
lean_inc(v_r_4058_);
if (v_isShared_4063_ == 0)
{
lean_ctor_set(v___x_4062_, 3, v_r_4058_);
lean_ctor_set(v___x_4062_, 0, v___x_3973_);
v___x_4073_ = v___x_4062_;
goto v_reusejp_4072_;
}
else
{
lean_object* v_reuseFailAlloc_4077_; 
v_reuseFailAlloc_4077_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4077_, 0, v___x_3973_);
lean_ctor_set(v_reuseFailAlloc_4077_, 1, v_k_4059_);
lean_ctor_set(v_reuseFailAlloc_4077_, 2, v_v_4060_);
lean_ctor_set(v_reuseFailAlloc_4077_, 3, v_r_4058_);
lean_ctor_set(v_reuseFailAlloc_4077_, 4, v_r_4058_);
v___x_4073_ = v_reuseFailAlloc_4077_;
goto v_reusejp_4072_;
}
v_reusejp_4072_:
{
lean_object* v___x_4075_; 
if (v_isShared_3829_ == 0)
{
lean_ctor_set(v___x_3828_, 4, v___x_4073_);
lean_ctor_set(v___x_3828_, 3, v___x_4071_);
lean_ctor_set(v___x_3828_, 2, v_v_4065_);
lean_ctor_set(v___x_3828_, 1, v_k_4064_);
lean_ctor_set(v___x_3828_, 0, v___x_4069_);
v___x_4075_ = v___x_3828_;
goto v_reusejp_4074_;
}
else
{
lean_object* v_reuseFailAlloc_4076_; 
v_reuseFailAlloc_4076_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4076_, 0, v___x_4069_);
lean_ctor_set(v_reuseFailAlloc_4076_, 1, v_k_4064_);
lean_ctor_set(v_reuseFailAlloc_4076_, 2, v_v_4065_);
lean_ctor_set(v_reuseFailAlloc_4076_, 3, v___x_4071_);
lean_ctor_set(v_reuseFailAlloc_4076_, 4, v___x_4073_);
v___x_4075_ = v_reuseFailAlloc_4076_;
goto v_reusejp_4074_;
}
v_reusejp_4074_:
{
return v___x_4075_;
}
}
}
}
}
}
else
{
lean_object* v_r_4086_; 
v_r_4086_ = lean_ctor_get(v_impl_3972_, 4);
lean_inc(v_r_4086_);
if (lean_obj_tag(v_r_4086_) == 0)
{
lean_object* v_k_4087_; lean_object* v_v_4088_; lean_object* v___x_4090_; uint8_t v_isShared_4091_; uint8_t v_isSharedCheck_4099_; 
v_k_4087_ = lean_ctor_get(v_impl_3972_, 1);
v_v_4088_ = lean_ctor_get(v_impl_3972_, 2);
v_isSharedCheck_4099_ = !lean_is_exclusive(v_impl_3972_);
if (v_isSharedCheck_4099_ == 0)
{
lean_object* v_unused_4100_; lean_object* v_unused_4101_; lean_object* v_unused_4102_; 
v_unused_4100_ = lean_ctor_get(v_impl_3972_, 4);
lean_dec(v_unused_4100_);
v_unused_4101_ = lean_ctor_get(v_impl_3972_, 3);
lean_dec(v_unused_4101_);
v_unused_4102_ = lean_ctor_get(v_impl_3972_, 0);
lean_dec(v_unused_4102_);
v___x_4090_ = v_impl_3972_;
v_isShared_4091_ = v_isSharedCheck_4099_;
goto v_resetjp_4089_;
}
else
{
lean_inc(v_v_4088_);
lean_inc(v_k_4087_);
lean_dec(v_impl_3972_);
v___x_4090_ = lean_box(0);
v_isShared_4091_ = v_isSharedCheck_4099_;
goto v_resetjp_4089_;
}
v_resetjp_4089_:
{
lean_object* v___x_4092_; lean_object* v___x_4094_; 
v___x_4092_ = lean_unsigned_to_nat(3u);
if (v_isShared_4091_ == 0)
{
lean_ctor_set(v___x_4090_, 4, v_l_4057_);
lean_ctor_set(v___x_4090_, 2, v_v_3824_);
lean_ctor_set(v___x_4090_, 1, v_k_3823_);
lean_ctor_set(v___x_4090_, 0, v___x_3973_);
v___x_4094_ = v___x_4090_;
goto v_reusejp_4093_;
}
else
{
lean_object* v_reuseFailAlloc_4098_; 
v_reuseFailAlloc_4098_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4098_, 0, v___x_3973_);
lean_ctor_set(v_reuseFailAlloc_4098_, 1, v_k_3823_);
lean_ctor_set(v_reuseFailAlloc_4098_, 2, v_v_3824_);
lean_ctor_set(v_reuseFailAlloc_4098_, 3, v_l_4057_);
lean_ctor_set(v_reuseFailAlloc_4098_, 4, v_l_4057_);
v___x_4094_ = v_reuseFailAlloc_4098_;
goto v_reusejp_4093_;
}
v_reusejp_4093_:
{
lean_object* v___x_4096_; 
if (v_isShared_3829_ == 0)
{
lean_ctor_set(v___x_3828_, 4, v_r_4086_);
lean_ctor_set(v___x_3828_, 3, v___x_4094_);
lean_ctor_set(v___x_3828_, 2, v_v_4088_);
lean_ctor_set(v___x_3828_, 1, v_k_4087_);
lean_ctor_set(v___x_3828_, 0, v___x_4092_);
v___x_4096_ = v___x_3828_;
goto v_reusejp_4095_;
}
else
{
lean_object* v_reuseFailAlloc_4097_; 
v_reuseFailAlloc_4097_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4097_, 0, v___x_4092_);
lean_ctor_set(v_reuseFailAlloc_4097_, 1, v_k_4087_);
lean_ctor_set(v_reuseFailAlloc_4097_, 2, v_v_4088_);
lean_ctor_set(v_reuseFailAlloc_4097_, 3, v___x_4094_);
lean_ctor_set(v_reuseFailAlloc_4097_, 4, v_r_4086_);
v___x_4096_ = v_reuseFailAlloc_4097_;
goto v_reusejp_4095_;
}
v_reusejp_4095_:
{
return v___x_4096_;
}
}
}
}
else
{
lean_object* v___x_4103_; lean_object* v___x_4105_; 
v___x_4103_ = lean_unsigned_to_nat(2u);
if (v_isShared_3829_ == 0)
{
lean_ctor_set(v___x_3828_, 4, v_impl_3972_);
lean_ctor_set(v___x_3828_, 3, v_r_4086_);
lean_ctor_set(v___x_3828_, 0, v___x_4103_);
v___x_4105_ = v___x_3828_;
goto v_reusejp_4104_;
}
else
{
lean_object* v_reuseFailAlloc_4106_; 
v_reuseFailAlloc_4106_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4106_, 0, v___x_4103_);
lean_ctor_set(v_reuseFailAlloc_4106_, 1, v_k_3823_);
lean_ctor_set(v_reuseFailAlloc_4106_, 2, v_v_3824_);
lean_ctor_set(v_reuseFailAlloc_4106_, 3, v_r_4086_);
lean_ctor_set(v_reuseFailAlloc_4106_, 4, v_impl_3972_);
v___x_4105_ = v_reuseFailAlloc_4106_;
goto v_reusejp_4104_;
}
v_reusejp_4104_:
{
return v___x_4105_;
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
lean_object* v___x_4108_; lean_object* v___x_4109_; 
lean_dec_ref(v_cmp_3818_);
v___x_4108_ = lean_unsigned_to_nat(1u);
v___x_4109_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_4109_, 0, v___x_4108_);
lean_ctor_set(v___x_4109_, 1, v_k_3819_);
lean_ctor_set(v___x_4109_, 2, v_v_3820_);
lean_ctor_set(v___x_4109_, 3, v_t_3821_);
lean_ctor_set(v___x_4109_, 4, v_t_3821_);
return v___x_4109_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntry_x3f___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__0_spec__1___redArg(lean_object* v_cmp_4110_, lean_object* v_t_4111_, lean_object* v_k_4112_){
_start:
{
if (lean_obj_tag(v_t_4111_) == 0)
{
lean_object* v_k_4113_; lean_object* v_v_4114_; lean_object* v_l_4115_; lean_object* v_r_4116_; lean_object* v___x_4117_; uint8_t v___x_4118_; 
v_k_4113_ = lean_ctor_get(v_t_4111_, 1);
lean_inc_n(v_k_4113_, 2);
v_v_4114_ = lean_ctor_get(v_t_4111_, 2);
lean_inc(v_v_4114_);
v_l_4115_ = lean_ctor_get(v_t_4111_, 3);
lean_inc(v_l_4115_);
v_r_4116_ = lean_ctor_get(v_t_4111_, 4);
lean_inc(v_r_4116_);
lean_dec_ref_known(v_t_4111_, 5);
lean_inc_ref(v_cmp_4110_);
lean_inc(v_k_4112_);
v___x_4117_ = lean_apply_2(v_cmp_4110_, v_k_4112_, v_k_4113_);
v___x_4118_ = lean_unbox(v___x_4117_);
switch(v___x_4118_)
{
case 0:
{
lean_dec(v_r_4116_);
lean_dec(v_v_4114_);
lean_dec(v_k_4113_);
v_t_4111_ = v_l_4115_;
goto _start;
}
case 1:
{
lean_object* v___x_4120_; lean_object* v___x_4121_; 
lean_dec(v_r_4116_);
lean_dec(v_l_4115_);
lean_dec(v_k_4112_);
lean_dec_ref(v_cmp_4110_);
v___x_4120_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4120_, 0, v_k_4113_);
lean_ctor_set(v___x_4120_, 1, v_v_4114_);
v___x_4121_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4121_, 0, v___x_4120_);
return v___x_4121_;
}
default: 
{
lean_dec(v_l_4115_);
lean_dec(v_v_4114_);
lean_dec(v_k_4113_);
v_t_4111_ = v_r_4116_;
goto _start;
}
}
}
else
{
lean_object* v___x_4123_; 
lean_dec(v_k_4112_);
lean_dec_ref(v_cmp_4110_);
v___x_4123_ = lean_box(0);
return v___x_4123_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__0_spec__3_spec__4___redArg(lean_object* v_cmp_4124_, lean_object* v_m_u2081_4125_, lean_object* v_init_4126_, lean_object* v_x_4127_){
_start:
{
if (lean_obj_tag(v_x_4127_) == 0)
{
lean_object* v_k_4128_; lean_object* v_l_4129_; lean_object* v_r_4130_; lean_object* v___x_4131_; lean_object* v___x_4132_; 
v_k_4128_ = lean_ctor_get(v_x_4127_, 1);
lean_inc(v_k_4128_);
v_l_4129_ = lean_ctor_get(v_x_4127_, 3);
lean_inc(v_l_4129_);
v_r_4130_ = lean_ctor_get(v_x_4127_, 4);
lean_inc(v_r_4130_);
lean_dec_ref_known(v_x_4127_, 5);
lean_inc_n(v_m_u2081_4125_, 2);
lean_inc_ref_n(v_cmp_4124_, 2);
v___x_4131_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__0_spec__3_spec__4___redArg(v_cmp_4124_, v_m_u2081_4125_, v_init_4126_, v_l_4129_);
v___x_4132_ = l_Std_DTreeMap_Internal_Impl_getEntry_x3f___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__0_spec__1___redArg(v_cmp_4124_, v_m_u2081_4125_, v_k_4128_);
if (lean_obj_tag(v___x_4132_) == 0)
{
v_init_4126_ = v___x_4131_;
v_x_4127_ = v_r_4130_;
goto _start;
}
else
{
lean_object* v_val_4134_; lean_object* v_fst_4135_; lean_object* v_snd_4136_; lean_object* v_impl_4137_; 
v_val_4134_ = lean_ctor_get(v___x_4132_, 0);
lean_inc(v_val_4134_);
lean_dec_ref_known(v___x_4132_, 1);
v_fst_4135_ = lean_ctor_get(v_val_4134_, 0);
lean_inc(v_fst_4135_);
v_snd_4136_ = lean_ctor_get(v_val_4134_, 1);
lean_inc(v_snd_4136_);
lean_dec(v_val_4134_);
lean_inc_ref(v_cmp_4124_);
v_impl_4137_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__0_spec__2___redArg(v_cmp_4124_, v_fst_4135_, v_snd_4136_, v___x_4131_);
v_init_4126_ = v_impl_4137_;
v_x_4127_ = v_r_4130_;
goto _start;
}
}
else
{
lean_dec(v_m_u2081_4125_);
lean_dec_ref(v_cmp_4124_);
return v_init_4126_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__0___redArg(lean_object* v_cmp_4139_, lean_object* v_m_u2081_4140_, lean_object* v_m_u2082_4141_){
_start:
{
lean_object* v___x_4142_; lean_object* v___x_4143_; 
v___x_4142_ = lean_box(1);
v___x_4143_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__0_spec__3_spec__4___redArg(v_cmp_4139_, v_m_u2081_4140_, v___x_4142_, v_m_u2082_4141_);
return v___x_4143_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_filter_x21___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__1___redArg(lean_object* v_cmp_4144_, lean_object* v_m_u2082_4145_, lean_object* v_t_4146_){
_start:
{
if (lean_obj_tag(v_t_4146_) == 0)
{
lean_object* v_k_4147_; lean_object* v_v_4148_; lean_object* v_l_4149_; lean_object* v_r_4150_; uint8_t v___x_4151_; 
v_k_4147_ = lean_ctor_get(v_t_4146_, 1);
lean_inc_n(v_k_4147_, 2);
v_v_4148_ = lean_ctor_get(v_t_4146_, 2);
lean_inc(v_v_4148_);
v_l_4149_ = lean_ctor_get(v_t_4146_, 3);
lean_inc(v_l_4149_);
v_r_4150_ = lean_ctor_get(v_t_4146_, 4);
lean_inc(v_r_4150_);
lean_dec_ref_known(v_t_4146_, 5);
lean_inc(v_m_u2082_4145_);
lean_inc_ref(v_cmp_4144_);
v___x_4151_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg(v_cmp_4144_, v_k_4147_, v_m_u2082_4145_);
if (v___x_4151_ == 0)
{
lean_object* v___x_4152_; lean_object* v___x_4153_; lean_object* v___x_4154_; 
lean_dec(v_v_4148_);
lean_dec(v_k_4147_);
lean_inc(v_m_u2082_4145_);
lean_inc_ref(v_cmp_4144_);
v___x_4152_ = l_Std_DTreeMap_Internal_Impl_filter_x21___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__1___redArg(v_cmp_4144_, v_m_u2082_4145_, v_l_4149_);
v___x_4153_ = l_Std_DTreeMap_Internal_Impl_filter_x21___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__1___redArg(v_cmp_4144_, v_m_u2082_4145_, v_r_4150_);
v___x_4154_ = l_Std_DTreeMap_Internal_Impl_link2_x21___redArg(v___x_4152_, v___x_4153_);
return v___x_4154_;
}
else
{
lean_object* v___x_4155_; lean_object* v___x_4156_; lean_object* v___x_4157_; 
lean_inc(v_m_u2082_4145_);
lean_inc_ref(v_cmp_4144_);
v___x_4155_ = l_Std_DTreeMap_Internal_Impl_filter_x21___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__1___redArg(v_cmp_4144_, v_m_u2082_4145_, v_l_4149_);
v___x_4156_ = l_Std_DTreeMap_Internal_Impl_filter_x21___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__1___redArg(v_cmp_4144_, v_m_u2082_4145_, v_r_4150_);
v___x_4157_ = l_Std_DTreeMap_Internal_Impl_link_x21___redArg(v_k_4147_, v_v_4148_, v___x_4155_, v___x_4156_);
return v___x_4157_;
}
}
else
{
lean_dec(v_m_u2082_4145_);
lean_dec_ref(v_cmp_4144_);
return v_t_4146_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0___redArg(lean_object* v_cmp_4158_, lean_object* v_m_u2081_4159_, lean_object* v_m_u2082_4160_){
_start:
{
lean_object* v___y_4162_; lean_object* v___y_4163_; lean_object* v___y_4168_; 
if (lean_obj_tag(v_m_u2081_4159_) == 0)
{
lean_object* v_size_4171_; 
v_size_4171_ = lean_ctor_get(v_m_u2081_4159_, 0);
lean_inc(v_size_4171_);
v___y_4168_ = v_size_4171_;
goto v___jp_4167_;
}
else
{
lean_object* v___x_4172_; 
v___x_4172_ = lean_unsigned_to_nat(0u);
v___y_4168_ = v___x_4172_;
goto v___jp_4167_;
}
v___jp_4161_:
{
uint8_t v___x_4164_; 
v___x_4164_ = lean_nat_dec_le(v___y_4162_, v___y_4163_);
lean_dec(v___y_4163_);
lean_dec(v___y_4162_);
if (v___x_4164_ == 0)
{
lean_object* v___x_4165_; 
v___x_4165_ = l_Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__0___redArg(v_cmp_4158_, v_m_u2081_4159_, v_m_u2082_4160_);
return v___x_4165_;
}
else
{
lean_object* v___x_4166_; 
v___x_4166_ = l_Std_DTreeMap_Internal_Impl_filter_x21___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__1___redArg(v_cmp_4158_, v_m_u2082_4160_, v_m_u2081_4159_);
return v___x_4166_;
}
}
v___jp_4167_:
{
if (lean_obj_tag(v_m_u2082_4160_) == 0)
{
lean_object* v_size_4169_; 
v_size_4169_ = lean_ctor_get(v_m_u2082_4160_, 0);
lean_inc(v_size_4169_);
v___y_4162_ = v___y_4168_;
v___y_4163_ = v_size_4169_;
goto v___jp_4161_;
}
else
{
lean_object* v___x_4170_; 
v___x_4170_ = lean_unsigned_to_nat(0u);
v___y_4162_ = v___y_4168_;
v___y_4163_ = v___x_4170_;
goto v___jp_4161_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_inter___redArg(lean_object* v_cmp_4173_, lean_object* v_t_u2081_4174_, lean_object* v_t_u2082_4175_){
_start:
{
lean_object* v___x_4176_; 
v___x_4176_ = l_Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0___redArg(v_cmp_4173_, v_t_u2081_4174_, v_t_u2082_4175_);
return v___x_4176_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_inter(lean_object* v_00_u03b1_4177_, lean_object* v_00_u03b2_4178_, lean_object* v_cmp_4179_, lean_object* v_t_u2081_4180_, lean_object* v_t_u2082_4181_){
_start:
{
lean_object* v___x_4182_; 
v___x_4182_ = l_Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0___redArg(v_cmp_4179_, v_t_u2081_4180_, v_t_u2082_4181_);
return v___x_4182_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0(lean_object* v_00_u03b1_4183_, lean_object* v_cmp_4184_, lean_object* v_00_u03b2_4185_, lean_object* v_m_u2081_4186_, lean_object* v_m_u2082_4187_){
_start:
{
lean_object* v___x_4188_; 
v___x_4188_ = l_Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0___redArg(v_cmp_4184_, v_m_u2081_4186_, v_m_u2082_4187_);
return v___x_4188_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__0(lean_object* v_00_u03b1_4189_, lean_object* v_cmp_4190_, lean_object* v_00_u03b2_4191_, lean_object* v_m_u2081_4192_, lean_object* v_m_u2082_4193_){
_start:
{
lean_object* v___x_4194_; 
v___x_4194_ = l_Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__0___redArg(v_cmp_4190_, v_m_u2081_4192_, v_m_u2082_4193_);
return v___x_4194_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_filter_x21___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__1(lean_object* v_00_u03b1_4195_, lean_object* v_00_u03b2_4196_, lean_object* v_cmp_4197_, lean_object* v_m_u2082_4198_, lean_object* v_t_4199_){
_start:
{
lean_object* v___x_4200_; 
v___x_4200_ = l_Std_DTreeMap_Internal_Impl_filter_x21___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__1___redArg(v_cmp_4197_, v_m_u2082_4198_, v_t_4199_);
return v___x_4200_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntry_x3f___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__0_spec__1(lean_object* v_00_u03b1_4201_, lean_object* v_cmp_4202_, lean_object* v_00_u03b2_4203_, lean_object* v_t_4204_, lean_object* v_k_4205_){
_start:
{
lean_object* v___x_4206_; 
v___x_4206_ = l_Std_DTreeMap_Internal_Impl_getEntry_x3f___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__0_spec__1___redArg(v_cmp_4202_, v_t_4204_, v_k_4205_);
return v___x_4206_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__0_spec__2(lean_object* v_00_u03b1_4207_, lean_object* v_cmp_4208_, lean_object* v_00_u03b2_4209_, lean_object* v_k_4210_, lean_object* v_v_4211_, lean_object* v_t_4212_, lean_object* v_hl_4213_){
_start:
{
lean_object* v___x_4214_; 
v___x_4214_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__0_spec__2___redArg(v_cmp_4208_, v_k_4210_, v_v_4211_, v_t_4212_);
return v___x_4214_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__0_spec__3___redArg(lean_object* v_cmp_4215_, lean_object* v_m_u2081_4216_, lean_object* v_init_4217_, lean_object* v_t_4218_){
_start:
{
lean_object* v___x_4219_; 
v___x_4219_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__0_spec__3_spec__4___redArg(v_cmp_4215_, v_m_u2081_4216_, v_init_4217_, v_t_4218_);
return v___x_4219_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__0_spec__3(lean_object* v_00_u03b1_4220_, lean_object* v_00_u03b2_4221_, lean_object* v_cmp_4222_, lean_object* v_m_u2081_4223_, lean_object* v_init_4224_, lean_object* v_t_4225_){
_start:
{
lean_object* v___x_4226_; 
v___x_4226_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__0_spec__3_spec__4___redArg(v_cmp_4222_, v_m_u2081_4223_, v_init_4224_, v_t_4225_);
return v___x_4226_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__0_spec__3_spec__4(lean_object* v_00_u03b1_4227_, lean_object* v_00_u03b2_4228_, lean_object* v_cmp_4229_, lean_object* v_m_u2081_4230_, lean_object* v_init_4231_, lean_object* v_x_4232_){
_start:
{
lean_object* v___x_4233_; 
v___x_4233_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__0_spec__3_spec__4___redArg(v_cmp_4229_, v_m_u2081_4230_, v_init_4231_, v_x_4232_);
return v___x_4233_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instInter___redArg(lean_object* v_cmp_4234_){
_start:
{
lean_object* v___x_4235_; 
v___x_4235_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_inter), 5, 3);
lean_closure_set(v___x_4235_, 0, lean_box(0));
lean_closure_set(v___x_4235_, 1, lean_box(0));
lean_closure_set(v___x_4235_, 2, v_cmp_4234_);
return v___x_4235_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instInter(lean_object* v_00_u03b1_4236_, lean_object* v_00_u03b2_4237_, lean_object* v_cmp_4238_){
_start:
{
lean_object* v___x_4239_; 
v___x_4239_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_inter), 5, 3);
lean_closure_set(v___x_4239_, 0, lean_box(0));
lean_closure_set(v___x_4239_, 1, lean_box(0));
lean_closure_set(v___x_4239_, 2, v_cmp_4238_);
return v___x_4239_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Raw_beq___redArg(lean_object* v_cmp_4240_, lean_object* v_inst_4241_, lean_object* v_t_u2081_4242_, lean_object* v_t_u2082_4243_){
_start:
{
uint8_t v___x_4244_; 
v___x_4244_ = l_Std_DTreeMap_Internal_Impl_beq___redArg(v_cmp_4240_, v_inst_4241_, v_t_u2081_4242_, v_t_u2082_4243_);
return v___x_4244_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_beq___redArg___boxed(lean_object* v_cmp_4245_, lean_object* v_inst_4246_, lean_object* v_t_u2081_4247_, lean_object* v_t_u2082_4248_){
_start:
{
uint8_t v_res_4249_; lean_object* v_r_4250_; 
v_res_4249_ = l_Std_DTreeMap_Raw_beq___redArg(v_cmp_4245_, v_inst_4246_, v_t_u2081_4247_, v_t_u2082_4248_);
v_r_4250_ = lean_box(v_res_4249_);
return v_r_4250_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Raw_beq(lean_object* v_00_u03b1_4251_, lean_object* v_00_u03b2_4252_, lean_object* v_cmp_4253_, lean_object* v_inst_4254_, lean_object* v_inst_4255_, lean_object* v_t_u2081_4256_, lean_object* v_t_u2082_4257_){
_start:
{
uint8_t v___x_4258_; 
v___x_4258_ = l_Std_DTreeMap_Internal_Impl_beq___redArg(v_cmp_4253_, v_inst_4255_, v_t_u2081_4256_, v_t_u2082_4257_);
return v___x_4258_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_beq___boxed(lean_object* v_00_u03b1_4259_, lean_object* v_00_u03b2_4260_, lean_object* v_cmp_4261_, lean_object* v_inst_4262_, lean_object* v_inst_4263_, lean_object* v_t_u2081_4264_, lean_object* v_t_u2082_4265_){
_start:
{
uint8_t v_res_4266_; lean_object* v_r_4267_; 
v_res_4266_ = l_Std_DTreeMap_Raw_beq(v_00_u03b1_4259_, v_00_u03b2_4260_, v_cmp_4261_, v_inst_4262_, v_inst_4263_, v_t_u2081_4264_, v_t_u2082_4265_);
v_r_4267_ = lean_box(v_res_4266_);
return v_r_4267_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instBEqOfLawfulEqCmp___redArg(lean_object* v_cmp_4268_, lean_object* v_inst_4269_){
_start:
{
lean_object* v___x_4270_; 
v___x_4270_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_beq___boxed), 7, 5);
lean_closure_set(v___x_4270_, 0, lean_box(0));
lean_closure_set(v___x_4270_, 1, lean_box(0));
lean_closure_set(v___x_4270_, 2, v_cmp_4268_);
lean_closure_set(v___x_4270_, 3, lean_box(0));
lean_closure_set(v___x_4270_, 4, v_inst_4269_);
return v___x_4270_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instBEqOfLawfulEqCmp(lean_object* v_00_u03b1_4271_, lean_object* v_00_u03b2_4272_, lean_object* v_cmp_4273_, lean_object* v_inst_4274_, lean_object* v_inst_4275_){
_start:
{
lean_object* v___x_4276_; 
v___x_4276_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_beq___boxed), 7, 5);
lean_closure_set(v___x_4276_, 0, lean_box(0));
lean_closure_set(v___x_4276_, 1, lean_box(0));
lean_closure_set(v___x_4276_, 2, v_cmp_4273_);
lean_closure_set(v___x_4276_, 3, lean_box(0));
lean_closure_set(v___x_4276_, 4, v_inst_4275_);
return v___x_4276_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Raw_Const_beq___redArg(lean_object* v_cmp_4277_, lean_object* v_inst_4278_, lean_object* v_t_u2081_4279_, lean_object* v_t_u2082_4280_){
_start:
{
uint8_t v___x_4281_; 
v___x_4281_ = l_Std_DTreeMap_Internal_Impl_Const_beq___redArg(v_cmp_4277_, v_inst_4278_, v_t_u2081_4279_, v_t_u2082_4280_);
return v___x_4281_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_beq___redArg___boxed(lean_object* v_cmp_4282_, lean_object* v_inst_4283_, lean_object* v_t_u2081_4284_, lean_object* v_t_u2082_4285_){
_start:
{
uint8_t v_res_4286_; lean_object* v_r_4287_; 
v_res_4286_ = l_Std_DTreeMap_Raw_Const_beq___redArg(v_cmp_4282_, v_inst_4283_, v_t_u2081_4284_, v_t_u2082_4285_);
v_r_4287_ = lean_box(v_res_4286_);
return v_r_4287_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Raw_Const_beq(lean_object* v_00_u03b1_4288_, lean_object* v_cmp_4289_, lean_object* v_00_u03b2_4290_, lean_object* v_inst_4291_, lean_object* v_t_u2081_4292_, lean_object* v_t_u2082_4293_){
_start:
{
uint8_t v___x_4294_; 
v___x_4294_ = l_Std_DTreeMap_Internal_Impl_Const_beq___redArg(v_cmp_4289_, v_inst_4291_, v_t_u2081_4292_, v_t_u2082_4293_);
return v___x_4294_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_beq___boxed(lean_object* v_00_u03b1_4295_, lean_object* v_cmp_4296_, lean_object* v_00_u03b2_4297_, lean_object* v_inst_4298_, lean_object* v_t_u2081_4299_, lean_object* v_t_u2082_4300_){
_start:
{
uint8_t v_res_4301_; lean_object* v_r_4302_; 
v_res_4301_ = l_Std_DTreeMap_Raw_Const_beq(v_00_u03b1_4295_, v_cmp_4296_, v_00_u03b2_4297_, v_inst_4298_, v_t_u2081_4299_, v_t_u2082_4300_);
v_r_4302_ = lean_box(v_res_4301_);
return v_r_4302_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_filter_x21___at___00Std_DTreeMap_Internal_Impl_diff_x21___at___00Std_DTreeMap_Raw_diff_spec__0_spec__2___redArg(lean_object* v_cmp_4303_, lean_object* v_t_u2082_4304_, lean_object* v___y_4305_, lean_object* v___y_4306_, lean_object* v_t_4307_){
_start:
{
if (lean_obj_tag(v_t_4307_) == 0)
{
lean_object* v_k_4308_; lean_object* v_v_4309_; lean_object* v_l_4310_; lean_object* v_r_4311_; uint8_t v___x_4316_; 
v_k_4308_ = lean_ctor_get(v_t_4307_, 1);
lean_inc_n(v_k_4308_, 2);
v_v_4309_ = lean_ctor_get(v_t_4307_, 2);
lean_inc(v_v_4309_);
v_l_4310_ = lean_ctor_get(v_t_4307_, 3);
lean_inc(v_l_4310_);
v_r_4311_ = lean_ctor_get(v_t_4307_, 4);
lean_inc(v_r_4311_);
lean_dec_ref_known(v_t_4307_, 5);
lean_inc(v_t_u2082_4304_);
lean_inc_ref(v_cmp_4303_);
v___x_4316_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg(v_cmp_4303_, v_k_4308_, v_t_u2082_4304_);
if (v___x_4316_ == 0)
{
uint8_t v___x_4317_; 
v___x_4317_ = lean_nat_dec_le(v___y_4305_, v___y_4306_);
if (v___x_4317_ == 0)
{
lean_dec(v_v_4309_);
lean_dec(v_k_4308_);
goto v___jp_4312_;
}
else
{
lean_object* v___x_4318_; lean_object* v___x_4319_; lean_object* v___x_4320_; 
lean_inc(v_t_u2082_4304_);
lean_inc_ref(v_cmp_4303_);
v___x_4318_ = l_Std_DTreeMap_Internal_Impl_filter_x21___at___00Std_DTreeMap_Internal_Impl_diff_x21___at___00Std_DTreeMap_Raw_diff_spec__0_spec__2___redArg(v_cmp_4303_, v_t_u2082_4304_, v___y_4305_, v___y_4306_, v_l_4310_);
v___x_4319_ = l_Std_DTreeMap_Internal_Impl_filter_x21___at___00Std_DTreeMap_Internal_Impl_diff_x21___at___00Std_DTreeMap_Raw_diff_spec__0_spec__2___redArg(v_cmp_4303_, v_t_u2082_4304_, v___y_4305_, v___y_4306_, v_r_4311_);
v___x_4320_ = l_Std_DTreeMap_Internal_Impl_link_x21___redArg(v_k_4308_, v_v_4309_, v___x_4318_, v___x_4319_);
return v___x_4320_;
}
}
else
{
lean_dec(v_v_4309_);
lean_dec(v_k_4308_);
goto v___jp_4312_;
}
v___jp_4312_:
{
lean_object* v___x_4313_; lean_object* v___x_4314_; lean_object* v___x_4315_; 
lean_inc(v_t_u2082_4304_);
lean_inc_ref(v_cmp_4303_);
v___x_4313_ = l_Std_DTreeMap_Internal_Impl_filter_x21___at___00Std_DTreeMap_Internal_Impl_diff_x21___at___00Std_DTreeMap_Raw_diff_spec__0_spec__2___redArg(v_cmp_4303_, v_t_u2082_4304_, v___y_4305_, v___y_4306_, v_l_4310_);
v___x_4314_ = l_Std_DTreeMap_Internal_Impl_filter_x21___at___00Std_DTreeMap_Internal_Impl_diff_x21___at___00Std_DTreeMap_Raw_diff_spec__0_spec__2___redArg(v_cmp_4303_, v_t_u2082_4304_, v___y_4305_, v___y_4306_, v_r_4311_);
v___x_4315_ = l_Std_DTreeMap_Internal_Impl_link2_x21___redArg(v___x_4313_, v___x_4314_);
return v___x_4315_;
}
}
else
{
lean_dec(v_t_u2082_4304_);
lean_dec_ref(v_cmp_4303_);
return v_t_4307_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_filter_x21___at___00Std_DTreeMap_Internal_Impl_diff_x21___at___00Std_DTreeMap_Raw_diff_spec__0_spec__2___redArg___boxed(lean_object* v_cmp_4321_, lean_object* v_t_u2082_4322_, lean_object* v___y_4323_, lean_object* v___y_4324_, lean_object* v_t_4325_){
_start:
{
lean_object* v_res_4326_; 
v_res_4326_ = l_Std_DTreeMap_Internal_Impl_filter_x21___at___00Std_DTreeMap_Internal_Impl_diff_x21___at___00Std_DTreeMap_Raw_diff_spec__0_spec__2___redArg(v_cmp_4321_, v_t_u2082_4322_, v___y_4323_, v___y_4324_, v_t_4325_);
lean_dec(v___y_4324_);
lean_dec(v___y_4323_);
return v_res_4326_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase_x21___at___00Std_DTreeMap_Internal_Impl_diff_x21___at___00Std_DTreeMap_Raw_diff_spec__0_spec__0___redArg(lean_object* v_cmp_4327_, lean_object* v_k_4328_, lean_object* v_t_4329_){
_start:
{
if (lean_obj_tag(v_t_4329_) == 0)
{
lean_object* v_k_4330_; lean_object* v_v_4331_; lean_object* v_l_4332_; lean_object* v_r_4333_; lean_object* v___x_4335_; uint8_t v_isShared_4336_; uint8_t v_isSharedCheck_5023_; 
v_k_4330_ = lean_ctor_get(v_t_4329_, 1);
v_v_4331_ = lean_ctor_get(v_t_4329_, 2);
v_l_4332_ = lean_ctor_get(v_t_4329_, 3);
v_r_4333_ = lean_ctor_get(v_t_4329_, 4);
v_isSharedCheck_5023_ = !lean_is_exclusive(v_t_4329_);
if (v_isSharedCheck_5023_ == 0)
{
lean_object* v_unused_5024_; 
v_unused_5024_ = lean_ctor_get(v_t_4329_, 0);
lean_dec(v_unused_5024_);
v___x_4335_ = v_t_4329_;
v_isShared_4336_ = v_isSharedCheck_5023_;
goto v_resetjp_4334_;
}
else
{
lean_inc(v_r_4333_);
lean_inc(v_l_4332_);
lean_inc(v_v_4331_);
lean_inc(v_k_4330_);
lean_dec(v_t_4329_);
v___x_4335_ = lean_box(0);
v_isShared_4336_ = v_isSharedCheck_5023_;
goto v_resetjp_4334_;
}
v_resetjp_4334_:
{
lean_object* v___x_4337_; uint8_t v___x_4338_; 
lean_inc_ref(v_cmp_4327_);
lean_inc(v_k_4330_);
lean_inc(v_k_4328_);
v___x_4337_ = lean_apply_2(v_cmp_4327_, v_k_4328_, v_k_4330_);
v___x_4338_ = lean_unbox(v___x_4337_);
switch(v___x_4338_)
{
case 0:
{
lean_object* v___x_4339_; 
v___x_4339_ = l_Std_DTreeMap_Internal_Impl_erase_x21___at___00Std_DTreeMap_Internal_Impl_diff_x21___at___00Std_DTreeMap_Raw_diff_spec__0_spec__0___redArg(v_cmp_4327_, v_k_4328_, v_l_4332_);
if (lean_obj_tag(v___x_4339_) == 0)
{
if (lean_obj_tag(v_r_4333_) == 0)
{
lean_object* v_size_4340_; lean_object* v_size_4341_; lean_object* v_k_4342_; lean_object* v_v_4343_; lean_object* v_l_4344_; lean_object* v_r_4345_; lean_object* v___x_4346_; lean_object* v___x_4347_; uint8_t v___x_4348_; 
v_size_4340_ = lean_ctor_get(v___x_4339_, 0);
v_size_4341_ = lean_ctor_get(v_r_4333_, 0);
v_k_4342_ = lean_ctor_get(v_r_4333_, 1);
v_v_4343_ = lean_ctor_get(v_r_4333_, 2);
v_l_4344_ = lean_ctor_get(v_r_4333_, 3);
lean_inc(v_l_4344_);
v_r_4345_ = lean_ctor_get(v_r_4333_, 4);
v___x_4346_ = lean_unsigned_to_nat(3u);
v___x_4347_ = lean_nat_mul(v___x_4346_, v_size_4340_);
v___x_4348_ = lean_nat_dec_lt(v___x_4347_, v_size_4341_);
lean_dec(v___x_4347_);
if (v___x_4348_ == 0)
{
lean_object* v___x_4349_; lean_object* v___x_4350_; lean_object* v___x_4351_; lean_object* v___x_4353_; 
lean_dec(v_l_4344_);
v___x_4349_ = lean_unsigned_to_nat(1u);
v___x_4350_ = lean_nat_add(v___x_4349_, v_size_4340_);
v___x_4351_ = lean_nat_add(v___x_4350_, v_size_4341_);
lean_dec(v___x_4350_);
if (v_isShared_4336_ == 0)
{
lean_ctor_set(v___x_4335_, 3, v___x_4339_);
lean_ctor_set(v___x_4335_, 0, v___x_4351_);
v___x_4353_ = v___x_4335_;
goto v_reusejp_4352_;
}
else
{
lean_object* v_reuseFailAlloc_4354_; 
v_reuseFailAlloc_4354_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4354_, 0, v___x_4351_);
lean_ctor_set(v_reuseFailAlloc_4354_, 1, v_k_4330_);
lean_ctor_set(v_reuseFailAlloc_4354_, 2, v_v_4331_);
lean_ctor_set(v_reuseFailAlloc_4354_, 3, v___x_4339_);
lean_ctor_set(v_reuseFailAlloc_4354_, 4, v_r_4333_);
v___x_4353_ = v_reuseFailAlloc_4354_;
goto v_reusejp_4352_;
}
v_reusejp_4352_:
{
return v___x_4353_;
}
}
else
{
lean_object* v___x_4356_; uint8_t v_isShared_4357_; uint8_t v_isSharedCheck_4424_; 
lean_inc(v_r_4345_);
lean_inc(v_v_4343_);
lean_inc(v_k_4342_);
lean_inc(v_size_4341_);
v_isSharedCheck_4424_ = !lean_is_exclusive(v_r_4333_);
if (v_isSharedCheck_4424_ == 0)
{
lean_object* v_unused_4425_; lean_object* v_unused_4426_; lean_object* v_unused_4427_; lean_object* v_unused_4428_; lean_object* v_unused_4429_; 
v_unused_4425_ = lean_ctor_get(v_r_4333_, 4);
lean_dec(v_unused_4425_);
v_unused_4426_ = lean_ctor_get(v_r_4333_, 3);
lean_dec(v_unused_4426_);
v_unused_4427_ = lean_ctor_get(v_r_4333_, 2);
lean_dec(v_unused_4427_);
v_unused_4428_ = lean_ctor_get(v_r_4333_, 1);
lean_dec(v_unused_4428_);
v_unused_4429_ = lean_ctor_get(v_r_4333_, 0);
lean_dec(v_unused_4429_);
v___x_4356_ = v_r_4333_;
v_isShared_4357_ = v_isSharedCheck_4424_;
goto v_resetjp_4355_;
}
else
{
lean_dec(v_r_4333_);
v___x_4356_ = lean_box(0);
v_isShared_4357_ = v_isSharedCheck_4424_;
goto v_resetjp_4355_;
}
v_resetjp_4355_:
{
if (lean_obj_tag(v_l_4344_) == 0)
{
if (lean_obj_tag(v_r_4345_) == 0)
{
lean_object* v_size_4358_; lean_object* v_k_4359_; lean_object* v_v_4360_; lean_object* v_l_4361_; lean_object* v_r_4362_; lean_object* v_size_4363_; lean_object* v___x_4364_; lean_object* v___x_4365_; uint8_t v___x_4366_; 
v_size_4358_ = lean_ctor_get(v_l_4344_, 0);
v_k_4359_ = lean_ctor_get(v_l_4344_, 1);
v_v_4360_ = lean_ctor_get(v_l_4344_, 2);
v_l_4361_ = lean_ctor_get(v_l_4344_, 3);
v_r_4362_ = lean_ctor_get(v_l_4344_, 4);
v_size_4363_ = lean_ctor_get(v_r_4345_, 0);
v___x_4364_ = lean_unsigned_to_nat(2u);
v___x_4365_ = lean_nat_mul(v___x_4364_, v_size_4363_);
v___x_4366_ = lean_nat_dec_lt(v_size_4358_, v___x_4365_);
lean_dec(v___x_4365_);
if (v___x_4366_ == 0)
{
lean_object* v___x_4368_; uint8_t v_isShared_4369_; uint8_t v_isSharedCheck_4395_; 
lean_inc(v_r_4362_);
lean_inc(v_l_4361_);
lean_inc(v_v_4360_);
lean_inc(v_k_4359_);
v_isSharedCheck_4395_ = !lean_is_exclusive(v_l_4344_);
if (v_isSharedCheck_4395_ == 0)
{
lean_object* v_unused_4396_; lean_object* v_unused_4397_; lean_object* v_unused_4398_; lean_object* v_unused_4399_; lean_object* v_unused_4400_; 
v_unused_4396_ = lean_ctor_get(v_l_4344_, 4);
lean_dec(v_unused_4396_);
v_unused_4397_ = lean_ctor_get(v_l_4344_, 3);
lean_dec(v_unused_4397_);
v_unused_4398_ = lean_ctor_get(v_l_4344_, 2);
lean_dec(v_unused_4398_);
v_unused_4399_ = lean_ctor_get(v_l_4344_, 1);
lean_dec(v_unused_4399_);
v_unused_4400_ = lean_ctor_get(v_l_4344_, 0);
lean_dec(v_unused_4400_);
v___x_4368_ = v_l_4344_;
v_isShared_4369_ = v_isSharedCheck_4395_;
goto v_resetjp_4367_;
}
else
{
lean_dec(v_l_4344_);
v___x_4368_ = lean_box(0);
v_isShared_4369_ = v_isSharedCheck_4395_;
goto v_resetjp_4367_;
}
v_resetjp_4367_:
{
lean_object* v___x_4370_; lean_object* v___x_4371_; lean_object* v___x_4372_; lean_object* v___y_4374_; lean_object* v___y_4375_; lean_object* v___y_4376_; lean_object* v___y_4385_; 
v___x_4370_ = lean_unsigned_to_nat(1u);
v___x_4371_ = lean_nat_add(v___x_4370_, v_size_4340_);
v___x_4372_ = lean_nat_add(v___x_4371_, v_size_4341_);
lean_dec(v_size_4341_);
if (lean_obj_tag(v_l_4361_) == 0)
{
lean_object* v_size_4393_; 
v_size_4393_ = lean_ctor_get(v_l_4361_, 0);
lean_inc(v_size_4393_);
v___y_4385_ = v_size_4393_;
goto v___jp_4384_;
}
else
{
lean_object* v___x_4394_; 
v___x_4394_ = lean_unsigned_to_nat(0u);
v___y_4385_ = v___x_4394_;
goto v___jp_4384_;
}
v___jp_4373_:
{
lean_object* v___x_4377_; lean_object* v___x_4379_; 
v___x_4377_ = lean_nat_add(v___y_4375_, v___y_4376_);
lean_dec(v___y_4376_);
lean_dec(v___y_4375_);
if (v_isShared_4369_ == 0)
{
lean_ctor_set(v___x_4368_, 4, v_r_4345_);
lean_ctor_set(v___x_4368_, 3, v_r_4362_);
lean_ctor_set(v___x_4368_, 2, v_v_4343_);
lean_ctor_set(v___x_4368_, 1, v_k_4342_);
lean_ctor_set(v___x_4368_, 0, v___x_4377_);
v___x_4379_ = v___x_4368_;
goto v_reusejp_4378_;
}
else
{
lean_object* v_reuseFailAlloc_4383_; 
v_reuseFailAlloc_4383_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4383_, 0, v___x_4377_);
lean_ctor_set(v_reuseFailAlloc_4383_, 1, v_k_4342_);
lean_ctor_set(v_reuseFailAlloc_4383_, 2, v_v_4343_);
lean_ctor_set(v_reuseFailAlloc_4383_, 3, v_r_4362_);
lean_ctor_set(v_reuseFailAlloc_4383_, 4, v_r_4345_);
v___x_4379_ = v_reuseFailAlloc_4383_;
goto v_reusejp_4378_;
}
v_reusejp_4378_:
{
lean_object* v___x_4381_; 
if (v_isShared_4357_ == 0)
{
lean_ctor_set(v___x_4356_, 4, v___x_4379_);
lean_ctor_set(v___x_4356_, 3, v___y_4374_);
lean_ctor_set(v___x_4356_, 2, v_v_4360_);
lean_ctor_set(v___x_4356_, 1, v_k_4359_);
lean_ctor_set(v___x_4356_, 0, v___x_4372_);
v___x_4381_ = v___x_4356_;
goto v_reusejp_4380_;
}
else
{
lean_object* v_reuseFailAlloc_4382_; 
v_reuseFailAlloc_4382_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4382_, 0, v___x_4372_);
lean_ctor_set(v_reuseFailAlloc_4382_, 1, v_k_4359_);
lean_ctor_set(v_reuseFailAlloc_4382_, 2, v_v_4360_);
lean_ctor_set(v_reuseFailAlloc_4382_, 3, v___y_4374_);
lean_ctor_set(v_reuseFailAlloc_4382_, 4, v___x_4379_);
v___x_4381_ = v_reuseFailAlloc_4382_;
goto v_reusejp_4380_;
}
v_reusejp_4380_:
{
return v___x_4381_;
}
}
}
v___jp_4384_:
{
lean_object* v___x_4386_; lean_object* v___x_4388_; 
v___x_4386_ = lean_nat_add(v___x_4371_, v___y_4385_);
lean_dec(v___y_4385_);
lean_dec(v___x_4371_);
if (v_isShared_4336_ == 0)
{
lean_ctor_set(v___x_4335_, 4, v_l_4361_);
lean_ctor_set(v___x_4335_, 3, v___x_4339_);
lean_ctor_set(v___x_4335_, 0, v___x_4386_);
v___x_4388_ = v___x_4335_;
goto v_reusejp_4387_;
}
else
{
lean_object* v_reuseFailAlloc_4392_; 
v_reuseFailAlloc_4392_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4392_, 0, v___x_4386_);
lean_ctor_set(v_reuseFailAlloc_4392_, 1, v_k_4330_);
lean_ctor_set(v_reuseFailAlloc_4392_, 2, v_v_4331_);
lean_ctor_set(v_reuseFailAlloc_4392_, 3, v___x_4339_);
lean_ctor_set(v_reuseFailAlloc_4392_, 4, v_l_4361_);
v___x_4388_ = v_reuseFailAlloc_4392_;
goto v_reusejp_4387_;
}
v_reusejp_4387_:
{
lean_object* v___x_4389_; 
v___x_4389_ = lean_nat_add(v___x_4370_, v_size_4363_);
if (lean_obj_tag(v_r_4362_) == 0)
{
lean_object* v_size_4390_; 
v_size_4390_ = lean_ctor_get(v_r_4362_, 0);
lean_inc(v_size_4390_);
v___y_4374_ = v___x_4388_;
v___y_4375_ = v___x_4389_;
v___y_4376_ = v_size_4390_;
goto v___jp_4373_;
}
else
{
lean_object* v___x_4391_; 
v___x_4391_ = lean_unsigned_to_nat(0u);
v___y_4374_ = v___x_4388_;
v___y_4375_ = v___x_4389_;
v___y_4376_ = v___x_4391_;
goto v___jp_4373_;
}
}
}
}
}
else
{
lean_object* v___x_4401_; lean_object* v___x_4402_; lean_object* v___x_4403_; lean_object* v___x_4404_; lean_object* v___x_4406_; 
lean_del_object(v___x_4335_);
v___x_4401_ = lean_unsigned_to_nat(1u);
v___x_4402_ = lean_nat_add(v___x_4401_, v_size_4340_);
v___x_4403_ = lean_nat_add(v___x_4402_, v_size_4341_);
lean_dec(v_size_4341_);
v___x_4404_ = lean_nat_add(v___x_4402_, v_size_4358_);
lean_dec(v___x_4402_);
lean_inc_ref(v___x_4339_);
if (v_isShared_4357_ == 0)
{
lean_ctor_set(v___x_4356_, 4, v_l_4344_);
lean_ctor_set(v___x_4356_, 3, v___x_4339_);
lean_ctor_set(v___x_4356_, 2, v_v_4331_);
lean_ctor_set(v___x_4356_, 1, v_k_4330_);
lean_ctor_set(v___x_4356_, 0, v___x_4404_);
v___x_4406_ = v___x_4356_;
goto v_reusejp_4405_;
}
else
{
lean_object* v_reuseFailAlloc_4419_; 
v_reuseFailAlloc_4419_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4419_, 0, v___x_4404_);
lean_ctor_set(v_reuseFailAlloc_4419_, 1, v_k_4330_);
lean_ctor_set(v_reuseFailAlloc_4419_, 2, v_v_4331_);
lean_ctor_set(v_reuseFailAlloc_4419_, 3, v___x_4339_);
lean_ctor_set(v_reuseFailAlloc_4419_, 4, v_l_4344_);
v___x_4406_ = v_reuseFailAlloc_4419_;
goto v_reusejp_4405_;
}
v_reusejp_4405_:
{
lean_object* v___x_4408_; uint8_t v_isShared_4409_; uint8_t v_isSharedCheck_4413_; 
v_isSharedCheck_4413_ = !lean_is_exclusive(v___x_4339_);
if (v_isSharedCheck_4413_ == 0)
{
lean_object* v_unused_4414_; lean_object* v_unused_4415_; lean_object* v_unused_4416_; lean_object* v_unused_4417_; lean_object* v_unused_4418_; 
v_unused_4414_ = lean_ctor_get(v___x_4339_, 4);
lean_dec(v_unused_4414_);
v_unused_4415_ = lean_ctor_get(v___x_4339_, 3);
lean_dec(v_unused_4415_);
v_unused_4416_ = lean_ctor_get(v___x_4339_, 2);
lean_dec(v_unused_4416_);
v_unused_4417_ = lean_ctor_get(v___x_4339_, 1);
lean_dec(v_unused_4417_);
v_unused_4418_ = lean_ctor_get(v___x_4339_, 0);
lean_dec(v_unused_4418_);
v___x_4408_ = v___x_4339_;
v_isShared_4409_ = v_isSharedCheck_4413_;
goto v_resetjp_4407_;
}
else
{
lean_dec(v___x_4339_);
v___x_4408_ = lean_box(0);
v_isShared_4409_ = v_isSharedCheck_4413_;
goto v_resetjp_4407_;
}
v_resetjp_4407_:
{
lean_object* v___x_4411_; 
if (v_isShared_4409_ == 0)
{
lean_ctor_set(v___x_4408_, 4, v_r_4345_);
lean_ctor_set(v___x_4408_, 3, v___x_4406_);
lean_ctor_set(v___x_4408_, 2, v_v_4343_);
lean_ctor_set(v___x_4408_, 1, v_k_4342_);
lean_ctor_set(v___x_4408_, 0, v___x_4403_);
v___x_4411_ = v___x_4408_;
goto v_reusejp_4410_;
}
else
{
lean_object* v_reuseFailAlloc_4412_; 
v_reuseFailAlloc_4412_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4412_, 0, v___x_4403_);
lean_ctor_set(v_reuseFailAlloc_4412_, 1, v_k_4342_);
lean_ctor_set(v_reuseFailAlloc_4412_, 2, v_v_4343_);
lean_ctor_set(v_reuseFailAlloc_4412_, 3, v___x_4406_);
lean_ctor_set(v_reuseFailAlloc_4412_, 4, v_r_4345_);
v___x_4411_ = v_reuseFailAlloc_4412_;
goto v_reusejp_4410_;
}
v_reusejp_4410_:
{
return v___x_4411_;
}
}
}
}
}
else
{
lean_object* v___x_4420_; lean_object* v___x_4421_; 
lean_dec_ref_known(v_l_4344_, 5);
lean_del_object(v___x_4356_);
lean_dec(v_v_4343_);
lean_dec(v_k_4342_);
lean_dec(v_size_4341_);
lean_dec_ref_known(v___x_4339_, 5);
lean_del_object(v___x_4335_);
lean_dec(v_v_4331_);
lean_dec(v_k_4330_);
v___x_4420_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg___closed__7, &l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg___closed__7_once, _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg___closed__7);
v___x_4421_ = l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0_spec__1___redArg(v___x_4420_);
return v___x_4421_;
}
}
else
{
lean_object* v___x_4422_; lean_object* v___x_4423_; 
lean_del_object(v___x_4356_);
lean_dec(v_r_4345_);
lean_dec(v_v_4343_);
lean_dec(v_k_4342_);
lean_dec(v_size_4341_);
lean_dec_ref_known(v___x_4339_, 5);
lean_del_object(v___x_4335_);
lean_dec(v_v_4331_);
lean_dec(v_k_4330_);
v___x_4422_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg___closed__8, &l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg___closed__8_once, _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg___closed__8);
v___x_4423_ = l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0_spec__1___redArg(v___x_4422_);
return v___x_4423_;
}
}
}
}
else
{
lean_object* v_size_4430_; lean_object* v___x_4431_; lean_object* v___x_4432_; lean_object* v___x_4434_; 
v_size_4430_ = lean_ctor_get(v___x_4339_, 0);
v___x_4431_ = lean_unsigned_to_nat(1u);
v___x_4432_ = lean_nat_add(v___x_4431_, v_size_4430_);
if (v_isShared_4336_ == 0)
{
lean_ctor_set(v___x_4335_, 3, v___x_4339_);
lean_ctor_set(v___x_4335_, 0, v___x_4432_);
v___x_4434_ = v___x_4335_;
goto v_reusejp_4433_;
}
else
{
lean_object* v_reuseFailAlloc_4435_; 
v_reuseFailAlloc_4435_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4435_, 0, v___x_4432_);
lean_ctor_set(v_reuseFailAlloc_4435_, 1, v_k_4330_);
lean_ctor_set(v_reuseFailAlloc_4435_, 2, v_v_4331_);
lean_ctor_set(v_reuseFailAlloc_4435_, 3, v___x_4339_);
lean_ctor_set(v_reuseFailAlloc_4435_, 4, v_r_4333_);
v___x_4434_ = v_reuseFailAlloc_4435_;
goto v_reusejp_4433_;
}
v_reusejp_4433_:
{
return v___x_4434_;
}
}
}
else
{
if (lean_obj_tag(v_r_4333_) == 0)
{
lean_object* v_l_4436_; 
v_l_4436_ = lean_ctor_get(v_r_4333_, 3);
lean_inc(v_l_4436_);
if (lean_obj_tag(v_l_4436_) == 0)
{
lean_object* v_r_4437_; 
v_r_4437_ = lean_ctor_get(v_r_4333_, 4);
lean_inc(v_r_4437_);
if (lean_obj_tag(v_r_4437_) == 0)
{
lean_object* v_size_4438_; lean_object* v_k_4439_; lean_object* v_v_4440_; lean_object* v___x_4442_; uint8_t v_isShared_4443_; uint8_t v_isSharedCheck_4454_; 
v_size_4438_ = lean_ctor_get(v_r_4333_, 0);
v_k_4439_ = lean_ctor_get(v_r_4333_, 1);
v_v_4440_ = lean_ctor_get(v_r_4333_, 2);
v_isSharedCheck_4454_ = !lean_is_exclusive(v_r_4333_);
if (v_isSharedCheck_4454_ == 0)
{
lean_object* v_unused_4455_; lean_object* v_unused_4456_; 
v_unused_4455_ = lean_ctor_get(v_r_4333_, 4);
lean_dec(v_unused_4455_);
v_unused_4456_ = lean_ctor_get(v_r_4333_, 3);
lean_dec(v_unused_4456_);
v___x_4442_ = v_r_4333_;
v_isShared_4443_ = v_isSharedCheck_4454_;
goto v_resetjp_4441_;
}
else
{
lean_inc(v_v_4440_);
lean_inc(v_k_4439_);
lean_inc(v_size_4438_);
lean_dec(v_r_4333_);
v___x_4442_ = lean_box(0);
v_isShared_4443_ = v_isSharedCheck_4454_;
goto v_resetjp_4441_;
}
v_resetjp_4441_:
{
lean_object* v_size_4444_; lean_object* v___x_4445_; lean_object* v___x_4446_; lean_object* v___x_4447_; lean_object* v___x_4449_; 
v_size_4444_ = lean_ctor_get(v_l_4436_, 0);
v___x_4445_ = lean_unsigned_to_nat(1u);
v___x_4446_ = lean_nat_add(v___x_4445_, v_size_4438_);
lean_dec(v_size_4438_);
v___x_4447_ = lean_nat_add(v___x_4445_, v_size_4444_);
if (v_isShared_4443_ == 0)
{
lean_ctor_set(v___x_4442_, 4, v_l_4436_);
lean_ctor_set(v___x_4442_, 3, v___x_4339_);
lean_ctor_set(v___x_4442_, 2, v_v_4331_);
lean_ctor_set(v___x_4442_, 1, v_k_4330_);
lean_ctor_set(v___x_4442_, 0, v___x_4447_);
v___x_4449_ = v___x_4442_;
goto v_reusejp_4448_;
}
else
{
lean_object* v_reuseFailAlloc_4453_; 
v_reuseFailAlloc_4453_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4453_, 0, v___x_4447_);
lean_ctor_set(v_reuseFailAlloc_4453_, 1, v_k_4330_);
lean_ctor_set(v_reuseFailAlloc_4453_, 2, v_v_4331_);
lean_ctor_set(v_reuseFailAlloc_4453_, 3, v___x_4339_);
lean_ctor_set(v_reuseFailAlloc_4453_, 4, v_l_4436_);
v___x_4449_ = v_reuseFailAlloc_4453_;
goto v_reusejp_4448_;
}
v_reusejp_4448_:
{
lean_object* v___x_4451_; 
if (v_isShared_4336_ == 0)
{
lean_ctor_set(v___x_4335_, 4, v_r_4437_);
lean_ctor_set(v___x_4335_, 3, v___x_4449_);
lean_ctor_set(v___x_4335_, 2, v_v_4440_);
lean_ctor_set(v___x_4335_, 1, v_k_4439_);
lean_ctor_set(v___x_4335_, 0, v___x_4446_);
v___x_4451_ = v___x_4335_;
goto v_reusejp_4450_;
}
else
{
lean_object* v_reuseFailAlloc_4452_; 
v_reuseFailAlloc_4452_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4452_, 0, v___x_4446_);
lean_ctor_set(v_reuseFailAlloc_4452_, 1, v_k_4439_);
lean_ctor_set(v_reuseFailAlloc_4452_, 2, v_v_4440_);
lean_ctor_set(v_reuseFailAlloc_4452_, 3, v___x_4449_);
lean_ctor_set(v_reuseFailAlloc_4452_, 4, v_r_4437_);
v___x_4451_ = v_reuseFailAlloc_4452_;
goto v_reusejp_4450_;
}
v_reusejp_4450_:
{
return v___x_4451_;
}
}
}
}
else
{
lean_object* v_k_4457_; lean_object* v_v_4458_; lean_object* v___x_4460_; uint8_t v_isShared_4461_; uint8_t v_isSharedCheck_4482_; 
v_k_4457_ = lean_ctor_get(v_r_4333_, 1);
v_v_4458_ = lean_ctor_get(v_r_4333_, 2);
v_isSharedCheck_4482_ = !lean_is_exclusive(v_r_4333_);
if (v_isSharedCheck_4482_ == 0)
{
lean_object* v_unused_4483_; lean_object* v_unused_4484_; lean_object* v_unused_4485_; 
v_unused_4483_ = lean_ctor_get(v_r_4333_, 4);
lean_dec(v_unused_4483_);
v_unused_4484_ = lean_ctor_get(v_r_4333_, 3);
lean_dec(v_unused_4484_);
v_unused_4485_ = lean_ctor_get(v_r_4333_, 0);
lean_dec(v_unused_4485_);
v___x_4460_ = v_r_4333_;
v_isShared_4461_ = v_isSharedCheck_4482_;
goto v_resetjp_4459_;
}
else
{
lean_inc(v_v_4458_);
lean_inc(v_k_4457_);
lean_dec(v_r_4333_);
v___x_4460_ = lean_box(0);
v_isShared_4461_ = v_isSharedCheck_4482_;
goto v_resetjp_4459_;
}
v_resetjp_4459_:
{
lean_object* v_k_4462_; lean_object* v_v_4463_; lean_object* v___x_4465_; uint8_t v_isShared_4466_; uint8_t v_isSharedCheck_4478_; 
v_k_4462_ = lean_ctor_get(v_l_4436_, 1);
v_v_4463_ = lean_ctor_get(v_l_4436_, 2);
v_isSharedCheck_4478_ = !lean_is_exclusive(v_l_4436_);
if (v_isSharedCheck_4478_ == 0)
{
lean_object* v_unused_4479_; lean_object* v_unused_4480_; lean_object* v_unused_4481_; 
v_unused_4479_ = lean_ctor_get(v_l_4436_, 4);
lean_dec(v_unused_4479_);
v_unused_4480_ = lean_ctor_get(v_l_4436_, 3);
lean_dec(v_unused_4480_);
v_unused_4481_ = lean_ctor_get(v_l_4436_, 0);
lean_dec(v_unused_4481_);
v___x_4465_ = v_l_4436_;
v_isShared_4466_ = v_isSharedCheck_4478_;
goto v_resetjp_4464_;
}
else
{
lean_inc(v_v_4463_);
lean_inc(v_k_4462_);
lean_dec(v_l_4436_);
v___x_4465_ = lean_box(0);
v_isShared_4466_ = v_isSharedCheck_4478_;
goto v_resetjp_4464_;
}
v_resetjp_4464_:
{
lean_object* v___x_4467_; lean_object* v___x_4468_; lean_object* v___x_4470_; 
v___x_4467_ = lean_unsigned_to_nat(3u);
v___x_4468_ = lean_unsigned_to_nat(1u);
if (v_isShared_4466_ == 0)
{
lean_ctor_set(v___x_4465_, 4, v_r_4437_);
lean_ctor_set(v___x_4465_, 3, v_r_4437_);
lean_ctor_set(v___x_4465_, 2, v_v_4331_);
lean_ctor_set(v___x_4465_, 1, v_k_4330_);
lean_ctor_set(v___x_4465_, 0, v___x_4468_);
v___x_4470_ = v___x_4465_;
goto v_reusejp_4469_;
}
else
{
lean_object* v_reuseFailAlloc_4477_; 
v_reuseFailAlloc_4477_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4477_, 0, v___x_4468_);
lean_ctor_set(v_reuseFailAlloc_4477_, 1, v_k_4330_);
lean_ctor_set(v_reuseFailAlloc_4477_, 2, v_v_4331_);
lean_ctor_set(v_reuseFailAlloc_4477_, 3, v_r_4437_);
lean_ctor_set(v_reuseFailAlloc_4477_, 4, v_r_4437_);
v___x_4470_ = v_reuseFailAlloc_4477_;
goto v_reusejp_4469_;
}
v_reusejp_4469_:
{
lean_object* v___x_4472_; 
if (v_isShared_4461_ == 0)
{
lean_ctor_set(v___x_4460_, 3, v_r_4437_);
lean_ctor_set(v___x_4460_, 0, v___x_4468_);
v___x_4472_ = v___x_4460_;
goto v_reusejp_4471_;
}
else
{
lean_object* v_reuseFailAlloc_4476_; 
v_reuseFailAlloc_4476_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4476_, 0, v___x_4468_);
lean_ctor_set(v_reuseFailAlloc_4476_, 1, v_k_4457_);
lean_ctor_set(v_reuseFailAlloc_4476_, 2, v_v_4458_);
lean_ctor_set(v_reuseFailAlloc_4476_, 3, v_r_4437_);
lean_ctor_set(v_reuseFailAlloc_4476_, 4, v_r_4437_);
v___x_4472_ = v_reuseFailAlloc_4476_;
goto v_reusejp_4471_;
}
v_reusejp_4471_:
{
lean_object* v___x_4474_; 
if (v_isShared_4336_ == 0)
{
lean_ctor_set(v___x_4335_, 4, v___x_4472_);
lean_ctor_set(v___x_4335_, 3, v___x_4470_);
lean_ctor_set(v___x_4335_, 2, v_v_4463_);
lean_ctor_set(v___x_4335_, 1, v_k_4462_);
lean_ctor_set(v___x_4335_, 0, v___x_4467_);
v___x_4474_ = v___x_4335_;
goto v_reusejp_4473_;
}
else
{
lean_object* v_reuseFailAlloc_4475_; 
v_reuseFailAlloc_4475_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4475_, 0, v___x_4467_);
lean_ctor_set(v_reuseFailAlloc_4475_, 1, v_k_4462_);
lean_ctor_set(v_reuseFailAlloc_4475_, 2, v_v_4463_);
lean_ctor_set(v_reuseFailAlloc_4475_, 3, v___x_4470_);
lean_ctor_set(v_reuseFailAlloc_4475_, 4, v___x_4472_);
v___x_4474_ = v_reuseFailAlloc_4475_;
goto v_reusejp_4473_;
}
v_reusejp_4473_:
{
return v___x_4474_;
}
}
}
}
}
}
}
else
{
lean_object* v_r_4486_; 
v_r_4486_ = lean_ctor_get(v_r_4333_, 4);
lean_inc(v_r_4486_);
if (lean_obj_tag(v_r_4486_) == 0)
{
lean_object* v_k_4487_; lean_object* v_v_4488_; lean_object* v___x_4490_; uint8_t v_isShared_4491_; uint8_t v_isSharedCheck_4500_; 
v_k_4487_ = lean_ctor_get(v_r_4333_, 1);
v_v_4488_ = lean_ctor_get(v_r_4333_, 2);
v_isSharedCheck_4500_ = !lean_is_exclusive(v_r_4333_);
if (v_isSharedCheck_4500_ == 0)
{
lean_object* v_unused_4501_; lean_object* v_unused_4502_; lean_object* v_unused_4503_; 
v_unused_4501_ = lean_ctor_get(v_r_4333_, 4);
lean_dec(v_unused_4501_);
v_unused_4502_ = lean_ctor_get(v_r_4333_, 3);
lean_dec(v_unused_4502_);
v_unused_4503_ = lean_ctor_get(v_r_4333_, 0);
lean_dec(v_unused_4503_);
v___x_4490_ = v_r_4333_;
v_isShared_4491_ = v_isSharedCheck_4500_;
goto v_resetjp_4489_;
}
else
{
lean_inc(v_v_4488_);
lean_inc(v_k_4487_);
lean_dec(v_r_4333_);
v___x_4490_ = lean_box(0);
v_isShared_4491_ = v_isSharedCheck_4500_;
goto v_resetjp_4489_;
}
v_resetjp_4489_:
{
lean_object* v___x_4492_; lean_object* v___x_4493_; lean_object* v___x_4495_; 
v___x_4492_ = lean_unsigned_to_nat(3u);
v___x_4493_ = lean_unsigned_to_nat(1u);
if (v_isShared_4491_ == 0)
{
lean_ctor_set(v___x_4490_, 4, v_l_4436_);
lean_ctor_set(v___x_4490_, 2, v_v_4331_);
lean_ctor_set(v___x_4490_, 1, v_k_4330_);
lean_ctor_set(v___x_4490_, 0, v___x_4493_);
v___x_4495_ = v___x_4490_;
goto v_reusejp_4494_;
}
else
{
lean_object* v_reuseFailAlloc_4499_; 
v_reuseFailAlloc_4499_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4499_, 0, v___x_4493_);
lean_ctor_set(v_reuseFailAlloc_4499_, 1, v_k_4330_);
lean_ctor_set(v_reuseFailAlloc_4499_, 2, v_v_4331_);
lean_ctor_set(v_reuseFailAlloc_4499_, 3, v_l_4436_);
lean_ctor_set(v_reuseFailAlloc_4499_, 4, v_l_4436_);
v___x_4495_ = v_reuseFailAlloc_4499_;
goto v_reusejp_4494_;
}
v_reusejp_4494_:
{
lean_object* v___x_4497_; 
if (v_isShared_4336_ == 0)
{
lean_ctor_set(v___x_4335_, 4, v_r_4486_);
lean_ctor_set(v___x_4335_, 3, v___x_4495_);
lean_ctor_set(v___x_4335_, 2, v_v_4488_);
lean_ctor_set(v___x_4335_, 1, v_k_4487_);
lean_ctor_set(v___x_4335_, 0, v___x_4492_);
v___x_4497_ = v___x_4335_;
goto v_reusejp_4496_;
}
else
{
lean_object* v_reuseFailAlloc_4498_; 
v_reuseFailAlloc_4498_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4498_, 0, v___x_4492_);
lean_ctor_set(v_reuseFailAlloc_4498_, 1, v_k_4487_);
lean_ctor_set(v_reuseFailAlloc_4498_, 2, v_v_4488_);
lean_ctor_set(v_reuseFailAlloc_4498_, 3, v___x_4495_);
lean_ctor_set(v_reuseFailAlloc_4498_, 4, v_r_4486_);
v___x_4497_ = v_reuseFailAlloc_4498_;
goto v_reusejp_4496_;
}
v_reusejp_4496_:
{
return v___x_4497_;
}
}
}
}
else
{
lean_object* v___x_4504_; lean_object* v___x_4506_; 
v___x_4504_ = lean_unsigned_to_nat(2u);
if (v_isShared_4336_ == 0)
{
lean_ctor_set(v___x_4335_, 3, v_r_4486_);
lean_ctor_set(v___x_4335_, 0, v___x_4504_);
v___x_4506_ = v___x_4335_;
goto v_reusejp_4505_;
}
else
{
lean_object* v_reuseFailAlloc_4507_; 
v_reuseFailAlloc_4507_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4507_, 0, v___x_4504_);
lean_ctor_set(v_reuseFailAlloc_4507_, 1, v_k_4330_);
lean_ctor_set(v_reuseFailAlloc_4507_, 2, v_v_4331_);
lean_ctor_set(v_reuseFailAlloc_4507_, 3, v_r_4486_);
lean_ctor_set(v_reuseFailAlloc_4507_, 4, v_r_4333_);
v___x_4506_ = v_reuseFailAlloc_4507_;
goto v_reusejp_4505_;
}
v_reusejp_4505_:
{
return v___x_4506_;
}
}
}
}
else
{
lean_object* v___x_4508_; lean_object* v___x_4510_; 
v___x_4508_ = lean_unsigned_to_nat(1u);
if (v_isShared_4336_ == 0)
{
lean_ctor_set(v___x_4335_, 3, v_r_4333_);
lean_ctor_set(v___x_4335_, 0, v___x_4508_);
v___x_4510_ = v___x_4335_;
goto v_reusejp_4509_;
}
else
{
lean_object* v_reuseFailAlloc_4511_; 
v_reuseFailAlloc_4511_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4511_, 0, v___x_4508_);
lean_ctor_set(v_reuseFailAlloc_4511_, 1, v_k_4330_);
lean_ctor_set(v_reuseFailAlloc_4511_, 2, v_v_4331_);
lean_ctor_set(v_reuseFailAlloc_4511_, 3, v_r_4333_);
lean_ctor_set(v_reuseFailAlloc_4511_, 4, v_r_4333_);
v___x_4510_ = v_reuseFailAlloc_4511_;
goto v_reusejp_4509_;
}
v_reusejp_4509_:
{
return v___x_4510_;
}
}
}
}
case 1:
{
lean_del_object(v___x_4335_);
lean_dec(v_v_4331_);
lean_dec(v_k_4330_);
lean_dec(v_k_4328_);
lean_dec_ref(v_cmp_4327_);
if (lean_obj_tag(v_l_4332_) == 0)
{
if (lean_obj_tag(v_r_4333_) == 0)
{
lean_object* v_size_4512_; lean_object* v_k_4513_; lean_object* v_v_4514_; lean_object* v_l_4515_; lean_object* v_r_4516_; lean_object* v_size_4517_; lean_object* v_k_4518_; lean_object* v_v_4519_; lean_object* v_l_4520_; lean_object* v_r_4521_; uint8_t v___x_4522_; 
v_size_4512_ = lean_ctor_get(v_l_4332_, 0);
v_k_4513_ = lean_ctor_get(v_l_4332_, 1);
v_v_4514_ = lean_ctor_get(v_l_4332_, 2);
v_l_4515_ = lean_ctor_get(v_l_4332_, 3);
v_r_4516_ = lean_ctor_get(v_l_4332_, 4);
lean_inc(v_r_4516_);
v_size_4517_ = lean_ctor_get(v_r_4333_, 0);
v_k_4518_ = lean_ctor_get(v_r_4333_, 1);
v_v_4519_ = lean_ctor_get(v_r_4333_, 2);
v_l_4520_ = lean_ctor_get(v_r_4333_, 3);
lean_inc(v_l_4520_);
v_r_4521_ = lean_ctor_get(v_r_4333_, 4);
v___x_4522_ = lean_nat_dec_lt(v_size_4512_, v_size_4517_);
if (v___x_4522_ == 0)
{
lean_object* v___x_4524_; uint8_t v_isShared_4525_; uint8_t v_isSharedCheck_4674_; 
lean_inc(v_l_4515_);
lean_inc(v_v_4514_);
lean_inc(v_k_4513_);
v_isSharedCheck_4674_ = !lean_is_exclusive(v_l_4332_);
if (v_isSharedCheck_4674_ == 0)
{
lean_object* v_unused_4675_; lean_object* v_unused_4676_; lean_object* v_unused_4677_; lean_object* v_unused_4678_; lean_object* v_unused_4679_; 
v_unused_4675_ = lean_ctor_get(v_l_4332_, 4);
lean_dec(v_unused_4675_);
v_unused_4676_ = lean_ctor_get(v_l_4332_, 3);
lean_dec(v_unused_4676_);
v_unused_4677_ = lean_ctor_get(v_l_4332_, 2);
lean_dec(v_unused_4677_);
v_unused_4678_ = lean_ctor_get(v_l_4332_, 1);
lean_dec(v_unused_4678_);
v_unused_4679_ = lean_ctor_get(v_l_4332_, 0);
lean_dec(v_unused_4679_);
v___x_4524_ = v_l_4332_;
v_isShared_4525_ = v_isSharedCheck_4674_;
goto v_resetjp_4523_;
}
else
{
lean_dec(v_l_4332_);
v___x_4524_ = lean_box(0);
v_isShared_4525_ = v_isSharedCheck_4674_;
goto v_resetjp_4523_;
}
v_resetjp_4523_:
{
lean_object* v_d_4526_; lean_object* v_tree_4527_; 
v_d_4526_ = l_Std_DTreeMap_Internal_Impl_maxView_x21___redArg(v_k_4513_, v_v_4514_, v_l_4515_, v_r_4516_);
v_tree_4527_ = lean_ctor_get(v_d_4526_, 2);
if (lean_obj_tag(v_tree_4527_) == 0)
{
lean_object* v_k_4528_; lean_object* v_v_4529_; lean_object* v_size_4530_; lean_object* v___x_4531_; lean_object* v___x_4532_; uint8_t v___x_4533_; 
lean_inc_ref(v_tree_4527_);
v_k_4528_ = lean_ctor_get(v_d_4526_, 0);
lean_inc(v_k_4528_);
v_v_4529_ = lean_ctor_get(v_d_4526_, 1);
lean_inc(v_v_4529_);
lean_dec_ref(v_d_4526_);
v_size_4530_ = lean_ctor_get(v_tree_4527_, 0);
v___x_4531_ = lean_unsigned_to_nat(3u);
v___x_4532_ = lean_nat_mul(v___x_4531_, v_size_4530_);
v___x_4533_ = lean_nat_dec_lt(v___x_4532_, v_size_4517_);
lean_dec(v___x_4532_);
if (v___x_4533_ == 0)
{
lean_object* v___x_4534_; lean_object* v___x_4535_; lean_object* v___x_4536_; lean_object* v___x_4538_; 
lean_dec(v_l_4520_);
v___x_4534_ = lean_unsigned_to_nat(1u);
v___x_4535_ = lean_nat_add(v___x_4534_, v_size_4530_);
v___x_4536_ = lean_nat_add(v___x_4535_, v_size_4517_);
lean_dec(v___x_4535_);
if (v_isShared_4525_ == 0)
{
lean_ctor_set(v___x_4524_, 4, v_r_4333_);
lean_ctor_set(v___x_4524_, 3, v_tree_4527_);
lean_ctor_set(v___x_4524_, 2, v_v_4529_);
lean_ctor_set(v___x_4524_, 1, v_k_4528_);
lean_ctor_set(v___x_4524_, 0, v___x_4536_);
v___x_4538_ = v___x_4524_;
goto v_reusejp_4537_;
}
else
{
lean_object* v_reuseFailAlloc_4539_; 
v_reuseFailAlloc_4539_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4539_, 0, v___x_4536_);
lean_ctor_set(v_reuseFailAlloc_4539_, 1, v_k_4528_);
lean_ctor_set(v_reuseFailAlloc_4539_, 2, v_v_4529_);
lean_ctor_set(v_reuseFailAlloc_4539_, 3, v_tree_4527_);
lean_ctor_set(v_reuseFailAlloc_4539_, 4, v_r_4333_);
v___x_4538_ = v_reuseFailAlloc_4539_;
goto v_reusejp_4537_;
}
v_reusejp_4537_:
{
return v___x_4538_;
}
}
else
{
lean_object* v___x_4541_; uint8_t v_isShared_4542_; uint8_t v_isSharedCheck_4600_; 
lean_inc(v_r_4521_);
lean_inc(v_v_4519_);
lean_inc(v_k_4518_);
lean_inc(v_size_4517_);
v_isSharedCheck_4600_ = !lean_is_exclusive(v_r_4333_);
if (v_isSharedCheck_4600_ == 0)
{
lean_object* v_unused_4601_; lean_object* v_unused_4602_; lean_object* v_unused_4603_; lean_object* v_unused_4604_; lean_object* v_unused_4605_; 
v_unused_4601_ = lean_ctor_get(v_r_4333_, 4);
lean_dec(v_unused_4601_);
v_unused_4602_ = lean_ctor_get(v_r_4333_, 3);
lean_dec(v_unused_4602_);
v_unused_4603_ = lean_ctor_get(v_r_4333_, 2);
lean_dec(v_unused_4603_);
v_unused_4604_ = lean_ctor_get(v_r_4333_, 1);
lean_dec(v_unused_4604_);
v_unused_4605_ = lean_ctor_get(v_r_4333_, 0);
lean_dec(v_unused_4605_);
v___x_4541_ = v_r_4333_;
v_isShared_4542_ = v_isSharedCheck_4600_;
goto v_resetjp_4540_;
}
else
{
lean_dec(v_r_4333_);
v___x_4541_ = lean_box(0);
v_isShared_4542_ = v_isSharedCheck_4600_;
goto v_resetjp_4540_;
}
v_resetjp_4540_:
{
if (lean_obj_tag(v_l_4520_) == 0)
{
if (lean_obj_tag(v_r_4521_) == 0)
{
lean_object* v_size_4543_; lean_object* v_k_4544_; lean_object* v_v_4545_; lean_object* v_l_4546_; lean_object* v_r_4547_; lean_object* v_size_4548_; lean_object* v___x_4549_; lean_object* v___x_4550_; uint8_t v___x_4551_; 
v_size_4543_ = lean_ctor_get(v_l_4520_, 0);
v_k_4544_ = lean_ctor_get(v_l_4520_, 1);
v_v_4545_ = lean_ctor_get(v_l_4520_, 2);
v_l_4546_ = lean_ctor_get(v_l_4520_, 3);
v_r_4547_ = lean_ctor_get(v_l_4520_, 4);
v_size_4548_ = lean_ctor_get(v_r_4521_, 0);
v___x_4549_ = lean_unsigned_to_nat(2u);
v___x_4550_ = lean_nat_mul(v___x_4549_, v_size_4548_);
v___x_4551_ = lean_nat_dec_lt(v_size_4543_, v___x_4550_);
lean_dec(v___x_4550_);
if (v___x_4551_ == 0)
{
lean_object* v___x_4553_; uint8_t v_isShared_4554_; uint8_t v_isSharedCheck_4580_; 
lean_inc(v_r_4547_);
lean_inc(v_l_4546_);
lean_inc(v_v_4545_);
lean_inc(v_k_4544_);
v_isSharedCheck_4580_ = !lean_is_exclusive(v_l_4520_);
if (v_isSharedCheck_4580_ == 0)
{
lean_object* v_unused_4581_; lean_object* v_unused_4582_; lean_object* v_unused_4583_; lean_object* v_unused_4584_; lean_object* v_unused_4585_; 
v_unused_4581_ = lean_ctor_get(v_l_4520_, 4);
lean_dec(v_unused_4581_);
v_unused_4582_ = lean_ctor_get(v_l_4520_, 3);
lean_dec(v_unused_4582_);
v_unused_4583_ = lean_ctor_get(v_l_4520_, 2);
lean_dec(v_unused_4583_);
v_unused_4584_ = lean_ctor_get(v_l_4520_, 1);
lean_dec(v_unused_4584_);
v_unused_4585_ = lean_ctor_get(v_l_4520_, 0);
lean_dec(v_unused_4585_);
v___x_4553_ = v_l_4520_;
v_isShared_4554_ = v_isSharedCheck_4580_;
goto v_resetjp_4552_;
}
else
{
lean_dec(v_l_4520_);
v___x_4553_ = lean_box(0);
v_isShared_4554_ = v_isSharedCheck_4580_;
goto v_resetjp_4552_;
}
v_resetjp_4552_:
{
lean_object* v___x_4555_; lean_object* v___x_4556_; lean_object* v___x_4557_; lean_object* v___y_4559_; lean_object* v___y_4560_; lean_object* v___y_4561_; lean_object* v___y_4570_; 
v___x_4555_ = lean_unsigned_to_nat(1u);
v___x_4556_ = lean_nat_add(v___x_4555_, v_size_4530_);
v___x_4557_ = lean_nat_add(v___x_4556_, v_size_4517_);
lean_dec(v_size_4517_);
if (lean_obj_tag(v_l_4546_) == 0)
{
lean_object* v_size_4578_; 
v_size_4578_ = lean_ctor_get(v_l_4546_, 0);
lean_inc(v_size_4578_);
v___y_4570_ = v_size_4578_;
goto v___jp_4569_;
}
else
{
lean_object* v___x_4579_; 
v___x_4579_ = lean_unsigned_to_nat(0u);
v___y_4570_ = v___x_4579_;
goto v___jp_4569_;
}
v___jp_4558_:
{
lean_object* v___x_4562_; lean_object* v___x_4564_; 
v___x_4562_ = lean_nat_add(v___y_4559_, v___y_4561_);
lean_dec(v___y_4561_);
lean_dec(v___y_4559_);
if (v_isShared_4554_ == 0)
{
lean_ctor_set(v___x_4553_, 4, v_r_4521_);
lean_ctor_set(v___x_4553_, 3, v_r_4547_);
lean_ctor_set(v___x_4553_, 2, v_v_4519_);
lean_ctor_set(v___x_4553_, 1, v_k_4518_);
lean_ctor_set(v___x_4553_, 0, v___x_4562_);
v___x_4564_ = v___x_4553_;
goto v_reusejp_4563_;
}
else
{
lean_object* v_reuseFailAlloc_4568_; 
v_reuseFailAlloc_4568_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4568_, 0, v___x_4562_);
lean_ctor_set(v_reuseFailAlloc_4568_, 1, v_k_4518_);
lean_ctor_set(v_reuseFailAlloc_4568_, 2, v_v_4519_);
lean_ctor_set(v_reuseFailAlloc_4568_, 3, v_r_4547_);
lean_ctor_set(v_reuseFailAlloc_4568_, 4, v_r_4521_);
v___x_4564_ = v_reuseFailAlloc_4568_;
goto v_reusejp_4563_;
}
v_reusejp_4563_:
{
lean_object* v___x_4566_; 
if (v_isShared_4542_ == 0)
{
lean_ctor_set(v___x_4541_, 4, v___x_4564_);
lean_ctor_set(v___x_4541_, 3, v___y_4560_);
lean_ctor_set(v___x_4541_, 2, v_v_4545_);
lean_ctor_set(v___x_4541_, 1, v_k_4544_);
lean_ctor_set(v___x_4541_, 0, v___x_4557_);
v___x_4566_ = v___x_4541_;
goto v_reusejp_4565_;
}
else
{
lean_object* v_reuseFailAlloc_4567_; 
v_reuseFailAlloc_4567_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4567_, 0, v___x_4557_);
lean_ctor_set(v_reuseFailAlloc_4567_, 1, v_k_4544_);
lean_ctor_set(v_reuseFailAlloc_4567_, 2, v_v_4545_);
lean_ctor_set(v_reuseFailAlloc_4567_, 3, v___y_4560_);
lean_ctor_set(v_reuseFailAlloc_4567_, 4, v___x_4564_);
v___x_4566_ = v_reuseFailAlloc_4567_;
goto v_reusejp_4565_;
}
v_reusejp_4565_:
{
return v___x_4566_;
}
}
}
v___jp_4569_:
{
lean_object* v___x_4571_; lean_object* v___x_4573_; 
v___x_4571_ = lean_nat_add(v___x_4556_, v___y_4570_);
lean_dec(v___y_4570_);
lean_dec(v___x_4556_);
if (v_isShared_4525_ == 0)
{
lean_ctor_set(v___x_4524_, 4, v_l_4546_);
lean_ctor_set(v___x_4524_, 3, v_tree_4527_);
lean_ctor_set(v___x_4524_, 2, v_v_4529_);
lean_ctor_set(v___x_4524_, 1, v_k_4528_);
lean_ctor_set(v___x_4524_, 0, v___x_4571_);
v___x_4573_ = v___x_4524_;
goto v_reusejp_4572_;
}
else
{
lean_object* v_reuseFailAlloc_4577_; 
v_reuseFailAlloc_4577_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4577_, 0, v___x_4571_);
lean_ctor_set(v_reuseFailAlloc_4577_, 1, v_k_4528_);
lean_ctor_set(v_reuseFailAlloc_4577_, 2, v_v_4529_);
lean_ctor_set(v_reuseFailAlloc_4577_, 3, v_tree_4527_);
lean_ctor_set(v_reuseFailAlloc_4577_, 4, v_l_4546_);
v___x_4573_ = v_reuseFailAlloc_4577_;
goto v_reusejp_4572_;
}
v_reusejp_4572_:
{
lean_object* v___x_4574_; 
v___x_4574_ = lean_nat_add(v___x_4555_, v_size_4548_);
if (lean_obj_tag(v_r_4547_) == 0)
{
lean_object* v_size_4575_; 
v_size_4575_ = lean_ctor_get(v_r_4547_, 0);
lean_inc(v_size_4575_);
v___y_4559_ = v___x_4574_;
v___y_4560_ = v___x_4573_;
v___y_4561_ = v_size_4575_;
goto v___jp_4558_;
}
else
{
lean_object* v___x_4576_; 
v___x_4576_ = lean_unsigned_to_nat(0u);
v___y_4559_ = v___x_4574_;
v___y_4560_ = v___x_4573_;
v___y_4561_ = v___x_4576_;
goto v___jp_4558_;
}
}
}
}
}
else
{
lean_object* v___x_4586_; lean_object* v___x_4587_; lean_object* v___x_4588_; lean_object* v___x_4589_; lean_object* v___x_4591_; 
v___x_4586_ = lean_unsigned_to_nat(1u);
v___x_4587_ = lean_nat_add(v___x_4586_, v_size_4530_);
v___x_4588_ = lean_nat_add(v___x_4587_, v_size_4517_);
lean_dec(v_size_4517_);
v___x_4589_ = lean_nat_add(v___x_4587_, v_size_4543_);
lean_dec(v___x_4587_);
if (v_isShared_4542_ == 0)
{
lean_ctor_set(v___x_4541_, 4, v_l_4520_);
lean_ctor_set(v___x_4541_, 3, v_tree_4527_);
lean_ctor_set(v___x_4541_, 2, v_v_4529_);
lean_ctor_set(v___x_4541_, 1, v_k_4528_);
lean_ctor_set(v___x_4541_, 0, v___x_4589_);
v___x_4591_ = v___x_4541_;
goto v_reusejp_4590_;
}
else
{
lean_object* v_reuseFailAlloc_4595_; 
v_reuseFailAlloc_4595_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4595_, 0, v___x_4589_);
lean_ctor_set(v_reuseFailAlloc_4595_, 1, v_k_4528_);
lean_ctor_set(v_reuseFailAlloc_4595_, 2, v_v_4529_);
lean_ctor_set(v_reuseFailAlloc_4595_, 3, v_tree_4527_);
lean_ctor_set(v_reuseFailAlloc_4595_, 4, v_l_4520_);
v___x_4591_ = v_reuseFailAlloc_4595_;
goto v_reusejp_4590_;
}
v_reusejp_4590_:
{
lean_object* v___x_4593_; 
if (v_isShared_4525_ == 0)
{
lean_ctor_set(v___x_4524_, 4, v_r_4521_);
lean_ctor_set(v___x_4524_, 3, v___x_4591_);
lean_ctor_set(v___x_4524_, 2, v_v_4519_);
lean_ctor_set(v___x_4524_, 1, v_k_4518_);
lean_ctor_set(v___x_4524_, 0, v___x_4588_);
v___x_4593_ = v___x_4524_;
goto v_reusejp_4592_;
}
else
{
lean_object* v_reuseFailAlloc_4594_; 
v_reuseFailAlloc_4594_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4594_, 0, v___x_4588_);
lean_ctor_set(v_reuseFailAlloc_4594_, 1, v_k_4518_);
lean_ctor_set(v_reuseFailAlloc_4594_, 2, v_v_4519_);
lean_ctor_set(v_reuseFailAlloc_4594_, 3, v___x_4591_);
lean_ctor_set(v_reuseFailAlloc_4594_, 4, v_r_4521_);
v___x_4593_ = v_reuseFailAlloc_4594_;
goto v_reusejp_4592_;
}
v_reusejp_4592_:
{
return v___x_4593_;
}
}
}
}
else
{
lean_object* v___x_4596_; lean_object* v___x_4597_; 
lean_dec_ref_known(v_l_4520_, 5);
lean_del_object(v___x_4541_);
lean_dec(v_v_4529_);
lean_dec(v_k_4528_);
lean_dec_ref_known(v_tree_4527_, 5);
lean_del_object(v___x_4524_);
lean_dec(v_v_4519_);
lean_dec(v_k_4518_);
lean_dec(v_size_4517_);
v___x_4596_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg___closed__7, &l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg___closed__7_once, _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg___closed__7);
v___x_4597_ = l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0_spec__1___redArg(v___x_4596_);
return v___x_4597_;
}
}
else
{
lean_object* v___x_4598_; lean_object* v___x_4599_; 
lean_del_object(v___x_4541_);
lean_dec(v_v_4529_);
lean_dec_ref_known(v_tree_4527_, 5);
lean_dec(v_k_4528_);
lean_del_object(v___x_4524_);
lean_dec(v_r_4521_);
lean_dec(v_v_4519_);
lean_dec(v_k_4518_);
lean_dec(v_size_4517_);
v___x_4598_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg___closed__8, &l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg___closed__8_once, _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg___closed__8);
v___x_4599_ = l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0_spec__1___redArg(v___x_4598_);
return v___x_4599_;
}
}
}
}
else
{
lean_inc(v_r_4521_);
if (lean_obj_tag(v_l_4520_) == 0)
{
lean_object* v___x_4607_; uint8_t v_isShared_4608_; uint8_t v_isSharedCheck_4643_; 
lean_inc(v_v_4519_);
lean_inc(v_k_4518_);
lean_inc(v_size_4517_);
v_isSharedCheck_4643_ = !lean_is_exclusive(v_r_4333_);
if (v_isSharedCheck_4643_ == 0)
{
lean_object* v_unused_4644_; lean_object* v_unused_4645_; lean_object* v_unused_4646_; lean_object* v_unused_4647_; lean_object* v_unused_4648_; 
v_unused_4644_ = lean_ctor_get(v_r_4333_, 4);
lean_dec(v_unused_4644_);
v_unused_4645_ = lean_ctor_get(v_r_4333_, 3);
lean_dec(v_unused_4645_);
v_unused_4646_ = lean_ctor_get(v_r_4333_, 2);
lean_dec(v_unused_4646_);
v_unused_4647_ = lean_ctor_get(v_r_4333_, 1);
lean_dec(v_unused_4647_);
v_unused_4648_ = lean_ctor_get(v_r_4333_, 0);
lean_dec(v_unused_4648_);
v___x_4607_ = v_r_4333_;
v_isShared_4608_ = v_isSharedCheck_4643_;
goto v_resetjp_4606_;
}
else
{
lean_dec(v_r_4333_);
v___x_4607_ = lean_box(0);
v_isShared_4608_ = v_isSharedCheck_4643_;
goto v_resetjp_4606_;
}
v_resetjp_4606_:
{
if (lean_obj_tag(v_r_4521_) == 0)
{
lean_object* v_k_4609_; lean_object* v_v_4610_; lean_object* v_size_4611_; lean_object* v___x_4612_; lean_object* v___x_4613_; lean_object* v___x_4614_; lean_object* v___x_4616_; 
lean_inc(v_tree_4527_);
v_k_4609_ = lean_ctor_get(v_d_4526_, 0);
lean_inc(v_k_4609_);
v_v_4610_ = lean_ctor_get(v_d_4526_, 1);
lean_inc(v_v_4610_);
lean_dec_ref(v_d_4526_);
v_size_4611_ = lean_ctor_get(v_l_4520_, 0);
v___x_4612_ = lean_unsigned_to_nat(1u);
v___x_4613_ = lean_nat_add(v___x_4612_, v_size_4517_);
lean_dec(v_size_4517_);
v___x_4614_ = lean_nat_add(v___x_4612_, v_size_4611_);
if (v_isShared_4608_ == 0)
{
lean_ctor_set(v___x_4607_, 4, v_l_4520_);
lean_ctor_set(v___x_4607_, 3, v_tree_4527_);
lean_ctor_set(v___x_4607_, 2, v_v_4610_);
lean_ctor_set(v___x_4607_, 1, v_k_4609_);
lean_ctor_set(v___x_4607_, 0, v___x_4614_);
v___x_4616_ = v___x_4607_;
goto v_reusejp_4615_;
}
else
{
lean_object* v_reuseFailAlloc_4620_; 
v_reuseFailAlloc_4620_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4620_, 0, v___x_4614_);
lean_ctor_set(v_reuseFailAlloc_4620_, 1, v_k_4609_);
lean_ctor_set(v_reuseFailAlloc_4620_, 2, v_v_4610_);
lean_ctor_set(v_reuseFailAlloc_4620_, 3, v_tree_4527_);
lean_ctor_set(v_reuseFailAlloc_4620_, 4, v_l_4520_);
v___x_4616_ = v_reuseFailAlloc_4620_;
goto v_reusejp_4615_;
}
v_reusejp_4615_:
{
lean_object* v___x_4618_; 
if (v_isShared_4525_ == 0)
{
lean_ctor_set(v___x_4524_, 4, v_r_4521_);
lean_ctor_set(v___x_4524_, 3, v___x_4616_);
lean_ctor_set(v___x_4524_, 2, v_v_4519_);
lean_ctor_set(v___x_4524_, 1, v_k_4518_);
lean_ctor_set(v___x_4524_, 0, v___x_4613_);
v___x_4618_ = v___x_4524_;
goto v_reusejp_4617_;
}
else
{
lean_object* v_reuseFailAlloc_4619_; 
v_reuseFailAlloc_4619_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4619_, 0, v___x_4613_);
lean_ctor_set(v_reuseFailAlloc_4619_, 1, v_k_4518_);
lean_ctor_set(v_reuseFailAlloc_4619_, 2, v_v_4519_);
lean_ctor_set(v_reuseFailAlloc_4619_, 3, v___x_4616_);
lean_ctor_set(v_reuseFailAlloc_4619_, 4, v_r_4521_);
v___x_4618_ = v_reuseFailAlloc_4619_;
goto v_reusejp_4617_;
}
v_reusejp_4617_:
{
return v___x_4618_;
}
}
}
else
{
lean_object* v_k_4621_; lean_object* v_v_4622_; lean_object* v_k_4623_; lean_object* v_v_4624_; lean_object* v___x_4626_; uint8_t v_isShared_4627_; uint8_t v_isSharedCheck_4639_; 
lean_dec(v_size_4517_);
v_k_4621_ = lean_ctor_get(v_d_4526_, 0);
lean_inc(v_k_4621_);
v_v_4622_ = lean_ctor_get(v_d_4526_, 1);
lean_inc(v_v_4622_);
lean_dec_ref(v_d_4526_);
v_k_4623_ = lean_ctor_get(v_l_4520_, 1);
v_v_4624_ = lean_ctor_get(v_l_4520_, 2);
v_isSharedCheck_4639_ = !lean_is_exclusive(v_l_4520_);
if (v_isSharedCheck_4639_ == 0)
{
lean_object* v_unused_4640_; lean_object* v_unused_4641_; lean_object* v_unused_4642_; 
v_unused_4640_ = lean_ctor_get(v_l_4520_, 4);
lean_dec(v_unused_4640_);
v_unused_4641_ = lean_ctor_get(v_l_4520_, 3);
lean_dec(v_unused_4641_);
v_unused_4642_ = lean_ctor_get(v_l_4520_, 0);
lean_dec(v_unused_4642_);
v___x_4626_ = v_l_4520_;
v_isShared_4627_ = v_isSharedCheck_4639_;
goto v_resetjp_4625_;
}
else
{
lean_inc(v_v_4624_);
lean_inc(v_k_4623_);
lean_dec(v_l_4520_);
v___x_4626_ = lean_box(0);
v_isShared_4627_ = v_isSharedCheck_4639_;
goto v_resetjp_4625_;
}
v_resetjp_4625_:
{
lean_object* v___x_4628_; lean_object* v___x_4629_; lean_object* v___x_4631_; 
v___x_4628_ = lean_unsigned_to_nat(3u);
v___x_4629_ = lean_unsigned_to_nat(1u);
if (v_isShared_4627_ == 0)
{
lean_ctor_set(v___x_4626_, 4, v_r_4521_);
lean_ctor_set(v___x_4626_, 3, v_r_4521_);
lean_ctor_set(v___x_4626_, 2, v_v_4622_);
lean_ctor_set(v___x_4626_, 1, v_k_4621_);
lean_ctor_set(v___x_4626_, 0, v___x_4629_);
v___x_4631_ = v___x_4626_;
goto v_reusejp_4630_;
}
else
{
lean_object* v_reuseFailAlloc_4638_; 
v_reuseFailAlloc_4638_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4638_, 0, v___x_4629_);
lean_ctor_set(v_reuseFailAlloc_4638_, 1, v_k_4621_);
lean_ctor_set(v_reuseFailAlloc_4638_, 2, v_v_4622_);
lean_ctor_set(v_reuseFailAlloc_4638_, 3, v_r_4521_);
lean_ctor_set(v_reuseFailAlloc_4638_, 4, v_r_4521_);
v___x_4631_ = v_reuseFailAlloc_4638_;
goto v_reusejp_4630_;
}
v_reusejp_4630_:
{
lean_object* v___x_4633_; 
if (v_isShared_4608_ == 0)
{
lean_ctor_set(v___x_4607_, 3, v_r_4521_);
lean_ctor_set(v___x_4607_, 0, v___x_4629_);
v___x_4633_ = v___x_4607_;
goto v_reusejp_4632_;
}
else
{
lean_object* v_reuseFailAlloc_4637_; 
v_reuseFailAlloc_4637_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4637_, 0, v___x_4629_);
lean_ctor_set(v_reuseFailAlloc_4637_, 1, v_k_4518_);
lean_ctor_set(v_reuseFailAlloc_4637_, 2, v_v_4519_);
lean_ctor_set(v_reuseFailAlloc_4637_, 3, v_r_4521_);
lean_ctor_set(v_reuseFailAlloc_4637_, 4, v_r_4521_);
v___x_4633_ = v_reuseFailAlloc_4637_;
goto v_reusejp_4632_;
}
v_reusejp_4632_:
{
lean_object* v___x_4635_; 
if (v_isShared_4525_ == 0)
{
lean_ctor_set(v___x_4524_, 4, v___x_4633_);
lean_ctor_set(v___x_4524_, 3, v___x_4631_);
lean_ctor_set(v___x_4524_, 2, v_v_4624_);
lean_ctor_set(v___x_4524_, 1, v_k_4623_);
lean_ctor_set(v___x_4524_, 0, v___x_4628_);
v___x_4635_ = v___x_4524_;
goto v_reusejp_4634_;
}
else
{
lean_object* v_reuseFailAlloc_4636_; 
v_reuseFailAlloc_4636_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4636_, 0, v___x_4628_);
lean_ctor_set(v_reuseFailAlloc_4636_, 1, v_k_4623_);
lean_ctor_set(v_reuseFailAlloc_4636_, 2, v_v_4624_);
lean_ctor_set(v_reuseFailAlloc_4636_, 3, v___x_4631_);
lean_ctor_set(v_reuseFailAlloc_4636_, 4, v___x_4633_);
v___x_4635_ = v_reuseFailAlloc_4636_;
goto v_reusejp_4634_;
}
v_reusejp_4634_:
{
return v___x_4635_;
}
}
}
}
}
}
}
else
{
if (lean_obj_tag(v_r_4521_) == 0)
{
lean_object* v___x_4650_; uint8_t v_isShared_4651_; uint8_t v_isSharedCheck_4662_; 
lean_inc(v_v_4519_);
lean_inc(v_k_4518_);
v_isSharedCheck_4662_ = !lean_is_exclusive(v_r_4333_);
if (v_isSharedCheck_4662_ == 0)
{
lean_object* v_unused_4663_; lean_object* v_unused_4664_; lean_object* v_unused_4665_; lean_object* v_unused_4666_; lean_object* v_unused_4667_; 
v_unused_4663_ = lean_ctor_get(v_r_4333_, 4);
lean_dec(v_unused_4663_);
v_unused_4664_ = lean_ctor_get(v_r_4333_, 3);
lean_dec(v_unused_4664_);
v_unused_4665_ = lean_ctor_get(v_r_4333_, 2);
lean_dec(v_unused_4665_);
v_unused_4666_ = lean_ctor_get(v_r_4333_, 1);
lean_dec(v_unused_4666_);
v_unused_4667_ = lean_ctor_get(v_r_4333_, 0);
lean_dec(v_unused_4667_);
v___x_4650_ = v_r_4333_;
v_isShared_4651_ = v_isSharedCheck_4662_;
goto v_resetjp_4649_;
}
else
{
lean_dec(v_r_4333_);
v___x_4650_ = lean_box(0);
v_isShared_4651_ = v_isSharedCheck_4662_;
goto v_resetjp_4649_;
}
v_resetjp_4649_:
{
lean_object* v_k_4652_; lean_object* v_v_4653_; lean_object* v___x_4654_; lean_object* v___x_4655_; lean_object* v___x_4657_; 
v_k_4652_ = lean_ctor_get(v_d_4526_, 0);
lean_inc(v_k_4652_);
v_v_4653_ = lean_ctor_get(v_d_4526_, 1);
lean_inc(v_v_4653_);
lean_dec_ref(v_d_4526_);
v___x_4654_ = lean_unsigned_to_nat(3u);
v___x_4655_ = lean_unsigned_to_nat(1u);
if (v_isShared_4651_ == 0)
{
lean_ctor_set(v___x_4650_, 4, v_l_4520_);
lean_ctor_set(v___x_4650_, 2, v_v_4653_);
lean_ctor_set(v___x_4650_, 1, v_k_4652_);
lean_ctor_set(v___x_4650_, 0, v___x_4655_);
v___x_4657_ = v___x_4650_;
goto v_reusejp_4656_;
}
else
{
lean_object* v_reuseFailAlloc_4661_; 
v_reuseFailAlloc_4661_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4661_, 0, v___x_4655_);
lean_ctor_set(v_reuseFailAlloc_4661_, 1, v_k_4652_);
lean_ctor_set(v_reuseFailAlloc_4661_, 2, v_v_4653_);
lean_ctor_set(v_reuseFailAlloc_4661_, 3, v_l_4520_);
lean_ctor_set(v_reuseFailAlloc_4661_, 4, v_l_4520_);
v___x_4657_ = v_reuseFailAlloc_4661_;
goto v_reusejp_4656_;
}
v_reusejp_4656_:
{
lean_object* v___x_4659_; 
if (v_isShared_4525_ == 0)
{
lean_ctor_set(v___x_4524_, 4, v_r_4521_);
lean_ctor_set(v___x_4524_, 3, v___x_4657_);
lean_ctor_set(v___x_4524_, 2, v_v_4519_);
lean_ctor_set(v___x_4524_, 1, v_k_4518_);
lean_ctor_set(v___x_4524_, 0, v___x_4654_);
v___x_4659_ = v___x_4524_;
goto v_reusejp_4658_;
}
else
{
lean_object* v_reuseFailAlloc_4660_; 
v_reuseFailAlloc_4660_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4660_, 0, v___x_4654_);
lean_ctor_set(v_reuseFailAlloc_4660_, 1, v_k_4518_);
lean_ctor_set(v_reuseFailAlloc_4660_, 2, v_v_4519_);
lean_ctor_set(v_reuseFailAlloc_4660_, 3, v___x_4657_);
lean_ctor_set(v_reuseFailAlloc_4660_, 4, v_r_4521_);
v___x_4659_ = v_reuseFailAlloc_4660_;
goto v_reusejp_4658_;
}
v_reusejp_4658_:
{
return v___x_4659_;
}
}
}
}
else
{
lean_object* v_k_4668_; lean_object* v_v_4669_; lean_object* v___x_4670_; lean_object* v___x_4672_; 
v_k_4668_ = lean_ctor_get(v_d_4526_, 0);
lean_inc(v_k_4668_);
v_v_4669_ = lean_ctor_get(v_d_4526_, 1);
lean_inc(v_v_4669_);
lean_dec_ref(v_d_4526_);
v___x_4670_ = lean_unsigned_to_nat(2u);
if (v_isShared_4525_ == 0)
{
lean_ctor_set(v___x_4524_, 4, v_r_4333_);
lean_ctor_set(v___x_4524_, 3, v_r_4521_);
lean_ctor_set(v___x_4524_, 2, v_v_4669_);
lean_ctor_set(v___x_4524_, 1, v_k_4668_);
lean_ctor_set(v___x_4524_, 0, v___x_4670_);
v___x_4672_ = v___x_4524_;
goto v_reusejp_4671_;
}
else
{
lean_object* v_reuseFailAlloc_4673_; 
v_reuseFailAlloc_4673_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4673_, 0, v___x_4670_);
lean_ctor_set(v_reuseFailAlloc_4673_, 1, v_k_4668_);
lean_ctor_set(v_reuseFailAlloc_4673_, 2, v_v_4669_);
lean_ctor_set(v_reuseFailAlloc_4673_, 3, v_r_4521_);
lean_ctor_set(v_reuseFailAlloc_4673_, 4, v_r_4333_);
v___x_4672_ = v_reuseFailAlloc_4673_;
goto v_reusejp_4671_;
}
v_reusejp_4671_:
{
return v___x_4672_;
}
}
}
}
}
}
else
{
lean_object* v___x_4681_; uint8_t v_isShared_4682_; uint8_t v_isSharedCheck_4842_; 
lean_inc(v_r_4521_);
lean_inc(v_v_4519_);
lean_inc(v_k_4518_);
v_isSharedCheck_4842_ = !lean_is_exclusive(v_r_4333_);
if (v_isSharedCheck_4842_ == 0)
{
lean_object* v_unused_4843_; lean_object* v_unused_4844_; lean_object* v_unused_4845_; lean_object* v_unused_4846_; lean_object* v_unused_4847_; 
v_unused_4843_ = lean_ctor_get(v_r_4333_, 4);
lean_dec(v_unused_4843_);
v_unused_4844_ = lean_ctor_get(v_r_4333_, 3);
lean_dec(v_unused_4844_);
v_unused_4845_ = lean_ctor_get(v_r_4333_, 2);
lean_dec(v_unused_4845_);
v_unused_4846_ = lean_ctor_get(v_r_4333_, 1);
lean_dec(v_unused_4846_);
v_unused_4847_ = lean_ctor_get(v_r_4333_, 0);
lean_dec(v_unused_4847_);
v___x_4681_ = v_r_4333_;
v_isShared_4682_ = v_isSharedCheck_4842_;
goto v_resetjp_4680_;
}
else
{
lean_dec(v_r_4333_);
v___x_4681_ = lean_box(0);
v_isShared_4682_ = v_isSharedCheck_4842_;
goto v_resetjp_4680_;
}
v_resetjp_4680_:
{
lean_object* v_d_4683_; lean_object* v_tree_4684_; 
v_d_4683_ = l_Std_DTreeMap_Internal_Impl_minView_x21___redArg(v_k_4518_, v_v_4519_, v_l_4520_, v_r_4521_);
v_tree_4684_ = lean_ctor_get(v_d_4683_, 2);
lean_inc(v_tree_4684_);
if (lean_obj_tag(v_tree_4684_) == 0)
{
lean_object* v_k_4685_; lean_object* v_v_4686_; lean_object* v_size_4687_; lean_object* v___x_4688_; lean_object* v___x_4689_; uint8_t v___x_4690_; 
v_k_4685_ = lean_ctor_get(v_d_4683_, 0);
lean_inc(v_k_4685_);
v_v_4686_ = lean_ctor_get(v_d_4683_, 1);
lean_inc(v_v_4686_);
lean_dec_ref(v_d_4683_);
v_size_4687_ = lean_ctor_get(v_tree_4684_, 0);
v___x_4688_ = lean_unsigned_to_nat(3u);
v___x_4689_ = lean_nat_mul(v___x_4688_, v_size_4687_);
v___x_4690_ = lean_nat_dec_lt(v___x_4689_, v_size_4512_);
lean_dec(v___x_4689_);
if (v___x_4690_ == 0)
{
lean_object* v___x_4691_; lean_object* v___x_4692_; lean_object* v___x_4693_; lean_object* v___x_4695_; 
lean_dec(v_r_4516_);
v___x_4691_ = lean_unsigned_to_nat(1u);
v___x_4692_ = lean_nat_add(v___x_4691_, v_size_4512_);
v___x_4693_ = lean_nat_add(v___x_4692_, v_size_4687_);
lean_dec(v___x_4692_);
if (v_isShared_4682_ == 0)
{
lean_ctor_set(v___x_4681_, 4, v_tree_4684_);
lean_ctor_set(v___x_4681_, 3, v_l_4332_);
lean_ctor_set(v___x_4681_, 2, v_v_4686_);
lean_ctor_set(v___x_4681_, 1, v_k_4685_);
lean_ctor_set(v___x_4681_, 0, v___x_4693_);
v___x_4695_ = v___x_4681_;
goto v_reusejp_4694_;
}
else
{
lean_object* v_reuseFailAlloc_4696_; 
v_reuseFailAlloc_4696_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4696_, 0, v___x_4693_);
lean_ctor_set(v_reuseFailAlloc_4696_, 1, v_k_4685_);
lean_ctor_set(v_reuseFailAlloc_4696_, 2, v_v_4686_);
lean_ctor_set(v_reuseFailAlloc_4696_, 3, v_l_4332_);
lean_ctor_set(v_reuseFailAlloc_4696_, 4, v_tree_4684_);
v___x_4695_ = v_reuseFailAlloc_4696_;
goto v_reusejp_4694_;
}
v_reusejp_4694_:
{
return v___x_4695_;
}
}
else
{
lean_object* v___x_4698_; uint8_t v_isShared_4699_; uint8_t v_isSharedCheck_4768_; 
lean_inc(v_l_4515_);
lean_inc(v_v_4514_);
lean_inc(v_k_4513_);
lean_inc(v_size_4512_);
v_isSharedCheck_4768_ = !lean_is_exclusive(v_l_4332_);
if (v_isSharedCheck_4768_ == 0)
{
lean_object* v_unused_4769_; lean_object* v_unused_4770_; lean_object* v_unused_4771_; lean_object* v_unused_4772_; lean_object* v_unused_4773_; 
v_unused_4769_ = lean_ctor_get(v_l_4332_, 4);
lean_dec(v_unused_4769_);
v_unused_4770_ = lean_ctor_get(v_l_4332_, 3);
lean_dec(v_unused_4770_);
v_unused_4771_ = lean_ctor_get(v_l_4332_, 2);
lean_dec(v_unused_4771_);
v_unused_4772_ = lean_ctor_get(v_l_4332_, 1);
lean_dec(v_unused_4772_);
v_unused_4773_ = lean_ctor_get(v_l_4332_, 0);
lean_dec(v_unused_4773_);
v___x_4698_ = v_l_4332_;
v_isShared_4699_ = v_isSharedCheck_4768_;
goto v_resetjp_4697_;
}
else
{
lean_dec(v_l_4332_);
v___x_4698_ = lean_box(0);
v_isShared_4699_ = v_isSharedCheck_4768_;
goto v_resetjp_4697_;
}
v_resetjp_4697_:
{
if (lean_obj_tag(v_l_4515_) == 0)
{
if (lean_obj_tag(v_r_4516_) == 0)
{
lean_object* v_size_4700_; lean_object* v_size_4701_; lean_object* v_k_4702_; lean_object* v_v_4703_; lean_object* v_l_4704_; lean_object* v_r_4705_; lean_object* v___x_4706_; lean_object* v___x_4707_; uint8_t v___x_4708_; 
v_size_4700_ = lean_ctor_get(v_l_4515_, 0);
v_size_4701_ = lean_ctor_get(v_r_4516_, 0);
v_k_4702_ = lean_ctor_get(v_r_4516_, 1);
v_v_4703_ = lean_ctor_get(v_r_4516_, 2);
v_l_4704_ = lean_ctor_get(v_r_4516_, 3);
v_r_4705_ = lean_ctor_get(v_r_4516_, 4);
v___x_4706_ = lean_unsigned_to_nat(2u);
v___x_4707_ = lean_nat_mul(v___x_4706_, v_size_4700_);
v___x_4708_ = lean_nat_dec_lt(v_size_4701_, v___x_4707_);
lean_dec(v___x_4707_);
if (v___x_4708_ == 0)
{
lean_object* v___x_4710_; uint8_t v_isShared_4711_; uint8_t v_isSharedCheck_4747_; 
lean_inc(v_r_4705_);
lean_inc(v_l_4704_);
lean_inc(v_v_4703_);
lean_inc(v_k_4702_);
lean_del_object(v___x_4698_);
v_isSharedCheck_4747_ = !lean_is_exclusive(v_r_4516_);
if (v_isSharedCheck_4747_ == 0)
{
lean_object* v_unused_4748_; lean_object* v_unused_4749_; lean_object* v_unused_4750_; lean_object* v_unused_4751_; lean_object* v_unused_4752_; 
v_unused_4748_ = lean_ctor_get(v_r_4516_, 4);
lean_dec(v_unused_4748_);
v_unused_4749_ = lean_ctor_get(v_r_4516_, 3);
lean_dec(v_unused_4749_);
v_unused_4750_ = lean_ctor_get(v_r_4516_, 2);
lean_dec(v_unused_4750_);
v_unused_4751_ = lean_ctor_get(v_r_4516_, 1);
lean_dec(v_unused_4751_);
v_unused_4752_ = lean_ctor_get(v_r_4516_, 0);
lean_dec(v_unused_4752_);
v___x_4710_ = v_r_4516_;
v_isShared_4711_ = v_isSharedCheck_4747_;
goto v_resetjp_4709_;
}
else
{
lean_dec(v_r_4516_);
v___x_4710_ = lean_box(0);
v_isShared_4711_ = v_isSharedCheck_4747_;
goto v_resetjp_4709_;
}
v_resetjp_4709_:
{
lean_object* v___x_4712_; lean_object* v___x_4713_; lean_object* v___x_4714_; lean_object* v___y_4716_; lean_object* v___y_4717_; lean_object* v___y_4718_; lean_object* v___x_4735_; lean_object* v___y_4737_; 
v___x_4712_ = lean_unsigned_to_nat(1u);
v___x_4713_ = lean_nat_add(v___x_4712_, v_size_4512_);
lean_dec(v_size_4512_);
v___x_4714_ = lean_nat_add(v___x_4713_, v_size_4687_);
lean_dec(v___x_4713_);
v___x_4735_ = lean_nat_add(v___x_4712_, v_size_4700_);
if (lean_obj_tag(v_l_4704_) == 0)
{
lean_object* v_size_4745_; 
v_size_4745_ = lean_ctor_get(v_l_4704_, 0);
lean_inc(v_size_4745_);
v___y_4737_ = v_size_4745_;
goto v___jp_4736_;
}
else
{
lean_object* v___x_4746_; 
v___x_4746_ = lean_unsigned_to_nat(0u);
v___y_4737_ = v___x_4746_;
goto v___jp_4736_;
}
v___jp_4715_:
{
lean_object* v___x_4719_; lean_object* v___x_4721_; 
v___x_4719_ = lean_nat_add(v___y_4716_, v___y_4718_);
lean_dec(v___y_4718_);
lean_dec(v___y_4716_);
lean_inc_ref(v_tree_4684_);
if (v_isShared_4711_ == 0)
{
lean_ctor_set(v___x_4710_, 4, v_tree_4684_);
lean_ctor_set(v___x_4710_, 3, v_r_4705_);
lean_ctor_set(v___x_4710_, 2, v_v_4686_);
lean_ctor_set(v___x_4710_, 1, v_k_4685_);
lean_ctor_set(v___x_4710_, 0, v___x_4719_);
v___x_4721_ = v___x_4710_;
goto v_reusejp_4720_;
}
else
{
lean_object* v_reuseFailAlloc_4734_; 
v_reuseFailAlloc_4734_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4734_, 0, v___x_4719_);
lean_ctor_set(v_reuseFailAlloc_4734_, 1, v_k_4685_);
lean_ctor_set(v_reuseFailAlloc_4734_, 2, v_v_4686_);
lean_ctor_set(v_reuseFailAlloc_4734_, 3, v_r_4705_);
lean_ctor_set(v_reuseFailAlloc_4734_, 4, v_tree_4684_);
v___x_4721_ = v_reuseFailAlloc_4734_;
goto v_reusejp_4720_;
}
v_reusejp_4720_:
{
lean_object* v___x_4723_; uint8_t v_isShared_4724_; uint8_t v_isSharedCheck_4728_; 
v_isSharedCheck_4728_ = !lean_is_exclusive(v_tree_4684_);
if (v_isSharedCheck_4728_ == 0)
{
lean_object* v_unused_4729_; lean_object* v_unused_4730_; lean_object* v_unused_4731_; lean_object* v_unused_4732_; lean_object* v_unused_4733_; 
v_unused_4729_ = lean_ctor_get(v_tree_4684_, 4);
lean_dec(v_unused_4729_);
v_unused_4730_ = lean_ctor_get(v_tree_4684_, 3);
lean_dec(v_unused_4730_);
v_unused_4731_ = lean_ctor_get(v_tree_4684_, 2);
lean_dec(v_unused_4731_);
v_unused_4732_ = lean_ctor_get(v_tree_4684_, 1);
lean_dec(v_unused_4732_);
v_unused_4733_ = lean_ctor_get(v_tree_4684_, 0);
lean_dec(v_unused_4733_);
v___x_4723_ = v_tree_4684_;
v_isShared_4724_ = v_isSharedCheck_4728_;
goto v_resetjp_4722_;
}
else
{
lean_dec(v_tree_4684_);
v___x_4723_ = lean_box(0);
v_isShared_4724_ = v_isSharedCheck_4728_;
goto v_resetjp_4722_;
}
v_resetjp_4722_:
{
lean_object* v___x_4726_; 
if (v_isShared_4724_ == 0)
{
lean_ctor_set(v___x_4723_, 4, v___x_4721_);
lean_ctor_set(v___x_4723_, 3, v___y_4717_);
lean_ctor_set(v___x_4723_, 2, v_v_4703_);
lean_ctor_set(v___x_4723_, 1, v_k_4702_);
lean_ctor_set(v___x_4723_, 0, v___x_4714_);
v___x_4726_ = v___x_4723_;
goto v_reusejp_4725_;
}
else
{
lean_object* v_reuseFailAlloc_4727_; 
v_reuseFailAlloc_4727_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4727_, 0, v___x_4714_);
lean_ctor_set(v_reuseFailAlloc_4727_, 1, v_k_4702_);
lean_ctor_set(v_reuseFailAlloc_4727_, 2, v_v_4703_);
lean_ctor_set(v_reuseFailAlloc_4727_, 3, v___y_4717_);
lean_ctor_set(v_reuseFailAlloc_4727_, 4, v___x_4721_);
v___x_4726_ = v_reuseFailAlloc_4727_;
goto v_reusejp_4725_;
}
v_reusejp_4725_:
{
return v___x_4726_;
}
}
}
}
v___jp_4736_:
{
lean_object* v___x_4738_; lean_object* v___x_4740_; 
v___x_4738_ = lean_nat_add(v___x_4735_, v___y_4737_);
lean_dec(v___y_4737_);
lean_dec(v___x_4735_);
if (v_isShared_4682_ == 0)
{
lean_ctor_set(v___x_4681_, 4, v_l_4704_);
lean_ctor_set(v___x_4681_, 3, v_l_4515_);
lean_ctor_set(v___x_4681_, 2, v_v_4514_);
lean_ctor_set(v___x_4681_, 1, v_k_4513_);
lean_ctor_set(v___x_4681_, 0, v___x_4738_);
v___x_4740_ = v___x_4681_;
goto v_reusejp_4739_;
}
else
{
lean_object* v_reuseFailAlloc_4744_; 
v_reuseFailAlloc_4744_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4744_, 0, v___x_4738_);
lean_ctor_set(v_reuseFailAlloc_4744_, 1, v_k_4513_);
lean_ctor_set(v_reuseFailAlloc_4744_, 2, v_v_4514_);
lean_ctor_set(v_reuseFailAlloc_4744_, 3, v_l_4515_);
lean_ctor_set(v_reuseFailAlloc_4744_, 4, v_l_4704_);
v___x_4740_ = v_reuseFailAlloc_4744_;
goto v_reusejp_4739_;
}
v_reusejp_4739_:
{
lean_object* v___x_4741_; 
v___x_4741_ = lean_nat_add(v___x_4712_, v_size_4687_);
if (lean_obj_tag(v_r_4705_) == 0)
{
lean_object* v_size_4742_; 
v_size_4742_ = lean_ctor_get(v_r_4705_, 0);
lean_inc(v_size_4742_);
v___y_4716_ = v___x_4741_;
v___y_4717_ = v___x_4740_;
v___y_4718_ = v_size_4742_;
goto v___jp_4715_;
}
else
{
lean_object* v___x_4743_; 
v___x_4743_ = lean_unsigned_to_nat(0u);
v___y_4716_ = v___x_4741_;
v___y_4717_ = v___x_4740_;
v___y_4718_ = v___x_4743_;
goto v___jp_4715_;
}
}
}
}
}
else
{
lean_object* v___x_4753_; lean_object* v___x_4754_; lean_object* v___x_4755_; lean_object* v___x_4756_; lean_object* v___x_4757_; lean_object* v___x_4759_; 
v___x_4753_ = lean_unsigned_to_nat(1u);
v___x_4754_ = lean_nat_add(v___x_4753_, v_size_4512_);
lean_dec(v_size_4512_);
v___x_4755_ = lean_nat_add(v___x_4754_, v_size_4687_);
lean_dec(v___x_4754_);
v___x_4756_ = lean_nat_add(v___x_4753_, v_size_4687_);
v___x_4757_ = lean_nat_add(v___x_4756_, v_size_4701_);
lean_dec(v___x_4756_);
if (v_isShared_4682_ == 0)
{
lean_ctor_set(v___x_4681_, 4, v_tree_4684_);
lean_ctor_set(v___x_4681_, 3, v_r_4516_);
lean_ctor_set(v___x_4681_, 2, v_v_4686_);
lean_ctor_set(v___x_4681_, 1, v_k_4685_);
lean_ctor_set(v___x_4681_, 0, v___x_4757_);
v___x_4759_ = v___x_4681_;
goto v_reusejp_4758_;
}
else
{
lean_object* v_reuseFailAlloc_4763_; 
v_reuseFailAlloc_4763_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4763_, 0, v___x_4757_);
lean_ctor_set(v_reuseFailAlloc_4763_, 1, v_k_4685_);
lean_ctor_set(v_reuseFailAlloc_4763_, 2, v_v_4686_);
lean_ctor_set(v_reuseFailAlloc_4763_, 3, v_r_4516_);
lean_ctor_set(v_reuseFailAlloc_4763_, 4, v_tree_4684_);
v___x_4759_ = v_reuseFailAlloc_4763_;
goto v_reusejp_4758_;
}
v_reusejp_4758_:
{
lean_object* v___x_4761_; 
if (v_isShared_4699_ == 0)
{
lean_ctor_set(v___x_4698_, 4, v___x_4759_);
lean_ctor_set(v___x_4698_, 0, v___x_4755_);
v___x_4761_ = v___x_4698_;
goto v_reusejp_4760_;
}
else
{
lean_object* v_reuseFailAlloc_4762_; 
v_reuseFailAlloc_4762_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4762_, 0, v___x_4755_);
lean_ctor_set(v_reuseFailAlloc_4762_, 1, v_k_4513_);
lean_ctor_set(v_reuseFailAlloc_4762_, 2, v_v_4514_);
lean_ctor_set(v_reuseFailAlloc_4762_, 3, v_l_4515_);
lean_ctor_set(v_reuseFailAlloc_4762_, 4, v___x_4759_);
v___x_4761_ = v_reuseFailAlloc_4762_;
goto v_reusejp_4760_;
}
v_reusejp_4760_:
{
return v___x_4761_;
}
}
}
}
else
{
lean_object* v___x_4764_; lean_object* v___x_4765_; 
lean_dec_ref_known(v_l_4515_, 5);
lean_del_object(v___x_4698_);
lean_dec(v_v_4686_);
lean_dec_ref_known(v_tree_4684_, 5);
lean_dec(v_k_4685_);
lean_del_object(v___x_4681_);
lean_dec(v_v_4514_);
lean_dec(v_k_4513_);
lean_dec(v_size_4512_);
v___x_4764_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg___closed__3, &l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg___closed__3_once, _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg___closed__3);
v___x_4765_ = l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0_spec__1___redArg(v___x_4764_);
return v___x_4765_;
}
}
else
{
lean_object* v___x_4766_; lean_object* v___x_4767_; 
lean_del_object(v___x_4698_);
lean_dec(v_v_4686_);
lean_dec_ref_known(v_tree_4684_, 5);
lean_dec(v_k_4685_);
lean_del_object(v___x_4681_);
lean_dec(v_r_4516_);
lean_dec(v_v_4514_);
lean_dec(v_k_4513_);
lean_dec(v_size_4512_);
v___x_4766_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg___closed__4, &l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg___closed__4_once, _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg___closed__4);
v___x_4767_ = l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0_spec__1___redArg(v___x_4766_);
return v___x_4767_;
}
}
}
}
else
{
if (lean_obj_tag(v_l_4515_) == 0)
{
lean_object* v___x_4775_; uint8_t v_isShared_4776_; uint8_t v_isSharedCheck_4799_; 
lean_inc_ref(v_l_4515_);
lean_inc(v_v_4514_);
lean_inc(v_k_4513_);
lean_inc(v_size_4512_);
v_isSharedCheck_4799_ = !lean_is_exclusive(v_l_4332_);
if (v_isSharedCheck_4799_ == 0)
{
lean_object* v_unused_4800_; lean_object* v_unused_4801_; lean_object* v_unused_4802_; lean_object* v_unused_4803_; lean_object* v_unused_4804_; 
v_unused_4800_ = lean_ctor_get(v_l_4332_, 4);
lean_dec(v_unused_4800_);
v_unused_4801_ = lean_ctor_get(v_l_4332_, 3);
lean_dec(v_unused_4801_);
v_unused_4802_ = lean_ctor_get(v_l_4332_, 2);
lean_dec(v_unused_4802_);
v_unused_4803_ = lean_ctor_get(v_l_4332_, 1);
lean_dec(v_unused_4803_);
v_unused_4804_ = lean_ctor_get(v_l_4332_, 0);
lean_dec(v_unused_4804_);
v___x_4775_ = v_l_4332_;
v_isShared_4776_ = v_isSharedCheck_4799_;
goto v_resetjp_4774_;
}
else
{
lean_dec(v_l_4332_);
v___x_4775_ = lean_box(0);
v_isShared_4776_ = v_isSharedCheck_4799_;
goto v_resetjp_4774_;
}
v_resetjp_4774_:
{
if (lean_obj_tag(v_r_4516_) == 0)
{
lean_object* v_k_4777_; lean_object* v_v_4778_; lean_object* v_size_4779_; lean_object* v___x_4780_; lean_object* v___x_4781_; lean_object* v___x_4782_; lean_object* v___x_4784_; 
v_k_4777_ = lean_ctor_get(v_d_4683_, 0);
lean_inc(v_k_4777_);
v_v_4778_ = lean_ctor_get(v_d_4683_, 1);
lean_inc(v_v_4778_);
lean_dec_ref(v_d_4683_);
v_size_4779_ = lean_ctor_get(v_r_4516_, 0);
v___x_4780_ = lean_unsigned_to_nat(1u);
v___x_4781_ = lean_nat_add(v___x_4780_, v_size_4512_);
lean_dec(v_size_4512_);
v___x_4782_ = lean_nat_add(v___x_4780_, v_size_4779_);
if (v_isShared_4682_ == 0)
{
lean_ctor_set(v___x_4681_, 4, v_tree_4684_);
lean_ctor_set(v___x_4681_, 3, v_r_4516_);
lean_ctor_set(v___x_4681_, 2, v_v_4778_);
lean_ctor_set(v___x_4681_, 1, v_k_4777_);
lean_ctor_set(v___x_4681_, 0, v___x_4782_);
v___x_4784_ = v___x_4681_;
goto v_reusejp_4783_;
}
else
{
lean_object* v_reuseFailAlloc_4788_; 
v_reuseFailAlloc_4788_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4788_, 0, v___x_4782_);
lean_ctor_set(v_reuseFailAlloc_4788_, 1, v_k_4777_);
lean_ctor_set(v_reuseFailAlloc_4788_, 2, v_v_4778_);
lean_ctor_set(v_reuseFailAlloc_4788_, 3, v_r_4516_);
lean_ctor_set(v_reuseFailAlloc_4788_, 4, v_tree_4684_);
v___x_4784_ = v_reuseFailAlloc_4788_;
goto v_reusejp_4783_;
}
v_reusejp_4783_:
{
lean_object* v___x_4786_; 
if (v_isShared_4776_ == 0)
{
lean_ctor_set(v___x_4775_, 4, v___x_4784_);
lean_ctor_set(v___x_4775_, 0, v___x_4781_);
v___x_4786_ = v___x_4775_;
goto v_reusejp_4785_;
}
else
{
lean_object* v_reuseFailAlloc_4787_; 
v_reuseFailAlloc_4787_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4787_, 0, v___x_4781_);
lean_ctor_set(v_reuseFailAlloc_4787_, 1, v_k_4513_);
lean_ctor_set(v_reuseFailAlloc_4787_, 2, v_v_4514_);
lean_ctor_set(v_reuseFailAlloc_4787_, 3, v_l_4515_);
lean_ctor_set(v_reuseFailAlloc_4787_, 4, v___x_4784_);
v___x_4786_ = v_reuseFailAlloc_4787_;
goto v_reusejp_4785_;
}
v_reusejp_4785_:
{
return v___x_4786_;
}
}
}
else
{
lean_object* v_k_4789_; lean_object* v_v_4790_; lean_object* v___x_4791_; lean_object* v___x_4792_; lean_object* v___x_4794_; 
lean_dec(v_size_4512_);
v_k_4789_ = lean_ctor_get(v_d_4683_, 0);
lean_inc(v_k_4789_);
v_v_4790_ = lean_ctor_get(v_d_4683_, 1);
lean_inc(v_v_4790_);
lean_dec_ref(v_d_4683_);
v___x_4791_ = lean_unsigned_to_nat(3u);
v___x_4792_ = lean_unsigned_to_nat(1u);
if (v_isShared_4682_ == 0)
{
lean_ctor_set(v___x_4681_, 4, v_r_4516_);
lean_ctor_set(v___x_4681_, 3, v_r_4516_);
lean_ctor_set(v___x_4681_, 2, v_v_4790_);
lean_ctor_set(v___x_4681_, 1, v_k_4789_);
lean_ctor_set(v___x_4681_, 0, v___x_4792_);
v___x_4794_ = v___x_4681_;
goto v_reusejp_4793_;
}
else
{
lean_object* v_reuseFailAlloc_4798_; 
v_reuseFailAlloc_4798_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4798_, 0, v___x_4792_);
lean_ctor_set(v_reuseFailAlloc_4798_, 1, v_k_4789_);
lean_ctor_set(v_reuseFailAlloc_4798_, 2, v_v_4790_);
lean_ctor_set(v_reuseFailAlloc_4798_, 3, v_r_4516_);
lean_ctor_set(v_reuseFailAlloc_4798_, 4, v_r_4516_);
v___x_4794_ = v_reuseFailAlloc_4798_;
goto v_reusejp_4793_;
}
v_reusejp_4793_:
{
lean_object* v___x_4796_; 
if (v_isShared_4776_ == 0)
{
lean_ctor_set(v___x_4775_, 4, v___x_4794_);
lean_ctor_set(v___x_4775_, 0, v___x_4791_);
v___x_4796_ = v___x_4775_;
goto v_reusejp_4795_;
}
else
{
lean_object* v_reuseFailAlloc_4797_; 
v_reuseFailAlloc_4797_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4797_, 0, v___x_4791_);
lean_ctor_set(v_reuseFailAlloc_4797_, 1, v_k_4513_);
lean_ctor_set(v_reuseFailAlloc_4797_, 2, v_v_4514_);
lean_ctor_set(v_reuseFailAlloc_4797_, 3, v_l_4515_);
lean_ctor_set(v_reuseFailAlloc_4797_, 4, v___x_4794_);
v___x_4796_ = v_reuseFailAlloc_4797_;
goto v_reusejp_4795_;
}
v_reusejp_4795_:
{
return v___x_4796_;
}
}
}
}
}
else
{
if (lean_obj_tag(v_r_4516_) == 0)
{
lean_object* v___x_4806_; uint8_t v_isShared_4807_; uint8_t v_isSharedCheck_4830_; 
lean_inc(v_l_4515_);
lean_inc(v_v_4514_);
lean_inc(v_k_4513_);
v_isSharedCheck_4830_ = !lean_is_exclusive(v_l_4332_);
if (v_isSharedCheck_4830_ == 0)
{
lean_object* v_unused_4831_; lean_object* v_unused_4832_; lean_object* v_unused_4833_; lean_object* v_unused_4834_; lean_object* v_unused_4835_; 
v_unused_4831_ = lean_ctor_get(v_l_4332_, 4);
lean_dec(v_unused_4831_);
v_unused_4832_ = lean_ctor_get(v_l_4332_, 3);
lean_dec(v_unused_4832_);
v_unused_4833_ = lean_ctor_get(v_l_4332_, 2);
lean_dec(v_unused_4833_);
v_unused_4834_ = lean_ctor_get(v_l_4332_, 1);
lean_dec(v_unused_4834_);
v_unused_4835_ = lean_ctor_get(v_l_4332_, 0);
lean_dec(v_unused_4835_);
v___x_4806_ = v_l_4332_;
v_isShared_4807_ = v_isSharedCheck_4830_;
goto v_resetjp_4805_;
}
else
{
lean_dec(v_l_4332_);
v___x_4806_ = lean_box(0);
v_isShared_4807_ = v_isSharedCheck_4830_;
goto v_resetjp_4805_;
}
v_resetjp_4805_:
{
lean_object* v_k_4808_; lean_object* v_v_4809_; lean_object* v_k_4810_; lean_object* v_v_4811_; lean_object* v___x_4813_; uint8_t v_isShared_4814_; uint8_t v_isSharedCheck_4826_; 
v_k_4808_ = lean_ctor_get(v_d_4683_, 0);
lean_inc(v_k_4808_);
v_v_4809_ = lean_ctor_get(v_d_4683_, 1);
lean_inc(v_v_4809_);
lean_dec_ref(v_d_4683_);
v_k_4810_ = lean_ctor_get(v_r_4516_, 1);
v_v_4811_ = lean_ctor_get(v_r_4516_, 2);
v_isSharedCheck_4826_ = !lean_is_exclusive(v_r_4516_);
if (v_isSharedCheck_4826_ == 0)
{
lean_object* v_unused_4827_; lean_object* v_unused_4828_; lean_object* v_unused_4829_; 
v_unused_4827_ = lean_ctor_get(v_r_4516_, 4);
lean_dec(v_unused_4827_);
v_unused_4828_ = lean_ctor_get(v_r_4516_, 3);
lean_dec(v_unused_4828_);
v_unused_4829_ = lean_ctor_get(v_r_4516_, 0);
lean_dec(v_unused_4829_);
v___x_4813_ = v_r_4516_;
v_isShared_4814_ = v_isSharedCheck_4826_;
goto v_resetjp_4812_;
}
else
{
lean_inc(v_v_4811_);
lean_inc(v_k_4810_);
lean_dec(v_r_4516_);
v___x_4813_ = lean_box(0);
v_isShared_4814_ = v_isSharedCheck_4826_;
goto v_resetjp_4812_;
}
v_resetjp_4812_:
{
lean_object* v___x_4815_; lean_object* v___x_4816_; lean_object* v___x_4818_; 
v___x_4815_ = lean_unsigned_to_nat(3u);
v___x_4816_ = lean_unsigned_to_nat(1u);
if (v_isShared_4814_ == 0)
{
lean_ctor_set(v___x_4813_, 4, v_l_4515_);
lean_ctor_set(v___x_4813_, 3, v_l_4515_);
lean_ctor_set(v___x_4813_, 2, v_v_4514_);
lean_ctor_set(v___x_4813_, 1, v_k_4513_);
lean_ctor_set(v___x_4813_, 0, v___x_4816_);
v___x_4818_ = v___x_4813_;
goto v_reusejp_4817_;
}
else
{
lean_object* v_reuseFailAlloc_4825_; 
v_reuseFailAlloc_4825_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4825_, 0, v___x_4816_);
lean_ctor_set(v_reuseFailAlloc_4825_, 1, v_k_4513_);
lean_ctor_set(v_reuseFailAlloc_4825_, 2, v_v_4514_);
lean_ctor_set(v_reuseFailAlloc_4825_, 3, v_l_4515_);
lean_ctor_set(v_reuseFailAlloc_4825_, 4, v_l_4515_);
v___x_4818_ = v_reuseFailAlloc_4825_;
goto v_reusejp_4817_;
}
v_reusejp_4817_:
{
lean_object* v___x_4820_; 
if (v_isShared_4682_ == 0)
{
lean_ctor_set(v___x_4681_, 4, v_l_4515_);
lean_ctor_set(v___x_4681_, 3, v_l_4515_);
lean_ctor_set(v___x_4681_, 2, v_v_4809_);
lean_ctor_set(v___x_4681_, 1, v_k_4808_);
lean_ctor_set(v___x_4681_, 0, v___x_4816_);
v___x_4820_ = v___x_4681_;
goto v_reusejp_4819_;
}
else
{
lean_object* v_reuseFailAlloc_4824_; 
v_reuseFailAlloc_4824_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4824_, 0, v___x_4816_);
lean_ctor_set(v_reuseFailAlloc_4824_, 1, v_k_4808_);
lean_ctor_set(v_reuseFailAlloc_4824_, 2, v_v_4809_);
lean_ctor_set(v_reuseFailAlloc_4824_, 3, v_l_4515_);
lean_ctor_set(v_reuseFailAlloc_4824_, 4, v_l_4515_);
v___x_4820_ = v_reuseFailAlloc_4824_;
goto v_reusejp_4819_;
}
v_reusejp_4819_:
{
lean_object* v___x_4822_; 
if (v_isShared_4807_ == 0)
{
lean_ctor_set(v___x_4806_, 4, v___x_4820_);
lean_ctor_set(v___x_4806_, 3, v___x_4818_);
lean_ctor_set(v___x_4806_, 2, v_v_4811_);
lean_ctor_set(v___x_4806_, 1, v_k_4810_);
lean_ctor_set(v___x_4806_, 0, v___x_4815_);
v___x_4822_ = v___x_4806_;
goto v_reusejp_4821_;
}
else
{
lean_object* v_reuseFailAlloc_4823_; 
v_reuseFailAlloc_4823_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4823_, 0, v___x_4815_);
lean_ctor_set(v_reuseFailAlloc_4823_, 1, v_k_4810_);
lean_ctor_set(v_reuseFailAlloc_4823_, 2, v_v_4811_);
lean_ctor_set(v_reuseFailAlloc_4823_, 3, v___x_4818_);
lean_ctor_set(v_reuseFailAlloc_4823_, 4, v___x_4820_);
v___x_4822_ = v_reuseFailAlloc_4823_;
goto v_reusejp_4821_;
}
v_reusejp_4821_:
{
return v___x_4822_;
}
}
}
}
}
}
else
{
lean_object* v_k_4836_; lean_object* v_v_4837_; lean_object* v___x_4838_; lean_object* v___x_4840_; 
v_k_4836_ = lean_ctor_get(v_d_4683_, 0);
lean_inc(v_k_4836_);
v_v_4837_ = lean_ctor_get(v_d_4683_, 1);
lean_inc(v_v_4837_);
lean_dec_ref(v_d_4683_);
v___x_4838_ = lean_unsigned_to_nat(2u);
if (v_isShared_4682_ == 0)
{
lean_ctor_set(v___x_4681_, 4, v_r_4516_);
lean_ctor_set(v___x_4681_, 3, v_l_4332_);
lean_ctor_set(v___x_4681_, 2, v_v_4837_);
lean_ctor_set(v___x_4681_, 1, v_k_4836_);
lean_ctor_set(v___x_4681_, 0, v___x_4838_);
v___x_4840_ = v___x_4681_;
goto v_reusejp_4839_;
}
else
{
lean_object* v_reuseFailAlloc_4841_; 
v_reuseFailAlloc_4841_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4841_, 0, v___x_4838_);
lean_ctor_set(v_reuseFailAlloc_4841_, 1, v_k_4836_);
lean_ctor_set(v_reuseFailAlloc_4841_, 2, v_v_4837_);
lean_ctor_set(v_reuseFailAlloc_4841_, 3, v_l_4332_);
lean_ctor_set(v_reuseFailAlloc_4841_, 4, v_r_4516_);
v___x_4840_ = v_reuseFailAlloc_4841_;
goto v_reusejp_4839_;
}
v_reusejp_4839_:
{
return v___x_4840_;
}
}
}
}
}
}
}
else
{
return v_l_4332_;
}
}
else
{
return v_r_4333_;
}
}
default: 
{
lean_object* v___x_4848_; 
v___x_4848_ = l_Std_DTreeMap_Internal_Impl_erase_x21___at___00Std_DTreeMap_Internal_Impl_diff_x21___at___00Std_DTreeMap_Raw_diff_spec__0_spec__0___redArg(v_cmp_4327_, v_k_4328_, v_r_4333_);
if (lean_obj_tag(v___x_4848_) == 0)
{
if (lean_obj_tag(v_l_4332_) == 0)
{
lean_object* v_size_4849_; lean_object* v_size_4850_; lean_object* v_k_4851_; lean_object* v_v_4852_; lean_object* v_l_4853_; lean_object* v_r_4854_; lean_object* v___x_4855_; lean_object* v___x_4856_; uint8_t v___x_4857_; 
v_size_4849_ = lean_ctor_get(v___x_4848_, 0);
v_size_4850_ = lean_ctor_get(v_l_4332_, 0);
v_k_4851_ = lean_ctor_get(v_l_4332_, 1);
v_v_4852_ = lean_ctor_get(v_l_4332_, 2);
v_l_4853_ = lean_ctor_get(v_l_4332_, 3);
v_r_4854_ = lean_ctor_get(v_l_4332_, 4);
lean_inc(v_r_4854_);
v___x_4855_ = lean_unsigned_to_nat(3u);
v___x_4856_ = lean_nat_mul(v___x_4855_, v_size_4849_);
v___x_4857_ = lean_nat_dec_lt(v___x_4856_, v_size_4850_);
lean_dec(v___x_4856_);
if (v___x_4857_ == 0)
{
lean_object* v___x_4858_; lean_object* v___x_4859_; lean_object* v___x_4860_; lean_object* v___x_4862_; 
lean_dec(v_r_4854_);
v___x_4858_ = lean_unsigned_to_nat(1u);
v___x_4859_ = lean_nat_add(v___x_4858_, v_size_4850_);
v___x_4860_ = lean_nat_add(v___x_4859_, v_size_4849_);
lean_dec(v___x_4859_);
if (v_isShared_4336_ == 0)
{
lean_ctor_set(v___x_4335_, 4, v___x_4848_);
lean_ctor_set(v___x_4335_, 0, v___x_4860_);
v___x_4862_ = v___x_4335_;
goto v_reusejp_4861_;
}
else
{
lean_object* v_reuseFailAlloc_4863_; 
v_reuseFailAlloc_4863_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4863_, 0, v___x_4860_);
lean_ctor_set(v_reuseFailAlloc_4863_, 1, v_k_4330_);
lean_ctor_set(v_reuseFailAlloc_4863_, 2, v_v_4331_);
lean_ctor_set(v_reuseFailAlloc_4863_, 3, v_l_4332_);
lean_ctor_set(v_reuseFailAlloc_4863_, 4, v___x_4848_);
v___x_4862_ = v_reuseFailAlloc_4863_;
goto v_reusejp_4861_;
}
v_reusejp_4861_:
{
return v___x_4862_;
}
}
else
{
lean_object* v___x_4865_; uint8_t v_isShared_4866_; uint8_t v_isSharedCheck_4935_; 
lean_inc(v_l_4853_);
lean_inc(v_v_4852_);
lean_inc(v_k_4851_);
lean_inc(v_size_4850_);
v_isSharedCheck_4935_ = !lean_is_exclusive(v_l_4332_);
if (v_isSharedCheck_4935_ == 0)
{
lean_object* v_unused_4936_; lean_object* v_unused_4937_; lean_object* v_unused_4938_; lean_object* v_unused_4939_; lean_object* v_unused_4940_; 
v_unused_4936_ = lean_ctor_get(v_l_4332_, 4);
lean_dec(v_unused_4936_);
v_unused_4937_ = lean_ctor_get(v_l_4332_, 3);
lean_dec(v_unused_4937_);
v_unused_4938_ = lean_ctor_get(v_l_4332_, 2);
lean_dec(v_unused_4938_);
v_unused_4939_ = lean_ctor_get(v_l_4332_, 1);
lean_dec(v_unused_4939_);
v_unused_4940_ = lean_ctor_get(v_l_4332_, 0);
lean_dec(v_unused_4940_);
v___x_4865_ = v_l_4332_;
v_isShared_4866_ = v_isSharedCheck_4935_;
goto v_resetjp_4864_;
}
else
{
lean_dec(v_l_4332_);
v___x_4865_ = lean_box(0);
v_isShared_4866_ = v_isSharedCheck_4935_;
goto v_resetjp_4864_;
}
v_resetjp_4864_:
{
if (lean_obj_tag(v_l_4853_) == 0)
{
if (lean_obj_tag(v_r_4854_) == 0)
{
lean_object* v_size_4867_; lean_object* v_size_4868_; lean_object* v_k_4869_; lean_object* v_v_4870_; lean_object* v_l_4871_; lean_object* v_r_4872_; lean_object* v___x_4873_; lean_object* v___x_4874_; uint8_t v___x_4875_; 
v_size_4867_ = lean_ctor_get(v_l_4853_, 0);
v_size_4868_ = lean_ctor_get(v_r_4854_, 0);
v_k_4869_ = lean_ctor_get(v_r_4854_, 1);
v_v_4870_ = lean_ctor_get(v_r_4854_, 2);
v_l_4871_ = lean_ctor_get(v_r_4854_, 3);
v_r_4872_ = lean_ctor_get(v_r_4854_, 4);
v___x_4873_ = lean_unsigned_to_nat(2u);
v___x_4874_ = lean_nat_mul(v___x_4873_, v_size_4867_);
v___x_4875_ = lean_nat_dec_lt(v_size_4868_, v___x_4874_);
lean_dec(v___x_4874_);
if (v___x_4875_ == 0)
{
lean_object* v___x_4877_; uint8_t v_isShared_4878_; uint8_t v_isSharedCheck_4905_; 
lean_inc(v_r_4872_);
lean_inc(v_l_4871_);
lean_inc(v_v_4870_);
lean_inc(v_k_4869_);
v_isSharedCheck_4905_ = !lean_is_exclusive(v_r_4854_);
if (v_isSharedCheck_4905_ == 0)
{
lean_object* v_unused_4906_; lean_object* v_unused_4907_; lean_object* v_unused_4908_; lean_object* v_unused_4909_; lean_object* v_unused_4910_; 
v_unused_4906_ = lean_ctor_get(v_r_4854_, 4);
lean_dec(v_unused_4906_);
v_unused_4907_ = lean_ctor_get(v_r_4854_, 3);
lean_dec(v_unused_4907_);
v_unused_4908_ = lean_ctor_get(v_r_4854_, 2);
lean_dec(v_unused_4908_);
v_unused_4909_ = lean_ctor_get(v_r_4854_, 1);
lean_dec(v_unused_4909_);
v_unused_4910_ = lean_ctor_get(v_r_4854_, 0);
lean_dec(v_unused_4910_);
v___x_4877_ = v_r_4854_;
v_isShared_4878_ = v_isSharedCheck_4905_;
goto v_resetjp_4876_;
}
else
{
lean_dec(v_r_4854_);
v___x_4877_ = lean_box(0);
v_isShared_4878_ = v_isSharedCheck_4905_;
goto v_resetjp_4876_;
}
v_resetjp_4876_:
{
lean_object* v___x_4879_; lean_object* v___x_4880_; lean_object* v___x_4881_; lean_object* v___y_4883_; lean_object* v___y_4884_; lean_object* v___y_4885_; lean_object* v___x_4893_; lean_object* v___y_4895_; 
v___x_4879_ = lean_unsigned_to_nat(1u);
v___x_4880_ = lean_nat_add(v___x_4879_, v_size_4850_);
lean_dec(v_size_4850_);
v___x_4881_ = lean_nat_add(v___x_4880_, v_size_4849_);
lean_dec(v___x_4880_);
v___x_4893_ = lean_nat_add(v___x_4879_, v_size_4867_);
if (lean_obj_tag(v_l_4871_) == 0)
{
lean_object* v_size_4903_; 
v_size_4903_ = lean_ctor_get(v_l_4871_, 0);
lean_inc(v_size_4903_);
v___y_4895_ = v_size_4903_;
goto v___jp_4894_;
}
else
{
lean_object* v___x_4904_; 
v___x_4904_ = lean_unsigned_to_nat(0u);
v___y_4895_ = v___x_4904_;
goto v___jp_4894_;
}
v___jp_4882_:
{
lean_object* v___x_4886_; lean_object* v___x_4888_; 
v___x_4886_ = lean_nat_add(v___y_4883_, v___y_4885_);
lean_dec(v___y_4885_);
lean_dec(v___y_4883_);
if (v_isShared_4878_ == 0)
{
lean_ctor_set(v___x_4877_, 4, v___x_4848_);
lean_ctor_set(v___x_4877_, 3, v_r_4872_);
lean_ctor_set(v___x_4877_, 2, v_v_4331_);
lean_ctor_set(v___x_4877_, 1, v_k_4330_);
lean_ctor_set(v___x_4877_, 0, v___x_4886_);
v___x_4888_ = v___x_4877_;
goto v_reusejp_4887_;
}
else
{
lean_object* v_reuseFailAlloc_4892_; 
v_reuseFailAlloc_4892_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4892_, 0, v___x_4886_);
lean_ctor_set(v_reuseFailAlloc_4892_, 1, v_k_4330_);
lean_ctor_set(v_reuseFailAlloc_4892_, 2, v_v_4331_);
lean_ctor_set(v_reuseFailAlloc_4892_, 3, v_r_4872_);
lean_ctor_set(v_reuseFailAlloc_4892_, 4, v___x_4848_);
v___x_4888_ = v_reuseFailAlloc_4892_;
goto v_reusejp_4887_;
}
v_reusejp_4887_:
{
lean_object* v___x_4890_; 
if (v_isShared_4866_ == 0)
{
lean_ctor_set(v___x_4865_, 4, v___x_4888_);
lean_ctor_set(v___x_4865_, 3, v___y_4884_);
lean_ctor_set(v___x_4865_, 2, v_v_4870_);
lean_ctor_set(v___x_4865_, 1, v_k_4869_);
lean_ctor_set(v___x_4865_, 0, v___x_4881_);
v___x_4890_ = v___x_4865_;
goto v_reusejp_4889_;
}
else
{
lean_object* v_reuseFailAlloc_4891_; 
v_reuseFailAlloc_4891_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4891_, 0, v___x_4881_);
lean_ctor_set(v_reuseFailAlloc_4891_, 1, v_k_4869_);
lean_ctor_set(v_reuseFailAlloc_4891_, 2, v_v_4870_);
lean_ctor_set(v_reuseFailAlloc_4891_, 3, v___y_4884_);
lean_ctor_set(v_reuseFailAlloc_4891_, 4, v___x_4888_);
v___x_4890_ = v_reuseFailAlloc_4891_;
goto v_reusejp_4889_;
}
v_reusejp_4889_:
{
return v___x_4890_;
}
}
}
v___jp_4894_:
{
lean_object* v___x_4896_; lean_object* v___x_4898_; 
v___x_4896_ = lean_nat_add(v___x_4893_, v___y_4895_);
lean_dec(v___y_4895_);
lean_dec(v___x_4893_);
if (v_isShared_4336_ == 0)
{
lean_ctor_set(v___x_4335_, 4, v_l_4871_);
lean_ctor_set(v___x_4335_, 3, v_l_4853_);
lean_ctor_set(v___x_4335_, 2, v_v_4852_);
lean_ctor_set(v___x_4335_, 1, v_k_4851_);
lean_ctor_set(v___x_4335_, 0, v___x_4896_);
v___x_4898_ = v___x_4335_;
goto v_reusejp_4897_;
}
else
{
lean_object* v_reuseFailAlloc_4902_; 
v_reuseFailAlloc_4902_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4902_, 0, v___x_4896_);
lean_ctor_set(v_reuseFailAlloc_4902_, 1, v_k_4851_);
lean_ctor_set(v_reuseFailAlloc_4902_, 2, v_v_4852_);
lean_ctor_set(v_reuseFailAlloc_4902_, 3, v_l_4853_);
lean_ctor_set(v_reuseFailAlloc_4902_, 4, v_l_4871_);
v___x_4898_ = v_reuseFailAlloc_4902_;
goto v_reusejp_4897_;
}
v_reusejp_4897_:
{
lean_object* v___x_4899_; 
v___x_4899_ = lean_nat_add(v___x_4879_, v_size_4849_);
if (lean_obj_tag(v_r_4872_) == 0)
{
lean_object* v_size_4900_; 
v_size_4900_ = lean_ctor_get(v_r_4872_, 0);
lean_inc(v_size_4900_);
v___y_4883_ = v___x_4899_;
v___y_4884_ = v___x_4898_;
v___y_4885_ = v_size_4900_;
goto v___jp_4882_;
}
else
{
lean_object* v___x_4901_; 
v___x_4901_ = lean_unsigned_to_nat(0u);
v___y_4883_ = v___x_4899_;
v___y_4884_ = v___x_4898_;
v___y_4885_ = v___x_4901_;
goto v___jp_4882_;
}
}
}
}
}
else
{
lean_object* v___x_4911_; lean_object* v___x_4912_; lean_object* v___x_4913_; lean_object* v___x_4914_; lean_object* v___x_4915_; lean_object* v___x_4917_; 
lean_del_object(v___x_4335_);
v___x_4911_ = lean_unsigned_to_nat(1u);
v___x_4912_ = lean_nat_add(v___x_4911_, v_size_4850_);
lean_dec(v_size_4850_);
v___x_4913_ = lean_nat_add(v___x_4912_, v_size_4849_);
lean_dec(v___x_4912_);
v___x_4914_ = lean_nat_add(v___x_4911_, v_size_4849_);
v___x_4915_ = lean_nat_add(v___x_4914_, v_size_4868_);
lean_dec(v___x_4914_);
lean_inc_ref(v___x_4848_);
if (v_isShared_4866_ == 0)
{
lean_ctor_set(v___x_4865_, 4, v___x_4848_);
lean_ctor_set(v___x_4865_, 3, v_r_4854_);
lean_ctor_set(v___x_4865_, 2, v_v_4331_);
lean_ctor_set(v___x_4865_, 1, v_k_4330_);
lean_ctor_set(v___x_4865_, 0, v___x_4915_);
v___x_4917_ = v___x_4865_;
goto v_reusejp_4916_;
}
else
{
lean_object* v_reuseFailAlloc_4930_; 
v_reuseFailAlloc_4930_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4930_, 0, v___x_4915_);
lean_ctor_set(v_reuseFailAlloc_4930_, 1, v_k_4330_);
lean_ctor_set(v_reuseFailAlloc_4930_, 2, v_v_4331_);
lean_ctor_set(v_reuseFailAlloc_4930_, 3, v_r_4854_);
lean_ctor_set(v_reuseFailAlloc_4930_, 4, v___x_4848_);
v___x_4917_ = v_reuseFailAlloc_4930_;
goto v_reusejp_4916_;
}
v_reusejp_4916_:
{
lean_object* v___x_4919_; uint8_t v_isShared_4920_; uint8_t v_isSharedCheck_4924_; 
v_isSharedCheck_4924_ = !lean_is_exclusive(v___x_4848_);
if (v_isSharedCheck_4924_ == 0)
{
lean_object* v_unused_4925_; lean_object* v_unused_4926_; lean_object* v_unused_4927_; lean_object* v_unused_4928_; lean_object* v_unused_4929_; 
v_unused_4925_ = lean_ctor_get(v___x_4848_, 4);
lean_dec(v_unused_4925_);
v_unused_4926_ = lean_ctor_get(v___x_4848_, 3);
lean_dec(v_unused_4926_);
v_unused_4927_ = lean_ctor_get(v___x_4848_, 2);
lean_dec(v_unused_4927_);
v_unused_4928_ = lean_ctor_get(v___x_4848_, 1);
lean_dec(v_unused_4928_);
v_unused_4929_ = lean_ctor_get(v___x_4848_, 0);
lean_dec(v_unused_4929_);
v___x_4919_ = v___x_4848_;
v_isShared_4920_ = v_isSharedCheck_4924_;
goto v_resetjp_4918_;
}
else
{
lean_dec(v___x_4848_);
v___x_4919_ = lean_box(0);
v_isShared_4920_ = v_isSharedCheck_4924_;
goto v_resetjp_4918_;
}
v_resetjp_4918_:
{
lean_object* v___x_4922_; 
if (v_isShared_4920_ == 0)
{
lean_ctor_set(v___x_4919_, 4, v___x_4917_);
lean_ctor_set(v___x_4919_, 3, v_l_4853_);
lean_ctor_set(v___x_4919_, 2, v_v_4852_);
lean_ctor_set(v___x_4919_, 1, v_k_4851_);
lean_ctor_set(v___x_4919_, 0, v___x_4913_);
v___x_4922_ = v___x_4919_;
goto v_reusejp_4921_;
}
else
{
lean_object* v_reuseFailAlloc_4923_; 
v_reuseFailAlloc_4923_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4923_, 0, v___x_4913_);
lean_ctor_set(v_reuseFailAlloc_4923_, 1, v_k_4851_);
lean_ctor_set(v_reuseFailAlloc_4923_, 2, v_v_4852_);
lean_ctor_set(v_reuseFailAlloc_4923_, 3, v_l_4853_);
lean_ctor_set(v_reuseFailAlloc_4923_, 4, v___x_4917_);
v___x_4922_ = v_reuseFailAlloc_4923_;
goto v_reusejp_4921_;
}
v_reusejp_4921_:
{
return v___x_4922_;
}
}
}
}
}
else
{
lean_object* v___x_4931_; lean_object* v___x_4932_; 
lean_dec_ref_known(v_l_4853_, 5);
lean_del_object(v___x_4865_);
lean_dec(v_v_4852_);
lean_dec(v_k_4851_);
lean_dec(v_size_4850_);
lean_dec_ref_known(v___x_4848_, 5);
lean_del_object(v___x_4335_);
lean_dec(v_v_4331_);
lean_dec(v_k_4330_);
v___x_4931_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg___closed__3, &l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg___closed__3_once, _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg___closed__3);
v___x_4932_ = l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0_spec__1___redArg(v___x_4931_);
return v___x_4932_;
}
}
else
{
lean_object* v___x_4933_; lean_object* v___x_4934_; 
lean_del_object(v___x_4865_);
lean_dec(v_r_4854_);
lean_dec(v_v_4852_);
lean_dec(v_k_4851_);
lean_dec(v_size_4850_);
lean_dec_ref_known(v___x_4848_, 5);
lean_del_object(v___x_4335_);
lean_dec(v_v_4331_);
lean_dec(v_k_4330_);
v___x_4933_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg___closed__4, &l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg___closed__4_once, _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg___closed__4);
v___x_4934_ = l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0_spec__1___redArg(v___x_4933_);
return v___x_4934_;
}
}
}
}
else
{
lean_object* v_size_4941_; lean_object* v___x_4942_; lean_object* v___x_4943_; lean_object* v___x_4945_; 
v_size_4941_ = lean_ctor_get(v___x_4848_, 0);
v___x_4942_ = lean_unsigned_to_nat(1u);
v___x_4943_ = lean_nat_add(v___x_4942_, v_size_4941_);
if (v_isShared_4336_ == 0)
{
lean_ctor_set(v___x_4335_, 4, v___x_4848_);
lean_ctor_set(v___x_4335_, 0, v___x_4943_);
v___x_4945_ = v___x_4335_;
goto v_reusejp_4944_;
}
else
{
lean_object* v_reuseFailAlloc_4946_; 
v_reuseFailAlloc_4946_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4946_, 0, v___x_4943_);
lean_ctor_set(v_reuseFailAlloc_4946_, 1, v_k_4330_);
lean_ctor_set(v_reuseFailAlloc_4946_, 2, v_v_4331_);
lean_ctor_set(v_reuseFailAlloc_4946_, 3, v_l_4332_);
lean_ctor_set(v_reuseFailAlloc_4946_, 4, v___x_4848_);
v___x_4945_ = v_reuseFailAlloc_4946_;
goto v_reusejp_4944_;
}
v_reusejp_4944_:
{
return v___x_4945_;
}
}
}
else
{
if (lean_obj_tag(v_l_4332_) == 0)
{
lean_object* v_l_4947_; 
v_l_4947_ = lean_ctor_get(v_l_4332_, 3);
if (lean_obj_tag(v_l_4947_) == 0)
{
lean_object* v_r_4948_; 
lean_inc_ref(v_l_4947_);
v_r_4948_ = lean_ctor_get(v_l_4332_, 4);
lean_inc(v_r_4948_);
if (lean_obj_tag(v_r_4948_) == 0)
{
lean_object* v_size_4949_; lean_object* v_k_4950_; lean_object* v_v_4951_; lean_object* v___x_4953_; uint8_t v_isShared_4954_; uint8_t v_isSharedCheck_4965_; 
v_size_4949_ = lean_ctor_get(v_l_4332_, 0);
v_k_4950_ = lean_ctor_get(v_l_4332_, 1);
v_v_4951_ = lean_ctor_get(v_l_4332_, 2);
v_isSharedCheck_4965_ = !lean_is_exclusive(v_l_4332_);
if (v_isSharedCheck_4965_ == 0)
{
lean_object* v_unused_4966_; lean_object* v_unused_4967_; 
v_unused_4966_ = lean_ctor_get(v_l_4332_, 4);
lean_dec(v_unused_4966_);
v_unused_4967_ = lean_ctor_get(v_l_4332_, 3);
lean_dec(v_unused_4967_);
v___x_4953_ = v_l_4332_;
v_isShared_4954_ = v_isSharedCheck_4965_;
goto v_resetjp_4952_;
}
else
{
lean_inc(v_v_4951_);
lean_inc(v_k_4950_);
lean_inc(v_size_4949_);
lean_dec(v_l_4332_);
v___x_4953_ = lean_box(0);
v_isShared_4954_ = v_isSharedCheck_4965_;
goto v_resetjp_4952_;
}
v_resetjp_4952_:
{
lean_object* v_size_4955_; lean_object* v___x_4956_; lean_object* v___x_4957_; lean_object* v___x_4958_; lean_object* v___x_4960_; 
v_size_4955_ = lean_ctor_get(v_r_4948_, 0);
v___x_4956_ = lean_unsigned_to_nat(1u);
v___x_4957_ = lean_nat_add(v___x_4956_, v_size_4949_);
lean_dec(v_size_4949_);
v___x_4958_ = lean_nat_add(v___x_4956_, v_size_4955_);
if (v_isShared_4954_ == 0)
{
lean_ctor_set(v___x_4953_, 4, v___x_4848_);
lean_ctor_set(v___x_4953_, 3, v_r_4948_);
lean_ctor_set(v___x_4953_, 2, v_v_4331_);
lean_ctor_set(v___x_4953_, 1, v_k_4330_);
lean_ctor_set(v___x_4953_, 0, v___x_4958_);
v___x_4960_ = v___x_4953_;
goto v_reusejp_4959_;
}
else
{
lean_object* v_reuseFailAlloc_4964_; 
v_reuseFailAlloc_4964_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4964_, 0, v___x_4958_);
lean_ctor_set(v_reuseFailAlloc_4964_, 1, v_k_4330_);
lean_ctor_set(v_reuseFailAlloc_4964_, 2, v_v_4331_);
lean_ctor_set(v_reuseFailAlloc_4964_, 3, v_r_4948_);
lean_ctor_set(v_reuseFailAlloc_4964_, 4, v___x_4848_);
v___x_4960_ = v_reuseFailAlloc_4964_;
goto v_reusejp_4959_;
}
v_reusejp_4959_:
{
lean_object* v___x_4962_; 
if (v_isShared_4336_ == 0)
{
lean_ctor_set(v___x_4335_, 4, v___x_4960_);
lean_ctor_set(v___x_4335_, 3, v_l_4947_);
lean_ctor_set(v___x_4335_, 2, v_v_4951_);
lean_ctor_set(v___x_4335_, 1, v_k_4950_);
lean_ctor_set(v___x_4335_, 0, v___x_4957_);
v___x_4962_ = v___x_4335_;
goto v_reusejp_4961_;
}
else
{
lean_object* v_reuseFailAlloc_4963_; 
v_reuseFailAlloc_4963_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4963_, 0, v___x_4957_);
lean_ctor_set(v_reuseFailAlloc_4963_, 1, v_k_4950_);
lean_ctor_set(v_reuseFailAlloc_4963_, 2, v_v_4951_);
lean_ctor_set(v_reuseFailAlloc_4963_, 3, v_l_4947_);
lean_ctor_set(v_reuseFailAlloc_4963_, 4, v___x_4960_);
v___x_4962_ = v_reuseFailAlloc_4963_;
goto v_reusejp_4961_;
}
v_reusejp_4961_:
{
return v___x_4962_;
}
}
}
}
else
{
lean_object* v_k_4968_; lean_object* v_v_4969_; lean_object* v___x_4971_; uint8_t v_isShared_4972_; uint8_t v_isSharedCheck_4981_; 
v_k_4968_ = lean_ctor_get(v_l_4332_, 1);
v_v_4969_ = lean_ctor_get(v_l_4332_, 2);
v_isSharedCheck_4981_ = !lean_is_exclusive(v_l_4332_);
if (v_isSharedCheck_4981_ == 0)
{
lean_object* v_unused_4982_; lean_object* v_unused_4983_; lean_object* v_unused_4984_; 
v_unused_4982_ = lean_ctor_get(v_l_4332_, 4);
lean_dec(v_unused_4982_);
v_unused_4983_ = lean_ctor_get(v_l_4332_, 3);
lean_dec(v_unused_4983_);
v_unused_4984_ = lean_ctor_get(v_l_4332_, 0);
lean_dec(v_unused_4984_);
v___x_4971_ = v_l_4332_;
v_isShared_4972_ = v_isSharedCheck_4981_;
goto v_resetjp_4970_;
}
else
{
lean_inc(v_v_4969_);
lean_inc(v_k_4968_);
lean_dec(v_l_4332_);
v___x_4971_ = lean_box(0);
v_isShared_4972_ = v_isSharedCheck_4981_;
goto v_resetjp_4970_;
}
v_resetjp_4970_:
{
lean_object* v___x_4973_; lean_object* v___x_4974_; lean_object* v___x_4976_; 
v___x_4973_ = lean_unsigned_to_nat(3u);
v___x_4974_ = lean_unsigned_to_nat(1u);
if (v_isShared_4972_ == 0)
{
lean_ctor_set(v___x_4971_, 3, v_r_4948_);
lean_ctor_set(v___x_4971_, 2, v_v_4331_);
lean_ctor_set(v___x_4971_, 1, v_k_4330_);
lean_ctor_set(v___x_4971_, 0, v___x_4974_);
v___x_4976_ = v___x_4971_;
goto v_reusejp_4975_;
}
else
{
lean_object* v_reuseFailAlloc_4980_; 
v_reuseFailAlloc_4980_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4980_, 0, v___x_4974_);
lean_ctor_set(v_reuseFailAlloc_4980_, 1, v_k_4330_);
lean_ctor_set(v_reuseFailAlloc_4980_, 2, v_v_4331_);
lean_ctor_set(v_reuseFailAlloc_4980_, 3, v_r_4948_);
lean_ctor_set(v_reuseFailAlloc_4980_, 4, v_r_4948_);
v___x_4976_ = v_reuseFailAlloc_4980_;
goto v_reusejp_4975_;
}
v_reusejp_4975_:
{
lean_object* v___x_4978_; 
if (v_isShared_4336_ == 0)
{
lean_ctor_set(v___x_4335_, 4, v___x_4976_);
lean_ctor_set(v___x_4335_, 3, v_l_4947_);
lean_ctor_set(v___x_4335_, 2, v_v_4969_);
lean_ctor_set(v___x_4335_, 1, v_k_4968_);
lean_ctor_set(v___x_4335_, 0, v___x_4973_);
v___x_4978_ = v___x_4335_;
goto v_reusejp_4977_;
}
else
{
lean_object* v_reuseFailAlloc_4979_; 
v_reuseFailAlloc_4979_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4979_, 0, v___x_4973_);
lean_ctor_set(v_reuseFailAlloc_4979_, 1, v_k_4968_);
lean_ctor_set(v_reuseFailAlloc_4979_, 2, v_v_4969_);
lean_ctor_set(v_reuseFailAlloc_4979_, 3, v_l_4947_);
lean_ctor_set(v_reuseFailAlloc_4979_, 4, v___x_4976_);
v___x_4978_ = v_reuseFailAlloc_4979_;
goto v_reusejp_4977_;
}
v_reusejp_4977_:
{
return v___x_4978_;
}
}
}
}
}
else
{
lean_object* v_r_4985_; 
v_r_4985_ = lean_ctor_get(v_l_4332_, 4);
lean_inc(v_r_4985_);
if (lean_obj_tag(v_r_4985_) == 0)
{
lean_object* v_k_4986_; lean_object* v_v_4987_; lean_object* v___x_4989_; uint8_t v_isShared_4990_; uint8_t v_isSharedCheck_5011_; 
lean_inc(v_l_4947_);
v_k_4986_ = lean_ctor_get(v_l_4332_, 1);
v_v_4987_ = lean_ctor_get(v_l_4332_, 2);
v_isSharedCheck_5011_ = !lean_is_exclusive(v_l_4332_);
if (v_isSharedCheck_5011_ == 0)
{
lean_object* v_unused_5012_; lean_object* v_unused_5013_; lean_object* v_unused_5014_; 
v_unused_5012_ = lean_ctor_get(v_l_4332_, 4);
lean_dec(v_unused_5012_);
v_unused_5013_ = lean_ctor_get(v_l_4332_, 3);
lean_dec(v_unused_5013_);
v_unused_5014_ = lean_ctor_get(v_l_4332_, 0);
lean_dec(v_unused_5014_);
v___x_4989_ = v_l_4332_;
v_isShared_4990_ = v_isSharedCheck_5011_;
goto v_resetjp_4988_;
}
else
{
lean_inc(v_v_4987_);
lean_inc(v_k_4986_);
lean_dec(v_l_4332_);
v___x_4989_ = lean_box(0);
v_isShared_4990_ = v_isSharedCheck_5011_;
goto v_resetjp_4988_;
}
v_resetjp_4988_:
{
lean_object* v_k_4991_; lean_object* v_v_4992_; lean_object* v___x_4994_; uint8_t v_isShared_4995_; uint8_t v_isSharedCheck_5007_; 
v_k_4991_ = lean_ctor_get(v_r_4985_, 1);
v_v_4992_ = lean_ctor_get(v_r_4985_, 2);
v_isSharedCheck_5007_ = !lean_is_exclusive(v_r_4985_);
if (v_isSharedCheck_5007_ == 0)
{
lean_object* v_unused_5008_; lean_object* v_unused_5009_; lean_object* v_unused_5010_; 
v_unused_5008_ = lean_ctor_get(v_r_4985_, 4);
lean_dec(v_unused_5008_);
v_unused_5009_ = lean_ctor_get(v_r_4985_, 3);
lean_dec(v_unused_5009_);
v_unused_5010_ = lean_ctor_get(v_r_4985_, 0);
lean_dec(v_unused_5010_);
v___x_4994_ = v_r_4985_;
v_isShared_4995_ = v_isSharedCheck_5007_;
goto v_resetjp_4993_;
}
else
{
lean_inc(v_v_4992_);
lean_inc(v_k_4991_);
lean_dec(v_r_4985_);
v___x_4994_ = lean_box(0);
v_isShared_4995_ = v_isSharedCheck_5007_;
goto v_resetjp_4993_;
}
v_resetjp_4993_:
{
lean_object* v___x_4996_; lean_object* v___x_4997_; lean_object* v___x_4999_; 
v___x_4996_ = lean_unsigned_to_nat(3u);
v___x_4997_ = lean_unsigned_to_nat(1u);
if (v_isShared_4995_ == 0)
{
lean_ctor_set(v___x_4994_, 4, v_l_4947_);
lean_ctor_set(v___x_4994_, 3, v_l_4947_);
lean_ctor_set(v___x_4994_, 2, v_v_4987_);
lean_ctor_set(v___x_4994_, 1, v_k_4986_);
lean_ctor_set(v___x_4994_, 0, v___x_4997_);
v___x_4999_ = v___x_4994_;
goto v_reusejp_4998_;
}
else
{
lean_object* v_reuseFailAlloc_5006_; 
v_reuseFailAlloc_5006_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5006_, 0, v___x_4997_);
lean_ctor_set(v_reuseFailAlloc_5006_, 1, v_k_4986_);
lean_ctor_set(v_reuseFailAlloc_5006_, 2, v_v_4987_);
lean_ctor_set(v_reuseFailAlloc_5006_, 3, v_l_4947_);
lean_ctor_set(v_reuseFailAlloc_5006_, 4, v_l_4947_);
v___x_4999_ = v_reuseFailAlloc_5006_;
goto v_reusejp_4998_;
}
v_reusejp_4998_:
{
lean_object* v___x_5001_; 
if (v_isShared_4990_ == 0)
{
lean_ctor_set(v___x_4989_, 4, v_l_4947_);
lean_ctor_set(v___x_4989_, 2, v_v_4331_);
lean_ctor_set(v___x_4989_, 1, v_k_4330_);
lean_ctor_set(v___x_4989_, 0, v___x_4997_);
v___x_5001_ = v___x_4989_;
goto v_reusejp_5000_;
}
else
{
lean_object* v_reuseFailAlloc_5005_; 
v_reuseFailAlloc_5005_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5005_, 0, v___x_4997_);
lean_ctor_set(v_reuseFailAlloc_5005_, 1, v_k_4330_);
lean_ctor_set(v_reuseFailAlloc_5005_, 2, v_v_4331_);
lean_ctor_set(v_reuseFailAlloc_5005_, 3, v_l_4947_);
lean_ctor_set(v_reuseFailAlloc_5005_, 4, v_l_4947_);
v___x_5001_ = v_reuseFailAlloc_5005_;
goto v_reusejp_5000_;
}
v_reusejp_5000_:
{
lean_object* v___x_5003_; 
if (v_isShared_4336_ == 0)
{
lean_ctor_set(v___x_4335_, 4, v___x_5001_);
lean_ctor_set(v___x_4335_, 3, v___x_4999_);
lean_ctor_set(v___x_4335_, 2, v_v_4992_);
lean_ctor_set(v___x_4335_, 1, v_k_4991_);
lean_ctor_set(v___x_4335_, 0, v___x_4996_);
v___x_5003_ = v___x_4335_;
goto v_reusejp_5002_;
}
else
{
lean_object* v_reuseFailAlloc_5004_; 
v_reuseFailAlloc_5004_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5004_, 0, v___x_4996_);
lean_ctor_set(v_reuseFailAlloc_5004_, 1, v_k_4991_);
lean_ctor_set(v_reuseFailAlloc_5004_, 2, v_v_4992_);
lean_ctor_set(v_reuseFailAlloc_5004_, 3, v___x_4999_);
lean_ctor_set(v_reuseFailAlloc_5004_, 4, v___x_5001_);
v___x_5003_ = v_reuseFailAlloc_5004_;
goto v_reusejp_5002_;
}
v_reusejp_5002_:
{
return v___x_5003_;
}
}
}
}
}
}
else
{
lean_object* v___x_5015_; lean_object* v___x_5017_; 
v___x_5015_ = lean_unsigned_to_nat(2u);
if (v_isShared_4336_ == 0)
{
lean_ctor_set(v___x_4335_, 4, v_r_4985_);
lean_ctor_set(v___x_4335_, 0, v___x_5015_);
v___x_5017_ = v___x_4335_;
goto v_reusejp_5016_;
}
else
{
lean_object* v_reuseFailAlloc_5018_; 
v_reuseFailAlloc_5018_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5018_, 0, v___x_5015_);
lean_ctor_set(v_reuseFailAlloc_5018_, 1, v_k_4330_);
lean_ctor_set(v_reuseFailAlloc_5018_, 2, v_v_4331_);
lean_ctor_set(v_reuseFailAlloc_5018_, 3, v_l_4332_);
lean_ctor_set(v_reuseFailAlloc_5018_, 4, v_r_4985_);
v___x_5017_ = v_reuseFailAlloc_5018_;
goto v_reusejp_5016_;
}
v_reusejp_5016_:
{
return v___x_5017_;
}
}
}
}
else
{
lean_object* v___x_5019_; lean_object* v___x_5021_; 
v___x_5019_ = lean_unsigned_to_nat(1u);
if (v_isShared_4336_ == 0)
{
lean_ctor_set(v___x_4335_, 4, v_l_4332_);
lean_ctor_set(v___x_4335_, 0, v___x_5019_);
v___x_5021_ = v___x_4335_;
goto v_reusejp_5020_;
}
else
{
lean_object* v_reuseFailAlloc_5022_; 
v_reuseFailAlloc_5022_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5022_, 0, v___x_5019_);
lean_ctor_set(v_reuseFailAlloc_5022_, 1, v_k_4330_);
lean_ctor_set(v_reuseFailAlloc_5022_, 2, v_v_4331_);
lean_ctor_set(v_reuseFailAlloc_5022_, 3, v_l_4332_);
lean_ctor_set(v_reuseFailAlloc_5022_, 4, v_l_4332_);
v___x_5021_ = v_reuseFailAlloc_5022_;
goto v_reusejp_5020_;
}
v_reusejp_5020_:
{
return v___x_5021_;
}
}
}
}
}
}
}
else
{
lean_dec(v_k_4328_);
lean_dec_ref(v_cmp_4327_);
return v_t_4329_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_diff_x21___at___00Std_DTreeMap_Raw_diff_spec__0_spec__1___redArg(lean_object* v_cmp_5025_, lean_object* v_init_5026_, lean_object* v_x_5027_){
_start:
{
if (lean_obj_tag(v_x_5027_) == 0)
{
lean_object* v_k_5028_; lean_object* v_l_5029_; lean_object* v_r_5030_; lean_object* v___x_5031_; lean_object* v_a_5032_; lean_object* v_r_5033_; 
v_k_5028_ = lean_ctor_get(v_x_5027_, 1);
lean_inc(v_k_5028_);
v_l_5029_ = lean_ctor_get(v_x_5027_, 3);
lean_inc(v_l_5029_);
v_r_5030_ = lean_ctor_get(v_x_5027_, 4);
lean_inc(v_r_5030_);
lean_dec_ref_known(v_x_5027_, 5);
lean_inc_ref_n(v_cmp_5025_, 2);
v___x_5031_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_diff_x21___at___00Std_DTreeMap_Raw_diff_spec__0_spec__1___redArg(v_cmp_5025_, v_init_5026_, v_l_5029_);
v_a_5032_ = lean_ctor_get(v___x_5031_, 0);
lean_inc(v_a_5032_);
lean_dec_ref(v___x_5031_);
v_r_5033_ = l_Std_DTreeMap_Internal_Impl_erase_x21___at___00Std_DTreeMap_Internal_Impl_diff_x21___at___00Std_DTreeMap_Raw_diff_spec__0_spec__0___redArg(v_cmp_5025_, v_k_5028_, v_a_5032_);
v_init_5026_ = v_r_5033_;
v_x_5027_ = v_r_5030_;
goto _start;
}
else
{
lean_object* v___x_5035_; 
lean_dec_ref(v_cmp_5025_);
v___x_5035_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5035_, 0, v_init_5026_);
return v___x_5035_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_diff_x21___at___00Std_DTreeMap_Raw_diff_spec__0___redArg(lean_object* v_cmp_5036_, lean_object* v_t_u2081_5037_, lean_object* v_t_u2082_5038_){
_start:
{
lean_object* v___y_5040_; lean_object* v___y_5041_; lean_object* v___y_5047_; 
if (lean_obj_tag(v_t_u2081_5037_) == 0)
{
lean_object* v_size_5050_; 
v_size_5050_ = lean_ctor_get(v_t_u2081_5037_, 0);
lean_inc(v_size_5050_);
v___y_5047_ = v_size_5050_;
goto v___jp_5046_;
}
else
{
lean_object* v___x_5051_; 
v___x_5051_ = lean_unsigned_to_nat(0u);
v___y_5047_ = v___x_5051_;
goto v___jp_5046_;
}
v___jp_5039_:
{
uint8_t v___x_5042_; 
v___x_5042_ = lean_nat_dec_le(v___y_5040_, v___y_5041_);
if (v___x_5042_ == 0)
{
lean_object* v___x_5043_; lean_object* v_a_5044_; 
lean_dec(v___y_5041_);
lean_dec(v___y_5040_);
v___x_5043_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_diff_x21___at___00Std_DTreeMap_Raw_diff_spec__0_spec__1___redArg(v_cmp_5036_, v_t_u2081_5037_, v_t_u2082_5038_);
v_a_5044_ = lean_ctor_get(v___x_5043_, 0);
lean_inc(v_a_5044_);
lean_dec_ref(v___x_5043_);
return v_a_5044_;
}
else
{
lean_object* v___x_5045_; 
v___x_5045_ = l_Std_DTreeMap_Internal_Impl_filter_x21___at___00Std_DTreeMap_Internal_Impl_diff_x21___at___00Std_DTreeMap_Raw_diff_spec__0_spec__2___redArg(v_cmp_5036_, v_t_u2082_5038_, v___y_5040_, v___y_5041_, v_t_u2081_5037_);
lean_dec(v___y_5041_);
lean_dec(v___y_5040_);
return v___x_5045_;
}
}
v___jp_5046_:
{
if (lean_obj_tag(v_t_u2082_5038_) == 0)
{
lean_object* v_size_5048_; 
v_size_5048_ = lean_ctor_get(v_t_u2082_5038_, 0);
lean_inc(v_size_5048_);
v___y_5040_ = v___y_5047_;
v___y_5041_ = v_size_5048_;
goto v___jp_5039_;
}
else
{
lean_object* v___x_5049_; 
v___x_5049_ = lean_unsigned_to_nat(0u);
v___y_5040_ = v___y_5047_;
v___y_5041_ = v___x_5049_;
goto v___jp_5039_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_diff___redArg(lean_object* v_cmp_5052_, lean_object* v_t_u2081_5053_, lean_object* v_t_u2082_5054_){
_start:
{
lean_object* v___x_5055_; 
v___x_5055_ = l_Std_DTreeMap_Internal_Impl_diff_x21___at___00Std_DTreeMap_Raw_diff_spec__0___redArg(v_cmp_5052_, v_t_u2081_5053_, v_t_u2082_5054_);
return v___x_5055_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_diff(lean_object* v_00_u03b1_5056_, lean_object* v_00_u03b2_5057_, lean_object* v_cmp_5058_, lean_object* v_t_u2081_5059_, lean_object* v_t_u2082_5060_){
_start:
{
lean_object* v___x_5061_; 
v___x_5061_ = l_Std_DTreeMap_Internal_Impl_diff_x21___at___00Std_DTreeMap_Raw_diff_spec__0___redArg(v_cmp_5058_, v_t_u2081_5059_, v_t_u2082_5060_);
return v___x_5061_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_diff_x21___at___00Std_DTreeMap_Raw_diff_spec__0(lean_object* v_00_u03b1_5062_, lean_object* v_cmp_5063_, lean_object* v_00_u03b2_5064_, lean_object* v_t_u2081_5065_, lean_object* v_t_u2082_5066_){
_start:
{
lean_object* v___x_5067_; 
v___x_5067_ = l_Std_DTreeMap_Internal_Impl_diff_x21___at___00Std_DTreeMap_Raw_diff_spec__0___redArg(v_cmp_5063_, v_t_u2081_5065_, v_t_u2082_5066_);
return v___x_5067_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase_x21___at___00Std_DTreeMap_Internal_Impl_diff_x21___at___00Std_DTreeMap_Raw_diff_spec__0_spec__0(lean_object* v_00_u03b1_5068_, lean_object* v_cmp_5069_, lean_object* v_00_u03b2_5070_, lean_object* v_k_5071_, lean_object* v_t_5072_){
_start:
{
lean_object* v___x_5073_; 
v___x_5073_ = l_Std_DTreeMap_Internal_Impl_erase_x21___at___00Std_DTreeMap_Internal_Impl_diff_x21___at___00Std_DTreeMap_Raw_diff_spec__0_spec__0___redArg(v_cmp_5069_, v_k_5071_, v_t_5072_);
return v___x_5073_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_diff_x21___at___00Std_DTreeMap_Raw_diff_spec__0_spec__1(lean_object* v_00_u03b1_5074_, lean_object* v_00_u03b2_5075_, lean_object* v_cmp_5076_, lean_object* v_init_5077_, lean_object* v_x_5078_){
_start:
{
lean_object* v___x_5079_; 
v___x_5079_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_diff_x21___at___00Std_DTreeMap_Raw_diff_spec__0_spec__1___redArg(v_cmp_5076_, v_init_5077_, v_x_5078_);
return v___x_5079_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_filter_x21___at___00Std_DTreeMap_Internal_Impl_diff_x21___at___00Std_DTreeMap_Raw_diff_spec__0_spec__2(lean_object* v_00_u03b1_5080_, lean_object* v_00_u03b2_5081_, lean_object* v_cmp_5082_, lean_object* v_t_u2082_5083_, lean_object* v___y_5084_, lean_object* v___y_5085_, lean_object* v_t_5086_){
_start:
{
lean_object* v___x_5087_; 
v___x_5087_ = l_Std_DTreeMap_Internal_Impl_filter_x21___at___00Std_DTreeMap_Internal_Impl_diff_x21___at___00Std_DTreeMap_Raw_diff_spec__0_spec__2___redArg(v_cmp_5082_, v_t_u2082_5083_, v___y_5084_, v___y_5085_, v_t_5086_);
return v___x_5087_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_filter_x21___at___00Std_DTreeMap_Internal_Impl_diff_x21___at___00Std_DTreeMap_Raw_diff_spec__0_spec__2___boxed(lean_object* v_00_u03b1_5088_, lean_object* v_00_u03b2_5089_, lean_object* v_cmp_5090_, lean_object* v_t_u2082_5091_, lean_object* v___y_5092_, lean_object* v___y_5093_, lean_object* v_t_5094_){
_start:
{
lean_object* v_res_5095_; 
v_res_5095_ = l_Std_DTreeMap_Internal_Impl_filter_x21___at___00Std_DTreeMap_Internal_Impl_diff_x21___at___00Std_DTreeMap_Raw_diff_spec__0_spec__2(v_00_u03b1_5088_, v_00_u03b2_5089_, v_cmp_5090_, v_t_u2082_5091_, v___y_5092_, v___y_5093_, v_t_5094_);
lean_dec(v___y_5093_);
lean_dec(v___y_5092_);
return v_res_5095_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instSDiff___redArg(lean_object* v_cmp_5096_){
_start:
{
lean_object* v___x_5097_; 
v___x_5097_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_diff), 5, 3);
lean_closure_set(v___x_5097_, 0, lean_box(0));
lean_closure_set(v___x_5097_, 1, lean_box(0));
lean_closure_set(v___x_5097_, 2, v_cmp_5096_);
return v___x_5097_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instSDiff(lean_object* v_00_u03b1_5098_, lean_object* v_00_u03b2_5099_, lean_object* v_cmp_5100_){
_start:
{
lean_object* v___x_5101_; 
v___x_5101_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_diff), 5, 3);
lean_closure_set(v___x_5101_, 0, lean_box(0));
lean_closure_set(v___x_5101_, 1, lean_box(0));
lean_closure_set(v___x_5101_, 2, v_cmp_5100_);
return v___x_5101_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_eraseMany___redArg___lam__0(lean_object* v_cmp_5102_, lean_object* v_a_5103_, lean_object* v_____s_5104_){
_start:
{
lean_object* v_r_5105_; lean_object* v___x_5106_; 
v_r_5105_ = l_Std_DTreeMap_Internal_Impl_erase_x21___redArg(v_cmp_5102_, v_a_5103_, v_____s_5104_);
v___x_5106_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5106_, 0, v_r_5105_);
return v___x_5106_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_eraseMany___redArg(lean_object* v_cmp_5107_, lean_object* v_inst_5108_, lean_object* v_t_5109_, lean_object* v_l_5110_){
_start:
{
lean_object* v___f_5111_; lean_object* v___x_5112_; 
v___f_5111_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_eraseMany___redArg___lam__0), 3, 1);
lean_closure_set(v___f_5111_, 0, v_cmp_5107_);
v___x_5112_ = lean_apply_4(v_inst_5108_, lean_box(0), v_l_5110_, v_t_5109_, v___f_5111_);
return v___x_5112_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_eraseMany(lean_object* v_00_u03b1_5113_, lean_object* v_00_u03b2_5114_, lean_object* v_cmp_5115_, lean_object* v_00_u03c1_5116_, lean_object* v_inst_5117_, lean_object* v_t_5118_, lean_object* v_l_5119_){
_start:
{
lean_object* v___f_5120_; lean_object* v___x_5121_; 
v___f_5120_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_eraseMany___redArg___lam__0), 3, 1);
lean_closure_set(v___f_5120_, 0, v_cmp_5115_);
v___x_5121_ = lean_apply_4(v_inst_5117_, lean_box(0), v_l_5119_, v_t_5118_, v___f_5120_);
return v___x_5121_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_insertMany___redArg___lam__0(lean_object* v_cmp_5122_, lean_object* v_x_5123_, lean_object* v_____s_5124_){
_start:
{
lean_object* v_fst_5125_; lean_object* v_snd_5126_; lean_object* v_r_5127_; lean_object* v___x_5128_; 
v_fst_5125_ = lean_ctor_get(v_x_5123_, 0);
lean_inc(v_fst_5125_);
v_snd_5126_ = lean_ctor_get(v_x_5123_, 1);
lean_inc(v_snd_5126_);
lean_dec_ref(v_x_5123_);
v_r_5127_ = l_Std_DTreeMap_Internal_Impl_insert_x21___redArg(v_cmp_5122_, v_fst_5125_, v_snd_5126_, v_____s_5124_);
v___x_5128_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5128_, 0, v_r_5127_);
return v___x_5128_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_insertMany___redArg(lean_object* v_cmp_5129_, lean_object* v_inst_5130_, lean_object* v_t_5131_, lean_object* v_l_5132_){
_start:
{
lean_object* v___f_5133_; lean_object* v___x_5134_; 
v___f_5133_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_Const_insertMany___redArg___lam__0), 3, 1);
lean_closure_set(v___f_5133_, 0, v_cmp_5129_);
v___x_5134_ = lean_apply_4(v_inst_5130_, lean_box(0), v_l_5132_, v_t_5131_, v___f_5133_);
return v___x_5134_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_insertMany(lean_object* v_00_u03b1_5135_, lean_object* v_cmp_5136_, lean_object* v_00_u03b2_5137_, lean_object* v_00_u03c1_5138_, lean_object* v_inst_5139_, lean_object* v_t_5140_, lean_object* v_l_5141_){
_start:
{
lean_object* v___f_5142_; lean_object* v___x_5143_; 
v___f_5142_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_Const_insertMany___redArg___lam__0), 3, 1);
lean_closure_set(v___f_5142_, 0, v_cmp_5136_);
v___x_5143_ = lean_apply_4(v_inst_5139_, lean_box(0), v_l_5141_, v_t_5140_, v___f_5142_);
return v___x_5143_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_insertManyIfNewUnit___redArg___lam__0(lean_object* v_cmp_5144_, lean_object* v_a_5145_, lean_object* v_____s_5146_){
_start:
{
uint8_t v___x_5147_; 
lean_inc(v_____s_5146_);
lean_inc(v_a_5145_);
lean_inc_ref(v_cmp_5144_);
v___x_5147_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_5144_, v_a_5145_, v_____s_5146_);
if (v___x_5147_ == 0)
{
lean_object* v___x_5148_; lean_object* v___x_5149_; lean_object* v___x_5150_; 
v___x_5148_ = lean_box(0);
v___x_5149_ = l_Std_DTreeMap_Internal_Impl_insert_x21___redArg(v_cmp_5144_, v_a_5145_, v___x_5148_, v_____s_5146_);
v___x_5150_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5150_, 0, v___x_5149_);
return v___x_5150_;
}
else
{
lean_object* v___x_5151_; 
lean_dec(v_a_5145_);
lean_dec_ref(v_cmp_5144_);
v___x_5151_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5151_, 0, v_____s_5146_);
return v___x_5151_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_insertManyIfNewUnit___redArg(lean_object* v_cmp_5152_, lean_object* v_inst_5153_, lean_object* v_t_5154_, lean_object* v_l_5155_){
_start:
{
lean_object* v___f_5156_; lean_object* v___x_5157_; 
v___f_5156_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_Const_insertManyIfNewUnit___redArg___lam__0), 3, 1);
lean_closure_set(v___f_5156_, 0, v_cmp_5152_);
v___x_5157_ = lean_apply_4(v_inst_5153_, lean_box(0), v_l_5155_, v_t_5154_, v___f_5156_);
return v___x_5157_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_insertManyIfNewUnit(lean_object* v_00_u03b1_5158_, lean_object* v_cmp_5159_, lean_object* v_00_u03c1_5160_, lean_object* v_inst_5161_, lean_object* v_t_5162_, lean_object* v_l_5163_){
_start:
{
lean_object* v___f_5164_; lean_object* v___x_5165_; 
v___f_5164_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_Const_insertManyIfNewUnit___redArg___lam__0), 3, 1);
lean_closure_set(v___f_5164_, 0, v_cmp_5159_);
v___x_5165_ = lean_apply_4(v_inst_5161_, lean_box(0), v_l_5163_, v_t_5162_, v___f_5164_);
return v___x_5165_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instRepr___redArg___lam__1(lean_object* v___f_5169_, lean_object* v___x_5170_, lean_object* v_m_5171_, lean_object* v_prec_5172_){
_start:
{
lean_object* v___x_5173_; lean_object* v___x_5174_; lean_object* v___f_5175_; lean_object* v___f_5176_; lean_object* v___f_5177_; lean_object* v___f_5178_; lean_object* v___f_5179_; lean_object* v___x_5180_; lean_object* v___x_5181_; lean_object* v___x_5182_; lean_object* v___x_5183_; lean_object* v___x_5184_; 
v___x_5173_ = ((lean_object*)(l_Std_DTreeMap_Raw_instRepr___redArg___lam__1___closed__1));
v___x_5174_ = lean_box(0);
v___f_5175_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__2));
v___f_5176_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__3));
v___f_5177_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__4));
v___f_5178_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__5));
v___f_5179_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__6));
v___x_5180_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__7));
v___x_5181_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v___x_5180_, v___f_5175_, v___f_5176_, v___f_5177_, v___f_5178_, v___f_5179_, v___f_5169_, v___x_5174_, v_m_5171_);
v___x_5182_ = l_List_repr___redArg(v___x_5170_, v___x_5181_);
v___x_5183_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5183_, 0, v___x_5173_);
lean_ctor_set(v___x_5183_, 1, v___x_5182_);
v___x_5184_ = l_Repr_addAppParen(v___x_5183_, v_prec_5172_);
return v___x_5184_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instRepr___redArg___lam__1___boxed(lean_object* v___f_5185_, lean_object* v___x_5186_, lean_object* v_m_5187_, lean_object* v_prec_5188_){
_start:
{
lean_object* v_res_5189_; 
v_res_5189_ = l_Std_DTreeMap_Raw_instRepr___redArg___lam__1(v___f_5185_, v___x_5186_, v_m_5187_, v_prec_5188_);
lean_dec(v_prec_5188_);
return v_res_5189_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instRepr___redArg(lean_object* v_inst_5190_, lean_object* v_inst_5191_){
_start:
{
lean_object* v___f_5192_; lean_object* v___x_5193_; lean_object* v___f_5194_; 
v___f_5192_ = ((lean_object*)(l_Std_DTreeMap_Raw_toList___redArg___closed__0));
v___x_5193_ = lean_alloc_closure((void*)(l_Sigma_repr___boxed), 6, 4);
lean_closure_set(v___x_5193_, 0, lean_box(0));
lean_closure_set(v___x_5193_, 1, lean_box(0));
lean_closure_set(v___x_5193_, 2, v_inst_5190_);
lean_closure_set(v___x_5193_, 3, v_inst_5191_);
v___f_5194_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_instRepr___redArg___lam__1___boxed), 4, 2);
lean_closure_set(v___f_5194_, 0, v___f_5192_);
lean_closure_set(v___f_5194_, 1, v___x_5193_);
return v___f_5194_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instRepr(lean_object* v_00_u03b1_5195_, lean_object* v_00_u03b2_5196_, lean_object* v_cmp_5197_, lean_object* v_inst_5198_, lean_object* v_inst_5199_){
_start:
{
lean_object* v___x_5200_; 
v___x_5200_ = l_Std_DTreeMap_Raw_instRepr___redArg(v_inst_5198_, v_inst_5199_);
return v___x_5200_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instRepr___boxed(lean_object* v_00_u03b1_5201_, lean_object* v_00_u03b2_5202_, lean_object* v_cmp_5203_, lean_object* v_inst_5204_, lean_object* v_inst_5205_){
_start:
{
lean_object* v_res_5206_; 
v_res_5206_ = l_Std_DTreeMap_Raw_instRepr(v_00_u03b1_5201_, v_00_u03b2_5202_, v_cmp_5203_, v_inst_5204_, v_inst_5205_);
lean_dec_ref(v_cmp_5203_);
return v_res_5206_;
}
}
lean_object* runtime_initialize_Std_Data_DTreeMap_Basic(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Data_DTreeMap_Raw_Basic(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Std_Data_DTreeMap_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Data_DTreeMap_Raw_Basic(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
l_Std_DTreeMap_Raw___auto__1 = _init_l_Std_DTreeMap_Raw___auto__1();
lean_mark_persistent(l_Std_DTreeMap_Raw___auto__1);
l_Std_DTreeMap_Raw_ofList___auto__1 = _init_l_Std_DTreeMap_Raw_ofList___auto__1();
lean_mark_persistent(l_Std_DTreeMap_Raw_ofList___auto__1);
l_Std_DTreeMap_Raw_ofArray___auto__1 = _init_l_Std_DTreeMap_Raw_ofArray___auto__1();
lean_mark_persistent(l_Std_DTreeMap_Raw_ofArray___auto__1);
l_Std_DTreeMap_Raw_Const_ofList___auto__1 = _init_l_Std_DTreeMap_Raw_Const_ofList___auto__1();
lean_mark_persistent(l_Std_DTreeMap_Raw_Const_ofList___auto__1);
l_Std_DTreeMap_Raw_Const_unitOfList___auto__1 = _init_l_Std_DTreeMap_Raw_Const_unitOfList___auto__1();
lean_mark_persistent(l_Std_DTreeMap_Raw_Const_unitOfList___auto__1);
l_Std_DTreeMap_Raw_Const_ofArray___auto__1 = _init_l_Std_DTreeMap_Raw_Const_ofArray___auto__1();
lean_mark_persistent(l_Std_DTreeMap_Raw_Const_ofArray___auto__1);
l_Std_DTreeMap_Raw_Const_unitOfArray___auto__1 = _init_l_Std_DTreeMap_Raw_Const_unitOfArray___auto__1();
lean_mark_persistent(l_Std_DTreeMap_Raw_Const_unitOfArray___auto__1);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Data_DTreeMap_Basic(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Data_DTreeMap_Raw_Basic(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Std_Data_DTreeMap_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Data_DTreeMap_Raw_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Data_DTreeMap_Raw_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Data_DTreeMap_Raw_Basic(builtin);
}
#ifdef __cplusplus
}
#endif
