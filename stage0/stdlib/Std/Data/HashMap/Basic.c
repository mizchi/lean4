// Lean compiler output
// Module: Std.Data.HashMap.Basic
// Imports: public import Std.Data.DHashMap.Basic public import Init.Data.List.Impl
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
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_AssocList_foldrM___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Raw_Internal_numBuckets___redArg(lean_object*);
lean_object* l_List_instForIn_x27InferInstanceMembershipOfMonad___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_instForInOfForIn_x27___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
lean_object* l_Nat_nextPowerOfTwo(lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_alter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_getKey___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_getKeyD___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_inter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_insertMany___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_filter___redArg(lean_object*, lean_object*);
lean_object* l_List_repr___redArg(lean_object*, lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
lean_object* l_Array_instForIn_x27InferInstanceMembershipOfMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Raw_instForInSigmaOfMonad___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertMany___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_modify___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_instReprTupleOfRepr___redArg___lam__0(lean_object*, lean_object*, lean_object*);
lean_object* l_Prod_repr___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_eraseManyEntries___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_getKey_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_mark_linear(lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_getKey_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Std_DHashMap_Internal_Raw_u2080_Const_beq___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Std_DHashMap_Internal_AssocList_contains___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_AssocList_replace___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_List_foldrTR___redArg(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Syntax_isOfKind(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getArg(lean_object*, lean_object*);
uint8_t l_Lean_Syntax_matchesNull(lean_object*, lean_object*);
lean_object* l_Lean_replaceRef(lean_object*, lean_object*);
lean_object* l_Lean_SourceInfo_fromRef(lean_object*, uint8_t);
lean_object* l_Lean_Syntax_node3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_String_toRawSubstring_x27(lean_object*);
lean_object* l_Lean_addMacroScope(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_emptyWithCapacity___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_emptyWithCapacity___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_emptyWithCapacity(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_emptyWithCapacity___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Std_HashMap_instEmptyCollection___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_HashMap_instEmptyCollection___redArg___closed__0;
static lean_once_cell_t l_Std_HashMap_instEmptyCollection___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_HashMap_instEmptyCollection___redArg___closed__1;
LEAN_EXPORT lean_object* l_Std_HashMap_instEmptyCollection___redArg();
LEAN_EXPORT lean_object* l_Std_HashMap_instEmptyCollection___redArg___boxed(lean_object*);
static lean_once_cell_t l_Std_HashMap_instEmptyCollection___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_HashMap_instEmptyCollection___closed__0;
LEAN_EXPORT lean_object* l_Std_HashMap_instEmptyCollection(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_instEmptyCollection___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_instInhabited___redArg();
LEAN_EXPORT lean_object* l_Std_HashMap_instInhabited___redArg___boxed(lean_object*);
static lean_once_cell_t l_Std_HashMap_instInhabited___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_HashMap_instInhabited___closed__0;
LEAN_EXPORT lean_object* l_Std_HashMap_instInhabited(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_instInhabited___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_markLinear___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_markLinear(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_markLinear___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_HashMap_term___x7em___00__closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Std"};
static const lean_object* l_Std_HashMap_term___x7em___00__closed__0 = (const lean_object*)&l_Std_HashMap_term___x7em___00__closed__0_value;
static const lean_string_object l_Std_HashMap_term___x7em___00__closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "HashMap"};
static const lean_object* l_Std_HashMap_term___x7em___00__closed__1 = (const lean_object*)&l_Std_HashMap_term___x7em___00__closed__1_value;
static const lean_string_object l_Std_HashMap_term___x7em___00__closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "term_~m_"};
static const lean_object* l_Std_HashMap_term___x7em___00__closed__2 = (const lean_object*)&l_Std_HashMap_term___x7em___00__closed__2_value;
static const lean_ctor_object l_Std_HashMap_term___x7em___00__closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_HashMap_term___x7em___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(48, 144, 193, 124, 159, 137, 91, 218)}};
static const lean_ctor_object l_Std_HashMap_term___x7em___00__closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_HashMap_term___x7em___00__closed__3_value_aux_0),((lean_object*)&l_Std_HashMap_term___x7em___00__closed__1_value),LEAN_SCALAR_PTR_LITERAL(34, 156, 61, 172, 252, 129, 143, 98)}};
static const lean_ctor_object l_Std_HashMap_term___x7em___00__closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_HashMap_term___x7em___00__closed__3_value_aux_1),((lean_object*)&l_Std_HashMap_term___x7em___00__closed__2_value),LEAN_SCALAR_PTR_LITERAL(204, 68, 21, 240, 2, 29, 47, 144)}};
static const lean_object* l_Std_HashMap_term___x7em___00__closed__3 = (const lean_object*)&l_Std_HashMap_term___x7em___00__closed__3_value;
static const lean_string_object l_Std_HashMap_term___x7em___00__closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "andthen"};
static const lean_object* l_Std_HashMap_term___x7em___00__closed__4 = (const lean_object*)&l_Std_HashMap_term___x7em___00__closed__4_value;
static const lean_ctor_object l_Std_HashMap_term___x7em___00__closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_HashMap_term___x7em___00__closed__4_value),LEAN_SCALAR_PTR_LITERAL(40, 255, 78, 30, 143, 119, 117, 174)}};
static const lean_object* l_Std_HashMap_term___x7em___00__closed__5 = (const lean_object*)&l_Std_HashMap_term___x7em___00__closed__5_value;
static const lean_string_object l_Std_HashMap_term___x7em___00__closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " ~m "};
static const lean_object* l_Std_HashMap_term___x7em___00__closed__6 = (const lean_object*)&l_Std_HashMap_term___x7em___00__closed__6_value;
static const lean_ctor_object l_Std_HashMap_term___x7em___00__closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 5}, .m_objs = {((lean_object*)&l_Std_HashMap_term___x7em___00__closed__6_value)}};
static const lean_object* l_Std_HashMap_term___x7em___00__closed__7 = (const lean_object*)&l_Std_HashMap_term___x7em___00__closed__7_value;
static const lean_string_object l_Std_HashMap_term___x7em___00__closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "term"};
static const lean_object* l_Std_HashMap_term___x7em___00__closed__8 = (const lean_object*)&l_Std_HashMap_term___x7em___00__closed__8_value;
static const lean_ctor_object l_Std_HashMap_term___x7em___00__closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_HashMap_term___x7em___00__closed__8_value),LEAN_SCALAR_PTR_LITERAL(187, 230, 181, 162, 253, 146, 122, 119)}};
static const lean_object* l_Std_HashMap_term___x7em___00__closed__9 = (const lean_object*)&l_Std_HashMap_term___x7em___00__closed__9_value;
static const lean_ctor_object l_Std_HashMap_term___x7em___00__closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 7}, .m_objs = {((lean_object*)&l_Std_HashMap_term___x7em___00__closed__9_value),((lean_object*)(((size_t)(51) << 1) | 1))}};
static const lean_object* l_Std_HashMap_term___x7em___00__closed__10 = (const lean_object*)&l_Std_HashMap_term___x7em___00__closed__10_value;
static const lean_ctor_object l_Std_HashMap_term___x7em___00__closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&l_Std_HashMap_term___x7em___00__closed__5_value),((lean_object*)&l_Std_HashMap_term___x7em___00__closed__7_value),((lean_object*)&l_Std_HashMap_term___x7em___00__closed__10_value)}};
static const lean_object* l_Std_HashMap_term___x7em___00__closed__11 = (const lean_object*)&l_Std_HashMap_term___x7em___00__closed__11_value;
static const lean_ctor_object l_Std_HashMap_term___x7em___00__closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 4}, .m_objs = {((lean_object*)&l_Std_HashMap_term___x7em___00__closed__3_value),((lean_object*)(((size_t)(50) << 1) | 1)),((lean_object*)(((size_t)(50) << 1) | 1)),((lean_object*)&l_Std_HashMap_term___x7em___00__closed__11_value)}};
static const lean_object* l_Std_HashMap_term___x7em___00__closed__12 = (const lean_object*)&l_Std_HashMap_term___x7em___00__closed__12_value;
LEAN_EXPORT const lean_object* l_Std_HashMap_term___x7em__ = (const lean_object*)&l_Std_HashMap_term___x7em___00__closed__12_value;
static const lean_string_object l_Std_HashMap___aux__Std__Data__HashMap__Basic______macroRules__Std__HashMap__term___x7em____1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_Std_HashMap___aux__Std__Data__HashMap__Basic______macroRules__Std__HashMap__term___x7em____1___closed__0 = (const lean_object*)&l_Std_HashMap___aux__Std__Data__HashMap__Basic______macroRules__Std__HashMap__term___x7em____1___closed__0_value;
static const lean_string_object l_Std_HashMap___aux__Std__Data__HashMap__Basic______macroRules__Std__HashMap__term___x7em____1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l_Std_HashMap___aux__Std__Data__HashMap__Basic______macroRules__Std__HashMap__term___x7em____1___closed__1 = (const lean_object*)&l_Std_HashMap___aux__Std__Data__HashMap__Basic______macroRules__Std__HashMap__term___x7em____1___closed__1_value;
static const lean_string_object l_Std_HashMap___aux__Std__Data__HashMap__Basic______macroRules__Std__HashMap__term___x7em____1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Term"};
static const lean_object* l_Std_HashMap___aux__Std__Data__HashMap__Basic______macroRules__Std__HashMap__term___x7em____1___closed__2 = (const lean_object*)&l_Std_HashMap___aux__Std__Data__HashMap__Basic______macroRules__Std__HashMap__term___x7em____1___closed__2_value;
static const lean_string_object l_Std_HashMap___aux__Std__Data__HashMap__Basic______macroRules__Std__HashMap__term___x7em____1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "app"};
static const lean_object* l_Std_HashMap___aux__Std__Data__HashMap__Basic______macroRules__Std__HashMap__term___x7em____1___closed__3 = (const lean_object*)&l_Std_HashMap___aux__Std__Data__HashMap__Basic______macroRules__Std__HashMap__term___x7em____1___closed__3_value;
static const lean_ctor_object l_Std_HashMap___aux__Std__Data__HashMap__Basic______macroRules__Std__HashMap__term___x7em____1___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_HashMap___aux__Std__Data__HashMap__Basic______macroRules__Std__HashMap__term___x7em____1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Std_HashMap___aux__Std__Data__HashMap__Basic______macroRules__Std__HashMap__term___x7em____1___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_HashMap___aux__Std__Data__HashMap__Basic______macroRules__Std__HashMap__term___x7em____1___closed__4_value_aux_0),((lean_object*)&l_Std_HashMap___aux__Std__Data__HashMap__Basic______macroRules__Std__HashMap__term___x7em____1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Std_HashMap___aux__Std__Data__HashMap__Basic______macroRules__Std__HashMap__term___x7em____1___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_HashMap___aux__Std__Data__HashMap__Basic______macroRules__Std__HashMap__term___x7em____1___closed__4_value_aux_1),((lean_object*)&l_Std_HashMap___aux__Std__Data__HashMap__Basic______macroRules__Std__HashMap__term___x7em____1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Std_HashMap___aux__Std__Data__HashMap__Basic______macroRules__Std__HashMap__term___x7em____1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_HashMap___aux__Std__Data__HashMap__Basic______macroRules__Std__HashMap__term___x7em____1___closed__4_value_aux_2),((lean_object*)&l_Std_HashMap___aux__Std__Data__HashMap__Basic______macroRules__Std__HashMap__term___x7em____1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(69, 118, 10, 41, 220, 156, 243, 179)}};
static const lean_object* l_Std_HashMap___aux__Std__Data__HashMap__Basic______macroRules__Std__HashMap__term___x7em____1___closed__4 = (const lean_object*)&l_Std_HashMap___aux__Std__Data__HashMap__Basic______macroRules__Std__HashMap__term___x7em____1___closed__4_value;
static const lean_string_object l_Std_HashMap___aux__Std__Data__HashMap__Basic______macroRules__Std__HashMap__term___x7em____1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Equiv"};
static const lean_object* l_Std_HashMap___aux__Std__Data__HashMap__Basic______macroRules__Std__HashMap__term___x7em____1___closed__5 = (const lean_object*)&l_Std_HashMap___aux__Std__Data__HashMap__Basic______macroRules__Std__HashMap__term___x7em____1___closed__5_value;
static lean_once_cell_t l_Std_HashMap___aux__Std__Data__HashMap__Basic______macroRules__Std__HashMap__term___x7em____1___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_HashMap___aux__Std__Data__HashMap__Basic______macroRules__Std__HashMap__term___x7em____1___closed__6;
static const lean_ctor_object l_Std_HashMap___aux__Std__Data__HashMap__Basic______macroRules__Std__HashMap__term___x7em____1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_HashMap___aux__Std__Data__HashMap__Basic______macroRules__Std__HashMap__term___x7em____1___closed__5_value),LEAN_SCALAR_PTR_LITERAL(0, 253, 123, 237, 128, 91, 245, 83)}};
static const lean_object* l_Std_HashMap___aux__Std__Data__HashMap__Basic______macroRules__Std__HashMap__term___x7em____1___closed__7 = (const lean_object*)&l_Std_HashMap___aux__Std__Data__HashMap__Basic______macroRules__Std__HashMap__term___x7em____1___closed__7_value;
static const lean_ctor_object l_Std_HashMap___aux__Std__Data__HashMap__Basic______macroRules__Std__HashMap__term___x7em____1___closed__8_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_HashMap_term___x7em___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(48, 144, 193, 124, 159, 137, 91, 218)}};
static const lean_ctor_object l_Std_HashMap___aux__Std__Data__HashMap__Basic______macroRules__Std__HashMap__term___x7em____1___closed__8_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_HashMap___aux__Std__Data__HashMap__Basic______macroRules__Std__HashMap__term___x7em____1___closed__8_value_aux_0),((lean_object*)&l_Std_HashMap_term___x7em___00__closed__1_value),LEAN_SCALAR_PTR_LITERAL(34, 156, 61, 172, 252, 129, 143, 98)}};
static const lean_ctor_object l_Std_HashMap___aux__Std__Data__HashMap__Basic______macroRules__Std__HashMap__term___x7em____1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_HashMap___aux__Std__Data__HashMap__Basic______macroRules__Std__HashMap__term___x7em____1___closed__8_value_aux_1),((lean_object*)&l_Std_HashMap___aux__Std__Data__HashMap__Basic______macroRules__Std__HashMap__term___x7em____1___closed__5_value),LEAN_SCALAR_PTR_LITERAL(13, 233, 238, 90, 128, 88, 233, 155)}};
static const lean_object* l_Std_HashMap___aux__Std__Data__HashMap__Basic______macroRules__Std__HashMap__term___x7em____1___closed__8 = (const lean_object*)&l_Std_HashMap___aux__Std__Data__HashMap__Basic______macroRules__Std__HashMap__term___x7em____1___closed__8_value;
static const lean_ctor_object l_Std_HashMap___aux__Std__Data__HashMap__Basic______macroRules__Std__HashMap__term___x7em____1___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_HashMap___aux__Std__Data__HashMap__Basic______macroRules__Std__HashMap__term___x7em____1___closed__8_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_HashMap___aux__Std__Data__HashMap__Basic______macroRules__Std__HashMap__term___x7em____1___closed__9 = (const lean_object*)&l_Std_HashMap___aux__Std__Data__HashMap__Basic______macroRules__Std__HashMap__term___x7em____1___closed__9_value;
static const lean_ctor_object l_Std_HashMap___aux__Std__Data__HashMap__Basic______macroRules__Std__HashMap__term___x7em____1___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_HashMap___aux__Std__Data__HashMap__Basic______macroRules__Std__HashMap__term___x7em____1___closed__8_value)}};
static const lean_object* l_Std_HashMap___aux__Std__Data__HashMap__Basic______macroRules__Std__HashMap__term___x7em____1___closed__10 = (const lean_object*)&l_Std_HashMap___aux__Std__Data__HashMap__Basic______macroRules__Std__HashMap__term___x7em____1___closed__10_value;
static const lean_ctor_object l_Std_HashMap___aux__Std__Data__HashMap__Basic______macroRules__Std__HashMap__term___x7em____1___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_HashMap___aux__Std__Data__HashMap__Basic______macroRules__Std__HashMap__term___x7em____1___closed__10_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_HashMap___aux__Std__Data__HashMap__Basic______macroRules__Std__HashMap__term___x7em____1___closed__11 = (const lean_object*)&l_Std_HashMap___aux__Std__Data__HashMap__Basic______macroRules__Std__HashMap__term___x7em____1___closed__11_value;
static const lean_ctor_object l_Std_HashMap___aux__Std__Data__HashMap__Basic______macroRules__Std__HashMap__term___x7em____1___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_HashMap___aux__Std__Data__HashMap__Basic______macroRules__Std__HashMap__term___x7em____1___closed__9_value),((lean_object*)&l_Std_HashMap___aux__Std__Data__HashMap__Basic______macroRules__Std__HashMap__term___x7em____1___closed__11_value)}};
static const lean_object* l_Std_HashMap___aux__Std__Data__HashMap__Basic______macroRules__Std__HashMap__term___x7em____1___closed__12 = (const lean_object*)&l_Std_HashMap___aux__Std__Data__HashMap__Basic______macroRules__Std__HashMap__term___x7em____1___closed__12_value;
static const lean_string_object l_Std_HashMap___aux__Std__Data__HashMap__Basic______macroRules__Std__HashMap__term___x7em____1___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* l_Std_HashMap___aux__Std__Data__HashMap__Basic______macroRules__Std__HashMap__term___x7em____1___closed__13 = (const lean_object*)&l_Std_HashMap___aux__Std__Data__HashMap__Basic______macroRules__Std__HashMap__term___x7em____1___closed__13_value;
static const lean_ctor_object l_Std_HashMap___aux__Std__Data__HashMap__Basic______macroRules__Std__HashMap__term___x7em____1___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_HashMap___aux__Std__Data__HashMap__Basic______macroRules__Std__HashMap__term___x7em____1___closed__13_value),LEAN_SCALAR_PTR_LITERAL(24, 58, 49, 223, 146, 207, 197, 136)}};
static const lean_object* l_Std_HashMap___aux__Std__Data__HashMap__Basic______macroRules__Std__HashMap__term___x7em____1___closed__14 = (const lean_object*)&l_Std_HashMap___aux__Std__Data__HashMap__Basic______macroRules__Std__HashMap__term___x7em____1___closed__14_value;
LEAN_EXPORT lean_object* l_Std_HashMap___aux__Std__Data__HashMap__Basic______macroRules__Std__HashMap__term___x7em____1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap___aux__Std__Data__HashMap__Basic______macroRules__Std__HashMap__term___x7em____1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_HashMap___aux__Std__Data__HashMap__Basic______unexpand__Std__HashMap__Equiv__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "ident"};
static const lean_object* l_Std_HashMap___aux__Std__Data__HashMap__Basic______unexpand__Std__HashMap__Equiv__1___closed__0 = (const lean_object*)&l_Std_HashMap___aux__Std__Data__HashMap__Basic______unexpand__Std__HashMap__Equiv__1___closed__0_value;
static const lean_ctor_object l_Std_HashMap___aux__Std__Data__HashMap__Basic______unexpand__Std__HashMap__Equiv__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_HashMap___aux__Std__Data__HashMap__Basic______unexpand__Std__HashMap__Equiv__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(52, 159, 208, 51, 14, 60, 6, 71)}};
static const lean_object* l_Std_HashMap___aux__Std__Data__HashMap__Basic______unexpand__Std__HashMap__Equiv__1___closed__1 = (const lean_object*)&l_Std_HashMap___aux__Std__Data__HashMap__Basic______unexpand__Std__HashMap__Equiv__1___closed__1_value;
LEAN_EXPORT lean_object* l_Std_HashMap___aux__Std__Data__HashMap__Basic______unexpand__Std__HashMap__Equiv__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap___aux__Std__Data__HashMap__Basic______unexpand__Std__HashMap__Equiv__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_insert(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_instSingletonProd___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_instSingletonProd___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_instSingletonProd(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_instInsertProd___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_instInsertProd___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_instInsertProd(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_insertIfNew___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_insertIfNew(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_containsThenInsert___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_containsThenInsert(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_containsThenInsertIfNew___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_containsThenInsertIfNew(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_getThenInsertIfNew_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_getThenInsertIfNew_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_get_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_get_x3f___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_get_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_get_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_HashMap_contains___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_contains___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_HashMap_contains(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_contains___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_instMembership___redArg();
LEAN_EXPORT lean_object* l_Std_HashMap_instMembership___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_instMembership(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_instMembership___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_HashMap_instDecidableMem___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_instDecidableMem___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_HashMap_instDecidableMem(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_instDecidableMem___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_get___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_get___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_get(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_get___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_getD___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_getD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_getD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_getD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_get_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_get_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_get_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_get_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_instGetElem_x3fMem___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_instGetElem_x3fMem___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_instGetElem_x3fMem___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_instGetElem_x3fMem___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_instGetElem_x3fMem___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_instGetElem_x3fMem___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_instGetElem_x3fMem___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_instGetElem_x3fMem(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_getKey_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_getKey_x3f___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_getKey_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_getKey_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_getKey___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_getKey___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_getKey(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_getKey___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_getKeyD___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_getKeyD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_getKeyD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_getKeyD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_getKey_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_getKey_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_getKey_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_getKey_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_erase___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_erase(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_size___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_size___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_size(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_size___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_HashMap_isEmpty___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_isEmpty___redArg___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_HashMap_isEmpty(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_isEmpty___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_keys___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_keys___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_keys___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_keys___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_HashMap_keys___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_HashMap_keys___redArg___closed__0 = (const lean_object*)&l_Std_HashMap_keys___redArg___closed__0_value;
static const lean_closure_object l_Std_HashMap_keys___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_HashMap_keys___redArg___closed__1 = (const lean_object*)&l_Std_HashMap_keys___redArg___closed__1_value;
static const lean_closure_object l_Std_HashMap_keys___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_HashMap_keys___redArg___closed__2 = (const lean_object*)&l_Std_HashMap_keys___redArg___closed__2_value;
static const lean_closure_object l_Std_HashMap_keys___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_HashMap_keys___redArg___closed__3 = (const lean_object*)&l_Std_HashMap_keys___redArg___closed__3_value;
static const lean_closure_object l_Std_HashMap_keys___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_HashMap_keys___redArg___closed__4 = (const lean_object*)&l_Std_HashMap_keys___redArg___closed__4_value;
static const lean_closure_object l_Std_HashMap_keys___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_HashMap_keys___redArg___closed__5 = (const lean_object*)&l_Std_HashMap_keys___redArg___closed__5_value;
static const lean_closure_object l_Std_HashMap_keys___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_HashMap_keys___redArg___closed__6 = (const lean_object*)&l_Std_HashMap_keys___redArg___closed__6_value;
static const lean_ctor_object l_Std_HashMap_keys___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_HashMap_keys___redArg___closed__0_value),((lean_object*)&l_Std_HashMap_keys___redArg___closed__1_value)}};
static const lean_object* l_Std_HashMap_keys___redArg___closed__7 = (const lean_object*)&l_Std_HashMap_keys___redArg___closed__7_value;
static const lean_ctor_object l_Std_HashMap_keys___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_HashMap_keys___redArg___closed__7_value),((lean_object*)&l_Std_HashMap_keys___redArg___closed__2_value),((lean_object*)&l_Std_HashMap_keys___redArg___closed__3_value),((lean_object*)&l_Std_HashMap_keys___redArg___closed__4_value),((lean_object*)&l_Std_HashMap_keys___redArg___closed__5_value)}};
static const lean_object* l_Std_HashMap_keys___redArg___closed__8 = (const lean_object*)&l_Std_HashMap_keys___redArg___closed__8_value;
static const lean_ctor_object l_Std_HashMap_keys___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_HashMap_keys___redArg___closed__8_value),((lean_object*)&l_Std_HashMap_keys___redArg___closed__6_value)}};
static const lean_object* l_Std_HashMap_keys___redArg___closed__9 = (const lean_object*)&l_Std_HashMap_keys___redArg___closed__9_value;
static const lean_closure_object l_Std_HashMap_keys___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_HashMap_keys___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_HashMap_keys___redArg___closed__10 = (const lean_object*)&l_Std_HashMap_keys___redArg___closed__10_value;
static const lean_closure_object l_Std_HashMap_keys___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*7, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_HashMap_keys___redArg___lam__1___boxed, .m_arity = 9, .m_num_fixed = 7, .m_objs = {((lean_object*)&l_Std_HashMap_keys___redArg___closed__7_value),((lean_object*)&l_Std_HashMap_keys___redArg___closed__2_value),((lean_object*)&l_Std_HashMap_keys___redArg___closed__3_value),((lean_object*)&l_Std_HashMap_keys___redArg___closed__4_value),((lean_object*)&l_Std_HashMap_keys___redArg___closed__5_value),((lean_object*)&l_Std_HashMap_keys___redArg___closed__6_value),((lean_object*)&l_Std_HashMap_keys___redArg___closed__10_value)} };
static const lean_object* l_Std_HashMap_keys___redArg___closed__11 = (const lean_object*)&l_Std_HashMap_keys___redArg___closed__11_value;
LEAN_EXPORT lean_object* l_Std_HashMap_keys___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_keys(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_keys___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_HashMap_ofList___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_List_instForIn_x27InferInstanceMembershipOfMonad___redArg___lam__0___boxed, .m_arity = 5, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_HashMap_keys___redArg___closed__9_value)} };
static const lean_object* l_Std_HashMap_ofList___redArg___closed__0 = (const lean_object*)&l_Std_HashMap_ofList___redArg___closed__0_value;
static const lean_closure_object l_Std_HashMap_ofList___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instForInOfForIn_x27___redArg___lam__1, .m_arity = 5, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_HashMap_ofList___redArg___closed__0_value)} };
static const lean_object* l_Std_HashMap_ofList___redArg___closed__1 = (const lean_object*)&l_Std_HashMap_ofList___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Std_HashMap_ofList___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_ofList(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_unitOfList___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_unitOfList(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_HashMap_ofArray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Array_instForIn_x27InferInstanceMembershipOfMonad___redArg___lam__0, .m_arity = 5, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_HashMap_keys___redArg___closed__9_value)} };
static const lean_object* l_Std_HashMap_ofArray___redArg___closed__0 = (const lean_object*)&l_Std_HashMap_ofArray___redArg___closed__0_value;
static const lean_closure_object l_Std_HashMap_ofArray___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instForInOfForIn_x27___redArg___lam__1, .m_arity = 5, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_HashMap_ofArray___redArg___closed__0_value)} };
static const lean_object* l_Std_HashMap_ofArray___redArg___closed__1 = (const lean_object*)&l_Std_HashMap_ofArray___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Std_HashMap_ofArray___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_ofArray(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_toList___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_toList___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_toList___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_HashMap_toList___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_HashMap_toList___redArg___lam__0, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_HashMap_toList___redArg___closed__0 = (const lean_object*)&l_Std_HashMap_toList___redArg___closed__0_value;
static const lean_closure_object l_Std_HashMap_toList___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*7, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_HashMap_toList___redArg___lam__1___boxed, .m_arity = 9, .m_num_fixed = 7, .m_objs = {((lean_object*)&l_Std_HashMap_keys___redArg___closed__7_value),((lean_object*)&l_Std_HashMap_keys___redArg___closed__2_value),((lean_object*)&l_Std_HashMap_keys___redArg___closed__3_value),((lean_object*)&l_Std_HashMap_keys___redArg___closed__4_value),((lean_object*)&l_Std_HashMap_keys___redArg___closed__5_value),((lean_object*)&l_Std_HashMap_keys___redArg___closed__6_value),((lean_object*)&l_Std_HashMap_toList___redArg___closed__0_value)} };
static const lean_object* l_Std_HashMap_toList___redArg___closed__1 = (const lean_object*)&l_Std_HashMap_toList___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Std_HashMap_toList___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_toList(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_toList___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_foldM___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_foldM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_foldM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_foldM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_fold___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_fold___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_fold___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_fold___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_forM___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_forM___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_forM___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_forM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_forM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_forIn___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_forIn___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_forIn(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_forIn___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_instForMProdOfMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_instForMProdOfMonad___redArg___lam__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_instForMProdOfMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_instForMProdOfMonad(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_instForMProdOfMonad___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_instForInProdOfMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_instForInProdOfMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_instForInProdOfMonad___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_instForInProdOfMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_instForInProdOfMonad(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_instForInProdOfMonad___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_filter___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_filter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_filter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_modify___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_modify(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_alter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_alter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_insertMany___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_insertMany(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_insertManyIfNewUnit___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_insertManyIfNewUnit(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_toArray___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_toArray___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_HashMap_toArray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_HashMap_toArray___redArg___lam__0, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_HashMap_toArray___redArg___closed__0 = (const lean_object*)&l_Std_HashMap_toArray___redArg___closed__0_value;
static const lean_closure_object l_Std_HashMap_toArray___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*7, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_HashMap_toArray___redArg___lam__1, .m_arity = 9, .m_num_fixed = 7, .m_objs = {((lean_object*)&l_Std_HashMap_keys___redArg___closed__7_value),((lean_object*)&l_Std_HashMap_keys___redArg___closed__2_value),((lean_object*)&l_Std_HashMap_keys___redArg___closed__3_value),((lean_object*)&l_Std_HashMap_keys___redArg___closed__4_value),((lean_object*)&l_Std_HashMap_keys___redArg___closed__5_value),((lean_object*)&l_Std_HashMap_keys___redArg___closed__6_value),((lean_object*)&l_Std_HashMap_toArray___redArg___closed__0_value)} };
static const lean_object* l_Std_HashMap_toArray___redArg___closed__1 = (const lean_object*)&l_Std_HashMap_toArray___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Std_HashMap_toArray___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_toArray(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_toArray___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_keysArray___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_keysArray___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_keysArray___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_HashMap_keysArray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_HashMap_keysArray___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_HashMap_keysArray___redArg___closed__0 = (const lean_object*)&l_Std_HashMap_keysArray___redArg___closed__0_value;
static const lean_closure_object l_Std_HashMap_keysArray___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*7, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_HashMap_keysArray___redArg___lam__1, .m_arity = 9, .m_num_fixed = 7, .m_objs = {((lean_object*)&l_Std_HashMap_keys___redArg___closed__7_value),((lean_object*)&l_Std_HashMap_keys___redArg___closed__2_value),((lean_object*)&l_Std_HashMap_keys___redArg___closed__3_value),((lean_object*)&l_Std_HashMap_keys___redArg___closed__4_value),((lean_object*)&l_Std_HashMap_keys___redArg___closed__5_value),((lean_object*)&l_Std_HashMap_keys___redArg___closed__6_value),((lean_object*)&l_Std_HashMap_keysArray___redArg___closed__0_value)} };
static const lean_object* l_Std_HashMap_keysArray___redArg___closed__1 = (const lean_object*)&l_Std_HashMap_keysArray___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Std_HashMap_keysArray___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_keysArray(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_keysArray___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_all___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_all___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_all___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Std_HashMap_all___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_HashMap_all___redArg___closed__0 = (const lean_object*)&l_Std_HashMap_all___redArg___closed__0_value;
LEAN_EXPORT uint8_t l_Std_HashMap_all___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_all___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_HashMap_all(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_all___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_any___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_any___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_HashMap_any___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_any___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_HashMap_any(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_any___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_union___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_union___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_HashMap_union___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_DHashMap_Raw_instForInSigmaOfMonad___redArg___lam__2, .m_arity = 5, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_HashMap_keys___redArg___closed__9_value)} };
static const lean_object* l_Std_HashMap_union___redArg___closed__0 = (const lean_object*)&l_Std_HashMap_union___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_HashMap_union___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_union(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_instUnion___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_instUnion(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_inter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_inter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_instInter___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_instInter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_HashMap_beq___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_beq___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_HashMap_beq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_beq___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_instBEq___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_instBEq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_HashMap_diff___redArg___lam__0(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_diff___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_diff___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_diff(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_instSDiff___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_instSDiff(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_partition___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_partition___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Std_HashMap_partition___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_HashMap_partition___redArg___closed__0;
LEAN_EXPORT lean_object* l_Std_HashMap_partition___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_partition(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_values___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_values___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_HashMap_values___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_HashMap_values___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_HashMap_values___redArg___closed__0 = (const lean_object*)&l_Std_HashMap_values___redArg___closed__0_value;
static const lean_closure_object l_Std_HashMap_values___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*7, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_HashMap_keys___redArg___lam__1___boxed, .m_arity = 9, .m_num_fixed = 7, .m_objs = {((lean_object*)&l_Std_HashMap_keys___redArg___closed__7_value),((lean_object*)&l_Std_HashMap_keys___redArg___closed__2_value),((lean_object*)&l_Std_HashMap_keys___redArg___closed__3_value),((lean_object*)&l_Std_HashMap_keys___redArg___closed__4_value),((lean_object*)&l_Std_HashMap_keys___redArg___closed__5_value),((lean_object*)&l_Std_HashMap_keys___redArg___closed__6_value),((lean_object*)&l_Std_HashMap_values___redArg___closed__0_value)} };
static const lean_object* l_Std_HashMap_values___redArg___closed__1 = (const lean_object*)&l_Std_HashMap_values___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Std_HashMap_values___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_values(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_values___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_valuesArray___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_valuesArray___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_HashMap_valuesArray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_HashMap_valuesArray___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_HashMap_valuesArray___redArg___closed__0 = (const lean_object*)&l_Std_HashMap_valuesArray___redArg___closed__0_value;
static const lean_closure_object l_Std_HashMap_valuesArray___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*7, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_HashMap_keysArray___redArg___lam__1, .m_arity = 9, .m_num_fixed = 7, .m_objs = {((lean_object*)&l_Std_HashMap_keys___redArg___closed__7_value),((lean_object*)&l_Std_HashMap_keys___redArg___closed__2_value),((lean_object*)&l_Std_HashMap_keys___redArg___closed__3_value),((lean_object*)&l_Std_HashMap_keys___redArg___closed__4_value),((lean_object*)&l_Std_HashMap_keys___redArg___closed__5_value),((lean_object*)&l_Std_HashMap_keys___redArg___closed__6_value),((lean_object*)&l_Std_HashMap_valuesArray___redArg___closed__0_value)} };
static const lean_object* l_Std_HashMap_valuesArray___redArg___closed__1 = (const lean_object*)&l_Std_HashMap_valuesArray___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Std_HashMap_valuesArray___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_valuesArray(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_valuesArray___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_unitOfArray___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_unitOfArray(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Internal_numBuckets___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Internal_numBuckets___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Internal_numBuckets(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Internal_numBuckets___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_HashMap_instRepr___redArg___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "Std.HashMap.ofList "};
static const lean_object* l_Std_HashMap_instRepr___redArg___lam__2___closed__0 = (const lean_object*)&l_Std_HashMap_instRepr___redArg___lam__2___closed__0_value;
static const lean_ctor_object l_Std_HashMap_instRepr___redArg___lam__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_HashMap_instRepr___redArg___lam__2___closed__0_value)}};
static const lean_object* l_Std_HashMap_instRepr___redArg___lam__2___closed__1 = (const lean_object*)&l_Std_HashMap_instRepr___redArg___lam__2___closed__1_value;
LEAN_EXPORT lean_object* l_Std_HashMap_instRepr___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_instRepr___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_instRepr___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_instRepr(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_instRepr___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Array_groupByKey___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Array_groupByKey___redArg___lam__0___closed__0 = (const lean_object*)&l_Array_groupByKey___redArg___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_Array_groupByKey___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_groupByKey___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_groupByKey___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_groupByKey(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_groupByKey___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_groupByKey___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_groupByKey___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_groupByKey(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_emptyWithCapacity___redArg(lean_object* v_capacity_1_){
_start:
{
lean_object* v___x_2_; lean_object* v___x_3_; lean_object* v___x_4_; lean_object* v___x_5_; lean_object* v___x_6_; lean_object* v___x_7_; lean_object* v___x_8_; lean_object* v___x_9_; lean_object* v___x_10_; 
v___x_2_ = lean_unsigned_to_nat(0u);
v___x_3_ = lean_unsigned_to_nat(4u);
v___x_4_ = lean_nat_mul(v_capacity_1_, v___x_3_);
v___x_5_ = lean_unsigned_to_nat(3u);
v___x_6_ = lean_nat_div(v___x_4_, v___x_5_);
lean_dec(v___x_4_);
v___x_7_ = l_Nat_nextPowerOfTwo(v___x_6_);
lean_dec(v___x_6_);
v___x_8_ = lean_box(0);
v___x_9_ = lean_mk_array(v___x_7_, v___x_8_);
v___x_10_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_10_, 0, v___x_2_);
lean_ctor_set(v___x_10_, 1, v___x_9_);
return v___x_10_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_emptyWithCapacity___redArg___boxed(lean_object* v_capacity_11_){
_start:
{
lean_object* v_res_12_; 
v_res_12_ = l_Std_HashMap_emptyWithCapacity___redArg(v_capacity_11_);
lean_dec(v_capacity_11_);
return v_res_12_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_emptyWithCapacity(lean_object* v_00_u03b1_13_, lean_object* v_00_u03b2_14_, lean_object* v_inst_15_, lean_object* v_inst_16_, lean_object* v_capacity_17_){
_start:
{
lean_object* v___x_18_; lean_object* v___x_19_; lean_object* v___x_20_; lean_object* v___x_21_; lean_object* v___x_22_; lean_object* v___x_23_; lean_object* v___x_24_; lean_object* v___x_25_; lean_object* v___x_26_; 
v___x_18_ = lean_unsigned_to_nat(0u);
v___x_19_ = lean_unsigned_to_nat(4u);
v___x_20_ = lean_nat_mul(v_capacity_17_, v___x_19_);
v___x_21_ = lean_unsigned_to_nat(3u);
v___x_22_ = lean_nat_div(v___x_20_, v___x_21_);
lean_dec(v___x_20_);
v___x_23_ = l_Nat_nextPowerOfTwo(v___x_22_);
lean_dec(v___x_22_);
v___x_24_ = lean_box(0);
v___x_25_ = lean_mk_array(v___x_23_, v___x_24_);
v___x_26_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_26_, 0, v___x_18_);
lean_ctor_set(v___x_26_, 1, v___x_25_);
return v___x_26_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_emptyWithCapacity___boxed(lean_object* v_00_u03b1_27_, lean_object* v_00_u03b2_28_, lean_object* v_inst_29_, lean_object* v_inst_30_, lean_object* v_capacity_31_){
_start:
{
lean_object* v_res_32_; 
v_res_32_ = l_Std_HashMap_emptyWithCapacity(v_00_u03b1_27_, v_00_u03b2_28_, v_inst_29_, v_inst_30_, v_capacity_31_);
lean_dec(v_capacity_31_);
lean_dec_ref(v_inst_30_);
lean_dec_ref(v_inst_29_);
return v_res_32_;
}
}
static lean_object* _init_l_Std_HashMap_instEmptyCollection___redArg___closed__0(void){
_start:
{
lean_object* v___x_33_; lean_object* v___x_34_; lean_object* v___x_35_; 
v___x_33_ = lean_box(0);
v___x_34_ = lean_unsigned_to_nat(16u);
v___x_35_ = lean_mk_array(v___x_34_, v___x_33_);
return v___x_35_;
}
}
static lean_object* _init_l_Std_HashMap_instEmptyCollection___redArg___closed__1(void){
_start:
{
lean_object* v___x_36_; lean_object* v___x_37_; lean_object* v___x_38_; 
v___x_36_ = lean_obj_once(&l_Std_HashMap_instEmptyCollection___redArg___closed__0, &l_Std_HashMap_instEmptyCollection___redArg___closed__0_once, _init_l_Std_HashMap_instEmptyCollection___redArg___closed__0);
v___x_37_ = lean_unsigned_to_nat(0u);
v___x_38_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_38_, 0, v___x_37_);
lean_ctor_set(v___x_38_, 1, v___x_36_);
return v___x_38_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_instEmptyCollection___redArg(){
_start:
{
lean_object* v___x_40_; 
v___x_40_ = lean_obj_once(&l_Std_HashMap_instEmptyCollection___redArg___closed__1, &l_Std_HashMap_instEmptyCollection___redArg___closed__1_once, _init_l_Std_HashMap_instEmptyCollection___redArg___closed__1);
return v___x_40_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_instEmptyCollection___redArg___boxed(lean_object* v___dummy_41_){
_start:
{
lean_object* v_res_42_; 
v_res_42_ = l_Std_HashMap_instEmptyCollection___redArg();
return v_res_42_;
}
}
static lean_object* _init_l_Std_HashMap_instEmptyCollection___closed__0(void){
_start:
{
lean_object* v___x_43_; 
v___x_43_ = l_Std_HashMap_instEmptyCollection___redArg();
return v___x_43_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_instEmptyCollection(lean_object* v_00_u03b1_44_, lean_object* v_00_u03b2_45_, lean_object* v_inst_46_, lean_object* v_inst_47_){
_start:
{
lean_object* v___x_48_; 
v___x_48_ = lean_obj_once(&l_Std_HashMap_instEmptyCollection___closed__0, &l_Std_HashMap_instEmptyCollection___closed__0_once, _init_l_Std_HashMap_instEmptyCollection___closed__0);
return v___x_48_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_instEmptyCollection___boxed(lean_object* v_00_u03b1_49_, lean_object* v_00_u03b2_50_, lean_object* v_inst_51_, lean_object* v_inst_52_){
_start:
{
lean_object* v_res_53_; 
v_res_53_ = l_Std_HashMap_instEmptyCollection(v_00_u03b1_49_, v_00_u03b2_50_, v_inst_51_, v_inst_52_);
lean_dec_ref(v_inst_52_);
lean_dec_ref(v_inst_51_);
return v_res_53_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_instInhabited___redArg(){
_start:
{
lean_object* v___x_55_; 
v___x_55_ = lean_obj_once(&l_Std_HashMap_instEmptyCollection___redArg___closed__1, &l_Std_HashMap_instEmptyCollection___redArg___closed__1_once, _init_l_Std_HashMap_instEmptyCollection___redArg___closed__1);
return v___x_55_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_instInhabited___redArg___boxed(lean_object* v___dummy_56_){
_start:
{
lean_object* v_res_57_; 
v_res_57_ = l_Std_HashMap_instInhabited___redArg();
return v_res_57_;
}
}
static lean_object* _init_l_Std_HashMap_instInhabited___closed__0(void){
_start:
{
lean_object* v___x_58_; 
v___x_58_ = l_Std_HashMap_instInhabited___redArg();
return v___x_58_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_instInhabited(lean_object* v_00_u03b1_59_, lean_object* v_00_u03b2_60_, lean_object* v_inst_61_, lean_object* v_inst_62_){
_start:
{
lean_object* v___x_63_; 
v___x_63_ = lean_obj_once(&l_Std_HashMap_instInhabited___closed__0, &l_Std_HashMap_instInhabited___closed__0_once, _init_l_Std_HashMap_instInhabited___closed__0);
return v___x_63_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_instInhabited___boxed(lean_object* v_00_u03b1_64_, lean_object* v_00_u03b2_65_, lean_object* v_inst_66_, lean_object* v_inst_67_){
_start:
{
lean_object* v_res_68_; 
v_res_68_ = l_Std_HashMap_instInhabited(v_00_u03b1_64_, v_00_u03b2_65_, v_inst_66_, v_inst_67_);
lean_dec_ref(v_inst_67_);
lean_dec_ref(v_inst_66_);
return v_res_68_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_markLinear___redArg(lean_object* v_m_69_){
_start:
{
lean_object* v_size_70_; lean_object* v_buckets_71_; lean_object* v___x_73_; uint8_t v_isShared_74_; uint8_t v_isSharedCheck_79_; 
v_size_70_ = lean_ctor_get(v_m_69_, 0);
v_buckets_71_ = lean_ctor_get(v_m_69_, 1);
v_isSharedCheck_79_ = !lean_is_exclusive(v_m_69_);
if (v_isSharedCheck_79_ == 0)
{
v___x_73_ = v_m_69_;
v_isShared_74_ = v_isSharedCheck_79_;
goto v_resetjp_72_;
}
else
{
lean_inc(v_buckets_71_);
lean_inc(v_size_70_);
lean_dec(v_m_69_);
v___x_73_ = lean_box(0);
v_isShared_74_ = v_isSharedCheck_79_;
goto v_resetjp_72_;
}
v_resetjp_72_:
{
lean_object* v___x_75_; lean_object* v___x_77_; 
v___x_75_ = lean_array_mark_linear(v_buckets_71_);
if (v_isShared_74_ == 0)
{
lean_ctor_set(v___x_73_, 1, v___x_75_);
v___x_77_ = v___x_73_;
goto v_reusejp_76_;
}
else
{
lean_object* v_reuseFailAlloc_78_; 
v_reuseFailAlloc_78_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_78_, 0, v_size_70_);
lean_ctor_set(v_reuseFailAlloc_78_, 1, v___x_75_);
v___x_77_ = v_reuseFailAlloc_78_;
goto v_reusejp_76_;
}
v_reusejp_76_:
{
return v___x_77_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_markLinear(lean_object* v_00_u03b1_80_, lean_object* v_00_u03b2_81_, lean_object* v_x_82_, lean_object* v_x_83_, lean_object* v_m_84_){
_start:
{
lean_object* v_size_85_; lean_object* v_buckets_86_; lean_object* v___x_88_; uint8_t v_isShared_89_; uint8_t v_isSharedCheck_94_; 
v_size_85_ = lean_ctor_get(v_m_84_, 0);
v_buckets_86_ = lean_ctor_get(v_m_84_, 1);
v_isSharedCheck_94_ = !lean_is_exclusive(v_m_84_);
if (v_isSharedCheck_94_ == 0)
{
v___x_88_ = v_m_84_;
v_isShared_89_ = v_isSharedCheck_94_;
goto v_resetjp_87_;
}
else
{
lean_inc(v_buckets_86_);
lean_inc(v_size_85_);
lean_dec(v_m_84_);
v___x_88_ = lean_box(0);
v_isShared_89_ = v_isSharedCheck_94_;
goto v_resetjp_87_;
}
v_resetjp_87_:
{
lean_object* v___x_90_; lean_object* v___x_92_; 
v___x_90_ = lean_array_mark_linear(v_buckets_86_);
if (v_isShared_89_ == 0)
{
lean_ctor_set(v___x_88_, 1, v___x_90_);
v___x_92_ = v___x_88_;
goto v_reusejp_91_;
}
else
{
lean_object* v_reuseFailAlloc_93_; 
v_reuseFailAlloc_93_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_93_, 0, v_size_85_);
lean_ctor_set(v_reuseFailAlloc_93_, 1, v___x_90_);
v___x_92_ = v_reuseFailAlloc_93_;
goto v_reusejp_91_;
}
v_reusejp_91_:
{
return v___x_92_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_markLinear___boxed(lean_object* v_00_u03b1_95_, lean_object* v_00_u03b2_96_, lean_object* v_x_97_, lean_object* v_x_98_, lean_object* v_m_99_){
_start:
{
lean_object* v_res_100_; 
v_res_100_ = l_Std_HashMap_markLinear(v_00_u03b1_95_, v_00_u03b2_96_, v_x_97_, v_x_98_, v_m_99_);
lean_dec_ref(v_x_98_);
lean_dec_ref(v_x_97_);
return v_res_100_;
}
}
static lean_object* _init_l_Std_HashMap___aux__Std__Data__HashMap__Basic______macroRules__Std__HashMap__term___x7em____1___closed__6(void){
_start:
{
lean_object* v___x_139_; lean_object* v___x_140_; 
v___x_139_ = ((lean_object*)(l_Std_HashMap___aux__Std__Data__HashMap__Basic______macroRules__Std__HashMap__term___x7em____1___closed__5));
v___x_140_ = l_String_toRawSubstring_x27(v___x_139_);
return v___x_140_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap___aux__Std__Data__HashMap__Basic______macroRules__Std__HashMap__term___x7em____1(lean_object* v_x_161_, lean_object* v_a_162_, lean_object* v_a_163_){
_start:
{
lean_object* v___x_164_; uint8_t v___x_165_; 
v___x_164_ = ((lean_object*)(l_Std_HashMap_term___x7em___00__closed__3));
lean_inc(v_x_161_);
v___x_165_ = l_Lean_Syntax_isOfKind(v_x_161_, v___x_164_);
if (v___x_165_ == 0)
{
lean_object* v___x_166_; lean_object* v___x_167_; 
lean_dec(v_x_161_);
v___x_166_ = lean_box(1);
v___x_167_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_167_, 0, v___x_166_);
lean_ctor_set(v___x_167_, 1, v_a_163_);
return v___x_167_;
}
else
{
lean_object* v_quotContext_168_; lean_object* v_currMacroScope_169_; lean_object* v_ref_170_; lean_object* v___x_171_; lean_object* v___x_172_; lean_object* v___x_173_; lean_object* v___x_174_; uint8_t v___x_175_; lean_object* v___x_176_; lean_object* v___x_177_; lean_object* v___x_178_; lean_object* v___x_179_; lean_object* v___x_180_; lean_object* v___x_181_; lean_object* v___x_182_; lean_object* v___x_183_; lean_object* v___x_184_; lean_object* v___x_185_; lean_object* v___x_186_; 
v_quotContext_168_ = lean_ctor_get(v_a_162_, 1);
v_currMacroScope_169_ = lean_ctor_get(v_a_162_, 2);
v_ref_170_ = lean_ctor_get(v_a_162_, 5);
v___x_171_ = lean_unsigned_to_nat(0u);
v___x_172_ = l_Lean_Syntax_getArg(v_x_161_, v___x_171_);
v___x_173_ = lean_unsigned_to_nat(2u);
v___x_174_ = l_Lean_Syntax_getArg(v_x_161_, v___x_173_);
lean_dec(v_x_161_);
v___x_175_ = 0;
v___x_176_ = l_Lean_SourceInfo_fromRef(v_ref_170_, v___x_175_);
v___x_177_ = ((lean_object*)(l_Std_HashMap___aux__Std__Data__HashMap__Basic______macroRules__Std__HashMap__term___x7em____1___closed__4));
v___x_178_ = lean_obj_once(&l_Std_HashMap___aux__Std__Data__HashMap__Basic______macroRules__Std__HashMap__term___x7em____1___closed__6, &l_Std_HashMap___aux__Std__Data__HashMap__Basic______macroRules__Std__HashMap__term___x7em____1___closed__6_once, _init_l_Std_HashMap___aux__Std__Data__HashMap__Basic______macroRules__Std__HashMap__term___x7em____1___closed__6);
v___x_179_ = ((lean_object*)(l_Std_HashMap___aux__Std__Data__HashMap__Basic______macroRules__Std__HashMap__term___x7em____1___closed__7));
lean_inc(v_currMacroScope_169_);
lean_inc(v_quotContext_168_);
v___x_180_ = l_Lean_addMacroScope(v_quotContext_168_, v___x_179_, v_currMacroScope_169_);
v___x_181_ = ((lean_object*)(l_Std_HashMap___aux__Std__Data__HashMap__Basic______macroRules__Std__HashMap__term___x7em____1___closed__12));
lean_inc_n(v___x_176_, 2);
v___x_182_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_182_, 0, v___x_176_);
lean_ctor_set(v___x_182_, 1, v___x_178_);
lean_ctor_set(v___x_182_, 2, v___x_180_);
lean_ctor_set(v___x_182_, 3, v___x_181_);
v___x_183_ = ((lean_object*)(l_Std_HashMap___aux__Std__Data__HashMap__Basic______macroRules__Std__HashMap__term___x7em____1___closed__14));
v___x_184_ = l_Lean_Syntax_node2(v___x_176_, v___x_183_, v___x_172_, v___x_174_);
v___x_185_ = l_Lean_Syntax_node2(v___x_176_, v___x_177_, v___x_182_, v___x_184_);
v___x_186_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_186_, 0, v___x_185_);
lean_ctor_set(v___x_186_, 1, v_a_163_);
return v___x_186_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap___aux__Std__Data__HashMap__Basic______macroRules__Std__HashMap__term___x7em____1___boxed(lean_object* v_x_187_, lean_object* v_a_188_, lean_object* v_a_189_){
_start:
{
lean_object* v_res_190_; 
v_res_190_ = l_Std_HashMap___aux__Std__Data__HashMap__Basic______macroRules__Std__HashMap__term___x7em____1(v_x_187_, v_a_188_, v_a_189_);
lean_dec_ref(v_a_188_);
return v_res_190_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap___aux__Std__Data__HashMap__Basic______unexpand__Std__HashMap__Equiv__1(lean_object* v_x_194_, lean_object* v_a_195_, lean_object* v_a_196_){
_start:
{
lean_object* v___x_197_; uint8_t v___x_198_; 
v___x_197_ = ((lean_object*)(l_Std_HashMap___aux__Std__Data__HashMap__Basic______macroRules__Std__HashMap__term___x7em____1___closed__4));
lean_inc(v_x_194_);
v___x_198_ = l_Lean_Syntax_isOfKind(v_x_194_, v___x_197_);
if (v___x_198_ == 0)
{
lean_object* v___x_199_; lean_object* v___x_200_; 
lean_dec(v_x_194_);
v___x_199_ = lean_box(0);
v___x_200_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_200_, 0, v___x_199_);
lean_ctor_set(v___x_200_, 1, v_a_196_);
return v___x_200_;
}
else
{
lean_object* v___x_201_; lean_object* v___x_202_; lean_object* v___x_203_; uint8_t v___x_204_; 
v___x_201_ = lean_unsigned_to_nat(0u);
v___x_202_ = l_Lean_Syntax_getArg(v_x_194_, v___x_201_);
v___x_203_ = ((lean_object*)(l_Std_HashMap___aux__Std__Data__HashMap__Basic______unexpand__Std__HashMap__Equiv__1___closed__1));
lean_inc(v___x_202_);
v___x_204_ = l_Lean_Syntax_isOfKind(v___x_202_, v___x_203_);
if (v___x_204_ == 0)
{
lean_object* v___x_205_; lean_object* v___x_206_; 
lean_dec(v___x_202_);
lean_dec(v_x_194_);
v___x_205_ = lean_box(0);
v___x_206_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_206_, 0, v___x_205_);
lean_ctor_set(v___x_206_, 1, v_a_196_);
return v___x_206_;
}
else
{
lean_object* v___x_207_; lean_object* v___x_208_; lean_object* v___x_209_; uint8_t v___x_210_; 
v___x_207_ = lean_unsigned_to_nat(1u);
v___x_208_ = l_Lean_Syntax_getArg(v_x_194_, v___x_207_);
lean_dec(v_x_194_);
v___x_209_ = lean_unsigned_to_nat(2u);
lean_inc(v___x_208_);
v___x_210_ = l_Lean_Syntax_matchesNull(v___x_208_, v___x_209_);
if (v___x_210_ == 0)
{
lean_object* v___x_211_; lean_object* v___x_212_; 
lean_dec(v___x_208_);
lean_dec(v___x_202_);
v___x_211_ = lean_box(0);
v___x_212_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_212_, 0, v___x_211_);
lean_ctor_set(v___x_212_, 1, v_a_196_);
return v___x_212_;
}
else
{
lean_object* v___x_213_; lean_object* v___x_214_; lean_object* v_ref_215_; uint8_t v___x_216_; lean_object* v___x_217_; lean_object* v___x_218_; lean_object* v___x_219_; lean_object* v___x_220_; lean_object* v___x_221_; lean_object* v___x_222_; 
v___x_213_ = l_Lean_Syntax_getArg(v___x_208_, v___x_201_);
v___x_214_ = l_Lean_Syntax_getArg(v___x_208_, v___x_207_);
lean_dec(v___x_208_);
v_ref_215_ = l_Lean_replaceRef(v___x_202_, v_a_195_);
lean_dec(v___x_202_);
v___x_216_ = 0;
v___x_217_ = l_Lean_SourceInfo_fromRef(v_ref_215_, v___x_216_);
lean_dec(v_ref_215_);
v___x_218_ = ((lean_object*)(l_Std_HashMap_term___x7em___00__closed__3));
v___x_219_ = ((lean_object*)(l_Std_HashMap_term___x7em___00__closed__6));
lean_inc(v___x_217_);
v___x_220_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_220_, 0, v___x_217_);
lean_ctor_set(v___x_220_, 1, v___x_219_);
v___x_221_ = l_Lean_Syntax_node3(v___x_217_, v___x_218_, v___x_213_, v___x_220_, v___x_214_);
v___x_222_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_222_, 0, v___x_221_);
lean_ctor_set(v___x_222_, 1, v_a_196_);
return v___x_222_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap___aux__Std__Data__HashMap__Basic______unexpand__Std__HashMap__Equiv__1___boxed(lean_object* v_x_223_, lean_object* v_a_224_, lean_object* v_a_225_){
_start:
{
lean_object* v_res_226_; 
v_res_226_ = l_Std_HashMap___aux__Std__Data__HashMap__Basic______unexpand__Std__HashMap__Equiv__1(v_x_223_, v_a_224_, v_a_225_);
lean_dec(v_a_224_);
return v_res_226_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_insert___redArg(lean_object* v_x_227_, lean_object* v_x_228_, lean_object* v_m_229_, lean_object* v_a_230_, lean_object* v_b_231_){
_start:
{
lean_object* v___x_232_; 
v___x_232_ = l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(v_x_227_, v_x_228_, v_m_229_, v_a_230_, v_b_231_);
return v___x_232_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_insert(lean_object* v_00_u03b1_233_, lean_object* v_00_u03b2_234_, lean_object* v_x_235_, lean_object* v_x_236_, lean_object* v_m_237_, lean_object* v_a_238_, lean_object* v_b_239_){
_start:
{
lean_object* v___x_240_; 
v___x_240_ = l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(v_x_235_, v_x_236_, v_m_237_, v_a_238_, v_b_239_);
return v___x_240_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_instSingletonProd___redArg___lam__0(lean_object* v_x_241_, lean_object* v_x_242_, lean_object* v_x_243_){
_start:
{
lean_object* v_fst_244_; lean_object* v_snd_245_; lean_object* v___x_246_; lean_object* v___x_247_; 
v_fst_244_ = lean_ctor_get(v_x_243_, 0);
lean_inc(v_fst_244_);
v_snd_245_ = lean_ctor_get(v_x_243_, 1);
lean_inc(v_snd_245_);
lean_dec_ref(v_x_243_);
v___x_246_ = lean_obj_once(&l_Std_HashMap_instEmptyCollection___redArg___closed__1, &l_Std_HashMap_instEmptyCollection___redArg___closed__1_once, _init_l_Std_HashMap_instEmptyCollection___redArg___closed__1);
v___x_247_ = l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(v_x_241_, v_x_242_, v___x_246_, v_fst_244_, v_snd_245_);
return v___x_247_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_instSingletonProd___redArg(lean_object* v_x_248_, lean_object* v_x_249_){
_start:
{
lean_object* v___f_250_; 
v___f_250_ = lean_alloc_closure((void*)(l_Std_HashMap_instSingletonProd___redArg___lam__0), 3, 2);
lean_closure_set(v___f_250_, 0, v_x_248_);
lean_closure_set(v___f_250_, 1, v_x_249_);
return v___f_250_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_instSingletonProd(lean_object* v_00_u03b1_251_, lean_object* v_00_u03b2_252_, lean_object* v_x_253_, lean_object* v_x_254_){
_start:
{
lean_object* v___f_255_; 
v___f_255_ = lean_alloc_closure((void*)(l_Std_HashMap_instSingletonProd___redArg___lam__0), 3, 2);
lean_closure_set(v___f_255_, 0, v_x_253_);
lean_closure_set(v___f_255_, 1, v_x_254_);
return v___f_255_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_instInsertProd___redArg___lam__0(lean_object* v_x_256_, lean_object* v_x_257_, lean_object* v_x_258_, lean_object* v_s_259_){
_start:
{
lean_object* v_fst_260_; lean_object* v_snd_261_; lean_object* v___x_262_; 
v_fst_260_ = lean_ctor_get(v_x_258_, 0);
lean_inc(v_fst_260_);
v_snd_261_ = lean_ctor_get(v_x_258_, 1);
lean_inc(v_snd_261_);
lean_dec_ref(v_x_258_);
v___x_262_ = l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(v_x_256_, v_x_257_, v_s_259_, v_fst_260_, v_snd_261_);
return v___x_262_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_instInsertProd___redArg(lean_object* v_x_263_, lean_object* v_x_264_){
_start:
{
lean_object* v___f_265_; 
v___f_265_ = lean_alloc_closure((void*)(l_Std_HashMap_instInsertProd___redArg___lam__0), 4, 2);
lean_closure_set(v___f_265_, 0, v_x_263_);
lean_closure_set(v___f_265_, 1, v_x_264_);
return v___f_265_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_instInsertProd(lean_object* v_00_u03b1_266_, lean_object* v_00_u03b2_267_, lean_object* v_x_268_, lean_object* v_x_269_){
_start:
{
lean_object* v___f_270_; 
v___f_270_ = lean_alloc_closure((void*)(l_Std_HashMap_instInsertProd___redArg___lam__0), 4, 2);
lean_closure_set(v___f_270_, 0, v_x_268_);
lean_closure_set(v___f_270_, 1, v_x_269_);
return v___f_270_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_insertIfNew___redArg(lean_object* v_x_271_, lean_object* v_x_272_, lean_object* v_m_273_, lean_object* v_a_274_, lean_object* v_b_275_){
_start:
{
lean_object* v___x_276_; 
v___x_276_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___redArg(v_x_271_, v_x_272_, v_m_273_, v_a_274_, v_b_275_);
return v___x_276_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_insertIfNew(lean_object* v_00_u03b1_277_, lean_object* v_00_u03b2_278_, lean_object* v_x_279_, lean_object* v_x_280_, lean_object* v_m_281_, lean_object* v_a_282_, lean_object* v_b_283_){
_start:
{
lean_object* v___x_284_; 
v___x_284_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___redArg(v_x_279_, v_x_280_, v_m_281_, v_a_282_, v_b_283_);
return v___x_284_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_containsThenInsert___redArg(lean_object* v_x_285_, lean_object* v_x_286_, lean_object* v_m_287_, lean_object* v_a_288_, lean_object* v_b_289_){
_start:
{
lean_object* v_size_290_; lean_object* v_buckets_291_; lean_object* v___x_293_; uint8_t v_isShared_294_; uint8_t v_isSharedCheck_342_; 
v_size_290_ = lean_ctor_get(v_m_287_, 0);
v_buckets_291_ = lean_ctor_get(v_m_287_, 1);
v_isSharedCheck_342_ = !lean_is_exclusive(v_m_287_);
if (v_isSharedCheck_342_ == 0)
{
v___x_293_ = v_m_287_;
v_isShared_294_ = v_isSharedCheck_342_;
goto v_resetjp_292_;
}
else
{
lean_inc(v_buckets_291_);
lean_inc(v_size_290_);
lean_dec(v_m_287_);
v___x_293_ = lean_box(0);
v_isShared_294_ = v_isSharedCheck_342_;
goto v_resetjp_292_;
}
v_resetjp_292_:
{
lean_object* v___x_295_; lean_object* v___x_296_; uint64_t v___x_297_; uint64_t v___x_298_; uint64_t v___x_299_; uint64_t v___x_300_; uint64_t v_fold_301_; uint64_t v___x_302_; uint64_t v___x_303_; uint64_t v___x_304_; size_t v___x_305_; size_t v___x_306_; size_t v___x_307_; size_t v___x_308_; size_t v___x_309_; lean_object* v_bkt_310_; uint8_t v___x_311_; 
v___x_295_ = lean_array_get_size(v_buckets_291_);
lean_inc_ref(v_x_286_);
lean_inc_n(v_a_288_, 2);
v___x_296_ = lean_apply_1(v_x_286_, v_a_288_);
v___x_297_ = 32ULL;
v___x_298_ = lean_unbox_uint64(v___x_296_);
v___x_299_ = lean_uint64_shift_right(v___x_298_, v___x_297_);
v___x_300_ = lean_unbox_uint64(v___x_296_);
lean_dec_ref(v___x_296_);
v_fold_301_ = lean_uint64_xor(v___x_300_, v___x_299_);
v___x_302_ = 16ULL;
v___x_303_ = lean_uint64_shift_right(v_fold_301_, v___x_302_);
v___x_304_ = lean_uint64_xor(v_fold_301_, v___x_303_);
v___x_305_ = lean_uint64_to_usize(v___x_304_);
v___x_306_ = lean_usize_of_nat(v___x_295_);
v___x_307_ = ((size_t)1ULL);
v___x_308_ = lean_usize_sub(v___x_306_, v___x_307_);
v___x_309_ = lean_usize_land(v___x_305_, v___x_308_);
v_bkt_310_ = lean_array_uget_borrowed(v_buckets_291_, v___x_309_);
lean_inc(v_bkt_310_);
lean_inc_ref(v_x_285_);
v___x_311_ = l_Std_DHashMap_Internal_AssocList_contains___redArg(v_x_285_, v_a_288_, v_bkt_310_);
if (v___x_311_ == 0)
{
lean_object* v___x_312_; lean_object* v_size_x27_313_; lean_object* v___x_314_; lean_object* v_buckets_x27_315_; lean_object* v___x_316_; lean_object* v___x_317_; lean_object* v___x_318_; lean_object* v___x_319_; lean_object* v___x_320_; uint8_t v___x_321_; 
lean_dec_ref(v_x_285_);
v___x_312_ = lean_unsigned_to_nat(1u);
v_size_x27_313_ = lean_nat_add(v_size_290_, v___x_312_);
lean_dec(v_size_290_);
lean_inc(v_bkt_310_);
v___x_314_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_314_, 0, v_a_288_);
lean_ctor_set(v___x_314_, 1, v_b_289_);
lean_ctor_set(v___x_314_, 2, v_bkt_310_);
v_buckets_x27_315_ = lean_array_uset(v_buckets_291_, v___x_309_, v___x_314_);
v___x_316_ = lean_unsigned_to_nat(4u);
v___x_317_ = lean_nat_mul(v_size_x27_313_, v___x_316_);
v___x_318_ = lean_unsigned_to_nat(3u);
v___x_319_ = lean_nat_div(v___x_317_, v___x_318_);
lean_dec(v___x_317_);
v___x_320_ = lean_array_get_size(v_buckets_x27_315_);
v___x_321_ = lean_nat_dec_le(v___x_319_, v___x_320_);
lean_dec(v___x_319_);
if (v___x_321_ == 0)
{
lean_object* v_val_322_; lean_object* v___x_324_; 
v_val_322_ = l_Std_DHashMap_Internal_Raw_u2080_expand___redArg(v_x_286_, v_buckets_x27_315_);
if (v_isShared_294_ == 0)
{
lean_ctor_set(v___x_293_, 1, v_val_322_);
lean_ctor_set(v___x_293_, 0, v_size_x27_313_);
v___x_324_ = v___x_293_;
goto v_reusejp_323_;
}
else
{
lean_object* v_reuseFailAlloc_327_; 
v_reuseFailAlloc_327_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_327_, 0, v_size_x27_313_);
lean_ctor_set(v_reuseFailAlloc_327_, 1, v_val_322_);
v___x_324_ = v_reuseFailAlloc_327_;
goto v_reusejp_323_;
}
v_reusejp_323_:
{
lean_object* v___x_325_; lean_object* v___x_326_; 
v___x_325_ = lean_box(v___x_311_);
v___x_326_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_326_, 0, v___x_325_);
lean_ctor_set(v___x_326_, 1, v___x_324_);
return v___x_326_;
}
}
else
{
lean_object* v___x_329_; 
lean_dec_ref(v_x_286_);
if (v_isShared_294_ == 0)
{
lean_ctor_set(v___x_293_, 1, v_buckets_x27_315_);
lean_ctor_set(v___x_293_, 0, v_size_x27_313_);
v___x_329_ = v___x_293_;
goto v_reusejp_328_;
}
else
{
lean_object* v_reuseFailAlloc_332_; 
v_reuseFailAlloc_332_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_332_, 0, v_size_x27_313_);
lean_ctor_set(v_reuseFailAlloc_332_, 1, v_buckets_x27_315_);
v___x_329_ = v_reuseFailAlloc_332_;
goto v_reusejp_328_;
}
v_reusejp_328_:
{
lean_object* v___x_330_; lean_object* v___x_331_; 
v___x_330_ = lean_box(v___x_311_);
v___x_331_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_331_, 0, v___x_330_);
lean_ctor_set(v___x_331_, 1, v___x_329_);
return v___x_331_;
}
}
}
else
{
lean_object* v___x_333_; lean_object* v_buckets_x27_334_; lean_object* v___x_335_; lean_object* v___x_336_; lean_object* v___x_338_; 
lean_inc(v_bkt_310_);
lean_dec_ref(v_x_286_);
v___x_333_ = lean_box(0);
v_buckets_x27_334_ = lean_array_uset(v_buckets_291_, v___x_309_, v___x_333_);
v___x_335_ = l_Std_DHashMap_Internal_AssocList_replace___redArg(v_x_285_, v_a_288_, v_b_289_, v_bkt_310_);
v___x_336_ = lean_array_uset(v_buckets_x27_334_, v___x_309_, v___x_335_);
if (v_isShared_294_ == 0)
{
lean_ctor_set(v___x_293_, 1, v___x_336_);
v___x_338_ = v___x_293_;
goto v_reusejp_337_;
}
else
{
lean_object* v_reuseFailAlloc_341_; 
v_reuseFailAlloc_341_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_341_, 0, v_size_290_);
lean_ctor_set(v_reuseFailAlloc_341_, 1, v___x_336_);
v___x_338_ = v_reuseFailAlloc_341_;
goto v_reusejp_337_;
}
v_reusejp_337_:
{
lean_object* v___x_339_; lean_object* v___x_340_; 
v___x_339_ = lean_box(v___x_311_);
v___x_340_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_340_, 0, v___x_339_);
lean_ctor_set(v___x_340_, 1, v___x_338_);
return v___x_340_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_containsThenInsert(lean_object* v_00_u03b1_343_, lean_object* v_00_u03b2_344_, lean_object* v_x_345_, lean_object* v_x_346_, lean_object* v_m_347_, lean_object* v_a_348_, lean_object* v_b_349_){
_start:
{
lean_object* v_size_350_; lean_object* v_buckets_351_; lean_object* v___x_353_; uint8_t v_isShared_354_; uint8_t v_isSharedCheck_402_; 
v_size_350_ = lean_ctor_get(v_m_347_, 0);
v_buckets_351_ = lean_ctor_get(v_m_347_, 1);
v_isSharedCheck_402_ = !lean_is_exclusive(v_m_347_);
if (v_isSharedCheck_402_ == 0)
{
v___x_353_ = v_m_347_;
v_isShared_354_ = v_isSharedCheck_402_;
goto v_resetjp_352_;
}
else
{
lean_inc(v_buckets_351_);
lean_inc(v_size_350_);
lean_dec(v_m_347_);
v___x_353_ = lean_box(0);
v_isShared_354_ = v_isSharedCheck_402_;
goto v_resetjp_352_;
}
v_resetjp_352_:
{
lean_object* v___x_355_; lean_object* v___x_356_; uint64_t v___x_357_; uint64_t v___x_358_; uint64_t v___x_359_; uint64_t v___x_360_; uint64_t v_fold_361_; uint64_t v___x_362_; uint64_t v___x_363_; uint64_t v___x_364_; size_t v___x_365_; size_t v___x_366_; size_t v___x_367_; size_t v___x_368_; size_t v___x_369_; lean_object* v_bkt_370_; uint8_t v___x_371_; 
v___x_355_ = lean_array_get_size(v_buckets_351_);
lean_inc_ref(v_x_346_);
lean_inc_n(v_a_348_, 2);
v___x_356_ = lean_apply_1(v_x_346_, v_a_348_);
v___x_357_ = 32ULL;
v___x_358_ = lean_unbox_uint64(v___x_356_);
v___x_359_ = lean_uint64_shift_right(v___x_358_, v___x_357_);
v___x_360_ = lean_unbox_uint64(v___x_356_);
lean_dec_ref(v___x_356_);
v_fold_361_ = lean_uint64_xor(v___x_360_, v___x_359_);
v___x_362_ = 16ULL;
v___x_363_ = lean_uint64_shift_right(v_fold_361_, v___x_362_);
v___x_364_ = lean_uint64_xor(v_fold_361_, v___x_363_);
v___x_365_ = lean_uint64_to_usize(v___x_364_);
v___x_366_ = lean_usize_of_nat(v___x_355_);
v___x_367_ = ((size_t)1ULL);
v___x_368_ = lean_usize_sub(v___x_366_, v___x_367_);
v___x_369_ = lean_usize_land(v___x_365_, v___x_368_);
v_bkt_370_ = lean_array_uget_borrowed(v_buckets_351_, v___x_369_);
lean_inc(v_bkt_370_);
lean_inc_ref(v_x_345_);
v___x_371_ = l_Std_DHashMap_Internal_AssocList_contains___redArg(v_x_345_, v_a_348_, v_bkt_370_);
if (v___x_371_ == 0)
{
lean_object* v___x_372_; lean_object* v_size_x27_373_; lean_object* v___x_374_; lean_object* v_buckets_x27_375_; lean_object* v___x_376_; lean_object* v___x_377_; lean_object* v___x_378_; lean_object* v___x_379_; lean_object* v___x_380_; uint8_t v___x_381_; 
lean_dec_ref(v_x_345_);
v___x_372_ = lean_unsigned_to_nat(1u);
v_size_x27_373_ = lean_nat_add(v_size_350_, v___x_372_);
lean_dec(v_size_350_);
lean_inc(v_bkt_370_);
v___x_374_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_374_, 0, v_a_348_);
lean_ctor_set(v___x_374_, 1, v_b_349_);
lean_ctor_set(v___x_374_, 2, v_bkt_370_);
v_buckets_x27_375_ = lean_array_uset(v_buckets_351_, v___x_369_, v___x_374_);
v___x_376_ = lean_unsigned_to_nat(4u);
v___x_377_ = lean_nat_mul(v_size_x27_373_, v___x_376_);
v___x_378_ = lean_unsigned_to_nat(3u);
v___x_379_ = lean_nat_div(v___x_377_, v___x_378_);
lean_dec(v___x_377_);
v___x_380_ = lean_array_get_size(v_buckets_x27_375_);
v___x_381_ = lean_nat_dec_le(v___x_379_, v___x_380_);
lean_dec(v___x_379_);
if (v___x_381_ == 0)
{
lean_object* v_val_382_; lean_object* v___x_384_; 
v_val_382_ = l_Std_DHashMap_Internal_Raw_u2080_expand___redArg(v_x_346_, v_buckets_x27_375_);
if (v_isShared_354_ == 0)
{
lean_ctor_set(v___x_353_, 1, v_val_382_);
lean_ctor_set(v___x_353_, 0, v_size_x27_373_);
v___x_384_ = v___x_353_;
goto v_reusejp_383_;
}
else
{
lean_object* v_reuseFailAlloc_387_; 
v_reuseFailAlloc_387_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_387_, 0, v_size_x27_373_);
lean_ctor_set(v_reuseFailAlloc_387_, 1, v_val_382_);
v___x_384_ = v_reuseFailAlloc_387_;
goto v_reusejp_383_;
}
v_reusejp_383_:
{
lean_object* v___x_385_; lean_object* v___x_386_; 
v___x_385_ = lean_box(v___x_371_);
v___x_386_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_386_, 0, v___x_385_);
lean_ctor_set(v___x_386_, 1, v___x_384_);
return v___x_386_;
}
}
else
{
lean_object* v___x_389_; 
lean_dec_ref(v_x_346_);
if (v_isShared_354_ == 0)
{
lean_ctor_set(v___x_353_, 1, v_buckets_x27_375_);
lean_ctor_set(v___x_353_, 0, v_size_x27_373_);
v___x_389_ = v___x_353_;
goto v_reusejp_388_;
}
else
{
lean_object* v_reuseFailAlloc_392_; 
v_reuseFailAlloc_392_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_392_, 0, v_size_x27_373_);
lean_ctor_set(v_reuseFailAlloc_392_, 1, v_buckets_x27_375_);
v___x_389_ = v_reuseFailAlloc_392_;
goto v_reusejp_388_;
}
v_reusejp_388_:
{
lean_object* v___x_390_; lean_object* v___x_391_; 
v___x_390_ = lean_box(v___x_371_);
v___x_391_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_391_, 0, v___x_390_);
lean_ctor_set(v___x_391_, 1, v___x_389_);
return v___x_391_;
}
}
}
else
{
lean_object* v___x_393_; lean_object* v_buckets_x27_394_; lean_object* v___x_395_; lean_object* v___x_396_; lean_object* v___x_398_; 
lean_inc(v_bkt_370_);
lean_dec_ref(v_x_346_);
v___x_393_ = lean_box(0);
v_buckets_x27_394_ = lean_array_uset(v_buckets_351_, v___x_369_, v___x_393_);
v___x_395_ = l_Std_DHashMap_Internal_AssocList_replace___redArg(v_x_345_, v_a_348_, v_b_349_, v_bkt_370_);
v___x_396_ = lean_array_uset(v_buckets_x27_394_, v___x_369_, v___x_395_);
if (v_isShared_354_ == 0)
{
lean_ctor_set(v___x_353_, 1, v___x_396_);
v___x_398_ = v___x_353_;
goto v_reusejp_397_;
}
else
{
lean_object* v_reuseFailAlloc_401_; 
v_reuseFailAlloc_401_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_401_, 0, v_size_350_);
lean_ctor_set(v_reuseFailAlloc_401_, 1, v___x_396_);
v___x_398_ = v_reuseFailAlloc_401_;
goto v_reusejp_397_;
}
v_reusejp_397_:
{
lean_object* v___x_399_; lean_object* v___x_400_; 
v___x_399_ = lean_box(v___x_371_);
v___x_400_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_400_, 0, v___x_399_);
lean_ctor_set(v___x_400_, 1, v___x_398_);
return v___x_400_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_containsThenInsertIfNew___redArg(lean_object* v_x_403_, lean_object* v_x_404_, lean_object* v_m_405_, lean_object* v_a_406_, lean_object* v_b_407_){
_start:
{
lean_object* v_size_408_; lean_object* v_buckets_409_; lean_object* v___x_410_; lean_object* v___x_411_; uint64_t v___x_412_; uint64_t v___x_413_; uint64_t v___x_414_; uint64_t v___x_415_; uint64_t v_fold_416_; uint64_t v___x_417_; uint64_t v___x_418_; uint64_t v___x_419_; size_t v___x_420_; size_t v___x_421_; size_t v___x_422_; size_t v___x_423_; size_t v___x_424_; lean_object* v_bkt_425_; uint8_t v___x_426_; 
v_size_408_ = lean_ctor_get(v_m_405_, 0);
v_buckets_409_ = lean_ctor_get(v_m_405_, 1);
v___x_410_ = lean_array_get_size(v_buckets_409_);
lean_inc_ref(v_x_404_);
lean_inc_n(v_a_406_, 2);
v___x_411_ = lean_apply_1(v_x_404_, v_a_406_);
v___x_412_ = 32ULL;
v___x_413_ = lean_unbox_uint64(v___x_411_);
v___x_414_ = lean_uint64_shift_right(v___x_413_, v___x_412_);
v___x_415_ = lean_unbox_uint64(v___x_411_);
lean_dec_ref(v___x_411_);
v_fold_416_ = lean_uint64_xor(v___x_415_, v___x_414_);
v___x_417_ = 16ULL;
v___x_418_ = lean_uint64_shift_right(v_fold_416_, v___x_417_);
v___x_419_ = lean_uint64_xor(v_fold_416_, v___x_418_);
v___x_420_ = lean_uint64_to_usize(v___x_419_);
v___x_421_ = lean_usize_of_nat(v___x_410_);
v___x_422_ = ((size_t)1ULL);
v___x_423_ = lean_usize_sub(v___x_421_, v___x_422_);
v___x_424_ = lean_usize_land(v___x_420_, v___x_423_);
v_bkt_425_ = lean_array_uget_borrowed(v_buckets_409_, v___x_424_);
lean_inc(v_bkt_425_);
v___x_426_ = l_Std_DHashMap_Internal_AssocList_contains___redArg(v_x_403_, v_a_406_, v_bkt_425_);
if (v___x_426_ == 0)
{
lean_object* v___x_428_; uint8_t v_isShared_429_; uint8_t v_isSharedCheck_451_; 
lean_inc_ref(v_buckets_409_);
lean_inc(v_size_408_);
v_isSharedCheck_451_ = !lean_is_exclusive(v_m_405_);
if (v_isSharedCheck_451_ == 0)
{
lean_object* v_unused_452_; lean_object* v_unused_453_; 
v_unused_452_ = lean_ctor_get(v_m_405_, 1);
lean_dec(v_unused_452_);
v_unused_453_ = lean_ctor_get(v_m_405_, 0);
lean_dec(v_unused_453_);
v___x_428_ = v_m_405_;
v_isShared_429_ = v_isSharedCheck_451_;
goto v_resetjp_427_;
}
else
{
lean_dec(v_m_405_);
v___x_428_ = lean_box(0);
v_isShared_429_ = v_isSharedCheck_451_;
goto v_resetjp_427_;
}
v_resetjp_427_:
{
lean_object* v___x_430_; lean_object* v_size_x27_431_; lean_object* v___x_432_; lean_object* v_buckets_x27_433_; lean_object* v___x_434_; lean_object* v___x_435_; lean_object* v___x_436_; lean_object* v___x_437_; lean_object* v___x_438_; uint8_t v___x_439_; 
v___x_430_ = lean_unsigned_to_nat(1u);
v_size_x27_431_ = lean_nat_add(v_size_408_, v___x_430_);
lean_dec(v_size_408_);
lean_inc(v_bkt_425_);
v___x_432_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_432_, 0, v_a_406_);
lean_ctor_set(v___x_432_, 1, v_b_407_);
lean_ctor_set(v___x_432_, 2, v_bkt_425_);
v_buckets_x27_433_ = lean_array_uset(v_buckets_409_, v___x_424_, v___x_432_);
v___x_434_ = lean_unsigned_to_nat(4u);
v___x_435_ = lean_nat_mul(v_size_x27_431_, v___x_434_);
v___x_436_ = lean_unsigned_to_nat(3u);
v___x_437_ = lean_nat_div(v___x_435_, v___x_436_);
lean_dec(v___x_435_);
v___x_438_ = lean_array_get_size(v_buckets_x27_433_);
v___x_439_ = lean_nat_dec_le(v___x_437_, v___x_438_);
lean_dec(v___x_437_);
if (v___x_439_ == 0)
{
lean_object* v_val_440_; lean_object* v___x_442_; 
v_val_440_ = l_Std_DHashMap_Internal_Raw_u2080_expand___redArg(v_x_404_, v_buckets_x27_433_);
if (v_isShared_429_ == 0)
{
lean_ctor_set(v___x_428_, 1, v_val_440_);
lean_ctor_set(v___x_428_, 0, v_size_x27_431_);
v___x_442_ = v___x_428_;
goto v_reusejp_441_;
}
else
{
lean_object* v_reuseFailAlloc_445_; 
v_reuseFailAlloc_445_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_445_, 0, v_size_x27_431_);
lean_ctor_set(v_reuseFailAlloc_445_, 1, v_val_440_);
v___x_442_ = v_reuseFailAlloc_445_;
goto v_reusejp_441_;
}
v_reusejp_441_:
{
lean_object* v___x_443_; lean_object* v___x_444_; 
v___x_443_ = lean_box(v___x_426_);
v___x_444_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_444_, 0, v___x_443_);
lean_ctor_set(v___x_444_, 1, v___x_442_);
return v___x_444_;
}
}
else
{
lean_object* v___x_447_; 
lean_dec_ref(v_x_404_);
if (v_isShared_429_ == 0)
{
lean_ctor_set(v___x_428_, 1, v_buckets_x27_433_);
lean_ctor_set(v___x_428_, 0, v_size_x27_431_);
v___x_447_ = v___x_428_;
goto v_reusejp_446_;
}
else
{
lean_object* v_reuseFailAlloc_450_; 
v_reuseFailAlloc_450_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_450_, 0, v_size_x27_431_);
lean_ctor_set(v_reuseFailAlloc_450_, 1, v_buckets_x27_433_);
v___x_447_ = v_reuseFailAlloc_450_;
goto v_reusejp_446_;
}
v_reusejp_446_:
{
lean_object* v___x_448_; lean_object* v___x_449_; 
v___x_448_ = lean_box(v___x_426_);
v___x_449_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_449_, 0, v___x_448_);
lean_ctor_set(v___x_449_, 1, v___x_447_);
return v___x_449_;
}
}
}
}
else
{
lean_object* v___x_454_; lean_object* v___x_455_; 
lean_dec(v_b_407_);
lean_dec(v_a_406_);
lean_dec_ref(v_x_404_);
v___x_454_ = lean_box(v___x_426_);
v___x_455_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_455_, 0, v___x_454_);
lean_ctor_set(v___x_455_, 1, v_m_405_);
return v___x_455_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_containsThenInsertIfNew(lean_object* v_00_u03b1_456_, lean_object* v_00_u03b2_457_, lean_object* v_x_458_, lean_object* v_x_459_, lean_object* v_m_460_, lean_object* v_a_461_, lean_object* v_b_462_){
_start:
{
lean_object* v_size_463_; lean_object* v_buckets_464_; lean_object* v___x_465_; lean_object* v___x_466_; uint64_t v___x_467_; uint64_t v___x_468_; uint64_t v___x_469_; uint64_t v___x_470_; uint64_t v_fold_471_; uint64_t v___x_472_; uint64_t v___x_473_; uint64_t v___x_474_; size_t v___x_475_; size_t v___x_476_; size_t v___x_477_; size_t v___x_478_; size_t v___x_479_; lean_object* v_bkt_480_; uint8_t v___x_481_; 
v_size_463_ = lean_ctor_get(v_m_460_, 0);
v_buckets_464_ = lean_ctor_get(v_m_460_, 1);
v___x_465_ = lean_array_get_size(v_buckets_464_);
lean_inc_ref(v_x_459_);
lean_inc_n(v_a_461_, 2);
v___x_466_ = lean_apply_1(v_x_459_, v_a_461_);
v___x_467_ = 32ULL;
v___x_468_ = lean_unbox_uint64(v___x_466_);
v___x_469_ = lean_uint64_shift_right(v___x_468_, v___x_467_);
v___x_470_ = lean_unbox_uint64(v___x_466_);
lean_dec_ref(v___x_466_);
v_fold_471_ = lean_uint64_xor(v___x_470_, v___x_469_);
v___x_472_ = 16ULL;
v___x_473_ = lean_uint64_shift_right(v_fold_471_, v___x_472_);
v___x_474_ = lean_uint64_xor(v_fold_471_, v___x_473_);
v___x_475_ = lean_uint64_to_usize(v___x_474_);
v___x_476_ = lean_usize_of_nat(v___x_465_);
v___x_477_ = ((size_t)1ULL);
v___x_478_ = lean_usize_sub(v___x_476_, v___x_477_);
v___x_479_ = lean_usize_land(v___x_475_, v___x_478_);
v_bkt_480_ = lean_array_uget_borrowed(v_buckets_464_, v___x_479_);
lean_inc(v_bkt_480_);
v___x_481_ = l_Std_DHashMap_Internal_AssocList_contains___redArg(v_x_458_, v_a_461_, v_bkt_480_);
if (v___x_481_ == 0)
{
lean_object* v___x_483_; uint8_t v_isShared_484_; uint8_t v_isSharedCheck_506_; 
lean_inc_ref(v_buckets_464_);
lean_inc(v_size_463_);
v_isSharedCheck_506_ = !lean_is_exclusive(v_m_460_);
if (v_isSharedCheck_506_ == 0)
{
lean_object* v_unused_507_; lean_object* v_unused_508_; 
v_unused_507_ = lean_ctor_get(v_m_460_, 1);
lean_dec(v_unused_507_);
v_unused_508_ = lean_ctor_get(v_m_460_, 0);
lean_dec(v_unused_508_);
v___x_483_ = v_m_460_;
v_isShared_484_ = v_isSharedCheck_506_;
goto v_resetjp_482_;
}
else
{
lean_dec(v_m_460_);
v___x_483_ = lean_box(0);
v_isShared_484_ = v_isSharedCheck_506_;
goto v_resetjp_482_;
}
v_resetjp_482_:
{
lean_object* v___x_485_; lean_object* v_size_x27_486_; lean_object* v___x_487_; lean_object* v_buckets_x27_488_; lean_object* v___x_489_; lean_object* v___x_490_; lean_object* v___x_491_; lean_object* v___x_492_; lean_object* v___x_493_; uint8_t v___x_494_; 
v___x_485_ = lean_unsigned_to_nat(1u);
v_size_x27_486_ = lean_nat_add(v_size_463_, v___x_485_);
lean_dec(v_size_463_);
lean_inc(v_bkt_480_);
v___x_487_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_487_, 0, v_a_461_);
lean_ctor_set(v___x_487_, 1, v_b_462_);
lean_ctor_set(v___x_487_, 2, v_bkt_480_);
v_buckets_x27_488_ = lean_array_uset(v_buckets_464_, v___x_479_, v___x_487_);
v___x_489_ = lean_unsigned_to_nat(4u);
v___x_490_ = lean_nat_mul(v_size_x27_486_, v___x_489_);
v___x_491_ = lean_unsigned_to_nat(3u);
v___x_492_ = lean_nat_div(v___x_490_, v___x_491_);
lean_dec(v___x_490_);
v___x_493_ = lean_array_get_size(v_buckets_x27_488_);
v___x_494_ = lean_nat_dec_le(v___x_492_, v___x_493_);
lean_dec(v___x_492_);
if (v___x_494_ == 0)
{
lean_object* v_val_495_; lean_object* v___x_497_; 
v_val_495_ = l_Std_DHashMap_Internal_Raw_u2080_expand___redArg(v_x_459_, v_buckets_x27_488_);
if (v_isShared_484_ == 0)
{
lean_ctor_set(v___x_483_, 1, v_val_495_);
lean_ctor_set(v___x_483_, 0, v_size_x27_486_);
v___x_497_ = v___x_483_;
goto v_reusejp_496_;
}
else
{
lean_object* v_reuseFailAlloc_500_; 
v_reuseFailAlloc_500_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_500_, 0, v_size_x27_486_);
lean_ctor_set(v_reuseFailAlloc_500_, 1, v_val_495_);
v___x_497_ = v_reuseFailAlloc_500_;
goto v_reusejp_496_;
}
v_reusejp_496_:
{
lean_object* v___x_498_; lean_object* v___x_499_; 
v___x_498_ = lean_box(v___x_481_);
v___x_499_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_499_, 0, v___x_498_);
lean_ctor_set(v___x_499_, 1, v___x_497_);
return v___x_499_;
}
}
else
{
lean_object* v___x_502_; 
lean_dec_ref(v_x_459_);
if (v_isShared_484_ == 0)
{
lean_ctor_set(v___x_483_, 1, v_buckets_x27_488_);
lean_ctor_set(v___x_483_, 0, v_size_x27_486_);
v___x_502_ = v___x_483_;
goto v_reusejp_501_;
}
else
{
lean_object* v_reuseFailAlloc_505_; 
v_reuseFailAlloc_505_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_505_, 0, v_size_x27_486_);
lean_ctor_set(v_reuseFailAlloc_505_, 1, v_buckets_x27_488_);
v___x_502_ = v_reuseFailAlloc_505_;
goto v_reusejp_501_;
}
v_reusejp_501_:
{
lean_object* v___x_503_; lean_object* v___x_504_; 
v___x_503_ = lean_box(v___x_481_);
v___x_504_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_504_, 0, v___x_503_);
lean_ctor_set(v___x_504_, 1, v___x_502_);
return v___x_504_;
}
}
}
}
else
{
lean_object* v___x_509_; lean_object* v___x_510_; 
lean_dec(v_b_462_);
lean_dec(v_a_461_);
lean_dec_ref(v_x_459_);
v___x_509_ = lean_box(v___x_481_);
v___x_510_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_510_, 0, v___x_509_);
lean_ctor_set(v___x_510_, 1, v_m_460_);
return v___x_510_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_getThenInsertIfNew_x3f___redArg(lean_object* v_x_511_, lean_object* v_x_512_, lean_object* v_m_513_, lean_object* v_a_514_, lean_object* v_b_515_){
_start:
{
lean_object* v_size_516_; lean_object* v_buckets_517_; lean_object* v___x_518_; lean_object* v___x_519_; uint64_t v___x_520_; uint64_t v___x_521_; uint64_t v___x_522_; uint64_t v___x_523_; uint64_t v_fold_524_; uint64_t v___x_525_; uint64_t v___x_526_; uint64_t v___x_527_; size_t v___x_528_; size_t v___x_529_; size_t v___x_530_; size_t v___x_531_; size_t v___x_532_; lean_object* v_bkt_533_; lean_object* v___x_534_; 
v_size_516_ = lean_ctor_get(v_m_513_, 0);
v_buckets_517_ = lean_ctor_get(v_m_513_, 1);
v___x_518_ = lean_array_get_size(v_buckets_517_);
lean_inc_ref(v_x_512_);
lean_inc_n(v_a_514_, 2);
v___x_519_ = lean_apply_1(v_x_512_, v_a_514_);
v___x_520_ = 32ULL;
v___x_521_ = lean_unbox_uint64(v___x_519_);
v___x_522_ = lean_uint64_shift_right(v___x_521_, v___x_520_);
v___x_523_ = lean_unbox_uint64(v___x_519_);
lean_dec_ref(v___x_519_);
v_fold_524_ = lean_uint64_xor(v___x_523_, v___x_522_);
v___x_525_ = 16ULL;
v___x_526_ = lean_uint64_shift_right(v_fold_524_, v___x_525_);
v___x_527_ = lean_uint64_xor(v_fold_524_, v___x_526_);
v___x_528_ = lean_uint64_to_usize(v___x_527_);
v___x_529_ = lean_usize_of_nat(v___x_518_);
v___x_530_ = ((size_t)1ULL);
v___x_531_ = lean_usize_sub(v___x_529_, v___x_530_);
v___x_532_ = lean_usize_land(v___x_528_, v___x_531_);
v_bkt_533_ = lean_array_uget_borrowed(v_buckets_517_, v___x_532_);
lean_inc(v_bkt_533_);
v___x_534_ = l_Std_DHashMap_Internal_AssocList_get_x3f___redArg(v_x_511_, v_a_514_, v_bkt_533_);
if (lean_obj_tag(v___x_534_) == 0)
{
lean_object* v___x_536_; uint8_t v_isShared_537_; uint8_t v_isSharedCheck_557_; 
lean_inc_ref(v_buckets_517_);
lean_inc(v_size_516_);
v_isSharedCheck_557_ = !lean_is_exclusive(v_m_513_);
if (v_isSharedCheck_557_ == 0)
{
lean_object* v_unused_558_; lean_object* v_unused_559_; 
v_unused_558_ = lean_ctor_get(v_m_513_, 1);
lean_dec(v_unused_558_);
v_unused_559_ = lean_ctor_get(v_m_513_, 0);
lean_dec(v_unused_559_);
v___x_536_ = v_m_513_;
v_isShared_537_ = v_isSharedCheck_557_;
goto v_resetjp_535_;
}
else
{
lean_dec(v_m_513_);
v___x_536_ = lean_box(0);
v_isShared_537_ = v_isSharedCheck_557_;
goto v_resetjp_535_;
}
v_resetjp_535_:
{
lean_object* v___x_538_; lean_object* v_size_x27_539_; lean_object* v___x_540_; lean_object* v_buckets_x27_541_; lean_object* v___x_542_; lean_object* v___x_543_; lean_object* v___x_544_; lean_object* v___x_545_; lean_object* v___x_546_; uint8_t v___x_547_; 
v___x_538_ = lean_unsigned_to_nat(1u);
v_size_x27_539_ = lean_nat_add(v_size_516_, v___x_538_);
lean_dec(v_size_516_);
lean_inc(v_bkt_533_);
v___x_540_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_540_, 0, v_a_514_);
lean_ctor_set(v___x_540_, 1, v_b_515_);
lean_ctor_set(v___x_540_, 2, v_bkt_533_);
v_buckets_x27_541_ = lean_array_uset(v_buckets_517_, v___x_532_, v___x_540_);
v___x_542_ = lean_unsigned_to_nat(4u);
v___x_543_ = lean_nat_mul(v_size_x27_539_, v___x_542_);
v___x_544_ = lean_unsigned_to_nat(3u);
v___x_545_ = lean_nat_div(v___x_543_, v___x_544_);
lean_dec(v___x_543_);
v___x_546_ = lean_array_get_size(v_buckets_x27_541_);
v___x_547_ = lean_nat_dec_le(v___x_545_, v___x_546_);
lean_dec(v___x_545_);
if (v___x_547_ == 0)
{
lean_object* v_val_548_; lean_object* v___x_550_; 
v_val_548_ = l_Std_DHashMap_Internal_Raw_u2080_expand___redArg(v_x_512_, v_buckets_x27_541_);
if (v_isShared_537_ == 0)
{
lean_ctor_set(v___x_536_, 1, v_val_548_);
lean_ctor_set(v___x_536_, 0, v_size_x27_539_);
v___x_550_ = v___x_536_;
goto v_reusejp_549_;
}
else
{
lean_object* v_reuseFailAlloc_552_; 
v_reuseFailAlloc_552_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_552_, 0, v_size_x27_539_);
lean_ctor_set(v_reuseFailAlloc_552_, 1, v_val_548_);
v___x_550_ = v_reuseFailAlloc_552_;
goto v_reusejp_549_;
}
v_reusejp_549_:
{
lean_object* v___x_551_; 
v___x_551_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_551_, 0, v___x_534_);
lean_ctor_set(v___x_551_, 1, v___x_550_);
return v___x_551_;
}
}
else
{
lean_object* v___x_554_; 
lean_dec_ref(v_x_512_);
if (v_isShared_537_ == 0)
{
lean_ctor_set(v___x_536_, 1, v_buckets_x27_541_);
lean_ctor_set(v___x_536_, 0, v_size_x27_539_);
v___x_554_ = v___x_536_;
goto v_reusejp_553_;
}
else
{
lean_object* v_reuseFailAlloc_556_; 
v_reuseFailAlloc_556_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_556_, 0, v_size_x27_539_);
lean_ctor_set(v_reuseFailAlloc_556_, 1, v_buckets_x27_541_);
v___x_554_ = v_reuseFailAlloc_556_;
goto v_reusejp_553_;
}
v_reusejp_553_:
{
lean_object* v___x_555_; 
v___x_555_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_555_, 0, v___x_534_);
lean_ctor_set(v___x_555_, 1, v___x_554_);
return v___x_555_;
}
}
}
}
else
{
lean_object* v___x_560_; 
lean_dec(v_b_515_);
lean_dec(v_a_514_);
lean_dec_ref(v_x_512_);
v___x_560_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_560_, 0, v___x_534_);
lean_ctor_set(v___x_560_, 1, v_m_513_);
return v___x_560_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_getThenInsertIfNew_x3f(lean_object* v_00_u03b1_561_, lean_object* v_00_u03b2_562_, lean_object* v_x_563_, lean_object* v_x_564_, lean_object* v_m_565_, lean_object* v_a_566_, lean_object* v_b_567_){
_start:
{
lean_object* v_size_568_; lean_object* v_buckets_569_; lean_object* v___x_570_; lean_object* v___x_571_; uint64_t v___x_572_; uint64_t v___x_573_; uint64_t v___x_574_; uint64_t v___x_575_; uint64_t v_fold_576_; uint64_t v___x_577_; uint64_t v___x_578_; uint64_t v___x_579_; size_t v___x_580_; size_t v___x_581_; size_t v___x_582_; size_t v___x_583_; size_t v___x_584_; lean_object* v_bkt_585_; lean_object* v___x_586_; 
v_size_568_ = lean_ctor_get(v_m_565_, 0);
v_buckets_569_ = lean_ctor_get(v_m_565_, 1);
v___x_570_ = lean_array_get_size(v_buckets_569_);
lean_inc_ref(v_x_564_);
lean_inc_n(v_a_566_, 2);
v___x_571_ = lean_apply_1(v_x_564_, v_a_566_);
v___x_572_ = 32ULL;
v___x_573_ = lean_unbox_uint64(v___x_571_);
v___x_574_ = lean_uint64_shift_right(v___x_573_, v___x_572_);
v___x_575_ = lean_unbox_uint64(v___x_571_);
lean_dec_ref(v___x_571_);
v_fold_576_ = lean_uint64_xor(v___x_575_, v___x_574_);
v___x_577_ = 16ULL;
v___x_578_ = lean_uint64_shift_right(v_fold_576_, v___x_577_);
v___x_579_ = lean_uint64_xor(v_fold_576_, v___x_578_);
v___x_580_ = lean_uint64_to_usize(v___x_579_);
v___x_581_ = lean_usize_of_nat(v___x_570_);
v___x_582_ = ((size_t)1ULL);
v___x_583_ = lean_usize_sub(v___x_581_, v___x_582_);
v___x_584_ = lean_usize_land(v___x_580_, v___x_583_);
v_bkt_585_ = lean_array_uget_borrowed(v_buckets_569_, v___x_584_);
lean_inc(v_bkt_585_);
v___x_586_ = l_Std_DHashMap_Internal_AssocList_get_x3f___redArg(v_x_563_, v_a_566_, v_bkt_585_);
if (lean_obj_tag(v___x_586_) == 0)
{
lean_object* v___x_588_; uint8_t v_isShared_589_; uint8_t v_isSharedCheck_609_; 
lean_inc_ref(v_buckets_569_);
lean_inc(v_size_568_);
v_isSharedCheck_609_ = !lean_is_exclusive(v_m_565_);
if (v_isSharedCheck_609_ == 0)
{
lean_object* v_unused_610_; lean_object* v_unused_611_; 
v_unused_610_ = lean_ctor_get(v_m_565_, 1);
lean_dec(v_unused_610_);
v_unused_611_ = lean_ctor_get(v_m_565_, 0);
lean_dec(v_unused_611_);
v___x_588_ = v_m_565_;
v_isShared_589_ = v_isSharedCheck_609_;
goto v_resetjp_587_;
}
else
{
lean_dec(v_m_565_);
v___x_588_ = lean_box(0);
v_isShared_589_ = v_isSharedCheck_609_;
goto v_resetjp_587_;
}
v_resetjp_587_:
{
lean_object* v___x_590_; lean_object* v_size_x27_591_; lean_object* v___x_592_; lean_object* v_buckets_x27_593_; lean_object* v___x_594_; lean_object* v___x_595_; lean_object* v___x_596_; lean_object* v___x_597_; lean_object* v___x_598_; uint8_t v___x_599_; 
v___x_590_ = lean_unsigned_to_nat(1u);
v_size_x27_591_ = lean_nat_add(v_size_568_, v___x_590_);
lean_dec(v_size_568_);
lean_inc(v_bkt_585_);
v___x_592_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_592_, 0, v_a_566_);
lean_ctor_set(v___x_592_, 1, v_b_567_);
lean_ctor_set(v___x_592_, 2, v_bkt_585_);
v_buckets_x27_593_ = lean_array_uset(v_buckets_569_, v___x_584_, v___x_592_);
v___x_594_ = lean_unsigned_to_nat(4u);
v___x_595_ = lean_nat_mul(v_size_x27_591_, v___x_594_);
v___x_596_ = lean_unsigned_to_nat(3u);
v___x_597_ = lean_nat_div(v___x_595_, v___x_596_);
lean_dec(v___x_595_);
v___x_598_ = lean_array_get_size(v_buckets_x27_593_);
v___x_599_ = lean_nat_dec_le(v___x_597_, v___x_598_);
lean_dec(v___x_597_);
if (v___x_599_ == 0)
{
lean_object* v_val_600_; lean_object* v___x_602_; 
v_val_600_ = l_Std_DHashMap_Internal_Raw_u2080_expand___redArg(v_x_564_, v_buckets_x27_593_);
if (v_isShared_589_ == 0)
{
lean_ctor_set(v___x_588_, 1, v_val_600_);
lean_ctor_set(v___x_588_, 0, v_size_x27_591_);
v___x_602_ = v___x_588_;
goto v_reusejp_601_;
}
else
{
lean_object* v_reuseFailAlloc_604_; 
v_reuseFailAlloc_604_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_604_, 0, v_size_x27_591_);
lean_ctor_set(v_reuseFailAlloc_604_, 1, v_val_600_);
v___x_602_ = v_reuseFailAlloc_604_;
goto v_reusejp_601_;
}
v_reusejp_601_:
{
lean_object* v___x_603_; 
v___x_603_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_603_, 0, v___x_586_);
lean_ctor_set(v___x_603_, 1, v___x_602_);
return v___x_603_;
}
}
else
{
lean_object* v___x_606_; 
lean_dec_ref(v_x_564_);
if (v_isShared_589_ == 0)
{
lean_ctor_set(v___x_588_, 1, v_buckets_x27_593_);
lean_ctor_set(v___x_588_, 0, v_size_x27_591_);
v___x_606_ = v___x_588_;
goto v_reusejp_605_;
}
else
{
lean_object* v_reuseFailAlloc_608_; 
v_reuseFailAlloc_608_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_608_, 0, v_size_x27_591_);
lean_ctor_set(v_reuseFailAlloc_608_, 1, v_buckets_x27_593_);
v___x_606_ = v_reuseFailAlloc_608_;
goto v_reusejp_605_;
}
v_reusejp_605_:
{
lean_object* v___x_607_; 
v___x_607_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_607_, 0, v___x_586_);
lean_ctor_set(v___x_607_, 1, v___x_606_);
return v___x_607_;
}
}
}
}
else
{
lean_object* v___x_612_; 
lean_dec(v_b_567_);
lean_dec(v_a_566_);
lean_dec_ref(v_x_564_);
v___x_612_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_612_, 0, v___x_586_);
lean_ctor_set(v___x_612_, 1, v_m_565_);
return v___x_612_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_get_x3f___redArg(lean_object* v_x_613_, lean_object* v_x_614_, lean_object* v_m_615_, lean_object* v_a_616_){
_start:
{
lean_object* v___x_617_; 
v___x_617_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___redArg(v_x_613_, v_x_614_, v_m_615_, v_a_616_);
return v___x_617_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_get_x3f___redArg___boxed(lean_object* v_x_618_, lean_object* v_x_619_, lean_object* v_m_620_, lean_object* v_a_621_){
_start:
{
lean_object* v_res_622_; 
v_res_622_ = l_Std_HashMap_get_x3f___redArg(v_x_618_, v_x_619_, v_m_620_, v_a_621_);
lean_dec_ref(v_m_620_);
return v_res_622_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_get_x3f(lean_object* v_00_u03b1_623_, lean_object* v_00_u03b2_624_, lean_object* v_x_625_, lean_object* v_x_626_, lean_object* v_m_627_, lean_object* v_a_628_){
_start:
{
lean_object* v___x_629_; 
v___x_629_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___redArg(v_x_625_, v_x_626_, v_m_627_, v_a_628_);
return v___x_629_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_get_x3f___boxed(lean_object* v_00_u03b1_630_, lean_object* v_00_u03b2_631_, lean_object* v_x_632_, lean_object* v_x_633_, lean_object* v_m_634_, lean_object* v_a_635_){
_start:
{
lean_object* v_res_636_; 
v_res_636_ = l_Std_HashMap_get_x3f(v_00_u03b1_630_, v_00_u03b2_631_, v_x_632_, v_x_633_, v_m_634_, v_a_635_);
lean_dec_ref(v_m_634_);
return v_res_636_;
}
}
LEAN_EXPORT uint8_t l_Std_HashMap_contains___redArg(lean_object* v_x_637_, lean_object* v_x_638_, lean_object* v_m_639_, lean_object* v_a_640_){
_start:
{
uint8_t v___x_641_; 
v___x_641_ = l_Std_DHashMap_Internal_Raw_u2080_contains___redArg(v_x_637_, v_x_638_, v_m_639_, v_a_640_);
return v___x_641_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_contains___redArg___boxed(lean_object* v_x_642_, lean_object* v_x_643_, lean_object* v_m_644_, lean_object* v_a_645_){
_start:
{
uint8_t v_res_646_; lean_object* v_r_647_; 
v_res_646_ = l_Std_HashMap_contains___redArg(v_x_642_, v_x_643_, v_m_644_, v_a_645_);
lean_dec_ref(v_m_644_);
v_r_647_ = lean_box(v_res_646_);
return v_r_647_;
}
}
LEAN_EXPORT uint8_t l_Std_HashMap_contains(lean_object* v_00_u03b1_648_, lean_object* v_00_u03b2_649_, lean_object* v_x_650_, lean_object* v_x_651_, lean_object* v_m_652_, lean_object* v_a_653_){
_start:
{
uint8_t v___x_654_; 
v___x_654_ = l_Std_DHashMap_Internal_Raw_u2080_contains___redArg(v_x_650_, v_x_651_, v_m_652_, v_a_653_);
return v___x_654_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_contains___boxed(lean_object* v_00_u03b1_655_, lean_object* v_00_u03b2_656_, lean_object* v_x_657_, lean_object* v_x_658_, lean_object* v_m_659_, lean_object* v_a_660_){
_start:
{
uint8_t v_res_661_; lean_object* v_r_662_; 
v_res_661_ = l_Std_HashMap_contains(v_00_u03b1_655_, v_00_u03b2_656_, v_x_657_, v_x_658_, v_m_659_, v_a_660_);
lean_dec_ref(v_m_659_);
v_r_662_ = lean_box(v_res_661_);
return v_r_662_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_instMembership___redArg(){
_start:
{
lean_object* v___x_664_; 
v___x_664_ = lean_box(0);
return v___x_664_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_instMembership___redArg___boxed(lean_object* v___dummy_665_){
_start:
{
lean_object* v_res_666_; 
v_res_666_ = l_Std_HashMap_instMembership___redArg();
return v_res_666_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_instMembership(lean_object* v_00_u03b1_667_, lean_object* v_00_u03b2_668_, lean_object* v_inst_669_, lean_object* v_inst_670_){
_start:
{
lean_object* v___x_671_; 
v___x_671_ = lean_box(0);
return v___x_671_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_instMembership___boxed(lean_object* v_00_u03b1_672_, lean_object* v_00_u03b2_673_, lean_object* v_inst_674_, lean_object* v_inst_675_){
_start:
{
lean_object* v_res_676_; 
v_res_676_ = l_Std_HashMap_instMembership(v_00_u03b1_672_, v_00_u03b2_673_, v_inst_674_, v_inst_675_);
lean_dec_ref(v_inst_675_);
lean_dec_ref(v_inst_674_);
return v_res_676_;
}
}
LEAN_EXPORT uint8_t l_Std_HashMap_instDecidableMem___redArg(lean_object* v_inst_677_, lean_object* v_inst_678_, lean_object* v_m_679_, lean_object* v_a_680_){
_start:
{
uint8_t v___x_681_; 
v___x_681_ = l_Std_DHashMap_Internal_Raw_u2080_contains___redArg(v_inst_677_, v_inst_678_, v_m_679_, v_a_680_);
return v___x_681_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_instDecidableMem___redArg___boxed(lean_object* v_inst_682_, lean_object* v_inst_683_, lean_object* v_m_684_, lean_object* v_a_685_){
_start:
{
uint8_t v_res_686_; lean_object* v_r_687_; 
v_res_686_ = l_Std_HashMap_instDecidableMem___redArg(v_inst_682_, v_inst_683_, v_m_684_, v_a_685_);
lean_dec_ref(v_m_684_);
v_r_687_ = lean_box(v_res_686_);
return v_r_687_;
}
}
LEAN_EXPORT uint8_t l_Std_HashMap_instDecidableMem(lean_object* v_00_u03b1_688_, lean_object* v_00_u03b2_689_, lean_object* v_inst_690_, lean_object* v_inst_691_, lean_object* v_m_692_, lean_object* v_a_693_){
_start:
{
uint8_t v___x_694_; 
v___x_694_ = l_Std_DHashMap_Internal_Raw_u2080_contains___redArg(v_inst_690_, v_inst_691_, v_m_692_, v_a_693_);
return v___x_694_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_instDecidableMem___boxed(lean_object* v_00_u03b1_695_, lean_object* v_00_u03b2_696_, lean_object* v_inst_697_, lean_object* v_inst_698_, lean_object* v_m_699_, lean_object* v_a_700_){
_start:
{
uint8_t v_res_701_; lean_object* v_r_702_; 
v_res_701_ = l_Std_HashMap_instDecidableMem(v_00_u03b1_695_, v_00_u03b2_696_, v_inst_697_, v_inst_698_, v_m_699_, v_a_700_);
lean_dec_ref(v_m_699_);
v_r_702_ = lean_box(v_res_701_);
return v_r_702_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_get___redArg(lean_object* v_x_703_, lean_object* v_x_704_, lean_object* v_m_705_, lean_object* v_a_706_){
_start:
{
lean_object* v___x_707_; 
v___x_707_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get___redArg(v_x_703_, v_x_704_, v_m_705_, v_a_706_);
return v___x_707_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_get___redArg___boxed(lean_object* v_x_708_, lean_object* v_x_709_, lean_object* v_m_710_, lean_object* v_a_711_){
_start:
{
lean_object* v_res_712_; 
v_res_712_ = l_Std_HashMap_get___redArg(v_x_708_, v_x_709_, v_m_710_, v_a_711_);
lean_dec_ref(v_m_710_);
return v_res_712_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_get(lean_object* v_00_u03b1_713_, lean_object* v_00_u03b2_714_, lean_object* v_x_715_, lean_object* v_x_716_, lean_object* v_m_717_, lean_object* v_a_718_, lean_object* v_h_719_){
_start:
{
lean_object* v___x_720_; 
v___x_720_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get___redArg(v_x_715_, v_x_716_, v_m_717_, v_a_718_);
return v___x_720_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_get___boxed(lean_object* v_00_u03b1_721_, lean_object* v_00_u03b2_722_, lean_object* v_x_723_, lean_object* v_x_724_, lean_object* v_m_725_, lean_object* v_a_726_, lean_object* v_h_727_){
_start:
{
lean_object* v_res_728_; 
v_res_728_ = l_Std_HashMap_get(v_00_u03b1_721_, v_00_u03b2_722_, v_x_723_, v_x_724_, v_m_725_, v_a_726_, v_h_727_);
lean_dec_ref(v_m_725_);
return v_res_728_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_getD___redArg(lean_object* v_x_729_, lean_object* v_x_730_, lean_object* v_m_731_, lean_object* v_a_732_, lean_object* v_fallback_733_){
_start:
{
lean_object* v___x_734_; 
v___x_734_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___redArg(v_x_729_, v_x_730_, v_m_731_, v_a_732_, v_fallback_733_);
return v___x_734_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_getD___redArg___boxed(lean_object* v_x_735_, lean_object* v_x_736_, lean_object* v_m_737_, lean_object* v_a_738_, lean_object* v_fallback_739_){
_start:
{
lean_object* v_res_740_; 
v_res_740_ = l_Std_HashMap_getD___redArg(v_x_735_, v_x_736_, v_m_737_, v_a_738_, v_fallback_739_);
lean_dec(v_fallback_739_);
lean_dec_ref(v_m_737_);
return v_res_740_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_getD(lean_object* v_00_u03b1_741_, lean_object* v_00_u03b2_742_, lean_object* v_x_743_, lean_object* v_x_744_, lean_object* v_m_745_, lean_object* v_a_746_, lean_object* v_fallback_747_){
_start:
{
lean_object* v___x_748_; 
v___x_748_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___redArg(v_x_743_, v_x_744_, v_m_745_, v_a_746_, v_fallback_747_);
return v___x_748_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_getD___boxed(lean_object* v_00_u03b1_749_, lean_object* v_00_u03b2_750_, lean_object* v_x_751_, lean_object* v_x_752_, lean_object* v_m_753_, lean_object* v_a_754_, lean_object* v_fallback_755_){
_start:
{
lean_object* v_res_756_; 
v_res_756_ = l_Std_HashMap_getD(v_00_u03b1_749_, v_00_u03b2_750_, v_x_751_, v_x_752_, v_m_753_, v_a_754_, v_fallback_755_);
lean_dec(v_fallback_755_);
lean_dec_ref(v_m_753_);
return v_res_756_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_get_x21___redArg(lean_object* v_x_757_, lean_object* v_x_758_, lean_object* v_inst_759_, lean_object* v_m_760_, lean_object* v_a_761_){
_start:
{
lean_object* v___x_762_; 
v___x_762_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___redArg(v_x_757_, v_x_758_, v_inst_759_, v_m_760_, v_a_761_);
return v___x_762_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_get_x21___redArg___boxed(lean_object* v_x_763_, lean_object* v_x_764_, lean_object* v_inst_765_, lean_object* v_m_766_, lean_object* v_a_767_){
_start:
{
lean_object* v_res_768_; 
v_res_768_ = l_Std_HashMap_get_x21___redArg(v_x_763_, v_x_764_, v_inst_765_, v_m_766_, v_a_767_);
lean_dec_ref(v_m_766_);
lean_dec(v_inst_765_);
return v_res_768_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_get_x21(lean_object* v_00_u03b1_769_, lean_object* v_00_u03b2_770_, lean_object* v_x_771_, lean_object* v_x_772_, lean_object* v_inst_773_, lean_object* v_m_774_, lean_object* v_a_775_){
_start:
{
lean_object* v___x_776_; 
v___x_776_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___redArg(v_x_771_, v_x_772_, v_inst_773_, v_m_774_, v_a_775_);
return v___x_776_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_get_x21___boxed(lean_object* v_00_u03b1_777_, lean_object* v_00_u03b2_778_, lean_object* v_x_779_, lean_object* v_x_780_, lean_object* v_inst_781_, lean_object* v_m_782_, lean_object* v_a_783_){
_start:
{
lean_object* v_res_784_; 
v_res_784_ = l_Std_HashMap_get_x21(v_00_u03b1_777_, v_00_u03b2_778_, v_x_779_, v_x_780_, v_inst_781_, v_m_782_, v_a_783_);
lean_dec_ref(v_m_782_);
lean_dec(v_inst_781_);
return v_res_784_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_instGetElem_x3fMem___redArg___lam__0(lean_object* v_inst_785_, lean_object* v_inst_786_, lean_object* v_m_787_, lean_object* v_a_788_, lean_object* v_h_789_){
_start:
{
lean_object* v___x_790_; 
v___x_790_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get___redArg(v_inst_785_, v_inst_786_, v_m_787_, v_a_788_);
return v___x_790_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_instGetElem_x3fMem___redArg___lam__0___boxed(lean_object* v_inst_791_, lean_object* v_inst_792_, lean_object* v_m_793_, lean_object* v_a_794_, lean_object* v_h_795_){
_start:
{
lean_object* v_res_796_; 
v_res_796_ = l_Std_HashMap_instGetElem_x3fMem___redArg___lam__0(v_inst_791_, v_inst_792_, v_m_793_, v_a_794_, v_h_795_);
lean_dec_ref(v_m_793_);
return v_res_796_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_instGetElem_x3fMem___redArg___lam__1(lean_object* v_inst_797_, lean_object* v_inst_798_, lean_object* v_m_799_, lean_object* v_a_800_){
_start:
{
lean_object* v___x_801_; 
v___x_801_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___redArg(v_inst_797_, v_inst_798_, v_m_799_, v_a_800_);
return v___x_801_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_instGetElem_x3fMem___redArg___lam__1___boxed(lean_object* v_inst_802_, lean_object* v_inst_803_, lean_object* v_m_804_, lean_object* v_a_805_){
_start:
{
lean_object* v_res_806_; 
v_res_806_ = l_Std_HashMap_instGetElem_x3fMem___redArg___lam__1(v_inst_802_, v_inst_803_, v_m_804_, v_a_805_);
lean_dec_ref(v_m_804_);
return v_res_806_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_instGetElem_x3fMem___redArg___lam__2(lean_object* v_inst_807_, lean_object* v_inst_808_, lean_object* v_inst_809_, lean_object* v_m_810_, lean_object* v_a_811_){
_start:
{
lean_object* v___x_812_; 
v___x_812_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___redArg(v_inst_807_, v_inst_808_, v_inst_809_, v_m_810_, v_a_811_);
return v___x_812_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_instGetElem_x3fMem___redArg___lam__2___boxed(lean_object* v_inst_813_, lean_object* v_inst_814_, lean_object* v_inst_815_, lean_object* v_m_816_, lean_object* v_a_817_){
_start:
{
lean_object* v_res_818_; 
v_res_818_ = l_Std_HashMap_instGetElem_x3fMem___redArg___lam__2(v_inst_813_, v_inst_814_, v_inst_815_, v_m_816_, v_a_817_);
lean_dec_ref(v_m_816_);
lean_dec(v_inst_815_);
return v_res_818_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_instGetElem_x3fMem___redArg(lean_object* v_inst_819_, lean_object* v_inst_820_){
_start:
{
lean_object* v___f_821_; lean_object* v___f_822_; lean_object* v___f_823_; lean_object* v___x_824_; 
lean_inc_ref_n(v_inst_820_, 2);
lean_inc_ref_n(v_inst_819_, 2);
v___f_821_ = lean_alloc_closure((void*)(l_Std_HashMap_instGetElem_x3fMem___redArg___lam__0___boxed), 5, 2);
lean_closure_set(v___f_821_, 0, v_inst_819_);
lean_closure_set(v___f_821_, 1, v_inst_820_);
v___f_822_ = lean_alloc_closure((void*)(l_Std_HashMap_instGetElem_x3fMem___redArg___lam__1___boxed), 4, 2);
lean_closure_set(v___f_822_, 0, v_inst_819_);
lean_closure_set(v___f_822_, 1, v_inst_820_);
v___f_823_ = lean_alloc_closure((void*)(l_Std_HashMap_instGetElem_x3fMem___redArg___lam__2___boxed), 5, 2);
lean_closure_set(v___f_823_, 0, v_inst_819_);
lean_closure_set(v___f_823_, 1, v_inst_820_);
v___x_824_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_824_, 0, v___f_821_);
lean_ctor_set(v___x_824_, 1, v___f_822_);
lean_ctor_set(v___x_824_, 2, v___f_823_);
return v___x_824_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_instGetElem_x3fMem(lean_object* v_00_u03b1_825_, lean_object* v_00_u03b2_826_, lean_object* v_inst_827_, lean_object* v_inst_828_){
_start:
{
lean_object* v___x_829_; 
v___x_829_ = l_Std_HashMap_instGetElem_x3fMem___redArg(v_inst_827_, v_inst_828_);
return v___x_829_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_getKey_x3f___redArg(lean_object* v_x_830_, lean_object* v_x_831_, lean_object* v_m_832_, lean_object* v_a_833_){
_start:
{
lean_object* v___x_834_; 
v___x_834_ = l_Std_DHashMap_Internal_Raw_u2080_getKey_x3f___redArg(v_x_830_, v_x_831_, v_m_832_, v_a_833_);
return v___x_834_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_getKey_x3f___redArg___boxed(lean_object* v_x_835_, lean_object* v_x_836_, lean_object* v_m_837_, lean_object* v_a_838_){
_start:
{
lean_object* v_res_839_; 
v_res_839_ = l_Std_HashMap_getKey_x3f___redArg(v_x_835_, v_x_836_, v_m_837_, v_a_838_);
lean_dec_ref(v_m_837_);
return v_res_839_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_getKey_x3f(lean_object* v_00_u03b1_840_, lean_object* v_00_u03b2_841_, lean_object* v_x_842_, lean_object* v_x_843_, lean_object* v_m_844_, lean_object* v_a_845_){
_start:
{
lean_object* v___x_846_; 
v___x_846_ = l_Std_DHashMap_Internal_Raw_u2080_getKey_x3f___redArg(v_x_842_, v_x_843_, v_m_844_, v_a_845_);
return v___x_846_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_getKey_x3f___boxed(lean_object* v_00_u03b1_847_, lean_object* v_00_u03b2_848_, lean_object* v_x_849_, lean_object* v_x_850_, lean_object* v_m_851_, lean_object* v_a_852_){
_start:
{
lean_object* v_res_853_; 
v_res_853_ = l_Std_HashMap_getKey_x3f(v_00_u03b1_847_, v_00_u03b2_848_, v_x_849_, v_x_850_, v_m_851_, v_a_852_);
lean_dec_ref(v_m_851_);
return v_res_853_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_getKey___redArg(lean_object* v_x_854_, lean_object* v_x_855_, lean_object* v_m_856_, lean_object* v_a_857_){
_start:
{
lean_object* v___x_858_; 
v___x_858_ = l_Std_DHashMap_Internal_Raw_u2080_getKey___redArg(v_x_854_, v_x_855_, v_m_856_, v_a_857_);
return v___x_858_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_getKey___redArg___boxed(lean_object* v_x_859_, lean_object* v_x_860_, lean_object* v_m_861_, lean_object* v_a_862_){
_start:
{
lean_object* v_res_863_; 
v_res_863_ = l_Std_HashMap_getKey___redArg(v_x_859_, v_x_860_, v_m_861_, v_a_862_);
lean_dec_ref(v_m_861_);
return v_res_863_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_getKey(lean_object* v_00_u03b1_864_, lean_object* v_00_u03b2_865_, lean_object* v_x_866_, lean_object* v_x_867_, lean_object* v_m_868_, lean_object* v_a_869_, lean_object* v_h_870_){
_start:
{
lean_object* v___x_871_; 
v___x_871_ = l_Std_DHashMap_Internal_Raw_u2080_getKey___redArg(v_x_866_, v_x_867_, v_m_868_, v_a_869_);
return v___x_871_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_getKey___boxed(lean_object* v_00_u03b1_872_, lean_object* v_00_u03b2_873_, lean_object* v_x_874_, lean_object* v_x_875_, lean_object* v_m_876_, lean_object* v_a_877_, lean_object* v_h_878_){
_start:
{
lean_object* v_res_879_; 
v_res_879_ = l_Std_HashMap_getKey(v_00_u03b1_872_, v_00_u03b2_873_, v_x_874_, v_x_875_, v_m_876_, v_a_877_, v_h_878_);
lean_dec_ref(v_m_876_);
return v_res_879_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_getKeyD___redArg(lean_object* v_x_880_, lean_object* v_x_881_, lean_object* v_m_882_, lean_object* v_a_883_, lean_object* v_fallback_884_){
_start:
{
lean_object* v___x_885_; 
v___x_885_ = l_Std_DHashMap_Internal_Raw_u2080_getKeyD___redArg(v_x_880_, v_x_881_, v_m_882_, v_a_883_, v_fallback_884_);
return v___x_885_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_getKeyD___redArg___boxed(lean_object* v_x_886_, lean_object* v_x_887_, lean_object* v_m_888_, lean_object* v_a_889_, lean_object* v_fallback_890_){
_start:
{
lean_object* v_res_891_; 
v_res_891_ = l_Std_HashMap_getKeyD___redArg(v_x_886_, v_x_887_, v_m_888_, v_a_889_, v_fallback_890_);
lean_dec(v_fallback_890_);
lean_dec_ref(v_m_888_);
return v_res_891_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_getKeyD(lean_object* v_00_u03b1_892_, lean_object* v_00_u03b2_893_, lean_object* v_x_894_, lean_object* v_x_895_, lean_object* v_m_896_, lean_object* v_a_897_, lean_object* v_fallback_898_){
_start:
{
lean_object* v___x_899_; 
v___x_899_ = l_Std_DHashMap_Internal_Raw_u2080_getKeyD___redArg(v_x_894_, v_x_895_, v_m_896_, v_a_897_, v_fallback_898_);
return v___x_899_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_getKeyD___boxed(lean_object* v_00_u03b1_900_, lean_object* v_00_u03b2_901_, lean_object* v_x_902_, lean_object* v_x_903_, lean_object* v_m_904_, lean_object* v_a_905_, lean_object* v_fallback_906_){
_start:
{
lean_object* v_res_907_; 
v_res_907_ = l_Std_HashMap_getKeyD(v_00_u03b1_900_, v_00_u03b2_901_, v_x_902_, v_x_903_, v_m_904_, v_a_905_, v_fallback_906_);
lean_dec(v_fallback_906_);
lean_dec_ref(v_m_904_);
return v_res_907_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_getKey_x21___redArg(lean_object* v_x_908_, lean_object* v_x_909_, lean_object* v_inst_910_, lean_object* v_m_911_, lean_object* v_a_912_){
_start:
{
lean_object* v___x_913_; 
v___x_913_ = l_Std_DHashMap_Internal_Raw_u2080_getKey_x21___redArg(v_x_908_, v_x_909_, v_inst_910_, v_m_911_, v_a_912_);
return v___x_913_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_getKey_x21___redArg___boxed(lean_object* v_x_914_, lean_object* v_x_915_, lean_object* v_inst_916_, lean_object* v_m_917_, lean_object* v_a_918_){
_start:
{
lean_object* v_res_919_; 
v_res_919_ = l_Std_HashMap_getKey_x21___redArg(v_x_914_, v_x_915_, v_inst_916_, v_m_917_, v_a_918_);
lean_dec_ref(v_m_917_);
lean_dec(v_inst_916_);
return v_res_919_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_getKey_x21(lean_object* v_00_u03b1_920_, lean_object* v_00_u03b2_921_, lean_object* v_x_922_, lean_object* v_x_923_, lean_object* v_inst_924_, lean_object* v_m_925_, lean_object* v_a_926_){
_start:
{
lean_object* v___x_927_; 
v___x_927_ = l_Std_DHashMap_Internal_Raw_u2080_getKey_x21___redArg(v_x_922_, v_x_923_, v_inst_924_, v_m_925_, v_a_926_);
return v___x_927_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_getKey_x21___boxed(lean_object* v_00_u03b1_928_, lean_object* v_00_u03b2_929_, lean_object* v_x_930_, lean_object* v_x_931_, lean_object* v_inst_932_, lean_object* v_m_933_, lean_object* v_a_934_){
_start:
{
lean_object* v_res_935_; 
v_res_935_ = l_Std_HashMap_getKey_x21(v_00_u03b1_928_, v_00_u03b2_929_, v_x_930_, v_x_931_, v_inst_932_, v_m_933_, v_a_934_);
lean_dec_ref(v_m_933_);
lean_dec(v_inst_932_);
return v_res_935_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_erase___redArg(lean_object* v_x_936_, lean_object* v_x_937_, lean_object* v_m_938_, lean_object* v_a_939_){
_start:
{
lean_object* v___x_940_; 
v___x_940_ = l_Std_DHashMap_Internal_Raw_u2080_erase___redArg(v_x_936_, v_x_937_, v_m_938_, v_a_939_);
return v___x_940_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_erase(lean_object* v_00_u03b1_941_, lean_object* v_00_u03b2_942_, lean_object* v_x_943_, lean_object* v_x_944_, lean_object* v_m_945_, lean_object* v_a_946_){
_start:
{
lean_object* v___x_947_; 
v___x_947_ = l_Std_DHashMap_Internal_Raw_u2080_erase___redArg(v_x_943_, v_x_944_, v_m_945_, v_a_946_);
return v___x_947_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_size___redArg(lean_object* v_m_948_){
_start:
{
lean_object* v_size_949_; 
v_size_949_ = lean_ctor_get(v_m_948_, 0);
lean_inc(v_size_949_);
return v_size_949_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_size___redArg___boxed(lean_object* v_m_950_){
_start:
{
lean_object* v_res_951_; 
v_res_951_ = l_Std_HashMap_size___redArg(v_m_950_);
lean_dec_ref(v_m_950_);
return v_res_951_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_size(lean_object* v_00_u03b1_952_, lean_object* v_00_u03b2_953_, lean_object* v_x_954_, lean_object* v_x_955_, lean_object* v_m_956_){
_start:
{
lean_object* v_size_957_; 
v_size_957_ = lean_ctor_get(v_m_956_, 0);
lean_inc(v_size_957_);
return v_size_957_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_size___boxed(lean_object* v_00_u03b1_958_, lean_object* v_00_u03b2_959_, lean_object* v_x_960_, lean_object* v_x_961_, lean_object* v_m_962_){
_start:
{
lean_object* v_res_963_; 
v_res_963_ = l_Std_HashMap_size(v_00_u03b1_958_, v_00_u03b2_959_, v_x_960_, v_x_961_, v_m_962_);
lean_dec_ref(v_m_962_);
lean_dec_ref(v_x_961_);
lean_dec_ref(v_x_960_);
return v_res_963_;
}
}
LEAN_EXPORT uint8_t l_Std_HashMap_isEmpty___redArg(lean_object* v_m_964_){
_start:
{
lean_object* v_size_965_; lean_object* v___x_966_; uint8_t v___x_967_; 
v_size_965_ = lean_ctor_get(v_m_964_, 0);
v___x_966_ = lean_unsigned_to_nat(0u);
v___x_967_ = lean_nat_dec_eq(v_size_965_, v___x_966_);
return v___x_967_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_isEmpty___redArg___boxed(lean_object* v_m_968_){
_start:
{
uint8_t v_res_969_; lean_object* v_r_970_; 
v_res_969_ = l_Std_HashMap_isEmpty___redArg(v_m_968_);
lean_dec_ref(v_m_968_);
v_r_970_ = lean_box(v_res_969_);
return v_r_970_;
}
}
LEAN_EXPORT uint8_t l_Std_HashMap_isEmpty(lean_object* v_00_u03b1_971_, lean_object* v_00_u03b2_972_, lean_object* v_x_973_, lean_object* v_x_974_, lean_object* v_m_975_){
_start:
{
lean_object* v_size_976_; lean_object* v___x_977_; uint8_t v___x_978_; 
v_size_976_ = lean_ctor_get(v_m_975_, 0);
v___x_977_ = lean_unsigned_to_nat(0u);
v___x_978_ = lean_nat_dec_eq(v_size_976_, v___x_977_);
return v___x_978_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_isEmpty___boxed(lean_object* v_00_u03b1_979_, lean_object* v_00_u03b2_980_, lean_object* v_x_981_, lean_object* v_x_982_, lean_object* v_m_983_){
_start:
{
uint8_t v_res_984_; lean_object* v_r_985_; 
v_res_984_ = l_Std_HashMap_isEmpty(v_00_u03b1_979_, v_00_u03b2_980_, v_x_981_, v_x_982_, v_m_983_);
lean_dec_ref(v_m_983_);
lean_dec_ref(v_x_982_);
lean_dec_ref(v_x_981_);
v_r_985_ = lean_box(v_res_984_);
return v_r_985_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_keys___redArg___lam__0(lean_object* v_a_986_, lean_object* v_b_987_, lean_object* v_d_988_){
_start:
{
lean_object* v___x_989_; 
v___x_989_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_989_, 0, v_a_986_);
lean_ctor_set(v___x_989_, 1, v_d_988_);
return v___x_989_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_keys___redArg___lam__0___boxed(lean_object* v_a_990_, lean_object* v_b_991_, lean_object* v_d_992_){
_start:
{
lean_object* v_res_993_; 
v_res_993_ = l_Std_HashMap_keys___redArg___lam__0(v_a_990_, v_b_991_, v_d_992_);
lean_dec(v_b_991_);
return v_res_993_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_keys___redArg___lam__1(lean_object* v___x_994_, lean_object* v___f_995_, lean_object* v___f_996_, lean_object* v___f_997_, lean_object* v___f_998_, lean_object* v___f_999_, lean_object* v___f_1000_, lean_object* v_l_1001_, lean_object* v_acc_1002_){
_start:
{
lean_object* v___x_1003_; 
v___x_1003_ = l_Std_DHashMap_Internal_AssocList_foldrM___flat___redArg(v___x_994_, v___f_995_, v___f_996_, v___f_997_, v___f_998_, v___f_999_, v___f_1000_, v_acc_1002_, v_l_1001_);
return v___x_1003_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_keys___redArg___lam__1___boxed(lean_object* v___x_1004_, lean_object* v___f_1005_, lean_object* v___f_1006_, lean_object* v___f_1007_, lean_object* v___f_1008_, lean_object* v___f_1009_, lean_object* v___f_1010_, lean_object* v_l_1011_, lean_object* v_acc_1012_){
_start:
{
lean_object* v_res_1013_; 
v_res_1013_ = l_Std_HashMap_keys___redArg___lam__1(v___x_1004_, v___f_1005_, v___f_1006_, v___f_1007_, v___f_1008_, v___f_1009_, v___f_1010_, v_l_1011_, v_acc_1012_);
lean_dec(v___f_1008_);
lean_dec(v___f_1007_);
lean_dec(v___f_1006_);
lean_dec_ref(v___x_1004_);
return v_res_1013_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_keys___redArg(lean_object* v_m_1042_){
_start:
{
lean_object* v___x_1043_; lean_object* v_buckets_1044_; lean_object* v___x_1045_; lean_object* v___x_1046_; lean_object* v___x_1047_; uint8_t v___x_1048_; 
v___x_1043_ = ((lean_object*)(l_Std_HashMap_keys___redArg___closed__9));
v_buckets_1044_ = lean_ctor_get(v_m_1042_, 1);
lean_inc_ref(v_buckets_1044_);
lean_dec_ref(v_m_1042_);
v___x_1045_ = lean_box(0);
v___x_1046_ = lean_array_get_size(v_buckets_1044_);
v___x_1047_ = lean_unsigned_to_nat(0u);
v___x_1048_ = lean_nat_dec_lt(v___x_1047_, v___x_1046_);
if (v___x_1048_ == 0)
{
lean_dec_ref(v_buckets_1044_);
return v___x_1045_;
}
else
{
lean_object* v___f_1049_; size_t v___x_1050_; size_t v___x_1051_; lean_object* v___x_1052_; 
v___f_1049_ = ((lean_object*)(l_Std_HashMap_keys___redArg___closed__11));
v___x_1050_ = lean_usize_of_nat(v___x_1046_);
v___x_1051_ = ((size_t)0ULL);
v___x_1052_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_1043_, v___f_1049_, v_buckets_1044_, v___x_1050_, v___x_1051_, v___x_1045_);
return v___x_1052_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_keys(lean_object* v_00_u03b1_1053_, lean_object* v_00_u03b2_1054_, lean_object* v_x_1055_, lean_object* v_x_1056_, lean_object* v_m_1057_){
_start:
{
lean_object* v___x_1058_; lean_object* v_buckets_1059_; lean_object* v___x_1060_; lean_object* v___x_1061_; lean_object* v___x_1062_; uint8_t v___x_1063_; 
v___x_1058_ = ((lean_object*)(l_Std_HashMap_keys___redArg___closed__9));
v_buckets_1059_ = lean_ctor_get(v_m_1057_, 1);
lean_inc_ref(v_buckets_1059_);
lean_dec_ref(v_m_1057_);
v___x_1060_ = lean_box(0);
v___x_1061_ = lean_array_get_size(v_buckets_1059_);
v___x_1062_ = lean_unsigned_to_nat(0u);
v___x_1063_ = lean_nat_dec_lt(v___x_1062_, v___x_1061_);
if (v___x_1063_ == 0)
{
lean_dec_ref(v_buckets_1059_);
return v___x_1060_;
}
else
{
lean_object* v___f_1064_; size_t v___x_1065_; size_t v___x_1066_; lean_object* v___x_1067_; 
v___f_1064_ = ((lean_object*)(l_Std_HashMap_keys___redArg___closed__11));
v___x_1065_ = lean_usize_of_nat(v___x_1061_);
v___x_1066_ = ((size_t)0ULL);
v___x_1067_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_1058_, v___f_1064_, v_buckets_1059_, v___x_1065_, v___x_1066_, v___x_1060_);
return v___x_1067_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_keys___boxed(lean_object* v_00_u03b1_1068_, lean_object* v_00_u03b2_1069_, lean_object* v_x_1070_, lean_object* v_x_1071_, lean_object* v_m_1072_){
_start:
{
lean_object* v_res_1073_; 
v_res_1073_ = l_Std_HashMap_keys(v_00_u03b1_1068_, v_00_u03b2_1069_, v_x_1070_, v_x_1071_, v_m_1072_);
lean_dec_ref(v_x_1071_);
lean_dec_ref(v_x_1070_);
return v_res_1073_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_ofList___redArg(lean_object* v_inst_1078_, lean_object* v_inst_1079_, lean_object* v_l_1080_){
_start:
{
lean_object* v___f_1081_; lean_object* v___x_1082_; lean_object* v___x_1083_; 
v___f_1081_ = ((lean_object*)(l_Std_HashMap_ofList___redArg___closed__1));
v___x_1082_ = lean_obj_once(&l_Std_HashMap_instEmptyCollection___redArg___closed__1, &l_Std_HashMap_instEmptyCollection___redArg___closed__1_once, _init_l_Std_HashMap_instEmptyCollection___redArg___closed__1);
v___x_1083_ = l_Std_DHashMap_Internal_Raw_u2080_Const_insertMany___redArg(v___f_1081_, v_inst_1078_, v_inst_1079_, v___x_1082_, v_l_1080_);
return v___x_1083_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_ofList(lean_object* v_00_u03b1_1084_, lean_object* v_00_u03b2_1085_, lean_object* v_inst_1086_, lean_object* v_inst_1087_, lean_object* v_l_1088_){
_start:
{
lean_object* v___f_1089_; lean_object* v___x_1090_; lean_object* v___x_1091_; 
v___f_1089_ = ((lean_object*)(l_Std_HashMap_ofList___redArg___closed__1));
v___x_1090_ = lean_obj_once(&l_Std_HashMap_instEmptyCollection___redArg___closed__1, &l_Std_HashMap_instEmptyCollection___redArg___closed__1_once, _init_l_Std_HashMap_instEmptyCollection___redArg___closed__1);
v___x_1091_ = l_Std_DHashMap_Internal_Raw_u2080_Const_insertMany___redArg(v___f_1089_, v_inst_1086_, v_inst_1087_, v___x_1090_, v_l_1088_);
return v___x_1091_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_unitOfList___redArg(lean_object* v_inst_1092_, lean_object* v_inst_1093_, lean_object* v_l_1094_){
_start:
{
lean_object* v___f_1095_; lean_object* v___x_1096_; lean_object* v___x_1097_; 
v___f_1095_ = ((lean_object*)(l_Std_HashMap_ofList___redArg___closed__1));
v___x_1096_ = lean_obj_once(&l_Std_HashMap_instEmptyCollection___redArg___closed__1, &l_Std_HashMap_instEmptyCollection___redArg___closed__1_once, _init_l_Std_HashMap_instEmptyCollection___redArg___closed__1);
v___x_1097_ = l_Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___redArg(v___f_1095_, v_inst_1092_, v_inst_1093_, v___x_1096_, v_l_1094_);
return v___x_1097_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_unitOfList(lean_object* v_00_u03b1_1098_, lean_object* v_inst_1099_, lean_object* v_inst_1100_, lean_object* v_l_1101_){
_start:
{
lean_object* v___f_1102_; lean_object* v___x_1103_; lean_object* v___x_1104_; 
v___f_1102_ = ((lean_object*)(l_Std_HashMap_ofList___redArg___closed__1));
v___x_1103_ = lean_obj_once(&l_Std_HashMap_instEmptyCollection___redArg___closed__1, &l_Std_HashMap_instEmptyCollection___redArg___closed__1_once, _init_l_Std_HashMap_instEmptyCollection___redArg___closed__1);
v___x_1104_ = l_Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___redArg(v___f_1102_, v_inst_1099_, v_inst_1100_, v___x_1103_, v_l_1101_);
return v___x_1104_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_ofArray___redArg(lean_object* v_inst_1109_, lean_object* v_inst_1110_, lean_object* v_a_1111_){
_start:
{
lean_object* v___f_1112_; lean_object* v___x_1113_; lean_object* v___x_1114_; 
v___f_1112_ = ((lean_object*)(l_Std_HashMap_ofArray___redArg___closed__1));
v___x_1113_ = lean_obj_once(&l_Std_HashMap_instEmptyCollection___redArg___closed__1, &l_Std_HashMap_instEmptyCollection___redArg___closed__1_once, _init_l_Std_HashMap_instEmptyCollection___redArg___closed__1);
v___x_1114_ = l_Std_DHashMap_Internal_Raw_u2080_Const_insertMany___redArg(v___f_1112_, v_inst_1109_, v_inst_1110_, v___x_1113_, v_a_1111_);
return v___x_1114_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_ofArray(lean_object* v_00_u03b1_1115_, lean_object* v_00_u03b2_1116_, lean_object* v_inst_1117_, lean_object* v_inst_1118_, lean_object* v_a_1119_){
_start:
{
lean_object* v___f_1120_; lean_object* v___x_1121_; lean_object* v___x_1122_; 
v___f_1120_ = ((lean_object*)(l_Std_HashMap_ofArray___redArg___closed__1));
v___x_1121_ = lean_obj_once(&l_Std_HashMap_instEmptyCollection___redArg___closed__1, &l_Std_HashMap_instEmptyCollection___redArg___closed__1_once, _init_l_Std_HashMap_instEmptyCollection___redArg___closed__1);
v___x_1122_ = l_Std_DHashMap_Internal_Raw_u2080_Const_insertMany___redArg(v___f_1120_, v_inst_1117_, v_inst_1118_, v___x_1121_, v_a_1119_);
return v___x_1122_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_toList___redArg___lam__0(lean_object* v_a_1123_, lean_object* v_b_1124_, lean_object* v_d_1125_){
_start:
{
lean_object* v___x_1126_; lean_object* v___x_1127_; 
v___x_1126_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1126_, 0, v_a_1123_);
lean_ctor_set(v___x_1126_, 1, v_b_1124_);
v___x_1127_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1127_, 0, v___x_1126_);
lean_ctor_set(v___x_1127_, 1, v_d_1125_);
return v___x_1127_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_toList___redArg___lam__1(lean_object* v___x_1128_, lean_object* v___f_1129_, lean_object* v___f_1130_, lean_object* v___f_1131_, lean_object* v___f_1132_, lean_object* v___f_1133_, lean_object* v___f_1134_, lean_object* v_l_1135_, lean_object* v_acc_1136_){
_start:
{
lean_object* v___x_1137_; 
v___x_1137_ = l_Std_DHashMap_Internal_AssocList_foldrM___flat___redArg(v___x_1128_, v___f_1129_, v___f_1130_, v___f_1131_, v___f_1132_, v___f_1133_, v___f_1134_, v_acc_1136_, v_l_1135_);
return v___x_1137_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_toList___redArg___lam__1___boxed(lean_object* v___x_1138_, lean_object* v___f_1139_, lean_object* v___f_1140_, lean_object* v___f_1141_, lean_object* v___f_1142_, lean_object* v___f_1143_, lean_object* v___f_1144_, lean_object* v_l_1145_, lean_object* v_acc_1146_){
_start:
{
lean_object* v_res_1147_; 
v_res_1147_ = l_Std_HashMap_toList___redArg___lam__1(v___x_1138_, v___f_1139_, v___f_1140_, v___f_1141_, v___f_1142_, v___f_1143_, v___f_1144_, v_l_1145_, v_acc_1146_);
lean_dec(v___f_1142_);
lean_dec(v___f_1141_);
lean_dec(v___f_1140_);
lean_dec_ref(v___x_1138_);
return v_res_1147_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_toList___redArg(lean_object* v_m_1157_){
_start:
{
lean_object* v___x_1158_; lean_object* v_buckets_1159_; lean_object* v___x_1160_; lean_object* v___x_1161_; lean_object* v___x_1162_; uint8_t v___x_1163_; 
v___x_1158_ = ((lean_object*)(l_Std_HashMap_keys___redArg___closed__9));
v_buckets_1159_ = lean_ctor_get(v_m_1157_, 1);
lean_inc_ref(v_buckets_1159_);
lean_dec_ref(v_m_1157_);
v___x_1160_ = lean_box(0);
v___x_1161_ = lean_array_get_size(v_buckets_1159_);
v___x_1162_ = lean_unsigned_to_nat(0u);
v___x_1163_ = lean_nat_dec_lt(v___x_1162_, v___x_1161_);
if (v___x_1163_ == 0)
{
lean_dec_ref(v_buckets_1159_);
return v___x_1160_;
}
else
{
lean_object* v___f_1164_; size_t v___x_1165_; size_t v___x_1166_; lean_object* v___x_1167_; 
v___f_1164_ = ((lean_object*)(l_Std_HashMap_toList___redArg___closed__1));
v___x_1165_ = lean_usize_of_nat(v___x_1161_);
v___x_1166_ = ((size_t)0ULL);
v___x_1167_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_1158_, v___f_1164_, v_buckets_1159_, v___x_1165_, v___x_1166_, v___x_1160_);
return v___x_1167_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_toList(lean_object* v_00_u03b1_1168_, lean_object* v_00_u03b2_1169_, lean_object* v_x_1170_, lean_object* v_x_1171_, lean_object* v_m_1172_){
_start:
{
lean_object* v___x_1173_; lean_object* v_buckets_1174_; lean_object* v___x_1175_; lean_object* v___x_1176_; lean_object* v___x_1177_; uint8_t v___x_1178_; 
v___x_1173_ = ((lean_object*)(l_Std_HashMap_keys___redArg___closed__9));
v_buckets_1174_ = lean_ctor_get(v_m_1172_, 1);
lean_inc_ref(v_buckets_1174_);
lean_dec_ref(v_m_1172_);
v___x_1175_ = lean_box(0);
v___x_1176_ = lean_array_get_size(v_buckets_1174_);
v___x_1177_ = lean_unsigned_to_nat(0u);
v___x_1178_ = lean_nat_dec_lt(v___x_1177_, v___x_1176_);
if (v___x_1178_ == 0)
{
lean_dec_ref(v_buckets_1174_);
return v___x_1175_;
}
else
{
lean_object* v___f_1179_; size_t v___x_1180_; size_t v___x_1181_; lean_object* v___x_1182_; 
v___f_1179_ = ((lean_object*)(l_Std_HashMap_toList___redArg___closed__1));
v___x_1180_ = lean_usize_of_nat(v___x_1176_);
v___x_1181_ = ((size_t)0ULL);
v___x_1182_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_1173_, v___f_1179_, v_buckets_1174_, v___x_1180_, v___x_1181_, v___x_1175_);
return v___x_1182_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_toList___boxed(lean_object* v_00_u03b1_1183_, lean_object* v_00_u03b2_1184_, lean_object* v_x_1185_, lean_object* v_x_1186_, lean_object* v_m_1187_){
_start:
{
lean_object* v_res_1188_; 
v_res_1188_ = l_Std_HashMap_toList(v_00_u03b1_1183_, v_00_u03b2_1184_, v_x_1185_, v_x_1186_, v_m_1187_);
lean_dec_ref(v_x_1186_);
lean_dec_ref(v_x_1185_);
return v_res_1188_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_foldM___redArg___lam__0(lean_object* v_toFunctor_1189_, lean_object* v_toPure_1190_, lean_object* v_toSeq_1191_, lean_object* v_toSeqLeft_1192_, lean_object* v_toSeqRight_1193_, lean_object* v_toBind_1194_, lean_object* v_f_1195_, lean_object* v_acc_1196_, lean_object* v_l_1197_){
_start:
{
lean_object* v___x_1198_; 
v___x_1198_ = l_Std_DHashMap_Internal_AssocList_foldlM___flat___redArg(v_toFunctor_1189_, v_toPure_1190_, v_toSeq_1191_, v_toSeqLeft_1192_, v_toSeqRight_1193_, v_toBind_1194_, v_f_1195_, v_acc_1196_, v_l_1197_);
return v___x_1198_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_foldM___redArg(lean_object* v_inst_1199_, lean_object* v_f_1200_, lean_object* v_init_1201_, lean_object* v_b_1202_){
_start:
{
lean_object* v_toApplicative_1203_; lean_object* v_buckets_1204_; lean_object* v_toBind_1205_; lean_object* v_toFunctor_1206_; lean_object* v_toPure_1207_; lean_object* v_toSeq_1208_; lean_object* v_toSeqLeft_1209_; lean_object* v_toSeqRight_1210_; lean_object* v___x_1211_; lean_object* v___x_1212_; uint8_t v___x_1213_; 
v_toApplicative_1203_ = lean_ctor_get(v_inst_1199_, 0);
v_buckets_1204_ = lean_ctor_get(v_b_1202_, 1);
lean_inc_ref(v_buckets_1204_);
lean_dec_ref(v_b_1202_);
v_toBind_1205_ = lean_ctor_get(v_inst_1199_, 1);
v_toFunctor_1206_ = lean_ctor_get(v_toApplicative_1203_, 0);
v_toPure_1207_ = lean_ctor_get(v_toApplicative_1203_, 1);
v_toSeq_1208_ = lean_ctor_get(v_toApplicative_1203_, 2);
v_toSeqLeft_1209_ = lean_ctor_get(v_toApplicative_1203_, 3);
v_toSeqRight_1210_ = lean_ctor_get(v_toApplicative_1203_, 4);
v___x_1211_ = lean_unsigned_to_nat(0u);
v___x_1212_ = lean_array_get_size(v_buckets_1204_);
v___x_1213_ = lean_nat_dec_lt(v___x_1211_, v___x_1212_);
if (v___x_1213_ == 0)
{
lean_object* v___x_1214_; 
lean_inc(v_toPure_1207_);
lean_dec_ref(v_buckets_1204_);
lean_dec(v_f_1200_);
lean_dec_ref(v_inst_1199_);
v___x_1214_ = lean_apply_2(v_toPure_1207_, lean_box(0), v_init_1201_);
return v___x_1214_;
}
else
{
lean_object* v___f_1215_; size_t v___x_1216_; size_t v___x_1217_; lean_object* v___x_1218_; 
lean_inc(v_toBind_1205_);
lean_inc(v_toSeqRight_1210_);
lean_inc(v_toSeqLeft_1209_);
lean_inc(v_toSeq_1208_);
lean_inc(v_toPure_1207_);
lean_inc_ref(v_toFunctor_1206_);
v___f_1215_ = lean_alloc_closure((void*)(l_Std_HashMap_foldM___redArg___lam__0), 9, 7);
lean_closure_set(v___f_1215_, 0, v_toFunctor_1206_);
lean_closure_set(v___f_1215_, 1, v_toPure_1207_);
lean_closure_set(v___f_1215_, 2, v_toSeq_1208_);
lean_closure_set(v___f_1215_, 3, v_toSeqLeft_1209_);
lean_closure_set(v___f_1215_, 4, v_toSeqRight_1210_);
lean_closure_set(v___f_1215_, 5, v_toBind_1205_);
lean_closure_set(v___f_1215_, 6, v_f_1200_);
v___x_1216_ = ((size_t)0ULL);
v___x_1217_ = lean_usize_of_nat(v___x_1212_);
v___x_1218_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_1199_, v___f_1215_, v_buckets_1204_, v___x_1216_, v___x_1217_, v_init_1201_);
return v___x_1218_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_foldM(lean_object* v_00_u03b1_1219_, lean_object* v_00_u03b2_1220_, lean_object* v_x_1221_, lean_object* v_x_1222_, lean_object* v_m_1223_, lean_object* v_inst_1224_, lean_object* v_00_u03b3_1225_, lean_object* v_f_1226_, lean_object* v_init_1227_, lean_object* v_b_1228_){
_start:
{
lean_object* v_toApplicative_1229_; lean_object* v_buckets_1230_; lean_object* v_toBind_1231_; lean_object* v_toFunctor_1232_; lean_object* v_toPure_1233_; lean_object* v_toSeq_1234_; lean_object* v_toSeqLeft_1235_; lean_object* v_toSeqRight_1236_; lean_object* v___x_1237_; lean_object* v___x_1238_; uint8_t v___x_1239_; 
v_toApplicative_1229_ = lean_ctor_get(v_inst_1224_, 0);
v_buckets_1230_ = lean_ctor_get(v_b_1228_, 1);
lean_inc_ref(v_buckets_1230_);
lean_dec_ref(v_b_1228_);
v_toBind_1231_ = lean_ctor_get(v_inst_1224_, 1);
v_toFunctor_1232_ = lean_ctor_get(v_toApplicative_1229_, 0);
v_toPure_1233_ = lean_ctor_get(v_toApplicative_1229_, 1);
v_toSeq_1234_ = lean_ctor_get(v_toApplicative_1229_, 2);
v_toSeqLeft_1235_ = lean_ctor_get(v_toApplicative_1229_, 3);
v_toSeqRight_1236_ = lean_ctor_get(v_toApplicative_1229_, 4);
v___x_1237_ = lean_unsigned_to_nat(0u);
v___x_1238_ = lean_array_get_size(v_buckets_1230_);
v___x_1239_ = lean_nat_dec_lt(v___x_1237_, v___x_1238_);
if (v___x_1239_ == 0)
{
lean_object* v___x_1240_; 
lean_inc(v_toPure_1233_);
lean_dec_ref(v_buckets_1230_);
lean_dec(v_f_1226_);
lean_dec_ref(v_inst_1224_);
v___x_1240_ = lean_apply_2(v_toPure_1233_, lean_box(0), v_init_1227_);
return v___x_1240_;
}
else
{
lean_object* v___f_1241_; size_t v___x_1242_; size_t v___x_1243_; lean_object* v___x_1244_; 
lean_inc(v_toBind_1231_);
lean_inc(v_toSeqRight_1236_);
lean_inc(v_toSeqLeft_1235_);
lean_inc(v_toSeq_1234_);
lean_inc(v_toPure_1233_);
lean_inc_ref(v_toFunctor_1232_);
v___f_1241_ = lean_alloc_closure((void*)(l_Std_HashMap_foldM___redArg___lam__0), 9, 7);
lean_closure_set(v___f_1241_, 0, v_toFunctor_1232_);
lean_closure_set(v___f_1241_, 1, v_toPure_1233_);
lean_closure_set(v___f_1241_, 2, v_toSeq_1234_);
lean_closure_set(v___f_1241_, 3, v_toSeqLeft_1235_);
lean_closure_set(v___f_1241_, 4, v_toSeqRight_1236_);
lean_closure_set(v___f_1241_, 5, v_toBind_1231_);
lean_closure_set(v___f_1241_, 6, v_f_1226_);
v___x_1242_ = ((size_t)0ULL);
v___x_1243_ = lean_usize_of_nat(v___x_1238_);
v___x_1244_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_1224_, v___f_1241_, v_buckets_1230_, v___x_1242_, v___x_1243_, v_init_1227_);
return v___x_1244_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_foldM___boxed(lean_object* v_00_u03b1_1245_, lean_object* v_00_u03b2_1246_, lean_object* v_x_1247_, lean_object* v_x_1248_, lean_object* v_m_1249_, lean_object* v_inst_1250_, lean_object* v_00_u03b3_1251_, lean_object* v_f_1252_, lean_object* v_init_1253_, lean_object* v_b_1254_){
_start:
{
lean_object* v_res_1255_; 
v_res_1255_ = l_Std_HashMap_foldM(v_00_u03b1_1245_, v_00_u03b2_1246_, v_x_1247_, v_x_1248_, v_m_1249_, v_inst_1250_, v_00_u03b3_1251_, v_f_1252_, v_init_1253_, v_b_1254_);
lean_dec_ref(v_x_1248_);
lean_dec_ref(v_x_1247_);
return v_res_1255_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_fold___redArg___lam__0(lean_object* v_f_1256_, lean_object* v_x1_1257_, lean_object* v_x2_1258_, lean_object* v_x3_1259_){
_start:
{
lean_object* v___x_1260_; 
v___x_1260_ = lean_apply_3(v_f_1256_, v_x1_1257_, v_x2_1258_, v_x3_1259_);
return v___x_1260_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_fold___redArg___lam__1(lean_object* v___x_1261_, lean_object* v___f_1262_, lean_object* v___f_1263_, lean_object* v___f_1264_, lean_object* v___f_1265_, lean_object* v___f_1266_, lean_object* v___f_1267_, lean_object* v_acc_1268_, lean_object* v_l_1269_){
_start:
{
lean_object* v___x_1270_; 
v___x_1270_ = l_Std_DHashMap_Internal_AssocList_foldlM___flat___redArg(v___x_1261_, v___f_1262_, v___f_1263_, v___f_1264_, v___f_1265_, v___f_1266_, v___f_1267_, v_acc_1268_, v_l_1269_);
return v___x_1270_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_fold___redArg(lean_object* v_f_1271_, lean_object* v_init_1272_, lean_object* v_b_1273_){
_start:
{
lean_object* v___f_1274_; lean_object* v___f_1275_; lean_object* v___f_1276_; lean_object* v___f_1277_; lean_object* v___f_1278_; lean_object* v___x_1279_; lean_object* v___x_1280_; lean_object* v_buckets_1281_; lean_object* v___x_1282_; lean_object* v___x_1283_; uint8_t v___x_1284_; 
v___f_1274_ = ((lean_object*)(l_Std_HashMap_keys___redArg___closed__2));
v___f_1275_ = ((lean_object*)(l_Std_HashMap_keys___redArg___closed__3));
v___f_1276_ = ((lean_object*)(l_Std_HashMap_keys___redArg___closed__4));
v___f_1277_ = ((lean_object*)(l_Std_HashMap_keys___redArg___closed__5));
v___f_1278_ = ((lean_object*)(l_Std_HashMap_keys___redArg___closed__6));
v___x_1279_ = ((lean_object*)(l_Std_HashMap_keys___redArg___closed__7));
v___x_1280_ = ((lean_object*)(l_Std_HashMap_keys___redArg___closed__9));
v_buckets_1281_ = lean_ctor_get(v_b_1273_, 1);
lean_inc_ref(v_buckets_1281_);
lean_dec_ref(v_b_1273_);
v___x_1282_ = lean_unsigned_to_nat(0u);
v___x_1283_ = lean_array_get_size(v_buckets_1281_);
v___x_1284_ = lean_nat_dec_lt(v___x_1282_, v___x_1283_);
if (v___x_1284_ == 0)
{
lean_dec_ref(v_buckets_1281_);
lean_dec(v_f_1271_);
return v_init_1272_;
}
else
{
lean_object* v___f_1285_; lean_object* v___f_1286_; size_t v___x_1287_; size_t v___x_1288_; lean_object* v___x_1289_; 
v___f_1285_ = lean_alloc_closure((void*)(l_Std_HashMap_fold___redArg___lam__0), 4, 1);
lean_closure_set(v___f_1285_, 0, v_f_1271_);
v___f_1286_ = lean_alloc_closure((void*)(l_Std_HashMap_fold___redArg___lam__1), 9, 7);
lean_closure_set(v___f_1286_, 0, v___x_1279_);
lean_closure_set(v___f_1286_, 1, v___f_1274_);
lean_closure_set(v___f_1286_, 2, v___f_1275_);
lean_closure_set(v___f_1286_, 3, v___f_1276_);
lean_closure_set(v___f_1286_, 4, v___f_1277_);
lean_closure_set(v___f_1286_, 5, v___f_1278_);
lean_closure_set(v___f_1286_, 6, v___f_1285_);
v___x_1287_ = ((size_t)0ULL);
v___x_1288_ = lean_usize_of_nat(v___x_1283_);
v___x_1289_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_1280_, v___f_1286_, v_buckets_1281_, v___x_1287_, v___x_1288_, v_init_1272_);
return v___x_1289_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_fold(lean_object* v_00_u03b1_1290_, lean_object* v_00_u03b2_1291_, lean_object* v_x_1292_, lean_object* v_x_1293_, lean_object* v_00_u03b3_1294_, lean_object* v_f_1295_, lean_object* v_init_1296_, lean_object* v_b_1297_){
_start:
{
lean_object* v___f_1298_; lean_object* v___f_1299_; lean_object* v___f_1300_; lean_object* v___f_1301_; lean_object* v___f_1302_; lean_object* v___x_1303_; lean_object* v___x_1304_; lean_object* v_buckets_1305_; lean_object* v___x_1306_; lean_object* v___x_1307_; uint8_t v___x_1308_; 
v___f_1298_ = ((lean_object*)(l_Std_HashMap_keys___redArg___closed__2));
v___f_1299_ = ((lean_object*)(l_Std_HashMap_keys___redArg___closed__3));
v___f_1300_ = ((lean_object*)(l_Std_HashMap_keys___redArg___closed__4));
v___f_1301_ = ((lean_object*)(l_Std_HashMap_keys___redArg___closed__5));
v___f_1302_ = ((lean_object*)(l_Std_HashMap_keys___redArg___closed__6));
v___x_1303_ = ((lean_object*)(l_Std_HashMap_keys___redArg___closed__7));
v___x_1304_ = ((lean_object*)(l_Std_HashMap_keys___redArg___closed__9));
v_buckets_1305_ = lean_ctor_get(v_b_1297_, 1);
lean_inc_ref(v_buckets_1305_);
lean_dec_ref(v_b_1297_);
v___x_1306_ = lean_unsigned_to_nat(0u);
v___x_1307_ = lean_array_get_size(v_buckets_1305_);
v___x_1308_ = lean_nat_dec_lt(v___x_1306_, v___x_1307_);
if (v___x_1308_ == 0)
{
lean_dec_ref(v_buckets_1305_);
lean_dec(v_f_1295_);
return v_init_1296_;
}
else
{
lean_object* v___f_1309_; lean_object* v___f_1310_; size_t v___x_1311_; size_t v___x_1312_; lean_object* v___x_1313_; 
v___f_1309_ = lean_alloc_closure((void*)(l_Std_HashMap_fold___redArg___lam__0), 4, 1);
lean_closure_set(v___f_1309_, 0, v_f_1295_);
v___f_1310_ = lean_alloc_closure((void*)(l_Std_HashMap_fold___redArg___lam__1), 9, 7);
lean_closure_set(v___f_1310_, 0, v___x_1303_);
lean_closure_set(v___f_1310_, 1, v___f_1298_);
lean_closure_set(v___f_1310_, 2, v___f_1299_);
lean_closure_set(v___f_1310_, 3, v___f_1300_);
lean_closure_set(v___f_1310_, 4, v___f_1301_);
lean_closure_set(v___f_1310_, 5, v___f_1302_);
lean_closure_set(v___f_1310_, 6, v___f_1309_);
v___x_1311_ = ((size_t)0ULL);
v___x_1312_ = lean_usize_of_nat(v___x_1307_);
v___x_1313_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_1304_, v___f_1310_, v_buckets_1305_, v___x_1311_, v___x_1312_, v_init_1296_);
return v___x_1313_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_fold___boxed(lean_object* v_00_u03b1_1314_, lean_object* v_00_u03b2_1315_, lean_object* v_x_1316_, lean_object* v_x_1317_, lean_object* v_00_u03b3_1318_, lean_object* v_f_1319_, lean_object* v_init_1320_, lean_object* v_b_1321_){
_start:
{
lean_object* v_res_1322_; 
v_res_1322_ = l_Std_HashMap_fold(v_00_u03b1_1314_, v_00_u03b2_1315_, v_x_1316_, v_x_1317_, v_00_u03b3_1318_, v_f_1319_, v_init_1320_, v_b_1321_);
lean_dec_ref(v_x_1317_);
lean_dec_ref(v_x_1316_);
return v_res_1322_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_forM___redArg___lam__0(lean_object* v_f_1323_, lean_object* v_x_1324_, lean_object* v___y_1325_, lean_object* v___y_1326_){
_start:
{
lean_object* v___x_1327_; 
v___x_1327_ = lean_apply_2(v_f_1323_, v___y_1325_, v___y_1326_);
return v___x_1327_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_forM___redArg___lam__1(lean_object* v_toFunctor_1328_, lean_object* v_toPure_1329_, lean_object* v_toSeq_1330_, lean_object* v_toSeqLeft_1331_, lean_object* v_toSeqRight_1332_, lean_object* v_toBind_1333_, lean_object* v___f_1334_, lean_object* v_x_1335_, lean_object* v___y_1336_){
_start:
{
lean_object* v___x_1337_; lean_object* v___x_1338_; 
v___x_1337_ = lean_box(0);
v___x_1338_ = l_Std_DHashMap_Internal_AssocList_foldlM___flat___redArg(v_toFunctor_1328_, v_toPure_1329_, v_toSeq_1330_, v_toSeqLeft_1331_, v_toSeqRight_1332_, v_toBind_1333_, v___f_1334_, v___x_1337_, v___y_1336_);
return v___x_1338_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_forM___redArg(lean_object* v_inst_1339_, lean_object* v_f_1340_, lean_object* v_b_1341_){
_start:
{
lean_object* v_toApplicative_1342_; lean_object* v_buckets_1343_; lean_object* v_toBind_1344_; lean_object* v_toFunctor_1345_; lean_object* v_toPure_1346_; lean_object* v_toSeq_1347_; lean_object* v_toSeqLeft_1348_; lean_object* v_toSeqRight_1349_; lean_object* v___x_1350_; lean_object* v___x_1351_; lean_object* v___x_1352_; uint8_t v___x_1353_; 
v_toApplicative_1342_ = lean_ctor_get(v_inst_1339_, 0);
v_buckets_1343_ = lean_ctor_get(v_b_1341_, 1);
lean_inc_ref(v_buckets_1343_);
lean_dec_ref(v_b_1341_);
v_toBind_1344_ = lean_ctor_get(v_inst_1339_, 1);
v_toFunctor_1345_ = lean_ctor_get(v_toApplicative_1342_, 0);
v_toPure_1346_ = lean_ctor_get(v_toApplicative_1342_, 1);
v_toSeq_1347_ = lean_ctor_get(v_toApplicative_1342_, 2);
v_toSeqLeft_1348_ = lean_ctor_get(v_toApplicative_1342_, 3);
v_toSeqRight_1349_ = lean_ctor_get(v_toApplicative_1342_, 4);
v___x_1350_ = lean_unsigned_to_nat(0u);
v___x_1351_ = lean_array_get_size(v_buckets_1343_);
v___x_1352_ = lean_box(0);
v___x_1353_ = lean_nat_dec_lt(v___x_1350_, v___x_1351_);
if (v___x_1353_ == 0)
{
lean_object* v___x_1354_; 
lean_inc(v_toPure_1346_);
lean_dec_ref(v_buckets_1343_);
lean_dec(v_f_1340_);
lean_dec_ref(v_inst_1339_);
v___x_1354_ = lean_apply_2(v_toPure_1346_, lean_box(0), v___x_1352_);
return v___x_1354_;
}
else
{
lean_object* v___f_1355_; lean_object* v___f_1356_; size_t v___x_1357_; size_t v___x_1358_; lean_object* v___x_1359_; 
v___f_1355_ = lean_alloc_closure((void*)(l_Std_HashMap_forM___redArg___lam__0), 4, 1);
lean_closure_set(v___f_1355_, 0, v_f_1340_);
lean_inc(v_toBind_1344_);
lean_inc(v_toSeqRight_1349_);
lean_inc(v_toSeqLeft_1348_);
lean_inc(v_toSeq_1347_);
lean_inc(v_toPure_1346_);
lean_inc_ref(v_toFunctor_1345_);
v___f_1356_ = lean_alloc_closure((void*)(l_Std_HashMap_forM___redArg___lam__1), 9, 7);
lean_closure_set(v___f_1356_, 0, v_toFunctor_1345_);
lean_closure_set(v___f_1356_, 1, v_toPure_1346_);
lean_closure_set(v___f_1356_, 2, v_toSeq_1347_);
lean_closure_set(v___f_1356_, 3, v_toSeqLeft_1348_);
lean_closure_set(v___f_1356_, 4, v_toSeqRight_1349_);
lean_closure_set(v___f_1356_, 5, v_toBind_1344_);
lean_closure_set(v___f_1356_, 6, v___f_1355_);
v___x_1357_ = ((size_t)0ULL);
v___x_1358_ = lean_usize_of_nat(v___x_1351_);
v___x_1359_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_1339_, v___f_1356_, v_buckets_1343_, v___x_1357_, v___x_1358_, v___x_1352_);
return v___x_1359_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_forM(lean_object* v_00_u03b1_1360_, lean_object* v_00_u03b2_1361_, lean_object* v_x_1362_, lean_object* v_x_1363_, lean_object* v_m_1364_, lean_object* v_inst_1365_, lean_object* v_f_1366_, lean_object* v_b_1367_){
_start:
{
lean_object* v_toApplicative_1368_; lean_object* v_buckets_1369_; lean_object* v_toBind_1370_; lean_object* v_toFunctor_1371_; lean_object* v_toPure_1372_; lean_object* v_toSeq_1373_; lean_object* v_toSeqLeft_1374_; lean_object* v_toSeqRight_1375_; lean_object* v___x_1376_; lean_object* v___x_1377_; lean_object* v___x_1378_; uint8_t v___x_1379_; 
v_toApplicative_1368_ = lean_ctor_get(v_inst_1365_, 0);
v_buckets_1369_ = lean_ctor_get(v_b_1367_, 1);
lean_inc_ref(v_buckets_1369_);
lean_dec_ref(v_b_1367_);
v_toBind_1370_ = lean_ctor_get(v_inst_1365_, 1);
v_toFunctor_1371_ = lean_ctor_get(v_toApplicative_1368_, 0);
v_toPure_1372_ = lean_ctor_get(v_toApplicative_1368_, 1);
v_toSeq_1373_ = lean_ctor_get(v_toApplicative_1368_, 2);
v_toSeqLeft_1374_ = lean_ctor_get(v_toApplicative_1368_, 3);
v_toSeqRight_1375_ = lean_ctor_get(v_toApplicative_1368_, 4);
v___x_1376_ = lean_unsigned_to_nat(0u);
v___x_1377_ = lean_array_get_size(v_buckets_1369_);
v___x_1378_ = lean_box(0);
v___x_1379_ = lean_nat_dec_lt(v___x_1376_, v___x_1377_);
if (v___x_1379_ == 0)
{
lean_object* v___x_1380_; 
lean_inc(v_toPure_1372_);
lean_dec_ref(v_buckets_1369_);
lean_dec(v_f_1366_);
lean_dec_ref(v_inst_1365_);
v___x_1380_ = lean_apply_2(v_toPure_1372_, lean_box(0), v___x_1378_);
return v___x_1380_;
}
else
{
lean_object* v___f_1381_; lean_object* v___f_1382_; size_t v___x_1383_; size_t v___x_1384_; lean_object* v___x_1385_; 
v___f_1381_ = lean_alloc_closure((void*)(l_Std_HashMap_forM___redArg___lam__0), 4, 1);
lean_closure_set(v___f_1381_, 0, v_f_1366_);
lean_inc(v_toBind_1370_);
lean_inc(v_toSeqRight_1375_);
lean_inc(v_toSeqLeft_1374_);
lean_inc(v_toSeq_1373_);
lean_inc(v_toPure_1372_);
lean_inc_ref(v_toFunctor_1371_);
v___f_1382_ = lean_alloc_closure((void*)(l_Std_HashMap_forM___redArg___lam__1), 9, 7);
lean_closure_set(v___f_1382_, 0, v_toFunctor_1371_);
lean_closure_set(v___f_1382_, 1, v_toPure_1372_);
lean_closure_set(v___f_1382_, 2, v_toSeq_1373_);
lean_closure_set(v___f_1382_, 3, v_toSeqLeft_1374_);
lean_closure_set(v___f_1382_, 4, v_toSeqRight_1375_);
lean_closure_set(v___f_1382_, 5, v_toBind_1370_);
lean_closure_set(v___f_1382_, 6, v___f_1381_);
v___x_1383_ = ((size_t)0ULL);
v___x_1384_ = lean_usize_of_nat(v___x_1377_);
v___x_1385_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_1365_, v___f_1382_, v_buckets_1369_, v___x_1383_, v___x_1384_, v___x_1378_);
return v___x_1385_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_forM___boxed(lean_object* v_00_u03b1_1386_, lean_object* v_00_u03b2_1387_, lean_object* v_x_1388_, lean_object* v_x_1389_, lean_object* v_m_1390_, lean_object* v_inst_1391_, lean_object* v_f_1392_, lean_object* v_b_1393_){
_start:
{
lean_object* v_res_1394_; 
v_res_1394_ = l_Std_HashMap_forM(v_00_u03b1_1386_, v_00_u03b2_1387_, v_x_1388_, v_x_1389_, v_m_1390_, v_inst_1391_, v_f_1392_, v_b_1393_);
lean_dec_ref(v_x_1389_);
lean_dec_ref(v_x_1388_);
return v_res_1394_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_forIn___redArg___lam__0(lean_object* v_inst_1395_, lean_object* v_f_1396_, lean_object* v_a_1397_, lean_object* v_x_1398_, lean_object* v___y_1399_){
_start:
{
lean_object* v___x_1400_; 
v___x_1400_ = l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go(lean_box(0), lean_box(0), lean_box(0), lean_box(0), v_inst_1395_, v_f_1396_, v_a_1397_, v___y_1399_);
return v___x_1400_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_forIn___redArg(lean_object* v_inst_1401_, lean_object* v_f_1402_, lean_object* v_init_1403_, lean_object* v_b_1404_){
_start:
{
lean_object* v_buckets_1405_; lean_object* v___f_1406_; size_t v_sz_1407_; size_t v___x_1408_; lean_object* v___x_1409_; 
v_buckets_1405_ = lean_ctor_get(v_b_1404_, 1);
lean_inc_ref(v_buckets_1405_);
lean_dec_ref(v_b_1404_);
lean_inc_ref(v_inst_1401_);
v___f_1406_ = lean_alloc_closure((void*)(l_Std_HashMap_forIn___redArg___lam__0), 5, 2);
lean_closure_set(v___f_1406_, 0, v_inst_1401_);
lean_closure_set(v___f_1406_, 1, v_f_1402_);
v_sz_1407_ = lean_array_size(v_buckets_1405_);
v___x_1408_ = ((size_t)0ULL);
v___x_1409_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v_inst_1401_, v_buckets_1405_, v___f_1406_, v_sz_1407_, v___x_1408_, v_init_1403_);
return v___x_1409_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_forIn(lean_object* v_00_u03b1_1410_, lean_object* v_00_u03b2_1411_, lean_object* v_x_1412_, lean_object* v_x_1413_, lean_object* v_m_1414_, lean_object* v_inst_1415_, lean_object* v_00_u03b3_1416_, lean_object* v_f_1417_, lean_object* v_init_1418_, lean_object* v_b_1419_){
_start:
{
lean_object* v_buckets_1420_; lean_object* v___f_1421_; size_t v_sz_1422_; size_t v___x_1423_; lean_object* v___x_1424_; 
v_buckets_1420_ = lean_ctor_get(v_b_1419_, 1);
lean_inc_ref(v_buckets_1420_);
lean_dec_ref(v_b_1419_);
lean_inc_ref(v_inst_1415_);
v___f_1421_ = lean_alloc_closure((void*)(l_Std_HashMap_forIn___redArg___lam__0), 5, 2);
lean_closure_set(v___f_1421_, 0, v_inst_1415_);
lean_closure_set(v___f_1421_, 1, v_f_1417_);
v_sz_1422_ = lean_array_size(v_buckets_1420_);
v___x_1423_ = ((size_t)0ULL);
v___x_1424_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v_inst_1415_, v_buckets_1420_, v___f_1421_, v_sz_1422_, v___x_1423_, v_init_1418_);
return v___x_1424_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_forIn___boxed(lean_object* v_00_u03b1_1425_, lean_object* v_00_u03b2_1426_, lean_object* v_x_1427_, lean_object* v_x_1428_, lean_object* v_m_1429_, lean_object* v_inst_1430_, lean_object* v_00_u03b3_1431_, lean_object* v_f_1432_, lean_object* v_init_1433_, lean_object* v_b_1434_){
_start:
{
lean_object* v_res_1435_; 
v_res_1435_ = l_Std_HashMap_forIn(v_00_u03b1_1425_, v_00_u03b2_1426_, v_x_1427_, v_x_1428_, v_m_1429_, v_inst_1430_, v_00_u03b3_1431_, v_f_1432_, v_init_1433_, v_b_1434_);
lean_dec_ref(v_x_1428_);
lean_dec_ref(v_x_1427_);
return v_res_1435_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_instForMProdOfMonad___redArg___lam__0(lean_object* v_f_1436_, lean_object* v_x_1437_, lean_object* v___y_1438_, lean_object* v___y_1439_){
_start:
{
lean_object* v___x_1440_; lean_object* v___x_1441_; 
v___x_1440_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1440_, 0, v___y_1438_);
lean_ctor_set(v___x_1440_, 1, v___y_1439_);
v___x_1441_ = lean_apply_1(v_f_1436_, v___x_1440_);
return v___x_1441_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_instForMProdOfMonad___redArg___lam__2(lean_object* v_inst_1442_, lean_object* v_m_1443_, lean_object* v_f_1444_){
_start:
{
lean_object* v_toApplicative_1445_; lean_object* v_buckets_1446_; lean_object* v_toBind_1447_; lean_object* v_toFunctor_1448_; lean_object* v_toPure_1449_; lean_object* v_toSeq_1450_; lean_object* v_toSeqLeft_1451_; lean_object* v_toSeqRight_1452_; lean_object* v___x_1453_; lean_object* v___x_1454_; lean_object* v___x_1455_; uint8_t v___x_1456_; 
v_toApplicative_1445_ = lean_ctor_get(v_inst_1442_, 0);
v_buckets_1446_ = lean_ctor_get(v_m_1443_, 1);
lean_inc_ref(v_buckets_1446_);
lean_dec_ref(v_m_1443_);
v_toBind_1447_ = lean_ctor_get(v_inst_1442_, 1);
v_toFunctor_1448_ = lean_ctor_get(v_toApplicative_1445_, 0);
v_toPure_1449_ = lean_ctor_get(v_toApplicative_1445_, 1);
v_toSeq_1450_ = lean_ctor_get(v_toApplicative_1445_, 2);
v_toSeqLeft_1451_ = lean_ctor_get(v_toApplicative_1445_, 3);
v_toSeqRight_1452_ = lean_ctor_get(v_toApplicative_1445_, 4);
v___x_1453_ = lean_unsigned_to_nat(0u);
v___x_1454_ = lean_array_get_size(v_buckets_1446_);
v___x_1455_ = lean_box(0);
v___x_1456_ = lean_nat_dec_lt(v___x_1453_, v___x_1454_);
if (v___x_1456_ == 0)
{
lean_object* v___x_1457_; 
lean_inc(v_toPure_1449_);
lean_dec_ref(v_buckets_1446_);
lean_dec(v_f_1444_);
lean_dec_ref(v_inst_1442_);
v___x_1457_ = lean_apply_2(v_toPure_1449_, lean_box(0), v___x_1455_);
return v___x_1457_;
}
else
{
lean_object* v___f_1458_; lean_object* v___f_1459_; size_t v___x_1460_; size_t v___x_1461_; lean_object* v___x_1462_; 
v___f_1458_ = lean_alloc_closure((void*)(l_Std_HashMap_instForMProdOfMonad___redArg___lam__0), 4, 1);
lean_closure_set(v___f_1458_, 0, v_f_1444_);
lean_inc(v_toBind_1447_);
lean_inc(v_toSeqRight_1452_);
lean_inc(v_toSeqLeft_1451_);
lean_inc(v_toSeq_1450_);
lean_inc(v_toPure_1449_);
lean_inc_ref(v_toFunctor_1448_);
v___f_1459_ = lean_alloc_closure((void*)(l_Std_HashMap_forM___redArg___lam__1), 9, 7);
lean_closure_set(v___f_1459_, 0, v_toFunctor_1448_);
lean_closure_set(v___f_1459_, 1, v_toPure_1449_);
lean_closure_set(v___f_1459_, 2, v_toSeq_1450_);
lean_closure_set(v___f_1459_, 3, v_toSeqLeft_1451_);
lean_closure_set(v___f_1459_, 4, v_toSeqRight_1452_);
lean_closure_set(v___f_1459_, 5, v_toBind_1447_);
lean_closure_set(v___f_1459_, 6, v___f_1458_);
v___x_1460_ = ((size_t)0ULL);
v___x_1461_ = lean_usize_of_nat(v___x_1454_);
v___x_1462_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_1442_, v___f_1459_, v_buckets_1446_, v___x_1460_, v___x_1461_, v___x_1455_);
return v___x_1462_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_instForMProdOfMonad___redArg(lean_object* v_inst_1463_){
_start:
{
lean_object* v___f_1464_; 
v___f_1464_ = lean_alloc_closure((void*)(l_Std_HashMap_instForMProdOfMonad___redArg___lam__2), 3, 1);
lean_closure_set(v___f_1464_, 0, v_inst_1463_);
return v___f_1464_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_instForMProdOfMonad(lean_object* v_00_u03b1_1465_, lean_object* v_00_u03b2_1466_, lean_object* v_inst_1467_, lean_object* v_inst_1468_, lean_object* v_m_1469_, lean_object* v_inst_1470_){
_start:
{
lean_object* v___f_1471_; 
v___f_1471_ = lean_alloc_closure((void*)(l_Std_HashMap_instForMProdOfMonad___redArg___lam__2), 3, 1);
lean_closure_set(v___f_1471_, 0, v_inst_1470_);
return v___f_1471_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_instForMProdOfMonad___boxed(lean_object* v_00_u03b1_1472_, lean_object* v_00_u03b2_1473_, lean_object* v_inst_1474_, lean_object* v_inst_1475_, lean_object* v_m_1476_, lean_object* v_inst_1477_){
_start:
{
lean_object* v_res_1478_; 
v_res_1478_ = l_Std_HashMap_instForMProdOfMonad(v_00_u03b1_1472_, v_00_u03b2_1473_, v_inst_1474_, v_inst_1475_, v_m_1476_, v_inst_1477_);
lean_dec_ref(v_inst_1475_);
lean_dec_ref(v_inst_1474_);
return v_res_1478_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_instForInProdOfMonad___redArg___lam__0(lean_object* v_f_1479_, lean_object* v_a_1480_, lean_object* v_b_1481_, lean_object* v_acc_1482_){
_start:
{
lean_object* v___x_1483_; lean_object* v___x_1484_; 
v___x_1483_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1483_, 0, v_a_1480_);
lean_ctor_set(v___x_1483_, 1, v_b_1481_);
v___x_1484_ = lean_apply_2(v_f_1479_, v___x_1483_, v_acc_1482_);
return v___x_1484_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_instForInProdOfMonad___redArg___lam__1(lean_object* v_inst_1485_, lean_object* v___f_1486_, lean_object* v_a_1487_, lean_object* v_x_1488_, lean_object* v___y_1489_){
_start:
{
lean_object* v___x_1490_; 
v___x_1490_ = l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go(lean_box(0), lean_box(0), lean_box(0), lean_box(0), v_inst_1485_, v___f_1486_, v_a_1487_, v___y_1489_);
return v___x_1490_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_instForInProdOfMonad___redArg___lam__2(lean_object* v_inst_1491_, lean_object* v_00_u03b2_1492_, lean_object* v_m_1493_, lean_object* v_init_1494_, lean_object* v_f_1495_){
_start:
{
lean_object* v_buckets_1496_; lean_object* v___f_1497_; lean_object* v___f_1498_; size_t v_sz_1499_; size_t v___x_1500_; lean_object* v___x_1501_; 
v_buckets_1496_ = lean_ctor_get(v_m_1493_, 1);
lean_inc_ref(v_buckets_1496_);
lean_dec_ref(v_m_1493_);
v___f_1497_ = lean_alloc_closure((void*)(l_Std_HashMap_instForInProdOfMonad___redArg___lam__0), 4, 1);
lean_closure_set(v___f_1497_, 0, v_f_1495_);
lean_inc_ref(v_inst_1491_);
v___f_1498_ = lean_alloc_closure((void*)(l_Std_HashMap_instForInProdOfMonad___redArg___lam__1), 5, 2);
lean_closure_set(v___f_1498_, 0, v_inst_1491_);
lean_closure_set(v___f_1498_, 1, v___f_1497_);
v_sz_1499_ = lean_array_size(v_buckets_1496_);
v___x_1500_ = ((size_t)0ULL);
v___x_1501_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v_inst_1491_, v_buckets_1496_, v___f_1498_, v_sz_1499_, v___x_1500_, v_init_1494_);
return v___x_1501_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_instForInProdOfMonad___redArg(lean_object* v_inst_1502_){
_start:
{
lean_object* v___f_1503_; 
v___f_1503_ = lean_alloc_closure((void*)(l_Std_HashMap_instForInProdOfMonad___redArg___lam__2), 5, 1);
lean_closure_set(v___f_1503_, 0, v_inst_1502_);
return v___f_1503_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_instForInProdOfMonad(lean_object* v_00_u03b1_1504_, lean_object* v_00_u03b2_1505_, lean_object* v_inst_1506_, lean_object* v_inst_1507_, lean_object* v_m_1508_, lean_object* v_inst_1509_){
_start:
{
lean_object* v___f_1510_; 
v___f_1510_ = lean_alloc_closure((void*)(l_Std_HashMap_instForInProdOfMonad___redArg___lam__2), 5, 1);
lean_closure_set(v___f_1510_, 0, v_inst_1509_);
return v___f_1510_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_instForInProdOfMonad___boxed(lean_object* v_00_u03b1_1511_, lean_object* v_00_u03b2_1512_, lean_object* v_inst_1513_, lean_object* v_inst_1514_, lean_object* v_m_1515_, lean_object* v_inst_1516_){
_start:
{
lean_object* v_res_1517_; 
v_res_1517_ = l_Std_HashMap_instForInProdOfMonad(v_00_u03b1_1511_, v_00_u03b2_1512_, v_inst_1513_, v_inst_1514_, v_m_1515_, v_inst_1516_);
lean_dec_ref(v_inst_1514_);
lean_dec_ref(v_inst_1513_);
return v_res_1517_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_filter___redArg(lean_object* v_f_1518_, lean_object* v_m_1519_){
_start:
{
lean_object* v___x_1520_; 
v___x_1520_ = l_Std_DHashMap_Internal_Raw_u2080_filter___redArg(v_f_1518_, v_m_1519_);
return v___x_1520_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_filter(lean_object* v_00_u03b1_1521_, lean_object* v_00_u03b2_1522_, lean_object* v_x_1523_, lean_object* v_x_1524_, lean_object* v_f_1525_, lean_object* v_m_1526_){
_start:
{
lean_object* v___x_1527_; 
v___x_1527_ = l_Std_DHashMap_Internal_Raw_u2080_filter___redArg(v_f_1525_, v_m_1526_);
return v___x_1527_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_filter___boxed(lean_object* v_00_u03b1_1528_, lean_object* v_00_u03b2_1529_, lean_object* v_x_1530_, lean_object* v_x_1531_, lean_object* v_f_1532_, lean_object* v_m_1533_){
_start:
{
lean_object* v_res_1534_; 
v_res_1534_ = l_Std_HashMap_filter(v_00_u03b1_1528_, v_00_u03b2_1529_, v_x_1530_, v_x_1531_, v_f_1532_, v_m_1533_);
lean_dec_ref(v_x_1531_);
lean_dec_ref(v_x_1530_);
return v_res_1534_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_modify___redArg(lean_object* v_x_1535_, lean_object* v_x_1536_, lean_object* v_m_1537_, lean_object* v_a_1538_, lean_object* v_f_1539_){
_start:
{
lean_object* v___x_1540_; 
v___x_1540_ = l_Std_DHashMap_Internal_Raw_u2080_Const_modify___redArg(v_x_1535_, v_x_1536_, v_m_1537_, v_a_1538_, v_f_1539_);
return v___x_1540_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_modify(lean_object* v_00_u03b1_1541_, lean_object* v_00_u03b2_1542_, lean_object* v_x_1543_, lean_object* v_x_1544_, lean_object* v_m_1545_, lean_object* v_a_1546_, lean_object* v_f_1547_){
_start:
{
lean_object* v___x_1548_; 
v___x_1548_ = l_Std_DHashMap_Internal_Raw_u2080_Const_modify___redArg(v_x_1543_, v_x_1544_, v_m_1545_, v_a_1546_, v_f_1547_);
return v___x_1548_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_alter___redArg(lean_object* v_x_1549_, lean_object* v_x_1550_, lean_object* v_m_1551_, lean_object* v_a_1552_, lean_object* v_f_1553_){
_start:
{
lean_object* v___x_1554_; 
v___x_1554_ = l_Std_DHashMap_Internal_Raw_u2080_Const_alter___redArg(v_x_1549_, v_x_1550_, v_m_1551_, v_a_1552_, v_f_1553_);
return v___x_1554_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_alter(lean_object* v_00_u03b1_1555_, lean_object* v_00_u03b2_1556_, lean_object* v_x_1557_, lean_object* v_x_1558_, lean_object* v_m_1559_, lean_object* v_a_1560_, lean_object* v_f_1561_){
_start:
{
lean_object* v___x_1562_; 
v___x_1562_ = l_Std_DHashMap_Internal_Raw_u2080_Const_alter___redArg(v_x_1557_, v_x_1558_, v_m_1559_, v_a_1560_, v_f_1561_);
return v___x_1562_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_insertMany___redArg(lean_object* v_x_1563_, lean_object* v_x_1564_, lean_object* v_inst_1565_, lean_object* v_m_1566_, lean_object* v_l_1567_){
_start:
{
lean_object* v___x_1568_; 
v___x_1568_ = l_Std_DHashMap_Internal_Raw_u2080_Const_insertMany___redArg(v_inst_1565_, v_x_1563_, v_x_1564_, v_m_1566_, v_l_1567_);
return v___x_1568_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_insertMany(lean_object* v_00_u03b1_1569_, lean_object* v_00_u03b2_1570_, lean_object* v_x_1571_, lean_object* v_x_1572_, lean_object* v_00_u03c1_1573_, lean_object* v_inst_1574_, lean_object* v_m_1575_, lean_object* v_l_1576_){
_start:
{
lean_object* v___x_1577_; 
v___x_1577_ = l_Std_DHashMap_Internal_Raw_u2080_Const_insertMany___redArg(v_inst_1574_, v_x_1571_, v_x_1572_, v_m_1575_, v_l_1576_);
return v___x_1577_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_insertManyIfNewUnit___redArg(lean_object* v_x_1578_, lean_object* v_x_1579_, lean_object* v_inst_1580_, lean_object* v_m_1581_, lean_object* v_l_1582_){
_start:
{
lean_object* v___x_1583_; 
v___x_1583_ = l_Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___redArg(v_inst_1580_, v_x_1578_, v_x_1579_, v_m_1581_, v_l_1582_);
return v___x_1583_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_insertManyIfNewUnit(lean_object* v_00_u03b1_1584_, lean_object* v_x_1585_, lean_object* v_x_1586_, lean_object* v_00_u03c1_1587_, lean_object* v_inst_1588_, lean_object* v_m_1589_, lean_object* v_l_1590_){
_start:
{
lean_object* v___x_1591_; 
v___x_1591_ = l_Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___redArg(v_inst_1588_, v_x_1585_, v_x_1586_, v_m_1589_, v_l_1590_);
return v___x_1591_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_toArray___redArg___lam__0(lean_object* v_x1_1592_, lean_object* v_x2_1593_, lean_object* v_x3_1594_){
_start:
{
lean_object* v___x_1595_; lean_object* v___x_1596_; 
v___x_1595_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1595_, 0, v_x2_1593_);
lean_ctor_set(v___x_1595_, 1, v_x3_1594_);
v___x_1596_ = lean_array_push(v_x1_1592_, v___x_1595_);
return v___x_1596_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_toArray___redArg___lam__1(lean_object* v___x_1597_, lean_object* v___f_1598_, lean_object* v___f_1599_, lean_object* v___f_1600_, lean_object* v___f_1601_, lean_object* v___f_1602_, lean_object* v___f_1603_, lean_object* v_acc_1604_, lean_object* v_l_1605_){
_start:
{
lean_object* v___x_1606_; 
v___x_1606_ = l_Std_DHashMap_Internal_AssocList_foldlM___flat___redArg(v___x_1597_, v___f_1598_, v___f_1599_, v___f_1600_, v___f_1601_, v___f_1602_, v___f_1603_, v_acc_1604_, v_l_1605_);
return v___x_1606_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_toArray___redArg(lean_object* v_m_1616_){
_start:
{
lean_object* v_size_1617_; lean_object* v_buckets_1618_; lean_object* v___x_1619_; lean_object* v___x_1620_; lean_object* v___x_1621_; lean_object* v___x_1622_; uint8_t v___x_1623_; 
v_size_1617_ = lean_ctor_get(v_m_1616_, 0);
lean_inc(v_size_1617_);
v_buckets_1618_ = lean_ctor_get(v_m_1616_, 1);
lean_inc_ref(v_buckets_1618_);
lean_dec_ref(v_m_1616_);
v___x_1619_ = lean_mk_empty_array_with_capacity(v_size_1617_);
lean_dec(v_size_1617_);
v___x_1620_ = ((lean_object*)(l_Std_HashMap_keys___redArg___closed__9));
v___x_1621_ = lean_unsigned_to_nat(0u);
v___x_1622_ = lean_array_get_size(v_buckets_1618_);
v___x_1623_ = lean_nat_dec_lt(v___x_1621_, v___x_1622_);
if (v___x_1623_ == 0)
{
lean_dec_ref(v_buckets_1618_);
return v___x_1619_;
}
else
{
lean_object* v___f_1624_; size_t v___x_1625_; size_t v___x_1626_; lean_object* v___x_1627_; 
v___f_1624_ = ((lean_object*)(l_Std_HashMap_toArray___redArg___closed__1));
v___x_1625_ = ((size_t)0ULL);
v___x_1626_ = lean_usize_of_nat(v___x_1622_);
v___x_1627_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_1620_, v___f_1624_, v_buckets_1618_, v___x_1625_, v___x_1626_, v___x_1619_);
return v___x_1627_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_toArray(lean_object* v_00_u03b1_1628_, lean_object* v_00_u03b2_1629_, lean_object* v_x_1630_, lean_object* v_x_1631_, lean_object* v_m_1632_){
_start:
{
lean_object* v_size_1633_; lean_object* v_buckets_1634_; lean_object* v___x_1635_; lean_object* v___x_1636_; lean_object* v___x_1637_; lean_object* v___x_1638_; uint8_t v___x_1639_; 
v_size_1633_ = lean_ctor_get(v_m_1632_, 0);
lean_inc(v_size_1633_);
v_buckets_1634_ = lean_ctor_get(v_m_1632_, 1);
lean_inc_ref(v_buckets_1634_);
lean_dec_ref(v_m_1632_);
v___x_1635_ = lean_mk_empty_array_with_capacity(v_size_1633_);
lean_dec(v_size_1633_);
v___x_1636_ = ((lean_object*)(l_Std_HashMap_keys___redArg___closed__9));
v___x_1637_ = lean_unsigned_to_nat(0u);
v___x_1638_ = lean_array_get_size(v_buckets_1634_);
v___x_1639_ = lean_nat_dec_lt(v___x_1637_, v___x_1638_);
if (v___x_1639_ == 0)
{
lean_dec_ref(v_buckets_1634_);
return v___x_1635_;
}
else
{
lean_object* v___f_1640_; size_t v___x_1641_; size_t v___x_1642_; lean_object* v___x_1643_; 
v___f_1640_ = ((lean_object*)(l_Std_HashMap_toArray___redArg___closed__1));
v___x_1641_ = ((size_t)0ULL);
v___x_1642_ = lean_usize_of_nat(v___x_1638_);
v___x_1643_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_1636_, v___f_1640_, v_buckets_1634_, v___x_1641_, v___x_1642_, v___x_1635_);
return v___x_1643_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_toArray___boxed(lean_object* v_00_u03b1_1644_, lean_object* v_00_u03b2_1645_, lean_object* v_x_1646_, lean_object* v_x_1647_, lean_object* v_m_1648_){
_start:
{
lean_object* v_res_1649_; 
v_res_1649_ = l_Std_HashMap_toArray(v_00_u03b1_1644_, v_00_u03b2_1645_, v_x_1646_, v_x_1647_, v_m_1648_);
lean_dec_ref(v_x_1647_);
lean_dec_ref(v_x_1646_);
return v_res_1649_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_keysArray___redArg___lam__0(lean_object* v_x1_1650_, lean_object* v_x2_1651_, lean_object* v_x3_1652_){
_start:
{
lean_object* v___x_1653_; 
v___x_1653_ = lean_array_push(v_x1_1650_, v_x2_1651_);
return v___x_1653_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_keysArray___redArg___lam__0___boxed(lean_object* v_x1_1654_, lean_object* v_x2_1655_, lean_object* v_x3_1656_){
_start:
{
lean_object* v_res_1657_; 
v_res_1657_ = l_Std_HashMap_keysArray___redArg___lam__0(v_x1_1654_, v_x2_1655_, v_x3_1656_);
lean_dec(v_x3_1656_);
return v_res_1657_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_keysArray___redArg___lam__1(lean_object* v___x_1658_, lean_object* v___f_1659_, lean_object* v___f_1660_, lean_object* v___f_1661_, lean_object* v___f_1662_, lean_object* v___f_1663_, lean_object* v___f_1664_, lean_object* v_acc_1665_, lean_object* v_l_1666_){
_start:
{
lean_object* v___x_1667_; 
v___x_1667_ = l_Std_DHashMap_Internal_AssocList_foldlM___flat___redArg(v___x_1658_, v___f_1659_, v___f_1660_, v___f_1661_, v___f_1662_, v___f_1663_, v___f_1664_, v_acc_1665_, v_l_1666_);
return v___x_1667_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_keysArray___redArg(lean_object* v_m_1677_){
_start:
{
lean_object* v_size_1678_; lean_object* v_buckets_1679_; lean_object* v___x_1680_; lean_object* v___x_1681_; lean_object* v___x_1682_; lean_object* v___x_1683_; uint8_t v___x_1684_; 
v_size_1678_ = lean_ctor_get(v_m_1677_, 0);
lean_inc(v_size_1678_);
v_buckets_1679_ = lean_ctor_get(v_m_1677_, 1);
lean_inc_ref(v_buckets_1679_);
lean_dec_ref(v_m_1677_);
v___x_1680_ = lean_mk_empty_array_with_capacity(v_size_1678_);
lean_dec(v_size_1678_);
v___x_1681_ = ((lean_object*)(l_Std_HashMap_keys___redArg___closed__9));
v___x_1682_ = lean_unsigned_to_nat(0u);
v___x_1683_ = lean_array_get_size(v_buckets_1679_);
v___x_1684_ = lean_nat_dec_lt(v___x_1682_, v___x_1683_);
if (v___x_1684_ == 0)
{
lean_dec_ref(v_buckets_1679_);
return v___x_1680_;
}
else
{
lean_object* v___f_1685_; size_t v___x_1686_; size_t v___x_1687_; lean_object* v___x_1688_; 
v___f_1685_ = ((lean_object*)(l_Std_HashMap_keysArray___redArg___closed__1));
v___x_1686_ = ((size_t)0ULL);
v___x_1687_ = lean_usize_of_nat(v___x_1683_);
v___x_1688_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_1681_, v___f_1685_, v_buckets_1679_, v___x_1686_, v___x_1687_, v___x_1680_);
return v___x_1688_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_keysArray(lean_object* v_00_u03b1_1689_, lean_object* v_00_u03b2_1690_, lean_object* v_x_1691_, lean_object* v_x_1692_, lean_object* v_m_1693_){
_start:
{
lean_object* v_size_1694_; lean_object* v_buckets_1695_; lean_object* v___x_1696_; lean_object* v___x_1697_; lean_object* v___x_1698_; lean_object* v___x_1699_; uint8_t v___x_1700_; 
v_size_1694_ = lean_ctor_get(v_m_1693_, 0);
lean_inc(v_size_1694_);
v_buckets_1695_ = lean_ctor_get(v_m_1693_, 1);
lean_inc_ref(v_buckets_1695_);
lean_dec_ref(v_m_1693_);
v___x_1696_ = lean_mk_empty_array_with_capacity(v_size_1694_);
lean_dec(v_size_1694_);
v___x_1697_ = ((lean_object*)(l_Std_HashMap_keys___redArg___closed__9));
v___x_1698_ = lean_unsigned_to_nat(0u);
v___x_1699_ = lean_array_get_size(v_buckets_1695_);
v___x_1700_ = lean_nat_dec_lt(v___x_1698_, v___x_1699_);
if (v___x_1700_ == 0)
{
lean_dec_ref(v_buckets_1695_);
return v___x_1696_;
}
else
{
lean_object* v___f_1701_; size_t v___x_1702_; size_t v___x_1703_; lean_object* v___x_1704_; 
v___f_1701_ = ((lean_object*)(l_Std_HashMap_keysArray___redArg___closed__1));
v___x_1702_ = ((size_t)0ULL);
v___x_1703_ = lean_usize_of_nat(v___x_1699_);
v___x_1704_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_1697_, v___f_1701_, v_buckets_1695_, v___x_1702_, v___x_1703_, v___x_1696_);
return v___x_1704_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_keysArray___boxed(lean_object* v_00_u03b1_1705_, lean_object* v_00_u03b2_1706_, lean_object* v_x_1707_, lean_object* v_x_1708_, lean_object* v_m_1709_){
_start:
{
lean_object* v_res_1710_; 
v_res_1710_ = l_Std_HashMap_keysArray(v_00_u03b1_1705_, v_00_u03b2_1706_, v_x_1707_, v_x_1708_, v_m_1709_);
lean_dec_ref(v_x_1708_);
lean_dec_ref(v_x_1707_);
return v_res_1710_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_all___redArg___lam__0(lean_object* v_p_1711_, lean_object* v___x_1712_, lean_object* v___x_1713_, lean_object* v_a_1714_, lean_object* v_b_1715_, lean_object* v_acc_1716_){
_start:
{
lean_object* v___x_1717_; uint8_t v___x_1718_; 
v___x_1717_ = lean_apply_2(v_p_1711_, v_a_1714_, v_b_1715_);
v___x_1718_ = lean_unbox(v___x_1717_);
if (v___x_1718_ == 0)
{
lean_object* v___x_1719_; lean_object* v___x_1720_; lean_object* v___x_1721_; 
lean_dec_ref(v___x_1713_);
v___x_1719_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1719_, 0, v___x_1717_);
v___x_1720_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1720_, 0, v___x_1719_);
lean_ctor_set(v___x_1720_, 1, v___x_1712_);
v___x_1721_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1721_, 0, v___x_1720_);
return v___x_1721_;
}
else
{
lean_object* v___x_1722_; 
v___x_1722_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1722_, 0, v___x_1713_);
return v___x_1722_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_all___redArg___lam__0___boxed(lean_object* v_p_1723_, lean_object* v___x_1724_, lean_object* v___x_1725_, lean_object* v_a_1726_, lean_object* v_b_1727_, lean_object* v_acc_1728_){
_start:
{
lean_object* v_res_1729_; 
v_res_1729_ = l_Std_HashMap_all___redArg___lam__0(v_p_1723_, v___x_1724_, v___x_1725_, v_a_1726_, v_b_1727_, v_acc_1728_);
lean_dec_ref(v_acc_1728_);
return v_res_1729_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_all___redArg___lam__1(lean_object* v___x_1730_, lean_object* v___f_1731_, lean_object* v_a_1732_, lean_object* v_x_1733_, lean_object* v___y_1734_){
_start:
{
lean_object* v___x_1735_; 
v___x_1735_ = l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go(lean_box(0), lean_box(0), lean_box(0), lean_box(0), v___x_1730_, v___f_1731_, v_a_1732_, v___y_1734_);
return v___x_1735_;
}
}
LEAN_EXPORT uint8_t l_Std_HashMap_all___redArg(lean_object* v_m_1739_, lean_object* v_p_1740_){
_start:
{
lean_object* v___x_1741_; lean_object* v_buckets_1742_; lean_object* v___x_1743_; lean_object* v___x_1744_; lean_object* v___f_1745_; lean_object* v___f_1746_; size_t v_sz_1747_; size_t v___x_1748_; lean_object* v___x_1749_; lean_object* v_fst_1750_; 
v___x_1741_ = ((lean_object*)(l_Std_HashMap_keys___redArg___closed__9));
v_buckets_1742_ = lean_ctor_get(v_m_1739_, 1);
lean_inc_ref(v_buckets_1742_);
lean_dec_ref(v_m_1739_);
v___x_1743_ = lean_box(0);
v___x_1744_ = ((lean_object*)(l_Std_HashMap_all___redArg___closed__0));
v___f_1745_ = lean_alloc_closure((void*)(l_Std_HashMap_all___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_1745_, 0, v_p_1740_);
lean_closure_set(v___f_1745_, 1, v___x_1743_);
lean_closure_set(v___f_1745_, 2, v___x_1744_);
v___f_1746_ = lean_alloc_closure((void*)(l_Std_HashMap_all___redArg___lam__1), 5, 2);
lean_closure_set(v___f_1746_, 0, v___x_1741_);
lean_closure_set(v___f_1746_, 1, v___f_1745_);
v_sz_1747_ = lean_array_size(v_buckets_1742_);
v___x_1748_ = ((size_t)0ULL);
v___x_1749_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_1741_, v_buckets_1742_, v___f_1746_, v_sz_1747_, v___x_1748_, v___x_1744_);
v_fst_1750_ = lean_ctor_get(v___x_1749_, 0);
lean_inc(v_fst_1750_);
lean_dec(v___x_1749_);
if (lean_obj_tag(v_fst_1750_) == 0)
{
uint8_t v___x_1751_; 
v___x_1751_ = 1;
return v___x_1751_;
}
else
{
lean_object* v_val_1752_; uint8_t v___x_1753_; 
v_val_1752_ = lean_ctor_get(v_fst_1750_, 0);
lean_inc(v_val_1752_);
lean_dec_ref_known(v_fst_1750_, 1);
v___x_1753_ = lean_unbox(v_val_1752_);
lean_dec(v_val_1752_);
return v___x_1753_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_all___redArg___boxed(lean_object* v_m_1754_, lean_object* v_p_1755_){
_start:
{
uint8_t v_res_1756_; lean_object* v_r_1757_; 
v_res_1756_ = l_Std_HashMap_all___redArg(v_m_1754_, v_p_1755_);
v_r_1757_ = lean_box(v_res_1756_);
return v_r_1757_;
}
}
LEAN_EXPORT uint8_t l_Std_HashMap_all(lean_object* v_00_u03b1_1758_, lean_object* v_00_u03b2_1759_, lean_object* v_x_1760_, lean_object* v_x_1761_, lean_object* v_m_1762_, lean_object* v_p_1763_){
_start:
{
lean_object* v___x_1764_; lean_object* v_buckets_1765_; lean_object* v___x_1766_; lean_object* v___x_1767_; lean_object* v___f_1768_; lean_object* v___f_1769_; size_t v_sz_1770_; size_t v___x_1771_; lean_object* v___x_1772_; lean_object* v_fst_1773_; 
v___x_1764_ = ((lean_object*)(l_Std_HashMap_keys___redArg___closed__9));
v_buckets_1765_ = lean_ctor_get(v_m_1762_, 1);
lean_inc_ref(v_buckets_1765_);
lean_dec_ref(v_m_1762_);
v___x_1766_ = lean_box(0);
v___x_1767_ = ((lean_object*)(l_Std_HashMap_all___redArg___closed__0));
v___f_1768_ = lean_alloc_closure((void*)(l_Std_HashMap_all___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_1768_, 0, v_p_1763_);
lean_closure_set(v___f_1768_, 1, v___x_1766_);
lean_closure_set(v___f_1768_, 2, v___x_1767_);
v___f_1769_ = lean_alloc_closure((void*)(l_Std_HashMap_all___redArg___lam__1), 5, 2);
lean_closure_set(v___f_1769_, 0, v___x_1764_);
lean_closure_set(v___f_1769_, 1, v___f_1768_);
v_sz_1770_ = lean_array_size(v_buckets_1765_);
v___x_1771_ = ((size_t)0ULL);
v___x_1772_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_1764_, v_buckets_1765_, v___f_1769_, v_sz_1770_, v___x_1771_, v___x_1767_);
v_fst_1773_ = lean_ctor_get(v___x_1772_, 0);
lean_inc(v_fst_1773_);
lean_dec(v___x_1772_);
if (lean_obj_tag(v_fst_1773_) == 0)
{
uint8_t v___x_1774_; 
v___x_1774_ = 1;
return v___x_1774_;
}
else
{
lean_object* v_val_1775_; uint8_t v___x_1776_; 
v_val_1775_ = lean_ctor_get(v_fst_1773_, 0);
lean_inc(v_val_1775_);
lean_dec_ref_known(v_fst_1773_, 1);
v___x_1776_ = lean_unbox(v_val_1775_);
lean_dec(v_val_1775_);
return v___x_1776_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_all___boxed(lean_object* v_00_u03b1_1777_, lean_object* v_00_u03b2_1778_, lean_object* v_x_1779_, lean_object* v_x_1780_, lean_object* v_m_1781_, lean_object* v_p_1782_){
_start:
{
uint8_t v_res_1783_; lean_object* v_r_1784_; 
v_res_1783_ = l_Std_HashMap_all(v_00_u03b1_1777_, v_00_u03b2_1778_, v_x_1779_, v_x_1780_, v_m_1781_, v_p_1782_);
lean_dec_ref(v_x_1780_);
lean_dec_ref(v_x_1779_);
v_r_1784_ = lean_box(v_res_1783_);
return v_r_1784_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_any___redArg___lam__0(lean_object* v_p_1785_, lean_object* v___x_1786_, lean_object* v___x_1787_, lean_object* v_a_1788_, lean_object* v_b_1789_, lean_object* v_acc_1790_){
_start:
{
lean_object* v___x_1791_; uint8_t v___x_1792_; 
v___x_1791_ = lean_apply_2(v_p_1785_, v_a_1788_, v_b_1789_);
v___x_1792_ = lean_unbox(v___x_1791_);
if (v___x_1792_ == 0)
{
lean_object* v___x_1793_; 
v___x_1793_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1793_, 0, v___x_1786_);
return v___x_1793_;
}
else
{
lean_object* v___x_1794_; lean_object* v___x_1795_; lean_object* v___x_1796_; 
lean_dec_ref(v___x_1786_);
v___x_1794_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1794_, 0, v___x_1791_);
v___x_1795_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1795_, 0, v___x_1794_);
lean_ctor_set(v___x_1795_, 1, v___x_1787_);
v___x_1796_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1796_, 0, v___x_1795_);
return v___x_1796_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_any___redArg___lam__0___boxed(lean_object* v_p_1797_, lean_object* v___x_1798_, lean_object* v___x_1799_, lean_object* v_a_1800_, lean_object* v_b_1801_, lean_object* v_acc_1802_){
_start:
{
lean_object* v_res_1803_; 
v_res_1803_ = l_Std_HashMap_any___redArg___lam__0(v_p_1797_, v___x_1798_, v___x_1799_, v_a_1800_, v_b_1801_, v_acc_1802_);
lean_dec_ref(v_acc_1802_);
return v_res_1803_;
}
}
LEAN_EXPORT uint8_t l_Std_HashMap_any___redArg(lean_object* v_m_1804_, lean_object* v_p_1805_){
_start:
{
lean_object* v___x_1806_; lean_object* v_buckets_1807_; lean_object* v___x_1808_; lean_object* v___x_1809_; lean_object* v___f_1810_; lean_object* v___f_1811_; size_t v_sz_1812_; size_t v___x_1813_; lean_object* v___x_1814_; lean_object* v_fst_1815_; 
v___x_1806_ = ((lean_object*)(l_Std_HashMap_keys___redArg___closed__9));
v_buckets_1807_ = lean_ctor_get(v_m_1804_, 1);
lean_inc_ref(v_buckets_1807_);
lean_dec_ref(v_m_1804_);
v___x_1808_ = lean_box(0);
v___x_1809_ = ((lean_object*)(l_Std_HashMap_all___redArg___closed__0));
v___f_1810_ = lean_alloc_closure((void*)(l_Std_HashMap_any___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_1810_, 0, v_p_1805_);
lean_closure_set(v___f_1810_, 1, v___x_1809_);
lean_closure_set(v___f_1810_, 2, v___x_1808_);
v___f_1811_ = lean_alloc_closure((void*)(l_Std_HashMap_all___redArg___lam__1), 5, 2);
lean_closure_set(v___f_1811_, 0, v___x_1806_);
lean_closure_set(v___f_1811_, 1, v___f_1810_);
v_sz_1812_ = lean_array_size(v_buckets_1807_);
v___x_1813_ = ((size_t)0ULL);
v___x_1814_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_1806_, v_buckets_1807_, v___f_1811_, v_sz_1812_, v___x_1813_, v___x_1809_);
v_fst_1815_ = lean_ctor_get(v___x_1814_, 0);
lean_inc(v_fst_1815_);
lean_dec(v___x_1814_);
if (lean_obj_tag(v_fst_1815_) == 0)
{
uint8_t v___x_1816_; 
v___x_1816_ = 0;
return v___x_1816_;
}
else
{
lean_object* v_val_1817_; uint8_t v___x_1818_; 
v_val_1817_ = lean_ctor_get(v_fst_1815_, 0);
lean_inc(v_val_1817_);
lean_dec_ref_known(v_fst_1815_, 1);
v___x_1818_ = lean_unbox(v_val_1817_);
lean_dec(v_val_1817_);
return v___x_1818_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_any___redArg___boxed(lean_object* v_m_1819_, lean_object* v_p_1820_){
_start:
{
uint8_t v_res_1821_; lean_object* v_r_1822_; 
v_res_1821_ = l_Std_HashMap_any___redArg(v_m_1819_, v_p_1820_);
v_r_1822_ = lean_box(v_res_1821_);
return v_r_1822_;
}
}
LEAN_EXPORT uint8_t l_Std_HashMap_any(lean_object* v_00_u03b1_1823_, lean_object* v_00_u03b2_1824_, lean_object* v_x_1825_, lean_object* v_x_1826_, lean_object* v_m_1827_, lean_object* v_p_1828_){
_start:
{
lean_object* v___x_1829_; lean_object* v_buckets_1830_; lean_object* v___x_1831_; lean_object* v___x_1832_; lean_object* v___f_1833_; lean_object* v___f_1834_; size_t v_sz_1835_; size_t v___x_1836_; lean_object* v___x_1837_; lean_object* v_fst_1838_; 
v___x_1829_ = ((lean_object*)(l_Std_HashMap_keys___redArg___closed__9));
v_buckets_1830_ = lean_ctor_get(v_m_1827_, 1);
lean_inc_ref(v_buckets_1830_);
lean_dec_ref(v_m_1827_);
v___x_1831_ = lean_box(0);
v___x_1832_ = ((lean_object*)(l_Std_HashMap_all___redArg___closed__0));
v___f_1833_ = lean_alloc_closure((void*)(l_Std_HashMap_any___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_1833_, 0, v_p_1828_);
lean_closure_set(v___f_1833_, 1, v___x_1832_);
lean_closure_set(v___f_1833_, 2, v___x_1831_);
v___f_1834_ = lean_alloc_closure((void*)(l_Std_HashMap_all___redArg___lam__1), 5, 2);
lean_closure_set(v___f_1834_, 0, v___x_1829_);
lean_closure_set(v___f_1834_, 1, v___f_1833_);
v_sz_1835_ = lean_array_size(v_buckets_1830_);
v___x_1836_ = ((size_t)0ULL);
v___x_1837_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_1829_, v_buckets_1830_, v___f_1834_, v_sz_1835_, v___x_1836_, v___x_1832_);
v_fst_1838_ = lean_ctor_get(v___x_1837_, 0);
lean_inc(v_fst_1838_);
lean_dec(v___x_1837_);
if (lean_obj_tag(v_fst_1838_) == 0)
{
uint8_t v___x_1839_; 
v___x_1839_ = 0;
return v___x_1839_;
}
else
{
lean_object* v_val_1840_; uint8_t v___x_1841_; 
v_val_1840_ = lean_ctor_get(v_fst_1838_, 0);
lean_inc(v_val_1840_);
lean_dec_ref_known(v_fst_1838_, 1);
v___x_1841_ = lean_unbox(v_val_1840_);
lean_dec(v_val_1840_);
return v___x_1841_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_any___boxed(lean_object* v_00_u03b1_1842_, lean_object* v_00_u03b2_1843_, lean_object* v_x_1844_, lean_object* v_x_1845_, lean_object* v_m_1846_, lean_object* v_p_1847_){
_start:
{
uint8_t v_res_1848_; lean_object* v_r_1849_; 
v_res_1848_ = l_Std_HashMap_any(v_00_u03b1_1842_, v_00_u03b2_1843_, v_x_1844_, v_x_1845_, v_m_1846_, v_p_1847_);
lean_dec_ref(v_x_1845_);
lean_dec_ref(v_x_1844_);
v_r_1849_ = lean_box(v_res_1848_);
return v_r_1849_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_union___redArg___lam__0(lean_object* v_inst_1850_, lean_object* v_inst_1851_, lean_object* v_a_1852_, lean_object* v_b_1853_, lean_object* v_acc_1854_){
_start:
{
lean_object* v_r_1855_; lean_object* v___x_1856_; 
v_r_1855_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___redArg(v_inst_1850_, v_inst_1851_, v_acc_1854_, v_a_1852_, v_b_1853_);
v___x_1856_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1856_, 0, v_r_1855_);
return v___x_1856_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_union___redArg___lam__1(lean_object* v___x_1857_, lean_object* v___f_1858_, lean_object* v_a_1859_, lean_object* v_x_1860_, lean_object* v___y_1861_){
_start:
{
lean_object* v___x_1862_; 
v___x_1862_ = l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go(lean_box(0), lean_box(0), lean_box(0), lean_box(0), v___x_1857_, v___f_1858_, v_a_1859_, v___y_1861_);
return v___x_1862_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_union___redArg(lean_object* v_inst_1865_, lean_object* v_inst_1866_, lean_object* v_m_u2081_1867_, lean_object* v_m_u2082_1868_){
_start:
{
lean_object* v___x_1869_; lean_object* v_size_1870_; lean_object* v_buckets_1871_; lean_object* v_size_1872_; uint8_t v___x_1873_; 
v___x_1869_ = ((lean_object*)(l_Std_HashMap_keys___redArg___closed__9));
v_size_1870_ = lean_ctor_get(v_m_u2081_1867_, 0);
v_buckets_1871_ = lean_ctor_get(v_m_u2081_1867_, 1);
v_size_1872_ = lean_ctor_get(v_m_u2082_1868_, 0);
v___x_1873_ = lean_nat_dec_le(v_size_1870_, v_size_1872_);
if (v___x_1873_ == 0)
{
lean_object* v___f_1874_; lean_object* v___x_1875_; 
v___f_1874_ = ((lean_object*)(l_Std_HashMap_union___redArg___closed__0));
v___x_1875_ = l_Std_DHashMap_Internal_Raw_u2080_insertMany___redArg(v___f_1874_, v_inst_1865_, v_inst_1866_, v_m_u2081_1867_, v_m_u2082_1868_);
return v___x_1875_;
}
else
{
lean_object* v___f_1876_; lean_object* v___f_1877_; size_t v_sz_1878_; size_t v___x_1879_; lean_object* v___x_1880_; 
lean_inc_ref(v_buckets_1871_);
lean_dec_ref(v_m_u2081_1867_);
v___f_1876_ = lean_alloc_closure((void*)(l_Std_HashMap_union___redArg___lam__0), 5, 2);
lean_closure_set(v___f_1876_, 0, v_inst_1865_);
lean_closure_set(v___f_1876_, 1, v_inst_1866_);
v___f_1877_ = lean_alloc_closure((void*)(l_Std_HashMap_union___redArg___lam__1), 5, 2);
lean_closure_set(v___f_1877_, 0, v___x_1869_);
lean_closure_set(v___f_1877_, 1, v___f_1876_);
v_sz_1878_ = lean_array_size(v_buckets_1871_);
v___x_1879_ = ((size_t)0ULL);
v___x_1880_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_1869_, v_buckets_1871_, v___f_1877_, v_sz_1878_, v___x_1879_, v_m_u2082_1868_);
return v___x_1880_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_union(lean_object* v_00_u03b1_1881_, lean_object* v_00_u03b2_1882_, lean_object* v_inst_1883_, lean_object* v_inst_1884_, lean_object* v_m_u2081_1885_, lean_object* v_m_u2082_1886_){
_start:
{
lean_object* v___x_1887_; lean_object* v_size_1888_; lean_object* v_buckets_1889_; lean_object* v_size_1890_; uint8_t v___x_1891_; 
v___x_1887_ = ((lean_object*)(l_Std_HashMap_keys___redArg___closed__9));
v_size_1888_ = lean_ctor_get(v_m_u2081_1885_, 0);
v_buckets_1889_ = lean_ctor_get(v_m_u2081_1885_, 1);
v_size_1890_ = lean_ctor_get(v_m_u2082_1886_, 0);
v___x_1891_ = lean_nat_dec_le(v_size_1888_, v_size_1890_);
if (v___x_1891_ == 0)
{
lean_object* v___f_1892_; lean_object* v___x_1893_; 
v___f_1892_ = ((lean_object*)(l_Std_HashMap_union___redArg___closed__0));
v___x_1893_ = l_Std_DHashMap_Internal_Raw_u2080_insertMany___redArg(v___f_1892_, v_inst_1883_, v_inst_1884_, v_m_u2081_1885_, v_m_u2082_1886_);
return v___x_1893_;
}
else
{
lean_object* v___f_1894_; lean_object* v___f_1895_; size_t v_sz_1896_; size_t v___x_1897_; lean_object* v___x_1898_; 
lean_inc_ref(v_buckets_1889_);
lean_dec_ref(v_m_u2081_1885_);
v___f_1894_ = lean_alloc_closure((void*)(l_Std_HashMap_union___redArg___lam__0), 5, 2);
lean_closure_set(v___f_1894_, 0, v_inst_1883_);
lean_closure_set(v___f_1894_, 1, v_inst_1884_);
v___f_1895_ = lean_alloc_closure((void*)(l_Std_HashMap_union___redArg___lam__1), 5, 2);
lean_closure_set(v___f_1895_, 0, v___x_1887_);
lean_closure_set(v___f_1895_, 1, v___f_1894_);
v_sz_1896_ = lean_array_size(v_buckets_1889_);
v___x_1897_ = ((size_t)0ULL);
v___x_1898_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_1887_, v_buckets_1889_, v___f_1895_, v_sz_1896_, v___x_1897_, v_m_u2082_1886_);
return v___x_1898_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_instUnion___redArg(lean_object* v_inst_1899_, lean_object* v_inst_1900_){
_start:
{
lean_object* v___x_1901_; 
v___x_1901_ = lean_alloc_closure((void*)(l_Std_HashMap_union), 6, 4);
lean_closure_set(v___x_1901_, 0, lean_box(0));
lean_closure_set(v___x_1901_, 1, lean_box(0));
lean_closure_set(v___x_1901_, 2, v_inst_1899_);
lean_closure_set(v___x_1901_, 3, v_inst_1900_);
return v___x_1901_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_instUnion(lean_object* v_00_u03b1_1902_, lean_object* v_00_u03b2_1903_, lean_object* v_inst_1904_, lean_object* v_inst_1905_){
_start:
{
lean_object* v___x_1906_; 
v___x_1906_ = lean_alloc_closure((void*)(l_Std_HashMap_union), 6, 4);
lean_closure_set(v___x_1906_, 0, lean_box(0));
lean_closure_set(v___x_1906_, 1, lean_box(0));
lean_closure_set(v___x_1906_, 2, v_inst_1904_);
lean_closure_set(v___x_1906_, 3, v_inst_1905_);
return v___x_1906_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_inter___redArg(lean_object* v_inst_1907_, lean_object* v_inst_1908_, lean_object* v_m_u2081_1909_, lean_object* v_m_u2082_1910_){
_start:
{
lean_object* v___x_1911_; 
v___x_1911_ = l_Std_DHashMap_Internal_Raw_u2080_inter___redArg(v_inst_1907_, v_inst_1908_, v_m_u2081_1909_, v_m_u2082_1910_);
return v___x_1911_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_inter(lean_object* v_00_u03b1_1912_, lean_object* v_00_u03b2_1913_, lean_object* v_inst_1914_, lean_object* v_inst_1915_, lean_object* v_m_u2081_1916_, lean_object* v_m_u2082_1917_){
_start:
{
lean_object* v___x_1918_; 
v___x_1918_ = l_Std_DHashMap_Internal_Raw_u2080_inter___redArg(v_inst_1914_, v_inst_1915_, v_m_u2081_1916_, v_m_u2082_1917_);
return v___x_1918_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_instInter___redArg(lean_object* v_inst_1919_, lean_object* v_inst_1920_){
_start:
{
lean_object* v___x_1921_; 
v___x_1921_ = lean_alloc_closure((void*)(l_Std_HashMap_inter), 6, 4);
lean_closure_set(v___x_1921_, 0, lean_box(0));
lean_closure_set(v___x_1921_, 1, lean_box(0));
lean_closure_set(v___x_1921_, 2, v_inst_1919_);
lean_closure_set(v___x_1921_, 3, v_inst_1920_);
return v___x_1921_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_instInter(lean_object* v_00_u03b1_1922_, lean_object* v_00_u03b2_1923_, lean_object* v_inst_1924_, lean_object* v_inst_1925_){
_start:
{
lean_object* v___x_1926_; 
v___x_1926_ = lean_alloc_closure((void*)(l_Std_HashMap_inter), 6, 4);
lean_closure_set(v___x_1926_, 0, lean_box(0));
lean_closure_set(v___x_1926_, 1, lean_box(0));
lean_closure_set(v___x_1926_, 2, v_inst_1924_);
lean_closure_set(v___x_1926_, 3, v_inst_1925_);
return v___x_1926_;
}
}
LEAN_EXPORT uint8_t l_Std_HashMap_beq___redArg(lean_object* v_x_1927_, lean_object* v_inst_1928_, lean_object* v_inst_1929_, lean_object* v_m_u2081_1930_, lean_object* v_m_u2082_1931_){
_start:
{
uint8_t v___x_1932_; 
v___x_1932_ = l_Std_DHashMap_Internal_Raw_u2080_Const_beq___redArg(v_inst_1928_, v_x_1927_, v_inst_1929_, v_m_u2081_1930_, v_m_u2082_1931_);
return v___x_1932_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_beq___redArg___boxed(lean_object* v_x_1933_, lean_object* v_inst_1934_, lean_object* v_inst_1935_, lean_object* v_m_u2081_1936_, lean_object* v_m_u2082_1937_){
_start:
{
uint8_t v_res_1938_; lean_object* v_r_1939_; 
v_res_1938_ = l_Std_HashMap_beq___redArg(v_x_1933_, v_inst_1934_, v_inst_1935_, v_m_u2081_1936_, v_m_u2082_1937_);
v_r_1939_ = lean_box(v_res_1938_);
return v_r_1939_;
}
}
LEAN_EXPORT uint8_t l_Std_HashMap_beq(lean_object* v_00_u03b1_1940_, lean_object* v_x_1941_, lean_object* v_00_u03b2_1942_, lean_object* v_inst_1943_, lean_object* v_inst_1944_, lean_object* v_m_u2081_1945_, lean_object* v_m_u2082_1946_){
_start:
{
uint8_t v___x_1947_; 
v___x_1947_ = l_Std_DHashMap_Internal_Raw_u2080_Const_beq___redArg(v_inst_1943_, v_x_1941_, v_inst_1944_, v_m_u2081_1945_, v_m_u2082_1946_);
return v___x_1947_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_beq___boxed(lean_object* v_00_u03b1_1948_, lean_object* v_x_1949_, lean_object* v_00_u03b2_1950_, lean_object* v_inst_1951_, lean_object* v_inst_1952_, lean_object* v_m_u2081_1953_, lean_object* v_m_u2082_1954_){
_start:
{
uint8_t v_res_1955_; lean_object* v_r_1956_; 
v_res_1955_ = l_Std_HashMap_beq(v_00_u03b1_1948_, v_x_1949_, v_00_u03b2_1950_, v_inst_1951_, v_inst_1952_, v_m_u2081_1953_, v_m_u2082_1954_);
v_r_1956_ = lean_box(v_res_1955_);
return v_r_1956_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_instBEq___redArg(lean_object* v_x_1957_, lean_object* v_inst_1958_, lean_object* v_inst_1959_){
_start:
{
lean_object* v___x_1960_; 
v___x_1960_ = lean_alloc_closure((void*)(l_Std_HashMap_beq___boxed), 7, 5);
lean_closure_set(v___x_1960_, 0, lean_box(0));
lean_closure_set(v___x_1960_, 1, v_x_1957_);
lean_closure_set(v___x_1960_, 2, lean_box(0));
lean_closure_set(v___x_1960_, 3, v_inst_1958_);
lean_closure_set(v___x_1960_, 4, v_inst_1959_);
return v___x_1960_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_instBEq(lean_object* v_00_u03b1_1961_, lean_object* v_00_u03b2_1962_, lean_object* v_x_1963_, lean_object* v_inst_1964_, lean_object* v_inst_1965_){
_start:
{
lean_object* v___x_1966_; 
v___x_1966_ = lean_alloc_closure((void*)(l_Std_HashMap_beq___boxed), 7, 5);
lean_closure_set(v___x_1966_, 0, lean_box(0));
lean_closure_set(v___x_1966_, 1, v_x_1963_);
lean_closure_set(v___x_1966_, 2, lean_box(0));
lean_closure_set(v___x_1966_, 3, v_inst_1964_);
lean_closure_set(v___x_1966_, 4, v_inst_1965_);
return v___x_1966_;
}
}
LEAN_EXPORT uint8_t l_Std_HashMap_diff___redArg___lam__0(lean_object* v_inst_1967_, lean_object* v_inst_1968_, lean_object* v_m_u2082_1969_, uint8_t v___x_1970_, lean_object* v_k_1971_, lean_object* v_x_1972_){
_start:
{
uint8_t v___x_1973_; 
v___x_1973_ = l_Std_DHashMap_Internal_Raw_u2080_contains___redArg(v_inst_1967_, v_inst_1968_, v_m_u2082_1969_, v_k_1971_);
if (v___x_1973_ == 0)
{
return v___x_1970_;
}
else
{
uint8_t v___x_1974_; 
v___x_1974_ = 0;
return v___x_1974_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_diff___redArg___lam__0___boxed(lean_object* v_inst_1975_, lean_object* v_inst_1976_, lean_object* v_m_u2082_1977_, lean_object* v___x_1978_, lean_object* v_k_1979_, lean_object* v_x_1980_){
_start:
{
uint8_t v___x_81__boxed_1981_; uint8_t v_res_1982_; lean_object* v_r_1983_; 
v___x_81__boxed_1981_ = lean_unbox(v___x_1978_);
v_res_1982_ = l_Std_HashMap_diff___redArg___lam__0(v_inst_1975_, v_inst_1976_, v_m_u2082_1977_, v___x_81__boxed_1981_, v_k_1979_, v_x_1980_);
lean_dec(v_x_1980_);
lean_dec_ref(v_m_u2082_1977_);
v_r_1983_ = lean_box(v_res_1982_);
return v_r_1983_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_diff___redArg(lean_object* v_inst_1984_, lean_object* v_inst_1985_, lean_object* v_m_u2081_1986_, lean_object* v_m_u2082_1987_){
_start:
{
lean_object* v_size_1988_; lean_object* v_size_1989_; uint8_t v___x_1990_; 
v_size_1988_ = lean_ctor_get(v_m_u2081_1986_, 0);
v_size_1989_ = lean_ctor_get(v_m_u2082_1987_, 0);
v___x_1990_ = lean_nat_dec_le(v_size_1988_, v_size_1989_);
if (v___x_1990_ == 0)
{
lean_object* v___f_1991_; lean_object* v___x_1992_; 
v___f_1991_ = ((lean_object*)(l_Std_HashMap_union___redArg___closed__0));
v___x_1992_ = l_Std_DHashMap_Internal_Raw_u2080_eraseManyEntries___redArg(v___f_1991_, v_inst_1984_, v_inst_1985_, v_m_u2081_1986_, v_m_u2082_1987_);
return v___x_1992_;
}
else
{
lean_object* v___x_1993_; lean_object* v___f_1994_; lean_object* v___x_1995_; 
v___x_1993_ = lean_box(v___x_1990_);
v___f_1994_ = lean_alloc_closure((void*)(l_Std_HashMap_diff___redArg___lam__0___boxed), 6, 4);
lean_closure_set(v___f_1994_, 0, v_inst_1984_);
lean_closure_set(v___f_1994_, 1, v_inst_1985_);
lean_closure_set(v___f_1994_, 2, v_m_u2082_1987_);
lean_closure_set(v___f_1994_, 3, v___x_1993_);
v___x_1995_ = l_Std_DHashMap_Internal_Raw_u2080_filter___redArg(v___f_1994_, v_m_u2081_1986_);
return v___x_1995_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_diff(lean_object* v_00_u03b1_1996_, lean_object* v_00_u03b2_1997_, lean_object* v_inst_1998_, lean_object* v_inst_1999_, lean_object* v_m_u2081_2000_, lean_object* v_m_u2082_2001_){
_start:
{
lean_object* v_size_2002_; lean_object* v_size_2003_; uint8_t v___x_2004_; 
v_size_2002_ = lean_ctor_get(v_m_u2081_2000_, 0);
v_size_2003_ = lean_ctor_get(v_m_u2082_2001_, 0);
v___x_2004_ = lean_nat_dec_le(v_size_2002_, v_size_2003_);
if (v___x_2004_ == 0)
{
lean_object* v___f_2005_; lean_object* v___x_2006_; 
v___f_2005_ = ((lean_object*)(l_Std_HashMap_union___redArg___closed__0));
v___x_2006_ = l_Std_DHashMap_Internal_Raw_u2080_eraseManyEntries___redArg(v___f_2005_, v_inst_1998_, v_inst_1999_, v_m_u2081_2000_, v_m_u2082_2001_);
return v___x_2006_;
}
else
{
lean_object* v___x_2007_; lean_object* v___f_2008_; lean_object* v___x_2009_; 
v___x_2007_ = lean_box(v___x_2004_);
v___f_2008_ = lean_alloc_closure((void*)(l_Std_HashMap_diff___redArg___lam__0___boxed), 6, 4);
lean_closure_set(v___f_2008_, 0, v_inst_1998_);
lean_closure_set(v___f_2008_, 1, v_inst_1999_);
lean_closure_set(v___f_2008_, 2, v_m_u2082_2001_);
lean_closure_set(v___f_2008_, 3, v___x_2007_);
v___x_2009_ = l_Std_DHashMap_Internal_Raw_u2080_filter___redArg(v___f_2008_, v_m_u2081_2000_);
return v___x_2009_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_instSDiff___redArg(lean_object* v_inst_2010_, lean_object* v_inst_2011_){
_start:
{
lean_object* v___x_2012_; 
v___x_2012_ = lean_alloc_closure((void*)(l_Std_HashMap_diff), 6, 4);
lean_closure_set(v___x_2012_, 0, lean_box(0));
lean_closure_set(v___x_2012_, 1, lean_box(0));
lean_closure_set(v___x_2012_, 2, v_inst_2010_);
lean_closure_set(v___x_2012_, 3, v_inst_2011_);
return v___x_2012_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_instSDiff(lean_object* v_00_u03b1_2013_, lean_object* v_00_u03b2_2014_, lean_object* v_inst_2015_, lean_object* v_inst_2016_){
_start:
{
lean_object* v___x_2017_; 
v___x_2017_ = lean_alloc_closure((void*)(l_Std_HashMap_diff), 6, 4);
lean_closure_set(v___x_2017_, 0, lean_box(0));
lean_closure_set(v___x_2017_, 1, lean_box(0));
lean_closure_set(v___x_2017_, 2, v_inst_2015_);
lean_closure_set(v___x_2017_, 3, v_inst_2016_);
return v___x_2017_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_partition___redArg___lam__0(lean_object* v_f_2018_, lean_object* v_x_2019_, lean_object* v_x_2020_, lean_object* v_x1_2021_, lean_object* v_x2_2022_, lean_object* v_x3_2023_){
_start:
{
lean_object* v_fst_2024_; lean_object* v_snd_2025_; lean_object* v___x_2027_; uint8_t v_isShared_2028_; uint8_t v_isSharedCheck_2039_; 
v_fst_2024_ = lean_ctor_get(v_x1_2021_, 0);
v_snd_2025_ = lean_ctor_get(v_x1_2021_, 1);
v_isSharedCheck_2039_ = !lean_is_exclusive(v_x1_2021_);
if (v_isSharedCheck_2039_ == 0)
{
v___x_2027_ = v_x1_2021_;
v_isShared_2028_ = v_isSharedCheck_2039_;
goto v_resetjp_2026_;
}
else
{
lean_inc(v_snd_2025_);
lean_inc(v_fst_2024_);
lean_dec(v_x1_2021_);
v___x_2027_ = lean_box(0);
v_isShared_2028_ = v_isSharedCheck_2039_;
goto v_resetjp_2026_;
}
v_resetjp_2026_:
{
lean_object* v___x_2029_; uint8_t v___x_2030_; 
lean_inc(v_x3_2023_);
lean_inc(v_x2_2022_);
v___x_2029_ = lean_apply_2(v_f_2018_, v_x2_2022_, v_x3_2023_);
v___x_2030_ = lean_unbox(v___x_2029_);
if (v___x_2030_ == 0)
{
lean_object* v___x_2031_; lean_object* v___x_2033_; 
v___x_2031_ = l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(v_x_2019_, v_x_2020_, v_snd_2025_, v_x2_2022_, v_x3_2023_);
if (v_isShared_2028_ == 0)
{
lean_ctor_set(v___x_2027_, 1, v___x_2031_);
v___x_2033_ = v___x_2027_;
goto v_reusejp_2032_;
}
else
{
lean_object* v_reuseFailAlloc_2034_; 
v_reuseFailAlloc_2034_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2034_, 0, v_fst_2024_);
lean_ctor_set(v_reuseFailAlloc_2034_, 1, v___x_2031_);
v___x_2033_ = v_reuseFailAlloc_2034_;
goto v_reusejp_2032_;
}
v_reusejp_2032_:
{
return v___x_2033_;
}
}
else
{
lean_object* v___x_2035_; lean_object* v___x_2037_; 
v___x_2035_ = l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(v_x_2019_, v_x_2020_, v_fst_2024_, v_x2_2022_, v_x3_2023_);
if (v_isShared_2028_ == 0)
{
lean_ctor_set(v___x_2027_, 0, v___x_2035_);
v___x_2037_ = v___x_2027_;
goto v_reusejp_2036_;
}
else
{
lean_object* v_reuseFailAlloc_2038_; 
v_reuseFailAlloc_2038_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2038_, 0, v___x_2035_);
lean_ctor_set(v_reuseFailAlloc_2038_, 1, v_snd_2025_);
v___x_2037_ = v_reuseFailAlloc_2038_;
goto v_reusejp_2036_;
}
v_reusejp_2036_:
{
return v___x_2037_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_partition___redArg___lam__1(lean_object* v___x_2040_, lean_object* v___f_2041_, lean_object* v___f_2042_, lean_object* v___f_2043_, lean_object* v___f_2044_, lean_object* v___f_2045_, lean_object* v___f_2046_, lean_object* v_acc_2047_, lean_object* v_l_2048_){
_start:
{
lean_object* v___x_2049_; 
v___x_2049_ = l_Std_DHashMap_Internal_AssocList_foldlM___flat___redArg(v___x_2040_, v___f_2041_, v___f_2042_, v___f_2043_, v___f_2044_, v___f_2045_, v___f_2046_, v_acc_2047_, v_l_2048_);
return v___x_2049_;
}
}
static lean_object* _init_l_Std_HashMap_partition___redArg___closed__0(void){
_start:
{
lean_object* v___x_2050_; lean_object* v___x_2051_; 
v___x_2050_ = lean_obj_once(&l_Std_HashMap_instEmptyCollection___redArg___closed__1, &l_Std_HashMap_instEmptyCollection___redArg___closed__1_once, _init_l_Std_HashMap_instEmptyCollection___redArg___closed__1);
v___x_2051_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2051_, 0, v___x_2050_);
lean_ctor_set(v___x_2051_, 1, v___x_2050_);
return v___x_2051_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_partition___redArg(lean_object* v_x_2052_, lean_object* v_x_2053_, lean_object* v_f_2054_, lean_object* v_m_2055_){
_start:
{
lean_object* v___x_2056_; lean_object* v___x_2057_; lean_object* v___f_2058_; lean_object* v___f_2059_; lean_object* v___f_2060_; lean_object* v___f_2061_; lean_object* v___f_2062_; lean_object* v___x_2063_; lean_object* v___x_2064_; lean_object* v_buckets_2065_; lean_object* v___x_2066_; uint8_t v___x_2067_; 
v___x_2056_ = lean_unsigned_to_nat(0u);
v___x_2057_ = lean_obj_once(&l_Std_HashMap_partition___redArg___closed__0, &l_Std_HashMap_partition___redArg___closed__0_once, _init_l_Std_HashMap_partition___redArg___closed__0);
v___f_2058_ = ((lean_object*)(l_Std_HashMap_keys___redArg___closed__2));
v___f_2059_ = ((lean_object*)(l_Std_HashMap_keys___redArg___closed__3));
v___f_2060_ = ((lean_object*)(l_Std_HashMap_keys___redArg___closed__4));
v___f_2061_ = ((lean_object*)(l_Std_HashMap_keys___redArg___closed__5));
v___f_2062_ = ((lean_object*)(l_Std_HashMap_keys___redArg___closed__6));
v___x_2063_ = ((lean_object*)(l_Std_HashMap_keys___redArg___closed__7));
v___x_2064_ = ((lean_object*)(l_Std_HashMap_keys___redArg___closed__9));
v_buckets_2065_ = lean_ctor_get(v_m_2055_, 1);
lean_inc_ref(v_buckets_2065_);
lean_dec_ref(v_m_2055_);
v___x_2066_ = lean_array_get_size(v_buckets_2065_);
v___x_2067_ = lean_nat_dec_lt(v___x_2056_, v___x_2066_);
if (v___x_2067_ == 0)
{
lean_dec_ref(v_buckets_2065_);
lean_dec_ref(v_f_2054_);
lean_dec_ref(v_x_2053_);
lean_dec_ref(v_x_2052_);
return v___x_2057_;
}
else
{
lean_object* v___f_2068_; lean_object* v___f_2069_; size_t v___x_2070_; size_t v___x_2071_; lean_object* v___x_2072_; lean_object* v_fst_2073_; lean_object* v_snd_2074_; lean_object* v___x_2076_; uint8_t v_isShared_2077_; uint8_t v_isSharedCheck_2081_; 
v___f_2068_ = lean_alloc_closure((void*)(l_Std_HashMap_partition___redArg___lam__0), 6, 3);
lean_closure_set(v___f_2068_, 0, v_f_2054_);
lean_closure_set(v___f_2068_, 1, v_x_2052_);
lean_closure_set(v___f_2068_, 2, v_x_2053_);
v___f_2069_ = lean_alloc_closure((void*)(l_Std_HashMap_partition___redArg___lam__1), 9, 7);
lean_closure_set(v___f_2069_, 0, v___x_2063_);
lean_closure_set(v___f_2069_, 1, v___f_2058_);
lean_closure_set(v___f_2069_, 2, v___f_2059_);
lean_closure_set(v___f_2069_, 3, v___f_2060_);
lean_closure_set(v___f_2069_, 4, v___f_2061_);
lean_closure_set(v___f_2069_, 5, v___f_2062_);
lean_closure_set(v___f_2069_, 6, v___f_2068_);
v___x_2070_ = ((size_t)0ULL);
v___x_2071_ = lean_usize_of_nat(v___x_2066_);
v___x_2072_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_2064_, v___f_2069_, v_buckets_2065_, v___x_2070_, v___x_2071_, v___x_2057_);
v_fst_2073_ = lean_ctor_get(v___x_2072_, 0);
v_snd_2074_ = lean_ctor_get(v___x_2072_, 1);
v_isSharedCheck_2081_ = !lean_is_exclusive(v___x_2072_);
if (v_isSharedCheck_2081_ == 0)
{
v___x_2076_ = v___x_2072_;
v_isShared_2077_ = v_isSharedCheck_2081_;
goto v_resetjp_2075_;
}
else
{
lean_inc(v_snd_2074_);
lean_inc(v_fst_2073_);
lean_dec(v___x_2072_);
v___x_2076_ = lean_box(0);
v_isShared_2077_ = v_isSharedCheck_2081_;
goto v_resetjp_2075_;
}
v_resetjp_2075_:
{
lean_object* v___x_2079_; 
if (v_isShared_2077_ == 0)
{
v___x_2079_ = v___x_2076_;
goto v_reusejp_2078_;
}
else
{
lean_object* v_reuseFailAlloc_2080_; 
v_reuseFailAlloc_2080_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2080_, 0, v_fst_2073_);
lean_ctor_set(v_reuseFailAlloc_2080_, 1, v_snd_2074_);
v___x_2079_ = v_reuseFailAlloc_2080_;
goto v_reusejp_2078_;
}
v_reusejp_2078_:
{
return v___x_2079_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_partition(lean_object* v_00_u03b1_2082_, lean_object* v_00_u03b2_2083_, lean_object* v_x_2084_, lean_object* v_x_2085_, lean_object* v_f_2086_, lean_object* v_m_2087_){
_start:
{
lean_object* v___x_2088_; lean_object* v___x_2089_; lean_object* v___f_2090_; lean_object* v___f_2091_; lean_object* v___f_2092_; lean_object* v___f_2093_; lean_object* v___f_2094_; lean_object* v___x_2095_; lean_object* v___x_2096_; lean_object* v_buckets_2097_; lean_object* v___x_2098_; uint8_t v___x_2099_; 
v___x_2088_ = lean_unsigned_to_nat(0u);
v___x_2089_ = lean_obj_once(&l_Std_HashMap_partition___redArg___closed__0, &l_Std_HashMap_partition___redArg___closed__0_once, _init_l_Std_HashMap_partition___redArg___closed__0);
v___f_2090_ = ((lean_object*)(l_Std_HashMap_keys___redArg___closed__2));
v___f_2091_ = ((lean_object*)(l_Std_HashMap_keys___redArg___closed__3));
v___f_2092_ = ((lean_object*)(l_Std_HashMap_keys___redArg___closed__4));
v___f_2093_ = ((lean_object*)(l_Std_HashMap_keys___redArg___closed__5));
v___f_2094_ = ((lean_object*)(l_Std_HashMap_keys___redArg___closed__6));
v___x_2095_ = ((lean_object*)(l_Std_HashMap_keys___redArg___closed__7));
v___x_2096_ = ((lean_object*)(l_Std_HashMap_keys___redArg___closed__9));
v_buckets_2097_ = lean_ctor_get(v_m_2087_, 1);
lean_inc_ref(v_buckets_2097_);
lean_dec_ref(v_m_2087_);
v___x_2098_ = lean_array_get_size(v_buckets_2097_);
v___x_2099_ = lean_nat_dec_lt(v___x_2088_, v___x_2098_);
if (v___x_2099_ == 0)
{
lean_dec_ref(v_buckets_2097_);
lean_dec_ref(v_f_2086_);
lean_dec_ref(v_x_2085_);
lean_dec_ref(v_x_2084_);
return v___x_2089_;
}
else
{
lean_object* v___f_2100_; lean_object* v___f_2101_; size_t v___x_2102_; size_t v___x_2103_; lean_object* v___x_2104_; lean_object* v_fst_2105_; lean_object* v_snd_2106_; lean_object* v___x_2108_; uint8_t v_isShared_2109_; uint8_t v_isSharedCheck_2113_; 
v___f_2100_ = lean_alloc_closure((void*)(l_Std_HashMap_partition___redArg___lam__0), 6, 3);
lean_closure_set(v___f_2100_, 0, v_f_2086_);
lean_closure_set(v___f_2100_, 1, v_x_2084_);
lean_closure_set(v___f_2100_, 2, v_x_2085_);
v___f_2101_ = lean_alloc_closure((void*)(l_Std_HashMap_partition___redArg___lam__1), 9, 7);
lean_closure_set(v___f_2101_, 0, v___x_2095_);
lean_closure_set(v___f_2101_, 1, v___f_2090_);
lean_closure_set(v___f_2101_, 2, v___f_2091_);
lean_closure_set(v___f_2101_, 3, v___f_2092_);
lean_closure_set(v___f_2101_, 4, v___f_2093_);
lean_closure_set(v___f_2101_, 5, v___f_2094_);
lean_closure_set(v___f_2101_, 6, v___f_2100_);
v___x_2102_ = ((size_t)0ULL);
v___x_2103_ = lean_usize_of_nat(v___x_2098_);
v___x_2104_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_2096_, v___f_2101_, v_buckets_2097_, v___x_2102_, v___x_2103_, v___x_2089_);
v_fst_2105_ = lean_ctor_get(v___x_2104_, 0);
v_snd_2106_ = lean_ctor_get(v___x_2104_, 1);
v_isSharedCheck_2113_ = !lean_is_exclusive(v___x_2104_);
if (v_isSharedCheck_2113_ == 0)
{
v___x_2108_ = v___x_2104_;
v_isShared_2109_ = v_isSharedCheck_2113_;
goto v_resetjp_2107_;
}
else
{
lean_inc(v_snd_2106_);
lean_inc(v_fst_2105_);
lean_dec(v___x_2104_);
v___x_2108_ = lean_box(0);
v_isShared_2109_ = v_isSharedCheck_2113_;
goto v_resetjp_2107_;
}
v_resetjp_2107_:
{
lean_object* v___x_2111_; 
if (v_isShared_2109_ == 0)
{
v___x_2111_ = v___x_2108_;
goto v_reusejp_2110_;
}
else
{
lean_object* v_reuseFailAlloc_2112_; 
v_reuseFailAlloc_2112_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2112_, 0, v_fst_2105_);
lean_ctor_set(v_reuseFailAlloc_2112_, 1, v_snd_2106_);
v___x_2111_ = v_reuseFailAlloc_2112_;
goto v_reusejp_2110_;
}
v_reusejp_2110_:
{
return v___x_2111_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_values___redArg___lam__0(lean_object* v_a_2114_, lean_object* v_b_2115_, lean_object* v_d_2116_){
_start:
{
lean_object* v___x_2117_; 
v___x_2117_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2117_, 0, v_b_2115_);
lean_ctor_set(v___x_2117_, 1, v_d_2116_);
return v___x_2117_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_values___redArg___lam__0___boxed(lean_object* v_a_2118_, lean_object* v_b_2119_, lean_object* v_d_2120_){
_start:
{
lean_object* v_res_2121_; 
v_res_2121_ = l_Std_HashMap_values___redArg___lam__0(v_a_2118_, v_b_2119_, v_d_2120_);
lean_dec(v_a_2118_);
return v_res_2121_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_values___redArg(lean_object* v_m_2131_){
_start:
{
lean_object* v___x_2132_; lean_object* v_buckets_2133_; lean_object* v___x_2134_; lean_object* v___x_2135_; lean_object* v___x_2136_; uint8_t v___x_2137_; 
v___x_2132_ = ((lean_object*)(l_Std_HashMap_keys___redArg___closed__9));
v_buckets_2133_ = lean_ctor_get(v_m_2131_, 1);
lean_inc_ref(v_buckets_2133_);
lean_dec_ref(v_m_2131_);
v___x_2134_ = lean_box(0);
v___x_2135_ = lean_array_get_size(v_buckets_2133_);
v___x_2136_ = lean_unsigned_to_nat(0u);
v___x_2137_ = lean_nat_dec_lt(v___x_2136_, v___x_2135_);
if (v___x_2137_ == 0)
{
lean_dec_ref(v_buckets_2133_);
return v___x_2134_;
}
else
{
lean_object* v___f_2138_; size_t v___x_2139_; size_t v___x_2140_; lean_object* v___x_2141_; 
v___f_2138_ = ((lean_object*)(l_Std_HashMap_values___redArg___closed__1));
v___x_2139_ = lean_usize_of_nat(v___x_2135_);
v___x_2140_ = ((size_t)0ULL);
v___x_2141_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_2132_, v___f_2138_, v_buckets_2133_, v___x_2139_, v___x_2140_, v___x_2134_);
return v___x_2141_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_values(lean_object* v_00_u03b1_2142_, lean_object* v_00_u03b2_2143_, lean_object* v_x_2144_, lean_object* v_x_2145_, lean_object* v_m_2146_){
_start:
{
lean_object* v___x_2147_; lean_object* v_buckets_2148_; lean_object* v___x_2149_; lean_object* v___x_2150_; lean_object* v___x_2151_; uint8_t v___x_2152_; 
v___x_2147_ = ((lean_object*)(l_Std_HashMap_keys___redArg___closed__9));
v_buckets_2148_ = lean_ctor_get(v_m_2146_, 1);
lean_inc_ref(v_buckets_2148_);
lean_dec_ref(v_m_2146_);
v___x_2149_ = lean_box(0);
v___x_2150_ = lean_array_get_size(v_buckets_2148_);
v___x_2151_ = lean_unsigned_to_nat(0u);
v___x_2152_ = lean_nat_dec_lt(v___x_2151_, v___x_2150_);
if (v___x_2152_ == 0)
{
lean_dec_ref(v_buckets_2148_);
return v___x_2149_;
}
else
{
lean_object* v___f_2153_; size_t v___x_2154_; size_t v___x_2155_; lean_object* v___x_2156_; 
v___f_2153_ = ((lean_object*)(l_Std_HashMap_values___redArg___closed__1));
v___x_2154_ = lean_usize_of_nat(v___x_2150_);
v___x_2155_ = ((size_t)0ULL);
v___x_2156_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_2147_, v___f_2153_, v_buckets_2148_, v___x_2154_, v___x_2155_, v___x_2149_);
return v___x_2156_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_values___boxed(lean_object* v_00_u03b1_2157_, lean_object* v_00_u03b2_2158_, lean_object* v_x_2159_, lean_object* v_x_2160_, lean_object* v_m_2161_){
_start:
{
lean_object* v_res_2162_; 
v_res_2162_ = l_Std_HashMap_values(v_00_u03b1_2157_, v_00_u03b2_2158_, v_x_2159_, v_x_2160_, v_m_2161_);
lean_dec_ref(v_x_2160_);
lean_dec_ref(v_x_2159_);
return v_res_2162_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_valuesArray___redArg___lam__0(lean_object* v_x1_2163_, lean_object* v_x2_2164_, lean_object* v_x3_2165_){
_start:
{
lean_object* v___x_2166_; 
v___x_2166_ = lean_array_push(v_x1_2163_, v_x3_2165_);
return v___x_2166_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_valuesArray___redArg___lam__0___boxed(lean_object* v_x1_2167_, lean_object* v_x2_2168_, lean_object* v_x3_2169_){
_start:
{
lean_object* v_res_2170_; 
v_res_2170_ = l_Std_HashMap_valuesArray___redArg___lam__0(v_x1_2167_, v_x2_2168_, v_x3_2169_);
lean_dec(v_x2_2168_);
return v_res_2170_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_valuesArray___redArg(lean_object* v_m_2180_){
_start:
{
lean_object* v_size_2181_; lean_object* v_buckets_2182_; lean_object* v___x_2183_; lean_object* v___x_2184_; lean_object* v___x_2185_; lean_object* v___x_2186_; uint8_t v___x_2187_; 
v_size_2181_ = lean_ctor_get(v_m_2180_, 0);
lean_inc(v_size_2181_);
v_buckets_2182_ = lean_ctor_get(v_m_2180_, 1);
lean_inc_ref(v_buckets_2182_);
lean_dec_ref(v_m_2180_);
v___x_2183_ = lean_mk_empty_array_with_capacity(v_size_2181_);
lean_dec(v_size_2181_);
v___x_2184_ = ((lean_object*)(l_Std_HashMap_keys___redArg___closed__9));
v___x_2185_ = lean_unsigned_to_nat(0u);
v___x_2186_ = lean_array_get_size(v_buckets_2182_);
v___x_2187_ = lean_nat_dec_lt(v___x_2185_, v___x_2186_);
if (v___x_2187_ == 0)
{
lean_dec_ref(v_buckets_2182_);
return v___x_2183_;
}
else
{
lean_object* v___f_2188_; size_t v___x_2189_; size_t v___x_2190_; lean_object* v___x_2191_; 
v___f_2188_ = ((lean_object*)(l_Std_HashMap_valuesArray___redArg___closed__1));
v___x_2189_ = ((size_t)0ULL);
v___x_2190_ = lean_usize_of_nat(v___x_2186_);
v___x_2191_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_2184_, v___f_2188_, v_buckets_2182_, v___x_2189_, v___x_2190_, v___x_2183_);
return v___x_2191_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_valuesArray(lean_object* v_00_u03b1_2192_, lean_object* v_00_u03b2_2193_, lean_object* v_x_2194_, lean_object* v_x_2195_, lean_object* v_m_2196_){
_start:
{
lean_object* v_size_2197_; lean_object* v_buckets_2198_; lean_object* v___x_2199_; lean_object* v___x_2200_; lean_object* v___x_2201_; lean_object* v___x_2202_; uint8_t v___x_2203_; 
v_size_2197_ = lean_ctor_get(v_m_2196_, 0);
lean_inc(v_size_2197_);
v_buckets_2198_ = lean_ctor_get(v_m_2196_, 1);
lean_inc_ref(v_buckets_2198_);
lean_dec_ref(v_m_2196_);
v___x_2199_ = lean_mk_empty_array_with_capacity(v_size_2197_);
lean_dec(v_size_2197_);
v___x_2200_ = ((lean_object*)(l_Std_HashMap_keys___redArg___closed__9));
v___x_2201_ = lean_unsigned_to_nat(0u);
v___x_2202_ = lean_array_get_size(v_buckets_2198_);
v___x_2203_ = lean_nat_dec_lt(v___x_2201_, v___x_2202_);
if (v___x_2203_ == 0)
{
lean_dec_ref(v_buckets_2198_);
return v___x_2199_;
}
else
{
lean_object* v___f_2204_; size_t v___x_2205_; size_t v___x_2206_; lean_object* v___x_2207_; 
v___f_2204_ = ((lean_object*)(l_Std_HashMap_valuesArray___redArg___closed__1));
v___x_2205_ = ((size_t)0ULL);
v___x_2206_ = lean_usize_of_nat(v___x_2202_);
v___x_2207_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_2200_, v___f_2204_, v_buckets_2198_, v___x_2205_, v___x_2206_, v___x_2199_);
return v___x_2207_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_valuesArray___boxed(lean_object* v_00_u03b1_2208_, lean_object* v_00_u03b2_2209_, lean_object* v_x_2210_, lean_object* v_x_2211_, lean_object* v_m_2212_){
_start:
{
lean_object* v_res_2213_; 
v_res_2213_ = l_Std_HashMap_valuesArray(v_00_u03b1_2208_, v_00_u03b2_2209_, v_x_2210_, v_x_2211_, v_m_2212_);
lean_dec_ref(v_x_2211_);
lean_dec_ref(v_x_2210_);
return v_res_2213_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_unitOfArray___redArg(lean_object* v_inst_2214_, lean_object* v_inst_2215_, lean_object* v_l_2216_){
_start:
{
lean_object* v___f_2217_; lean_object* v___x_2218_; lean_object* v___x_2219_; 
v___f_2217_ = ((lean_object*)(l_Std_HashMap_ofArray___redArg___closed__1));
v___x_2218_ = lean_obj_once(&l_Std_HashMap_instEmptyCollection___redArg___closed__1, &l_Std_HashMap_instEmptyCollection___redArg___closed__1_once, _init_l_Std_HashMap_instEmptyCollection___redArg___closed__1);
v___x_2219_ = l_Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___redArg(v___f_2217_, v_inst_2214_, v_inst_2215_, v___x_2218_, v_l_2216_);
return v___x_2219_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_unitOfArray(lean_object* v_00_u03b1_2220_, lean_object* v_inst_2221_, lean_object* v_inst_2222_, lean_object* v_l_2223_){
_start:
{
lean_object* v___f_2224_; lean_object* v___x_2225_; lean_object* v___x_2226_; 
v___f_2224_ = ((lean_object*)(l_Std_HashMap_ofArray___redArg___closed__1));
v___x_2225_ = lean_obj_once(&l_Std_HashMap_instEmptyCollection___redArg___closed__1, &l_Std_HashMap_instEmptyCollection___redArg___closed__1_once, _init_l_Std_HashMap_instEmptyCollection___redArg___closed__1);
v___x_2226_ = l_Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___redArg(v___f_2224_, v_inst_2221_, v_inst_2222_, v___x_2225_, v_l_2223_);
return v___x_2226_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Internal_numBuckets___redArg(lean_object* v_m_2227_){
_start:
{
lean_object* v___x_2228_; 
v___x_2228_ = l_Std_DHashMap_Raw_Internal_numBuckets___redArg(v_m_2227_);
return v___x_2228_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Internal_numBuckets___redArg___boxed(lean_object* v_m_2229_){
_start:
{
lean_object* v_res_2230_; 
v_res_2230_ = l_Std_HashMap_Internal_numBuckets___redArg(v_m_2229_);
lean_dec_ref(v_m_2229_);
return v_res_2230_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Internal_numBuckets(lean_object* v_00_u03b1_2231_, lean_object* v_00_u03b2_2232_, lean_object* v_x_2233_, lean_object* v_x_2234_, lean_object* v_m_2235_){
_start:
{
lean_object* v___x_2236_; 
v___x_2236_ = l_Std_DHashMap_Raw_Internal_numBuckets___redArg(v_m_2235_);
return v___x_2236_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Internal_numBuckets___boxed(lean_object* v_00_u03b1_2237_, lean_object* v_00_u03b2_2238_, lean_object* v_x_2239_, lean_object* v_x_2240_, lean_object* v_m_2241_){
_start:
{
lean_object* v_res_2242_; 
v_res_2242_ = l_Std_HashMap_Internal_numBuckets(v_00_u03b1_2237_, v_00_u03b2_2238_, v_x_2239_, v_x_2240_, v_m_2241_);
lean_dec_ref(v_m_2241_);
lean_dec_ref(v_x_2240_);
lean_dec_ref(v_x_2239_);
return v_res_2242_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_instRepr___redArg___lam__2(lean_object* v___x_2246_, lean_object* v___f_2247_, lean_object* v_m_2248_, lean_object* v_prec_2249_){
_start:
{
lean_object* v___f_2250_; lean_object* v___f_2251_; lean_object* v___f_2252_; lean_object* v___f_2253_; lean_object* v___f_2254_; lean_object* v___x_2255_; lean_object* v___x_2256_; lean_object* v_buckets_2257_; lean_object* v___x_2259_; uint8_t v_isShared_2260_; uint8_t v_isSharedCheck_2277_; 
v___f_2250_ = ((lean_object*)(l_Std_HashMap_keys___redArg___closed__2));
v___f_2251_ = ((lean_object*)(l_Std_HashMap_keys___redArg___closed__3));
v___f_2252_ = ((lean_object*)(l_Std_HashMap_keys___redArg___closed__4));
v___f_2253_ = ((lean_object*)(l_Std_HashMap_keys___redArg___closed__5));
v___f_2254_ = ((lean_object*)(l_Std_HashMap_keys___redArg___closed__6));
v___x_2255_ = ((lean_object*)(l_Std_HashMap_keys___redArg___closed__7));
v___x_2256_ = ((lean_object*)(l_Std_HashMap_keys___redArg___closed__9));
v_buckets_2257_ = lean_ctor_get(v_m_2248_, 1);
v_isSharedCheck_2277_ = !lean_is_exclusive(v_m_2248_);
if (v_isSharedCheck_2277_ == 0)
{
lean_object* v_unused_2278_; 
v_unused_2278_ = lean_ctor_get(v_m_2248_, 0);
lean_dec(v_unused_2278_);
v___x_2259_ = v_m_2248_;
v_isShared_2260_ = v_isSharedCheck_2277_;
goto v_resetjp_2258_;
}
else
{
lean_inc(v_buckets_2257_);
lean_dec(v_m_2248_);
v___x_2259_ = lean_box(0);
v_isShared_2260_ = v_isSharedCheck_2277_;
goto v_resetjp_2258_;
}
v_resetjp_2258_:
{
lean_object* v___x_2261_; lean_object* v___y_2263_; lean_object* v___x_2269_; lean_object* v___x_2270_; lean_object* v___x_2271_; uint8_t v___x_2272_; 
v___x_2261_ = ((lean_object*)(l_Std_HashMap_instRepr___redArg___lam__2___closed__1));
v___x_2269_ = lean_box(0);
v___x_2270_ = lean_array_get_size(v_buckets_2257_);
v___x_2271_ = lean_unsigned_to_nat(0u);
v___x_2272_ = lean_nat_dec_lt(v___x_2271_, v___x_2270_);
if (v___x_2272_ == 0)
{
lean_dec_ref(v_buckets_2257_);
lean_dec_ref(v___f_2247_);
v___y_2263_ = v___x_2269_;
goto v___jp_2262_;
}
else
{
lean_object* v___f_2273_; size_t v___x_2274_; size_t v___x_2275_; lean_object* v___x_2276_; 
v___f_2273_ = lean_alloc_closure((void*)(l_Std_HashMap_toList___redArg___lam__1___boxed), 9, 7);
lean_closure_set(v___f_2273_, 0, v___x_2255_);
lean_closure_set(v___f_2273_, 1, v___f_2250_);
lean_closure_set(v___f_2273_, 2, v___f_2251_);
lean_closure_set(v___f_2273_, 3, v___f_2252_);
lean_closure_set(v___f_2273_, 4, v___f_2253_);
lean_closure_set(v___f_2273_, 5, v___f_2254_);
lean_closure_set(v___f_2273_, 6, v___f_2247_);
v___x_2274_ = lean_usize_of_nat(v___x_2270_);
v___x_2275_ = ((size_t)0ULL);
v___x_2276_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_2256_, v___f_2273_, v_buckets_2257_, v___x_2274_, v___x_2275_, v___x_2269_);
v___y_2263_ = v___x_2276_;
goto v___jp_2262_;
}
v___jp_2262_:
{
lean_object* v___x_2264_; lean_object* v___x_2266_; 
v___x_2264_ = l_List_repr___redArg(v___x_2246_, v___y_2263_);
if (v_isShared_2260_ == 0)
{
lean_ctor_set_tag(v___x_2259_, 5);
lean_ctor_set(v___x_2259_, 1, v___x_2264_);
lean_ctor_set(v___x_2259_, 0, v___x_2261_);
v___x_2266_ = v___x_2259_;
goto v_reusejp_2265_;
}
else
{
lean_object* v_reuseFailAlloc_2268_; 
v_reuseFailAlloc_2268_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2268_, 0, v___x_2261_);
lean_ctor_set(v_reuseFailAlloc_2268_, 1, v___x_2264_);
v___x_2266_ = v_reuseFailAlloc_2268_;
goto v_reusejp_2265_;
}
v_reusejp_2265_:
{
lean_object* v___x_2267_; 
v___x_2267_ = l_Repr_addAppParen(v___x_2266_, v_prec_2249_);
return v___x_2267_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_instRepr___redArg___lam__2___boxed(lean_object* v___x_2279_, lean_object* v___f_2280_, lean_object* v_m_2281_, lean_object* v_prec_2282_){
_start:
{
lean_object* v_res_2283_; 
v_res_2283_ = l_Std_HashMap_instRepr___redArg___lam__2(v___x_2279_, v___f_2280_, v_m_2281_, v_prec_2282_);
lean_dec(v_prec_2282_);
return v_res_2283_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_instRepr___redArg(lean_object* v_inst_2284_, lean_object* v_inst_2285_){
_start:
{
lean_object* v___f_2286_; lean_object* v___f_2287_; lean_object* v___x_2288_; lean_object* v___f_2289_; 
v___f_2286_ = ((lean_object*)(l_Std_HashMap_toList___redArg___closed__0));
v___f_2287_ = lean_alloc_closure((void*)(l_instReprTupleOfRepr___redArg___lam__0), 3, 1);
lean_closure_set(v___f_2287_, 0, v_inst_2285_);
v___x_2288_ = lean_alloc_closure((void*)(l_Prod_repr___boxed), 6, 4);
lean_closure_set(v___x_2288_, 0, lean_box(0));
lean_closure_set(v___x_2288_, 1, lean_box(0));
lean_closure_set(v___x_2288_, 2, v_inst_2284_);
lean_closure_set(v___x_2288_, 3, v___f_2287_);
v___f_2289_ = lean_alloc_closure((void*)(l_Std_HashMap_instRepr___redArg___lam__2___boxed), 4, 2);
lean_closure_set(v___f_2289_, 0, v___x_2288_);
lean_closure_set(v___f_2289_, 1, v___f_2286_);
return v___f_2289_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_instRepr(lean_object* v_00_u03b1_2290_, lean_object* v_00_u03b2_2291_, lean_object* v_inst_2292_, lean_object* v_inst_2293_, lean_object* v_inst_2294_, lean_object* v_inst_2295_){
_start:
{
lean_object* v___x_2296_; 
v___x_2296_ = l_Std_HashMap_instRepr___redArg(v_inst_2294_, v_inst_2295_);
return v___x_2296_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_instRepr___boxed(lean_object* v_00_u03b1_2297_, lean_object* v_00_u03b2_2298_, lean_object* v_inst_2299_, lean_object* v_inst_2300_, lean_object* v_inst_2301_, lean_object* v_inst_2302_){
_start:
{
lean_object* v_res_2303_; 
v_res_2303_ = l_Std_HashMap_instRepr(v_00_u03b1_2297_, v_00_u03b2_2298_, v_inst_2299_, v_inst_2300_, v_inst_2301_, v_inst_2302_);
lean_dec_ref(v_inst_2300_);
lean_dec_ref(v_inst_2299_);
return v_res_2303_;
}
}
LEAN_EXPORT lean_object* l_Array_groupByKey___redArg___lam__0(lean_object* v_a_2306_, lean_object* v_x_2307_){
_start:
{
lean_object* v___y_2309_; 
if (lean_obj_tag(v_x_2307_) == 0)
{
lean_object* v___x_2312_; 
v___x_2312_ = ((lean_object*)(l_Array_groupByKey___redArg___lam__0___closed__0));
v___y_2309_ = v___x_2312_;
goto v___jp_2308_;
}
else
{
lean_object* v_val_2313_; 
v_val_2313_ = lean_ctor_get(v_x_2307_, 0);
lean_inc(v_val_2313_);
lean_dec_ref_known(v_x_2307_, 1);
v___y_2309_ = v_val_2313_;
goto v___jp_2308_;
}
v___jp_2308_:
{
lean_object* v___x_2310_; lean_object* v___x_2311_; 
v___x_2310_ = lean_array_push(v___y_2309_, v_a_2306_);
v___x_2311_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2311_, 0, v___x_2310_);
return v___x_2311_;
}
}
}
LEAN_EXPORT lean_object* l_Array_groupByKey___redArg___lam__1(lean_object* v_key_2314_, lean_object* v_inst_2315_, lean_object* v_inst_2316_, lean_object* v_a_2317_, lean_object* v_x_2318_, lean_object* v___y_2319_){
_start:
{
lean_object* v___f_2320_; lean_object* v___x_2321_; lean_object* v___x_2322_; lean_object* v___x_2323_; 
lean_inc(v_a_2317_);
v___f_2320_ = lean_alloc_closure((void*)(l_Array_groupByKey___redArg___lam__0), 2, 1);
lean_closure_set(v___f_2320_, 0, v_a_2317_);
v___x_2321_ = lean_apply_1(v_key_2314_, v_a_2317_);
v___x_2322_ = l_Std_DHashMap_Internal_Raw_u2080_Const_alter___redArg(v_inst_2315_, v_inst_2316_, v___y_2319_, v___x_2321_, v___f_2320_);
v___x_2323_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2323_, 0, v___x_2322_);
return v___x_2323_;
}
}
LEAN_EXPORT lean_object* l_Array_groupByKey___redArg(lean_object* v_inst_2324_, lean_object* v_inst_2325_, lean_object* v_key_2326_, lean_object* v_xs_2327_){
_start:
{
lean_object* v___f_2328_; lean_object* v___x_2329_; lean_object* v_groups_2330_; size_t v_sz_2331_; size_t v___x_2332_; lean_object* v___x_2333_; 
v___f_2328_ = lean_alloc_closure((void*)(l_Array_groupByKey___redArg___lam__1), 6, 3);
lean_closure_set(v___f_2328_, 0, v_key_2326_);
lean_closure_set(v___f_2328_, 1, v_inst_2324_);
lean_closure_set(v___f_2328_, 2, v_inst_2325_);
v___x_2329_ = ((lean_object*)(l_Std_HashMap_keys___redArg___closed__9));
v_groups_2330_ = lean_obj_once(&l_Std_HashMap_instEmptyCollection___redArg___closed__1, &l_Std_HashMap_instEmptyCollection___redArg___closed__1_once, _init_l_Std_HashMap_instEmptyCollection___redArg___closed__1);
v_sz_2331_ = lean_array_size(v_xs_2327_);
v___x_2332_ = ((size_t)0ULL);
v___x_2333_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_2329_, v_xs_2327_, v___f_2328_, v_sz_2331_, v___x_2332_, v_groups_2330_);
return v___x_2333_;
}
}
LEAN_EXPORT lean_object* l_Array_groupByKey(lean_object* v_00_u03b1_2334_, lean_object* v_00_u03b2_2335_, lean_object* v_inst_2336_, lean_object* v_inst_2337_, lean_object* v_key_2338_, lean_object* v_xs_2339_){
_start:
{
lean_object* v___x_2340_; 
v___x_2340_ = l_Array_groupByKey___redArg(v_inst_2336_, v_inst_2337_, v_key_2338_, v_xs_2339_);
return v___x_2340_;
}
}
LEAN_EXPORT lean_object* l_List_groupByKey___redArg___lam__0(lean_object* v_x_2341_, lean_object* v_v_2342_){
_start:
{
lean_object* v___y_2344_; 
if (lean_obj_tag(v_v_2342_) == 0)
{
lean_object* v___x_2347_; 
v___x_2347_ = lean_box(0);
v___y_2344_ = v___x_2347_;
goto v___jp_2343_;
}
else
{
lean_object* v_val_2348_; 
v_val_2348_ = lean_ctor_get(v_v_2342_, 0);
lean_inc(v_val_2348_);
lean_dec_ref_known(v_v_2342_, 1);
v___y_2344_ = v_val_2348_;
goto v___jp_2343_;
}
v___jp_2343_:
{
lean_object* v___x_2345_; lean_object* v___x_2346_; 
v___x_2345_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2345_, 0, v_x_2341_);
lean_ctor_set(v___x_2345_, 1, v___y_2344_);
v___x_2346_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2346_, 0, v___x_2345_);
return v___x_2346_;
}
}
}
LEAN_EXPORT lean_object* l_List_groupByKey___redArg___lam__1(lean_object* v_key_2349_, lean_object* v_inst_2350_, lean_object* v_inst_2351_, lean_object* v_x_2352_, lean_object* v_acc_2353_){
_start:
{
lean_object* v___f_2354_; lean_object* v___x_2355_; lean_object* v___x_2356_; 
lean_inc(v_x_2352_);
v___f_2354_ = lean_alloc_closure((void*)(l_List_groupByKey___redArg___lam__0), 2, 1);
lean_closure_set(v___f_2354_, 0, v_x_2352_);
v___x_2355_ = lean_apply_1(v_key_2349_, v_x_2352_);
v___x_2356_ = l_Std_DHashMap_Internal_Raw_u2080_Const_alter___redArg(v_inst_2350_, v_inst_2351_, v_acc_2353_, v___x_2355_, v___f_2354_);
return v___x_2356_;
}
}
LEAN_EXPORT lean_object* l_List_groupByKey___redArg(lean_object* v_inst_2357_, lean_object* v_inst_2358_, lean_object* v_key_2359_, lean_object* v_xs_2360_){
_start:
{
lean_object* v___f_2361_; lean_object* v___x_2362_; lean_object* v___x_2363_; 
v___f_2361_ = lean_alloc_closure((void*)(l_List_groupByKey___redArg___lam__1), 5, 3);
lean_closure_set(v___f_2361_, 0, v_key_2359_);
lean_closure_set(v___f_2361_, 1, v_inst_2357_);
lean_closure_set(v___f_2361_, 2, v_inst_2358_);
v___x_2362_ = lean_obj_once(&l_Std_HashMap_instEmptyCollection___redArg___closed__1, &l_Std_HashMap_instEmptyCollection___redArg___closed__1_once, _init_l_Std_HashMap_instEmptyCollection___redArg___closed__1);
v___x_2363_ = l_List_foldrTR___redArg(v___f_2361_, v___x_2362_, v_xs_2360_);
return v___x_2363_;
}
}
LEAN_EXPORT lean_object* l_List_groupByKey(lean_object* v_00_u03b1_2364_, lean_object* v_00_u03b2_2365_, lean_object* v_inst_2366_, lean_object* v_inst_2367_, lean_object* v_key_2368_, lean_object* v_xs_2369_){
_start:
{
lean_object* v___x_2370_; 
v___x_2370_ = l_List_groupByKey___redArg(v_inst_2366_, v_inst_2367_, v_key_2368_, v_xs_2369_);
return v___x_2370_;
}
}
lean_object* runtime_initialize_Std_Data_DHashMap_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_List_Impl(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Data_HashMap_Basic(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Std_Data_DHashMap_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_List_Impl(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Data_HashMap_Basic(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Data_DHashMap_Basic(uint8_t builtin);
lean_object* initialize_Init_Data_List_Impl(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Data_HashMap_Basic(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Std_Data_DHashMap_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_List_Impl(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Data_HashMap_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Data_HashMap_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Data_HashMap_Basic(builtin);
}
#ifdef __cplusplus
}
#endif
