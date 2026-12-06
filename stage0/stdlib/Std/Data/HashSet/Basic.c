// Lean compiler output
// Module: Std.Data.HashSet.Basic
// Imports: public import Std.Data.HashMap.Basic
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
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Array_instForIn_x27InferInstanceMembershipOfMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_instForInOfForIn_x27___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_getKeyD___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
lean_object* l_Nat_nextPowerOfTwo(lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_getKey_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_getKey___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Std_DHashMap_Internal_AssocList_foldrM___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_getKey_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Raw_Internal_numBuckets___redArg(lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_filter___redArg(lean_object*, lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t l_Std_DHashMap_Internal_AssocList_contains___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___redArg(lean_object*, lean_object*);
lean_object* l_instDecidableEqPUnit___boxed(lean_object*, lean_object*);
lean_object* l_instBEqOfDecidableEq___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
uint8_t l_Std_DHashMap_Internal_Raw_u2080_Const_beq___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Syntax_isOfKind(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getArg(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
uint8_t l_Lean_Syntax_matchesNull(lean_object*, lean_object*);
lean_object* l_Lean_replaceRef(lean_object*, lean_object*);
lean_object* l_Lean_SourceInfo_fromRef(lean_object*, uint8_t);
lean_object* l_Lean_Syntax_node3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_mark_linear(lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_inter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_List_instForIn_x27InferInstanceMembershipOfMonad___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Raw_instForInSigmaOfMonad___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_eraseManyEntries___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_List_repr___redArg(lean_object*, lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertMany___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_String_toRawSubstring_x27(lean_object*);
lean_object* l_Lean_addMacroScope(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_emptyWithCapacity___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_emptyWithCapacity___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_emptyWithCapacity(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_emptyWithCapacity___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Std_HashSet_instEmptyCollection___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_HashSet_instEmptyCollection___redArg___closed__0;
static lean_once_cell_t l_Std_HashSet_instEmptyCollection___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_HashSet_instEmptyCollection___redArg___closed__1;
LEAN_EXPORT lean_object* l_Std_HashSet_instEmptyCollection___redArg();
LEAN_EXPORT lean_object* l_Std_HashSet_instEmptyCollection___redArg___boxed(lean_object*);
static lean_once_cell_t l_Std_HashSet_instEmptyCollection___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_HashSet_instEmptyCollection___closed__0;
LEAN_EXPORT lean_object* l_Std_HashSet_instEmptyCollection(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_instEmptyCollection___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_instInhabited___redArg();
LEAN_EXPORT lean_object* l_Std_HashSet_instInhabited___redArg___boxed(lean_object*);
static lean_once_cell_t l_Std_HashSet_instInhabited___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_HashSet_instInhabited___closed__0;
LEAN_EXPORT lean_object* l_Std_HashSet_instInhabited(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_instInhabited___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_markLinear___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_markLinear(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_markLinear___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_HashSet_term___x7em___00__closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Std"};
static const lean_object* l_Std_HashSet_term___x7em___00__closed__0 = (const lean_object*)&l_Std_HashSet_term___x7em___00__closed__0_value;
static const lean_string_object l_Std_HashSet_term___x7em___00__closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "HashSet"};
static const lean_object* l_Std_HashSet_term___x7em___00__closed__1 = (const lean_object*)&l_Std_HashSet_term___x7em___00__closed__1_value;
static const lean_string_object l_Std_HashSet_term___x7em___00__closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "term_~m_"};
static const lean_object* l_Std_HashSet_term___x7em___00__closed__2 = (const lean_object*)&l_Std_HashSet_term___x7em___00__closed__2_value;
static const lean_ctor_object l_Std_HashSet_term___x7em___00__closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_HashSet_term___x7em___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(48, 144, 193, 124, 159, 137, 91, 218)}};
static const lean_ctor_object l_Std_HashSet_term___x7em___00__closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_HashSet_term___x7em___00__closed__3_value_aux_0),((lean_object*)&l_Std_HashSet_term___x7em___00__closed__1_value),LEAN_SCALAR_PTR_LITERAL(93, 195, 212, 176, 236, 184, 63, 58)}};
static const lean_ctor_object l_Std_HashSet_term___x7em___00__closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_HashSet_term___x7em___00__closed__3_value_aux_1),((lean_object*)&l_Std_HashSet_term___x7em___00__closed__2_value),LEAN_SCALAR_PTR_LITERAL(31, 188, 56, 164, 219, 178, 234, 183)}};
static const lean_object* l_Std_HashSet_term___x7em___00__closed__3 = (const lean_object*)&l_Std_HashSet_term___x7em___00__closed__3_value;
static const lean_string_object l_Std_HashSet_term___x7em___00__closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "andthen"};
static const lean_object* l_Std_HashSet_term___x7em___00__closed__4 = (const lean_object*)&l_Std_HashSet_term___x7em___00__closed__4_value;
static const lean_ctor_object l_Std_HashSet_term___x7em___00__closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_HashSet_term___x7em___00__closed__4_value),LEAN_SCALAR_PTR_LITERAL(40, 255, 78, 30, 143, 119, 117, 174)}};
static const lean_object* l_Std_HashSet_term___x7em___00__closed__5 = (const lean_object*)&l_Std_HashSet_term___x7em___00__closed__5_value;
static const lean_string_object l_Std_HashSet_term___x7em___00__closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " ~m "};
static const lean_object* l_Std_HashSet_term___x7em___00__closed__6 = (const lean_object*)&l_Std_HashSet_term___x7em___00__closed__6_value;
static const lean_ctor_object l_Std_HashSet_term___x7em___00__closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 5}, .m_objs = {((lean_object*)&l_Std_HashSet_term___x7em___00__closed__6_value)}};
static const lean_object* l_Std_HashSet_term___x7em___00__closed__7 = (const lean_object*)&l_Std_HashSet_term___x7em___00__closed__7_value;
static const lean_string_object l_Std_HashSet_term___x7em___00__closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "term"};
static const lean_object* l_Std_HashSet_term___x7em___00__closed__8 = (const lean_object*)&l_Std_HashSet_term___x7em___00__closed__8_value;
static const lean_ctor_object l_Std_HashSet_term___x7em___00__closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_HashSet_term___x7em___00__closed__8_value),LEAN_SCALAR_PTR_LITERAL(187, 230, 181, 162, 253, 146, 122, 119)}};
static const lean_object* l_Std_HashSet_term___x7em___00__closed__9 = (const lean_object*)&l_Std_HashSet_term___x7em___00__closed__9_value;
static const lean_ctor_object l_Std_HashSet_term___x7em___00__closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 7}, .m_objs = {((lean_object*)&l_Std_HashSet_term___x7em___00__closed__9_value),((lean_object*)(((size_t)(51) << 1) | 1))}};
static const lean_object* l_Std_HashSet_term___x7em___00__closed__10 = (const lean_object*)&l_Std_HashSet_term___x7em___00__closed__10_value;
static const lean_ctor_object l_Std_HashSet_term___x7em___00__closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&l_Std_HashSet_term___x7em___00__closed__5_value),((lean_object*)&l_Std_HashSet_term___x7em___00__closed__7_value),((lean_object*)&l_Std_HashSet_term___x7em___00__closed__10_value)}};
static const lean_object* l_Std_HashSet_term___x7em___00__closed__11 = (const lean_object*)&l_Std_HashSet_term___x7em___00__closed__11_value;
static const lean_ctor_object l_Std_HashSet_term___x7em___00__closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 4}, .m_objs = {((lean_object*)&l_Std_HashSet_term___x7em___00__closed__3_value),((lean_object*)(((size_t)(50) << 1) | 1)),((lean_object*)(((size_t)(50) << 1) | 1)),((lean_object*)&l_Std_HashSet_term___x7em___00__closed__11_value)}};
static const lean_object* l_Std_HashSet_term___x7em___00__closed__12 = (const lean_object*)&l_Std_HashSet_term___x7em___00__closed__12_value;
LEAN_EXPORT const lean_object* l_Std_HashSet_term___x7em__ = (const lean_object*)&l_Std_HashSet_term___x7em___00__closed__12_value;
static const lean_string_object l_Std_HashSet___aux__Std__Data__HashSet__Basic______macroRules__Std__HashSet__term___x7em____1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_Std_HashSet___aux__Std__Data__HashSet__Basic______macroRules__Std__HashSet__term___x7em____1___closed__0 = (const lean_object*)&l_Std_HashSet___aux__Std__Data__HashSet__Basic______macroRules__Std__HashSet__term___x7em____1___closed__0_value;
static const lean_string_object l_Std_HashSet___aux__Std__Data__HashSet__Basic______macroRules__Std__HashSet__term___x7em____1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l_Std_HashSet___aux__Std__Data__HashSet__Basic______macroRules__Std__HashSet__term___x7em____1___closed__1 = (const lean_object*)&l_Std_HashSet___aux__Std__Data__HashSet__Basic______macroRules__Std__HashSet__term___x7em____1___closed__1_value;
static const lean_string_object l_Std_HashSet___aux__Std__Data__HashSet__Basic______macroRules__Std__HashSet__term___x7em____1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Term"};
static const lean_object* l_Std_HashSet___aux__Std__Data__HashSet__Basic______macroRules__Std__HashSet__term___x7em____1___closed__2 = (const lean_object*)&l_Std_HashSet___aux__Std__Data__HashSet__Basic______macroRules__Std__HashSet__term___x7em____1___closed__2_value;
static const lean_string_object l_Std_HashSet___aux__Std__Data__HashSet__Basic______macroRules__Std__HashSet__term___x7em____1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "app"};
static const lean_object* l_Std_HashSet___aux__Std__Data__HashSet__Basic______macroRules__Std__HashSet__term___x7em____1___closed__3 = (const lean_object*)&l_Std_HashSet___aux__Std__Data__HashSet__Basic______macroRules__Std__HashSet__term___x7em____1___closed__3_value;
static const lean_ctor_object l_Std_HashSet___aux__Std__Data__HashSet__Basic______macroRules__Std__HashSet__term___x7em____1___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_HashSet___aux__Std__Data__HashSet__Basic______macroRules__Std__HashSet__term___x7em____1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Std_HashSet___aux__Std__Data__HashSet__Basic______macroRules__Std__HashSet__term___x7em____1___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_HashSet___aux__Std__Data__HashSet__Basic______macroRules__Std__HashSet__term___x7em____1___closed__4_value_aux_0),((lean_object*)&l_Std_HashSet___aux__Std__Data__HashSet__Basic______macroRules__Std__HashSet__term___x7em____1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Std_HashSet___aux__Std__Data__HashSet__Basic______macroRules__Std__HashSet__term___x7em____1___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_HashSet___aux__Std__Data__HashSet__Basic______macroRules__Std__HashSet__term___x7em____1___closed__4_value_aux_1),((lean_object*)&l_Std_HashSet___aux__Std__Data__HashSet__Basic______macroRules__Std__HashSet__term___x7em____1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Std_HashSet___aux__Std__Data__HashSet__Basic______macroRules__Std__HashSet__term___x7em____1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_HashSet___aux__Std__Data__HashSet__Basic______macroRules__Std__HashSet__term___x7em____1___closed__4_value_aux_2),((lean_object*)&l_Std_HashSet___aux__Std__Data__HashSet__Basic______macroRules__Std__HashSet__term___x7em____1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(69, 118, 10, 41, 220, 156, 243, 179)}};
static const lean_object* l_Std_HashSet___aux__Std__Data__HashSet__Basic______macroRules__Std__HashSet__term___x7em____1___closed__4 = (const lean_object*)&l_Std_HashSet___aux__Std__Data__HashSet__Basic______macroRules__Std__HashSet__term___x7em____1___closed__4_value;
static const lean_string_object l_Std_HashSet___aux__Std__Data__HashSet__Basic______macroRules__Std__HashSet__term___x7em____1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Equiv"};
static const lean_object* l_Std_HashSet___aux__Std__Data__HashSet__Basic______macroRules__Std__HashSet__term___x7em____1___closed__5 = (const lean_object*)&l_Std_HashSet___aux__Std__Data__HashSet__Basic______macroRules__Std__HashSet__term___x7em____1___closed__5_value;
static lean_once_cell_t l_Std_HashSet___aux__Std__Data__HashSet__Basic______macroRules__Std__HashSet__term___x7em____1___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_HashSet___aux__Std__Data__HashSet__Basic______macroRules__Std__HashSet__term___x7em____1___closed__6;
static const lean_ctor_object l_Std_HashSet___aux__Std__Data__HashSet__Basic______macroRules__Std__HashSet__term___x7em____1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_HashSet___aux__Std__Data__HashSet__Basic______macroRules__Std__HashSet__term___x7em____1___closed__5_value),LEAN_SCALAR_PTR_LITERAL(0, 253, 123, 237, 128, 91, 245, 83)}};
static const lean_object* l_Std_HashSet___aux__Std__Data__HashSet__Basic______macroRules__Std__HashSet__term___x7em____1___closed__7 = (const lean_object*)&l_Std_HashSet___aux__Std__Data__HashSet__Basic______macroRules__Std__HashSet__term___x7em____1___closed__7_value;
static const lean_ctor_object l_Std_HashSet___aux__Std__Data__HashSet__Basic______macroRules__Std__HashSet__term___x7em____1___closed__8_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_HashSet_term___x7em___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(48, 144, 193, 124, 159, 137, 91, 218)}};
static const lean_ctor_object l_Std_HashSet___aux__Std__Data__HashSet__Basic______macroRules__Std__HashSet__term___x7em____1___closed__8_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_HashSet___aux__Std__Data__HashSet__Basic______macroRules__Std__HashSet__term___x7em____1___closed__8_value_aux_0),((lean_object*)&l_Std_HashSet_term___x7em___00__closed__1_value),LEAN_SCALAR_PTR_LITERAL(93, 195, 212, 176, 236, 184, 63, 58)}};
static const lean_ctor_object l_Std_HashSet___aux__Std__Data__HashSet__Basic______macroRules__Std__HashSet__term___x7em____1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_HashSet___aux__Std__Data__HashSet__Basic______macroRules__Std__HashSet__term___x7em____1___closed__8_value_aux_1),((lean_object*)&l_Std_HashSet___aux__Std__Data__HashSet__Basic______macroRules__Std__HashSet__term___x7em____1___closed__5_value),LEAN_SCALAR_PTR_LITERAL(222, 215, 188, 50, 207, 199, 108, 184)}};
static const lean_object* l_Std_HashSet___aux__Std__Data__HashSet__Basic______macroRules__Std__HashSet__term___x7em____1___closed__8 = (const lean_object*)&l_Std_HashSet___aux__Std__Data__HashSet__Basic______macroRules__Std__HashSet__term___x7em____1___closed__8_value;
static const lean_ctor_object l_Std_HashSet___aux__Std__Data__HashSet__Basic______macroRules__Std__HashSet__term___x7em____1___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_HashSet___aux__Std__Data__HashSet__Basic______macroRules__Std__HashSet__term___x7em____1___closed__8_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_HashSet___aux__Std__Data__HashSet__Basic______macroRules__Std__HashSet__term___x7em____1___closed__9 = (const lean_object*)&l_Std_HashSet___aux__Std__Data__HashSet__Basic______macroRules__Std__HashSet__term___x7em____1___closed__9_value;
static const lean_ctor_object l_Std_HashSet___aux__Std__Data__HashSet__Basic______macroRules__Std__HashSet__term___x7em____1___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_HashSet___aux__Std__Data__HashSet__Basic______macroRules__Std__HashSet__term___x7em____1___closed__8_value)}};
static const lean_object* l_Std_HashSet___aux__Std__Data__HashSet__Basic______macroRules__Std__HashSet__term___x7em____1___closed__10 = (const lean_object*)&l_Std_HashSet___aux__Std__Data__HashSet__Basic______macroRules__Std__HashSet__term___x7em____1___closed__10_value;
static const lean_ctor_object l_Std_HashSet___aux__Std__Data__HashSet__Basic______macroRules__Std__HashSet__term___x7em____1___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_HashSet___aux__Std__Data__HashSet__Basic______macroRules__Std__HashSet__term___x7em____1___closed__10_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_HashSet___aux__Std__Data__HashSet__Basic______macroRules__Std__HashSet__term___x7em____1___closed__11 = (const lean_object*)&l_Std_HashSet___aux__Std__Data__HashSet__Basic______macroRules__Std__HashSet__term___x7em____1___closed__11_value;
static const lean_ctor_object l_Std_HashSet___aux__Std__Data__HashSet__Basic______macroRules__Std__HashSet__term___x7em____1___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_HashSet___aux__Std__Data__HashSet__Basic______macroRules__Std__HashSet__term___x7em____1___closed__9_value),((lean_object*)&l_Std_HashSet___aux__Std__Data__HashSet__Basic______macroRules__Std__HashSet__term___x7em____1___closed__11_value)}};
static const lean_object* l_Std_HashSet___aux__Std__Data__HashSet__Basic______macroRules__Std__HashSet__term___x7em____1___closed__12 = (const lean_object*)&l_Std_HashSet___aux__Std__Data__HashSet__Basic______macroRules__Std__HashSet__term___x7em____1___closed__12_value;
static const lean_string_object l_Std_HashSet___aux__Std__Data__HashSet__Basic______macroRules__Std__HashSet__term___x7em____1___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* l_Std_HashSet___aux__Std__Data__HashSet__Basic______macroRules__Std__HashSet__term___x7em____1___closed__13 = (const lean_object*)&l_Std_HashSet___aux__Std__Data__HashSet__Basic______macroRules__Std__HashSet__term___x7em____1___closed__13_value;
static const lean_ctor_object l_Std_HashSet___aux__Std__Data__HashSet__Basic______macroRules__Std__HashSet__term___x7em____1___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_HashSet___aux__Std__Data__HashSet__Basic______macroRules__Std__HashSet__term___x7em____1___closed__13_value),LEAN_SCALAR_PTR_LITERAL(24, 58, 49, 223, 146, 207, 197, 136)}};
static const lean_object* l_Std_HashSet___aux__Std__Data__HashSet__Basic______macroRules__Std__HashSet__term___x7em____1___closed__14 = (const lean_object*)&l_Std_HashSet___aux__Std__Data__HashSet__Basic______macroRules__Std__HashSet__term___x7em____1___closed__14_value;
LEAN_EXPORT lean_object* l_Std_HashSet___aux__Std__Data__HashSet__Basic______macroRules__Std__HashSet__term___x7em____1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet___aux__Std__Data__HashSet__Basic______macroRules__Std__HashSet__term___x7em____1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_HashSet___aux__Std__Data__HashSet__Basic______unexpand__Std__HashSet__Equiv__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "ident"};
static const lean_object* l_Std_HashSet___aux__Std__Data__HashSet__Basic______unexpand__Std__HashSet__Equiv__1___closed__0 = (const lean_object*)&l_Std_HashSet___aux__Std__Data__HashSet__Basic______unexpand__Std__HashSet__Equiv__1___closed__0_value;
static const lean_ctor_object l_Std_HashSet___aux__Std__Data__HashSet__Basic______unexpand__Std__HashSet__Equiv__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_HashSet___aux__Std__Data__HashSet__Basic______unexpand__Std__HashSet__Equiv__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(52, 159, 208, 51, 14, 60, 6, 71)}};
static const lean_object* l_Std_HashSet___aux__Std__Data__HashSet__Basic______unexpand__Std__HashSet__Equiv__1___closed__1 = (const lean_object*)&l_Std_HashSet___aux__Std__Data__HashSet__Basic______unexpand__Std__HashSet__Equiv__1___closed__1_value;
LEAN_EXPORT lean_object* l_Std_HashSet___aux__Std__Data__HashSet__Basic______unexpand__Std__HashSet__Equiv__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet___aux__Std__Data__HashSet__Basic______unexpand__Std__HashSet__Equiv__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_insert(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_instSingleton___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_instSingleton___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_instSingleton(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_instInsert___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_instInsert___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_instInsert(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_containsThenInsert___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_containsThenInsert(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_HashSet_contains___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_contains___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_HashSet_contains(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_contains___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_instMembership___redArg();
LEAN_EXPORT lean_object* l_Std_HashSet_instMembership___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_instMembership(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_instMembership___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_HashSet_instDecidableMem___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_instDecidableMem___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_HashSet_instDecidableMem(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_instDecidableMem___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_erase___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_erase(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_size___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_size___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_size(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_size___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_get_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_get_x3f___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_get_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_get_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_get___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_get___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_get(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_get___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_getD___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_getD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_getD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_getD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_get_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_get_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_get_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_get_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_HashSet_isEmpty___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_isEmpty___redArg___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_HashSet_isEmpty(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_isEmpty___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_toList___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_toList___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_toList___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_HashSet_toList___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_HashSet_toList___redArg___closed__0 = (const lean_object*)&l_Std_HashSet_toList___redArg___closed__0_value;
static const lean_closure_object l_Std_HashSet_toList___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_HashSet_toList___redArg___closed__1 = (const lean_object*)&l_Std_HashSet_toList___redArg___closed__1_value;
static const lean_closure_object l_Std_HashSet_toList___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_HashSet_toList___redArg___closed__2 = (const lean_object*)&l_Std_HashSet_toList___redArg___closed__2_value;
static const lean_closure_object l_Std_HashSet_toList___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_HashSet_toList___redArg___closed__3 = (const lean_object*)&l_Std_HashSet_toList___redArg___closed__3_value;
static const lean_closure_object l_Std_HashSet_toList___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_HashSet_toList___redArg___closed__4 = (const lean_object*)&l_Std_HashSet_toList___redArg___closed__4_value;
static const lean_closure_object l_Std_HashSet_toList___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_HashSet_toList___redArg___closed__5 = (const lean_object*)&l_Std_HashSet_toList___redArg___closed__5_value;
static const lean_closure_object l_Std_HashSet_toList___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_HashSet_toList___redArg___closed__6 = (const lean_object*)&l_Std_HashSet_toList___redArg___closed__6_value;
static const lean_ctor_object l_Std_HashSet_toList___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_HashSet_toList___redArg___closed__0_value),((lean_object*)&l_Std_HashSet_toList___redArg___closed__1_value)}};
static const lean_object* l_Std_HashSet_toList___redArg___closed__7 = (const lean_object*)&l_Std_HashSet_toList___redArg___closed__7_value;
static const lean_ctor_object l_Std_HashSet_toList___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_HashSet_toList___redArg___closed__7_value),((lean_object*)&l_Std_HashSet_toList___redArg___closed__2_value),((lean_object*)&l_Std_HashSet_toList___redArg___closed__3_value),((lean_object*)&l_Std_HashSet_toList___redArg___closed__4_value),((lean_object*)&l_Std_HashSet_toList___redArg___closed__5_value)}};
static const lean_object* l_Std_HashSet_toList___redArg___closed__8 = (const lean_object*)&l_Std_HashSet_toList___redArg___closed__8_value;
static const lean_ctor_object l_Std_HashSet_toList___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_HashSet_toList___redArg___closed__8_value),((lean_object*)&l_Std_HashSet_toList___redArg___closed__6_value)}};
static const lean_object* l_Std_HashSet_toList___redArg___closed__9 = (const lean_object*)&l_Std_HashSet_toList___redArg___closed__9_value;
static const lean_closure_object l_Std_HashSet_toList___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_HashSet_toList___redArg___lam__0, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_HashSet_toList___redArg___closed__10 = (const lean_object*)&l_Std_HashSet_toList___redArg___closed__10_value;
static const lean_closure_object l_Std_HashSet_toList___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*7, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_HashSet_toList___redArg___lam__1___boxed, .m_arity = 9, .m_num_fixed = 7, .m_objs = {((lean_object*)&l_Std_HashSet_toList___redArg___closed__7_value),((lean_object*)&l_Std_HashSet_toList___redArg___closed__2_value),((lean_object*)&l_Std_HashSet_toList___redArg___closed__3_value),((lean_object*)&l_Std_HashSet_toList___redArg___closed__4_value),((lean_object*)&l_Std_HashSet_toList___redArg___closed__5_value),((lean_object*)&l_Std_HashSet_toList___redArg___closed__6_value),((lean_object*)&l_Std_HashSet_toList___redArg___closed__10_value)} };
static const lean_object* l_Std_HashSet_toList___redArg___closed__11 = (const lean_object*)&l_Std_HashSet_toList___redArg___closed__11_value;
LEAN_EXPORT lean_object* l_Std_HashSet_toList___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_toList(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_toList___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_HashSet_ofList___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_List_instForIn_x27InferInstanceMembershipOfMonad___redArg___lam__0___boxed, .m_arity = 5, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_HashSet_toList___redArg___closed__9_value)} };
static const lean_object* l_Std_HashSet_ofList___redArg___closed__0 = (const lean_object*)&l_Std_HashSet_ofList___redArg___closed__0_value;
static const lean_closure_object l_Std_HashSet_ofList___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instForInOfForIn_x27___redArg___lam__1, .m_arity = 5, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_HashSet_ofList___redArg___closed__0_value)} };
static const lean_object* l_Std_HashSet_ofList___redArg___closed__1 = (const lean_object*)&l_Std_HashSet_ofList___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Std_HashSet_ofList___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_ofList(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_foldM___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_foldM___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_foldM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_foldM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_foldM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_fold___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_fold___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_fold___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_fold___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_forM___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_forM___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_forM___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_forM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_forM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_forIn___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_forIn___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_forIn___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_forIn(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_forIn___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_instForMOfMonad___redArg___lam__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_instForMOfMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_instForMOfMonad(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_instForMOfMonad___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_instForInOfMonad___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_instForInOfMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_instForInOfMonad(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_instForInOfMonad___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_HashSet_filter___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_filter___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_filter___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_filter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_filter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_insertMany___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_insertMany(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_toArray___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_toArray___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_HashSet_toArray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_HashSet_toArray___redArg___lam__0, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_HashSet_toArray___redArg___closed__0 = (const lean_object*)&l_Std_HashSet_toArray___redArg___closed__0_value;
static const lean_closure_object l_Std_HashSet_toArray___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*7, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_HashSet_toArray___redArg___lam__1, .m_arity = 9, .m_num_fixed = 7, .m_objs = {((lean_object*)&l_Std_HashSet_toList___redArg___closed__7_value),((lean_object*)&l_Std_HashSet_toList___redArg___closed__2_value),((lean_object*)&l_Std_HashSet_toList___redArg___closed__3_value),((lean_object*)&l_Std_HashSet_toList___redArg___closed__4_value),((lean_object*)&l_Std_HashSet_toList___redArg___closed__5_value),((lean_object*)&l_Std_HashSet_toList___redArg___closed__6_value),((lean_object*)&l_Std_HashSet_toArray___redArg___closed__0_value)} };
static const lean_object* l_Std_HashSet_toArray___redArg___closed__1 = (const lean_object*)&l_Std_HashSet_toArray___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Std_HashSet_toArray___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_toArray(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_toArray___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_all___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_all___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_all___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Std_HashSet_all___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_HashSet_all___redArg___closed__0 = (const lean_object*)&l_Std_HashSet_all___redArg___closed__0_value;
LEAN_EXPORT uint8_t l_Std_HashSet_all___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_all___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_HashSet_all(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_all___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_any___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_any___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_HashSet_any___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_any___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_HashSet_any(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_any___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_union___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_union___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_HashSet_union___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_DHashMap_Raw_instForInSigmaOfMonad___redArg___lam__2, .m_arity = 5, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_HashSet_toList___redArg___closed__9_value)} };
static const lean_object* l_Std_HashSet_union___redArg___closed__0 = (const lean_object*)&l_Std_HashSet_union___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_HashSet_union___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_union(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_instUnion___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_instUnion(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_inter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_inter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_instInter___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_instInter(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Std_HashSet_beq___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_HashSet_beq___redArg___closed__0;
LEAN_EXPORT uint8_t l_Std_HashSet_beq___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_beq___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_HashSet_beq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_beq___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_instBEq___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_instBEq(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_HashSet_diff___redArg___lam__0(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_diff___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_diff___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_diff(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_instSDiff___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_instSDiff(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_partition___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_partition___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Std_HashSet_partition___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_HashSet_partition___redArg___closed__0;
LEAN_EXPORT lean_object* l_Std_HashSet_partition___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_partition(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_HashSet_ofArray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Array_instForIn_x27InferInstanceMembershipOfMonad___redArg___lam__0, .m_arity = 5, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_HashSet_toList___redArg___closed__9_value)} };
static const lean_object* l_Std_HashSet_ofArray___redArg___closed__0 = (const lean_object*)&l_Std_HashSet_ofArray___redArg___closed__0_value;
static const lean_closure_object l_Std_HashSet_ofArray___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instForInOfForIn_x27___redArg___lam__1, .m_arity = 5, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_HashSet_ofArray___redArg___closed__0_value)} };
static const lean_object* l_Std_HashSet_ofArray___redArg___closed__1 = (const lean_object*)&l_Std_HashSet_ofArray___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Std_HashSet_ofArray___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_ofArray(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Internal_numBuckets___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Internal_numBuckets___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Internal_numBuckets(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Internal_numBuckets___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_HashSet_instRepr___redArg___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "Std.HashSet.ofList "};
static const lean_object* l_Std_HashSet_instRepr___redArg___lam__2___closed__0 = (const lean_object*)&l_Std_HashSet_instRepr___redArg___lam__2___closed__0_value;
static const lean_ctor_object l_Std_HashSet_instRepr___redArg___lam__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_HashSet_instRepr___redArg___lam__2___closed__0_value)}};
static const lean_object* l_Std_HashSet_instRepr___redArg___lam__2___closed__1 = (const lean_object*)&l_Std_HashSet_instRepr___redArg___lam__2___closed__1_value;
LEAN_EXPORT lean_object* l_Std_HashSet_instRepr___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_instRepr___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_instRepr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_instRepr(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_instRepr___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_emptyWithCapacity___redArg(lean_object* v_capacity_1_){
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
LEAN_EXPORT lean_object* l_Std_HashSet_emptyWithCapacity___redArg___boxed(lean_object* v_capacity_11_){
_start:
{
lean_object* v_res_12_; 
v_res_12_ = l_Std_HashSet_emptyWithCapacity___redArg(v_capacity_11_);
lean_dec(v_capacity_11_);
return v_res_12_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_emptyWithCapacity(lean_object* v_00_u03b1_13_, lean_object* v_inst_14_, lean_object* v_inst_15_, lean_object* v_capacity_16_){
_start:
{
lean_object* v___x_17_; lean_object* v___x_18_; lean_object* v___x_19_; lean_object* v___x_20_; lean_object* v___x_21_; lean_object* v___x_22_; lean_object* v___x_23_; lean_object* v___x_24_; lean_object* v___x_25_; 
v___x_17_ = lean_unsigned_to_nat(0u);
v___x_18_ = lean_unsigned_to_nat(4u);
v___x_19_ = lean_nat_mul(v_capacity_16_, v___x_18_);
v___x_20_ = lean_unsigned_to_nat(3u);
v___x_21_ = lean_nat_div(v___x_19_, v___x_20_);
lean_dec(v___x_19_);
v___x_22_ = l_Nat_nextPowerOfTwo(v___x_21_);
lean_dec(v___x_21_);
v___x_23_ = lean_box(0);
v___x_24_ = lean_mk_array(v___x_22_, v___x_23_);
v___x_25_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_25_, 0, v___x_17_);
lean_ctor_set(v___x_25_, 1, v___x_24_);
return v___x_25_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_emptyWithCapacity___boxed(lean_object* v_00_u03b1_26_, lean_object* v_inst_27_, lean_object* v_inst_28_, lean_object* v_capacity_29_){
_start:
{
lean_object* v_res_30_; 
v_res_30_ = l_Std_HashSet_emptyWithCapacity(v_00_u03b1_26_, v_inst_27_, v_inst_28_, v_capacity_29_);
lean_dec(v_capacity_29_);
lean_dec_ref(v_inst_28_);
lean_dec_ref(v_inst_27_);
return v_res_30_;
}
}
static lean_object* _init_l_Std_HashSet_instEmptyCollection___redArg___closed__0(void){
_start:
{
lean_object* v___x_31_; lean_object* v___x_32_; lean_object* v___x_33_; 
v___x_31_ = lean_box(0);
v___x_32_ = lean_unsigned_to_nat(16u);
v___x_33_ = lean_mk_array(v___x_32_, v___x_31_);
return v___x_33_;
}
}
static lean_object* _init_l_Std_HashSet_instEmptyCollection___redArg___closed__1(void){
_start:
{
lean_object* v___x_34_; lean_object* v___x_35_; lean_object* v___x_36_; 
v___x_34_ = lean_obj_once(&l_Std_HashSet_instEmptyCollection___redArg___closed__0, &l_Std_HashSet_instEmptyCollection___redArg___closed__0_once, _init_l_Std_HashSet_instEmptyCollection___redArg___closed__0);
v___x_35_ = lean_unsigned_to_nat(0u);
v___x_36_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_36_, 0, v___x_35_);
lean_ctor_set(v___x_36_, 1, v___x_34_);
return v___x_36_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_instEmptyCollection___redArg(){
_start:
{
lean_object* v___x_38_; 
v___x_38_ = lean_obj_once(&l_Std_HashSet_instEmptyCollection___redArg___closed__1, &l_Std_HashSet_instEmptyCollection___redArg___closed__1_once, _init_l_Std_HashSet_instEmptyCollection___redArg___closed__1);
return v___x_38_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_instEmptyCollection___redArg___boxed(lean_object* v___dummy_39_){
_start:
{
lean_object* v_res_40_; 
v_res_40_ = l_Std_HashSet_instEmptyCollection___redArg();
return v_res_40_;
}
}
static lean_object* _init_l_Std_HashSet_instEmptyCollection___closed__0(void){
_start:
{
lean_object* v___x_41_; 
v___x_41_ = l_Std_HashSet_instEmptyCollection___redArg();
return v___x_41_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_instEmptyCollection(lean_object* v_00_u03b1_42_, lean_object* v_inst_43_, lean_object* v_inst_44_){
_start:
{
lean_object* v___x_45_; 
v___x_45_ = lean_obj_once(&l_Std_HashSet_instEmptyCollection___closed__0, &l_Std_HashSet_instEmptyCollection___closed__0_once, _init_l_Std_HashSet_instEmptyCollection___closed__0);
return v___x_45_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_instEmptyCollection___boxed(lean_object* v_00_u03b1_46_, lean_object* v_inst_47_, lean_object* v_inst_48_){
_start:
{
lean_object* v_res_49_; 
v_res_49_ = l_Std_HashSet_instEmptyCollection(v_00_u03b1_46_, v_inst_47_, v_inst_48_);
lean_dec_ref(v_inst_48_);
lean_dec_ref(v_inst_47_);
return v_res_49_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_instInhabited___redArg(){
_start:
{
lean_object* v___x_51_; 
v___x_51_ = lean_obj_once(&l_Std_HashSet_instEmptyCollection___redArg___closed__1, &l_Std_HashSet_instEmptyCollection___redArg___closed__1_once, _init_l_Std_HashSet_instEmptyCollection___redArg___closed__1);
return v___x_51_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_instInhabited___redArg___boxed(lean_object* v___dummy_52_){
_start:
{
lean_object* v_res_53_; 
v_res_53_ = l_Std_HashSet_instInhabited___redArg();
return v_res_53_;
}
}
static lean_object* _init_l_Std_HashSet_instInhabited___closed__0(void){
_start:
{
lean_object* v___x_54_; 
v___x_54_ = l_Std_HashSet_instInhabited___redArg();
return v___x_54_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_instInhabited(lean_object* v_00_u03b1_55_, lean_object* v_inst_56_, lean_object* v_inst_57_){
_start:
{
lean_object* v___x_58_; 
v___x_58_ = lean_obj_once(&l_Std_HashSet_instInhabited___closed__0, &l_Std_HashSet_instInhabited___closed__0_once, _init_l_Std_HashSet_instInhabited___closed__0);
return v___x_58_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_instInhabited___boxed(lean_object* v_00_u03b1_59_, lean_object* v_inst_60_, lean_object* v_inst_61_){
_start:
{
lean_object* v_res_62_; 
v_res_62_ = l_Std_HashSet_instInhabited(v_00_u03b1_59_, v_inst_60_, v_inst_61_);
lean_dec_ref(v_inst_61_);
lean_dec_ref(v_inst_60_);
return v_res_62_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_markLinear___redArg(lean_object* v_m_63_){
_start:
{
lean_object* v_size_64_; lean_object* v_buckets_65_; lean_object* v___x_67_; uint8_t v_isShared_68_; uint8_t v_isSharedCheck_73_; 
v_size_64_ = lean_ctor_get(v_m_63_, 0);
v_buckets_65_ = lean_ctor_get(v_m_63_, 1);
v_isSharedCheck_73_ = !lean_is_exclusive(v_m_63_);
if (v_isSharedCheck_73_ == 0)
{
v___x_67_ = v_m_63_;
v_isShared_68_ = v_isSharedCheck_73_;
goto v_resetjp_66_;
}
else
{
lean_inc(v_buckets_65_);
lean_inc(v_size_64_);
lean_dec(v_m_63_);
v___x_67_ = lean_box(0);
v_isShared_68_ = v_isSharedCheck_73_;
goto v_resetjp_66_;
}
v_resetjp_66_:
{
lean_object* v___x_69_; lean_object* v___x_71_; 
v___x_69_ = lean_array_mark_linear(v_buckets_65_);
if (v_isShared_68_ == 0)
{
lean_ctor_set(v___x_67_, 1, v___x_69_);
v___x_71_ = v___x_67_;
goto v_reusejp_70_;
}
else
{
lean_object* v_reuseFailAlloc_72_; 
v_reuseFailAlloc_72_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_72_, 0, v_size_64_);
lean_ctor_set(v_reuseFailAlloc_72_, 1, v___x_69_);
v___x_71_ = v_reuseFailAlloc_72_;
goto v_reusejp_70_;
}
v_reusejp_70_:
{
return v___x_71_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_markLinear(lean_object* v_00_u03b1_74_, lean_object* v_x_75_, lean_object* v_x_76_, lean_object* v_m_77_){
_start:
{
lean_object* v_size_78_; lean_object* v_buckets_79_; lean_object* v___x_81_; uint8_t v_isShared_82_; uint8_t v_isSharedCheck_87_; 
v_size_78_ = lean_ctor_get(v_m_77_, 0);
v_buckets_79_ = lean_ctor_get(v_m_77_, 1);
v_isSharedCheck_87_ = !lean_is_exclusive(v_m_77_);
if (v_isSharedCheck_87_ == 0)
{
v___x_81_ = v_m_77_;
v_isShared_82_ = v_isSharedCheck_87_;
goto v_resetjp_80_;
}
else
{
lean_inc(v_buckets_79_);
lean_inc(v_size_78_);
lean_dec(v_m_77_);
v___x_81_ = lean_box(0);
v_isShared_82_ = v_isSharedCheck_87_;
goto v_resetjp_80_;
}
v_resetjp_80_:
{
lean_object* v___x_83_; lean_object* v___x_85_; 
v___x_83_ = lean_array_mark_linear(v_buckets_79_);
if (v_isShared_82_ == 0)
{
lean_ctor_set(v___x_81_, 1, v___x_83_);
v___x_85_ = v___x_81_;
goto v_reusejp_84_;
}
else
{
lean_object* v_reuseFailAlloc_86_; 
v_reuseFailAlloc_86_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_86_, 0, v_size_78_);
lean_ctor_set(v_reuseFailAlloc_86_, 1, v___x_83_);
v___x_85_ = v_reuseFailAlloc_86_;
goto v_reusejp_84_;
}
v_reusejp_84_:
{
return v___x_85_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_markLinear___boxed(lean_object* v_00_u03b1_88_, lean_object* v_x_89_, lean_object* v_x_90_, lean_object* v_m_91_){
_start:
{
lean_object* v_res_92_; 
v_res_92_ = l_Std_HashSet_markLinear(v_00_u03b1_88_, v_x_89_, v_x_90_, v_m_91_);
lean_dec_ref(v_x_90_);
lean_dec_ref(v_x_89_);
return v_res_92_;
}
}
static lean_object* _init_l_Std_HashSet___aux__Std__Data__HashSet__Basic______macroRules__Std__HashSet__term___x7em____1___closed__6(void){
_start:
{
lean_object* v___x_131_; lean_object* v___x_132_; 
v___x_131_ = ((lean_object*)(l_Std_HashSet___aux__Std__Data__HashSet__Basic______macroRules__Std__HashSet__term___x7em____1___closed__5));
v___x_132_ = l_String_toRawSubstring_x27(v___x_131_);
return v___x_132_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet___aux__Std__Data__HashSet__Basic______macroRules__Std__HashSet__term___x7em____1(lean_object* v_x_153_, lean_object* v_a_154_, lean_object* v_a_155_){
_start:
{
lean_object* v___x_156_; uint8_t v___x_157_; 
v___x_156_ = ((lean_object*)(l_Std_HashSet_term___x7em___00__closed__3));
lean_inc(v_x_153_);
v___x_157_ = l_Lean_Syntax_isOfKind(v_x_153_, v___x_156_);
if (v___x_157_ == 0)
{
lean_object* v___x_158_; lean_object* v___x_159_; 
lean_dec(v_x_153_);
v___x_158_ = lean_box(1);
v___x_159_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_159_, 0, v___x_158_);
lean_ctor_set(v___x_159_, 1, v_a_155_);
return v___x_159_;
}
else
{
lean_object* v_quotContext_160_; lean_object* v_currMacroScope_161_; lean_object* v_ref_162_; lean_object* v___x_163_; lean_object* v___x_164_; lean_object* v___x_165_; lean_object* v___x_166_; uint8_t v___x_167_; lean_object* v___x_168_; lean_object* v___x_169_; lean_object* v___x_170_; lean_object* v___x_171_; lean_object* v___x_172_; lean_object* v___x_173_; lean_object* v___x_174_; lean_object* v___x_175_; lean_object* v___x_176_; lean_object* v___x_177_; lean_object* v___x_178_; 
v_quotContext_160_ = lean_ctor_get(v_a_154_, 1);
v_currMacroScope_161_ = lean_ctor_get(v_a_154_, 2);
v_ref_162_ = lean_ctor_get(v_a_154_, 5);
v___x_163_ = lean_unsigned_to_nat(0u);
v___x_164_ = l_Lean_Syntax_getArg(v_x_153_, v___x_163_);
v___x_165_ = lean_unsigned_to_nat(2u);
v___x_166_ = l_Lean_Syntax_getArg(v_x_153_, v___x_165_);
lean_dec(v_x_153_);
v___x_167_ = 0;
v___x_168_ = l_Lean_SourceInfo_fromRef(v_ref_162_, v___x_167_);
v___x_169_ = ((lean_object*)(l_Std_HashSet___aux__Std__Data__HashSet__Basic______macroRules__Std__HashSet__term___x7em____1___closed__4));
v___x_170_ = lean_obj_once(&l_Std_HashSet___aux__Std__Data__HashSet__Basic______macroRules__Std__HashSet__term___x7em____1___closed__6, &l_Std_HashSet___aux__Std__Data__HashSet__Basic______macroRules__Std__HashSet__term___x7em____1___closed__6_once, _init_l_Std_HashSet___aux__Std__Data__HashSet__Basic______macroRules__Std__HashSet__term___x7em____1___closed__6);
v___x_171_ = ((lean_object*)(l_Std_HashSet___aux__Std__Data__HashSet__Basic______macroRules__Std__HashSet__term___x7em____1___closed__7));
lean_inc(v_currMacroScope_161_);
lean_inc(v_quotContext_160_);
v___x_172_ = l_Lean_addMacroScope(v_quotContext_160_, v___x_171_, v_currMacroScope_161_);
v___x_173_ = ((lean_object*)(l_Std_HashSet___aux__Std__Data__HashSet__Basic______macroRules__Std__HashSet__term___x7em____1___closed__12));
lean_inc_n(v___x_168_, 2);
v___x_174_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_174_, 0, v___x_168_);
lean_ctor_set(v___x_174_, 1, v___x_170_);
lean_ctor_set(v___x_174_, 2, v___x_172_);
lean_ctor_set(v___x_174_, 3, v___x_173_);
v___x_175_ = ((lean_object*)(l_Std_HashSet___aux__Std__Data__HashSet__Basic______macroRules__Std__HashSet__term___x7em____1___closed__14));
v___x_176_ = l_Lean_Syntax_node2(v___x_168_, v___x_175_, v___x_164_, v___x_166_);
v___x_177_ = l_Lean_Syntax_node2(v___x_168_, v___x_169_, v___x_174_, v___x_176_);
v___x_178_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_178_, 0, v___x_177_);
lean_ctor_set(v___x_178_, 1, v_a_155_);
return v___x_178_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashSet___aux__Std__Data__HashSet__Basic______macroRules__Std__HashSet__term___x7em____1___boxed(lean_object* v_x_179_, lean_object* v_a_180_, lean_object* v_a_181_){
_start:
{
lean_object* v_res_182_; 
v_res_182_ = l_Std_HashSet___aux__Std__Data__HashSet__Basic______macroRules__Std__HashSet__term___x7em____1(v_x_179_, v_a_180_, v_a_181_);
lean_dec_ref(v_a_180_);
return v_res_182_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet___aux__Std__Data__HashSet__Basic______unexpand__Std__HashSet__Equiv__1(lean_object* v_x_186_, lean_object* v_a_187_, lean_object* v_a_188_){
_start:
{
lean_object* v___x_189_; uint8_t v___x_190_; 
v___x_189_ = ((lean_object*)(l_Std_HashSet___aux__Std__Data__HashSet__Basic______macroRules__Std__HashSet__term___x7em____1___closed__4));
lean_inc(v_x_186_);
v___x_190_ = l_Lean_Syntax_isOfKind(v_x_186_, v___x_189_);
if (v___x_190_ == 0)
{
lean_object* v___x_191_; lean_object* v___x_192_; 
lean_dec(v_x_186_);
v___x_191_ = lean_box(0);
v___x_192_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_192_, 0, v___x_191_);
lean_ctor_set(v___x_192_, 1, v_a_188_);
return v___x_192_;
}
else
{
lean_object* v___x_193_; lean_object* v___x_194_; lean_object* v___x_195_; uint8_t v___x_196_; 
v___x_193_ = lean_unsigned_to_nat(0u);
v___x_194_ = l_Lean_Syntax_getArg(v_x_186_, v___x_193_);
v___x_195_ = ((lean_object*)(l_Std_HashSet___aux__Std__Data__HashSet__Basic______unexpand__Std__HashSet__Equiv__1___closed__1));
lean_inc(v___x_194_);
v___x_196_ = l_Lean_Syntax_isOfKind(v___x_194_, v___x_195_);
if (v___x_196_ == 0)
{
lean_object* v___x_197_; lean_object* v___x_198_; 
lean_dec(v___x_194_);
lean_dec(v_x_186_);
v___x_197_ = lean_box(0);
v___x_198_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_198_, 0, v___x_197_);
lean_ctor_set(v___x_198_, 1, v_a_188_);
return v___x_198_;
}
else
{
lean_object* v___x_199_; lean_object* v___x_200_; lean_object* v___x_201_; uint8_t v___x_202_; 
v___x_199_ = lean_unsigned_to_nat(1u);
v___x_200_ = l_Lean_Syntax_getArg(v_x_186_, v___x_199_);
lean_dec(v_x_186_);
v___x_201_ = lean_unsigned_to_nat(2u);
lean_inc(v___x_200_);
v___x_202_ = l_Lean_Syntax_matchesNull(v___x_200_, v___x_201_);
if (v___x_202_ == 0)
{
lean_object* v___x_203_; lean_object* v___x_204_; 
lean_dec(v___x_200_);
lean_dec(v___x_194_);
v___x_203_ = lean_box(0);
v___x_204_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_204_, 0, v___x_203_);
lean_ctor_set(v___x_204_, 1, v_a_188_);
return v___x_204_;
}
else
{
lean_object* v___x_205_; lean_object* v___x_206_; lean_object* v_ref_207_; uint8_t v___x_208_; lean_object* v___x_209_; lean_object* v___x_210_; lean_object* v___x_211_; lean_object* v___x_212_; lean_object* v___x_213_; lean_object* v___x_214_; 
v___x_205_ = l_Lean_Syntax_getArg(v___x_200_, v___x_193_);
v___x_206_ = l_Lean_Syntax_getArg(v___x_200_, v___x_199_);
lean_dec(v___x_200_);
v_ref_207_ = l_Lean_replaceRef(v___x_194_, v_a_187_);
lean_dec(v___x_194_);
v___x_208_ = 0;
v___x_209_ = l_Lean_SourceInfo_fromRef(v_ref_207_, v___x_208_);
lean_dec(v_ref_207_);
v___x_210_ = ((lean_object*)(l_Std_HashSet_term___x7em___00__closed__3));
v___x_211_ = ((lean_object*)(l_Std_HashSet_term___x7em___00__closed__6));
lean_inc(v___x_209_);
v___x_212_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_212_, 0, v___x_209_);
lean_ctor_set(v___x_212_, 1, v___x_211_);
v___x_213_ = l_Lean_Syntax_node3(v___x_209_, v___x_210_, v___x_205_, v___x_212_, v___x_206_);
v___x_214_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_214_, 0, v___x_213_);
lean_ctor_set(v___x_214_, 1, v_a_188_);
return v___x_214_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_HashSet___aux__Std__Data__HashSet__Basic______unexpand__Std__HashSet__Equiv__1___boxed(lean_object* v_x_215_, lean_object* v_a_216_, lean_object* v_a_217_){
_start:
{
lean_object* v_res_218_; 
v_res_218_ = l_Std_HashSet___aux__Std__Data__HashSet__Basic______unexpand__Std__HashSet__Equiv__1(v_x_215_, v_a_216_, v_a_217_);
lean_dec(v_a_216_);
return v_res_218_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_insert___redArg(lean_object* v_x_219_, lean_object* v_x_220_, lean_object* v_m_221_, lean_object* v_a_222_){
_start:
{
lean_object* v___x_223_; lean_object* v___x_224_; 
v___x_223_ = lean_box(0);
v___x_224_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___redArg(v_x_219_, v_x_220_, v_m_221_, v_a_222_, v___x_223_);
return v___x_224_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_insert(lean_object* v_00_u03b1_225_, lean_object* v_x_226_, lean_object* v_x_227_, lean_object* v_m_228_, lean_object* v_a_229_){
_start:
{
lean_object* v___x_230_; lean_object* v___x_231_; 
v___x_230_ = lean_box(0);
v___x_231_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___redArg(v_x_226_, v_x_227_, v_m_228_, v_a_229_, v___x_230_);
return v___x_231_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_instSingleton___redArg___lam__0(lean_object* v_x_232_, lean_object* v_x_233_, lean_object* v_a_234_){
_start:
{
lean_object* v___x_235_; lean_object* v___x_236_; lean_object* v___x_237_; 
v___x_235_ = lean_obj_once(&l_Std_HashSet_instEmptyCollection___redArg___closed__1, &l_Std_HashSet_instEmptyCollection___redArg___closed__1_once, _init_l_Std_HashSet_instEmptyCollection___redArg___closed__1);
v___x_236_ = lean_box(0);
v___x_237_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___redArg(v_x_232_, v_x_233_, v___x_235_, v_a_234_, v___x_236_);
return v___x_237_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_instSingleton___redArg(lean_object* v_x_238_, lean_object* v_x_239_){
_start:
{
lean_object* v___f_240_; 
v___f_240_ = lean_alloc_closure((void*)(l_Std_HashSet_instSingleton___redArg___lam__0), 3, 2);
lean_closure_set(v___f_240_, 0, v_x_238_);
lean_closure_set(v___f_240_, 1, v_x_239_);
return v___f_240_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_instSingleton(lean_object* v_00_u03b1_241_, lean_object* v_x_242_, lean_object* v_x_243_){
_start:
{
lean_object* v___f_244_; 
v___f_244_ = lean_alloc_closure((void*)(l_Std_HashSet_instSingleton___redArg___lam__0), 3, 2);
lean_closure_set(v___f_244_, 0, v_x_242_);
lean_closure_set(v___f_244_, 1, v_x_243_);
return v___f_244_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_instInsert___redArg___lam__0(lean_object* v_x_245_, lean_object* v_x_246_, lean_object* v_a_247_, lean_object* v_s_248_){
_start:
{
lean_object* v___x_249_; lean_object* v___x_250_; 
v___x_249_ = lean_box(0);
v___x_250_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___redArg(v_x_245_, v_x_246_, v_s_248_, v_a_247_, v___x_249_);
return v___x_250_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_instInsert___redArg(lean_object* v_x_251_, lean_object* v_x_252_){
_start:
{
lean_object* v___f_253_; 
v___f_253_ = lean_alloc_closure((void*)(l_Std_HashSet_instInsert___redArg___lam__0), 4, 2);
lean_closure_set(v___f_253_, 0, v_x_251_);
lean_closure_set(v___f_253_, 1, v_x_252_);
return v___f_253_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_instInsert(lean_object* v_00_u03b1_254_, lean_object* v_x_255_, lean_object* v_x_256_){
_start:
{
lean_object* v___f_257_; 
v___f_257_ = lean_alloc_closure((void*)(l_Std_HashSet_instInsert___redArg___lam__0), 4, 2);
lean_closure_set(v___f_257_, 0, v_x_255_);
lean_closure_set(v___f_257_, 1, v_x_256_);
return v___f_257_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_containsThenInsert___redArg(lean_object* v_x_258_, lean_object* v_x_259_, lean_object* v_m_260_, lean_object* v_a_261_){
_start:
{
lean_object* v_size_262_; lean_object* v_buckets_263_; lean_object* v___x_264_; lean_object* v___x_265_; uint64_t v___x_266_; uint64_t v___x_267_; uint64_t v___x_268_; uint64_t v___x_269_; uint64_t v_fold_270_; uint64_t v___x_271_; uint64_t v___x_272_; uint64_t v___x_273_; size_t v___x_274_; size_t v___x_275_; size_t v___x_276_; size_t v___x_277_; size_t v___x_278_; lean_object* v_bkt_279_; uint8_t v___x_280_; 
v_size_262_ = lean_ctor_get(v_m_260_, 0);
v_buckets_263_ = lean_ctor_get(v_m_260_, 1);
v___x_264_ = lean_array_get_size(v_buckets_263_);
lean_inc_ref(v_x_259_);
lean_inc_n(v_a_261_, 2);
v___x_265_ = lean_apply_1(v_x_259_, v_a_261_);
v___x_266_ = 32ULL;
v___x_267_ = lean_unbox_uint64(v___x_265_);
v___x_268_ = lean_uint64_shift_right(v___x_267_, v___x_266_);
v___x_269_ = lean_unbox_uint64(v___x_265_);
lean_dec_ref(v___x_265_);
v_fold_270_ = lean_uint64_xor(v___x_269_, v___x_268_);
v___x_271_ = 16ULL;
v___x_272_ = lean_uint64_shift_right(v_fold_270_, v___x_271_);
v___x_273_ = lean_uint64_xor(v_fold_270_, v___x_272_);
v___x_274_ = lean_uint64_to_usize(v___x_273_);
v___x_275_ = lean_usize_of_nat(v___x_264_);
v___x_276_ = ((size_t)1ULL);
v___x_277_ = lean_usize_sub(v___x_275_, v___x_276_);
v___x_278_ = lean_usize_land(v___x_274_, v___x_277_);
v_bkt_279_ = lean_array_uget_borrowed(v_buckets_263_, v___x_278_);
lean_inc(v_bkt_279_);
v___x_280_ = l_Std_DHashMap_Internal_AssocList_contains___redArg(v_x_258_, v_a_261_, v_bkt_279_);
if (v___x_280_ == 0)
{
lean_object* v___x_282_; uint8_t v_isShared_283_; uint8_t v_isSharedCheck_306_; 
lean_inc_ref(v_buckets_263_);
lean_inc(v_size_262_);
v_isSharedCheck_306_ = !lean_is_exclusive(v_m_260_);
if (v_isSharedCheck_306_ == 0)
{
lean_object* v_unused_307_; lean_object* v_unused_308_; 
v_unused_307_ = lean_ctor_get(v_m_260_, 1);
lean_dec(v_unused_307_);
v_unused_308_ = lean_ctor_get(v_m_260_, 0);
lean_dec(v_unused_308_);
v___x_282_ = v_m_260_;
v_isShared_283_ = v_isSharedCheck_306_;
goto v_resetjp_281_;
}
else
{
lean_dec(v_m_260_);
v___x_282_ = lean_box(0);
v_isShared_283_ = v_isSharedCheck_306_;
goto v_resetjp_281_;
}
v_resetjp_281_:
{
lean_object* v___x_284_; lean_object* v___x_285_; lean_object* v_size_x27_286_; lean_object* v___x_287_; lean_object* v_buckets_x27_288_; lean_object* v___x_289_; lean_object* v___x_290_; lean_object* v___x_291_; lean_object* v___x_292_; lean_object* v___x_293_; uint8_t v___x_294_; 
v___x_284_ = lean_box(0);
v___x_285_ = lean_unsigned_to_nat(1u);
v_size_x27_286_ = lean_nat_add(v_size_262_, v___x_285_);
lean_dec(v_size_262_);
lean_inc(v_bkt_279_);
v___x_287_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_287_, 0, v_a_261_);
lean_ctor_set(v___x_287_, 1, v___x_284_);
lean_ctor_set(v___x_287_, 2, v_bkt_279_);
v_buckets_x27_288_ = lean_array_uset(v_buckets_263_, v___x_278_, v___x_287_);
v___x_289_ = lean_unsigned_to_nat(4u);
v___x_290_ = lean_nat_mul(v_size_x27_286_, v___x_289_);
v___x_291_ = lean_unsigned_to_nat(3u);
v___x_292_ = lean_nat_div(v___x_290_, v___x_291_);
lean_dec(v___x_290_);
v___x_293_ = lean_array_get_size(v_buckets_x27_288_);
v___x_294_ = lean_nat_dec_le(v___x_292_, v___x_293_);
lean_dec(v___x_292_);
if (v___x_294_ == 0)
{
lean_object* v_val_295_; lean_object* v___x_297_; 
v_val_295_ = l_Std_DHashMap_Internal_Raw_u2080_expand___redArg(v_x_259_, v_buckets_x27_288_);
if (v_isShared_283_ == 0)
{
lean_ctor_set(v___x_282_, 1, v_val_295_);
lean_ctor_set(v___x_282_, 0, v_size_x27_286_);
v___x_297_ = v___x_282_;
goto v_reusejp_296_;
}
else
{
lean_object* v_reuseFailAlloc_300_; 
v_reuseFailAlloc_300_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_300_, 0, v_size_x27_286_);
lean_ctor_set(v_reuseFailAlloc_300_, 1, v_val_295_);
v___x_297_ = v_reuseFailAlloc_300_;
goto v_reusejp_296_;
}
v_reusejp_296_:
{
lean_object* v___x_298_; lean_object* v___x_299_; 
v___x_298_ = lean_box(v___x_280_);
v___x_299_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_299_, 0, v___x_298_);
lean_ctor_set(v___x_299_, 1, v___x_297_);
return v___x_299_;
}
}
else
{
lean_object* v___x_302_; 
lean_dec_ref(v_x_259_);
if (v_isShared_283_ == 0)
{
lean_ctor_set(v___x_282_, 1, v_buckets_x27_288_);
lean_ctor_set(v___x_282_, 0, v_size_x27_286_);
v___x_302_ = v___x_282_;
goto v_reusejp_301_;
}
else
{
lean_object* v_reuseFailAlloc_305_; 
v_reuseFailAlloc_305_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_305_, 0, v_size_x27_286_);
lean_ctor_set(v_reuseFailAlloc_305_, 1, v_buckets_x27_288_);
v___x_302_ = v_reuseFailAlloc_305_;
goto v_reusejp_301_;
}
v_reusejp_301_:
{
lean_object* v___x_303_; lean_object* v___x_304_; 
v___x_303_ = lean_box(v___x_280_);
v___x_304_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_304_, 0, v___x_303_);
lean_ctor_set(v___x_304_, 1, v___x_302_);
return v___x_304_;
}
}
}
}
else
{
lean_object* v___x_309_; lean_object* v___x_310_; 
lean_dec(v_a_261_);
lean_dec_ref(v_x_259_);
v___x_309_ = lean_box(v___x_280_);
v___x_310_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_310_, 0, v___x_309_);
lean_ctor_set(v___x_310_, 1, v_m_260_);
return v___x_310_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_containsThenInsert(lean_object* v_00_u03b1_311_, lean_object* v_x_312_, lean_object* v_x_313_, lean_object* v_m_314_, lean_object* v_a_315_){
_start:
{
lean_object* v_size_316_; lean_object* v_buckets_317_; lean_object* v___x_318_; lean_object* v___x_319_; uint64_t v___x_320_; uint64_t v___x_321_; uint64_t v___x_322_; uint64_t v___x_323_; uint64_t v_fold_324_; uint64_t v___x_325_; uint64_t v___x_326_; uint64_t v___x_327_; size_t v___x_328_; size_t v___x_329_; size_t v___x_330_; size_t v___x_331_; size_t v___x_332_; lean_object* v_bkt_333_; uint8_t v___x_334_; 
v_size_316_ = lean_ctor_get(v_m_314_, 0);
v_buckets_317_ = lean_ctor_get(v_m_314_, 1);
v___x_318_ = lean_array_get_size(v_buckets_317_);
lean_inc_ref(v_x_313_);
lean_inc_n(v_a_315_, 2);
v___x_319_ = lean_apply_1(v_x_313_, v_a_315_);
v___x_320_ = 32ULL;
v___x_321_ = lean_unbox_uint64(v___x_319_);
v___x_322_ = lean_uint64_shift_right(v___x_321_, v___x_320_);
v___x_323_ = lean_unbox_uint64(v___x_319_);
lean_dec_ref(v___x_319_);
v_fold_324_ = lean_uint64_xor(v___x_323_, v___x_322_);
v___x_325_ = 16ULL;
v___x_326_ = lean_uint64_shift_right(v_fold_324_, v___x_325_);
v___x_327_ = lean_uint64_xor(v_fold_324_, v___x_326_);
v___x_328_ = lean_uint64_to_usize(v___x_327_);
v___x_329_ = lean_usize_of_nat(v___x_318_);
v___x_330_ = ((size_t)1ULL);
v___x_331_ = lean_usize_sub(v___x_329_, v___x_330_);
v___x_332_ = lean_usize_land(v___x_328_, v___x_331_);
v_bkt_333_ = lean_array_uget_borrowed(v_buckets_317_, v___x_332_);
lean_inc(v_bkt_333_);
v___x_334_ = l_Std_DHashMap_Internal_AssocList_contains___redArg(v_x_312_, v_a_315_, v_bkt_333_);
if (v___x_334_ == 0)
{
lean_object* v___x_336_; uint8_t v_isShared_337_; uint8_t v_isSharedCheck_360_; 
lean_inc_ref(v_buckets_317_);
lean_inc(v_size_316_);
v_isSharedCheck_360_ = !lean_is_exclusive(v_m_314_);
if (v_isSharedCheck_360_ == 0)
{
lean_object* v_unused_361_; lean_object* v_unused_362_; 
v_unused_361_ = lean_ctor_get(v_m_314_, 1);
lean_dec(v_unused_361_);
v_unused_362_ = lean_ctor_get(v_m_314_, 0);
lean_dec(v_unused_362_);
v___x_336_ = v_m_314_;
v_isShared_337_ = v_isSharedCheck_360_;
goto v_resetjp_335_;
}
else
{
lean_dec(v_m_314_);
v___x_336_ = lean_box(0);
v_isShared_337_ = v_isSharedCheck_360_;
goto v_resetjp_335_;
}
v_resetjp_335_:
{
lean_object* v___x_338_; lean_object* v___x_339_; lean_object* v_size_x27_340_; lean_object* v___x_341_; lean_object* v_buckets_x27_342_; lean_object* v___x_343_; lean_object* v___x_344_; lean_object* v___x_345_; lean_object* v___x_346_; lean_object* v___x_347_; uint8_t v___x_348_; 
v___x_338_ = lean_box(0);
v___x_339_ = lean_unsigned_to_nat(1u);
v_size_x27_340_ = lean_nat_add(v_size_316_, v___x_339_);
lean_dec(v_size_316_);
lean_inc(v_bkt_333_);
v___x_341_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_341_, 0, v_a_315_);
lean_ctor_set(v___x_341_, 1, v___x_338_);
lean_ctor_set(v___x_341_, 2, v_bkt_333_);
v_buckets_x27_342_ = lean_array_uset(v_buckets_317_, v___x_332_, v___x_341_);
v___x_343_ = lean_unsigned_to_nat(4u);
v___x_344_ = lean_nat_mul(v_size_x27_340_, v___x_343_);
v___x_345_ = lean_unsigned_to_nat(3u);
v___x_346_ = lean_nat_div(v___x_344_, v___x_345_);
lean_dec(v___x_344_);
v___x_347_ = lean_array_get_size(v_buckets_x27_342_);
v___x_348_ = lean_nat_dec_le(v___x_346_, v___x_347_);
lean_dec(v___x_346_);
if (v___x_348_ == 0)
{
lean_object* v_val_349_; lean_object* v___x_351_; 
v_val_349_ = l_Std_DHashMap_Internal_Raw_u2080_expand___redArg(v_x_313_, v_buckets_x27_342_);
if (v_isShared_337_ == 0)
{
lean_ctor_set(v___x_336_, 1, v_val_349_);
lean_ctor_set(v___x_336_, 0, v_size_x27_340_);
v___x_351_ = v___x_336_;
goto v_reusejp_350_;
}
else
{
lean_object* v_reuseFailAlloc_354_; 
v_reuseFailAlloc_354_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_354_, 0, v_size_x27_340_);
lean_ctor_set(v_reuseFailAlloc_354_, 1, v_val_349_);
v___x_351_ = v_reuseFailAlloc_354_;
goto v_reusejp_350_;
}
v_reusejp_350_:
{
lean_object* v___x_352_; lean_object* v___x_353_; 
v___x_352_ = lean_box(v___x_334_);
v___x_353_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_353_, 0, v___x_352_);
lean_ctor_set(v___x_353_, 1, v___x_351_);
return v___x_353_;
}
}
else
{
lean_object* v___x_356_; 
lean_dec_ref(v_x_313_);
if (v_isShared_337_ == 0)
{
lean_ctor_set(v___x_336_, 1, v_buckets_x27_342_);
lean_ctor_set(v___x_336_, 0, v_size_x27_340_);
v___x_356_ = v___x_336_;
goto v_reusejp_355_;
}
else
{
lean_object* v_reuseFailAlloc_359_; 
v_reuseFailAlloc_359_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_359_, 0, v_size_x27_340_);
lean_ctor_set(v_reuseFailAlloc_359_, 1, v_buckets_x27_342_);
v___x_356_ = v_reuseFailAlloc_359_;
goto v_reusejp_355_;
}
v_reusejp_355_:
{
lean_object* v___x_357_; lean_object* v___x_358_; 
v___x_357_ = lean_box(v___x_334_);
v___x_358_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_358_, 0, v___x_357_);
lean_ctor_set(v___x_358_, 1, v___x_356_);
return v___x_358_;
}
}
}
}
else
{
lean_object* v___x_363_; lean_object* v___x_364_; 
lean_dec(v_a_315_);
lean_dec_ref(v_x_313_);
v___x_363_ = lean_box(v___x_334_);
v___x_364_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_364_, 0, v___x_363_);
lean_ctor_set(v___x_364_, 1, v_m_314_);
return v___x_364_;
}
}
}
LEAN_EXPORT uint8_t l_Std_HashSet_contains___redArg(lean_object* v_x_365_, lean_object* v_x_366_, lean_object* v_m_367_, lean_object* v_a_368_){
_start:
{
uint8_t v___x_369_; 
v___x_369_ = l_Std_DHashMap_Internal_Raw_u2080_contains___redArg(v_x_365_, v_x_366_, v_m_367_, v_a_368_);
return v___x_369_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_contains___redArg___boxed(lean_object* v_x_370_, lean_object* v_x_371_, lean_object* v_m_372_, lean_object* v_a_373_){
_start:
{
uint8_t v_res_374_; lean_object* v_r_375_; 
v_res_374_ = l_Std_HashSet_contains___redArg(v_x_370_, v_x_371_, v_m_372_, v_a_373_);
lean_dec_ref(v_m_372_);
v_r_375_ = lean_box(v_res_374_);
return v_r_375_;
}
}
LEAN_EXPORT uint8_t l_Std_HashSet_contains(lean_object* v_00_u03b1_376_, lean_object* v_x_377_, lean_object* v_x_378_, lean_object* v_m_379_, lean_object* v_a_380_){
_start:
{
uint8_t v___x_381_; 
v___x_381_ = l_Std_DHashMap_Internal_Raw_u2080_contains___redArg(v_x_377_, v_x_378_, v_m_379_, v_a_380_);
return v___x_381_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_contains___boxed(lean_object* v_00_u03b1_382_, lean_object* v_x_383_, lean_object* v_x_384_, lean_object* v_m_385_, lean_object* v_a_386_){
_start:
{
uint8_t v_res_387_; lean_object* v_r_388_; 
v_res_387_ = l_Std_HashSet_contains(v_00_u03b1_382_, v_x_383_, v_x_384_, v_m_385_, v_a_386_);
lean_dec_ref(v_m_385_);
v_r_388_ = lean_box(v_res_387_);
return v_r_388_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_instMembership___redArg(){
_start:
{
lean_object* v___x_390_; 
v___x_390_ = lean_box(0);
return v___x_390_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_instMembership___redArg___boxed(lean_object* v___dummy_391_){
_start:
{
lean_object* v_res_392_; 
v_res_392_ = l_Std_HashSet_instMembership___redArg();
return v_res_392_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_instMembership(lean_object* v_00_u03b1_393_, lean_object* v_inst_394_, lean_object* v_inst_395_){
_start:
{
lean_object* v___x_396_; 
v___x_396_ = lean_box(0);
return v___x_396_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_instMembership___boxed(lean_object* v_00_u03b1_397_, lean_object* v_inst_398_, lean_object* v_inst_399_){
_start:
{
lean_object* v_res_400_; 
v_res_400_ = l_Std_HashSet_instMembership(v_00_u03b1_397_, v_inst_398_, v_inst_399_);
lean_dec_ref(v_inst_399_);
lean_dec_ref(v_inst_398_);
return v_res_400_;
}
}
LEAN_EXPORT uint8_t l_Std_HashSet_instDecidableMem___redArg(lean_object* v_inst_401_, lean_object* v_inst_402_, lean_object* v_m_403_, lean_object* v_a_404_){
_start:
{
uint8_t v___x_405_; 
v___x_405_ = l_Std_DHashMap_Internal_Raw_u2080_contains___redArg(v_inst_401_, v_inst_402_, v_m_403_, v_a_404_);
return v___x_405_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_instDecidableMem___redArg___boxed(lean_object* v_inst_406_, lean_object* v_inst_407_, lean_object* v_m_408_, lean_object* v_a_409_){
_start:
{
uint8_t v_res_410_; lean_object* v_r_411_; 
v_res_410_ = l_Std_HashSet_instDecidableMem___redArg(v_inst_406_, v_inst_407_, v_m_408_, v_a_409_);
lean_dec_ref(v_m_408_);
v_r_411_ = lean_box(v_res_410_);
return v_r_411_;
}
}
LEAN_EXPORT uint8_t l_Std_HashSet_instDecidableMem(lean_object* v_00_u03b1_412_, lean_object* v_inst_413_, lean_object* v_inst_414_, lean_object* v_m_415_, lean_object* v_a_416_){
_start:
{
uint8_t v___x_417_; 
v___x_417_ = l_Std_DHashMap_Internal_Raw_u2080_contains___redArg(v_inst_413_, v_inst_414_, v_m_415_, v_a_416_);
return v___x_417_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_instDecidableMem___boxed(lean_object* v_00_u03b1_418_, lean_object* v_inst_419_, lean_object* v_inst_420_, lean_object* v_m_421_, lean_object* v_a_422_){
_start:
{
uint8_t v_res_423_; lean_object* v_r_424_; 
v_res_423_ = l_Std_HashSet_instDecidableMem(v_00_u03b1_418_, v_inst_419_, v_inst_420_, v_m_421_, v_a_422_);
lean_dec_ref(v_m_421_);
v_r_424_ = lean_box(v_res_423_);
return v_r_424_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_erase___redArg(lean_object* v_x_425_, lean_object* v_x_426_, lean_object* v_m_427_, lean_object* v_a_428_){
_start:
{
lean_object* v___x_429_; 
v___x_429_ = l_Std_DHashMap_Internal_Raw_u2080_erase___redArg(v_x_425_, v_x_426_, v_m_427_, v_a_428_);
return v___x_429_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_erase(lean_object* v_00_u03b1_430_, lean_object* v_x_431_, lean_object* v_x_432_, lean_object* v_m_433_, lean_object* v_a_434_){
_start:
{
lean_object* v___x_435_; 
v___x_435_ = l_Std_DHashMap_Internal_Raw_u2080_erase___redArg(v_x_431_, v_x_432_, v_m_433_, v_a_434_);
return v___x_435_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_size___redArg(lean_object* v_m_436_){
_start:
{
lean_object* v_size_437_; 
v_size_437_ = lean_ctor_get(v_m_436_, 0);
lean_inc(v_size_437_);
return v_size_437_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_size___redArg___boxed(lean_object* v_m_438_){
_start:
{
lean_object* v_res_439_; 
v_res_439_ = l_Std_HashSet_size___redArg(v_m_438_);
lean_dec_ref(v_m_438_);
return v_res_439_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_size(lean_object* v_00_u03b1_440_, lean_object* v_x_441_, lean_object* v_x_442_, lean_object* v_m_443_){
_start:
{
lean_object* v_size_444_; 
v_size_444_ = lean_ctor_get(v_m_443_, 0);
lean_inc(v_size_444_);
return v_size_444_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_size___boxed(lean_object* v_00_u03b1_445_, lean_object* v_x_446_, lean_object* v_x_447_, lean_object* v_m_448_){
_start:
{
lean_object* v_res_449_; 
v_res_449_ = l_Std_HashSet_size(v_00_u03b1_445_, v_x_446_, v_x_447_, v_m_448_);
lean_dec_ref(v_m_448_);
lean_dec_ref(v_x_447_);
lean_dec_ref(v_x_446_);
return v_res_449_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_get_x3f___redArg(lean_object* v_x_450_, lean_object* v_x_451_, lean_object* v_m_452_, lean_object* v_a_453_){
_start:
{
lean_object* v___x_454_; 
v___x_454_ = l_Std_DHashMap_Internal_Raw_u2080_getKey_x3f___redArg(v_x_450_, v_x_451_, v_m_452_, v_a_453_);
return v___x_454_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_get_x3f___redArg___boxed(lean_object* v_x_455_, lean_object* v_x_456_, lean_object* v_m_457_, lean_object* v_a_458_){
_start:
{
lean_object* v_res_459_; 
v_res_459_ = l_Std_HashSet_get_x3f___redArg(v_x_455_, v_x_456_, v_m_457_, v_a_458_);
lean_dec_ref(v_m_457_);
return v_res_459_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_get_x3f(lean_object* v_00_u03b1_460_, lean_object* v_x_461_, lean_object* v_x_462_, lean_object* v_m_463_, lean_object* v_a_464_){
_start:
{
lean_object* v___x_465_; 
v___x_465_ = l_Std_DHashMap_Internal_Raw_u2080_getKey_x3f___redArg(v_x_461_, v_x_462_, v_m_463_, v_a_464_);
return v___x_465_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_get_x3f___boxed(lean_object* v_00_u03b1_466_, lean_object* v_x_467_, lean_object* v_x_468_, lean_object* v_m_469_, lean_object* v_a_470_){
_start:
{
lean_object* v_res_471_; 
v_res_471_ = l_Std_HashSet_get_x3f(v_00_u03b1_466_, v_x_467_, v_x_468_, v_m_469_, v_a_470_);
lean_dec_ref(v_m_469_);
return v_res_471_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_get___redArg(lean_object* v_inst_472_, lean_object* v_inst_473_, lean_object* v_m_474_, lean_object* v_a_475_){
_start:
{
lean_object* v___x_476_; 
v___x_476_ = l_Std_DHashMap_Internal_Raw_u2080_getKey___redArg(v_inst_472_, v_inst_473_, v_m_474_, v_a_475_);
return v___x_476_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_get___redArg___boxed(lean_object* v_inst_477_, lean_object* v_inst_478_, lean_object* v_m_479_, lean_object* v_a_480_){
_start:
{
lean_object* v_res_481_; 
v_res_481_ = l_Std_HashSet_get___redArg(v_inst_477_, v_inst_478_, v_m_479_, v_a_480_);
lean_dec_ref(v_m_479_);
return v_res_481_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_get(lean_object* v_00_u03b1_482_, lean_object* v_inst_483_, lean_object* v_inst_484_, lean_object* v_m_485_, lean_object* v_a_486_, lean_object* v_h_487_){
_start:
{
lean_object* v___x_488_; 
v___x_488_ = l_Std_DHashMap_Internal_Raw_u2080_getKey___redArg(v_inst_483_, v_inst_484_, v_m_485_, v_a_486_);
return v___x_488_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_get___boxed(lean_object* v_00_u03b1_489_, lean_object* v_inst_490_, lean_object* v_inst_491_, lean_object* v_m_492_, lean_object* v_a_493_, lean_object* v_h_494_){
_start:
{
lean_object* v_res_495_; 
v_res_495_ = l_Std_HashSet_get(v_00_u03b1_489_, v_inst_490_, v_inst_491_, v_m_492_, v_a_493_, v_h_494_);
lean_dec_ref(v_m_492_);
return v_res_495_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_getD___redArg(lean_object* v_inst_496_, lean_object* v_inst_497_, lean_object* v_m_498_, lean_object* v_a_499_, lean_object* v_fallback_500_){
_start:
{
lean_object* v___x_501_; 
v___x_501_ = l_Std_DHashMap_Internal_Raw_u2080_getKeyD___redArg(v_inst_496_, v_inst_497_, v_m_498_, v_a_499_, v_fallback_500_);
return v___x_501_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_getD___redArg___boxed(lean_object* v_inst_502_, lean_object* v_inst_503_, lean_object* v_m_504_, lean_object* v_a_505_, lean_object* v_fallback_506_){
_start:
{
lean_object* v_res_507_; 
v_res_507_ = l_Std_HashSet_getD___redArg(v_inst_502_, v_inst_503_, v_m_504_, v_a_505_, v_fallback_506_);
lean_dec(v_fallback_506_);
lean_dec_ref(v_m_504_);
return v_res_507_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_getD(lean_object* v_00_u03b1_508_, lean_object* v_inst_509_, lean_object* v_inst_510_, lean_object* v_m_511_, lean_object* v_a_512_, lean_object* v_fallback_513_){
_start:
{
lean_object* v___x_514_; 
v___x_514_ = l_Std_DHashMap_Internal_Raw_u2080_getKeyD___redArg(v_inst_509_, v_inst_510_, v_m_511_, v_a_512_, v_fallback_513_);
return v___x_514_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_getD___boxed(lean_object* v_00_u03b1_515_, lean_object* v_inst_516_, lean_object* v_inst_517_, lean_object* v_m_518_, lean_object* v_a_519_, lean_object* v_fallback_520_){
_start:
{
lean_object* v_res_521_; 
v_res_521_ = l_Std_HashSet_getD(v_00_u03b1_515_, v_inst_516_, v_inst_517_, v_m_518_, v_a_519_, v_fallback_520_);
lean_dec(v_fallback_520_);
lean_dec_ref(v_m_518_);
return v_res_521_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_get_x21___redArg(lean_object* v_inst_522_, lean_object* v_inst_523_, lean_object* v_inst_524_, lean_object* v_m_525_, lean_object* v_a_526_){
_start:
{
lean_object* v___x_527_; 
v___x_527_ = l_Std_DHashMap_Internal_Raw_u2080_getKey_x21___redArg(v_inst_522_, v_inst_523_, v_inst_524_, v_m_525_, v_a_526_);
return v___x_527_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_get_x21___redArg___boxed(lean_object* v_inst_528_, lean_object* v_inst_529_, lean_object* v_inst_530_, lean_object* v_m_531_, lean_object* v_a_532_){
_start:
{
lean_object* v_res_533_; 
v_res_533_ = l_Std_HashSet_get_x21___redArg(v_inst_528_, v_inst_529_, v_inst_530_, v_m_531_, v_a_532_);
lean_dec_ref(v_m_531_);
lean_dec(v_inst_530_);
return v_res_533_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_get_x21(lean_object* v_00_u03b1_534_, lean_object* v_inst_535_, lean_object* v_inst_536_, lean_object* v_inst_537_, lean_object* v_m_538_, lean_object* v_a_539_){
_start:
{
lean_object* v___x_540_; 
v___x_540_ = l_Std_DHashMap_Internal_Raw_u2080_getKey_x21___redArg(v_inst_535_, v_inst_536_, v_inst_537_, v_m_538_, v_a_539_);
return v___x_540_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_get_x21___boxed(lean_object* v_00_u03b1_541_, lean_object* v_inst_542_, lean_object* v_inst_543_, lean_object* v_inst_544_, lean_object* v_m_545_, lean_object* v_a_546_){
_start:
{
lean_object* v_res_547_; 
v_res_547_ = l_Std_HashSet_get_x21(v_00_u03b1_541_, v_inst_542_, v_inst_543_, v_inst_544_, v_m_545_, v_a_546_);
lean_dec_ref(v_m_545_);
lean_dec(v_inst_544_);
return v_res_547_;
}
}
LEAN_EXPORT uint8_t l_Std_HashSet_isEmpty___redArg(lean_object* v_m_548_){
_start:
{
lean_object* v_size_549_; lean_object* v___x_550_; uint8_t v___x_551_; 
v_size_549_ = lean_ctor_get(v_m_548_, 0);
v___x_550_ = lean_unsigned_to_nat(0u);
v___x_551_ = lean_nat_dec_eq(v_size_549_, v___x_550_);
return v___x_551_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_isEmpty___redArg___boxed(lean_object* v_m_552_){
_start:
{
uint8_t v_res_553_; lean_object* v_r_554_; 
v_res_553_ = l_Std_HashSet_isEmpty___redArg(v_m_552_);
lean_dec_ref(v_m_552_);
v_r_554_ = lean_box(v_res_553_);
return v_r_554_;
}
}
LEAN_EXPORT uint8_t l_Std_HashSet_isEmpty(lean_object* v_00_u03b1_555_, lean_object* v_x_556_, lean_object* v_x_557_, lean_object* v_m_558_){
_start:
{
lean_object* v_size_559_; lean_object* v___x_560_; uint8_t v___x_561_; 
v_size_559_ = lean_ctor_get(v_m_558_, 0);
v___x_560_ = lean_unsigned_to_nat(0u);
v___x_561_ = lean_nat_dec_eq(v_size_559_, v___x_560_);
return v___x_561_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_isEmpty___boxed(lean_object* v_00_u03b1_562_, lean_object* v_x_563_, lean_object* v_x_564_, lean_object* v_m_565_){
_start:
{
uint8_t v_res_566_; lean_object* v_r_567_; 
v_res_566_ = l_Std_HashSet_isEmpty(v_00_u03b1_562_, v_x_563_, v_x_564_, v_m_565_);
lean_dec_ref(v_m_565_);
lean_dec_ref(v_x_564_);
lean_dec_ref(v_x_563_);
v_r_567_ = lean_box(v_res_566_);
return v_r_567_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_toList___redArg___lam__0(lean_object* v_a_568_, lean_object* v_b_569_, lean_object* v_d_570_){
_start:
{
lean_object* v___x_571_; 
v___x_571_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_571_, 0, v_a_568_);
lean_ctor_set(v___x_571_, 1, v_d_570_);
return v___x_571_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_toList___redArg___lam__1(lean_object* v___x_572_, lean_object* v___f_573_, lean_object* v___f_574_, lean_object* v___f_575_, lean_object* v___f_576_, lean_object* v___f_577_, lean_object* v___f_578_, lean_object* v_l_579_, lean_object* v_acc_580_){
_start:
{
lean_object* v___x_581_; 
v___x_581_ = l_Std_DHashMap_Internal_AssocList_foldrM___flat___redArg(v___x_572_, v___f_573_, v___f_574_, v___f_575_, v___f_576_, v___f_577_, v___f_578_, v_acc_580_, v_l_579_);
return v___x_581_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_toList___redArg___lam__1___boxed(lean_object* v___x_582_, lean_object* v___f_583_, lean_object* v___f_584_, lean_object* v___f_585_, lean_object* v___f_586_, lean_object* v___f_587_, lean_object* v___f_588_, lean_object* v_l_589_, lean_object* v_acc_590_){
_start:
{
lean_object* v_res_591_; 
v_res_591_ = l_Std_HashSet_toList___redArg___lam__1(v___x_582_, v___f_583_, v___f_584_, v___f_585_, v___f_586_, v___f_587_, v___f_588_, v_l_589_, v_acc_590_);
lean_dec(v___f_586_);
lean_dec(v___f_585_);
lean_dec(v___f_584_);
lean_dec_ref(v___x_582_);
return v_res_591_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_toList___redArg(lean_object* v_m_620_){
_start:
{
lean_object* v___x_621_; lean_object* v_buckets_622_; lean_object* v___x_623_; lean_object* v___x_624_; lean_object* v___x_625_; uint8_t v___x_626_; 
v___x_621_ = ((lean_object*)(l_Std_HashSet_toList___redArg___closed__9));
v_buckets_622_ = lean_ctor_get(v_m_620_, 1);
lean_inc_ref(v_buckets_622_);
lean_dec_ref(v_m_620_);
v___x_623_ = lean_box(0);
v___x_624_ = lean_array_get_size(v_buckets_622_);
v___x_625_ = lean_unsigned_to_nat(0u);
v___x_626_ = lean_nat_dec_lt(v___x_625_, v___x_624_);
if (v___x_626_ == 0)
{
lean_dec_ref(v_buckets_622_);
return v___x_623_;
}
else
{
lean_object* v___f_627_; size_t v___x_628_; size_t v___x_629_; lean_object* v___x_630_; 
v___f_627_ = ((lean_object*)(l_Std_HashSet_toList___redArg___closed__11));
v___x_628_ = lean_usize_of_nat(v___x_624_);
v___x_629_ = ((size_t)0ULL);
v___x_630_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_621_, v___f_627_, v_buckets_622_, v___x_628_, v___x_629_, v___x_623_);
return v___x_630_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_toList(lean_object* v_00_u03b1_631_, lean_object* v_x_632_, lean_object* v_x_633_, lean_object* v_m_634_){
_start:
{
lean_object* v___x_635_; lean_object* v_buckets_636_; lean_object* v___x_637_; lean_object* v___x_638_; lean_object* v___x_639_; uint8_t v___x_640_; 
v___x_635_ = ((lean_object*)(l_Std_HashSet_toList___redArg___closed__9));
v_buckets_636_ = lean_ctor_get(v_m_634_, 1);
lean_inc_ref(v_buckets_636_);
lean_dec_ref(v_m_634_);
v___x_637_ = lean_box(0);
v___x_638_ = lean_array_get_size(v_buckets_636_);
v___x_639_ = lean_unsigned_to_nat(0u);
v___x_640_ = lean_nat_dec_lt(v___x_639_, v___x_638_);
if (v___x_640_ == 0)
{
lean_dec_ref(v_buckets_636_);
return v___x_637_;
}
else
{
lean_object* v___f_641_; size_t v___x_642_; size_t v___x_643_; lean_object* v___x_644_; 
v___f_641_ = ((lean_object*)(l_Std_HashSet_toList___redArg___closed__11));
v___x_642_ = lean_usize_of_nat(v___x_638_);
v___x_643_ = ((size_t)0ULL);
v___x_644_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_635_, v___f_641_, v_buckets_636_, v___x_642_, v___x_643_, v___x_637_);
return v___x_644_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_toList___boxed(lean_object* v_00_u03b1_645_, lean_object* v_x_646_, lean_object* v_x_647_, lean_object* v_m_648_){
_start:
{
lean_object* v_res_649_; 
v_res_649_ = l_Std_HashSet_toList(v_00_u03b1_645_, v_x_646_, v_x_647_, v_m_648_);
lean_dec_ref(v_x_647_);
lean_dec_ref(v_x_646_);
return v_res_649_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_ofList___redArg(lean_object* v_inst_654_, lean_object* v_inst_655_, lean_object* v_l_656_){
_start:
{
lean_object* v___f_657_; lean_object* v___x_658_; lean_object* v___x_659_; 
v___f_657_ = ((lean_object*)(l_Std_HashSet_ofList___redArg___closed__1));
v___x_658_ = lean_obj_once(&l_Std_HashSet_instEmptyCollection___redArg___closed__1, &l_Std_HashSet_instEmptyCollection___redArg___closed__1_once, _init_l_Std_HashSet_instEmptyCollection___redArg___closed__1);
v___x_659_ = l_Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___redArg(v___f_657_, v_inst_654_, v_inst_655_, v___x_658_, v_l_656_);
return v___x_659_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_ofList(lean_object* v_00_u03b1_660_, lean_object* v_inst_661_, lean_object* v_inst_662_, lean_object* v_l_663_){
_start:
{
lean_object* v___f_664_; lean_object* v___x_665_; lean_object* v___x_666_; 
v___f_664_ = ((lean_object*)(l_Std_HashSet_ofList___redArg___closed__1));
v___x_665_ = lean_obj_once(&l_Std_HashSet_instEmptyCollection___redArg___closed__1, &l_Std_HashSet_instEmptyCollection___redArg___closed__1_once, _init_l_Std_HashSet_instEmptyCollection___redArg___closed__1);
v___x_666_ = l_Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___redArg(v___f_664_, v_inst_661_, v_inst_662_, v___x_665_, v_l_663_);
return v___x_666_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_foldM___redArg___lam__0(lean_object* v_f_667_, lean_object* v_b_668_, lean_object* v_a_669_, lean_object* v_x_670_){
_start:
{
lean_object* v___x_671_; 
v___x_671_ = lean_apply_2(v_f_667_, v_b_668_, v_a_669_);
return v___x_671_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_foldM___redArg___lam__1(lean_object* v_toFunctor_672_, lean_object* v_toPure_673_, lean_object* v_toSeq_674_, lean_object* v_toSeqLeft_675_, lean_object* v_toSeqRight_676_, lean_object* v_toBind_677_, lean_object* v___f_678_, lean_object* v_acc_679_, lean_object* v_l_680_){
_start:
{
lean_object* v___x_681_; 
v___x_681_ = l_Std_DHashMap_Internal_AssocList_foldlM___flat___redArg(v_toFunctor_672_, v_toPure_673_, v_toSeq_674_, v_toSeqLeft_675_, v_toSeqRight_676_, v_toBind_677_, v___f_678_, v_acc_679_, v_l_680_);
return v___x_681_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_foldM___redArg(lean_object* v_inst_682_, lean_object* v_f_683_, lean_object* v_init_684_, lean_object* v_b_685_){
_start:
{
lean_object* v_toApplicative_686_; lean_object* v_buckets_687_; lean_object* v_toBind_688_; lean_object* v_toFunctor_689_; lean_object* v_toPure_690_; lean_object* v_toSeq_691_; lean_object* v_toSeqLeft_692_; lean_object* v_toSeqRight_693_; lean_object* v___x_694_; lean_object* v___x_695_; uint8_t v___x_696_; 
v_toApplicative_686_ = lean_ctor_get(v_inst_682_, 0);
v_buckets_687_ = lean_ctor_get(v_b_685_, 1);
lean_inc_ref(v_buckets_687_);
lean_dec_ref(v_b_685_);
v_toBind_688_ = lean_ctor_get(v_inst_682_, 1);
v_toFunctor_689_ = lean_ctor_get(v_toApplicative_686_, 0);
v_toPure_690_ = lean_ctor_get(v_toApplicative_686_, 1);
v_toSeq_691_ = lean_ctor_get(v_toApplicative_686_, 2);
v_toSeqLeft_692_ = lean_ctor_get(v_toApplicative_686_, 3);
v_toSeqRight_693_ = lean_ctor_get(v_toApplicative_686_, 4);
v___x_694_ = lean_unsigned_to_nat(0u);
v___x_695_ = lean_array_get_size(v_buckets_687_);
v___x_696_ = lean_nat_dec_lt(v___x_694_, v___x_695_);
if (v___x_696_ == 0)
{
lean_object* v___x_697_; 
lean_inc(v_toPure_690_);
lean_dec_ref(v_buckets_687_);
lean_dec(v_f_683_);
lean_dec_ref(v_inst_682_);
v___x_697_ = lean_apply_2(v_toPure_690_, lean_box(0), v_init_684_);
return v___x_697_;
}
else
{
lean_object* v___f_698_; lean_object* v___f_699_; size_t v___x_700_; size_t v___x_701_; lean_object* v___x_702_; 
v___f_698_ = lean_alloc_closure((void*)(l_Std_HashSet_foldM___redArg___lam__0), 4, 1);
lean_closure_set(v___f_698_, 0, v_f_683_);
lean_inc(v_toBind_688_);
lean_inc(v_toSeqRight_693_);
lean_inc(v_toSeqLeft_692_);
lean_inc(v_toSeq_691_);
lean_inc(v_toPure_690_);
lean_inc_ref(v_toFunctor_689_);
v___f_699_ = lean_alloc_closure((void*)(l_Std_HashSet_foldM___redArg___lam__1), 9, 7);
lean_closure_set(v___f_699_, 0, v_toFunctor_689_);
lean_closure_set(v___f_699_, 1, v_toPure_690_);
lean_closure_set(v___f_699_, 2, v_toSeq_691_);
lean_closure_set(v___f_699_, 3, v_toSeqLeft_692_);
lean_closure_set(v___f_699_, 4, v_toSeqRight_693_);
lean_closure_set(v___f_699_, 5, v_toBind_688_);
lean_closure_set(v___f_699_, 6, v___f_698_);
v___x_700_ = ((size_t)0ULL);
v___x_701_ = lean_usize_of_nat(v___x_695_);
v___x_702_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_682_, v___f_699_, v_buckets_687_, v___x_700_, v___x_701_, v_init_684_);
return v___x_702_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_foldM(lean_object* v_00_u03b1_703_, lean_object* v_x_704_, lean_object* v_x_705_, lean_object* v_m_706_, lean_object* v_inst_707_, lean_object* v_00_u03b2_708_, lean_object* v_f_709_, lean_object* v_init_710_, lean_object* v_b_711_){
_start:
{
lean_object* v_toApplicative_712_; lean_object* v_buckets_713_; lean_object* v_toBind_714_; lean_object* v_toFunctor_715_; lean_object* v_toPure_716_; lean_object* v_toSeq_717_; lean_object* v_toSeqLeft_718_; lean_object* v_toSeqRight_719_; lean_object* v___x_720_; lean_object* v___x_721_; uint8_t v___x_722_; 
v_toApplicative_712_ = lean_ctor_get(v_inst_707_, 0);
v_buckets_713_ = lean_ctor_get(v_b_711_, 1);
lean_inc_ref(v_buckets_713_);
lean_dec_ref(v_b_711_);
v_toBind_714_ = lean_ctor_get(v_inst_707_, 1);
v_toFunctor_715_ = lean_ctor_get(v_toApplicative_712_, 0);
v_toPure_716_ = lean_ctor_get(v_toApplicative_712_, 1);
v_toSeq_717_ = lean_ctor_get(v_toApplicative_712_, 2);
v_toSeqLeft_718_ = lean_ctor_get(v_toApplicative_712_, 3);
v_toSeqRight_719_ = lean_ctor_get(v_toApplicative_712_, 4);
v___x_720_ = lean_unsigned_to_nat(0u);
v___x_721_ = lean_array_get_size(v_buckets_713_);
v___x_722_ = lean_nat_dec_lt(v___x_720_, v___x_721_);
if (v___x_722_ == 0)
{
lean_object* v___x_723_; 
lean_inc(v_toPure_716_);
lean_dec_ref(v_buckets_713_);
lean_dec(v_f_709_);
lean_dec_ref(v_inst_707_);
v___x_723_ = lean_apply_2(v_toPure_716_, lean_box(0), v_init_710_);
return v___x_723_;
}
else
{
lean_object* v___f_724_; lean_object* v___f_725_; size_t v___x_726_; size_t v___x_727_; lean_object* v___x_728_; 
v___f_724_ = lean_alloc_closure((void*)(l_Std_HashSet_foldM___redArg___lam__0), 4, 1);
lean_closure_set(v___f_724_, 0, v_f_709_);
lean_inc(v_toBind_714_);
lean_inc(v_toSeqRight_719_);
lean_inc(v_toSeqLeft_718_);
lean_inc(v_toSeq_717_);
lean_inc(v_toPure_716_);
lean_inc_ref(v_toFunctor_715_);
v___f_725_ = lean_alloc_closure((void*)(l_Std_HashSet_foldM___redArg___lam__1), 9, 7);
lean_closure_set(v___f_725_, 0, v_toFunctor_715_);
lean_closure_set(v___f_725_, 1, v_toPure_716_);
lean_closure_set(v___f_725_, 2, v_toSeq_717_);
lean_closure_set(v___f_725_, 3, v_toSeqLeft_718_);
lean_closure_set(v___f_725_, 4, v_toSeqRight_719_);
lean_closure_set(v___f_725_, 5, v_toBind_714_);
lean_closure_set(v___f_725_, 6, v___f_724_);
v___x_726_ = ((size_t)0ULL);
v___x_727_ = lean_usize_of_nat(v___x_721_);
v___x_728_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_707_, v___f_725_, v_buckets_713_, v___x_726_, v___x_727_, v_init_710_);
return v___x_728_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_foldM___boxed(lean_object* v_00_u03b1_729_, lean_object* v_x_730_, lean_object* v_x_731_, lean_object* v_m_732_, lean_object* v_inst_733_, lean_object* v_00_u03b2_734_, lean_object* v_f_735_, lean_object* v_init_736_, lean_object* v_b_737_){
_start:
{
lean_object* v_res_738_; 
v_res_738_ = l_Std_HashSet_foldM(v_00_u03b1_729_, v_x_730_, v_x_731_, v_m_732_, v_inst_733_, v_00_u03b2_734_, v_f_735_, v_init_736_, v_b_737_);
lean_dec_ref(v_x_731_);
lean_dec_ref(v_x_730_);
return v_res_738_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_fold___redArg___lam__0(lean_object* v_f_739_, lean_object* v_x1_740_, lean_object* v_x2_741_, lean_object* v_x3_742_){
_start:
{
lean_object* v___x_743_; 
v___x_743_ = lean_apply_2(v_f_739_, v_x1_740_, v_x2_741_);
return v___x_743_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_fold___redArg___lam__1(lean_object* v___x_744_, lean_object* v___f_745_, lean_object* v___f_746_, lean_object* v___f_747_, lean_object* v___f_748_, lean_object* v___f_749_, lean_object* v___f_750_, lean_object* v_acc_751_, lean_object* v_l_752_){
_start:
{
lean_object* v___x_753_; 
v___x_753_ = l_Std_DHashMap_Internal_AssocList_foldlM___flat___redArg(v___x_744_, v___f_745_, v___f_746_, v___f_747_, v___f_748_, v___f_749_, v___f_750_, v_acc_751_, v_l_752_);
return v___x_753_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_fold___redArg(lean_object* v_f_754_, lean_object* v_init_755_, lean_object* v_m_756_){
_start:
{
lean_object* v___f_757_; lean_object* v___f_758_; lean_object* v___f_759_; lean_object* v___f_760_; lean_object* v___f_761_; lean_object* v___x_762_; lean_object* v___x_763_; lean_object* v_buckets_764_; lean_object* v___x_765_; lean_object* v___x_766_; uint8_t v___x_767_; 
v___f_757_ = ((lean_object*)(l_Std_HashSet_toList___redArg___closed__2));
v___f_758_ = ((lean_object*)(l_Std_HashSet_toList___redArg___closed__3));
v___f_759_ = ((lean_object*)(l_Std_HashSet_toList___redArg___closed__4));
v___f_760_ = ((lean_object*)(l_Std_HashSet_toList___redArg___closed__5));
v___f_761_ = ((lean_object*)(l_Std_HashSet_toList___redArg___closed__6));
v___x_762_ = ((lean_object*)(l_Std_HashSet_toList___redArg___closed__7));
v___x_763_ = ((lean_object*)(l_Std_HashSet_toList___redArg___closed__9));
v_buckets_764_ = lean_ctor_get(v_m_756_, 1);
lean_inc_ref(v_buckets_764_);
lean_dec_ref(v_m_756_);
v___x_765_ = lean_unsigned_to_nat(0u);
v___x_766_ = lean_array_get_size(v_buckets_764_);
v___x_767_ = lean_nat_dec_lt(v___x_765_, v___x_766_);
if (v___x_767_ == 0)
{
lean_dec_ref(v_buckets_764_);
lean_dec(v_f_754_);
return v_init_755_;
}
else
{
lean_object* v___f_768_; lean_object* v___f_769_; size_t v___x_770_; size_t v___x_771_; lean_object* v___x_772_; 
v___f_768_ = lean_alloc_closure((void*)(l_Std_HashSet_fold___redArg___lam__0), 4, 1);
lean_closure_set(v___f_768_, 0, v_f_754_);
v___f_769_ = lean_alloc_closure((void*)(l_Std_HashSet_fold___redArg___lam__1), 9, 7);
lean_closure_set(v___f_769_, 0, v___x_762_);
lean_closure_set(v___f_769_, 1, v___f_757_);
lean_closure_set(v___f_769_, 2, v___f_758_);
lean_closure_set(v___f_769_, 3, v___f_759_);
lean_closure_set(v___f_769_, 4, v___f_760_);
lean_closure_set(v___f_769_, 5, v___f_761_);
lean_closure_set(v___f_769_, 6, v___f_768_);
v___x_770_ = ((size_t)0ULL);
v___x_771_ = lean_usize_of_nat(v___x_766_);
v___x_772_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_763_, v___f_769_, v_buckets_764_, v___x_770_, v___x_771_, v_init_755_);
return v___x_772_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_fold(lean_object* v_00_u03b1_773_, lean_object* v_x_774_, lean_object* v_x_775_, lean_object* v_00_u03b2_776_, lean_object* v_f_777_, lean_object* v_init_778_, lean_object* v_m_779_){
_start:
{
lean_object* v___f_780_; lean_object* v___f_781_; lean_object* v___f_782_; lean_object* v___f_783_; lean_object* v___f_784_; lean_object* v___x_785_; lean_object* v___x_786_; lean_object* v_buckets_787_; lean_object* v___x_788_; lean_object* v___x_789_; uint8_t v___x_790_; 
v___f_780_ = ((lean_object*)(l_Std_HashSet_toList___redArg___closed__2));
v___f_781_ = ((lean_object*)(l_Std_HashSet_toList___redArg___closed__3));
v___f_782_ = ((lean_object*)(l_Std_HashSet_toList___redArg___closed__4));
v___f_783_ = ((lean_object*)(l_Std_HashSet_toList___redArg___closed__5));
v___f_784_ = ((lean_object*)(l_Std_HashSet_toList___redArg___closed__6));
v___x_785_ = ((lean_object*)(l_Std_HashSet_toList___redArg___closed__7));
v___x_786_ = ((lean_object*)(l_Std_HashSet_toList___redArg___closed__9));
v_buckets_787_ = lean_ctor_get(v_m_779_, 1);
lean_inc_ref(v_buckets_787_);
lean_dec_ref(v_m_779_);
v___x_788_ = lean_unsigned_to_nat(0u);
v___x_789_ = lean_array_get_size(v_buckets_787_);
v___x_790_ = lean_nat_dec_lt(v___x_788_, v___x_789_);
if (v___x_790_ == 0)
{
lean_dec_ref(v_buckets_787_);
lean_dec(v_f_777_);
return v_init_778_;
}
else
{
lean_object* v___f_791_; lean_object* v___f_792_; size_t v___x_793_; size_t v___x_794_; lean_object* v___x_795_; 
v___f_791_ = lean_alloc_closure((void*)(l_Std_HashSet_fold___redArg___lam__0), 4, 1);
lean_closure_set(v___f_791_, 0, v_f_777_);
v___f_792_ = lean_alloc_closure((void*)(l_Std_HashSet_fold___redArg___lam__1), 9, 7);
lean_closure_set(v___f_792_, 0, v___x_785_);
lean_closure_set(v___f_792_, 1, v___f_780_);
lean_closure_set(v___f_792_, 2, v___f_781_);
lean_closure_set(v___f_792_, 3, v___f_782_);
lean_closure_set(v___f_792_, 4, v___f_783_);
lean_closure_set(v___f_792_, 5, v___f_784_);
lean_closure_set(v___f_792_, 6, v___f_791_);
v___x_793_ = ((size_t)0ULL);
v___x_794_ = lean_usize_of_nat(v___x_789_);
v___x_795_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_786_, v___f_792_, v_buckets_787_, v___x_793_, v___x_794_, v_init_778_);
return v___x_795_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_fold___boxed(lean_object* v_00_u03b1_796_, lean_object* v_x_797_, lean_object* v_x_798_, lean_object* v_00_u03b2_799_, lean_object* v_f_800_, lean_object* v_init_801_, lean_object* v_m_802_){
_start:
{
lean_object* v_res_803_; 
v_res_803_ = l_Std_HashSet_fold(v_00_u03b1_796_, v_x_797_, v_x_798_, v_00_u03b2_799_, v_f_800_, v_init_801_, v_m_802_);
lean_dec_ref(v_x_798_);
lean_dec_ref(v_x_797_);
return v_res_803_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_forM___redArg___lam__0(lean_object* v_f_804_, lean_object* v_x_805_, lean_object* v___y_806_, lean_object* v___y_807_){
_start:
{
lean_object* v___x_808_; 
v___x_808_ = lean_apply_1(v_f_804_, v___y_806_);
return v___x_808_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_forM___redArg___lam__1(lean_object* v_toFunctor_809_, lean_object* v_toPure_810_, lean_object* v_toSeq_811_, lean_object* v_toSeqLeft_812_, lean_object* v_toSeqRight_813_, lean_object* v_toBind_814_, lean_object* v___f_815_, lean_object* v_x_816_, lean_object* v___y_817_){
_start:
{
lean_object* v___x_818_; lean_object* v___x_819_; 
v___x_818_ = lean_box(0);
v___x_819_ = l_Std_DHashMap_Internal_AssocList_foldlM___flat___redArg(v_toFunctor_809_, v_toPure_810_, v_toSeq_811_, v_toSeqLeft_812_, v_toSeqRight_813_, v_toBind_814_, v___f_815_, v___x_818_, v___y_817_);
return v___x_819_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_forM___redArg(lean_object* v_inst_820_, lean_object* v_f_821_, lean_object* v_b_822_){
_start:
{
lean_object* v_toApplicative_823_; lean_object* v_buckets_824_; lean_object* v_toBind_825_; lean_object* v_toFunctor_826_; lean_object* v_toPure_827_; lean_object* v_toSeq_828_; lean_object* v_toSeqLeft_829_; lean_object* v_toSeqRight_830_; lean_object* v___x_831_; lean_object* v___x_832_; lean_object* v___x_833_; uint8_t v___x_834_; 
v_toApplicative_823_ = lean_ctor_get(v_inst_820_, 0);
v_buckets_824_ = lean_ctor_get(v_b_822_, 1);
lean_inc_ref(v_buckets_824_);
lean_dec_ref(v_b_822_);
v_toBind_825_ = lean_ctor_get(v_inst_820_, 1);
v_toFunctor_826_ = lean_ctor_get(v_toApplicative_823_, 0);
v_toPure_827_ = lean_ctor_get(v_toApplicative_823_, 1);
v_toSeq_828_ = lean_ctor_get(v_toApplicative_823_, 2);
v_toSeqLeft_829_ = lean_ctor_get(v_toApplicative_823_, 3);
v_toSeqRight_830_ = lean_ctor_get(v_toApplicative_823_, 4);
v___x_831_ = lean_unsigned_to_nat(0u);
v___x_832_ = lean_array_get_size(v_buckets_824_);
v___x_833_ = lean_box(0);
v___x_834_ = lean_nat_dec_lt(v___x_831_, v___x_832_);
if (v___x_834_ == 0)
{
lean_object* v___x_835_; 
lean_inc(v_toPure_827_);
lean_dec_ref(v_buckets_824_);
lean_dec(v_f_821_);
lean_dec_ref(v_inst_820_);
v___x_835_ = lean_apply_2(v_toPure_827_, lean_box(0), v___x_833_);
return v___x_835_;
}
else
{
lean_object* v___f_836_; lean_object* v___f_837_; size_t v___x_838_; size_t v___x_839_; lean_object* v___x_840_; 
v___f_836_ = lean_alloc_closure((void*)(l_Std_HashSet_forM___redArg___lam__0), 4, 1);
lean_closure_set(v___f_836_, 0, v_f_821_);
lean_inc(v_toBind_825_);
lean_inc(v_toSeqRight_830_);
lean_inc(v_toSeqLeft_829_);
lean_inc(v_toSeq_828_);
lean_inc(v_toPure_827_);
lean_inc_ref(v_toFunctor_826_);
v___f_837_ = lean_alloc_closure((void*)(l_Std_HashSet_forM___redArg___lam__1), 9, 7);
lean_closure_set(v___f_837_, 0, v_toFunctor_826_);
lean_closure_set(v___f_837_, 1, v_toPure_827_);
lean_closure_set(v___f_837_, 2, v_toSeq_828_);
lean_closure_set(v___f_837_, 3, v_toSeqLeft_829_);
lean_closure_set(v___f_837_, 4, v_toSeqRight_830_);
lean_closure_set(v___f_837_, 5, v_toBind_825_);
lean_closure_set(v___f_837_, 6, v___f_836_);
v___x_838_ = ((size_t)0ULL);
v___x_839_ = lean_usize_of_nat(v___x_832_);
v___x_840_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_820_, v___f_837_, v_buckets_824_, v___x_838_, v___x_839_, v___x_833_);
return v___x_840_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_forM(lean_object* v_00_u03b1_841_, lean_object* v_x_842_, lean_object* v_x_843_, lean_object* v_m_844_, lean_object* v_inst_845_, lean_object* v_f_846_, lean_object* v_b_847_){
_start:
{
lean_object* v_toApplicative_848_; lean_object* v_buckets_849_; lean_object* v_toBind_850_; lean_object* v_toFunctor_851_; lean_object* v_toPure_852_; lean_object* v_toSeq_853_; lean_object* v_toSeqLeft_854_; lean_object* v_toSeqRight_855_; lean_object* v___x_856_; lean_object* v___x_857_; lean_object* v___x_858_; uint8_t v___x_859_; 
v_toApplicative_848_ = lean_ctor_get(v_inst_845_, 0);
v_buckets_849_ = lean_ctor_get(v_b_847_, 1);
lean_inc_ref(v_buckets_849_);
lean_dec_ref(v_b_847_);
v_toBind_850_ = lean_ctor_get(v_inst_845_, 1);
v_toFunctor_851_ = lean_ctor_get(v_toApplicative_848_, 0);
v_toPure_852_ = lean_ctor_get(v_toApplicative_848_, 1);
v_toSeq_853_ = lean_ctor_get(v_toApplicative_848_, 2);
v_toSeqLeft_854_ = lean_ctor_get(v_toApplicative_848_, 3);
v_toSeqRight_855_ = lean_ctor_get(v_toApplicative_848_, 4);
v___x_856_ = lean_unsigned_to_nat(0u);
v___x_857_ = lean_array_get_size(v_buckets_849_);
v___x_858_ = lean_box(0);
v___x_859_ = lean_nat_dec_lt(v___x_856_, v___x_857_);
if (v___x_859_ == 0)
{
lean_object* v___x_860_; 
lean_inc(v_toPure_852_);
lean_dec_ref(v_buckets_849_);
lean_dec(v_f_846_);
lean_dec_ref(v_inst_845_);
v___x_860_ = lean_apply_2(v_toPure_852_, lean_box(0), v___x_858_);
return v___x_860_;
}
else
{
lean_object* v___f_861_; lean_object* v___f_862_; size_t v___x_863_; size_t v___x_864_; lean_object* v___x_865_; 
v___f_861_ = lean_alloc_closure((void*)(l_Std_HashSet_forM___redArg___lam__0), 4, 1);
lean_closure_set(v___f_861_, 0, v_f_846_);
lean_inc(v_toBind_850_);
lean_inc(v_toSeqRight_855_);
lean_inc(v_toSeqLeft_854_);
lean_inc(v_toSeq_853_);
lean_inc(v_toPure_852_);
lean_inc_ref(v_toFunctor_851_);
v___f_862_ = lean_alloc_closure((void*)(l_Std_HashSet_forM___redArg___lam__1), 9, 7);
lean_closure_set(v___f_862_, 0, v_toFunctor_851_);
lean_closure_set(v___f_862_, 1, v_toPure_852_);
lean_closure_set(v___f_862_, 2, v_toSeq_853_);
lean_closure_set(v___f_862_, 3, v_toSeqLeft_854_);
lean_closure_set(v___f_862_, 4, v_toSeqRight_855_);
lean_closure_set(v___f_862_, 5, v_toBind_850_);
lean_closure_set(v___f_862_, 6, v___f_861_);
v___x_863_ = ((size_t)0ULL);
v___x_864_ = lean_usize_of_nat(v___x_857_);
v___x_865_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_845_, v___f_862_, v_buckets_849_, v___x_863_, v___x_864_, v___x_858_);
return v___x_865_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_forM___boxed(lean_object* v_00_u03b1_866_, lean_object* v_x_867_, lean_object* v_x_868_, lean_object* v_m_869_, lean_object* v_inst_870_, lean_object* v_f_871_, lean_object* v_b_872_){
_start:
{
lean_object* v_res_873_; 
v_res_873_ = l_Std_HashSet_forM(v_00_u03b1_866_, v_x_867_, v_x_868_, v_m_869_, v_inst_870_, v_f_871_, v_b_872_);
lean_dec_ref(v_x_868_);
lean_dec_ref(v_x_867_);
return v_res_873_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_forIn___redArg___lam__0(lean_object* v_f_874_, lean_object* v_a_875_, lean_object* v_x_876_, lean_object* v_acc_877_){
_start:
{
lean_object* v___x_878_; 
v___x_878_ = lean_apply_2(v_f_874_, v_a_875_, v_acc_877_);
return v___x_878_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_forIn___redArg___lam__1(lean_object* v_inst_879_, lean_object* v___f_880_, lean_object* v_a_881_, lean_object* v_x_882_, lean_object* v___y_883_){
_start:
{
lean_object* v___x_884_; 
v___x_884_ = l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go(lean_box(0), lean_box(0), lean_box(0), lean_box(0), v_inst_879_, v___f_880_, v_a_881_, v___y_883_);
return v___x_884_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_forIn___redArg(lean_object* v_inst_885_, lean_object* v_f_886_, lean_object* v_init_887_, lean_object* v_b_888_){
_start:
{
lean_object* v_buckets_889_; lean_object* v___f_890_; lean_object* v___f_891_; size_t v_sz_892_; size_t v___x_893_; lean_object* v___x_894_; 
v_buckets_889_ = lean_ctor_get(v_b_888_, 1);
lean_inc_ref(v_buckets_889_);
lean_dec_ref(v_b_888_);
v___f_890_ = lean_alloc_closure((void*)(l_Std_HashSet_forIn___redArg___lam__0), 4, 1);
lean_closure_set(v___f_890_, 0, v_f_886_);
lean_inc_ref(v_inst_885_);
v___f_891_ = lean_alloc_closure((void*)(l_Std_HashSet_forIn___redArg___lam__1), 5, 2);
lean_closure_set(v___f_891_, 0, v_inst_885_);
lean_closure_set(v___f_891_, 1, v___f_890_);
v_sz_892_ = lean_array_size(v_buckets_889_);
v___x_893_ = ((size_t)0ULL);
v___x_894_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v_inst_885_, v_buckets_889_, v___f_891_, v_sz_892_, v___x_893_, v_init_887_);
return v___x_894_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_forIn(lean_object* v_00_u03b1_895_, lean_object* v_x_896_, lean_object* v_x_897_, lean_object* v_m_898_, lean_object* v_inst_899_, lean_object* v_00_u03b2_900_, lean_object* v_f_901_, lean_object* v_init_902_, lean_object* v_b_903_){
_start:
{
lean_object* v_buckets_904_; lean_object* v___f_905_; lean_object* v___f_906_; size_t v_sz_907_; size_t v___x_908_; lean_object* v___x_909_; 
v_buckets_904_ = lean_ctor_get(v_b_903_, 1);
lean_inc_ref(v_buckets_904_);
lean_dec_ref(v_b_903_);
v___f_905_ = lean_alloc_closure((void*)(l_Std_HashSet_forIn___redArg___lam__0), 4, 1);
lean_closure_set(v___f_905_, 0, v_f_901_);
lean_inc_ref(v_inst_899_);
v___f_906_ = lean_alloc_closure((void*)(l_Std_HashSet_forIn___redArg___lam__1), 5, 2);
lean_closure_set(v___f_906_, 0, v_inst_899_);
lean_closure_set(v___f_906_, 1, v___f_905_);
v_sz_907_ = lean_array_size(v_buckets_904_);
v___x_908_ = ((size_t)0ULL);
v___x_909_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v_inst_899_, v_buckets_904_, v___f_906_, v_sz_907_, v___x_908_, v_init_902_);
return v___x_909_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_forIn___boxed(lean_object* v_00_u03b1_910_, lean_object* v_x_911_, lean_object* v_x_912_, lean_object* v_m_913_, lean_object* v_inst_914_, lean_object* v_00_u03b2_915_, lean_object* v_f_916_, lean_object* v_init_917_, lean_object* v_b_918_){
_start:
{
lean_object* v_res_919_; 
v_res_919_ = l_Std_HashSet_forIn(v_00_u03b1_910_, v_x_911_, v_x_912_, v_m_913_, v_inst_914_, v_00_u03b2_915_, v_f_916_, v_init_917_, v_b_918_);
lean_dec_ref(v_x_912_);
lean_dec_ref(v_x_911_);
return v_res_919_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_instForMOfMonad___redArg___lam__2(lean_object* v_inst_920_, lean_object* v_m_921_, lean_object* v_f_922_){
_start:
{
lean_object* v_toApplicative_923_; lean_object* v_buckets_924_; lean_object* v_toBind_925_; lean_object* v_toFunctor_926_; lean_object* v_toPure_927_; lean_object* v_toSeq_928_; lean_object* v_toSeqLeft_929_; lean_object* v_toSeqRight_930_; lean_object* v___x_931_; lean_object* v___x_932_; lean_object* v___x_933_; uint8_t v___x_934_; 
v_toApplicative_923_ = lean_ctor_get(v_inst_920_, 0);
v_buckets_924_ = lean_ctor_get(v_m_921_, 1);
lean_inc_ref(v_buckets_924_);
lean_dec_ref(v_m_921_);
v_toBind_925_ = lean_ctor_get(v_inst_920_, 1);
v_toFunctor_926_ = lean_ctor_get(v_toApplicative_923_, 0);
v_toPure_927_ = lean_ctor_get(v_toApplicative_923_, 1);
v_toSeq_928_ = lean_ctor_get(v_toApplicative_923_, 2);
v_toSeqLeft_929_ = lean_ctor_get(v_toApplicative_923_, 3);
v_toSeqRight_930_ = lean_ctor_get(v_toApplicative_923_, 4);
v___x_931_ = lean_unsigned_to_nat(0u);
v___x_932_ = lean_array_get_size(v_buckets_924_);
v___x_933_ = lean_box(0);
v___x_934_ = lean_nat_dec_lt(v___x_931_, v___x_932_);
if (v___x_934_ == 0)
{
lean_object* v___x_935_; 
lean_inc(v_toPure_927_);
lean_dec_ref(v_buckets_924_);
lean_dec(v_f_922_);
lean_dec_ref(v_inst_920_);
v___x_935_ = lean_apply_2(v_toPure_927_, lean_box(0), v___x_933_);
return v___x_935_;
}
else
{
lean_object* v___f_936_; lean_object* v___f_937_; size_t v___x_938_; size_t v___x_939_; lean_object* v___x_940_; 
v___f_936_ = lean_alloc_closure((void*)(l_Std_HashSet_forM___redArg___lam__0), 4, 1);
lean_closure_set(v___f_936_, 0, v_f_922_);
lean_inc(v_toBind_925_);
lean_inc(v_toSeqRight_930_);
lean_inc(v_toSeqLeft_929_);
lean_inc(v_toSeq_928_);
lean_inc(v_toPure_927_);
lean_inc_ref(v_toFunctor_926_);
v___f_937_ = lean_alloc_closure((void*)(l_Std_HashSet_forM___redArg___lam__1), 9, 7);
lean_closure_set(v___f_937_, 0, v_toFunctor_926_);
lean_closure_set(v___f_937_, 1, v_toPure_927_);
lean_closure_set(v___f_937_, 2, v_toSeq_928_);
lean_closure_set(v___f_937_, 3, v_toSeqLeft_929_);
lean_closure_set(v___f_937_, 4, v_toSeqRight_930_);
lean_closure_set(v___f_937_, 5, v_toBind_925_);
lean_closure_set(v___f_937_, 6, v___f_936_);
v___x_938_ = ((size_t)0ULL);
v___x_939_ = lean_usize_of_nat(v___x_932_);
v___x_940_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_920_, v___f_937_, v_buckets_924_, v___x_938_, v___x_939_, v___x_933_);
return v___x_940_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_instForMOfMonad___redArg(lean_object* v_inst_941_){
_start:
{
lean_object* v___f_942_; 
v___f_942_ = lean_alloc_closure((void*)(l_Std_HashSet_instForMOfMonad___redArg___lam__2), 3, 1);
lean_closure_set(v___f_942_, 0, v_inst_941_);
return v___f_942_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_instForMOfMonad(lean_object* v_00_u03b1_943_, lean_object* v_inst_944_, lean_object* v_inst_945_, lean_object* v_m_946_, lean_object* v_inst_947_){
_start:
{
lean_object* v___f_948_; 
v___f_948_ = lean_alloc_closure((void*)(l_Std_HashSet_instForMOfMonad___redArg___lam__2), 3, 1);
lean_closure_set(v___f_948_, 0, v_inst_947_);
return v___f_948_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_instForMOfMonad___boxed(lean_object* v_00_u03b1_949_, lean_object* v_inst_950_, lean_object* v_inst_951_, lean_object* v_m_952_, lean_object* v_inst_953_){
_start:
{
lean_object* v_res_954_; 
v_res_954_ = l_Std_HashSet_instForMOfMonad(v_00_u03b1_949_, v_inst_950_, v_inst_951_, v_m_952_, v_inst_953_);
lean_dec_ref(v_inst_951_);
lean_dec_ref(v_inst_950_);
return v_res_954_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_instForInOfMonad___redArg___lam__2(lean_object* v_inst_955_, lean_object* v_00_u03b2_956_, lean_object* v_m_957_, lean_object* v_init_958_, lean_object* v_f_959_){
_start:
{
lean_object* v_buckets_960_; lean_object* v___f_961_; lean_object* v___f_962_; size_t v_sz_963_; size_t v___x_964_; lean_object* v___x_965_; 
v_buckets_960_ = lean_ctor_get(v_m_957_, 1);
lean_inc_ref(v_buckets_960_);
lean_dec_ref(v_m_957_);
v___f_961_ = lean_alloc_closure((void*)(l_Std_HashSet_forIn___redArg___lam__0), 4, 1);
lean_closure_set(v___f_961_, 0, v_f_959_);
lean_inc_ref(v_inst_955_);
v___f_962_ = lean_alloc_closure((void*)(l_Std_HashSet_forIn___redArg___lam__1), 5, 2);
lean_closure_set(v___f_962_, 0, v_inst_955_);
lean_closure_set(v___f_962_, 1, v___f_961_);
v_sz_963_ = lean_array_size(v_buckets_960_);
v___x_964_ = ((size_t)0ULL);
v___x_965_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v_inst_955_, v_buckets_960_, v___f_962_, v_sz_963_, v___x_964_, v_init_958_);
return v___x_965_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_instForInOfMonad___redArg(lean_object* v_inst_966_){
_start:
{
lean_object* v___f_967_; 
v___f_967_ = lean_alloc_closure((void*)(l_Std_HashSet_instForInOfMonad___redArg___lam__2), 5, 1);
lean_closure_set(v___f_967_, 0, v_inst_966_);
return v___f_967_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_instForInOfMonad(lean_object* v_00_u03b1_968_, lean_object* v_inst_969_, lean_object* v_inst_970_, lean_object* v_m_971_, lean_object* v_inst_972_){
_start:
{
lean_object* v___f_973_; 
v___f_973_ = lean_alloc_closure((void*)(l_Std_HashSet_instForInOfMonad___redArg___lam__2), 5, 1);
lean_closure_set(v___f_973_, 0, v_inst_972_);
return v___f_973_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_instForInOfMonad___boxed(lean_object* v_00_u03b1_974_, lean_object* v_inst_975_, lean_object* v_inst_976_, lean_object* v_m_977_, lean_object* v_inst_978_){
_start:
{
lean_object* v_res_979_; 
v_res_979_ = l_Std_HashSet_instForInOfMonad(v_00_u03b1_974_, v_inst_975_, v_inst_976_, v_m_977_, v_inst_978_);
lean_dec_ref(v_inst_976_);
lean_dec_ref(v_inst_975_);
return v_res_979_;
}
}
LEAN_EXPORT uint8_t l_Std_HashSet_filter___redArg___lam__0(lean_object* v_f_980_, lean_object* v_a_981_, lean_object* v_x_982_){
_start:
{
lean_object* v___x_983_; uint8_t v___x_984_; 
v___x_983_ = lean_apply_1(v_f_980_, v_a_981_);
v___x_984_ = lean_unbox(v___x_983_);
return v___x_984_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_filter___redArg___lam__0___boxed(lean_object* v_f_985_, lean_object* v_a_986_, lean_object* v_x_987_){
_start:
{
uint8_t v_res_988_; lean_object* v_r_989_; 
v_res_988_ = l_Std_HashSet_filter___redArg___lam__0(v_f_985_, v_a_986_, v_x_987_);
v_r_989_ = lean_box(v_res_988_);
return v_r_989_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_filter___redArg(lean_object* v_f_990_, lean_object* v_m_991_){
_start:
{
lean_object* v___f_992_; lean_object* v___x_993_; 
v___f_992_ = lean_alloc_closure((void*)(l_Std_HashSet_filter___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_992_, 0, v_f_990_);
v___x_993_ = l_Std_DHashMap_Internal_Raw_u2080_filter___redArg(v___f_992_, v_m_991_);
return v___x_993_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_filter(lean_object* v_00_u03b1_994_, lean_object* v_x_995_, lean_object* v_x_996_, lean_object* v_f_997_, lean_object* v_m_998_){
_start:
{
lean_object* v___f_999_; lean_object* v___x_1000_; 
v___f_999_ = lean_alloc_closure((void*)(l_Std_HashSet_filter___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_999_, 0, v_f_997_);
v___x_1000_ = l_Std_DHashMap_Internal_Raw_u2080_filter___redArg(v___f_999_, v_m_998_);
return v___x_1000_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_filter___boxed(lean_object* v_00_u03b1_1001_, lean_object* v_x_1002_, lean_object* v_x_1003_, lean_object* v_f_1004_, lean_object* v_m_1005_){
_start:
{
lean_object* v_res_1006_; 
v_res_1006_ = l_Std_HashSet_filter(v_00_u03b1_1001_, v_x_1002_, v_x_1003_, v_f_1004_, v_m_1005_);
lean_dec_ref(v_x_1003_);
lean_dec_ref(v_x_1002_);
return v_res_1006_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_insertMany___redArg(lean_object* v_x_1007_, lean_object* v_x_1008_, lean_object* v_inst_1009_, lean_object* v_m_1010_, lean_object* v_l_1011_){
_start:
{
lean_object* v___x_1012_; 
v___x_1012_ = l_Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___redArg(v_inst_1009_, v_x_1007_, v_x_1008_, v_m_1010_, v_l_1011_);
return v___x_1012_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_insertMany(lean_object* v_00_u03b1_1013_, lean_object* v_x_1014_, lean_object* v_x_1015_, lean_object* v_00_u03c1_1016_, lean_object* v_inst_1017_, lean_object* v_m_1018_, lean_object* v_l_1019_){
_start:
{
lean_object* v___x_1020_; 
v___x_1020_ = l_Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___redArg(v_inst_1017_, v_x_1014_, v_x_1015_, v_m_1018_, v_l_1019_);
return v___x_1020_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_toArray___redArg___lam__0(lean_object* v_x1_1021_, lean_object* v_x2_1022_, lean_object* v_x3_1023_){
_start:
{
lean_object* v___x_1024_; 
v___x_1024_ = lean_array_push(v_x1_1021_, v_x2_1022_);
return v___x_1024_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_toArray___redArg___lam__1(lean_object* v___x_1025_, lean_object* v___f_1026_, lean_object* v___f_1027_, lean_object* v___f_1028_, lean_object* v___f_1029_, lean_object* v___f_1030_, lean_object* v___f_1031_, lean_object* v_acc_1032_, lean_object* v_l_1033_){
_start:
{
lean_object* v___x_1034_; 
v___x_1034_ = l_Std_DHashMap_Internal_AssocList_foldlM___flat___redArg(v___x_1025_, v___f_1026_, v___f_1027_, v___f_1028_, v___f_1029_, v___f_1030_, v___f_1031_, v_acc_1032_, v_l_1033_);
return v___x_1034_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_toArray___redArg(lean_object* v_m_1044_){
_start:
{
lean_object* v_size_1045_; lean_object* v_buckets_1046_; lean_object* v___x_1047_; lean_object* v___x_1048_; lean_object* v___x_1049_; lean_object* v___x_1050_; uint8_t v___x_1051_; 
v_size_1045_ = lean_ctor_get(v_m_1044_, 0);
lean_inc(v_size_1045_);
v_buckets_1046_ = lean_ctor_get(v_m_1044_, 1);
lean_inc_ref(v_buckets_1046_);
lean_dec_ref(v_m_1044_);
v___x_1047_ = lean_mk_empty_array_with_capacity(v_size_1045_);
lean_dec(v_size_1045_);
v___x_1048_ = ((lean_object*)(l_Std_HashSet_toList___redArg___closed__9));
v___x_1049_ = lean_unsigned_to_nat(0u);
v___x_1050_ = lean_array_get_size(v_buckets_1046_);
v___x_1051_ = lean_nat_dec_lt(v___x_1049_, v___x_1050_);
if (v___x_1051_ == 0)
{
lean_dec_ref(v_buckets_1046_);
return v___x_1047_;
}
else
{
lean_object* v___f_1052_; size_t v___x_1053_; size_t v___x_1054_; lean_object* v___x_1055_; 
v___f_1052_ = ((lean_object*)(l_Std_HashSet_toArray___redArg___closed__1));
v___x_1053_ = ((size_t)0ULL);
v___x_1054_ = lean_usize_of_nat(v___x_1050_);
v___x_1055_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_1048_, v___f_1052_, v_buckets_1046_, v___x_1053_, v___x_1054_, v___x_1047_);
return v___x_1055_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_toArray(lean_object* v_00_u03b1_1056_, lean_object* v_x_1057_, lean_object* v_x_1058_, lean_object* v_m_1059_){
_start:
{
lean_object* v_size_1060_; lean_object* v_buckets_1061_; lean_object* v___x_1062_; lean_object* v___x_1063_; lean_object* v___x_1064_; lean_object* v___x_1065_; uint8_t v___x_1066_; 
v_size_1060_ = lean_ctor_get(v_m_1059_, 0);
lean_inc(v_size_1060_);
v_buckets_1061_ = lean_ctor_get(v_m_1059_, 1);
lean_inc_ref(v_buckets_1061_);
lean_dec_ref(v_m_1059_);
v___x_1062_ = lean_mk_empty_array_with_capacity(v_size_1060_);
lean_dec(v_size_1060_);
v___x_1063_ = ((lean_object*)(l_Std_HashSet_toList___redArg___closed__9));
v___x_1064_ = lean_unsigned_to_nat(0u);
v___x_1065_ = lean_array_get_size(v_buckets_1061_);
v___x_1066_ = lean_nat_dec_lt(v___x_1064_, v___x_1065_);
if (v___x_1066_ == 0)
{
lean_dec_ref(v_buckets_1061_);
return v___x_1062_;
}
else
{
lean_object* v___f_1067_; size_t v___x_1068_; size_t v___x_1069_; lean_object* v___x_1070_; 
v___f_1067_ = ((lean_object*)(l_Std_HashSet_toArray___redArg___closed__1));
v___x_1068_ = ((size_t)0ULL);
v___x_1069_ = lean_usize_of_nat(v___x_1065_);
v___x_1070_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_1063_, v___f_1067_, v_buckets_1061_, v___x_1068_, v___x_1069_, v___x_1062_);
return v___x_1070_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_toArray___boxed(lean_object* v_00_u03b1_1071_, lean_object* v_x_1072_, lean_object* v_x_1073_, lean_object* v_m_1074_){
_start:
{
lean_object* v_res_1075_; 
v_res_1075_ = l_Std_HashSet_toArray(v_00_u03b1_1071_, v_x_1072_, v_x_1073_, v_m_1074_);
lean_dec_ref(v_x_1073_);
lean_dec_ref(v_x_1072_);
return v_res_1075_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_all___redArg___lam__0(lean_object* v_p_1076_, lean_object* v___x_1077_, lean_object* v___x_1078_, lean_object* v_a_1079_, lean_object* v_b_1080_, lean_object* v_acc_1081_){
_start:
{
lean_object* v___x_1082_; uint8_t v___x_1083_; 
v___x_1082_ = lean_apply_1(v_p_1076_, v_a_1079_);
v___x_1083_ = lean_unbox(v___x_1082_);
if (v___x_1083_ == 0)
{
lean_object* v___x_1084_; lean_object* v___x_1085_; lean_object* v___x_1086_; 
lean_dec_ref(v___x_1078_);
v___x_1084_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1084_, 0, v___x_1082_);
v___x_1085_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1085_, 0, v___x_1084_);
lean_ctor_set(v___x_1085_, 1, v___x_1077_);
v___x_1086_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1086_, 0, v___x_1085_);
return v___x_1086_;
}
else
{
lean_object* v___x_1087_; 
v___x_1087_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1087_, 0, v___x_1078_);
return v___x_1087_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_all___redArg___lam__0___boxed(lean_object* v_p_1088_, lean_object* v___x_1089_, lean_object* v___x_1090_, lean_object* v_a_1091_, lean_object* v_b_1092_, lean_object* v_acc_1093_){
_start:
{
lean_object* v_res_1094_; 
v_res_1094_ = l_Std_HashSet_all___redArg___lam__0(v_p_1088_, v___x_1089_, v___x_1090_, v_a_1091_, v_b_1092_, v_acc_1093_);
lean_dec_ref(v_acc_1093_);
return v_res_1094_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_all___redArg___lam__1(lean_object* v___x_1095_, lean_object* v___f_1096_, lean_object* v_a_1097_, lean_object* v_x_1098_, lean_object* v___y_1099_){
_start:
{
lean_object* v___x_1100_; 
v___x_1100_ = l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go(lean_box(0), lean_box(0), lean_box(0), lean_box(0), v___x_1095_, v___f_1096_, v_a_1097_, v___y_1099_);
return v___x_1100_;
}
}
LEAN_EXPORT uint8_t l_Std_HashSet_all___redArg(lean_object* v_m_1104_, lean_object* v_p_1105_){
_start:
{
lean_object* v___x_1106_; lean_object* v_buckets_1107_; lean_object* v___x_1108_; lean_object* v___x_1109_; lean_object* v___f_1110_; lean_object* v___f_1111_; size_t v_sz_1112_; size_t v___x_1113_; lean_object* v___x_1114_; lean_object* v_fst_1115_; 
v___x_1106_ = ((lean_object*)(l_Std_HashSet_toList___redArg___closed__9));
v_buckets_1107_ = lean_ctor_get(v_m_1104_, 1);
lean_inc_ref(v_buckets_1107_);
lean_dec_ref(v_m_1104_);
v___x_1108_ = lean_box(0);
v___x_1109_ = ((lean_object*)(l_Std_HashSet_all___redArg___closed__0));
v___f_1110_ = lean_alloc_closure((void*)(l_Std_HashSet_all___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_1110_, 0, v_p_1105_);
lean_closure_set(v___f_1110_, 1, v___x_1108_);
lean_closure_set(v___f_1110_, 2, v___x_1109_);
v___f_1111_ = lean_alloc_closure((void*)(l_Std_HashSet_all___redArg___lam__1), 5, 2);
lean_closure_set(v___f_1111_, 0, v___x_1106_);
lean_closure_set(v___f_1111_, 1, v___f_1110_);
v_sz_1112_ = lean_array_size(v_buckets_1107_);
v___x_1113_ = ((size_t)0ULL);
v___x_1114_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_1106_, v_buckets_1107_, v___f_1111_, v_sz_1112_, v___x_1113_, v___x_1109_);
v_fst_1115_ = lean_ctor_get(v___x_1114_, 0);
lean_inc(v_fst_1115_);
lean_dec(v___x_1114_);
if (lean_obj_tag(v_fst_1115_) == 0)
{
uint8_t v___x_1116_; 
v___x_1116_ = 1;
return v___x_1116_;
}
else
{
lean_object* v_val_1117_; uint8_t v___x_1118_; 
v_val_1117_ = lean_ctor_get(v_fst_1115_, 0);
lean_inc(v_val_1117_);
lean_dec_ref_known(v_fst_1115_, 1);
v___x_1118_ = lean_unbox(v_val_1117_);
lean_dec(v_val_1117_);
return v___x_1118_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_all___redArg___boxed(lean_object* v_m_1119_, lean_object* v_p_1120_){
_start:
{
uint8_t v_res_1121_; lean_object* v_r_1122_; 
v_res_1121_ = l_Std_HashSet_all___redArg(v_m_1119_, v_p_1120_);
v_r_1122_ = lean_box(v_res_1121_);
return v_r_1122_;
}
}
LEAN_EXPORT uint8_t l_Std_HashSet_all(lean_object* v_00_u03b1_1123_, lean_object* v_x_1124_, lean_object* v_x_1125_, lean_object* v_m_1126_, lean_object* v_p_1127_){
_start:
{
lean_object* v___x_1128_; lean_object* v_buckets_1129_; lean_object* v___x_1130_; lean_object* v___x_1131_; lean_object* v___f_1132_; lean_object* v___f_1133_; size_t v_sz_1134_; size_t v___x_1135_; lean_object* v___x_1136_; lean_object* v_fst_1137_; 
v___x_1128_ = ((lean_object*)(l_Std_HashSet_toList___redArg___closed__9));
v_buckets_1129_ = lean_ctor_get(v_m_1126_, 1);
lean_inc_ref(v_buckets_1129_);
lean_dec_ref(v_m_1126_);
v___x_1130_ = lean_box(0);
v___x_1131_ = ((lean_object*)(l_Std_HashSet_all___redArg___closed__0));
v___f_1132_ = lean_alloc_closure((void*)(l_Std_HashSet_all___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_1132_, 0, v_p_1127_);
lean_closure_set(v___f_1132_, 1, v___x_1130_);
lean_closure_set(v___f_1132_, 2, v___x_1131_);
v___f_1133_ = lean_alloc_closure((void*)(l_Std_HashSet_all___redArg___lam__1), 5, 2);
lean_closure_set(v___f_1133_, 0, v___x_1128_);
lean_closure_set(v___f_1133_, 1, v___f_1132_);
v_sz_1134_ = lean_array_size(v_buckets_1129_);
v___x_1135_ = ((size_t)0ULL);
v___x_1136_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_1128_, v_buckets_1129_, v___f_1133_, v_sz_1134_, v___x_1135_, v___x_1131_);
v_fst_1137_ = lean_ctor_get(v___x_1136_, 0);
lean_inc(v_fst_1137_);
lean_dec(v___x_1136_);
if (lean_obj_tag(v_fst_1137_) == 0)
{
uint8_t v___x_1138_; 
v___x_1138_ = 1;
return v___x_1138_;
}
else
{
lean_object* v_val_1139_; uint8_t v___x_1140_; 
v_val_1139_ = lean_ctor_get(v_fst_1137_, 0);
lean_inc(v_val_1139_);
lean_dec_ref_known(v_fst_1137_, 1);
v___x_1140_ = lean_unbox(v_val_1139_);
lean_dec(v_val_1139_);
return v___x_1140_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_all___boxed(lean_object* v_00_u03b1_1141_, lean_object* v_x_1142_, lean_object* v_x_1143_, lean_object* v_m_1144_, lean_object* v_p_1145_){
_start:
{
uint8_t v_res_1146_; lean_object* v_r_1147_; 
v_res_1146_ = l_Std_HashSet_all(v_00_u03b1_1141_, v_x_1142_, v_x_1143_, v_m_1144_, v_p_1145_);
lean_dec_ref(v_x_1143_);
lean_dec_ref(v_x_1142_);
v_r_1147_ = lean_box(v_res_1146_);
return v_r_1147_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_any___redArg___lam__0(lean_object* v_p_1148_, lean_object* v___x_1149_, lean_object* v___x_1150_, lean_object* v_a_1151_, lean_object* v_b_1152_, lean_object* v_acc_1153_){
_start:
{
lean_object* v___x_1154_; uint8_t v___x_1155_; 
v___x_1154_ = lean_apply_1(v_p_1148_, v_a_1151_);
v___x_1155_ = lean_unbox(v___x_1154_);
if (v___x_1155_ == 0)
{
lean_object* v___x_1156_; 
v___x_1156_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1156_, 0, v___x_1149_);
return v___x_1156_;
}
else
{
lean_object* v___x_1157_; lean_object* v___x_1158_; lean_object* v___x_1159_; 
lean_dec_ref(v___x_1149_);
v___x_1157_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1157_, 0, v___x_1154_);
v___x_1158_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1158_, 0, v___x_1157_);
lean_ctor_set(v___x_1158_, 1, v___x_1150_);
v___x_1159_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1159_, 0, v___x_1158_);
return v___x_1159_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_any___redArg___lam__0___boxed(lean_object* v_p_1160_, lean_object* v___x_1161_, lean_object* v___x_1162_, lean_object* v_a_1163_, lean_object* v_b_1164_, lean_object* v_acc_1165_){
_start:
{
lean_object* v_res_1166_; 
v_res_1166_ = l_Std_HashSet_any___redArg___lam__0(v_p_1160_, v___x_1161_, v___x_1162_, v_a_1163_, v_b_1164_, v_acc_1165_);
lean_dec_ref(v_acc_1165_);
return v_res_1166_;
}
}
LEAN_EXPORT uint8_t l_Std_HashSet_any___redArg(lean_object* v_m_1167_, lean_object* v_p_1168_){
_start:
{
lean_object* v___x_1169_; lean_object* v_buckets_1170_; lean_object* v___x_1171_; lean_object* v___x_1172_; lean_object* v___f_1173_; lean_object* v___f_1174_; size_t v_sz_1175_; size_t v___x_1176_; lean_object* v___x_1177_; lean_object* v_fst_1178_; 
v___x_1169_ = ((lean_object*)(l_Std_HashSet_toList___redArg___closed__9));
v_buckets_1170_ = lean_ctor_get(v_m_1167_, 1);
lean_inc_ref(v_buckets_1170_);
lean_dec_ref(v_m_1167_);
v___x_1171_ = lean_box(0);
v___x_1172_ = ((lean_object*)(l_Std_HashSet_all___redArg___closed__0));
v___f_1173_ = lean_alloc_closure((void*)(l_Std_HashSet_any___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_1173_, 0, v_p_1168_);
lean_closure_set(v___f_1173_, 1, v___x_1172_);
lean_closure_set(v___f_1173_, 2, v___x_1171_);
v___f_1174_ = lean_alloc_closure((void*)(l_Std_HashSet_all___redArg___lam__1), 5, 2);
lean_closure_set(v___f_1174_, 0, v___x_1169_);
lean_closure_set(v___f_1174_, 1, v___f_1173_);
v_sz_1175_ = lean_array_size(v_buckets_1170_);
v___x_1176_ = ((size_t)0ULL);
v___x_1177_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_1169_, v_buckets_1170_, v___f_1174_, v_sz_1175_, v___x_1176_, v___x_1172_);
v_fst_1178_ = lean_ctor_get(v___x_1177_, 0);
lean_inc(v_fst_1178_);
lean_dec(v___x_1177_);
if (lean_obj_tag(v_fst_1178_) == 0)
{
uint8_t v___x_1179_; 
v___x_1179_ = 0;
return v___x_1179_;
}
else
{
lean_object* v_val_1180_; uint8_t v___x_1181_; 
v_val_1180_ = lean_ctor_get(v_fst_1178_, 0);
lean_inc(v_val_1180_);
lean_dec_ref_known(v_fst_1178_, 1);
v___x_1181_ = lean_unbox(v_val_1180_);
lean_dec(v_val_1180_);
return v___x_1181_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_any___redArg___boxed(lean_object* v_m_1182_, lean_object* v_p_1183_){
_start:
{
uint8_t v_res_1184_; lean_object* v_r_1185_; 
v_res_1184_ = l_Std_HashSet_any___redArg(v_m_1182_, v_p_1183_);
v_r_1185_ = lean_box(v_res_1184_);
return v_r_1185_;
}
}
LEAN_EXPORT uint8_t l_Std_HashSet_any(lean_object* v_00_u03b1_1186_, lean_object* v_x_1187_, lean_object* v_x_1188_, lean_object* v_m_1189_, lean_object* v_p_1190_){
_start:
{
lean_object* v___x_1191_; lean_object* v_buckets_1192_; lean_object* v___x_1193_; lean_object* v___x_1194_; lean_object* v___f_1195_; lean_object* v___f_1196_; size_t v_sz_1197_; size_t v___x_1198_; lean_object* v___x_1199_; lean_object* v_fst_1200_; 
v___x_1191_ = ((lean_object*)(l_Std_HashSet_toList___redArg___closed__9));
v_buckets_1192_ = lean_ctor_get(v_m_1189_, 1);
lean_inc_ref(v_buckets_1192_);
lean_dec_ref(v_m_1189_);
v___x_1193_ = lean_box(0);
v___x_1194_ = ((lean_object*)(l_Std_HashSet_all___redArg___closed__0));
v___f_1195_ = lean_alloc_closure((void*)(l_Std_HashSet_any___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_1195_, 0, v_p_1190_);
lean_closure_set(v___f_1195_, 1, v___x_1194_);
lean_closure_set(v___f_1195_, 2, v___x_1193_);
v___f_1196_ = lean_alloc_closure((void*)(l_Std_HashSet_all___redArg___lam__1), 5, 2);
lean_closure_set(v___f_1196_, 0, v___x_1191_);
lean_closure_set(v___f_1196_, 1, v___f_1195_);
v_sz_1197_ = lean_array_size(v_buckets_1192_);
v___x_1198_ = ((size_t)0ULL);
v___x_1199_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_1191_, v_buckets_1192_, v___f_1196_, v_sz_1197_, v___x_1198_, v___x_1194_);
v_fst_1200_ = lean_ctor_get(v___x_1199_, 0);
lean_inc(v_fst_1200_);
lean_dec(v___x_1199_);
if (lean_obj_tag(v_fst_1200_) == 0)
{
uint8_t v___x_1201_; 
v___x_1201_ = 0;
return v___x_1201_;
}
else
{
lean_object* v_val_1202_; uint8_t v___x_1203_; 
v_val_1202_ = lean_ctor_get(v_fst_1200_, 0);
lean_inc(v_val_1202_);
lean_dec_ref_known(v_fst_1200_, 1);
v___x_1203_ = lean_unbox(v_val_1202_);
lean_dec(v_val_1202_);
return v___x_1203_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_any___boxed(lean_object* v_00_u03b1_1204_, lean_object* v_x_1205_, lean_object* v_x_1206_, lean_object* v_m_1207_, lean_object* v_p_1208_){
_start:
{
uint8_t v_res_1209_; lean_object* v_r_1210_; 
v_res_1209_ = l_Std_HashSet_any(v_00_u03b1_1204_, v_x_1205_, v_x_1206_, v_m_1207_, v_p_1208_);
lean_dec_ref(v_x_1206_);
lean_dec_ref(v_x_1205_);
v_r_1210_ = lean_box(v_res_1209_);
return v_r_1210_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_union___redArg___lam__0(lean_object* v_inst_1211_, lean_object* v_inst_1212_, lean_object* v_a_1213_, lean_object* v_b_1214_, lean_object* v_acc_1215_){
_start:
{
lean_object* v_r_1216_; lean_object* v___x_1217_; 
v_r_1216_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___redArg(v_inst_1211_, v_inst_1212_, v_acc_1215_, v_a_1213_, v_b_1214_);
v___x_1217_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1217_, 0, v_r_1216_);
return v___x_1217_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_union___redArg___lam__1(lean_object* v___x_1218_, lean_object* v___f_1219_, lean_object* v_a_1220_, lean_object* v_x_1221_, lean_object* v___y_1222_){
_start:
{
lean_object* v___x_1223_; 
v___x_1223_ = l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go(lean_box(0), lean_box(0), lean_box(0), lean_box(0), v___x_1218_, v___f_1219_, v_a_1220_, v___y_1222_);
return v___x_1223_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_union___redArg(lean_object* v_inst_1226_, lean_object* v_inst_1227_, lean_object* v_m_u2081_1228_, lean_object* v_m_u2082_1229_){
_start:
{
lean_object* v___x_1230_; lean_object* v_size_1231_; lean_object* v_buckets_1232_; lean_object* v_size_1233_; uint8_t v___x_1234_; 
v___x_1230_ = ((lean_object*)(l_Std_HashSet_toList___redArg___closed__9));
v_size_1231_ = lean_ctor_get(v_m_u2081_1228_, 0);
v_buckets_1232_ = lean_ctor_get(v_m_u2081_1228_, 1);
v_size_1233_ = lean_ctor_get(v_m_u2082_1229_, 0);
v___x_1234_ = lean_nat_dec_le(v_size_1231_, v_size_1233_);
if (v___x_1234_ == 0)
{
lean_object* v___f_1235_; lean_object* v___x_1236_; 
v___f_1235_ = ((lean_object*)(l_Std_HashSet_union___redArg___closed__0));
v___x_1236_ = l_Std_DHashMap_Internal_Raw_u2080_insertMany___redArg(v___f_1235_, v_inst_1226_, v_inst_1227_, v_m_u2081_1228_, v_m_u2082_1229_);
return v___x_1236_;
}
else
{
lean_object* v___f_1237_; lean_object* v___f_1238_; size_t v_sz_1239_; size_t v___x_1240_; lean_object* v___x_1241_; 
lean_inc_ref(v_buckets_1232_);
lean_dec_ref(v_m_u2081_1228_);
v___f_1237_ = lean_alloc_closure((void*)(l_Std_HashSet_union___redArg___lam__0), 5, 2);
lean_closure_set(v___f_1237_, 0, v_inst_1226_);
lean_closure_set(v___f_1237_, 1, v_inst_1227_);
v___f_1238_ = lean_alloc_closure((void*)(l_Std_HashSet_union___redArg___lam__1), 5, 2);
lean_closure_set(v___f_1238_, 0, v___x_1230_);
lean_closure_set(v___f_1238_, 1, v___f_1237_);
v_sz_1239_ = lean_array_size(v_buckets_1232_);
v___x_1240_ = ((size_t)0ULL);
v___x_1241_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_1230_, v_buckets_1232_, v___f_1238_, v_sz_1239_, v___x_1240_, v_m_u2082_1229_);
return v___x_1241_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_union(lean_object* v_00_u03b1_1242_, lean_object* v_inst_1243_, lean_object* v_inst_1244_, lean_object* v_m_u2081_1245_, lean_object* v_m_u2082_1246_){
_start:
{
lean_object* v___x_1247_; lean_object* v_size_1248_; lean_object* v_buckets_1249_; lean_object* v_size_1250_; uint8_t v___x_1251_; 
v___x_1247_ = ((lean_object*)(l_Std_HashSet_toList___redArg___closed__9));
v_size_1248_ = lean_ctor_get(v_m_u2081_1245_, 0);
v_buckets_1249_ = lean_ctor_get(v_m_u2081_1245_, 1);
v_size_1250_ = lean_ctor_get(v_m_u2082_1246_, 0);
v___x_1251_ = lean_nat_dec_le(v_size_1248_, v_size_1250_);
if (v___x_1251_ == 0)
{
lean_object* v___f_1252_; lean_object* v___x_1253_; 
v___f_1252_ = ((lean_object*)(l_Std_HashSet_union___redArg___closed__0));
v___x_1253_ = l_Std_DHashMap_Internal_Raw_u2080_insertMany___redArg(v___f_1252_, v_inst_1243_, v_inst_1244_, v_m_u2081_1245_, v_m_u2082_1246_);
return v___x_1253_;
}
else
{
lean_object* v___f_1254_; lean_object* v___f_1255_; size_t v_sz_1256_; size_t v___x_1257_; lean_object* v___x_1258_; 
lean_inc_ref(v_buckets_1249_);
lean_dec_ref(v_m_u2081_1245_);
v___f_1254_ = lean_alloc_closure((void*)(l_Std_HashSet_union___redArg___lam__0), 5, 2);
lean_closure_set(v___f_1254_, 0, v_inst_1243_);
lean_closure_set(v___f_1254_, 1, v_inst_1244_);
v___f_1255_ = lean_alloc_closure((void*)(l_Std_HashSet_union___redArg___lam__1), 5, 2);
lean_closure_set(v___f_1255_, 0, v___x_1247_);
lean_closure_set(v___f_1255_, 1, v___f_1254_);
v_sz_1256_ = lean_array_size(v_buckets_1249_);
v___x_1257_ = ((size_t)0ULL);
v___x_1258_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_1247_, v_buckets_1249_, v___f_1255_, v_sz_1256_, v___x_1257_, v_m_u2082_1246_);
return v___x_1258_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_instUnion___redArg(lean_object* v_inst_1259_, lean_object* v_inst_1260_){
_start:
{
lean_object* v___x_1261_; 
v___x_1261_ = lean_alloc_closure((void*)(l_Std_HashSet_union), 5, 3);
lean_closure_set(v___x_1261_, 0, lean_box(0));
lean_closure_set(v___x_1261_, 1, v_inst_1259_);
lean_closure_set(v___x_1261_, 2, v_inst_1260_);
return v___x_1261_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_instUnion(lean_object* v_00_u03b1_1262_, lean_object* v_inst_1263_, lean_object* v_inst_1264_){
_start:
{
lean_object* v___x_1265_; 
v___x_1265_ = lean_alloc_closure((void*)(l_Std_HashSet_union), 5, 3);
lean_closure_set(v___x_1265_, 0, lean_box(0));
lean_closure_set(v___x_1265_, 1, v_inst_1263_);
lean_closure_set(v___x_1265_, 2, v_inst_1264_);
return v___x_1265_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_inter___redArg(lean_object* v_inst_1266_, lean_object* v_inst_1267_, lean_object* v_m_u2081_1268_, lean_object* v_m_u2082_1269_){
_start:
{
lean_object* v___x_1270_; 
v___x_1270_ = l_Std_DHashMap_Internal_Raw_u2080_inter___redArg(v_inst_1266_, v_inst_1267_, v_m_u2081_1268_, v_m_u2082_1269_);
return v___x_1270_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_inter(lean_object* v_00_u03b1_1271_, lean_object* v_inst_1272_, lean_object* v_inst_1273_, lean_object* v_m_u2081_1274_, lean_object* v_m_u2082_1275_){
_start:
{
lean_object* v___x_1276_; 
v___x_1276_ = l_Std_DHashMap_Internal_Raw_u2080_inter___redArg(v_inst_1272_, v_inst_1273_, v_m_u2081_1274_, v_m_u2082_1275_);
return v___x_1276_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_instInter___redArg(lean_object* v_inst_1277_, lean_object* v_inst_1278_){
_start:
{
lean_object* v___x_1279_; 
v___x_1279_ = lean_alloc_closure((void*)(l_Std_HashSet_inter), 5, 3);
lean_closure_set(v___x_1279_, 0, lean_box(0));
lean_closure_set(v___x_1279_, 1, v_inst_1277_);
lean_closure_set(v___x_1279_, 2, v_inst_1278_);
return v___x_1279_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_instInter(lean_object* v_00_u03b1_1280_, lean_object* v_inst_1281_, lean_object* v_inst_1282_){
_start:
{
lean_object* v___x_1283_; 
v___x_1283_ = lean_alloc_closure((void*)(l_Std_HashSet_inter), 5, 3);
lean_closure_set(v___x_1283_, 0, lean_box(0));
lean_closure_set(v___x_1283_, 1, v_inst_1281_);
lean_closure_set(v___x_1283_, 2, v_inst_1282_);
return v___x_1283_;
}
}
static lean_object* _init_l_Std_HashSet_beq___redArg___closed__0(void){
_start:
{
lean_object* v___x_1284_; lean_object* v___f_1285_; 
v___x_1284_ = lean_alloc_closure((void*)(l_instDecidableEqPUnit___boxed), 2, 0);
v___f_1285_ = lean_alloc_closure((void*)(l_instBEqOfDecidableEq___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_1285_, 0, v___x_1284_);
return v___f_1285_;
}
}
LEAN_EXPORT uint8_t l_Std_HashSet_beq___redArg(lean_object* v_x_1286_, lean_object* v_inst_1287_, lean_object* v_m_u2081_1288_, lean_object* v_m_u2082_1289_){
_start:
{
lean_object* v___f_1290_; uint8_t v___x_1291_; 
v___f_1290_ = lean_obj_once(&l_Std_HashSet_beq___redArg___closed__0, &l_Std_HashSet_beq___redArg___closed__0_once, _init_l_Std_HashSet_beq___redArg___closed__0);
v___x_1291_ = l_Std_DHashMap_Internal_Raw_u2080_Const_beq___redArg(v_inst_1287_, v_x_1286_, v___f_1290_, v_m_u2081_1288_, v_m_u2082_1289_);
return v___x_1291_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_beq___redArg___boxed(lean_object* v_x_1292_, lean_object* v_inst_1293_, lean_object* v_m_u2081_1294_, lean_object* v_m_u2082_1295_){
_start:
{
uint8_t v_res_1296_; lean_object* v_r_1297_; 
v_res_1296_ = l_Std_HashSet_beq___redArg(v_x_1292_, v_inst_1293_, v_m_u2081_1294_, v_m_u2082_1295_);
v_r_1297_ = lean_box(v_res_1296_);
return v_r_1297_;
}
}
LEAN_EXPORT uint8_t l_Std_HashSet_beq(lean_object* v_00_u03b1_1298_, lean_object* v_x_1299_, lean_object* v_inst_1300_, lean_object* v_m_u2081_1301_, lean_object* v_m_u2082_1302_){
_start:
{
uint8_t v___x_1303_; 
v___x_1303_ = l_Std_HashSet_beq___redArg(v_x_1299_, v_inst_1300_, v_m_u2081_1301_, v_m_u2082_1302_);
return v___x_1303_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_beq___boxed(lean_object* v_00_u03b1_1304_, lean_object* v_x_1305_, lean_object* v_inst_1306_, lean_object* v_m_u2081_1307_, lean_object* v_m_u2082_1308_){
_start:
{
uint8_t v_res_1309_; lean_object* v_r_1310_; 
v_res_1309_ = l_Std_HashSet_beq(v_00_u03b1_1304_, v_x_1305_, v_inst_1306_, v_m_u2081_1307_, v_m_u2082_1308_);
v_r_1310_ = lean_box(v_res_1309_);
return v_r_1310_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_instBEq___redArg(lean_object* v_x_1311_, lean_object* v_inst_1312_){
_start:
{
lean_object* v___x_1313_; 
v___x_1313_ = lean_alloc_closure((void*)(l_Std_HashSet_beq___boxed), 5, 3);
lean_closure_set(v___x_1313_, 0, lean_box(0));
lean_closure_set(v___x_1313_, 1, v_x_1311_);
lean_closure_set(v___x_1313_, 2, v_inst_1312_);
return v___x_1313_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_instBEq(lean_object* v_00_u03b1_1314_, lean_object* v_x_1315_, lean_object* v_inst_1316_){
_start:
{
lean_object* v___x_1317_; 
v___x_1317_ = lean_alloc_closure((void*)(l_Std_HashSet_beq___boxed), 5, 3);
lean_closure_set(v___x_1317_, 0, lean_box(0));
lean_closure_set(v___x_1317_, 1, v_x_1315_);
lean_closure_set(v___x_1317_, 2, v_inst_1316_);
return v___x_1317_;
}
}
LEAN_EXPORT uint8_t l_Std_HashSet_diff___redArg___lam__0(lean_object* v_inst_1318_, lean_object* v_inst_1319_, lean_object* v_m_u2082_1320_, uint8_t v___x_1321_, lean_object* v_k_1322_, lean_object* v_x_1323_){
_start:
{
uint8_t v___x_1324_; 
v___x_1324_ = l_Std_DHashMap_Internal_Raw_u2080_contains___redArg(v_inst_1318_, v_inst_1319_, v_m_u2082_1320_, v_k_1322_);
if (v___x_1324_ == 0)
{
return v___x_1321_;
}
else
{
uint8_t v___x_1325_; 
v___x_1325_ = 0;
return v___x_1325_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_diff___redArg___lam__0___boxed(lean_object* v_inst_1326_, lean_object* v_inst_1327_, lean_object* v_m_u2082_1328_, lean_object* v___x_1329_, lean_object* v_k_1330_, lean_object* v_x_1331_){
_start:
{
uint8_t v___x_84__boxed_1332_; uint8_t v_res_1333_; lean_object* v_r_1334_; 
v___x_84__boxed_1332_ = lean_unbox(v___x_1329_);
v_res_1333_ = l_Std_HashSet_diff___redArg___lam__0(v_inst_1326_, v_inst_1327_, v_m_u2082_1328_, v___x_84__boxed_1332_, v_k_1330_, v_x_1331_);
lean_dec_ref(v_m_u2082_1328_);
v_r_1334_ = lean_box(v_res_1333_);
return v_r_1334_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_diff___redArg(lean_object* v_inst_1335_, lean_object* v_inst_1336_, lean_object* v_m_u2081_1337_, lean_object* v_m_u2082_1338_){
_start:
{
lean_object* v_size_1339_; lean_object* v_size_1340_; uint8_t v___x_1341_; 
v_size_1339_ = lean_ctor_get(v_m_u2081_1337_, 0);
v_size_1340_ = lean_ctor_get(v_m_u2082_1338_, 0);
v___x_1341_ = lean_nat_dec_le(v_size_1339_, v_size_1340_);
if (v___x_1341_ == 0)
{
lean_object* v___f_1342_; lean_object* v___x_1343_; 
v___f_1342_ = ((lean_object*)(l_Std_HashSet_union___redArg___closed__0));
v___x_1343_ = l_Std_DHashMap_Internal_Raw_u2080_eraseManyEntries___redArg(v___f_1342_, v_inst_1335_, v_inst_1336_, v_m_u2081_1337_, v_m_u2082_1338_);
return v___x_1343_;
}
else
{
lean_object* v___x_1344_; lean_object* v___f_1345_; lean_object* v___x_1346_; 
v___x_1344_ = lean_box(v___x_1341_);
v___f_1345_ = lean_alloc_closure((void*)(l_Std_HashSet_diff___redArg___lam__0___boxed), 6, 4);
lean_closure_set(v___f_1345_, 0, v_inst_1335_);
lean_closure_set(v___f_1345_, 1, v_inst_1336_);
lean_closure_set(v___f_1345_, 2, v_m_u2082_1338_);
lean_closure_set(v___f_1345_, 3, v___x_1344_);
v___x_1346_ = l_Std_DHashMap_Internal_Raw_u2080_filter___redArg(v___f_1345_, v_m_u2081_1337_);
return v___x_1346_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_diff(lean_object* v_00_u03b1_1347_, lean_object* v_inst_1348_, lean_object* v_inst_1349_, lean_object* v_m_u2081_1350_, lean_object* v_m_u2082_1351_){
_start:
{
lean_object* v_size_1352_; lean_object* v_size_1353_; uint8_t v___x_1354_; 
v_size_1352_ = lean_ctor_get(v_m_u2081_1350_, 0);
v_size_1353_ = lean_ctor_get(v_m_u2082_1351_, 0);
v___x_1354_ = lean_nat_dec_le(v_size_1352_, v_size_1353_);
if (v___x_1354_ == 0)
{
lean_object* v___f_1355_; lean_object* v___x_1356_; 
v___f_1355_ = ((lean_object*)(l_Std_HashSet_union___redArg___closed__0));
v___x_1356_ = l_Std_DHashMap_Internal_Raw_u2080_eraseManyEntries___redArg(v___f_1355_, v_inst_1348_, v_inst_1349_, v_m_u2081_1350_, v_m_u2082_1351_);
return v___x_1356_;
}
else
{
lean_object* v___x_1357_; lean_object* v___f_1358_; lean_object* v___x_1359_; 
v___x_1357_ = lean_box(v___x_1354_);
v___f_1358_ = lean_alloc_closure((void*)(l_Std_HashSet_diff___redArg___lam__0___boxed), 6, 4);
lean_closure_set(v___f_1358_, 0, v_inst_1348_);
lean_closure_set(v___f_1358_, 1, v_inst_1349_);
lean_closure_set(v___f_1358_, 2, v_m_u2082_1351_);
lean_closure_set(v___f_1358_, 3, v___x_1357_);
v___x_1359_ = l_Std_DHashMap_Internal_Raw_u2080_filter___redArg(v___f_1358_, v_m_u2081_1350_);
return v___x_1359_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_instSDiff___redArg(lean_object* v_inst_1360_, lean_object* v_inst_1361_){
_start:
{
lean_object* v___x_1362_; 
v___x_1362_ = lean_alloc_closure((void*)(l_Std_HashSet_diff), 5, 3);
lean_closure_set(v___x_1362_, 0, lean_box(0));
lean_closure_set(v___x_1362_, 1, v_inst_1360_);
lean_closure_set(v___x_1362_, 2, v_inst_1361_);
return v___x_1362_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_instSDiff(lean_object* v_00_u03b1_1363_, lean_object* v_inst_1364_, lean_object* v_inst_1365_){
_start:
{
lean_object* v___x_1366_; 
v___x_1366_ = lean_alloc_closure((void*)(l_Std_HashSet_diff), 5, 3);
lean_closure_set(v___x_1366_, 0, lean_box(0));
lean_closure_set(v___x_1366_, 1, v_inst_1364_);
lean_closure_set(v___x_1366_, 2, v_inst_1365_);
return v___x_1366_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_partition___redArg___lam__0(lean_object* v_f_1367_, lean_object* v_x_1368_, lean_object* v_x_1369_, lean_object* v_x1_1370_, lean_object* v_x2_1371_, lean_object* v_x3_1372_){
_start:
{
lean_object* v_fst_1373_; lean_object* v_snd_1374_; lean_object* v___x_1376_; uint8_t v_isShared_1377_; uint8_t v_isSharedCheck_1388_; 
v_fst_1373_ = lean_ctor_get(v_x1_1370_, 0);
v_snd_1374_ = lean_ctor_get(v_x1_1370_, 1);
v_isSharedCheck_1388_ = !lean_is_exclusive(v_x1_1370_);
if (v_isSharedCheck_1388_ == 0)
{
v___x_1376_ = v_x1_1370_;
v_isShared_1377_ = v_isSharedCheck_1388_;
goto v_resetjp_1375_;
}
else
{
lean_inc(v_snd_1374_);
lean_inc(v_fst_1373_);
lean_dec(v_x1_1370_);
v___x_1376_ = lean_box(0);
v_isShared_1377_ = v_isSharedCheck_1388_;
goto v_resetjp_1375_;
}
v_resetjp_1375_:
{
lean_object* v___x_1378_; uint8_t v___x_1379_; 
lean_inc(v_x2_1371_);
v___x_1378_ = lean_apply_1(v_f_1367_, v_x2_1371_);
v___x_1379_ = lean_unbox(v___x_1378_);
if (v___x_1379_ == 0)
{
lean_object* v___x_1380_; lean_object* v___x_1382_; 
v___x_1380_ = l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(v_x_1368_, v_x_1369_, v_snd_1374_, v_x2_1371_, v_x3_1372_);
if (v_isShared_1377_ == 0)
{
lean_ctor_set(v___x_1376_, 1, v___x_1380_);
v___x_1382_ = v___x_1376_;
goto v_reusejp_1381_;
}
else
{
lean_object* v_reuseFailAlloc_1383_; 
v_reuseFailAlloc_1383_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1383_, 0, v_fst_1373_);
lean_ctor_set(v_reuseFailAlloc_1383_, 1, v___x_1380_);
v___x_1382_ = v_reuseFailAlloc_1383_;
goto v_reusejp_1381_;
}
v_reusejp_1381_:
{
return v___x_1382_;
}
}
else
{
lean_object* v___x_1384_; lean_object* v___x_1386_; 
v___x_1384_ = l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(v_x_1368_, v_x_1369_, v_fst_1373_, v_x2_1371_, v_x3_1372_);
if (v_isShared_1377_ == 0)
{
lean_ctor_set(v___x_1376_, 0, v___x_1384_);
v___x_1386_ = v___x_1376_;
goto v_reusejp_1385_;
}
else
{
lean_object* v_reuseFailAlloc_1387_; 
v_reuseFailAlloc_1387_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1387_, 0, v___x_1384_);
lean_ctor_set(v_reuseFailAlloc_1387_, 1, v_snd_1374_);
v___x_1386_ = v_reuseFailAlloc_1387_;
goto v_reusejp_1385_;
}
v_reusejp_1385_:
{
return v___x_1386_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_partition___redArg___lam__1(lean_object* v___x_1389_, lean_object* v___f_1390_, lean_object* v___f_1391_, lean_object* v___f_1392_, lean_object* v___f_1393_, lean_object* v___f_1394_, lean_object* v___f_1395_, lean_object* v_acc_1396_, lean_object* v_l_1397_){
_start:
{
lean_object* v___x_1398_; 
v___x_1398_ = l_Std_DHashMap_Internal_AssocList_foldlM___flat___redArg(v___x_1389_, v___f_1390_, v___f_1391_, v___f_1392_, v___f_1393_, v___f_1394_, v___f_1395_, v_acc_1396_, v_l_1397_);
return v___x_1398_;
}
}
static lean_object* _init_l_Std_HashSet_partition___redArg___closed__0(void){
_start:
{
lean_object* v___x_1399_; lean_object* v___x_1400_; 
v___x_1399_ = lean_obj_once(&l_Std_HashSet_instEmptyCollection___redArg___closed__1, &l_Std_HashSet_instEmptyCollection___redArg___closed__1_once, _init_l_Std_HashSet_instEmptyCollection___redArg___closed__1);
v___x_1400_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1400_, 0, v___x_1399_);
lean_ctor_set(v___x_1400_, 1, v___x_1399_);
return v___x_1400_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_partition___redArg(lean_object* v_x_1401_, lean_object* v_x_1402_, lean_object* v_f_1403_, lean_object* v_m_1404_){
_start:
{
lean_object* v___x_1405_; lean_object* v___x_1406_; lean_object* v___f_1407_; lean_object* v___f_1408_; lean_object* v___f_1409_; lean_object* v___f_1410_; lean_object* v___f_1411_; lean_object* v___x_1412_; lean_object* v___x_1413_; lean_object* v_buckets_1414_; lean_object* v___x_1415_; uint8_t v___x_1416_; 
v___x_1405_ = lean_unsigned_to_nat(0u);
v___x_1406_ = lean_obj_once(&l_Std_HashSet_partition___redArg___closed__0, &l_Std_HashSet_partition___redArg___closed__0_once, _init_l_Std_HashSet_partition___redArg___closed__0);
v___f_1407_ = ((lean_object*)(l_Std_HashSet_toList___redArg___closed__2));
v___f_1408_ = ((lean_object*)(l_Std_HashSet_toList___redArg___closed__3));
v___f_1409_ = ((lean_object*)(l_Std_HashSet_toList___redArg___closed__4));
v___f_1410_ = ((lean_object*)(l_Std_HashSet_toList___redArg___closed__5));
v___f_1411_ = ((lean_object*)(l_Std_HashSet_toList___redArg___closed__6));
v___x_1412_ = ((lean_object*)(l_Std_HashSet_toList___redArg___closed__7));
v___x_1413_ = ((lean_object*)(l_Std_HashSet_toList___redArg___closed__9));
v_buckets_1414_ = lean_ctor_get(v_m_1404_, 1);
lean_inc_ref(v_buckets_1414_);
lean_dec_ref(v_m_1404_);
v___x_1415_ = lean_array_get_size(v_buckets_1414_);
v___x_1416_ = lean_nat_dec_lt(v___x_1405_, v___x_1415_);
if (v___x_1416_ == 0)
{
lean_dec_ref(v_buckets_1414_);
lean_dec_ref(v_f_1403_);
lean_dec_ref(v_x_1402_);
lean_dec_ref(v_x_1401_);
return v___x_1406_;
}
else
{
lean_object* v___f_1417_; lean_object* v___f_1418_; size_t v___x_1419_; size_t v___x_1420_; lean_object* v___x_1421_; lean_object* v_fst_1422_; lean_object* v_snd_1423_; lean_object* v___x_1425_; uint8_t v_isShared_1426_; uint8_t v_isSharedCheck_1430_; 
v___f_1417_ = lean_alloc_closure((void*)(l_Std_HashSet_partition___redArg___lam__0), 6, 3);
lean_closure_set(v___f_1417_, 0, v_f_1403_);
lean_closure_set(v___f_1417_, 1, v_x_1401_);
lean_closure_set(v___f_1417_, 2, v_x_1402_);
v___f_1418_ = lean_alloc_closure((void*)(l_Std_HashSet_partition___redArg___lam__1), 9, 7);
lean_closure_set(v___f_1418_, 0, v___x_1412_);
lean_closure_set(v___f_1418_, 1, v___f_1407_);
lean_closure_set(v___f_1418_, 2, v___f_1408_);
lean_closure_set(v___f_1418_, 3, v___f_1409_);
lean_closure_set(v___f_1418_, 4, v___f_1410_);
lean_closure_set(v___f_1418_, 5, v___f_1411_);
lean_closure_set(v___f_1418_, 6, v___f_1417_);
v___x_1419_ = ((size_t)0ULL);
v___x_1420_ = lean_usize_of_nat(v___x_1415_);
v___x_1421_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_1413_, v___f_1418_, v_buckets_1414_, v___x_1419_, v___x_1420_, v___x_1406_);
v_fst_1422_ = lean_ctor_get(v___x_1421_, 0);
v_snd_1423_ = lean_ctor_get(v___x_1421_, 1);
v_isSharedCheck_1430_ = !lean_is_exclusive(v___x_1421_);
if (v_isSharedCheck_1430_ == 0)
{
v___x_1425_ = v___x_1421_;
v_isShared_1426_ = v_isSharedCheck_1430_;
goto v_resetjp_1424_;
}
else
{
lean_inc(v_snd_1423_);
lean_inc(v_fst_1422_);
lean_dec(v___x_1421_);
v___x_1425_ = lean_box(0);
v_isShared_1426_ = v_isSharedCheck_1430_;
goto v_resetjp_1424_;
}
v_resetjp_1424_:
{
lean_object* v___x_1428_; 
if (v_isShared_1426_ == 0)
{
v___x_1428_ = v___x_1425_;
goto v_reusejp_1427_;
}
else
{
lean_object* v_reuseFailAlloc_1429_; 
v_reuseFailAlloc_1429_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1429_, 0, v_fst_1422_);
lean_ctor_set(v_reuseFailAlloc_1429_, 1, v_snd_1423_);
v___x_1428_ = v_reuseFailAlloc_1429_;
goto v_reusejp_1427_;
}
v_reusejp_1427_:
{
return v___x_1428_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_partition(lean_object* v_00_u03b1_1431_, lean_object* v_x_1432_, lean_object* v_x_1433_, lean_object* v_f_1434_, lean_object* v_m_1435_){
_start:
{
lean_object* v___x_1436_; lean_object* v___x_1437_; lean_object* v___f_1438_; lean_object* v___f_1439_; lean_object* v___f_1440_; lean_object* v___f_1441_; lean_object* v___f_1442_; lean_object* v___x_1443_; lean_object* v___x_1444_; lean_object* v_buckets_1445_; lean_object* v___x_1446_; uint8_t v___x_1447_; 
v___x_1436_ = lean_unsigned_to_nat(0u);
v___x_1437_ = lean_obj_once(&l_Std_HashSet_partition___redArg___closed__0, &l_Std_HashSet_partition___redArg___closed__0_once, _init_l_Std_HashSet_partition___redArg___closed__0);
v___f_1438_ = ((lean_object*)(l_Std_HashSet_toList___redArg___closed__2));
v___f_1439_ = ((lean_object*)(l_Std_HashSet_toList___redArg___closed__3));
v___f_1440_ = ((lean_object*)(l_Std_HashSet_toList___redArg___closed__4));
v___f_1441_ = ((lean_object*)(l_Std_HashSet_toList___redArg___closed__5));
v___f_1442_ = ((lean_object*)(l_Std_HashSet_toList___redArg___closed__6));
v___x_1443_ = ((lean_object*)(l_Std_HashSet_toList___redArg___closed__7));
v___x_1444_ = ((lean_object*)(l_Std_HashSet_toList___redArg___closed__9));
v_buckets_1445_ = lean_ctor_get(v_m_1435_, 1);
lean_inc_ref(v_buckets_1445_);
lean_dec_ref(v_m_1435_);
v___x_1446_ = lean_array_get_size(v_buckets_1445_);
v___x_1447_ = lean_nat_dec_lt(v___x_1436_, v___x_1446_);
if (v___x_1447_ == 0)
{
lean_dec_ref(v_buckets_1445_);
lean_dec_ref(v_f_1434_);
lean_dec_ref(v_x_1433_);
lean_dec_ref(v_x_1432_);
return v___x_1437_;
}
else
{
lean_object* v___f_1448_; lean_object* v___f_1449_; size_t v___x_1450_; size_t v___x_1451_; lean_object* v___x_1452_; lean_object* v_fst_1453_; lean_object* v_snd_1454_; lean_object* v___x_1456_; uint8_t v_isShared_1457_; uint8_t v_isSharedCheck_1461_; 
v___f_1448_ = lean_alloc_closure((void*)(l_Std_HashSet_partition___redArg___lam__0), 6, 3);
lean_closure_set(v___f_1448_, 0, v_f_1434_);
lean_closure_set(v___f_1448_, 1, v_x_1432_);
lean_closure_set(v___f_1448_, 2, v_x_1433_);
v___f_1449_ = lean_alloc_closure((void*)(l_Std_HashSet_partition___redArg___lam__1), 9, 7);
lean_closure_set(v___f_1449_, 0, v___x_1443_);
lean_closure_set(v___f_1449_, 1, v___f_1438_);
lean_closure_set(v___f_1449_, 2, v___f_1439_);
lean_closure_set(v___f_1449_, 3, v___f_1440_);
lean_closure_set(v___f_1449_, 4, v___f_1441_);
lean_closure_set(v___f_1449_, 5, v___f_1442_);
lean_closure_set(v___f_1449_, 6, v___f_1448_);
v___x_1450_ = ((size_t)0ULL);
v___x_1451_ = lean_usize_of_nat(v___x_1446_);
v___x_1452_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_1444_, v___f_1449_, v_buckets_1445_, v___x_1450_, v___x_1451_, v___x_1437_);
v_fst_1453_ = lean_ctor_get(v___x_1452_, 0);
v_snd_1454_ = lean_ctor_get(v___x_1452_, 1);
v_isSharedCheck_1461_ = !lean_is_exclusive(v___x_1452_);
if (v_isSharedCheck_1461_ == 0)
{
v___x_1456_ = v___x_1452_;
v_isShared_1457_ = v_isSharedCheck_1461_;
goto v_resetjp_1455_;
}
else
{
lean_inc(v_snd_1454_);
lean_inc(v_fst_1453_);
lean_dec(v___x_1452_);
v___x_1456_ = lean_box(0);
v_isShared_1457_ = v_isSharedCheck_1461_;
goto v_resetjp_1455_;
}
v_resetjp_1455_:
{
lean_object* v___x_1459_; 
if (v_isShared_1457_ == 0)
{
v___x_1459_ = v___x_1456_;
goto v_reusejp_1458_;
}
else
{
lean_object* v_reuseFailAlloc_1460_; 
v_reuseFailAlloc_1460_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1460_, 0, v_fst_1453_);
lean_ctor_set(v_reuseFailAlloc_1460_, 1, v_snd_1454_);
v___x_1459_ = v_reuseFailAlloc_1460_;
goto v_reusejp_1458_;
}
v_reusejp_1458_:
{
return v___x_1459_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_ofArray___redArg(lean_object* v_inst_1466_, lean_object* v_inst_1467_, lean_object* v_l_1468_){
_start:
{
lean_object* v___f_1469_; lean_object* v___x_1470_; lean_object* v___x_1471_; 
v___f_1469_ = ((lean_object*)(l_Std_HashSet_ofArray___redArg___closed__1));
v___x_1470_ = lean_obj_once(&l_Std_HashSet_instEmptyCollection___redArg___closed__1, &l_Std_HashSet_instEmptyCollection___redArg___closed__1_once, _init_l_Std_HashSet_instEmptyCollection___redArg___closed__1);
v___x_1471_ = l_Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___redArg(v___f_1469_, v_inst_1466_, v_inst_1467_, v___x_1470_, v_l_1468_);
return v___x_1471_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_ofArray(lean_object* v_00_u03b1_1472_, lean_object* v_inst_1473_, lean_object* v_inst_1474_, lean_object* v_l_1475_){
_start:
{
lean_object* v___f_1476_; lean_object* v___x_1477_; lean_object* v___x_1478_; 
v___f_1476_ = ((lean_object*)(l_Std_HashSet_ofArray___redArg___closed__1));
v___x_1477_ = lean_obj_once(&l_Std_HashSet_instEmptyCollection___redArg___closed__1, &l_Std_HashSet_instEmptyCollection___redArg___closed__1_once, _init_l_Std_HashSet_instEmptyCollection___redArg___closed__1);
v___x_1478_ = l_Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___redArg(v___f_1476_, v_inst_1473_, v_inst_1474_, v___x_1477_, v_l_1475_);
return v___x_1478_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Internal_numBuckets___redArg(lean_object* v_m_1479_){
_start:
{
lean_object* v___x_1480_; 
v___x_1480_ = l_Std_DHashMap_Raw_Internal_numBuckets___redArg(v_m_1479_);
return v___x_1480_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Internal_numBuckets___redArg___boxed(lean_object* v_m_1481_){
_start:
{
lean_object* v_res_1482_; 
v_res_1482_ = l_Std_HashSet_Internal_numBuckets___redArg(v_m_1481_);
lean_dec_ref(v_m_1481_);
return v_res_1482_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Internal_numBuckets(lean_object* v_00_u03b1_1483_, lean_object* v_x_1484_, lean_object* v_x_1485_, lean_object* v_m_1486_){
_start:
{
lean_object* v___x_1487_; 
v___x_1487_ = l_Std_DHashMap_Raw_Internal_numBuckets___redArg(v_m_1486_);
return v___x_1487_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Internal_numBuckets___boxed(lean_object* v_00_u03b1_1488_, lean_object* v_x_1489_, lean_object* v_x_1490_, lean_object* v_m_1491_){
_start:
{
lean_object* v_res_1492_; 
v_res_1492_ = l_Std_HashSet_Internal_numBuckets(v_00_u03b1_1488_, v_x_1489_, v_x_1490_, v_m_1491_);
lean_dec_ref(v_m_1491_);
lean_dec_ref(v_x_1490_);
lean_dec_ref(v_x_1489_);
return v_res_1492_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_instRepr___redArg___lam__2(lean_object* v_inst_1496_, lean_object* v___f_1497_, lean_object* v_m_1498_, lean_object* v_prec_1499_){
_start:
{
lean_object* v___f_1500_; lean_object* v___f_1501_; lean_object* v___f_1502_; lean_object* v___f_1503_; lean_object* v___f_1504_; lean_object* v___x_1505_; lean_object* v___x_1506_; lean_object* v_buckets_1507_; lean_object* v___x_1509_; uint8_t v_isShared_1510_; uint8_t v_isSharedCheck_1527_; 
v___f_1500_ = ((lean_object*)(l_Std_HashSet_toList___redArg___closed__2));
v___f_1501_ = ((lean_object*)(l_Std_HashSet_toList___redArg___closed__3));
v___f_1502_ = ((lean_object*)(l_Std_HashSet_toList___redArg___closed__4));
v___f_1503_ = ((lean_object*)(l_Std_HashSet_toList___redArg___closed__5));
v___f_1504_ = ((lean_object*)(l_Std_HashSet_toList___redArg___closed__6));
v___x_1505_ = ((lean_object*)(l_Std_HashSet_toList___redArg___closed__7));
v___x_1506_ = ((lean_object*)(l_Std_HashSet_toList___redArg___closed__9));
v_buckets_1507_ = lean_ctor_get(v_m_1498_, 1);
v_isSharedCheck_1527_ = !lean_is_exclusive(v_m_1498_);
if (v_isSharedCheck_1527_ == 0)
{
lean_object* v_unused_1528_; 
v_unused_1528_ = lean_ctor_get(v_m_1498_, 0);
lean_dec(v_unused_1528_);
v___x_1509_ = v_m_1498_;
v_isShared_1510_ = v_isSharedCheck_1527_;
goto v_resetjp_1508_;
}
else
{
lean_inc(v_buckets_1507_);
lean_dec(v_m_1498_);
v___x_1509_ = lean_box(0);
v_isShared_1510_ = v_isSharedCheck_1527_;
goto v_resetjp_1508_;
}
v_resetjp_1508_:
{
lean_object* v___x_1511_; lean_object* v___y_1513_; lean_object* v___x_1519_; lean_object* v___x_1520_; lean_object* v___x_1521_; uint8_t v___x_1522_; 
v___x_1511_ = ((lean_object*)(l_Std_HashSet_instRepr___redArg___lam__2___closed__1));
v___x_1519_ = lean_box(0);
v___x_1520_ = lean_array_get_size(v_buckets_1507_);
v___x_1521_ = lean_unsigned_to_nat(0u);
v___x_1522_ = lean_nat_dec_lt(v___x_1521_, v___x_1520_);
if (v___x_1522_ == 0)
{
lean_dec_ref(v_buckets_1507_);
lean_dec_ref(v___f_1497_);
v___y_1513_ = v___x_1519_;
goto v___jp_1512_;
}
else
{
lean_object* v___f_1523_; size_t v___x_1524_; size_t v___x_1525_; lean_object* v___x_1526_; 
v___f_1523_ = lean_alloc_closure((void*)(l_Std_HashSet_toList___redArg___lam__1___boxed), 9, 7);
lean_closure_set(v___f_1523_, 0, v___x_1505_);
lean_closure_set(v___f_1523_, 1, v___f_1500_);
lean_closure_set(v___f_1523_, 2, v___f_1501_);
lean_closure_set(v___f_1523_, 3, v___f_1502_);
lean_closure_set(v___f_1523_, 4, v___f_1503_);
lean_closure_set(v___f_1523_, 5, v___f_1504_);
lean_closure_set(v___f_1523_, 6, v___f_1497_);
v___x_1524_ = lean_usize_of_nat(v___x_1520_);
v___x_1525_ = ((size_t)0ULL);
v___x_1526_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_1506_, v___f_1523_, v_buckets_1507_, v___x_1524_, v___x_1525_, v___x_1519_);
v___y_1513_ = v___x_1526_;
goto v___jp_1512_;
}
v___jp_1512_:
{
lean_object* v___x_1514_; lean_object* v___x_1516_; 
v___x_1514_ = l_List_repr___redArg(v_inst_1496_, v___y_1513_);
if (v_isShared_1510_ == 0)
{
lean_ctor_set_tag(v___x_1509_, 5);
lean_ctor_set(v___x_1509_, 1, v___x_1514_);
lean_ctor_set(v___x_1509_, 0, v___x_1511_);
v___x_1516_ = v___x_1509_;
goto v_reusejp_1515_;
}
else
{
lean_object* v_reuseFailAlloc_1518_; 
v_reuseFailAlloc_1518_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1518_, 0, v___x_1511_);
lean_ctor_set(v_reuseFailAlloc_1518_, 1, v___x_1514_);
v___x_1516_ = v_reuseFailAlloc_1518_;
goto v_reusejp_1515_;
}
v_reusejp_1515_:
{
lean_object* v___x_1517_; 
v___x_1517_ = l_Repr_addAppParen(v___x_1516_, v_prec_1499_);
return v___x_1517_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_instRepr___redArg___lam__2___boxed(lean_object* v_inst_1529_, lean_object* v___f_1530_, lean_object* v_m_1531_, lean_object* v_prec_1532_){
_start:
{
lean_object* v_res_1533_; 
v_res_1533_ = l_Std_HashSet_instRepr___redArg___lam__2(v_inst_1529_, v___f_1530_, v_m_1531_, v_prec_1532_);
lean_dec(v_prec_1532_);
return v_res_1533_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_instRepr___redArg(lean_object* v_inst_1534_){
_start:
{
lean_object* v___f_1535_; lean_object* v___f_1536_; 
v___f_1535_ = ((lean_object*)(l_Std_HashSet_toList___redArg___closed__10));
v___f_1536_ = lean_alloc_closure((void*)(l_Std_HashSet_instRepr___redArg___lam__2___boxed), 4, 2);
lean_closure_set(v___f_1536_, 0, v_inst_1534_);
lean_closure_set(v___f_1536_, 1, v___f_1535_);
return v___f_1536_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_instRepr(lean_object* v_00_u03b1_1537_, lean_object* v_inst_1538_, lean_object* v_inst_1539_, lean_object* v_inst_1540_){
_start:
{
lean_object* v___x_1541_; 
v___x_1541_ = l_Std_HashSet_instRepr___redArg(v_inst_1540_);
return v___x_1541_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_instRepr___boxed(lean_object* v_00_u03b1_1542_, lean_object* v_inst_1543_, lean_object* v_inst_1544_, lean_object* v_inst_1545_){
_start:
{
lean_object* v_res_1546_; 
v_res_1546_ = l_Std_HashSet_instRepr(v_00_u03b1_1542_, v_inst_1543_, v_inst_1544_, v_inst_1545_);
lean_dec_ref(v_inst_1544_);
lean_dec_ref(v_inst_1543_);
return v_res_1546_;
}
}
lean_object* runtime_initialize_Std_Data_HashMap_Basic(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Data_HashSet_Basic(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Std_Data_HashMap_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Data_HashSet_Basic(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Data_HashMap_Basic(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Data_HashSet_Basic(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Std_Data_HashMap_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Data_HashSet_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Data_HashSet_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Data_HashSet_Basic(builtin);
}
#ifdef __cplusplus
}
#endif
