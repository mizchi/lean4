// Lean compiler output
// Module: Std.Data.HashSet.Raw
// Imports: public import Std.Data.HashMap.Raw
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
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_List_repr___redArg(lean_object*, lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_AssocList_foldrM___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_getKey___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_getKey_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Syntax_isOfKind(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getArg(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
uint8_t l_Lean_Syntax_matchesNull(lean_object*, lean_object*);
lean_object* l_Lean_replaceRef(lean_object*, lean_object*);
lean_object* l_Lean_SourceInfo_fromRef(lean_object*, uint8_t);
lean_object* l_Lean_Syntax_node3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t l_Std_DHashMap_Internal_AssocList_contains___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___redArg(lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* l_String_toRawSubstring_x27(lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_inter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Raw_instForInSigmaOfMonad___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_eraseManyEntries___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_filter___redArg(lean_object*, lean_object*);
uint8_t l_Std_DHashMap_Raw_instDecidableMem___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_addMacroScope(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node2(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_instDecidableEqPUnit___boxed(lean_object*, lean_object*);
lean_object* l_instBEqOfDecidableEq___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
uint8_t l_Std_DHashMap_Raw_Const_beq___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_List_instForIn_x27InferInstanceMembershipOfMonad___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_instForInOfForIn_x27___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Array_instForIn_x27InferInstanceMembershipOfMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertMany___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_mark_linear(lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Raw_Internal_numBuckets___redArg(lean_object*);
lean_object* l_Nat_nextPowerOfTwo(lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_getKeyD___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_getKey_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_emptyWithCapacity___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_emptyWithCapacity___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_emptyWithCapacity(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_emptyWithCapacity___boxed(lean_object*, lean_object*);
static lean_once_cell_t l_Std_HashSet_Raw_instEmptyCollection___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_HashSet_Raw_instEmptyCollection___redArg___closed__0;
static lean_once_cell_t l_Std_HashSet_Raw_instEmptyCollection___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_HashSet_Raw_instEmptyCollection___redArg___closed__1;
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_instEmptyCollection___redArg();
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_instEmptyCollection___redArg___boxed(lean_object*);
static lean_once_cell_t l_Std_HashSet_Raw_instEmptyCollection___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_HashSet_Raw_instEmptyCollection___closed__0;
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_instEmptyCollection(lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_instInhabited___redArg();
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_instInhabited___redArg___boxed(lean_object*);
static lean_once_cell_t l_Std_HashSet_Raw_instInhabited___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_HashSet_Raw_instInhabited___closed__0;
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_instInhabited(lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_markLinear___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_markLinear(lean_object*, lean_object*);
static const lean_string_object l_Std_HashSet_Raw_term___x7em___00__closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Std"};
static const lean_object* l_Std_HashSet_Raw_term___x7em___00__closed__0 = (const lean_object*)&l_Std_HashSet_Raw_term___x7em___00__closed__0_value;
static const lean_string_object l_Std_HashSet_Raw_term___x7em___00__closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "HashSet"};
static const lean_object* l_Std_HashSet_Raw_term___x7em___00__closed__1 = (const lean_object*)&l_Std_HashSet_Raw_term___x7em___00__closed__1_value;
static const lean_string_object l_Std_HashSet_Raw_term___x7em___00__closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Raw"};
static const lean_object* l_Std_HashSet_Raw_term___x7em___00__closed__2 = (const lean_object*)&l_Std_HashSet_Raw_term___x7em___00__closed__2_value;
static const lean_string_object l_Std_HashSet_Raw_term___x7em___00__closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "term_~m_"};
static const lean_object* l_Std_HashSet_Raw_term___x7em___00__closed__3 = (const lean_object*)&l_Std_HashSet_Raw_term___x7em___00__closed__3_value;
static const lean_ctor_object l_Std_HashSet_Raw_term___x7em___00__closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_HashSet_Raw_term___x7em___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(48, 144, 193, 124, 159, 137, 91, 218)}};
static const lean_ctor_object l_Std_HashSet_Raw_term___x7em___00__closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_HashSet_Raw_term___x7em___00__closed__4_value_aux_0),((lean_object*)&l_Std_HashSet_Raw_term___x7em___00__closed__1_value),LEAN_SCALAR_PTR_LITERAL(93, 195, 212, 176, 236, 184, 63, 58)}};
static const lean_ctor_object l_Std_HashSet_Raw_term___x7em___00__closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_HashSet_Raw_term___x7em___00__closed__4_value_aux_1),((lean_object*)&l_Std_HashSet_Raw_term___x7em___00__closed__2_value),LEAN_SCALAR_PTR_LITERAL(186, 185, 85, 79, 168, 190, 254, 250)}};
static const lean_ctor_object l_Std_HashSet_Raw_term___x7em___00__closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_HashSet_Raw_term___x7em___00__closed__4_value_aux_2),((lean_object*)&l_Std_HashSet_Raw_term___x7em___00__closed__3_value),LEAN_SCALAR_PTR_LITERAL(84, 53, 251, 222, 148, 252, 181, 241)}};
static const lean_object* l_Std_HashSet_Raw_term___x7em___00__closed__4 = (const lean_object*)&l_Std_HashSet_Raw_term___x7em___00__closed__4_value;
static const lean_string_object l_Std_HashSet_Raw_term___x7em___00__closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "andthen"};
static const lean_object* l_Std_HashSet_Raw_term___x7em___00__closed__5 = (const lean_object*)&l_Std_HashSet_Raw_term___x7em___00__closed__5_value;
static const lean_ctor_object l_Std_HashSet_Raw_term___x7em___00__closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_HashSet_Raw_term___x7em___00__closed__5_value),LEAN_SCALAR_PTR_LITERAL(40, 255, 78, 30, 143, 119, 117, 174)}};
static const lean_object* l_Std_HashSet_Raw_term___x7em___00__closed__6 = (const lean_object*)&l_Std_HashSet_Raw_term___x7em___00__closed__6_value;
static const lean_string_object l_Std_HashSet_Raw_term___x7em___00__closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " ~m "};
static const lean_object* l_Std_HashSet_Raw_term___x7em___00__closed__7 = (const lean_object*)&l_Std_HashSet_Raw_term___x7em___00__closed__7_value;
static const lean_ctor_object l_Std_HashSet_Raw_term___x7em___00__closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 5}, .m_objs = {((lean_object*)&l_Std_HashSet_Raw_term___x7em___00__closed__7_value)}};
static const lean_object* l_Std_HashSet_Raw_term___x7em___00__closed__8 = (const lean_object*)&l_Std_HashSet_Raw_term___x7em___00__closed__8_value;
static const lean_string_object l_Std_HashSet_Raw_term___x7em___00__closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "term"};
static const lean_object* l_Std_HashSet_Raw_term___x7em___00__closed__9 = (const lean_object*)&l_Std_HashSet_Raw_term___x7em___00__closed__9_value;
static const lean_ctor_object l_Std_HashSet_Raw_term___x7em___00__closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_HashSet_Raw_term___x7em___00__closed__9_value),LEAN_SCALAR_PTR_LITERAL(187, 230, 181, 162, 253, 146, 122, 119)}};
static const lean_object* l_Std_HashSet_Raw_term___x7em___00__closed__10 = (const lean_object*)&l_Std_HashSet_Raw_term___x7em___00__closed__10_value;
static const lean_ctor_object l_Std_HashSet_Raw_term___x7em___00__closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 7}, .m_objs = {((lean_object*)&l_Std_HashSet_Raw_term___x7em___00__closed__10_value),((lean_object*)(((size_t)(51) << 1) | 1))}};
static const lean_object* l_Std_HashSet_Raw_term___x7em___00__closed__11 = (const lean_object*)&l_Std_HashSet_Raw_term___x7em___00__closed__11_value;
static const lean_ctor_object l_Std_HashSet_Raw_term___x7em___00__closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&l_Std_HashSet_Raw_term___x7em___00__closed__6_value),((lean_object*)&l_Std_HashSet_Raw_term___x7em___00__closed__8_value),((lean_object*)&l_Std_HashSet_Raw_term___x7em___00__closed__11_value)}};
static const lean_object* l_Std_HashSet_Raw_term___x7em___00__closed__12 = (const lean_object*)&l_Std_HashSet_Raw_term___x7em___00__closed__12_value;
static const lean_ctor_object l_Std_HashSet_Raw_term___x7em___00__closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 4}, .m_objs = {((lean_object*)&l_Std_HashSet_Raw_term___x7em___00__closed__4_value),((lean_object*)(((size_t)(50) << 1) | 1)),((lean_object*)(((size_t)(50) << 1) | 1)),((lean_object*)&l_Std_HashSet_Raw_term___x7em___00__closed__12_value)}};
static const lean_object* l_Std_HashSet_Raw_term___x7em___00__closed__13 = (const lean_object*)&l_Std_HashSet_Raw_term___x7em___00__closed__13_value;
LEAN_EXPORT const lean_object* l_Std_HashSet_Raw_term___x7em__ = (const lean_object*)&l_Std_HashSet_Raw_term___x7em___00__closed__13_value;
static const lean_string_object l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1___closed__0 = (const lean_object*)&l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1___closed__0_value;
static const lean_string_object l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1___closed__1 = (const lean_object*)&l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1___closed__1_value;
static const lean_string_object l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Term"};
static const lean_object* l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1___closed__2 = (const lean_object*)&l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1___closed__2_value;
static const lean_string_object l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "app"};
static const lean_object* l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1___closed__3 = (const lean_object*)&l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1___closed__3_value;
static const lean_ctor_object l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1___closed__4_value_aux_0),((lean_object*)&l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1___closed__4_value_aux_1),((lean_object*)&l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1___closed__4_value_aux_2),((lean_object*)&l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(69, 118, 10, 41, 220, 156, 243, 179)}};
static const lean_object* l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1___closed__4 = (const lean_object*)&l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1___closed__4_value;
static const lean_string_object l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Equiv"};
static const lean_object* l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1___closed__5 = (const lean_object*)&l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1___closed__5_value;
static lean_once_cell_t l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1___closed__6;
static const lean_ctor_object l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1___closed__5_value),LEAN_SCALAR_PTR_LITERAL(0, 253, 123, 237, 128, 91, 245, 83)}};
static const lean_object* l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1___closed__7 = (const lean_object*)&l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1___closed__7_value;
static const lean_ctor_object l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1___closed__8_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_HashSet_Raw_term___x7em___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(48, 144, 193, 124, 159, 137, 91, 218)}};
static const lean_ctor_object l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1___closed__8_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1___closed__8_value_aux_0),((lean_object*)&l_Std_HashSet_Raw_term___x7em___00__closed__1_value),LEAN_SCALAR_PTR_LITERAL(93, 195, 212, 176, 236, 184, 63, 58)}};
static const lean_ctor_object l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1___closed__8_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1___closed__8_value_aux_1),((lean_object*)&l_Std_HashSet_Raw_term___x7em___00__closed__2_value),LEAN_SCALAR_PTR_LITERAL(186, 185, 85, 79, 168, 190, 254, 250)}};
static const lean_ctor_object l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1___closed__8_value_aux_2),((lean_object*)&l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1___closed__5_value),LEAN_SCALAR_PTR_LITERAL(149, 151, 195, 206, 178, 68, 5, 119)}};
static const lean_object* l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1___closed__8 = (const lean_object*)&l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1___closed__8_value;
static const lean_ctor_object l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1___closed__8_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1___closed__9 = (const lean_object*)&l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1___closed__9_value;
static const lean_ctor_object l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1___closed__8_value)}};
static const lean_object* l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1___closed__10 = (const lean_object*)&l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1___closed__10_value;
static const lean_ctor_object l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1___closed__10_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1___closed__11 = (const lean_object*)&l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1___closed__11_value;
static const lean_ctor_object l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1___closed__9_value),((lean_object*)&l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1___closed__11_value)}};
static const lean_object* l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1___closed__12 = (const lean_object*)&l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1___closed__12_value;
static const lean_string_object l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1___closed__13 = (const lean_object*)&l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1___closed__13_value;
static const lean_ctor_object l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1___closed__13_value),LEAN_SCALAR_PTR_LITERAL(24, 58, 49, 223, 146, 207, 197, 136)}};
static const lean_object* l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1___closed__14 = (const lean_object*)&l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1___closed__14_value;
LEAN_EXPORT lean_object* l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______unexpand__Std__HashSet__Raw__Equiv__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "ident"};
static const lean_object* l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______unexpand__Std__HashSet__Raw__Equiv__1___closed__0 = (const lean_object*)&l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______unexpand__Std__HashSet__Raw__Equiv__1___closed__0_value;
static const lean_ctor_object l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______unexpand__Std__HashSet__Raw__Equiv__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______unexpand__Std__HashSet__Raw__Equiv__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(52, 159, 208, 51, 14, 60, 6, 71)}};
static const lean_object* l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______unexpand__Std__HashSet__Raw__Equiv__1___closed__1 = (const lean_object*)&l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______unexpand__Std__HashSet__Raw__Equiv__1___closed__1_value;
LEAN_EXPORT lean_object* l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______unexpand__Std__HashSet__Raw__Equiv__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______unexpand__Std__HashSet__Raw__Equiv__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_insert(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Std_HashSet_Raw_instSingletonOfBEqOfHashable___redArg___lam__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_HashSet_Raw_instSingletonOfBEqOfHashable___redArg___lam__0___closed__0;
static lean_once_cell_t l_Std_HashSet_Raw_instSingletonOfBEqOfHashable___redArg___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Std_HashSet_Raw_instSingletonOfBEqOfHashable___redArg___lam__0___closed__1;
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_instSingletonOfBEqOfHashable___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_instSingletonOfBEqOfHashable___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_instSingletonOfBEqOfHashable(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_instInsertOfBEqOfHashable___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_instInsertOfBEqOfHashable___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_instInsertOfBEqOfHashable(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_containsThenInsert___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_containsThenInsert(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_HashSet_Raw_contains___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_contains___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_HashSet_Raw_contains(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_contains___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_instMembershipOfBEqOfHashable___redArg();
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_instMembershipOfBEqOfHashable___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_instMembershipOfBEqOfHashable(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_instMembershipOfBEqOfHashable___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_HashSet_Raw_instDecidableMem___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_instDecidableMem___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_HashSet_Raw_instDecidableMem(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_instDecidableMem___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_erase___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_erase(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_size___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_size___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_size(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_size___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_get_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_get_x3f___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_get_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_get_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_get___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_get___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_get(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_get___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_getD___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_getD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_getD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_getD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_get_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_get_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_get_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_get_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_HashSet_Raw_isEmpty___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_isEmpty___redArg___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_HashSet_Raw_isEmpty(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_isEmpty___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_toList___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_toList___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_toList___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_HashSet_Raw_toList___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_HashSet_Raw_toList___redArg___closed__0 = (const lean_object*)&l_Std_HashSet_Raw_toList___redArg___closed__0_value;
static const lean_closure_object l_Std_HashSet_Raw_toList___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_HashSet_Raw_toList___redArg___closed__1 = (const lean_object*)&l_Std_HashSet_Raw_toList___redArg___closed__1_value;
static const lean_closure_object l_Std_HashSet_Raw_toList___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_HashSet_Raw_toList___redArg___closed__2 = (const lean_object*)&l_Std_HashSet_Raw_toList___redArg___closed__2_value;
static const lean_closure_object l_Std_HashSet_Raw_toList___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_HashSet_Raw_toList___redArg___closed__3 = (const lean_object*)&l_Std_HashSet_Raw_toList___redArg___closed__3_value;
static const lean_closure_object l_Std_HashSet_Raw_toList___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_HashSet_Raw_toList___redArg___closed__4 = (const lean_object*)&l_Std_HashSet_Raw_toList___redArg___closed__4_value;
static const lean_closure_object l_Std_HashSet_Raw_toList___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_HashSet_Raw_toList___redArg___closed__5 = (const lean_object*)&l_Std_HashSet_Raw_toList___redArg___closed__5_value;
static const lean_closure_object l_Std_HashSet_Raw_toList___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_HashSet_Raw_toList___redArg___closed__6 = (const lean_object*)&l_Std_HashSet_Raw_toList___redArg___closed__6_value;
static const lean_ctor_object l_Std_HashSet_Raw_toList___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_HashSet_Raw_toList___redArg___closed__0_value),((lean_object*)&l_Std_HashSet_Raw_toList___redArg___closed__1_value)}};
static const lean_object* l_Std_HashSet_Raw_toList___redArg___closed__7 = (const lean_object*)&l_Std_HashSet_Raw_toList___redArg___closed__7_value;
static const lean_ctor_object l_Std_HashSet_Raw_toList___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_HashSet_Raw_toList___redArg___closed__7_value),((lean_object*)&l_Std_HashSet_Raw_toList___redArg___closed__2_value),((lean_object*)&l_Std_HashSet_Raw_toList___redArg___closed__3_value),((lean_object*)&l_Std_HashSet_Raw_toList___redArg___closed__4_value),((lean_object*)&l_Std_HashSet_Raw_toList___redArg___closed__5_value)}};
static const lean_object* l_Std_HashSet_Raw_toList___redArg___closed__8 = (const lean_object*)&l_Std_HashSet_Raw_toList___redArg___closed__8_value;
static const lean_ctor_object l_Std_HashSet_Raw_toList___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_HashSet_Raw_toList___redArg___closed__8_value),((lean_object*)&l_Std_HashSet_Raw_toList___redArg___closed__6_value)}};
static const lean_object* l_Std_HashSet_Raw_toList___redArg___closed__9 = (const lean_object*)&l_Std_HashSet_Raw_toList___redArg___closed__9_value;
static const lean_closure_object l_Std_HashSet_Raw_toList___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_HashSet_Raw_toList___redArg___lam__0, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_HashSet_Raw_toList___redArg___closed__10 = (const lean_object*)&l_Std_HashSet_Raw_toList___redArg___closed__10_value;
static const lean_closure_object l_Std_HashSet_Raw_toList___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*7, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_HashSet_Raw_toList___redArg___lam__1___boxed, .m_arity = 9, .m_num_fixed = 7, .m_objs = {((lean_object*)&l_Std_HashSet_Raw_toList___redArg___closed__7_value),((lean_object*)&l_Std_HashSet_Raw_toList___redArg___closed__2_value),((lean_object*)&l_Std_HashSet_Raw_toList___redArg___closed__3_value),((lean_object*)&l_Std_HashSet_Raw_toList___redArg___closed__4_value),((lean_object*)&l_Std_HashSet_Raw_toList___redArg___closed__5_value),((lean_object*)&l_Std_HashSet_Raw_toList___redArg___closed__6_value),((lean_object*)&l_Std_HashSet_Raw_toList___redArg___closed__10_value)} };
static const lean_object* l_Std_HashSet_Raw_toList___redArg___closed__11 = (const lean_object*)&l_Std_HashSet_Raw_toList___redArg___closed__11_value;
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_toList___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_toList(lean_object*, lean_object*);
static const lean_closure_object l_Std_HashSet_Raw_ofList___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_List_instForIn_x27InferInstanceMembershipOfMonad___redArg___lam__0___boxed, .m_arity = 5, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_HashSet_Raw_toList___redArg___closed__9_value)} };
static const lean_object* l_Std_HashSet_Raw_ofList___redArg___closed__0 = (const lean_object*)&l_Std_HashSet_Raw_ofList___redArg___closed__0_value;
static const lean_closure_object l_Std_HashSet_Raw_ofList___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instForInOfForIn_x27___redArg___lam__1, .m_arity = 5, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_HashSet_Raw_ofList___redArg___closed__0_value)} };
static const lean_object* l_Std_HashSet_Raw_ofList___redArg___closed__1 = (const lean_object*)&l_Std_HashSet_Raw_ofList___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_ofList___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_ofList(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_foldM___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_foldM___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_foldM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_foldM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_fold___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_fold___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_fold___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_forM___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_forM___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_forM___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_forM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_forIn___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_forIn___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_forIn___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_forIn(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_instForMOfMonad___redArg___lam__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_instForMOfMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_instForMOfMonad(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_instForInOfMonad___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_instForInOfMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_instForInOfMonad(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_HashSet_Raw_filter___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_filter___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_filter___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_filter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_filter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_toArray___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_toArray___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_HashSet_Raw_toArray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_HashSet_Raw_toArray___redArg___lam__0, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_HashSet_Raw_toArray___redArg___closed__0 = (const lean_object*)&l_Std_HashSet_Raw_toArray___redArg___closed__0_value;
static const lean_closure_object l_Std_HashSet_Raw_toArray___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*7, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_HashSet_Raw_toArray___redArg___lam__1, .m_arity = 9, .m_num_fixed = 7, .m_objs = {((lean_object*)&l_Std_HashSet_Raw_toList___redArg___closed__7_value),((lean_object*)&l_Std_HashSet_Raw_toList___redArg___closed__2_value),((lean_object*)&l_Std_HashSet_Raw_toList___redArg___closed__3_value),((lean_object*)&l_Std_HashSet_Raw_toList___redArg___closed__4_value),((lean_object*)&l_Std_HashSet_Raw_toList___redArg___closed__5_value),((lean_object*)&l_Std_HashSet_Raw_toList___redArg___closed__6_value),((lean_object*)&l_Std_HashSet_Raw_toArray___redArg___closed__0_value)} };
static const lean_object* l_Std_HashSet_Raw_toArray___redArg___closed__1 = (const lean_object*)&l_Std_HashSet_Raw_toArray___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_toArray___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_toArray(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_union___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_union___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_HashSet_Raw_union___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_DHashMap_Raw_instForInSigmaOfMonad___redArg___lam__2, .m_arity = 5, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_HashSet_Raw_toList___redArg___closed__9_value)} };
static const lean_object* l_Std_HashSet_Raw_union___redArg___closed__0 = (const lean_object*)&l_Std_HashSet_Raw_union___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_union___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_union(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_instUnionOfBEqOfHashable___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_instUnionOfBEqOfHashable(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_inter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_inter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_instInterOfBEqOfHashable___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_instInterOfBEqOfHashable(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Std_HashSet_Raw_beq___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_HashSet_Raw_beq___redArg___closed__0;
LEAN_EXPORT uint8_t l_Std_HashSet_Raw_beq___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_beq___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_HashSet_Raw_beq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_beq___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_instBEqOfHashable___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_instBEqOfHashable(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_HashSet_Raw_diff___redArg___lam__0(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_diff___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_diff___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_diff(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_instSDiffOfBEqOfHashable___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_instSDiffOfBEqOfHashable(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_all___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_all___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_all___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Std_HashSet_Raw_all___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_HashSet_Raw_all___redArg___closed__0 = (const lean_object*)&l_Std_HashSet_Raw_all___redArg___closed__0_value;
LEAN_EXPORT uint8_t l_Std_HashSet_Raw_all___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_all___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_HashSet_Raw_all(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_all___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_any___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_any___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_HashSet_Raw_any___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_any___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_HashSet_Raw_any(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_any___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_insertMany___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_insertMany(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_HashSet_Raw_ofArray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Array_instForIn_x27InferInstanceMembershipOfMonad___redArg___lam__0, .m_arity = 5, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_HashSet_Raw_toList___redArg___closed__9_value)} };
static const lean_object* l_Std_HashSet_Raw_ofArray___redArg___closed__0 = (const lean_object*)&l_Std_HashSet_Raw_ofArray___redArg___closed__0_value;
static const lean_closure_object l_Std_HashSet_Raw_ofArray___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instForInOfForIn_x27___redArg___lam__1, .m_arity = 5, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_HashSet_Raw_ofArray___redArg___closed__0_value)} };
static const lean_object* l_Std_HashSet_Raw_ofArray___redArg___closed__1 = (const lean_object*)&l_Std_HashSet_Raw_ofArray___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_ofArray___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_ofArray(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_Internal_numBuckets___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_Internal_numBuckets___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_Internal_numBuckets(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_Internal_numBuckets___boxed(lean_object*, lean_object*);
static const lean_string_object l_Std_HashSet_Raw_instRepr___redArg___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "Std.HashSet.Raw.ofList "};
static const lean_object* l_Std_HashSet_Raw_instRepr___redArg___lam__2___closed__0 = (const lean_object*)&l_Std_HashSet_Raw_instRepr___redArg___lam__2___closed__0_value;
static const lean_ctor_object l_Std_HashSet_Raw_instRepr___redArg___lam__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_HashSet_Raw_instRepr___redArg___lam__2___closed__0_value)}};
static const lean_object* l_Std_HashSet_Raw_instRepr___redArg___lam__2___closed__1 = (const lean_object*)&l_Std_HashSet_Raw_instRepr___redArg___lam__2___closed__1_value;
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_instRepr___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_instRepr___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_instRepr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_instRepr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_emptyWithCapacity___redArg(lean_object* v_capacity_1_){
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
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_emptyWithCapacity___redArg___boxed(lean_object* v_capacity_11_){
_start:
{
lean_object* v_res_12_; 
v_res_12_ = l_Std_HashSet_Raw_emptyWithCapacity___redArg(v_capacity_11_);
lean_dec(v_capacity_11_);
return v_res_12_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_emptyWithCapacity(lean_object* v_00_u03b1_13_, lean_object* v_capacity_14_){
_start:
{
lean_object* v___x_15_; lean_object* v___x_16_; lean_object* v___x_17_; lean_object* v___x_18_; lean_object* v___x_19_; lean_object* v___x_20_; lean_object* v___x_21_; lean_object* v___x_22_; lean_object* v___x_23_; 
v___x_15_ = lean_unsigned_to_nat(0u);
v___x_16_ = lean_unsigned_to_nat(4u);
v___x_17_ = lean_nat_mul(v_capacity_14_, v___x_16_);
v___x_18_ = lean_unsigned_to_nat(3u);
v___x_19_ = lean_nat_div(v___x_17_, v___x_18_);
lean_dec(v___x_17_);
v___x_20_ = l_Nat_nextPowerOfTwo(v___x_19_);
lean_dec(v___x_19_);
v___x_21_ = lean_box(0);
v___x_22_ = lean_mk_array(v___x_20_, v___x_21_);
v___x_23_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_23_, 0, v___x_15_);
lean_ctor_set(v___x_23_, 1, v___x_22_);
return v___x_23_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_emptyWithCapacity___boxed(lean_object* v_00_u03b1_24_, lean_object* v_capacity_25_){
_start:
{
lean_object* v_res_26_; 
v_res_26_ = l_Std_HashSet_Raw_emptyWithCapacity(v_00_u03b1_24_, v_capacity_25_);
lean_dec(v_capacity_25_);
return v_res_26_;
}
}
static lean_object* _init_l_Std_HashSet_Raw_instEmptyCollection___redArg___closed__0(void){
_start:
{
lean_object* v___x_27_; lean_object* v___x_28_; lean_object* v___x_29_; 
v___x_27_ = lean_box(0);
v___x_28_ = lean_unsigned_to_nat(16u);
v___x_29_ = lean_mk_array(v___x_28_, v___x_27_);
return v___x_29_;
}
}
static lean_object* _init_l_Std_HashSet_Raw_instEmptyCollection___redArg___closed__1(void){
_start:
{
lean_object* v___x_30_; lean_object* v___x_31_; lean_object* v___x_32_; 
v___x_30_ = lean_obj_once(&l_Std_HashSet_Raw_instEmptyCollection___redArg___closed__0, &l_Std_HashSet_Raw_instEmptyCollection___redArg___closed__0_once, _init_l_Std_HashSet_Raw_instEmptyCollection___redArg___closed__0);
v___x_31_ = lean_unsigned_to_nat(0u);
v___x_32_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_32_, 0, v___x_31_);
lean_ctor_set(v___x_32_, 1, v___x_30_);
return v___x_32_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_instEmptyCollection___redArg(){
_start:
{
lean_object* v___x_34_; 
v___x_34_ = lean_obj_once(&l_Std_HashSet_Raw_instEmptyCollection___redArg___closed__1, &l_Std_HashSet_Raw_instEmptyCollection___redArg___closed__1_once, _init_l_Std_HashSet_Raw_instEmptyCollection___redArg___closed__1);
return v___x_34_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_instEmptyCollection___redArg___boxed(lean_object* v___dummy_35_){
_start:
{
lean_object* v_res_36_; 
v_res_36_ = l_Std_HashSet_Raw_instEmptyCollection___redArg();
return v_res_36_;
}
}
static lean_object* _init_l_Std_HashSet_Raw_instEmptyCollection___closed__0(void){
_start:
{
lean_object* v___x_37_; 
v___x_37_ = l_Std_HashSet_Raw_instEmptyCollection___redArg();
return v___x_37_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_instEmptyCollection(lean_object* v_00_u03b1_38_){
_start:
{
lean_object* v___x_39_; 
v___x_39_ = lean_obj_once(&l_Std_HashSet_Raw_instEmptyCollection___closed__0, &l_Std_HashSet_Raw_instEmptyCollection___closed__0_once, _init_l_Std_HashSet_Raw_instEmptyCollection___closed__0);
return v___x_39_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_instInhabited___redArg(){
_start:
{
lean_object* v___x_41_; 
v___x_41_ = lean_obj_once(&l_Std_HashSet_Raw_instEmptyCollection___redArg___closed__1, &l_Std_HashSet_Raw_instEmptyCollection___redArg___closed__1_once, _init_l_Std_HashSet_Raw_instEmptyCollection___redArg___closed__1);
return v___x_41_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_instInhabited___redArg___boxed(lean_object* v___dummy_42_){
_start:
{
lean_object* v_res_43_; 
v_res_43_ = l_Std_HashSet_Raw_instInhabited___redArg();
return v_res_43_;
}
}
static lean_object* _init_l_Std_HashSet_Raw_instInhabited___closed__0(void){
_start:
{
lean_object* v___x_44_; 
v___x_44_ = l_Std_HashSet_Raw_instInhabited___redArg();
return v___x_44_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_instInhabited(lean_object* v_00_u03b1_45_){
_start:
{
lean_object* v___x_46_; 
v___x_46_ = lean_obj_once(&l_Std_HashSet_Raw_instInhabited___closed__0, &l_Std_HashSet_Raw_instInhabited___closed__0_once, _init_l_Std_HashSet_Raw_instInhabited___closed__0);
return v___x_46_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_markLinear___redArg(lean_object* v_m_47_){
_start:
{
lean_object* v_size_48_; lean_object* v_buckets_49_; lean_object* v___x_51_; uint8_t v_isShared_52_; uint8_t v_isSharedCheck_57_; 
v_size_48_ = lean_ctor_get(v_m_47_, 0);
v_buckets_49_ = lean_ctor_get(v_m_47_, 1);
v_isSharedCheck_57_ = !lean_is_exclusive(v_m_47_);
if (v_isSharedCheck_57_ == 0)
{
v___x_51_ = v_m_47_;
v_isShared_52_ = v_isSharedCheck_57_;
goto v_resetjp_50_;
}
else
{
lean_inc(v_buckets_49_);
lean_inc(v_size_48_);
lean_dec(v_m_47_);
v___x_51_ = lean_box(0);
v_isShared_52_ = v_isSharedCheck_57_;
goto v_resetjp_50_;
}
v_resetjp_50_:
{
lean_object* v___x_53_; lean_object* v___x_55_; 
v___x_53_ = lean_array_mark_linear(v_buckets_49_);
if (v_isShared_52_ == 0)
{
lean_ctor_set(v___x_51_, 1, v___x_53_);
v___x_55_ = v___x_51_;
goto v_reusejp_54_;
}
else
{
lean_object* v_reuseFailAlloc_56_; 
v_reuseFailAlloc_56_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_56_, 0, v_size_48_);
lean_ctor_set(v_reuseFailAlloc_56_, 1, v___x_53_);
v___x_55_ = v_reuseFailAlloc_56_;
goto v_reusejp_54_;
}
v_reusejp_54_:
{
return v___x_55_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_markLinear(lean_object* v_00_u03b1_58_, lean_object* v_m_59_){
_start:
{
lean_object* v_size_60_; lean_object* v_buckets_61_; lean_object* v___x_63_; uint8_t v_isShared_64_; uint8_t v_isSharedCheck_69_; 
v_size_60_ = lean_ctor_get(v_m_59_, 0);
v_buckets_61_ = lean_ctor_get(v_m_59_, 1);
v_isSharedCheck_69_ = !lean_is_exclusive(v_m_59_);
if (v_isSharedCheck_69_ == 0)
{
v___x_63_ = v_m_59_;
v_isShared_64_ = v_isSharedCheck_69_;
goto v_resetjp_62_;
}
else
{
lean_inc(v_buckets_61_);
lean_inc(v_size_60_);
lean_dec(v_m_59_);
v___x_63_ = lean_box(0);
v_isShared_64_ = v_isSharedCheck_69_;
goto v_resetjp_62_;
}
v_resetjp_62_:
{
lean_object* v___x_65_; lean_object* v___x_67_; 
v___x_65_ = lean_array_mark_linear(v_buckets_61_);
if (v_isShared_64_ == 0)
{
lean_ctor_set(v___x_63_, 1, v___x_65_);
v___x_67_ = v___x_63_;
goto v_reusejp_66_;
}
else
{
lean_object* v_reuseFailAlloc_68_; 
v_reuseFailAlloc_68_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_68_, 0, v_size_60_);
lean_ctor_set(v_reuseFailAlloc_68_, 1, v___x_65_);
v___x_67_ = v_reuseFailAlloc_68_;
goto v_reusejp_66_;
}
v_reusejp_66_:
{
return v___x_67_;
}
}
}
}
static lean_object* _init_l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1___closed__6(void){
_start:
{
lean_object* v___x_110_; lean_object* v___x_111_; 
v___x_110_ = ((lean_object*)(l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1___closed__5));
v___x_111_ = l_String_toRawSubstring_x27(v___x_110_);
return v___x_111_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1(lean_object* v_x_133_, lean_object* v_a_134_, lean_object* v_a_135_){
_start:
{
lean_object* v___x_136_; uint8_t v___x_137_; 
v___x_136_ = ((lean_object*)(l_Std_HashSet_Raw_term___x7em___00__closed__4));
lean_inc(v_x_133_);
v___x_137_ = l_Lean_Syntax_isOfKind(v_x_133_, v___x_136_);
if (v___x_137_ == 0)
{
lean_object* v___x_138_; lean_object* v___x_139_; 
lean_dec(v_x_133_);
v___x_138_ = lean_box(1);
v___x_139_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_139_, 0, v___x_138_);
lean_ctor_set(v___x_139_, 1, v_a_135_);
return v___x_139_;
}
else
{
lean_object* v_quotContext_140_; lean_object* v_currMacroScope_141_; lean_object* v_ref_142_; lean_object* v___x_143_; lean_object* v___x_144_; lean_object* v___x_145_; lean_object* v___x_146_; uint8_t v___x_147_; lean_object* v___x_148_; lean_object* v___x_149_; lean_object* v___x_150_; lean_object* v___x_151_; lean_object* v___x_152_; lean_object* v___x_153_; lean_object* v___x_154_; lean_object* v___x_155_; lean_object* v___x_156_; lean_object* v___x_157_; lean_object* v___x_158_; 
v_quotContext_140_ = lean_ctor_get(v_a_134_, 1);
v_currMacroScope_141_ = lean_ctor_get(v_a_134_, 2);
v_ref_142_ = lean_ctor_get(v_a_134_, 5);
v___x_143_ = lean_unsigned_to_nat(0u);
v___x_144_ = l_Lean_Syntax_getArg(v_x_133_, v___x_143_);
v___x_145_ = lean_unsigned_to_nat(2u);
v___x_146_ = l_Lean_Syntax_getArg(v_x_133_, v___x_145_);
lean_dec(v_x_133_);
v___x_147_ = 0;
v___x_148_ = l_Lean_SourceInfo_fromRef(v_ref_142_, v___x_147_);
v___x_149_ = ((lean_object*)(l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1___closed__4));
v___x_150_ = lean_obj_once(&l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1___closed__6, &l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1___closed__6_once, _init_l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1___closed__6);
v___x_151_ = ((lean_object*)(l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1___closed__7));
lean_inc(v_currMacroScope_141_);
lean_inc(v_quotContext_140_);
v___x_152_ = l_Lean_addMacroScope(v_quotContext_140_, v___x_151_, v_currMacroScope_141_);
v___x_153_ = ((lean_object*)(l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1___closed__12));
lean_inc_n(v___x_148_, 2);
v___x_154_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_154_, 0, v___x_148_);
lean_ctor_set(v___x_154_, 1, v___x_150_);
lean_ctor_set(v___x_154_, 2, v___x_152_);
lean_ctor_set(v___x_154_, 3, v___x_153_);
v___x_155_ = ((lean_object*)(l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1___closed__14));
v___x_156_ = l_Lean_Syntax_node2(v___x_148_, v___x_155_, v___x_144_, v___x_146_);
v___x_157_ = l_Lean_Syntax_node2(v___x_148_, v___x_149_, v___x_154_, v___x_156_);
v___x_158_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_158_, 0, v___x_157_);
lean_ctor_set(v___x_158_, 1, v_a_135_);
return v___x_158_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1___boxed(lean_object* v_x_159_, lean_object* v_a_160_, lean_object* v_a_161_){
_start:
{
lean_object* v_res_162_; 
v_res_162_ = l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1(v_x_159_, v_a_160_, v_a_161_);
lean_dec_ref(v_a_160_);
return v_res_162_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______unexpand__Std__HashSet__Raw__Equiv__1(lean_object* v_x_166_, lean_object* v_a_167_, lean_object* v_a_168_){
_start:
{
lean_object* v___x_169_; uint8_t v___x_170_; 
v___x_169_ = ((lean_object*)(l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______macroRules__Std__HashSet__Raw__term___x7em____1___closed__4));
lean_inc(v_x_166_);
v___x_170_ = l_Lean_Syntax_isOfKind(v_x_166_, v___x_169_);
if (v___x_170_ == 0)
{
lean_object* v___x_171_; lean_object* v___x_172_; 
lean_dec(v_x_166_);
v___x_171_ = lean_box(0);
v___x_172_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_172_, 0, v___x_171_);
lean_ctor_set(v___x_172_, 1, v_a_168_);
return v___x_172_;
}
else
{
lean_object* v___x_173_; lean_object* v___x_174_; lean_object* v___x_175_; uint8_t v___x_176_; 
v___x_173_ = lean_unsigned_to_nat(0u);
v___x_174_ = l_Lean_Syntax_getArg(v_x_166_, v___x_173_);
v___x_175_ = ((lean_object*)(l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______unexpand__Std__HashSet__Raw__Equiv__1___closed__1));
lean_inc(v___x_174_);
v___x_176_ = l_Lean_Syntax_isOfKind(v___x_174_, v___x_175_);
if (v___x_176_ == 0)
{
lean_object* v___x_177_; lean_object* v___x_178_; 
lean_dec(v___x_174_);
lean_dec(v_x_166_);
v___x_177_ = lean_box(0);
v___x_178_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_178_, 0, v___x_177_);
lean_ctor_set(v___x_178_, 1, v_a_168_);
return v___x_178_;
}
else
{
lean_object* v___x_179_; lean_object* v___x_180_; lean_object* v___x_181_; uint8_t v___x_182_; 
v___x_179_ = lean_unsigned_to_nat(1u);
v___x_180_ = l_Lean_Syntax_getArg(v_x_166_, v___x_179_);
lean_dec(v_x_166_);
v___x_181_ = lean_unsigned_to_nat(2u);
lean_inc(v___x_180_);
v___x_182_ = l_Lean_Syntax_matchesNull(v___x_180_, v___x_181_);
if (v___x_182_ == 0)
{
lean_object* v___x_183_; lean_object* v___x_184_; 
lean_dec(v___x_180_);
lean_dec(v___x_174_);
v___x_183_ = lean_box(0);
v___x_184_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_184_, 0, v___x_183_);
lean_ctor_set(v___x_184_, 1, v_a_168_);
return v___x_184_;
}
else
{
lean_object* v___x_185_; lean_object* v___x_186_; lean_object* v_ref_187_; uint8_t v___x_188_; lean_object* v___x_189_; lean_object* v___x_190_; lean_object* v___x_191_; lean_object* v___x_192_; lean_object* v___x_193_; lean_object* v___x_194_; 
v___x_185_ = l_Lean_Syntax_getArg(v___x_180_, v___x_173_);
v___x_186_ = l_Lean_Syntax_getArg(v___x_180_, v___x_179_);
lean_dec(v___x_180_);
v_ref_187_ = l_Lean_replaceRef(v___x_174_, v_a_167_);
lean_dec(v___x_174_);
v___x_188_ = 0;
v___x_189_ = l_Lean_SourceInfo_fromRef(v_ref_187_, v___x_188_);
lean_dec(v_ref_187_);
v___x_190_ = ((lean_object*)(l_Std_HashSet_Raw_term___x7em___00__closed__4));
v___x_191_ = ((lean_object*)(l_Std_HashSet_Raw_term___x7em___00__closed__7));
lean_inc(v___x_189_);
v___x_192_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_192_, 0, v___x_189_);
lean_ctor_set(v___x_192_, 1, v___x_191_);
v___x_193_ = l_Lean_Syntax_node3(v___x_189_, v___x_190_, v___x_185_, v___x_192_, v___x_186_);
v___x_194_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_194_, 0, v___x_193_);
lean_ctor_set(v___x_194_, 1, v_a_168_);
return v___x_194_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______unexpand__Std__HashSet__Raw__Equiv__1___boxed(lean_object* v_x_195_, lean_object* v_a_196_, lean_object* v_a_197_){
_start:
{
lean_object* v_res_198_; 
v_res_198_ = l_Std_HashSet_Raw___aux__Std__Data__HashSet__Raw______unexpand__Std__HashSet__Raw__Equiv__1(v_x_195_, v_a_196_, v_a_197_);
lean_dec(v_a_196_);
return v_res_198_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_insert___redArg(lean_object* v_inst_199_, lean_object* v_inst_200_, lean_object* v_m_201_, lean_object* v_a_202_){
_start:
{
lean_object* v_buckets_203_; lean_object* v___x_204_; lean_object* v___x_205_; uint8_t v___x_206_; 
v_buckets_203_ = lean_ctor_get(v_m_201_, 1);
v___x_204_ = lean_unsigned_to_nat(0u);
v___x_205_ = lean_array_get_size(v_buckets_203_);
v___x_206_ = lean_nat_dec_lt(v___x_204_, v___x_205_);
if (v___x_206_ == 0)
{
lean_dec(v_a_202_);
lean_dec_ref(v_inst_200_);
lean_dec_ref(v_inst_199_);
return v_m_201_;
}
else
{
lean_object* v___x_207_; lean_object* v___x_208_; 
v___x_207_ = lean_box(0);
v___x_208_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___redArg(v_inst_199_, v_inst_200_, v_m_201_, v_a_202_, v___x_207_);
return v___x_208_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_insert(lean_object* v_00_u03b1_209_, lean_object* v_inst_210_, lean_object* v_inst_211_, lean_object* v_m_212_, lean_object* v_a_213_){
_start:
{
lean_object* v_buckets_214_; lean_object* v___x_215_; lean_object* v___x_216_; uint8_t v___x_217_; 
v_buckets_214_ = lean_ctor_get(v_m_212_, 1);
v___x_215_ = lean_unsigned_to_nat(0u);
v___x_216_ = lean_array_get_size(v_buckets_214_);
v___x_217_ = lean_nat_dec_lt(v___x_215_, v___x_216_);
if (v___x_217_ == 0)
{
lean_dec(v_a_213_);
lean_dec_ref(v_inst_211_);
lean_dec_ref(v_inst_210_);
return v_m_212_;
}
else
{
lean_object* v___x_218_; lean_object* v___x_219_; 
v___x_218_ = lean_box(0);
v___x_219_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___redArg(v_inst_210_, v_inst_211_, v_m_212_, v_a_213_, v___x_218_);
return v___x_219_;
}
}
}
static lean_object* _init_l_Std_HashSet_Raw_instSingletonOfBEqOfHashable___redArg___lam__0___closed__0(void){
_start:
{
lean_object* v___x_220_; lean_object* v___x_221_; 
v___x_220_ = lean_obj_once(&l_Std_HashSet_Raw_instEmptyCollection___redArg___closed__0, &l_Std_HashSet_Raw_instEmptyCollection___redArg___closed__0_once, _init_l_Std_HashSet_Raw_instEmptyCollection___redArg___closed__0);
v___x_221_ = lean_array_get_size(v___x_220_);
return v___x_221_;
}
}
static uint8_t _init_l_Std_HashSet_Raw_instSingletonOfBEqOfHashable___redArg___lam__0___closed__1(void){
_start:
{
lean_object* v___x_222_; lean_object* v___x_223_; uint8_t v___x_224_; 
v___x_222_ = lean_obj_once(&l_Std_HashSet_Raw_instSingletonOfBEqOfHashable___redArg___lam__0___closed__0, &l_Std_HashSet_Raw_instSingletonOfBEqOfHashable___redArg___lam__0___closed__0_once, _init_l_Std_HashSet_Raw_instSingletonOfBEqOfHashable___redArg___lam__0___closed__0);
v___x_223_ = lean_unsigned_to_nat(0u);
v___x_224_ = lean_nat_dec_lt(v___x_223_, v___x_222_);
return v___x_224_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_instSingletonOfBEqOfHashable___redArg___lam__0(lean_object* v_inst_225_, lean_object* v_inst_226_, lean_object* v_a_227_){
_start:
{
lean_object* v___x_228_; uint8_t v___x_229_; 
v___x_228_ = lean_obj_once(&l_Std_HashSet_Raw_instEmptyCollection___redArg___closed__1, &l_Std_HashSet_Raw_instEmptyCollection___redArg___closed__1_once, _init_l_Std_HashSet_Raw_instEmptyCollection___redArg___closed__1);
v___x_229_ = lean_uint8_once(&l_Std_HashSet_Raw_instSingletonOfBEqOfHashable___redArg___lam__0___closed__1, &l_Std_HashSet_Raw_instSingletonOfBEqOfHashable___redArg___lam__0___closed__1_once, _init_l_Std_HashSet_Raw_instSingletonOfBEqOfHashable___redArg___lam__0___closed__1);
if (v___x_229_ == 0)
{
lean_dec(v_a_227_);
lean_dec_ref(v_inst_226_);
lean_dec_ref(v_inst_225_);
return v___x_228_;
}
else
{
lean_object* v___x_230_; lean_object* v___x_231_; 
v___x_230_ = lean_box(0);
v___x_231_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___redArg(v_inst_225_, v_inst_226_, v___x_228_, v_a_227_, v___x_230_);
return v___x_231_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_instSingletonOfBEqOfHashable___redArg(lean_object* v_inst_232_, lean_object* v_inst_233_){
_start:
{
lean_object* v___f_234_; 
v___f_234_ = lean_alloc_closure((void*)(l_Std_HashSet_Raw_instSingletonOfBEqOfHashable___redArg___lam__0), 3, 2);
lean_closure_set(v___f_234_, 0, v_inst_232_);
lean_closure_set(v___f_234_, 1, v_inst_233_);
return v___f_234_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_instSingletonOfBEqOfHashable(lean_object* v_00_u03b1_235_, lean_object* v_inst_236_, lean_object* v_inst_237_){
_start:
{
lean_object* v___f_238_; 
v___f_238_ = lean_alloc_closure((void*)(l_Std_HashSet_Raw_instSingletonOfBEqOfHashable___redArg___lam__0), 3, 2);
lean_closure_set(v___f_238_, 0, v_inst_236_);
lean_closure_set(v___f_238_, 1, v_inst_237_);
return v___f_238_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_instInsertOfBEqOfHashable___redArg___lam__0(lean_object* v_inst_239_, lean_object* v_inst_240_, lean_object* v_a_241_, lean_object* v_s_242_){
_start:
{
lean_object* v_buckets_243_; lean_object* v___x_244_; lean_object* v___x_245_; uint8_t v___x_246_; 
v_buckets_243_ = lean_ctor_get(v_s_242_, 1);
v___x_244_ = lean_unsigned_to_nat(0u);
v___x_245_ = lean_array_get_size(v_buckets_243_);
v___x_246_ = lean_nat_dec_lt(v___x_244_, v___x_245_);
if (v___x_246_ == 0)
{
lean_dec(v_a_241_);
lean_dec_ref(v_inst_240_);
lean_dec_ref(v_inst_239_);
return v_s_242_;
}
else
{
lean_object* v___x_247_; lean_object* v___x_248_; 
v___x_247_ = lean_box(0);
v___x_248_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___redArg(v_inst_239_, v_inst_240_, v_s_242_, v_a_241_, v___x_247_);
return v___x_248_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_instInsertOfBEqOfHashable___redArg(lean_object* v_inst_249_, lean_object* v_inst_250_){
_start:
{
lean_object* v___f_251_; 
v___f_251_ = lean_alloc_closure((void*)(l_Std_HashSet_Raw_instInsertOfBEqOfHashable___redArg___lam__0), 4, 2);
lean_closure_set(v___f_251_, 0, v_inst_249_);
lean_closure_set(v___f_251_, 1, v_inst_250_);
return v___f_251_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_instInsertOfBEqOfHashable(lean_object* v_00_u03b1_252_, lean_object* v_inst_253_, lean_object* v_inst_254_){
_start:
{
lean_object* v___f_255_; 
v___f_255_ = lean_alloc_closure((void*)(l_Std_HashSet_Raw_instInsertOfBEqOfHashable___redArg___lam__0), 4, 2);
lean_closure_set(v___f_255_, 0, v_inst_253_);
lean_closure_set(v___f_255_, 1, v_inst_254_);
return v___f_255_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_containsThenInsert___redArg(lean_object* v_inst_256_, lean_object* v_inst_257_, lean_object* v_m_258_, lean_object* v_a_259_){
_start:
{
lean_object* v_size_260_; lean_object* v_buckets_261_; lean_object* v___x_262_; lean_object* v___x_263_; uint8_t v___x_264_; 
v_size_260_ = lean_ctor_get(v_m_258_, 0);
v_buckets_261_ = lean_ctor_get(v_m_258_, 1);
v___x_262_ = lean_unsigned_to_nat(0u);
v___x_263_ = lean_array_get_size(v_buckets_261_);
v___x_264_ = lean_nat_dec_lt(v___x_262_, v___x_263_);
if (v___x_264_ == 0)
{
lean_object* v___x_265_; lean_object* v___x_266_; 
lean_dec(v_a_259_);
lean_dec_ref(v_inst_257_);
lean_dec_ref(v_inst_256_);
v___x_265_ = lean_box(v___x_264_);
v___x_266_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_266_, 0, v___x_265_);
lean_ctor_set(v___x_266_, 1, v_m_258_);
return v___x_266_;
}
else
{
lean_object* v___x_267_; uint64_t v___x_268_; uint64_t v___x_269_; uint64_t v___x_270_; uint64_t v___x_271_; uint64_t v_fold_272_; uint64_t v___x_273_; uint64_t v___x_274_; uint64_t v___x_275_; size_t v___x_276_; size_t v___x_277_; size_t v___x_278_; size_t v___x_279_; size_t v___x_280_; lean_object* v_bkt_281_; uint8_t v___x_282_; 
lean_inc_ref(v_inst_257_);
lean_inc_n(v_a_259_, 2);
v___x_267_ = lean_apply_1(v_inst_257_, v_a_259_);
v___x_268_ = 32ULL;
v___x_269_ = lean_unbox_uint64(v___x_267_);
v___x_270_ = lean_uint64_shift_right(v___x_269_, v___x_268_);
v___x_271_ = lean_unbox_uint64(v___x_267_);
lean_dec_ref(v___x_267_);
v_fold_272_ = lean_uint64_xor(v___x_271_, v___x_270_);
v___x_273_ = 16ULL;
v___x_274_ = lean_uint64_shift_right(v_fold_272_, v___x_273_);
v___x_275_ = lean_uint64_xor(v_fold_272_, v___x_274_);
v___x_276_ = lean_uint64_to_usize(v___x_275_);
v___x_277_ = lean_usize_of_nat(v___x_263_);
v___x_278_ = ((size_t)1ULL);
v___x_279_ = lean_usize_sub(v___x_277_, v___x_278_);
v___x_280_ = lean_usize_land(v___x_276_, v___x_279_);
v_bkt_281_ = lean_array_uget_borrowed(v_buckets_261_, v___x_280_);
lean_inc(v_bkt_281_);
v___x_282_ = l_Std_DHashMap_Internal_AssocList_contains___redArg(v_inst_256_, v_a_259_, v_bkt_281_);
if (v___x_282_ == 0)
{
lean_object* v___x_284_; uint8_t v_isShared_285_; uint8_t v_isSharedCheck_308_; 
lean_inc_ref(v_buckets_261_);
lean_inc(v_size_260_);
v_isSharedCheck_308_ = !lean_is_exclusive(v_m_258_);
if (v_isSharedCheck_308_ == 0)
{
lean_object* v_unused_309_; lean_object* v_unused_310_; 
v_unused_309_ = lean_ctor_get(v_m_258_, 1);
lean_dec(v_unused_309_);
v_unused_310_ = lean_ctor_get(v_m_258_, 0);
lean_dec(v_unused_310_);
v___x_284_ = v_m_258_;
v_isShared_285_ = v_isSharedCheck_308_;
goto v_resetjp_283_;
}
else
{
lean_dec(v_m_258_);
v___x_284_ = lean_box(0);
v_isShared_285_ = v_isSharedCheck_308_;
goto v_resetjp_283_;
}
v_resetjp_283_:
{
lean_object* v___x_286_; lean_object* v___x_287_; lean_object* v_size_x27_288_; lean_object* v___x_289_; lean_object* v_buckets_x27_290_; lean_object* v___x_291_; lean_object* v___x_292_; lean_object* v___x_293_; lean_object* v___x_294_; lean_object* v___x_295_; uint8_t v___x_296_; 
v___x_286_ = lean_box(0);
v___x_287_ = lean_unsigned_to_nat(1u);
v_size_x27_288_ = lean_nat_add(v_size_260_, v___x_287_);
lean_dec(v_size_260_);
lean_inc(v_bkt_281_);
v___x_289_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_289_, 0, v_a_259_);
lean_ctor_set(v___x_289_, 1, v___x_286_);
lean_ctor_set(v___x_289_, 2, v_bkt_281_);
v_buckets_x27_290_ = lean_array_uset(v_buckets_261_, v___x_280_, v___x_289_);
v___x_291_ = lean_unsigned_to_nat(4u);
v___x_292_ = lean_nat_mul(v_size_x27_288_, v___x_291_);
v___x_293_ = lean_unsigned_to_nat(3u);
v___x_294_ = lean_nat_div(v___x_292_, v___x_293_);
lean_dec(v___x_292_);
v___x_295_ = lean_array_get_size(v_buckets_x27_290_);
v___x_296_ = lean_nat_dec_le(v___x_294_, v___x_295_);
lean_dec(v___x_294_);
if (v___x_296_ == 0)
{
lean_object* v_val_297_; lean_object* v___x_299_; 
v_val_297_ = l_Std_DHashMap_Internal_Raw_u2080_expand___redArg(v_inst_257_, v_buckets_x27_290_);
if (v_isShared_285_ == 0)
{
lean_ctor_set(v___x_284_, 1, v_val_297_);
lean_ctor_set(v___x_284_, 0, v_size_x27_288_);
v___x_299_ = v___x_284_;
goto v_reusejp_298_;
}
else
{
lean_object* v_reuseFailAlloc_302_; 
v_reuseFailAlloc_302_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_302_, 0, v_size_x27_288_);
lean_ctor_set(v_reuseFailAlloc_302_, 1, v_val_297_);
v___x_299_ = v_reuseFailAlloc_302_;
goto v_reusejp_298_;
}
v_reusejp_298_:
{
lean_object* v___x_300_; lean_object* v___x_301_; 
v___x_300_ = lean_box(v___x_282_);
v___x_301_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_301_, 0, v___x_300_);
lean_ctor_set(v___x_301_, 1, v___x_299_);
return v___x_301_;
}
}
else
{
lean_object* v___x_304_; 
lean_dec_ref(v_inst_257_);
if (v_isShared_285_ == 0)
{
lean_ctor_set(v___x_284_, 1, v_buckets_x27_290_);
lean_ctor_set(v___x_284_, 0, v_size_x27_288_);
v___x_304_ = v___x_284_;
goto v_reusejp_303_;
}
else
{
lean_object* v_reuseFailAlloc_307_; 
v_reuseFailAlloc_307_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_307_, 0, v_size_x27_288_);
lean_ctor_set(v_reuseFailAlloc_307_, 1, v_buckets_x27_290_);
v___x_304_ = v_reuseFailAlloc_307_;
goto v_reusejp_303_;
}
v_reusejp_303_:
{
lean_object* v___x_305_; lean_object* v___x_306_; 
v___x_305_ = lean_box(v___x_282_);
v___x_306_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_306_, 0, v___x_305_);
lean_ctor_set(v___x_306_, 1, v___x_304_);
return v___x_306_;
}
}
}
}
else
{
lean_object* v___x_311_; lean_object* v___x_312_; 
lean_dec(v_a_259_);
lean_dec_ref(v_inst_257_);
v___x_311_ = lean_box(v___x_282_);
v___x_312_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_312_, 0, v___x_311_);
lean_ctor_set(v___x_312_, 1, v_m_258_);
return v___x_312_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_containsThenInsert(lean_object* v_00_u03b1_313_, lean_object* v_inst_314_, lean_object* v_inst_315_, lean_object* v_m_316_, lean_object* v_a_317_){
_start:
{
lean_object* v_size_318_; lean_object* v_buckets_319_; lean_object* v___x_320_; lean_object* v___x_321_; uint8_t v___x_322_; 
v_size_318_ = lean_ctor_get(v_m_316_, 0);
v_buckets_319_ = lean_ctor_get(v_m_316_, 1);
v___x_320_ = lean_unsigned_to_nat(0u);
v___x_321_ = lean_array_get_size(v_buckets_319_);
v___x_322_ = lean_nat_dec_lt(v___x_320_, v___x_321_);
if (v___x_322_ == 0)
{
lean_object* v___x_323_; lean_object* v___x_324_; 
lean_dec(v_a_317_);
lean_dec_ref(v_inst_315_);
lean_dec_ref(v_inst_314_);
v___x_323_ = lean_box(v___x_322_);
v___x_324_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_324_, 0, v___x_323_);
lean_ctor_set(v___x_324_, 1, v_m_316_);
return v___x_324_;
}
else
{
lean_object* v___x_325_; uint64_t v___x_326_; uint64_t v___x_327_; uint64_t v___x_328_; uint64_t v___x_329_; uint64_t v_fold_330_; uint64_t v___x_331_; uint64_t v___x_332_; uint64_t v___x_333_; size_t v___x_334_; size_t v___x_335_; size_t v___x_336_; size_t v___x_337_; size_t v___x_338_; lean_object* v_bkt_339_; uint8_t v___x_340_; 
lean_inc_ref(v_inst_315_);
lean_inc_n(v_a_317_, 2);
v___x_325_ = lean_apply_1(v_inst_315_, v_a_317_);
v___x_326_ = 32ULL;
v___x_327_ = lean_unbox_uint64(v___x_325_);
v___x_328_ = lean_uint64_shift_right(v___x_327_, v___x_326_);
v___x_329_ = lean_unbox_uint64(v___x_325_);
lean_dec_ref(v___x_325_);
v_fold_330_ = lean_uint64_xor(v___x_329_, v___x_328_);
v___x_331_ = 16ULL;
v___x_332_ = lean_uint64_shift_right(v_fold_330_, v___x_331_);
v___x_333_ = lean_uint64_xor(v_fold_330_, v___x_332_);
v___x_334_ = lean_uint64_to_usize(v___x_333_);
v___x_335_ = lean_usize_of_nat(v___x_321_);
v___x_336_ = ((size_t)1ULL);
v___x_337_ = lean_usize_sub(v___x_335_, v___x_336_);
v___x_338_ = lean_usize_land(v___x_334_, v___x_337_);
v_bkt_339_ = lean_array_uget_borrowed(v_buckets_319_, v___x_338_);
lean_inc(v_bkt_339_);
v___x_340_ = l_Std_DHashMap_Internal_AssocList_contains___redArg(v_inst_314_, v_a_317_, v_bkt_339_);
if (v___x_340_ == 0)
{
lean_object* v___x_342_; uint8_t v_isShared_343_; uint8_t v_isSharedCheck_366_; 
lean_inc_ref(v_buckets_319_);
lean_inc(v_size_318_);
v_isSharedCheck_366_ = !lean_is_exclusive(v_m_316_);
if (v_isSharedCheck_366_ == 0)
{
lean_object* v_unused_367_; lean_object* v_unused_368_; 
v_unused_367_ = lean_ctor_get(v_m_316_, 1);
lean_dec(v_unused_367_);
v_unused_368_ = lean_ctor_get(v_m_316_, 0);
lean_dec(v_unused_368_);
v___x_342_ = v_m_316_;
v_isShared_343_ = v_isSharedCheck_366_;
goto v_resetjp_341_;
}
else
{
lean_dec(v_m_316_);
v___x_342_ = lean_box(0);
v_isShared_343_ = v_isSharedCheck_366_;
goto v_resetjp_341_;
}
v_resetjp_341_:
{
lean_object* v___x_344_; lean_object* v___x_345_; lean_object* v_size_x27_346_; lean_object* v___x_347_; lean_object* v_buckets_x27_348_; lean_object* v___x_349_; lean_object* v___x_350_; lean_object* v___x_351_; lean_object* v___x_352_; lean_object* v___x_353_; uint8_t v___x_354_; 
v___x_344_ = lean_box(0);
v___x_345_ = lean_unsigned_to_nat(1u);
v_size_x27_346_ = lean_nat_add(v_size_318_, v___x_345_);
lean_dec(v_size_318_);
lean_inc(v_bkt_339_);
v___x_347_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_347_, 0, v_a_317_);
lean_ctor_set(v___x_347_, 1, v___x_344_);
lean_ctor_set(v___x_347_, 2, v_bkt_339_);
v_buckets_x27_348_ = lean_array_uset(v_buckets_319_, v___x_338_, v___x_347_);
v___x_349_ = lean_unsigned_to_nat(4u);
v___x_350_ = lean_nat_mul(v_size_x27_346_, v___x_349_);
v___x_351_ = lean_unsigned_to_nat(3u);
v___x_352_ = lean_nat_div(v___x_350_, v___x_351_);
lean_dec(v___x_350_);
v___x_353_ = lean_array_get_size(v_buckets_x27_348_);
v___x_354_ = lean_nat_dec_le(v___x_352_, v___x_353_);
lean_dec(v___x_352_);
if (v___x_354_ == 0)
{
lean_object* v_val_355_; lean_object* v___x_357_; 
v_val_355_ = l_Std_DHashMap_Internal_Raw_u2080_expand___redArg(v_inst_315_, v_buckets_x27_348_);
if (v_isShared_343_ == 0)
{
lean_ctor_set(v___x_342_, 1, v_val_355_);
lean_ctor_set(v___x_342_, 0, v_size_x27_346_);
v___x_357_ = v___x_342_;
goto v_reusejp_356_;
}
else
{
lean_object* v_reuseFailAlloc_360_; 
v_reuseFailAlloc_360_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_360_, 0, v_size_x27_346_);
lean_ctor_set(v_reuseFailAlloc_360_, 1, v_val_355_);
v___x_357_ = v_reuseFailAlloc_360_;
goto v_reusejp_356_;
}
v_reusejp_356_:
{
lean_object* v___x_358_; lean_object* v___x_359_; 
v___x_358_ = lean_box(v___x_340_);
v___x_359_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_359_, 0, v___x_358_);
lean_ctor_set(v___x_359_, 1, v___x_357_);
return v___x_359_;
}
}
else
{
lean_object* v___x_362_; 
lean_dec_ref(v_inst_315_);
if (v_isShared_343_ == 0)
{
lean_ctor_set(v___x_342_, 1, v_buckets_x27_348_);
lean_ctor_set(v___x_342_, 0, v_size_x27_346_);
v___x_362_ = v___x_342_;
goto v_reusejp_361_;
}
else
{
lean_object* v_reuseFailAlloc_365_; 
v_reuseFailAlloc_365_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_365_, 0, v_size_x27_346_);
lean_ctor_set(v_reuseFailAlloc_365_, 1, v_buckets_x27_348_);
v___x_362_ = v_reuseFailAlloc_365_;
goto v_reusejp_361_;
}
v_reusejp_361_:
{
lean_object* v___x_363_; lean_object* v___x_364_; 
v___x_363_ = lean_box(v___x_340_);
v___x_364_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_364_, 0, v___x_363_);
lean_ctor_set(v___x_364_, 1, v___x_362_);
return v___x_364_;
}
}
}
}
else
{
lean_object* v___x_369_; lean_object* v___x_370_; 
lean_dec(v_a_317_);
lean_dec_ref(v_inst_315_);
v___x_369_ = lean_box(v___x_340_);
v___x_370_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_370_, 0, v___x_369_);
lean_ctor_set(v___x_370_, 1, v_m_316_);
return v___x_370_;
}
}
}
}
LEAN_EXPORT uint8_t l_Std_HashSet_Raw_contains___redArg(lean_object* v_inst_371_, lean_object* v_inst_372_, lean_object* v_m_373_, lean_object* v_a_374_){
_start:
{
lean_object* v_buckets_375_; lean_object* v___x_376_; lean_object* v___x_377_; uint8_t v___x_378_; 
v_buckets_375_ = lean_ctor_get(v_m_373_, 1);
v___x_376_ = lean_unsigned_to_nat(0u);
v___x_377_ = lean_array_get_size(v_buckets_375_);
v___x_378_ = lean_nat_dec_lt(v___x_376_, v___x_377_);
if (v___x_378_ == 0)
{
lean_dec(v_a_374_);
lean_dec_ref(v_inst_372_);
lean_dec_ref(v_inst_371_);
return v___x_378_;
}
else
{
uint8_t v___x_379_; 
v___x_379_ = l_Std_DHashMap_Internal_Raw_u2080_contains___redArg(v_inst_371_, v_inst_372_, v_m_373_, v_a_374_);
return v___x_379_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_contains___redArg___boxed(lean_object* v_inst_380_, lean_object* v_inst_381_, lean_object* v_m_382_, lean_object* v_a_383_){
_start:
{
uint8_t v_res_384_; lean_object* v_r_385_; 
v_res_384_ = l_Std_HashSet_Raw_contains___redArg(v_inst_380_, v_inst_381_, v_m_382_, v_a_383_);
lean_dec_ref(v_m_382_);
v_r_385_ = lean_box(v_res_384_);
return v_r_385_;
}
}
LEAN_EXPORT uint8_t l_Std_HashSet_Raw_contains(lean_object* v_00_u03b1_386_, lean_object* v_inst_387_, lean_object* v_inst_388_, lean_object* v_m_389_, lean_object* v_a_390_){
_start:
{
lean_object* v_buckets_391_; lean_object* v___x_392_; lean_object* v___x_393_; uint8_t v___x_394_; 
v_buckets_391_ = lean_ctor_get(v_m_389_, 1);
v___x_392_ = lean_unsigned_to_nat(0u);
v___x_393_ = lean_array_get_size(v_buckets_391_);
v___x_394_ = lean_nat_dec_lt(v___x_392_, v___x_393_);
if (v___x_394_ == 0)
{
lean_dec(v_a_390_);
lean_dec_ref(v_inst_388_);
lean_dec_ref(v_inst_387_);
return v___x_394_;
}
else
{
uint8_t v___x_395_; 
v___x_395_ = l_Std_DHashMap_Internal_Raw_u2080_contains___redArg(v_inst_387_, v_inst_388_, v_m_389_, v_a_390_);
return v___x_395_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_contains___boxed(lean_object* v_00_u03b1_396_, lean_object* v_inst_397_, lean_object* v_inst_398_, lean_object* v_m_399_, lean_object* v_a_400_){
_start:
{
uint8_t v_res_401_; lean_object* v_r_402_; 
v_res_401_ = l_Std_HashSet_Raw_contains(v_00_u03b1_396_, v_inst_397_, v_inst_398_, v_m_399_, v_a_400_);
lean_dec_ref(v_m_399_);
v_r_402_ = lean_box(v_res_401_);
return v_r_402_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_instMembershipOfBEqOfHashable___redArg(){
_start:
{
lean_object* v___x_404_; 
v___x_404_ = lean_box(0);
return v___x_404_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_instMembershipOfBEqOfHashable___redArg___boxed(lean_object* v___dummy_405_){
_start:
{
lean_object* v_res_406_; 
v_res_406_ = l_Std_HashSet_Raw_instMembershipOfBEqOfHashable___redArg();
return v_res_406_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_instMembershipOfBEqOfHashable(lean_object* v_00_u03b1_407_, lean_object* v_inst_408_, lean_object* v_inst_409_){
_start:
{
lean_object* v___x_410_; 
v___x_410_ = lean_box(0);
return v___x_410_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_instMembershipOfBEqOfHashable___boxed(lean_object* v_00_u03b1_411_, lean_object* v_inst_412_, lean_object* v_inst_413_){
_start:
{
lean_object* v_res_414_; 
v_res_414_ = l_Std_HashSet_Raw_instMembershipOfBEqOfHashable(v_00_u03b1_411_, v_inst_412_, v_inst_413_);
lean_dec_ref(v_inst_413_);
lean_dec_ref(v_inst_412_);
return v_res_414_;
}
}
LEAN_EXPORT uint8_t l_Std_HashSet_Raw_instDecidableMem___redArg(lean_object* v_inst_415_, lean_object* v_inst_416_, lean_object* v_m_417_, lean_object* v_a_418_){
_start:
{
uint8_t v___x_419_; 
v___x_419_ = l_Std_DHashMap_Raw_instDecidableMem___redArg(v_inst_415_, v_inst_416_, v_m_417_, v_a_418_);
return v___x_419_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_instDecidableMem___redArg___boxed(lean_object* v_inst_420_, lean_object* v_inst_421_, lean_object* v_m_422_, lean_object* v_a_423_){
_start:
{
uint8_t v_res_424_; lean_object* v_r_425_; 
v_res_424_ = l_Std_HashSet_Raw_instDecidableMem___redArg(v_inst_420_, v_inst_421_, v_m_422_, v_a_423_);
lean_dec_ref(v_m_422_);
v_r_425_ = lean_box(v_res_424_);
return v_r_425_;
}
}
LEAN_EXPORT uint8_t l_Std_HashSet_Raw_instDecidableMem(lean_object* v_00_u03b1_426_, lean_object* v_inst_427_, lean_object* v_inst_428_, lean_object* v_m_429_, lean_object* v_a_430_){
_start:
{
uint8_t v___x_431_; 
v___x_431_ = l_Std_DHashMap_Raw_instDecidableMem___redArg(v_inst_427_, v_inst_428_, v_m_429_, v_a_430_);
return v___x_431_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_instDecidableMem___boxed(lean_object* v_00_u03b1_432_, lean_object* v_inst_433_, lean_object* v_inst_434_, lean_object* v_m_435_, lean_object* v_a_436_){
_start:
{
uint8_t v_res_437_; lean_object* v_r_438_; 
v_res_437_ = l_Std_HashSet_Raw_instDecidableMem(v_00_u03b1_432_, v_inst_433_, v_inst_434_, v_m_435_, v_a_436_);
lean_dec_ref(v_m_435_);
v_r_438_ = lean_box(v_res_437_);
return v_r_438_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_erase___redArg(lean_object* v_inst_439_, lean_object* v_inst_440_, lean_object* v_m_441_, lean_object* v_a_442_){
_start:
{
lean_object* v_buckets_443_; lean_object* v___x_444_; lean_object* v___x_445_; uint8_t v___x_446_; 
v_buckets_443_ = lean_ctor_get(v_m_441_, 1);
v___x_444_ = lean_unsigned_to_nat(0u);
v___x_445_ = lean_array_get_size(v_buckets_443_);
v___x_446_ = lean_nat_dec_lt(v___x_444_, v___x_445_);
if (v___x_446_ == 0)
{
lean_dec(v_a_442_);
lean_dec_ref(v_inst_440_);
lean_dec_ref(v_inst_439_);
return v_m_441_;
}
else
{
lean_object* v___x_447_; 
v___x_447_ = l_Std_DHashMap_Internal_Raw_u2080_erase___redArg(v_inst_439_, v_inst_440_, v_m_441_, v_a_442_);
return v___x_447_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_erase(lean_object* v_00_u03b1_448_, lean_object* v_inst_449_, lean_object* v_inst_450_, lean_object* v_m_451_, lean_object* v_a_452_){
_start:
{
lean_object* v_buckets_453_; lean_object* v___x_454_; lean_object* v___x_455_; uint8_t v___x_456_; 
v_buckets_453_ = lean_ctor_get(v_m_451_, 1);
v___x_454_ = lean_unsigned_to_nat(0u);
v___x_455_ = lean_array_get_size(v_buckets_453_);
v___x_456_ = lean_nat_dec_lt(v___x_454_, v___x_455_);
if (v___x_456_ == 0)
{
lean_dec(v_a_452_);
lean_dec_ref(v_inst_450_);
lean_dec_ref(v_inst_449_);
return v_m_451_;
}
else
{
lean_object* v___x_457_; 
v___x_457_ = l_Std_DHashMap_Internal_Raw_u2080_erase___redArg(v_inst_449_, v_inst_450_, v_m_451_, v_a_452_);
return v___x_457_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_size___redArg(lean_object* v_m_458_){
_start:
{
lean_object* v_size_459_; 
v_size_459_ = lean_ctor_get(v_m_458_, 0);
lean_inc(v_size_459_);
return v_size_459_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_size___redArg___boxed(lean_object* v_m_460_){
_start:
{
lean_object* v_res_461_; 
v_res_461_ = l_Std_HashSet_Raw_size___redArg(v_m_460_);
lean_dec_ref(v_m_460_);
return v_res_461_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_size(lean_object* v_00_u03b1_462_, lean_object* v_m_463_){
_start:
{
lean_object* v_size_464_; 
v_size_464_ = lean_ctor_get(v_m_463_, 0);
lean_inc(v_size_464_);
return v_size_464_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_size___boxed(lean_object* v_00_u03b1_465_, lean_object* v_m_466_){
_start:
{
lean_object* v_res_467_; 
v_res_467_ = l_Std_HashSet_Raw_size(v_00_u03b1_465_, v_m_466_);
lean_dec_ref(v_m_466_);
return v_res_467_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_get_x3f___redArg(lean_object* v_inst_468_, lean_object* v_inst_469_, lean_object* v_m_470_, lean_object* v_a_471_){
_start:
{
lean_object* v_buckets_472_; lean_object* v___x_473_; lean_object* v___x_474_; uint8_t v___x_475_; 
v_buckets_472_ = lean_ctor_get(v_m_470_, 1);
v___x_473_ = lean_unsigned_to_nat(0u);
v___x_474_ = lean_array_get_size(v_buckets_472_);
v___x_475_ = lean_nat_dec_lt(v___x_473_, v___x_474_);
if (v___x_475_ == 0)
{
lean_object* v___x_476_; 
lean_dec(v_a_471_);
lean_dec_ref(v_inst_469_);
lean_dec_ref(v_inst_468_);
v___x_476_ = lean_box(0);
return v___x_476_;
}
else
{
lean_object* v___x_477_; 
v___x_477_ = l_Std_DHashMap_Internal_Raw_u2080_getKey_x3f___redArg(v_inst_468_, v_inst_469_, v_m_470_, v_a_471_);
return v___x_477_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_get_x3f___redArg___boxed(lean_object* v_inst_478_, lean_object* v_inst_479_, lean_object* v_m_480_, lean_object* v_a_481_){
_start:
{
lean_object* v_res_482_; 
v_res_482_ = l_Std_HashSet_Raw_get_x3f___redArg(v_inst_478_, v_inst_479_, v_m_480_, v_a_481_);
lean_dec_ref(v_m_480_);
return v_res_482_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_get_x3f(lean_object* v_00_u03b1_483_, lean_object* v_inst_484_, lean_object* v_inst_485_, lean_object* v_m_486_, lean_object* v_a_487_){
_start:
{
lean_object* v_buckets_488_; lean_object* v___x_489_; lean_object* v___x_490_; uint8_t v___x_491_; 
v_buckets_488_ = lean_ctor_get(v_m_486_, 1);
v___x_489_ = lean_unsigned_to_nat(0u);
v___x_490_ = lean_array_get_size(v_buckets_488_);
v___x_491_ = lean_nat_dec_lt(v___x_489_, v___x_490_);
if (v___x_491_ == 0)
{
lean_object* v___x_492_; 
lean_dec(v_a_487_);
lean_dec_ref(v_inst_485_);
lean_dec_ref(v_inst_484_);
v___x_492_ = lean_box(0);
return v___x_492_;
}
else
{
lean_object* v___x_493_; 
v___x_493_ = l_Std_DHashMap_Internal_Raw_u2080_getKey_x3f___redArg(v_inst_484_, v_inst_485_, v_m_486_, v_a_487_);
return v___x_493_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_get_x3f___boxed(lean_object* v_00_u03b1_494_, lean_object* v_inst_495_, lean_object* v_inst_496_, lean_object* v_m_497_, lean_object* v_a_498_){
_start:
{
lean_object* v_res_499_; 
v_res_499_ = l_Std_HashSet_Raw_get_x3f(v_00_u03b1_494_, v_inst_495_, v_inst_496_, v_m_497_, v_a_498_);
lean_dec_ref(v_m_497_);
return v_res_499_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_get___redArg(lean_object* v_inst_500_, lean_object* v_inst_501_, lean_object* v_m_502_, lean_object* v_a_503_){
_start:
{
lean_object* v___x_504_; 
v___x_504_ = l_Std_DHashMap_Internal_Raw_u2080_getKey___redArg(v_inst_500_, v_inst_501_, v_m_502_, v_a_503_);
return v___x_504_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_get___redArg___boxed(lean_object* v_inst_505_, lean_object* v_inst_506_, lean_object* v_m_507_, lean_object* v_a_508_){
_start:
{
lean_object* v_res_509_; 
v_res_509_ = l_Std_HashSet_Raw_get___redArg(v_inst_505_, v_inst_506_, v_m_507_, v_a_508_);
lean_dec_ref(v_m_507_);
return v_res_509_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_get(lean_object* v_00_u03b1_510_, lean_object* v_inst_511_, lean_object* v_inst_512_, lean_object* v_m_513_, lean_object* v_a_514_, lean_object* v_h_515_){
_start:
{
lean_object* v___x_516_; 
v___x_516_ = l_Std_DHashMap_Internal_Raw_u2080_getKey___redArg(v_inst_511_, v_inst_512_, v_m_513_, v_a_514_);
return v___x_516_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_get___boxed(lean_object* v_00_u03b1_517_, lean_object* v_inst_518_, lean_object* v_inst_519_, lean_object* v_m_520_, lean_object* v_a_521_, lean_object* v_h_522_){
_start:
{
lean_object* v_res_523_; 
v_res_523_ = l_Std_HashSet_Raw_get(v_00_u03b1_517_, v_inst_518_, v_inst_519_, v_m_520_, v_a_521_, v_h_522_);
lean_dec_ref(v_m_520_);
return v_res_523_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_getD___redArg(lean_object* v_inst_524_, lean_object* v_inst_525_, lean_object* v_m_526_, lean_object* v_a_527_, lean_object* v_fallback_528_){
_start:
{
lean_object* v_buckets_529_; lean_object* v___x_530_; lean_object* v___x_531_; uint8_t v___x_532_; 
v_buckets_529_ = lean_ctor_get(v_m_526_, 1);
v___x_530_ = lean_unsigned_to_nat(0u);
v___x_531_ = lean_array_get_size(v_buckets_529_);
v___x_532_ = lean_nat_dec_lt(v___x_530_, v___x_531_);
if (v___x_532_ == 0)
{
lean_dec(v_a_527_);
lean_dec_ref(v_inst_525_);
lean_dec_ref(v_inst_524_);
lean_inc(v_fallback_528_);
return v_fallback_528_;
}
else
{
lean_object* v___x_533_; 
v___x_533_ = l_Std_DHashMap_Internal_Raw_u2080_getKeyD___redArg(v_inst_524_, v_inst_525_, v_m_526_, v_a_527_, v_fallback_528_);
return v___x_533_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_getD___redArg___boxed(lean_object* v_inst_534_, lean_object* v_inst_535_, lean_object* v_m_536_, lean_object* v_a_537_, lean_object* v_fallback_538_){
_start:
{
lean_object* v_res_539_; 
v_res_539_ = l_Std_HashSet_Raw_getD___redArg(v_inst_534_, v_inst_535_, v_m_536_, v_a_537_, v_fallback_538_);
lean_dec(v_fallback_538_);
lean_dec_ref(v_m_536_);
return v_res_539_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_getD(lean_object* v_00_u03b1_540_, lean_object* v_inst_541_, lean_object* v_inst_542_, lean_object* v_m_543_, lean_object* v_a_544_, lean_object* v_fallback_545_){
_start:
{
lean_object* v_buckets_546_; lean_object* v___x_547_; lean_object* v___x_548_; uint8_t v___x_549_; 
v_buckets_546_ = lean_ctor_get(v_m_543_, 1);
v___x_547_ = lean_unsigned_to_nat(0u);
v___x_548_ = lean_array_get_size(v_buckets_546_);
v___x_549_ = lean_nat_dec_lt(v___x_547_, v___x_548_);
if (v___x_549_ == 0)
{
lean_dec(v_a_544_);
lean_dec_ref(v_inst_542_);
lean_dec_ref(v_inst_541_);
lean_inc(v_fallback_545_);
return v_fallback_545_;
}
else
{
lean_object* v___x_550_; 
v___x_550_ = l_Std_DHashMap_Internal_Raw_u2080_getKeyD___redArg(v_inst_541_, v_inst_542_, v_m_543_, v_a_544_, v_fallback_545_);
return v___x_550_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_getD___boxed(lean_object* v_00_u03b1_551_, lean_object* v_inst_552_, lean_object* v_inst_553_, lean_object* v_m_554_, lean_object* v_a_555_, lean_object* v_fallback_556_){
_start:
{
lean_object* v_res_557_; 
v_res_557_ = l_Std_HashSet_Raw_getD(v_00_u03b1_551_, v_inst_552_, v_inst_553_, v_m_554_, v_a_555_, v_fallback_556_);
lean_dec(v_fallback_556_);
lean_dec_ref(v_m_554_);
return v_res_557_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_get_x21___redArg(lean_object* v_inst_558_, lean_object* v_inst_559_, lean_object* v_inst_560_, lean_object* v_m_561_, lean_object* v_a_562_){
_start:
{
lean_object* v_buckets_563_; lean_object* v___x_564_; lean_object* v___x_565_; uint8_t v___x_566_; 
v_buckets_563_ = lean_ctor_get(v_m_561_, 1);
v___x_564_ = lean_unsigned_to_nat(0u);
v___x_565_ = lean_array_get_size(v_buckets_563_);
v___x_566_ = lean_nat_dec_lt(v___x_564_, v___x_565_);
if (v___x_566_ == 0)
{
lean_dec(v_a_562_);
lean_dec_ref(v_inst_559_);
lean_dec_ref(v_inst_558_);
lean_inc(v_inst_560_);
return v_inst_560_;
}
else
{
lean_object* v___x_567_; 
v___x_567_ = l_Std_DHashMap_Internal_Raw_u2080_getKey_x21___redArg(v_inst_558_, v_inst_559_, v_inst_560_, v_m_561_, v_a_562_);
return v___x_567_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_get_x21___redArg___boxed(lean_object* v_inst_568_, lean_object* v_inst_569_, lean_object* v_inst_570_, lean_object* v_m_571_, lean_object* v_a_572_){
_start:
{
lean_object* v_res_573_; 
v_res_573_ = l_Std_HashSet_Raw_get_x21___redArg(v_inst_568_, v_inst_569_, v_inst_570_, v_m_571_, v_a_572_);
lean_dec_ref(v_m_571_);
lean_dec(v_inst_570_);
return v_res_573_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_get_x21(lean_object* v_00_u03b1_574_, lean_object* v_inst_575_, lean_object* v_inst_576_, lean_object* v_inst_577_, lean_object* v_m_578_, lean_object* v_a_579_){
_start:
{
lean_object* v_buckets_580_; lean_object* v___x_581_; lean_object* v___x_582_; uint8_t v___x_583_; 
v_buckets_580_ = lean_ctor_get(v_m_578_, 1);
v___x_581_ = lean_unsigned_to_nat(0u);
v___x_582_ = lean_array_get_size(v_buckets_580_);
v___x_583_ = lean_nat_dec_lt(v___x_581_, v___x_582_);
if (v___x_583_ == 0)
{
lean_dec(v_a_579_);
lean_dec_ref(v_inst_576_);
lean_dec_ref(v_inst_575_);
lean_inc(v_inst_577_);
return v_inst_577_;
}
else
{
lean_object* v___x_584_; 
v___x_584_ = l_Std_DHashMap_Internal_Raw_u2080_getKey_x21___redArg(v_inst_575_, v_inst_576_, v_inst_577_, v_m_578_, v_a_579_);
return v___x_584_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_get_x21___boxed(lean_object* v_00_u03b1_585_, lean_object* v_inst_586_, lean_object* v_inst_587_, lean_object* v_inst_588_, lean_object* v_m_589_, lean_object* v_a_590_){
_start:
{
lean_object* v_res_591_; 
v_res_591_ = l_Std_HashSet_Raw_get_x21(v_00_u03b1_585_, v_inst_586_, v_inst_587_, v_inst_588_, v_m_589_, v_a_590_);
lean_dec_ref(v_m_589_);
lean_dec(v_inst_588_);
return v_res_591_;
}
}
LEAN_EXPORT uint8_t l_Std_HashSet_Raw_isEmpty___redArg(lean_object* v_m_592_){
_start:
{
lean_object* v_size_593_; lean_object* v___x_594_; uint8_t v___x_595_; 
v_size_593_ = lean_ctor_get(v_m_592_, 0);
v___x_594_ = lean_unsigned_to_nat(0u);
v___x_595_ = lean_nat_dec_eq(v_size_593_, v___x_594_);
return v___x_595_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_isEmpty___redArg___boxed(lean_object* v_m_596_){
_start:
{
uint8_t v_res_597_; lean_object* v_r_598_; 
v_res_597_ = l_Std_HashSet_Raw_isEmpty___redArg(v_m_596_);
lean_dec_ref(v_m_596_);
v_r_598_ = lean_box(v_res_597_);
return v_r_598_;
}
}
LEAN_EXPORT uint8_t l_Std_HashSet_Raw_isEmpty(lean_object* v_00_u03b1_599_, lean_object* v_m_600_){
_start:
{
lean_object* v_size_601_; lean_object* v___x_602_; uint8_t v___x_603_; 
v_size_601_ = lean_ctor_get(v_m_600_, 0);
v___x_602_ = lean_unsigned_to_nat(0u);
v___x_603_ = lean_nat_dec_eq(v_size_601_, v___x_602_);
return v___x_603_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_isEmpty___boxed(lean_object* v_00_u03b1_604_, lean_object* v_m_605_){
_start:
{
uint8_t v_res_606_; lean_object* v_r_607_; 
v_res_606_ = l_Std_HashSet_Raw_isEmpty(v_00_u03b1_604_, v_m_605_);
lean_dec_ref(v_m_605_);
v_r_607_ = lean_box(v_res_606_);
return v_r_607_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_toList___redArg___lam__0(lean_object* v_a_608_, lean_object* v_b_609_, lean_object* v_d_610_){
_start:
{
lean_object* v___x_611_; 
v___x_611_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_611_, 0, v_a_608_);
lean_ctor_set(v___x_611_, 1, v_d_610_);
return v___x_611_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_toList___redArg___lam__1(lean_object* v___x_612_, lean_object* v___f_613_, lean_object* v___f_614_, lean_object* v___f_615_, lean_object* v___f_616_, lean_object* v___f_617_, lean_object* v___f_618_, lean_object* v_l_619_, lean_object* v_acc_620_){
_start:
{
lean_object* v___x_621_; 
v___x_621_ = l_Std_DHashMap_Internal_AssocList_foldrM___flat___redArg(v___x_612_, v___f_613_, v___f_614_, v___f_615_, v___f_616_, v___f_617_, v___f_618_, v_acc_620_, v_l_619_);
return v___x_621_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_toList___redArg___lam__1___boxed(lean_object* v___x_622_, lean_object* v___f_623_, lean_object* v___f_624_, lean_object* v___f_625_, lean_object* v___f_626_, lean_object* v___f_627_, lean_object* v___f_628_, lean_object* v_l_629_, lean_object* v_acc_630_){
_start:
{
lean_object* v_res_631_; 
v_res_631_ = l_Std_HashSet_Raw_toList___redArg___lam__1(v___x_622_, v___f_623_, v___f_624_, v___f_625_, v___f_626_, v___f_627_, v___f_628_, v_l_629_, v_acc_630_);
lean_dec(v___f_626_);
lean_dec(v___f_625_);
lean_dec(v___f_624_);
lean_dec_ref(v___x_622_);
return v_res_631_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_toList___redArg(lean_object* v_m_660_){
_start:
{
lean_object* v___x_661_; lean_object* v_buckets_662_; lean_object* v___x_663_; lean_object* v___x_664_; lean_object* v___x_665_; uint8_t v___x_666_; 
v___x_661_ = ((lean_object*)(l_Std_HashSet_Raw_toList___redArg___closed__9));
v_buckets_662_ = lean_ctor_get(v_m_660_, 1);
lean_inc_ref(v_buckets_662_);
lean_dec_ref(v_m_660_);
v___x_663_ = lean_box(0);
v___x_664_ = lean_array_get_size(v_buckets_662_);
v___x_665_ = lean_unsigned_to_nat(0u);
v___x_666_ = lean_nat_dec_lt(v___x_665_, v___x_664_);
if (v___x_666_ == 0)
{
lean_dec_ref(v_buckets_662_);
return v___x_663_;
}
else
{
lean_object* v___f_667_; size_t v___x_668_; size_t v___x_669_; lean_object* v___x_670_; 
v___f_667_ = ((lean_object*)(l_Std_HashSet_Raw_toList___redArg___closed__11));
v___x_668_ = lean_usize_of_nat(v___x_664_);
v___x_669_ = ((size_t)0ULL);
v___x_670_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_661_, v___f_667_, v_buckets_662_, v___x_668_, v___x_669_, v___x_663_);
return v___x_670_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_toList(lean_object* v_00_u03b1_671_, lean_object* v_m_672_){
_start:
{
lean_object* v___x_673_; lean_object* v_buckets_674_; lean_object* v___x_675_; lean_object* v___x_676_; lean_object* v___x_677_; uint8_t v___x_678_; 
v___x_673_ = ((lean_object*)(l_Std_HashSet_Raw_toList___redArg___closed__9));
v_buckets_674_ = lean_ctor_get(v_m_672_, 1);
lean_inc_ref(v_buckets_674_);
lean_dec_ref(v_m_672_);
v___x_675_ = lean_box(0);
v___x_676_ = lean_array_get_size(v_buckets_674_);
v___x_677_ = lean_unsigned_to_nat(0u);
v___x_678_ = lean_nat_dec_lt(v___x_677_, v___x_676_);
if (v___x_678_ == 0)
{
lean_dec_ref(v_buckets_674_);
return v___x_675_;
}
else
{
lean_object* v___f_679_; size_t v___x_680_; size_t v___x_681_; lean_object* v___x_682_; 
v___f_679_ = ((lean_object*)(l_Std_HashSet_Raw_toList___redArg___closed__11));
v___x_680_ = lean_usize_of_nat(v___x_676_);
v___x_681_ = ((size_t)0ULL);
v___x_682_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_673_, v___f_679_, v_buckets_674_, v___x_680_, v___x_681_, v___x_675_);
return v___x_682_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_ofList___redArg(lean_object* v_inst_687_, lean_object* v_inst_688_, lean_object* v_l_689_){
_start:
{
lean_object* v___x_690_; uint8_t v___x_691_; 
v___x_690_ = lean_obj_once(&l_Std_HashSet_Raw_instEmptyCollection___redArg___closed__1, &l_Std_HashSet_Raw_instEmptyCollection___redArg___closed__1_once, _init_l_Std_HashSet_Raw_instEmptyCollection___redArg___closed__1);
v___x_691_ = lean_uint8_once(&l_Std_HashSet_Raw_instSingletonOfBEqOfHashable___redArg___lam__0___closed__1, &l_Std_HashSet_Raw_instSingletonOfBEqOfHashable___redArg___lam__0___closed__1_once, _init_l_Std_HashSet_Raw_instSingletonOfBEqOfHashable___redArg___lam__0___closed__1);
if (v___x_691_ == 0)
{
lean_dec(v_l_689_);
lean_dec_ref(v_inst_688_);
lean_dec_ref(v_inst_687_);
return v___x_690_;
}
else
{
lean_object* v___f_692_; lean_object* v___x_693_; 
v___f_692_ = ((lean_object*)(l_Std_HashSet_Raw_ofList___redArg___closed__1));
v___x_693_ = l_Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___redArg(v___f_692_, v_inst_687_, v_inst_688_, v___x_690_, v_l_689_);
return v___x_693_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_ofList(lean_object* v_00_u03b1_694_, lean_object* v_inst_695_, lean_object* v_inst_696_, lean_object* v_l_697_){
_start:
{
lean_object* v___x_698_; uint8_t v___x_699_; 
v___x_698_ = lean_obj_once(&l_Std_HashSet_Raw_instEmptyCollection___redArg___closed__1, &l_Std_HashSet_Raw_instEmptyCollection___redArg___closed__1_once, _init_l_Std_HashSet_Raw_instEmptyCollection___redArg___closed__1);
v___x_699_ = lean_uint8_once(&l_Std_HashSet_Raw_instSingletonOfBEqOfHashable___redArg___lam__0___closed__1, &l_Std_HashSet_Raw_instSingletonOfBEqOfHashable___redArg___lam__0___closed__1_once, _init_l_Std_HashSet_Raw_instSingletonOfBEqOfHashable___redArg___lam__0___closed__1);
if (v___x_699_ == 0)
{
lean_dec(v_l_697_);
lean_dec_ref(v_inst_696_);
lean_dec_ref(v_inst_695_);
return v___x_698_;
}
else
{
lean_object* v___f_700_; lean_object* v___x_701_; 
v___f_700_ = ((lean_object*)(l_Std_HashSet_Raw_ofList___redArg___closed__1));
v___x_701_ = l_Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___redArg(v___f_700_, v_inst_695_, v_inst_696_, v___x_698_, v_l_697_);
return v___x_701_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_foldM___redArg___lam__0(lean_object* v_f_702_, lean_object* v_b_703_, lean_object* v_a_704_, lean_object* v_x_705_){
_start:
{
lean_object* v___x_706_; 
v___x_706_ = lean_apply_2(v_f_702_, v_b_703_, v_a_704_);
return v___x_706_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_foldM___redArg___lam__1(lean_object* v_toFunctor_707_, lean_object* v_toPure_708_, lean_object* v_toSeq_709_, lean_object* v_toSeqLeft_710_, lean_object* v_toSeqRight_711_, lean_object* v_toBind_712_, lean_object* v___f_713_, lean_object* v_acc_714_, lean_object* v_l_715_){
_start:
{
lean_object* v___x_716_; 
v___x_716_ = l_Std_DHashMap_Internal_AssocList_foldlM___flat___redArg(v_toFunctor_707_, v_toPure_708_, v_toSeq_709_, v_toSeqLeft_710_, v_toSeqRight_711_, v_toBind_712_, v___f_713_, v_acc_714_, v_l_715_);
return v___x_716_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_foldM___redArg(lean_object* v_inst_717_, lean_object* v_f_718_, lean_object* v_init_719_, lean_object* v_b_720_){
_start:
{
lean_object* v_toApplicative_721_; lean_object* v_buckets_722_; lean_object* v_toBind_723_; lean_object* v_toFunctor_724_; lean_object* v_toPure_725_; lean_object* v_toSeq_726_; lean_object* v_toSeqLeft_727_; lean_object* v_toSeqRight_728_; lean_object* v___x_729_; lean_object* v___x_730_; uint8_t v___x_731_; 
v_toApplicative_721_ = lean_ctor_get(v_inst_717_, 0);
v_buckets_722_ = lean_ctor_get(v_b_720_, 1);
lean_inc_ref(v_buckets_722_);
lean_dec_ref(v_b_720_);
v_toBind_723_ = lean_ctor_get(v_inst_717_, 1);
v_toFunctor_724_ = lean_ctor_get(v_toApplicative_721_, 0);
v_toPure_725_ = lean_ctor_get(v_toApplicative_721_, 1);
v_toSeq_726_ = lean_ctor_get(v_toApplicative_721_, 2);
v_toSeqLeft_727_ = lean_ctor_get(v_toApplicative_721_, 3);
v_toSeqRight_728_ = lean_ctor_get(v_toApplicative_721_, 4);
v___x_729_ = lean_unsigned_to_nat(0u);
v___x_730_ = lean_array_get_size(v_buckets_722_);
v___x_731_ = lean_nat_dec_lt(v___x_729_, v___x_730_);
if (v___x_731_ == 0)
{
lean_object* v___x_732_; 
lean_inc(v_toPure_725_);
lean_dec_ref(v_buckets_722_);
lean_dec(v_f_718_);
lean_dec_ref(v_inst_717_);
v___x_732_ = lean_apply_2(v_toPure_725_, lean_box(0), v_init_719_);
return v___x_732_;
}
else
{
lean_object* v___f_733_; lean_object* v___f_734_; size_t v___x_735_; size_t v___x_736_; lean_object* v___x_737_; 
v___f_733_ = lean_alloc_closure((void*)(l_Std_HashSet_Raw_foldM___redArg___lam__0), 4, 1);
lean_closure_set(v___f_733_, 0, v_f_718_);
lean_inc(v_toBind_723_);
lean_inc(v_toSeqRight_728_);
lean_inc(v_toSeqLeft_727_);
lean_inc(v_toSeq_726_);
lean_inc(v_toPure_725_);
lean_inc_ref(v_toFunctor_724_);
v___f_734_ = lean_alloc_closure((void*)(l_Std_HashSet_Raw_foldM___redArg___lam__1), 9, 7);
lean_closure_set(v___f_734_, 0, v_toFunctor_724_);
lean_closure_set(v___f_734_, 1, v_toPure_725_);
lean_closure_set(v___f_734_, 2, v_toSeq_726_);
lean_closure_set(v___f_734_, 3, v_toSeqLeft_727_);
lean_closure_set(v___f_734_, 4, v_toSeqRight_728_);
lean_closure_set(v___f_734_, 5, v_toBind_723_);
lean_closure_set(v___f_734_, 6, v___f_733_);
v___x_735_ = ((size_t)0ULL);
v___x_736_ = lean_usize_of_nat(v___x_730_);
v___x_737_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_717_, v___f_734_, v_buckets_722_, v___x_735_, v___x_736_, v_init_719_);
return v___x_737_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_foldM(lean_object* v_00_u03b1_738_, lean_object* v_m_739_, lean_object* v_inst_740_, lean_object* v_00_u03b2_741_, lean_object* v_f_742_, lean_object* v_init_743_, lean_object* v_b_744_){
_start:
{
lean_object* v_toApplicative_745_; lean_object* v_buckets_746_; lean_object* v_toBind_747_; lean_object* v_toFunctor_748_; lean_object* v_toPure_749_; lean_object* v_toSeq_750_; lean_object* v_toSeqLeft_751_; lean_object* v_toSeqRight_752_; lean_object* v___x_753_; lean_object* v___x_754_; uint8_t v___x_755_; 
v_toApplicative_745_ = lean_ctor_get(v_inst_740_, 0);
v_buckets_746_ = lean_ctor_get(v_b_744_, 1);
lean_inc_ref(v_buckets_746_);
lean_dec_ref(v_b_744_);
v_toBind_747_ = lean_ctor_get(v_inst_740_, 1);
v_toFunctor_748_ = lean_ctor_get(v_toApplicative_745_, 0);
v_toPure_749_ = lean_ctor_get(v_toApplicative_745_, 1);
v_toSeq_750_ = lean_ctor_get(v_toApplicative_745_, 2);
v_toSeqLeft_751_ = lean_ctor_get(v_toApplicative_745_, 3);
v_toSeqRight_752_ = lean_ctor_get(v_toApplicative_745_, 4);
v___x_753_ = lean_unsigned_to_nat(0u);
v___x_754_ = lean_array_get_size(v_buckets_746_);
v___x_755_ = lean_nat_dec_lt(v___x_753_, v___x_754_);
if (v___x_755_ == 0)
{
lean_object* v___x_756_; 
lean_inc(v_toPure_749_);
lean_dec_ref(v_buckets_746_);
lean_dec(v_f_742_);
lean_dec_ref(v_inst_740_);
v___x_756_ = lean_apply_2(v_toPure_749_, lean_box(0), v_init_743_);
return v___x_756_;
}
else
{
lean_object* v___f_757_; lean_object* v___f_758_; size_t v___x_759_; size_t v___x_760_; lean_object* v___x_761_; 
v___f_757_ = lean_alloc_closure((void*)(l_Std_HashSet_Raw_foldM___redArg___lam__0), 4, 1);
lean_closure_set(v___f_757_, 0, v_f_742_);
lean_inc(v_toBind_747_);
lean_inc(v_toSeqRight_752_);
lean_inc(v_toSeqLeft_751_);
lean_inc(v_toSeq_750_);
lean_inc(v_toPure_749_);
lean_inc_ref(v_toFunctor_748_);
v___f_758_ = lean_alloc_closure((void*)(l_Std_HashSet_Raw_foldM___redArg___lam__1), 9, 7);
lean_closure_set(v___f_758_, 0, v_toFunctor_748_);
lean_closure_set(v___f_758_, 1, v_toPure_749_);
lean_closure_set(v___f_758_, 2, v_toSeq_750_);
lean_closure_set(v___f_758_, 3, v_toSeqLeft_751_);
lean_closure_set(v___f_758_, 4, v_toSeqRight_752_);
lean_closure_set(v___f_758_, 5, v_toBind_747_);
lean_closure_set(v___f_758_, 6, v___f_757_);
v___x_759_ = ((size_t)0ULL);
v___x_760_ = lean_usize_of_nat(v___x_754_);
v___x_761_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_740_, v___f_758_, v_buckets_746_, v___x_759_, v___x_760_, v_init_743_);
return v___x_761_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_fold___redArg___lam__0(lean_object* v_f_762_, lean_object* v_x1_763_, lean_object* v_x2_764_, lean_object* v_x3_765_){
_start:
{
lean_object* v___x_766_; 
v___x_766_ = lean_apply_2(v_f_762_, v_x1_763_, v_x2_764_);
return v___x_766_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_fold___redArg___lam__1(lean_object* v___x_767_, lean_object* v___f_768_, lean_object* v___f_769_, lean_object* v___f_770_, lean_object* v___f_771_, lean_object* v___f_772_, lean_object* v___f_773_, lean_object* v_acc_774_, lean_object* v_l_775_){
_start:
{
lean_object* v___x_776_; 
v___x_776_ = l_Std_DHashMap_Internal_AssocList_foldlM___flat___redArg(v___x_767_, v___f_768_, v___f_769_, v___f_770_, v___f_771_, v___f_772_, v___f_773_, v_acc_774_, v_l_775_);
return v___x_776_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_fold___redArg(lean_object* v_f_777_, lean_object* v_init_778_, lean_object* v_m_779_){
_start:
{
lean_object* v___f_780_; lean_object* v___f_781_; lean_object* v___f_782_; lean_object* v___f_783_; lean_object* v___f_784_; lean_object* v___x_785_; lean_object* v___x_786_; lean_object* v_buckets_787_; lean_object* v___x_788_; lean_object* v___x_789_; uint8_t v___x_790_; 
v___f_780_ = ((lean_object*)(l_Std_HashSet_Raw_toList___redArg___closed__2));
v___f_781_ = ((lean_object*)(l_Std_HashSet_Raw_toList___redArg___closed__3));
v___f_782_ = ((lean_object*)(l_Std_HashSet_Raw_toList___redArg___closed__4));
v___f_783_ = ((lean_object*)(l_Std_HashSet_Raw_toList___redArg___closed__5));
v___f_784_ = ((lean_object*)(l_Std_HashSet_Raw_toList___redArg___closed__6));
v___x_785_ = ((lean_object*)(l_Std_HashSet_Raw_toList___redArg___closed__7));
v___x_786_ = ((lean_object*)(l_Std_HashSet_Raw_toList___redArg___closed__9));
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
v___f_791_ = lean_alloc_closure((void*)(l_Std_HashSet_Raw_fold___redArg___lam__0), 4, 1);
lean_closure_set(v___f_791_, 0, v_f_777_);
v___f_792_ = lean_alloc_closure((void*)(l_Std_HashSet_Raw_fold___redArg___lam__1), 9, 7);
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
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_fold(lean_object* v_00_u03b1_796_, lean_object* v_00_u03b2_797_, lean_object* v_f_798_, lean_object* v_init_799_, lean_object* v_m_800_){
_start:
{
lean_object* v___f_801_; lean_object* v___f_802_; lean_object* v___f_803_; lean_object* v___f_804_; lean_object* v___f_805_; lean_object* v___x_806_; lean_object* v___x_807_; lean_object* v_buckets_808_; lean_object* v___x_809_; lean_object* v___x_810_; uint8_t v___x_811_; 
v___f_801_ = ((lean_object*)(l_Std_HashSet_Raw_toList___redArg___closed__2));
v___f_802_ = ((lean_object*)(l_Std_HashSet_Raw_toList___redArg___closed__3));
v___f_803_ = ((lean_object*)(l_Std_HashSet_Raw_toList___redArg___closed__4));
v___f_804_ = ((lean_object*)(l_Std_HashSet_Raw_toList___redArg___closed__5));
v___f_805_ = ((lean_object*)(l_Std_HashSet_Raw_toList___redArg___closed__6));
v___x_806_ = ((lean_object*)(l_Std_HashSet_Raw_toList___redArg___closed__7));
v___x_807_ = ((lean_object*)(l_Std_HashSet_Raw_toList___redArg___closed__9));
v_buckets_808_ = lean_ctor_get(v_m_800_, 1);
lean_inc_ref(v_buckets_808_);
lean_dec_ref(v_m_800_);
v___x_809_ = lean_unsigned_to_nat(0u);
v___x_810_ = lean_array_get_size(v_buckets_808_);
v___x_811_ = lean_nat_dec_lt(v___x_809_, v___x_810_);
if (v___x_811_ == 0)
{
lean_dec_ref(v_buckets_808_);
lean_dec(v_f_798_);
return v_init_799_;
}
else
{
lean_object* v___f_812_; lean_object* v___f_813_; size_t v___x_814_; size_t v___x_815_; lean_object* v___x_816_; 
v___f_812_ = lean_alloc_closure((void*)(l_Std_HashSet_Raw_fold___redArg___lam__0), 4, 1);
lean_closure_set(v___f_812_, 0, v_f_798_);
v___f_813_ = lean_alloc_closure((void*)(l_Std_HashSet_Raw_fold___redArg___lam__1), 9, 7);
lean_closure_set(v___f_813_, 0, v___x_806_);
lean_closure_set(v___f_813_, 1, v___f_801_);
lean_closure_set(v___f_813_, 2, v___f_802_);
lean_closure_set(v___f_813_, 3, v___f_803_);
lean_closure_set(v___f_813_, 4, v___f_804_);
lean_closure_set(v___f_813_, 5, v___f_805_);
lean_closure_set(v___f_813_, 6, v___f_812_);
v___x_814_ = ((size_t)0ULL);
v___x_815_ = lean_usize_of_nat(v___x_810_);
v___x_816_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_807_, v___f_813_, v_buckets_808_, v___x_814_, v___x_815_, v_init_799_);
return v___x_816_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_forM___redArg___lam__0(lean_object* v_f_817_, lean_object* v_x_818_, lean_object* v___y_819_, lean_object* v___y_820_){
_start:
{
lean_object* v___x_821_; 
v___x_821_ = lean_apply_1(v_f_817_, v___y_819_);
return v___x_821_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_forM___redArg___lam__1(lean_object* v_toFunctor_822_, lean_object* v_toPure_823_, lean_object* v_toSeq_824_, lean_object* v_toSeqLeft_825_, lean_object* v_toSeqRight_826_, lean_object* v_toBind_827_, lean_object* v___f_828_, lean_object* v_x_829_, lean_object* v___y_830_){
_start:
{
lean_object* v___x_831_; lean_object* v___x_832_; 
v___x_831_ = lean_box(0);
v___x_832_ = l_Std_DHashMap_Internal_AssocList_foldlM___flat___redArg(v_toFunctor_822_, v_toPure_823_, v_toSeq_824_, v_toSeqLeft_825_, v_toSeqRight_826_, v_toBind_827_, v___f_828_, v___x_831_, v___y_830_);
return v___x_832_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_forM___redArg(lean_object* v_inst_833_, lean_object* v_f_834_, lean_object* v_b_835_){
_start:
{
lean_object* v_toApplicative_836_; lean_object* v_buckets_837_; lean_object* v_toBind_838_; lean_object* v_toFunctor_839_; lean_object* v_toPure_840_; lean_object* v_toSeq_841_; lean_object* v_toSeqLeft_842_; lean_object* v_toSeqRight_843_; lean_object* v___x_844_; lean_object* v___x_845_; lean_object* v___x_846_; uint8_t v___x_847_; 
v_toApplicative_836_ = lean_ctor_get(v_inst_833_, 0);
v_buckets_837_ = lean_ctor_get(v_b_835_, 1);
lean_inc_ref(v_buckets_837_);
lean_dec_ref(v_b_835_);
v_toBind_838_ = lean_ctor_get(v_inst_833_, 1);
v_toFunctor_839_ = lean_ctor_get(v_toApplicative_836_, 0);
v_toPure_840_ = lean_ctor_get(v_toApplicative_836_, 1);
v_toSeq_841_ = lean_ctor_get(v_toApplicative_836_, 2);
v_toSeqLeft_842_ = lean_ctor_get(v_toApplicative_836_, 3);
v_toSeqRight_843_ = lean_ctor_get(v_toApplicative_836_, 4);
v___x_844_ = lean_unsigned_to_nat(0u);
v___x_845_ = lean_array_get_size(v_buckets_837_);
v___x_846_ = lean_box(0);
v___x_847_ = lean_nat_dec_lt(v___x_844_, v___x_845_);
if (v___x_847_ == 0)
{
lean_object* v___x_848_; 
lean_inc(v_toPure_840_);
lean_dec_ref(v_buckets_837_);
lean_dec(v_f_834_);
lean_dec_ref(v_inst_833_);
v___x_848_ = lean_apply_2(v_toPure_840_, lean_box(0), v___x_846_);
return v___x_848_;
}
else
{
lean_object* v___f_849_; lean_object* v___f_850_; size_t v___x_851_; size_t v___x_852_; lean_object* v___x_853_; 
v___f_849_ = lean_alloc_closure((void*)(l_Std_HashSet_Raw_forM___redArg___lam__0), 4, 1);
lean_closure_set(v___f_849_, 0, v_f_834_);
lean_inc(v_toBind_838_);
lean_inc(v_toSeqRight_843_);
lean_inc(v_toSeqLeft_842_);
lean_inc(v_toSeq_841_);
lean_inc(v_toPure_840_);
lean_inc_ref(v_toFunctor_839_);
v___f_850_ = lean_alloc_closure((void*)(l_Std_HashSet_Raw_forM___redArg___lam__1), 9, 7);
lean_closure_set(v___f_850_, 0, v_toFunctor_839_);
lean_closure_set(v___f_850_, 1, v_toPure_840_);
lean_closure_set(v___f_850_, 2, v_toSeq_841_);
lean_closure_set(v___f_850_, 3, v_toSeqLeft_842_);
lean_closure_set(v___f_850_, 4, v_toSeqRight_843_);
lean_closure_set(v___f_850_, 5, v_toBind_838_);
lean_closure_set(v___f_850_, 6, v___f_849_);
v___x_851_ = ((size_t)0ULL);
v___x_852_ = lean_usize_of_nat(v___x_845_);
v___x_853_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_833_, v___f_850_, v_buckets_837_, v___x_851_, v___x_852_, v___x_846_);
return v___x_853_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_forM(lean_object* v_00_u03b1_854_, lean_object* v_m_855_, lean_object* v_inst_856_, lean_object* v_f_857_, lean_object* v_b_858_){
_start:
{
lean_object* v_toApplicative_859_; lean_object* v_buckets_860_; lean_object* v_toBind_861_; lean_object* v_toFunctor_862_; lean_object* v_toPure_863_; lean_object* v_toSeq_864_; lean_object* v_toSeqLeft_865_; lean_object* v_toSeqRight_866_; lean_object* v___x_867_; lean_object* v___x_868_; lean_object* v___x_869_; uint8_t v___x_870_; 
v_toApplicative_859_ = lean_ctor_get(v_inst_856_, 0);
v_buckets_860_ = lean_ctor_get(v_b_858_, 1);
lean_inc_ref(v_buckets_860_);
lean_dec_ref(v_b_858_);
v_toBind_861_ = lean_ctor_get(v_inst_856_, 1);
v_toFunctor_862_ = lean_ctor_get(v_toApplicative_859_, 0);
v_toPure_863_ = lean_ctor_get(v_toApplicative_859_, 1);
v_toSeq_864_ = lean_ctor_get(v_toApplicative_859_, 2);
v_toSeqLeft_865_ = lean_ctor_get(v_toApplicative_859_, 3);
v_toSeqRight_866_ = lean_ctor_get(v_toApplicative_859_, 4);
v___x_867_ = lean_unsigned_to_nat(0u);
v___x_868_ = lean_array_get_size(v_buckets_860_);
v___x_869_ = lean_box(0);
v___x_870_ = lean_nat_dec_lt(v___x_867_, v___x_868_);
if (v___x_870_ == 0)
{
lean_object* v___x_871_; 
lean_inc(v_toPure_863_);
lean_dec_ref(v_buckets_860_);
lean_dec(v_f_857_);
lean_dec_ref(v_inst_856_);
v___x_871_ = lean_apply_2(v_toPure_863_, lean_box(0), v___x_869_);
return v___x_871_;
}
else
{
lean_object* v___f_872_; lean_object* v___f_873_; size_t v___x_874_; size_t v___x_875_; lean_object* v___x_876_; 
v___f_872_ = lean_alloc_closure((void*)(l_Std_HashSet_Raw_forM___redArg___lam__0), 4, 1);
lean_closure_set(v___f_872_, 0, v_f_857_);
lean_inc(v_toBind_861_);
lean_inc(v_toSeqRight_866_);
lean_inc(v_toSeqLeft_865_);
lean_inc(v_toSeq_864_);
lean_inc(v_toPure_863_);
lean_inc_ref(v_toFunctor_862_);
v___f_873_ = lean_alloc_closure((void*)(l_Std_HashSet_Raw_forM___redArg___lam__1), 9, 7);
lean_closure_set(v___f_873_, 0, v_toFunctor_862_);
lean_closure_set(v___f_873_, 1, v_toPure_863_);
lean_closure_set(v___f_873_, 2, v_toSeq_864_);
lean_closure_set(v___f_873_, 3, v_toSeqLeft_865_);
lean_closure_set(v___f_873_, 4, v_toSeqRight_866_);
lean_closure_set(v___f_873_, 5, v_toBind_861_);
lean_closure_set(v___f_873_, 6, v___f_872_);
v___x_874_ = ((size_t)0ULL);
v___x_875_ = lean_usize_of_nat(v___x_868_);
v___x_876_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_856_, v___f_873_, v_buckets_860_, v___x_874_, v___x_875_, v___x_869_);
return v___x_876_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_forIn___redArg___lam__0(lean_object* v_f_877_, lean_object* v_a_878_, lean_object* v_x_879_, lean_object* v_acc_880_){
_start:
{
lean_object* v___x_881_; 
v___x_881_ = lean_apply_2(v_f_877_, v_a_878_, v_acc_880_);
return v___x_881_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_forIn___redArg___lam__1(lean_object* v_inst_882_, lean_object* v___f_883_, lean_object* v_a_884_, lean_object* v_x_885_, lean_object* v___y_886_){
_start:
{
lean_object* v___x_887_; 
v___x_887_ = l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go(lean_box(0), lean_box(0), lean_box(0), lean_box(0), v_inst_882_, v___f_883_, v_a_884_, v___y_886_);
return v___x_887_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_forIn___redArg(lean_object* v_inst_888_, lean_object* v_f_889_, lean_object* v_init_890_, lean_object* v_b_891_){
_start:
{
lean_object* v_buckets_892_; lean_object* v___f_893_; lean_object* v___f_894_; size_t v_sz_895_; size_t v___x_896_; lean_object* v___x_897_; 
v_buckets_892_ = lean_ctor_get(v_b_891_, 1);
lean_inc_ref(v_buckets_892_);
lean_dec_ref(v_b_891_);
v___f_893_ = lean_alloc_closure((void*)(l_Std_HashSet_Raw_forIn___redArg___lam__0), 4, 1);
lean_closure_set(v___f_893_, 0, v_f_889_);
lean_inc_ref(v_inst_888_);
v___f_894_ = lean_alloc_closure((void*)(l_Std_HashSet_Raw_forIn___redArg___lam__1), 5, 2);
lean_closure_set(v___f_894_, 0, v_inst_888_);
lean_closure_set(v___f_894_, 1, v___f_893_);
v_sz_895_ = lean_array_size(v_buckets_892_);
v___x_896_ = ((size_t)0ULL);
v___x_897_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v_inst_888_, v_buckets_892_, v___f_894_, v_sz_895_, v___x_896_, v_init_890_);
return v___x_897_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_forIn(lean_object* v_00_u03b1_898_, lean_object* v_m_899_, lean_object* v_inst_900_, lean_object* v_00_u03b2_901_, lean_object* v_f_902_, lean_object* v_init_903_, lean_object* v_b_904_){
_start:
{
lean_object* v_buckets_905_; lean_object* v___f_906_; lean_object* v___f_907_; size_t v_sz_908_; size_t v___x_909_; lean_object* v___x_910_; 
v_buckets_905_ = lean_ctor_get(v_b_904_, 1);
lean_inc_ref(v_buckets_905_);
lean_dec_ref(v_b_904_);
v___f_906_ = lean_alloc_closure((void*)(l_Std_HashSet_Raw_forIn___redArg___lam__0), 4, 1);
lean_closure_set(v___f_906_, 0, v_f_902_);
lean_inc_ref(v_inst_900_);
v___f_907_ = lean_alloc_closure((void*)(l_Std_HashSet_Raw_forIn___redArg___lam__1), 5, 2);
lean_closure_set(v___f_907_, 0, v_inst_900_);
lean_closure_set(v___f_907_, 1, v___f_906_);
v_sz_908_ = lean_array_size(v_buckets_905_);
v___x_909_ = ((size_t)0ULL);
v___x_910_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v_inst_900_, v_buckets_905_, v___f_907_, v_sz_908_, v___x_909_, v_init_903_);
return v___x_910_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_instForMOfMonad___redArg___lam__2(lean_object* v_inst_911_, lean_object* v_m_912_, lean_object* v_f_913_){
_start:
{
lean_object* v_toApplicative_914_; lean_object* v_buckets_915_; lean_object* v_toBind_916_; lean_object* v_toFunctor_917_; lean_object* v_toPure_918_; lean_object* v_toSeq_919_; lean_object* v_toSeqLeft_920_; lean_object* v_toSeqRight_921_; lean_object* v___x_922_; lean_object* v___x_923_; lean_object* v___x_924_; uint8_t v___x_925_; 
v_toApplicative_914_ = lean_ctor_get(v_inst_911_, 0);
v_buckets_915_ = lean_ctor_get(v_m_912_, 1);
lean_inc_ref(v_buckets_915_);
lean_dec_ref(v_m_912_);
v_toBind_916_ = lean_ctor_get(v_inst_911_, 1);
v_toFunctor_917_ = lean_ctor_get(v_toApplicative_914_, 0);
v_toPure_918_ = lean_ctor_get(v_toApplicative_914_, 1);
v_toSeq_919_ = lean_ctor_get(v_toApplicative_914_, 2);
v_toSeqLeft_920_ = lean_ctor_get(v_toApplicative_914_, 3);
v_toSeqRight_921_ = lean_ctor_get(v_toApplicative_914_, 4);
v___x_922_ = lean_unsigned_to_nat(0u);
v___x_923_ = lean_array_get_size(v_buckets_915_);
v___x_924_ = lean_box(0);
v___x_925_ = lean_nat_dec_lt(v___x_922_, v___x_923_);
if (v___x_925_ == 0)
{
lean_object* v___x_926_; 
lean_inc(v_toPure_918_);
lean_dec_ref(v_buckets_915_);
lean_dec(v_f_913_);
lean_dec_ref(v_inst_911_);
v___x_926_ = lean_apply_2(v_toPure_918_, lean_box(0), v___x_924_);
return v___x_926_;
}
else
{
lean_object* v___f_927_; lean_object* v___f_928_; size_t v___x_929_; size_t v___x_930_; lean_object* v___x_931_; 
v___f_927_ = lean_alloc_closure((void*)(l_Std_HashSet_Raw_forM___redArg___lam__0), 4, 1);
lean_closure_set(v___f_927_, 0, v_f_913_);
lean_inc(v_toBind_916_);
lean_inc(v_toSeqRight_921_);
lean_inc(v_toSeqLeft_920_);
lean_inc(v_toSeq_919_);
lean_inc(v_toPure_918_);
lean_inc_ref(v_toFunctor_917_);
v___f_928_ = lean_alloc_closure((void*)(l_Std_HashSet_Raw_forM___redArg___lam__1), 9, 7);
lean_closure_set(v___f_928_, 0, v_toFunctor_917_);
lean_closure_set(v___f_928_, 1, v_toPure_918_);
lean_closure_set(v___f_928_, 2, v_toSeq_919_);
lean_closure_set(v___f_928_, 3, v_toSeqLeft_920_);
lean_closure_set(v___f_928_, 4, v_toSeqRight_921_);
lean_closure_set(v___f_928_, 5, v_toBind_916_);
lean_closure_set(v___f_928_, 6, v___f_927_);
v___x_929_ = ((size_t)0ULL);
v___x_930_ = lean_usize_of_nat(v___x_923_);
v___x_931_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_911_, v___f_928_, v_buckets_915_, v___x_929_, v___x_930_, v___x_924_);
return v___x_931_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_instForMOfMonad___redArg(lean_object* v_inst_932_){
_start:
{
lean_object* v___f_933_; 
v___f_933_ = lean_alloc_closure((void*)(l_Std_HashSet_Raw_instForMOfMonad___redArg___lam__2), 3, 1);
lean_closure_set(v___f_933_, 0, v_inst_932_);
return v___f_933_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_instForMOfMonad(lean_object* v_00_u03b1_934_, lean_object* v_m_935_, lean_object* v_inst_936_){
_start:
{
lean_object* v___f_937_; 
v___f_937_ = lean_alloc_closure((void*)(l_Std_HashSet_Raw_instForMOfMonad___redArg___lam__2), 3, 1);
lean_closure_set(v___f_937_, 0, v_inst_936_);
return v___f_937_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_instForInOfMonad___redArg___lam__2(lean_object* v_inst_938_, lean_object* v_00_u03b2_939_, lean_object* v_m_940_, lean_object* v_init_941_, lean_object* v_f_942_){
_start:
{
lean_object* v_buckets_943_; lean_object* v___f_944_; lean_object* v___f_945_; size_t v_sz_946_; size_t v___x_947_; lean_object* v___x_948_; 
v_buckets_943_ = lean_ctor_get(v_m_940_, 1);
lean_inc_ref(v_buckets_943_);
lean_dec_ref(v_m_940_);
v___f_944_ = lean_alloc_closure((void*)(l_Std_HashSet_Raw_forIn___redArg___lam__0), 4, 1);
lean_closure_set(v___f_944_, 0, v_f_942_);
lean_inc_ref(v_inst_938_);
v___f_945_ = lean_alloc_closure((void*)(l_Std_HashSet_Raw_forIn___redArg___lam__1), 5, 2);
lean_closure_set(v___f_945_, 0, v_inst_938_);
lean_closure_set(v___f_945_, 1, v___f_944_);
v_sz_946_ = lean_array_size(v_buckets_943_);
v___x_947_ = ((size_t)0ULL);
v___x_948_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v_inst_938_, v_buckets_943_, v___f_945_, v_sz_946_, v___x_947_, v_init_941_);
return v___x_948_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_instForInOfMonad___redArg(lean_object* v_inst_949_){
_start:
{
lean_object* v___f_950_; 
v___f_950_ = lean_alloc_closure((void*)(l_Std_HashSet_Raw_instForInOfMonad___redArg___lam__2), 5, 1);
lean_closure_set(v___f_950_, 0, v_inst_949_);
return v___f_950_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_instForInOfMonad(lean_object* v_00_u03b1_951_, lean_object* v_m_952_, lean_object* v_inst_953_){
_start:
{
lean_object* v___f_954_; 
v___f_954_ = lean_alloc_closure((void*)(l_Std_HashSet_Raw_instForInOfMonad___redArg___lam__2), 5, 1);
lean_closure_set(v___f_954_, 0, v_inst_953_);
return v___f_954_;
}
}
LEAN_EXPORT uint8_t l_Std_HashSet_Raw_filter___redArg___lam__0(lean_object* v_f_955_, lean_object* v_a_956_, lean_object* v_x_957_){
_start:
{
lean_object* v___x_958_; uint8_t v___x_959_; 
v___x_958_ = lean_apply_1(v_f_955_, v_a_956_);
v___x_959_ = lean_unbox(v___x_958_);
return v___x_959_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_filter___redArg___lam__0___boxed(lean_object* v_f_960_, lean_object* v_a_961_, lean_object* v_x_962_){
_start:
{
uint8_t v_res_963_; lean_object* v_r_964_; 
v_res_963_ = l_Std_HashSet_Raw_filter___redArg___lam__0(v_f_960_, v_a_961_, v_x_962_);
v_r_964_ = lean_box(v_res_963_);
return v_r_964_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_filter___redArg(lean_object* v_f_965_, lean_object* v_m_966_){
_start:
{
lean_object* v_buckets_967_; lean_object* v___x_968_; lean_object* v___x_969_; uint8_t v___x_970_; 
v_buckets_967_ = lean_ctor_get(v_m_966_, 1);
v___x_968_ = lean_unsigned_to_nat(0u);
v___x_969_ = lean_array_get_size(v_buckets_967_);
v___x_970_ = lean_nat_dec_lt(v___x_968_, v___x_969_);
if (v___x_970_ == 0)
{
lean_object* v___x_971_; 
lean_dec_ref(v_m_966_);
lean_dec_ref(v_f_965_);
v___x_971_ = lean_obj_once(&l_Std_HashSet_Raw_instEmptyCollection___redArg___closed__1, &l_Std_HashSet_Raw_instEmptyCollection___redArg___closed__1_once, _init_l_Std_HashSet_Raw_instEmptyCollection___redArg___closed__1);
return v___x_971_;
}
else
{
lean_object* v___f_972_; lean_object* v___x_973_; 
v___f_972_ = lean_alloc_closure((void*)(l_Std_HashSet_Raw_filter___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_972_, 0, v_f_965_);
v___x_973_ = l_Std_DHashMap_Internal_Raw_u2080_filter___redArg(v___f_972_, v_m_966_);
return v___x_973_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_filter(lean_object* v_00_u03b1_974_, lean_object* v_inst_975_, lean_object* v_inst_976_, lean_object* v_f_977_, lean_object* v_m_978_){
_start:
{
lean_object* v_buckets_979_; lean_object* v___x_980_; lean_object* v___x_981_; uint8_t v___x_982_; 
v_buckets_979_ = lean_ctor_get(v_m_978_, 1);
v___x_980_ = lean_unsigned_to_nat(0u);
v___x_981_ = lean_array_get_size(v_buckets_979_);
v___x_982_ = lean_nat_dec_lt(v___x_980_, v___x_981_);
if (v___x_982_ == 0)
{
lean_object* v___x_983_; 
lean_dec_ref(v_m_978_);
lean_dec_ref(v_f_977_);
v___x_983_ = lean_obj_once(&l_Std_HashSet_Raw_instEmptyCollection___redArg___closed__1, &l_Std_HashSet_Raw_instEmptyCollection___redArg___closed__1_once, _init_l_Std_HashSet_Raw_instEmptyCollection___redArg___closed__1);
return v___x_983_;
}
else
{
lean_object* v___f_984_; lean_object* v___x_985_; 
v___f_984_ = lean_alloc_closure((void*)(l_Std_HashSet_Raw_filter___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_984_, 0, v_f_977_);
v___x_985_ = l_Std_DHashMap_Internal_Raw_u2080_filter___redArg(v___f_984_, v_m_978_);
return v___x_985_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_filter___boxed(lean_object* v_00_u03b1_986_, lean_object* v_inst_987_, lean_object* v_inst_988_, lean_object* v_f_989_, lean_object* v_m_990_){
_start:
{
lean_object* v_res_991_; 
v_res_991_ = l_Std_HashSet_Raw_filter(v_00_u03b1_986_, v_inst_987_, v_inst_988_, v_f_989_, v_m_990_);
lean_dec_ref(v_inst_988_);
lean_dec_ref(v_inst_987_);
return v_res_991_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_toArray___redArg___lam__0(lean_object* v_x1_992_, lean_object* v_x2_993_, lean_object* v_x3_994_){
_start:
{
lean_object* v___x_995_; 
v___x_995_ = lean_array_push(v_x1_992_, v_x2_993_);
return v___x_995_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_toArray___redArg___lam__1(lean_object* v___x_996_, lean_object* v___f_997_, lean_object* v___f_998_, lean_object* v___f_999_, lean_object* v___f_1000_, lean_object* v___f_1001_, lean_object* v___f_1002_, lean_object* v_acc_1003_, lean_object* v_l_1004_){
_start:
{
lean_object* v___x_1005_; 
v___x_1005_ = l_Std_DHashMap_Internal_AssocList_foldlM___flat___redArg(v___x_996_, v___f_997_, v___f_998_, v___f_999_, v___f_1000_, v___f_1001_, v___f_1002_, v_acc_1003_, v_l_1004_);
return v___x_1005_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_toArray___redArg(lean_object* v_m_1015_){
_start:
{
lean_object* v_size_1016_; lean_object* v_buckets_1017_; lean_object* v___x_1018_; lean_object* v___x_1019_; lean_object* v___x_1020_; lean_object* v___x_1021_; uint8_t v___x_1022_; 
v_size_1016_ = lean_ctor_get(v_m_1015_, 0);
lean_inc(v_size_1016_);
v_buckets_1017_ = lean_ctor_get(v_m_1015_, 1);
lean_inc_ref(v_buckets_1017_);
lean_dec_ref(v_m_1015_);
v___x_1018_ = lean_mk_empty_array_with_capacity(v_size_1016_);
lean_dec(v_size_1016_);
v___x_1019_ = ((lean_object*)(l_Std_HashSet_Raw_toList___redArg___closed__9));
v___x_1020_ = lean_unsigned_to_nat(0u);
v___x_1021_ = lean_array_get_size(v_buckets_1017_);
v___x_1022_ = lean_nat_dec_lt(v___x_1020_, v___x_1021_);
if (v___x_1022_ == 0)
{
lean_dec_ref(v_buckets_1017_);
return v___x_1018_;
}
else
{
lean_object* v___f_1023_; size_t v___x_1024_; size_t v___x_1025_; lean_object* v___x_1026_; 
v___f_1023_ = ((lean_object*)(l_Std_HashSet_Raw_toArray___redArg___closed__1));
v___x_1024_ = ((size_t)0ULL);
v___x_1025_ = lean_usize_of_nat(v___x_1021_);
v___x_1026_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_1019_, v___f_1023_, v_buckets_1017_, v___x_1024_, v___x_1025_, v___x_1018_);
return v___x_1026_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_toArray(lean_object* v_00_u03b1_1027_, lean_object* v_m_1028_){
_start:
{
lean_object* v_size_1029_; lean_object* v_buckets_1030_; lean_object* v___x_1031_; lean_object* v___x_1032_; lean_object* v___x_1033_; lean_object* v___x_1034_; uint8_t v___x_1035_; 
v_size_1029_ = lean_ctor_get(v_m_1028_, 0);
lean_inc(v_size_1029_);
v_buckets_1030_ = lean_ctor_get(v_m_1028_, 1);
lean_inc_ref(v_buckets_1030_);
lean_dec_ref(v_m_1028_);
v___x_1031_ = lean_mk_empty_array_with_capacity(v_size_1029_);
lean_dec(v_size_1029_);
v___x_1032_ = ((lean_object*)(l_Std_HashSet_Raw_toList___redArg___closed__9));
v___x_1033_ = lean_unsigned_to_nat(0u);
v___x_1034_ = lean_array_get_size(v_buckets_1030_);
v___x_1035_ = lean_nat_dec_lt(v___x_1033_, v___x_1034_);
if (v___x_1035_ == 0)
{
lean_dec_ref(v_buckets_1030_);
return v___x_1031_;
}
else
{
lean_object* v___f_1036_; size_t v___x_1037_; size_t v___x_1038_; lean_object* v___x_1039_; 
v___f_1036_ = ((lean_object*)(l_Std_HashSet_Raw_toArray___redArg___closed__1));
v___x_1037_ = ((size_t)0ULL);
v___x_1038_ = lean_usize_of_nat(v___x_1034_);
v___x_1039_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_1032_, v___f_1036_, v_buckets_1030_, v___x_1037_, v___x_1038_, v___x_1031_);
return v___x_1039_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_union___redArg___lam__0(lean_object* v_inst_1040_, lean_object* v_inst_1041_, lean_object* v_a_1042_, lean_object* v_b_1043_, lean_object* v_acc_1044_){
_start:
{
lean_object* v_r_1045_; lean_object* v___x_1046_; 
v_r_1045_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___redArg(v_inst_1040_, v_inst_1041_, v_acc_1044_, v_a_1042_, v_b_1043_);
v___x_1046_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1046_, 0, v_r_1045_);
return v___x_1046_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_union___redArg___lam__1(lean_object* v___x_1047_, lean_object* v___f_1048_, lean_object* v_a_1049_, lean_object* v_x_1050_, lean_object* v___y_1051_){
_start:
{
lean_object* v___x_1052_; 
v___x_1052_ = l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go(lean_box(0), lean_box(0), lean_box(0), lean_box(0), v___x_1047_, v___f_1048_, v_a_1049_, v___y_1051_);
return v___x_1052_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_union___redArg(lean_object* v_inst_1055_, lean_object* v_inst_1056_, lean_object* v_m_u2081_1057_, lean_object* v_m_u2082_1058_){
_start:
{
lean_object* v_size_1059_; lean_object* v_buckets_1060_; lean_object* v___x_1061_; lean_object* v___x_1062_; uint8_t v___x_1063_; 
v_size_1059_ = lean_ctor_get(v_m_u2081_1057_, 0);
v_buckets_1060_ = lean_ctor_get(v_m_u2081_1057_, 1);
v___x_1061_ = lean_unsigned_to_nat(0u);
v___x_1062_ = lean_array_get_size(v_buckets_1060_);
v___x_1063_ = lean_nat_dec_lt(v___x_1061_, v___x_1062_);
if (v___x_1063_ == 0)
{
lean_dec_ref(v_m_u2081_1057_);
lean_dec_ref(v_inst_1056_);
lean_dec_ref(v_inst_1055_);
return v_m_u2082_1058_;
}
else
{
lean_object* v_size_1064_; lean_object* v_buckets_1065_; lean_object* v___x_1066_; uint8_t v___x_1067_; 
v_size_1064_ = lean_ctor_get(v_m_u2082_1058_, 0);
v_buckets_1065_ = lean_ctor_get(v_m_u2082_1058_, 1);
v___x_1066_ = lean_array_get_size(v_buckets_1065_);
v___x_1067_ = lean_nat_dec_lt(v___x_1061_, v___x_1066_);
if (v___x_1067_ == 0)
{
lean_dec_ref(v_m_u2082_1058_);
lean_dec_ref(v_inst_1056_);
lean_dec_ref(v_inst_1055_);
return v_m_u2081_1057_;
}
else
{
lean_object* v___x_1068_; uint8_t v___x_1069_; 
v___x_1068_ = ((lean_object*)(l_Std_HashSet_Raw_toList___redArg___closed__9));
v___x_1069_ = lean_nat_dec_le(v_size_1059_, v_size_1064_);
if (v___x_1069_ == 0)
{
lean_object* v___f_1070_; lean_object* v___x_1071_; 
v___f_1070_ = ((lean_object*)(l_Std_HashSet_Raw_union___redArg___closed__0));
v___x_1071_ = l_Std_DHashMap_Internal_Raw_u2080_insertMany___redArg(v___f_1070_, v_inst_1055_, v_inst_1056_, v_m_u2081_1057_, v_m_u2082_1058_);
return v___x_1071_;
}
else
{
lean_object* v___f_1072_; lean_object* v___f_1073_; size_t v_sz_1074_; size_t v___x_1075_; lean_object* v___x_1076_; 
lean_inc_ref(v_buckets_1060_);
lean_dec_ref(v_m_u2081_1057_);
v___f_1072_ = lean_alloc_closure((void*)(l_Std_HashSet_Raw_union___redArg___lam__0), 5, 2);
lean_closure_set(v___f_1072_, 0, v_inst_1055_);
lean_closure_set(v___f_1072_, 1, v_inst_1056_);
v___f_1073_ = lean_alloc_closure((void*)(l_Std_HashSet_Raw_union___redArg___lam__1), 5, 2);
lean_closure_set(v___f_1073_, 0, v___x_1068_);
lean_closure_set(v___f_1073_, 1, v___f_1072_);
v_sz_1074_ = lean_array_size(v_buckets_1060_);
v___x_1075_ = ((size_t)0ULL);
v___x_1076_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_1068_, v_buckets_1060_, v___f_1073_, v_sz_1074_, v___x_1075_, v_m_u2082_1058_);
return v___x_1076_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_union(lean_object* v_00_u03b1_1077_, lean_object* v_inst_1078_, lean_object* v_inst_1079_, lean_object* v_m_u2081_1080_, lean_object* v_m_u2082_1081_){
_start:
{
lean_object* v_size_1082_; lean_object* v_buckets_1083_; lean_object* v___x_1084_; lean_object* v___x_1085_; uint8_t v___x_1086_; 
v_size_1082_ = lean_ctor_get(v_m_u2081_1080_, 0);
v_buckets_1083_ = lean_ctor_get(v_m_u2081_1080_, 1);
v___x_1084_ = lean_unsigned_to_nat(0u);
v___x_1085_ = lean_array_get_size(v_buckets_1083_);
v___x_1086_ = lean_nat_dec_lt(v___x_1084_, v___x_1085_);
if (v___x_1086_ == 0)
{
lean_dec_ref(v_m_u2081_1080_);
lean_dec_ref(v_inst_1079_);
lean_dec_ref(v_inst_1078_);
return v_m_u2082_1081_;
}
else
{
lean_object* v_size_1087_; lean_object* v_buckets_1088_; lean_object* v___x_1089_; uint8_t v___x_1090_; 
v_size_1087_ = lean_ctor_get(v_m_u2082_1081_, 0);
v_buckets_1088_ = lean_ctor_get(v_m_u2082_1081_, 1);
v___x_1089_ = lean_array_get_size(v_buckets_1088_);
v___x_1090_ = lean_nat_dec_lt(v___x_1084_, v___x_1089_);
if (v___x_1090_ == 0)
{
lean_dec_ref(v_m_u2082_1081_);
lean_dec_ref(v_inst_1079_);
lean_dec_ref(v_inst_1078_);
return v_m_u2081_1080_;
}
else
{
lean_object* v___x_1091_; uint8_t v___x_1092_; 
v___x_1091_ = ((lean_object*)(l_Std_HashSet_Raw_toList___redArg___closed__9));
v___x_1092_ = lean_nat_dec_le(v_size_1082_, v_size_1087_);
if (v___x_1092_ == 0)
{
lean_object* v___f_1093_; lean_object* v___x_1094_; 
v___f_1093_ = ((lean_object*)(l_Std_HashSet_Raw_union___redArg___closed__0));
v___x_1094_ = l_Std_DHashMap_Internal_Raw_u2080_insertMany___redArg(v___f_1093_, v_inst_1078_, v_inst_1079_, v_m_u2081_1080_, v_m_u2082_1081_);
return v___x_1094_;
}
else
{
lean_object* v___f_1095_; lean_object* v___f_1096_; size_t v_sz_1097_; size_t v___x_1098_; lean_object* v___x_1099_; 
lean_inc_ref(v_buckets_1083_);
lean_dec_ref(v_m_u2081_1080_);
v___f_1095_ = lean_alloc_closure((void*)(l_Std_HashSet_Raw_union___redArg___lam__0), 5, 2);
lean_closure_set(v___f_1095_, 0, v_inst_1078_);
lean_closure_set(v___f_1095_, 1, v_inst_1079_);
v___f_1096_ = lean_alloc_closure((void*)(l_Std_HashSet_Raw_union___redArg___lam__1), 5, 2);
lean_closure_set(v___f_1096_, 0, v___x_1091_);
lean_closure_set(v___f_1096_, 1, v___f_1095_);
v_sz_1097_ = lean_array_size(v_buckets_1083_);
v___x_1098_ = ((size_t)0ULL);
v___x_1099_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_1091_, v_buckets_1083_, v___f_1096_, v_sz_1097_, v___x_1098_, v_m_u2082_1081_);
return v___x_1099_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_instUnionOfBEqOfHashable___redArg(lean_object* v_inst_1100_, lean_object* v_inst_1101_){
_start:
{
lean_object* v___x_1102_; 
v___x_1102_ = lean_alloc_closure((void*)(l_Std_HashSet_Raw_union), 5, 3);
lean_closure_set(v___x_1102_, 0, lean_box(0));
lean_closure_set(v___x_1102_, 1, v_inst_1100_);
lean_closure_set(v___x_1102_, 2, v_inst_1101_);
return v___x_1102_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_instUnionOfBEqOfHashable(lean_object* v_00_u03b1_1103_, lean_object* v_inst_1104_, lean_object* v_inst_1105_){
_start:
{
lean_object* v___x_1106_; 
v___x_1106_ = lean_alloc_closure((void*)(l_Std_HashSet_Raw_union), 5, 3);
lean_closure_set(v___x_1106_, 0, lean_box(0));
lean_closure_set(v___x_1106_, 1, v_inst_1104_);
lean_closure_set(v___x_1106_, 2, v_inst_1105_);
return v___x_1106_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_inter___redArg(lean_object* v_inst_1107_, lean_object* v_inst_1108_, lean_object* v_m_u2081_1109_, lean_object* v_m_u2082_1110_){
_start:
{
lean_object* v_buckets_1111_; lean_object* v___x_1112_; lean_object* v___x_1113_; uint8_t v___x_1114_; 
v_buckets_1111_ = lean_ctor_get(v_m_u2081_1109_, 1);
v___x_1112_ = lean_unsigned_to_nat(0u);
v___x_1113_ = lean_array_get_size(v_buckets_1111_);
v___x_1114_ = lean_nat_dec_lt(v___x_1112_, v___x_1113_);
if (v___x_1114_ == 0)
{
lean_dec_ref(v_m_u2081_1109_);
lean_dec_ref(v_inst_1108_);
lean_dec_ref(v_inst_1107_);
return v_m_u2082_1110_;
}
else
{
lean_object* v_buckets_1115_; lean_object* v___x_1116_; uint8_t v___x_1117_; 
v_buckets_1115_ = lean_ctor_get(v_m_u2082_1110_, 1);
v___x_1116_ = lean_array_get_size(v_buckets_1115_);
v___x_1117_ = lean_nat_dec_lt(v___x_1112_, v___x_1116_);
if (v___x_1117_ == 0)
{
lean_dec_ref(v_m_u2082_1110_);
lean_dec_ref(v_inst_1108_);
lean_dec_ref(v_inst_1107_);
return v_m_u2081_1109_;
}
else
{
lean_object* v___x_1118_; 
v___x_1118_ = l_Std_DHashMap_Internal_Raw_u2080_inter___redArg(v_inst_1107_, v_inst_1108_, v_m_u2081_1109_, v_m_u2082_1110_);
return v___x_1118_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_inter(lean_object* v_00_u03b1_1119_, lean_object* v_inst_1120_, lean_object* v_inst_1121_, lean_object* v_m_u2081_1122_, lean_object* v_m_u2082_1123_){
_start:
{
lean_object* v_buckets_1124_; lean_object* v___x_1125_; lean_object* v___x_1126_; uint8_t v___x_1127_; 
v_buckets_1124_ = lean_ctor_get(v_m_u2081_1122_, 1);
v___x_1125_ = lean_unsigned_to_nat(0u);
v___x_1126_ = lean_array_get_size(v_buckets_1124_);
v___x_1127_ = lean_nat_dec_lt(v___x_1125_, v___x_1126_);
if (v___x_1127_ == 0)
{
lean_dec_ref(v_m_u2081_1122_);
lean_dec_ref(v_inst_1121_);
lean_dec_ref(v_inst_1120_);
return v_m_u2082_1123_;
}
else
{
lean_object* v_buckets_1128_; lean_object* v___x_1129_; uint8_t v___x_1130_; 
v_buckets_1128_ = lean_ctor_get(v_m_u2082_1123_, 1);
v___x_1129_ = lean_array_get_size(v_buckets_1128_);
v___x_1130_ = lean_nat_dec_lt(v___x_1125_, v___x_1129_);
if (v___x_1130_ == 0)
{
lean_dec_ref(v_m_u2082_1123_);
lean_dec_ref(v_inst_1121_);
lean_dec_ref(v_inst_1120_);
return v_m_u2081_1122_;
}
else
{
lean_object* v___x_1131_; 
v___x_1131_ = l_Std_DHashMap_Internal_Raw_u2080_inter___redArg(v_inst_1120_, v_inst_1121_, v_m_u2081_1122_, v_m_u2082_1123_);
return v___x_1131_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_instInterOfBEqOfHashable___redArg(lean_object* v_inst_1132_, lean_object* v_inst_1133_){
_start:
{
lean_object* v___x_1134_; 
v___x_1134_ = lean_alloc_closure((void*)(l_Std_HashSet_Raw_inter), 5, 3);
lean_closure_set(v___x_1134_, 0, lean_box(0));
lean_closure_set(v___x_1134_, 1, v_inst_1132_);
lean_closure_set(v___x_1134_, 2, v_inst_1133_);
return v___x_1134_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_instInterOfBEqOfHashable(lean_object* v_00_u03b1_1135_, lean_object* v_inst_1136_, lean_object* v_inst_1137_){
_start:
{
lean_object* v___x_1138_; 
v___x_1138_ = lean_alloc_closure((void*)(l_Std_HashSet_Raw_inter), 5, 3);
lean_closure_set(v___x_1138_, 0, lean_box(0));
lean_closure_set(v___x_1138_, 1, v_inst_1136_);
lean_closure_set(v___x_1138_, 2, v_inst_1137_);
return v___x_1138_;
}
}
static lean_object* _init_l_Std_HashSet_Raw_beq___redArg___closed__0(void){
_start:
{
lean_object* v___x_1139_; lean_object* v___f_1140_; 
v___x_1139_ = lean_alloc_closure((void*)(l_instDecidableEqPUnit___boxed), 2, 0);
v___f_1140_ = lean_alloc_closure((void*)(l_instBEqOfDecidableEq___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_1140_, 0, v___x_1139_);
return v___f_1140_;
}
}
LEAN_EXPORT uint8_t l_Std_HashSet_Raw_beq___redArg(lean_object* v_inst_1141_, lean_object* v_inst_1142_, lean_object* v_m_u2081_1143_, lean_object* v_m_u2082_1144_){
_start:
{
lean_object* v___f_1145_; uint8_t v___x_1146_; 
v___f_1145_ = lean_obj_once(&l_Std_HashSet_Raw_beq___redArg___closed__0, &l_Std_HashSet_Raw_beq___redArg___closed__0_once, _init_l_Std_HashSet_Raw_beq___redArg___closed__0);
v___x_1146_ = l_Std_DHashMap_Raw_Const_beq___redArg(v_inst_1141_, v_inst_1142_, v___f_1145_, v_m_u2081_1143_, v_m_u2082_1144_);
return v___x_1146_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_beq___redArg___boxed(lean_object* v_inst_1147_, lean_object* v_inst_1148_, lean_object* v_m_u2081_1149_, lean_object* v_m_u2082_1150_){
_start:
{
uint8_t v_res_1151_; lean_object* v_r_1152_; 
v_res_1151_ = l_Std_HashSet_Raw_beq___redArg(v_inst_1147_, v_inst_1148_, v_m_u2081_1149_, v_m_u2082_1150_);
v_r_1152_ = lean_box(v_res_1151_);
return v_r_1152_;
}
}
LEAN_EXPORT uint8_t l_Std_HashSet_Raw_beq(lean_object* v_00_u03b1_1153_, lean_object* v_inst_1154_, lean_object* v_inst_1155_, lean_object* v_m_u2081_1156_, lean_object* v_m_u2082_1157_){
_start:
{
uint8_t v___x_1158_; 
v___x_1158_ = l_Std_HashSet_Raw_beq___redArg(v_inst_1154_, v_inst_1155_, v_m_u2081_1156_, v_m_u2082_1157_);
return v___x_1158_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_beq___boxed(lean_object* v_00_u03b1_1159_, lean_object* v_inst_1160_, lean_object* v_inst_1161_, lean_object* v_m_u2081_1162_, lean_object* v_m_u2082_1163_){
_start:
{
uint8_t v_res_1164_; lean_object* v_r_1165_; 
v_res_1164_ = l_Std_HashSet_Raw_beq(v_00_u03b1_1159_, v_inst_1160_, v_inst_1161_, v_m_u2081_1162_, v_m_u2082_1163_);
v_r_1165_ = lean_box(v_res_1164_);
return v_r_1165_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_instBEqOfHashable___redArg(lean_object* v_inst_1166_, lean_object* v_inst_1167_){
_start:
{
lean_object* v___x_1168_; 
v___x_1168_ = lean_alloc_closure((void*)(l_Std_HashSet_Raw_beq___boxed), 5, 3);
lean_closure_set(v___x_1168_, 0, lean_box(0));
lean_closure_set(v___x_1168_, 1, v_inst_1166_);
lean_closure_set(v___x_1168_, 2, v_inst_1167_);
return v___x_1168_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_instBEqOfHashable(lean_object* v_00_u03b1_1169_, lean_object* v_inst_1170_, lean_object* v_inst_1171_){
_start:
{
lean_object* v___x_1172_; 
v___x_1172_ = lean_alloc_closure((void*)(l_Std_HashSet_Raw_beq___boxed), 5, 3);
lean_closure_set(v___x_1172_, 0, lean_box(0));
lean_closure_set(v___x_1172_, 1, v_inst_1170_);
lean_closure_set(v___x_1172_, 2, v_inst_1171_);
return v___x_1172_;
}
}
LEAN_EXPORT uint8_t l_Std_HashSet_Raw_diff___redArg___lam__0(lean_object* v_inst_1173_, lean_object* v_inst_1174_, lean_object* v_m_u2082_1175_, uint8_t v___x_1176_, lean_object* v_k_1177_, lean_object* v_x_1178_){
_start:
{
uint8_t v___x_1179_; 
v___x_1179_ = l_Std_DHashMap_Internal_Raw_u2080_contains___redArg(v_inst_1173_, v_inst_1174_, v_m_u2082_1175_, v_k_1177_);
if (v___x_1179_ == 0)
{
return v___x_1176_;
}
else
{
uint8_t v___x_1180_; 
v___x_1180_ = 0;
return v___x_1180_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_diff___redArg___lam__0___boxed(lean_object* v_inst_1181_, lean_object* v_inst_1182_, lean_object* v_m_u2082_1183_, lean_object* v___x_1184_, lean_object* v_k_1185_, lean_object* v_x_1186_){
_start:
{
uint8_t v___x_100__boxed_1187_; uint8_t v_res_1188_; lean_object* v_r_1189_; 
v___x_100__boxed_1187_ = lean_unbox(v___x_1184_);
v_res_1188_ = l_Std_HashSet_Raw_diff___redArg___lam__0(v_inst_1181_, v_inst_1182_, v_m_u2082_1183_, v___x_100__boxed_1187_, v_k_1185_, v_x_1186_);
lean_dec_ref(v_m_u2082_1183_);
v_r_1189_ = lean_box(v_res_1188_);
return v_r_1189_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_diff___redArg(lean_object* v_inst_1190_, lean_object* v_inst_1191_, lean_object* v_m_u2081_1192_, lean_object* v_m_u2082_1193_){
_start:
{
lean_object* v_size_1194_; lean_object* v_buckets_1195_; lean_object* v___x_1196_; lean_object* v___x_1197_; uint8_t v___x_1198_; 
v_size_1194_ = lean_ctor_get(v_m_u2081_1192_, 0);
v_buckets_1195_ = lean_ctor_get(v_m_u2081_1192_, 1);
v___x_1196_ = lean_unsigned_to_nat(0u);
v___x_1197_ = lean_array_get_size(v_buckets_1195_);
v___x_1198_ = lean_nat_dec_lt(v___x_1196_, v___x_1197_);
if (v___x_1198_ == 0)
{
lean_dec_ref(v_m_u2081_1192_);
lean_dec_ref(v_inst_1191_);
lean_dec_ref(v_inst_1190_);
return v_m_u2082_1193_;
}
else
{
lean_object* v_size_1199_; lean_object* v_buckets_1200_; lean_object* v___x_1201_; uint8_t v___x_1202_; 
v_size_1199_ = lean_ctor_get(v_m_u2082_1193_, 0);
v_buckets_1200_ = lean_ctor_get(v_m_u2082_1193_, 1);
v___x_1201_ = lean_array_get_size(v_buckets_1200_);
v___x_1202_ = lean_nat_dec_lt(v___x_1196_, v___x_1201_);
if (v___x_1202_ == 0)
{
lean_dec_ref(v_m_u2082_1193_);
lean_dec_ref(v_inst_1191_);
lean_dec_ref(v_inst_1190_);
return v_m_u2081_1192_;
}
else
{
uint8_t v___x_1203_; 
v___x_1203_ = lean_nat_dec_le(v_size_1194_, v_size_1199_);
if (v___x_1203_ == 0)
{
lean_object* v___f_1204_; lean_object* v___x_1205_; 
v___f_1204_ = ((lean_object*)(l_Std_HashSet_Raw_union___redArg___closed__0));
v___x_1205_ = l_Std_DHashMap_Internal_Raw_u2080_eraseManyEntries___redArg(v___f_1204_, v_inst_1190_, v_inst_1191_, v_m_u2081_1192_, v_m_u2082_1193_);
return v___x_1205_;
}
else
{
lean_object* v___x_1206_; lean_object* v___f_1207_; lean_object* v___x_1208_; 
v___x_1206_ = lean_box(v___x_1203_);
v___f_1207_ = lean_alloc_closure((void*)(l_Std_HashSet_Raw_diff___redArg___lam__0___boxed), 6, 4);
lean_closure_set(v___f_1207_, 0, v_inst_1190_);
lean_closure_set(v___f_1207_, 1, v_inst_1191_);
lean_closure_set(v___f_1207_, 2, v_m_u2082_1193_);
lean_closure_set(v___f_1207_, 3, v___x_1206_);
v___x_1208_ = l_Std_DHashMap_Internal_Raw_u2080_filter___redArg(v___f_1207_, v_m_u2081_1192_);
return v___x_1208_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_diff(lean_object* v_00_u03b1_1209_, lean_object* v_inst_1210_, lean_object* v_inst_1211_, lean_object* v_m_u2081_1212_, lean_object* v_m_u2082_1213_){
_start:
{
lean_object* v_size_1214_; lean_object* v_buckets_1215_; lean_object* v___x_1216_; lean_object* v___x_1217_; uint8_t v___x_1218_; 
v_size_1214_ = lean_ctor_get(v_m_u2081_1212_, 0);
v_buckets_1215_ = lean_ctor_get(v_m_u2081_1212_, 1);
v___x_1216_ = lean_unsigned_to_nat(0u);
v___x_1217_ = lean_array_get_size(v_buckets_1215_);
v___x_1218_ = lean_nat_dec_lt(v___x_1216_, v___x_1217_);
if (v___x_1218_ == 0)
{
lean_dec_ref(v_m_u2081_1212_);
lean_dec_ref(v_inst_1211_);
lean_dec_ref(v_inst_1210_);
return v_m_u2082_1213_;
}
else
{
lean_object* v_size_1219_; lean_object* v_buckets_1220_; lean_object* v___x_1221_; uint8_t v___x_1222_; 
v_size_1219_ = lean_ctor_get(v_m_u2082_1213_, 0);
v_buckets_1220_ = lean_ctor_get(v_m_u2082_1213_, 1);
v___x_1221_ = lean_array_get_size(v_buckets_1220_);
v___x_1222_ = lean_nat_dec_lt(v___x_1216_, v___x_1221_);
if (v___x_1222_ == 0)
{
lean_dec_ref(v_m_u2082_1213_);
lean_dec_ref(v_inst_1211_);
lean_dec_ref(v_inst_1210_);
return v_m_u2081_1212_;
}
else
{
uint8_t v___x_1223_; 
v___x_1223_ = lean_nat_dec_le(v_size_1214_, v_size_1219_);
if (v___x_1223_ == 0)
{
lean_object* v___f_1224_; lean_object* v___x_1225_; 
v___f_1224_ = ((lean_object*)(l_Std_HashSet_Raw_union___redArg___closed__0));
v___x_1225_ = l_Std_DHashMap_Internal_Raw_u2080_eraseManyEntries___redArg(v___f_1224_, v_inst_1210_, v_inst_1211_, v_m_u2081_1212_, v_m_u2082_1213_);
return v___x_1225_;
}
else
{
lean_object* v___x_1226_; lean_object* v___f_1227_; lean_object* v___x_1228_; 
v___x_1226_ = lean_box(v___x_1223_);
v___f_1227_ = lean_alloc_closure((void*)(l_Std_HashSet_Raw_diff___redArg___lam__0___boxed), 6, 4);
lean_closure_set(v___f_1227_, 0, v_inst_1210_);
lean_closure_set(v___f_1227_, 1, v_inst_1211_);
lean_closure_set(v___f_1227_, 2, v_m_u2082_1213_);
lean_closure_set(v___f_1227_, 3, v___x_1226_);
v___x_1228_ = l_Std_DHashMap_Internal_Raw_u2080_filter___redArg(v___f_1227_, v_m_u2081_1212_);
return v___x_1228_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_instSDiffOfBEqOfHashable___redArg(lean_object* v_inst_1229_, lean_object* v_inst_1230_){
_start:
{
lean_object* v___x_1231_; 
v___x_1231_ = lean_alloc_closure((void*)(l_Std_HashSet_Raw_diff), 5, 3);
lean_closure_set(v___x_1231_, 0, lean_box(0));
lean_closure_set(v___x_1231_, 1, v_inst_1229_);
lean_closure_set(v___x_1231_, 2, v_inst_1230_);
return v___x_1231_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_instSDiffOfBEqOfHashable(lean_object* v_00_u03b1_1232_, lean_object* v_inst_1233_, lean_object* v_inst_1234_){
_start:
{
lean_object* v___x_1235_; 
v___x_1235_ = lean_alloc_closure((void*)(l_Std_HashSet_Raw_diff), 5, 3);
lean_closure_set(v___x_1235_, 0, lean_box(0));
lean_closure_set(v___x_1235_, 1, v_inst_1233_);
lean_closure_set(v___x_1235_, 2, v_inst_1234_);
return v___x_1235_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_all___redArg___lam__0(lean_object* v_p_1236_, lean_object* v___x_1237_, lean_object* v___x_1238_, lean_object* v_a_1239_, lean_object* v_b_1240_, lean_object* v_acc_1241_){
_start:
{
lean_object* v___x_1242_; uint8_t v___x_1243_; 
v___x_1242_ = lean_apply_1(v_p_1236_, v_a_1239_);
v___x_1243_ = lean_unbox(v___x_1242_);
if (v___x_1243_ == 0)
{
lean_object* v___x_1244_; lean_object* v___x_1245_; lean_object* v___x_1246_; 
lean_dec_ref(v___x_1238_);
v___x_1244_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1244_, 0, v___x_1242_);
v___x_1245_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1245_, 0, v___x_1244_);
lean_ctor_set(v___x_1245_, 1, v___x_1237_);
v___x_1246_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1246_, 0, v___x_1245_);
return v___x_1246_;
}
else
{
lean_object* v___x_1247_; 
v___x_1247_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1247_, 0, v___x_1238_);
return v___x_1247_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_all___redArg___lam__0___boxed(lean_object* v_p_1248_, lean_object* v___x_1249_, lean_object* v___x_1250_, lean_object* v_a_1251_, lean_object* v_b_1252_, lean_object* v_acc_1253_){
_start:
{
lean_object* v_res_1254_; 
v_res_1254_ = l_Std_HashSet_Raw_all___redArg___lam__0(v_p_1248_, v___x_1249_, v___x_1250_, v_a_1251_, v_b_1252_, v_acc_1253_);
lean_dec_ref(v_acc_1253_);
return v_res_1254_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_all___redArg___lam__1(lean_object* v___x_1255_, lean_object* v___f_1256_, lean_object* v_a_1257_, lean_object* v_x_1258_, lean_object* v___y_1259_){
_start:
{
lean_object* v___x_1260_; 
v___x_1260_ = l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go(lean_box(0), lean_box(0), lean_box(0), lean_box(0), v___x_1255_, v___f_1256_, v_a_1257_, v___y_1259_);
return v___x_1260_;
}
}
LEAN_EXPORT uint8_t l_Std_HashSet_Raw_all___redArg(lean_object* v_m_1264_, lean_object* v_p_1265_){
_start:
{
lean_object* v___x_1266_; lean_object* v_buckets_1267_; lean_object* v___x_1268_; lean_object* v___x_1269_; lean_object* v___f_1270_; lean_object* v___f_1271_; size_t v_sz_1272_; size_t v___x_1273_; lean_object* v___x_1274_; lean_object* v_fst_1275_; 
v___x_1266_ = ((lean_object*)(l_Std_HashSet_Raw_toList___redArg___closed__9));
v_buckets_1267_ = lean_ctor_get(v_m_1264_, 1);
lean_inc_ref(v_buckets_1267_);
lean_dec_ref(v_m_1264_);
v___x_1268_ = lean_box(0);
v___x_1269_ = ((lean_object*)(l_Std_HashSet_Raw_all___redArg___closed__0));
v___f_1270_ = lean_alloc_closure((void*)(l_Std_HashSet_Raw_all___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_1270_, 0, v_p_1265_);
lean_closure_set(v___f_1270_, 1, v___x_1268_);
lean_closure_set(v___f_1270_, 2, v___x_1269_);
v___f_1271_ = lean_alloc_closure((void*)(l_Std_HashSet_Raw_all___redArg___lam__1), 5, 2);
lean_closure_set(v___f_1271_, 0, v___x_1266_);
lean_closure_set(v___f_1271_, 1, v___f_1270_);
v_sz_1272_ = lean_array_size(v_buckets_1267_);
v___x_1273_ = ((size_t)0ULL);
v___x_1274_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_1266_, v_buckets_1267_, v___f_1271_, v_sz_1272_, v___x_1273_, v___x_1269_);
v_fst_1275_ = lean_ctor_get(v___x_1274_, 0);
lean_inc(v_fst_1275_);
lean_dec(v___x_1274_);
if (lean_obj_tag(v_fst_1275_) == 0)
{
uint8_t v___x_1276_; 
v___x_1276_ = 1;
return v___x_1276_;
}
else
{
lean_object* v_val_1277_; uint8_t v___x_1278_; 
v_val_1277_ = lean_ctor_get(v_fst_1275_, 0);
lean_inc(v_val_1277_);
lean_dec_ref_known(v_fst_1275_, 1);
v___x_1278_ = lean_unbox(v_val_1277_);
lean_dec(v_val_1277_);
return v___x_1278_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_all___redArg___boxed(lean_object* v_m_1279_, lean_object* v_p_1280_){
_start:
{
uint8_t v_res_1281_; lean_object* v_r_1282_; 
v_res_1281_ = l_Std_HashSet_Raw_all___redArg(v_m_1279_, v_p_1280_);
v_r_1282_ = lean_box(v_res_1281_);
return v_r_1282_;
}
}
LEAN_EXPORT uint8_t l_Std_HashSet_Raw_all(lean_object* v_00_u03b1_1283_, lean_object* v_m_1284_, lean_object* v_p_1285_){
_start:
{
lean_object* v___x_1286_; lean_object* v_buckets_1287_; lean_object* v___x_1288_; lean_object* v___x_1289_; lean_object* v___f_1290_; lean_object* v___f_1291_; size_t v_sz_1292_; size_t v___x_1293_; lean_object* v___x_1294_; lean_object* v_fst_1295_; 
v___x_1286_ = ((lean_object*)(l_Std_HashSet_Raw_toList___redArg___closed__9));
v_buckets_1287_ = lean_ctor_get(v_m_1284_, 1);
lean_inc_ref(v_buckets_1287_);
lean_dec_ref(v_m_1284_);
v___x_1288_ = lean_box(0);
v___x_1289_ = ((lean_object*)(l_Std_HashSet_Raw_all___redArg___closed__0));
v___f_1290_ = lean_alloc_closure((void*)(l_Std_HashSet_Raw_all___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_1290_, 0, v_p_1285_);
lean_closure_set(v___f_1290_, 1, v___x_1288_);
lean_closure_set(v___f_1290_, 2, v___x_1289_);
v___f_1291_ = lean_alloc_closure((void*)(l_Std_HashSet_Raw_all___redArg___lam__1), 5, 2);
lean_closure_set(v___f_1291_, 0, v___x_1286_);
lean_closure_set(v___f_1291_, 1, v___f_1290_);
v_sz_1292_ = lean_array_size(v_buckets_1287_);
v___x_1293_ = ((size_t)0ULL);
v___x_1294_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_1286_, v_buckets_1287_, v___f_1291_, v_sz_1292_, v___x_1293_, v___x_1289_);
v_fst_1295_ = lean_ctor_get(v___x_1294_, 0);
lean_inc(v_fst_1295_);
lean_dec(v___x_1294_);
if (lean_obj_tag(v_fst_1295_) == 0)
{
uint8_t v___x_1296_; 
v___x_1296_ = 1;
return v___x_1296_;
}
else
{
lean_object* v_val_1297_; uint8_t v___x_1298_; 
v_val_1297_ = lean_ctor_get(v_fst_1295_, 0);
lean_inc(v_val_1297_);
lean_dec_ref_known(v_fst_1295_, 1);
v___x_1298_ = lean_unbox(v_val_1297_);
lean_dec(v_val_1297_);
return v___x_1298_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_all___boxed(lean_object* v_00_u03b1_1299_, lean_object* v_m_1300_, lean_object* v_p_1301_){
_start:
{
uint8_t v_res_1302_; lean_object* v_r_1303_; 
v_res_1302_ = l_Std_HashSet_Raw_all(v_00_u03b1_1299_, v_m_1300_, v_p_1301_);
v_r_1303_ = lean_box(v_res_1302_);
return v_r_1303_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_any___redArg___lam__0(lean_object* v_p_1304_, lean_object* v___x_1305_, lean_object* v___x_1306_, lean_object* v_a_1307_, lean_object* v_b_1308_, lean_object* v_acc_1309_){
_start:
{
lean_object* v___x_1310_; uint8_t v___x_1311_; 
v___x_1310_ = lean_apply_1(v_p_1304_, v_a_1307_);
v___x_1311_ = lean_unbox(v___x_1310_);
if (v___x_1311_ == 0)
{
lean_object* v___x_1312_; 
v___x_1312_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1312_, 0, v___x_1305_);
return v___x_1312_;
}
else
{
lean_object* v___x_1313_; lean_object* v___x_1314_; lean_object* v___x_1315_; 
lean_dec_ref(v___x_1305_);
v___x_1313_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1313_, 0, v___x_1310_);
v___x_1314_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1314_, 0, v___x_1313_);
lean_ctor_set(v___x_1314_, 1, v___x_1306_);
v___x_1315_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1315_, 0, v___x_1314_);
return v___x_1315_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_any___redArg___lam__0___boxed(lean_object* v_p_1316_, lean_object* v___x_1317_, lean_object* v___x_1318_, lean_object* v_a_1319_, lean_object* v_b_1320_, lean_object* v_acc_1321_){
_start:
{
lean_object* v_res_1322_; 
v_res_1322_ = l_Std_HashSet_Raw_any___redArg___lam__0(v_p_1316_, v___x_1317_, v___x_1318_, v_a_1319_, v_b_1320_, v_acc_1321_);
lean_dec_ref(v_acc_1321_);
return v_res_1322_;
}
}
LEAN_EXPORT uint8_t l_Std_HashSet_Raw_any___redArg(lean_object* v_m_1323_, lean_object* v_p_1324_){
_start:
{
lean_object* v___x_1325_; lean_object* v_buckets_1326_; lean_object* v___x_1327_; lean_object* v___x_1328_; lean_object* v___f_1329_; lean_object* v___f_1330_; size_t v_sz_1331_; size_t v___x_1332_; lean_object* v___x_1333_; lean_object* v_fst_1334_; 
v___x_1325_ = ((lean_object*)(l_Std_HashSet_Raw_toList___redArg___closed__9));
v_buckets_1326_ = lean_ctor_get(v_m_1323_, 1);
lean_inc_ref(v_buckets_1326_);
lean_dec_ref(v_m_1323_);
v___x_1327_ = lean_box(0);
v___x_1328_ = ((lean_object*)(l_Std_HashSet_Raw_all___redArg___closed__0));
v___f_1329_ = lean_alloc_closure((void*)(l_Std_HashSet_Raw_any___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_1329_, 0, v_p_1324_);
lean_closure_set(v___f_1329_, 1, v___x_1328_);
lean_closure_set(v___f_1329_, 2, v___x_1327_);
v___f_1330_ = lean_alloc_closure((void*)(l_Std_HashSet_Raw_all___redArg___lam__1), 5, 2);
lean_closure_set(v___f_1330_, 0, v___x_1325_);
lean_closure_set(v___f_1330_, 1, v___f_1329_);
v_sz_1331_ = lean_array_size(v_buckets_1326_);
v___x_1332_ = ((size_t)0ULL);
v___x_1333_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_1325_, v_buckets_1326_, v___f_1330_, v_sz_1331_, v___x_1332_, v___x_1328_);
v_fst_1334_ = lean_ctor_get(v___x_1333_, 0);
lean_inc(v_fst_1334_);
lean_dec(v___x_1333_);
if (lean_obj_tag(v_fst_1334_) == 0)
{
uint8_t v___x_1335_; 
v___x_1335_ = 0;
return v___x_1335_;
}
else
{
lean_object* v_val_1336_; uint8_t v___x_1337_; 
v_val_1336_ = lean_ctor_get(v_fst_1334_, 0);
lean_inc(v_val_1336_);
lean_dec_ref_known(v_fst_1334_, 1);
v___x_1337_ = lean_unbox(v_val_1336_);
lean_dec(v_val_1336_);
return v___x_1337_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_any___redArg___boxed(lean_object* v_m_1338_, lean_object* v_p_1339_){
_start:
{
uint8_t v_res_1340_; lean_object* v_r_1341_; 
v_res_1340_ = l_Std_HashSet_Raw_any___redArg(v_m_1338_, v_p_1339_);
v_r_1341_ = lean_box(v_res_1340_);
return v_r_1341_;
}
}
LEAN_EXPORT uint8_t l_Std_HashSet_Raw_any(lean_object* v_00_u03b1_1342_, lean_object* v_m_1343_, lean_object* v_p_1344_){
_start:
{
lean_object* v___x_1345_; lean_object* v_buckets_1346_; lean_object* v___x_1347_; lean_object* v___x_1348_; lean_object* v___f_1349_; lean_object* v___f_1350_; size_t v_sz_1351_; size_t v___x_1352_; lean_object* v___x_1353_; lean_object* v_fst_1354_; 
v___x_1345_ = ((lean_object*)(l_Std_HashSet_Raw_toList___redArg___closed__9));
v_buckets_1346_ = lean_ctor_get(v_m_1343_, 1);
lean_inc_ref(v_buckets_1346_);
lean_dec_ref(v_m_1343_);
v___x_1347_ = lean_box(0);
v___x_1348_ = ((lean_object*)(l_Std_HashSet_Raw_all___redArg___closed__0));
v___f_1349_ = lean_alloc_closure((void*)(l_Std_HashSet_Raw_any___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_1349_, 0, v_p_1344_);
lean_closure_set(v___f_1349_, 1, v___x_1348_);
lean_closure_set(v___f_1349_, 2, v___x_1347_);
v___f_1350_ = lean_alloc_closure((void*)(l_Std_HashSet_Raw_all___redArg___lam__1), 5, 2);
lean_closure_set(v___f_1350_, 0, v___x_1345_);
lean_closure_set(v___f_1350_, 1, v___f_1349_);
v_sz_1351_ = lean_array_size(v_buckets_1346_);
v___x_1352_ = ((size_t)0ULL);
v___x_1353_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_1345_, v_buckets_1346_, v___f_1350_, v_sz_1351_, v___x_1352_, v___x_1348_);
v_fst_1354_ = lean_ctor_get(v___x_1353_, 0);
lean_inc(v_fst_1354_);
lean_dec(v___x_1353_);
if (lean_obj_tag(v_fst_1354_) == 0)
{
uint8_t v___x_1355_; 
v___x_1355_ = 0;
return v___x_1355_;
}
else
{
lean_object* v_val_1356_; uint8_t v___x_1357_; 
v_val_1356_ = lean_ctor_get(v_fst_1354_, 0);
lean_inc(v_val_1356_);
lean_dec_ref_known(v_fst_1354_, 1);
v___x_1357_ = lean_unbox(v_val_1356_);
lean_dec(v_val_1356_);
return v___x_1357_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_any___boxed(lean_object* v_00_u03b1_1358_, lean_object* v_m_1359_, lean_object* v_p_1360_){
_start:
{
uint8_t v_res_1361_; lean_object* v_r_1362_; 
v_res_1361_ = l_Std_HashSet_Raw_any(v_00_u03b1_1358_, v_m_1359_, v_p_1360_);
v_r_1362_ = lean_box(v_res_1361_);
return v_r_1362_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_insertMany___redArg(lean_object* v_inst_1363_, lean_object* v_inst_1364_, lean_object* v_inst_1365_, lean_object* v_m_1366_, lean_object* v_l_1367_){
_start:
{
lean_object* v_buckets_1368_; lean_object* v___x_1369_; lean_object* v___x_1370_; uint8_t v___x_1371_; 
v_buckets_1368_ = lean_ctor_get(v_m_1366_, 1);
v___x_1369_ = lean_unsigned_to_nat(0u);
v___x_1370_ = lean_array_get_size(v_buckets_1368_);
v___x_1371_ = lean_nat_dec_lt(v___x_1369_, v___x_1370_);
if (v___x_1371_ == 0)
{
lean_dec(v_l_1367_);
lean_dec(v_inst_1365_);
lean_dec_ref(v_inst_1364_);
lean_dec_ref(v_inst_1363_);
return v_m_1366_;
}
else
{
lean_object* v___x_1372_; 
v___x_1372_ = l_Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___redArg(v_inst_1365_, v_inst_1363_, v_inst_1364_, v_m_1366_, v_l_1367_);
return v___x_1372_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_insertMany(lean_object* v_00_u03b1_1373_, lean_object* v_inst_1374_, lean_object* v_inst_1375_, lean_object* v_00_u03c1_1376_, lean_object* v_inst_1377_, lean_object* v_m_1378_, lean_object* v_l_1379_){
_start:
{
lean_object* v_buckets_1380_; lean_object* v___x_1381_; lean_object* v___x_1382_; uint8_t v___x_1383_; 
v_buckets_1380_ = lean_ctor_get(v_m_1378_, 1);
v___x_1381_ = lean_unsigned_to_nat(0u);
v___x_1382_ = lean_array_get_size(v_buckets_1380_);
v___x_1383_ = lean_nat_dec_lt(v___x_1381_, v___x_1382_);
if (v___x_1383_ == 0)
{
lean_dec(v_l_1379_);
lean_dec(v_inst_1377_);
lean_dec_ref(v_inst_1375_);
lean_dec_ref(v_inst_1374_);
return v_m_1378_;
}
else
{
lean_object* v___x_1384_; 
v___x_1384_ = l_Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___redArg(v_inst_1377_, v_inst_1374_, v_inst_1375_, v_m_1378_, v_l_1379_);
return v___x_1384_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_ofArray___redArg(lean_object* v_inst_1389_, lean_object* v_inst_1390_, lean_object* v_l_1391_){
_start:
{
lean_object* v___x_1392_; uint8_t v___x_1393_; 
v___x_1392_ = lean_obj_once(&l_Std_HashSet_Raw_instEmptyCollection___redArg___closed__1, &l_Std_HashSet_Raw_instEmptyCollection___redArg___closed__1_once, _init_l_Std_HashSet_Raw_instEmptyCollection___redArg___closed__1);
v___x_1393_ = lean_uint8_once(&l_Std_HashSet_Raw_instSingletonOfBEqOfHashable___redArg___lam__0___closed__1, &l_Std_HashSet_Raw_instSingletonOfBEqOfHashable___redArg___lam__0___closed__1_once, _init_l_Std_HashSet_Raw_instSingletonOfBEqOfHashable___redArg___lam__0___closed__1);
if (v___x_1393_ == 0)
{
lean_dec_ref(v_l_1391_);
lean_dec_ref(v_inst_1390_);
lean_dec_ref(v_inst_1389_);
return v___x_1392_;
}
else
{
lean_object* v___f_1394_; lean_object* v___x_1395_; 
v___f_1394_ = ((lean_object*)(l_Std_HashSet_Raw_ofArray___redArg___closed__1));
v___x_1395_ = l_Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___redArg(v___f_1394_, v_inst_1389_, v_inst_1390_, v___x_1392_, v_l_1391_);
return v___x_1395_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_ofArray(lean_object* v_00_u03b1_1396_, lean_object* v_inst_1397_, lean_object* v_inst_1398_, lean_object* v_l_1399_){
_start:
{
lean_object* v___x_1400_; uint8_t v___x_1401_; 
v___x_1400_ = lean_obj_once(&l_Std_HashSet_Raw_instEmptyCollection___redArg___closed__1, &l_Std_HashSet_Raw_instEmptyCollection___redArg___closed__1_once, _init_l_Std_HashSet_Raw_instEmptyCollection___redArg___closed__1);
v___x_1401_ = lean_uint8_once(&l_Std_HashSet_Raw_instSingletonOfBEqOfHashable___redArg___lam__0___closed__1, &l_Std_HashSet_Raw_instSingletonOfBEqOfHashable___redArg___lam__0___closed__1_once, _init_l_Std_HashSet_Raw_instSingletonOfBEqOfHashable___redArg___lam__0___closed__1);
if (v___x_1401_ == 0)
{
lean_dec_ref(v_l_1399_);
lean_dec_ref(v_inst_1398_);
lean_dec_ref(v_inst_1397_);
return v___x_1400_;
}
else
{
lean_object* v___f_1402_; lean_object* v___x_1403_; 
v___f_1402_ = ((lean_object*)(l_Std_HashSet_Raw_ofArray___redArg___closed__1));
v___x_1403_ = l_Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___redArg(v___f_1402_, v_inst_1397_, v_inst_1398_, v___x_1400_, v_l_1399_);
return v___x_1403_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_Internal_numBuckets___redArg(lean_object* v_m_1404_){
_start:
{
lean_object* v___x_1405_; 
v___x_1405_ = l_Std_DHashMap_Raw_Internal_numBuckets___redArg(v_m_1404_);
return v___x_1405_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_Internal_numBuckets___redArg___boxed(lean_object* v_m_1406_){
_start:
{
lean_object* v_res_1407_; 
v_res_1407_ = l_Std_HashSet_Raw_Internal_numBuckets___redArg(v_m_1406_);
lean_dec_ref(v_m_1406_);
return v_res_1407_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_Internal_numBuckets(lean_object* v_00_u03b1_1408_, lean_object* v_m_1409_){
_start:
{
lean_object* v___x_1410_; 
v___x_1410_ = l_Std_DHashMap_Raw_Internal_numBuckets___redArg(v_m_1409_);
return v___x_1410_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_Internal_numBuckets___boxed(lean_object* v_00_u03b1_1411_, lean_object* v_m_1412_){
_start:
{
lean_object* v_res_1413_; 
v_res_1413_ = l_Std_HashSet_Raw_Internal_numBuckets(v_00_u03b1_1411_, v_m_1412_);
lean_dec_ref(v_m_1412_);
return v_res_1413_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_instRepr___redArg___lam__2(lean_object* v_inst_1417_, lean_object* v___f_1418_, lean_object* v_m_1419_, lean_object* v_prec_1420_){
_start:
{
lean_object* v___f_1421_; lean_object* v___f_1422_; lean_object* v___f_1423_; lean_object* v___f_1424_; lean_object* v___f_1425_; lean_object* v___x_1426_; lean_object* v___x_1427_; lean_object* v_buckets_1428_; lean_object* v___x_1430_; uint8_t v_isShared_1431_; uint8_t v_isSharedCheck_1448_; 
v___f_1421_ = ((lean_object*)(l_Std_HashSet_Raw_toList___redArg___closed__2));
v___f_1422_ = ((lean_object*)(l_Std_HashSet_Raw_toList___redArg___closed__3));
v___f_1423_ = ((lean_object*)(l_Std_HashSet_Raw_toList___redArg___closed__4));
v___f_1424_ = ((lean_object*)(l_Std_HashSet_Raw_toList___redArg___closed__5));
v___f_1425_ = ((lean_object*)(l_Std_HashSet_Raw_toList___redArg___closed__6));
v___x_1426_ = ((lean_object*)(l_Std_HashSet_Raw_toList___redArg___closed__7));
v___x_1427_ = ((lean_object*)(l_Std_HashSet_Raw_toList___redArg___closed__9));
v_buckets_1428_ = lean_ctor_get(v_m_1419_, 1);
v_isSharedCheck_1448_ = !lean_is_exclusive(v_m_1419_);
if (v_isSharedCheck_1448_ == 0)
{
lean_object* v_unused_1449_; 
v_unused_1449_ = lean_ctor_get(v_m_1419_, 0);
lean_dec(v_unused_1449_);
v___x_1430_ = v_m_1419_;
v_isShared_1431_ = v_isSharedCheck_1448_;
goto v_resetjp_1429_;
}
else
{
lean_inc(v_buckets_1428_);
lean_dec(v_m_1419_);
v___x_1430_ = lean_box(0);
v_isShared_1431_ = v_isSharedCheck_1448_;
goto v_resetjp_1429_;
}
v_resetjp_1429_:
{
lean_object* v___x_1432_; lean_object* v___y_1434_; lean_object* v___x_1440_; lean_object* v___x_1441_; lean_object* v___x_1442_; uint8_t v___x_1443_; 
v___x_1432_ = ((lean_object*)(l_Std_HashSet_Raw_instRepr___redArg___lam__2___closed__1));
v___x_1440_ = lean_box(0);
v___x_1441_ = lean_array_get_size(v_buckets_1428_);
v___x_1442_ = lean_unsigned_to_nat(0u);
v___x_1443_ = lean_nat_dec_lt(v___x_1442_, v___x_1441_);
if (v___x_1443_ == 0)
{
lean_dec_ref(v_buckets_1428_);
lean_dec_ref(v___f_1418_);
v___y_1434_ = v___x_1440_;
goto v___jp_1433_;
}
else
{
lean_object* v___f_1444_; size_t v___x_1445_; size_t v___x_1446_; lean_object* v___x_1447_; 
v___f_1444_ = lean_alloc_closure((void*)(l_Std_HashSet_Raw_toList___redArg___lam__1___boxed), 9, 7);
lean_closure_set(v___f_1444_, 0, v___x_1426_);
lean_closure_set(v___f_1444_, 1, v___f_1421_);
lean_closure_set(v___f_1444_, 2, v___f_1422_);
lean_closure_set(v___f_1444_, 3, v___f_1423_);
lean_closure_set(v___f_1444_, 4, v___f_1424_);
lean_closure_set(v___f_1444_, 5, v___f_1425_);
lean_closure_set(v___f_1444_, 6, v___f_1418_);
v___x_1445_ = lean_usize_of_nat(v___x_1441_);
v___x_1446_ = ((size_t)0ULL);
v___x_1447_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_1427_, v___f_1444_, v_buckets_1428_, v___x_1445_, v___x_1446_, v___x_1440_);
v___y_1434_ = v___x_1447_;
goto v___jp_1433_;
}
v___jp_1433_:
{
lean_object* v___x_1435_; lean_object* v___x_1437_; 
v___x_1435_ = l_List_repr___redArg(v_inst_1417_, v___y_1434_);
if (v_isShared_1431_ == 0)
{
lean_ctor_set_tag(v___x_1430_, 5);
lean_ctor_set(v___x_1430_, 1, v___x_1435_);
lean_ctor_set(v___x_1430_, 0, v___x_1432_);
v___x_1437_ = v___x_1430_;
goto v_reusejp_1436_;
}
else
{
lean_object* v_reuseFailAlloc_1439_; 
v_reuseFailAlloc_1439_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1439_, 0, v___x_1432_);
lean_ctor_set(v_reuseFailAlloc_1439_, 1, v___x_1435_);
v___x_1437_ = v_reuseFailAlloc_1439_;
goto v_reusejp_1436_;
}
v_reusejp_1436_:
{
lean_object* v___x_1438_; 
v___x_1438_ = l_Repr_addAppParen(v___x_1437_, v_prec_1420_);
return v___x_1438_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_instRepr___redArg___lam__2___boxed(lean_object* v_inst_1450_, lean_object* v___f_1451_, lean_object* v_m_1452_, lean_object* v_prec_1453_){
_start:
{
lean_object* v_res_1454_; 
v_res_1454_ = l_Std_HashSet_Raw_instRepr___redArg___lam__2(v_inst_1450_, v___f_1451_, v_m_1452_, v_prec_1453_);
lean_dec(v_prec_1453_);
return v_res_1454_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_instRepr___redArg(lean_object* v_inst_1455_){
_start:
{
lean_object* v___f_1456_; lean_object* v___f_1457_; 
v___f_1456_ = ((lean_object*)(l_Std_HashSet_Raw_toList___redArg___closed__10));
v___f_1457_ = lean_alloc_closure((void*)(l_Std_HashSet_Raw_instRepr___redArg___lam__2___boxed), 4, 2);
lean_closure_set(v___f_1457_, 0, v_inst_1455_);
lean_closure_set(v___f_1457_, 1, v___f_1456_);
return v___f_1457_;
}
}
LEAN_EXPORT lean_object* l_Std_HashSet_Raw_instRepr(lean_object* v_00_u03b1_1458_, lean_object* v_inst_1459_){
_start:
{
lean_object* v___x_1460_; 
v___x_1460_ = l_Std_HashSet_Raw_instRepr___redArg(v_inst_1459_);
return v___x_1460_;
}
}
lean_object* runtime_initialize_Std_Data_HashMap_Raw(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Data_HashSet_Raw(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Std_Data_HashMap_Raw(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Data_HashSet_Raw(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Data_HashMap_Raw(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Data_HashSet_Raw(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Std_Data_HashMap_Raw(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Data_HashSet_Raw(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Data_HashSet_Raw(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Data_HashSet_Raw(builtin);
}
#ifdef __cplusplus
}
#endif
