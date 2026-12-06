// Lean compiler output
// Module: Std.Data.TreeSet.Basic
// Imports: public import Std.Data.TreeMap.Basic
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
lean_object* l_Std_DTreeMap_Internal_Impl_filter___redArg(lean_object*, lean_object*);
uint8_t l_Std_DTreeMap_Internal_Impl_contains___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_maxKey_x21___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_panic___redArg(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_nat_mul(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_maxKey_x3f___redArg(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_minKey_x3f___redArg(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdx_x3f___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_foldl___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_erase___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_mkAtom(lean_object*);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_minKey___redArg(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKeyD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKey_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKey___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKey_x3f___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdx_x21___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_minKeyD___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_minKey_x21___redArg(lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_maxKey___redArg(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdxD___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_maxKeyD___redArg(lean_object*, lean_object*);
lean_object* l_List_repr___redArg(lean_object*, lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
uint8_t l_Lean_Syntax_isOfKind(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getArg(lean_object*, lean_object*);
uint8_t l_Lean_Syntax_matchesNull(lean_object*, lean_object*);
lean_object* l_Lean_replaceRef(lean_object*, lean_object*);
lean_object* l_Lean_SourceInfo_fromRef(lean_object*, uint8_t);
lean_object* l_Lean_Syntax_node3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdx___redArg(lean_object*, lean_object*);
lean_object* l_String_toRawSubstring_x27(lean_object*);
lean_object* l_Lean_addMacroScope(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node2(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0___redArg(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_TreeSet___auto__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_Std_TreeSet___auto__1___closed__0 = (const lean_object*)&l_Std_TreeSet___auto__1___closed__0_value;
static const lean_string_object l_Std_TreeSet___auto__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l_Std_TreeSet___auto__1___closed__1 = (const lean_object*)&l_Std_TreeSet___auto__1___closed__1_value;
static const lean_string_object l_Std_TreeSet___auto__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Tactic"};
static const lean_object* l_Std_TreeSet___auto__1___closed__2 = (const lean_object*)&l_Std_TreeSet___auto__1___closed__2_value;
static const lean_string_object l_Std_TreeSet___auto__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "tacticSeq"};
static const lean_object* l_Std_TreeSet___auto__1___closed__3 = (const lean_object*)&l_Std_TreeSet___auto__1___closed__3_value;
static const lean_ctor_object l_Std_TreeSet___auto__1___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_TreeSet___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Std_TreeSet___auto__1___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_TreeSet___auto__1___closed__4_value_aux_0),((lean_object*)&l_Std_TreeSet___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Std_TreeSet___auto__1___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_TreeSet___auto__1___closed__4_value_aux_1),((lean_object*)&l_Std_TreeSet___auto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Std_TreeSet___auto__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_TreeSet___auto__1___closed__4_value_aux_2),((lean_object*)&l_Std_TreeSet___auto__1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(212, 140, 85, 215, 241, 69, 7, 118)}};
static const lean_object* l_Std_TreeSet___auto__1___closed__4 = (const lean_object*)&l_Std_TreeSet___auto__1___closed__4_value;
static const lean_array_object l_Std_TreeSet___auto__1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Std_TreeSet___auto__1___closed__5 = (const lean_object*)&l_Std_TreeSet___auto__1___closed__5_value;
static const lean_string_object l_Std_TreeSet___auto__1___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "tacticSeq1Indented"};
static const lean_object* l_Std_TreeSet___auto__1___closed__6 = (const lean_object*)&l_Std_TreeSet___auto__1___closed__6_value;
static const lean_ctor_object l_Std_TreeSet___auto__1___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_TreeSet___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Std_TreeSet___auto__1___closed__7_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_TreeSet___auto__1___closed__7_value_aux_0),((lean_object*)&l_Std_TreeSet___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Std_TreeSet___auto__1___closed__7_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_TreeSet___auto__1___closed__7_value_aux_1),((lean_object*)&l_Std_TreeSet___auto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Std_TreeSet___auto__1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_TreeSet___auto__1___closed__7_value_aux_2),((lean_object*)&l_Std_TreeSet___auto__1___closed__6_value),LEAN_SCALAR_PTR_LITERAL(223, 90, 160, 238, 133, 180, 23, 239)}};
static const lean_object* l_Std_TreeSet___auto__1___closed__7 = (const lean_object*)&l_Std_TreeSet___auto__1___closed__7_value;
static const lean_string_object l_Std_TreeSet___auto__1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* l_Std_TreeSet___auto__1___closed__8 = (const lean_object*)&l_Std_TreeSet___auto__1___closed__8_value;
static const lean_ctor_object l_Std_TreeSet___auto__1___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_TreeSet___auto__1___closed__8_value),LEAN_SCALAR_PTR_LITERAL(24, 58, 49, 223, 146, 207, 197, 136)}};
static const lean_object* l_Std_TreeSet___auto__1___closed__9 = (const lean_object*)&l_Std_TreeSet___auto__1___closed__9_value;
static const lean_string_object l_Std_TreeSet___auto__1___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "exact"};
static const lean_object* l_Std_TreeSet___auto__1___closed__10 = (const lean_object*)&l_Std_TreeSet___auto__1___closed__10_value;
static const lean_ctor_object l_Std_TreeSet___auto__1___closed__11_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_TreeSet___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Std_TreeSet___auto__1___closed__11_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_TreeSet___auto__1___closed__11_value_aux_0),((lean_object*)&l_Std_TreeSet___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Std_TreeSet___auto__1___closed__11_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_TreeSet___auto__1___closed__11_value_aux_1),((lean_object*)&l_Std_TreeSet___auto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Std_TreeSet___auto__1___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_TreeSet___auto__1___closed__11_value_aux_2),((lean_object*)&l_Std_TreeSet___auto__1___closed__10_value),LEAN_SCALAR_PTR_LITERAL(108, 106, 111, 83, 219, 207, 32, 208)}};
static const lean_object* l_Std_TreeSet___auto__1___closed__11 = (const lean_object*)&l_Std_TreeSet___auto__1___closed__11_value;
static lean_once_cell_t l_Std_TreeSet___auto__1___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_TreeSet___auto__1___closed__12;
static lean_once_cell_t l_Std_TreeSet___auto__1___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_TreeSet___auto__1___closed__13;
static const lean_string_object l_Std_TreeSet___auto__1___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "compare"};
static const lean_object* l_Std_TreeSet___auto__1___closed__14 = (const lean_object*)&l_Std_TreeSet___auto__1___closed__14_value;
static const lean_ctor_object l_Std_TreeSet___auto__1___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_TreeSet___auto__1___closed__14_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(7) << 1) | 1))}};
static const lean_object* l_Std_TreeSet___auto__1___closed__15 = (const lean_object*)&l_Std_TreeSet___auto__1___closed__15_value;
static const lean_ctor_object l_Std_TreeSet___auto__1___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_TreeSet___auto__1___closed__14_value),LEAN_SCALAR_PTR_LITERAL(109, 41, 149, 169, 79, 76, 232, 231)}};
static const lean_object* l_Std_TreeSet___auto__1___closed__16 = (const lean_object*)&l_Std_TreeSet___auto__1___closed__16_value;
static const lean_ctor_object l_Std_TreeSet___auto__1___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 3}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)&l_Std_TreeSet___auto__1___closed__15_value),((lean_object*)&l_Std_TreeSet___auto__1___closed__16_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_TreeSet___auto__1___closed__17 = (const lean_object*)&l_Std_TreeSet___auto__1___closed__17_value;
static lean_once_cell_t l_Std_TreeSet___auto__1___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_TreeSet___auto__1___closed__18;
static lean_once_cell_t l_Std_TreeSet___auto__1___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_TreeSet___auto__1___closed__19;
static lean_once_cell_t l_Std_TreeSet___auto__1___closed__20_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_TreeSet___auto__1___closed__20;
static lean_once_cell_t l_Std_TreeSet___auto__1___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_TreeSet___auto__1___closed__21;
static lean_once_cell_t l_Std_TreeSet___auto__1___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_TreeSet___auto__1___closed__22;
static lean_once_cell_t l_Std_TreeSet___auto__1___closed__23_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_TreeSet___auto__1___closed__23;
static lean_once_cell_t l_Std_TreeSet___auto__1___closed__24_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_TreeSet___auto__1___closed__24;
static lean_once_cell_t l_Std_TreeSet___auto__1___closed__25_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_TreeSet___auto__1___closed__25;
LEAN_EXPORT lean_object* l_Std_TreeSet___auto__1;
LEAN_EXPORT lean_object* l_Std_TreeSet_empty___redArg();
LEAN_EXPORT lean_object* l_Std_TreeSet_empty___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_empty(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_empty___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_instEmptyCollection___redArg();
LEAN_EXPORT lean_object* l_Std_TreeSet_instEmptyCollection___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_instEmptyCollection(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_instEmptyCollection___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_instInhabited___redArg();
LEAN_EXPORT lean_object* l_Std_TreeSet_instInhabited___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_instInhabited(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_instInhabited___boxed(lean_object*, lean_object*);
static const lean_string_object l_Std_TreeSet_term___x7em___00__closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Std"};
static const lean_object* l_Std_TreeSet_term___x7em___00__closed__0 = (const lean_object*)&l_Std_TreeSet_term___x7em___00__closed__0_value;
static const lean_string_object l_Std_TreeSet_term___x7em___00__closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "TreeSet"};
static const lean_object* l_Std_TreeSet_term___x7em___00__closed__1 = (const lean_object*)&l_Std_TreeSet_term___x7em___00__closed__1_value;
static const lean_string_object l_Std_TreeSet_term___x7em___00__closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "term_~m_"};
static const lean_object* l_Std_TreeSet_term___x7em___00__closed__2 = (const lean_object*)&l_Std_TreeSet_term___x7em___00__closed__2_value;
static const lean_ctor_object l_Std_TreeSet_term___x7em___00__closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_TreeSet_term___x7em___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(48, 144, 193, 124, 159, 137, 91, 218)}};
static const lean_ctor_object l_Std_TreeSet_term___x7em___00__closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_TreeSet_term___x7em___00__closed__3_value_aux_0),((lean_object*)&l_Std_TreeSet_term___x7em___00__closed__1_value),LEAN_SCALAR_PTR_LITERAL(246, 231, 51, 117, 79, 92, 223, 2)}};
static const lean_ctor_object l_Std_TreeSet_term___x7em___00__closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_TreeSet_term___x7em___00__closed__3_value_aux_1),((lean_object*)&l_Std_TreeSet_term___x7em___00__closed__2_value),LEAN_SCALAR_PTR_LITERAL(232, 2, 11, 18, 255, 172, 132, 253)}};
static const lean_object* l_Std_TreeSet_term___x7em___00__closed__3 = (const lean_object*)&l_Std_TreeSet_term___x7em___00__closed__3_value;
static const lean_string_object l_Std_TreeSet_term___x7em___00__closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "andthen"};
static const lean_object* l_Std_TreeSet_term___x7em___00__closed__4 = (const lean_object*)&l_Std_TreeSet_term___x7em___00__closed__4_value;
static const lean_ctor_object l_Std_TreeSet_term___x7em___00__closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_TreeSet_term___x7em___00__closed__4_value),LEAN_SCALAR_PTR_LITERAL(40, 255, 78, 30, 143, 119, 117, 174)}};
static const lean_object* l_Std_TreeSet_term___x7em___00__closed__5 = (const lean_object*)&l_Std_TreeSet_term___x7em___00__closed__5_value;
static const lean_string_object l_Std_TreeSet_term___x7em___00__closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " ~m "};
static const lean_object* l_Std_TreeSet_term___x7em___00__closed__6 = (const lean_object*)&l_Std_TreeSet_term___x7em___00__closed__6_value;
static const lean_ctor_object l_Std_TreeSet_term___x7em___00__closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 5}, .m_objs = {((lean_object*)&l_Std_TreeSet_term___x7em___00__closed__6_value)}};
static const lean_object* l_Std_TreeSet_term___x7em___00__closed__7 = (const lean_object*)&l_Std_TreeSet_term___x7em___00__closed__7_value;
static const lean_string_object l_Std_TreeSet_term___x7em___00__closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "term"};
static const lean_object* l_Std_TreeSet_term___x7em___00__closed__8 = (const lean_object*)&l_Std_TreeSet_term___x7em___00__closed__8_value;
static const lean_ctor_object l_Std_TreeSet_term___x7em___00__closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_TreeSet_term___x7em___00__closed__8_value),LEAN_SCALAR_PTR_LITERAL(187, 230, 181, 162, 253, 146, 122, 119)}};
static const lean_object* l_Std_TreeSet_term___x7em___00__closed__9 = (const lean_object*)&l_Std_TreeSet_term___x7em___00__closed__9_value;
static const lean_ctor_object l_Std_TreeSet_term___x7em___00__closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 7}, .m_objs = {((lean_object*)&l_Std_TreeSet_term___x7em___00__closed__9_value),((lean_object*)(((size_t)(51) << 1) | 1))}};
static const lean_object* l_Std_TreeSet_term___x7em___00__closed__10 = (const lean_object*)&l_Std_TreeSet_term___x7em___00__closed__10_value;
static const lean_ctor_object l_Std_TreeSet_term___x7em___00__closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&l_Std_TreeSet_term___x7em___00__closed__5_value),((lean_object*)&l_Std_TreeSet_term___x7em___00__closed__7_value),((lean_object*)&l_Std_TreeSet_term___x7em___00__closed__10_value)}};
static const lean_object* l_Std_TreeSet_term___x7em___00__closed__11 = (const lean_object*)&l_Std_TreeSet_term___x7em___00__closed__11_value;
static const lean_ctor_object l_Std_TreeSet_term___x7em___00__closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 4}, .m_objs = {((lean_object*)&l_Std_TreeSet_term___x7em___00__closed__3_value),((lean_object*)(((size_t)(50) << 1) | 1)),((lean_object*)(((size_t)(51) << 1) | 1)),((lean_object*)&l_Std_TreeSet_term___x7em___00__closed__11_value)}};
static const lean_object* l_Std_TreeSet_term___x7em___00__closed__12 = (const lean_object*)&l_Std_TreeSet_term___x7em___00__closed__12_value;
LEAN_EXPORT const lean_object* l_Std_TreeSet_term___x7em__ = (const lean_object*)&l_Std_TreeSet_term___x7em___00__closed__12_value;
static const lean_string_object l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Term"};
static const lean_object* l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__0 = (const lean_object*)&l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__0_value;
static const lean_string_object l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "app"};
static const lean_object* l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__1 = (const lean_object*)&l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__1_value;
static const lean_ctor_object l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_TreeSet___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__2_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__2_value_aux_0),((lean_object*)&l_Std_TreeSet___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__2_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__2_value_aux_1),((lean_object*)&l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__2_value_aux_2),((lean_object*)&l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(69, 118, 10, 41, 220, 156, 243, 179)}};
static const lean_object* l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__2 = (const lean_object*)&l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__2_value;
static const lean_string_object l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Equiv"};
static const lean_object* l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__3 = (const lean_object*)&l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__3_value;
static lean_once_cell_t l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__4;
static const lean_ctor_object l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(0, 253, 123, 237, 128, 91, 245, 83)}};
static const lean_object* l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__5 = (const lean_object*)&l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__5_value;
static const lean_ctor_object l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__6_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_TreeSet_term___x7em___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(48, 144, 193, 124, 159, 137, 91, 218)}};
static const lean_ctor_object l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__6_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__6_value_aux_0),((lean_object*)&l_Std_TreeSet_term___x7em___00__closed__1_value),LEAN_SCALAR_PTR_LITERAL(246, 231, 51, 117, 79, 92, 223, 2)}};
static const lean_ctor_object l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__6_value_aux_1),((lean_object*)&l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(209, 137, 51, 121, 82, 223, 84, 209)}};
static const lean_object* l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__6 = (const lean_object*)&l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__6_value;
static const lean_ctor_object l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__6_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__7 = (const lean_object*)&l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__7_value;
static const lean_ctor_object l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__6_value)}};
static const lean_object* l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__8 = (const lean_object*)&l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__8_value;
static const lean_ctor_object l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__8_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__9 = (const lean_object*)&l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__9_value;
static const lean_ctor_object l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__7_value),((lean_object*)&l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__9_value)}};
static const lean_object* l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__10 = (const lean_object*)&l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__10_value;
LEAN_EXPORT lean_object* l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______unexpand__Std__TreeSet__Equiv__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "ident"};
static const lean_object* l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______unexpand__Std__TreeSet__Equiv__1___closed__0 = (const lean_object*)&l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______unexpand__Std__TreeSet__Equiv__1___closed__0_value;
static const lean_ctor_object l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______unexpand__Std__TreeSet__Equiv__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______unexpand__Std__TreeSet__Equiv__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(52, 159, 208, 51, 14, 60, 6, 71)}};
static const lean_object* l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______unexpand__Std__TreeSet__Equiv__1___closed__1 = (const lean_object*)&l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______unexpand__Std__TreeSet__Equiv__1___closed__1_value;
LEAN_EXPORT lean_object* l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______unexpand__Std__TreeSet__Equiv__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______unexpand__Std__TreeSet__Equiv__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_insert___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_insert(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_instSingleton___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_instSingleton___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_instSingleton(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_instInsert___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_instInsert___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_instInsert(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_containsThenInsert___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_containsThenInsert(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_TreeSet_contains___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_contains___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_TreeSet_contains(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_contains___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_instMembership___redArg();
LEAN_EXPORT lean_object* l_Std_TreeSet_instMembership___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_instMembership(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_instMembership___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_TreeSet_instDecidableMem___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_instDecidableMem___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_TreeSet_instDecidableMem(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_instDecidableMem___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_size___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_size___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_size(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_size___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_TreeSet_isEmpty___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_isEmpty___redArg___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_TreeSet_isEmpty(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_isEmpty___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_erase___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_erase(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_get_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_get_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_get___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_get(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_get_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_get_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_get_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_get_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_getD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_getD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_getD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_getD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_min_x3f___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_min_x3f___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_min_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_min_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_min___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_min___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_min(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_min___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_min_x21___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_min_x21___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_min_x21(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_min_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_minD___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_minD___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_minD(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_minD___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_max_x3f___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_max_x3f___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_max_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_max_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_max___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_max___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_max(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_max___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_max_x21___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_max_x21___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_max_x21(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_max_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_maxD___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_maxD___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_maxD(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_maxD___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_atIdx_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_atIdx_x3f___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_atIdx_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_atIdx_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_atIdx___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_atIdx___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_atIdx(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_atIdx___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_atIdx_x21___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_atIdx_x21___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_atIdx_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_atIdx_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_atIdxD___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_atIdxD___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_atIdxD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_atIdxD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_getGE_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_getGE_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_getGT_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_getGT_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_getLE_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_getLE_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_getLT_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_getLT_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_TreeSet_getGE_x21___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "Init.Data.Option.BasicAux"};
static const lean_object* l_Std_TreeSet_getGE_x21___redArg___closed__0 = (const lean_object*)&l_Std_TreeSet_getGE_x21___redArg___closed__0_value;
static const lean_string_object l_Std_TreeSet_getGE_x21___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "Option.get!"};
static const lean_object* l_Std_TreeSet_getGE_x21___redArg___closed__1 = (const lean_object*)&l_Std_TreeSet_getGE_x21___redArg___closed__1_value;
static const lean_string_object l_Std_TreeSet_getGE_x21___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "value is none"};
static const lean_object* l_Std_TreeSet_getGE_x21___redArg___closed__2 = (const lean_object*)&l_Std_TreeSet_getGE_x21___redArg___closed__2_value;
static lean_once_cell_t l_Std_TreeSet_getGE_x21___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_TreeSet_getGE_x21___redArg___closed__3;
LEAN_EXPORT lean_object* l_Std_TreeSet_getGE_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_getGE_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_getGE_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_getGE_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_getGT_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_getGT_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_getGT_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_getGT_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_getLE_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_getLE_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_getLE_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_getLE_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_getLT_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_getLT_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_getLT_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_getLT_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_getGED___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_getGED___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_getGED(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_getGED___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_getGTD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_getGTD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_getGTD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_getGTD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_getLED___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_getLED___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_getLED(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_getLED___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_getLTD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_getLTD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_getLTD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_getLTD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_TreeSet_filter___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_filter___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_filter___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_filter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_filter___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_foldlM___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_foldlM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_foldlM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_foldlM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_foldl___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_foldl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_foldl___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_foldrM___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_foldrM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_foldrM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_foldrM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_foldr___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_TreeSet_foldr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_TreeSet_foldr___redArg___closed__0 = (const lean_object*)&l_Std_TreeSet_foldr___redArg___closed__0_value;
static const lean_closure_object l_Std_TreeSet_foldr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_TreeSet_foldr___redArg___closed__1 = (const lean_object*)&l_Std_TreeSet_foldr___redArg___closed__1_value;
static const lean_closure_object l_Std_TreeSet_foldr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_TreeSet_foldr___redArg___closed__2 = (const lean_object*)&l_Std_TreeSet_foldr___redArg___closed__2_value;
static const lean_closure_object l_Std_TreeSet_foldr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_TreeSet_foldr___redArg___closed__3 = (const lean_object*)&l_Std_TreeSet_foldr___redArg___closed__3_value;
static const lean_closure_object l_Std_TreeSet_foldr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_TreeSet_foldr___redArg___closed__4 = (const lean_object*)&l_Std_TreeSet_foldr___redArg___closed__4_value;
static const lean_closure_object l_Std_TreeSet_foldr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_TreeSet_foldr___redArg___closed__5 = (const lean_object*)&l_Std_TreeSet_foldr___redArg___closed__5_value;
static const lean_closure_object l_Std_TreeSet_foldr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_TreeSet_foldr___redArg___closed__6 = (const lean_object*)&l_Std_TreeSet_foldr___redArg___closed__6_value;
static const lean_ctor_object l_Std_TreeSet_foldr___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_TreeSet_foldr___redArg___closed__0_value),((lean_object*)&l_Std_TreeSet_foldr___redArg___closed__1_value)}};
static const lean_object* l_Std_TreeSet_foldr___redArg___closed__7 = (const lean_object*)&l_Std_TreeSet_foldr___redArg___closed__7_value;
LEAN_EXPORT lean_object* l_Std_TreeSet_foldr___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_foldr(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_foldr___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_partition___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Std_TreeSet_partition___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Std_TreeSet_partition___redArg___closed__0 = (const lean_object*)&l_Std_TreeSet_partition___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_TreeSet_partition___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_partition(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_forM___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_forM___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_forM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_forM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_forIn___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_forIn___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_forIn___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_forIn(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_forIn___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_instForMOfMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_instForMOfMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_instForMOfMonad(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_instForMOfMonad___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_instForInOfMonad___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_instForInOfMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_instForInOfMonad(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_instForInOfMonad___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_any___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_any___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Std_TreeSet_any___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_TreeSet_any___redArg___closed__0 = (const lean_object*)&l_Std_TreeSet_any___redArg___closed__0_value;
LEAN_EXPORT uint8_t l_Std_TreeSet_any___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_any___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_TreeSet_any(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_any___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_all___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_all___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_TreeSet_all___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_all___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_TreeSet_all(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_all___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_toList___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_TreeSet_toList___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_TreeSet_toList___redArg___lam__0, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_TreeSet_toList___redArg___closed__0 = (const lean_object*)&l_Std_TreeSet_toList___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_TreeSet_toList___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_toList(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_toList___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_ofList___auto__1;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Std_TreeSet_ofList_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Std_TreeSet_ofList_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Std_TreeSet_ofList_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Std_TreeSet_ofList_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Std_TreeSet_ofList_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_ofList___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_ofList___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_ofList(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_ofList___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Std_TreeSet_ofList_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Std_TreeSet_ofList_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Std_TreeSet_ofList_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Std_TreeSet_ofList_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Std_TreeSet_ofList_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_toArray___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_TreeSet_toArray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_TreeSet_toArray___redArg___lam__0, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_TreeSet_toArray___redArg___closed__0 = (const lean_object*)&l_Std_TreeSet_toArray___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_TreeSet_toArray___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_toArray(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_toArray___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_ofArray___auto__1;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_TreeSet_ofArray_spec__0___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_TreeSet_ofArray_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_ofArray___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_ofArray___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_ofArray(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_ofArray___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_TreeSet_ofArray_spec__0(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_TreeSet_ofArray_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Std_TreeSet_merge___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_TreeSet_merge___redArg___lam__0___closed__0 = (const lean_object*)&l_Std_TreeSet_merge___redArg___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_Std_TreeSet_merge___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_merge___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_merge___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_merge___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_merge(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_insertMany___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_insertMany___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_insertMany(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_union___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_union(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_instUnion___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_instUnion(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_inter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_inter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_instInter___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_instInter(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Std_DTreeMap_Internal_Impl_Const_beq___at___00Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Std_DTreeMap_Internal_Impl_Const_beq___at___00Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0_spec__1_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Std_DTreeMap_Internal_Impl_Const_beq___at___00Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0_spec__1_spec__3___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_Const_beq___at___00Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0_spec__1_spec__4___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_Const_beq___at___00Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0_spec__1_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_Const_beq___at___00Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_beq___at___00Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_TreeSet_beq___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_beq___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_TreeSet_beq(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_beq___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_Const_beq___at___00Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_beq___at___00Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Std_DTreeMap_Internal_Impl_Const_beq___at___00Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_Const_beq___at___00Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0_spec__1_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_Const_beq___at___00Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0_spec__1_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_instBEq___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_instBEq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_diff___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_diff(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_instSDiff___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_instSDiff(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_eraseMany___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_eraseMany___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_eraseMany(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_TreeSet_instRepr___redArg___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "Std.TreeSet.ofList "};
static const lean_object* l_Std_TreeSet_instRepr___redArg___lam__1___closed__0 = (const lean_object*)&l_Std_TreeSet_instRepr___redArg___lam__1___closed__0_value;
static const lean_ctor_object l_Std_TreeSet_instRepr___redArg___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_TreeSet_instRepr___redArg___lam__1___closed__0_value)}};
static const lean_object* l_Std_TreeSet_instRepr___redArg___lam__1___closed__1 = (const lean_object*)&l_Std_TreeSet_instRepr___redArg___lam__1___closed__1_value;
LEAN_EXPORT lean_object* l_Std_TreeSet_instRepr___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_instRepr___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_instRepr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_instRepr(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_instRepr___boxed(lean_object*, lean_object*, lean_object*);
static lean_object* _init_l_Std_TreeSet___auto__1___closed__12(void){
_start:
{
lean_object* v___x_27_; lean_object* v___x_28_; 
v___x_27_ = ((lean_object*)(l_Std_TreeSet___auto__1___closed__10));
v___x_28_ = l_Lean_mkAtom(v___x_27_);
return v___x_28_;
}
}
static lean_object* _init_l_Std_TreeSet___auto__1___closed__13(void){
_start:
{
lean_object* v___x_29_; lean_object* v___x_30_; lean_object* v___x_31_; 
v___x_29_ = lean_obj_once(&l_Std_TreeSet___auto__1___closed__12, &l_Std_TreeSet___auto__1___closed__12_once, _init_l_Std_TreeSet___auto__1___closed__12);
v___x_30_ = ((lean_object*)(l_Std_TreeSet___auto__1___closed__5));
v___x_31_ = lean_array_push(v___x_30_, v___x_29_);
return v___x_31_;
}
}
static lean_object* _init_l_Std_TreeSet___auto__1___closed__18(void){
_start:
{
lean_object* v___x_44_; lean_object* v___x_45_; lean_object* v___x_46_; 
v___x_44_ = ((lean_object*)(l_Std_TreeSet___auto__1___closed__17));
v___x_45_ = lean_obj_once(&l_Std_TreeSet___auto__1___closed__13, &l_Std_TreeSet___auto__1___closed__13_once, _init_l_Std_TreeSet___auto__1___closed__13);
v___x_46_ = lean_array_push(v___x_45_, v___x_44_);
return v___x_46_;
}
}
static lean_object* _init_l_Std_TreeSet___auto__1___closed__19(void){
_start:
{
lean_object* v___x_47_; lean_object* v___x_48_; lean_object* v___x_49_; lean_object* v___x_50_; 
v___x_47_ = lean_obj_once(&l_Std_TreeSet___auto__1___closed__18, &l_Std_TreeSet___auto__1___closed__18_once, _init_l_Std_TreeSet___auto__1___closed__18);
v___x_48_ = ((lean_object*)(l_Std_TreeSet___auto__1___closed__11));
v___x_49_ = lean_box(2);
v___x_50_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_50_, 0, v___x_49_);
lean_ctor_set(v___x_50_, 1, v___x_48_);
lean_ctor_set(v___x_50_, 2, v___x_47_);
return v___x_50_;
}
}
static lean_object* _init_l_Std_TreeSet___auto__1___closed__20(void){
_start:
{
lean_object* v___x_51_; lean_object* v___x_52_; lean_object* v___x_53_; 
v___x_51_ = lean_obj_once(&l_Std_TreeSet___auto__1___closed__19, &l_Std_TreeSet___auto__1___closed__19_once, _init_l_Std_TreeSet___auto__1___closed__19);
v___x_52_ = ((lean_object*)(l_Std_TreeSet___auto__1___closed__5));
v___x_53_ = lean_array_push(v___x_52_, v___x_51_);
return v___x_53_;
}
}
static lean_object* _init_l_Std_TreeSet___auto__1___closed__21(void){
_start:
{
lean_object* v___x_54_; lean_object* v___x_55_; lean_object* v___x_56_; lean_object* v___x_57_; 
v___x_54_ = lean_obj_once(&l_Std_TreeSet___auto__1___closed__20, &l_Std_TreeSet___auto__1___closed__20_once, _init_l_Std_TreeSet___auto__1___closed__20);
v___x_55_ = ((lean_object*)(l_Std_TreeSet___auto__1___closed__9));
v___x_56_ = lean_box(2);
v___x_57_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_57_, 0, v___x_56_);
lean_ctor_set(v___x_57_, 1, v___x_55_);
lean_ctor_set(v___x_57_, 2, v___x_54_);
return v___x_57_;
}
}
static lean_object* _init_l_Std_TreeSet___auto__1___closed__22(void){
_start:
{
lean_object* v___x_58_; lean_object* v___x_59_; lean_object* v___x_60_; 
v___x_58_ = lean_obj_once(&l_Std_TreeSet___auto__1___closed__21, &l_Std_TreeSet___auto__1___closed__21_once, _init_l_Std_TreeSet___auto__1___closed__21);
v___x_59_ = ((lean_object*)(l_Std_TreeSet___auto__1___closed__5));
v___x_60_ = lean_array_push(v___x_59_, v___x_58_);
return v___x_60_;
}
}
static lean_object* _init_l_Std_TreeSet___auto__1___closed__23(void){
_start:
{
lean_object* v___x_61_; lean_object* v___x_62_; lean_object* v___x_63_; lean_object* v___x_64_; 
v___x_61_ = lean_obj_once(&l_Std_TreeSet___auto__1___closed__22, &l_Std_TreeSet___auto__1___closed__22_once, _init_l_Std_TreeSet___auto__1___closed__22);
v___x_62_ = ((lean_object*)(l_Std_TreeSet___auto__1___closed__7));
v___x_63_ = lean_box(2);
v___x_64_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_64_, 0, v___x_63_);
lean_ctor_set(v___x_64_, 1, v___x_62_);
lean_ctor_set(v___x_64_, 2, v___x_61_);
return v___x_64_;
}
}
static lean_object* _init_l_Std_TreeSet___auto__1___closed__24(void){
_start:
{
lean_object* v___x_65_; lean_object* v___x_66_; lean_object* v___x_67_; 
v___x_65_ = lean_obj_once(&l_Std_TreeSet___auto__1___closed__23, &l_Std_TreeSet___auto__1___closed__23_once, _init_l_Std_TreeSet___auto__1___closed__23);
v___x_66_ = ((lean_object*)(l_Std_TreeSet___auto__1___closed__5));
v___x_67_ = lean_array_push(v___x_66_, v___x_65_);
return v___x_67_;
}
}
static lean_object* _init_l_Std_TreeSet___auto__1___closed__25(void){
_start:
{
lean_object* v___x_68_; lean_object* v___x_69_; lean_object* v___x_70_; lean_object* v___x_71_; 
v___x_68_ = lean_obj_once(&l_Std_TreeSet___auto__1___closed__24, &l_Std_TreeSet___auto__1___closed__24_once, _init_l_Std_TreeSet___auto__1___closed__24);
v___x_69_ = ((lean_object*)(l_Std_TreeSet___auto__1___closed__4));
v___x_70_ = lean_box(2);
v___x_71_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_71_, 0, v___x_70_);
lean_ctor_set(v___x_71_, 1, v___x_69_);
lean_ctor_set(v___x_71_, 2, v___x_68_);
return v___x_71_;
}
}
static lean_object* _init_l_Std_TreeSet___auto__1(void){
_start:
{
lean_object* v___x_72_; 
v___x_72_ = lean_obj_once(&l_Std_TreeSet___auto__1___closed__25, &l_Std_TreeSet___auto__1___closed__25_once, _init_l_Std_TreeSet___auto__1___closed__25);
return v___x_72_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_empty___redArg(){
_start:
{
lean_object* v___x_74_; 
v___x_74_ = lean_box(1);
return v___x_74_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_empty___redArg___boxed(lean_object* v___dummy_75_){
_start:
{
lean_object* v_res_76_; 
v_res_76_ = l_Std_TreeSet_empty___redArg();
return v_res_76_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_empty(lean_object* v_00_u03b1_77_, lean_object* v_cmp_78_){
_start:
{
lean_object* v___x_79_; 
v___x_79_ = lean_box(1);
return v___x_79_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_empty___boxed(lean_object* v_00_u03b1_80_, lean_object* v_cmp_81_){
_start:
{
lean_object* v_res_82_; 
v_res_82_ = l_Std_TreeSet_empty(v_00_u03b1_80_, v_cmp_81_);
lean_dec_ref(v_cmp_81_);
return v_res_82_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_instEmptyCollection___redArg(){
_start:
{
lean_object* v___x_84_; 
v___x_84_ = lean_box(1);
return v___x_84_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_instEmptyCollection___redArg___boxed(lean_object* v___dummy_85_){
_start:
{
lean_object* v_res_86_; 
v_res_86_ = l_Std_TreeSet_instEmptyCollection___redArg();
return v_res_86_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_instEmptyCollection(lean_object* v_00_u03b1_87_, lean_object* v_cmp_88_){
_start:
{
lean_object* v___x_89_; 
v___x_89_ = lean_box(1);
return v___x_89_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_instEmptyCollection___boxed(lean_object* v_00_u03b1_90_, lean_object* v_cmp_91_){
_start:
{
lean_object* v_res_92_; 
v_res_92_ = l_Std_TreeSet_instEmptyCollection(v_00_u03b1_90_, v_cmp_91_);
lean_dec_ref(v_cmp_91_);
return v_res_92_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_instInhabited___redArg(){
_start:
{
lean_object* v___x_94_; 
v___x_94_ = lean_box(1);
return v___x_94_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_instInhabited___redArg___boxed(lean_object* v___dummy_95_){
_start:
{
lean_object* v_res_96_; 
v_res_96_ = l_Std_TreeSet_instInhabited___redArg();
return v_res_96_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_instInhabited(lean_object* v_00_u03b1_97_, lean_object* v_cmp_98_){
_start:
{
lean_object* v___x_99_; 
v___x_99_ = lean_box(1);
return v___x_99_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_instInhabited___boxed(lean_object* v_00_u03b1_100_, lean_object* v_cmp_101_){
_start:
{
lean_object* v_res_102_; 
v_res_102_ = l_Std_TreeSet_instInhabited(v_00_u03b1_100_, v_cmp_101_);
lean_dec_ref(v_cmp_101_);
return v_res_102_;
}
}
static lean_object* _init_l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__4(void){
_start:
{
lean_object* v___x_140_; lean_object* v___x_141_; 
v___x_140_ = ((lean_object*)(l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__3));
v___x_141_ = l_String_toRawSubstring_x27(v___x_140_);
return v___x_141_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1(lean_object* v_x_159_, lean_object* v_a_160_, lean_object* v_a_161_){
_start:
{
lean_object* v___x_162_; uint8_t v___x_163_; 
v___x_162_ = ((lean_object*)(l_Std_TreeSet_term___x7em___00__closed__3));
lean_inc(v_x_159_);
v___x_163_ = l_Lean_Syntax_isOfKind(v_x_159_, v___x_162_);
if (v___x_163_ == 0)
{
lean_object* v___x_164_; lean_object* v___x_165_; 
lean_dec(v_x_159_);
v___x_164_ = lean_box(1);
v___x_165_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_165_, 0, v___x_164_);
lean_ctor_set(v___x_165_, 1, v_a_161_);
return v___x_165_;
}
else
{
lean_object* v_quotContext_166_; lean_object* v_currMacroScope_167_; lean_object* v_ref_168_; lean_object* v___x_169_; lean_object* v___x_170_; lean_object* v___x_171_; lean_object* v___x_172_; uint8_t v___x_173_; lean_object* v___x_174_; lean_object* v___x_175_; lean_object* v___x_176_; lean_object* v___x_177_; lean_object* v___x_178_; lean_object* v___x_179_; lean_object* v___x_180_; lean_object* v___x_181_; lean_object* v___x_182_; lean_object* v___x_183_; lean_object* v___x_184_; 
v_quotContext_166_ = lean_ctor_get(v_a_160_, 1);
v_currMacroScope_167_ = lean_ctor_get(v_a_160_, 2);
v_ref_168_ = lean_ctor_get(v_a_160_, 5);
v___x_169_ = lean_unsigned_to_nat(0u);
v___x_170_ = l_Lean_Syntax_getArg(v_x_159_, v___x_169_);
v___x_171_ = lean_unsigned_to_nat(2u);
v___x_172_ = l_Lean_Syntax_getArg(v_x_159_, v___x_171_);
lean_dec(v_x_159_);
v___x_173_ = 0;
v___x_174_ = l_Lean_SourceInfo_fromRef(v_ref_168_, v___x_173_);
v___x_175_ = ((lean_object*)(l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__2));
v___x_176_ = lean_obj_once(&l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__4, &l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__4_once, _init_l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__4);
v___x_177_ = ((lean_object*)(l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__5));
lean_inc(v_currMacroScope_167_);
lean_inc(v_quotContext_166_);
v___x_178_ = l_Lean_addMacroScope(v_quotContext_166_, v___x_177_, v_currMacroScope_167_);
v___x_179_ = ((lean_object*)(l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__10));
lean_inc_n(v___x_174_, 2);
v___x_180_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_180_, 0, v___x_174_);
lean_ctor_set(v___x_180_, 1, v___x_176_);
lean_ctor_set(v___x_180_, 2, v___x_178_);
lean_ctor_set(v___x_180_, 3, v___x_179_);
v___x_181_ = ((lean_object*)(l_Std_TreeSet___auto__1___closed__9));
v___x_182_ = l_Lean_Syntax_node2(v___x_174_, v___x_181_, v___x_170_, v___x_172_);
v___x_183_ = l_Lean_Syntax_node2(v___x_174_, v___x_175_, v___x_180_, v___x_182_);
v___x_184_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_184_, 0, v___x_183_);
lean_ctor_set(v___x_184_, 1, v_a_161_);
return v___x_184_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___boxed(lean_object* v_x_185_, lean_object* v_a_186_, lean_object* v_a_187_){
_start:
{
lean_object* v_res_188_; 
v_res_188_ = l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1(v_x_185_, v_a_186_, v_a_187_);
lean_dec_ref(v_a_186_);
return v_res_188_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______unexpand__Std__TreeSet__Equiv__1(lean_object* v_x_192_, lean_object* v_a_193_, lean_object* v_a_194_){
_start:
{
lean_object* v___x_195_; uint8_t v___x_196_; 
v___x_195_ = ((lean_object*)(l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__2));
lean_inc(v_x_192_);
v___x_196_ = l_Lean_Syntax_isOfKind(v_x_192_, v___x_195_);
if (v___x_196_ == 0)
{
lean_object* v___x_197_; lean_object* v___x_198_; 
lean_dec(v_x_192_);
v___x_197_ = lean_box(0);
v___x_198_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_198_, 0, v___x_197_);
lean_ctor_set(v___x_198_, 1, v_a_194_);
return v___x_198_;
}
else
{
lean_object* v___x_199_; lean_object* v___x_200_; lean_object* v___x_201_; uint8_t v___x_202_; 
v___x_199_ = lean_unsigned_to_nat(0u);
v___x_200_ = l_Lean_Syntax_getArg(v_x_192_, v___x_199_);
v___x_201_ = ((lean_object*)(l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______unexpand__Std__TreeSet__Equiv__1___closed__1));
lean_inc(v___x_200_);
v___x_202_ = l_Lean_Syntax_isOfKind(v___x_200_, v___x_201_);
if (v___x_202_ == 0)
{
lean_object* v___x_203_; lean_object* v___x_204_; 
lean_dec(v___x_200_);
lean_dec(v_x_192_);
v___x_203_ = lean_box(0);
v___x_204_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_204_, 0, v___x_203_);
lean_ctor_set(v___x_204_, 1, v_a_194_);
return v___x_204_;
}
else
{
lean_object* v___x_205_; lean_object* v___x_206_; lean_object* v___x_207_; uint8_t v___x_208_; 
v___x_205_ = lean_unsigned_to_nat(1u);
v___x_206_ = l_Lean_Syntax_getArg(v_x_192_, v___x_205_);
lean_dec(v_x_192_);
v___x_207_ = lean_unsigned_to_nat(2u);
lean_inc(v___x_206_);
v___x_208_ = l_Lean_Syntax_matchesNull(v___x_206_, v___x_207_);
if (v___x_208_ == 0)
{
lean_object* v___x_209_; lean_object* v___x_210_; 
lean_dec(v___x_206_);
lean_dec(v___x_200_);
v___x_209_ = lean_box(0);
v___x_210_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_210_, 0, v___x_209_);
lean_ctor_set(v___x_210_, 1, v_a_194_);
return v___x_210_;
}
else
{
lean_object* v___x_211_; lean_object* v___x_212_; lean_object* v_ref_213_; uint8_t v___x_214_; lean_object* v___x_215_; lean_object* v___x_216_; lean_object* v___x_217_; lean_object* v___x_218_; lean_object* v___x_219_; lean_object* v___x_220_; 
v___x_211_ = l_Lean_Syntax_getArg(v___x_206_, v___x_199_);
v___x_212_ = l_Lean_Syntax_getArg(v___x_206_, v___x_205_);
lean_dec(v___x_206_);
v_ref_213_ = l_Lean_replaceRef(v___x_200_, v_a_193_);
lean_dec(v___x_200_);
v___x_214_ = 0;
v___x_215_ = l_Lean_SourceInfo_fromRef(v_ref_213_, v___x_214_);
lean_dec(v_ref_213_);
v___x_216_ = ((lean_object*)(l_Std_TreeSet_term___x7em___00__closed__3));
v___x_217_ = ((lean_object*)(l_Std_TreeSet_term___x7em___00__closed__6));
lean_inc(v___x_215_);
v___x_218_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_218_, 0, v___x_215_);
lean_ctor_set(v___x_218_, 1, v___x_217_);
v___x_219_ = l_Lean_Syntax_node3(v___x_215_, v___x_216_, v___x_211_, v___x_218_, v___x_212_);
v___x_220_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_220_, 0, v___x_219_);
lean_ctor_set(v___x_220_, 1, v_a_194_);
return v___x_220_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______unexpand__Std__TreeSet__Equiv__1___boxed(lean_object* v_x_221_, lean_object* v_a_222_, lean_object* v_a_223_){
_start:
{
lean_object* v_res_224_; 
v_res_224_ = l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______unexpand__Std__TreeSet__Equiv__1(v_x_221_, v_a_222_, v_a_223_);
lean_dec(v_a_222_);
return v_res_224_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_insert___redArg(lean_object* v_cmp_225_, lean_object* v_l_226_, lean_object* v_a_227_){
_start:
{
uint8_t v___x_228_; 
lean_inc(v_l_226_);
lean_inc(v_a_227_);
lean_inc_ref(v_cmp_225_);
v___x_228_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_225_, v_a_227_, v_l_226_);
if (v___x_228_ == 0)
{
lean_object* v___x_229_; lean_object* v___x_230_; 
v___x_229_ = lean_box(0);
v___x_230_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_225_, v_a_227_, v___x_229_, v_l_226_);
return v___x_230_;
}
else
{
lean_dec(v_a_227_);
lean_dec_ref(v_cmp_225_);
return v_l_226_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_insert(lean_object* v_00_u03b1_231_, lean_object* v_cmp_232_, lean_object* v_l_233_, lean_object* v_a_234_){
_start:
{
uint8_t v___x_235_; 
lean_inc(v_l_233_);
lean_inc(v_a_234_);
lean_inc_ref(v_cmp_232_);
v___x_235_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_232_, v_a_234_, v_l_233_);
if (v___x_235_ == 0)
{
lean_object* v___x_236_; lean_object* v___x_237_; 
v___x_236_ = lean_box(0);
v___x_237_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_232_, v_a_234_, v___x_236_, v_l_233_);
return v___x_237_;
}
else
{
lean_dec(v_a_234_);
lean_dec_ref(v_cmp_232_);
return v_l_233_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_instSingleton___redArg___lam__0(lean_object* v_cmp_238_, lean_object* v_e_239_){
_start:
{
lean_object* v___x_240_; uint8_t v___x_241_; 
v___x_240_ = lean_box(1);
lean_inc(v_e_239_);
lean_inc_ref(v_cmp_238_);
v___x_241_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_238_, v_e_239_, v___x_240_);
if (v___x_241_ == 0)
{
lean_object* v___x_242_; lean_object* v___x_243_; 
v___x_242_ = lean_box(0);
v___x_243_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_238_, v_e_239_, v___x_242_, v___x_240_);
return v___x_243_;
}
else
{
lean_dec(v_e_239_);
lean_dec_ref(v_cmp_238_);
return v___x_240_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_instSingleton___redArg(lean_object* v_cmp_244_){
_start:
{
lean_object* v___f_245_; 
v___f_245_ = lean_alloc_closure((void*)(l_Std_TreeSet_instSingleton___redArg___lam__0), 2, 1);
lean_closure_set(v___f_245_, 0, v_cmp_244_);
return v___f_245_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_instSingleton(lean_object* v_00_u03b1_246_, lean_object* v_cmp_247_){
_start:
{
lean_object* v___f_248_; 
v___f_248_ = lean_alloc_closure((void*)(l_Std_TreeSet_instSingleton___redArg___lam__0), 2, 1);
lean_closure_set(v___f_248_, 0, v_cmp_247_);
return v___f_248_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_instInsert___redArg___lam__0(lean_object* v_cmp_249_, lean_object* v_e_250_, lean_object* v_s_251_){
_start:
{
uint8_t v___x_252_; 
lean_inc(v_s_251_);
lean_inc(v_e_250_);
lean_inc_ref(v_cmp_249_);
v___x_252_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_249_, v_e_250_, v_s_251_);
if (v___x_252_ == 0)
{
lean_object* v___x_253_; lean_object* v___x_254_; 
v___x_253_ = lean_box(0);
v___x_254_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_249_, v_e_250_, v___x_253_, v_s_251_);
return v___x_254_;
}
else
{
lean_dec(v_e_250_);
lean_dec_ref(v_cmp_249_);
return v_s_251_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_instInsert___redArg(lean_object* v_cmp_255_){
_start:
{
lean_object* v___f_256_; 
v___f_256_ = lean_alloc_closure((void*)(l_Std_TreeSet_instInsert___redArg___lam__0), 3, 1);
lean_closure_set(v___f_256_, 0, v_cmp_255_);
return v___f_256_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_instInsert(lean_object* v_00_u03b1_257_, lean_object* v_cmp_258_){
_start:
{
lean_object* v___f_259_; 
v___f_259_ = lean_alloc_closure((void*)(l_Std_TreeSet_instInsert___redArg___lam__0), 3, 1);
lean_closure_set(v___f_259_, 0, v_cmp_258_);
return v___f_259_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_containsThenInsert___redArg(lean_object* v_cmp_260_, lean_object* v_t_261_, lean_object* v_a_262_){
_start:
{
uint8_t v___x_263_; 
lean_inc(v_t_261_);
lean_inc(v_a_262_);
lean_inc_ref(v_cmp_260_);
v___x_263_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_260_, v_a_262_, v_t_261_);
if (v___x_263_ == 0)
{
lean_object* v___x_264_; lean_object* v___x_265_; lean_object* v___x_266_; lean_object* v___x_267_; 
v___x_264_ = lean_box(0);
v___x_265_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_260_, v_a_262_, v___x_264_, v_t_261_);
v___x_266_ = lean_box(v___x_263_);
v___x_267_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_267_, 0, v___x_266_);
lean_ctor_set(v___x_267_, 1, v___x_265_);
return v___x_267_;
}
else
{
lean_object* v___x_268_; lean_object* v___x_269_; 
lean_dec(v_a_262_);
lean_dec_ref(v_cmp_260_);
v___x_268_ = lean_box(v___x_263_);
v___x_269_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_269_, 0, v___x_268_);
lean_ctor_set(v___x_269_, 1, v_t_261_);
return v___x_269_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_containsThenInsert(lean_object* v_00_u03b1_270_, lean_object* v_cmp_271_, lean_object* v_t_272_, lean_object* v_a_273_){
_start:
{
uint8_t v___x_274_; 
lean_inc(v_t_272_);
lean_inc(v_a_273_);
lean_inc_ref(v_cmp_271_);
v___x_274_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_271_, v_a_273_, v_t_272_);
if (v___x_274_ == 0)
{
lean_object* v___x_275_; lean_object* v___x_276_; lean_object* v___x_277_; lean_object* v___x_278_; 
v___x_275_ = lean_box(0);
v___x_276_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_271_, v_a_273_, v___x_275_, v_t_272_);
v___x_277_ = lean_box(v___x_274_);
v___x_278_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_278_, 0, v___x_277_);
lean_ctor_set(v___x_278_, 1, v___x_276_);
return v___x_278_;
}
else
{
lean_object* v___x_279_; lean_object* v___x_280_; 
lean_dec(v_a_273_);
lean_dec_ref(v_cmp_271_);
v___x_279_ = lean_box(v___x_274_);
v___x_280_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_280_, 0, v___x_279_);
lean_ctor_set(v___x_280_, 1, v_t_272_);
return v___x_280_;
}
}
}
LEAN_EXPORT uint8_t l_Std_TreeSet_contains___redArg(lean_object* v_cmp_281_, lean_object* v_l_282_, lean_object* v_a_283_){
_start:
{
uint8_t v___x_284_; 
v___x_284_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_281_, v_a_283_, v_l_282_);
return v___x_284_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_contains___redArg___boxed(lean_object* v_cmp_285_, lean_object* v_l_286_, lean_object* v_a_287_){
_start:
{
uint8_t v_res_288_; lean_object* v_r_289_; 
v_res_288_ = l_Std_TreeSet_contains___redArg(v_cmp_285_, v_l_286_, v_a_287_);
v_r_289_ = lean_box(v_res_288_);
return v_r_289_;
}
}
LEAN_EXPORT uint8_t l_Std_TreeSet_contains(lean_object* v_00_u03b1_290_, lean_object* v_cmp_291_, lean_object* v_l_292_, lean_object* v_a_293_){
_start:
{
uint8_t v___x_294_; 
v___x_294_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_291_, v_a_293_, v_l_292_);
return v___x_294_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_contains___boxed(lean_object* v_00_u03b1_295_, lean_object* v_cmp_296_, lean_object* v_l_297_, lean_object* v_a_298_){
_start:
{
uint8_t v_res_299_; lean_object* v_r_300_; 
v_res_299_ = l_Std_TreeSet_contains(v_00_u03b1_295_, v_cmp_296_, v_l_297_, v_a_298_);
v_r_300_ = lean_box(v_res_299_);
return v_r_300_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_instMembership___redArg(){
_start:
{
lean_object* v___x_302_; 
v___x_302_ = lean_box(0);
return v___x_302_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_instMembership___redArg___boxed(lean_object* v___dummy_303_){
_start:
{
lean_object* v_res_304_; 
v_res_304_ = l_Std_TreeSet_instMembership___redArg();
return v_res_304_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_instMembership(lean_object* v_00_u03b1_305_, lean_object* v_cmp_306_){
_start:
{
lean_object* v___x_307_; 
v___x_307_ = lean_box(0);
return v___x_307_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_instMembership___boxed(lean_object* v_00_u03b1_308_, lean_object* v_cmp_309_){
_start:
{
lean_object* v_res_310_; 
v_res_310_ = l_Std_TreeSet_instMembership(v_00_u03b1_308_, v_cmp_309_);
lean_dec_ref(v_cmp_309_);
return v_res_310_;
}
}
LEAN_EXPORT uint8_t l_Std_TreeSet_instDecidableMem___redArg(lean_object* v_cmp_311_, lean_object* v_m_312_, lean_object* v_a_313_){
_start:
{
uint8_t v___x_314_; 
v___x_314_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_311_, v_a_313_, v_m_312_);
return v___x_314_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_instDecidableMem___redArg___boxed(lean_object* v_cmp_315_, lean_object* v_m_316_, lean_object* v_a_317_){
_start:
{
uint8_t v_res_318_; lean_object* v_r_319_; 
v_res_318_ = l_Std_TreeSet_instDecidableMem___redArg(v_cmp_315_, v_m_316_, v_a_317_);
v_r_319_ = lean_box(v_res_318_);
return v_r_319_;
}
}
LEAN_EXPORT uint8_t l_Std_TreeSet_instDecidableMem(lean_object* v_00_u03b1_320_, lean_object* v_cmp_321_, lean_object* v_m_322_, lean_object* v_a_323_){
_start:
{
uint8_t v___x_324_; 
v___x_324_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_321_, v_a_323_, v_m_322_);
return v___x_324_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_instDecidableMem___boxed(lean_object* v_00_u03b1_325_, lean_object* v_cmp_326_, lean_object* v_m_327_, lean_object* v_a_328_){
_start:
{
uint8_t v_res_329_; lean_object* v_r_330_; 
v_res_329_ = l_Std_TreeSet_instDecidableMem(v_00_u03b1_325_, v_cmp_326_, v_m_327_, v_a_328_);
v_r_330_ = lean_box(v_res_329_);
return v_r_330_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_size___redArg(lean_object* v_t_331_){
_start:
{
if (lean_obj_tag(v_t_331_) == 0)
{
lean_object* v_size_332_; 
v_size_332_ = lean_ctor_get(v_t_331_, 0);
lean_inc(v_size_332_);
return v_size_332_;
}
else
{
lean_object* v___x_333_; 
v___x_333_ = lean_unsigned_to_nat(0u);
return v___x_333_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_size___redArg___boxed(lean_object* v_t_334_){
_start:
{
lean_object* v_res_335_; 
v_res_335_ = l_Std_TreeSet_size___redArg(v_t_334_);
lean_dec(v_t_334_);
return v_res_335_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_size(lean_object* v_00_u03b1_336_, lean_object* v_cmp_337_, lean_object* v_t_338_){
_start:
{
if (lean_obj_tag(v_t_338_) == 0)
{
lean_object* v_size_339_; 
v_size_339_ = lean_ctor_get(v_t_338_, 0);
lean_inc(v_size_339_);
return v_size_339_;
}
else
{
lean_object* v___x_340_; 
v___x_340_ = lean_unsigned_to_nat(0u);
return v___x_340_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_size___boxed(lean_object* v_00_u03b1_341_, lean_object* v_cmp_342_, lean_object* v_t_343_){
_start:
{
lean_object* v_res_344_; 
v_res_344_ = l_Std_TreeSet_size(v_00_u03b1_341_, v_cmp_342_, v_t_343_);
lean_dec(v_t_343_);
lean_dec_ref(v_cmp_342_);
return v_res_344_;
}
}
LEAN_EXPORT uint8_t l_Std_TreeSet_isEmpty___redArg(lean_object* v_t_345_){
_start:
{
if (lean_obj_tag(v_t_345_) == 0)
{
uint8_t v___x_346_; 
v___x_346_ = 0;
return v___x_346_;
}
else
{
uint8_t v___x_347_; 
v___x_347_ = 1;
return v___x_347_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_isEmpty___redArg___boxed(lean_object* v_t_348_){
_start:
{
uint8_t v_res_349_; lean_object* v_r_350_; 
v_res_349_ = l_Std_TreeSet_isEmpty___redArg(v_t_348_);
lean_dec(v_t_348_);
v_r_350_ = lean_box(v_res_349_);
return v_r_350_;
}
}
LEAN_EXPORT uint8_t l_Std_TreeSet_isEmpty(lean_object* v_00_u03b1_351_, lean_object* v_cmp_352_, lean_object* v_t_353_){
_start:
{
if (lean_obj_tag(v_t_353_) == 0)
{
uint8_t v___x_354_; 
v___x_354_ = 0;
return v___x_354_;
}
else
{
uint8_t v___x_355_; 
v___x_355_ = 1;
return v___x_355_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_isEmpty___boxed(lean_object* v_00_u03b1_356_, lean_object* v_cmp_357_, lean_object* v_t_358_){
_start:
{
uint8_t v_res_359_; lean_object* v_r_360_; 
v_res_359_ = l_Std_TreeSet_isEmpty(v_00_u03b1_356_, v_cmp_357_, v_t_358_);
lean_dec(v_t_358_);
lean_dec_ref(v_cmp_357_);
v_r_360_ = lean_box(v_res_359_);
return v_r_360_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_erase___redArg(lean_object* v_cmp_361_, lean_object* v_t_362_, lean_object* v_a_363_){
_start:
{
lean_object* v___x_364_; 
v___x_364_ = l_Std_DTreeMap_Internal_Impl_erase___redArg(v_cmp_361_, v_a_363_, v_t_362_);
return v___x_364_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_erase(lean_object* v_00_u03b1_365_, lean_object* v_cmp_366_, lean_object* v_t_367_, lean_object* v_a_368_){
_start:
{
lean_object* v___x_369_; 
v___x_369_ = l_Std_DTreeMap_Internal_Impl_erase___redArg(v_cmp_366_, v_a_368_, v_t_367_);
return v___x_369_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_get_x3f___redArg(lean_object* v_cmp_370_, lean_object* v_t_371_, lean_object* v_a_372_){
_start:
{
lean_object* v___x_373_; 
v___x_373_ = l_Std_DTreeMap_Internal_Impl_getKey_x3f___redArg(v_cmp_370_, v_t_371_, v_a_372_);
return v___x_373_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_get_x3f(lean_object* v_00_u03b1_374_, lean_object* v_cmp_375_, lean_object* v_t_376_, lean_object* v_a_377_){
_start:
{
lean_object* v___x_378_; 
v___x_378_ = l_Std_DTreeMap_Internal_Impl_getKey_x3f___redArg(v_cmp_375_, v_t_376_, v_a_377_);
return v___x_378_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_get___redArg(lean_object* v_cmp_379_, lean_object* v_t_380_, lean_object* v_a_381_){
_start:
{
lean_object* v___x_382_; 
v___x_382_ = l_Std_DTreeMap_Internal_Impl_getKey___redArg(v_cmp_379_, v_t_380_, v_a_381_);
return v___x_382_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_get(lean_object* v_00_u03b1_383_, lean_object* v_cmp_384_, lean_object* v_t_385_, lean_object* v_a_386_, lean_object* v_h_387_){
_start:
{
lean_object* v___x_388_; 
v___x_388_ = l_Std_DTreeMap_Internal_Impl_getKey___redArg(v_cmp_384_, v_t_385_, v_a_386_);
return v___x_388_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_get_x21___redArg(lean_object* v_cmp_389_, lean_object* v_inst_390_, lean_object* v_t_391_, lean_object* v_a_392_){
_start:
{
lean_object* v___x_393_; 
v___x_393_ = l_Std_DTreeMap_Internal_Impl_getKey_x21___redArg(v_cmp_389_, v_t_391_, v_a_392_, v_inst_390_);
return v___x_393_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_get_x21___redArg___boxed(lean_object* v_cmp_394_, lean_object* v_inst_395_, lean_object* v_t_396_, lean_object* v_a_397_){
_start:
{
lean_object* v_res_398_; 
v_res_398_ = l_Std_TreeSet_get_x21___redArg(v_cmp_394_, v_inst_395_, v_t_396_, v_a_397_);
lean_dec(v_inst_395_);
return v_res_398_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_get_x21(lean_object* v_00_u03b1_399_, lean_object* v_cmp_400_, lean_object* v_inst_401_, lean_object* v_t_402_, lean_object* v_a_403_){
_start:
{
lean_object* v___x_404_; 
v___x_404_ = l_Std_DTreeMap_Internal_Impl_getKey_x21___redArg(v_cmp_400_, v_t_402_, v_a_403_, v_inst_401_);
return v___x_404_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_get_x21___boxed(lean_object* v_00_u03b1_405_, lean_object* v_cmp_406_, lean_object* v_inst_407_, lean_object* v_t_408_, lean_object* v_a_409_){
_start:
{
lean_object* v_res_410_; 
v_res_410_ = l_Std_TreeSet_get_x21(v_00_u03b1_405_, v_cmp_406_, v_inst_407_, v_t_408_, v_a_409_);
lean_dec(v_inst_407_);
return v_res_410_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_getD___redArg(lean_object* v_cmp_411_, lean_object* v_t_412_, lean_object* v_a_413_, lean_object* v_fallback_414_){
_start:
{
lean_object* v___x_415_; 
v___x_415_ = l_Std_DTreeMap_Internal_Impl_getKeyD___redArg(v_cmp_411_, v_t_412_, v_a_413_, v_fallback_414_);
return v___x_415_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_getD___redArg___boxed(lean_object* v_cmp_416_, lean_object* v_t_417_, lean_object* v_a_418_, lean_object* v_fallback_419_){
_start:
{
lean_object* v_res_420_; 
v_res_420_ = l_Std_TreeSet_getD___redArg(v_cmp_416_, v_t_417_, v_a_418_, v_fallback_419_);
lean_dec(v_fallback_419_);
return v_res_420_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_getD(lean_object* v_00_u03b1_421_, lean_object* v_cmp_422_, lean_object* v_t_423_, lean_object* v_a_424_, lean_object* v_fallback_425_){
_start:
{
lean_object* v___x_426_; 
v___x_426_ = l_Std_DTreeMap_Internal_Impl_getKeyD___redArg(v_cmp_422_, v_t_423_, v_a_424_, v_fallback_425_);
return v___x_426_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_getD___boxed(lean_object* v_00_u03b1_427_, lean_object* v_cmp_428_, lean_object* v_t_429_, lean_object* v_a_430_, lean_object* v_fallback_431_){
_start:
{
lean_object* v_res_432_; 
v_res_432_ = l_Std_TreeSet_getD(v_00_u03b1_427_, v_cmp_428_, v_t_429_, v_a_430_, v_fallback_431_);
lean_dec(v_fallback_431_);
return v_res_432_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_min_x3f___redArg(lean_object* v_t_433_){
_start:
{
lean_object* v___x_434_; 
v___x_434_ = l_Std_DTreeMap_Internal_Impl_minKey_x3f___redArg(v_t_433_);
return v___x_434_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_min_x3f___redArg___boxed(lean_object* v_t_435_){
_start:
{
lean_object* v_res_436_; 
v_res_436_ = l_Std_TreeSet_min_x3f___redArg(v_t_435_);
lean_dec(v_t_435_);
return v_res_436_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_min_x3f(lean_object* v_00_u03b1_437_, lean_object* v_cmp_438_, lean_object* v_t_439_){
_start:
{
lean_object* v___x_440_; 
v___x_440_ = l_Std_DTreeMap_Internal_Impl_minKey_x3f___redArg(v_t_439_);
return v___x_440_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_min_x3f___boxed(lean_object* v_00_u03b1_441_, lean_object* v_cmp_442_, lean_object* v_t_443_){
_start:
{
lean_object* v_res_444_; 
v_res_444_ = l_Std_TreeSet_min_x3f(v_00_u03b1_441_, v_cmp_442_, v_t_443_);
lean_dec(v_t_443_);
lean_dec_ref(v_cmp_442_);
return v_res_444_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_min___redArg(lean_object* v_t_445_){
_start:
{
lean_object* v___x_446_; 
v___x_446_ = l_Std_DTreeMap_Internal_Impl_minKey___redArg(v_t_445_);
return v___x_446_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_min___redArg___boxed(lean_object* v_t_447_){
_start:
{
lean_object* v_res_448_; 
v_res_448_ = l_Std_TreeSet_min___redArg(v_t_447_);
lean_dec(v_t_447_);
return v_res_448_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_min(lean_object* v_00_u03b1_449_, lean_object* v_cmp_450_, lean_object* v_t_451_, lean_object* v_h_452_){
_start:
{
lean_object* v___x_453_; 
v___x_453_ = l_Std_DTreeMap_Internal_Impl_minKey___redArg(v_t_451_);
return v___x_453_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_min___boxed(lean_object* v_00_u03b1_454_, lean_object* v_cmp_455_, lean_object* v_t_456_, lean_object* v_h_457_){
_start:
{
lean_object* v_res_458_; 
v_res_458_ = l_Std_TreeSet_min(v_00_u03b1_454_, v_cmp_455_, v_t_456_, v_h_457_);
lean_dec(v_t_456_);
lean_dec_ref(v_cmp_455_);
return v_res_458_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_min_x21___redArg(lean_object* v_inst_459_, lean_object* v_t_460_){
_start:
{
lean_object* v___x_461_; 
v___x_461_ = l_Std_DTreeMap_Internal_Impl_minKey_x21___redArg(v_inst_459_, v_t_460_);
return v___x_461_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_min_x21___redArg___boxed(lean_object* v_inst_462_, lean_object* v_t_463_){
_start:
{
lean_object* v_res_464_; 
v_res_464_ = l_Std_TreeSet_min_x21___redArg(v_inst_462_, v_t_463_);
lean_dec(v_t_463_);
lean_dec(v_inst_462_);
return v_res_464_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_min_x21(lean_object* v_00_u03b1_465_, lean_object* v_cmp_466_, lean_object* v_inst_467_, lean_object* v_t_468_){
_start:
{
lean_object* v___x_469_; 
v___x_469_ = l_Std_DTreeMap_Internal_Impl_minKey_x21___redArg(v_inst_467_, v_t_468_);
return v___x_469_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_min_x21___boxed(lean_object* v_00_u03b1_470_, lean_object* v_cmp_471_, lean_object* v_inst_472_, lean_object* v_t_473_){
_start:
{
lean_object* v_res_474_; 
v_res_474_ = l_Std_TreeSet_min_x21(v_00_u03b1_470_, v_cmp_471_, v_inst_472_, v_t_473_);
lean_dec(v_t_473_);
lean_dec(v_inst_472_);
lean_dec_ref(v_cmp_471_);
return v_res_474_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_minD___redArg(lean_object* v_t_475_, lean_object* v_fallback_476_){
_start:
{
lean_object* v___x_477_; 
v___x_477_ = l_Std_DTreeMap_Internal_Impl_minKeyD___redArg(v_t_475_, v_fallback_476_);
return v___x_477_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_minD___redArg___boxed(lean_object* v_t_478_, lean_object* v_fallback_479_){
_start:
{
lean_object* v_res_480_; 
v_res_480_ = l_Std_TreeSet_minD___redArg(v_t_478_, v_fallback_479_);
lean_dec(v_fallback_479_);
lean_dec(v_t_478_);
return v_res_480_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_minD(lean_object* v_00_u03b1_481_, lean_object* v_cmp_482_, lean_object* v_t_483_, lean_object* v_fallback_484_){
_start:
{
lean_object* v___x_485_; 
v___x_485_ = l_Std_DTreeMap_Internal_Impl_minKeyD___redArg(v_t_483_, v_fallback_484_);
return v___x_485_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_minD___boxed(lean_object* v_00_u03b1_486_, lean_object* v_cmp_487_, lean_object* v_t_488_, lean_object* v_fallback_489_){
_start:
{
lean_object* v_res_490_; 
v_res_490_ = l_Std_TreeSet_minD(v_00_u03b1_486_, v_cmp_487_, v_t_488_, v_fallback_489_);
lean_dec(v_fallback_489_);
lean_dec(v_t_488_);
lean_dec_ref(v_cmp_487_);
return v_res_490_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_max_x3f___redArg(lean_object* v_t_491_){
_start:
{
lean_object* v___x_492_; 
v___x_492_ = l_Std_DTreeMap_Internal_Impl_maxKey_x3f___redArg(v_t_491_);
return v___x_492_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_max_x3f___redArg___boxed(lean_object* v_t_493_){
_start:
{
lean_object* v_res_494_; 
v_res_494_ = l_Std_TreeSet_max_x3f___redArg(v_t_493_);
lean_dec(v_t_493_);
return v_res_494_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_max_x3f(lean_object* v_00_u03b1_495_, lean_object* v_cmp_496_, lean_object* v_t_497_){
_start:
{
lean_object* v___x_498_; 
v___x_498_ = l_Std_DTreeMap_Internal_Impl_maxKey_x3f___redArg(v_t_497_);
return v___x_498_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_max_x3f___boxed(lean_object* v_00_u03b1_499_, lean_object* v_cmp_500_, lean_object* v_t_501_){
_start:
{
lean_object* v_res_502_; 
v_res_502_ = l_Std_TreeSet_max_x3f(v_00_u03b1_499_, v_cmp_500_, v_t_501_);
lean_dec(v_t_501_);
lean_dec_ref(v_cmp_500_);
return v_res_502_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_max___redArg(lean_object* v_t_503_){
_start:
{
lean_object* v___x_504_; 
v___x_504_ = l_Std_DTreeMap_Internal_Impl_maxKey___redArg(v_t_503_);
return v___x_504_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_max___redArg___boxed(lean_object* v_t_505_){
_start:
{
lean_object* v_res_506_; 
v_res_506_ = l_Std_TreeSet_max___redArg(v_t_505_);
lean_dec(v_t_505_);
return v_res_506_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_max(lean_object* v_00_u03b1_507_, lean_object* v_cmp_508_, lean_object* v_t_509_, lean_object* v_h_510_){
_start:
{
lean_object* v___x_511_; 
v___x_511_ = l_Std_DTreeMap_Internal_Impl_maxKey___redArg(v_t_509_);
return v___x_511_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_max___boxed(lean_object* v_00_u03b1_512_, lean_object* v_cmp_513_, lean_object* v_t_514_, lean_object* v_h_515_){
_start:
{
lean_object* v_res_516_; 
v_res_516_ = l_Std_TreeSet_max(v_00_u03b1_512_, v_cmp_513_, v_t_514_, v_h_515_);
lean_dec(v_t_514_);
lean_dec_ref(v_cmp_513_);
return v_res_516_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_max_x21___redArg(lean_object* v_inst_517_, lean_object* v_t_518_){
_start:
{
lean_object* v___x_519_; 
v___x_519_ = l_Std_DTreeMap_Internal_Impl_maxKey_x21___redArg(v_inst_517_, v_t_518_);
return v___x_519_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_max_x21___redArg___boxed(lean_object* v_inst_520_, lean_object* v_t_521_){
_start:
{
lean_object* v_res_522_; 
v_res_522_ = l_Std_TreeSet_max_x21___redArg(v_inst_520_, v_t_521_);
lean_dec(v_t_521_);
lean_dec(v_inst_520_);
return v_res_522_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_max_x21(lean_object* v_00_u03b1_523_, lean_object* v_cmp_524_, lean_object* v_inst_525_, lean_object* v_t_526_){
_start:
{
lean_object* v___x_527_; 
v___x_527_ = l_Std_DTreeMap_Internal_Impl_maxKey_x21___redArg(v_inst_525_, v_t_526_);
return v___x_527_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_max_x21___boxed(lean_object* v_00_u03b1_528_, lean_object* v_cmp_529_, lean_object* v_inst_530_, lean_object* v_t_531_){
_start:
{
lean_object* v_res_532_; 
v_res_532_ = l_Std_TreeSet_max_x21(v_00_u03b1_528_, v_cmp_529_, v_inst_530_, v_t_531_);
lean_dec(v_t_531_);
lean_dec(v_inst_530_);
lean_dec_ref(v_cmp_529_);
return v_res_532_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_maxD___redArg(lean_object* v_t_533_, lean_object* v_fallback_534_){
_start:
{
lean_object* v___x_535_; 
v___x_535_ = l_Std_DTreeMap_Internal_Impl_maxKeyD___redArg(v_t_533_, v_fallback_534_);
return v___x_535_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_maxD___redArg___boxed(lean_object* v_t_536_, lean_object* v_fallback_537_){
_start:
{
lean_object* v_res_538_; 
v_res_538_ = l_Std_TreeSet_maxD___redArg(v_t_536_, v_fallback_537_);
lean_dec(v_fallback_537_);
lean_dec(v_t_536_);
return v_res_538_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_maxD(lean_object* v_00_u03b1_539_, lean_object* v_cmp_540_, lean_object* v_t_541_, lean_object* v_fallback_542_){
_start:
{
lean_object* v___x_543_; 
v___x_543_ = l_Std_DTreeMap_Internal_Impl_maxKeyD___redArg(v_t_541_, v_fallback_542_);
return v___x_543_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_maxD___boxed(lean_object* v_00_u03b1_544_, lean_object* v_cmp_545_, lean_object* v_t_546_, lean_object* v_fallback_547_){
_start:
{
lean_object* v_res_548_; 
v_res_548_ = l_Std_TreeSet_maxD(v_00_u03b1_544_, v_cmp_545_, v_t_546_, v_fallback_547_);
lean_dec(v_fallback_547_);
lean_dec(v_t_546_);
lean_dec_ref(v_cmp_545_);
return v_res_548_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_atIdx_x3f___redArg(lean_object* v_t_549_, lean_object* v_n_550_){
_start:
{
lean_object* v___x_551_; 
v___x_551_ = l_Std_DTreeMap_Internal_Impl_keyAtIdx_x3f___redArg(v_t_549_, v_n_550_);
return v___x_551_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_atIdx_x3f___redArg___boxed(lean_object* v_t_552_, lean_object* v_n_553_){
_start:
{
lean_object* v_res_554_; 
v_res_554_ = l_Std_TreeSet_atIdx_x3f___redArg(v_t_552_, v_n_553_);
lean_dec(v_t_552_);
return v_res_554_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_atIdx_x3f(lean_object* v_00_u03b1_555_, lean_object* v_cmp_556_, lean_object* v_t_557_, lean_object* v_n_558_){
_start:
{
lean_object* v___x_559_; 
v___x_559_ = l_Std_DTreeMap_Internal_Impl_keyAtIdx_x3f___redArg(v_t_557_, v_n_558_);
return v___x_559_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_atIdx_x3f___boxed(lean_object* v_00_u03b1_560_, lean_object* v_cmp_561_, lean_object* v_t_562_, lean_object* v_n_563_){
_start:
{
lean_object* v_res_564_; 
v_res_564_ = l_Std_TreeSet_atIdx_x3f(v_00_u03b1_560_, v_cmp_561_, v_t_562_, v_n_563_);
lean_dec(v_t_562_);
lean_dec_ref(v_cmp_561_);
return v_res_564_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_atIdx___redArg(lean_object* v_t_565_, lean_object* v_n_566_){
_start:
{
lean_object* v___x_567_; 
v___x_567_ = l_Std_DTreeMap_Internal_Impl_keyAtIdx___redArg(v_t_565_, v_n_566_);
return v___x_567_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_atIdx___redArg___boxed(lean_object* v_t_568_, lean_object* v_n_569_){
_start:
{
lean_object* v_res_570_; 
v_res_570_ = l_Std_TreeSet_atIdx___redArg(v_t_568_, v_n_569_);
lean_dec(v_t_568_);
return v_res_570_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_atIdx(lean_object* v_00_u03b1_571_, lean_object* v_cmp_572_, lean_object* v_t_573_, lean_object* v_n_574_, lean_object* v_h_575_){
_start:
{
lean_object* v___x_576_; 
v___x_576_ = l_Std_DTreeMap_Internal_Impl_keyAtIdx___redArg(v_t_573_, v_n_574_);
return v___x_576_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_atIdx___boxed(lean_object* v_00_u03b1_577_, lean_object* v_cmp_578_, lean_object* v_t_579_, lean_object* v_n_580_, lean_object* v_h_581_){
_start:
{
lean_object* v_res_582_; 
v_res_582_ = l_Std_TreeSet_atIdx(v_00_u03b1_577_, v_cmp_578_, v_t_579_, v_n_580_, v_h_581_);
lean_dec(v_t_579_);
lean_dec_ref(v_cmp_578_);
return v_res_582_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_atIdx_x21___redArg(lean_object* v_inst_583_, lean_object* v_t_584_, lean_object* v_n_585_){
_start:
{
lean_object* v___x_586_; 
v___x_586_ = l_Std_DTreeMap_Internal_Impl_keyAtIdx_x21___redArg(v_inst_583_, v_t_584_, v_n_585_);
return v___x_586_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_atIdx_x21___redArg___boxed(lean_object* v_inst_587_, lean_object* v_t_588_, lean_object* v_n_589_){
_start:
{
lean_object* v_res_590_; 
v_res_590_ = l_Std_TreeSet_atIdx_x21___redArg(v_inst_587_, v_t_588_, v_n_589_);
lean_dec(v_t_588_);
lean_dec(v_inst_587_);
return v_res_590_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_atIdx_x21(lean_object* v_00_u03b1_591_, lean_object* v_cmp_592_, lean_object* v_inst_593_, lean_object* v_t_594_, lean_object* v_n_595_){
_start:
{
lean_object* v___x_596_; 
v___x_596_ = l_Std_DTreeMap_Internal_Impl_keyAtIdx_x21___redArg(v_inst_593_, v_t_594_, v_n_595_);
return v___x_596_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_atIdx_x21___boxed(lean_object* v_00_u03b1_597_, lean_object* v_cmp_598_, lean_object* v_inst_599_, lean_object* v_t_600_, lean_object* v_n_601_){
_start:
{
lean_object* v_res_602_; 
v_res_602_ = l_Std_TreeSet_atIdx_x21(v_00_u03b1_597_, v_cmp_598_, v_inst_599_, v_t_600_, v_n_601_);
lean_dec(v_t_600_);
lean_dec(v_inst_599_);
lean_dec_ref(v_cmp_598_);
return v_res_602_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_atIdxD___redArg(lean_object* v_t_603_, lean_object* v_n_604_, lean_object* v_fallback_605_){
_start:
{
lean_object* v___x_606_; 
v___x_606_ = l_Std_DTreeMap_Internal_Impl_keyAtIdxD___redArg(v_t_603_, v_n_604_, v_fallback_605_);
return v___x_606_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_atIdxD___redArg___boxed(lean_object* v_t_607_, lean_object* v_n_608_, lean_object* v_fallback_609_){
_start:
{
lean_object* v_res_610_; 
v_res_610_ = l_Std_TreeSet_atIdxD___redArg(v_t_607_, v_n_608_, v_fallback_609_);
lean_dec(v_fallback_609_);
lean_dec(v_t_607_);
return v_res_610_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_atIdxD(lean_object* v_00_u03b1_611_, lean_object* v_cmp_612_, lean_object* v_t_613_, lean_object* v_n_614_, lean_object* v_fallback_615_){
_start:
{
lean_object* v___x_616_; 
v___x_616_ = l_Std_DTreeMap_Internal_Impl_keyAtIdxD___redArg(v_t_613_, v_n_614_, v_fallback_615_);
return v___x_616_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_atIdxD___boxed(lean_object* v_00_u03b1_617_, lean_object* v_cmp_618_, lean_object* v_t_619_, lean_object* v_n_620_, lean_object* v_fallback_621_){
_start:
{
lean_object* v_res_622_; 
v_res_622_ = l_Std_TreeSet_atIdxD(v_00_u03b1_617_, v_cmp_618_, v_t_619_, v_n_620_, v_fallback_621_);
lean_dec(v_fallback_621_);
lean_dec(v_t_619_);
lean_dec_ref(v_cmp_618_);
return v_res_622_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_getGE_x3f___redArg(lean_object* v_cmp_623_, lean_object* v_t_624_, lean_object* v_k_625_){
_start:
{
lean_object* v___x_626_; lean_object* v___x_627_; 
v___x_626_ = lean_box(0);
v___x_627_ = l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(v_cmp_623_, v_k_625_, v___x_626_, v_t_624_);
return v___x_627_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_getGE_x3f(lean_object* v_00_u03b1_628_, lean_object* v_cmp_629_, lean_object* v_t_630_, lean_object* v_k_631_){
_start:
{
lean_object* v___x_632_; lean_object* v___x_633_; 
v___x_632_ = lean_box(0);
v___x_633_ = l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(v_cmp_629_, v_k_631_, v___x_632_, v_t_630_);
return v___x_633_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_getGT_x3f___redArg(lean_object* v_cmp_634_, lean_object* v_t_635_, lean_object* v_k_636_){
_start:
{
lean_object* v___x_637_; lean_object* v___x_638_; 
v___x_637_ = lean_box(0);
v___x_638_ = l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(v_cmp_634_, v_k_636_, v___x_637_, v_t_635_);
return v___x_638_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_getGT_x3f(lean_object* v_00_u03b1_639_, lean_object* v_cmp_640_, lean_object* v_t_641_, lean_object* v_k_642_){
_start:
{
lean_object* v___x_643_; lean_object* v___x_644_; 
v___x_643_ = lean_box(0);
v___x_644_ = l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(v_cmp_640_, v_k_642_, v___x_643_, v_t_641_);
return v___x_644_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_getLE_x3f___redArg(lean_object* v_cmp_645_, lean_object* v_t_646_, lean_object* v_k_647_){
_start:
{
lean_object* v___x_648_; lean_object* v___x_649_; 
v___x_648_ = lean_box(0);
v___x_649_ = l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(v_cmp_645_, v_k_647_, v___x_648_, v_t_646_);
return v___x_649_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_getLE_x3f(lean_object* v_00_u03b1_650_, lean_object* v_cmp_651_, lean_object* v_t_652_, lean_object* v_k_653_){
_start:
{
lean_object* v___x_654_; lean_object* v___x_655_; 
v___x_654_ = lean_box(0);
v___x_655_ = l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(v_cmp_651_, v_k_653_, v___x_654_, v_t_652_);
return v___x_655_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_getLT_x3f___redArg(lean_object* v_cmp_656_, lean_object* v_t_657_, lean_object* v_k_658_){
_start:
{
lean_object* v___x_659_; lean_object* v___x_660_; 
v___x_659_ = lean_box(0);
v___x_660_ = l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(v_cmp_656_, v_k_658_, v___x_659_, v_t_657_);
return v___x_660_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_getLT_x3f(lean_object* v_00_u03b1_661_, lean_object* v_cmp_662_, lean_object* v_t_663_, lean_object* v_k_664_){
_start:
{
lean_object* v___x_665_; lean_object* v___x_666_; 
v___x_665_ = lean_box(0);
v___x_666_ = l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(v_cmp_662_, v_k_664_, v___x_665_, v_t_663_);
return v___x_666_;
}
}
static lean_object* _init_l_Std_TreeSet_getGE_x21___redArg___closed__3(void){
_start:
{
lean_object* v___x_670_; lean_object* v___x_671_; lean_object* v___x_672_; lean_object* v___x_673_; lean_object* v___x_674_; lean_object* v___x_675_; 
v___x_670_ = ((lean_object*)(l_Std_TreeSet_getGE_x21___redArg___closed__2));
v___x_671_ = lean_unsigned_to_nat(14u);
v___x_672_ = lean_unsigned_to_nat(22u);
v___x_673_ = ((lean_object*)(l_Std_TreeSet_getGE_x21___redArg___closed__1));
v___x_674_ = ((lean_object*)(l_Std_TreeSet_getGE_x21___redArg___closed__0));
v___x_675_ = l_mkPanicMessageWithDecl(v___x_674_, v___x_673_, v___x_672_, v___x_671_, v___x_670_);
return v___x_675_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_getGE_x21___redArg(lean_object* v_cmp_676_, lean_object* v_inst_677_, lean_object* v_t_678_, lean_object* v_k_679_){
_start:
{
lean_object* v___x_680_; lean_object* v___x_681_; 
v___x_680_ = lean_box(0);
v___x_681_ = l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(v_cmp_676_, v_k_679_, v___x_680_, v_t_678_);
if (lean_obj_tag(v___x_681_) == 0)
{
lean_object* v___x_682_; lean_object* v___x_683_; 
v___x_682_ = lean_obj_once(&l_Std_TreeSet_getGE_x21___redArg___closed__3, &l_Std_TreeSet_getGE_x21___redArg___closed__3_once, _init_l_Std_TreeSet_getGE_x21___redArg___closed__3);
v___x_683_ = l_panic___redArg(v_inst_677_, v___x_682_);
return v___x_683_;
}
else
{
lean_object* v_val_684_; 
v_val_684_ = lean_ctor_get(v___x_681_, 0);
lean_inc(v_val_684_);
lean_dec_ref_known(v___x_681_, 1);
return v_val_684_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_getGE_x21___redArg___boxed(lean_object* v_cmp_685_, lean_object* v_inst_686_, lean_object* v_t_687_, lean_object* v_k_688_){
_start:
{
lean_object* v_res_689_; 
v_res_689_ = l_Std_TreeSet_getGE_x21___redArg(v_cmp_685_, v_inst_686_, v_t_687_, v_k_688_);
lean_dec(v_inst_686_);
return v_res_689_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_getGE_x21(lean_object* v_00_u03b1_690_, lean_object* v_cmp_691_, lean_object* v_inst_692_, lean_object* v_t_693_, lean_object* v_k_694_){
_start:
{
lean_object* v___x_695_; lean_object* v___x_696_; 
v___x_695_ = lean_box(0);
v___x_696_ = l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(v_cmp_691_, v_k_694_, v___x_695_, v_t_693_);
if (lean_obj_tag(v___x_696_) == 0)
{
lean_object* v___x_697_; lean_object* v___x_698_; 
v___x_697_ = lean_obj_once(&l_Std_TreeSet_getGE_x21___redArg___closed__3, &l_Std_TreeSet_getGE_x21___redArg___closed__3_once, _init_l_Std_TreeSet_getGE_x21___redArg___closed__3);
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
LEAN_EXPORT lean_object* l_Std_TreeSet_getGE_x21___boxed(lean_object* v_00_u03b1_700_, lean_object* v_cmp_701_, lean_object* v_inst_702_, lean_object* v_t_703_, lean_object* v_k_704_){
_start:
{
lean_object* v_res_705_; 
v_res_705_ = l_Std_TreeSet_getGE_x21(v_00_u03b1_700_, v_cmp_701_, v_inst_702_, v_t_703_, v_k_704_);
lean_dec(v_inst_702_);
return v_res_705_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_getGT_x21___redArg(lean_object* v_cmp_706_, lean_object* v_inst_707_, lean_object* v_t_708_, lean_object* v_k_709_){
_start:
{
lean_object* v___x_710_; lean_object* v___x_711_; 
v___x_710_ = lean_box(0);
v___x_711_ = l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(v_cmp_706_, v_k_709_, v___x_710_, v_t_708_);
if (lean_obj_tag(v___x_711_) == 0)
{
lean_object* v___x_712_; lean_object* v___x_713_; 
v___x_712_ = lean_obj_once(&l_Std_TreeSet_getGE_x21___redArg___closed__3, &l_Std_TreeSet_getGE_x21___redArg___closed__3_once, _init_l_Std_TreeSet_getGE_x21___redArg___closed__3);
v___x_713_ = l_panic___redArg(v_inst_707_, v___x_712_);
return v___x_713_;
}
else
{
lean_object* v_val_714_; 
v_val_714_ = lean_ctor_get(v___x_711_, 0);
lean_inc(v_val_714_);
lean_dec_ref_known(v___x_711_, 1);
return v_val_714_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_getGT_x21___redArg___boxed(lean_object* v_cmp_715_, lean_object* v_inst_716_, lean_object* v_t_717_, lean_object* v_k_718_){
_start:
{
lean_object* v_res_719_; 
v_res_719_ = l_Std_TreeSet_getGT_x21___redArg(v_cmp_715_, v_inst_716_, v_t_717_, v_k_718_);
lean_dec(v_inst_716_);
return v_res_719_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_getGT_x21(lean_object* v_00_u03b1_720_, lean_object* v_cmp_721_, lean_object* v_inst_722_, lean_object* v_t_723_, lean_object* v_k_724_){
_start:
{
lean_object* v___x_725_; lean_object* v___x_726_; 
v___x_725_ = lean_box(0);
v___x_726_ = l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(v_cmp_721_, v_k_724_, v___x_725_, v_t_723_);
if (lean_obj_tag(v___x_726_) == 0)
{
lean_object* v___x_727_; lean_object* v___x_728_; 
v___x_727_ = lean_obj_once(&l_Std_TreeSet_getGE_x21___redArg___closed__3, &l_Std_TreeSet_getGE_x21___redArg___closed__3_once, _init_l_Std_TreeSet_getGE_x21___redArg___closed__3);
v___x_728_ = l_panic___redArg(v_inst_722_, v___x_727_);
return v___x_728_;
}
else
{
lean_object* v_val_729_; 
v_val_729_ = lean_ctor_get(v___x_726_, 0);
lean_inc(v_val_729_);
lean_dec_ref_known(v___x_726_, 1);
return v_val_729_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_getGT_x21___boxed(lean_object* v_00_u03b1_730_, lean_object* v_cmp_731_, lean_object* v_inst_732_, lean_object* v_t_733_, lean_object* v_k_734_){
_start:
{
lean_object* v_res_735_; 
v_res_735_ = l_Std_TreeSet_getGT_x21(v_00_u03b1_730_, v_cmp_731_, v_inst_732_, v_t_733_, v_k_734_);
lean_dec(v_inst_732_);
return v_res_735_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_getLE_x21___redArg(lean_object* v_cmp_736_, lean_object* v_inst_737_, lean_object* v_t_738_, lean_object* v_k_739_){
_start:
{
lean_object* v___x_740_; lean_object* v___x_741_; 
v___x_740_ = lean_box(0);
v___x_741_ = l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(v_cmp_736_, v_k_739_, v___x_740_, v_t_738_);
if (lean_obj_tag(v___x_741_) == 0)
{
lean_object* v___x_742_; lean_object* v___x_743_; 
v___x_742_ = lean_obj_once(&l_Std_TreeSet_getGE_x21___redArg___closed__3, &l_Std_TreeSet_getGE_x21___redArg___closed__3_once, _init_l_Std_TreeSet_getGE_x21___redArg___closed__3);
v___x_743_ = l_panic___redArg(v_inst_737_, v___x_742_);
return v___x_743_;
}
else
{
lean_object* v_val_744_; 
v_val_744_ = lean_ctor_get(v___x_741_, 0);
lean_inc(v_val_744_);
lean_dec_ref_known(v___x_741_, 1);
return v_val_744_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_getLE_x21___redArg___boxed(lean_object* v_cmp_745_, lean_object* v_inst_746_, lean_object* v_t_747_, lean_object* v_k_748_){
_start:
{
lean_object* v_res_749_; 
v_res_749_ = l_Std_TreeSet_getLE_x21___redArg(v_cmp_745_, v_inst_746_, v_t_747_, v_k_748_);
lean_dec(v_inst_746_);
return v_res_749_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_getLE_x21(lean_object* v_00_u03b1_750_, lean_object* v_cmp_751_, lean_object* v_inst_752_, lean_object* v_t_753_, lean_object* v_k_754_){
_start:
{
lean_object* v___x_755_; lean_object* v___x_756_; 
v___x_755_ = lean_box(0);
v___x_756_ = l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(v_cmp_751_, v_k_754_, v___x_755_, v_t_753_);
if (lean_obj_tag(v___x_756_) == 0)
{
lean_object* v___x_757_; lean_object* v___x_758_; 
v___x_757_ = lean_obj_once(&l_Std_TreeSet_getGE_x21___redArg___closed__3, &l_Std_TreeSet_getGE_x21___redArg___closed__3_once, _init_l_Std_TreeSet_getGE_x21___redArg___closed__3);
v___x_758_ = l_panic___redArg(v_inst_752_, v___x_757_);
return v___x_758_;
}
else
{
lean_object* v_val_759_; 
v_val_759_ = lean_ctor_get(v___x_756_, 0);
lean_inc(v_val_759_);
lean_dec_ref_known(v___x_756_, 1);
return v_val_759_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_getLE_x21___boxed(lean_object* v_00_u03b1_760_, lean_object* v_cmp_761_, lean_object* v_inst_762_, lean_object* v_t_763_, lean_object* v_k_764_){
_start:
{
lean_object* v_res_765_; 
v_res_765_ = l_Std_TreeSet_getLE_x21(v_00_u03b1_760_, v_cmp_761_, v_inst_762_, v_t_763_, v_k_764_);
lean_dec(v_inst_762_);
return v_res_765_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_getLT_x21___redArg(lean_object* v_cmp_766_, lean_object* v_inst_767_, lean_object* v_t_768_, lean_object* v_k_769_){
_start:
{
lean_object* v___x_770_; lean_object* v___x_771_; 
v___x_770_ = lean_box(0);
v___x_771_ = l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(v_cmp_766_, v_k_769_, v___x_770_, v_t_768_);
if (lean_obj_tag(v___x_771_) == 0)
{
lean_object* v___x_772_; lean_object* v___x_773_; 
v___x_772_ = lean_obj_once(&l_Std_TreeSet_getGE_x21___redArg___closed__3, &l_Std_TreeSet_getGE_x21___redArg___closed__3_once, _init_l_Std_TreeSet_getGE_x21___redArg___closed__3);
v___x_773_ = l_panic___redArg(v_inst_767_, v___x_772_);
return v___x_773_;
}
else
{
lean_object* v_val_774_; 
v_val_774_ = lean_ctor_get(v___x_771_, 0);
lean_inc(v_val_774_);
lean_dec_ref_known(v___x_771_, 1);
return v_val_774_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_getLT_x21___redArg___boxed(lean_object* v_cmp_775_, lean_object* v_inst_776_, lean_object* v_t_777_, lean_object* v_k_778_){
_start:
{
lean_object* v_res_779_; 
v_res_779_ = l_Std_TreeSet_getLT_x21___redArg(v_cmp_775_, v_inst_776_, v_t_777_, v_k_778_);
lean_dec(v_inst_776_);
return v_res_779_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_getLT_x21(lean_object* v_00_u03b1_780_, lean_object* v_cmp_781_, lean_object* v_inst_782_, lean_object* v_t_783_, lean_object* v_k_784_){
_start:
{
lean_object* v___x_785_; lean_object* v___x_786_; 
v___x_785_ = lean_box(0);
v___x_786_ = l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(v_cmp_781_, v_k_784_, v___x_785_, v_t_783_);
if (lean_obj_tag(v___x_786_) == 0)
{
lean_object* v___x_787_; lean_object* v___x_788_; 
v___x_787_ = lean_obj_once(&l_Std_TreeSet_getGE_x21___redArg___closed__3, &l_Std_TreeSet_getGE_x21___redArg___closed__3_once, _init_l_Std_TreeSet_getGE_x21___redArg___closed__3);
v___x_788_ = l_panic___redArg(v_inst_782_, v___x_787_);
return v___x_788_;
}
else
{
lean_object* v_val_789_; 
v_val_789_ = lean_ctor_get(v___x_786_, 0);
lean_inc(v_val_789_);
lean_dec_ref_known(v___x_786_, 1);
return v_val_789_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_getLT_x21___boxed(lean_object* v_00_u03b1_790_, lean_object* v_cmp_791_, lean_object* v_inst_792_, lean_object* v_t_793_, lean_object* v_k_794_){
_start:
{
lean_object* v_res_795_; 
v_res_795_ = l_Std_TreeSet_getLT_x21(v_00_u03b1_790_, v_cmp_791_, v_inst_792_, v_t_793_, v_k_794_);
lean_dec(v_inst_792_);
return v_res_795_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_getGED___redArg(lean_object* v_cmp_796_, lean_object* v_t_797_, lean_object* v_k_798_, lean_object* v_fallback_799_){
_start:
{
lean_object* v___x_800_; lean_object* v___x_801_; 
v___x_800_ = lean_box(0);
v___x_801_ = l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(v_cmp_796_, v_k_798_, v___x_800_, v_t_797_);
if (lean_obj_tag(v___x_801_) == 0)
{
lean_inc(v_fallback_799_);
return v_fallback_799_;
}
else
{
lean_object* v_val_802_; 
v_val_802_ = lean_ctor_get(v___x_801_, 0);
lean_inc(v_val_802_);
lean_dec_ref_known(v___x_801_, 1);
return v_val_802_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_getGED___redArg___boxed(lean_object* v_cmp_803_, lean_object* v_t_804_, lean_object* v_k_805_, lean_object* v_fallback_806_){
_start:
{
lean_object* v_res_807_; 
v_res_807_ = l_Std_TreeSet_getGED___redArg(v_cmp_803_, v_t_804_, v_k_805_, v_fallback_806_);
lean_dec(v_fallback_806_);
return v_res_807_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_getGED(lean_object* v_00_u03b1_808_, lean_object* v_cmp_809_, lean_object* v_t_810_, lean_object* v_k_811_, lean_object* v_fallback_812_){
_start:
{
lean_object* v___x_813_; lean_object* v___x_814_; 
v___x_813_ = lean_box(0);
v___x_814_ = l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(v_cmp_809_, v_k_811_, v___x_813_, v_t_810_);
if (lean_obj_tag(v___x_814_) == 0)
{
lean_inc(v_fallback_812_);
return v_fallback_812_;
}
else
{
lean_object* v_val_815_; 
v_val_815_ = lean_ctor_get(v___x_814_, 0);
lean_inc(v_val_815_);
lean_dec_ref_known(v___x_814_, 1);
return v_val_815_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_getGED___boxed(lean_object* v_00_u03b1_816_, lean_object* v_cmp_817_, lean_object* v_t_818_, lean_object* v_k_819_, lean_object* v_fallback_820_){
_start:
{
lean_object* v_res_821_; 
v_res_821_ = l_Std_TreeSet_getGED(v_00_u03b1_816_, v_cmp_817_, v_t_818_, v_k_819_, v_fallback_820_);
lean_dec(v_fallback_820_);
return v_res_821_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_getGTD___redArg(lean_object* v_cmp_822_, lean_object* v_t_823_, lean_object* v_k_824_, lean_object* v_fallback_825_){
_start:
{
lean_object* v___x_826_; lean_object* v___x_827_; 
v___x_826_ = lean_box(0);
v___x_827_ = l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(v_cmp_822_, v_k_824_, v___x_826_, v_t_823_);
if (lean_obj_tag(v___x_827_) == 0)
{
lean_inc(v_fallback_825_);
return v_fallback_825_;
}
else
{
lean_object* v_val_828_; 
v_val_828_ = lean_ctor_get(v___x_827_, 0);
lean_inc(v_val_828_);
lean_dec_ref_known(v___x_827_, 1);
return v_val_828_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_getGTD___redArg___boxed(lean_object* v_cmp_829_, lean_object* v_t_830_, lean_object* v_k_831_, lean_object* v_fallback_832_){
_start:
{
lean_object* v_res_833_; 
v_res_833_ = l_Std_TreeSet_getGTD___redArg(v_cmp_829_, v_t_830_, v_k_831_, v_fallback_832_);
lean_dec(v_fallback_832_);
return v_res_833_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_getGTD(lean_object* v_00_u03b1_834_, lean_object* v_cmp_835_, lean_object* v_t_836_, lean_object* v_k_837_, lean_object* v_fallback_838_){
_start:
{
lean_object* v___x_839_; lean_object* v___x_840_; 
v___x_839_ = lean_box(0);
v___x_840_ = l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(v_cmp_835_, v_k_837_, v___x_839_, v_t_836_);
if (lean_obj_tag(v___x_840_) == 0)
{
lean_inc(v_fallback_838_);
return v_fallback_838_;
}
else
{
lean_object* v_val_841_; 
v_val_841_ = lean_ctor_get(v___x_840_, 0);
lean_inc(v_val_841_);
lean_dec_ref_known(v___x_840_, 1);
return v_val_841_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_getGTD___boxed(lean_object* v_00_u03b1_842_, lean_object* v_cmp_843_, lean_object* v_t_844_, lean_object* v_k_845_, lean_object* v_fallback_846_){
_start:
{
lean_object* v_res_847_; 
v_res_847_ = l_Std_TreeSet_getGTD(v_00_u03b1_842_, v_cmp_843_, v_t_844_, v_k_845_, v_fallback_846_);
lean_dec(v_fallback_846_);
return v_res_847_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_getLED___redArg(lean_object* v_cmp_848_, lean_object* v_t_849_, lean_object* v_k_850_, lean_object* v_fallback_851_){
_start:
{
lean_object* v___x_852_; lean_object* v___x_853_; 
v___x_852_ = lean_box(0);
v___x_853_ = l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(v_cmp_848_, v_k_850_, v___x_852_, v_t_849_);
if (lean_obj_tag(v___x_853_) == 0)
{
lean_inc(v_fallback_851_);
return v_fallback_851_;
}
else
{
lean_object* v_val_854_; 
v_val_854_ = lean_ctor_get(v___x_853_, 0);
lean_inc(v_val_854_);
lean_dec_ref_known(v___x_853_, 1);
return v_val_854_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_getLED___redArg___boxed(lean_object* v_cmp_855_, lean_object* v_t_856_, lean_object* v_k_857_, lean_object* v_fallback_858_){
_start:
{
lean_object* v_res_859_; 
v_res_859_ = l_Std_TreeSet_getLED___redArg(v_cmp_855_, v_t_856_, v_k_857_, v_fallback_858_);
lean_dec(v_fallback_858_);
return v_res_859_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_getLED(lean_object* v_00_u03b1_860_, lean_object* v_cmp_861_, lean_object* v_t_862_, lean_object* v_k_863_, lean_object* v_fallback_864_){
_start:
{
lean_object* v___x_865_; lean_object* v___x_866_; 
v___x_865_ = lean_box(0);
v___x_866_ = l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(v_cmp_861_, v_k_863_, v___x_865_, v_t_862_);
if (lean_obj_tag(v___x_866_) == 0)
{
lean_inc(v_fallback_864_);
return v_fallback_864_;
}
else
{
lean_object* v_val_867_; 
v_val_867_ = lean_ctor_get(v___x_866_, 0);
lean_inc(v_val_867_);
lean_dec_ref_known(v___x_866_, 1);
return v_val_867_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_getLED___boxed(lean_object* v_00_u03b1_868_, lean_object* v_cmp_869_, lean_object* v_t_870_, lean_object* v_k_871_, lean_object* v_fallback_872_){
_start:
{
lean_object* v_res_873_; 
v_res_873_ = l_Std_TreeSet_getLED(v_00_u03b1_868_, v_cmp_869_, v_t_870_, v_k_871_, v_fallback_872_);
lean_dec(v_fallback_872_);
return v_res_873_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_getLTD___redArg(lean_object* v_cmp_874_, lean_object* v_t_875_, lean_object* v_k_876_, lean_object* v_fallback_877_){
_start:
{
lean_object* v___x_878_; lean_object* v___x_879_; 
v___x_878_ = lean_box(0);
v___x_879_ = l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(v_cmp_874_, v_k_876_, v___x_878_, v_t_875_);
if (lean_obj_tag(v___x_879_) == 0)
{
lean_inc(v_fallback_877_);
return v_fallback_877_;
}
else
{
lean_object* v_val_880_; 
v_val_880_ = lean_ctor_get(v___x_879_, 0);
lean_inc(v_val_880_);
lean_dec_ref_known(v___x_879_, 1);
return v_val_880_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_getLTD___redArg___boxed(lean_object* v_cmp_881_, lean_object* v_t_882_, lean_object* v_k_883_, lean_object* v_fallback_884_){
_start:
{
lean_object* v_res_885_; 
v_res_885_ = l_Std_TreeSet_getLTD___redArg(v_cmp_881_, v_t_882_, v_k_883_, v_fallback_884_);
lean_dec(v_fallback_884_);
return v_res_885_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_getLTD(lean_object* v_00_u03b1_886_, lean_object* v_cmp_887_, lean_object* v_t_888_, lean_object* v_k_889_, lean_object* v_fallback_890_){
_start:
{
lean_object* v___x_891_; lean_object* v___x_892_; 
v___x_891_ = lean_box(0);
v___x_892_ = l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(v_cmp_887_, v_k_889_, v___x_891_, v_t_888_);
if (lean_obj_tag(v___x_892_) == 0)
{
lean_inc(v_fallback_890_);
return v_fallback_890_;
}
else
{
lean_object* v_val_893_; 
v_val_893_ = lean_ctor_get(v___x_892_, 0);
lean_inc(v_val_893_);
lean_dec_ref_known(v___x_892_, 1);
return v_val_893_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_getLTD___boxed(lean_object* v_00_u03b1_894_, lean_object* v_cmp_895_, lean_object* v_t_896_, lean_object* v_k_897_, lean_object* v_fallback_898_){
_start:
{
lean_object* v_res_899_; 
v_res_899_ = l_Std_TreeSet_getLTD(v_00_u03b1_894_, v_cmp_895_, v_t_896_, v_k_897_, v_fallback_898_);
lean_dec(v_fallback_898_);
return v_res_899_;
}
}
LEAN_EXPORT uint8_t l_Std_TreeSet_filter___redArg___lam__0(lean_object* v_f_900_, lean_object* v_a_901_, lean_object* v_x_902_){
_start:
{
lean_object* v___x_903_; uint8_t v___x_904_; 
v___x_903_ = lean_apply_1(v_f_900_, v_a_901_);
v___x_904_ = lean_unbox(v___x_903_);
return v___x_904_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_filter___redArg___lam__0___boxed(lean_object* v_f_905_, lean_object* v_a_906_, lean_object* v_x_907_){
_start:
{
uint8_t v_res_908_; lean_object* v_r_909_; 
v_res_908_ = l_Std_TreeSet_filter___redArg___lam__0(v_f_905_, v_a_906_, v_x_907_);
v_r_909_ = lean_box(v_res_908_);
return v_r_909_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_filter___redArg(lean_object* v_f_910_, lean_object* v_m_911_){
_start:
{
lean_object* v___f_912_; lean_object* v___x_913_; 
v___f_912_ = lean_alloc_closure((void*)(l_Std_TreeSet_filter___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_912_, 0, v_f_910_);
v___x_913_ = l_Std_DTreeMap_Internal_Impl_filter___redArg(v___f_912_, v_m_911_);
return v___x_913_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_filter(lean_object* v_00_u03b1_914_, lean_object* v_cmp_915_, lean_object* v_f_916_, lean_object* v_m_917_){
_start:
{
lean_object* v___f_918_; lean_object* v___x_919_; 
v___f_918_ = lean_alloc_closure((void*)(l_Std_TreeSet_filter___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_918_, 0, v_f_916_);
v___x_919_ = l_Std_DTreeMap_Internal_Impl_filter___redArg(v___f_918_, v_m_917_);
return v___x_919_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_filter___boxed(lean_object* v_00_u03b1_920_, lean_object* v_cmp_921_, lean_object* v_f_922_, lean_object* v_m_923_){
_start:
{
lean_object* v_res_924_; 
v_res_924_ = l_Std_TreeSet_filter(v_00_u03b1_920_, v_cmp_921_, v_f_922_, v_m_923_);
lean_dec_ref(v_cmp_921_);
return v_res_924_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_foldlM___redArg___lam__0(lean_object* v_f_925_, lean_object* v_c_926_, lean_object* v_a_927_, lean_object* v_x_928_){
_start:
{
lean_object* v___x_929_; 
v___x_929_ = lean_apply_2(v_f_925_, v_c_926_, v_a_927_);
return v___x_929_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_foldlM___redArg(lean_object* v_inst_930_, lean_object* v_f_931_, lean_object* v_init_932_, lean_object* v_t_933_){
_start:
{
lean_object* v___f_934_; lean_object* v___f_935_; lean_object* v___f_936_; lean_object* v___f_937_; lean_object* v___f_938_; lean_object* v___f_939_; lean_object* v___f_940_; lean_object* v___f_941_; lean_object* v___x_942_; 
v___f_934_ = lean_ctor_get(v_inst_930_, 0);
lean_inc_ref(v___f_934_);
v___f_935_ = lean_ctor_get(v_inst_930_, 1);
lean_inc(v___f_935_);
lean_dec_ref(v_inst_930_);
v___f_936_ = lean_ctor_get(v___f_934_, 0);
lean_inc_ref(v___f_936_);
v___f_937_ = lean_ctor_get(v___f_934_, 1);
lean_inc(v___f_937_);
v___f_938_ = lean_ctor_get(v___f_934_, 2);
lean_inc(v___f_938_);
v___f_939_ = lean_ctor_get(v___f_934_, 3);
lean_inc(v___f_939_);
v___f_940_ = lean_ctor_get(v___f_934_, 4);
lean_inc(v___f_940_);
lean_dec_ref(v___f_934_);
v___f_941_ = lean_alloc_closure((void*)(l_Std_TreeSet_foldlM___redArg___lam__0), 4, 1);
lean_closure_set(v___f_941_, 0, v_f_931_);
v___x_942_ = l_Std_DTreeMap_Internal_Impl_foldlM___flat___redArg(v___f_936_, v___f_937_, v___f_938_, v___f_939_, v___f_940_, v___f_935_, v___f_941_, v_init_932_, v_t_933_);
return v___x_942_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_foldlM(lean_object* v_00_u03b1_943_, lean_object* v_cmp_944_, lean_object* v_m_945_, lean_object* v_00_u03b4_946_, lean_object* v_inst_947_, lean_object* v_f_948_, lean_object* v_init_949_, lean_object* v_t_950_){
_start:
{
lean_object* v___f_951_; lean_object* v___f_952_; lean_object* v___f_953_; lean_object* v___f_954_; lean_object* v___f_955_; lean_object* v___f_956_; lean_object* v___f_957_; lean_object* v___f_958_; lean_object* v___x_959_; 
v___f_951_ = lean_ctor_get(v_inst_947_, 0);
lean_inc_ref(v___f_951_);
v___f_952_ = lean_ctor_get(v_inst_947_, 1);
lean_inc(v___f_952_);
lean_dec_ref(v_inst_947_);
v___f_953_ = lean_ctor_get(v___f_951_, 0);
lean_inc_ref(v___f_953_);
v___f_954_ = lean_ctor_get(v___f_951_, 1);
lean_inc(v___f_954_);
v___f_955_ = lean_ctor_get(v___f_951_, 2);
lean_inc(v___f_955_);
v___f_956_ = lean_ctor_get(v___f_951_, 3);
lean_inc(v___f_956_);
v___f_957_ = lean_ctor_get(v___f_951_, 4);
lean_inc(v___f_957_);
lean_dec_ref(v___f_951_);
v___f_958_ = lean_alloc_closure((void*)(l_Std_TreeSet_foldlM___redArg___lam__0), 4, 1);
lean_closure_set(v___f_958_, 0, v_f_948_);
v___x_959_ = l_Std_DTreeMap_Internal_Impl_foldlM___flat___redArg(v___f_953_, v___f_954_, v___f_955_, v___f_956_, v___f_957_, v___f_952_, v___f_958_, v_init_949_, v_t_950_);
return v___x_959_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_foldlM___boxed(lean_object* v_00_u03b1_960_, lean_object* v_cmp_961_, lean_object* v_m_962_, lean_object* v_00_u03b4_963_, lean_object* v_inst_964_, lean_object* v_f_965_, lean_object* v_init_966_, lean_object* v_t_967_){
_start:
{
lean_object* v_res_968_; 
v_res_968_ = l_Std_TreeSet_foldlM(v_00_u03b1_960_, v_cmp_961_, v_m_962_, v_00_u03b4_963_, v_inst_964_, v_f_965_, v_init_966_, v_t_967_);
lean_dec_ref(v_cmp_961_);
return v_res_968_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_foldl___redArg(lean_object* v_f_969_, lean_object* v_init_970_, lean_object* v_t_971_){
_start:
{
lean_object* v___f_972_; lean_object* v___x_973_; 
v___f_972_ = lean_alloc_closure((void*)(l_Std_TreeSet_foldlM___redArg___lam__0), 4, 1);
lean_closure_set(v___f_972_, 0, v_f_969_);
v___x_973_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_972_, v_init_970_, v_t_971_);
return v___x_973_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_foldl(lean_object* v_00_u03b1_974_, lean_object* v_cmp_975_, lean_object* v_00_u03b4_976_, lean_object* v_f_977_, lean_object* v_init_978_, lean_object* v_t_979_){
_start:
{
lean_object* v___f_980_; lean_object* v___x_981_; 
v___f_980_ = lean_alloc_closure((void*)(l_Std_TreeSet_foldlM___redArg___lam__0), 4, 1);
lean_closure_set(v___f_980_, 0, v_f_977_);
v___x_981_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_980_, v_init_978_, v_t_979_);
return v___x_981_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_foldl___boxed(lean_object* v_00_u03b1_982_, lean_object* v_cmp_983_, lean_object* v_00_u03b4_984_, lean_object* v_f_985_, lean_object* v_init_986_, lean_object* v_t_987_){
_start:
{
lean_object* v_res_988_; 
v_res_988_ = l_Std_TreeSet_foldl(v_00_u03b1_982_, v_cmp_983_, v_00_u03b4_984_, v_f_985_, v_init_986_, v_t_987_);
lean_dec_ref(v_cmp_983_);
return v_res_988_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_foldrM___redArg___lam__0(lean_object* v_f_989_, lean_object* v_a_990_, lean_object* v_x_991_, lean_object* v_acc_992_){
_start:
{
lean_object* v___x_993_; 
v___x_993_ = lean_apply_2(v_f_989_, v_a_990_, v_acc_992_);
return v___x_993_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_foldrM___redArg(lean_object* v_inst_994_, lean_object* v_f_995_, lean_object* v_init_996_, lean_object* v_t_997_){
_start:
{
lean_object* v___f_998_; lean_object* v___f_999_; lean_object* v___f_1000_; lean_object* v___f_1001_; lean_object* v___f_1002_; lean_object* v___f_1003_; lean_object* v___f_1004_; lean_object* v___f_1005_; lean_object* v___x_1006_; 
v___f_998_ = lean_ctor_get(v_inst_994_, 0);
lean_inc_ref(v___f_998_);
v___f_999_ = lean_ctor_get(v_inst_994_, 1);
lean_inc(v___f_999_);
lean_dec_ref(v_inst_994_);
v___f_1000_ = lean_ctor_get(v___f_998_, 0);
lean_inc_ref(v___f_1000_);
v___f_1001_ = lean_ctor_get(v___f_998_, 1);
lean_inc(v___f_1001_);
v___f_1002_ = lean_ctor_get(v___f_998_, 2);
lean_inc(v___f_1002_);
v___f_1003_ = lean_ctor_get(v___f_998_, 3);
lean_inc(v___f_1003_);
v___f_1004_ = lean_ctor_get(v___f_998_, 4);
lean_inc(v___f_1004_);
lean_dec_ref(v___f_998_);
v___f_1005_ = lean_alloc_closure((void*)(l_Std_TreeSet_foldrM___redArg___lam__0), 4, 1);
lean_closure_set(v___f_1005_, 0, v_f_995_);
v___x_1006_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v___f_1000_, v___f_1001_, v___f_1002_, v___f_1003_, v___f_1004_, v___f_999_, v___f_1005_, v_init_996_, v_t_997_);
return v___x_1006_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_foldrM(lean_object* v_00_u03b1_1007_, lean_object* v_cmp_1008_, lean_object* v_m_1009_, lean_object* v_00_u03b4_1010_, lean_object* v_inst_1011_, lean_object* v_f_1012_, lean_object* v_init_1013_, lean_object* v_t_1014_){
_start:
{
lean_object* v___f_1015_; lean_object* v___f_1016_; lean_object* v___f_1017_; lean_object* v___f_1018_; lean_object* v___f_1019_; lean_object* v___f_1020_; lean_object* v___f_1021_; lean_object* v___f_1022_; lean_object* v___x_1023_; 
v___f_1015_ = lean_ctor_get(v_inst_1011_, 0);
lean_inc_ref(v___f_1015_);
v___f_1016_ = lean_ctor_get(v_inst_1011_, 1);
lean_inc(v___f_1016_);
lean_dec_ref(v_inst_1011_);
v___f_1017_ = lean_ctor_get(v___f_1015_, 0);
lean_inc_ref(v___f_1017_);
v___f_1018_ = lean_ctor_get(v___f_1015_, 1);
lean_inc(v___f_1018_);
v___f_1019_ = lean_ctor_get(v___f_1015_, 2);
lean_inc(v___f_1019_);
v___f_1020_ = lean_ctor_get(v___f_1015_, 3);
lean_inc(v___f_1020_);
v___f_1021_ = lean_ctor_get(v___f_1015_, 4);
lean_inc(v___f_1021_);
lean_dec_ref(v___f_1015_);
v___f_1022_ = lean_alloc_closure((void*)(l_Std_TreeSet_foldrM___redArg___lam__0), 4, 1);
lean_closure_set(v___f_1022_, 0, v_f_1012_);
v___x_1023_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v___f_1017_, v___f_1018_, v___f_1019_, v___f_1020_, v___f_1021_, v___f_1016_, v___f_1022_, v_init_1013_, v_t_1014_);
return v___x_1023_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_foldrM___boxed(lean_object* v_00_u03b1_1024_, lean_object* v_cmp_1025_, lean_object* v_m_1026_, lean_object* v_00_u03b4_1027_, lean_object* v_inst_1028_, lean_object* v_f_1029_, lean_object* v_init_1030_, lean_object* v_t_1031_){
_start:
{
lean_object* v_res_1032_; 
v_res_1032_ = l_Std_TreeSet_foldrM(v_00_u03b1_1024_, v_cmp_1025_, v_m_1026_, v_00_u03b4_1027_, v_inst_1028_, v_f_1029_, v_init_1030_, v_t_1031_);
lean_dec_ref(v_cmp_1025_);
return v_res_1032_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_foldr___redArg___lam__0(lean_object* v_f_1033_, lean_object* v_x1_1034_, lean_object* v_x2_1035_, lean_object* v_x3_1036_){
_start:
{
lean_object* v___x_1037_; 
v___x_1037_ = lean_apply_2(v_f_1033_, v_x1_1034_, v_x3_1036_);
return v___x_1037_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_foldr___redArg(lean_object* v_f_1048_, lean_object* v_init_1049_, lean_object* v_t_1050_){
_start:
{
lean_object* v___f_1051_; lean_object* v___f_1052_; lean_object* v___f_1053_; lean_object* v___f_1054_; lean_object* v___f_1055_; lean_object* v___f_1056_; lean_object* v___x_1057_; lean_object* v___x_1058_; 
v___f_1051_ = lean_alloc_closure((void*)(l_Std_TreeSet_foldr___redArg___lam__0), 4, 1);
lean_closure_set(v___f_1051_, 0, v_f_1048_);
v___f_1052_ = ((lean_object*)(l_Std_TreeSet_foldr___redArg___closed__2));
v___f_1053_ = ((lean_object*)(l_Std_TreeSet_foldr___redArg___closed__3));
v___f_1054_ = ((lean_object*)(l_Std_TreeSet_foldr___redArg___closed__4));
v___f_1055_ = ((lean_object*)(l_Std_TreeSet_foldr___redArg___closed__5));
v___f_1056_ = ((lean_object*)(l_Std_TreeSet_foldr___redArg___closed__6));
v___x_1057_ = ((lean_object*)(l_Std_TreeSet_foldr___redArg___closed__7));
v___x_1058_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v___x_1057_, v___f_1052_, v___f_1053_, v___f_1054_, v___f_1055_, v___f_1056_, v___f_1051_, v_init_1049_, v_t_1050_);
return v___x_1058_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_foldr(lean_object* v_00_u03b1_1059_, lean_object* v_cmp_1060_, lean_object* v_00_u03b4_1061_, lean_object* v_f_1062_, lean_object* v_init_1063_, lean_object* v_t_1064_){
_start:
{
lean_object* v___f_1065_; lean_object* v___f_1066_; lean_object* v___f_1067_; lean_object* v___f_1068_; lean_object* v___f_1069_; lean_object* v___f_1070_; lean_object* v___x_1071_; lean_object* v___x_1072_; 
v___f_1065_ = lean_alloc_closure((void*)(l_Std_TreeSet_foldr___redArg___lam__0), 4, 1);
lean_closure_set(v___f_1065_, 0, v_f_1062_);
v___f_1066_ = ((lean_object*)(l_Std_TreeSet_foldr___redArg___closed__2));
v___f_1067_ = ((lean_object*)(l_Std_TreeSet_foldr___redArg___closed__3));
v___f_1068_ = ((lean_object*)(l_Std_TreeSet_foldr___redArg___closed__4));
v___f_1069_ = ((lean_object*)(l_Std_TreeSet_foldr___redArg___closed__5));
v___f_1070_ = ((lean_object*)(l_Std_TreeSet_foldr___redArg___closed__6));
v___x_1071_ = ((lean_object*)(l_Std_TreeSet_foldr___redArg___closed__7));
v___x_1072_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v___x_1071_, v___f_1066_, v___f_1067_, v___f_1068_, v___f_1069_, v___f_1070_, v___f_1065_, v_init_1063_, v_t_1064_);
return v___x_1072_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_foldr___boxed(lean_object* v_00_u03b1_1073_, lean_object* v_cmp_1074_, lean_object* v_00_u03b4_1075_, lean_object* v_f_1076_, lean_object* v_init_1077_, lean_object* v_t_1078_){
_start:
{
lean_object* v_res_1079_; 
v_res_1079_ = l_Std_TreeSet_foldr(v_00_u03b1_1073_, v_cmp_1074_, v_00_u03b4_1075_, v_f_1076_, v_init_1077_, v_t_1078_);
lean_dec_ref(v_cmp_1074_);
return v_res_1079_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_partition___redArg___lam__0(lean_object* v_f_1080_, lean_object* v_cmp_1081_, lean_object* v_x_1082_, lean_object* v_a_1083_, lean_object* v_b_1084_){
_start:
{
lean_object* v_fst_1085_; lean_object* v_snd_1086_; lean_object* v___x_1088_; uint8_t v_isShared_1089_; uint8_t v_isSharedCheck_1100_; 
v_fst_1085_ = lean_ctor_get(v_x_1082_, 0);
v_snd_1086_ = lean_ctor_get(v_x_1082_, 1);
v_isSharedCheck_1100_ = !lean_is_exclusive(v_x_1082_);
if (v_isSharedCheck_1100_ == 0)
{
v___x_1088_ = v_x_1082_;
v_isShared_1089_ = v_isSharedCheck_1100_;
goto v_resetjp_1087_;
}
else
{
lean_inc(v_snd_1086_);
lean_inc(v_fst_1085_);
lean_dec(v_x_1082_);
v___x_1088_ = lean_box(0);
v_isShared_1089_ = v_isSharedCheck_1100_;
goto v_resetjp_1087_;
}
v_resetjp_1087_:
{
lean_object* v___x_1090_; uint8_t v___x_1091_; 
lean_inc(v_a_1083_);
v___x_1090_ = lean_apply_1(v_f_1080_, v_a_1083_);
v___x_1091_ = lean_unbox(v___x_1090_);
if (v___x_1091_ == 0)
{
lean_object* v___x_1092_; lean_object* v___x_1094_; 
v___x_1092_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_1081_, v_a_1083_, v_b_1084_, v_snd_1086_);
if (v_isShared_1089_ == 0)
{
lean_ctor_set(v___x_1088_, 1, v___x_1092_);
v___x_1094_ = v___x_1088_;
goto v_reusejp_1093_;
}
else
{
lean_object* v_reuseFailAlloc_1095_; 
v_reuseFailAlloc_1095_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1095_, 0, v_fst_1085_);
lean_ctor_set(v_reuseFailAlloc_1095_, 1, v___x_1092_);
v___x_1094_ = v_reuseFailAlloc_1095_;
goto v_reusejp_1093_;
}
v_reusejp_1093_:
{
return v___x_1094_;
}
}
else
{
lean_object* v___x_1096_; lean_object* v___x_1098_; 
v___x_1096_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_1081_, v_a_1083_, v_b_1084_, v_fst_1085_);
if (v_isShared_1089_ == 0)
{
lean_ctor_set(v___x_1088_, 0, v___x_1096_);
v___x_1098_ = v___x_1088_;
goto v_reusejp_1097_;
}
else
{
lean_object* v_reuseFailAlloc_1099_; 
v_reuseFailAlloc_1099_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1099_, 0, v___x_1096_);
lean_ctor_set(v_reuseFailAlloc_1099_, 1, v_snd_1086_);
v___x_1098_ = v_reuseFailAlloc_1099_;
goto v_reusejp_1097_;
}
v_reusejp_1097_:
{
return v___x_1098_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_partition___redArg(lean_object* v_cmp_1103_, lean_object* v_f_1104_, lean_object* v_t_1105_){
_start:
{
lean_object* v___f_1106_; lean_object* v___x_1107_; lean_object* v_p_1108_; lean_object* v_fst_1109_; lean_object* v_snd_1110_; lean_object* v___x_1112_; uint8_t v_isShared_1113_; uint8_t v_isSharedCheck_1117_; 
v___f_1106_ = lean_alloc_closure((void*)(l_Std_TreeSet_partition___redArg___lam__0), 5, 2);
lean_closure_set(v___f_1106_, 0, v_f_1104_);
lean_closure_set(v___f_1106_, 1, v_cmp_1103_);
v___x_1107_ = ((lean_object*)(l_Std_TreeSet_partition___redArg___closed__0));
v_p_1108_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_1106_, v___x_1107_, v_t_1105_);
v_fst_1109_ = lean_ctor_get(v_p_1108_, 0);
v_snd_1110_ = lean_ctor_get(v_p_1108_, 1);
v_isSharedCheck_1117_ = !lean_is_exclusive(v_p_1108_);
if (v_isSharedCheck_1117_ == 0)
{
v___x_1112_ = v_p_1108_;
v_isShared_1113_ = v_isSharedCheck_1117_;
goto v_resetjp_1111_;
}
else
{
lean_inc(v_snd_1110_);
lean_inc(v_fst_1109_);
lean_dec(v_p_1108_);
v___x_1112_ = lean_box(0);
v_isShared_1113_ = v_isSharedCheck_1117_;
goto v_resetjp_1111_;
}
v_resetjp_1111_:
{
lean_object* v___x_1115_; 
if (v_isShared_1113_ == 0)
{
v___x_1115_ = v___x_1112_;
goto v_reusejp_1114_;
}
else
{
lean_object* v_reuseFailAlloc_1116_; 
v_reuseFailAlloc_1116_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1116_, 0, v_fst_1109_);
lean_ctor_set(v_reuseFailAlloc_1116_, 1, v_snd_1110_);
v___x_1115_ = v_reuseFailAlloc_1116_;
goto v_reusejp_1114_;
}
v_reusejp_1114_:
{
return v___x_1115_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_partition(lean_object* v_00_u03b1_1118_, lean_object* v_cmp_1119_, lean_object* v_f_1120_, lean_object* v_t_1121_){
_start:
{
lean_object* v___f_1122_; lean_object* v___x_1123_; lean_object* v_p_1124_; lean_object* v_fst_1125_; lean_object* v_snd_1126_; lean_object* v___x_1128_; uint8_t v_isShared_1129_; uint8_t v_isSharedCheck_1133_; 
v___f_1122_ = lean_alloc_closure((void*)(l_Std_TreeSet_partition___redArg___lam__0), 5, 2);
lean_closure_set(v___f_1122_, 0, v_f_1120_);
lean_closure_set(v___f_1122_, 1, v_cmp_1119_);
v___x_1123_ = ((lean_object*)(l_Std_TreeSet_partition___redArg___closed__0));
v_p_1124_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_1122_, v___x_1123_, v_t_1121_);
v_fst_1125_ = lean_ctor_get(v_p_1124_, 0);
v_snd_1126_ = lean_ctor_get(v_p_1124_, 1);
v_isSharedCheck_1133_ = !lean_is_exclusive(v_p_1124_);
if (v_isSharedCheck_1133_ == 0)
{
v___x_1128_ = v_p_1124_;
v_isShared_1129_ = v_isSharedCheck_1133_;
goto v_resetjp_1127_;
}
else
{
lean_inc(v_snd_1126_);
lean_inc(v_fst_1125_);
lean_dec(v_p_1124_);
v___x_1128_ = lean_box(0);
v_isShared_1129_ = v_isSharedCheck_1133_;
goto v_resetjp_1127_;
}
v_resetjp_1127_:
{
lean_object* v___x_1131_; 
if (v_isShared_1129_ == 0)
{
v___x_1131_ = v___x_1128_;
goto v_reusejp_1130_;
}
else
{
lean_object* v_reuseFailAlloc_1132_; 
v_reuseFailAlloc_1132_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1132_, 0, v_fst_1125_);
lean_ctor_set(v_reuseFailAlloc_1132_, 1, v_snd_1126_);
v___x_1131_ = v_reuseFailAlloc_1132_;
goto v_reusejp_1130_;
}
v_reusejp_1130_:
{
return v___x_1131_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_forM___redArg___lam__0(lean_object* v_f_1134_, lean_object* v_x_1135_, lean_object* v_k_1136_, lean_object* v_v_1137_){
_start:
{
lean_object* v___x_1138_; 
v___x_1138_ = lean_apply_1(v_f_1134_, v_k_1136_);
return v___x_1138_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_forM___redArg(lean_object* v_inst_1139_, lean_object* v_f_1140_, lean_object* v_t_1141_){
_start:
{
lean_object* v___f_1142_; lean_object* v___f_1143_; lean_object* v___f_1144_; lean_object* v___f_1145_; lean_object* v___f_1146_; lean_object* v___f_1147_; lean_object* v___f_1148_; lean_object* v___f_1149_; lean_object* v___x_1150_; lean_object* v___x_1151_; 
v___f_1142_ = lean_ctor_get(v_inst_1139_, 0);
lean_inc_ref(v___f_1142_);
v___f_1143_ = lean_ctor_get(v_inst_1139_, 1);
lean_inc(v___f_1143_);
lean_dec_ref(v_inst_1139_);
v___f_1144_ = lean_ctor_get(v___f_1142_, 0);
lean_inc_ref(v___f_1144_);
v___f_1145_ = lean_ctor_get(v___f_1142_, 1);
lean_inc(v___f_1145_);
v___f_1146_ = lean_ctor_get(v___f_1142_, 2);
lean_inc(v___f_1146_);
v___f_1147_ = lean_ctor_get(v___f_1142_, 3);
lean_inc(v___f_1147_);
v___f_1148_ = lean_ctor_get(v___f_1142_, 4);
lean_inc(v___f_1148_);
lean_dec_ref(v___f_1142_);
v___f_1149_ = lean_alloc_closure((void*)(l_Std_TreeSet_forM___redArg___lam__0), 4, 1);
lean_closure_set(v___f_1149_, 0, v_f_1140_);
v___x_1150_ = lean_box(0);
v___x_1151_ = l_Std_DTreeMap_Internal_Impl_foldlM___flat___redArg(v___f_1144_, v___f_1145_, v___f_1146_, v___f_1147_, v___f_1148_, v___f_1143_, v___f_1149_, v___x_1150_, v_t_1141_);
return v___x_1151_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_forM(lean_object* v_00_u03b1_1152_, lean_object* v_cmp_1153_, lean_object* v_m_1154_, lean_object* v_inst_1155_, lean_object* v_f_1156_, lean_object* v_t_1157_){
_start:
{
lean_object* v___f_1158_; lean_object* v___f_1159_; lean_object* v___f_1160_; lean_object* v___f_1161_; lean_object* v___f_1162_; lean_object* v___f_1163_; lean_object* v___f_1164_; lean_object* v___f_1165_; lean_object* v___x_1166_; lean_object* v___x_1167_; 
v___f_1158_ = lean_ctor_get(v_inst_1155_, 0);
lean_inc_ref(v___f_1158_);
v___f_1159_ = lean_ctor_get(v_inst_1155_, 1);
lean_inc(v___f_1159_);
lean_dec_ref(v_inst_1155_);
v___f_1160_ = lean_ctor_get(v___f_1158_, 0);
lean_inc_ref(v___f_1160_);
v___f_1161_ = lean_ctor_get(v___f_1158_, 1);
lean_inc(v___f_1161_);
v___f_1162_ = lean_ctor_get(v___f_1158_, 2);
lean_inc(v___f_1162_);
v___f_1163_ = lean_ctor_get(v___f_1158_, 3);
lean_inc(v___f_1163_);
v___f_1164_ = lean_ctor_get(v___f_1158_, 4);
lean_inc(v___f_1164_);
lean_dec_ref(v___f_1158_);
v___f_1165_ = lean_alloc_closure((void*)(l_Std_TreeSet_forM___redArg___lam__0), 4, 1);
lean_closure_set(v___f_1165_, 0, v_f_1156_);
v___x_1166_ = lean_box(0);
v___x_1167_ = l_Std_DTreeMap_Internal_Impl_foldlM___flat___redArg(v___f_1160_, v___f_1161_, v___f_1162_, v___f_1163_, v___f_1164_, v___f_1159_, v___f_1165_, v___x_1166_, v_t_1157_);
return v___x_1167_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_forM___boxed(lean_object* v_00_u03b1_1168_, lean_object* v_cmp_1169_, lean_object* v_m_1170_, lean_object* v_inst_1171_, lean_object* v_f_1172_, lean_object* v_t_1173_){
_start:
{
lean_object* v_res_1174_; 
v_res_1174_ = l_Std_TreeSet_forM(v_00_u03b1_1168_, v_cmp_1169_, v_m_1170_, v_inst_1171_, v_f_1172_, v_t_1173_);
lean_dec_ref(v_cmp_1169_);
return v_res_1174_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_forIn___redArg___lam__0(lean_object* v_f_1175_, lean_object* v_a_1176_, lean_object* v_b_1177_, lean_object* v_c_1178_){
_start:
{
lean_object* v___x_1179_; 
v___x_1179_ = lean_apply_2(v_f_1175_, v_a_1176_, v_c_1178_);
return v___x_1179_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_forIn___redArg___lam__1(lean_object* v___f_1180_, lean_object* v_____do__lift_1181_){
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
LEAN_EXPORT lean_object* l_Std_TreeSet_forIn___redArg(lean_object* v_inst_1184_, lean_object* v_f_1185_, lean_object* v_init_1186_, lean_object* v_t_1187_){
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
v___f_1195_ = lean_alloc_closure((void*)(l_Std_TreeSet_forIn___redArg___lam__0), 4, 1);
lean_closure_set(v___f_1195_, 0, v_f_1185_);
v___f_1196_ = lean_alloc_closure((void*)(l_Std_TreeSet_forIn___redArg___lam__1), 2, 1);
lean_closure_set(v___f_1196_, 0, v___f_1191_);
v___x_1197_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___f_1190_, v___f_1191_, v___f_1192_, v___f_1193_, v___f_1194_, v_toBind_1189_, v___f_1195_, v_init_1186_, v_t_1187_);
v___x_1198_ = lean_apply_4(v_toBind_1189_, lean_box(0), lean_box(0), v___x_1197_, v___f_1196_);
return v___x_1198_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_forIn(lean_object* v_00_u03b1_1199_, lean_object* v_cmp_1200_, lean_object* v_00_u03b4_1201_, lean_object* v_m_1202_, lean_object* v_inst_1203_, lean_object* v_f_1204_, lean_object* v_init_1205_, lean_object* v_t_1206_){
_start:
{
lean_object* v_toApplicative_1207_; lean_object* v_toBind_1208_; lean_object* v___f_1209_; lean_object* v___f_1210_; lean_object* v___f_1211_; lean_object* v___f_1212_; lean_object* v___f_1213_; lean_object* v___f_1214_; lean_object* v___f_1215_; lean_object* v___x_1216_; lean_object* v___x_1217_; 
v_toApplicative_1207_ = lean_ctor_get(v_inst_1203_, 0);
lean_inc_ref(v_toApplicative_1207_);
v_toBind_1208_ = lean_ctor_get(v_inst_1203_, 1);
lean_inc_n(v_toBind_1208_, 2);
lean_dec_ref(v_inst_1203_);
v___f_1209_ = lean_ctor_get(v_toApplicative_1207_, 0);
lean_inc_ref(v___f_1209_);
v___f_1210_ = lean_ctor_get(v_toApplicative_1207_, 1);
lean_inc_n(v___f_1210_, 2);
v___f_1211_ = lean_ctor_get(v_toApplicative_1207_, 2);
lean_inc(v___f_1211_);
v___f_1212_ = lean_ctor_get(v_toApplicative_1207_, 3);
lean_inc(v___f_1212_);
v___f_1213_ = lean_ctor_get(v_toApplicative_1207_, 4);
lean_inc(v___f_1213_);
lean_dec_ref(v_toApplicative_1207_);
v___f_1214_ = lean_alloc_closure((void*)(l_Std_TreeSet_forIn___redArg___lam__0), 4, 1);
lean_closure_set(v___f_1214_, 0, v_f_1204_);
v___f_1215_ = lean_alloc_closure((void*)(l_Std_TreeSet_forIn___redArg___lam__1), 2, 1);
lean_closure_set(v___f_1215_, 0, v___f_1210_);
v___x_1216_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___f_1209_, v___f_1210_, v___f_1211_, v___f_1212_, v___f_1213_, v_toBind_1208_, v___f_1214_, v_init_1205_, v_t_1206_);
v___x_1217_ = lean_apply_4(v_toBind_1208_, lean_box(0), lean_box(0), v___x_1216_, v___f_1215_);
return v___x_1217_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_forIn___boxed(lean_object* v_00_u03b1_1218_, lean_object* v_cmp_1219_, lean_object* v_00_u03b4_1220_, lean_object* v_m_1221_, lean_object* v_inst_1222_, lean_object* v_f_1223_, lean_object* v_init_1224_, lean_object* v_t_1225_){
_start:
{
lean_object* v_res_1226_; 
v_res_1226_ = l_Std_TreeSet_forIn(v_00_u03b1_1218_, v_cmp_1219_, v_00_u03b4_1220_, v_m_1221_, v_inst_1222_, v_f_1223_, v_init_1224_, v_t_1225_);
lean_dec_ref(v_cmp_1219_);
return v_res_1226_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_instForMOfMonad___redArg___lam__1(lean_object* v_inst_1227_, lean_object* v_t_1228_, lean_object* v_f_1229_){
_start:
{
lean_object* v___f_1230_; lean_object* v___f_1231_; lean_object* v___f_1232_; lean_object* v___f_1233_; lean_object* v___f_1234_; lean_object* v___f_1235_; lean_object* v___f_1236_; lean_object* v___f_1237_; lean_object* v___x_1238_; lean_object* v___x_1239_; 
v___f_1230_ = lean_ctor_get(v_inst_1227_, 0);
lean_inc_ref(v___f_1230_);
v___f_1231_ = lean_ctor_get(v_inst_1227_, 1);
lean_inc(v___f_1231_);
lean_dec_ref(v_inst_1227_);
v___f_1232_ = lean_ctor_get(v___f_1230_, 0);
lean_inc_ref(v___f_1232_);
v___f_1233_ = lean_ctor_get(v___f_1230_, 1);
lean_inc(v___f_1233_);
v___f_1234_ = lean_ctor_get(v___f_1230_, 2);
lean_inc(v___f_1234_);
v___f_1235_ = lean_ctor_get(v___f_1230_, 3);
lean_inc(v___f_1235_);
v___f_1236_ = lean_ctor_get(v___f_1230_, 4);
lean_inc(v___f_1236_);
lean_dec_ref(v___f_1230_);
v___f_1237_ = lean_alloc_closure((void*)(l_Std_TreeSet_forM___redArg___lam__0), 4, 1);
lean_closure_set(v___f_1237_, 0, v_f_1229_);
v___x_1238_ = lean_box(0);
v___x_1239_ = l_Std_DTreeMap_Internal_Impl_foldlM___flat___redArg(v___f_1232_, v___f_1233_, v___f_1234_, v___f_1235_, v___f_1236_, v___f_1231_, v___f_1237_, v___x_1238_, v_t_1228_);
return v___x_1239_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_instForMOfMonad___redArg(lean_object* v_inst_1240_){
_start:
{
lean_object* v___f_1241_; 
v___f_1241_ = lean_alloc_closure((void*)(l_Std_TreeSet_instForMOfMonad___redArg___lam__1), 3, 1);
lean_closure_set(v___f_1241_, 0, v_inst_1240_);
return v___f_1241_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_instForMOfMonad(lean_object* v_00_u03b1_1242_, lean_object* v_cmp_1243_, lean_object* v_m_1244_, lean_object* v_inst_1245_){
_start:
{
lean_object* v___f_1246_; 
v___f_1246_ = lean_alloc_closure((void*)(l_Std_TreeSet_instForMOfMonad___redArg___lam__1), 3, 1);
lean_closure_set(v___f_1246_, 0, v_inst_1245_);
return v___f_1246_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_instForMOfMonad___boxed(lean_object* v_00_u03b1_1247_, lean_object* v_cmp_1248_, lean_object* v_m_1249_, lean_object* v_inst_1250_){
_start:
{
lean_object* v_res_1251_; 
v_res_1251_ = l_Std_TreeSet_instForMOfMonad(v_00_u03b1_1247_, v_cmp_1248_, v_m_1249_, v_inst_1250_);
lean_dec_ref(v_cmp_1248_);
return v_res_1251_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_instForInOfMonad___redArg___lam__2(lean_object* v_inst_1252_, lean_object* v_00_u03b2_1253_, lean_object* v_m_1254_, lean_object* v_init_1255_, lean_object* v_f_1256_){
_start:
{
lean_object* v_toApplicative_1257_; lean_object* v_toBind_1258_; lean_object* v___f_1259_; lean_object* v___f_1260_; lean_object* v___f_1261_; lean_object* v___f_1262_; lean_object* v___f_1263_; lean_object* v___f_1264_; lean_object* v___f_1265_; lean_object* v___x_1266_; lean_object* v___x_1267_; 
v_toApplicative_1257_ = lean_ctor_get(v_inst_1252_, 0);
lean_inc_ref(v_toApplicative_1257_);
v_toBind_1258_ = lean_ctor_get(v_inst_1252_, 1);
lean_inc_n(v_toBind_1258_, 2);
lean_dec_ref(v_inst_1252_);
v___f_1259_ = lean_ctor_get(v_toApplicative_1257_, 0);
lean_inc_ref(v___f_1259_);
v___f_1260_ = lean_ctor_get(v_toApplicative_1257_, 1);
lean_inc_n(v___f_1260_, 2);
v___f_1261_ = lean_ctor_get(v_toApplicative_1257_, 2);
lean_inc(v___f_1261_);
v___f_1262_ = lean_ctor_get(v_toApplicative_1257_, 3);
lean_inc(v___f_1262_);
v___f_1263_ = lean_ctor_get(v_toApplicative_1257_, 4);
lean_inc(v___f_1263_);
lean_dec_ref(v_toApplicative_1257_);
v___f_1264_ = lean_alloc_closure((void*)(l_Std_TreeSet_forIn___redArg___lam__0), 4, 1);
lean_closure_set(v___f_1264_, 0, v_f_1256_);
v___f_1265_ = lean_alloc_closure((void*)(l_Std_TreeSet_forIn___redArg___lam__1), 2, 1);
lean_closure_set(v___f_1265_, 0, v___f_1260_);
v___x_1266_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___f_1259_, v___f_1260_, v___f_1261_, v___f_1262_, v___f_1263_, v_toBind_1258_, v___f_1264_, v_init_1255_, v_m_1254_);
v___x_1267_ = lean_apply_4(v_toBind_1258_, lean_box(0), lean_box(0), v___x_1266_, v___f_1265_);
return v___x_1267_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_instForInOfMonad___redArg(lean_object* v_inst_1268_){
_start:
{
lean_object* v___f_1269_; 
v___f_1269_ = lean_alloc_closure((void*)(l_Std_TreeSet_instForInOfMonad___redArg___lam__2), 5, 1);
lean_closure_set(v___f_1269_, 0, v_inst_1268_);
return v___f_1269_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_instForInOfMonad(lean_object* v_00_u03b1_1270_, lean_object* v_cmp_1271_, lean_object* v_m_1272_, lean_object* v_inst_1273_){
_start:
{
lean_object* v___f_1274_; 
v___f_1274_ = lean_alloc_closure((void*)(l_Std_TreeSet_instForInOfMonad___redArg___lam__2), 5, 1);
lean_closure_set(v___f_1274_, 0, v_inst_1273_);
return v___f_1274_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_instForInOfMonad___boxed(lean_object* v_00_u03b1_1275_, lean_object* v_cmp_1276_, lean_object* v_m_1277_, lean_object* v_inst_1278_){
_start:
{
lean_object* v_res_1279_; 
v_res_1279_ = l_Std_TreeSet_instForInOfMonad(v_00_u03b1_1275_, v_cmp_1276_, v_m_1277_, v_inst_1278_);
lean_dec_ref(v_cmp_1276_);
return v_res_1279_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_any___redArg___lam__0(lean_object* v_p_1280_, lean_object* v___x_1281_, lean_object* v___x_1282_, lean_object* v_a_1283_, lean_object* v_b_1284_, lean_object* v_acc_1285_){
_start:
{
lean_object* v___x_1286_; uint8_t v___x_1287_; 
v___x_1286_ = lean_apply_1(v_p_1280_, v_a_1283_);
v___x_1287_ = lean_unbox(v___x_1286_);
if (v___x_1287_ == 0)
{
lean_object* v___x_1288_; 
v___x_1288_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1288_, 0, v___x_1281_);
return v___x_1288_;
}
else
{
lean_object* v___x_1289_; lean_object* v___x_1290_; lean_object* v___x_1291_; 
lean_dec_ref(v___x_1281_);
v___x_1289_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1289_, 0, v___x_1286_);
v___x_1290_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1290_, 0, v___x_1289_);
lean_ctor_set(v___x_1290_, 1, v___x_1282_);
v___x_1291_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1291_, 0, v___x_1290_);
return v___x_1291_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_any___redArg___lam__0___boxed(lean_object* v_p_1292_, lean_object* v___x_1293_, lean_object* v___x_1294_, lean_object* v_a_1295_, lean_object* v_b_1296_, lean_object* v_acc_1297_){
_start:
{
lean_object* v_res_1298_; 
v_res_1298_ = l_Std_TreeSet_any___redArg___lam__0(v_p_1292_, v___x_1293_, v___x_1294_, v_a_1295_, v_b_1296_, v_acc_1297_);
lean_dec_ref(v_acc_1297_);
return v_res_1298_;
}
}
LEAN_EXPORT uint8_t l_Std_TreeSet_any___redArg(lean_object* v_t_1302_, lean_object* v_p_1303_){
_start:
{
lean_object* v___y_1305_; lean_object* v___f_1310_; lean_object* v___f_1311_; lean_object* v___f_1312_; lean_object* v___f_1313_; lean_object* v___f_1314_; lean_object* v___x_1315_; lean_object* v___x_1316_; lean_object* v___x_1317_; lean_object* v___f_1318_; lean_object* v___x_1319_; lean_object* v_a_1320_; 
v___f_1310_ = ((lean_object*)(l_Std_TreeSet_foldr___redArg___closed__2));
v___f_1311_ = ((lean_object*)(l_Std_TreeSet_foldr___redArg___closed__3));
v___f_1312_ = ((lean_object*)(l_Std_TreeSet_foldr___redArg___closed__4));
v___f_1313_ = ((lean_object*)(l_Std_TreeSet_foldr___redArg___closed__5));
v___f_1314_ = ((lean_object*)(l_Std_TreeSet_foldr___redArg___closed__6));
v___x_1315_ = ((lean_object*)(l_Std_TreeSet_foldr___redArg___closed__7));
v___x_1316_ = lean_box(0);
v___x_1317_ = ((lean_object*)(l_Std_TreeSet_any___redArg___closed__0));
v___f_1318_ = lean_alloc_closure((void*)(l_Std_TreeSet_any___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_1318_, 0, v_p_1303_);
lean_closure_set(v___f_1318_, 1, v___x_1317_);
lean_closure_set(v___f_1318_, 2, v___x_1316_);
v___x_1319_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___x_1315_, v___f_1310_, v___f_1311_, v___f_1312_, v___f_1313_, v___f_1314_, v___f_1318_, v___x_1317_, v_t_1302_);
v_a_1320_ = lean_ctor_get(v___x_1319_, 0);
lean_inc(v_a_1320_);
lean_dec(v___x_1319_);
v___y_1305_ = v_a_1320_;
goto v___jp_1304_;
v___jp_1304_:
{
lean_object* v_fst_1306_; 
v_fst_1306_ = lean_ctor_get(v___y_1305_, 0);
lean_inc(v_fst_1306_);
lean_dec_ref(v___y_1305_);
if (lean_obj_tag(v_fst_1306_) == 0)
{
uint8_t v___x_1307_; 
v___x_1307_ = 0;
return v___x_1307_;
}
else
{
lean_object* v_val_1308_; uint8_t v___x_1309_; 
v_val_1308_ = lean_ctor_get(v_fst_1306_, 0);
lean_inc(v_val_1308_);
lean_dec_ref_known(v_fst_1306_, 1);
v___x_1309_ = lean_unbox(v_val_1308_);
lean_dec(v_val_1308_);
return v___x_1309_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_any___redArg___boxed(lean_object* v_t_1321_, lean_object* v_p_1322_){
_start:
{
uint8_t v_res_1323_; lean_object* v_r_1324_; 
v_res_1323_ = l_Std_TreeSet_any___redArg(v_t_1321_, v_p_1322_);
v_r_1324_ = lean_box(v_res_1323_);
return v_r_1324_;
}
}
LEAN_EXPORT uint8_t l_Std_TreeSet_any(lean_object* v_00_u03b1_1325_, lean_object* v_cmp_1326_, lean_object* v_t_1327_, lean_object* v_p_1328_){
_start:
{
lean_object* v___y_1330_; lean_object* v___f_1335_; lean_object* v___f_1336_; lean_object* v___f_1337_; lean_object* v___f_1338_; lean_object* v___f_1339_; lean_object* v___x_1340_; lean_object* v___x_1341_; lean_object* v___x_1342_; lean_object* v___f_1343_; lean_object* v___x_1344_; lean_object* v_a_1345_; 
v___f_1335_ = ((lean_object*)(l_Std_TreeSet_foldr___redArg___closed__2));
v___f_1336_ = ((lean_object*)(l_Std_TreeSet_foldr___redArg___closed__3));
v___f_1337_ = ((lean_object*)(l_Std_TreeSet_foldr___redArg___closed__4));
v___f_1338_ = ((lean_object*)(l_Std_TreeSet_foldr___redArg___closed__5));
v___f_1339_ = ((lean_object*)(l_Std_TreeSet_foldr___redArg___closed__6));
v___x_1340_ = ((lean_object*)(l_Std_TreeSet_foldr___redArg___closed__7));
v___x_1341_ = lean_box(0);
v___x_1342_ = ((lean_object*)(l_Std_TreeSet_any___redArg___closed__0));
v___f_1343_ = lean_alloc_closure((void*)(l_Std_TreeSet_any___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_1343_, 0, v_p_1328_);
lean_closure_set(v___f_1343_, 1, v___x_1342_);
lean_closure_set(v___f_1343_, 2, v___x_1341_);
v___x_1344_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___x_1340_, v___f_1335_, v___f_1336_, v___f_1337_, v___f_1338_, v___f_1339_, v___f_1343_, v___x_1342_, v_t_1327_);
v_a_1345_ = lean_ctor_get(v___x_1344_, 0);
lean_inc(v_a_1345_);
lean_dec(v___x_1344_);
v___y_1330_ = v_a_1345_;
goto v___jp_1329_;
v___jp_1329_:
{
lean_object* v_fst_1331_; 
v_fst_1331_ = lean_ctor_get(v___y_1330_, 0);
lean_inc(v_fst_1331_);
lean_dec_ref(v___y_1330_);
if (lean_obj_tag(v_fst_1331_) == 0)
{
uint8_t v___x_1332_; 
v___x_1332_ = 0;
return v___x_1332_;
}
else
{
lean_object* v_val_1333_; uint8_t v___x_1334_; 
v_val_1333_ = lean_ctor_get(v_fst_1331_, 0);
lean_inc(v_val_1333_);
lean_dec_ref_known(v_fst_1331_, 1);
v___x_1334_ = lean_unbox(v_val_1333_);
lean_dec(v_val_1333_);
return v___x_1334_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_any___boxed(lean_object* v_00_u03b1_1346_, lean_object* v_cmp_1347_, lean_object* v_t_1348_, lean_object* v_p_1349_){
_start:
{
uint8_t v_res_1350_; lean_object* v_r_1351_; 
v_res_1350_ = l_Std_TreeSet_any(v_00_u03b1_1346_, v_cmp_1347_, v_t_1348_, v_p_1349_);
lean_dec_ref(v_cmp_1347_);
v_r_1351_ = lean_box(v_res_1350_);
return v_r_1351_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_all___redArg___lam__0(lean_object* v_p_1352_, lean_object* v___x_1353_, lean_object* v___x_1354_, lean_object* v_a_1355_, lean_object* v_b_1356_, lean_object* v_acc_1357_){
_start:
{
lean_object* v___x_1358_; uint8_t v___x_1359_; 
v___x_1358_ = lean_apply_1(v_p_1352_, v_a_1355_);
v___x_1359_ = lean_unbox(v___x_1358_);
if (v___x_1359_ == 0)
{
lean_object* v___x_1360_; lean_object* v___x_1361_; lean_object* v___x_1362_; 
lean_dec_ref(v___x_1354_);
v___x_1360_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1360_, 0, v___x_1358_);
v___x_1361_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1361_, 0, v___x_1360_);
lean_ctor_set(v___x_1361_, 1, v___x_1353_);
v___x_1362_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1362_, 0, v___x_1361_);
return v___x_1362_;
}
else
{
lean_object* v___x_1363_; 
v___x_1363_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1363_, 0, v___x_1354_);
return v___x_1363_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_all___redArg___lam__0___boxed(lean_object* v_p_1364_, lean_object* v___x_1365_, lean_object* v___x_1366_, lean_object* v_a_1367_, lean_object* v_b_1368_, lean_object* v_acc_1369_){
_start:
{
lean_object* v_res_1370_; 
v_res_1370_ = l_Std_TreeSet_all___redArg___lam__0(v_p_1364_, v___x_1365_, v___x_1366_, v_a_1367_, v_b_1368_, v_acc_1369_);
lean_dec_ref(v_acc_1369_);
return v_res_1370_;
}
}
LEAN_EXPORT uint8_t l_Std_TreeSet_all___redArg(lean_object* v_t_1371_, lean_object* v_p_1372_){
_start:
{
lean_object* v___y_1374_; lean_object* v___f_1379_; lean_object* v___f_1380_; lean_object* v___f_1381_; lean_object* v___f_1382_; lean_object* v___f_1383_; lean_object* v___x_1384_; lean_object* v___x_1385_; lean_object* v___x_1386_; lean_object* v___f_1387_; lean_object* v___x_1388_; lean_object* v_a_1389_; 
v___f_1379_ = ((lean_object*)(l_Std_TreeSet_foldr___redArg___closed__2));
v___f_1380_ = ((lean_object*)(l_Std_TreeSet_foldr___redArg___closed__3));
v___f_1381_ = ((lean_object*)(l_Std_TreeSet_foldr___redArg___closed__4));
v___f_1382_ = ((lean_object*)(l_Std_TreeSet_foldr___redArg___closed__5));
v___f_1383_ = ((lean_object*)(l_Std_TreeSet_foldr___redArg___closed__6));
v___x_1384_ = ((lean_object*)(l_Std_TreeSet_foldr___redArg___closed__7));
v___x_1385_ = lean_box(0);
v___x_1386_ = ((lean_object*)(l_Std_TreeSet_any___redArg___closed__0));
v___f_1387_ = lean_alloc_closure((void*)(l_Std_TreeSet_all___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_1387_, 0, v_p_1372_);
lean_closure_set(v___f_1387_, 1, v___x_1385_);
lean_closure_set(v___f_1387_, 2, v___x_1386_);
v___x_1388_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___x_1384_, v___f_1379_, v___f_1380_, v___f_1381_, v___f_1382_, v___f_1383_, v___f_1387_, v___x_1386_, v_t_1371_);
v_a_1389_ = lean_ctor_get(v___x_1388_, 0);
lean_inc(v_a_1389_);
lean_dec(v___x_1388_);
v___y_1374_ = v_a_1389_;
goto v___jp_1373_;
v___jp_1373_:
{
lean_object* v_fst_1375_; 
v_fst_1375_ = lean_ctor_get(v___y_1374_, 0);
lean_inc(v_fst_1375_);
lean_dec_ref(v___y_1374_);
if (lean_obj_tag(v_fst_1375_) == 0)
{
uint8_t v___x_1376_; 
v___x_1376_ = 1;
return v___x_1376_;
}
else
{
lean_object* v_val_1377_; uint8_t v___x_1378_; 
v_val_1377_ = lean_ctor_get(v_fst_1375_, 0);
lean_inc(v_val_1377_);
lean_dec_ref_known(v_fst_1375_, 1);
v___x_1378_ = lean_unbox(v_val_1377_);
lean_dec(v_val_1377_);
return v___x_1378_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_all___redArg___boxed(lean_object* v_t_1390_, lean_object* v_p_1391_){
_start:
{
uint8_t v_res_1392_; lean_object* v_r_1393_; 
v_res_1392_ = l_Std_TreeSet_all___redArg(v_t_1390_, v_p_1391_);
v_r_1393_ = lean_box(v_res_1392_);
return v_r_1393_;
}
}
LEAN_EXPORT uint8_t l_Std_TreeSet_all(lean_object* v_00_u03b1_1394_, lean_object* v_cmp_1395_, lean_object* v_t_1396_, lean_object* v_p_1397_){
_start:
{
lean_object* v___y_1399_; lean_object* v___f_1404_; lean_object* v___f_1405_; lean_object* v___f_1406_; lean_object* v___f_1407_; lean_object* v___f_1408_; lean_object* v___x_1409_; lean_object* v___x_1410_; lean_object* v___x_1411_; lean_object* v___f_1412_; lean_object* v___x_1413_; lean_object* v_a_1414_; 
v___f_1404_ = ((lean_object*)(l_Std_TreeSet_foldr___redArg___closed__2));
v___f_1405_ = ((lean_object*)(l_Std_TreeSet_foldr___redArg___closed__3));
v___f_1406_ = ((lean_object*)(l_Std_TreeSet_foldr___redArg___closed__4));
v___f_1407_ = ((lean_object*)(l_Std_TreeSet_foldr___redArg___closed__5));
v___f_1408_ = ((lean_object*)(l_Std_TreeSet_foldr___redArg___closed__6));
v___x_1409_ = ((lean_object*)(l_Std_TreeSet_foldr___redArg___closed__7));
v___x_1410_ = lean_box(0);
v___x_1411_ = ((lean_object*)(l_Std_TreeSet_any___redArg___closed__0));
v___f_1412_ = lean_alloc_closure((void*)(l_Std_TreeSet_all___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_1412_, 0, v_p_1397_);
lean_closure_set(v___f_1412_, 1, v___x_1410_);
lean_closure_set(v___f_1412_, 2, v___x_1411_);
v___x_1413_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___x_1409_, v___f_1404_, v___f_1405_, v___f_1406_, v___f_1407_, v___f_1408_, v___f_1412_, v___x_1411_, v_t_1396_);
v_a_1414_ = lean_ctor_get(v___x_1413_, 0);
lean_inc(v_a_1414_);
lean_dec(v___x_1413_);
v___y_1399_ = v_a_1414_;
goto v___jp_1398_;
v___jp_1398_:
{
lean_object* v_fst_1400_; 
v_fst_1400_ = lean_ctor_get(v___y_1399_, 0);
lean_inc(v_fst_1400_);
lean_dec_ref(v___y_1399_);
if (lean_obj_tag(v_fst_1400_) == 0)
{
uint8_t v___x_1401_; 
v___x_1401_ = 1;
return v___x_1401_;
}
else
{
lean_object* v_val_1402_; uint8_t v___x_1403_; 
v_val_1402_ = lean_ctor_get(v_fst_1400_, 0);
lean_inc(v_val_1402_);
lean_dec_ref_known(v_fst_1400_, 1);
v___x_1403_ = lean_unbox(v_val_1402_);
lean_dec(v_val_1402_);
return v___x_1403_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_all___boxed(lean_object* v_00_u03b1_1415_, lean_object* v_cmp_1416_, lean_object* v_t_1417_, lean_object* v_p_1418_){
_start:
{
uint8_t v_res_1419_; lean_object* v_r_1420_; 
v_res_1419_ = l_Std_TreeSet_all(v_00_u03b1_1415_, v_cmp_1416_, v_t_1417_, v_p_1418_);
lean_dec_ref(v_cmp_1416_);
v_r_1420_ = lean_box(v_res_1419_);
return v_r_1420_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_toList___redArg___lam__0(lean_object* v_x1_1421_, lean_object* v_x2_1422_, lean_object* v_x3_1423_){
_start:
{
lean_object* v___x_1424_; 
v___x_1424_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1424_, 0, v_x1_1421_);
lean_ctor_set(v___x_1424_, 1, v_x3_1423_);
return v___x_1424_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_toList___redArg(lean_object* v_t_1426_){
_start:
{
lean_object* v___f_1427_; lean_object* v___x_1428_; lean_object* v___f_1429_; lean_object* v___f_1430_; lean_object* v___f_1431_; lean_object* v___f_1432_; lean_object* v___f_1433_; lean_object* v___x_1434_; lean_object* v___x_1435_; 
v___f_1427_ = ((lean_object*)(l_Std_TreeSet_toList___redArg___closed__0));
v___x_1428_ = lean_box(0);
v___f_1429_ = ((lean_object*)(l_Std_TreeSet_foldr___redArg___closed__2));
v___f_1430_ = ((lean_object*)(l_Std_TreeSet_foldr___redArg___closed__3));
v___f_1431_ = ((lean_object*)(l_Std_TreeSet_foldr___redArg___closed__4));
v___f_1432_ = ((lean_object*)(l_Std_TreeSet_foldr___redArg___closed__5));
v___f_1433_ = ((lean_object*)(l_Std_TreeSet_foldr___redArg___closed__6));
v___x_1434_ = ((lean_object*)(l_Std_TreeSet_foldr___redArg___closed__7));
v___x_1435_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v___x_1434_, v___f_1429_, v___f_1430_, v___f_1431_, v___f_1432_, v___f_1433_, v___f_1427_, v___x_1428_, v_t_1426_);
return v___x_1435_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_toList(lean_object* v_00_u03b1_1436_, lean_object* v_cmp_1437_, lean_object* v_t_1438_){
_start:
{
lean_object* v___f_1439_; lean_object* v___x_1440_; lean_object* v___f_1441_; lean_object* v___f_1442_; lean_object* v___f_1443_; lean_object* v___f_1444_; lean_object* v___f_1445_; lean_object* v___x_1446_; lean_object* v___x_1447_; 
v___f_1439_ = ((lean_object*)(l_Std_TreeSet_toList___redArg___closed__0));
v___x_1440_ = lean_box(0);
v___f_1441_ = ((lean_object*)(l_Std_TreeSet_foldr___redArg___closed__2));
v___f_1442_ = ((lean_object*)(l_Std_TreeSet_foldr___redArg___closed__3));
v___f_1443_ = ((lean_object*)(l_Std_TreeSet_foldr___redArg___closed__4));
v___f_1444_ = ((lean_object*)(l_Std_TreeSet_foldr___redArg___closed__5));
v___f_1445_ = ((lean_object*)(l_Std_TreeSet_foldr___redArg___closed__6));
v___x_1446_ = ((lean_object*)(l_Std_TreeSet_foldr___redArg___closed__7));
v___x_1447_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v___x_1446_, v___f_1441_, v___f_1442_, v___f_1443_, v___f_1444_, v___f_1445_, v___f_1439_, v___x_1440_, v_t_1438_);
return v___x_1447_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_toList___boxed(lean_object* v_00_u03b1_1448_, lean_object* v_cmp_1449_, lean_object* v_t_1450_){
_start:
{
lean_object* v_res_1451_; 
v_res_1451_ = l_Std_TreeSet_toList(v_00_u03b1_1448_, v_cmp_1449_, v_t_1450_);
lean_dec_ref(v_cmp_1449_);
return v_res_1451_;
}
}
static lean_object* _init_l_Std_TreeSet_ofList___auto__1(void){
_start:
{
lean_object* v___x_1452_; 
v___x_1452_ = lean_obj_once(&l_Std_TreeSet___auto__1___closed__25, &l_Std_TreeSet___auto__1___closed__25_once, _init_l_Std_TreeSet___auto__1___closed__25);
return v___x_1452_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Std_TreeSet_ofList_spec__1___redArg(lean_object* v_cmp_1453_, lean_object* v_k_1454_, lean_object* v_v_1455_, lean_object* v_t_1456_){
_start:
{
if (lean_obj_tag(v_t_1456_) == 0)
{
lean_object* v_size_1457_; lean_object* v_k_1458_; lean_object* v_v_1459_; lean_object* v_l_1460_; lean_object* v_r_1461_; lean_object* v___x_1463_; uint8_t v_isShared_1464_; uint8_t v_isSharedCheck_1742_; 
v_size_1457_ = lean_ctor_get(v_t_1456_, 0);
v_k_1458_ = lean_ctor_get(v_t_1456_, 1);
v_v_1459_ = lean_ctor_get(v_t_1456_, 2);
v_l_1460_ = lean_ctor_get(v_t_1456_, 3);
v_r_1461_ = lean_ctor_get(v_t_1456_, 4);
v_isSharedCheck_1742_ = !lean_is_exclusive(v_t_1456_);
if (v_isSharedCheck_1742_ == 0)
{
v___x_1463_ = v_t_1456_;
v_isShared_1464_ = v_isSharedCheck_1742_;
goto v_resetjp_1462_;
}
else
{
lean_inc(v_r_1461_);
lean_inc(v_l_1460_);
lean_inc(v_v_1459_);
lean_inc(v_k_1458_);
lean_inc(v_size_1457_);
lean_dec(v_t_1456_);
v___x_1463_ = lean_box(0);
v_isShared_1464_ = v_isSharedCheck_1742_;
goto v_resetjp_1462_;
}
v_resetjp_1462_:
{
lean_object* v___x_1465_; uint8_t v___x_1466_; 
lean_inc_ref(v_cmp_1453_);
lean_inc(v_k_1458_);
lean_inc(v_k_1454_);
v___x_1465_ = lean_apply_2(v_cmp_1453_, v_k_1454_, v_k_1458_);
v___x_1466_ = lean_unbox(v___x_1465_);
switch(v___x_1466_)
{
case 0:
{
lean_object* v_impl_1467_; lean_object* v___x_1468_; 
lean_dec(v_size_1457_);
v_impl_1467_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Std_TreeSet_ofList_spec__1___redArg(v_cmp_1453_, v_k_1454_, v_v_1455_, v_l_1460_);
v___x_1468_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_r_1461_) == 0)
{
lean_object* v_size_1469_; lean_object* v_size_1470_; lean_object* v_k_1471_; lean_object* v_v_1472_; lean_object* v_l_1473_; lean_object* v_r_1474_; lean_object* v___x_1475_; lean_object* v___x_1476_; uint8_t v___x_1477_; 
v_size_1469_ = lean_ctor_get(v_r_1461_, 0);
v_size_1470_ = lean_ctor_get(v_impl_1467_, 0);
v_k_1471_ = lean_ctor_get(v_impl_1467_, 1);
v_v_1472_ = lean_ctor_get(v_impl_1467_, 2);
v_l_1473_ = lean_ctor_get(v_impl_1467_, 3);
v_r_1474_ = lean_ctor_get(v_impl_1467_, 4);
lean_inc(v_r_1474_);
v___x_1475_ = lean_unsigned_to_nat(3u);
v___x_1476_ = lean_nat_mul(v___x_1475_, v_size_1469_);
v___x_1477_ = lean_nat_dec_lt(v___x_1476_, v_size_1470_);
lean_dec(v___x_1476_);
if (v___x_1477_ == 0)
{
lean_object* v___x_1478_; lean_object* v___x_1479_; lean_object* v___x_1481_; 
lean_dec(v_r_1474_);
v___x_1478_ = lean_nat_add(v___x_1468_, v_size_1470_);
v___x_1479_ = lean_nat_add(v___x_1478_, v_size_1469_);
lean_dec(v___x_1478_);
if (v_isShared_1464_ == 0)
{
lean_ctor_set(v___x_1463_, 3, v_impl_1467_);
lean_ctor_set(v___x_1463_, 0, v___x_1479_);
v___x_1481_ = v___x_1463_;
goto v_reusejp_1480_;
}
else
{
lean_object* v_reuseFailAlloc_1482_; 
v_reuseFailAlloc_1482_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1482_, 0, v___x_1479_);
lean_ctor_set(v_reuseFailAlloc_1482_, 1, v_k_1458_);
lean_ctor_set(v_reuseFailAlloc_1482_, 2, v_v_1459_);
lean_ctor_set(v_reuseFailAlloc_1482_, 3, v_impl_1467_);
lean_ctor_set(v_reuseFailAlloc_1482_, 4, v_r_1461_);
v___x_1481_ = v_reuseFailAlloc_1482_;
goto v_reusejp_1480_;
}
v_reusejp_1480_:
{
return v___x_1481_;
}
}
else
{
lean_object* v___x_1484_; uint8_t v_isShared_1485_; uint8_t v_isSharedCheck_1548_; 
lean_inc(v_l_1473_);
lean_inc(v_v_1472_);
lean_inc(v_k_1471_);
lean_inc(v_size_1470_);
v_isSharedCheck_1548_ = !lean_is_exclusive(v_impl_1467_);
if (v_isSharedCheck_1548_ == 0)
{
lean_object* v_unused_1549_; lean_object* v_unused_1550_; lean_object* v_unused_1551_; lean_object* v_unused_1552_; lean_object* v_unused_1553_; 
v_unused_1549_ = lean_ctor_get(v_impl_1467_, 4);
lean_dec(v_unused_1549_);
v_unused_1550_ = lean_ctor_get(v_impl_1467_, 3);
lean_dec(v_unused_1550_);
v_unused_1551_ = lean_ctor_get(v_impl_1467_, 2);
lean_dec(v_unused_1551_);
v_unused_1552_ = lean_ctor_get(v_impl_1467_, 1);
lean_dec(v_unused_1552_);
v_unused_1553_ = lean_ctor_get(v_impl_1467_, 0);
lean_dec(v_unused_1553_);
v___x_1484_ = v_impl_1467_;
v_isShared_1485_ = v_isSharedCheck_1548_;
goto v_resetjp_1483_;
}
else
{
lean_dec(v_impl_1467_);
v___x_1484_ = lean_box(0);
v_isShared_1485_ = v_isSharedCheck_1548_;
goto v_resetjp_1483_;
}
v_resetjp_1483_:
{
lean_object* v_size_1486_; lean_object* v_size_1487_; lean_object* v_k_1488_; lean_object* v_v_1489_; lean_object* v_l_1490_; lean_object* v_r_1491_; lean_object* v___x_1492_; lean_object* v___x_1493_; uint8_t v___x_1494_; 
v_size_1486_ = lean_ctor_get(v_l_1473_, 0);
v_size_1487_ = lean_ctor_get(v_r_1474_, 0);
v_k_1488_ = lean_ctor_get(v_r_1474_, 1);
v_v_1489_ = lean_ctor_get(v_r_1474_, 2);
v_l_1490_ = lean_ctor_get(v_r_1474_, 3);
v_r_1491_ = lean_ctor_get(v_r_1474_, 4);
v___x_1492_ = lean_unsigned_to_nat(2u);
v___x_1493_ = lean_nat_mul(v___x_1492_, v_size_1486_);
v___x_1494_ = lean_nat_dec_lt(v_size_1487_, v___x_1493_);
lean_dec(v___x_1493_);
if (v___x_1494_ == 0)
{
lean_object* v___x_1496_; uint8_t v_isShared_1497_; uint8_t v_isSharedCheck_1523_; 
lean_inc(v_r_1491_);
lean_inc(v_l_1490_);
lean_inc(v_v_1489_);
lean_inc(v_k_1488_);
v_isSharedCheck_1523_ = !lean_is_exclusive(v_r_1474_);
if (v_isSharedCheck_1523_ == 0)
{
lean_object* v_unused_1524_; lean_object* v_unused_1525_; lean_object* v_unused_1526_; lean_object* v_unused_1527_; lean_object* v_unused_1528_; 
v_unused_1524_ = lean_ctor_get(v_r_1474_, 4);
lean_dec(v_unused_1524_);
v_unused_1525_ = lean_ctor_get(v_r_1474_, 3);
lean_dec(v_unused_1525_);
v_unused_1526_ = lean_ctor_get(v_r_1474_, 2);
lean_dec(v_unused_1526_);
v_unused_1527_ = lean_ctor_get(v_r_1474_, 1);
lean_dec(v_unused_1527_);
v_unused_1528_ = lean_ctor_get(v_r_1474_, 0);
lean_dec(v_unused_1528_);
v___x_1496_ = v_r_1474_;
v_isShared_1497_ = v_isSharedCheck_1523_;
goto v_resetjp_1495_;
}
else
{
lean_dec(v_r_1474_);
v___x_1496_ = lean_box(0);
v_isShared_1497_ = v_isSharedCheck_1523_;
goto v_resetjp_1495_;
}
v_resetjp_1495_:
{
lean_object* v___x_1498_; lean_object* v___x_1499_; lean_object* v___y_1501_; lean_object* v___y_1502_; lean_object* v___y_1503_; lean_object* v___x_1511_; lean_object* v___y_1513_; 
v___x_1498_ = lean_nat_add(v___x_1468_, v_size_1470_);
lean_dec(v_size_1470_);
v___x_1499_ = lean_nat_add(v___x_1498_, v_size_1469_);
lean_dec(v___x_1498_);
v___x_1511_ = lean_nat_add(v___x_1468_, v_size_1486_);
if (lean_obj_tag(v_l_1490_) == 0)
{
lean_object* v_size_1521_; 
v_size_1521_ = lean_ctor_get(v_l_1490_, 0);
lean_inc(v_size_1521_);
v___y_1513_ = v_size_1521_;
goto v___jp_1512_;
}
else
{
lean_object* v___x_1522_; 
v___x_1522_ = lean_unsigned_to_nat(0u);
v___y_1513_ = v___x_1522_;
goto v___jp_1512_;
}
v___jp_1500_:
{
lean_object* v___x_1504_; lean_object* v___x_1506_; 
v___x_1504_ = lean_nat_add(v___y_1501_, v___y_1503_);
lean_dec(v___y_1503_);
lean_dec(v___y_1501_);
if (v_isShared_1497_ == 0)
{
lean_ctor_set(v___x_1496_, 4, v_r_1461_);
lean_ctor_set(v___x_1496_, 3, v_r_1491_);
lean_ctor_set(v___x_1496_, 2, v_v_1459_);
lean_ctor_set(v___x_1496_, 1, v_k_1458_);
lean_ctor_set(v___x_1496_, 0, v___x_1504_);
v___x_1506_ = v___x_1496_;
goto v_reusejp_1505_;
}
else
{
lean_object* v_reuseFailAlloc_1510_; 
v_reuseFailAlloc_1510_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1510_, 0, v___x_1504_);
lean_ctor_set(v_reuseFailAlloc_1510_, 1, v_k_1458_);
lean_ctor_set(v_reuseFailAlloc_1510_, 2, v_v_1459_);
lean_ctor_set(v_reuseFailAlloc_1510_, 3, v_r_1491_);
lean_ctor_set(v_reuseFailAlloc_1510_, 4, v_r_1461_);
v___x_1506_ = v_reuseFailAlloc_1510_;
goto v_reusejp_1505_;
}
v_reusejp_1505_:
{
lean_object* v___x_1508_; 
if (v_isShared_1485_ == 0)
{
lean_ctor_set(v___x_1484_, 4, v___x_1506_);
lean_ctor_set(v___x_1484_, 3, v___y_1502_);
lean_ctor_set(v___x_1484_, 2, v_v_1489_);
lean_ctor_set(v___x_1484_, 1, v_k_1488_);
lean_ctor_set(v___x_1484_, 0, v___x_1499_);
v___x_1508_ = v___x_1484_;
goto v_reusejp_1507_;
}
else
{
lean_object* v_reuseFailAlloc_1509_; 
v_reuseFailAlloc_1509_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1509_, 0, v___x_1499_);
lean_ctor_set(v_reuseFailAlloc_1509_, 1, v_k_1488_);
lean_ctor_set(v_reuseFailAlloc_1509_, 2, v_v_1489_);
lean_ctor_set(v_reuseFailAlloc_1509_, 3, v___y_1502_);
lean_ctor_set(v_reuseFailAlloc_1509_, 4, v___x_1506_);
v___x_1508_ = v_reuseFailAlloc_1509_;
goto v_reusejp_1507_;
}
v_reusejp_1507_:
{
return v___x_1508_;
}
}
}
v___jp_1512_:
{
lean_object* v___x_1514_; lean_object* v___x_1516_; 
v___x_1514_ = lean_nat_add(v___x_1511_, v___y_1513_);
lean_dec(v___y_1513_);
lean_dec(v___x_1511_);
if (v_isShared_1464_ == 0)
{
lean_ctor_set(v___x_1463_, 4, v_l_1490_);
lean_ctor_set(v___x_1463_, 3, v_l_1473_);
lean_ctor_set(v___x_1463_, 2, v_v_1472_);
lean_ctor_set(v___x_1463_, 1, v_k_1471_);
lean_ctor_set(v___x_1463_, 0, v___x_1514_);
v___x_1516_ = v___x_1463_;
goto v_reusejp_1515_;
}
else
{
lean_object* v_reuseFailAlloc_1520_; 
v_reuseFailAlloc_1520_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1520_, 0, v___x_1514_);
lean_ctor_set(v_reuseFailAlloc_1520_, 1, v_k_1471_);
lean_ctor_set(v_reuseFailAlloc_1520_, 2, v_v_1472_);
lean_ctor_set(v_reuseFailAlloc_1520_, 3, v_l_1473_);
lean_ctor_set(v_reuseFailAlloc_1520_, 4, v_l_1490_);
v___x_1516_ = v_reuseFailAlloc_1520_;
goto v_reusejp_1515_;
}
v_reusejp_1515_:
{
lean_object* v___x_1517_; 
v___x_1517_ = lean_nat_add(v___x_1468_, v_size_1469_);
if (lean_obj_tag(v_r_1491_) == 0)
{
lean_object* v_size_1518_; 
v_size_1518_ = lean_ctor_get(v_r_1491_, 0);
lean_inc(v_size_1518_);
v___y_1501_ = v___x_1517_;
v___y_1502_ = v___x_1516_;
v___y_1503_ = v_size_1518_;
goto v___jp_1500_;
}
else
{
lean_object* v___x_1519_; 
v___x_1519_ = lean_unsigned_to_nat(0u);
v___y_1501_ = v___x_1517_;
v___y_1502_ = v___x_1516_;
v___y_1503_ = v___x_1519_;
goto v___jp_1500_;
}
}
}
}
}
else
{
lean_object* v___x_1529_; lean_object* v___x_1530_; lean_object* v___x_1531_; lean_object* v___x_1532_; lean_object* v___x_1534_; 
lean_del_object(v___x_1463_);
v___x_1529_ = lean_nat_add(v___x_1468_, v_size_1470_);
lean_dec(v_size_1470_);
v___x_1530_ = lean_nat_add(v___x_1529_, v_size_1469_);
lean_dec(v___x_1529_);
v___x_1531_ = lean_nat_add(v___x_1468_, v_size_1469_);
v___x_1532_ = lean_nat_add(v___x_1531_, v_size_1487_);
lean_dec(v___x_1531_);
lean_inc_ref(v_r_1461_);
if (v_isShared_1485_ == 0)
{
lean_ctor_set(v___x_1484_, 4, v_r_1461_);
lean_ctor_set(v___x_1484_, 3, v_r_1474_);
lean_ctor_set(v___x_1484_, 2, v_v_1459_);
lean_ctor_set(v___x_1484_, 1, v_k_1458_);
lean_ctor_set(v___x_1484_, 0, v___x_1532_);
v___x_1534_ = v___x_1484_;
goto v_reusejp_1533_;
}
else
{
lean_object* v_reuseFailAlloc_1547_; 
v_reuseFailAlloc_1547_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1547_, 0, v___x_1532_);
lean_ctor_set(v_reuseFailAlloc_1547_, 1, v_k_1458_);
lean_ctor_set(v_reuseFailAlloc_1547_, 2, v_v_1459_);
lean_ctor_set(v_reuseFailAlloc_1547_, 3, v_r_1474_);
lean_ctor_set(v_reuseFailAlloc_1547_, 4, v_r_1461_);
v___x_1534_ = v_reuseFailAlloc_1547_;
goto v_reusejp_1533_;
}
v_reusejp_1533_:
{
lean_object* v___x_1536_; uint8_t v_isShared_1537_; uint8_t v_isSharedCheck_1541_; 
v_isSharedCheck_1541_ = !lean_is_exclusive(v_r_1461_);
if (v_isSharedCheck_1541_ == 0)
{
lean_object* v_unused_1542_; lean_object* v_unused_1543_; lean_object* v_unused_1544_; lean_object* v_unused_1545_; lean_object* v_unused_1546_; 
v_unused_1542_ = lean_ctor_get(v_r_1461_, 4);
lean_dec(v_unused_1542_);
v_unused_1543_ = lean_ctor_get(v_r_1461_, 3);
lean_dec(v_unused_1543_);
v_unused_1544_ = lean_ctor_get(v_r_1461_, 2);
lean_dec(v_unused_1544_);
v_unused_1545_ = lean_ctor_get(v_r_1461_, 1);
lean_dec(v_unused_1545_);
v_unused_1546_ = lean_ctor_get(v_r_1461_, 0);
lean_dec(v_unused_1546_);
v___x_1536_ = v_r_1461_;
v_isShared_1537_ = v_isSharedCheck_1541_;
goto v_resetjp_1535_;
}
else
{
lean_dec(v_r_1461_);
v___x_1536_ = lean_box(0);
v_isShared_1537_ = v_isSharedCheck_1541_;
goto v_resetjp_1535_;
}
v_resetjp_1535_:
{
lean_object* v___x_1539_; 
if (v_isShared_1537_ == 0)
{
lean_ctor_set(v___x_1536_, 4, v___x_1534_);
lean_ctor_set(v___x_1536_, 3, v_l_1473_);
lean_ctor_set(v___x_1536_, 2, v_v_1472_);
lean_ctor_set(v___x_1536_, 1, v_k_1471_);
lean_ctor_set(v___x_1536_, 0, v___x_1530_);
v___x_1539_ = v___x_1536_;
goto v_reusejp_1538_;
}
else
{
lean_object* v_reuseFailAlloc_1540_; 
v_reuseFailAlloc_1540_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1540_, 0, v___x_1530_);
lean_ctor_set(v_reuseFailAlloc_1540_, 1, v_k_1471_);
lean_ctor_set(v_reuseFailAlloc_1540_, 2, v_v_1472_);
lean_ctor_set(v_reuseFailAlloc_1540_, 3, v_l_1473_);
lean_ctor_set(v_reuseFailAlloc_1540_, 4, v___x_1534_);
v___x_1539_ = v_reuseFailAlloc_1540_;
goto v_reusejp_1538_;
}
v_reusejp_1538_:
{
return v___x_1539_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_1554_; 
v_l_1554_ = lean_ctor_get(v_impl_1467_, 3);
if (lean_obj_tag(v_l_1554_) == 0)
{
lean_object* v_r_1555_; lean_object* v_k_1556_; lean_object* v_v_1557_; lean_object* v___x_1559_; uint8_t v_isShared_1560_; uint8_t v_isSharedCheck_1568_; 
lean_inc_ref(v_l_1554_);
v_r_1555_ = lean_ctor_get(v_impl_1467_, 4);
v_k_1556_ = lean_ctor_get(v_impl_1467_, 1);
v_v_1557_ = lean_ctor_get(v_impl_1467_, 2);
v_isSharedCheck_1568_ = !lean_is_exclusive(v_impl_1467_);
if (v_isSharedCheck_1568_ == 0)
{
lean_object* v_unused_1569_; lean_object* v_unused_1570_; 
v_unused_1569_ = lean_ctor_get(v_impl_1467_, 3);
lean_dec(v_unused_1569_);
v_unused_1570_ = lean_ctor_get(v_impl_1467_, 0);
lean_dec(v_unused_1570_);
v___x_1559_ = v_impl_1467_;
v_isShared_1560_ = v_isSharedCheck_1568_;
goto v_resetjp_1558_;
}
else
{
lean_inc(v_r_1555_);
lean_inc(v_v_1557_);
lean_inc(v_k_1556_);
lean_dec(v_impl_1467_);
v___x_1559_ = lean_box(0);
v_isShared_1560_ = v_isSharedCheck_1568_;
goto v_resetjp_1558_;
}
v_resetjp_1558_:
{
lean_object* v___x_1561_; lean_object* v___x_1563_; 
v___x_1561_ = lean_unsigned_to_nat(3u);
lean_inc(v_r_1555_);
if (v_isShared_1560_ == 0)
{
lean_ctor_set(v___x_1559_, 3, v_r_1555_);
lean_ctor_set(v___x_1559_, 2, v_v_1459_);
lean_ctor_set(v___x_1559_, 1, v_k_1458_);
lean_ctor_set(v___x_1559_, 0, v___x_1468_);
v___x_1563_ = v___x_1559_;
goto v_reusejp_1562_;
}
else
{
lean_object* v_reuseFailAlloc_1567_; 
v_reuseFailAlloc_1567_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1567_, 0, v___x_1468_);
lean_ctor_set(v_reuseFailAlloc_1567_, 1, v_k_1458_);
lean_ctor_set(v_reuseFailAlloc_1567_, 2, v_v_1459_);
lean_ctor_set(v_reuseFailAlloc_1567_, 3, v_r_1555_);
lean_ctor_set(v_reuseFailAlloc_1567_, 4, v_r_1555_);
v___x_1563_ = v_reuseFailAlloc_1567_;
goto v_reusejp_1562_;
}
v_reusejp_1562_:
{
lean_object* v___x_1565_; 
if (v_isShared_1464_ == 0)
{
lean_ctor_set(v___x_1463_, 4, v___x_1563_);
lean_ctor_set(v___x_1463_, 3, v_l_1554_);
lean_ctor_set(v___x_1463_, 2, v_v_1557_);
lean_ctor_set(v___x_1463_, 1, v_k_1556_);
lean_ctor_set(v___x_1463_, 0, v___x_1561_);
v___x_1565_ = v___x_1463_;
goto v_reusejp_1564_;
}
else
{
lean_object* v_reuseFailAlloc_1566_; 
v_reuseFailAlloc_1566_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1566_, 0, v___x_1561_);
lean_ctor_set(v_reuseFailAlloc_1566_, 1, v_k_1556_);
lean_ctor_set(v_reuseFailAlloc_1566_, 2, v_v_1557_);
lean_ctor_set(v_reuseFailAlloc_1566_, 3, v_l_1554_);
lean_ctor_set(v_reuseFailAlloc_1566_, 4, v___x_1563_);
v___x_1565_ = v_reuseFailAlloc_1566_;
goto v_reusejp_1564_;
}
v_reusejp_1564_:
{
return v___x_1565_;
}
}
}
}
else
{
lean_object* v_r_1571_; 
v_r_1571_ = lean_ctor_get(v_impl_1467_, 4);
lean_inc(v_r_1571_);
if (lean_obj_tag(v_r_1571_) == 0)
{
lean_object* v_k_1572_; lean_object* v_v_1573_; lean_object* v___x_1575_; uint8_t v_isShared_1576_; uint8_t v_isSharedCheck_1596_; 
lean_inc(v_l_1554_);
v_k_1572_ = lean_ctor_get(v_impl_1467_, 1);
v_v_1573_ = lean_ctor_get(v_impl_1467_, 2);
v_isSharedCheck_1596_ = !lean_is_exclusive(v_impl_1467_);
if (v_isSharedCheck_1596_ == 0)
{
lean_object* v_unused_1597_; lean_object* v_unused_1598_; lean_object* v_unused_1599_; 
v_unused_1597_ = lean_ctor_get(v_impl_1467_, 4);
lean_dec(v_unused_1597_);
v_unused_1598_ = lean_ctor_get(v_impl_1467_, 3);
lean_dec(v_unused_1598_);
v_unused_1599_ = lean_ctor_get(v_impl_1467_, 0);
lean_dec(v_unused_1599_);
v___x_1575_ = v_impl_1467_;
v_isShared_1576_ = v_isSharedCheck_1596_;
goto v_resetjp_1574_;
}
else
{
lean_inc(v_v_1573_);
lean_inc(v_k_1572_);
lean_dec(v_impl_1467_);
v___x_1575_ = lean_box(0);
v_isShared_1576_ = v_isSharedCheck_1596_;
goto v_resetjp_1574_;
}
v_resetjp_1574_:
{
lean_object* v_k_1577_; lean_object* v_v_1578_; lean_object* v___x_1580_; uint8_t v_isShared_1581_; uint8_t v_isSharedCheck_1592_; 
v_k_1577_ = lean_ctor_get(v_r_1571_, 1);
v_v_1578_ = lean_ctor_get(v_r_1571_, 2);
v_isSharedCheck_1592_ = !lean_is_exclusive(v_r_1571_);
if (v_isSharedCheck_1592_ == 0)
{
lean_object* v_unused_1593_; lean_object* v_unused_1594_; lean_object* v_unused_1595_; 
v_unused_1593_ = lean_ctor_get(v_r_1571_, 4);
lean_dec(v_unused_1593_);
v_unused_1594_ = lean_ctor_get(v_r_1571_, 3);
lean_dec(v_unused_1594_);
v_unused_1595_ = lean_ctor_get(v_r_1571_, 0);
lean_dec(v_unused_1595_);
v___x_1580_ = v_r_1571_;
v_isShared_1581_ = v_isSharedCheck_1592_;
goto v_resetjp_1579_;
}
else
{
lean_inc(v_v_1578_);
lean_inc(v_k_1577_);
lean_dec(v_r_1571_);
v___x_1580_ = lean_box(0);
v_isShared_1581_ = v_isSharedCheck_1592_;
goto v_resetjp_1579_;
}
v_resetjp_1579_:
{
lean_object* v___x_1582_; lean_object* v___x_1584_; 
v___x_1582_ = lean_unsigned_to_nat(3u);
if (v_isShared_1581_ == 0)
{
lean_ctor_set(v___x_1580_, 4, v_l_1554_);
lean_ctor_set(v___x_1580_, 3, v_l_1554_);
lean_ctor_set(v___x_1580_, 2, v_v_1573_);
lean_ctor_set(v___x_1580_, 1, v_k_1572_);
lean_ctor_set(v___x_1580_, 0, v___x_1468_);
v___x_1584_ = v___x_1580_;
goto v_reusejp_1583_;
}
else
{
lean_object* v_reuseFailAlloc_1591_; 
v_reuseFailAlloc_1591_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1591_, 0, v___x_1468_);
lean_ctor_set(v_reuseFailAlloc_1591_, 1, v_k_1572_);
lean_ctor_set(v_reuseFailAlloc_1591_, 2, v_v_1573_);
lean_ctor_set(v_reuseFailAlloc_1591_, 3, v_l_1554_);
lean_ctor_set(v_reuseFailAlloc_1591_, 4, v_l_1554_);
v___x_1584_ = v_reuseFailAlloc_1591_;
goto v_reusejp_1583_;
}
v_reusejp_1583_:
{
lean_object* v___x_1586_; 
if (v_isShared_1576_ == 0)
{
lean_ctor_set(v___x_1575_, 4, v_l_1554_);
lean_ctor_set(v___x_1575_, 2, v_v_1459_);
lean_ctor_set(v___x_1575_, 1, v_k_1458_);
lean_ctor_set(v___x_1575_, 0, v___x_1468_);
v___x_1586_ = v___x_1575_;
goto v_reusejp_1585_;
}
else
{
lean_object* v_reuseFailAlloc_1590_; 
v_reuseFailAlloc_1590_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1590_, 0, v___x_1468_);
lean_ctor_set(v_reuseFailAlloc_1590_, 1, v_k_1458_);
lean_ctor_set(v_reuseFailAlloc_1590_, 2, v_v_1459_);
lean_ctor_set(v_reuseFailAlloc_1590_, 3, v_l_1554_);
lean_ctor_set(v_reuseFailAlloc_1590_, 4, v_l_1554_);
v___x_1586_ = v_reuseFailAlloc_1590_;
goto v_reusejp_1585_;
}
v_reusejp_1585_:
{
lean_object* v___x_1588_; 
if (v_isShared_1464_ == 0)
{
lean_ctor_set(v___x_1463_, 4, v___x_1586_);
lean_ctor_set(v___x_1463_, 3, v___x_1584_);
lean_ctor_set(v___x_1463_, 2, v_v_1578_);
lean_ctor_set(v___x_1463_, 1, v_k_1577_);
lean_ctor_set(v___x_1463_, 0, v___x_1582_);
v___x_1588_ = v___x_1463_;
goto v_reusejp_1587_;
}
else
{
lean_object* v_reuseFailAlloc_1589_; 
v_reuseFailAlloc_1589_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1589_, 0, v___x_1582_);
lean_ctor_set(v_reuseFailAlloc_1589_, 1, v_k_1577_);
lean_ctor_set(v_reuseFailAlloc_1589_, 2, v_v_1578_);
lean_ctor_set(v_reuseFailAlloc_1589_, 3, v___x_1584_);
lean_ctor_set(v_reuseFailAlloc_1589_, 4, v___x_1586_);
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
lean_object* v___x_1600_; lean_object* v___x_1602_; 
v___x_1600_ = lean_unsigned_to_nat(2u);
if (v_isShared_1464_ == 0)
{
lean_ctor_set(v___x_1463_, 4, v_r_1571_);
lean_ctor_set(v___x_1463_, 3, v_impl_1467_);
lean_ctor_set(v___x_1463_, 0, v___x_1600_);
v___x_1602_ = v___x_1463_;
goto v_reusejp_1601_;
}
else
{
lean_object* v_reuseFailAlloc_1603_; 
v_reuseFailAlloc_1603_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1603_, 0, v___x_1600_);
lean_ctor_set(v_reuseFailAlloc_1603_, 1, v_k_1458_);
lean_ctor_set(v_reuseFailAlloc_1603_, 2, v_v_1459_);
lean_ctor_set(v_reuseFailAlloc_1603_, 3, v_impl_1467_);
lean_ctor_set(v_reuseFailAlloc_1603_, 4, v_r_1571_);
v___x_1602_ = v_reuseFailAlloc_1603_;
goto v_reusejp_1601_;
}
v_reusejp_1601_:
{
return v___x_1602_;
}
}
}
}
}
case 1:
{
lean_object* v___x_1605_; 
lean_dec(v_v_1459_);
lean_dec(v_k_1458_);
lean_dec_ref(v_cmp_1453_);
if (v_isShared_1464_ == 0)
{
lean_ctor_set(v___x_1463_, 2, v_v_1455_);
lean_ctor_set(v___x_1463_, 1, v_k_1454_);
v___x_1605_ = v___x_1463_;
goto v_reusejp_1604_;
}
else
{
lean_object* v_reuseFailAlloc_1606_; 
v_reuseFailAlloc_1606_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1606_, 0, v_size_1457_);
lean_ctor_set(v_reuseFailAlloc_1606_, 1, v_k_1454_);
lean_ctor_set(v_reuseFailAlloc_1606_, 2, v_v_1455_);
lean_ctor_set(v_reuseFailAlloc_1606_, 3, v_l_1460_);
lean_ctor_set(v_reuseFailAlloc_1606_, 4, v_r_1461_);
v___x_1605_ = v_reuseFailAlloc_1606_;
goto v_reusejp_1604_;
}
v_reusejp_1604_:
{
return v___x_1605_;
}
}
default: 
{
lean_object* v_impl_1607_; lean_object* v___x_1608_; 
lean_dec(v_size_1457_);
v_impl_1607_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Std_TreeSet_ofList_spec__1___redArg(v_cmp_1453_, v_k_1454_, v_v_1455_, v_r_1461_);
v___x_1608_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_l_1460_) == 0)
{
lean_object* v_size_1609_; lean_object* v_size_1610_; lean_object* v_k_1611_; lean_object* v_v_1612_; lean_object* v_l_1613_; lean_object* v_r_1614_; lean_object* v___x_1615_; lean_object* v___x_1616_; uint8_t v___x_1617_; 
v_size_1609_ = lean_ctor_get(v_l_1460_, 0);
v_size_1610_ = lean_ctor_get(v_impl_1607_, 0);
v_k_1611_ = lean_ctor_get(v_impl_1607_, 1);
v_v_1612_ = lean_ctor_get(v_impl_1607_, 2);
v_l_1613_ = lean_ctor_get(v_impl_1607_, 3);
lean_inc(v_l_1613_);
v_r_1614_ = lean_ctor_get(v_impl_1607_, 4);
v___x_1615_ = lean_unsigned_to_nat(3u);
v___x_1616_ = lean_nat_mul(v___x_1615_, v_size_1609_);
v___x_1617_ = lean_nat_dec_lt(v___x_1616_, v_size_1610_);
lean_dec(v___x_1616_);
if (v___x_1617_ == 0)
{
lean_object* v___x_1618_; lean_object* v___x_1619_; lean_object* v___x_1621_; 
lean_dec(v_l_1613_);
v___x_1618_ = lean_nat_add(v___x_1608_, v_size_1609_);
v___x_1619_ = lean_nat_add(v___x_1618_, v_size_1610_);
lean_dec(v___x_1618_);
if (v_isShared_1464_ == 0)
{
lean_ctor_set(v___x_1463_, 4, v_impl_1607_);
lean_ctor_set(v___x_1463_, 0, v___x_1619_);
v___x_1621_ = v___x_1463_;
goto v_reusejp_1620_;
}
else
{
lean_object* v_reuseFailAlloc_1622_; 
v_reuseFailAlloc_1622_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1622_, 0, v___x_1619_);
lean_ctor_set(v_reuseFailAlloc_1622_, 1, v_k_1458_);
lean_ctor_set(v_reuseFailAlloc_1622_, 2, v_v_1459_);
lean_ctor_set(v_reuseFailAlloc_1622_, 3, v_l_1460_);
lean_ctor_set(v_reuseFailAlloc_1622_, 4, v_impl_1607_);
v___x_1621_ = v_reuseFailAlloc_1622_;
goto v_reusejp_1620_;
}
v_reusejp_1620_:
{
return v___x_1621_;
}
}
else
{
lean_object* v___x_1624_; uint8_t v_isShared_1625_; uint8_t v_isSharedCheck_1686_; 
lean_inc(v_r_1614_);
lean_inc(v_v_1612_);
lean_inc(v_k_1611_);
lean_inc(v_size_1610_);
v_isSharedCheck_1686_ = !lean_is_exclusive(v_impl_1607_);
if (v_isSharedCheck_1686_ == 0)
{
lean_object* v_unused_1687_; lean_object* v_unused_1688_; lean_object* v_unused_1689_; lean_object* v_unused_1690_; lean_object* v_unused_1691_; 
v_unused_1687_ = lean_ctor_get(v_impl_1607_, 4);
lean_dec(v_unused_1687_);
v_unused_1688_ = lean_ctor_get(v_impl_1607_, 3);
lean_dec(v_unused_1688_);
v_unused_1689_ = lean_ctor_get(v_impl_1607_, 2);
lean_dec(v_unused_1689_);
v_unused_1690_ = lean_ctor_get(v_impl_1607_, 1);
lean_dec(v_unused_1690_);
v_unused_1691_ = lean_ctor_get(v_impl_1607_, 0);
lean_dec(v_unused_1691_);
v___x_1624_ = v_impl_1607_;
v_isShared_1625_ = v_isSharedCheck_1686_;
goto v_resetjp_1623_;
}
else
{
lean_dec(v_impl_1607_);
v___x_1624_ = lean_box(0);
v_isShared_1625_ = v_isSharedCheck_1686_;
goto v_resetjp_1623_;
}
v_resetjp_1623_:
{
lean_object* v_size_1626_; lean_object* v_k_1627_; lean_object* v_v_1628_; lean_object* v_l_1629_; lean_object* v_r_1630_; lean_object* v_size_1631_; lean_object* v___x_1632_; lean_object* v___x_1633_; uint8_t v___x_1634_; 
v_size_1626_ = lean_ctor_get(v_l_1613_, 0);
v_k_1627_ = lean_ctor_get(v_l_1613_, 1);
v_v_1628_ = lean_ctor_get(v_l_1613_, 2);
v_l_1629_ = lean_ctor_get(v_l_1613_, 3);
v_r_1630_ = lean_ctor_get(v_l_1613_, 4);
v_size_1631_ = lean_ctor_get(v_r_1614_, 0);
v___x_1632_ = lean_unsigned_to_nat(2u);
v___x_1633_ = lean_nat_mul(v___x_1632_, v_size_1631_);
v___x_1634_ = lean_nat_dec_lt(v_size_1626_, v___x_1633_);
lean_dec(v___x_1633_);
if (v___x_1634_ == 0)
{
lean_object* v___x_1636_; uint8_t v_isShared_1637_; uint8_t v_isSharedCheck_1662_; 
lean_inc(v_r_1630_);
lean_inc(v_l_1629_);
lean_inc(v_v_1628_);
lean_inc(v_k_1627_);
v_isSharedCheck_1662_ = !lean_is_exclusive(v_l_1613_);
if (v_isSharedCheck_1662_ == 0)
{
lean_object* v_unused_1663_; lean_object* v_unused_1664_; lean_object* v_unused_1665_; lean_object* v_unused_1666_; lean_object* v_unused_1667_; 
v_unused_1663_ = lean_ctor_get(v_l_1613_, 4);
lean_dec(v_unused_1663_);
v_unused_1664_ = lean_ctor_get(v_l_1613_, 3);
lean_dec(v_unused_1664_);
v_unused_1665_ = lean_ctor_get(v_l_1613_, 2);
lean_dec(v_unused_1665_);
v_unused_1666_ = lean_ctor_get(v_l_1613_, 1);
lean_dec(v_unused_1666_);
v_unused_1667_ = lean_ctor_get(v_l_1613_, 0);
lean_dec(v_unused_1667_);
v___x_1636_ = v_l_1613_;
v_isShared_1637_ = v_isSharedCheck_1662_;
goto v_resetjp_1635_;
}
else
{
lean_dec(v_l_1613_);
v___x_1636_ = lean_box(0);
v_isShared_1637_ = v_isSharedCheck_1662_;
goto v_resetjp_1635_;
}
v_resetjp_1635_:
{
lean_object* v___x_1638_; lean_object* v___x_1639_; lean_object* v___y_1641_; lean_object* v___y_1642_; lean_object* v___y_1643_; lean_object* v___y_1652_; 
v___x_1638_ = lean_nat_add(v___x_1608_, v_size_1609_);
v___x_1639_ = lean_nat_add(v___x_1638_, v_size_1610_);
lean_dec(v_size_1610_);
if (lean_obj_tag(v_l_1629_) == 0)
{
lean_object* v_size_1660_; 
v_size_1660_ = lean_ctor_get(v_l_1629_, 0);
lean_inc(v_size_1660_);
v___y_1652_ = v_size_1660_;
goto v___jp_1651_;
}
else
{
lean_object* v___x_1661_; 
v___x_1661_ = lean_unsigned_to_nat(0u);
v___y_1652_ = v___x_1661_;
goto v___jp_1651_;
}
v___jp_1640_:
{
lean_object* v___x_1644_; lean_object* v___x_1646_; 
v___x_1644_ = lean_nat_add(v___y_1642_, v___y_1643_);
lean_dec(v___y_1643_);
lean_dec(v___y_1642_);
if (v_isShared_1637_ == 0)
{
lean_ctor_set(v___x_1636_, 4, v_r_1614_);
lean_ctor_set(v___x_1636_, 3, v_r_1630_);
lean_ctor_set(v___x_1636_, 2, v_v_1612_);
lean_ctor_set(v___x_1636_, 1, v_k_1611_);
lean_ctor_set(v___x_1636_, 0, v___x_1644_);
v___x_1646_ = v___x_1636_;
goto v_reusejp_1645_;
}
else
{
lean_object* v_reuseFailAlloc_1650_; 
v_reuseFailAlloc_1650_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1650_, 0, v___x_1644_);
lean_ctor_set(v_reuseFailAlloc_1650_, 1, v_k_1611_);
lean_ctor_set(v_reuseFailAlloc_1650_, 2, v_v_1612_);
lean_ctor_set(v_reuseFailAlloc_1650_, 3, v_r_1630_);
lean_ctor_set(v_reuseFailAlloc_1650_, 4, v_r_1614_);
v___x_1646_ = v_reuseFailAlloc_1650_;
goto v_reusejp_1645_;
}
v_reusejp_1645_:
{
lean_object* v___x_1648_; 
if (v_isShared_1625_ == 0)
{
lean_ctor_set(v___x_1624_, 4, v___x_1646_);
lean_ctor_set(v___x_1624_, 3, v___y_1641_);
lean_ctor_set(v___x_1624_, 2, v_v_1628_);
lean_ctor_set(v___x_1624_, 1, v_k_1627_);
lean_ctor_set(v___x_1624_, 0, v___x_1639_);
v___x_1648_ = v___x_1624_;
goto v_reusejp_1647_;
}
else
{
lean_object* v_reuseFailAlloc_1649_; 
v_reuseFailAlloc_1649_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1649_, 0, v___x_1639_);
lean_ctor_set(v_reuseFailAlloc_1649_, 1, v_k_1627_);
lean_ctor_set(v_reuseFailAlloc_1649_, 2, v_v_1628_);
lean_ctor_set(v_reuseFailAlloc_1649_, 3, v___y_1641_);
lean_ctor_set(v_reuseFailAlloc_1649_, 4, v___x_1646_);
v___x_1648_ = v_reuseFailAlloc_1649_;
goto v_reusejp_1647_;
}
v_reusejp_1647_:
{
return v___x_1648_;
}
}
}
v___jp_1651_:
{
lean_object* v___x_1653_; lean_object* v___x_1655_; 
v___x_1653_ = lean_nat_add(v___x_1638_, v___y_1652_);
lean_dec(v___y_1652_);
lean_dec(v___x_1638_);
if (v_isShared_1464_ == 0)
{
lean_ctor_set(v___x_1463_, 4, v_l_1629_);
lean_ctor_set(v___x_1463_, 0, v___x_1653_);
v___x_1655_ = v___x_1463_;
goto v_reusejp_1654_;
}
else
{
lean_object* v_reuseFailAlloc_1659_; 
v_reuseFailAlloc_1659_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1659_, 0, v___x_1653_);
lean_ctor_set(v_reuseFailAlloc_1659_, 1, v_k_1458_);
lean_ctor_set(v_reuseFailAlloc_1659_, 2, v_v_1459_);
lean_ctor_set(v_reuseFailAlloc_1659_, 3, v_l_1460_);
lean_ctor_set(v_reuseFailAlloc_1659_, 4, v_l_1629_);
v___x_1655_ = v_reuseFailAlloc_1659_;
goto v_reusejp_1654_;
}
v_reusejp_1654_:
{
lean_object* v___x_1656_; 
v___x_1656_ = lean_nat_add(v___x_1608_, v_size_1631_);
if (lean_obj_tag(v_r_1630_) == 0)
{
lean_object* v_size_1657_; 
v_size_1657_ = lean_ctor_get(v_r_1630_, 0);
lean_inc(v_size_1657_);
v___y_1641_ = v___x_1655_;
v___y_1642_ = v___x_1656_;
v___y_1643_ = v_size_1657_;
goto v___jp_1640_;
}
else
{
lean_object* v___x_1658_; 
v___x_1658_ = lean_unsigned_to_nat(0u);
v___y_1641_ = v___x_1655_;
v___y_1642_ = v___x_1656_;
v___y_1643_ = v___x_1658_;
goto v___jp_1640_;
}
}
}
}
}
else
{
lean_object* v___x_1668_; lean_object* v___x_1669_; lean_object* v___x_1670_; lean_object* v___x_1672_; 
lean_del_object(v___x_1463_);
v___x_1668_ = lean_nat_add(v___x_1608_, v_size_1609_);
v___x_1669_ = lean_nat_add(v___x_1668_, v_size_1610_);
lean_dec(v_size_1610_);
v___x_1670_ = lean_nat_add(v___x_1668_, v_size_1626_);
lean_dec(v___x_1668_);
lean_inc_ref(v_l_1460_);
if (v_isShared_1625_ == 0)
{
lean_ctor_set(v___x_1624_, 4, v_l_1613_);
lean_ctor_set(v___x_1624_, 3, v_l_1460_);
lean_ctor_set(v___x_1624_, 2, v_v_1459_);
lean_ctor_set(v___x_1624_, 1, v_k_1458_);
lean_ctor_set(v___x_1624_, 0, v___x_1670_);
v___x_1672_ = v___x_1624_;
goto v_reusejp_1671_;
}
else
{
lean_object* v_reuseFailAlloc_1685_; 
v_reuseFailAlloc_1685_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1685_, 0, v___x_1670_);
lean_ctor_set(v_reuseFailAlloc_1685_, 1, v_k_1458_);
lean_ctor_set(v_reuseFailAlloc_1685_, 2, v_v_1459_);
lean_ctor_set(v_reuseFailAlloc_1685_, 3, v_l_1460_);
lean_ctor_set(v_reuseFailAlloc_1685_, 4, v_l_1613_);
v___x_1672_ = v_reuseFailAlloc_1685_;
goto v_reusejp_1671_;
}
v_reusejp_1671_:
{
lean_object* v___x_1674_; uint8_t v_isShared_1675_; uint8_t v_isSharedCheck_1679_; 
v_isSharedCheck_1679_ = !lean_is_exclusive(v_l_1460_);
if (v_isSharedCheck_1679_ == 0)
{
lean_object* v_unused_1680_; lean_object* v_unused_1681_; lean_object* v_unused_1682_; lean_object* v_unused_1683_; lean_object* v_unused_1684_; 
v_unused_1680_ = lean_ctor_get(v_l_1460_, 4);
lean_dec(v_unused_1680_);
v_unused_1681_ = lean_ctor_get(v_l_1460_, 3);
lean_dec(v_unused_1681_);
v_unused_1682_ = lean_ctor_get(v_l_1460_, 2);
lean_dec(v_unused_1682_);
v_unused_1683_ = lean_ctor_get(v_l_1460_, 1);
lean_dec(v_unused_1683_);
v_unused_1684_ = lean_ctor_get(v_l_1460_, 0);
lean_dec(v_unused_1684_);
v___x_1674_ = v_l_1460_;
v_isShared_1675_ = v_isSharedCheck_1679_;
goto v_resetjp_1673_;
}
else
{
lean_dec(v_l_1460_);
v___x_1674_ = lean_box(0);
v_isShared_1675_ = v_isSharedCheck_1679_;
goto v_resetjp_1673_;
}
v_resetjp_1673_:
{
lean_object* v___x_1677_; 
if (v_isShared_1675_ == 0)
{
lean_ctor_set(v___x_1674_, 4, v_r_1614_);
lean_ctor_set(v___x_1674_, 3, v___x_1672_);
lean_ctor_set(v___x_1674_, 2, v_v_1612_);
lean_ctor_set(v___x_1674_, 1, v_k_1611_);
lean_ctor_set(v___x_1674_, 0, v___x_1669_);
v___x_1677_ = v___x_1674_;
goto v_reusejp_1676_;
}
else
{
lean_object* v_reuseFailAlloc_1678_; 
v_reuseFailAlloc_1678_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1678_, 0, v___x_1669_);
lean_ctor_set(v_reuseFailAlloc_1678_, 1, v_k_1611_);
lean_ctor_set(v_reuseFailAlloc_1678_, 2, v_v_1612_);
lean_ctor_set(v_reuseFailAlloc_1678_, 3, v___x_1672_);
lean_ctor_set(v_reuseFailAlloc_1678_, 4, v_r_1614_);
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
}
else
{
lean_object* v_l_1692_; 
v_l_1692_ = lean_ctor_get(v_impl_1607_, 3);
lean_inc(v_l_1692_);
if (lean_obj_tag(v_l_1692_) == 0)
{
lean_object* v_r_1693_; lean_object* v_k_1694_; lean_object* v_v_1695_; lean_object* v___x_1697_; uint8_t v_isShared_1698_; uint8_t v_isSharedCheck_1718_; 
v_r_1693_ = lean_ctor_get(v_impl_1607_, 4);
v_k_1694_ = lean_ctor_get(v_impl_1607_, 1);
v_v_1695_ = lean_ctor_get(v_impl_1607_, 2);
v_isSharedCheck_1718_ = !lean_is_exclusive(v_impl_1607_);
if (v_isSharedCheck_1718_ == 0)
{
lean_object* v_unused_1719_; lean_object* v_unused_1720_; 
v_unused_1719_ = lean_ctor_get(v_impl_1607_, 3);
lean_dec(v_unused_1719_);
v_unused_1720_ = lean_ctor_get(v_impl_1607_, 0);
lean_dec(v_unused_1720_);
v___x_1697_ = v_impl_1607_;
v_isShared_1698_ = v_isSharedCheck_1718_;
goto v_resetjp_1696_;
}
else
{
lean_inc(v_r_1693_);
lean_inc(v_v_1695_);
lean_inc(v_k_1694_);
lean_dec(v_impl_1607_);
v___x_1697_ = lean_box(0);
v_isShared_1698_ = v_isSharedCheck_1718_;
goto v_resetjp_1696_;
}
v_resetjp_1696_:
{
lean_object* v_k_1699_; lean_object* v_v_1700_; lean_object* v___x_1702_; uint8_t v_isShared_1703_; uint8_t v_isSharedCheck_1714_; 
v_k_1699_ = lean_ctor_get(v_l_1692_, 1);
v_v_1700_ = lean_ctor_get(v_l_1692_, 2);
v_isSharedCheck_1714_ = !lean_is_exclusive(v_l_1692_);
if (v_isSharedCheck_1714_ == 0)
{
lean_object* v_unused_1715_; lean_object* v_unused_1716_; lean_object* v_unused_1717_; 
v_unused_1715_ = lean_ctor_get(v_l_1692_, 4);
lean_dec(v_unused_1715_);
v_unused_1716_ = lean_ctor_get(v_l_1692_, 3);
lean_dec(v_unused_1716_);
v_unused_1717_ = lean_ctor_get(v_l_1692_, 0);
lean_dec(v_unused_1717_);
v___x_1702_ = v_l_1692_;
v_isShared_1703_ = v_isSharedCheck_1714_;
goto v_resetjp_1701_;
}
else
{
lean_inc(v_v_1700_);
lean_inc(v_k_1699_);
lean_dec(v_l_1692_);
v___x_1702_ = lean_box(0);
v_isShared_1703_ = v_isSharedCheck_1714_;
goto v_resetjp_1701_;
}
v_resetjp_1701_:
{
lean_object* v___x_1704_; lean_object* v___x_1706_; 
v___x_1704_ = lean_unsigned_to_nat(3u);
lean_inc_n(v_r_1693_, 2);
if (v_isShared_1703_ == 0)
{
lean_ctor_set(v___x_1702_, 4, v_r_1693_);
lean_ctor_set(v___x_1702_, 3, v_r_1693_);
lean_ctor_set(v___x_1702_, 2, v_v_1459_);
lean_ctor_set(v___x_1702_, 1, v_k_1458_);
lean_ctor_set(v___x_1702_, 0, v___x_1608_);
v___x_1706_ = v___x_1702_;
goto v_reusejp_1705_;
}
else
{
lean_object* v_reuseFailAlloc_1713_; 
v_reuseFailAlloc_1713_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1713_, 0, v___x_1608_);
lean_ctor_set(v_reuseFailAlloc_1713_, 1, v_k_1458_);
lean_ctor_set(v_reuseFailAlloc_1713_, 2, v_v_1459_);
lean_ctor_set(v_reuseFailAlloc_1713_, 3, v_r_1693_);
lean_ctor_set(v_reuseFailAlloc_1713_, 4, v_r_1693_);
v___x_1706_ = v_reuseFailAlloc_1713_;
goto v_reusejp_1705_;
}
v_reusejp_1705_:
{
lean_object* v___x_1708_; 
lean_inc(v_r_1693_);
if (v_isShared_1698_ == 0)
{
lean_ctor_set(v___x_1697_, 3, v_r_1693_);
lean_ctor_set(v___x_1697_, 0, v___x_1608_);
v___x_1708_ = v___x_1697_;
goto v_reusejp_1707_;
}
else
{
lean_object* v_reuseFailAlloc_1712_; 
v_reuseFailAlloc_1712_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1712_, 0, v___x_1608_);
lean_ctor_set(v_reuseFailAlloc_1712_, 1, v_k_1694_);
lean_ctor_set(v_reuseFailAlloc_1712_, 2, v_v_1695_);
lean_ctor_set(v_reuseFailAlloc_1712_, 3, v_r_1693_);
lean_ctor_set(v_reuseFailAlloc_1712_, 4, v_r_1693_);
v___x_1708_ = v_reuseFailAlloc_1712_;
goto v_reusejp_1707_;
}
v_reusejp_1707_:
{
lean_object* v___x_1710_; 
if (v_isShared_1464_ == 0)
{
lean_ctor_set(v___x_1463_, 4, v___x_1708_);
lean_ctor_set(v___x_1463_, 3, v___x_1706_);
lean_ctor_set(v___x_1463_, 2, v_v_1700_);
lean_ctor_set(v___x_1463_, 1, v_k_1699_);
lean_ctor_set(v___x_1463_, 0, v___x_1704_);
v___x_1710_ = v___x_1463_;
goto v_reusejp_1709_;
}
else
{
lean_object* v_reuseFailAlloc_1711_; 
v_reuseFailAlloc_1711_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1711_, 0, v___x_1704_);
lean_ctor_set(v_reuseFailAlloc_1711_, 1, v_k_1699_);
lean_ctor_set(v_reuseFailAlloc_1711_, 2, v_v_1700_);
lean_ctor_set(v_reuseFailAlloc_1711_, 3, v___x_1706_);
lean_ctor_set(v_reuseFailAlloc_1711_, 4, v___x_1708_);
v___x_1710_ = v_reuseFailAlloc_1711_;
goto v_reusejp_1709_;
}
v_reusejp_1709_:
{
return v___x_1710_;
}
}
}
}
}
}
else
{
lean_object* v_r_1721_; 
v_r_1721_ = lean_ctor_get(v_impl_1607_, 4);
lean_inc(v_r_1721_);
if (lean_obj_tag(v_r_1721_) == 0)
{
lean_object* v_k_1722_; lean_object* v_v_1723_; lean_object* v___x_1725_; uint8_t v_isShared_1726_; uint8_t v_isSharedCheck_1734_; 
v_k_1722_ = lean_ctor_get(v_impl_1607_, 1);
v_v_1723_ = lean_ctor_get(v_impl_1607_, 2);
v_isSharedCheck_1734_ = !lean_is_exclusive(v_impl_1607_);
if (v_isSharedCheck_1734_ == 0)
{
lean_object* v_unused_1735_; lean_object* v_unused_1736_; lean_object* v_unused_1737_; 
v_unused_1735_ = lean_ctor_get(v_impl_1607_, 4);
lean_dec(v_unused_1735_);
v_unused_1736_ = lean_ctor_get(v_impl_1607_, 3);
lean_dec(v_unused_1736_);
v_unused_1737_ = lean_ctor_get(v_impl_1607_, 0);
lean_dec(v_unused_1737_);
v___x_1725_ = v_impl_1607_;
v_isShared_1726_ = v_isSharedCheck_1734_;
goto v_resetjp_1724_;
}
else
{
lean_inc(v_v_1723_);
lean_inc(v_k_1722_);
lean_dec(v_impl_1607_);
v___x_1725_ = lean_box(0);
v_isShared_1726_ = v_isSharedCheck_1734_;
goto v_resetjp_1724_;
}
v_resetjp_1724_:
{
lean_object* v___x_1727_; lean_object* v___x_1729_; 
v___x_1727_ = lean_unsigned_to_nat(3u);
if (v_isShared_1726_ == 0)
{
lean_ctor_set(v___x_1725_, 4, v_l_1692_);
lean_ctor_set(v___x_1725_, 2, v_v_1459_);
lean_ctor_set(v___x_1725_, 1, v_k_1458_);
lean_ctor_set(v___x_1725_, 0, v___x_1608_);
v___x_1729_ = v___x_1725_;
goto v_reusejp_1728_;
}
else
{
lean_object* v_reuseFailAlloc_1733_; 
v_reuseFailAlloc_1733_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1733_, 0, v___x_1608_);
lean_ctor_set(v_reuseFailAlloc_1733_, 1, v_k_1458_);
lean_ctor_set(v_reuseFailAlloc_1733_, 2, v_v_1459_);
lean_ctor_set(v_reuseFailAlloc_1733_, 3, v_l_1692_);
lean_ctor_set(v_reuseFailAlloc_1733_, 4, v_l_1692_);
v___x_1729_ = v_reuseFailAlloc_1733_;
goto v_reusejp_1728_;
}
v_reusejp_1728_:
{
lean_object* v___x_1731_; 
if (v_isShared_1464_ == 0)
{
lean_ctor_set(v___x_1463_, 4, v_r_1721_);
lean_ctor_set(v___x_1463_, 3, v___x_1729_);
lean_ctor_set(v___x_1463_, 2, v_v_1723_);
lean_ctor_set(v___x_1463_, 1, v_k_1722_);
lean_ctor_set(v___x_1463_, 0, v___x_1727_);
v___x_1731_ = v___x_1463_;
goto v_reusejp_1730_;
}
else
{
lean_object* v_reuseFailAlloc_1732_; 
v_reuseFailAlloc_1732_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1732_, 0, v___x_1727_);
lean_ctor_set(v_reuseFailAlloc_1732_, 1, v_k_1722_);
lean_ctor_set(v_reuseFailAlloc_1732_, 2, v_v_1723_);
lean_ctor_set(v_reuseFailAlloc_1732_, 3, v___x_1729_);
lean_ctor_set(v_reuseFailAlloc_1732_, 4, v_r_1721_);
v___x_1731_ = v_reuseFailAlloc_1732_;
goto v_reusejp_1730_;
}
v_reusejp_1730_:
{
return v___x_1731_;
}
}
}
}
else
{
lean_object* v___x_1738_; lean_object* v___x_1740_; 
v___x_1738_ = lean_unsigned_to_nat(2u);
if (v_isShared_1464_ == 0)
{
lean_ctor_set(v___x_1463_, 4, v_impl_1607_);
lean_ctor_set(v___x_1463_, 3, v_r_1721_);
lean_ctor_set(v___x_1463_, 0, v___x_1738_);
v___x_1740_ = v___x_1463_;
goto v_reusejp_1739_;
}
else
{
lean_object* v_reuseFailAlloc_1741_; 
v_reuseFailAlloc_1741_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1741_, 0, v___x_1738_);
lean_ctor_set(v_reuseFailAlloc_1741_, 1, v_k_1458_);
lean_ctor_set(v_reuseFailAlloc_1741_, 2, v_v_1459_);
lean_ctor_set(v_reuseFailAlloc_1741_, 3, v_r_1721_);
lean_ctor_set(v_reuseFailAlloc_1741_, 4, v_impl_1607_);
v___x_1740_ = v_reuseFailAlloc_1741_;
goto v_reusejp_1739_;
}
v_reusejp_1739_:
{
return v___x_1740_;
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
lean_object* v___x_1743_; lean_object* v___x_1744_; 
lean_dec_ref(v_cmp_1453_);
v___x_1743_ = lean_unsigned_to_nat(1u);
v___x_1744_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_1744_, 0, v___x_1743_);
lean_ctor_set(v___x_1744_, 1, v_k_1454_);
lean_ctor_set(v___x_1744_, 2, v_v_1455_);
lean_ctor_set(v___x_1744_, 3, v_t_1456_);
lean_ctor_set(v___x_1744_, 4, v_t_1456_);
return v___x_1744_;
}
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Std_TreeSet_ofList_spec__0___redArg(lean_object* v_cmp_1745_, lean_object* v_k_1746_, lean_object* v_t_1747_){
_start:
{
if (lean_obj_tag(v_t_1747_) == 0)
{
lean_object* v_k_1748_; lean_object* v_l_1749_; lean_object* v_r_1750_; lean_object* v___x_1751_; uint8_t v___x_1752_; 
v_k_1748_ = lean_ctor_get(v_t_1747_, 1);
lean_inc(v_k_1748_);
v_l_1749_ = lean_ctor_get(v_t_1747_, 3);
lean_inc(v_l_1749_);
v_r_1750_ = lean_ctor_get(v_t_1747_, 4);
lean_inc(v_r_1750_);
lean_dec_ref_known(v_t_1747_, 5);
lean_inc_ref(v_cmp_1745_);
lean_inc(v_k_1746_);
v___x_1751_ = lean_apply_2(v_cmp_1745_, v_k_1746_, v_k_1748_);
v___x_1752_ = lean_unbox(v___x_1751_);
switch(v___x_1752_)
{
case 0:
{
lean_dec(v_r_1750_);
v_t_1747_ = v_l_1749_;
goto _start;
}
case 1:
{
uint8_t v___x_1754_; 
lean_dec(v_r_1750_);
lean_dec(v_l_1749_);
lean_dec(v_k_1746_);
lean_dec_ref(v_cmp_1745_);
v___x_1754_ = 1;
return v___x_1754_;
}
default: 
{
lean_dec(v_l_1749_);
v_t_1747_ = v_r_1750_;
goto _start;
}
}
}
else
{
uint8_t v___x_1756_; 
lean_dec(v_k_1746_);
lean_dec_ref(v_cmp_1745_);
v___x_1756_ = 0;
return v___x_1756_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Std_TreeSet_ofList_spec__0___redArg___boxed(lean_object* v_cmp_1757_, lean_object* v_k_1758_, lean_object* v_t_1759_){
_start:
{
uint8_t v_res_1760_; lean_object* v_r_1761_; 
v_res_1760_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Std_TreeSet_ofList_spec__0___redArg(v_cmp_1757_, v_k_1758_, v_t_1759_);
v_r_1761_ = lean_box(v_res_1760_);
return v_r_1761_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Std_TreeSet_ofList_spec__2___redArg(lean_object* v_cmp_1762_, lean_object* v_as_x27_1763_, lean_object* v_b_1764_){
_start:
{
if (lean_obj_tag(v_as_x27_1763_) == 0)
{
lean_dec_ref(v_cmp_1762_);
return v_b_1764_;
}
else
{
lean_object* v_head_1765_; lean_object* v_tail_1766_; uint8_t v___x_1767_; 
v_head_1765_ = lean_ctor_get(v_as_x27_1763_, 0);
v_tail_1766_ = lean_ctor_get(v_as_x27_1763_, 1);
lean_inc(v_b_1764_);
lean_inc(v_head_1765_);
lean_inc_ref(v_cmp_1762_);
v___x_1767_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Std_TreeSet_ofList_spec__0___redArg(v_cmp_1762_, v_head_1765_, v_b_1764_);
if (v___x_1767_ == 0)
{
lean_object* v___x_1768_; lean_object* v___x_1769_; 
v___x_1768_ = lean_box(0);
lean_inc(v_head_1765_);
lean_inc_ref(v_cmp_1762_);
v___x_1769_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Std_TreeSet_ofList_spec__1___redArg(v_cmp_1762_, v_head_1765_, v___x_1768_, v_b_1764_);
v_as_x27_1763_ = v_tail_1766_;
v_b_1764_ = v___x_1769_;
goto _start;
}
else
{
v_as_x27_1763_ = v_tail_1766_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Std_TreeSet_ofList_spec__2___redArg___boxed(lean_object* v_cmp_1772_, lean_object* v_as_x27_1773_, lean_object* v_b_1774_){
_start:
{
lean_object* v_res_1775_; 
v_res_1775_ = l_List_forIn_x27_loop___at___00Std_TreeSet_ofList_spec__2___redArg(v_cmp_1772_, v_as_x27_1773_, v_b_1774_);
lean_dec(v_as_x27_1773_);
return v_res_1775_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_ofList___redArg(lean_object* v_l_1776_, lean_object* v_cmp_1777_){
_start:
{
lean_object* v_r_1778_; lean_object* v___x_1779_; 
v_r_1778_ = lean_box(1);
v___x_1779_ = l_List_forIn_x27_loop___at___00Std_TreeSet_ofList_spec__2___redArg(v_cmp_1777_, v_l_1776_, v_r_1778_);
return v___x_1779_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_ofList___redArg___boxed(lean_object* v_l_1780_, lean_object* v_cmp_1781_){
_start:
{
lean_object* v_res_1782_; 
v_res_1782_ = l_Std_TreeSet_ofList___redArg(v_l_1780_, v_cmp_1781_);
lean_dec(v_l_1780_);
return v_res_1782_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_ofList(lean_object* v_00_u03b1_1783_, lean_object* v_l_1784_, lean_object* v_cmp_1785_){
_start:
{
lean_object* v___x_1786_; 
v___x_1786_ = l_Std_TreeSet_ofList___redArg(v_l_1784_, v_cmp_1785_);
return v___x_1786_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_ofList___boxed(lean_object* v_00_u03b1_1787_, lean_object* v_l_1788_, lean_object* v_cmp_1789_){
_start:
{
lean_object* v_res_1790_; 
v_res_1790_ = l_Std_TreeSet_ofList(v_00_u03b1_1787_, v_l_1788_, v_cmp_1789_);
lean_dec(v_l_1788_);
return v_res_1790_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Std_TreeSet_ofList_spec__0(lean_object* v_00_u03b1_1791_, lean_object* v_cmp_1792_, lean_object* v_00_u03b2_1793_, lean_object* v_k_1794_, lean_object* v_t_1795_){
_start:
{
uint8_t v___x_1796_; 
v___x_1796_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Std_TreeSet_ofList_spec__0___redArg(v_cmp_1792_, v_k_1794_, v_t_1795_);
return v___x_1796_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Std_TreeSet_ofList_spec__0___boxed(lean_object* v_00_u03b1_1797_, lean_object* v_cmp_1798_, lean_object* v_00_u03b2_1799_, lean_object* v_k_1800_, lean_object* v_t_1801_){
_start:
{
uint8_t v_res_1802_; lean_object* v_r_1803_; 
v_res_1802_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Std_TreeSet_ofList_spec__0(v_00_u03b1_1797_, v_cmp_1798_, v_00_u03b2_1799_, v_k_1800_, v_t_1801_);
v_r_1803_ = lean_box(v_res_1802_);
return v_r_1803_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Std_TreeSet_ofList_spec__1(lean_object* v_00_u03b1_1804_, lean_object* v_cmp_1805_, lean_object* v_00_u03b2_1806_, lean_object* v_k_1807_, lean_object* v_v_1808_, lean_object* v_t_1809_, lean_object* v_hl_1810_){
_start:
{
lean_object* v___x_1811_; 
v___x_1811_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Std_TreeSet_ofList_spec__1___redArg(v_cmp_1805_, v_k_1807_, v_v_1808_, v_t_1809_);
return v___x_1811_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Std_TreeSet_ofList_spec__2(lean_object* v_00_u03b1_1812_, lean_object* v_cmp_1813_, lean_object* v_as_1814_, lean_object* v_as_x27_1815_, lean_object* v_b_1816_, lean_object* v_a_1817_){
_start:
{
lean_object* v___x_1818_; 
v___x_1818_ = l_List_forIn_x27_loop___at___00Std_TreeSet_ofList_spec__2___redArg(v_cmp_1813_, v_as_x27_1815_, v_b_1816_);
return v___x_1818_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Std_TreeSet_ofList_spec__2___boxed(lean_object* v_00_u03b1_1819_, lean_object* v_cmp_1820_, lean_object* v_as_1821_, lean_object* v_as_x27_1822_, lean_object* v_b_1823_, lean_object* v_a_1824_){
_start:
{
lean_object* v_res_1825_; 
v_res_1825_ = l_List_forIn_x27_loop___at___00Std_TreeSet_ofList_spec__2(v_00_u03b1_1819_, v_cmp_1820_, v_as_1821_, v_as_x27_1822_, v_b_1823_, v_a_1824_);
lean_dec(v_as_x27_1822_);
lean_dec(v_as_1821_);
return v_res_1825_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_toArray___redArg___lam__0(lean_object* v_l_1826_, lean_object* v_k_1827_, lean_object* v_x_1828_){
_start:
{
lean_object* v___x_1829_; 
v___x_1829_ = lean_array_push(v_l_1826_, v_k_1827_);
return v___x_1829_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_toArray___redArg(lean_object* v_t_1831_){
_start:
{
lean_object* v___f_1832_; lean_object* v___y_1834_; 
v___f_1832_ = ((lean_object*)(l_Std_TreeSet_toArray___redArg___closed__0));
if (lean_obj_tag(v_t_1831_) == 0)
{
lean_object* v_size_1837_; 
v_size_1837_ = lean_ctor_get(v_t_1831_, 0);
lean_inc(v_size_1837_);
v___y_1834_ = v_size_1837_;
goto v___jp_1833_;
}
else
{
lean_object* v___x_1838_; 
v___x_1838_ = lean_unsigned_to_nat(0u);
v___y_1834_ = v___x_1838_;
goto v___jp_1833_;
}
v___jp_1833_:
{
lean_object* v___x_1835_; lean_object* v___x_1836_; 
v___x_1835_ = lean_mk_empty_array_with_capacity(v___y_1834_);
lean_dec(v___y_1834_);
v___x_1836_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_1832_, v___x_1835_, v_t_1831_);
return v___x_1836_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_toArray(lean_object* v_00_u03b1_1839_, lean_object* v_cmp_1840_, lean_object* v_t_1841_){
_start:
{
lean_object* v___f_1842_; lean_object* v___y_1844_; 
v___f_1842_ = ((lean_object*)(l_Std_TreeSet_toArray___redArg___closed__0));
if (lean_obj_tag(v_t_1841_) == 0)
{
lean_object* v_size_1847_; 
v_size_1847_ = lean_ctor_get(v_t_1841_, 0);
lean_inc(v_size_1847_);
v___y_1844_ = v_size_1847_;
goto v___jp_1843_;
}
else
{
lean_object* v___x_1848_; 
v___x_1848_ = lean_unsigned_to_nat(0u);
v___y_1844_ = v___x_1848_;
goto v___jp_1843_;
}
v___jp_1843_:
{
lean_object* v___x_1845_; lean_object* v___x_1846_; 
v___x_1845_ = lean_mk_empty_array_with_capacity(v___y_1844_);
lean_dec(v___y_1844_);
v___x_1846_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_1842_, v___x_1845_, v_t_1841_);
return v___x_1846_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_toArray___boxed(lean_object* v_00_u03b1_1849_, lean_object* v_cmp_1850_, lean_object* v_t_1851_){
_start:
{
lean_object* v_res_1852_; 
v_res_1852_ = l_Std_TreeSet_toArray(v_00_u03b1_1849_, v_cmp_1850_, v_t_1851_);
lean_dec_ref(v_cmp_1850_);
return v_res_1852_;
}
}
static lean_object* _init_l_Std_TreeSet_ofArray___auto__1(void){
_start:
{
lean_object* v___x_1853_; 
v___x_1853_ = lean_obj_once(&l_Std_TreeSet___auto__1___closed__25, &l_Std_TreeSet___auto__1___closed__25_once, _init_l_Std_TreeSet___auto__1___closed__25);
return v___x_1853_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_TreeSet_ofArray_spec__0___redArg(lean_object* v_cmp_1854_, lean_object* v_as_1855_, size_t v_sz_1856_, size_t v_i_1857_, lean_object* v_b_1858_){
_start:
{
uint8_t v___x_1859_; 
v___x_1859_ = lean_usize_dec_lt(v_i_1857_, v_sz_1856_);
if (v___x_1859_ == 0)
{
lean_dec_ref(v_cmp_1854_);
return v_b_1858_;
}
else
{
lean_object* v___y_1861_; lean_object* v_a_1865_; uint8_t v___x_1866_; 
v_a_1865_ = lean_array_uget_borrowed(v_as_1855_, v_i_1857_);
lean_inc(v_b_1858_);
lean_inc(v_a_1865_);
lean_inc_ref(v_cmp_1854_);
v___x_1866_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Std_TreeSet_ofList_spec__0___redArg(v_cmp_1854_, v_a_1865_, v_b_1858_);
if (v___x_1866_ == 0)
{
lean_object* v___x_1867_; lean_object* v___x_1868_; 
v___x_1867_ = lean_box(0);
lean_inc(v_a_1865_);
lean_inc_ref(v_cmp_1854_);
v___x_1868_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Std_TreeSet_ofList_spec__1___redArg(v_cmp_1854_, v_a_1865_, v___x_1867_, v_b_1858_);
v___y_1861_ = v___x_1868_;
goto v___jp_1860_;
}
else
{
v___y_1861_ = v_b_1858_;
goto v___jp_1860_;
}
v___jp_1860_:
{
size_t v___x_1862_; size_t v___x_1863_; 
v___x_1862_ = ((size_t)1ULL);
v___x_1863_ = lean_usize_add(v_i_1857_, v___x_1862_);
v_i_1857_ = v___x_1863_;
v_b_1858_ = v___y_1861_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_TreeSet_ofArray_spec__0___redArg___boxed(lean_object* v_cmp_1869_, lean_object* v_as_1870_, lean_object* v_sz_1871_, lean_object* v_i_1872_, lean_object* v_b_1873_){
_start:
{
size_t v_sz_boxed_1874_; size_t v_i_boxed_1875_; lean_object* v_res_1876_; 
v_sz_boxed_1874_ = lean_unbox_usize(v_sz_1871_);
lean_dec(v_sz_1871_);
v_i_boxed_1875_ = lean_unbox_usize(v_i_1872_);
lean_dec(v_i_1872_);
v_res_1876_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_TreeSet_ofArray_spec__0___redArg(v_cmp_1869_, v_as_1870_, v_sz_boxed_1874_, v_i_boxed_1875_, v_b_1873_);
lean_dec_ref(v_as_1870_);
return v_res_1876_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_ofArray___redArg(lean_object* v_a_1877_, lean_object* v_cmp_1878_){
_start:
{
lean_object* v_r_1879_; size_t v_sz_1880_; size_t v___x_1881_; lean_object* v___x_1882_; 
v_r_1879_ = lean_box(1);
v_sz_1880_ = lean_array_size(v_a_1877_);
v___x_1881_ = ((size_t)0ULL);
v___x_1882_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_TreeSet_ofArray_spec__0___redArg(v_cmp_1878_, v_a_1877_, v_sz_1880_, v___x_1881_, v_r_1879_);
return v___x_1882_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_ofArray___redArg___boxed(lean_object* v_a_1883_, lean_object* v_cmp_1884_){
_start:
{
lean_object* v_res_1885_; 
v_res_1885_ = l_Std_TreeSet_ofArray___redArg(v_a_1883_, v_cmp_1884_);
lean_dec_ref(v_a_1883_);
return v_res_1885_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_ofArray(lean_object* v_00_u03b1_1886_, lean_object* v_a_1887_, lean_object* v_cmp_1888_){
_start:
{
lean_object* v___x_1889_; 
v___x_1889_ = l_Std_TreeSet_ofArray___redArg(v_a_1887_, v_cmp_1888_);
return v___x_1889_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_ofArray___boxed(lean_object* v_00_u03b1_1890_, lean_object* v_a_1891_, lean_object* v_cmp_1892_){
_start:
{
lean_object* v_res_1893_; 
v_res_1893_ = l_Std_TreeSet_ofArray(v_00_u03b1_1890_, v_a_1891_, v_cmp_1892_);
lean_dec_ref(v_a_1891_);
return v_res_1893_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_TreeSet_ofArray_spec__0(lean_object* v_00_u03b1_1894_, lean_object* v_cmp_1895_, lean_object* v_as_1896_, size_t v_sz_1897_, size_t v_i_1898_, lean_object* v_b_1899_){
_start:
{
lean_object* v___x_1900_; 
v___x_1900_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_TreeSet_ofArray_spec__0___redArg(v_cmp_1895_, v_as_1896_, v_sz_1897_, v_i_1898_, v_b_1899_);
return v___x_1900_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_TreeSet_ofArray_spec__0___boxed(lean_object* v_00_u03b1_1901_, lean_object* v_cmp_1902_, lean_object* v_as_1903_, lean_object* v_sz_1904_, lean_object* v_i_1905_, lean_object* v_b_1906_){
_start:
{
size_t v_sz_boxed_1907_; size_t v_i_boxed_1908_; lean_object* v_res_1909_; 
v_sz_boxed_1907_ = lean_unbox_usize(v_sz_1904_);
lean_dec(v_sz_1904_);
v_i_boxed_1908_ = lean_unbox_usize(v_i_1905_);
lean_dec(v_i_1905_);
v_res_1909_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_TreeSet_ofArray_spec__0(v_00_u03b1_1901_, v_cmp_1902_, v_as_1903_, v_sz_boxed_1907_, v_i_boxed_1908_, v_b_1906_);
lean_dec_ref(v_as_1903_);
return v_res_1909_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_merge___redArg___lam__0(lean_object* v_b_u2082_1912_, lean_object* v_x_1913_){
_start:
{
if (lean_obj_tag(v_x_1913_) == 0)
{
lean_object* v___x_1914_; 
v___x_1914_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1914_, 0, v_b_u2082_1912_);
return v___x_1914_;
}
else
{
lean_object* v___x_1915_; 
v___x_1915_ = ((lean_object*)(l_Std_TreeSet_merge___redArg___lam__0___closed__0));
return v___x_1915_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_merge___redArg___lam__0___boxed(lean_object* v_b_u2082_1916_, lean_object* v_x_1917_){
_start:
{
lean_object* v_res_1918_; 
v_res_1918_ = l_Std_TreeSet_merge___redArg___lam__0(v_b_u2082_1916_, v_x_1917_);
lean_dec(v_x_1917_);
return v_res_1918_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_merge___redArg___lam__1(lean_object* v_cmp_1919_, lean_object* v_t_1920_, lean_object* v_a_1921_, lean_object* v_b_u2082_1922_){
_start:
{
lean_object* v___f_1923_; lean_object* v___x_1924_; 
v___f_1923_ = lean_alloc_closure((void*)(l_Std_TreeSet_merge___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_1923_, 0, v_b_u2082_1922_);
v___x_1924_ = l_Std_DTreeMap_Internal_Impl_Const_alter___redArg(v_cmp_1919_, v_a_1921_, v___f_1923_, v_t_1920_);
return v___x_1924_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_merge___redArg(lean_object* v_cmp_1925_, lean_object* v_t_u2081_1926_, lean_object* v_t_u2082_1927_){
_start:
{
lean_object* v___f_1928_; lean_object* v___x_1929_; 
v___f_1928_ = lean_alloc_closure((void*)(l_Std_TreeSet_merge___redArg___lam__1), 4, 1);
lean_closure_set(v___f_1928_, 0, v_cmp_1925_);
v___x_1929_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_1928_, v_t_u2081_1926_, v_t_u2082_1927_);
return v___x_1929_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_merge(lean_object* v_00_u03b1_1930_, lean_object* v_cmp_1931_, lean_object* v_t_u2081_1932_, lean_object* v_t_u2082_1933_){
_start:
{
lean_object* v___f_1934_; lean_object* v___x_1935_; 
v___f_1934_ = lean_alloc_closure((void*)(l_Std_TreeSet_merge___redArg___lam__1), 4, 1);
lean_closure_set(v___f_1934_, 0, v_cmp_1931_);
v___x_1935_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_1934_, v_t_u2081_1932_, v_t_u2082_1933_);
return v___x_1935_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_insertMany___redArg___lam__0(lean_object* v_cmp_1936_, lean_object* v_a_1937_, lean_object* v_____s_1938_){
_start:
{
uint8_t v___x_1939_; 
lean_inc(v_____s_1938_);
lean_inc(v_a_1937_);
lean_inc_ref(v_cmp_1936_);
v___x_1939_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_1936_, v_a_1937_, v_____s_1938_);
if (v___x_1939_ == 0)
{
lean_object* v___x_1940_; lean_object* v___x_1941_; lean_object* v___x_1942_; 
v___x_1940_ = lean_box(0);
v___x_1941_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_1936_, v_a_1937_, v___x_1940_, v_____s_1938_);
v___x_1942_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1942_, 0, v___x_1941_);
return v___x_1942_;
}
else
{
lean_object* v___x_1943_; 
lean_dec(v_a_1937_);
lean_dec_ref(v_cmp_1936_);
v___x_1943_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1943_, 0, v_____s_1938_);
return v___x_1943_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_insertMany___redArg(lean_object* v_cmp_1944_, lean_object* v_inst_1945_, lean_object* v_t_1946_, lean_object* v_l_1947_){
_start:
{
lean_object* v___f_1948_; lean_object* v___x_1949_; 
v___f_1948_ = lean_alloc_closure((void*)(l_Std_TreeSet_insertMany___redArg___lam__0), 3, 1);
lean_closure_set(v___f_1948_, 0, v_cmp_1944_);
v___x_1949_ = lean_apply_4(v_inst_1945_, lean_box(0), v_l_1947_, v_t_1946_, v___f_1948_);
return v___x_1949_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_insertMany(lean_object* v_00_u03b1_1950_, lean_object* v_cmp_1951_, lean_object* v_00_u03c1_1952_, lean_object* v_inst_1953_, lean_object* v_t_1954_, lean_object* v_l_1955_){
_start:
{
lean_object* v___f_1956_; lean_object* v___x_1957_; 
v___f_1956_ = lean_alloc_closure((void*)(l_Std_TreeSet_insertMany___redArg___lam__0), 3, 1);
lean_closure_set(v___f_1956_, 0, v_cmp_1951_);
v___x_1957_ = lean_apply_4(v_inst_1953_, lean_box(0), v_l_1955_, v_t_1954_, v___f_1956_);
return v___x_1957_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_union___redArg(lean_object* v_cmp_1958_, lean_object* v_t_u2081_1959_, lean_object* v_t_u2082_1960_){
_start:
{
lean_object* v___x_1961_; 
v___x_1961_ = l_Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0___redArg(v_cmp_1958_, v_t_u2081_1959_, v_t_u2082_1960_);
return v___x_1961_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_union(lean_object* v_00_u03b1_1962_, lean_object* v_cmp_1963_, lean_object* v_t_u2081_1964_, lean_object* v_t_u2082_1965_){
_start:
{
lean_object* v___x_1966_; 
v___x_1966_ = l_Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0___redArg(v_cmp_1963_, v_t_u2081_1964_, v_t_u2082_1965_);
return v___x_1966_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_instUnion___redArg(lean_object* v_cmp_1967_){
_start:
{
lean_object* v___x_1968_; 
v___x_1968_ = lean_alloc_closure((void*)(l_Std_TreeSet_union), 4, 2);
lean_closure_set(v___x_1968_, 0, lean_box(0));
lean_closure_set(v___x_1968_, 1, v_cmp_1967_);
return v___x_1968_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_instUnion(lean_object* v_00_u03b1_1969_, lean_object* v_cmp_1970_){
_start:
{
lean_object* v___x_1971_; 
v___x_1971_ = lean_alloc_closure((void*)(l_Std_TreeSet_union), 4, 2);
lean_closure_set(v___x_1971_, 0, lean_box(0));
lean_closure_set(v___x_1971_, 1, v_cmp_1970_);
return v___x_1971_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_inter___redArg(lean_object* v_cmp_1972_, lean_object* v_t_u2081_1973_, lean_object* v_t_u2082_1974_){
_start:
{
lean_object* v___x_1975_; 
v___x_1975_ = l_Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0___redArg(v_cmp_1972_, v_t_u2081_1973_, v_t_u2082_1974_);
return v___x_1975_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_inter(lean_object* v_00_u03b1_1976_, lean_object* v_cmp_1977_, lean_object* v_t_u2081_1978_, lean_object* v_t_u2082_1979_){
_start:
{
lean_object* v___x_1980_; 
v___x_1980_ = l_Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0___redArg(v_cmp_1977_, v_t_u2081_1978_, v_t_u2082_1979_);
return v___x_1980_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_instInter___redArg(lean_object* v_cmp_1981_){
_start:
{
lean_object* v___x_1982_; 
v___x_1982_ = lean_alloc_closure((void*)(l_Std_TreeSet_inter), 4, 2);
lean_closure_set(v___x_1982_, 0, lean_box(0));
lean_closure_set(v___x_1982_, 1, v_cmp_1981_);
return v___x_1982_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_instInter(lean_object* v_00_u03b1_1983_, lean_object* v_cmp_1984_){
_start:
{
lean_object* v___x_1985_; 
v___x_1985_ = lean_alloc_closure((void*)(l_Std_TreeSet_inter), 4, 2);
lean_closure_set(v___x_1985_, 0, lean_box(0));
lean_closure_set(v___x_1985_, 1, v_cmp_1984_);
return v___x_1985_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Std_DTreeMap_Internal_Impl_Const_beq___at___00Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0_spec__1_spec__2___redArg(lean_object* v_cmp_1986_, lean_object* v_t_1987_, lean_object* v_k_1988_){
_start:
{
if (lean_obj_tag(v_t_1987_) == 0)
{
lean_object* v_k_1989_; lean_object* v_v_1990_; lean_object* v_l_1991_; lean_object* v_r_1992_; lean_object* v___x_1993_; uint8_t v___x_1994_; 
v_k_1989_ = lean_ctor_get(v_t_1987_, 1);
lean_inc(v_k_1989_);
v_v_1990_ = lean_ctor_get(v_t_1987_, 2);
lean_inc(v_v_1990_);
v_l_1991_ = lean_ctor_get(v_t_1987_, 3);
lean_inc(v_l_1991_);
v_r_1992_ = lean_ctor_get(v_t_1987_, 4);
lean_inc(v_r_1992_);
lean_dec_ref_known(v_t_1987_, 5);
lean_inc_ref(v_cmp_1986_);
lean_inc(v_k_1988_);
v___x_1993_ = lean_apply_2(v_cmp_1986_, v_k_1988_, v_k_1989_);
v___x_1994_ = lean_unbox(v___x_1993_);
switch(v___x_1994_)
{
case 0:
{
lean_dec(v_r_1992_);
lean_dec(v_v_1990_);
v_t_1987_ = v_l_1991_;
goto _start;
}
case 1:
{
lean_object* v___x_1996_; 
lean_dec(v_r_1992_);
lean_dec(v_l_1991_);
lean_dec(v_k_1988_);
lean_dec_ref(v_cmp_1986_);
v___x_1996_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1996_, 0, v_v_1990_);
return v___x_1996_;
}
default: 
{
lean_dec(v_l_1991_);
lean_dec(v_v_1990_);
v_t_1987_ = v_r_1992_;
goto _start;
}
}
}
else
{
lean_object* v___x_1998_; 
lean_dec(v_k_1988_);
lean_dec_ref(v_cmp_1986_);
v___x_1998_ = lean_box(0);
return v___x_1998_;
}
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Std_DTreeMap_Internal_Impl_Const_beq___at___00Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0_spec__1_spec__3(lean_object* v_x_1999_, lean_object* v_x_2000_){
_start:
{
if (lean_obj_tag(v_x_1999_) == 0)
{
if (lean_obj_tag(v_x_2000_) == 0)
{
uint8_t v___x_2001_; 
v___x_2001_ = 1;
return v___x_2001_;
}
else
{
uint8_t v___x_2002_; 
v___x_2002_ = 0;
return v___x_2002_;
}
}
else
{
if (lean_obj_tag(v_x_2000_) == 0)
{
uint8_t v___x_2003_; 
v___x_2003_ = 0;
return v___x_2003_;
}
else
{
uint8_t v___x_2004_; 
v___x_2004_ = 1;
return v___x_2004_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Std_DTreeMap_Internal_Impl_Const_beq___at___00Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0_spec__1_spec__3___boxed(lean_object* v_x_2005_, lean_object* v_x_2006_){
_start:
{
uint8_t v_res_2007_; lean_object* v_r_2008_; 
v_res_2007_ = l_instBEqOption_beq___at___00Std_DTreeMap_Internal_Impl_Const_beq___at___00Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0_spec__1_spec__3(v_x_2005_, v_x_2006_);
lean_dec(v_x_2006_);
lean_dec(v_x_2005_);
v_r_2008_ = lean_box(v_res_2007_);
return v_r_2008_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_Const_beq___at___00Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0_spec__1_spec__4___redArg(lean_object* v___y_2009_, lean_object* v___y_2010_, lean_object* v_cmp_2011_, lean_object* v_t_u2082_2012_, lean_object* v_init_2013_, lean_object* v_x_2014_){
_start:
{
lean_object* v___x_2015_; uint8_t v___y_2017_; lean_object* v___x_2022_; uint8_t v___y_2024_; uint8_t v___x_2042_; 
v___x_2015_ = lean_box(0);
v___x_2022_ = ((lean_object*)(l_Std_TreeSet_any___redArg___closed__0));
v___x_2042_ = lean_nat_dec_eq(v___y_2009_, v___y_2010_);
if (v___x_2042_ == 0)
{
uint8_t v___x_2043_; 
v___x_2043_ = 1;
v___y_2024_ = v___x_2043_;
goto v___jp_2023_;
}
else
{
uint8_t v___x_2044_; 
v___x_2044_ = 0;
v___y_2024_ = v___x_2044_;
goto v___jp_2023_;
}
v___jp_2016_:
{
lean_object* v___x_2018_; lean_object* v___x_2019_; lean_object* v___x_2020_; lean_object* v___x_2021_; 
v___x_2018_ = lean_box(v___y_2017_);
v___x_2019_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2019_, 0, v___x_2018_);
v___x_2020_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2020_, 0, v___x_2019_);
lean_ctor_set(v___x_2020_, 1, v___x_2015_);
v___x_2021_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2021_, 0, v___x_2020_);
return v___x_2021_;
}
v___jp_2023_:
{
if (lean_obj_tag(v_x_2014_) == 0)
{
lean_object* v_k_2025_; lean_object* v_v_2026_; lean_object* v_l_2027_; lean_object* v_r_2028_; lean_object* v___x_2029_; 
v_k_2025_ = lean_ctor_get(v_x_2014_, 1);
lean_inc(v_k_2025_);
v_v_2026_ = lean_ctor_get(v_x_2014_, 2);
lean_inc(v_v_2026_);
v_l_2027_ = lean_ctor_get(v_x_2014_, 3);
lean_inc(v_l_2027_);
v_r_2028_ = lean_ctor_get(v_x_2014_, 4);
lean_inc(v_r_2028_);
lean_dec_ref_known(v_x_2014_, 5);
lean_inc(v_t_u2082_2012_);
lean_inc_ref(v_cmp_2011_);
v___x_2029_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_Const_beq___at___00Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0_spec__1_spec__4___redArg(v___y_2009_, v___y_2010_, v_cmp_2011_, v_t_u2082_2012_, v_init_2013_, v_l_2027_);
if (lean_obj_tag(v___x_2029_) == 0)
{
lean_dec(v_r_2028_);
lean_dec(v_v_2026_);
lean_dec(v_k_2025_);
lean_dec(v_t_u2082_2012_);
lean_dec_ref(v_cmp_2011_);
return v___x_2029_;
}
else
{
lean_object* v___x_2031_; uint8_t v_isShared_2032_; uint8_t v_isSharedCheck_2039_; 
v_isSharedCheck_2039_ = !lean_is_exclusive(v___x_2029_);
if (v_isSharedCheck_2039_ == 0)
{
lean_object* v_unused_2040_; 
v_unused_2040_ = lean_ctor_get(v___x_2029_, 0);
lean_dec(v_unused_2040_);
v___x_2031_ = v___x_2029_;
v_isShared_2032_ = v_isSharedCheck_2039_;
goto v_resetjp_2030_;
}
else
{
lean_dec(v___x_2029_);
v___x_2031_ = lean_box(0);
v_isShared_2032_ = v_isSharedCheck_2039_;
goto v_resetjp_2030_;
}
v_resetjp_2030_:
{
lean_object* v___x_2033_; lean_object* v___x_2035_; 
lean_inc(v_t_u2082_2012_);
lean_inc_ref(v_cmp_2011_);
v___x_2033_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Std_DTreeMap_Internal_Impl_Const_beq___at___00Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0_spec__1_spec__2___redArg(v_cmp_2011_, v_t_u2082_2012_, v_k_2025_);
if (v_isShared_2032_ == 0)
{
lean_ctor_set(v___x_2031_, 0, v_v_2026_);
v___x_2035_ = v___x_2031_;
goto v_reusejp_2034_;
}
else
{
lean_object* v_reuseFailAlloc_2038_; 
v_reuseFailAlloc_2038_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2038_, 0, v_v_2026_);
v___x_2035_ = v_reuseFailAlloc_2038_;
goto v_reusejp_2034_;
}
v_reusejp_2034_:
{
uint8_t v___x_2036_; 
v___x_2036_ = l_instBEqOption_beq___at___00Std_DTreeMap_Internal_Impl_Const_beq___at___00Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0_spec__1_spec__3(v___x_2033_, v___x_2035_);
lean_dec_ref(v___x_2035_);
lean_dec(v___x_2033_);
if (v___x_2036_ == 0)
{
lean_dec(v_r_2028_);
lean_dec(v_t_u2082_2012_);
lean_dec_ref(v_cmp_2011_);
v___y_2017_ = v___y_2024_;
goto v___jp_2016_;
}
else
{
if (v___y_2024_ == 0)
{
v_init_2013_ = v___x_2022_;
v_x_2014_ = v_r_2028_;
goto _start;
}
else
{
lean_dec(v_r_2028_);
lean_dec(v_t_u2082_2012_);
lean_dec_ref(v_cmp_2011_);
v___y_2017_ = v___y_2024_;
goto v___jp_2016_;
}
}
}
}
}
}
else
{
lean_object* v___x_2041_; 
lean_dec(v_t_u2082_2012_);
lean_dec_ref(v_cmp_2011_);
v___x_2041_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2041_, 0, v_init_2013_);
return v___x_2041_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_Const_beq___at___00Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0_spec__1_spec__4___redArg___boxed(lean_object* v___y_2045_, lean_object* v___y_2046_, lean_object* v_cmp_2047_, lean_object* v_t_u2082_2048_, lean_object* v_init_2049_, lean_object* v_x_2050_){
_start:
{
lean_object* v_res_2051_; 
v_res_2051_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_Const_beq___at___00Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0_spec__1_spec__4___redArg(v___y_2045_, v___y_2046_, v_cmp_2047_, v_t_u2082_2048_, v_init_2049_, v_x_2050_);
lean_dec(v___y_2046_);
lean_dec(v___y_2045_);
return v_res_2051_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_Const_beq___at___00Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0_spec__1___redArg(lean_object* v_cmp_2052_, lean_object* v_t_u2081_2053_, lean_object* v_t_u2082_2054_){
_start:
{
lean_object* v___y_2056_; lean_object* v___y_2062_; lean_object* v___y_2063_; lean_object* v___y_2069_; 
if (lean_obj_tag(v_t_u2081_2053_) == 0)
{
lean_object* v_size_2072_; 
v_size_2072_ = lean_ctor_get(v_t_u2081_2053_, 0);
lean_inc(v_size_2072_);
v___y_2069_ = v_size_2072_;
goto v___jp_2068_;
}
else
{
lean_object* v___x_2073_; 
v___x_2073_ = lean_unsigned_to_nat(0u);
v___y_2069_ = v___x_2073_;
goto v___jp_2068_;
}
v___jp_2055_:
{
lean_object* v_fst_2057_; 
v_fst_2057_ = lean_ctor_get(v___y_2056_, 0);
lean_inc(v_fst_2057_);
lean_dec_ref(v___y_2056_);
if (lean_obj_tag(v_fst_2057_) == 0)
{
uint8_t v___x_2058_; 
v___x_2058_ = 1;
return v___x_2058_;
}
else
{
lean_object* v_val_2059_; uint8_t v___x_2060_; 
v_val_2059_ = lean_ctor_get(v_fst_2057_, 0);
lean_inc(v_val_2059_);
lean_dec_ref_known(v_fst_2057_, 1);
v___x_2060_ = lean_unbox(v_val_2059_);
lean_dec(v_val_2059_);
return v___x_2060_;
}
}
v___jp_2061_:
{
uint8_t v___x_2064_; 
v___x_2064_ = lean_nat_dec_eq(v___y_2062_, v___y_2063_);
if (v___x_2064_ == 0)
{
lean_dec(v___y_2063_);
lean_dec(v___y_2062_);
lean_dec(v_t_u2082_2054_);
lean_dec(v_t_u2081_2053_);
lean_dec_ref(v_cmp_2052_);
return v___x_2064_;
}
else
{
lean_object* v___x_2065_; lean_object* v___x_2066_; lean_object* v_a_2067_; 
v___x_2065_ = ((lean_object*)(l_Std_TreeSet_any___redArg___closed__0));
v___x_2066_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_Const_beq___at___00Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0_spec__1_spec__4___redArg(v___y_2062_, v___y_2063_, v_cmp_2052_, v_t_u2082_2054_, v___x_2065_, v_t_u2081_2053_);
lean_dec(v___y_2063_);
lean_dec(v___y_2062_);
v_a_2067_ = lean_ctor_get(v___x_2066_, 0);
lean_inc(v_a_2067_);
lean_dec_ref(v___x_2066_);
v___y_2056_ = v_a_2067_;
goto v___jp_2055_;
}
}
v___jp_2068_:
{
if (lean_obj_tag(v_t_u2082_2054_) == 0)
{
lean_object* v_size_2070_; 
v_size_2070_ = lean_ctor_get(v_t_u2082_2054_, 0);
lean_inc(v_size_2070_);
v___y_2062_ = v___y_2069_;
v___y_2063_ = v_size_2070_;
goto v___jp_2061_;
}
else
{
lean_object* v___x_2071_; 
v___x_2071_ = lean_unsigned_to_nat(0u);
v___y_2062_ = v___y_2069_;
v___y_2063_ = v___x_2071_;
goto v___jp_2061_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_beq___at___00Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_cmp_2074_, lean_object* v_t_u2081_2075_, lean_object* v_t_u2082_2076_){
_start:
{
uint8_t v_res_2077_; lean_object* v_r_2078_; 
v_res_2077_ = l_Std_DTreeMap_Internal_Impl_Const_beq___at___00Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0_spec__1___redArg(v_cmp_2074_, v_t_u2081_2075_, v_t_u2082_2076_);
v_r_2078_ = lean_box(v_res_2077_);
return v_r_2078_;
}
}
LEAN_EXPORT uint8_t l_Std_TreeSet_beq___redArg(lean_object* v_cmp_2079_, lean_object* v_t_u2081_2080_, lean_object* v_t_u2082_2081_){
_start:
{
uint8_t v___x_2082_; 
v___x_2082_ = l_Std_DTreeMap_Internal_Impl_Const_beq___at___00Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0_spec__1___redArg(v_cmp_2079_, v_t_u2081_2080_, v_t_u2082_2081_);
return v___x_2082_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_beq___redArg___boxed(lean_object* v_cmp_2083_, lean_object* v_t_u2081_2084_, lean_object* v_t_u2082_2085_){
_start:
{
uint8_t v_res_2086_; lean_object* v_r_2087_; 
v_res_2086_ = l_Std_TreeSet_beq___redArg(v_cmp_2083_, v_t_u2081_2084_, v_t_u2082_2085_);
v_r_2087_ = lean_box(v_res_2086_);
return v_r_2087_;
}
}
LEAN_EXPORT uint8_t l_Std_TreeSet_beq(lean_object* v_00_u03b1_2088_, lean_object* v_cmp_2089_, lean_object* v_t_u2081_2090_, lean_object* v_t_u2082_2091_){
_start:
{
uint8_t v___x_2092_; 
v___x_2092_ = l_Std_DTreeMap_Internal_Impl_Const_beq___at___00Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0_spec__1___redArg(v_cmp_2089_, v_t_u2081_2090_, v_t_u2082_2091_);
return v___x_2092_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_beq___boxed(lean_object* v_00_u03b1_2093_, lean_object* v_cmp_2094_, lean_object* v_t_u2081_2095_, lean_object* v_t_u2082_2096_){
_start:
{
uint8_t v_res_2097_; lean_object* v_r_2098_; 
v_res_2097_ = l_Std_TreeSet_beq(v_00_u03b1_2093_, v_cmp_2094_, v_t_u2081_2095_, v_t_u2082_2096_);
v_r_2098_ = lean_box(v_res_2097_);
return v_r_2098_;
}
}
LEAN_EXPORT uint8_t l_Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0___redArg(lean_object* v_cmp_2099_, lean_object* v_t_u2081_2100_, lean_object* v_t_u2082_2101_){
_start:
{
uint8_t v___x_2102_; 
v___x_2102_ = l_Std_DTreeMap_Internal_Impl_Const_beq___at___00Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0_spec__1___redArg(v_cmp_2099_, v_t_u2081_2100_, v_t_u2082_2101_);
return v___x_2102_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0___redArg___boxed(lean_object* v_cmp_2103_, lean_object* v_t_u2081_2104_, lean_object* v_t_u2082_2105_){
_start:
{
uint8_t v_res_2106_; lean_object* v_r_2107_; 
v_res_2106_ = l_Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0___redArg(v_cmp_2103_, v_t_u2081_2104_, v_t_u2082_2105_);
v_r_2107_ = lean_box(v_res_2106_);
return v_r_2107_;
}
}
LEAN_EXPORT uint8_t l_Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0(lean_object* v_00_u03b1_2108_, lean_object* v_cmp_2109_, lean_object* v_t_u2081_2110_, lean_object* v_t_u2082_2111_){
_start:
{
uint8_t v___x_2112_; 
v___x_2112_ = l_Std_DTreeMap_Internal_Impl_Const_beq___at___00Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0_spec__1___redArg(v_cmp_2109_, v_t_u2081_2110_, v_t_u2082_2111_);
return v___x_2112_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0___boxed(lean_object* v_00_u03b1_2113_, lean_object* v_cmp_2114_, lean_object* v_t_u2081_2115_, lean_object* v_t_u2082_2116_){
_start:
{
uint8_t v_res_2117_; lean_object* v_r_2118_; 
v_res_2117_ = l_Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0(v_00_u03b1_2113_, v_cmp_2114_, v_t_u2081_2115_, v_t_u2082_2116_);
v_r_2118_ = lean_box(v_res_2117_);
return v_r_2118_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0___redArg(lean_object* v_cmp_2119_, lean_object* v_t_u2081_2120_, lean_object* v_t_u2082_2121_){
_start:
{
uint8_t v___x_2122_; 
v___x_2122_ = l_Std_DTreeMap_Internal_Impl_Const_beq___at___00Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0_spec__1___redArg(v_cmp_2119_, v_t_u2081_2120_, v_t_u2082_2121_);
return v___x_2122_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0___redArg___boxed(lean_object* v_cmp_2123_, lean_object* v_t_u2081_2124_, lean_object* v_t_u2082_2125_){
_start:
{
uint8_t v_res_2126_; lean_object* v_r_2127_; 
v_res_2126_ = l_Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0___redArg(v_cmp_2123_, v_t_u2081_2124_, v_t_u2082_2125_);
v_r_2127_ = lean_box(v_res_2126_);
return v_r_2127_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0(lean_object* v_00_u03b1_2128_, lean_object* v_cmp_2129_, lean_object* v_t_u2081_2130_, lean_object* v_t_u2082_2131_){
_start:
{
uint8_t v___x_2132_; 
v___x_2132_ = l_Std_DTreeMap_Internal_Impl_Const_beq___at___00Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0_spec__1___redArg(v_cmp_2129_, v_t_u2081_2130_, v_t_u2082_2131_);
return v___x_2132_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0___boxed(lean_object* v_00_u03b1_2133_, lean_object* v_cmp_2134_, lean_object* v_t_u2081_2135_, lean_object* v_t_u2082_2136_){
_start:
{
uint8_t v_res_2137_; lean_object* v_r_2138_; 
v_res_2137_ = l_Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0(v_00_u03b1_2133_, v_cmp_2134_, v_t_u2081_2135_, v_t_u2082_2136_);
v_r_2138_ = lean_box(v_res_2137_);
return v_r_2138_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_Const_beq___at___00Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0_spec__1(lean_object* v_00_u03b1_2139_, lean_object* v_cmp_2140_, lean_object* v_t_u2081_2141_, lean_object* v_t_u2082_2142_){
_start:
{
uint8_t v___x_2143_; 
v___x_2143_ = l_Std_DTreeMap_Internal_Impl_Const_beq___at___00Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0_spec__1___redArg(v_cmp_2140_, v_t_u2081_2141_, v_t_u2082_2142_);
return v___x_2143_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_beq___at___00Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0_spec__1___boxed(lean_object* v_00_u03b1_2144_, lean_object* v_cmp_2145_, lean_object* v_t_u2081_2146_, lean_object* v_t_u2082_2147_){
_start:
{
uint8_t v_res_2148_; lean_object* v_r_2149_; 
v_res_2148_ = l_Std_DTreeMap_Internal_Impl_Const_beq___at___00Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0_spec__1(v_00_u03b1_2144_, v_cmp_2145_, v_t_u2081_2146_, v_t_u2082_2147_);
v_r_2149_ = lean_box(v_res_2148_);
return v_r_2149_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Std_DTreeMap_Internal_Impl_Const_beq___at___00Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0_spec__1_spec__2(lean_object* v_00_u03b1_2150_, lean_object* v_cmp_2151_, lean_object* v_00_u03b4_2152_, lean_object* v_t_2153_, lean_object* v_k_2154_){
_start:
{
lean_object* v___x_2155_; 
v___x_2155_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Std_DTreeMap_Internal_Impl_Const_beq___at___00Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0_spec__1_spec__2___redArg(v_cmp_2151_, v_t_2153_, v_k_2154_);
return v___x_2155_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_Const_beq___at___00Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0_spec__1_spec__4(lean_object* v_00_u03b1_2156_, lean_object* v___y_2157_, lean_object* v___y_2158_, lean_object* v_cmp_2159_, lean_object* v_t_u2082_2160_, lean_object* v_init_2161_, lean_object* v_x_2162_){
_start:
{
lean_object* v___x_2163_; 
v___x_2163_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_Const_beq___at___00Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0_spec__1_spec__4___redArg(v___y_2157_, v___y_2158_, v_cmp_2159_, v_t_u2082_2160_, v_init_2161_, v_x_2162_);
return v___x_2163_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_Const_beq___at___00Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0_spec__1_spec__4___boxed(lean_object* v_00_u03b1_2164_, lean_object* v___y_2165_, lean_object* v___y_2166_, lean_object* v_cmp_2167_, lean_object* v_t_u2082_2168_, lean_object* v_init_2169_, lean_object* v_x_2170_){
_start:
{
lean_object* v_res_2171_; 
v_res_2171_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_Const_beq___at___00Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0_spec__1_spec__4(v_00_u03b1_2164_, v___y_2165_, v___y_2166_, v_cmp_2167_, v_t_u2082_2168_, v_init_2169_, v_x_2170_);
lean_dec(v___y_2166_);
lean_dec(v___y_2165_);
return v_res_2171_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_instBEq___redArg(lean_object* v_cmp_2172_){
_start:
{
lean_object* v___x_2173_; 
v___x_2173_ = lean_alloc_closure((void*)(l_Std_TreeSet_beq___boxed), 4, 2);
lean_closure_set(v___x_2173_, 0, lean_box(0));
lean_closure_set(v___x_2173_, 1, v_cmp_2172_);
return v___x_2173_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_instBEq(lean_object* v_00_u03b1_2174_, lean_object* v_cmp_2175_){
_start:
{
lean_object* v___x_2176_; 
v___x_2176_ = lean_alloc_closure((void*)(l_Std_TreeSet_beq___boxed), 4, 2);
lean_closure_set(v___x_2176_, 0, lean_box(0));
lean_closure_set(v___x_2176_, 1, v_cmp_2175_);
return v___x_2176_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_diff___redArg(lean_object* v_cmp_2177_, lean_object* v_t_u2081_2178_, lean_object* v_t_u2082_2179_){
_start:
{
lean_object* v___x_2180_; 
v___x_2180_ = l_Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0___redArg(v_cmp_2177_, v_t_u2081_2178_, v_t_u2082_2179_);
return v___x_2180_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_diff(lean_object* v_00_u03b1_2181_, lean_object* v_cmp_2182_, lean_object* v_t_u2081_2183_, lean_object* v_t_u2082_2184_){
_start:
{
lean_object* v___x_2185_; 
v___x_2185_ = l_Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0___redArg(v_cmp_2182_, v_t_u2081_2183_, v_t_u2082_2184_);
return v___x_2185_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_instSDiff___redArg(lean_object* v_cmp_2186_){
_start:
{
lean_object* v___x_2187_; 
v___x_2187_ = lean_alloc_closure((void*)(l_Std_TreeSet_diff), 4, 2);
lean_closure_set(v___x_2187_, 0, lean_box(0));
lean_closure_set(v___x_2187_, 1, v_cmp_2186_);
return v___x_2187_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_instSDiff(lean_object* v_00_u03b1_2188_, lean_object* v_cmp_2189_){
_start:
{
lean_object* v___x_2190_; 
v___x_2190_ = lean_alloc_closure((void*)(l_Std_TreeSet_diff), 4, 2);
lean_closure_set(v___x_2190_, 0, lean_box(0));
lean_closure_set(v___x_2190_, 1, v_cmp_2189_);
return v___x_2190_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_eraseMany___redArg___lam__0(lean_object* v_cmp_2191_, lean_object* v_a_2192_, lean_object* v_____s_2193_){
_start:
{
lean_object* v_r_2194_; lean_object* v___x_2195_; 
v_r_2194_ = l_Std_DTreeMap_Internal_Impl_erase___redArg(v_cmp_2191_, v_a_2192_, v_____s_2193_);
v___x_2195_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2195_, 0, v_r_2194_);
return v___x_2195_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_eraseMany___redArg(lean_object* v_cmp_2196_, lean_object* v_inst_2197_, lean_object* v_t_2198_, lean_object* v_l_2199_){
_start:
{
lean_object* v___f_2200_; lean_object* v___x_2201_; 
v___f_2200_ = lean_alloc_closure((void*)(l_Std_TreeSet_eraseMany___redArg___lam__0), 3, 1);
lean_closure_set(v___f_2200_, 0, v_cmp_2196_);
v___x_2201_ = lean_apply_4(v_inst_2197_, lean_box(0), v_l_2199_, v_t_2198_, v___f_2200_);
return v___x_2201_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_eraseMany(lean_object* v_00_u03b1_2202_, lean_object* v_cmp_2203_, lean_object* v_00_u03c1_2204_, lean_object* v_inst_2205_, lean_object* v_t_2206_, lean_object* v_l_2207_){
_start:
{
lean_object* v___f_2208_; lean_object* v___x_2209_; 
v___f_2208_ = lean_alloc_closure((void*)(l_Std_TreeSet_eraseMany___redArg___lam__0), 3, 1);
lean_closure_set(v___f_2208_, 0, v_cmp_2203_);
v___x_2209_ = lean_apply_4(v_inst_2205_, lean_box(0), v_l_2207_, v_t_2206_, v___f_2208_);
return v___x_2209_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_instRepr___redArg___lam__1(lean_object* v___f_2213_, lean_object* v_inst_2214_, lean_object* v_m_2215_, lean_object* v_prec_2216_){
_start:
{
lean_object* v___x_2217_; lean_object* v___x_2218_; lean_object* v___f_2219_; lean_object* v___f_2220_; lean_object* v___f_2221_; lean_object* v___f_2222_; lean_object* v___f_2223_; lean_object* v___x_2224_; lean_object* v___x_2225_; lean_object* v___x_2226_; lean_object* v___x_2227_; lean_object* v___x_2228_; 
v___x_2217_ = ((lean_object*)(l_Std_TreeSet_instRepr___redArg___lam__1___closed__1));
v___x_2218_ = lean_box(0);
v___f_2219_ = ((lean_object*)(l_Std_TreeSet_foldr___redArg___closed__2));
v___f_2220_ = ((lean_object*)(l_Std_TreeSet_foldr___redArg___closed__3));
v___f_2221_ = ((lean_object*)(l_Std_TreeSet_foldr___redArg___closed__4));
v___f_2222_ = ((lean_object*)(l_Std_TreeSet_foldr___redArg___closed__5));
v___f_2223_ = ((lean_object*)(l_Std_TreeSet_foldr___redArg___closed__6));
v___x_2224_ = ((lean_object*)(l_Std_TreeSet_foldr___redArg___closed__7));
v___x_2225_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v___x_2224_, v___f_2219_, v___f_2220_, v___f_2221_, v___f_2222_, v___f_2223_, v___f_2213_, v___x_2218_, v_m_2215_);
v___x_2226_ = l_List_repr___redArg(v_inst_2214_, v___x_2225_);
v___x_2227_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2227_, 0, v___x_2217_);
lean_ctor_set(v___x_2227_, 1, v___x_2226_);
v___x_2228_ = l_Repr_addAppParen(v___x_2227_, v_prec_2216_);
return v___x_2228_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_instRepr___redArg___lam__1___boxed(lean_object* v___f_2229_, lean_object* v_inst_2230_, lean_object* v_m_2231_, lean_object* v_prec_2232_){
_start:
{
lean_object* v_res_2233_; 
v_res_2233_ = l_Std_TreeSet_instRepr___redArg___lam__1(v___f_2229_, v_inst_2230_, v_m_2231_, v_prec_2232_);
lean_dec(v_prec_2232_);
return v_res_2233_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_instRepr___redArg(lean_object* v_inst_2234_){
_start:
{
lean_object* v___f_2235_; lean_object* v___f_2236_; 
v___f_2235_ = ((lean_object*)(l_Std_TreeSet_toList___redArg___closed__0));
v___f_2236_ = lean_alloc_closure((void*)(l_Std_TreeSet_instRepr___redArg___lam__1___boxed), 4, 2);
lean_closure_set(v___f_2236_, 0, v___f_2235_);
lean_closure_set(v___f_2236_, 1, v_inst_2234_);
return v___f_2236_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_instRepr(lean_object* v_00_u03b1_2237_, lean_object* v_cmp_2238_, lean_object* v_inst_2239_){
_start:
{
lean_object* v___x_2240_; 
v___x_2240_ = l_Std_TreeSet_instRepr___redArg(v_inst_2239_);
return v___x_2240_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_instRepr___boxed(lean_object* v_00_u03b1_2241_, lean_object* v_cmp_2242_, lean_object* v_inst_2243_){
_start:
{
lean_object* v_res_2244_; 
v_res_2244_ = l_Std_TreeSet_instRepr(v_00_u03b1_2241_, v_cmp_2242_, v_inst_2243_);
lean_dec_ref(v_cmp_2242_);
return v_res_2244_;
}
}
lean_object* runtime_initialize_Std_Data_TreeMap_Basic(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Data_TreeSet_Basic(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Std_Data_TreeMap_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Data_TreeSet_Basic(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
l_Std_TreeSet___auto__1 = _init_l_Std_TreeSet___auto__1();
lean_mark_persistent(l_Std_TreeSet___auto__1);
l_Std_TreeSet_ofList___auto__1 = _init_l_Std_TreeSet_ofList___auto__1();
lean_mark_persistent(l_Std_TreeSet_ofList___auto__1);
l_Std_TreeSet_ofArray___auto__1 = _init_l_Std_TreeSet_ofArray___auto__1();
lean_mark_persistent(l_Std_TreeSet_ofArray___auto__1);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Data_TreeMap_Basic(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Data_TreeSet_Basic(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Std_Data_TreeMap_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Data_TreeSet_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Data_TreeSet_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Data_TreeSet_Basic(builtin);
}
#ifdef __cplusplus
}
#endif
