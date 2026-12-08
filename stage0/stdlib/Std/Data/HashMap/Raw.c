// Lean compiler output
// Module: Std.Data.HashMap.Raw
// Imports: public import Std.Data.DHashMap.Raw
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
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_of_nat(lean_object*);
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
lean_object* l_Std_DHashMap_Internal_AssocList_replace___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_inter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* lean_array_mark_linear(lean_object*);
lean_object* l_Array_instForIn_x27InferInstanceMembershipOfMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_instForInOfForIn_x27___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_getKey_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Std_DHashMap_Raw_instDecidableMem___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_getKey___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Syntax_isOfKind(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getArg(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
uint8_t l_Lean_Syntax_matchesNull(lean_object*, lean_object*);
lean_object* l_Lean_replaceRef(lean_object*, lean_object*);
lean_object* l_Lean_SourceInfo_fromRef(lean_object*, uint8_t);
lean_object* l_Lean_Syntax_node3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_filterMap___redArg(lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_insertMany___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_getKeyD___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_alter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Raw_instForInSigmaOfMonad___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_eraseManyEntries___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_filter___redArg(lean_object*, lean_object*);
lean_object* l_List_instForIn_x27InferInstanceMembershipOfMonad___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Raw_Internal_numBuckets___redArg(lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Nat_nextPowerOfTwo(lean_object*);
lean_object* l_Std_DHashMap_Internal_AssocList_foldrM___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_getKey_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_List_repr___redArg(lean_object*, lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
lean_object* l_String_toRawSubstring_x27(lean_object*);
lean_object* l_Lean_addMacroScope(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node2(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertMany___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_map___redArg(lean_object*, lean_object*);
uint8_t l_Std_DHashMap_Raw_Const_beq___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_modify___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_instReprTupleOfRepr___redArg___lam__0(lean_object*, lean_object*, lean_object*);
lean_object* l_Prod_repr___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_emptyWithCapacity___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_emptyWithCapacity___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_emptyWithCapacity(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_emptyWithCapacity___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Std_HashMap_Raw_instEmptyCollection___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_HashMap_Raw_instEmptyCollection___redArg___closed__0;
static lean_once_cell_t l_Std_HashMap_Raw_instEmptyCollection___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_HashMap_Raw_instEmptyCollection___redArg___closed__1;
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instEmptyCollection___redArg();
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instEmptyCollection___redArg___boxed(lean_object*);
static lean_once_cell_t l_Std_HashMap_Raw_instEmptyCollection___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_HashMap_Raw_instEmptyCollection___closed__0;
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instEmptyCollection(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instInhabited___redArg();
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instInhabited___redArg___boxed(lean_object*);
static lean_once_cell_t l_Std_HashMap_Raw_instInhabited___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_HashMap_Raw_instInhabited___closed__0;
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instInhabited(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_markLinear___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_markLinear(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_HashMap_Raw_term___x7em___00__closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Std"};
static const lean_object* l_Std_HashMap_Raw_term___x7em___00__closed__0 = (const lean_object*)&l_Std_HashMap_Raw_term___x7em___00__closed__0_value;
static const lean_string_object l_Std_HashMap_Raw_term___x7em___00__closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "HashMap"};
static const lean_object* l_Std_HashMap_Raw_term___x7em___00__closed__1 = (const lean_object*)&l_Std_HashMap_Raw_term___x7em___00__closed__1_value;
static const lean_string_object l_Std_HashMap_Raw_term___x7em___00__closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Raw"};
static const lean_object* l_Std_HashMap_Raw_term___x7em___00__closed__2 = (const lean_object*)&l_Std_HashMap_Raw_term___x7em___00__closed__2_value;
static const lean_string_object l_Std_HashMap_Raw_term___x7em___00__closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "term_~m_"};
static const lean_object* l_Std_HashMap_Raw_term___x7em___00__closed__3 = (const lean_object*)&l_Std_HashMap_Raw_term___x7em___00__closed__3_value;
static const lean_ctor_object l_Std_HashMap_Raw_term___x7em___00__closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_HashMap_Raw_term___x7em___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(48, 144, 193, 124, 159, 137, 91, 218)}};
static const lean_ctor_object l_Std_HashMap_Raw_term___x7em___00__closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_HashMap_Raw_term___x7em___00__closed__4_value_aux_0),((lean_object*)&l_Std_HashMap_Raw_term___x7em___00__closed__1_value),LEAN_SCALAR_PTR_LITERAL(34, 156, 61, 172, 252, 129, 143, 98)}};
static const lean_ctor_object l_Std_HashMap_Raw_term___x7em___00__closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_HashMap_Raw_term___x7em___00__closed__4_value_aux_1),((lean_object*)&l_Std_HashMap_Raw_term___x7em___00__closed__2_value),LEAN_SCALAR_PTR_LITERAL(49, 114, 108, 172, 163, 107, 109, 115)}};
static const lean_ctor_object l_Std_HashMap_Raw_term___x7em___00__closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_HashMap_Raw_term___x7em___00__closed__4_value_aux_2),((lean_object*)&l_Std_HashMap_Raw_term___x7em___00__closed__3_value),LEAN_SCALAR_PTR_LITERAL(59, 178, 34, 125, 85, 115, 99, 157)}};
static const lean_object* l_Std_HashMap_Raw_term___x7em___00__closed__4 = (const lean_object*)&l_Std_HashMap_Raw_term___x7em___00__closed__4_value;
static const lean_string_object l_Std_HashMap_Raw_term___x7em___00__closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "andthen"};
static const lean_object* l_Std_HashMap_Raw_term___x7em___00__closed__5 = (const lean_object*)&l_Std_HashMap_Raw_term___x7em___00__closed__5_value;
static const lean_ctor_object l_Std_HashMap_Raw_term___x7em___00__closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_HashMap_Raw_term___x7em___00__closed__5_value),LEAN_SCALAR_PTR_LITERAL(40, 255, 78, 30, 143, 119, 117, 174)}};
static const lean_object* l_Std_HashMap_Raw_term___x7em___00__closed__6 = (const lean_object*)&l_Std_HashMap_Raw_term___x7em___00__closed__6_value;
static const lean_string_object l_Std_HashMap_Raw_term___x7em___00__closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " ~m "};
static const lean_object* l_Std_HashMap_Raw_term___x7em___00__closed__7 = (const lean_object*)&l_Std_HashMap_Raw_term___x7em___00__closed__7_value;
static const lean_ctor_object l_Std_HashMap_Raw_term___x7em___00__closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 5}, .m_objs = {((lean_object*)&l_Std_HashMap_Raw_term___x7em___00__closed__7_value)}};
static const lean_object* l_Std_HashMap_Raw_term___x7em___00__closed__8 = (const lean_object*)&l_Std_HashMap_Raw_term___x7em___00__closed__8_value;
static const lean_string_object l_Std_HashMap_Raw_term___x7em___00__closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "term"};
static const lean_object* l_Std_HashMap_Raw_term___x7em___00__closed__9 = (const lean_object*)&l_Std_HashMap_Raw_term___x7em___00__closed__9_value;
static const lean_ctor_object l_Std_HashMap_Raw_term___x7em___00__closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_HashMap_Raw_term___x7em___00__closed__9_value),LEAN_SCALAR_PTR_LITERAL(187, 230, 181, 162, 253, 146, 122, 119)}};
static const lean_object* l_Std_HashMap_Raw_term___x7em___00__closed__10 = (const lean_object*)&l_Std_HashMap_Raw_term___x7em___00__closed__10_value;
static const lean_ctor_object l_Std_HashMap_Raw_term___x7em___00__closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 7}, .m_objs = {((lean_object*)&l_Std_HashMap_Raw_term___x7em___00__closed__10_value),((lean_object*)(((size_t)(51) << 1) | 1))}};
static const lean_object* l_Std_HashMap_Raw_term___x7em___00__closed__11 = (const lean_object*)&l_Std_HashMap_Raw_term___x7em___00__closed__11_value;
static const lean_ctor_object l_Std_HashMap_Raw_term___x7em___00__closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&l_Std_HashMap_Raw_term___x7em___00__closed__6_value),((lean_object*)&l_Std_HashMap_Raw_term___x7em___00__closed__8_value),((lean_object*)&l_Std_HashMap_Raw_term___x7em___00__closed__11_value)}};
static const lean_object* l_Std_HashMap_Raw_term___x7em___00__closed__12 = (const lean_object*)&l_Std_HashMap_Raw_term___x7em___00__closed__12_value;
static const lean_ctor_object l_Std_HashMap_Raw_term___x7em___00__closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 4}, .m_objs = {((lean_object*)&l_Std_HashMap_Raw_term___x7em___00__closed__4_value),((lean_object*)(((size_t)(50) << 1) | 1)),((lean_object*)(((size_t)(50) << 1) | 1)),((lean_object*)&l_Std_HashMap_Raw_term___x7em___00__closed__12_value)}};
static const lean_object* l_Std_HashMap_Raw_term___x7em___00__closed__13 = (const lean_object*)&l_Std_HashMap_Raw_term___x7em___00__closed__13_value;
LEAN_EXPORT const lean_object* l_Std_HashMap_Raw_term___x7em__ = (const lean_object*)&l_Std_HashMap_Raw_term___x7em___00__closed__13_value;
static const lean_string_object l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1___closed__0 = (const lean_object*)&l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1___closed__0_value;
static const lean_string_object l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1___closed__1 = (const lean_object*)&l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1___closed__1_value;
static const lean_string_object l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Term"};
static const lean_object* l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1___closed__2 = (const lean_object*)&l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1___closed__2_value;
static const lean_string_object l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "app"};
static const lean_object* l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1___closed__3 = (const lean_object*)&l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1___closed__3_value;
static const lean_ctor_object l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1___closed__4_value_aux_0),((lean_object*)&l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1___closed__4_value_aux_1),((lean_object*)&l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1___closed__4_value_aux_2),((lean_object*)&l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(69, 118, 10, 41, 220, 156, 243, 179)}};
static const lean_object* l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1___closed__4 = (const lean_object*)&l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1___closed__4_value;
static const lean_string_object l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Equiv"};
static const lean_object* l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1___closed__5 = (const lean_object*)&l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1___closed__5_value;
static lean_once_cell_t l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1___closed__6;
static const lean_ctor_object l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1___closed__5_value),LEAN_SCALAR_PTR_LITERAL(0, 253, 123, 237, 128, 91, 245, 83)}};
static const lean_object* l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1___closed__7 = (const lean_object*)&l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1___closed__7_value;
static const lean_ctor_object l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1___closed__8_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_HashMap_Raw_term___x7em___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(48, 144, 193, 124, 159, 137, 91, 218)}};
static const lean_ctor_object l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1___closed__8_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1___closed__8_value_aux_0),((lean_object*)&l_Std_HashMap_Raw_term___x7em___00__closed__1_value),LEAN_SCALAR_PTR_LITERAL(34, 156, 61, 172, 252, 129, 143, 98)}};
static const lean_ctor_object l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1___closed__8_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1___closed__8_value_aux_1),((lean_object*)&l_Std_HashMap_Raw_term___x7em___00__closed__2_value),LEAN_SCALAR_PTR_LITERAL(49, 114, 108, 172, 163, 107, 109, 115)}};
static const lean_ctor_object l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1___closed__8_value_aux_2),((lean_object*)&l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1___closed__5_value),LEAN_SCALAR_PTR_LITERAL(82, 235, 84, 249, 222, 26, 229, 203)}};
static const lean_object* l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1___closed__8 = (const lean_object*)&l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1___closed__8_value;
static const lean_ctor_object l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1___closed__8_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1___closed__9 = (const lean_object*)&l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1___closed__9_value;
static const lean_ctor_object l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1___closed__8_value)}};
static const lean_object* l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1___closed__10 = (const lean_object*)&l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1___closed__10_value;
static const lean_ctor_object l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1___closed__10_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1___closed__11 = (const lean_object*)&l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1___closed__11_value;
static const lean_ctor_object l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1___closed__9_value),((lean_object*)&l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1___closed__11_value)}};
static const lean_object* l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1___closed__12 = (const lean_object*)&l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1___closed__12_value;
static const lean_string_object l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1___closed__13 = (const lean_object*)&l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1___closed__13_value;
static const lean_ctor_object l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1___closed__13_value),LEAN_SCALAR_PTR_LITERAL(24, 58, 49, 223, 146, 207, 197, 136)}};
static const lean_object* l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1___closed__14 = (const lean_object*)&l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1___closed__14_value;
LEAN_EXPORT lean_object* l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______unexpand__Std__HashMap__Raw__Equiv__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "ident"};
static const lean_object* l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______unexpand__Std__HashMap__Raw__Equiv__1___closed__0 = (const lean_object*)&l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______unexpand__Std__HashMap__Raw__Equiv__1___closed__0_value;
static const lean_ctor_object l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______unexpand__Std__HashMap__Raw__Equiv__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______unexpand__Std__HashMap__Raw__Equiv__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(52, 159, 208, 51, 14, 60, 6, 71)}};
static const lean_object* l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______unexpand__Std__HashMap__Raw__Equiv__1___closed__1 = (const lean_object*)&l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______unexpand__Std__HashMap__Raw__Equiv__1___closed__1_value;
LEAN_EXPORT lean_object* l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______unexpand__Std__HashMap__Raw__Equiv__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______unexpand__Std__HashMap__Raw__Equiv__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_insert(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Std_HashMap_Raw_instSingletonProdOfBEqOfHashable___redArg___lam__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_HashMap_Raw_instSingletonProdOfBEqOfHashable___redArg___lam__0___closed__0;
static lean_once_cell_t l_Std_HashMap_Raw_instSingletonProdOfBEqOfHashable___redArg___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Std_HashMap_Raw_instSingletonProdOfBEqOfHashable___redArg___lam__0___closed__1;
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instSingletonProdOfBEqOfHashable___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instSingletonProdOfBEqOfHashable___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instSingletonProdOfBEqOfHashable(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instInsertProdOfBEqOfHashable___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instInsertProdOfBEqOfHashable___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instInsertProdOfBEqOfHashable(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_insertIfNew___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_insertIfNew(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_containsThenInsert___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_containsThenInsert(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_containsThenInsertIfNew___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_containsThenInsertIfNew(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_getThenInsertIfNew_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_getThenInsertIfNew_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_get_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_get_x3f___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_get_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_get_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_HashMap_Raw_contains___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_contains___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_HashMap_Raw_contains(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_contains___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instMembershipOfBEqOfHashable___redArg();
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instMembershipOfBEqOfHashable___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instMembershipOfBEqOfHashable(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instMembershipOfBEqOfHashable___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_HashMap_Raw_instDecidableMem___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instDecidableMem___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_HashMap_Raw_instDecidableMem(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instDecidableMem___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_get___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_get___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_get(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_get___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_getD___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_getD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_getD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_getD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_get_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_get_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_get_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_get_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instGetElem_x3fMem___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instGetElem_x3fMem___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instGetElem_x3fMem___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instGetElem_x3fMem___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instGetElem_x3fMem___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instGetElem_x3fMem___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instGetElem_x3fMem___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instGetElem_x3fMem(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_getKey_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_getKey_x3f___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_getKey_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_getKey_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_getKey___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_getKey___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_getKey(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_getKey___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_getKeyD___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_getKeyD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_getKeyD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_getKeyD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_getKey_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_getKey_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_getKey_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_getKey_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_erase___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_erase(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_size___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_size___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_size(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_size___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_HashMap_Raw_isEmpty___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_isEmpty___redArg___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_HashMap_Raw_isEmpty(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_isEmpty___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_keys___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_keys___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_keys___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_keys___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_HashMap_Raw_keys___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_HashMap_Raw_keys___redArg___closed__0 = (const lean_object*)&l_Std_HashMap_Raw_keys___redArg___closed__0_value;
static const lean_closure_object l_Std_HashMap_Raw_keys___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_HashMap_Raw_keys___redArg___closed__1 = (const lean_object*)&l_Std_HashMap_Raw_keys___redArg___closed__1_value;
static const lean_closure_object l_Std_HashMap_Raw_keys___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_HashMap_Raw_keys___redArg___closed__2 = (const lean_object*)&l_Std_HashMap_Raw_keys___redArg___closed__2_value;
static const lean_closure_object l_Std_HashMap_Raw_keys___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_HashMap_Raw_keys___redArg___closed__3 = (const lean_object*)&l_Std_HashMap_Raw_keys___redArg___closed__3_value;
static const lean_closure_object l_Std_HashMap_Raw_keys___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_HashMap_Raw_keys___redArg___closed__4 = (const lean_object*)&l_Std_HashMap_Raw_keys___redArg___closed__4_value;
static const lean_closure_object l_Std_HashMap_Raw_keys___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_HashMap_Raw_keys___redArg___closed__5 = (const lean_object*)&l_Std_HashMap_Raw_keys___redArg___closed__5_value;
static const lean_closure_object l_Std_HashMap_Raw_keys___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_HashMap_Raw_keys___redArg___closed__6 = (const lean_object*)&l_Std_HashMap_Raw_keys___redArg___closed__6_value;
static const lean_ctor_object l_Std_HashMap_Raw_keys___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_HashMap_Raw_keys___redArg___closed__0_value),((lean_object*)&l_Std_HashMap_Raw_keys___redArg___closed__1_value)}};
static const lean_object* l_Std_HashMap_Raw_keys___redArg___closed__7 = (const lean_object*)&l_Std_HashMap_Raw_keys___redArg___closed__7_value;
static const lean_ctor_object l_Std_HashMap_Raw_keys___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_HashMap_Raw_keys___redArg___closed__7_value),((lean_object*)&l_Std_HashMap_Raw_keys___redArg___closed__2_value),((lean_object*)&l_Std_HashMap_Raw_keys___redArg___closed__3_value),((lean_object*)&l_Std_HashMap_Raw_keys___redArg___closed__4_value),((lean_object*)&l_Std_HashMap_Raw_keys___redArg___closed__5_value)}};
static const lean_object* l_Std_HashMap_Raw_keys___redArg___closed__8 = (const lean_object*)&l_Std_HashMap_Raw_keys___redArg___closed__8_value;
static const lean_ctor_object l_Std_HashMap_Raw_keys___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_HashMap_Raw_keys___redArg___closed__8_value),((lean_object*)&l_Std_HashMap_Raw_keys___redArg___closed__6_value)}};
static const lean_object* l_Std_HashMap_Raw_keys___redArg___closed__9 = (const lean_object*)&l_Std_HashMap_Raw_keys___redArg___closed__9_value;
static const lean_closure_object l_Std_HashMap_Raw_keys___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_HashMap_Raw_keys___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_HashMap_Raw_keys___redArg___closed__10 = (const lean_object*)&l_Std_HashMap_Raw_keys___redArg___closed__10_value;
static const lean_closure_object l_Std_HashMap_Raw_keys___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*7, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_HashMap_Raw_keys___redArg___lam__1___boxed, .m_arity = 9, .m_num_fixed = 7, .m_objs = {((lean_object*)&l_Std_HashMap_Raw_keys___redArg___closed__7_value),((lean_object*)&l_Std_HashMap_Raw_keys___redArg___closed__2_value),((lean_object*)&l_Std_HashMap_Raw_keys___redArg___closed__3_value),((lean_object*)&l_Std_HashMap_Raw_keys___redArg___closed__4_value),((lean_object*)&l_Std_HashMap_Raw_keys___redArg___closed__5_value),((lean_object*)&l_Std_HashMap_Raw_keys___redArg___closed__6_value),((lean_object*)&l_Std_HashMap_Raw_keys___redArg___closed__10_value)} };
static const lean_object* l_Std_HashMap_Raw_keys___redArg___closed__11 = (const lean_object*)&l_Std_HashMap_Raw_keys___redArg___closed__11_value;
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_keys___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_keys(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_HashMap_Raw_ofList___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_List_instForIn_x27InferInstanceMembershipOfMonad___redArg___lam__0___boxed, .m_arity = 5, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_HashMap_Raw_keys___redArg___closed__9_value)} };
static const lean_object* l_Std_HashMap_Raw_ofList___redArg___closed__0 = (const lean_object*)&l_Std_HashMap_Raw_ofList___redArg___closed__0_value;
static const lean_closure_object l_Std_HashMap_Raw_ofList___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instForInOfForIn_x27___redArg___lam__1, .m_arity = 5, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_HashMap_Raw_ofList___redArg___closed__0_value)} };
static const lean_object* l_Std_HashMap_Raw_ofList___redArg___closed__1 = (const lean_object*)&l_Std_HashMap_Raw_ofList___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_ofList___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_ofList(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_unitOfList___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_unitOfList(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_HashMap_Raw_ofArray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Array_instForIn_x27InferInstanceMembershipOfMonad___redArg___lam__0, .m_arity = 5, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_HashMap_Raw_keys___redArg___closed__9_value)} };
static const lean_object* l_Std_HashMap_Raw_ofArray___redArg___closed__0 = (const lean_object*)&l_Std_HashMap_Raw_ofArray___redArg___closed__0_value;
static const lean_closure_object l_Std_HashMap_Raw_ofArray___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instForInOfForIn_x27___redArg___lam__1, .m_arity = 5, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_HashMap_Raw_ofArray___redArg___closed__0_value)} };
static const lean_object* l_Std_HashMap_Raw_ofArray___redArg___closed__1 = (const lean_object*)&l_Std_HashMap_Raw_ofArray___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_ofArray___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_ofArray(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_alter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_alter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_modify___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_modify(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_toList___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_toList___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_toList___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_HashMap_Raw_toList___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_HashMap_Raw_toList___redArg___lam__0, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_HashMap_Raw_toList___redArg___closed__0 = (const lean_object*)&l_Std_HashMap_Raw_toList___redArg___closed__0_value;
static const lean_closure_object l_Std_HashMap_Raw_toList___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*7, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_HashMap_Raw_toList___redArg___lam__1___boxed, .m_arity = 9, .m_num_fixed = 7, .m_objs = {((lean_object*)&l_Std_HashMap_Raw_keys___redArg___closed__7_value),((lean_object*)&l_Std_HashMap_Raw_keys___redArg___closed__2_value),((lean_object*)&l_Std_HashMap_Raw_keys___redArg___closed__3_value),((lean_object*)&l_Std_HashMap_Raw_keys___redArg___closed__4_value),((lean_object*)&l_Std_HashMap_Raw_keys___redArg___closed__5_value),((lean_object*)&l_Std_HashMap_Raw_keys___redArg___closed__6_value),((lean_object*)&l_Std_HashMap_Raw_toList___redArg___closed__0_value)} };
static const lean_object* l_Std_HashMap_Raw_toList___redArg___closed__1 = (const lean_object*)&l_Std_HashMap_Raw_toList___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_toList___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_toList(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_foldM___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_foldM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_foldM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_fold___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_fold___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_fold___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_forM___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_forM___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_forM___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_forM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_forIn___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_forIn___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_forIn(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instForMProdOfMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instForMProdOfMonad___redArg___lam__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instForMProdOfMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instForMProdOfMonad(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instForInProdOfMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instForInProdOfMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instForInProdOfMonad___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instForInProdOfMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instForInProdOfMonad(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_all___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_all___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_all___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Std_HashMap_Raw_all___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_HashMap_Raw_all___redArg___closed__0 = (const lean_object*)&l_Std_HashMap_Raw_all___redArg___closed__0_value;
LEAN_EXPORT uint8_t l_Std_HashMap_Raw_all___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_all___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_HashMap_Raw_all(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_all___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_any___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_any___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_HashMap_Raw_any___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_any___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_HashMap_Raw_any(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_any___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_union___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_union___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_HashMap_Raw_union___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_DHashMap_Raw_instForInSigmaOfMonad___redArg___lam__2, .m_arity = 5, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_HashMap_Raw_keys___redArg___closed__9_value)} };
static const lean_object* l_Std_HashMap_Raw_union___redArg___closed__0 = (const lean_object*)&l_Std_HashMap_Raw_union___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_union___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_union(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_inter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_inter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_HashMap_Raw_diff___redArg___lam__0(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_diff___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_diff___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_diff(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instUnionOfBEqOfHashable___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instUnionOfBEqOfHashable(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instInterOfBEqOfHashable___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instInterOfBEqOfHashable(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instSDiffOfBEqOfHashable___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instSDiffOfBEqOfHashable(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_HashMap_Raw_beq___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_beq___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_HashMap_Raw_beq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_beq___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instBEqOfHashable___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instBEqOfHashable(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_filterMap___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_filterMap(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_map___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_filter___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_filter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_toArray___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_toArray___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_HashMap_Raw_toArray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_HashMap_Raw_toArray___redArg___lam__0, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_HashMap_Raw_toArray___redArg___closed__0 = (const lean_object*)&l_Std_HashMap_Raw_toArray___redArg___closed__0_value;
static const lean_closure_object l_Std_HashMap_Raw_toArray___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*7, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_HashMap_Raw_toArray___redArg___lam__1, .m_arity = 9, .m_num_fixed = 7, .m_objs = {((lean_object*)&l_Std_HashMap_Raw_keys___redArg___closed__7_value),((lean_object*)&l_Std_HashMap_Raw_keys___redArg___closed__2_value),((lean_object*)&l_Std_HashMap_Raw_keys___redArg___closed__3_value),((lean_object*)&l_Std_HashMap_Raw_keys___redArg___closed__4_value),((lean_object*)&l_Std_HashMap_Raw_keys___redArg___closed__5_value),((lean_object*)&l_Std_HashMap_Raw_keys___redArg___closed__6_value),((lean_object*)&l_Std_HashMap_Raw_toArray___redArg___closed__0_value)} };
static const lean_object* l_Std_HashMap_Raw_toArray___redArg___closed__1 = (const lean_object*)&l_Std_HashMap_Raw_toArray___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_toArray___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_toArray(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_keysArray___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_keysArray___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_keysArray___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_HashMap_Raw_keysArray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_HashMap_Raw_keysArray___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_HashMap_Raw_keysArray___redArg___closed__0 = (const lean_object*)&l_Std_HashMap_Raw_keysArray___redArg___closed__0_value;
static const lean_closure_object l_Std_HashMap_Raw_keysArray___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*7, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_HashMap_Raw_keysArray___redArg___lam__1, .m_arity = 9, .m_num_fixed = 7, .m_objs = {((lean_object*)&l_Std_HashMap_Raw_keys___redArg___closed__7_value),((lean_object*)&l_Std_HashMap_Raw_keys___redArg___closed__2_value),((lean_object*)&l_Std_HashMap_Raw_keys___redArg___closed__3_value),((lean_object*)&l_Std_HashMap_Raw_keys___redArg___closed__4_value),((lean_object*)&l_Std_HashMap_Raw_keys___redArg___closed__5_value),((lean_object*)&l_Std_HashMap_Raw_keys___redArg___closed__6_value),((lean_object*)&l_Std_HashMap_Raw_keysArray___redArg___closed__0_value)} };
static const lean_object* l_Std_HashMap_Raw_keysArray___redArg___closed__1 = (const lean_object*)&l_Std_HashMap_Raw_keysArray___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_keysArray___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_keysArray(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_values___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_values___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_HashMap_Raw_values___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_HashMap_Raw_values___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_HashMap_Raw_values___redArg___closed__0 = (const lean_object*)&l_Std_HashMap_Raw_values___redArg___closed__0_value;
static const lean_closure_object l_Std_HashMap_Raw_values___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*7, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_HashMap_Raw_keys___redArg___lam__1___boxed, .m_arity = 9, .m_num_fixed = 7, .m_objs = {((lean_object*)&l_Std_HashMap_Raw_keys___redArg___closed__7_value),((lean_object*)&l_Std_HashMap_Raw_keys___redArg___closed__2_value),((lean_object*)&l_Std_HashMap_Raw_keys___redArg___closed__3_value),((lean_object*)&l_Std_HashMap_Raw_keys___redArg___closed__4_value),((lean_object*)&l_Std_HashMap_Raw_keys___redArg___closed__5_value),((lean_object*)&l_Std_HashMap_Raw_keys___redArg___closed__6_value),((lean_object*)&l_Std_HashMap_Raw_values___redArg___closed__0_value)} };
static const lean_object* l_Std_HashMap_Raw_values___redArg___closed__1 = (const lean_object*)&l_Std_HashMap_Raw_values___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_values___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_values(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_valuesArray___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_valuesArray___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_HashMap_Raw_valuesArray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_HashMap_Raw_valuesArray___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_HashMap_Raw_valuesArray___redArg___closed__0 = (const lean_object*)&l_Std_HashMap_Raw_valuesArray___redArg___closed__0_value;
static const lean_closure_object l_Std_HashMap_Raw_valuesArray___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*7, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_HashMap_Raw_keysArray___redArg___lam__1, .m_arity = 9, .m_num_fixed = 7, .m_objs = {((lean_object*)&l_Std_HashMap_Raw_keys___redArg___closed__7_value),((lean_object*)&l_Std_HashMap_Raw_keys___redArg___closed__2_value),((lean_object*)&l_Std_HashMap_Raw_keys___redArg___closed__3_value),((lean_object*)&l_Std_HashMap_Raw_keys___redArg___closed__4_value),((lean_object*)&l_Std_HashMap_Raw_keys___redArg___closed__5_value),((lean_object*)&l_Std_HashMap_Raw_keys___redArg___closed__6_value),((lean_object*)&l_Std_HashMap_Raw_valuesArray___redArg___closed__0_value)} };
static const lean_object* l_Std_HashMap_Raw_valuesArray___redArg___closed__1 = (const lean_object*)&l_Std_HashMap_Raw_valuesArray___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_valuesArray___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_valuesArray(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_insertMany___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_insertMany(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_insertManyIfNewUnit___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_insertManyIfNewUnit(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_unitOfArray___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_unitOfArray(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_Internal_numBuckets___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_Internal_numBuckets___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_Internal_numBuckets(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_Internal_numBuckets___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_HashMap_Raw_instRepr___redArg___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "Std.HashMap.Raw.ofList "};
static const lean_object* l_Std_HashMap_Raw_instRepr___redArg___lam__2___closed__0 = (const lean_object*)&l_Std_HashMap_Raw_instRepr___redArg___lam__2___closed__0_value;
static const lean_ctor_object l_Std_HashMap_Raw_instRepr___redArg___lam__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_HashMap_Raw_instRepr___redArg___lam__2___closed__0_value)}};
static const lean_object* l_Std_HashMap_Raw_instRepr___redArg___lam__2___closed__1 = (const lean_object*)&l_Std_HashMap_Raw_instRepr___redArg___lam__2___closed__1_value;
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instRepr___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instRepr___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instRepr___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instRepr(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_emptyWithCapacity___redArg(lean_object* v_capacity_1_){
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
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_emptyWithCapacity___redArg___boxed(lean_object* v_capacity_11_){
_start:
{
lean_object* v_res_12_; 
v_res_12_ = l_Std_HashMap_Raw_emptyWithCapacity___redArg(v_capacity_11_);
lean_dec(v_capacity_11_);
return v_res_12_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_emptyWithCapacity(lean_object* v_00_u03b1_13_, lean_object* v_00_u03b2_14_, lean_object* v_capacity_15_){
_start:
{
lean_object* v___x_16_; lean_object* v___x_17_; lean_object* v___x_18_; lean_object* v___x_19_; lean_object* v___x_20_; lean_object* v___x_21_; lean_object* v___x_22_; lean_object* v___x_23_; lean_object* v___x_24_; 
v___x_16_ = lean_unsigned_to_nat(0u);
v___x_17_ = lean_unsigned_to_nat(4u);
v___x_18_ = lean_nat_mul(v_capacity_15_, v___x_17_);
v___x_19_ = lean_unsigned_to_nat(3u);
v___x_20_ = lean_nat_div(v___x_18_, v___x_19_);
lean_dec(v___x_18_);
v___x_21_ = l_Nat_nextPowerOfTwo(v___x_20_);
lean_dec(v___x_20_);
v___x_22_ = lean_box(0);
v___x_23_ = lean_mk_array(v___x_21_, v___x_22_);
v___x_24_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_24_, 0, v___x_16_);
lean_ctor_set(v___x_24_, 1, v___x_23_);
return v___x_24_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_emptyWithCapacity___boxed(lean_object* v_00_u03b1_25_, lean_object* v_00_u03b2_26_, lean_object* v_capacity_27_){
_start:
{
lean_object* v_res_28_; 
v_res_28_ = l_Std_HashMap_Raw_emptyWithCapacity(v_00_u03b1_25_, v_00_u03b2_26_, v_capacity_27_);
lean_dec(v_capacity_27_);
return v_res_28_;
}
}
static lean_object* _init_l_Std_HashMap_Raw_instEmptyCollection___redArg___closed__0(void){
_start:
{
lean_object* v___x_29_; lean_object* v___x_30_; lean_object* v___x_31_; 
v___x_29_ = lean_box(0);
v___x_30_ = lean_unsigned_to_nat(16u);
v___x_31_ = lean_mk_array(v___x_30_, v___x_29_);
return v___x_31_;
}
}
static lean_object* _init_l_Std_HashMap_Raw_instEmptyCollection___redArg___closed__1(void){
_start:
{
lean_object* v___x_32_; lean_object* v___x_33_; lean_object* v___x_34_; 
v___x_32_ = lean_obj_once(&l_Std_HashMap_Raw_instEmptyCollection___redArg___closed__0, &l_Std_HashMap_Raw_instEmptyCollection___redArg___closed__0_once, _init_l_Std_HashMap_Raw_instEmptyCollection___redArg___closed__0);
v___x_33_ = lean_unsigned_to_nat(0u);
v___x_34_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_34_, 0, v___x_33_);
lean_ctor_set(v___x_34_, 1, v___x_32_);
return v___x_34_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instEmptyCollection___redArg(){
_start:
{
lean_object* v___x_36_; 
v___x_36_ = lean_obj_once(&l_Std_HashMap_Raw_instEmptyCollection___redArg___closed__1, &l_Std_HashMap_Raw_instEmptyCollection___redArg___closed__1_once, _init_l_Std_HashMap_Raw_instEmptyCollection___redArg___closed__1);
return v___x_36_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instEmptyCollection___redArg___boxed(lean_object* v___dummy_37_){
_start:
{
lean_object* v_res_38_; 
v_res_38_ = l_Std_HashMap_Raw_instEmptyCollection___redArg();
return v_res_38_;
}
}
static lean_object* _init_l_Std_HashMap_Raw_instEmptyCollection___closed__0(void){
_start:
{
lean_object* v___x_39_; 
v___x_39_ = l_Std_HashMap_Raw_instEmptyCollection___redArg();
return v___x_39_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instEmptyCollection(lean_object* v_00_u03b1_40_, lean_object* v_00_u03b2_41_){
_start:
{
lean_object* v___x_42_; 
v___x_42_ = lean_obj_once(&l_Std_HashMap_Raw_instEmptyCollection___closed__0, &l_Std_HashMap_Raw_instEmptyCollection___closed__0_once, _init_l_Std_HashMap_Raw_instEmptyCollection___closed__0);
return v___x_42_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instInhabited___redArg(){
_start:
{
lean_object* v___x_44_; 
v___x_44_ = lean_obj_once(&l_Std_HashMap_Raw_instEmptyCollection___redArg___closed__1, &l_Std_HashMap_Raw_instEmptyCollection___redArg___closed__1_once, _init_l_Std_HashMap_Raw_instEmptyCollection___redArg___closed__1);
return v___x_44_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instInhabited___redArg___boxed(lean_object* v___dummy_45_){
_start:
{
lean_object* v_res_46_; 
v_res_46_ = l_Std_HashMap_Raw_instInhabited___redArg();
return v_res_46_;
}
}
static lean_object* _init_l_Std_HashMap_Raw_instInhabited___closed__0(void){
_start:
{
lean_object* v___x_47_; 
v___x_47_ = l_Std_HashMap_Raw_instInhabited___redArg();
return v___x_47_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instInhabited(lean_object* v_00_u03b1_48_, lean_object* v_00_u03b2_49_){
_start:
{
lean_object* v___x_50_; 
v___x_50_ = lean_obj_once(&l_Std_HashMap_Raw_instInhabited___closed__0, &l_Std_HashMap_Raw_instInhabited___closed__0_once, _init_l_Std_HashMap_Raw_instInhabited___closed__0);
return v___x_50_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_markLinear___redArg(lean_object* v_m_51_){
_start:
{
lean_object* v_size_52_; lean_object* v_buckets_53_; lean_object* v___x_55_; uint8_t v_isShared_56_; uint8_t v_isSharedCheck_61_; 
v_size_52_ = lean_ctor_get(v_m_51_, 0);
v_buckets_53_ = lean_ctor_get(v_m_51_, 1);
v_isSharedCheck_61_ = !lean_is_exclusive(v_m_51_);
if (v_isSharedCheck_61_ == 0)
{
v___x_55_ = v_m_51_;
v_isShared_56_ = v_isSharedCheck_61_;
goto v_resetjp_54_;
}
else
{
lean_inc(v_buckets_53_);
lean_inc(v_size_52_);
lean_dec(v_m_51_);
v___x_55_ = lean_box(0);
v_isShared_56_ = v_isSharedCheck_61_;
goto v_resetjp_54_;
}
v_resetjp_54_:
{
lean_object* v___x_57_; lean_object* v___x_59_; 
v___x_57_ = lean_array_mark_linear(v_buckets_53_);
if (v_isShared_56_ == 0)
{
lean_ctor_set(v___x_55_, 1, v___x_57_);
v___x_59_ = v___x_55_;
goto v_reusejp_58_;
}
else
{
lean_object* v_reuseFailAlloc_60_; 
v_reuseFailAlloc_60_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_60_, 0, v_size_52_);
lean_ctor_set(v_reuseFailAlloc_60_, 1, v___x_57_);
v___x_59_ = v_reuseFailAlloc_60_;
goto v_reusejp_58_;
}
v_reusejp_58_:
{
return v___x_59_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_markLinear(lean_object* v_00_u03b1_62_, lean_object* v_00_u03b2_63_, lean_object* v_m_64_){
_start:
{
lean_object* v_size_65_; lean_object* v_buckets_66_; lean_object* v___x_68_; uint8_t v_isShared_69_; uint8_t v_isSharedCheck_74_; 
v_size_65_ = lean_ctor_get(v_m_64_, 0);
v_buckets_66_ = lean_ctor_get(v_m_64_, 1);
v_isSharedCheck_74_ = !lean_is_exclusive(v_m_64_);
if (v_isSharedCheck_74_ == 0)
{
v___x_68_ = v_m_64_;
v_isShared_69_ = v_isSharedCheck_74_;
goto v_resetjp_67_;
}
else
{
lean_inc(v_buckets_66_);
lean_inc(v_size_65_);
lean_dec(v_m_64_);
v___x_68_ = lean_box(0);
v_isShared_69_ = v_isSharedCheck_74_;
goto v_resetjp_67_;
}
v_resetjp_67_:
{
lean_object* v___x_70_; lean_object* v___x_72_; 
v___x_70_ = lean_array_mark_linear(v_buckets_66_);
if (v_isShared_69_ == 0)
{
lean_ctor_set(v___x_68_, 1, v___x_70_);
v___x_72_ = v___x_68_;
goto v_reusejp_71_;
}
else
{
lean_object* v_reuseFailAlloc_73_; 
v_reuseFailAlloc_73_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_73_, 0, v_size_65_);
lean_ctor_set(v_reuseFailAlloc_73_, 1, v___x_70_);
v___x_72_ = v_reuseFailAlloc_73_;
goto v_reusejp_71_;
}
v_reusejp_71_:
{
return v___x_72_;
}
}
}
}
static lean_object* _init_l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1___closed__6(void){
_start:
{
lean_object* v___x_115_; lean_object* v___x_116_; 
v___x_115_ = ((lean_object*)(l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1___closed__5));
v___x_116_ = l_String_toRawSubstring_x27(v___x_115_);
return v___x_116_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1(lean_object* v_x_138_, lean_object* v_a_139_, lean_object* v_a_140_){
_start:
{
lean_object* v___x_141_; uint8_t v___x_142_; 
v___x_141_ = ((lean_object*)(l_Std_HashMap_Raw_term___x7em___00__closed__4));
lean_inc(v_x_138_);
v___x_142_ = l_Lean_Syntax_isOfKind(v_x_138_, v___x_141_);
if (v___x_142_ == 0)
{
lean_object* v___x_143_; lean_object* v___x_144_; 
lean_dec(v_x_138_);
v___x_143_ = lean_box(1);
v___x_144_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_144_, 0, v___x_143_);
lean_ctor_set(v___x_144_, 1, v_a_140_);
return v___x_144_;
}
else
{
lean_object* v_quotContext_145_; lean_object* v_currMacroScope_146_; lean_object* v_ref_147_; lean_object* v___x_148_; lean_object* v___x_149_; lean_object* v___x_150_; lean_object* v___x_151_; uint8_t v___x_152_; lean_object* v___x_153_; lean_object* v___x_154_; lean_object* v___x_155_; lean_object* v___x_156_; lean_object* v___x_157_; lean_object* v___x_158_; lean_object* v___x_159_; lean_object* v___x_160_; lean_object* v___x_161_; lean_object* v___x_162_; lean_object* v___x_163_; 
v_quotContext_145_ = lean_ctor_get(v_a_139_, 1);
v_currMacroScope_146_ = lean_ctor_get(v_a_139_, 2);
v_ref_147_ = lean_ctor_get(v_a_139_, 5);
v___x_148_ = lean_unsigned_to_nat(0u);
v___x_149_ = l_Lean_Syntax_getArg(v_x_138_, v___x_148_);
v___x_150_ = lean_unsigned_to_nat(2u);
v___x_151_ = l_Lean_Syntax_getArg(v_x_138_, v___x_150_);
lean_dec(v_x_138_);
v___x_152_ = 0;
v___x_153_ = l_Lean_SourceInfo_fromRef(v_ref_147_, v___x_152_);
v___x_154_ = ((lean_object*)(l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1___closed__4));
v___x_155_ = lean_obj_once(&l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1___closed__6, &l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1___closed__6_once, _init_l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1___closed__6);
v___x_156_ = ((lean_object*)(l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1___closed__7));
lean_inc(v_currMacroScope_146_);
lean_inc(v_quotContext_145_);
v___x_157_ = l_Lean_addMacroScope(v_quotContext_145_, v___x_156_, v_currMacroScope_146_);
v___x_158_ = ((lean_object*)(l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1___closed__12));
lean_inc_n(v___x_153_, 2);
v___x_159_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_159_, 0, v___x_153_);
lean_ctor_set(v___x_159_, 1, v___x_155_);
lean_ctor_set(v___x_159_, 2, v___x_157_);
lean_ctor_set(v___x_159_, 3, v___x_158_);
v___x_160_ = ((lean_object*)(l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1___closed__14));
v___x_161_ = l_Lean_Syntax_node2(v___x_153_, v___x_160_, v___x_149_, v___x_151_);
v___x_162_ = l_Lean_Syntax_node2(v___x_153_, v___x_154_, v___x_159_, v___x_161_);
v___x_163_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_163_, 0, v___x_162_);
lean_ctor_set(v___x_163_, 1, v_a_140_);
return v___x_163_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1___boxed(lean_object* v_x_164_, lean_object* v_a_165_, lean_object* v_a_166_){
_start:
{
lean_object* v_res_167_; 
v_res_167_ = l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1(v_x_164_, v_a_165_, v_a_166_);
lean_dec_ref(v_a_165_);
return v_res_167_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______unexpand__Std__HashMap__Raw__Equiv__1(lean_object* v_x_171_, lean_object* v_a_172_, lean_object* v_a_173_){
_start:
{
lean_object* v___x_174_; uint8_t v___x_175_; 
v___x_174_ = ((lean_object*)(l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______macroRules__Std__HashMap__Raw__term___x7em____1___closed__4));
lean_inc(v_x_171_);
v___x_175_ = l_Lean_Syntax_isOfKind(v_x_171_, v___x_174_);
if (v___x_175_ == 0)
{
lean_object* v___x_176_; lean_object* v___x_177_; 
lean_dec(v_x_171_);
v___x_176_ = lean_box(0);
v___x_177_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_177_, 0, v___x_176_);
lean_ctor_set(v___x_177_, 1, v_a_173_);
return v___x_177_;
}
else
{
lean_object* v___x_178_; lean_object* v___x_179_; lean_object* v___x_180_; uint8_t v___x_181_; 
v___x_178_ = lean_unsigned_to_nat(0u);
v___x_179_ = l_Lean_Syntax_getArg(v_x_171_, v___x_178_);
v___x_180_ = ((lean_object*)(l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______unexpand__Std__HashMap__Raw__Equiv__1___closed__1));
lean_inc(v___x_179_);
v___x_181_ = l_Lean_Syntax_isOfKind(v___x_179_, v___x_180_);
if (v___x_181_ == 0)
{
lean_object* v___x_182_; lean_object* v___x_183_; 
lean_dec(v___x_179_);
lean_dec(v_x_171_);
v___x_182_ = lean_box(0);
v___x_183_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_183_, 0, v___x_182_);
lean_ctor_set(v___x_183_, 1, v_a_173_);
return v___x_183_;
}
else
{
lean_object* v___x_184_; lean_object* v___x_185_; lean_object* v___x_186_; uint8_t v___x_187_; 
v___x_184_ = lean_unsigned_to_nat(1u);
v___x_185_ = l_Lean_Syntax_getArg(v_x_171_, v___x_184_);
lean_dec(v_x_171_);
v___x_186_ = lean_unsigned_to_nat(2u);
lean_inc(v___x_185_);
v___x_187_ = l_Lean_Syntax_matchesNull(v___x_185_, v___x_186_);
if (v___x_187_ == 0)
{
lean_object* v___x_188_; lean_object* v___x_189_; 
lean_dec(v___x_185_);
lean_dec(v___x_179_);
v___x_188_ = lean_box(0);
v___x_189_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_189_, 0, v___x_188_);
lean_ctor_set(v___x_189_, 1, v_a_173_);
return v___x_189_;
}
else
{
lean_object* v___x_190_; lean_object* v___x_191_; lean_object* v_ref_192_; uint8_t v___x_193_; lean_object* v___x_194_; lean_object* v___x_195_; lean_object* v___x_196_; lean_object* v___x_197_; lean_object* v___x_198_; lean_object* v___x_199_; 
v___x_190_ = l_Lean_Syntax_getArg(v___x_185_, v___x_178_);
v___x_191_ = l_Lean_Syntax_getArg(v___x_185_, v___x_184_);
lean_dec(v___x_185_);
v_ref_192_ = l_Lean_replaceRef(v___x_179_, v_a_172_);
lean_dec(v___x_179_);
v___x_193_ = 0;
v___x_194_ = l_Lean_SourceInfo_fromRef(v_ref_192_, v___x_193_);
lean_dec(v_ref_192_);
v___x_195_ = ((lean_object*)(l_Std_HashMap_Raw_term___x7em___00__closed__4));
v___x_196_ = ((lean_object*)(l_Std_HashMap_Raw_term___x7em___00__closed__7));
lean_inc(v___x_194_);
v___x_197_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_197_, 0, v___x_194_);
lean_ctor_set(v___x_197_, 1, v___x_196_);
v___x_198_ = l_Lean_Syntax_node3(v___x_194_, v___x_195_, v___x_190_, v___x_197_, v___x_191_);
v___x_199_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_199_, 0, v___x_198_);
lean_ctor_set(v___x_199_, 1, v_a_173_);
return v___x_199_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______unexpand__Std__HashMap__Raw__Equiv__1___boxed(lean_object* v_x_200_, lean_object* v_a_201_, lean_object* v_a_202_){
_start:
{
lean_object* v_res_203_; 
v_res_203_ = l_Std_HashMap_Raw___aux__Std__Data__HashMap__Raw______unexpand__Std__HashMap__Raw__Equiv__1(v_x_200_, v_a_201_, v_a_202_);
lean_dec(v_a_201_);
return v_res_203_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_insert___redArg(lean_object* v_beq_204_, lean_object* v_inst_205_, lean_object* v_m_206_, lean_object* v_a_207_, lean_object* v_b_208_){
_start:
{
lean_object* v_buckets_209_; lean_object* v___x_210_; lean_object* v___x_211_; uint8_t v___x_212_; 
v_buckets_209_ = lean_ctor_get(v_m_206_, 1);
v___x_210_ = lean_unsigned_to_nat(0u);
v___x_211_ = lean_array_get_size(v_buckets_209_);
v___x_212_ = lean_nat_dec_lt(v___x_210_, v___x_211_);
if (v___x_212_ == 0)
{
lean_dec(v_b_208_);
lean_dec(v_a_207_);
lean_dec_ref(v_inst_205_);
lean_dec_ref(v_beq_204_);
return v_m_206_;
}
else
{
lean_object* v___x_213_; 
v___x_213_ = l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(v_beq_204_, v_inst_205_, v_m_206_, v_a_207_, v_b_208_);
return v___x_213_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_insert(lean_object* v_00_u03b1_214_, lean_object* v_00_u03b2_215_, lean_object* v_beq_216_, lean_object* v_inst_217_, lean_object* v_m_218_, lean_object* v_a_219_, lean_object* v_b_220_){
_start:
{
lean_object* v_buckets_221_; lean_object* v___x_222_; lean_object* v___x_223_; uint8_t v___x_224_; 
v_buckets_221_ = lean_ctor_get(v_m_218_, 1);
v___x_222_ = lean_unsigned_to_nat(0u);
v___x_223_ = lean_array_get_size(v_buckets_221_);
v___x_224_ = lean_nat_dec_lt(v___x_222_, v___x_223_);
if (v___x_224_ == 0)
{
lean_dec(v_b_220_);
lean_dec(v_a_219_);
lean_dec_ref(v_inst_217_);
lean_dec_ref(v_beq_216_);
return v_m_218_;
}
else
{
lean_object* v___x_225_; 
v___x_225_ = l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(v_beq_216_, v_inst_217_, v_m_218_, v_a_219_, v_b_220_);
return v___x_225_;
}
}
}
static lean_object* _init_l_Std_HashMap_Raw_instSingletonProdOfBEqOfHashable___redArg___lam__0___closed__0(void){
_start:
{
lean_object* v___x_226_; lean_object* v___x_227_; 
v___x_226_ = lean_obj_once(&l_Std_HashMap_Raw_instEmptyCollection___redArg___closed__0, &l_Std_HashMap_Raw_instEmptyCollection___redArg___closed__0_once, _init_l_Std_HashMap_Raw_instEmptyCollection___redArg___closed__0);
v___x_227_ = lean_array_get_size(v___x_226_);
return v___x_227_;
}
}
static uint8_t _init_l_Std_HashMap_Raw_instSingletonProdOfBEqOfHashable___redArg___lam__0___closed__1(void){
_start:
{
lean_object* v___x_228_; lean_object* v___x_229_; uint8_t v___x_230_; 
v___x_228_ = lean_obj_once(&l_Std_HashMap_Raw_instSingletonProdOfBEqOfHashable___redArg___lam__0___closed__0, &l_Std_HashMap_Raw_instSingletonProdOfBEqOfHashable___redArg___lam__0___closed__0_once, _init_l_Std_HashMap_Raw_instSingletonProdOfBEqOfHashable___redArg___lam__0___closed__0);
v___x_229_ = lean_unsigned_to_nat(0u);
v___x_230_ = lean_nat_dec_lt(v___x_229_, v___x_228_);
return v___x_230_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instSingletonProdOfBEqOfHashable___redArg___lam__0(lean_object* v_inst_231_, lean_object* v_inst_232_, lean_object* v_x_233_){
_start:
{
lean_object* v_fst_234_; lean_object* v_snd_235_; lean_object* v___x_236_; uint8_t v___x_237_; 
v_fst_234_ = lean_ctor_get(v_x_233_, 0);
lean_inc(v_fst_234_);
v_snd_235_ = lean_ctor_get(v_x_233_, 1);
lean_inc(v_snd_235_);
lean_dec_ref(v_x_233_);
v___x_236_ = lean_obj_once(&l_Std_HashMap_Raw_instEmptyCollection___redArg___closed__1, &l_Std_HashMap_Raw_instEmptyCollection___redArg___closed__1_once, _init_l_Std_HashMap_Raw_instEmptyCollection___redArg___closed__1);
v___x_237_ = lean_uint8_once(&l_Std_HashMap_Raw_instSingletonProdOfBEqOfHashable___redArg___lam__0___closed__1, &l_Std_HashMap_Raw_instSingletonProdOfBEqOfHashable___redArg___lam__0___closed__1_once, _init_l_Std_HashMap_Raw_instSingletonProdOfBEqOfHashable___redArg___lam__0___closed__1);
if (v___x_237_ == 0)
{
lean_dec(v_snd_235_);
lean_dec(v_fst_234_);
lean_dec_ref(v_inst_232_);
lean_dec_ref(v_inst_231_);
return v___x_236_;
}
else
{
lean_object* v___x_238_; 
v___x_238_ = l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(v_inst_231_, v_inst_232_, v___x_236_, v_fst_234_, v_snd_235_);
return v___x_238_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instSingletonProdOfBEqOfHashable___redArg(lean_object* v_inst_239_, lean_object* v_inst_240_){
_start:
{
lean_object* v___f_241_; 
v___f_241_ = lean_alloc_closure((void*)(l_Std_HashMap_Raw_instSingletonProdOfBEqOfHashable___redArg___lam__0), 3, 2);
lean_closure_set(v___f_241_, 0, v_inst_239_);
lean_closure_set(v___f_241_, 1, v_inst_240_);
return v___f_241_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instSingletonProdOfBEqOfHashable(lean_object* v_00_u03b1_242_, lean_object* v_00_u03b2_243_, lean_object* v_inst_244_, lean_object* v_inst_245_){
_start:
{
lean_object* v___f_246_; 
v___f_246_ = lean_alloc_closure((void*)(l_Std_HashMap_Raw_instSingletonProdOfBEqOfHashable___redArg___lam__0), 3, 2);
lean_closure_set(v___f_246_, 0, v_inst_244_);
lean_closure_set(v___f_246_, 1, v_inst_245_);
return v___f_246_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instInsertProdOfBEqOfHashable___redArg___lam__0(lean_object* v_inst_247_, lean_object* v_inst_248_, lean_object* v_x_249_, lean_object* v_s_250_){
_start:
{
lean_object* v_fst_251_; lean_object* v_snd_252_; lean_object* v_buckets_253_; lean_object* v___x_254_; lean_object* v___x_255_; uint8_t v___x_256_; 
v_fst_251_ = lean_ctor_get(v_x_249_, 0);
lean_inc(v_fst_251_);
v_snd_252_ = lean_ctor_get(v_x_249_, 1);
lean_inc(v_snd_252_);
lean_dec_ref(v_x_249_);
v_buckets_253_ = lean_ctor_get(v_s_250_, 1);
v___x_254_ = lean_unsigned_to_nat(0u);
v___x_255_ = lean_array_get_size(v_buckets_253_);
v___x_256_ = lean_nat_dec_lt(v___x_254_, v___x_255_);
if (v___x_256_ == 0)
{
lean_dec(v_snd_252_);
lean_dec(v_fst_251_);
lean_dec_ref(v_inst_248_);
lean_dec_ref(v_inst_247_);
return v_s_250_;
}
else
{
lean_object* v___x_257_; 
v___x_257_ = l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(v_inst_247_, v_inst_248_, v_s_250_, v_fst_251_, v_snd_252_);
return v___x_257_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instInsertProdOfBEqOfHashable___redArg(lean_object* v_inst_258_, lean_object* v_inst_259_){
_start:
{
lean_object* v___f_260_; 
v___f_260_ = lean_alloc_closure((void*)(l_Std_HashMap_Raw_instInsertProdOfBEqOfHashable___redArg___lam__0), 4, 2);
lean_closure_set(v___f_260_, 0, v_inst_258_);
lean_closure_set(v___f_260_, 1, v_inst_259_);
return v___f_260_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instInsertProdOfBEqOfHashable(lean_object* v_00_u03b1_261_, lean_object* v_00_u03b2_262_, lean_object* v_inst_263_, lean_object* v_inst_264_){
_start:
{
lean_object* v___f_265_; 
v___f_265_ = lean_alloc_closure((void*)(l_Std_HashMap_Raw_instInsertProdOfBEqOfHashable___redArg___lam__0), 4, 2);
lean_closure_set(v___f_265_, 0, v_inst_263_);
lean_closure_set(v___f_265_, 1, v_inst_264_);
return v___f_265_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_insertIfNew___redArg(lean_object* v_inst_266_, lean_object* v_inst_267_, lean_object* v_m_268_, lean_object* v_a_269_, lean_object* v_b_270_){
_start:
{
lean_object* v_buckets_271_; lean_object* v___x_272_; lean_object* v___x_273_; uint8_t v___x_274_; 
v_buckets_271_ = lean_ctor_get(v_m_268_, 1);
v___x_272_ = lean_unsigned_to_nat(0u);
v___x_273_ = lean_array_get_size(v_buckets_271_);
v___x_274_ = lean_nat_dec_lt(v___x_272_, v___x_273_);
if (v___x_274_ == 0)
{
lean_dec(v_b_270_);
lean_dec(v_a_269_);
lean_dec_ref(v_inst_267_);
lean_dec_ref(v_inst_266_);
return v_m_268_;
}
else
{
lean_object* v___x_275_; 
v___x_275_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___redArg(v_inst_266_, v_inst_267_, v_m_268_, v_a_269_, v_b_270_);
return v___x_275_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_insertIfNew(lean_object* v_00_u03b1_276_, lean_object* v_00_u03b2_277_, lean_object* v_inst_278_, lean_object* v_inst_279_, lean_object* v_m_280_, lean_object* v_a_281_, lean_object* v_b_282_){
_start:
{
lean_object* v_buckets_283_; lean_object* v___x_284_; lean_object* v___x_285_; uint8_t v___x_286_; 
v_buckets_283_ = lean_ctor_get(v_m_280_, 1);
v___x_284_ = lean_unsigned_to_nat(0u);
v___x_285_ = lean_array_get_size(v_buckets_283_);
v___x_286_ = lean_nat_dec_lt(v___x_284_, v___x_285_);
if (v___x_286_ == 0)
{
lean_dec(v_b_282_);
lean_dec(v_a_281_);
lean_dec_ref(v_inst_279_);
lean_dec_ref(v_inst_278_);
return v_m_280_;
}
else
{
lean_object* v___x_287_; 
v___x_287_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___redArg(v_inst_278_, v_inst_279_, v_m_280_, v_a_281_, v_b_282_);
return v___x_287_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_containsThenInsert___redArg(lean_object* v_inst_288_, lean_object* v_inst_289_, lean_object* v_m_290_, lean_object* v_a_291_, lean_object* v_b_292_){
_start:
{
lean_object* v_size_293_; lean_object* v_buckets_294_; lean_object* v___x_295_; lean_object* v___x_296_; uint8_t v___x_297_; 
v_size_293_ = lean_ctor_get(v_m_290_, 0);
v_buckets_294_ = lean_ctor_get(v_m_290_, 1);
v___x_295_ = lean_unsigned_to_nat(0u);
v___x_296_ = lean_array_get_size(v_buckets_294_);
v___x_297_ = lean_nat_dec_lt(v___x_295_, v___x_296_);
if (v___x_297_ == 0)
{
lean_object* v___x_298_; lean_object* v___x_299_; 
lean_dec(v_b_292_);
lean_dec(v_a_291_);
lean_dec_ref(v_inst_289_);
lean_dec_ref(v_inst_288_);
v___x_298_ = lean_box(v___x_297_);
v___x_299_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_299_, 0, v___x_298_);
lean_ctor_set(v___x_299_, 1, v_m_290_);
return v___x_299_;
}
else
{
lean_object* v___x_301_; uint8_t v_isShared_302_; uint8_t v_isSharedCheck_349_; 
lean_inc_ref(v_buckets_294_);
lean_inc(v_size_293_);
v_isSharedCheck_349_ = !lean_is_exclusive(v_m_290_);
if (v_isSharedCheck_349_ == 0)
{
lean_object* v_unused_350_; lean_object* v_unused_351_; 
v_unused_350_ = lean_ctor_get(v_m_290_, 1);
lean_dec(v_unused_350_);
v_unused_351_ = lean_ctor_get(v_m_290_, 0);
lean_dec(v_unused_351_);
v___x_301_ = v_m_290_;
v_isShared_302_ = v_isSharedCheck_349_;
goto v_resetjp_300_;
}
else
{
lean_dec(v_m_290_);
v___x_301_ = lean_box(0);
v_isShared_302_ = v_isSharedCheck_349_;
goto v_resetjp_300_;
}
v_resetjp_300_:
{
lean_object* v___x_303_; uint64_t v___x_304_; uint64_t v___x_305_; uint64_t v___x_306_; uint64_t v___x_307_; uint64_t v_fold_308_; uint64_t v___x_309_; uint64_t v___x_310_; uint64_t v___x_311_; size_t v___x_312_; size_t v___x_313_; size_t v___x_314_; size_t v___x_315_; size_t v___x_316_; lean_object* v_bkt_317_; uint8_t v___x_318_; 
lean_inc_ref(v_inst_289_);
lean_inc_n(v_a_291_, 2);
v___x_303_ = lean_apply_1(v_inst_289_, v_a_291_);
v___x_304_ = 32ULL;
v___x_305_ = lean_unbox_uint64(v___x_303_);
v___x_306_ = lean_uint64_shift_right(v___x_305_, v___x_304_);
v___x_307_ = lean_unbox_uint64(v___x_303_);
lean_dec_ref(v___x_303_);
v_fold_308_ = lean_uint64_xor(v___x_307_, v___x_306_);
v___x_309_ = 16ULL;
v___x_310_ = lean_uint64_shift_right(v_fold_308_, v___x_309_);
v___x_311_ = lean_uint64_xor(v_fold_308_, v___x_310_);
v___x_312_ = lean_uint64_to_usize(v___x_311_);
v___x_313_ = lean_usize_of_nat(v___x_296_);
v___x_314_ = ((size_t)1ULL);
v___x_315_ = lean_usize_sub(v___x_313_, v___x_314_);
v___x_316_ = lean_usize_land(v___x_312_, v___x_315_);
v_bkt_317_ = lean_array_uget_borrowed(v_buckets_294_, v___x_316_);
lean_inc(v_bkt_317_);
lean_inc_ref(v_inst_288_);
v___x_318_ = l_Std_DHashMap_Internal_AssocList_contains___redArg(v_inst_288_, v_a_291_, v_bkt_317_);
if (v___x_318_ == 0)
{
lean_object* v___x_319_; lean_object* v_size_x27_320_; lean_object* v___x_321_; lean_object* v_buckets_x27_322_; lean_object* v___x_323_; lean_object* v___x_324_; lean_object* v___x_325_; lean_object* v___x_326_; lean_object* v___x_327_; uint8_t v___x_328_; 
lean_dec_ref(v_inst_288_);
v___x_319_ = lean_unsigned_to_nat(1u);
v_size_x27_320_ = lean_nat_add(v_size_293_, v___x_319_);
lean_dec(v_size_293_);
lean_inc(v_bkt_317_);
v___x_321_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_321_, 0, v_a_291_);
lean_ctor_set(v___x_321_, 1, v_b_292_);
lean_ctor_set(v___x_321_, 2, v_bkt_317_);
v_buckets_x27_322_ = lean_array_uset(v_buckets_294_, v___x_316_, v___x_321_);
v___x_323_ = lean_unsigned_to_nat(4u);
v___x_324_ = lean_nat_mul(v_size_x27_320_, v___x_323_);
v___x_325_ = lean_unsigned_to_nat(3u);
v___x_326_ = lean_nat_div(v___x_324_, v___x_325_);
lean_dec(v___x_324_);
v___x_327_ = lean_array_get_size(v_buckets_x27_322_);
v___x_328_ = lean_nat_dec_le(v___x_326_, v___x_327_);
lean_dec(v___x_326_);
if (v___x_328_ == 0)
{
lean_object* v_val_329_; lean_object* v___x_331_; 
v_val_329_ = l_Std_DHashMap_Internal_Raw_u2080_expand___redArg(v_inst_289_, v_buckets_x27_322_);
if (v_isShared_302_ == 0)
{
lean_ctor_set(v___x_301_, 1, v_val_329_);
lean_ctor_set(v___x_301_, 0, v_size_x27_320_);
v___x_331_ = v___x_301_;
goto v_reusejp_330_;
}
else
{
lean_object* v_reuseFailAlloc_334_; 
v_reuseFailAlloc_334_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_334_, 0, v_size_x27_320_);
lean_ctor_set(v_reuseFailAlloc_334_, 1, v_val_329_);
v___x_331_ = v_reuseFailAlloc_334_;
goto v_reusejp_330_;
}
v_reusejp_330_:
{
lean_object* v___x_332_; lean_object* v___x_333_; 
v___x_332_ = lean_box(v___x_318_);
v___x_333_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_333_, 0, v___x_332_);
lean_ctor_set(v___x_333_, 1, v___x_331_);
return v___x_333_;
}
}
else
{
lean_object* v___x_336_; 
lean_dec_ref(v_inst_289_);
if (v_isShared_302_ == 0)
{
lean_ctor_set(v___x_301_, 1, v_buckets_x27_322_);
lean_ctor_set(v___x_301_, 0, v_size_x27_320_);
v___x_336_ = v___x_301_;
goto v_reusejp_335_;
}
else
{
lean_object* v_reuseFailAlloc_339_; 
v_reuseFailAlloc_339_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_339_, 0, v_size_x27_320_);
lean_ctor_set(v_reuseFailAlloc_339_, 1, v_buckets_x27_322_);
v___x_336_ = v_reuseFailAlloc_339_;
goto v_reusejp_335_;
}
v_reusejp_335_:
{
lean_object* v___x_337_; lean_object* v___x_338_; 
v___x_337_ = lean_box(v___x_318_);
v___x_338_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_338_, 0, v___x_337_);
lean_ctor_set(v___x_338_, 1, v___x_336_);
return v___x_338_;
}
}
}
else
{
lean_object* v___x_340_; lean_object* v_buckets_x27_341_; lean_object* v___x_342_; lean_object* v___x_343_; lean_object* v___x_345_; 
lean_inc(v_bkt_317_);
lean_dec_ref(v_inst_289_);
v___x_340_ = lean_box(0);
v_buckets_x27_341_ = lean_array_uset(v_buckets_294_, v___x_316_, v___x_340_);
v___x_342_ = l_Std_DHashMap_Internal_AssocList_replace___redArg(v_inst_288_, v_a_291_, v_b_292_, v_bkt_317_);
v___x_343_ = lean_array_uset(v_buckets_x27_341_, v___x_316_, v___x_342_);
if (v_isShared_302_ == 0)
{
lean_ctor_set(v___x_301_, 1, v___x_343_);
v___x_345_ = v___x_301_;
goto v_reusejp_344_;
}
else
{
lean_object* v_reuseFailAlloc_348_; 
v_reuseFailAlloc_348_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_348_, 0, v_size_293_);
lean_ctor_set(v_reuseFailAlloc_348_, 1, v___x_343_);
v___x_345_ = v_reuseFailAlloc_348_;
goto v_reusejp_344_;
}
v_reusejp_344_:
{
lean_object* v___x_346_; lean_object* v___x_347_; 
v___x_346_ = lean_box(v___x_318_);
v___x_347_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_347_, 0, v___x_346_);
lean_ctor_set(v___x_347_, 1, v___x_345_);
return v___x_347_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_containsThenInsert(lean_object* v_00_u03b1_352_, lean_object* v_00_u03b2_353_, lean_object* v_inst_354_, lean_object* v_inst_355_, lean_object* v_m_356_, lean_object* v_a_357_, lean_object* v_b_358_){
_start:
{
lean_object* v_size_359_; lean_object* v_buckets_360_; lean_object* v___x_361_; lean_object* v___x_362_; uint8_t v___x_363_; 
v_size_359_ = lean_ctor_get(v_m_356_, 0);
v_buckets_360_ = lean_ctor_get(v_m_356_, 1);
v___x_361_ = lean_unsigned_to_nat(0u);
v___x_362_ = lean_array_get_size(v_buckets_360_);
v___x_363_ = lean_nat_dec_lt(v___x_361_, v___x_362_);
if (v___x_363_ == 0)
{
lean_object* v___x_364_; lean_object* v___x_365_; 
lean_dec(v_b_358_);
lean_dec(v_a_357_);
lean_dec_ref(v_inst_355_);
lean_dec_ref(v_inst_354_);
v___x_364_ = lean_box(v___x_363_);
v___x_365_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_365_, 0, v___x_364_);
lean_ctor_set(v___x_365_, 1, v_m_356_);
return v___x_365_;
}
else
{
lean_object* v___x_367_; uint8_t v_isShared_368_; uint8_t v_isSharedCheck_415_; 
lean_inc_ref(v_buckets_360_);
lean_inc(v_size_359_);
v_isSharedCheck_415_ = !lean_is_exclusive(v_m_356_);
if (v_isSharedCheck_415_ == 0)
{
lean_object* v_unused_416_; lean_object* v_unused_417_; 
v_unused_416_ = lean_ctor_get(v_m_356_, 1);
lean_dec(v_unused_416_);
v_unused_417_ = lean_ctor_get(v_m_356_, 0);
lean_dec(v_unused_417_);
v___x_367_ = v_m_356_;
v_isShared_368_ = v_isSharedCheck_415_;
goto v_resetjp_366_;
}
else
{
lean_dec(v_m_356_);
v___x_367_ = lean_box(0);
v_isShared_368_ = v_isSharedCheck_415_;
goto v_resetjp_366_;
}
v_resetjp_366_:
{
lean_object* v___x_369_; uint64_t v___x_370_; uint64_t v___x_371_; uint64_t v___x_372_; uint64_t v___x_373_; uint64_t v_fold_374_; uint64_t v___x_375_; uint64_t v___x_376_; uint64_t v___x_377_; size_t v___x_378_; size_t v___x_379_; size_t v___x_380_; size_t v___x_381_; size_t v___x_382_; lean_object* v_bkt_383_; uint8_t v___x_384_; 
lean_inc_ref(v_inst_355_);
lean_inc_n(v_a_357_, 2);
v___x_369_ = lean_apply_1(v_inst_355_, v_a_357_);
v___x_370_ = 32ULL;
v___x_371_ = lean_unbox_uint64(v___x_369_);
v___x_372_ = lean_uint64_shift_right(v___x_371_, v___x_370_);
v___x_373_ = lean_unbox_uint64(v___x_369_);
lean_dec_ref(v___x_369_);
v_fold_374_ = lean_uint64_xor(v___x_373_, v___x_372_);
v___x_375_ = 16ULL;
v___x_376_ = lean_uint64_shift_right(v_fold_374_, v___x_375_);
v___x_377_ = lean_uint64_xor(v_fold_374_, v___x_376_);
v___x_378_ = lean_uint64_to_usize(v___x_377_);
v___x_379_ = lean_usize_of_nat(v___x_362_);
v___x_380_ = ((size_t)1ULL);
v___x_381_ = lean_usize_sub(v___x_379_, v___x_380_);
v___x_382_ = lean_usize_land(v___x_378_, v___x_381_);
v_bkt_383_ = lean_array_uget_borrowed(v_buckets_360_, v___x_382_);
lean_inc(v_bkt_383_);
lean_inc_ref(v_inst_354_);
v___x_384_ = l_Std_DHashMap_Internal_AssocList_contains___redArg(v_inst_354_, v_a_357_, v_bkt_383_);
if (v___x_384_ == 0)
{
lean_object* v___x_385_; lean_object* v_size_x27_386_; lean_object* v___x_387_; lean_object* v_buckets_x27_388_; lean_object* v___x_389_; lean_object* v___x_390_; lean_object* v___x_391_; lean_object* v___x_392_; lean_object* v___x_393_; uint8_t v___x_394_; 
lean_dec_ref(v_inst_354_);
v___x_385_ = lean_unsigned_to_nat(1u);
v_size_x27_386_ = lean_nat_add(v_size_359_, v___x_385_);
lean_dec(v_size_359_);
lean_inc(v_bkt_383_);
v___x_387_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_387_, 0, v_a_357_);
lean_ctor_set(v___x_387_, 1, v_b_358_);
lean_ctor_set(v___x_387_, 2, v_bkt_383_);
v_buckets_x27_388_ = lean_array_uset(v_buckets_360_, v___x_382_, v___x_387_);
v___x_389_ = lean_unsigned_to_nat(4u);
v___x_390_ = lean_nat_mul(v_size_x27_386_, v___x_389_);
v___x_391_ = lean_unsigned_to_nat(3u);
v___x_392_ = lean_nat_div(v___x_390_, v___x_391_);
lean_dec(v___x_390_);
v___x_393_ = lean_array_get_size(v_buckets_x27_388_);
v___x_394_ = lean_nat_dec_le(v___x_392_, v___x_393_);
lean_dec(v___x_392_);
if (v___x_394_ == 0)
{
lean_object* v_val_395_; lean_object* v___x_397_; 
v_val_395_ = l_Std_DHashMap_Internal_Raw_u2080_expand___redArg(v_inst_355_, v_buckets_x27_388_);
if (v_isShared_368_ == 0)
{
lean_ctor_set(v___x_367_, 1, v_val_395_);
lean_ctor_set(v___x_367_, 0, v_size_x27_386_);
v___x_397_ = v___x_367_;
goto v_reusejp_396_;
}
else
{
lean_object* v_reuseFailAlloc_400_; 
v_reuseFailAlloc_400_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_400_, 0, v_size_x27_386_);
lean_ctor_set(v_reuseFailAlloc_400_, 1, v_val_395_);
v___x_397_ = v_reuseFailAlloc_400_;
goto v_reusejp_396_;
}
v_reusejp_396_:
{
lean_object* v___x_398_; lean_object* v___x_399_; 
v___x_398_ = lean_box(v___x_384_);
v___x_399_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_399_, 0, v___x_398_);
lean_ctor_set(v___x_399_, 1, v___x_397_);
return v___x_399_;
}
}
else
{
lean_object* v___x_402_; 
lean_dec_ref(v_inst_355_);
if (v_isShared_368_ == 0)
{
lean_ctor_set(v___x_367_, 1, v_buckets_x27_388_);
lean_ctor_set(v___x_367_, 0, v_size_x27_386_);
v___x_402_ = v___x_367_;
goto v_reusejp_401_;
}
else
{
lean_object* v_reuseFailAlloc_405_; 
v_reuseFailAlloc_405_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_405_, 0, v_size_x27_386_);
lean_ctor_set(v_reuseFailAlloc_405_, 1, v_buckets_x27_388_);
v___x_402_ = v_reuseFailAlloc_405_;
goto v_reusejp_401_;
}
v_reusejp_401_:
{
lean_object* v___x_403_; lean_object* v___x_404_; 
v___x_403_ = lean_box(v___x_384_);
v___x_404_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_404_, 0, v___x_403_);
lean_ctor_set(v___x_404_, 1, v___x_402_);
return v___x_404_;
}
}
}
else
{
lean_object* v___x_406_; lean_object* v_buckets_x27_407_; lean_object* v___x_408_; lean_object* v___x_409_; lean_object* v___x_411_; 
lean_inc(v_bkt_383_);
lean_dec_ref(v_inst_355_);
v___x_406_ = lean_box(0);
v_buckets_x27_407_ = lean_array_uset(v_buckets_360_, v___x_382_, v___x_406_);
v___x_408_ = l_Std_DHashMap_Internal_AssocList_replace___redArg(v_inst_354_, v_a_357_, v_b_358_, v_bkt_383_);
v___x_409_ = lean_array_uset(v_buckets_x27_407_, v___x_382_, v___x_408_);
if (v_isShared_368_ == 0)
{
lean_ctor_set(v___x_367_, 1, v___x_409_);
v___x_411_ = v___x_367_;
goto v_reusejp_410_;
}
else
{
lean_object* v_reuseFailAlloc_414_; 
v_reuseFailAlloc_414_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_414_, 0, v_size_359_);
lean_ctor_set(v_reuseFailAlloc_414_, 1, v___x_409_);
v___x_411_ = v_reuseFailAlloc_414_;
goto v_reusejp_410_;
}
v_reusejp_410_:
{
lean_object* v___x_412_; lean_object* v___x_413_; 
v___x_412_ = lean_box(v___x_384_);
v___x_413_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_413_, 0, v___x_412_);
lean_ctor_set(v___x_413_, 1, v___x_411_);
return v___x_413_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_containsThenInsertIfNew___redArg(lean_object* v_inst_418_, lean_object* v_inst_419_, lean_object* v_m_420_, lean_object* v_a_421_, lean_object* v_b_422_){
_start:
{
lean_object* v_size_423_; lean_object* v_buckets_424_; lean_object* v___x_425_; lean_object* v___x_426_; uint8_t v___x_427_; 
v_size_423_ = lean_ctor_get(v_m_420_, 0);
v_buckets_424_ = lean_ctor_get(v_m_420_, 1);
v___x_425_ = lean_unsigned_to_nat(0u);
v___x_426_ = lean_array_get_size(v_buckets_424_);
v___x_427_ = lean_nat_dec_lt(v___x_425_, v___x_426_);
if (v___x_427_ == 0)
{
lean_object* v___x_428_; lean_object* v___x_429_; 
lean_dec(v_b_422_);
lean_dec(v_a_421_);
lean_dec_ref(v_inst_419_);
lean_dec_ref(v_inst_418_);
v___x_428_ = lean_box(v___x_427_);
v___x_429_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_429_, 0, v___x_428_);
lean_ctor_set(v___x_429_, 1, v_m_420_);
return v___x_429_;
}
else
{
lean_object* v___x_430_; uint64_t v___x_431_; uint64_t v___x_432_; uint64_t v___x_433_; uint64_t v___x_434_; uint64_t v_fold_435_; uint64_t v___x_436_; uint64_t v___x_437_; uint64_t v___x_438_; size_t v___x_439_; size_t v___x_440_; size_t v___x_441_; size_t v___x_442_; size_t v___x_443_; lean_object* v_bkt_444_; uint8_t v___x_445_; 
lean_inc_ref(v_inst_419_);
lean_inc_n(v_a_421_, 2);
v___x_430_ = lean_apply_1(v_inst_419_, v_a_421_);
v___x_431_ = 32ULL;
v___x_432_ = lean_unbox_uint64(v___x_430_);
v___x_433_ = lean_uint64_shift_right(v___x_432_, v___x_431_);
v___x_434_ = lean_unbox_uint64(v___x_430_);
lean_dec_ref(v___x_430_);
v_fold_435_ = lean_uint64_xor(v___x_434_, v___x_433_);
v___x_436_ = 16ULL;
v___x_437_ = lean_uint64_shift_right(v_fold_435_, v___x_436_);
v___x_438_ = lean_uint64_xor(v_fold_435_, v___x_437_);
v___x_439_ = lean_uint64_to_usize(v___x_438_);
v___x_440_ = lean_usize_of_nat(v___x_426_);
v___x_441_ = ((size_t)1ULL);
v___x_442_ = lean_usize_sub(v___x_440_, v___x_441_);
v___x_443_ = lean_usize_land(v___x_439_, v___x_442_);
v_bkt_444_ = lean_array_uget_borrowed(v_buckets_424_, v___x_443_);
lean_inc(v_bkt_444_);
v___x_445_ = l_Std_DHashMap_Internal_AssocList_contains___redArg(v_inst_418_, v_a_421_, v_bkt_444_);
if (v___x_445_ == 0)
{
lean_object* v___x_447_; uint8_t v_isShared_448_; uint8_t v_isSharedCheck_470_; 
lean_inc_ref(v_buckets_424_);
lean_inc(v_size_423_);
v_isSharedCheck_470_ = !lean_is_exclusive(v_m_420_);
if (v_isSharedCheck_470_ == 0)
{
lean_object* v_unused_471_; lean_object* v_unused_472_; 
v_unused_471_ = lean_ctor_get(v_m_420_, 1);
lean_dec(v_unused_471_);
v_unused_472_ = lean_ctor_get(v_m_420_, 0);
lean_dec(v_unused_472_);
v___x_447_ = v_m_420_;
v_isShared_448_ = v_isSharedCheck_470_;
goto v_resetjp_446_;
}
else
{
lean_dec(v_m_420_);
v___x_447_ = lean_box(0);
v_isShared_448_ = v_isSharedCheck_470_;
goto v_resetjp_446_;
}
v_resetjp_446_:
{
lean_object* v___x_449_; lean_object* v_size_x27_450_; lean_object* v___x_451_; lean_object* v_buckets_x27_452_; lean_object* v___x_453_; lean_object* v___x_454_; lean_object* v___x_455_; lean_object* v___x_456_; lean_object* v___x_457_; uint8_t v___x_458_; 
v___x_449_ = lean_unsigned_to_nat(1u);
v_size_x27_450_ = lean_nat_add(v_size_423_, v___x_449_);
lean_dec(v_size_423_);
lean_inc(v_bkt_444_);
v___x_451_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_451_, 0, v_a_421_);
lean_ctor_set(v___x_451_, 1, v_b_422_);
lean_ctor_set(v___x_451_, 2, v_bkt_444_);
v_buckets_x27_452_ = lean_array_uset(v_buckets_424_, v___x_443_, v___x_451_);
v___x_453_ = lean_unsigned_to_nat(4u);
v___x_454_ = lean_nat_mul(v_size_x27_450_, v___x_453_);
v___x_455_ = lean_unsigned_to_nat(3u);
v___x_456_ = lean_nat_div(v___x_454_, v___x_455_);
lean_dec(v___x_454_);
v___x_457_ = lean_array_get_size(v_buckets_x27_452_);
v___x_458_ = lean_nat_dec_le(v___x_456_, v___x_457_);
lean_dec(v___x_456_);
if (v___x_458_ == 0)
{
lean_object* v_val_459_; lean_object* v___x_461_; 
v_val_459_ = l_Std_DHashMap_Internal_Raw_u2080_expand___redArg(v_inst_419_, v_buckets_x27_452_);
if (v_isShared_448_ == 0)
{
lean_ctor_set(v___x_447_, 1, v_val_459_);
lean_ctor_set(v___x_447_, 0, v_size_x27_450_);
v___x_461_ = v___x_447_;
goto v_reusejp_460_;
}
else
{
lean_object* v_reuseFailAlloc_464_; 
v_reuseFailAlloc_464_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_464_, 0, v_size_x27_450_);
lean_ctor_set(v_reuseFailAlloc_464_, 1, v_val_459_);
v___x_461_ = v_reuseFailAlloc_464_;
goto v_reusejp_460_;
}
v_reusejp_460_:
{
lean_object* v___x_462_; lean_object* v___x_463_; 
v___x_462_ = lean_box(v___x_445_);
v___x_463_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_463_, 0, v___x_462_);
lean_ctor_set(v___x_463_, 1, v___x_461_);
return v___x_463_;
}
}
else
{
lean_object* v___x_466_; 
lean_dec_ref(v_inst_419_);
if (v_isShared_448_ == 0)
{
lean_ctor_set(v___x_447_, 1, v_buckets_x27_452_);
lean_ctor_set(v___x_447_, 0, v_size_x27_450_);
v___x_466_ = v___x_447_;
goto v_reusejp_465_;
}
else
{
lean_object* v_reuseFailAlloc_469_; 
v_reuseFailAlloc_469_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_469_, 0, v_size_x27_450_);
lean_ctor_set(v_reuseFailAlloc_469_, 1, v_buckets_x27_452_);
v___x_466_ = v_reuseFailAlloc_469_;
goto v_reusejp_465_;
}
v_reusejp_465_:
{
lean_object* v___x_467_; lean_object* v___x_468_; 
v___x_467_ = lean_box(v___x_445_);
v___x_468_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_468_, 0, v___x_467_);
lean_ctor_set(v___x_468_, 1, v___x_466_);
return v___x_468_;
}
}
}
}
else
{
lean_object* v___x_473_; lean_object* v___x_474_; 
lean_dec(v_b_422_);
lean_dec(v_a_421_);
lean_dec_ref(v_inst_419_);
v___x_473_ = lean_box(v___x_445_);
v___x_474_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_474_, 0, v___x_473_);
lean_ctor_set(v___x_474_, 1, v_m_420_);
return v___x_474_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_containsThenInsertIfNew(lean_object* v_00_u03b1_475_, lean_object* v_00_u03b2_476_, lean_object* v_inst_477_, lean_object* v_inst_478_, lean_object* v_m_479_, lean_object* v_a_480_, lean_object* v_b_481_){
_start:
{
lean_object* v_size_482_; lean_object* v_buckets_483_; lean_object* v___x_484_; lean_object* v___x_485_; uint8_t v___x_486_; 
v_size_482_ = lean_ctor_get(v_m_479_, 0);
v_buckets_483_ = lean_ctor_get(v_m_479_, 1);
v___x_484_ = lean_unsigned_to_nat(0u);
v___x_485_ = lean_array_get_size(v_buckets_483_);
v___x_486_ = lean_nat_dec_lt(v___x_484_, v___x_485_);
if (v___x_486_ == 0)
{
lean_object* v___x_487_; lean_object* v___x_488_; 
lean_dec(v_b_481_);
lean_dec(v_a_480_);
lean_dec_ref(v_inst_478_);
lean_dec_ref(v_inst_477_);
v___x_487_ = lean_box(v___x_486_);
v___x_488_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_488_, 0, v___x_487_);
lean_ctor_set(v___x_488_, 1, v_m_479_);
return v___x_488_;
}
else
{
lean_object* v___x_489_; uint64_t v___x_490_; uint64_t v___x_491_; uint64_t v___x_492_; uint64_t v___x_493_; uint64_t v_fold_494_; uint64_t v___x_495_; uint64_t v___x_496_; uint64_t v___x_497_; size_t v___x_498_; size_t v___x_499_; size_t v___x_500_; size_t v___x_501_; size_t v___x_502_; lean_object* v_bkt_503_; uint8_t v___x_504_; 
lean_inc_ref(v_inst_478_);
lean_inc_n(v_a_480_, 2);
v___x_489_ = lean_apply_1(v_inst_478_, v_a_480_);
v___x_490_ = 32ULL;
v___x_491_ = lean_unbox_uint64(v___x_489_);
v___x_492_ = lean_uint64_shift_right(v___x_491_, v___x_490_);
v___x_493_ = lean_unbox_uint64(v___x_489_);
lean_dec_ref(v___x_489_);
v_fold_494_ = lean_uint64_xor(v___x_493_, v___x_492_);
v___x_495_ = 16ULL;
v___x_496_ = lean_uint64_shift_right(v_fold_494_, v___x_495_);
v___x_497_ = lean_uint64_xor(v_fold_494_, v___x_496_);
v___x_498_ = lean_uint64_to_usize(v___x_497_);
v___x_499_ = lean_usize_of_nat(v___x_485_);
v___x_500_ = ((size_t)1ULL);
v___x_501_ = lean_usize_sub(v___x_499_, v___x_500_);
v___x_502_ = lean_usize_land(v___x_498_, v___x_501_);
v_bkt_503_ = lean_array_uget_borrowed(v_buckets_483_, v___x_502_);
lean_inc(v_bkt_503_);
v___x_504_ = l_Std_DHashMap_Internal_AssocList_contains___redArg(v_inst_477_, v_a_480_, v_bkt_503_);
if (v___x_504_ == 0)
{
lean_object* v___x_506_; uint8_t v_isShared_507_; uint8_t v_isSharedCheck_529_; 
lean_inc_ref(v_buckets_483_);
lean_inc(v_size_482_);
v_isSharedCheck_529_ = !lean_is_exclusive(v_m_479_);
if (v_isSharedCheck_529_ == 0)
{
lean_object* v_unused_530_; lean_object* v_unused_531_; 
v_unused_530_ = lean_ctor_get(v_m_479_, 1);
lean_dec(v_unused_530_);
v_unused_531_ = lean_ctor_get(v_m_479_, 0);
lean_dec(v_unused_531_);
v___x_506_ = v_m_479_;
v_isShared_507_ = v_isSharedCheck_529_;
goto v_resetjp_505_;
}
else
{
lean_dec(v_m_479_);
v___x_506_ = lean_box(0);
v_isShared_507_ = v_isSharedCheck_529_;
goto v_resetjp_505_;
}
v_resetjp_505_:
{
lean_object* v___x_508_; lean_object* v_size_x27_509_; lean_object* v___x_510_; lean_object* v_buckets_x27_511_; lean_object* v___x_512_; lean_object* v___x_513_; lean_object* v___x_514_; lean_object* v___x_515_; lean_object* v___x_516_; uint8_t v___x_517_; 
v___x_508_ = lean_unsigned_to_nat(1u);
v_size_x27_509_ = lean_nat_add(v_size_482_, v___x_508_);
lean_dec(v_size_482_);
lean_inc(v_bkt_503_);
v___x_510_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_510_, 0, v_a_480_);
lean_ctor_set(v___x_510_, 1, v_b_481_);
lean_ctor_set(v___x_510_, 2, v_bkt_503_);
v_buckets_x27_511_ = lean_array_uset(v_buckets_483_, v___x_502_, v___x_510_);
v___x_512_ = lean_unsigned_to_nat(4u);
v___x_513_ = lean_nat_mul(v_size_x27_509_, v___x_512_);
v___x_514_ = lean_unsigned_to_nat(3u);
v___x_515_ = lean_nat_div(v___x_513_, v___x_514_);
lean_dec(v___x_513_);
v___x_516_ = lean_array_get_size(v_buckets_x27_511_);
v___x_517_ = lean_nat_dec_le(v___x_515_, v___x_516_);
lean_dec(v___x_515_);
if (v___x_517_ == 0)
{
lean_object* v_val_518_; lean_object* v___x_520_; 
v_val_518_ = l_Std_DHashMap_Internal_Raw_u2080_expand___redArg(v_inst_478_, v_buckets_x27_511_);
if (v_isShared_507_ == 0)
{
lean_ctor_set(v___x_506_, 1, v_val_518_);
lean_ctor_set(v___x_506_, 0, v_size_x27_509_);
v___x_520_ = v___x_506_;
goto v_reusejp_519_;
}
else
{
lean_object* v_reuseFailAlloc_523_; 
v_reuseFailAlloc_523_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_523_, 0, v_size_x27_509_);
lean_ctor_set(v_reuseFailAlloc_523_, 1, v_val_518_);
v___x_520_ = v_reuseFailAlloc_523_;
goto v_reusejp_519_;
}
v_reusejp_519_:
{
lean_object* v___x_521_; lean_object* v___x_522_; 
v___x_521_ = lean_box(v___x_504_);
v___x_522_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_522_, 0, v___x_521_);
lean_ctor_set(v___x_522_, 1, v___x_520_);
return v___x_522_;
}
}
else
{
lean_object* v___x_525_; 
lean_dec_ref(v_inst_478_);
if (v_isShared_507_ == 0)
{
lean_ctor_set(v___x_506_, 1, v_buckets_x27_511_);
lean_ctor_set(v___x_506_, 0, v_size_x27_509_);
v___x_525_ = v___x_506_;
goto v_reusejp_524_;
}
else
{
lean_object* v_reuseFailAlloc_528_; 
v_reuseFailAlloc_528_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_528_, 0, v_size_x27_509_);
lean_ctor_set(v_reuseFailAlloc_528_, 1, v_buckets_x27_511_);
v___x_525_ = v_reuseFailAlloc_528_;
goto v_reusejp_524_;
}
v_reusejp_524_:
{
lean_object* v___x_526_; lean_object* v___x_527_; 
v___x_526_ = lean_box(v___x_504_);
v___x_527_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_527_, 0, v___x_526_);
lean_ctor_set(v___x_527_, 1, v___x_525_);
return v___x_527_;
}
}
}
}
else
{
lean_object* v___x_532_; lean_object* v___x_533_; 
lean_dec(v_b_481_);
lean_dec(v_a_480_);
lean_dec_ref(v_inst_478_);
v___x_532_ = lean_box(v___x_504_);
v___x_533_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_533_, 0, v___x_532_);
lean_ctor_set(v___x_533_, 1, v_m_479_);
return v___x_533_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_getThenInsertIfNew_x3f___redArg(lean_object* v_inst_534_, lean_object* v_inst_535_, lean_object* v_m_536_, lean_object* v_a_537_, lean_object* v_b_538_){
_start:
{
lean_object* v_size_539_; lean_object* v_buckets_540_; lean_object* v___x_541_; lean_object* v___x_542_; uint8_t v___x_543_; 
v_size_539_ = lean_ctor_get(v_m_536_, 0);
v_buckets_540_ = lean_ctor_get(v_m_536_, 1);
v___x_541_ = lean_unsigned_to_nat(0u);
v___x_542_ = lean_array_get_size(v_buckets_540_);
v___x_543_ = lean_nat_dec_lt(v___x_541_, v___x_542_);
if (v___x_543_ == 0)
{
lean_object* v___x_544_; lean_object* v___x_545_; 
lean_dec(v_b_538_);
lean_dec(v_a_537_);
lean_dec_ref(v_inst_535_);
lean_dec_ref(v_inst_534_);
v___x_544_ = lean_box(0);
v___x_545_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_545_, 0, v___x_544_);
lean_ctor_set(v___x_545_, 1, v_m_536_);
return v___x_545_;
}
else
{
lean_object* v___x_546_; uint64_t v___x_547_; uint64_t v___x_548_; uint64_t v___x_549_; uint64_t v___x_550_; uint64_t v_fold_551_; uint64_t v___x_552_; uint64_t v___x_553_; uint64_t v___x_554_; size_t v___x_555_; size_t v___x_556_; size_t v___x_557_; size_t v___x_558_; size_t v___x_559_; lean_object* v_bkt_560_; lean_object* v___x_561_; 
lean_inc_ref(v_inst_535_);
lean_inc_n(v_a_537_, 2);
v___x_546_ = lean_apply_1(v_inst_535_, v_a_537_);
v___x_547_ = 32ULL;
v___x_548_ = lean_unbox_uint64(v___x_546_);
v___x_549_ = lean_uint64_shift_right(v___x_548_, v___x_547_);
v___x_550_ = lean_unbox_uint64(v___x_546_);
lean_dec_ref(v___x_546_);
v_fold_551_ = lean_uint64_xor(v___x_550_, v___x_549_);
v___x_552_ = 16ULL;
v___x_553_ = lean_uint64_shift_right(v_fold_551_, v___x_552_);
v___x_554_ = lean_uint64_xor(v_fold_551_, v___x_553_);
v___x_555_ = lean_uint64_to_usize(v___x_554_);
v___x_556_ = lean_usize_of_nat(v___x_542_);
v___x_557_ = ((size_t)1ULL);
v___x_558_ = lean_usize_sub(v___x_556_, v___x_557_);
v___x_559_ = lean_usize_land(v___x_555_, v___x_558_);
v_bkt_560_ = lean_array_uget_borrowed(v_buckets_540_, v___x_559_);
lean_inc(v_bkt_560_);
v___x_561_ = l_Std_DHashMap_Internal_AssocList_get_x3f___redArg(v_inst_534_, v_a_537_, v_bkt_560_);
if (lean_obj_tag(v___x_561_) == 0)
{
lean_object* v___x_563_; uint8_t v_isShared_564_; uint8_t v_isSharedCheck_584_; 
lean_inc_ref(v_buckets_540_);
lean_inc(v_size_539_);
v_isSharedCheck_584_ = !lean_is_exclusive(v_m_536_);
if (v_isSharedCheck_584_ == 0)
{
lean_object* v_unused_585_; lean_object* v_unused_586_; 
v_unused_585_ = lean_ctor_get(v_m_536_, 1);
lean_dec(v_unused_585_);
v_unused_586_ = lean_ctor_get(v_m_536_, 0);
lean_dec(v_unused_586_);
v___x_563_ = v_m_536_;
v_isShared_564_ = v_isSharedCheck_584_;
goto v_resetjp_562_;
}
else
{
lean_dec(v_m_536_);
v___x_563_ = lean_box(0);
v_isShared_564_ = v_isSharedCheck_584_;
goto v_resetjp_562_;
}
v_resetjp_562_:
{
lean_object* v___x_565_; lean_object* v_size_x27_566_; lean_object* v___x_567_; lean_object* v_buckets_x27_568_; lean_object* v___x_569_; lean_object* v___x_570_; lean_object* v___x_571_; lean_object* v___x_572_; lean_object* v___x_573_; uint8_t v___x_574_; 
v___x_565_ = lean_unsigned_to_nat(1u);
v_size_x27_566_ = lean_nat_add(v_size_539_, v___x_565_);
lean_dec(v_size_539_);
lean_inc(v_bkt_560_);
v___x_567_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_567_, 0, v_a_537_);
lean_ctor_set(v___x_567_, 1, v_b_538_);
lean_ctor_set(v___x_567_, 2, v_bkt_560_);
v_buckets_x27_568_ = lean_array_uset(v_buckets_540_, v___x_559_, v___x_567_);
v___x_569_ = lean_unsigned_to_nat(4u);
v___x_570_ = lean_nat_mul(v_size_x27_566_, v___x_569_);
v___x_571_ = lean_unsigned_to_nat(3u);
v___x_572_ = lean_nat_div(v___x_570_, v___x_571_);
lean_dec(v___x_570_);
v___x_573_ = lean_array_get_size(v_buckets_x27_568_);
v___x_574_ = lean_nat_dec_le(v___x_572_, v___x_573_);
lean_dec(v___x_572_);
if (v___x_574_ == 0)
{
lean_object* v_val_575_; lean_object* v___x_577_; 
v_val_575_ = l_Std_DHashMap_Internal_Raw_u2080_expand___redArg(v_inst_535_, v_buckets_x27_568_);
if (v_isShared_564_ == 0)
{
lean_ctor_set(v___x_563_, 1, v_val_575_);
lean_ctor_set(v___x_563_, 0, v_size_x27_566_);
v___x_577_ = v___x_563_;
goto v_reusejp_576_;
}
else
{
lean_object* v_reuseFailAlloc_579_; 
v_reuseFailAlloc_579_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_579_, 0, v_size_x27_566_);
lean_ctor_set(v_reuseFailAlloc_579_, 1, v_val_575_);
v___x_577_ = v_reuseFailAlloc_579_;
goto v_reusejp_576_;
}
v_reusejp_576_:
{
lean_object* v___x_578_; 
v___x_578_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_578_, 0, v___x_561_);
lean_ctor_set(v___x_578_, 1, v___x_577_);
return v___x_578_;
}
}
else
{
lean_object* v___x_581_; 
lean_dec_ref(v_inst_535_);
if (v_isShared_564_ == 0)
{
lean_ctor_set(v___x_563_, 1, v_buckets_x27_568_);
lean_ctor_set(v___x_563_, 0, v_size_x27_566_);
v___x_581_ = v___x_563_;
goto v_reusejp_580_;
}
else
{
lean_object* v_reuseFailAlloc_583_; 
v_reuseFailAlloc_583_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_583_, 0, v_size_x27_566_);
lean_ctor_set(v_reuseFailAlloc_583_, 1, v_buckets_x27_568_);
v___x_581_ = v_reuseFailAlloc_583_;
goto v_reusejp_580_;
}
v_reusejp_580_:
{
lean_object* v___x_582_; 
v___x_582_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_582_, 0, v___x_561_);
lean_ctor_set(v___x_582_, 1, v___x_581_);
return v___x_582_;
}
}
}
}
else
{
lean_object* v___x_587_; 
lean_dec(v_b_538_);
lean_dec(v_a_537_);
lean_dec_ref(v_inst_535_);
v___x_587_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_587_, 0, v___x_561_);
lean_ctor_set(v___x_587_, 1, v_m_536_);
return v___x_587_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_getThenInsertIfNew_x3f(lean_object* v_00_u03b1_588_, lean_object* v_00_u03b2_589_, lean_object* v_inst_590_, lean_object* v_inst_591_, lean_object* v_m_592_, lean_object* v_a_593_, lean_object* v_b_594_){
_start:
{
lean_object* v_size_595_; lean_object* v_buckets_596_; lean_object* v___x_597_; lean_object* v___x_598_; uint8_t v___x_599_; 
v_size_595_ = lean_ctor_get(v_m_592_, 0);
v_buckets_596_ = lean_ctor_get(v_m_592_, 1);
v___x_597_ = lean_unsigned_to_nat(0u);
v___x_598_ = lean_array_get_size(v_buckets_596_);
v___x_599_ = lean_nat_dec_lt(v___x_597_, v___x_598_);
if (v___x_599_ == 0)
{
lean_object* v___x_600_; lean_object* v___x_601_; 
lean_dec(v_b_594_);
lean_dec(v_a_593_);
lean_dec_ref(v_inst_591_);
lean_dec_ref(v_inst_590_);
v___x_600_ = lean_box(0);
v___x_601_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_601_, 0, v___x_600_);
lean_ctor_set(v___x_601_, 1, v_m_592_);
return v___x_601_;
}
else
{
lean_object* v___x_602_; uint64_t v___x_603_; uint64_t v___x_604_; uint64_t v___x_605_; uint64_t v___x_606_; uint64_t v_fold_607_; uint64_t v___x_608_; uint64_t v___x_609_; uint64_t v___x_610_; size_t v___x_611_; size_t v___x_612_; size_t v___x_613_; size_t v___x_614_; size_t v___x_615_; lean_object* v_bkt_616_; lean_object* v___x_617_; 
lean_inc_ref(v_inst_591_);
lean_inc_n(v_a_593_, 2);
v___x_602_ = lean_apply_1(v_inst_591_, v_a_593_);
v___x_603_ = 32ULL;
v___x_604_ = lean_unbox_uint64(v___x_602_);
v___x_605_ = lean_uint64_shift_right(v___x_604_, v___x_603_);
v___x_606_ = lean_unbox_uint64(v___x_602_);
lean_dec_ref(v___x_602_);
v_fold_607_ = lean_uint64_xor(v___x_606_, v___x_605_);
v___x_608_ = 16ULL;
v___x_609_ = lean_uint64_shift_right(v_fold_607_, v___x_608_);
v___x_610_ = lean_uint64_xor(v_fold_607_, v___x_609_);
v___x_611_ = lean_uint64_to_usize(v___x_610_);
v___x_612_ = lean_usize_of_nat(v___x_598_);
v___x_613_ = ((size_t)1ULL);
v___x_614_ = lean_usize_sub(v___x_612_, v___x_613_);
v___x_615_ = lean_usize_land(v___x_611_, v___x_614_);
v_bkt_616_ = lean_array_uget_borrowed(v_buckets_596_, v___x_615_);
lean_inc(v_bkt_616_);
v___x_617_ = l_Std_DHashMap_Internal_AssocList_get_x3f___redArg(v_inst_590_, v_a_593_, v_bkt_616_);
if (lean_obj_tag(v___x_617_) == 0)
{
lean_object* v___x_619_; uint8_t v_isShared_620_; uint8_t v_isSharedCheck_640_; 
lean_inc_ref(v_buckets_596_);
lean_inc(v_size_595_);
v_isSharedCheck_640_ = !lean_is_exclusive(v_m_592_);
if (v_isSharedCheck_640_ == 0)
{
lean_object* v_unused_641_; lean_object* v_unused_642_; 
v_unused_641_ = lean_ctor_get(v_m_592_, 1);
lean_dec(v_unused_641_);
v_unused_642_ = lean_ctor_get(v_m_592_, 0);
lean_dec(v_unused_642_);
v___x_619_ = v_m_592_;
v_isShared_620_ = v_isSharedCheck_640_;
goto v_resetjp_618_;
}
else
{
lean_dec(v_m_592_);
v___x_619_ = lean_box(0);
v_isShared_620_ = v_isSharedCheck_640_;
goto v_resetjp_618_;
}
v_resetjp_618_:
{
lean_object* v___x_621_; lean_object* v_size_x27_622_; lean_object* v___x_623_; lean_object* v_buckets_x27_624_; lean_object* v___x_625_; lean_object* v___x_626_; lean_object* v___x_627_; lean_object* v___x_628_; lean_object* v___x_629_; uint8_t v___x_630_; 
v___x_621_ = lean_unsigned_to_nat(1u);
v_size_x27_622_ = lean_nat_add(v_size_595_, v___x_621_);
lean_dec(v_size_595_);
lean_inc(v_bkt_616_);
v___x_623_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_623_, 0, v_a_593_);
lean_ctor_set(v___x_623_, 1, v_b_594_);
lean_ctor_set(v___x_623_, 2, v_bkt_616_);
v_buckets_x27_624_ = lean_array_uset(v_buckets_596_, v___x_615_, v___x_623_);
v___x_625_ = lean_unsigned_to_nat(4u);
v___x_626_ = lean_nat_mul(v_size_x27_622_, v___x_625_);
v___x_627_ = lean_unsigned_to_nat(3u);
v___x_628_ = lean_nat_div(v___x_626_, v___x_627_);
lean_dec(v___x_626_);
v___x_629_ = lean_array_get_size(v_buckets_x27_624_);
v___x_630_ = lean_nat_dec_le(v___x_628_, v___x_629_);
lean_dec(v___x_628_);
if (v___x_630_ == 0)
{
lean_object* v_val_631_; lean_object* v___x_633_; 
v_val_631_ = l_Std_DHashMap_Internal_Raw_u2080_expand___redArg(v_inst_591_, v_buckets_x27_624_);
if (v_isShared_620_ == 0)
{
lean_ctor_set(v___x_619_, 1, v_val_631_);
lean_ctor_set(v___x_619_, 0, v_size_x27_622_);
v___x_633_ = v___x_619_;
goto v_reusejp_632_;
}
else
{
lean_object* v_reuseFailAlloc_635_; 
v_reuseFailAlloc_635_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_635_, 0, v_size_x27_622_);
lean_ctor_set(v_reuseFailAlloc_635_, 1, v_val_631_);
v___x_633_ = v_reuseFailAlloc_635_;
goto v_reusejp_632_;
}
v_reusejp_632_:
{
lean_object* v___x_634_; 
v___x_634_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_634_, 0, v___x_617_);
lean_ctor_set(v___x_634_, 1, v___x_633_);
return v___x_634_;
}
}
else
{
lean_object* v___x_637_; 
lean_dec_ref(v_inst_591_);
if (v_isShared_620_ == 0)
{
lean_ctor_set(v___x_619_, 1, v_buckets_x27_624_);
lean_ctor_set(v___x_619_, 0, v_size_x27_622_);
v___x_637_ = v___x_619_;
goto v_reusejp_636_;
}
else
{
lean_object* v_reuseFailAlloc_639_; 
v_reuseFailAlloc_639_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_639_, 0, v_size_x27_622_);
lean_ctor_set(v_reuseFailAlloc_639_, 1, v_buckets_x27_624_);
v___x_637_ = v_reuseFailAlloc_639_;
goto v_reusejp_636_;
}
v_reusejp_636_:
{
lean_object* v___x_638_; 
v___x_638_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_638_, 0, v___x_617_);
lean_ctor_set(v___x_638_, 1, v___x_637_);
return v___x_638_;
}
}
}
}
else
{
lean_object* v___x_643_; 
lean_dec(v_b_594_);
lean_dec(v_a_593_);
lean_dec_ref(v_inst_591_);
v___x_643_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_643_, 0, v___x_617_);
lean_ctor_set(v___x_643_, 1, v_m_592_);
return v___x_643_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_get_x3f___redArg(lean_object* v_beq_644_, lean_object* v_inst_645_, lean_object* v_m_646_, lean_object* v_a_647_){
_start:
{
lean_object* v_buckets_648_; lean_object* v___x_649_; lean_object* v___x_650_; uint8_t v___x_651_; 
v_buckets_648_ = lean_ctor_get(v_m_646_, 1);
v___x_649_ = lean_unsigned_to_nat(0u);
v___x_650_ = lean_array_get_size(v_buckets_648_);
v___x_651_ = lean_nat_dec_lt(v___x_649_, v___x_650_);
if (v___x_651_ == 0)
{
lean_object* v___x_652_; 
lean_dec(v_a_647_);
lean_dec_ref(v_inst_645_);
lean_dec_ref(v_beq_644_);
v___x_652_ = lean_box(0);
return v___x_652_;
}
else
{
lean_object* v___x_653_; 
v___x_653_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___redArg(v_beq_644_, v_inst_645_, v_m_646_, v_a_647_);
return v___x_653_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_get_x3f___redArg___boxed(lean_object* v_beq_654_, lean_object* v_inst_655_, lean_object* v_m_656_, lean_object* v_a_657_){
_start:
{
lean_object* v_res_658_; 
v_res_658_ = l_Std_HashMap_Raw_get_x3f___redArg(v_beq_654_, v_inst_655_, v_m_656_, v_a_657_);
lean_dec_ref(v_m_656_);
return v_res_658_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_get_x3f(lean_object* v_00_u03b1_659_, lean_object* v_00_u03b2_660_, lean_object* v_beq_661_, lean_object* v_inst_662_, lean_object* v_m_663_, lean_object* v_a_664_){
_start:
{
lean_object* v_buckets_665_; lean_object* v___x_666_; lean_object* v___x_667_; uint8_t v___x_668_; 
v_buckets_665_ = lean_ctor_get(v_m_663_, 1);
v___x_666_ = lean_unsigned_to_nat(0u);
v___x_667_ = lean_array_get_size(v_buckets_665_);
v___x_668_ = lean_nat_dec_lt(v___x_666_, v___x_667_);
if (v___x_668_ == 0)
{
lean_object* v___x_669_; 
lean_dec(v_a_664_);
lean_dec_ref(v_inst_662_);
lean_dec_ref(v_beq_661_);
v___x_669_ = lean_box(0);
return v___x_669_;
}
else
{
lean_object* v___x_670_; 
v___x_670_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___redArg(v_beq_661_, v_inst_662_, v_m_663_, v_a_664_);
return v___x_670_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_get_x3f___boxed(lean_object* v_00_u03b1_671_, lean_object* v_00_u03b2_672_, lean_object* v_beq_673_, lean_object* v_inst_674_, lean_object* v_m_675_, lean_object* v_a_676_){
_start:
{
lean_object* v_res_677_; 
v_res_677_ = l_Std_HashMap_Raw_get_x3f(v_00_u03b1_671_, v_00_u03b2_672_, v_beq_673_, v_inst_674_, v_m_675_, v_a_676_);
lean_dec_ref(v_m_675_);
return v_res_677_;
}
}
LEAN_EXPORT uint8_t l_Std_HashMap_Raw_contains___redArg(lean_object* v_inst_678_, lean_object* v_inst_679_, lean_object* v_m_680_, lean_object* v_a_681_){
_start:
{
lean_object* v_buckets_682_; lean_object* v___x_683_; lean_object* v___x_684_; uint8_t v___x_685_; 
v_buckets_682_ = lean_ctor_get(v_m_680_, 1);
v___x_683_ = lean_unsigned_to_nat(0u);
v___x_684_ = lean_array_get_size(v_buckets_682_);
v___x_685_ = lean_nat_dec_lt(v___x_683_, v___x_684_);
if (v___x_685_ == 0)
{
lean_dec(v_a_681_);
lean_dec_ref(v_inst_679_);
lean_dec_ref(v_inst_678_);
return v___x_685_;
}
else
{
uint8_t v___x_686_; 
v___x_686_ = l_Std_DHashMap_Internal_Raw_u2080_contains___redArg(v_inst_678_, v_inst_679_, v_m_680_, v_a_681_);
return v___x_686_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_contains___redArg___boxed(lean_object* v_inst_687_, lean_object* v_inst_688_, lean_object* v_m_689_, lean_object* v_a_690_){
_start:
{
uint8_t v_res_691_; lean_object* v_r_692_; 
v_res_691_ = l_Std_HashMap_Raw_contains___redArg(v_inst_687_, v_inst_688_, v_m_689_, v_a_690_);
lean_dec_ref(v_m_689_);
v_r_692_ = lean_box(v_res_691_);
return v_r_692_;
}
}
LEAN_EXPORT uint8_t l_Std_HashMap_Raw_contains(lean_object* v_00_u03b1_693_, lean_object* v_00_u03b2_694_, lean_object* v_inst_695_, lean_object* v_inst_696_, lean_object* v_m_697_, lean_object* v_a_698_){
_start:
{
lean_object* v_buckets_699_; lean_object* v___x_700_; lean_object* v___x_701_; uint8_t v___x_702_; 
v_buckets_699_ = lean_ctor_get(v_m_697_, 1);
v___x_700_ = lean_unsigned_to_nat(0u);
v___x_701_ = lean_array_get_size(v_buckets_699_);
v___x_702_ = lean_nat_dec_lt(v___x_700_, v___x_701_);
if (v___x_702_ == 0)
{
lean_dec(v_a_698_);
lean_dec_ref(v_inst_696_);
lean_dec_ref(v_inst_695_);
return v___x_702_;
}
else
{
uint8_t v___x_703_; 
v___x_703_ = l_Std_DHashMap_Internal_Raw_u2080_contains___redArg(v_inst_695_, v_inst_696_, v_m_697_, v_a_698_);
return v___x_703_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_contains___boxed(lean_object* v_00_u03b1_704_, lean_object* v_00_u03b2_705_, lean_object* v_inst_706_, lean_object* v_inst_707_, lean_object* v_m_708_, lean_object* v_a_709_){
_start:
{
uint8_t v_res_710_; lean_object* v_r_711_; 
v_res_710_ = l_Std_HashMap_Raw_contains(v_00_u03b1_704_, v_00_u03b2_705_, v_inst_706_, v_inst_707_, v_m_708_, v_a_709_);
lean_dec_ref(v_m_708_);
v_r_711_ = lean_box(v_res_710_);
return v_r_711_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instMembershipOfBEqOfHashable___redArg(){
_start:
{
lean_object* v___x_713_; 
v___x_713_ = lean_box(0);
return v___x_713_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instMembershipOfBEqOfHashable___redArg___boxed(lean_object* v___dummy_714_){
_start:
{
lean_object* v_res_715_; 
v_res_715_ = l_Std_HashMap_Raw_instMembershipOfBEqOfHashable___redArg();
return v_res_715_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instMembershipOfBEqOfHashable(lean_object* v_00_u03b1_716_, lean_object* v_00_u03b2_717_, lean_object* v_inst_718_, lean_object* v_inst_719_){
_start:
{
lean_object* v___x_720_; 
v___x_720_ = lean_box(0);
return v___x_720_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instMembershipOfBEqOfHashable___boxed(lean_object* v_00_u03b1_721_, lean_object* v_00_u03b2_722_, lean_object* v_inst_723_, lean_object* v_inst_724_){
_start:
{
lean_object* v_res_725_; 
v_res_725_ = l_Std_HashMap_Raw_instMembershipOfBEqOfHashable(v_00_u03b1_721_, v_00_u03b2_722_, v_inst_723_, v_inst_724_);
lean_dec_ref(v_inst_724_);
lean_dec_ref(v_inst_723_);
return v_res_725_;
}
}
LEAN_EXPORT uint8_t l_Std_HashMap_Raw_instDecidableMem___redArg(lean_object* v_inst_726_, lean_object* v_inst_727_, lean_object* v_m_728_, lean_object* v_a_729_){
_start:
{
uint8_t v___x_730_; 
v___x_730_ = l_Std_DHashMap_Raw_instDecidableMem___redArg(v_inst_726_, v_inst_727_, v_m_728_, v_a_729_);
return v___x_730_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instDecidableMem___redArg___boxed(lean_object* v_inst_731_, lean_object* v_inst_732_, lean_object* v_m_733_, lean_object* v_a_734_){
_start:
{
uint8_t v_res_735_; lean_object* v_r_736_; 
v_res_735_ = l_Std_HashMap_Raw_instDecidableMem___redArg(v_inst_731_, v_inst_732_, v_m_733_, v_a_734_);
lean_dec_ref(v_m_733_);
v_r_736_ = lean_box(v_res_735_);
return v_r_736_;
}
}
LEAN_EXPORT uint8_t l_Std_HashMap_Raw_instDecidableMem(lean_object* v_00_u03b1_737_, lean_object* v_00_u03b2_738_, lean_object* v_inst_739_, lean_object* v_inst_740_, lean_object* v_m_741_, lean_object* v_a_742_){
_start:
{
uint8_t v___x_743_; 
v___x_743_ = l_Std_DHashMap_Raw_instDecidableMem___redArg(v_inst_739_, v_inst_740_, v_m_741_, v_a_742_);
return v___x_743_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instDecidableMem___boxed(lean_object* v_00_u03b1_744_, lean_object* v_00_u03b2_745_, lean_object* v_inst_746_, lean_object* v_inst_747_, lean_object* v_m_748_, lean_object* v_a_749_){
_start:
{
uint8_t v_res_750_; lean_object* v_r_751_; 
v_res_750_ = l_Std_HashMap_Raw_instDecidableMem(v_00_u03b1_744_, v_00_u03b2_745_, v_inst_746_, v_inst_747_, v_m_748_, v_a_749_);
lean_dec_ref(v_m_748_);
v_r_751_ = lean_box(v_res_750_);
return v_r_751_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_get___redArg(lean_object* v_inst_752_, lean_object* v_inst_753_, lean_object* v_m_754_, lean_object* v_a_755_){
_start:
{
lean_object* v___x_756_; 
v___x_756_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get___redArg(v_inst_752_, v_inst_753_, v_m_754_, v_a_755_);
return v___x_756_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_get___redArg___boxed(lean_object* v_inst_757_, lean_object* v_inst_758_, lean_object* v_m_759_, lean_object* v_a_760_){
_start:
{
lean_object* v_res_761_; 
v_res_761_ = l_Std_HashMap_Raw_get___redArg(v_inst_757_, v_inst_758_, v_m_759_, v_a_760_);
lean_dec_ref(v_m_759_);
return v_res_761_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_get(lean_object* v_00_u03b1_762_, lean_object* v_00_u03b2_763_, lean_object* v_inst_764_, lean_object* v_inst_765_, lean_object* v_m_766_, lean_object* v_a_767_, lean_object* v_h_768_){
_start:
{
lean_object* v___x_769_; 
v___x_769_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get___redArg(v_inst_764_, v_inst_765_, v_m_766_, v_a_767_);
return v___x_769_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_get___boxed(lean_object* v_00_u03b1_770_, lean_object* v_00_u03b2_771_, lean_object* v_inst_772_, lean_object* v_inst_773_, lean_object* v_m_774_, lean_object* v_a_775_, lean_object* v_h_776_){
_start:
{
lean_object* v_res_777_; 
v_res_777_ = l_Std_HashMap_Raw_get(v_00_u03b1_770_, v_00_u03b2_771_, v_inst_772_, v_inst_773_, v_m_774_, v_a_775_, v_h_776_);
lean_dec_ref(v_m_774_);
return v_res_777_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_getD___redArg(lean_object* v_inst_778_, lean_object* v_inst_779_, lean_object* v_m_780_, lean_object* v_a_781_, lean_object* v_fallback_782_){
_start:
{
lean_object* v_buckets_783_; lean_object* v___x_784_; lean_object* v___x_785_; uint8_t v___x_786_; 
v_buckets_783_ = lean_ctor_get(v_m_780_, 1);
v___x_784_ = lean_unsigned_to_nat(0u);
v___x_785_ = lean_array_get_size(v_buckets_783_);
v___x_786_ = lean_nat_dec_lt(v___x_784_, v___x_785_);
if (v___x_786_ == 0)
{
lean_dec(v_a_781_);
lean_dec_ref(v_inst_779_);
lean_dec_ref(v_inst_778_);
lean_inc(v_fallback_782_);
return v_fallback_782_;
}
else
{
lean_object* v___x_787_; 
v___x_787_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___redArg(v_inst_778_, v_inst_779_, v_m_780_, v_a_781_, v_fallback_782_);
return v___x_787_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_getD___redArg___boxed(lean_object* v_inst_788_, lean_object* v_inst_789_, lean_object* v_m_790_, lean_object* v_a_791_, lean_object* v_fallback_792_){
_start:
{
lean_object* v_res_793_; 
v_res_793_ = l_Std_HashMap_Raw_getD___redArg(v_inst_788_, v_inst_789_, v_m_790_, v_a_791_, v_fallback_792_);
lean_dec(v_fallback_792_);
lean_dec_ref(v_m_790_);
return v_res_793_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_getD(lean_object* v_00_u03b1_794_, lean_object* v_00_u03b2_795_, lean_object* v_inst_796_, lean_object* v_inst_797_, lean_object* v_m_798_, lean_object* v_a_799_, lean_object* v_fallback_800_){
_start:
{
lean_object* v_buckets_801_; lean_object* v___x_802_; lean_object* v___x_803_; uint8_t v___x_804_; 
v_buckets_801_ = lean_ctor_get(v_m_798_, 1);
v___x_802_ = lean_unsigned_to_nat(0u);
v___x_803_ = lean_array_get_size(v_buckets_801_);
v___x_804_ = lean_nat_dec_lt(v___x_802_, v___x_803_);
if (v___x_804_ == 0)
{
lean_dec(v_a_799_);
lean_dec_ref(v_inst_797_);
lean_dec_ref(v_inst_796_);
lean_inc(v_fallback_800_);
return v_fallback_800_;
}
else
{
lean_object* v___x_805_; 
v___x_805_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___redArg(v_inst_796_, v_inst_797_, v_m_798_, v_a_799_, v_fallback_800_);
return v___x_805_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_getD___boxed(lean_object* v_00_u03b1_806_, lean_object* v_00_u03b2_807_, lean_object* v_inst_808_, lean_object* v_inst_809_, lean_object* v_m_810_, lean_object* v_a_811_, lean_object* v_fallback_812_){
_start:
{
lean_object* v_res_813_; 
v_res_813_ = l_Std_HashMap_Raw_getD(v_00_u03b1_806_, v_00_u03b2_807_, v_inst_808_, v_inst_809_, v_m_810_, v_a_811_, v_fallback_812_);
lean_dec(v_fallback_812_);
lean_dec_ref(v_m_810_);
return v_res_813_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_get_x21___redArg(lean_object* v_inst_814_, lean_object* v_inst_815_, lean_object* v_inst_816_, lean_object* v_m_817_, lean_object* v_a_818_){
_start:
{
lean_object* v_buckets_819_; lean_object* v___x_820_; lean_object* v___x_821_; uint8_t v___x_822_; 
v_buckets_819_ = lean_ctor_get(v_m_817_, 1);
v___x_820_ = lean_unsigned_to_nat(0u);
v___x_821_ = lean_array_get_size(v_buckets_819_);
v___x_822_ = lean_nat_dec_lt(v___x_820_, v___x_821_);
if (v___x_822_ == 0)
{
lean_dec(v_a_818_);
lean_dec_ref(v_inst_815_);
lean_dec_ref(v_inst_814_);
lean_inc(v_inst_816_);
return v_inst_816_;
}
else
{
lean_object* v___x_823_; 
v___x_823_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___redArg(v_inst_814_, v_inst_815_, v_inst_816_, v_m_817_, v_a_818_);
return v___x_823_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_get_x21___redArg___boxed(lean_object* v_inst_824_, lean_object* v_inst_825_, lean_object* v_inst_826_, lean_object* v_m_827_, lean_object* v_a_828_){
_start:
{
lean_object* v_res_829_; 
v_res_829_ = l_Std_HashMap_Raw_get_x21___redArg(v_inst_824_, v_inst_825_, v_inst_826_, v_m_827_, v_a_828_);
lean_dec_ref(v_m_827_);
lean_dec(v_inst_826_);
return v_res_829_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_get_x21(lean_object* v_00_u03b1_830_, lean_object* v_00_u03b2_831_, lean_object* v_inst_832_, lean_object* v_inst_833_, lean_object* v_inst_834_, lean_object* v_m_835_, lean_object* v_a_836_){
_start:
{
lean_object* v_buckets_837_; lean_object* v___x_838_; lean_object* v___x_839_; uint8_t v___x_840_; 
v_buckets_837_ = lean_ctor_get(v_m_835_, 1);
v___x_838_ = lean_unsigned_to_nat(0u);
v___x_839_ = lean_array_get_size(v_buckets_837_);
v___x_840_ = lean_nat_dec_lt(v___x_838_, v___x_839_);
if (v___x_840_ == 0)
{
lean_dec(v_a_836_);
lean_dec_ref(v_inst_833_);
lean_dec_ref(v_inst_832_);
lean_inc(v_inst_834_);
return v_inst_834_;
}
else
{
lean_object* v___x_841_; 
v___x_841_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___redArg(v_inst_832_, v_inst_833_, v_inst_834_, v_m_835_, v_a_836_);
return v___x_841_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_get_x21___boxed(lean_object* v_00_u03b1_842_, lean_object* v_00_u03b2_843_, lean_object* v_inst_844_, lean_object* v_inst_845_, lean_object* v_inst_846_, lean_object* v_m_847_, lean_object* v_a_848_){
_start:
{
lean_object* v_res_849_; 
v_res_849_ = l_Std_HashMap_Raw_get_x21(v_00_u03b1_842_, v_00_u03b2_843_, v_inst_844_, v_inst_845_, v_inst_846_, v_m_847_, v_a_848_);
lean_dec_ref(v_m_847_);
lean_dec(v_inst_846_);
return v_res_849_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instGetElem_x3fMem___redArg___lam__0(lean_object* v_inst_850_, lean_object* v_inst_851_, lean_object* v_m_852_, lean_object* v_a_853_, lean_object* v_h_854_){
_start:
{
lean_object* v___x_855_; 
v___x_855_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get___redArg(v_inst_850_, v_inst_851_, v_m_852_, v_a_853_);
return v___x_855_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instGetElem_x3fMem___redArg___lam__0___boxed(lean_object* v_inst_856_, lean_object* v_inst_857_, lean_object* v_m_858_, lean_object* v_a_859_, lean_object* v_h_860_){
_start:
{
lean_object* v_res_861_; 
v_res_861_ = l_Std_HashMap_Raw_instGetElem_x3fMem___redArg___lam__0(v_inst_856_, v_inst_857_, v_m_858_, v_a_859_, v_h_860_);
lean_dec_ref(v_m_858_);
return v_res_861_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instGetElem_x3fMem___redArg___lam__1(lean_object* v_inst_862_, lean_object* v_inst_863_, lean_object* v_m_864_, lean_object* v_a_865_){
_start:
{
lean_object* v_buckets_866_; lean_object* v___x_867_; lean_object* v___x_868_; uint8_t v___x_869_; 
v_buckets_866_ = lean_ctor_get(v_m_864_, 1);
v___x_867_ = lean_unsigned_to_nat(0u);
v___x_868_ = lean_array_get_size(v_buckets_866_);
v___x_869_ = lean_nat_dec_lt(v___x_867_, v___x_868_);
if (v___x_869_ == 0)
{
lean_object* v___x_870_; 
lean_dec(v_a_865_);
lean_dec_ref(v_inst_863_);
lean_dec_ref(v_inst_862_);
v___x_870_ = lean_box(0);
return v___x_870_;
}
else
{
lean_object* v___x_871_; 
v___x_871_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___redArg(v_inst_862_, v_inst_863_, v_m_864_, v_a_865_);
return v___x_871_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instGetElem_x3fMem___redArg___lam__1___boxed(lean_object* v_inst_872_, lean_object* v_inst_873_, lean_object* v_m_874_, lean_object* v_a_875_){
_start:
{
lean_object* v_res_876_; 
v_res_876_ = l_Std_HashMap_Raw_instGetElem_x3fMem___redArg___lam__1(v_inst_872_, v_inst_873_, v_m_874_, v_a_875_);
lean_dec_ref(v_m_874_);
return v_res_876_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instGetElem_x3fMem___redArg___lam__2(lean_object* v_inst_877_, lean_object* v_inst_878_, lean_object* v_inst_879_, lean_object* v_m_880_, lean_object* v_a_881_){
_start:
{
lean_object* v_buckets_882_; lean_object* v___x_883_; lean_object* v___x_884_; uint8_t v___x_885_; 
v_buckets_882_ = lean_ctor_get(v_m_880_, 1);
v___x_883_ = lean_unsigned_to_nat(0u);
v___x_884_ = lean_array_get_size(v_buckets_882_);
v___x_885_ = lean_nat_dec_lt(v___x_883_, v___x_884_);
if (v___x_885_ == 0)
{
lean_dec(v_a_881_);
lean_dec_ref(v_inst_878_);
lean_dec_ref(v_inst_877_);
lean_inc(v_inst_879_);
return v_inst_879_;
}
else
{
lean_object* v___x_886_; 
v___x_886_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___redArg(v_inst_877_, v_inst_878_, v_inst_879_, v_m_880_, v_a_881_);
return v___x_886_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instGetElem_x3fMem___redArg___lam__2___boxed(lean_object* v_inst_887_, lean_object* v_inst_888_, lean_object* v_inst_889_, lean_object* v_m_890_, lean_object* v_a_891_){
_start:
{
lean_object* v_res_892_; 
v_res_892_ = l_Std_HashMap_Raw_instGetElem_x3fMem___redArg___lam__2(v_inst_887_, v_inst_888_, v_inst_889_, v_m_890_, v_a_891_);
lean_dec_ref(v_m_890_);
lean_dec(v_inst_889_);
return v_res_892_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instGetElem_x3fMem___redArg(lean_object* v_inst_893_, lean_object* v_inst_894_){
_start:
{
lean_object* v___f_895_; lean_object* v___f_896_; lean_object* v___f_897_; lean_object* v___x_898_; 
lean_inc_ref_n(v_inst_894_, 2);
lean_inc_ref_n(v_inst_893_, 2);
v___f_895_ = lean_alloc_closure((void*)(l_Std_HashMap_Raw_instGetElem_x3fMem___redArg___lam__0___boxed), 5, 2);
lean_closure_set(v___f_895_, 0, v_inst_893_);
lean_closure_set(v___f_895_, 1, v_inst_894_);
v___f_896_ = lean_alloc_closure((void*)(l_Std_HashMap_Raw_instGetElem_x3fMem___redArg___lam__1___boxed), 4, 2);
lean_closure_set(v___f_896_, 0, v_inst_893_);
lean_closure_set(v___f_896_, 1, v_inst_894_);
v___f_897_ = lean_alloc_closure((void*)(l_Std_HashMap_Raw_instGetElem_x3fMem___redArg___lam__2___boxed), 5, 2);
lean_closure_set(v___f_897_, 0, v_inst_893_);
lean_closure_set(v___f_897_, 1, v_inst_894_);
v___x_898_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_898_, 0, v___f_895_);
lean_ctor_set(v___x_898_, 1, v___f_896_);
lean_ctor_set(v___x_898_, 2, v___f_897_);
return v___x_898_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instGetElem_x3fMem(lean_object* v_00_u03b1_899_, lean_object* v_00_u03b2_900_, lean_object* v_inst_901_, lean_object* v_inst_902_){
_start:
{
lean_object* v___x_903_; 
v___x_903_ = l_Std_HashMap_Raw_instGetElem_x3fMem___redArg(v_inst_901_, v_inst_902_);
return v___x_903_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_getKey_x3f___redArg(lean_object* v_inst_904_, lean_object* v_inst_905_, lean_object* v_m_906_, lean_object* v_a_907_){
_start:
{
lean_object* v_buckets_908_; lean_object* v___x_909_; lean_object* v___x_910_; uint8_t v___x_911_; 
v_buckets_908_ = lean_ctor_get(v_m_906_, 1);
v___x_909_ = lean_unsigned_to_nat(0u);
v___x_910_ = lean_array_get_size(v_buckets_908_);
v___x_911_ = lean_nat_dec_lt(v___x_909_, v___x_910_);
if (v___x_911_ == 0)
{
lean_object* v___x_912_; 
lean_dec(v_a_907_);
lean_dec_ref(v_inst_905_);
lean_dec_ref(v_inst_904_);
v___x_912_ = lean_box(0);
return v___x_912_;
}
else
{
lean_object* v___x_913_; 
v___x_913_ = l_Std_DHashMap_Internal_Raw_u2080_getKey_x3f___redArg(v_inst_904_, v_inst_905_, v_m_906_, v_a_907_);
return v___x_913_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_getKey_x3f___redArg___boxed(lean_object* v_inst_914_, lean_object* v_inst_915_, lean_object* v_m_916_, lean_object* v_a_917_){
_start:
{
lean_object* v_res_918_; 
v_res_918_ = l_Std_HashMap_Raw_getKey_x3f___redArg(v_inst_914_, v_inst_915_, v_m_916_, v_a_917_);
lean_dec_ref(v_m_916_);
return v_res_918_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_getKey_x3f(lean_object* v_00_u03b1_919_, lean_object* v_00_u03b2_920_, lean_object* v_inst_921_, lean_object* v_inst_922_, lean_object* v_m_923_, lean_object* v_a_924_){
_start:
{
lean_object* v_buckets_925_; lean_object* v___x_926_; lean_object* v___x_927_; uint8_t v___x_928_; 
v_buckets_925_ = lean_ctor_get(v_m_923_, 1);
v___x_926_ = lean_unsigned_to_nat(0u);
v___x_927_ = lean_array_get_size(v_buckets_925_);
v___x_928_ = lean_nat_dec_lt(v___x_926_, v___x_927_);
if (v___x_928_ == 0)
{
lean_object* v___x_929_; 
lean_dec(v_a_924_);
lean_dec_ref(v_inst_922_);
lean_dec_ref(v_inst_921_);
v___x_929_ = lean_box(0);
return v___x_929_;
}
else
{
lean_object* v___x_930_; 
v___x_930_ = l_Std_DHashMap_Internal_Raw_u2080_getKey_x3f___redArg(v_inst_921_, v_inst_922_, v_m_923_, v_a_924_);
return v___x_930_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_getKey_x3f___boxed(lean_object* v_00_u03b1_931_, lean_object* v_00_u03b2_932_, lean_object* v_inst_933_, lean_object* v_inst_934_, lean_object* v_m_935_, lean_object* v_a_936_){
_start:
{
lean_object* v_res_937_; 
v_res_937_ = l_Std_HashMap_Raw_getKey_x3f(v_00_u03b1_931_, v_00_u03b2_932_, v_inst_933_, v_inst_934_, v_m_935_, v_a_936_);
lean_dec_ref(v_m_935_);
return v_res_937_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_getKey___redArg(lean_object* v_inst_938_, lean_object* v_inst_939_, lean_object* v_m_940_, lean_object* v_a_941_){
_start:
{
lean_object* v___x_942_; 
v___x_942_ = l_Std_DHashMap_Internal_Raw_u2080_getKey___redArg(v_inst_938_, v_inst_939_, v_m_940_, v_a_941_);
return v___x_942_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_getKey___redArg___boxed(lean_object* v_inst_943_, lean_object* v_inst_944_, lean_object* v_m_945_, lean_object* v_a_946_){
_start:
{
lean_object* v_res_947_; 
v_res_947_ = l_Std_HashMap_Raw_getKey___redArg(v_inst_943_, v_inst_944_, v_m_945_, v_a_946_);
lean_dec_ref(v_m_945_);
return v_res_947_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_getKey(lean_object* v_00_u03b1_948_, lean_object* v_00_u03b2_949_, lean_object* v_inst_950_, lean_object* v_inst_951_, lean_object* v_m_952_, lean_object* v_a_953_, lean_object* v_h_954_){
_start:
{
lean_object* v___x_955_; 
v___x_955_ = l_Std_DHashMap_Internal_Raw_u2080_getKey___redArg(v_inst_950_, v_inst_951_, v_m_952_, v_a_953_);
return v___x_955_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_getKey___boxed(lean_object* v_00_u03b1_956_, lean_object* v_00_u03b2_957_, lean_object* v_inst_958_, lean_object* v_inst_959_, lean_object* v_m_960_, lean_object* v_a_961_, lean_object* v_h_962_){
_start:
{
lean_object* v_res_963_; 
v_res_963_ = l_Std_HashMap_Raw_getKey(v_00_u03b1_956_, v_00_u03b2_957_, v_inst_958_, v_inst_959_, v_m_960_, v_a_961_, v_h_962_);
lean_dec_ref(v_m_960_);
return v_res_963_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_getKeyD___redArg(lean_object* v_inst_964_, lean_object* v_inst_965_, lean_object* v_m_966_, lean_object* v_a_967_, lean_object* v_fallback_968_){
_start:
{
lean_object* v_buckets_969_; lean_object* v___x_970_; lean_object* v___x_971_; uint8_t v___x_972_; 
v_buckets_969_ = lean_ctor_get(v_m_966_, 1);
v___x_970_ = lean_unsigned_to_nat(0u);
v___x_971_ = lean_array_get_size(v_buckets_969_);
v___x_972_ = lean_nat_dec_lt(v___x_970_, v___x_971_);
if (v___x_972_ == 0)
{
lean_dec(v_a_967_);
lean_dec_ref(v_inst_965_);
lean_dec_ref(v_inst_964_);
lean_inc(v_fallback_968_);
return v_fallback_968_;
}
else
{
lean_object* v___x_973_; 
v___x_973_ = l_Std_DHashMap_Internal_Raw_u2080_getKeyD___redArg(v_inst_964_, v_inst_965_, v_m_966_, v_a_967_, v_fallback_968_);
return v___x_973_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_getKeyD___redArg___boxed(lean_object* v_inst_974_, lean_object* v_inst_975_, lean_object* v_m_976_, lean_object* v_a_977_, lean_object* v_fallback_978_){
_start:
{
lean_object* v_res_979_; 
v_res_979_ = l_Std_HashMap_Raw_getKeyD___redArg(v_inst_974_, v_inst_975_, v_m_976_, v_a_977_, v_fallback_978_);
lean_dec(v_fallback_978_);
lean_dec_ref(v_m_976_);
return v_res_979_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_getKeyD(lean_object* v_00_u03b1_980_, lean_object* v_00_u03b2_981_, lean_object* v_inst_982_, lean_object* v_inst_983_, lean_object* v_m_984_, lean_object* v_a_985_, lean_object* v_fallback_986_){
_start:
{
lean_object* v_buckets_987_; lean_object* v___x_988_; lean_object* v___x_989_; uint8_t v___x_990_; 
v_buckets_987_ = lean_ctor_get(v_m_984_, 1);
v___x_988_ = lean_unsigned_to_nat(0u);
v___x_989_ = lean_array_get_size(v_buckets_987_);
v___x_990_ = lean_nat_dec_lt(v___x_988_, v___x_989_);
if (v___x_990_ == 0)
{
lean_dec(v_a_985_);
lean_dec_ref(v_inst_983_);
lean_dec_ref(v_inst_982_);
lean_inc(v_fallback_986_);
return v_fallback_986_;
}
else
{
lean_object* v___x_991_; 
v___x_991_ = l_Std_DHashMap_Internal_Raw_u2080_getKeyD___redArg(v_inst_982_, v_inst_983_, v_m_984_, v_a_985_, v_fallback_986_);
return v___x_991_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_getKeyD___boxed(lean_object* v_00_u03b1_992_, lean_object* v_00_u03b2_993_, lean_object* v_inst_994_, lean_object* v_inst_995_, lean_object* v_m_996_, lean_object* v_a_997_, lean_object* v_fallback_998_){
_start:
{
lean_object* v_res_999_; 
v_res_999_ = l_Std_HashMap_Raw_getKeyD(v_00_u03b1_992_, v_00_u03b2_993_, v_inst_994_, v_inst_995_, v_m_996_, v_a_997_, v_fallback_998_);
lean_dec(v_fallback_998_);
lean_dec_ref(v_m_996_);
return v_res_999_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_getKey_x21___redArg(lean_object* v_inst_1000_, lean_object* v_inst_1001_, lean_object* v_inst_1002_, lean_object* v_m_1003_, lean_object* v_a_1004_){
_start:
{
lean_object* v_buckets_1005_; lean_object* v___x_1006_; lean_object* v___x_1007_; uint8_t v___x_1008_; 
v_buckets_1005_ = lean_ctor_get(v_m_1003_, 1);
v___x_1006_ = lean_unsigned_to_nat(0u);
v___x_1007_ = lean_array_get_size(v_buckets_1005_);
v___x_1008_ = lean_nat_dec_lt(v___x_1006_, v___x_1007_);
if (v___x_1008_ == 0)
{
lean_dec(v_a_1004_);
lean_dec_ref(v_inst_1001_);
lean_dec_ref(v_inst_1000_);
lean_inc(v_inst_1002_);
return v_inst_1002_;
}
else
{
lean_object* v___x_1009_; 
v___x_1009_ = l_Std_DHashMap_Internal_Raw_u2080_getKey_x21___redArg(v_inst_1000_, v_inst_1001_, v_inst_1002_, v_m_1003_, v_a_1004_);
return v___x_1009_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_getKey_x21___redArg___boxed(lean_object* v_inst_1010_, lean_object* v_inst_1011_, lean_object* v_inst_1012_, lean_object* v_m_1013_, lean_object* v_a_1014_){
_start:
{
lean_object* v_res_1015_; 
v_res_1015_ = l_Std_HashMap_Raw_getKey_x21___redArg(v_inst_1010_, v_inst_1011_, v_inst_1012_, v_m_1013_, v_a_1014_);
lean_dec_ref(v_m_1013_);
lean_dec(v_inst_1012_);
return v_res_1015_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_getKey_x21(lean_object* v_00_u03b1_1016_, lean_object* v_00_u03b2_1017_, lean_object* v_inst_1018_, lean_object* v_inst_1019_, lean_object* v_inst_1020_, lean_object* v_m_1021_, lean_object* v_a_1022_){
_start:
{
lean_object* v_buckets_1023_; lean_object* v___x_1024_; lean_object* v___x_1025_; uint8_t v___x_1026_; 
v_buckets_1023_ = lean_ctor_get(v_m_1021_, 1);
v___x_1024_ = lean_unsigned_to_nat(0u);
v___x_1025_ = lean_array_get_size(v_buckets_1023_);
v___x_1026_ = lean_nat_dec_lt(v___x_1024_, v___x_1025_);
if (v___x_1026_ == 0)
{
lean_dec(v_a_1022_);
lean_dec_ref(v_inst_1019_);
lean_dec_ref(v_inst_1018_);
lean_inc(v_inst_1020_);
return v_inst_1020_;
}
else
{
lean_object* v___x_1027_; 
v___x_1027_ = l_Std_DHashMap_Internal_Raw_u2080_getKey_x21___redArg(v_inst_1018_, v_inst_1019_, v_inst_1020_, v_m_1021_, v_a_1022_);
return v___x_1027_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_getKey_x21___boxed(lean_object* v_00_u03b1_1028_, lean_object* v_00_u03b2_1029_, lean_object* v_inst_1030_, lean_object* v_inst_1031_, lean_object* v_inst_1032_, lean_object* v_m_1033_, lean_object* v_a_1034_){
_start:
{
lean_object* v_res_1035_; 
v_res_1035_ = l_Std_HashMap_Raw_getKey_x21(v_00_u03b1_1028_, v_00_u03b2_1029_, v_inst_1030_, v_inst_1031_, v_inst_1032_, v_m_1033_, v_a_1034_);
lean_dec_ref(v_m_1033_);
lean_dec(v_inst_1032_);
return v_res_1035_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_erase___redArg(lean_object* v_inst_1036_, lean_object* v_inst_1037_, lean_object* v_m_1038_, lean_object* v_a_1039_){
_start:
{
lean_object* v_buckets_1040_; lean_object* v___x_1041_; lean_object* v___x_1042_; uint8_t v___x_1043_; 
v_buckets_1040_ = lean_ctor_get(v_m_1038_, 1);
v___x_1041_ = lean_unsigned_to_nat(0u);
v___x_1042_ = lean_array_get_size(v_buckets_1040_);
v___x_1043_ = lean_nat_dec_lt(v___x_1041_, v___x_1042_);
if (v___x_1043_ == 0)
{
lean_dec(v_a_1039_);
lean_dec_ref(v_inst_1037_);
lean_dec_ref(v_inst_1036_);
return v_m_1038_;
}
else
{
lean_object* v___x_1044_; 
v___x_1044_ = l_Std_DHashMap_Internal_Raw_u2080_erase___redArg(v_inst_1036_, v_inst_1037_, v_m_1038_, v_a_1039_);
return v___x_1044_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_erase(lean_object* v_00_u03b1_1045_, lean_object* v_00_u03b2_1046_, lean_object* v_inst_1047_, lean_object* v_inst_1048_, lean_object* v_m_1049_, lean_object* v_a_1050_){
_start:
{
lean_object* v_buckets_1051_; lean_object* v___x_1052_; lean_object* v___x_1053_; uint8_t v___x_1054_; 
v_buckets_1051_ = lean_ctor_get(v_m_1049_, 1);
v___x_1052_ = lean_unsigned_to_nat(0u);
v___x_1053_ = lean_array_get_size(v_buckets_1051_);
v___x_1054_ = lean_nat_dec_lt(v___x_1052_, v___x_1053_);
if (v___x_1054_ == 0)
{
lean_dec(v_a_1050_);
lean_dec_ref(v_inst_1048_);
lean_dec_ref(v_inst_1047_);
return v_m_1049_;
}
else
{
lean_object* v___x_1055_; 
v___x_1055_ = l_Std_DHashMap_Internal_Raw_u2080_erase___redArg(v_inst_1047_, v_inst_1048_, v_m_1049_, v_a_1050_);
return v___x_1055_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_size___redArg(lean_object* v_m_1056_){
_start:
{
lean_object* v_size_1057_; 
v_size_1057_ = lean_ctor_get(v_m_1056_, 0);
lean_inc(v_size_1057_);
return v_size_1057_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_size___redArg___boxed(lean_object* v_m_1058_){
_start:
{
lean_object* v_res_1059_; 
v_res_1059_ = l_Std_HashMap_Raw_size___redArg(v_m_1058_);
lean_dec_ref(v_m_1058_);
return v_res_1059_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_size(lean_object* v_00_u03b1_1060_, lean_object* v_00_u03b2_1061_, lean_object* v_m_1062_){
_start:
{
lean_object* v_size_1063_; 
v_size_1063_ = lean_ctor_get(v_m_1062_, 0);
lean_inc(v_size_1063_);
return v_size_1063_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_size___boxed(lean_object* v_00_u03b1_1064_, lean_object* v_00_u03b2_1065_, lean_object* v_m_1066_){
_start:
{
lean_object* v_res_1067_; 
v_res_1067_ = l_Std_HashMap_Raw_size(v_00_u03b1_1064_, v_00_u03b2_1065_, v_m_1066_);
lean_dec_ref(v_m_1066_);
return v_res_1067_;
}
}
LEAN_EXPORT uint8_t l_Std_HashMap_Raw_isEmpty___redArg(lean_object* v_m_1068_){
_start:
{
lean_object* v_size_1069_; lean_object* v___x_1070_; uint8_t v___x_1071_; 
v_size_1069_ = lean_ctor_get(v_m_1068_, 0);
v___x_1070_ = lean_unsigned_to_nat(0u);
v___x_1071_ = lean_nat_dec_eq(v_size_1069_, v___x_1070_);
return v___x_1071_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_isEmpty___redArg___boxed(lean_object* v_m_1072_){
_start:
{
uint8_t v_res_1073_; lean_object* v_r_1074_; 
v_res_1073_ = l_Std_HashMap_Raw_isEmpty___redArg(v_m_1072_);
lean_dec_ref(v_m_1072_);
v_r_1074_ = lean_box(v_res_1073_);
return v_r_1074_;
}
}
LEAN_EXPORT uint8_t l_Std_HashMap_Raw_isEmpty(lean_object* v_00_u03b1_1075_, lean_object* v_00_u03b2_1076_, lean_object* v_m_1077_){
_start:
{
lean_object* v_size_1078_; lean_object* v___x_1079_; uint8_t v___x_1080_; 
v_size_1078_ = lean_ctor_get(v_m_1077_, 0);
v___x_1079_ = lean_unsigned_to_nat(0u);
v___x_1080_ = lean_nat_dec_eq(v_size_1078_, v___x_1079_);
return v___x_1080_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_isEmpty___boxed(lean_object* v_00_u03b1_1081_, lean_object* v_00_u03b2_1082_, lean_object* v_m_1083_){
_start:
{
uint8_t v_res_1084_; lean_object* v_r_1085_; 
v_res_1084_ = l_Std_HashMap_Raw_isEmpty(v_00_u03b1_1081_, v_00_u03b2_1082_, v_m_1083_);
lean_dec_ref(v_m_1083_);
v_r_1085_ = lean_box(v_res_1084_);
return v_r_1085_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_keys___redArg___lam__0(lean_object* v_a_1086_, lean_object* v_b_1087_, lean_object* v_d_1088_){
_start:
{
lean_object* v___x_1089_; 
v___x_1089_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1089_, 0, v_a_1086_);
lean_ctor_set(v___x_1089_, 1, v_d_1088_);
return v___x_1089_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_keys___redArg___lam__0___boxed(lean_object* v_a_1090_, lean_object* v_b_1091_, lean_object* v_d_1092_){
_start:
{
lean_object* v_res_1093_; 
v_res_1093_ = l_Std_HashMap_Raw_keys___redArg___lam__0(v_a_1090_, v_b_1091_, v_d_1092_);
lean_dec(v_b_1091_);
return v_res_1093_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_keys___redArg___lam__1(lean_object* v___x_1094_, lean_object* v___f_1095_, lean_object* v___f_1096_, lean_object* v___f_1097_, lean_object* v___f_1098_, lean_object* v___f_1099_, lean_object* v___f_1100_, lean_object* v_l_1101_, lean_object* v_acc_1102_){
_start:
{
lean_object* v___x_1103_; 
v___x_1103_ = l_Std_DHashMap_Internal_AssocList_foldrM___flat___redArg(v___x_1094_, v___f_1095_, v___f_1096_, v___f_1097_, v___f_1098_, v___f_1099_, v___f_1100_, v_acc_1102_, v_l_1101_);
return v___x_1103_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_keys___redArg___lam__1___boxed(lean_object* v___x_1104_, lean_object* v___f_1105_, lean_object* v___f_1106_, lean_object* v___f_1107_, lean_object* v___f_1108_, lean_object* v___f_1109_, lean_object* v___f_1110_, lean_object* v_l_1111_, lean_object* v_acc_1112_){
_start:
{
lean_object* v_res_1113_; 
v_res_1113_ = l_Std_HashMap_Raw_keys___redArg___lam__1(v___x_1104_, v___f_1105_, v___f_1106_, v___f_1107_, v___f_1108_, v___f_1109_, v___f_1110_, v_l_1111_, v_acc_1112_);
lean_dec(v___f_1108_);
lean_dec(v___f_1107_);
lean_dec(v___f_1106_);
lean_dec_ref(v___x_1104_);
return v_res_1113_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_keys___redArg(lean_object* v_m_1142_){
_start:
{
lean_object* v___x_1143_; lean_object* v_buckets_1144_; lean_object* v___x_1145_; lean_object* v___x_1146_; lean_object* v___x_1147_; uint8_t v___x_1148_; 
v___x_1143_ = ((lean_object*)(l_Std_HashMap_Raw_keys___redArg___closed__9));
v_buckets_1144_ = lean_ctor_get(v_m_1142_, 1);
lean_inc_ref(v_buckets_1144_);
lean_dec_ref(v_m_1142_);
v___x_1145_ = lean_box(0);
v___x_1146_ = lean_array_get_size(v_buckets_1144_);
v___x_1147_ = lean_unsigned_to_nat(0u);
v___x_1148_ = lean_nat_dec_lt(v___x_1147_, v___x_1146_);
if (v___x_1148_ == 0)
{
lean_dec_ref(v_buckets_1144_);
return v___x_1145_;
}
else
{
lean_object* v___f_1149_; size_t v___x_1150_; size_t v___x_1151_; lean_object* v___x_1152_; 
v___f_1149_ = ((lean_object*)(l_Std_HashMap_Raw_keys___redArg___closed__11));
v___x_1150_ = lean_usize_of_nat(v___x_1146_);
v___x_1151_ = ((size_t)0ULL);
v___x_1152_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_1143_, v___f_1149_, v_buckets_1144_, v___x_1150_, v___x_1151_, v___x_1145_);
return v___x_1152_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_keys(lean_object* v_00_u03b1_1153_, lean_object* v_00_u03b2_1154_, lean_object* v_m_1155_){
_start:
{
lean_object* v___x_1156_; lean_object* v_buckets_1157_; lean_object* v___x_1158_; lean_object* v___x_1159_; lean_object* v___x_1160_; uint8_t v___x_1161_; 
v___x_1156_ = ((lean_object*)(l_Std_HashMap_Raw_keys___redArg___closed__9));
v_buckets_1157_ = lean_ctor_get(v_m_1155_, 1);
lean_inc_ref(v_buckets_1157_);
lean_dec_ref(v_m_1155_);
v___x_1158_ = lean_box(0);
v___x_1159_ = lean_array_get_size(v_buckets_1157_);
v___x_1160_ = lean_unsigned_to_nat(0u);
v___x_1161_ = lean_nat_dec_lt(v___x_1160_, v___x_1159_);
if (v___x_1161_ == 0)
{
lean_dec_ref(v_buckets_1157_);
return v___x_1158_;
}
else
{
lean_object* v___f_1162_; size_t v___x_1163_; size_t v___x_1164_; lean_object* v___x_1165_; 
v___f_1162_ = ((lean_object*)(l_Std_HashMap_Raw_keys___redArg___closed__11));
v___x_1163_ = lean_usize_of_nat(v___x_1159_);
v___x_1164_ = ((size_t)0ULL);
v___x_1165_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_1156_, v___f_1162_, v_buckets_1157_, v___x_1163_, v___x_1164_, v___x_1158_);
return v___x_1165_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_ofList___redArg(lean_object* v_inst_1170_, lean_object* v_inst_1171_, lean_object* v_l_1172_){
_start:
{
lean_object* v___x_1173_; uint8_t v___x_1174_; 
v___x_1173_ = lean_obj_once(&l_Std_HashMap_Raw_instEmptyCollection___redArg___closed__1, &l_Std_HashMap_Raw_instEmptyCollection___redArg___closed__1_once, _init_l_Std_HashMap_Raw_instEmptyCollection___redArg___closed__1);
v___x_1174_ = lean_uint8_once(&l_Std_HashMap_Raw_instSingletonProdOfBEqOfHashable___redArg___lam__0___closed__1, &l_Std_HashMap_Raw_instSingletonProdOfBEqOfHashable___redArg___lam__0___closed__1_once, _init_l_Std_HashMap_Raw_instSingletonProdOfBEqOfHashable___redArg___lam__0___closed__1);
if (v___x_1174_ == 0)
{
lean_dec(v_l_1172_);
lean_dec_ref(v_inst_1171_);
lean_dec_ref(v_inst_1170_);
return v___x_1173_;
}
else
{
lean_object* v___f_1175_; lean_object* v___x_1176_; 
v___f_1175_ = ((lean_object*)(l_Std_HashMap_Raw_ofList___redArg___closed__1));
v___x_1176_ = l_Std_DHashMap_Internal_Raw_u2080_Const_insertMany___redArg(v___f_1175_, v_inst_1170_, v_inst_1171_, v___x_1173_, v_l_1172_);
return v___x_1176_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_ofList(lean_object* v_00_u03b1_1177_, lean_object* v_00_u03b2_1178_, lean_object* v_inst_1179_, lean_object* v_inst_1180_, lean_object* v_l_1181_){
_start:
{
lean_object* v___x_1182_; uint8_t v___x_1183_; 
v___x_1182_ = lean_obj_once(&l_Std_HashMap_Raw_instEmptyCollection___redArg___closed__1, &l_Std_HashMap_Raw_instEmptyCollection___redArg___closed__1_once, _init_l_Std_HashMap_Raw_instEmptyCollection___redArg___closed__1);
v___x_1183_ = lean_uint8_once(&l_Std_HashMap_Raw_instSingletonProdOfBEqOfHashable___redArg___lam__0___closed__1, &l_Std_HashMap_Raw_instSingletonProdOfBEqOfHashable___redArg___lam__0___closed__1_once, _init_l_Std_HashMap_Raw_instSingletonProdOfBEqOfHashable___redArg___lam__0___closed__1);
if (v___x_1183_ == 0)
{
lean_dec(v_l_1181_);
lean_dec_ref(v_inst_1180_);
lean_dec_ref(v_inst_1179_);
return v___x_1182_;
}
else
{
lean_object* v___f_1184_; lean_object* v___x_1185_; 
v___f_1184_ = ((lean_object*)(l_Std_HashMap_Raw_ofList___redArg___closed__1));
v___x_1185_ = l_Std_DHashMap_Internal_Raw_u2080_Const_insertMany___redArg(v___f_1184_, v_inst_1179_, v_inst_1180_, v___x_1182_, v_l_1181_);
return v___x_1185_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_unitOfList___redArg(lean_object* v_inst_1186_, lean_object* v_inst_1187_, lean_object* v_l_1188_){
_start:
{
lean_object* v___x_1189_; uint8_t v___x_1190_; 
v___x_1189_ = lean_obj_once(&l_Std_HashMap_Raw_instEmptyCollection___redArg___closed__1, &l_Std_HashMap_Raw_instEmptyCollection___redArg___closed__1_once, _init_l_Std_HashMap_Raw_instEmptyCollection___redArg___closed__1);
v___x_1190_ = lean_uint8_once(&l_Std_HashMap_Raw_instSingletonProdOfBEqOfHashable___redArg___lam__0___closed__1, &l_Std_HashMap_Raw_instSingletonProdOfBEqOfHashable___redArg___lam__0___closed__1_once, _init_l_Std_HashMap_Raw_instSingletonProdOfBEqOfHashable___redArg___lam__0___closed__1);
if (v___x_1190_ == 0)
{
lean_dec(v_l_1188_);
lean_dec_ref(v_inst_1187_);
lean_dec_ref(v_inst_1186_);
return v___x_1189_;
}
else
{
lean_object* v___f_1191_; lean_object* v___x_1192_; 
v___f_1191_ = ((lean_object*)(l_Std_HashMap_Raw_ofList___redArg___closed__1));
v___x_1192_ = l_Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___redArg(v___f_1191_, v_inst_1186_, v_inst_1187_, v___x_1189_, v_l_1188_);
return v___x_1192_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_unitOfList(lean_object* v_00_u03b1_1193_, lean_object* v_inst_1194_, lean_object* v_inst_1195_, lean_object* v_l_1196_){
_start:
{
lean_object* v___x_1197_; uint8_t v___x_1198_; 
v___x_1197_ = lean_obj_once(&l_Std_HashMap_Raw_instEmptyCollection___redArg___closed__1, &l_Std_HashMap_Raw_instEmptyCollection___redArg___closed__1_once, _init_l_Std_HashMap_Raw_instEmptyCollection___redArg___closed__1);
v___x_1198_ = lean_uint8_once(&l_Std_HashMap_Raw_instSingletonProdOfBEqOfHashable___redArg___lam__0___closed__1, &l_Std_HashMap_Raw_instSingletonProdOfBEqOfHashable___redArg___lam__0___closed__1_once, _init_l_Std_HashMap_Raw_instSingletonProdOfBEqOfHashable___redArg___lam__0___closed__1);
if (v___x_1198_ == 0)
{
lean_dec(v_l_1196_);
lean_dec_ref(v_inst_1195_);
lean_dec_ref(v_inst_1194_);
return v___x_1197_;
}
else
{
lean_object* v___f_1199_; lean_object* v___x_1200_; 
v___f_1199_ = ((lean_object*)(l_Std_HashMap_Raw_ofList___redArg___closed__1));
v___x_1200_ = l_Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___redArg(v___f_1199_, v_inst_1194_, v_inst_1195_, v___x_1197_, v_l_1196_);
return v___x_1200_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_ofArray___redArg(lean_object* v_inst_1205_, lean_object* v_inst_1206_, lean_object* v_a_1207_){
_start:
{
lean_object* v___x_1208_; uint8_t v___x_1209_; 
v___x_1208_ = lean_obj_once(&l_Std_HashMap_Raw_instEmptyCollection___redArg___closed__1, &l_Std_HashMap_Raw_instEmptyCollection___redArg___closed__1_once, _init_l_Std_HashMap_Raw_instEmptyCollection___redArg___closed__1);
v___x_1209_ = lean_uint8_once(&l_Std_HashMap_Raw_instSingletonProdOfBEqOfHashable___redArg___lam__0___closed__1, &l_Std_HashMap_Raw_instSingletonProdOfBEqOfHashable___redArg___lam__0___closed__1_once, _init_l_Std_HashMap_Raw_instSingletonProdOfBEqOfHashable___redArg___lam__0___closed__1);
if (v___x_1209_ == 0)
{
lean_dec_ref(v_a_1207_);
lean_dec_ref(v_inst_1206_);
lean_dec_ref(v_inst_1205_);
return v___x_1208_;
}
else
{
lean_object* v___f_1210_; lean_object* v___x_1211_; 
v___f_1210_ = ((lean_object*)(l_Std_HashMap_Raw_ofArray___redArg___closed__1));
v___x_1211_ = l_Std_DHashMap_Internal_Raw_u2080_Const_insertMany___redArg(v___f_1210_, v_inst_1205_, v_inst_1206_, v___x_1208_, v_a_1207_);
return v___x_1211_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_ofArray(lean_object* v_00_u03b1_1212_, lean_object* v_00_u03b2_1213_, lean_object* v_inst_1214_, lean_object* v_inst_1215_, lean_object* v_a_1216_){
_start:
{
lean_object* v___x_1217_; uint8_t v___x_1218_; 
v___x_1217_ = lean_obj_once(&l_Std_HashMap_Raw_instEmptyCollection___redArg___closed__1, &l_Std_HashMap_Raw_instEmptyCollection___redArg___closed__1_once, _init_l_Std_HashMap_Raw_instEmptyCollection___redArg___closed__1);
v___x_1218_ = lean_uint8_once(&l_Std_HashMap_Raw_instSingletonProdOfBEqOfHashable___redArg___lam__0___closed__1, &l_Std_HashMap_Raw_instSingletonProdOfBEqOfHashable___redArg___lam__0___closed__1_once, _init_l_Std_HashMap_Raw_instSingletonProdOfBEqOfHashable___redArg___lam__0___closed__1);
if (v___x_1218_ == 0)
{
lean_dec_ref(v_a_1216_);
lean_dec_ref(v_inst_1215_);
lean_dec_ref(v_inst_1214_);
return v___x_1217_;
}
else
{
lean_object* v___f_1219_; lean_object* v___x_1220_; 
v___f_1219_ = ((lean_object*)(l_Std_HashMap_Raw_ofArray___redArg___closed__1));
v___x_1220_ = l_Std_DHashMap_Internal_Raw_u2080_Const_insertMany___redArg(v___f_1219_, v_inst_1214_, v_inst_1215_, v___x_1217_, v_a_1216_);
return v___x_1220_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_alter___redArg(lean_object* v_inst_1221_, lean_object* v_inst_1222_, lean_object* v_m_1223_, lean_object* v_a_1224_, lean_object* v_f_1225_){
_start:
{
lean_object* v_buckets_1226_; lean_object* v___x_1227_; lean_object* v___x_1228_; uint8_t v___x_1229_; 
v_buckets_1226_ = lean_ctor_get(v_m_1223_, 1);
v___x_1227_ = lean_unsigned_to_nat(0u);
v___x_1228_ = lean_array_get_size(v_buckets_1226_);
v___x_1229_ = lean_nat_dec_lt(v___x_1227_, v___x_1228_);
if (v___x_1229_ == 0)
{
lean_object* v___x_1230_; 
lean_dec_ref(v_f_1225_);
lean_dec(v_a_1224_);
lean_dec_ref(v_m_1223_);
lean_dec_ref(v_inst_1222_);
lean_dec_ref(v_inst_1221_);
v___x_1230_ = lean_obj_once(&l_Std_HashMap_Raw_instEmptyCollection___redArg___closed__1, &l_Std_HashMap_Raw_instEmptyCollection___redArg___closed__1_once, _init_l_Std_HashMap_Raw_instEmptyCollection___redArg___closed__1);
return v___x_1230_;
}
else
{
lean_object* v___x_1231_; 
v___x_1231_ = l_Std_DHashMap_Internal_Raw_u2080_Const_alter___redArg(v_inst_1221_, v_inst_1222_, v_m_1223_, v_a_1224_, v_f_1225_);
return v___x_1231_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_alter(lean_object* v_00_u03b1_1232_, lean_object* v_00_u03b2_1233_, lean_object* v_inst_1234_, lean_object* v_inst_1235_, lean_object* v_inst_1236_, lean_object* v_m_1237_, lean_object* v_a_1238_, lean_object* v_f_1239_){
_start:
{
lean_object* v_buckets_1240_; lean_object* v___x_1241_; lean_object* v___x_1242_; uint8_t v___x_1243_; 
v_buckets_1240_ = lean_ctor_get(v_m_1237_, 1);
v___x_1241_ = lean_unsigned_to_nat(0u);
v___x_1242_ = lean_array_get_size(v_buckets_1240_);
v___x_1243_ = lean_nat_dec_lt(v___x_1241_, v___x_1242_);
if (v___x_1243_ == 0)
{
lean_object* v___x_1244_; 
lean_dec_ref(v_f_1239_);
lean_dec(v_a_1238_);
lean_dec_ref(v_m_1237_);
lean_dec_ref(v_inst_1236_);
lean_dec_ref(v_inst_1234_);
v___x_1244_ = lean_obj_once(&l_Std_HashMap_Raw_instEmptyCollection___redArg___closed__1, &l_Std_HashMap_Raw_instEmptyCollection___redArg___closed__1_once, _init_l_Std_HashMap_Raw_instEmptyCollection___redArg___closed__1);
return v___x_1244_;
}
else
{
lean_object* v___x_1245_; 
v___x_1245_ = l_Std_DHashMap_Internal_Raw_u2080_Const_alter___redArg(v_inst_1234_, v_inst_1236_, v_m_1237_, v_a_1238_, v_f_1239_);
return v___x_1245_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_modify___redArg(lean_object* v_inst_1246_, lean_object* v_inst_1247_, lean_object* v_m_1248_, lean_object* v_a_1249_, lean_object* v_f_1250_){
_start:
{
lean_object* v_buckets_1251_; lean_object* v___x_1252_; lean_object* v___x_1253_; uint8_t v___x_1254_; 
v_buckets_1251_ = lean_ctor_get(v_m_1248_, 1);
v___x_1252_ = lean_unsigned_to_nat(0u);
v___x_1253_ = lean_array_get_size(v_buckets_1251_);
v___x_1254_ = lean_nat_dec_lt(v___x_1252_, v___x_1253_);
if (v___x_1254_ == 0)
{
lean_object* v___x_1255_; 
lean_dec(v_f_1250_);
lean_dec(v_a_1249_);
lean_dec_ref(v_m_1248_);
lean_dec_ref(v_inst_1247_);
lean_dec_ref(v_inst_1246_);
v___x_1255_ = lean_obj_once(&l_Std_HashMap_Raw_instEmptyCollection___redArg___closed__1, &l_Std_HashMap_Raw_instEmptyCollection___redArg___closed__1_once, _init_l_Std_HashMap_Raw_instEmptyCollection___redArg___closed__1);
return v___x_1255_;
}
else
{
lean_object* v___x_1256_; 
v___x_1256_ = l_Std_DHashMap_Internal_Raw_u2080_Const_modify___redArg(v_inst_1246_, v_inst_1247_, v_m_1248_, v_a_1249_, v_f_1250_);
return v___x_1256_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_modify(lean_object* v_00_u03b1_1257_, lean_object* v_00_u03b2_1258_, lean_object* v_inst_1259_, lean_object* v_inst_1260_, lean_object* v_inst_1261_, lean_object* v_m_1262_, lean_object* v_a_1263_, lean_object* v_f_1264_){
_start:
{
lean_object* v_buckets_1265_; lean_object* v___x_1266_; lean_object* v___x_1267_; uint8_t v___x_1268_; 
v_buckets_1265_ = lean_ctor_get(v_m_1262_, 1);
v___x_1266_ = lean_unsigned_to_nat(0u);
v___x_1267_ = lean_array_get_size(v_buckets_1265_);
v___x_1268_ = lean_nat_dec_lt(v___x_1266_, v___x_1267_);
if (v___x_1268_ == 0)
{
lean_object* v___x_1269_; 
lean_dec(v_f_1264_);
lean_dec(v_a_1263_);
lean_dec_ref(v_m_1262_);
lean_dec_ref(v_inst_1261_);
lean_dec_ref(v_inst_1259_);
v___x_1269_ = lean_obj_once(&l_Std_HashMap_Raw_instEmptyCollection___redArg___closed__1, &l_Std_HashMap_Raw_instEmptyCollection___redArg___closed__1_once, _init_l_Std_HashMap_Raw_instEmptyCollection___redArg___closed__1);
return v___x_1269_;
}
else
{
lean_object* v___x_1270_; 
v___x_1270_ = l_Std_DHashMap_Internal_Raw_u2080_Const_modify___redArg(v_inst_1259_, v_inst_1261_, v_m_1262_, v_a_1263_, v_f_1264_);
return v___x_1270_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_toList___redArg___lam__0(lean_object* v_a_1271_, lean_object* v_b_1272_, lean_object* v_d_1273_){
_start:
{
lean_object* v___x_1274_; lean_object* v___x_1275_; 
v___x_1274_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1274_, 0, v_a_1271_);
lean_ctor_set(v___x_1274_, 1, v_b_1272_);
v___x_1275_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1275_, 0, v___x_1274_);
lean_ctor_set(v___x_1275_, 1, v_d_1273_);
return v___x_1275_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_toList___redArg___lam__1(lean_object* v___x_1276_, lean_object* v___f_1277_, lean_object* v___f_1278_, lean_object* v___f_1279_, lean_object* v___f_1280_, lean_object* v___f_1281_, lean_object* v___f_1282_, lean_object* v_l_1283_, lean_object* v_acc_1284_){
_start:
{
lean_object* v___x_1285_; 
v___x_1285_ = l_Std_DHashMap_Internal_AssocList_foldrM___flat___redArg(v___x_1276_, v___f_1277_, v___f_1278_, v___f_1279_, v___f_1280_, v___f_1281_, v___f_1282_, v_acc_1284_, v_l_1283_);
return v___x_1285_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_toList___redArg___lam__1___boxed(lean_object* v___x_1286_, lean_object* v___f_1287_, lean_object* v___f_1288_, lean_object* v___f_1289_, lean_object* v___f_1290_, lean_object* v___f_1291_, lean_object* v___f_1292_, lean_object* v_l_1293_, lean_object* v_acc_1294_){
_start:
{
lean_object* v_res_1295_; 
v_res_1295_ = l_Std_HashMap_Raw_toList___redArg___lam__1(v___x_1286_, v___f_1287_, v___f_1288_, v___f_1289_, v___f_1290_, v___f_1291_, v___f_1292_, v_l_1293_, v_acc_1294_);
lean_dec(v___f_1290_);
lean_dec(v___f_1289_);
lean_dec(v___f_1288_);
lean_dec_ref(v___x_1286_);
return v_res_1295_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_toList___redArg(lean_object* v_m_1305_){
_start:
{
lean_object* v___x_1306_; lean_object* v_buckets_1307_; lean_object* v___x_1308_; lean_object* v___x_1309_; lean_object* v___x_1310_; uint8_t v___x_1311_; 
v___x_1306_ = ((lean_object*)(l_Std_HashMap_Raw_keys___redArg___closed__9));
v_buckets_1307_ = lean_ctor_get(v_m_1305_, 1);
lean_inc_ref(v_buckets_1307_);
lean_dec_ref(v_m_1305_);
v___x_1308_ = lean_box(0);
v___x_1309_ = lean_array_get_size(v_buckets_1307_);
v___x_1310_ = lean_unsigned_to_nat(0u);
v___x_1311_ = lean_nat_dec_lt(v___x_1310_, v___x_1309_);
if (v___x_1311_ == 0)
{
lean_dec_ref(v_buckets_1307_);
return v___x_1308_;
}
else
{
lean_object* v___f_1312_; size_t v___x_1313_; size_t v___x_1314_; lean_object* v___x_1315_; 
v___f_1312_ = ((lean_object*)(l_Std_HashMap_Raw_toList___redArg___closed__1));
v___x_1313_ = lean_usize_of_nat(v___x_1309_);
v___x_1314_ = ((size_t)0ULL);
v___x_1315_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_1306_, v___f_1312_, v_buckets_1307_, v___x_1313_, v___x_1314_, v___x_1308_);
return v___x_1315_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_toList(lean_object* v_00_u03b1_1316_, lean_object* v_00_u03b2_1317_, lean_object* v_m_1318_){
_start:
{
lean_object* v___x_1319_; lean_object* v_buckets_1320_; lean_object* v___x_1321_; lean_object* v___x_1322_; lean_object* v___x_1323_; uint8_t v___x_1324_; 
v___x_1319_ = ((lean_object*)(l_Std_HashMap_Raw_keys___redArg___closed__9));
v_buckets_1320_ = lean_ctor_get(v_m_1318_, 1);
lean_inc_ref(v_buckets_1320_);
lean_dec_ref(v_m_1318_);
v___x_1321_ = lean_box(0);
v___x_1322_ = lean_array_get_size(v_buckets_1320_);
v___x_1323_ = lean_unsigned_to_nat(0u);
v___x_1324_ = lean_nat_dec_lt(v___x_1323_, v___x_1322_);
if (v___x_1324_ == 0)
{
lean_dec_ref(v_buckets_1320_);
return v___x_1321_;
}
else
{
lean_object* v___f_1325_; size_t v___x_1326_; size_t v___x_1327_; lean_object* v___x_1328_; 
v___f_1325_ = ((lean_object*)(l_Std_HashMap_Raw_toList___redArg___closed__1));
v___x_1326_ = lean_usize_of_nat(v___x_1322_);
v___x_1327_ = ((size_t)0ULL);
v___x_1328_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_1319_, v___f_1325_, v_buckets_1320_, v___x_1326_, v___x_1327_, v___x_1321_);
return v___x_1328_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_foldM___redArg___lam__0(lean_object* v_toFunctor_1329_, lean_object* v_toPure_1330_, lean_object* v_toSeq_1331_, lean_object* v_toSeqLeft_1332_, lean_object* v_toSeqRight_1333_, lean_object* v_toBind_1334_, lean_object* v_f_1335_, lean_object* v_acc_1336_, lean_object* v_l_1337_){
_start:
{
lean_object* v___x_1338_; 
v___x_1338_ = l_Std_DHashMap_Internal_AssocList_foldlM___flat___redArg(v_toFunctor_1329_, v_toPure_1330_, v_toSeq_1331_, v_toSeqLeft_1332_, v_toSeqRight_1333_, v_toBind_1334_, v_f_1335_, v_acc_1336_, v_l_1337_);
return v___x_1338_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_foldM___redArg(lean_object* v_inst_1339_, lean_object* v_f_1340_, lean_object* v_init_1341_, lean_object* v_b_1342_){
_start:
{
lean_object* v_toApplicative_1343_; lean_object* v_buckets_1344_; lean_object* v_toBind_1345_; lean_object* v_toFunctor_1346_; lean_object* v_toPure_1347_; lean_object* v_toSeq_1348_; lean_object* v_toSeqLeft_1349_; lean_object* v_toSeqRight_1350_; lean_object* v___x_1351_; lean_object* v___x_1352_; uint8_t v___x_1353_; 
v_toApplicative_1343_ = lean_ctor_get(v_inst_1339_, 0);
v_buckets_1344_ = lean_ctor_get(v_b_1342_, 1);
lean_inc_ref(v_buckets_1344_);
lean_dec_ref(v_b_1342_);
v_toBind_1345_ = lean_ctor_get(v_inst_1339_, 1);
v_toFunctor_1346_ = lean_ctor_get(v_toApplicative_1343_, 0);
v_toPure_1347_ = lean_ctor_get(v_toApplicative_1343_, 1);
v_toSeq_1348_ = lean_ctor_get(v_toApplicative_1343_, 2);
v_toSeqLeft_1349_ = lean_ctor_get(v_toApplicative_1343_, 3);
v_toSeqRight_1350_ = lean_ctor_get(v_toApplicative_1343_, 4);
v___x_1351_ = lean_unsigned_to_nat(0u);
v___x_1352_ = lean_array_get_size(v_buckets_1344_);
v___x_1353_ = lean_nat_dec_lt(v___x_1351_, v___x_1352_);
if (v___x_1353_ == 0)
{
lean_object* v___x_1354_; 
lean_inc(v_toPure_1347_);
lean_dec_ref(v_buckets_1344_);
lean_dec(v_f_1340_);
lean_dec_ref(v_inst_1339_);
v___x_1354_ = lean_apply_2(v_toPure_1347_, lean_box(0), v_init_1341_);
return v___x_1354_;
}
else
{
lean_object* v___f_1355_; size_t v___x_1356_; size_t v___x_1357_; lean_object* v___x_1358_; 
lean_inc(v_toBind_1345_);
lean_inc(v_toSeqRight_1350_);
lean_inc(v_toSeqLeft_1349_);
lean_inc(v_toSeq_1348_);
lean_inc(v_toPure_1347_);
lean_inc_ref(v_toFunctor_1346_);
v___f_1355_ = lean_alloc_closure((void*)(l_Std_HashMap_Raw_foldM___redArg___lam__0), 9, 7);
lean_closure_set(v___f_1355_, 0, v_toFunctor_1346_);
lean_closure_set(v___f_1355_, 1, v_toPure_1347_);
lean_closure_set(v___f_1355_, 2, v_toSeq_1348_);
lean_closure_set(v___f_1355_, 3, v_toSeqLeft_1349_);
lean_closure_set(v___f_1355_, 4, v_toSeqRight_1350_);
lean_closure_set(v___f_1355_, 5, v_toBind_1345_);
lean_closure_set(v___f_1355_, 6, v_f_1340_);
v___x_1356_ = ((size_t)0ULL);
v___x_1357_ = lean_usize_of_nat(v___x_1352_);
v___x_1358_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_1339_, v___f_1355_, v_buckets_1344_, v___x_1356_, v___x_1357_, v_init_1341_);
return v___x_1358_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_foldM(lean_object* v_00_u03b1_1359_, lean_object* v_00_u03b2_1360_, lean_object* v_m_1361_, lean_object* v_inst_1362_, lean_object* v_00_u03b3_1363_, lean_object* v_f_1364_, lean_object* v_init_1365_, lean_object* v_b_1366_){
_start:
{
lean_object* v_toApplicative_1367_; lean_object* v_buckets_1368_; lean_object* v_toBind_1369_; lean_object* v_toFunctor_1370_; lean_object* v_toPure_1371_; lean_object* v_toSeq_1372_; lean_object* v_toSeqLeft_1373_; lean_object* v_toSeqRight_1374_; lean_object* v___x_1375_; lean_object* v___x_1376_; uint8_t v___x_1377_; 
v_toApplicative_1367_ = lean_ctor_get(v_inst_1362_, 0);
v_buckets_1368_ = lean_ctor_get(v_b_1366_, 1);
lean_inc_ref(v_buckets_1368_);
lean_dec_ref(v_b_1366_);
v_toBind_1369_ = lean_ctor_get(v_inst_1362_, 1);
v_toFunctor_1370_ = lean_ctor_get(v_toApplicative_1367_, 0);
v_toPure_1371_ = lean_ctor_get(v_toApplicative_1367_, 1);
v_toSeq_1372_ = lean_ctor_get(v_toApplicative_1367_, 2);
v_toSeqLeft_1373_ = lean_ctor_get(v_toApplicative_1367_, 3);
v_toSeqRight_1374_ = lean_ctor_get(v_toApplicative_1367_, 4);
v___x_1375_ = lean_unsigned_to_nat(0u);
v___x_1376_ = lean_array_get_size(v_buckets_1368_);
v___x_1377_ = lean_nat_dec_lt(v___x_1375_, v___x_1376_);
if (v___x_1377_ == 0)
{
lean_object* v___x_1378_; 
lean_inc(v_toPure_1371_);
lean_dec_ref(v_buckets_1368_);
lean_dec(v_f_1364_);
lean_dec_ref(v_inst_1362_);
v___x_1378_ = lean_apply_2(v_toPure_1371_, lean_box(0), v_init_1365_);
return v___x_1378_;
}
else
{
lean_object* v___f_1379_; size_t v___x_1380_; size_t v___x_1381_; lean_object* v___x_1382_; 
lean_inc(v_toBind_1369_);
lean_inc(v_toSeqRight_1374_);
lean_inc(v_toSeqLeft_1373_);
lean_inc(v_toSeq_1372_);
lean_inc(v_toPure_1371_);
lean_inc_ref(v_toFunctor_1370_);
v___f_1379_ = lean_alloc_closure((void*)(l_Std_HashMap_Raw_foldM___redArg___lam__0), 9, 7);
lean_closure_set(v___f_1379_, 0, v_toFunctor_1370_);
lean_closure_set(v___f_1379_, 1, v_toPure_1371_);
lean_closure_set(v___f_1379_, 2, v_toSeq_1372_);
lean_closure_set(v___f_1379_, 3, v_toSeqLeft_1373_);
lean_closure_set(v___f_1379_, 4, v_toSeqRight_1374_);
lean_closure_set(v___f_1379_, 5, v_toBind_1369_);
lean_closure_set(v___f_1379_, 6, v_f_1364_);
v___x_1380_ = ((size_t)0ULL);
v___x_1381_ = lean_usize_of_nat(v___x_1376_);
v___x_1382_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_1362_, v___f_1379_, v_buckets_1368_, v___x_1380_, v___x_1381_, v_init_1365_);
return v___x_1382_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_fold___redArg___lam__0(lean_object* v_f_1383_, lean_object* v_x1_1384_, lean_object* v_x2_1385_, lean_object* v_x3_1386_){
_start:
{
lean_object* v___x_1387_; 
v___x_1387_ = lean_apply_3(v_f_1383_, v_x1_1384_, v_x2_1385_, v_x3_1386_);
return v___x_1387_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_fold___redArg___lam__1(lean_object* v___x_1388_, lean_object* v___f_1389_, lean_object* v___f_1390_, lean_object* v___f_1391_, lean_object* v___f_1392_, lean_object* v___f_1393_, lean_object* v___f_1394_, lean_object* v_acc_1395_, lean_object* v_l_1396_){
_start:
{
lean_object* v___x_1397_; 
v___x_1397_ = l_Std_DHashMap_Internal_AssocList_foldlM___flat___redArg(v___x_1388_, v___f_1389_, v___f_1390_, v___f_1391_, v___f_1392_, v___f_1393_, v___f_1394_, v_acc_1395_, v_l_1396_);
return v___x_1397_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_fold___redArg(lean_object* v_f_1398_, lean_object* v_init_1399_, lean_object* v_b_1400_){
_start:
{
lean_object* v___f_1401_; lean_object* v___f_1402_; lean_object* v___f_1403_; lean_object* v___f_1404_; lean_object* v___f_1405_; lean_object* v___x_1406_; lean_object* v___x_1407_; lean_object* v_buckets_1408_; lean_object* v___x_1409_; lean_object* v___x_1410_; uint8_t v___x_1411_; 
v___f_1401_ = ((lean_object*)(l_Std_HashMap_Raw_keys___redArg___closed__2));
v___f_1402_ = ((lean_object*)(l_Std_HashMap_Raw_keys___redArg___closed__3));
v___f_1403_ = ((lean_object*)(l_Std_HashMap_Raw_keys___redArg___closed__4));
v___f_1404_ = ((lean_object*)(l_Std_HashMap_Raw_keys___redArg___closed__5));
v___f_1405_ = ((lean_object*)(l_Std_HashMap_Raw_keys___redArg___closed__6));
v___x_1406_ = ((lean_object*)(l_Std_HashMap_Raw_keys___redArg___closed__7));
v___x_1407_ = ((lean_object*)(l_Std_HashMap_Raw_keys___redArg___closed__9));
v_buckets_1408_ = lean_ctor_get(v_b_1400_, 1);
lean_inc_ref(v_buckets_1408_);
lean_dec_ref(v_b_1400_);
v___x_1409_ = lean_unsigned_to_nat(0u);
v___x_1410_ = lean_array_get_size(v_buckets_1408_);
v___x_1411_ = lean_nat_dec_lt(v___x_1409_, v___x_1410_);
if (v___x_1411_ == 0)
{
lean_dec_ref(v_buckets_1408_);
lean_dec(v_f_1398_);
return v_init_1399_;
}
else
{
lean_object* v___f_1412_; lean_object* v___f_1413_; size_t v___x_1414_; size_t v___x_1415_; lean_object* v___x_1416_; 
v___f_1412_ = lean_alloc_closure((void*)(l_Std_HashMap_Raw_fold___redArg___lam__0), 4, 1);
lean_closure_set(v___f_1412_, 0, v_f_1398_);
v___f_1413_ = lean_alloc_closure((void*)(l_Std_HashMap_Raw_fold___redArg___lam__1), 9, 7);
lean_closure_set(v___f_1413_, 0, v___x_1406_);
lean_closure_set(v___f_1413_, 1, v___f_1401_);
lean_closure_set(v___f_1413_, 2, v___f_1402_);
lean_closure_set(v___f_1413_, 3, v___f_1403_);
lean_closure_set(v___f_1413_, 4, v___f_1404_);
lean_closure_set(v___f_1413_, 5, v___f_1405_);
lean_closure_set(v___f_1413_, 6, v___f_1412_);
v___x_1414_ = ((size_t)0ULL);
v___x_1415_ = lean_usize_of_nat(v___x_1410_);
v___x_1416_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_1407_, v___f_1413_, v_buckets_1408_, v___x_1414_, v___x_1415_, v_init_1399_);
return v___x_1416_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_fold(lean_object* v_00_u03b1_1417_, lean_object* v_00_u03b2_1418_, lean_object* v_00_u03b3_1419_, lean_object* v_f_1420_, lean_object* v_init_1421_, lean_object* v_b_1422_){
_start:
{
lean_object* v___f_1423_; lean_object* v___f_1424_; lean_object* v___f_1425_; lean_object* v___f_1426_; lean_object* v___f_1427_; lean_object* v___x_1428_; lean_object* v___x_1429_; lean_object* v_buckets_1430_; lean_object* v___x_1431_; lean_object* v___x_1432_; uint8_t v___x_1433_; 
v___f_1423_ = ((lean_object*)(l_Std_HashMap_Raw_keys___redArg___closed__2));
v___f_1424_ = ((lean_object*)(l_Std_HashMap_Raw_keys___redArg___closed__3));
v___f_1425_ = ((lean_object*)(l_Std_HashMap_Raw_keys___redArg___closed__4));
v___f_1426_ = ((lean_object*)(l_Std_HashMap_Raw_keys___redArg___closed__5));
v___f_1427_ = ((lean_object*)(l_Std_HashMap_Raw_keys___redArg___closed__6));
v___x_1428_ = ((lean_object*)(l_Std_HashMap_Raw_keys___redArg___closed__7));
v___x_1429_ = ((lean_object*)(l_Std_HashMap_Raw_keys___redArg___closed__9));
v_buckets_1430_ = lean_ctor_get(v_b_1422_, 1);
lean_inc_ref(v_buckets_1430_);
lean_dec_ref(v_b_1422_);
v___x_1431_ = lean_unsigned_to_nat(0u);
v___x_1432_ = lean_array_get_size(v_buckets_1430_);
v___x_1433_ = lean_nat_dec_lt(v___x_1431_, v___x_1432_);
if (v___x_1433_ == 0)
{
lean_dec_ref(v_buckets_1430_);
lean_dec(v_f_1420_);
return v_init_1421_;
}
else
{
lean_object* v___f_1434_; lean_object* v___f_1435_; size_t v___x_1436_; size_t v___x_1437_; lean_object* v___x_1438_; 
v___f_1434_ = lean_alloc_closure((void*)(l_Std_HashMap_Raw_fold___redArg___lam__0), 4, 1);
lean_closure_set(v___f_1434_, 0, v_f_1420_);
v___f_1435_ = lean_alloc_closure((void*)(l_Std_HashMap_Raw_fold___redArg___lam__1), 9, 7);
lean_closure_set(v___f_1435_, 0, v___x_1428_);
lean_closure_set(v___f_1435_, 1, v___f_1423_);
lean_closure_set(v___f_1435_, 2, v___f_1424_);
lean_closure_set(v___f_1435_, 3, v___f_1425_);
lean_closure_set(v___f_1435_, 4, v___f_1426_);
lean_closure_set(v___f_1435_, 5, v___f_1427_);
lean_closure_set(v___f_1435_, 6, v___f_1434_);
v___x_1436_ = ((size_t)0ULL);
v___x_1437_ = lean_usize_of_nat(v___x_1432_);
v___x_1438_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_1429_, v___f_1435_, v_buckets_1430_, v___x_1436_, v___x_1437_, v_init_1421_);
return v___x_1438_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_forM___redArg___lam__0(lean_object* v_f_1439_, lean_object* v_x_1440_, lean_object* v___y_1441_, lean_object* v___y_1442_){
_start:
{
lean_object* v___x_1443_; 
v___x_1443_ = lean_apply_2(v_f_1439_, v___y_1441_, v___y_1442_);
return v___x_1443_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_forM___redArg___lam__1(lean_object* v_toFunctor_1444_, lean_object* v_toPure_1445_, lean_object* v_toSeq_1446_, lean_object* v_toSeqLeft_1447_, lean_object* v_toSeqRight_1448_, lean_object* v_toBind_1449_, lean_object* v___f_1450_, lean_object* v_x_1451_, lean_object* v___y_1452_){
_start:
{
lean_object* v___x_1453_; lean_object* v___x_1454_; 
v___x_1453_ = lean_box(0);
v___x_1454_ = l_Std_DHashMap_Internal_AssocList_foldlM___flat___redArg(v_toFunctor_1444_, v_toPure_1445_, v_toSeq_1446_, v_toSeqLeft_1447_, v_toSeqRight_1448_, v_toBind_1449_, v___f_1450_, v___x_1453_, v___y_1452_);
return v___x_1454_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_forM___redArg(lean_object* v_inst_1455_, lean_object* v_f_1456_, lean_object* v_b_1457_){
_start:
{
lean_object* v_toApplicative_1458_; lean_object* v_buckets_1459_; lean_object* v_toBind_1460_; lean_object* v_toFunctor_1461_; lean_object* v_toPure_1462_; lean_object* v_toSeq_1463_; lean_object* v_toSeqLeft_1464_; lean_object* v_toSeqRight_1465_; lean_object* v___x_1466_; lean_object* v___x_1467_; lean_object* v___x_1468_; uint8_t v___x_1469_; 
v_toApplicative_1458_ = lean_ctor_get(v_inst_1455_, 0);
v_buckets_1459_ = lean_ctor_get(v_b_1457_, 1);
lean_inc_ref(v_buckets_1459_);
lean_dec_ref(v_b_1457_);
v_toBind_1460_ = lean_ctor_get(v_inst_1455_, 1);
v_toFunctor_1461_ = lean_ctor_get(v_toApplicative_1458_, 0);
v_toPure_1462_ = lean_ctor_get(v_toApplicative_1458_, 1);
v_toSeq_1463_ = lean_ctor_get(v_toApplicative_1458_, 2);
v_toSeqLeft_1464_ = lean_ctor_get(v_toApplicative_1458_, 3);
v_toSeqRight_1465_ = lean_ctor_get(v_toApplicative_1458_, 4);
v___x_1466_ = lean_unsigned_to_nat(0u);
v___x_1467_ = lean_array_get_size(v_buckets_1459_);
v___x_1468_ = lean_box(0);
v___x_1469_ = lean_nat_dec_lt(v___x_1466_, v___x_1467_);
if (v___x_1469_ == 0)
{
lean_object* v___x_1470_; 
lean_inc(v_toPure_1462_);
lean_dec_ref(v_buckets_1459_);
lean_dec(v_f_1456_);
lean_dec_ref(v_inst_1455_);
v___x_1470_ = lean_apply_2(v_toPure_1462_, lean_box(0), v___x_1468_);
return v___x_1470_;
}
else
{
lean_object* v___f_1471_; lean_object* v___f_1472_; size_t v___x_1473_; size_t v___x_1474_; lean_object* v___x_1475_; 
v___f_1471_ = lean_alloc_closure((void*)(l_Std_HashMap_Raw_forM___redArg___lam__0), 4, 1);
lean_closure_set(v___f_1471_, 0, v_f_1456_);
lean_inc(v_toBind_1460_);
lean_inc(v_toSeqRight_1465_);
lean_inc(v_toSeqLeft_1464_);
lean_inc(v_toSeq_1463_);
lean_inc(v_toPure_1462_);
lean_inc_ref(v_toFunctor_1461_);
v___f_1472_ = lean_alloc_closure((void*)(l_Std_HashMap_Raw_forM___redArg___lam__1), 9, 7);
lean_closure_set(v___f_1472_, 0, v_toFunctor_1461_);
lean_closure_set(v___f_1472_, 1, v_toPure_1462_);
lean_closure_set(v___f_1472_, 2, v_toSeq_1463_);
lean_closure_set(v___f_1472_, 3, v_toSeqLeft_1464_);
lean_closure_set(v___f_1472_, 4, v_toSeqRight_1465_);
lean_closure_set(v___f_1472_, 5, v_toBind_1460_);
lean_closure_set(v___f_1472_, 6, v___f_1471_);
v___x_1473_ = ((size_t)0ULL);
v___x_1474_ = lean_usize_of_nat(v___x_1467_);
v___x_1475_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_1455_, v___f_1472_, v_buckets_1459_, v___x_1473_, v___x_1474_, v___x_1468_);
return v___x_1475_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_forM(lean_object* v_00_u03b1_1476_, lean_object* v_00_u03b2_1477_, lean_object* v_m_1478_, lean_object* v_inst_1479_, lean_object* v_f_1480_, lean_object* v_b_1481_){
_start:
{
lean_object* v_toApplicative_1482_; lean_object* v_buckets_1483_; lean_object* v_toBind_1484_; lean_object* v_toFunctor_1485_; lean_object* v_toPure_1486_; lean_object* v_toSeq_1487_; lean_object* v_toSeqLeft_1488_; lean_object* v_toSeqRight_1489_; lean_object* v___x_1490_; lean_object* v___x_1491_; lean_object* v___x_1492_; uint8_t v___x_1493_; 
v_toApplicative_1482_ = lean_ctor_get(v_inst_1479_, 0);
v_buckets_1483_ = lean_ctor_get(v_b_1481_, 1);
lean_inc_ref(v_buckets_1483_);
lean_dec_ref(v_b_1481_);
v_toBind_1484_ = lean_ctor_get(v_inst_1479_, 1);
v_toFunctor_1485_ = lean_ctor_get(v_toApplicative_1482_, 0);
v_toPure_1486_ = lean_ctor_get(v_toApplicative_1482_, 1);
v_toSeq_1487_ = lean_ctor_get(v_toApplicative_1482_, 2);
v_toSeqLeft_1488_ = lean_ctor_get(v_toApplicative_1482_, 3);
v_toSeqRight_1489_ = lean_ctor_get(v_toApplicative_1482_, 4);
v___x_1490_ = lean_unsigned_to_nat(0u);
v___x_1491_ = lean_array_get_size(v_buckets_1483_);
v___x_1492_ = lean_box(0);
v___x_1493_ = lean_nat_dec_lt(v___x_1490_, v___x_1491_);
if (v___x_1493_ == 0)
{
lean_object* v___x_1494_; 
lean_inc(v_toPure_1486_);
lean_dec_ref(v_buckets_1483_);
lean_dec(v_f_1480_);
lean_dec_ref(v_inst_1479_);
v___x_1494_ = lean_apply_2(v_toPure_1486_, lean_box(0), v___x_1492_);
return v___x_1494_;
}
else
{
lean_object* v___f_1495_; lean_object* v___f_1496_; size_t v___x_1497_; size_t v___x_1498_; lean_object* v___x_1499_; 
v___f_1495_ = lean_alloc_closure((void*)(l_Std_HashMap_Raw_forM___redArg___lam__0), 4, 1);
lean_closure_set(v___f_1495_, 0, v_f_1480_);
lean_inc(v_toBind_1484_);
lean_inc(v_toSeqRight_1489_);
lean_inc(v_toSeqLeft_1488_);
lean_inc(v_toSeq_1487_);
lean_inc(v_toPure_1486_);
lean_inc_ref(v_toFunctor_1485_);
v___f_1496_ = lean_alloc_closure((void*)(l_Std_HashMap_Raw_forM___redArg___lam__1), 9, 7);
lean_closure_set(v___f_1496_, 0, v_toFunctor_1485_);
lean_closure_set(v___f_1496_, 1, v_toPure_1486_);
lean_closure_set(v___f_1496_, 2, v_toSeq_1487_);
lean_closure_set(v___f_1496_, 3, v_toSeqLeft_1488_);
lean_closure_set(v___f_1496_, 4, v_toSeqRight_1489_);
lean_closure_set(v___f_1496_, 5, v_toBind_1484_);
lean_closure_set(v___f_1496_, 6, v___f_1495_);
v___x_1497_ = ((size_t)0ULL);
v___x_1498_ = lean_usize_of_nat(v___x_1491_);
v___x_1499_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_1479_, v___f_1496_, v_buckets_1483_, v___x_1497_, v___x_1498_, v___x_1492_);
return v___x_1499_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_forIn___redArg___lam__0(lean_object* v_inst_1500_, lean_object* v_f_1501_, lean_object* v_a_1502_, lean_object* v_x_1503_, lean_object* v___y_1504_){
_start:
{
lean_object* v___x_1505_; 
v___x_1505_ = l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go(lean_box(0), lean_box(0), lean_box(0), lean_box(0), v_inst_1500_, v_f_1501_, v_a_1502_, v___y_1504_);
return v___x_1505_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_forIn___redArg(lean_object* v_inst_1506_, lean_object* v_f_1507_, lean_object* v_init_1508_, lean_object* v_b_1509_){
_start:
{
lean_object* v_buckets_1510_; lean_object* v___f_1511_; size_t v_sz_1512_; size_t v___x_1513_; lean_object* v___x_1514_; 
v_buckets_1510_ = lean_ctor_get(v_b_1509_, 1);
lean_inc_ref(v_buckets_1510_);
lean_dec_ref(v_b_1509_);
lean_inc_ref(v_inst_1506_);
v___f_1511_ = lean_alloc_closure((void*)(l_Std_HashMap_Raw_forIn___redArg___lam__0), 5, 2);
lean_closure_set(v___f_1511_, 0, v_inst_1506_);
lean_closure_set(v___f_1511_, 1, v_f_1507_);
v_sz_1512_ = lean_array_size(v_buckets_1510_);
v___x_1513_ = ((size_t)0ULL);
v___x_1514_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v_inst_1506_, v_buckets_1510_, v___f_1511_, v_sz_1512_, v___x_1513_, v_init_1508_);
return v___x_1514_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_forIn(lean_object* v_00_u03b1_1515_, lean_object* v_00_u03b2_1516_, lean_object* v_m_1517_, lean_object* v_inst_1518_, lean_object* v_00_u03b3_1519_, lean_object* v_f_1520_, lean_object* v_init_1521_, lean_object* v_b_1522_){
_start:
{
lean_object* v_buckets_1523_; lean_object* v___f_1524_; size_t v_sz_1525_; size_t v___x_1526_; lean_object* v___x_1527_; 
v_buckets_1523_ = lean_ctor_get(v_b_1522_, 1);
lean_inc_ref(v_buckets_1523_);
lean_dec_ref(v_b_1522_);
lean_inc_ref(v_inst_1518_);
v___f_1524_ = lean_alloc_closure((void*)(l_Std_HashMap_Raw_forIn___redArg___lam__0), 5, 2);
lean_closure_set(v___f_1524_, 0, v_inst_1518_);
lean_closure_set(v___f_1524_, 1, v_f_1520_);
v_sz_1525_ = lean_array_size(v_buckets_1523_);
v___x_1526_ = ((size_t)0ULL);
v___x_1527_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v_inst_1518_, v_buckets_1523_, v___f_1524_, v_sz_1525_, v___x_1526_, v_init_1521_);
return v___x_1527_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instForMProdOfMonad___redArg___lam__0(lean_object* v_f_1528_, lean_object* v_x_1529_, lean_object* v___y_1530_, lean_object* v___y_1531_){
_start:
{
lean_object* v___x_1532_; lean_object* v___x_1533_; 
v___x_1532_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1532_, 0, v___y_1530_);
lean_ctor_set(v___x_1532_, 1, v___y_1531_);
v___x_1533_ = lean_apply_1(v_f_1528_, v___x_1532_);
return v___x_1533_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instForMProdOfMonad___redArg___lam__2(lean_object* v_inst_1534_, lean_object* v_m_1535_, lean_object* v_f_1536_){
_start:
{
lean_object* v_toApplicative_1537_; lean_object* v_buckets_1538_; lean_object* v_toBind_1539_; lean_object* v_toFunctor_1540_; lean_object* v_toPure_1541_; lean_object* v_toSeq_1542_; lean_object* v_toSeqLeft_1543_; lean_object* v_toSeqRight_1544_; lean_object* v___x_1545_; lean_object* v___x_1546_; lean_object* v___x_1547_; uint8_t v___x_1548_; 
v_toApplicative_1537_ = lean_ctor_get(v_inst_1534_, 0);
v_buckets_1538_ = lean_ctor_get(v_m_1535_, 1);
lean_inc_ref(v_buckets_1538_);
lean_dec_ref(v_m_1535_);
v_toBind_1539_ = lean_ctor_get(v_inst_1534_, 1);
v_toFunctor_1540_ = lean_ctor_get(v_toApplicative_1537_, 0);
v_toPure_1541_ = lean_ctor_get(v_toApplicative_1537_, 1);
v_toSeq_1542_ = lean_ctor_get(v_toApplicative_1537_, 2);
v_toSeqLeft_1543_ = lean_ctor_get(v_toApplicative_1537_, 3);
v_toSeqRight_1544_ = lean_ctor_get(v_toApplicative_1537_, 4);
v___x_1545_ = lean_unsigned_to_nat(0u);
v___x_1546_ = lean_array_get_size(v_buckets_1538_);
v___x_1547_ = lean_box(0);
v___x_1548_ = lean_nat_dec_lt(v___x_1545_, v___x_1546_);
if (v___x_1548_ == 0)
{
lean_object* v___x_1549_; 
lean_inc(v_toPure_1541_);
lean_dec_ref(v_buckets_1538_);
lean_dec(v_f_1536_);
lean_dec_ref(v_inst_1534_);
v___x_1549_ = lean_apply_2(v_toPure_1541_, lean_box(0), v___x_1547_);
return v___x_1549_;
}
else
{
lean_object* v___f_1550_; lean_object* v___f_1551_; size_t v___x_1552_; size_t v___x_1553_; lean_object* v___x_1554_; 
v___f_1550_ = lean_alloc_closure((void*)(l_Std_HashMap_Raw_instForMProdOfMonad___redArg___lam__0), 4, 1);
lean_closure_set(v___f_1550_, 0, v_f_1536_);
lean_inc(v_toBind_1539_);
lean_inc(v_toSeqRight_1544_);
lean_inc(v_toSeqLeft_1543_);
lean_inc(v_toSeq_1542_);
lean_inc(v_toPure_1541_);
lean_inc_ref(v_toFunctor_1540_);
v___f_1551_ = lean_alloc_closure((void*)(l_Std_HashMap_Raw_forM___redArg___lam__1), 9, 7);
lean_closure_set(v___f_1551_, 0, v_toFunctor_1540_);
lean_closure_set(v___f_1551_, 1, v_toPure_1541_);
lean_closure_set(v___f_1551_, 2, v_toSeq_1542_);
lean_closure_set(v___f_1551_, 3, v_toSeqLeft_1543_);
lean_closure_set(v___f_1551_, 4, v_toSeqRight_1544_);
lean_closure_set(v___f_1551_, 5, v_toBind_1539_);
lean_closure_set(v___f_1551_, 6, v___f_1550_);
v___x_1552_ = ((size_t)0ULL);
v___x_1553_ = lean_usize_of_nat(v___x_1546_);
v___x_1554_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_1534_, v___f_1551_, v_buckets_1538_, v___x_1552_, v___x_1553_, v___x_1547_);
return v___x_1554_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instForMProdOfMonad___redArg(lean_object* v_inst_1555_){
_start:
{
lean_object* v___f_1556_; 
v___f_1556_ = lean_alloc_closure((void*)(l_Std_HashMap_Raw_instForMProdOfMonad___redArg___lam__2), 3, 1);
lean_closure_set(v___f_1556_, 0, v_inst_1555_);
return v___f_1556_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instForMProdOfMonad(lean_object* v_00_u03b1_1557_, lean_object* v_00_u03b2_1558_, lean_object* v_m_1559_, lean_object* v_inst_1560_){
_start:
{
lean_object* v___f_1561_; 
v___f_1561_ = lean_alloc_closure((void*)(l_Std_HashMap_Raw_instForMProdOfMonad___redArg___lam__2), 3, 1);
lean_closure_set(v___f_1561_, 0, v_inst_1560_);
return v___f_1561_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instForInProdOfMonad___redArg___lam__0(lean_object* v_f_1562_, lean_object* v_a_1563_, lean_object* v_b_1564_, lean_object* v_acc_1565_){
_start:
{
lean_object* v___x_1566_; lean_object* v___x_1567_; 
v___x_1566_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1566_, 0, v_a_1563_);
lean_ctor_set(v___x_1566_, 1, v_b_1564_);
v___x_1567_ = lean_apply_2(v_f_1562_, v___x_1566_, v_acc_1565_);
return v___x_1567_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instForInProdOfMonad___redArg___lam__1(lean_object* v_inst_1568_, lean_object* v___f_1569_, lean_object* v_a_1570_, lean_object* v_x_1571_, lean_object* v___y_1572_){
_start:
{
lean_object* v___x_1573_; 
v___x_1573_ = l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go(lean_box(0), lean_box(0), lean_box(0), lean_box(0), v_inst_1568_, v___f_1569_, v_a_1570_, v___y_1572_);
return v___x_1573_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instForInProdOfMonad___redArg___lam__2(lean_object* v_inst_1574_, lean_object* v_00_u03b2_1575_, lean_object* v_m_1576_, lean_object* v_init_1577_, lean_object* v_f_1578_){
_start:
{
lean_object* v_buckets_1579_; lean_object* v___f_1580_; lean_object* v___f_1581_; size_t v_sz_1582_; size_t v___x_1583_; lean_object* v___x_1584_; 
v_buckets_1579_ = lean_ctor_get(v_m_1576_, 1);
lean_inc_ref(v_buckets_1579_);
lean_dec_ref(v_m_1576_);
v___f_1580_ = lean_alloc_closure((void*)(l_Std_HashMap_Raw_instForInProdOfMonad___redArg___lam__0), 4, 1);
lean_closure_set(v___f_1580_, 0, v_f_1578_);
lean_inc_ref(v_inst_1574_);
v___f_1581_ = lean_alloc_closure((void*)(l_Std_HashMap_Raw_instForInProdOfMonad___redArg___lam__1), 5, 2);
lean_closure_set(v___f_1581_, 0, v_inst_1574_);
lean_closure_set(v___f_1581_, 1, v___f_1580_);
v_sz_1582_ = lean_array_size(v_buckets_1579_);
v___x_1583_ = ((size_t)0ULL);
v___x_1584_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v_inst_1574_, v_buckets_1579_, v___f_1581_, v_sz_1582_, v___x_1583_, v_init_1577_);
return v___x_1584_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instForInProdOfMonad___redArg(lean_object* v_inst_1585_){
_start:
{
lean_object* v___f_1586_; 
v___f_1586_ = lean_alloc_closure((void*)(l_Std_HashMap_Raw_instForInProdOfMonad___redArg___lam__2), 5, 1);
lean_closure_set(v___f_1586_, 0, v_inst_1585_);
return v___f_1586_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instForInProdOfMonad(lean_object* v_00_u03b1_1587_, lean_object* v_00_u03b2_1588_, lean_object* v_m_1589_, lean_object* v_inst_1590_){
_start:
{
lean_object* v___f_1591_; 
v___f_1591_ = lean_alloc_closure((void*)(l_Std_HashMap_Raw_instForInProdOfMonad___redArg___lam__2), 5, 1);
lean_closure_set(v___f_1591_, 0, v_inst_1590_);
return v___f_1591_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_all___redArg___lam__0(lean_object* v_p_1592_, lean_object* v___x_1593_, lean_object* v___x_1594_, lean_object* v_a_1595_, lean_object* v_b_1596_, lean_object* v_acc_1597_){
_start:
{
lean_object* v___x_1598_; uint8_t v___x_1599_; 
v___x_1598_ = lean_apply_2(v_p_1592_, v_a_1595_, v_b_1596_);
v___x_1599_ = lean_unbox(v___x_1598_);
if (v___x_1599_ == 0)
{
lean_object* v___x_1600_; lean_object* v___x_1601_; lean_object* v___x_1602_; 
lean_dec_ref(v___x_1594_);
v___x_1600_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1600_, 0, v___x_1598_);
v___x_1601_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1601_, 0, v___x_1600_);
lean_ctor_set(v___x_1601_, 1, v___x_1593_);
v___x_1602_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1602_, 0, v___x_1601_);
return v___x_1602_;
}
else
{
lean_object* v___x_1603_; 
v___x_1603_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1603_, 0, v___x_1594_);
return v___x_1603_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_all___redArg___lam__0___boxed(lean_object* v_p_1604_, lean_object* v___x_1605_, lean_object* v___x_1606_, lean_object* v_a_1607_, lean_object* v_b_1608_, lean_object* v_acc_1609_){
_start:
{
lean_object* v_res_1610_; 
v_res_1610_ = l_Std_HashMap_Raw_all___redArg___lam__0(v_p_1604_, v___x_1605_, v___x_1606_, v_a_1607_, v_b_1608_, v_acc_1609_);
lean_dec_ref(v_acc_1609_);
return v_res_1610_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_all___redArg___lam__1(lean_object* v___x_1611_, lean_object* v___f_1612_, lean_object* v_a_1613_, lean_object* v_x_1614_, lean_object* v___y_1615_){
_start:
{
lean_object* v___x_1616_; 
v___x_1616_ = l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go(lean_box(0), lean_box(0), lean_box(0), lean_box(0), v___x_1611_, v___f_1612_, v_a_1613_, v___y_1615_);
return v___x_1616_;
}
}
LEAN_EXPORT uint8_t l_Std_HashMap_Raw_all___redArg(lean_object* v_m_1620_, lean_object* v_p_1621_){
_start:
{
lean_object* v___x_1622_; lean_object* v_buckets_1623_; lean_object* v___x_1624_; lean_object* v___x_1625_; lean_object* v___f_1626_; lean_object* v___f_1627_; size_t v_sz_1628_; size_t v___x_1629_; lean_object* v___x_1630_; lean_object* v_fst_1631_; 
v___x_1622_ = ((lean_object*)(l_Std_HashMap_Raw_keys___redArg___closed__9));
v_buckets_1623_ = lean_ctor_get(v_m_1620_, 1);
lean_inc_ref(v_buckets_1623_);
lean_dec_ref(v_m_1620_);
v___x_1624_ = lean_box(0);
v___x_1625_ = ((lean_object*)(l_Std_HashMap_Raw_all___redArg___closed__0));
v___f_1626_ = lean_alloc_closure((void*)(l_Std_HashMap_Raw_all___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_1626_, 0, v_p_1621_);
lean_closure_set(v___f_1626_, 1, v___x_1624_);
lean_closure_set(v___f_1626_, 2, v___x_1625_);
v___f_1627_ = lean_alloc_closure((void*)(l_Std_HashMap_Raw_all___redArg___lam__1), 5, 2);
lean_closure_set(v___f_1627_, 0, v___x_1622_);
lean_closure_set(v___f_1627_, 1, v___f_1626_);
v_sz_1628_ = lean_array_size(v_buckets_1623_);
v___x_1629_ = ((size_t)0ULL);
v___x_1630_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_1622_, v_buckets_1623_, v___f_1627_, v_sz_1628_, v___x_1629_, v___x_1625_);
v_fst_1631_ = lean_ctor_get(v___x_1630_, 0);
lean_inc(v_fst_1631_);
lean_dec(v___x_1630_);
if (lean_obj_tag(v_fst_1631_) == 0)
{
uint8_t v___x_1632_; 
v___x_1632_ = 1;
return v___x_1632_;
}
else
{
lean_object* v_val_1633_; uint8_t v___x_1634_; 
v_val_1633_ = lean_ctor_get(v_fst_1631_, 0);
lean_inc(v_val_1633_);
lean_dec_ref_known(v_fst_1631_, 1);
v___x_1634_ = lean_unbox(v_val_1633_);
lean_dec(v_val_1633_);
return v___x_1634_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_all___redArg___boxed(lean_object* v_m_1635_, lean_object* v_p_1636_){
_start:
{
uint8_t v_res_1637_; lean_object* v_r_1638_; 
v_res_1637_ = l_Std_HashMap_Raw_all___redArg(v_m_1635_, v_p_1636_);
v_r_1638_ = lean_box(v_res_1637_);
return v_r_1638_;
}
}
LEAN_EXPORT uint8_t l_Std_HashMap_Raw_all(lean_object* v_00_u03b1_1639_, lean_object* v_00_u03b2_1640_, lean_object* v_m_1641_, lean_object* v_p_1642_){
_start:
{
lean_object* v___x_1643_; lean_object* v_buckets_1644_; lean_object* v___x_1645_; lean_object* v___x_1646_; lean_object* v___f_1647_; lean_object* v___f_1648_; size_t v_sz_1649_; size_t v___x_1650_; lean_object* v___x_1651_; lean_object* v_fst_1652_; 
v___x_1643_ = ((lean_object*)(l_Std_HashMap_Raw_keys___redArg___closed__9));
v_buckets_1644_ = lean_ctor_get(v_m_1641_, 1);
lean_inc_ref(v_buckets_1644_);
lean_dec_ref(v_m_1641_);
v___x_1645_ = lean_box(0);
v___x_1646_ = ((lean_object*)(l_Std_HashMap_Raw_all___redArg___closed__0));
v___f_1647_ = lean_alloc_closure((void*)(l_Std_HashMap_Raw_all___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_1647_, 0, v_p_1642_);
lean_closure_set(v___f_1647_, 1, v___x_1645_);
lean_closure_set(v___f_1647_, 2, v___x_1646_);
v___f_1648_ = lean_alloc_closure((void*)(l_Std_HashMap_Raw_all___redArg___lam__1), 5, 2);
lean_closure_set(v___f_1648_, 0, v___x_1643_);
lean_closure_set(v___f_1648_, 1, v___f_1647_);
v_sz_1649_ = lean_array_size(v_buckets_1644_);
v___x_1650_ = ((size_t)0ULL);
v___x_1651_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_1643_, v_buckets_1644_, v___f_1648_, v_sz_1649_, v___x_1650_, v___x_1646_);
v_fst_1652_ = lean_ctor_get(v___x_1651_, 0);
lean_inc(v_fst_1652_);
lean_dec(v___x_1651_);
if (lean_obj_tag(v_fst_1652_) == 0)
{
uint8_t v___x_1653_; 
v___x_1653_ = 1;
return v___x_1653_;
}
else
{
lean_object* v_val_1654_; uint8_t v___x_1655_; 
v_val_1654_ = lean_ctor_get(v_fst_1652_, 0);
lean_inc(v_val_1654_);
lean_dec_ref_known(v_fst_1652_, 1);
v___x_1655_ = lean_unbox(v_val_1654_);
lean_dec(v_val_1654_);
return v___x_1655_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_all___boxed(lean_object* v_00_u03b1_1656_, lean_object* v_00_u03b2_1657_, lean_object* v_m_1658_, lean_object* v_p_1659_){
_start:
{
uint8_t v_res_1660_; lean_object* v_r_1661_; 
v_res_1660_ = l_Std_HashMap_Raw_all(v_00_u03b1_1656_, v_00_u03b2_1657_, v_m_1658_, v_p_1659_);
v_r_1661_ = lean_box(v_res_1660_);
return v_r_1661_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_any___redArg___lam__0(lean_object* v_p_1662_, lean_object* v___x_1663_, lean_object* v___x_1664_, lean_object* v_a_1665_, lean_object* v_b_1666_, lean_object* v_acc_1667_){
_start:
{
lean_object* v___x_1668_; uint8_t v___x_1669_; 
v___x_1668_ = lean_apply_2(v_p_1662_, v_a_1665_, v_b_1666_);
v___x_1669_ = lean_unbox(v___x_1668_);
if (v___x_1669_ == 0)
{
lean_object* v___x_1670_; 
v___x_1670_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1670_, 0, v___x_1663_);
return v___x_1670_;
}
else
{
lean_object* v___x_1671_; lean_object* v___x_1672_; lean_object* v___x_1673_; 
lean_dec_ref(v___x_1663_);
v___x_1671_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1671_, 0, v___x_1668_);
v___x_1672_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1672_, 0, v___x_1671_);
lean_ctor_set(v___x_1672_, 1, v___x_1664_);
v___x_1673_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1673_, 0, v___x_1672_);
return v___x_1673_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_any___redArg___lam__0___boxed(lean_object* v_p_1674_, lean_object* v___x_1675_, lean_object* v___x_1676_, lean_object* v_a_1677_, lean_object* v_b_1678_, lean_object* v_acc_1679_){
_start:
{
lean_object* v_res_1680_; 
v_res_1680_ = l_Std_HashMap_Raw_any___redArg___lam__0(v_p_1674_, v___x_1675_, v___x_1676_, v_a_1677_, v_b_1678_, v_acc_1679_);
lean_dec_ref(v_acc_1679_);
return v_res_1680_;
}
}
LEAN_EXPORT uint8_t l_Std_HashMap_Raw_any___redArg(lean_object* v_m_1681_, lean_object* v_p_1682_){
_start:
{
lean_object* v___x_1683_; lean_object* v_buckets_1684_; lean_object* v___x_1685_; lean_object* v___x_1686_; lean_object* v___f_1687_; lean_object* v___f_1688_; size_t v_sz_1689_; size_t v___x_1690_; lean_object* v___x_1691_; lean_object* v_fst_1692_; 
v___x_1683_ = ((lean_object*)(l_Std_HashMap_Raw_keys___redArg___closed__9));
v_buckets_1684_ = lean_ctor_get(v_m_1681_, 1);
lean_inc_ref(v_buckets_1684_);
lean_dec_ref(v_m_1681_);
v___x_1685_ = lean_box(0);
v___x_1686_ = ((lean_object*)(l_Std_HashMap_Raw_all___redArg___closed__0));
v___f_1687_ = lean_alloc_closure((void*)(l_Std_HashMap_Raw_any___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_1687_, 0, v_p_1682_);
lean_closure_set(v___f_1687_, 1, v___x_1686_);
lean_closure_set(v___f_1687_, 2, v___x_1685_);
v___f_1688_ = lean_alloc_closure((void*)(l_Std_HashMap_Raw_all___redArg___lam__1), 5, 2);
lean_closure_set(v___f_1688_, 0, v___x_1683_);
lean_closure_set(v___f_1688_, 1, v___f_1687_);
v_sz_1689_ = lean_array_size(v_buckets_1684_);
v___x_1690_ = ((size_t)0ULL);
v___x_1691_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_1683_, v_buckets_1684_, v___f_1688_, v_sz_1689_, v___x_1690_, v___x_1686_);
v_fst_1692_ = lean_ctor_get(v___x_1691_, 0);
lean_inc(v_fst_1692_);
lean_dec(v___x_1691_);
if (lean_obj_tag(v_fst_1692_) == 0)
{
uint8_t v___x_1693_; 
v___x_1693_ = 0;
return v___x_1693_;
}
else
{
lean_object* v_val_1694_; uint8_t v___x_1695_; 
v_val_1694_ = lean_ctor_get(v_fst_1692_, 0);
lean_inc(v_val_1694_);
lean_dec_ref_known(v_fst_1692_, 1);
v___x_1695_ = lean_unbox(v_val_1694_);
lean_dec(v_val_1694_);
return v___x_1695_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_any___redArg___boxed(lean_object* v_m_1696_, lean_object* v_p_1697_){
_start:
{
uint8_t v_res_1698_; lean_object* v_r_1699_; 
v_res_1698_ = l_Std_HashMap_Raw_any___redArg(v_m_1696_, v_p_1697_);
v_r_1699_ = lean_box(v_res_1698_);
return v_r_1699_;
}
}
LEAN_EXPORT uint8_t l_Std_HashMap_Raw_any(lean_object* v_00_u03b1_1700_, lean_object* v_00_u03b2_1701_, lean_object* v_m_1702_, lean_object* v_p_1703_){
_start:
{
lean_object* v___x_1704_; lean_object* v_buckets_1705_; lean_object* v___x_1706_; lean_object* v___x_1707_; lean_object* v___f_1708_; lean_object* v___f_1709_; size_t v_sz_1710_; size_t v___x_1711_; lean_object* v___x_1712_; lean_object* v_fst_1713_; 
v___x_1704_ = ((lean_object*)(l_Std_HashMap_Raw_keys___redArg___closed__9));
v_buckets_1705_ = lean_ctor_get(v_m_1702_, 1);
lean_inc_ref(v_buckets_1705_);
lean_dec_ref(v_m_1702_);
v___x_1706_ = lean_box(0);
v___x_1707_ = ((lean_object*)(l_Std_HashMap_Raw_all___redArg___closed__0));
v___f_1708_ = lean_alloc_closure((void*)(l_Std_HashMap_Raw_any___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_1708_, 0, v_p_1703_);
lean_closure_set(v___f_1708_, 1, v___x_1707_);
lean_closure_set(v___f_1708_, 2, v___x_1706_);
v___f_1709_ = lean_alloc_closure((void*)(l_Std_HashMap_Raw_all___redArg___lam__1), 5, 2);
lean_closure_set(v___f_1709_, 0, v___x_1704_);
lean_closure_set(v___f_1709_, 1, v___f_1708_);
v_sz_1710_ = lean_array_size(v_buckets_1705_);
v___x_1711_ = ((size_t)0ULL);
v___x_1712_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_1704_, v_buckets_1705_, v___f_1709_, v_sz_1710_, v___x_1711_, v___x_1707_);
v_fst_1713_ = lean_ctor_get(v___x_1712_, 0);
lean_inc(v_fst_1713_);
lean_dec(v___x_1712_);
if (lean_obj_tag(v_fst_1713_) == 0)
{
uint8_t v___x_1714_; 
v___x_1714_ = 0;
return v___x_1714_;
}
else
{
lean_object* v_val_1715_; uint8_t v___x_1716_; 
v_val_1715_ = lean_ctor_get(v_fst_1713_, 0);
lean_inc(v_val_1715_);
lean_dec_ref_known(v_fst_1713_, 1);
v___x_1716_ = lean_unbox(v_val_1715_);
lean_dec(v_val_1715_);
return v___x_1716_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_any___boxed(lean_object* v_00_u03b1_1717_, lean_object* v_00_u03b2_1718_, lean_object* v_m_1719_, lean_object* v_p_1720_){
_start:
{
uint8_t v_res_1721_; lean_object* v_r_1722_; 
v_res_1721_ = l_Std_HashMap_Raw_any(v_00_u03b1_1717_, v_00_u03b2_1718_, v_m_1719_, v_p_1720_);
v_r_1722_ = lean_box(v_res_1721_);
return v_r_1722_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_union___redArg___lam__0(lean_object* v_inst_1723_, lean_object* v_inst_1724_, lean_object* v_a_1725_, lean_object* v_b_1726_, lean_object* v_acc_1727_){
_start:
{
lean_object* v_r_1728_; lean_object* v___x_1729_; 
v_r_1728_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___redArg(v_inst_1723_, v_inst_1724_, v_acc_1727_, v_a_1725_, v_b_1726_);
v___x_1729_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1729_, 0, v_r_1728_);
return v___x_1729_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_union___redArg___lam__1(lean_object* v___x_1730_, lean_object* v___f_1731_, lean_object* v_a_1732_, lean_object* v_x_1733_, lean_object* v___y_1734_){
_start:
{
lean_object* v___x_1735_; 
v___x_1735_ = l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go(lean_box(0), lean_box(0), lean_box(0), lean_box(0), v___x_1730_, v___f_1731_, v_a_1732_, v___y_1734_);
return v___x_1735_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_union___redArg(lean_object* v_inst_1738_, lean_object* v_inst_1739_, lean_object* v_m_u2081_1740_, lean_object* v_m_u2082_1741_){
_start:
{
lean_object* v_size_1742_; lean_object* v_buckets_1743_; lean_object* v___x_1744_; lean_object* v___x_1745_; uint8_t v___x_1746_; 
v_size_1742_ = lean_ctor_get(v_m_u2081_1740_, 0);
v_buckets_1743_ = lean_ctor_get(v_m_u2081_1740_, 1);
v___x_1744_ = lean_unsigned_to_nat(0u);
v___x_1745_ = lean_array_get_size(v_buckets_1743_);
v___x_1746_ = lean_nat_dec_lt(v___x_1744_, v___x_1745_);
if (v___x_1746_ == 0)
{
lean_dec_ref(v_m_u2081_1740_);
lean_dec_ref(v_inst_1739_);
lean_dec_ref(v_inst_1738_);
return v_m_u2082_1741_;
}
else
{
lean_object* v_size_1747_; lean_object* v_buckets_1748_; lean_object* v___x_1749_; uint8_t v___x_1750_; 
v_size_1747_ = lean_ctor_get(v_m_u2082_1741_, 0);
v_buckets_1748_ = lean_ctor_get(v_m_u2082_1741_, 1);
v___x_1749_ = lean_array_get_size(v_buckets_1748_);
v___x_1750_ = lean_nat_dec_lt(v___x_1744_, v___x_1749_);
if (v___x_1750_ == 0)
{
lean_dec_ref(v_m_u2082_1741_);
lean_dec_ref(v_inst_1739_);
lean_dec_ref(v_inst_1738_);
return v_m_u2081_1740_;
}
else
{
lean_object* v___x_1751_; uint8_t v___x_1752_; 
v___x_1751_ = ((lean_object*)(l_Std_HashMap_Raw_keys___redArg___closed__9));
v___x_1752_ = lean_nat_dec_le(v_size_1742_, v_size_1747_);
if (v___x_1752_ == 0)
{
lean_object* v___f_1753_; lean_object* v___x_1754_; 
v___f_1753_ = ((lean_object*)(l_Std_HashMap_Raw_union___redArg___closed__0));
v___x_1754_ = l_Std_DHashMap_Internal_Raw_u2080_insertMany___redArg(v___f_1753_, v_inst_1738_, v_inst_1739_, v_m_u2081_1740_, v_m_u2082_1741_);
return v___x_1754_;
}
else
{
lean_object* v___f_1755_; lean_object* v___f_1756_; size_t v_sz_1757_; size_t v___x_1758_; lean_object* v___x_1759_; 
lean_inc_ref(v_buckets_1743_);
lean_dec_ref(v_m_u2081_1740_);
v___f_1755_ = lean_alloc_closure((void*)(l_Std_HashMap_Raw_union___redArg___lam__0), 5, 2);
lean_closure_set(v___f_1755_, 0, v_inst_1738_);
lean_closure_set(v___f_1755_, 1, v_inst_1739_);
v___f_1756_ = lean_alloc_closure((void*)(l_Std_HashMap_Raw_union___redArg___lam__1), 5, 2);
lean_closure_set(v___f_1756_, 0, v___x_1751_);
lean_closure_set(v___f_1756_, 1, v___f_1755_);
v_sz_1757_ = lean_array_size(v_buckets_1743_);
v___x_1758_ = ((size_t)0ULL);
v___x_1759_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_1751_, v_buckets_1743_, v___f_1756_, v_sz_1757_, v___x_1758_, v_m_u2082_1741_);
return v___x_1759_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_union(lean_object* v_00_u03b1_1760_, lean_object* v_00_u03b2_1761_, lean_object* v_inst_1762_, lean_object* v_inst_1763_, lean_object* v_m_u2081_1764_, lean_object* v_m_u2082_1765_){
_start:
{
lean_object* v_size_1766_; lean_object* v_buckets_1767_; lean_object* v___x_1768_; lean_object* v___x_1769_; uint8_t v___x_1770_; 
v_size_1766_ = lean_ctor_get(v_m_u2081_1764_, 0);
v_buckets_1767_ = lean_ctor_get(v_m_u2081_1764_, 1);
v___x_1768_ = lean_unsigned_to_nat(0u);
v___x_1769_ = lean_array_get_size(v_buckets_1767_);
v___x_1770_ = lean_nat_dec_lt(v___x_1768_, v___x_1769_);
if (v___x_1770_ == 0)
{
lean_dec_ref(v_m_u2081_1764_);
lean_dec_ref(v_inst_1763_);
lean_dec_ref(v_inst_1762_);
return v_m_u2082_1765_;
}
else
{
lean_object* v_size_1771_; lean_object* v_buckets_1772_; lean_object* v___x_1773_; uint8_t v___x_1774_; 
v_size_1771_ = lean_ctor_get(v_m_u2082_1765_, 0);
v_buckets_1772_ = lean_ctor_get(v_m_u2082_1765_, 1);
v___x_1773_ = lean_array_get_size(v_buckets_1772_);
v___x_1774_ = lean_nat_dec_lt(v___x_1768_, v___x_1773_);
if (v___x_1774_ == 0)
{
lean_dec_ref(v_m_u2082_1765_);
lean_dec_ref(v_inst_1763_);
lean_dec_ref(v_inst_1762_);
return v_m_u2081_1764_;
}
else
{
lean_object* v___x_1775_; uint8_t v___x_1776_; 
v___x_1775_ = ((lean_object*)(l_Std_HashMap_Raw_keys___redArg___closed__9));
v___x_1776_ = lean_nat_dec_le(v_size_1766_, v_size_1771_);
if (v___x_1776_ == 0)
{
lean_object* v___f_1777_; lean_object* v___x_1778_; 
v___f_1777_ = ((lean_object*)(l_Std_HashMap_Raw_union___redArg___closed__0));
v___x_1778_ = l_Std_DHashMap_Internal_Raw_u2080_insertMany___redArg(v___f_1777_, v_inst_1762_, v_inst_1763_, v_m_u2081_1764_, v_m_u2082_1765_);
return v___x_1778_;
}
else
{
lean_object* v___f_1779_; lean_object* v___f_1780_; size_t v_sz_1781_; size_t v___x_1782_; lean_object* v___x_1783_; 
lean_inc_ref(v_buckets_1767_);
lean_dec_ref(v_m_u2081_1764_);
v___f_1779_ = lean_alloc_closure((void*)(l_Std_HashMap_Raw_union___redArg___lam__0), 5, 2);
lean_closure_set(v___f_1779_, 0, v_inst_1762_);
lean_closure_set(v___f_1779_, 1, v_inst_1763_);
v___f_1780_ = lean_alloc_closure((void*)(l_Std_HashMap_Raw_union___redArg___lam__1), 5, 2);
lean_closure_set(v___f_1780_, 0, v___x_1775_);
lean_closure_set(v___f_1780_, 1, v___f_1779_);
v_sz_1781_ = lean_array_size(v_buckets_1767_);
v___x_1782_ = ((size_t)0ULL);
v___x_1783_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_1775_, v_buckets_1767_, v___f_1780_, v_sz_1781_, v___x_1782_, v_m_u2082_1765_);
return v___x_1783_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_inter___redArg(lean_object* v_inst_1784_, lean_object* v_inst_1785_, lean_object* v_m_u2081_1786_, lean_object* v_m_u2082_1787_){
_start:
{
lean_object* v_buckets_1788_; lean_object* v___x_1789_; lean_object* v___x_1790_; uint8_t v___x_1791_; 
v_buckets_1788_ = lean_ctor_get(v_m_u2081_1786_, 1);
v___x_1789_ = lean_unsigned_to_nat(0u);
v___x_1790_ = lean_array_get_size(v_buckets_1788_);
v___x_1791_ = lean_nat_dec_lt(v___x_1789_, v___x_1790_);
if (v___x_1791_ == 0)
{
lean_dec_ref(v_m_u2081_1786_);
lean_dec_ref(v_inst_1785_);
lean_dec_ref(v_inst_1784_);
return v_m_u2082_1787_;
}
else
{
lean_object* v_buckets_1792_; lean_object* v___x_1793_; uint8_t v___x_1794_; 
v_buckets_1792_ = lean_ctor_get(v_m_u2082_1787_, 1);
v___x_1793_ = lean_array_get_size(v_buckets_1792_);
v___x_1794_ = lean_nat_dec_lt(v___x_1789_, v___x_1793_);
if (v___x_1794_ == 0)
{
lean_dec_ref(v_m_u2082_1787_);
lean_dec_ref(v_inst_1785_);
lean_dec_ref(v_inst_1784_);
return v_m_u2081_1786_;
}
else
{
lean_object* v___x_1795_; 
v___x_1795_ = l_Std_DHashMap_Internal_Raw_u2080_inter___redArg(v_inst_1784_, v_inst_1785_, v_m_u2081_1786_, v_m_u2082_1787_);
return v___x_1795_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_inter(lean_object* v_00_u03b1_1796_, lean_object* v_00_u03b2_1797_, lean_object* v_inst_1798_, lean_object* v_inst_1799_, lean_object* v_m_u2081_1800_, lean_object* v_m_u2082_1801_){
_start:
{
lean_object* v_buckets_1802_; lean_object* v___x_1803_; lean_object* v___x_1804_; uint8_t v___x_1805_; 
v_buckets_1802_ = lean_ctor_get(v_m_u2081_1800_, 1);
v___x_1803_ = lean_unsigned_to_nat(0u);
v___x_1804_ = lean_array_get_size(v_buckets_1802_);
v___x_1805_ = lean_nat_dec_lt(v___x_1803_, v___x_1804_);
if (v___x_1805_ == 0)
{
lean_dec_ref(v_m_u2081_1800_);
lean_dec_ref(v_inst_1799_);
lean_dec_ref(v_inst_1798_);
return v_m_u2082_1801_;
}
else
{
lean_object* v_buckets_1806_; lean_object* v___x_1807_; uint8_t v___x_1808_; 
v_buckets_1806_ = lean_ctor_get(v_m_u2082_1801_, 1);
v___x_1807_ = lean_array_get_size(v_buckets_1806_);
v___x_1808_ = lean_nat_dec_lt(v___x_1803_, v___x_1807_);
if (v___x_1808_ == 0)
{
lean_dec_ref(v_m_u2082_1801_);
lean_dec_ref(v_inst_1799_);
lean_dec_ref(v_inst_1798_);
return v_m_u2081_1800_;
}
else
{
lean_object* v___x_1809_; 
v___x_1809_ = l_Std_DHashMap_Internal_Raw_u2080_inter___redArg(v_inst_1798_, v_inst_1799_, v_m_u2081_1800_, v_m_u2082_1801_);
return v___x_1809_;
}
}
}
}
LEAN_EXPORT uint8_t l_Std_HashMap_Raw_diff___redArg___lam__0(lean_object* v_inst_1810_, lean_object* v_inst_1811_, lean_object* v_m_u2082_1812_, uint8_t v___x_1813_, lean_object* v_k_1814_, lean_object* v_x_1815_){
_start:
{
uint8_t v___x_1816_; 
v___x_1816_ = l_Std_DHashMap_Internal_Raw_u2080_contains___redArg(v_inst_1810_, v_inst_1811_, v_m_u2082_1812_, v_k_1814_);
if (v___x_1816_ == 0)
{
return v___x_1813_;
}
else
{
uint8_t v___x_1817_; 
v___x_1817_ = 0;
return v___x_1817_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_diff___redArg___lam__0___boxed(lean_object* v_inst_1818_, lean_object* v_inst_1819_, lean_object* v_m_u2082_1820_, lean_object* v___x_1821_, lean_object* v_k_1822_, lean_object* v_x_1823_){
_start:
{
uint8_t v___x_94__boxed_1824_; uint8_t v_res_1825_; lean_object* v_r_1826_; 
v___x_94__boxed_1824_ = lean_unbox(v___x_1821_);
v_res_1825_ = l_Std_HashMap_Raw_diff___redArg___lam__0(v_inst_1818_, v_inst_1819_, v_m_u2082_1820_, v___x_94__boxed_1824_, v_k_1822_, v_x_1823_);
lean_dec(v_x_1823_);
lean_dec_ref(v_m_u2082_1820_);
v_r_1826_ = lean_box(v_res_1825_);
return v_r_1826_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_diff___redArg(lean_object* v_inst_1827_, lean_object* v_inst_1828_, lean_object* v_m_u2081_1829_, lean_object* v_m_u2082_1830_){
_start:
{
lean_object* v_size_1831_; lean_object* v_buckets_1832_; lean_object* v___x_1833_; lean_object* v___x_1834_; uint8_t v___x_1835_; 
v_size_1831_ = lean_ctor_get(v_m_u2081_1829_, 0);
v_buckets_1832_ = lean_ctor_get(v_m_u2081_1829_, 1);
v___x_1833_ = lean_unsigned_to_nat(0u);
v___x_1834_ = lean_array_get_size(v_buckets_1832_);
v___x_1835_ = lean_nat_dec_lt(v___x_1833_, v___x_1834_);
if (v___x_1835_ == 0)
{
lean_dec_ref(v_m_u2081_1829_);
lean_dec_ref(v_inst_1828_);
lean_dec_ref(v_inst_1827_);
return v_m_u2082_1830_;
}
else
{
lean_object* v_size_1836_; lean_object* v_buckets_1837_; lean_object* v___x_1838_; uint8_t v___x_1839_; 
v_size_1836_ = lean_ctor_get(v_m_u2082_1830_, 0);
v_buckets_1837_ = lean_ctor_get(v_m_u2082_1830_, 1);
v___x_1838_ = lean_array_get_size(v_buckets_1837_);
v___x_1839_ = lean_nat_dec_lt(v___x_1833_, v___x_1838_);
if (v___x_1839_ == 0)
{
lean_dec_ref(v_m_u2082_1830_);
lean_dec_ref(v_inst_1828_);
lean_dec_ref(v_inst_1827_);
return v_m_u2081_1829_;
}
else
{
uint8_t v___x_1840_; 
v___x_1840_ = lean_nat_dec_le(v_size_1831_, v_size_1836_);
if (v___x_1840_ == 0)
{
lean_object* v___f_1841_; lean_object* v___x_1842_; 
v___f_1841_ = ((lean_object*)(l_Std_HashMap_Raw_union___redArg___closed__0));
v___x_1842_ = l_Std_DHashMap_Internal_Raw_u2080_eraseManyEntries___redArg(v___f_1841_, v_inst_1827_, v_inst_1828_, v_m_u2081_1829_, v_m_u2082_1830_);
return v___x_1842_;
}
else
{
lean_object* v___x_1843_; lean_object* v___f_1844_; lean_object* v___x_1845_; 
v___x_1843_ = lean_box(v___x_1840_);
v___f_1844_ = lean_alloc_closure((void*)(l_Std_HashMap_Raw_diff___redArg___lam__0___boxed), 6, 4);
lean_closure_set(v___f_1844_, 0, v_inst_1827_);
lean_closure_set(v___f_1844_, 1, v_inst_1828_);
lean_closure_set(v___f_1844_, 2, v_m_u2082_1830_);
lean_closure_set(v___f_1844_, 3, v___x_1843_);
v___x_1845_ = l_Std_DHashMap_Internal_Raw_u2080_filter___redArg(v___f_1844_, v_m_u2081_1829_);
return v___x_1845_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_diff(lean_object* v_00_u03b1_1846_, lean_object* v_00_u03b2_1847_, lean_object* v_inst_1848_, lean_object* v_inst_1849_, lean_object* v_m_u2081_1850_, lean_object* v_m_u2082_1851_){
_start:
{
lean_object* v_size_1852_; lean_object* v_buckets_1853_; lean_object* v___x_1854_; lean_object* v___x_1855_; uint8_t v___x_1856_; 
v_size_1852_ = lean_ctor_get(v_m_u2081_1850_, 0);
v_buckets_1853_ = lean_ctor_get(v_m_u2081_1850_, 1);
v___x_1854_ = lean_unsigned_to_nat(0u);
v___x_1855_ = lean_array_get_size(v_buckets_1853_);
v___x_1856_ = lean_nat_dec_lt(v___x_1854_, v___x_1855_);
if (v___x_1856_ == 0)
{
lean_dec_ref(v_m_u2081_1850_);
lean_dec_ref(v_inst_1849_);
lean_dec_ref(v_inst_1848_);
return v_m_u2082_1851_;
}
else
{
lean_object* v_size_1857_; lean_object* v_buckets_1858_; lean_object* v___x_1859_; uint8_t v___x_1860_; 
v_size_1857_ = lean_ctor_get(v_m_u2082_1851_, 0);
v_buckets_1858_ = lean_ctor_get(v_m_u2082_1851_, 1);
v___x_1859_ = lean_array_get_size(v_buckets_1858_);
v___x_1860_ = lean_nat_dec_lt(v___x_1854_, v___x_1859_);
if (v___x_1860_ == 0)
{
lean_dec_ref(v_m_u2082_1851_);
lean_dec_ref(v_inst_1849_);
lean_dec_ref(v_inst_1848_);
return v_m_u2081_1850_;
}
else
{
uint8_t v___x_1861_; 
v___x_1861_ = lean_nat_dec_le(v_size_1852_, v_size_1857_);
if (v___x_1861_ == 0)
{
lean_object* v___f_1862_; lean_object* v___x_1863_; 
v___f_1862_ = ((lean_object*)(l_Std_HashMap_Raw_union___redArg___closed__0));
v___x_1863_ = l_Std_DHashMap_Internal_Raw_u2080_eraseManyEntries___redArg(v___f_1862_, v_inst_1848_, v_inst_1849_, v_m_u2081_1850_, v_m_u2082_1851_);
return v___x_1863_;
}
else
{
lean_object* v___x_1864_; lean_object* v___f_1865_; lean_object* v___x_1866_; 
v___x_1864_ = lean_box(v___x_1861_);
v___f_1865_ = lean_alloc_closure((void*)(l_Std_HashMap_Raw_diff___redArg___lam__0___boxed), 6, 4);
lean_closure_set(v___f_1865_, 0, v_inst_1848_);
lean_closure_set(v___f_1865_, 1, v_inst_1849_);
lean_closure_set(v___f_1865_, 2, v_m_u2082_1851_);
lean_closure_set(v___f_1865_, 3, v___x_1864_);
v___x_1866_ = l_Std_DHashMap_Internal_Raw_u2080_filter___redArg(v___f_1865_, v_m_u2081_1850_);
return v___x_1866_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instUnionOfBEqOfHashable___redArg(lean_object* v_inst_1867_, lean_object* v_inst_1868_){
_start:
{
lean_object* v___x_1869_; 
v___x_1869_ = lean_alloc_closure((void*)(l_Std_HashMap_Raw_union), 6, 4);
lean_closure_set(v___x_1869_, 0, lean_box(0));
lean_closure_set(v___x_1869_, 1, lean_box(0));
lean_closure_set(v___x_1869_, 2, v_inst_1867_);
lean_closure_set(v___x_1869_, 3, v_inst_1868_);
return v___x_1869_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instUnionOfBEqOfHashable(lean_object* v_00_u03b1_1870_, lean_object* v_00_u03b2_1871_, lean_object* v_inst_1872_, lean_object* v_inst_1873_){
_start:
{
lean_object* v___x_1874_; 
v___x_1874_ = lean_alloc_closure((void*)(l_Std_HashMap_Raw_union), 6, 4);
lean_closure_set(v___x_1874_, 0, lean_box(0));
lean_closure_set(v___x_1874_, 1, lean_box(0));
lean_closure_set(v___x_1874_, 2, v_inst_1872_);
lean_closure_set(v___x_1874_, 3, v_inst_1873_);
return v___x_1874_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instInterOfBEqOfHashable___redArg(lean_object* v_inst_1875_, lean_object* v_inst_1876_){
_start:
{
lean_object* v___x_1877_; 
v___x_1877_ = lean_alloc_closure((void*)(l_Std_HashMap_Raw_inter), 6, 4);
lean_closure_set(v___x_1877_, 0, lean_box(0));
lean_closure_set(v___x_1877_, 1, lean_box(0));
lean_closure_set(v___x_1877_, 2, v_inst_1875_);
lean_closure_set(v___x_1877_, 3, v_inst_1876_);
return v___x_1877_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instInterOfBEqOfHashable(lean_object* v_00_u03b1_1878_, lean_object* v_00_u03b2_1879_, lean_object* v_inst_1880_, lean_object* v_inst_1881_){
_start:
{
lean_object* v___x_1882_; 
v___x_1882_ = lean_alloc_closure((void*)(l_Std_HashMap_Raw_inter), 6, 4);
lean_closure_set(v___x_1882_, 0, lean_box(0));
lean_closure_set(v___x_1882_, 1, lean_box(0));
lean_closure_set(v___x_1882_, 2, v_inst_1880_);
lean_closure_set(v___x_1882_, 3, v_inst_1881_);
return v___x_1882_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instSDiffOfBEqOfHashable___redArg(lean_object* v_inst_1883_, lean_object* v_inst_1884_){
_start:
{
lean_object* v___x_1885_; 
v___x_1885_ = lean_alloc_closure((void*)(l_Std_HashMap_Raw_diff), 6, 4);
lean_closure_set(v___x_1885_, 0, lean_box(0));
lean_closure_set(v___x_1885_, 1, lean_box(0));
lean_closure_set(v___x_1885_, 2, v_inst_1883_);
lean_closure_set(v___x_1885_, 3, v_inst_1884_);
return v___x_1885_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instSDiffOfBEqOfHashable(lean_object* v_00_u03b1_1886_, lean_object* v_00_u03b2_1887_, lean_object* v_inst_1888_, lean_object* v_inst_1889_){
_start:
{
lean_object* v___x_1890_; 
v___x_1890_ = lean_alloc_closure((void*)(l_Std_HashMap_Raw_diff), 6, 4);
lean_closure_set(v___x_1890_, 0, lean_box(0));
lean_closure_set(v___x_1890_, 1, lean_box(0));
lean_closure_set(v___x_1890_, 2, v_inst_1888_);
lean_closure_set(v___x_1890_, 3, v_inst_1889_);
return v___x_1890_;
}
}
LEAN_EXPORT uint8_t l_Std_HashMap_Raw_beq___redArg(lean_object* v_inst_1891_, lean_object* v_inst_1892_, lean_object* v_inst_1893_, lean_object* v_m_u2081_1894_, lean_object* v_m_u2082_1895_){
_start:
{
uint8_t v___x_1896_; 
v___x_1896_ = l_Std_DHashMap_Raw_Const_beq___redArg(v_inst_1891_, v_inst_1892_, v_inst_1893_, v_m_u2081_1894_, v_m_u2082_1895_);
return v___x_1896_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_beq___redArg___boxed(lean_object* v_inst_1897_, lean_object* v_inst_1898_, lean_object* v_inst_1899_, lean_object* v_m_u2081_1900_, lean_object* v_m_u2082_1901_){
_start:
{
uint8_t v_res_1902_; lean_object* v_r_1903_; 
v_res_1902_ = l_Std_HashMap_Raw_beq___redArg(v_inst_1897_, v_inst_1898_, v_inst_1899_, v_m_u2081_1900_, v_m_u2082_1901_);
v_r_1903_ = lean_box(v_res_1902_);
return v_r_1903_;
}
}
LEAN_EXPORT uint8_t l_Std_HashMap_Raw_beq(lean_object* v_00_u03b1_1904_, lean_object* v_00_u03b2_1905_, lean_object* v_inst_1906_, lean_object* v_inst_1907_, lean_object* v_inst_1908_, lean_object* v_m_u2081_1909_, lean_object* v_m_u2082_1910_){
_start:
{
uint8_t v___x_1911_; 
v___x_1911_ = l_Std_DHashMap_Raw_Const_beq___redArg(v_inst_1906_, v_inst_1907_, v_inst_1908_, v_m_u2081_1909_, v_m_u2082_1910_);
return v___x_1911_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_beq___boxed(lean_object* v_00_u03b1_1912_, lean_object* v_00_u03b2_1913_, lean_object* v_inst_1914_, lean_object* v_inst_1915_, lean_object* v_inst_1916_, lean_object* v_m_u2081_1917_, lean_object* v_m_u2082_1918_){
_start:
{
uint8_t v_res_1919_; lean_object* v_r_1920_; 
v_res_1919_ = l_Std_HashMap_Raw_beq(v_00_u03b1_1912_, v_00_u03b2_1913_, v_inst_1914_, v_inst_1915_, v_inst_1916_, v_m_u2081_1917_, v_m_u2082_1918_);
v_r_1920_ = lean_box(v_res_1919_);
return v_r_1920_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instBEqOfHashable___redArg(lean_object* v_inst_1921_, lean_object* v_inst_1922_, lean_object* v_inst_1923_){
_start:
{
lean_object* v___x_1924_; 
v___x_1924_ = lean_alloc_closure((void*)(l_Std_HashMap_Raw_beq___boxed), 7, 5);
lean_closure_set(v___x_1924_, 0, lean_box(0));
lean_closure_set(v___x_1924_, 1, lean_box(0));
lean_closure_set(v___x_1924_, 2, v_inst_1921_);
lean_closure_set(v___x_1924_, 3, v_inst_1922_);
lean_closure_set(v___x_1924_, 4, v_inst_1923_);
return v___x_1924_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instBEqOfHashable(lean_object* v_00_u03b1_1925_, lean_object* v_00_u03b2_1926_, lean_object* v_inst_1927_, lean_object* v_inst_1928_, lean_object* v_inst_1929_){
_start:
{
lean_object* v___x_1930_; 
v___x_1930_ = lean_alloc_closure((void*)(l_Std_HashMap_Raw_beq___boxed), 7, 5);
lean_closure_set(v___x_1930_, 0, lean_box(0));
lean_closure_set(v___x_1930_, 1, lean_box(0));
lean_closure_set(v___x_1930_, 2, v_inst_1927_);
lean_closure_set(v___x_1930_, 3, v_inst_1928_);
lean_closure_set(v___x_1930_, 4, v_inst_1929_);
return v___x_1930_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_filterMap___redArg(lean_object* v_f_1931_, lean_object* v_m_1932_){
_start:
{
lean_object* v_buckets_1933_; lean_object* v___x_1934_; lean_object* v___x_1935_; uint8_t v___x_1936_; 
v_buckets_1933_ = lean_ctor_get(v_m_1932_, 1);
v___x_1934_ = lean_unsigned_to_nat(0u);
v___x_1935_ = lean_array_get_size(v_buckets_1933_);
v___x_1936_ = lean_nat_dec_lt(v___x_1934_, v___x_1935_);
if (v___x_1936_ == 0)
{
lean_object* v___x_1937_; 
lean_dec_ref(v_m_1932_);
lean_dec_ref(v_f_1931_);
v___x_1937_ = lean_obj_once(&l_Std_HashMap_Raw_instEmptyCollection___redArg___closed__1, &l_Std_HashMap_Raw_instEmptyCollection___redArg___closed__1_once, _init_l_Std_HashMap_Raw_instEmptyCollection___redArg___closed__1);
return v___x_1937_;
}
else
{
lean_object* v___x_1938_; 
v___x_1938_ = l_Std_DHashMap_Internal_Raw_u2080_filterMap___redArg(v_f_1931_, v_m_1932_);
return v___x_1938_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_filterMap(lean_object* v_00_u03b1_1939_, lean_object* v_00_u03b2_1940_, lean_object* v_00_u03b3_1941_, lean_object* v_f_1942_, lean_object* v_m_1943_){
_start:
{
lean_object* v_buckets_1944_; lean_object* v___x_1945_; lean_object* v___x_1946_; uint8_t v___x_1947_; 
v_buckets_1944_ = lean_ctor_get(v_m_1943_, 1);
v___x_1945_ = lean_unsigned_to_nat(0u);
v___x_1946_ = lean_array_get_size(v_buckets_1944_);
v___x_1947_ = lean_nat_dec_lt(v___x_1945_, v___x_1946_);
if (v___x_1947_ == 0)
{
lean_object* v___x_1948_; 
lean_dec_ref(v_m_1943_);
lean_dec_ref(v_f_1942_);
v___x_1948_ = lean_obj_once(&l_Std_HashMap_Raw_instEmptyCollection___redArg___closed__1, &l_Std_HashMap_Raw_instEmptyCollection___redArg___closed__1_once, _init_l_Std_HashMap_Raw_instEmptyCollection___redArg___closed__1);
return v___x_1948_;
}
else
{
lean_object* v___x_1949_; 
v___x_1949_ = l_Std_DHashMap_Internal_Raw_u2080_filterMap___redArg(v_f_1942_, v_m_1943_);
return v___x_1949_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_map___redArg(lean_object* v_f_1950_, lean_object* v_m_1951_){
_start:
{
lean_object* v_buckets_1952_; lean_object* v___x_1953_; lean_object* v___x_1954_; uint8_t v___x_1955_; 
v_buckets_1952_ = lean_ctor_get(v_m_1951_, 1);
v___x_1953_ = lean_unsigned_to_nat(0u);
v___x_1954_ = lean_array_get_size(v_buckets_1952_);
v___x_1955_ = lean_nat_dec_lt(v___x_1953_, v___x_1954_);
if (v___x_1955_ == 0)
{
lean_object* v___x_1956_; 
lean_dec_ref(v_m_1951_);
lean_dec(v_f_1950_);
v___x_1956_ = lean_obj_once(&l_Std_HashMap_Raw_instEmptyCollection___redArg___closed__1, &l_Std_HashMap_Raw_instEmptyCollection___redArg___closed__1_once, _init_l_Std_HashMap_Raw_instEmptyCollection___redArg___closed__1);
return v___x_1956_;
}
else
{
lean_object* v___x_1957_; 
v___x_1957_ = l_Std_DHashMap_Internal_Raw_u2080_map___redArg(v_f_1950_, v_m_1951_);
return v___x_1957_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_map(lean_object* v_00_u03b1_1958_, lean_object* v_00_u03b2_1959_, lean_object* v_00_u03b3_1960_, lean_object* v_f_1961_, lean_object* v_m_1962_){
_start:
{
lean_object* v_buckets_1963_; lean_object* v___x_1964_; lean_object* v___x_1965_; uint8_t v___x_1966_; 
v_buckets_1963_ = lean_ctor_get(v_m_1962_, 1);
v___x_1964_ = lean_unsigned_to_nat(0u);
v___x_1965_ = lean_array_get_size(v_buckets_1963_);
v___x_1966_ = lean_nat_dec_lt(v___x_1964_, v___x_1965_);
if (v___x_1966_ == 0)
{
lean_object* v___x_1967_; 
lean_dec_ref(v_m_1962_);
lean_dec(v_f_1961_);
v___x_1967_ = lean_obj_once(&l_Std_HashMap_Raw_instEmptyCollection___redArg___closed__1, &l_Std_HashMap_Raw_instEmptyCollection___redArg___closed__1_once, _init_l_Std_HashMap_Raw_instEmptyCollection___redArg___closed__1);
return v___x_1967_;
}
else
{
lean_object* v___x_1968_; 
v___x_1968_ = l_Std_DHashMap_Internal_Raw_u2080_map___redArg(v_f_1961_, v_m_1962_);
return v___x_1968_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_filter___redArg(lean_object* v_f_1969_, lean_object* v_m_1970_){
_start:
{
lean_object* v_buckets_1971_; lean_object* v___x_1972_; lean_object* v___x_1973_; uint8_t v___x_1974_; 
v_buckets_1971_ = lean_ctor_get(v_m_1970_, 1);
v___x_1972_ = lean_unsigned_to_nat(0u);
v___x_1973_ = lean_array_get_size(v_buckets_1971_);
v___x_1974_ = lean_nat_dec_lt(v___x_1972_, v___x_1973_);
if (v___x_1974_ == 0)
{
lean_object* v___x_1975_; 
lean_dec_ref(v_m_1970_);
lean_dec_ref(v_f_1969_);
v___x_1975_ = lean_obj_once(&l_Std_HashMap_Raw_instEmptyCollection___redArg___closed__1, &l_Std_HashMap_Raw_instEmptyCollection___redArg___closed__1_once, _init_l_Std_HashMap_Raw_instEmptyCollection___redArg___closed__1);
return v___x_1975_;
}
else
{
lean_object* v___x_1976_; 
v___x_1976_ = l_Std_DHashMap_Internal_Raw_u2080_filter___redArg(v_f_1969_, v_m_1970_);
return v___x_1976_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_filter(lean_object* v_00_u03b1_1977_, lean_object* v_00_u03b2_1978_, lean_object* v_f_1979_, lean_object* v_m_1980_){
_start:
{
lean_object* v_buckets_1981_; lean_object* v___x_1982_; lean_object* v___x_1983_; uint8_t v___x_1984_; 
v_buckets_1981_ = lean_ctor_get(v_m_1980_, 1);
v___x_1982_ = lean_unsigned_to_nat(0u);
v___x_1983_ = lean_array_get_size(v_buckets_1981_);
v___x_1984_ = lean_nat_dec_lt(v___x_1982_, v___x_1983_);
if (v___x_1984_ == 0)
{
lean_object* v___x_1985_; 
lean_dec_ref(v_m_1980_);
lean_dec_ref(v_f_1979_);
v___x_1985_ = lean_obj_once(&l_Std_HashMap_Raw_instEmptyCollection___redArg___closed__1, &l_Std_HashMap_Raw_instEmptyCollection___redArg___closed__1_once, _init_l_Std_HashMap_Raw_instEmptyCollection___redArg___closed__1);
return v___x_1985_;
}
else
{
lean_object* v___x_1986_; 
v___x_1986_ = l_Std_DHashMap_Internal_Raw_u2080_filter___redArg(v_f_1979_, v_m_1980_);
return v___x_1986_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_toArray___redArg___lam__0(lean_object* v_x1_1987_, lean_object* v_x2_1988_, lean_object* v_x3_1989_){
_start:
{
lean_object* v___x_1990_; lean_object* v___x_1991_; 
v___x_1990_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1990_, 0, v_x2_1988_);
lean_ctor_set(v___x_1990_, 1, v_x3_1989_);
v___x_1991_ = lean_array_push(v_x1_1987_, v___x_1990_);
return v___x_1991_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_toArray___redArg___lam__1(lean_object* v___x_1992_, lean_object* v___f_1993_, lean_object* v___f_1994_, lean_object* v___f_1995_, lean_object* v___f_1996_, lean_object* v___f_1997_, lean_object* v___f_1998_, lean_object* v_acc_1999_, lean_object* v_l_2000_){
_start:
{
lean_object* v___x_2001_; 
v___x_2001_ = l_Std_DHashMap_Internal_AssocList_foldlM___flat___redArg(v___x_1992_, v___f_1993_, v___f_1994_, v___f_1995_, v___f_1996_, v___f_1997_, v___f_1998_, v_acc_1999_, v_l_2000_);
return v___x_2001_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_toArray___redArg(lean_object* v_m_2011_){
_start:
{
lean_object* v_size_2012_; lean_object* v_buckets_2013_; lean_object* v___x_2014_; lean_object* v___x_2015_; lean_object* v___x_2016_; lean_object* v___x_2017_; uint8_t v___x_2018_; 
v_size_2012_ = lean_ctor_get(v_m_2011_, 0);
lean_inc(v_size_2012_);
v_buckets_2013_ = lean_ctor_get(v_m_2011_, 1);
lean_inc_ref(v_buckets_2013_);
lean_dec_ref(v_m_2011_);
v___x_2014_ = lean_mk_empty_array_with_capacity(v_size_2012_);
lean_dec(v_size_2012_);
v___x_2015_ = ((lean_object*)(l_Std_HashMap_Raw_keys___redArg___closed__9));
v___x_2016_ = lean_unsigned_to_nat(0u);
v___x_2017_ = lean_array_get_size(v_buckets_2013_);
v___x_2018_ = lean_nat_dec_lt(v___x_2016_, v___x_2017_);
if (v___x_2018_ == 0)
{
lean_dec_ref(v_buckets_2013_);
return v___x_2014_;
}
else
{
lean_object* v___f_2019_; size_t v___x_2020_; size_t v___x_2021_; lean_object* v___x_2022_; 
v___f_2019_ = ((lean_object*)(l_Std_HashMap_Raw_toArray___redArg___closed__1));
v___x_2020_ = ((size_t)0ULL);
v___x_2021_ = lean_usize_of_nat(v___x_2017_);
v___x_2022_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_2015_, v___f_2019_, v_buckets_2013_, v___x_2020_, v___x_2021_, v___x_2014_);
return v___x_2022_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_toArray(lean_object* v_00_u03b1_2023_, lean_object* v_00_u03b2_2024_, lean_object* v_m_2025_){
_start:
{
lean_object* v_size_2026_; lean_object* v_buckets_2027_; lean_object* v___x_2028_; lean_object* v___x_2029_; lean_object* v___x_2030_; lean_object* v___x_2031_; uint8_t v___x_2032_; 
v_size_2026_ = lean_ctor_get(v_m_2025_, 0);
lean_inc(v_size_2026_);
v_buckets_2027_ = lean_ctor_get(v_m_2025_, 1);
lean_inc_ref(v_buckets_2027_);
lean_dec_ref(v_m_2025_);
v___x_2028_ = lean_mk_empty_array_with_capacity(v_size_2026_);
lean_dec(v_size_2026_);
v___x_2029_ = ((lean_object*)(l_Std_HashMap_Raw_keys___redArg___closed__9));
v___x_2030_ = lean_unsigned_to_nat(0u);
v___x_2031_ = lean_array_get_size(v_buckets_2027_);
v___x_2032_ = lean_nat_dec_lt(v___x_2030_, v___x_2031_);
if (v___x_2032_ == 0)
{
lean_dec_ref(v_buckets_2027_);
return v___x_2028_;
}
else
{
lean_object* v___f_2033_; size_t v___x_2034_; size_t v___x_2035_; lean_object* v___x_2036_; 
v___f_2033_ = ((lean_object*)(l_Std_HashMap_Raw_toArray___redArg___closed__1));
v___x_2034_ = ((size_t)0ULL);
v___x_2035_ = lean_usize_of_nat(v___x_2031_);
v___x_2036_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_2029_, v___f_2033_, v_buckets_2027_, v___x_2034_, v___x_2035_, v___x_2028_);
return v___x_2036_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_keysArray___redArg___lam__0(lean_object* v_x1_2037_, lean_object* v_x2_2038_, lean_object* v_x3_2039_){
_start:
{
lean_object* v___x_2040_; 
v___x_2040_ = lean_array_push(v_x1_2037_, v_x2_2038_);
return v___x_2040_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_keysArray___redArg___lam__0___boxed(lean_object* v_x1_2041_, lean_object* v_x2_2042_, lean_object* v_x3_2043_){
_start:
{
lean_object* v_res_2044_; 
v_res_2044_ = l_Std_HashMap_Raw_keysArray___redArg___lam__0(v_x1_2041_, v_x2_2042_, v_x3_2043_);
lean_dec(v_x3_2043_);
return v_res_2044_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_keysArray___redArg___lam__1(lean_object* v___x_2045_, lean_object* v___f_2046_, lean_object* v___f_2047_, lean_object* v___f_2048_, lean_object* v___f_2049_, lean_object* v___f_2050_, lean_object* v___f_2051_, lean_object* v_acc_2052_, lean_object* v_l_2053_){
_start:
{
lean_object* v___x_2054_; 
v___x_2054_ = l_Std_DHashMap_Internal_AssocList_foldlM___flat___redArg(v___x_2045_, v___f_2046_, v___f_2047_, v___f_2048_, v___f_2049_, v___f_2050_, v___f_2051_, v_acc_2052_, v_l_2053_);
return v___x_2054_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_keysArray___redArg(lean_object* v_m_2064_){
_start:
{
lean_object* v_size_2065_; lean_object* v_buckets_2066_; lean_object* v___x_2067_; lean_object* v___x_2068_; lean_object* v___x_2069_; lean_object* v___x_2070_; uint8_t v___x_2071_; 
v_size_2065_ = lean_ctor_get(v_m_2064_, 0);
lean_inc(v_size_2065_);
v_buckets_2066_ = lean_ctor_get(v_m_2064_, 1);
lean_inc_ref(v_buckets_2066_);
lean_dec_ref(v_m_2064_);
v___x_2067_ = lean_mk_empty_array_with_capacity(v_size_2065_);
lean_dec(v_size_2065_);
v___x_2068_ = ((lean_object*)(l_Std_HashMap_Raw_keys___redArg___closed__9));
v___x_2069_ = lean_unsigned_to_nat(0u);
v___x_2070_ = lean_array_get_size(v_buckets_2066_);
v___x_2071_ = lean_nat_dec_lt(v___x_2069_, v___x_2070_);
if (v___x_2071_ == 0)
{
lean_dec_ref(v_buckets_2066_);
return v___x_2067_;
}
else
{
lean_object* v___f_2072_; size_t v___x_2073_; size_t v___x_2074_; lean_object* v___x_2075_; 
v___f_2072_ = ((lean_object*)(l_Std_HashMap_Raw_keysArray___redArg___closed__1));
v___x_2073_ = ((size_t)0ULL);
v___x_2074_ = lean_usize_of_nat(v___x_2070_);
v___x_2075_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_2068_, v___f_2072_, v_buckets_2066_, v___x_2073_, v___x_2074_, v___x_2067_);
return v___x_2075_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_keysArray(lean_object* v_00_u03b1_2076_, lean_object* v_00_u03b2_2077_, lean_object* v_m_2078_){
_start:
{
lean_object* v_size_2079_; lean_object* v_buckets_2080_; lean_object* v___x_2081_; lean_object* v___x_2082_; lean_object* v___x_2083_; lean_object* v___x_2084_; uint8_t v___x_2085_; 
v_size_2079_ = lean_ctor_get(v_m_2078_, 0);
lean_inc(v_size_2079_);
v_buckets_2080_ = lean_ctor_get(v_m_2078_, 1);
lean_inc_ref(v_buckets_2080_);
lean_dec_ref(v_m_2078_);
v___x_2081_ = lean_mk_empty_array_with_capacity(v_size_2079_);
lean_dec(v_size_2079_);
v___x_2082_ = ((lean_object*)(l_Std_HashMap_Raw_keys___redArg___closed__9));
v___x_2083_ = lean_unsigned_to_nat(0u);
v___x_2084_ = lean_array_get_size(v_buckets_2080_);
v___x_2085_ = lean_nat_dec_lt(v___x_2083_, v___x_2084_);
if (v___x_2085_ == 0)
{
lean_dec_ref(v_buckets_2080_);
return v___x_2081_;
}
else
{
lean_object* v___f_2086_; size_t v___x_2087_; size_t v___x_2088_; lean_object* v___x_2089_; 
v___f_2086_ = ((lean_object*)(l_Std_HashMap_Raw_keysArray___redArg___closed__1));
v___x_2087_ = ((size_t)0ULL);
v___x_2088_ = lean_usize_of_nat(v___x_2084_);
v___x_2089_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_2082_, v___f_2086_, v_buckets_2080_, v___x_2087_, v___x_2088_, v___x_2081_);
return v___x_2089_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_values___redArg___lam__0(lean_object* v_a_2090_, lean_object* v_b_2091_, lean_object* v_d_2092_){
_start:
{
lean_object* v___x_2093_; 
v___x_2093_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2093_, 0, v_b_2091_);
lean_ctor_set(v___x_2093_, 1, v_d_2092_);
return v___x_2093_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_values___redArg___lam__0___boxed(lean_object* v_a_2094_, lean_object* v_b_2095_, lean_object* v_d_2096_){
_start:
{
lean_object* v_res_2097_; 
v_res_2097_ = l_Std_HashMap_Raw_values___redArg___lam__0(v_a_2094_, v_b_2095_, v_d_2096_);
lean_dec(v_a_2094_);
return v_res_2097_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_values___redArg(lean_object* v_m_2107_){
_start:
{
lean_object* v___x_2108_; lean_object* v_buckets_2109_; lean_object* v___x_2110_; lean_object* v___x_2111_; lean_object* v___x_2112_; uint8_t v___x_2113_; 
v___x_2108_ = ((lean_object*)(l_Std_HashMap_Raw_keys___redArg___closed__9));
v_buckets_2109_ = lean_ctor_get(v_m_2107_, 1);
lean_inc_ref(v_buckets_2109_);
lean_dec_ref(v_m_2107_);
v___x_2110_ = lean_box(0);
v___x_2111_ = lean_array_get_size(v_buckets_2109_);
v___x_2112_ = lean_unsigned_to_nat(0u);
v___x_2113_ = lean_nat_dec_lt(v___x_2112_, v___x_2111_);
if (v___x_2113_ == 0)
{
lean_dec_ref(v_buckets_2109_);
return v___x_2110_;
}
else
{
lean_object* v___f_2114_; size_t v___x_2115_; size_t v___x_2116_; lean_object* v___x_2117_; 
v___f_2114_ = ((lean_object*)(l_Std_HashMap_Raw_values___redArg___closed__1));
v___x_2115_ = lean_usize_of_nat(v___x_2111_);
v___x_2116_ = ((size_t)0ULL);
v___x_2117_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_2108_, v___f_2114_, v_buckets_2109_, v___x_2115_, v___x_2116_, v___x_2110_);
return v___x_2117_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_values(lean_object* v_00_u03b1_2118_, lean_object* v_00_u03b2_2119_, lean_object* v_m_2120_){
_start:
{
lean_object* v___x_2121_; lean_object* v_buckets_2122_; lean_object* v___x_2123_; lean_object* v___x_2124_; lean_object* v___x_2125_; uint8_t v___x_2126_; 
v___x_2121_ = ((lean_object*)(l_Std_HashMap_Raw_keys___redArg___closed__9));
v_buckets_2122_ = lean_ctor_get(v_m_2120_, 1);
lean_inc_ref(v_buckets_2122_);
lean_dec_ref(v_m_2120_);
v___x_2123_ = lean_box(0);
v___x_2124_ = lean_array_get_size(v_buckets_2122_);
v___x_2125_ = lean_unsigned_to_nat(0u);
v___x_2126_ = lean_nat_dec_lt(v___x_2125_, v___x_2124_);
if (v___x_2126_ == 0)
{
lean_dec_ref(v_buckets_2122_);
return v___x_2123_;
}
else
{
lean_object* v___f_2127_; size_t v___x_2128_; size_t v___x_2129_; lean_object* v___x_2130_; 
v___f_2127_ = ((lean_object*)(l_Std_HashMap_Raw_values___redArg___closed__1));
v___x_2128_ = lean_usize_of_nat(v___x_2124_);
v___x_2129_ = ((size_t)0ULL);
v___x_2130_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_2121_, v___f_2127_, v_buckets_2122_, v___x_2128_, v___x_2129_, v___x_2123_);
return v___x_2130_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_valuesArray___redArg___lam__0(lean_object* v_x1_2131_, lean_object* v_x2_2132_, lean_object* v_x3_2133_){
_start:
{
lean_object* v___x_2134_; 
v___x_2134_ = lean_array_push(v_x1_2131_, v_x3_2133_);
return v___x_2134_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_valuesArray___redArg___lam__0___boxed(lean_object* v_x1_2135_, lean_object* v_x2_2136_, lean_object* v_x3_2137_){
_start:
{
lean_object* v_res_2138_; 
v_res_2138_ = l_Std_HashMap_Raw_valuesArray___redArg___lam__0(v_x1_2135_, v_x2_2136_, v_x3_2137_);
lean_dec(v_x2_2136_);
return v_res_2138_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_valuesArray___redArg(lean_object* v_m_2148_){
_start:
{
lean_object* v_size_2149_; lean_object* v_buckets_2150_; lean_object* v___x_2151_; lean_object* v___x_2152_; lean_object* v___x_2153_; lean_object* v___x_2154_; uint8_t v___x_2155_; 
v_size_2149_ = lean_ctor_get(v_m_2148_, 0);
lean_inc(v_size_2149_);
v_buckets_2150_ = lean_ctor_get(v_m_2148_, 1);
lean_inc_ref(v_buckets_2150_);
lean_dec_ref(v_m_2148_);
v___x_2151_ = lean_mk_empty_array_with_capacity(v_size_2149_);
lean_dec(v_size_2149_);
v___x_2152_ = ((lean_object*)(l_Std_HashMap_Raw_keys___redArg___closed__9));
v___x_2153_ = lean_unsigned_to_nat(0u);
v___x_2154_ = lean_array_get_size(v_buckets_2150_);
v___x_2155_ = lean_nat_dec_lt(v___x_2153_, v___x_2154_);
if (v___x_2155_ == 0)
{
lean_dec_ref(v_buckets_2150_);
return v___x_2151_;
}
else
{
lean_object* v___f_2156_; size_t v___x_2157_; size_t v___x_2158_; lean_object* v___x_2159_; 
v___f_2156_ = ((lean_object*)(l_Std_HashMap_Raw_valuesArray___redArg___closed__1));
v___x_2157_ = ((size_t)0ULL);
v___x_2158_ = lean_usize_of_nat(v___x_2154_);
v___x_2159_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_2152_, v___f_2156_, v_buckets_2150_, v___x_2157_, v___x_2158_, v___x_2151_);
return v___x_2159_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_valuesArray(lean_object* v_00_u03b1_2160_, lean_object* v_00_u03b2_2161_, lean_object* v_m_2162_){
_start:
{
lean_object* v_size_2163_; lean_object* v_buckets_2164_; lean_object* v___x_2165_; lean_object* v___x_2166_; lean_object* v___x_2167_; lean_object* v___x_2168_; uint8_t v___x_2169_; 
v_size_2163_ = lean_ctor_get(v_m_2162_, 0);
lean_inc(v_size_2163_);
v_buckets_2164_ = lean_ctor_get(v_m_2162_, 1);
lean_inc_ref(v_buckets_2164_);
lean_dec_ref(v_m_2162_);
v___x_2165_ = lean_mk_empty_array_with_capacity(v_size_2163_);
lean_dec(v_size_2163_);
v___x_2166_ = ((lean_object*)(l_Std_HashMap_Raw_keys___redArg___closed__9));
v___x_2167_ = lean_unsigned_to_nat(0u);
v___x_2168_ = lean_array_get_size(v_buckets_2164_);
v___x_2169_ = lean_nat_dec_lt(v___x_2167_, v___x_2168_);
if (v___x_2169_ == 0)
{
lean_dec_ref(v_buckets_2164_);
return v___x_2165_;
}
else
{
lean_object* v___f_2170_; size_t v___x_2171_; size_t v___x_2172_; lean_object* v___x_2173_; 
v___f_2170_ = ((lean_object*)(l_Std_HashMap_Raw_valuesArray___redArg___closed__1));
v___x_2171_ = ((size_t)0ULL);
v___x_2172_ = lean_usize_of_nat(v___x_2168_);
v___x_2173_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_2166_, v___f_2170_, v_buckets_2164_, v___x_2171_, v___x_2172_, v___x_2165_);
return v___x_2173_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_insertMany___redArg(lean_object* v_inst_2174_, lean_object* v_inst_2175_, lean_object* v_inst_2176_, lean_object* v_m_2177_, lean_object* v_l_2178_){
_start:
{
lean_object* v_buckets_2179_; lean_object* v___x_2180_; lean_object* v___x_2181_; uint8_t v___x_2182_; 
v_buckets_2179_ = lean_ctor_get(v_m_2177_, 1);
v___x_2180_ = lean_unsigned_to_nat(0u);
v___x_2181_ = lean_array_get_size(v_buckets_2179_);
v___x_2182_ = lean_nat_dec_lt(v___x_2180_, v___x_2181_);
if (v___x_2182_ == 0)
{
lean_dec(v_l_2178_);
lean_dec(v_inst_2176_);
lean_dec_ref(v_inst_2175_);
lean_dec_ref(v_inst_2174_);
return v_m_2177_;
}
else
{
lean_object* v___x_2183_; 
v___x_2183_ = l_Std_DHashMap_Internal_Raw_u2080_Const_insertMany___redArg(v_inst_2176_, v_inst_2174_, v_inst_2175_, v_m_2177_, v_l_2178_);
return v___x_2183_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_insertMany(lean_object* v_00_u03b1_2184_, lean_object* v_00_u03b2_2185_, lean_object* v_inst_2186_, lean_object* v_inst_2187_, lean_object* v_00_u03c1_2188_, lean_object* v_inst_2189_, lean_object* v_m_2190_, lean_object* v_l_2191_){
_start:
{
lean_object* v_buckets_2192_; lean_object* v___x_2193_; lean_object* v___x_2194_; uint8_t v___x_2195_; 
v_buckets_2192_ = lean_ctor_get(v_m_2190_, 1);
v___x_2193_ = lean_unsigned_to_nat(0u);
v___x_2194_ = lean_array_get_size(v_buckets_2192_);
v___x_2195_ = lean_nat_dec_lt(v___x_2193_, v___x_2194_);
if (v___x_2195_ == 0)
{
lean_dec(v_l_2191_);
lean_dec(v_inst_2189_);
lean_dec_ref(v_inst_2187_);
lean_dec_ref(v_inst_2186_);
return v_m_2190_;
}
else
{
lean_object* v___x_2196_; 
v___x_2196_ = l_Std_DHashMap_Internal_Raw_u2080_Const_insertMany___redArg(v_inst_2189_, v_inst_2186_, v_inst_2187_, v_m_2190_, v_l_2191_);
return v___x_2196_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_insertManyIfNewUnit___redArg(lean_object* v_inst_2197_, lean_object* v_inst_2198_, lean_object* v_inst_2199_, lean_object* v_m_2200_, lean_object* v_l_2201_){
_start:
{
lean_object* v_buckets_2202_; lean_object* v___x_2203_; lean_object* v___x_2204_; uint8_t v___x_2205_; 
v_buckets_2202_ = lean_ctor_get(v_m_2200_, 1);
v___x_2203_ = lean_unsigned_to_nat(0u);
v___x_2204_ = lean_array_get_size(v_buckets_2202_);
v___x_2205_ = lean_nat_dec_lt(v___x_2203_, v___x_2204_);
if (v___x_2205_ == 0)
{
lean_dec(v_l_2201_);
lean_dec(v_inst_2199_);
lean_dec_ref(v_inst_2198_);
lean_dec_ref(v_inst_2197_);
return v_m_2200_;
}
else
{
lean_object* v___x_2206_; 
v___x_2206_ = l_Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___redArg(v_inst_2199_, v_inst_2197_, v_inst_2198_, v_m_2200_, v_l_2201_);
return v___x_2206_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_insertManyIfNewUnit(lean_object* v_00_u03b1_2207_, lean_object* v_inst_2208_, lean_object* v_inst_2209_, lean_object* v_00_u03c1_2210_, lean_object* v_inst_2211_, lean_object* v_m_2212_, lean_object* v_l_2213_){
_start:
{
lean_object* v_buckets_2214_; lean_object* v___x_2215_; lean_object* v___x_2216_; uint8_t v___x_2217_; 
v_buckets_2214_ = lean_ctor_get(v_m_2212_, 1);
v___x_2215_ = lean_unsigned_to_nat(0u);
v___x_2216_ = lean_array_get_size(v_buckets_2214_);
v___x_2217_ = lean_nat_dec_lt(v___x_2215_, v___x_2216_);
if (v___x_2217_ == 0)
{
lean_dec(v_l_2213_);
lean_dec(v_inst_2211_);
lean_dec_ref(v_inst_2209_);
lean_dec_ref(v_inst_2208_);
return v_m_2212_;
}
else
{
lean_object* v___x_2218_; 
v___x_2218_ = l_Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___redArg(v_inst_2211_, v_inst_2208_, v_inst_2209_, v_m_2212_, v_l_2213_);
return v___x_2218_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_unitOfArray___redArg(lean_object* v_inst_2219_, lean_object* v_inst_2220_, lean_object* v_l_2221_){
_start:
{
lean_object* v___x_2222_; uint8_t v___x_2223_; 
v___x_2222_ = lean_obj_once(&l_Std_HashMap_Raw_instEmptyCollection___redArg___closed__1, &l_Std_HashMap_Raw_instEmptyCollection___redArg___closed__1_once, _init_l_Std_HashMap_Raw_instEmptyCollection___redArg___closed__1);
v___x_2223_ = lean_uint8_once(&l_Std_HashMap_Raw_instSingletonProdOfBEqOfHashable___redArg___lam__0___closed__1, &l_Std_HashMap_Raw_instSingletonProdOfBEqOfHashable___redArg___lam__0___closed__1_once, _init_l_Std_HashMap_Raw_instSingletonProdOfBEqOfHashable___redArg___lam__0___closed__1);
if (v___x_2223_ == 0)
{
lean_dec_ref(v_l_2221_);
lean_dec_ref(v_inst_2220_);
lean_dec_ref(v_inst_2219_);
return v___x_2222_;
}
else
{
lean_object* v___f_2224_; lean_object* v___x_2225_; 
v___f_2224_ = ((lean_object*)(l_Std_HashMap_Raw_ofArray___redArg___closed__1));
v___x_2225_ = l_Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___redArg(v___f_2224_, v_inst_2219_, v_inst_2220_, v___x_2222_, v_l_2221_);
return v___x_2225_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_unitOfArray(lean_object* v_00_u03b1_2226_, lean_object* v_inst_2227_, lean_object* v_inst_2228_, lean_object* v_l_2229_){
_start:
{
lean_object* v___x_2230_; uint8_t v___x_2231_; 
v___x_2230_ = lean_obj_once(&l_Std_HashMap_Raw_instEmptyCollection___redArg___closed__1, &l_Std_HashMap_Raw_instEmptyCollection___redArg___closed__1_once, _init_l_Std_HashMap_Raw_instEmptyCollection___redArg___closed__1);
v___x_2231_ = lean_uint8_once(&l_Std_HashMap_Raw_instSingletonProdOfBEqOfHashable___redArg___lam__0___closed__1, &l_Std_HashMap_Raw_instSingletonProdOfBEqOfHashable___redArg___lam__0___closed__1_once, _init_l_Std_HashMap_Raw_instSingletonProdOfBEqOfHashable___redArg___lam__0___closed__1);
if (v___x_2231_ == 0)
{
lean_dec_ref(v_l_2229_);
lean_dec_ref(v_inst_2228_);
lean_dec_ref(v_inst_2227_);
return v___x_2230_;
}
else
{
lean_object* v___f_2232_; lean_object* v___x_2233_; 
v___f_2232_ = ((lean_object*)(l_Std_HashMap_Raw_ofArray___redArg___closed__1));
v___x_2233_ = l_Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___redArg(v___f_2232_, v_inst_2227_, v_inst_2228_, v___x_2230_, v_l_2229_);
return v___x_2233_;
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_Internal_numBuckets___redArg(lean_object* v_m_2234_){
_start:
{
lean_object* v___x_2235_; 
v___x_2235_ = l_Std_DHashMap_Raw_Internal_numBuckets___redArg(v_m_2234_);
return v___x_2235_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_Internal_numBuckets___redArg___boxed(lean_object* v_m_2236_){
_start:
{
lean_object* v_res_2237_; 
v_res_2237_ = l_Std_HashMap_Raw_Internal_numBuckets___redArg(v_m_2236_);
lean_dec_ref(v_m_2236_);
return v_res_2237_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_Internal_numBuckets(lean_object* v_00_u03b1_2238_, lean_object* v_00_u03b2_2239_, lean_object* v_m_2240_){
_start:
{
lean_object* v___x_2241_; 
v___x_2241_ = l_Std_DHashMap_Raw_Internal_numBuckets___redArg(v_m_2240_);
return v___x_2241_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_Internal_numBuckets___boxed(lean_object* v_00_u03b1_2242_, lean_object* v_00_u03b2_2243_, lean_object* v_m_2244_){
_start:
{
lean_object* v_res_2245_; 
v_res_2245_ = l_Std_HashMap_Raw_Internal_numBuckets(v_00_u03b1_2242_, v_00_u03b2_2243_, v_m_2244_);
lean_dec_ref(v_m_2244_);
return v_res_2245_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instRepr___redArg___lam__2(lean_object* v___x_2249_, lean_object* v___f_2250_, lean_object* v_m_2251_, lean_object* v_prec_2252_){
_start:
{
lean_object* v___f_2253_; lean_object* v___f_2254_; lean_object* v___f_2255_; lean_object* v___f_2256_; lean_object* v___f_2257_; lean_object* v___x_2258_; lean_object* v___x_2259_; lean_object* v_buckets_2260_; lean_object* v___x_2262_; uint8_t v_isShared_2263_; uint8_t v_isSharedCheck_2280_; 
v___f_2253_ = ((lean_object*)(l_Std_HashMap_Raw_keys___redArg___closed__2));
v___f_2254_ = ((lean_object*)(l_Std_HashMap_Raw_keys___redArg___closed__3));
v___f_2255_ = ((lean_object*)(l_Std_HashMap_Raw_keys___redArg___closed__4));
v___f_2256_ = ((lean_object*)(l_Std_HashMap_Raw_keys___redArg___closed__5));
v___f_2257_ = ((lean_object*)(l_Std_HashMap_Raw_keys___redArg___closed__6));
v___x_2258_ = ((lean_object*)(l_Std_HashMap_Raw_keys___redArg___closed__7));
v___x_2259_ = ((lean_object*)(l_Std_HashMap_Raw_keys___redArg___closed__9));
v_buckets_2260_ = lean_ctor_get(v_m_2251_, 1);
v_isSharedCheck_2280_ = !lean_is_exclusive(v_m_2251_);
if (v_isSharedCheck_2280_ == 0)
{
lean_object* v_unused_2281_; 
v_unused_2281_ = lean_ctor_get(v_m_2251_, 0);
lean_dec(v_unused_2281_);
v___x_2262_ = v_m_2251_;
v_isShared_2263_ = v_isSharedCheck_2280_;
goto v_resetjp_2261_;
}
else
{
lean_inc(v_buckets_2260_);
lean_dec(v_m_2251_);
v___x_2262_ = lean_box(0);
v_isShared_2263_ = v_isSharedCheck_2280_;
goto v_resetjp_2261_;
}
v_resetjp_2261_:
{
lean_object* v___x_2264_; lean_object* v___y_2266_; lean_object* v___x_2272_; lean_object* v___x_2273_; lean_object* v___x_2274_; uint8_t v___x_2275_; 
v___x_2264_ = ((lean_object*)(l_Std_HashMap_Raw_instRepr___redArg___lam__2___closed__1));
v___x_2272_ = lean_box(0);
v___x_2273_ = lean_array_get_size(v_buckets_2260_);
v___x_2274_ = lean_unsigned_to_nat(0u);
v___x_2275_ = lean_nat_dec_lt(v___x_2274_, v___x_2273_);
if (v___x_2275_ == 0)
{
lean_dec_ref(v_buckets_2260_);
lean_dec_ref(v___f_2250_);
v___y_2266_ = v___x_2272_;
goto v___jp_2265_;
}
else
{
lean_object* v___f_2276_; size_t v___x_2277_; size_t v___x_2278_; lean_object* v___x_2279_; 
v___f_2276_ = lean_alloc_closure((void*)(l_Std_HashMap_Raw_toList___redArg___lam__1___boxed), 9, 7);
lean_closure_set(v___f_2276_, 0, v___x_2258_);
lean_closure_set(v___f_2276_, 1, v___f_2253_);
lean_closure_set(v___f_2276_, 2, v___f_2254_);
lean_closure_set(v___f_2276_, 3, v___f_2255_);
lean_closure_set(v___f_2276_, 4, v___f_2256_);
lean_closure_set(v___f_2276_, 5, v___f_2257_);
lean_closure_set(v___f_2276_, 6, v___f_2250_);
v___x_2277_ = lean_usize_of_nat(v___x_2273_);
v___x_2278_ = ((size_t)0ULL);
v___x_2279_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_2259_, v___f_2276_, v_buckets_2260_, v___x_2277_, v___x_2278_, v___x_2272_);
v___y_2266_ = v___x_2279_;
goto v___jp_2265_;
}
v___jp_2265_:
{
lean_object* v___x_2267_; lean_object* v___x_2269_; 
v___x_2267_ = l_List_repr___redArg(v___x_2249_, v___y_2266_);
if (v_isShared_2263_ == 0)
{
lean_ctor_set_tag(v___x_2262_, 5);
lean_ctor_set(v___x_2262_, 1, v___x_2267_);
lean_ctor_set(v___x_2262_, 0, v___x_2264_);
v___x_2269_ = v___x_2262_;
goto v_reusejp_2268_;
}
else
{
lean_object* v_reuseFailAlloc_2271_; 
v_reuseFailAlloc_2271_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2271_, 0, v___x_2264_);
lean_ctor_set(v_reuseFailAlloc_2271_, 1, v___x_2267_);
v___x_2269_ = v_reuseFailAlloc_2271_;
goto v_reusejp_2268_;
}
v_reusejp_2268_:
{
lean_object* v___x_2270_; 
v___x_2270_ = l_Repr_addAppParen(v___x_2269_, v_prec_2252_);
return v___x_2270_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instRepr___redArg___lam__2___boxed(lean_object* v___x_2282_, lean_object* v___f_2283_, lean_object* v_m_2284_, lean_object* v_prec_2285_){
_start:
{
lean_object* v_res_2286_; 
v_res_2286_ = l_Std_HashMap_Raw_instRepr___redArg___lam__2(v___x_2282_, v___f_2283_, v_m_2284_, v_prec_2285_);
lean_dec(v_prec_2285_);
return v_res_2286_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instRepr___redArg(lean_object* v_inst_2287_, lean_object* v_inst_2288_){
_start:
{
lean_object* v___f_2289_; lean_object* v___f_2290_; lean_object* v___x_2291_; lean_object* v___f_2292_; 
v___f_2289_ = ((lean_object*)(l_Std_HashMap_Raw_toList___redArg___closed__0));
v___f_2290_ = lean_alloc_closure((void*)(l_instReprTupleOfRepr___redArg___lam__0), 3, 1);
lean_closure_set(v___f_2290_, 0, v_inst_2288_);
v___x_2291_ = lean_alloc_closure((void*)(l_Prod_repr___boxed), 6, 4);
lean_closure_set(v___x_2291_, 0, lean_box(0));
lean_closure_set(v___x_2291_, 1, lean_box(0));
lean_closure_set(v___x_2291_, 2, v_inst_2287_);
lean_closure_set(v___x_2291_, 3, v___f_2290_);
v___f_2292_ = lean_alloc_closure((void*)(l_Std_HashMap_Raw_instRepr___redArg___lam__2___boxed), 4, 2);
lean_closure_set(v___f_2292_, 0, v___x_2291_);
lean_closure_set(v___f_2292_, 1, v___f_2289_);
return v___f_2292_;
}
}
LEAN_EXPORT lean_object* l_Std_HashMap_Raw_instRepr(lean_object* v_00_u03b1_2293_, lean_object* v_00_u03b2_2294_, lean_object* v_inst_2295_, lean_object* v_inst_2296_){
_start:
{
lean_object* v___x_2297_; 
v___x_2297_ = l_Std_HashMap_Raw_instRepr___redArg(v_inst_2295_, v_inst_2296_);
return v___x_2297_;
}
}
lean_object* runtime_initialize_Std_Data_DHashMap_Raw(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Data_HashMap_Raw(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Std_Data_DHashMap_Raw(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Data_HashMap_Raw(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Data_DHashMap_Raw(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Data_HashMap_Raw(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Std_Data_DHashMap_Raw(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Data_HashMap_Raw(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Data_HashMap_Raw(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Data_HashMap_Raw(builtin);
}
#ifdef __cplusplus
}
#endif
