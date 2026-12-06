// Lean compiler output
// Module: Lean.Data.Trie
// Imports: public import Lean.Data.Format public import Init.Data.Option.Coe import Init.Omega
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
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
uint8_t lean_string_get_byte_fast(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint8_t lean_uint8_dec_eq(uint8_t, uint8_t);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_byte_array_mk(lean_object*);
uint8_t lean_is_scalar(lean_object*);
lean_object* lean_byte_array_size(lean_object*);
uint8_t lean_byte_array_fget(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* lean_usize_to_nat(size_t);
size_t lean_sarray_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
uint8_t lean_byte_array_uget(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_byte_array_push(lean_object*, uint8_t);
lean_object* lean_array_get_size(lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_List_foldl___at___00Array_appendList_spec__0___redArg(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkAtom(lean_object*);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_instToFormatFormat___lam__0___boxed(lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
lean_object* lean_uint8_to_nat(uint8_t);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* l_ByteArray_toList(lean_object*);
lean_object* l___private_Init_Data_List_Impl_0__List_zipWithTR_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_Format_joinSep___redArg(lean_object*, lean_object*, lean_object*);
extern lean_object* l_Std_Format_defWidth;
lean_object* l_Std_Format_pretty(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_Trie_ctorIdx___impl___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_Trie_ctorIdx___impl___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_Trie_ctorIdx___impl(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_Trie_ctorIdx___impl___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_Trie_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_Trie_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_Trie_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_Trie_leaf_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_Trie_leaf_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_Trie_node1_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_Trie_node1_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_Trie_node_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_Trie_node_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Data_Trie_empty___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Data_Trie_empty___redArg___closed__0 = (const lean_object*)&l_Lean_Data_Trie_empty___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Data_Trie_empty___redArg();
LEAN_EXPORT lean_object* l_Lean_Data_Trie_empty___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_Data_Trie_empty___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Data_Trie_empty___closed__0;
LEAN_EXPORT lean_object* l_Lean_Data_Trie_empty(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_Trie_instEmptyCollection___redArg();
LEAN_EXPORT lean_object* l_Lean_Data_Trie_instEmptyCollection___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_Trie_instEmptyCollection(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_Trie_instInhabited___redArg();
LEAN_EXPORT lean_object* l_Lean_Data_Trie_instInhabited___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_Trie_instInhabited(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Trie_0__Lean_Data_Trie_upsert_insertEmpty___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Trie_0__Lean_Data_Trie_upsert_insertEmpty___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Trie_0__Lean_Data_Trie_upsert_insertEmpty(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Trie_0__Lean_Data_Trie_upsert_insertEmpty___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_findIdx_x3f_loop___at___00__private_Lean_Data_Trie_0__Lean_Data_Trie_upsert_loop_spec__0___usize(uint8_t, lean_object*, size_t);
LEAN_EXPORT lean_object* l_ByteArray_findIdx_x3f_loop___at___00__private_Lean_Data_Trie_0__Lean_Data_Trie_upsert_loop_spec__0(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_findIdx_x3f_loop___at___00__private_Lean_Data_Trie_0__Lean_Data_Trie_upsert_loop_spec__0___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_findIdx_x3f_loop___at___00__private_Lean_Data_Trie_0__Lean_Data_Trie_upsert_loop_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Trie_0__Lean_Data_Trie_upsert_loop___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Trie_0__Lean_Data_Trie_upsert_loop___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Trie_0__Lean_Data_Trie_upsert_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Trie_0__Lean_Data_Trie_upsert_loop___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_Trie_upsert___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_Trie_upsert___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_Trie_upsert(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_Trie_upsert___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_Trie_insert___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_Trie_insert___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_Trie_insert___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_Trie_insert___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_Trie_insert(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_Trie_insert___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Trie_0__Lean_Data_Trie_find_x3f_loop___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Trie_0__Lean_Data_Trie_find_x3f_loop___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Trie_0__Lean_Data_Trie_find_x3f_loop(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Trie_0__Lean_Data_Trie_find_x3f_loop___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_Trie_find_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_Trie_find_x3f___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_Trie_find_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_Trie_find_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Trie_0__Lean_Data_Trie_values_go___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_Trie_0__Lean_Data_Trie_values_go_spec__0___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_Trie_0__Lean_Data_Trie_values_go_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Trie_0__Lean_Data_Trie_values_go___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Trie_0__Lean_Data_Trie_values_go(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Trie_0__Lean_Data_Trie_values_go___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_Trie_0__Lean_Data_Trie_values_go_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_Trie_0__Lean_Data_Trie_values_go_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Data_Trie_values___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Data_Trie_values___redArg___closed__0 = (const lean_object*)&l_Lean_Data_Trie_values___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Data_Trie_values___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_Trie_values___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_Trie_values(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_Trie_values___boxed(lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Data_Trie_0__Lean_Data_Trie_findPrefix_go___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Data_Trie_0__Lean_Data_Trie_findPrefix_go___redArg___closed__0 = (const lean_object*)&l___private_Lean_Data_Trie_0__Lean_Data_Trie_findPrefix_go___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Data_Trie_0__Lean_Data_Trie_findPrefix_go___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Trie_0__Lean_Data_Trie_findPrefix_go___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Trie_0__Lean_Data_Trie_findPrefix_go(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Trie_0__Lean_Data_Trie_findPrefix_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_Trie_findPrefix___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_Trie_findPrefix___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_Trie_findPrefix(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_Trie_findPrefix___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Data_Trie_matchPrefix___auto__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_Lean_Data_Trie_matchPrefix___auto__1___closed__0 = (const lean_object*)&l_Lean_Data_Trie_matchPrefix___auto__1___closed__0_value;
static const lean_string_object l_Lean_Data_Trie_matchPrefix___auto__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l_Lean_Data_Trie_matchPrefix___auto__1___closed__1 = (const lean_object*)&l_Lean_Data_Trie_matchPrefix___auto__1___closed__1_value;
static const lean_string_object l_Lean_Data_Trie_matchPrefix___auto__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Tactic"};
static const lean_object* l_Lean_Data_Trie_matchPrefix___auto__1___closed__2 = (const lean_object*)&l_Lean_Data_Trie_matchPrefix___auto__1___closed__2_value;
static const lean_string_object l_Lean_Data_Trie_matchPrefix___auto__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "tacticSeq"};
static const lean_object* l_Lean_Data_Trie_matchPrefix___auto__1___closed__3 = (const lean_object*)&l_Lean_Data_Trie_matchPrefix___auto__1___closed__3_value;
static const lean_ctor_object l_Lean_Data_Trie_matchPrefix___auto__1___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Data_Trie_matchPrefix___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Data_Trie_matchPrefix___auto__1___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Data_Trie_matchPrefix___auto__1___closed__4_value_aux_0),((lean_object*)&l_Lean_Data_Trie_matchPrefix___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Data_Trie_matchPrefix___auto__1___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Data_Trie_matchPrefix___auto__1___closed__4_value_aux_1),((lean_object*)&l_Lean_Data_Trie_matchPrefix___auto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Lean_Data_Trie_matchPrefix___auto__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Data_Trie_matchPrefix___auto__1___closed__4_value_aux_2),((lean_object*)&l_Lean_Data_Trie_matchPrefix___auto__1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(212, 140, 85, 215, 241, 69, 7, 118)}};
static const lean_object* l_Lean_Data_Trie_matchPrefix___auto__1___closed__4 = (const lean_object*)&l_Lean_Data_Trie_matchPrefix___auto__1___closed__4_value;
static const lean_array_object l_Lean_Data_Trie_matchPrefix___auto__1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Data_Trie_matchPrefix___auto__1___closed__5 = (const lean_object*)&l_Lean_Data_Trie_matchPrefix___auto__1___closed__5_value;
static const lean_string_object l_Lean_Data_Trie_matchPrefix___auto__1___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "tacticSeq1Indented"};
static const lean_object* l_Lean_Data_Trie_matchPrefix___auto__1___closed__6 = (const lean_object*)&l_Lean_Data_Trie_matchPrefix___auto__1___closed__6_value;
static const lean_ctor_object l_Lean_Data_Trie_matchPrefix___auto__1___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Data_Trie_matchPrefix___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Data_Trie_matchPrefix___auto__1___closed__7_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Data_Trie_matchPrefix___auto__1___closed__7_value_aux_0),((lean_object*)&l_Lean_Data_Trie_matchPrefix___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Data_Trie_matchPrefix___auto__1___closed__7_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Data_Trie_matchPrefix___auto__1___closed__7_value_aux_1),((lean_object*)&l_Lean_Data_Trie_matchPrefix___auto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Lean_Data_Trie_matchPrefix___auto__1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Data_Trie_matchPrefix___auto__1___closed__7_value_aux_2),((lean_object*)&l_Lean_Data_Trie_matchPrefix___auto__1___closed__6_value),LEAN_SCALAR_PTR_LITERAL(223, 90, 160, 238, 133, 180, 23, 239)}};
static const lean_object* l_Lean_Data_Trie_matchPrefix___auto__1___closed__7 = (const lean_object*)&l_Lean_Data_Trie_matchPrefix___auto__1___closed__7_value;
static const lean_string_object l_Lean_Data_Trie_matchPrefix___auto__1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* l_Lean_Data_Trie_matchPrefix___auto__1___closed__8 = (const lean_object*)&l_Lean_Data_Trie_matchPrefix___auto__1___closed__8_value;
static const lean_ctor_object l_Lean_Data_Trie_matchPrefix___auto__1___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Data_Trie_matchPrefix___auto__1___closed__8_value),LEAN_SCALAR_PTR_LITERAL(24, 58, 49, 223, 146, 207, 197, 136)}};
static const lean_object* l_Lean_Data_Trie_matchPrefix___auto__1___closed__9 = (const lean_object*)&l_Lean_Data_Trie_matchPrefix___auto__1___closed__9_value;
static const lean_string_object l_Lean_Data_Trie_matchPrefix___auto__1___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "simp"};
static const lean_object* l_Lean_Data_Trie_matchPrefix___auto__1___closed__10 = (const lean_object*)&l_Lean_Data_Trie_matchPrefix___auto__1___closed__10_value;
static const lean_ctor_object l_Lean_Data_Trie_matchPrefix___auto__1___closed__11_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Data_Trie_matchPrefix___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Data_Trie_matchPrefix___auto__1___closed__11_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Data_Trie_matchPrefix___auto__1___closed__11_value_aux_0),((lean_object*)&l_Lean_Data_Trie_matchPrefix___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Data_Trie_matchPrefix___auto__1___closed__11_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Data_Trie_matchPrefix___auto__1___closed__11_value_aux_1),((lean_object*)&l_Lean_Data_Trie_matchPrefix___auto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Lean_Data_Trie_matchPrefix___auto__1___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Data_Trie_matchPrefix___auto__1___closed__11_value_aux_2),((lean_object*)&l_Lean_Data_Trie_matchPrefix___auto__1___closed__10_value),LEAN_SCALAR_PTR_LITERAL(50, 13, 241, 145, 67, 153, 105, 177)}};
static const lean_object* l_Lean_Data_Trie_matchPrefix___auto__1___closed__11 = (const lean_object*)&l_Lean_Data_Trie_matchPrefix___auto__1___closed__11_value;
static lean_once_cell_t l_Lean_Data_Trie_matchPrefix___auto__1___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Data_Trie_matchPrefix___auto__1___closed__12;
static lean_once_cell_t l_Lean_Data_Trie_matchPrefix___auto__1___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Data_Trie_matchPrefix___auto__1___closed__13;
static const lean_string_object l_Lean_Data_Trie_matchPrefix___auto__1___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "optConfig"};
static const lean_object* l_Lean_Data_Trie_matchPrefix___auto__1___closed__14 = (const lean_object*)&l_Lean_Data_Trie_matchPrefix___auto__1___closed__14_value;
static const lean_ctor_object l_Lean_Data_Trie_matchPrefix___auto__1___closed__15_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Data_Trie_matchPrefix___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Data_Trie_matchPrefix___auto__1___closed__15_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Data_Trie_matchPrefix___auto__1___closed__15_value_aux_0),((lean_object*)&l_Lean_Data_Trie_matchPrefix___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Data_Trie_matchPrefix___auto__1___closed__15_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Data_Trie_matchPrefix___auto__1___closed__15_value_aux_1),((lean_object*)&l_Lean_Data_Trie_matchPrefix___auto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Lean_Data_Trie_matchPrefix___auto__1___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Data_Trie_matchPrefix___auto__1___closed__15_value_aux_2),((lean_object*)&l_Lean_Data_Trie_matchPrefix___auto__1___closed__14_value),LEAN_SCALAR_PTR_LITERAL(137, 208, 10, 74, 108, 50, 106, 48)}};
static const lean_object* l_Lean_Data_Trie_matchPrefix___auto__1___closed__15 = (const lean_object*)&l_Lean_Data_Trie_matchPrefix___auto__1___closed__15_value;
static const lean_ctor_object l_Lean_Data_Trie_matchPrefix___auto__1___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)&l_Lean_Data_Trie_matchPrefix___auto__1___closed__9_value),((lean_object*)&l_Lean_Data_Trie_matchPrefix___auto__1___closed__5_value)}};
static const lean_object* l_Lean_Data_Trie_matchPrefix___auto__1___closed__16 = (const lean_object*)&l_Lean_Data_Trie_matchPrefix___auto__1___closed__16_value;
static lean_once_cell_t l_Lean_Data_Trie_matchPrefix___auto__1___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Data_Trie_matchPrefix___auto__1___closed__17;
static lean_once_cell_t l_Lean_Data_Trie_matchPrefix___auto__1___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Data_Trie_matchPrefix___auto__1___closed__18;
static lean_once_cell_t l_Lean_Data_Trie_matchPrefix___auto__1___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Data_Trie_matchPrefix___auto__1___closed__19;
static lean_once_cell_t l_Lean_Data_Trie_matchPrefix___auto__1___closed__20_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Data_Trie_matchPrefix___auto__1___closed__20;
static lean_once_cell_t l_Lean_Data_Trie_matchPrefix___auto__1___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Data_Trie_matchPrefix___auto__1___closed__21;
static lean_once_cell_t l_Lean_Data_Trie_matchPrefix___auto__1___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Data_Trie_matchPrefix___auto__1___closed__22;
static lean_once_cell_t l_Lean_Data_Trie_matchPrefix___auto__1___closed__23_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Data_Trie_matchPrefix___auto__1___closed__23;
static lean_once_cell_t l_Lean_Data_Trie_matchPrefix___auto__1___closed__24_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Data_Trie_matchPrefix___auto__1___closed__24;
static lean_once_cell_t l_Lean_Data_Trie_matchPrefix___auto__1___closed__25_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Data_Trie_matchPrefix___auto__1___closed__25;
static lean_once_cell_t l_Lean_Data_Trie_matchPrefix___auto__1___closed__26_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Data_Trie_matchPrefix___auto__1___closed__26;
static lean_once_cell_t l_Lean_Data_Trie_matchPrefix___auto__1___closed__27_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Data_Trie_matchPrefix___auto__1___closed__27;
static lean_once_cell_t l_Lean_Data_Trie_matchPrefix___auto__1___closed__28_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Data_Trie_matchPrefix___auto__1___closed__28;
static lean_once_cell_t l_Lean_Data_Trie_matchPrefix___auto__1___closed__29_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Data_Trie_matchPrefix___auto__1___closed__29;
static lean_once_cell_t l_Lean_Data_Trie_matchPrefix___auto__1___closed__30_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Data_Trie_matchPrefix___auto__1___closed__30;
LEAN_EXPORT lean_object* l_Lean_Data_Trie_matchPrefix___auto__1;
LEAN_EXPORT lean_object* l___private_Lean_Data_Trie_0__Lean_Data_Trie_matchPrefix_loop___redArg___usize(lean_object*, size_t, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Trie_0__Lean_Data_Trie_matchPrefix_loop___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Trie_0__Lean_Data_Trie_matchPrefix_loop___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Trie_0__Lean_Data_Trie_matchPrefix_loop___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Trie_0__Lean_Data_Trie_matchPrefix_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Trie_0__Lean_Data_Trie_matchPrefix_loop___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_Trie_matchPrefix___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_Trie_matchPrefix___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_Trie_matchPrefix(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_Trie_matchPrefix___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00__private_Lean_Data_Trie_0__Lean_Data_Trie_toStringAux_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00__private_Lean_Data_Trie_0__Lean_Data_Trie_toStringAux_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Lean_Data_Trie_0__Lean_Data_Trie_toStringAux_spec__1(lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Data_Trie_0__Lean_Data_Trie_toStringAux___redArg___lam__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Data_Trie_0__Lean_Data_Trie_toStringAux___redArg___lam__0___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Data_Trie_0__Lean_Data_Trie_toStringAux___redArg___lam__0___boxed(lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Data_Trie_0__Lean_Data_Trie_toStringAux___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Data_Trie_0__Lean_Data_Trie_toStringAux___redArg___closed__0 = (const lean_object*)&l___private_Lean_Data_Trie_0__Lean_Data_Trie_toStringAux___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Data_Trie_0__Lean_Data_Trie_toStringAux___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Trie_0__Lean_Data_Trie_toStringAux___redArg___lam__0(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Trie_0__Lean_Data_Trie_toStringAux(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Data_Trie_instToString___private__1___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_instToFormatFormat___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Data_Trie_instToString___private__1___redArg___closed__0 = (const lean_object*)&l_Lean_Data_Trie_instToString___private__1___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Data_Trie_instToString___private__1___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_Trie_instToString___private__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_Trie_instToString___redArg___lam__0(lean_object*);
static const lean_closure_object l_Lean_Data_Trie_instToString___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Data_Trie_instToString___redArg___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Data_Trie_instToString___redArg___closed__0 = (const lean_object*)&l_Lean_Data_Trie_instToString___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Data_Trie_instToString___redArg();
LEAN_EXPORT lean_object* l_Lean_Data_Trie_instToString___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_Trie_instToString(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_Trie_ctorIdx___impl___redArg(lean_object* v_x_1_){
_start:
{
lean_object* v___x_2_; 
v___x_2_ = lean_obj_tag_nat(v_x_1_);
return v___x_2_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_Trie_ctorIdx___impl___redArg___boxed(lean_object* v_x_3_){
_start:
{
lean_object* v_res_4_; 
v_res_4_ = l_Lean_Data_Trie_ctorIdx___impl___redArg(v_x_3_);
lean_dec_ref(v_x_3_);
return v_res_4_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_Trie_ctorIdx___impl(lean_object* v_00_u03b1_5_, lean_object* v_x_6_){
_start:
{
lean_object* v___x_7_; 
v___x_7_ = lean_obj_tag_nat(v_x_6_);
return v___x_7_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_Trie_ctorIdx___impl___boxed(lean_object* v_00_u03b1_8_, lean_object* v_x_9_){
_start:
{
lean_object* v_res_10_; 
v_res_10_ = l_Lean_Data_Trie_ctorIdx___impl(v_00_u03b1_8_, v_x_9_);
lean_dec_ref(v_x_9_);
return v_res_10_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_Trie_ctorElim___redArg(lean_object* v_t_11_, lean_object* v_k_12_){
_start:
{
switch(lean_obj_tag(v_t_11_))
{
case 0:
{
lean_object* v_a_13_; lean_object* v___x_14_; 
v_a_13_ = lean_ctor_get(v_t_11_, 0);
lean_inc(v_a_13_);
lean_dec_ref_known(v_t_11_, 1);
v___x_14_ = lean_apply_1(v_k_12_, v_a_13_);
return v___x_14_;
}
case 1:
{
lean_object* v_a_15_; uint8_t v_a_16_; lean_object* v_a_17_; lean_object* v___x_18_; lean_object* v___x_19_; 
v_a_15_ = lean_ctor_get(v_t_11_, 0);
lean_inc(v_a_15_);
v_a_16_ = lean_ctor_get_uint8(v_t_11_, sizeof(void*)*2);
v_a_17_ = lean_ctor_get(v_t_11_, 1);
lean_inc_ref(v_a_17_);
lean_dec_ref_known(v_t_11_, 2);
v___x_18_ = lean_box(v_a_16_);
v___x_19_ = lean_apply_3(v_k_12_, v_a_15_, v___x_18_, v_a_17_);
return v___x_19_;
}
default: 
{
lean_object* v_a_20_; lean_object* v_a_21_; lean_object* v_a_22_; lean_object* v___x_23_; 
v_a_20_ = lean_ctor_get(v_t_11_, 0);
lean_inc(v_a_20_);
v_a_21_ = lean_ctor_get(v_t_11_, 1);
lean_inc_ref(v_a_21_);
v_a_22_ = lean_ctor_get(v_t_11_, 2);
lean_inc_ref(v_a_22_);
lean_dec_ref_known(v_t_11_, 3);
v___x_23_ = lean_apply_3(v_k_12_, v_a_20_, v_a_21_, v_a_22_);
return v___x_23_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Data_Trie_ctorElim(lean_object* v_00_u03b1_24_, lean_object* v_motive__1_25_, lean_object* v_ctorIdx_26_, lean_object* v_t_27_, lean_object* v_h_28_, lean_object* v_k_29_){
_start:
{
lean_object* v___x_30_; 
v___x_30_ = l_Lean_Data_Trie_ctorElim___redArg(v_t_27_, v_k_29_);
return v___x_30_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_Trie_ctorElim___boxed(lean_object* v_00_u03b1_31_, lean_object* v_motive__1_32_, lean_object* v_ctorIdx_33_, lean_object* v_t_34_, lean_object* v_h_35_, lean_object* v_k_36_){
_start:
{
lean_object* v_res_37_; 
v_res_37_ = l_Lean_Data_Trie_ctorElim(v_00_u03b1_31_, v_motive__1_32_, v_ctorIdx_33_, v_t_34_, v_h_35_, v_k_36_);
lean_dec(v_ctorIdx_33_);
return v_res_37_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_Trie_leaf_elim___redArg(lean_object* v_t_38_, lean_object* v_leaf_39_){
_start:
{
lean_object* v___x_40_; 
v___x_40_ = l_Lean_Data_Trie_ctorElim___redArg(v_t_38_, v_leaf_39_);
return v___x_40_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_Trie_leaf_elim(lean_object* v_00_u03b1_41_, lean_object* v_motive__1_42_, lean_object* v_t_43_, lean_object* v_h_44_, lean_object* v_leaf_45_){
_start:
{
lean_object* v___x_46_; 
v___x_46_ = l_Lean_Data_Trie_ctorElim___redArg(v_t_43_, v_leaf_45_);
return v___x_46_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_Trie_node1_elim___redArg(lean_object* v_t_47_, lean_object* v_node1_48_){
_start:
{
lean_object* v___x_49_; 
v___x_49_ = l_Lean_Data_Trie_ctorElim___redArg(v_t_47_, v_node1_48_);
return v___x_49_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_Trie_node1_elim(lean_object* v_00_u03b1_50_, lean_object* v_motive__1_51_, lean_object* v_t_52_, lean_object* v_h_53_, lean_object* v_node1_54_){
_start:
{
lean_object* v___x_55_; 
v___x_55_ = l_Lean_Data_Trie_ctorElim___redArg(v_t_52_, v_node1_54_);
return v___x_55_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_Trie_node_elim___redArg(lean_object* v_t_56_, lean_object* v_node_57_){
_start:
{
lean_object* v___x_58_; 
v___x_58_ = l_Lean_Data_Trie_ctorElim___redArg(v_t_56_, v_node_57_);
return v___x_58_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_Trie_node_elim(lean_object* v_00_u03b1_59_, lean_object* v_motive__1_60_, lean_object* v_t_61_, lean_object* v_h_62_, lean_object* v_node_63_){
_start:
{
lean_object* v___x_64_; 
v___x_64_ = l_Lean_Data_Trie_ctorElim___redArg(v_t_61_, v_node_63_);
return v___x_64_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_Trie_empty___redArg(){
_start:
{
lean_object* v___x_68_; 
v___x_68_ = ((lean_object*)(l_Lean_Data_Trie_empty___redArg___closed__0));
return v___x_68_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_Trie_empty___redArg___boxed(lean_object* v___dummy_69_){
_start:
{
lean_object* v_res_70_; 
v_res_70_ = l_Lean_Data_Trie_empty___redArg();
return v_res_70_;
}
}
static lean_object* _init_l_Lean_Data_Trie_empty___closed__0(void){
_start:
{
lean_object* v___x_71_; 
v___x_71_ = l_Lean_Data_Trie_empty___redArg();
return v___x_71_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_Trie_empty(lean_object* v_00_u03b1_72_){
_start:
{
lean_object* v___x_73_; 
v___x_73_ = lean_obj_once(&l_Lean_Data_Trie_empty___closed__0, &l_Lean_Data_Trie_empty___closed__0_once, _init_l_Lean_Data_Trie_empty___closed__0);
return v___x_73_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_Trie_instEmptyCollection___redArg(){
_start:
{
lean_object* v___x_75_; 
v___x_75_ = lean_obj_once(&l_Lean_Data_Trie_empty___closed__0, &l_Lean_Data_Trie_empty___closed__0_once, _init_l_Lean_Data_Trie_empty___closed__0);
return v___x_75_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_Trie_instEmptyCollection___redArg___boxed(lean_object* v___dummy_76_){
_start:
{
lean_object* v_res_77_; 
v_res_77_ = l_Lean_Data_Trie_instEmptyCollection___redArg();
return v_res_77_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_Trie_instEmptyCollection(lean_object* v_00_u03b1_78_){
_start:
{
lean_object* v___x_79_; 
v___x_79_ = lean_obj_once(&l_Lean_Data_Trie_empty___closed__0, &l_Lean_Data_Trie_empty___closed__0_once, _init_l_Lean_Data_Trie_empty___closed__0);
return v___x_79_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_Trie_instInhabited___redArg(){
_start:
{
lean_object* v___x_81_; 
v___x_81_ = lean_obj_once(&l_Lean_Data_Trie_empty___closed__0, &l_Lean_Data_Trie_empty___closed__0_once, _init_l_Lean_Data_Trie_empty___closed__0);
return v___x_81_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_Trie_instInhabited___redArg___boxed(lean_object* v___dummy_82_){
_start:
{
lean_object* v_res_83_; 
v_res_83_ = l_Lean_Data_Trie_instInhabited___redArg();
return v_res_83_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_Trie_instInhabited(lean_object* v_00_u03b1_84_){
_start:
{
lean_object* v___x_85_; 
v___x_85_ = lean_obj_once(&l_Lean_Data_Trie_empty___closed__0, &l_Lean_Data_Trie_empty___closed__0_once, _init_l_Lean_Data_Trie_empty___closed__0);
return v___x_85_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Trie_0__Lean_Data_Trie_upsert_insertEmpty___redArg(lean_object* v_s_86_, lean_object* v_f_87_, lean_object* v_i_88_){
_start:
{
lean_object* v___x_89_; uint8_t v___x_90_; 
v___x_89_ = lean_string_utf8_byte_size(v_s_86_);
v___x_90_ = lean_nat_dec_lt(v_i_88_, v___x_89_);
if (v___x_90_ == 0)
{
lean_object* v___x_91_; lean_object* v___x_92_; lean_object* v___x_93_; lean_object* v___x_94_; 
lean_dec(v_i_88_);
v___x_91_ = lean_box(0);
v___x_92_ = lean_apply_1(v_f_87_, v___x_91_);
v___x_93_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_93_, 0, v___x_92_);
v___x_94_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_94_, 0, v___x_93_);
return v___x_94_;
}
else
{
uint8_t v_c_95_; lean_object* v___x_96_; lean_object* v___x_97_; lean_object* v_t_98_; lean_object* v___x_99_; lean_object* v___x_100_; 
lean_inc(v_i_88_);
v_c_95_ = lean_string_get_byte_fast(v_s_86_, v_i_88_);
v___x_96_ = lean_unsigned_to_nat(1u);
v___x_97_ = lean_nat_add(v_i_88_, v___x_96_);
lean_dec(v_i_88_);
v_t_98_ = l___private_Lean_Data_Trie_0__Lean_Data_Trie_upsert_insertEmpty___redArg(v_s_86_, v_f_87_, v___x_97_);
v___x_99_ = lean_box(0);
v___x_100_ = lean_alloc_ctor(1, 2, 1);
lean_ctor_set(v___x_100_, 0, v___x_99_);
lean_ctor_set(v___x_100_, 1, v_t_98_);
lean_ctor_set_uint8(v___x_100_, sizeof(void*)*2, v_c_95_);
return v___x_100_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Trie_0__Lean_Data_Trie_upsert_insertEmpty___redArg___boxed(lean_object* v_s_101_, lean_object* v_f_102_, lean_object* v_i_103_){
_start:
{
lean_object* v_res_104_; 
v_res_104_ = l___private_Lean_Data_Trie_0__Lean_Data_Trie_upsert_insertEmpty___redArg(v_s_101_, v_f_102_, v_i_103_);
lean_dec_ref(v_s_101_);
return v_res_104_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Trie_0__Lean_Data_Trie_upsert_insertEmpty(lean_object* v_00_u03b1_105_, lean_object* v_s_106_, lean_object* v_f_107_, lean_object* v_i_108_){
_start:
{
lean_object* v___x_109_; 
v___x_109_ = l___private_Lean_Data_Trie_0__Lean_Data_Trie_upsert_insertEmpty___redArg(v_s_106_, v_f_107_, v_i_108_);
return v___x_109_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Trie_0__Lean_Data_Trie_upsert_insertEmpty___boxed(lean_object* v_00_u03b1_110_, lean_object* v_s_111_, lean_object* v_f_112_, lean_object* v_i_113_){
_start:
{
lean_object* v_res_114_; 
v_res_114_ = l___private_Lean_Data_Trie_0__Lean_Data_Trie_upsert_insertEmpty(v_00_u03b1_110_, v_s_111_, v_f_112_, v_i_113_);
lean_dec_ref(v_s_111_);
return v_res_114_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_findIdx_x3f_loop___at___00__private_Lean_Data_Trie_0__Lean_Data_Trie_upsert_loop_spec__0___usize(uint8_t v_c_115_, lean_object* v_a_116_, size_t v_i_117_){
_start:
{
lean_object* v_i_118_; size_t v___x_119_; uint8_t v___x_120_; 
v_i_118_ = lean_usize_to_nat(v_i_117_);
v___x_119_ = lean_sarray_size(v_a_116_);
v___x_120_ = lean_usize_dec_lt(v_i_117_, v___x_119_);
if (v___x_120_ == 0)
{
lean_object* v___x_121_; 
lean_dec(v_i_118_);
v___x_121_ = lean_box(0);
return v___x_121_;
}
else
{
uint8_t v___x_122_; uint8_t v___x_123_; 
v___x_122_ = lean_byte_array_uget(v_a_116_, v_i_117_);
v___x_123_ = lean_uint8_dec_eq(v___x_122_, v_c_115_);
if (v___x_123_ == 0)
{
size_t v___x_124_; size_t v___x_125_; 
lean_dec(v_i_118_);
v___x_124_ = ((size_t)1ULL);
v___x_125_ = lean_usize_add(v_i_117_, v___x_124_);
v_i_117_ = v___x_125_;
goto _start;
}
else
{
lean_object* v___x_127_; 
v___x_127_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_127_, 0, v_i_118_);
return v___x_127_;
}
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_findIdx_x3f_loop___at___00__private_Lean_Data_Trie_0__Lean_Data_Trie_upsert_loop_spec__0(uint8_t v_c_128_, lean_object* v_a_129_, lean_object* v_i_130_){
_start:
{
uint8_t v___x_131_; 
v___x_131_ = lean_is_scalar(v_i_130_);
if (v___x_131_ == 0)
{
lean_object* v___x_132_; uint8_t v___x_133_; 
v___x_132_ = lean_byte_array_size(v_a_129_);
v___x_133_ = lean_nat_dec_lt(v_i_130_, v___x_132_);
if (v___x_133_ == 0)
{
lean_object* v___x_134_; 
lean_dec(v_i_130_);
v___x_134_ = lean_box(0);
return v___x_134_;
}
else
{
uint8_t v___x_135_; uint8_t v___x_136_; 
v___x_135_ = lean_byte_array_fget(v_a_129_, v_i_130_);
v___x_136_ = lean_uint8_dec_eq(v___x_135_, v_c_128_);
if (v___x_136_ == 0)
{
lean_object* v___x_137_; lean_object* v___x_138_; 
v___x_137_ = lean_unsigned_to_nat(1u);
v___x_138_ = lean_nat_add(v_i_130_, v___x_137_);
lean_dec(v_i_130_);
v_i_130_ = v___x_138_;
goto _start;
}
else
{
lean_object* v___x_140_; 
v___x_140_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_140_, 0, v_i_130_);
return v___x_140_;
}
}
}
else
{
size_t v___x_141_; lean_object* v___x_142_; 
v___x_141_ = lean_usize_of_nat(v_i_130_);
lean_dec(v_i_130_);
v___x_142_ = l_ByteArray_findIdx_x3f_loop___at___00__private_Lean_Data_Trie_0__Lean_Data_Trie_upsert_loop_spec__0___usize(v_c_128_, v_a_129_, v___x_141_);
return v___x_142_;
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_findIdx_x3f_loop___at___00__private_Lean_Data_Trie_0__Lean_Data_Trie_upsert_loop_spec__0___usize___boxed(lean_object* v_c_143_, lean_object* v_a_144_, lean_object* v_i_145_){
_start:
{
uint8_t v_c_boxed_146_; size_t v_i_boxed_147_; lean_object* v_res_148_; 
v_c_boxed_146_ = lean_unbox(v_c_143_);
v_i_boxed_147_ = lean_unbox_usize(v_i_145_);
lean_dec(v_i_145_);
v_res_148_ = l_ByteArray_findIdx_x3f_loop___at___00__private_Lean_Data_Trie_0__Lean_Data_Trie_upsert_loop_spec__0___usize(v_c_boxed_146_, v_a_144_, v_i_boxed_147_);
lean_dec_ref(v_a_144_);
return v_res_148_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_findIdx_x3f_loop___at___00__private_Lean_Data_Trie_0__Lean_Data_Trie_upsert_loop_spec__0___boxed(lean_object* v_c_149_, lean_object* v_a_150_, lean_object* v_i_151_){
_start:
{
uint8_t v_c_boxed_152_; lean_object* v_res_153_; 
v_c_boxed_152_ = lean_unbox(v_c_149_);
v_res_153_ = l_ByteArray_findIdx_x3f_loop___at___00__private_Lean_Data_Trie_0__Lean_Data_Trie_upsert_loop_spec__0(v_c_boxed_152_, v_a_150_, v_i_151_);
lean_dec_ref(v_a_150_);
return v_res_153_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Trie_0__Lean_Data_Trie_upsert_loop___redArg(lean_object* v_s_154_, lean_object* v_f_155_, lean_object* v_x_156_, lean_object* v_x_157_){
_start:
{
switch(lean_obj_tag(v_x_157_))
{
case 0:
{
lean_object* v_a_158_; lean_object* v___x_160_; uint8_t v_isShared_161_; uint8_t v_isSharedCheck_174_; 
v_a_158_ = lean_ctor_get(v_x_157_, 0);
v_isSharedCheck_174_ = !lean_is_exclusive(v_x_157_);
if (v_isSharedCheck_174_ == 0)
{
v___x_160_ = v_x_157_;
v_isShared_161_ = v_isSharedCheck_174_;
goto v_resetjp_159_;
}
else
{
lean_inc(v_a_158_);
lean_dec(v_x_157_);
v___x_160_ = lean_box(0);
v_isShared_161_ = v_isSharedCheck_174_;
goto v_resetjp_159_;
}
v_resetjp_159_:
{
lean_object* v___x_162_; uint8_t v___x_163_; 
v___x_162_ = lean_string_utf8_byte_size(v_s_154_);
v___x_163_ = lean_nat_dec_lt(v_x_156_, v___x_162_);
if (v___x_163_ == 0)
{
lean_object* v___x_164_; lean_object* v___x_165_; lean_object* v___x_167_; 
lean_dec(v_x_156_);
v___x_164_ = lean_apply_1(v_f_155_, v_a_158_);
v___x_165_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_165_, 0, v___x_164_);
if (v_isShared_161_ == 0)
{
lean_ctor_set(v___x_160_, 0, v___x_165_);
v___x_167_ = v___x_160_;
goto v_reusejp_166_;
}
else
{
lean_object* v_reuseFailAlloc_168_; 
v_reuseFailAlloc_168_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_168_, 0, v___x_165_);
v___x_167_ = v_reuseFailAlloc_168_;
goto v_reusejp_166_;
}
v_reusejp_166_:
{
return v___x_167_;
}
}
else
{
uint8_t v_c_169_; lean_object* v___x_170_; lean_object* v___x_171_; lean_object* v_t_172_; lean_object* v___x_173_; 
lean_del_object(v___x_160_);
lean_inc(v_x_156_);
v_c_169_ = lean_string_get_byte_fast(v_s_154_, v_x_156_);
v___x_170_ = lean_unsigned_to_nat(1u);
v___x_171_ = lean_nat_add(v_x_156_, v___x_170_);
lean_dec(v_x_156_);
v_t_172_ = l___private_Lean_Data_Trie_0__Lean_Data_Trie_upsert_insertEmpty___redArg(v_s_154_, v_f_155_, v___x_171_);
v___x_173_ = lean_alloc_ctor(1, 2, 1);
lean_ctor_set(v___x_173_, 0, v_a_158_);
lean_ctor_set(v___x_173_, 1, v_t_172_);
lean_ctor_set_uint8(v___x_173_, sizeof(void*)*2, v_c_169_);
return v___x_173_;
}
}
}
case 1:
{
lean_object* v_a_175_; uint8_t v_a_176_; lean_object* v_a_177_; lean_object* v___x_179_; uint8_t v_isShared_180_; uint8_t v_isSharedCheck_209_; 
v_a_175_ = lean_ctor_get(v_x_157_, 0);
v_a_176_ = lean_ctor_get_uint8(v_x_157_, sizeof(void*)*2);
v_a_177_ = lean_ctor_get(v_x_157_, 1);
v_isSharedCheck_209_ = !lean_is_exclusive(v_x_157_);
if (v_isSharedCheck_209_ == 0)
{
v___x_179_ = v_x_157_;
v_isShared_180_ = v_isSharedCheck_209_;
goto v_resetjp_178_;
}
else
{
lean_inc(v_a_177_);
lean_inc(v_a_175_);
lean_dec(v_x_157_);
v___x_179_ = lean_box(0);
v_isShared_180_ = v_isSharedCheck_209_;
goto v_resetjp_178_;
}
v_resetjp_178_:
{
lean_object* v___x_181_; uint8_t v___x_182_; 
v___x_181_ = lean_string_utf8_byte_size(v_s_154_);
v___x_182_ = lean_nat_dec_lt(v_x_156_, v___x_181_);
if (v___x_182_ == 0)
{
lean_object* v___x_183_; lean_object* v___x_184_; lean_object* v___x_186_; 
lean_dec(v_x_156_);
v___x_183_ = lean_apply_1(v_f_155_, v_a_175_);
v___x_184_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_184_, 0, v___x_183_);
if (v_isShared_180_ == 0)
{
lean_ctor_set(v___x_179_, 0, v___x_184_);
v___x_186_ = v___x_179_;
goto v_reusejp_185_;
}
else
{
lean_object* v_reuseFailAlloc_187_; 
v_reuseFailAlloc_187_ = lean_alloc_ctor(1, 2, 1);
lean_ctor_set(v_reuseFailAlloc_187_, 0, v___x_184_);
lean_ctor_set(v_reuseFailAlloc_187_, 1, v_a_177_);
lean_ctor_set_uint8(v_reuseFailAlloc_187_, sizeof(void*)*2, v_a_176_);
v___x_186_ = v_reuseFailAlloc_187_;
goto v_reusejp_185_;
}
v_reusejp_185_:
{
return v___x_186_;
}
}
else
{
uint8_t v_c_188_; uint8_t v___x_189_; 
lean_inc(v_x_156_);
v_c_188_ = lean_string_get_byte_fast(v_s_154_, v_x_156_);
v___x_189_ = lean_uint8_dec_eq(v_c_188_, v_a_176_);
if (v___x_189_ == 0)
{
lean_object* v___x_190_; lean_object* v___x_191_; lean_object* v_t_192_; lean_object* v___x_193_; lean_object* v___x_194_; lean_object* v___x_195_; lean_object* v___x_196_; lean_object* v___x_197_; lean_object* v___x_198_; lean_object* v___x_199_; lean_object* v___x_200_; lean_object* v___x_201_; lean_object* v___x_202_; 
lean_del_object(v___x_179_);
v___x_190_ = lean_unsigned_to_nat(1u);
v___x_191_ = lean_nat_add(v_x_156_, v___x_190_);
lean_dec(v_x_156_);
v_t_192_ = l___private_Lean_Data_Trie_0__Lean_Data_Trie_upsert_insertEmpty___redArg(v_s_154_, v_f_155_, v___x_191_);
v___x_193_ = lean_unsigned_to_nat(2u);
v___x_194_ = lean_mk_empty_array_with_capacity(v___x_193_);
v___x_195_ = lean_box(v_c_188_);
lean_inc_ref(v___x_194_);
v___x_196_ = lean_array_push(v___x_194_, v___x_195_);
v___x_197_ = lean_box(v_a_176_);
v___x_198_ = lean_array_push(v___x_196_, v___x_197_);
v___x_199_ = lean_byte_array_mk(v___x_198_);
v___x_200_ = lean_array_push(v___x_194_, v_t_192_);
v___x_201_ = lean_array_push(v___x_200_, v_a_177_);
v___x_202_ = lean_alloc_ctor(2, 3, 0);
lean_ctor_set(v___x_202_, 0, v_a_175_);
lean_ctor_set(v___x_202_, 1, v___x_199_);
lean_ctor_set(v___x_202_, 2, v___x_201_);
return v___x_202_;
}
else
{
lean_object* v___x_203_; lean_object* v___x_204_; lean_object* v___x_205_; lean_object* v___x_207_; 
v___x_203_ = lean_unsigned_to_nat(1u);
v___x_204_ = lean_nat_add(v_x_156_, v___x_203_);
lean_dec(v_x_156_);
v___x_205_ = l___private_Lean_Data_Trie_0__Lean_Data_Trie_upsert_loop___redArg(v_s_154_, v_f_155_, v___x_204_, v_a_177_);
if (v_isShared_180_ == 0)
{
lean_ctor_set(v___x_179_, 1, v___x_205_);
v___x_207_ = v___x_179_;
goto v_reusejp_206_;
}
else
{
lean_object* v_reuseFailAlloc_208_; 
v_reuseFailAlloc_208_ = lean_alloc_ctor(1, 2, 1);
lean_ctor_set(v_reuseFailAlloc_208_, 0, v_a_175_);
lean_ctor_set(v_reuseFailAlloc_208_, 1, v___x_205_);
lean_ctor_set_uint8(v_reuseFailAlloc_208_, sizeof(void*)*2, v_a_176_);
v___x_207_ = v_reuseFailAlloc_208_;
goto v_reusejp_206_;
}
v_reusejp_206_:
{
return v___x_207_;
}
}
}
}
}
default: 
{
lean_object* v_a_210_; lean_object* v_a_211_; lean_object* v_a_212_; lean_object* v___x_213_; uint8_t v___x_214_; 
v_a_210_ = lean_ctor_get(v_x_157_, 0);
v_a_211_ = lean_ctor_get(v_x_157_, 1);
v_a_212_ = lean_ctor_get(v_x_157_, 2);
v___x_213_ = lean_string_utf8_byte_size(v_s_154_);
v___x_214_ = lean_nat_dec_lt(v_x_156_, v___x_213_);
if (v___x_214_ == 0)
{
lean_object* v___x_216_; uint8_t v_isShared_217_; uint8_t v_isSharedCheck_223_; 
lean_inc_ref(v_a_212_);
lean_inc_ref(v_a_211_);
lean_inc(v_a_210_);
lean_dec(v_x_156_);
v_isSharedCheck_223_ = !lean_is_exclusive(v_x_157_);
if (v_isSharedCheck_223_ == 0)
{
lean_object* v_unused_224_; lean_object* v_unused_225_; lean_object* v_unused_226_; 
v_unused_224_ = lean_ctor_get(v_x_157_, 2);
lean_dec(v_unused_224_);
v_unused_225_ = lean_ctor_get(v_x_157_, 1);
lean_dec(v_unused_225_);
v_unused_226_ = lean_ctor_get(v_x_157_, 0);
lean_dec(v_unused_226_);
v___x_216_ = v_x_157_;
v_isShared_217_ = v_isSharedCheck_223_;
goto v_resetjp_215_;
}
else
{
lean_dec(v_x_157_);
v___x_216_ = lean_box(0);
v_isShared_217_ = v_isSharedCheck_223_;
goto v_resetjp_215_;
}
v_resetjp_215_:
{
lean_object* v___x_218_; lean_object* v___x_219_; lean_object* v___x_221_; 
v___x_218_ = lean_apply_1(v_f_155_, v_a_210_);
v___x_219_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_219_, 0, v___x_218_);
if (v_isShared_217_ == 0)
{
lean_ctor_set(v___x_216_, 0, v___x_219_);
v___x_221_ = v___x_216_;
goto v_reusejp_220_;
}
else
{
lean_object* v_reuseFailAlloc_222_; 
v_reuseFailAlloc_222_ = lean_alloc_ctor(2, 3, 0);
lean_ctor_set(v_reuseFailAlloc_222_, 0, v___x_219_);
lean_ctor_set(v_reuseFailAlloc_222_, 1, v_a_211_);
lean_ctor_set(v_reuseFailAlloc_222_, 2, v_a_212_);
v___x_221_ = v_reuseFailAlloc_222_;
goto v_reusejp_220_;
}
v_reusejp_220_:
{
return v___x_221_;
}
}
}
else
{
uint8_t v_c_227_; lean_object* v___x_228_; lean_object* v___x_229_; 
lean_inc(v_x_156_);
v_c_227_ = lean_string_get_byte_fast(v_s_154_, v_x_156_);
v___x_228_ = lean_unsigned_to_nat(0u);
v___x_229_ = l_ByteArray_findIdx_x3f_loop___at___00__private_Lean_Data_Trie_0__Lean_Data_Trie_upsert_loop_spec__0(v_c_227_, v_a_211_, v___x_228_);
if (lean_obj_tag(v___x_229_) == 0)
{
lean_object* v___x_231_; uint8_t v_isShared_232_; uint8_t v_isSharedCheck_241_; 
lean_inc_ref(v_a_212_);
lean_inc_ref(v_a_211_);
lean_inc(v_a_210_);
v_isSharedCheck_241_ = !lean_is_exclusive(v_x_157_);
if (v_isSharedCheck_241_ == 0)
{
lean_object* v_unused_242_; lean_object* v_unused_243_; lean_object* v_unused_244_; 
v_unused_242_ = lean_ctor_get(v_x_157_, 2);
lean_dec(v_unused_242_);
v_unused_243_ = lean_ctor_get(v_x_157_, 1);
lean_dec(v_unused_243_);
v_unused_244_ = lean_ctor_get(v_x_157_, 0);
lean_dec(v_unused_244_);
v___x_231_ = v_x_157_;
v_isShared_232_ = v_isSharedCheck_241_;
goto v_resetjp_230_;
}
else
{
lean_dec(v_x_157_);
v___x_231_ = lean_box(0);
v_isShared_232_ = v_isSharedCheck_241_;
goto v_resetjp_230_;
}
v_resetjp_230_:
{
lean_object* v___x_233_; lean_object* v___x_234_; lean_object* v_t_235_; lean_object* v___x_236_; lean_object* v___x_237_; lean_object* v___x_239_; 
v___x_233_ = lean_unsigned_to_nat(1u);
v___x_234_ = lean_nat_add(v_x_156_, v___x_233_);
lean_dec(v_x_156_);
v_t_235_ = l___private_Lean_Data_Trie_0__Lean_Data_Trie_upsert_insertEmpty___redArg(v_s_154_, v_f_155_, v___x_234_);
v___x_236_ = lean_byte_array_push(v_a_211_, v_c_227_);
v___x_237_ = lean_array_push(v_a_212_, v_t_235_);
if (v_isShared_232_ == 0)
{
lean_ctor_set(v___x_231_, 2, v___x_237_);
lean_ctor_set(v___x_231_, 1, v___x_236_);
v___x_239_ = v___x_231_;
goto v_reusejp_238_;
}
else
{
lean_object* v_reuseFailAlloc_240_; 
v_reuseFailAlloc_240_ = lean_alloc_ctor(2, 3, 0);
lean_ctor_set(v_reuseFailAlloc_240_, 0, v_a_210_);
lean_ctor_set(v_reuseFailAlloc_240_, 1, v___x_236_);
lean_ctor_set(v_reuseFailAlloc_240_, 2, v___x_237_);
v___x_239_ = v_reuseFailAlloc_240_;
goto v_reusejp_238_;
}
v_reusejp_238_:
{
return v___x_239_;
}
}
}
else
{
lean_object* v_val_245_; lean_object* v___x_246_; uint8_t v___x_247_; 
v_val_245_ = lean_ctor_get(v___x_229_, 0);
lean_inc(v_val_245_);
lean_dec_ref_known(v___x_229_, 1);
v___x_246_ = lean_array_get_size(v_a_212_);
v___x_247_ = lean_nat_dec_lt(v_val_245_, v___x_246_);
if (v___x_247_ == 0)
{
lean_dec(v_val_245_);
lean_dec(v_x_156_);
lean_dec(v_f_155_);
return v_x_157_;
}
else
{
lean_object* v___x_249_; uint8_t v_isShared_250_; uint8_t v_isSharedCheck_261_; 
lean_inc_ref(v_a_212_);
lean_inc_ref(v_a_211_);
lean_inc(v_a_210_);
v_isSharedCheck_261_ = !lean_is_exclusive(v_x_157_);
if (v_isSharedCheck_261_ == 0)
{
lean_object* v_unused_262_; lean_object* v_unused_263_; lean_object* v_unused_264_; 
v_unused_262_ = lean_ctor_get(v_x_157_, 2);
lean_dec(v_unused_262_);
v_unused_263_ = lean_ctor_get(v_x_157_, 1);
lean_dec(v_unused_263_);
v_unused_264_ = lean_ctor_get(v_x_157_, 0);
lean_dec(v_unused_264_);
v___x_249_ = v_x_157_;
v_isShared_250_ = v_isSharedCheck_261_;
goto v_resetjp_248_;
}
else
{
lean_dec(v_x_157_);
v___x_249_ = lean_box(0);
v_isShared_250_ = v_isSharedCheck_261_;
goto v_resetjp_248_;
}
v_resetjp_248_:
{
lean_object* v___x_251_; lean_object* v___x_252_; lean_object* v_v_253_; lean_object* v___x_254_; lean_object* v_xs_x27_255_; lean_object* v___x_256_; lean_object* v___x_257_; lean_object* v___x_259_; 
v___x_251_ = lean_unsigned_to_nat(1u);
v___x_252_ = lean_nat_add(v_x_156_, v___x_251_);
lean_dec(v_x_156_);
v_v_253_ = lean_array_fget(v_a_212_, v_val_245_);
v___x_254_ = lean_box(0);
v_xs_x27_255_ = lean_array_fset(v_a_212_, v_val_245_, v___x_254_);
v___x_256_ = l___private_Lean_Data_Trie_0__Lean_Data_Trie_upsert_loop___redArg(v_s_154_, v_f_155_, v___x_252_, v_v_253_);
v___x_257_ = lean_array_fset(v_xs_x27_255_, v_val_245_, v___x_256_);
lean_dec(v_val_245_);
if (v_isShared_250_ == 0)
{
lean_ctor_set(v___x_249_, 2, v___x_257_);
v___x_259_ = v___x_249_;
goto v_reusejp_258_;
}
else
{
lean_object* v_reuseFailAlloc_260_; 
v_reuseFailAlloc_260_ = lean_alloc_ctor(2, 3, 0);
lean_ctor_set(v_reuseFailAlloc_260_, 0, v_a_210_);
lean_ctor_set(v_reuseFailAlloc_260_, 1, v_a_211_);
lean_ctor_set(v_reuseFailAlloc_260_, 2, v___x_257_);
v___x_259_ = v_reuseFailAlloc_260_;
goto v_reusejp_258_;
}
v_reusejp_258_:
{
return v___x_259_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Trie_0__Lean_Data_Trie_upsert_loop___redArg___boxed(lean_object* v_s_265_, lean_object* v_f_266_, lean_object* v_x_267_, lean_object* v_x_268_){
_start:
{
lean_object* v_res_269_; 
v_res_269_ = l___private_Lean_Data_Trie_0__Lean_Data_Trie_upsert_loop___redArg(v_s_265_, v_f_266_, v_x_267_, v_x_268_);
lean_dec_ref(v_s_265_);
return v_res_269_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Trie_0__Lean_Data_Trie_upsert_loop(lean_object* v_00_u03b1_270_, lean_object* v_s_271_, lean_object* v_f_272_, lean_object* v_x_273_, lean_object* v_x_274_){
_start:
{
lean_object* v___x_275_; 
v___x_275_ = l___private_Lean_Data_Trie_0__Lean_Data_Trie_upsert_loop___redArg(v_s_271_, v_f_272_, v_x_273_, v_x_274_);
return v___x_275_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Trie_0__Lean_Data_Trie_upsert_loop___boxed(lean_object* v_00_u03b1_276_, lean_object* v_s_277_, lean_object* v_f_278_, lean_object* v_x_279_, lean_object* v_x_280_){
_start:
{
lean_object* v_res_281_; 
v_res_281_ = l___private_Lean_Data_Trie_0__Lean_Data_Trie_upsert_loop(v_00_u03b1_276_, v_s_277_, v_f_278_, v_x_279_, v_x_280_);
lean_dec_ref(v_s_277_);
return v_res_281_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_Trie_upsert___redArg(lean_object* v_t_282_, lean_object* v_s_283_, lean_object* v_f_284_){
_start:
{
lean_object* v___x_285_; lean_object* v___x_286_; 
v___x_285_ = lean_unsigned_to_nat(0u);
v___x_286_ = l___private_Lean_Data_Trie_0__Lean_Data_Trie_upsert_loop___redArg(v_s_283_, v_f_284_, v___x_285_, v_t_282_);
return v___x_286_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_Trie_upsert___redArg___boxed(lean_object* v_t_287_, lean_object* v_s_288_, lean_object* v_f_289_){
_start:
{
lean_object* v_res_290_; 
v_res_290_ = l_Lean_Data_Trie_upsert___redArg(v_t_287_, v_s_288_, v_f_289_);
lean_dec_ref(v_s_288_);
return v_res_290_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_Trie_upsert(lean_object* v_00_u03b1_291_, lean_object* v_t_292_, lean_object* v_s_293_, lean_object* v_f_294_){
_start:
{
lean_object* v___x_295_; 
v___x_295_ = l_Lean_Data_Trie_upsert___redArg(v_t_292_, v_s_293_, v_f_294_);
return v___x_295_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_Trie_upsert___boxed(lean_object* v_00_u03b1_296_, lean_object* v_t_297_, lean_object* v_s_298_, lean_object* v_f_299_){
_start:
{
lean_object* v_res_300_; 
v_res_300_ = l_Lean_Data_Trie_upsert(v_00_u03b1_296_, v_t_297_, v_s_298_, v_f_299_);
lean_dec_ref(v_s_298_);
return v_res_300_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_Trie_insert___redArg___lam__0(lean_object* v_val_301_, lean_object* v_x_302_){
_start:
{
lean_inc(v_val_301_);
return v_val_301_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_Trie_insert___redArg___lam__0___boxed(lean_object* v_val_303_, lean_object* v_x_304_){
_start:
{
lean_object* v_res_305_; 
v_res_305_ = l_Lean_Data_Trie_insert___redArg___lam__0(v_val_303_, v_x_304_);
lean_dec(v_x_304_);
lean_dec(v_val_303_);
return v_res_305_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_Trie_insert___redArg(lean_object* v_t_306_, lean_object* v_s_307_, lean_object* v_val_308_){
_start:
{
lean_object* v___f_309_; lean_object* v___x_310_; 
v___f_309_ = lean_alloc_closure((void*)(l_Lean_Data_Trie_insert___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_309_, 0, v_val_308_);
v___x_310_ = l_Lean_Data_Trie_upsert___redArg(v_t_306_, v_s_307_, v___f_309_);
return v___x_310_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_Trie_insert___redArg___boxed(lean_object* v_t_311_, lean_object* v_s_312_, lean_object* v_val_313_){
_start:
{
lean_object* v_res_314_; 
v_res_314_ = l_Lean_Data_Trie_insert___redArg(v_t_311_, v_s_312_, v_val_313_);
lean_dec_ref(v_s_312_);
return v_res_314_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_Trie_insert(lean_object* v_00_u03b1_315_, lean_object* v_t_316_, lean_object* v_s_317_, lean_object* v_val_318_){
_start:
{
lean_object* v___x_319_; 
v___x_319_ = l_Lean_Data_Trie_insert___redArg(v_t_316_, v_s_317_, v_val_318_);
return v___x_319_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_Trie_insert___boxed(lean_object* v_00_u03b1_320_, lean_object* v_t_321_, lean_object* v_s_322_, lean_object* v_val_323_){
_start:
{
lean_object* v_res_324_; 
v_res_324_ = l_Lean_Data_Trie_insert(v_00_u03b1_320_, v_t_321_, v_s_322_, v_val_323_);
lean_dec_ref(v_s_322_);
return v_res_324_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Trie_0__Lean_Data_Trie_find_x3f_loop___redArg(lean_object* v_s_325_, lean_object* v_x_326_, lean_object* v_x_327_){
_start:
{
switch(lean_obj_tag(v_x_327_))
{
case 0:
{
lean_object* v_a_328_; lean_object* v___x_329_; uint8_t v___x_330_; 
v_a_328_ = lean_ctor_get(v_x_327_, 0);
v___x_329_ = lean_string_utf8_byte_size(v_s_325_);
v___x_330_ = lean_nat_dec_lt(v_x_326_, v___x_329_);
lean_dec(v_x_326_);
if (v___x_330_ == 0)
{
lean_inc(v_a_328_);
return v_a_328_;
}
else
{
lean_object* v___x_331_; 
v___x_331_ = lean_box(0);
return v___x_331_;
}
}
case 1:
{
lean_object* v_a_332_; uint8_t v_a_333_; lean_object* v_a_334_; lean_object* v___x_335_; uint8_t v___x_336_; 
v_a_332_ = lean_ctor_get(v_x_327_, 0);
v_a_333_ = lean_ctor_get_uint8(v_x_327_, sizeof(void*)*2);
v_a_334_ = lean_ctor_get(v_x_327_, 1);
v___x_335_ = lean_string_utf8_byte_size(v_s_325_);
v___x_336_ = lean_nat_dec_lt(v_x_326_, v___x_335_);
if (v___x_336_ == 0)
{
lean_dec(v_x_326_);
lean_inc(v_a_332_);
return v_a_332_;
}
else
{
uint8_t v_c_337_; uint8_t v___x_338_; 
lean_inc(v_x_326_);
v_c_337_ = lean_string_get_byte_fast(v_s_325_, v_x_326_);
v___x_338_ = lean_uint8_dec_eq(v_c_337_, v_a_333_);
if (v___x_338_ == 0)
{
lean_object* v___x_339_; 
lean_dec(v_x_326_);
v___x_339_ = lean_box(0);
return v___x_339_;
}
else
{
lean_object* v___x_340_; lean_object* v___x_341_; 
v___x_340_ = lean_unsigned_to_nat(1u);
v___x_341_ = lean_nat_add(v_x_326_, v___x_340_);
lean_dec(v_x_326_);
v_x_326_ = v___x_341_;
v_x_327_ = v_a_334_;
goto _start;
}
}
}
default: 
{
lean_object* v_a_343_; lean_object* v_a_344_; lean_object* v_a_345_; lean_object* v___x_346_; uint8_t v___x_347_; 
v_a_343_ = lean_ctor_get(v_x_327_, 0);
v_a_344_ = lean_ctor_get(v_x_327_, 1);
v_a_345_ = lean_ctor_get(v_x_327_, 2);
v___x_346_ = lean_string_utf8_byte_size(v_s_325_);
v___x_347_ = lean_nat_dec_lt(v_x_326_, v___x_346_);
if (v___x_347_ == 0)
{
lean_dec(v_x_326_);
lean_inc(v_a_343_);
return v_a_343_;
}
else
{
uint8_t v_c_348_; lean_object* v___x_349_; lean_object* v___x_350_; 
lean_inc(v_x_326_);
v_c_348_ = lean_string_get_byte_fast(v_s_325_, v_x_326_);
v___x_349_ = lean_unsigned_to_nat(0u);
v___x_350_ = l_ByteArray_findIdx_x3f_loop___at___00__private_Lean_Data_Trie_0__Lean_Data_Trie_upsert_loop_spec__0(v_c_348_, v_a_344_, v___x_349_);
if (lean_obj_tag(v___x_350_) == 0)
{
lean_object* v___x_351_; 
lean_dec(v_x_326_);
v___x_351_ = lean_box(0);
return v___x_351_;
}
else
{
lean_object* v_val_352_; lean_object* v___x_353_; lean_object* v___x_354_; lean_object* v___x_355_; lean_object* v___x_356_; 
v_val_352_ = lean_ctor_get(v___x_350_, 0);
lean_inc(v_val_352_);
lean_dec_ref_known(v___x_350_, 1);
v___x_353_ = lean_obj_once(&l_Lean_Data_Trie_empty___closed__0, &l_Lean_Data_Trie_empty___closed__0_once, _init_l_Lean_Data_Trie_empty___closed__0);
v___x_354_ = lean_unsigned_to_nat(1u);
v___x_355_ = lean_nat_add(v_x_326_, v___x_354_);
lean_dec(v_x_326_);
v___x_356_ = lean_array_get_borrowed(v___x_353_, v_a_345_, v_val_352_);
lean_dec(v_val_352_);
v_x_326_ = v___x_355_;
v_x_327_ = v___x_356_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Trie_0__Lean_Data_Trie_find_x3f_loop___redArg___boxed(lean_object* v_s_358_, lean_object* v_x_359_, lean_object* v_x_360_){
_start:
{
lean_object* v_res_361_; 
v_res_361_ = l___private_Lean_Data_Trie_0__Lean_Data_Trie_find_x3f_loop___redArg(v_s_358_, v_x_359_, v_x_360_);
lean_dec_ref(v_x_360_);
lean_dec_ref(v_s_358_);
return v_res_361_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Trie_0__Lean_Data_Trie_find_x3f_loop(lean_object* v_00_u03b1_362_, lean_object* v_s_363_, lean_object* v_x_364_, lean_object* v_x_365_){
_start:
{
lean_object* v___x_366_; 
v___x_366_ = l___private_Lean_Data_Trie_0__Lean_Data_Trie_find_x3f_loop___redArg(v_s_363_, v_x_364_, v_x_365_);
return v___x_366_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Trie_0__Lean_Data_Trie_find_x3f_loop___boxed(lean_object* v_00_u03b1_367_, lean_object* v_s_368_, lean_object* v_x_369_, lean_object* v_x_370_){
_start:
{
lean_object* v_res_371_; 
v_res_371_ = l___private_Lean_Data_Trie_0__Lean_Data_Trie_find_x3f_loop(v_00_u03b1_367_, v_s_368_, v_x_369_, v_x_370_);
lean_dec_ref(v_x_370_);
lean_dec_ref(v_s_368_);
return v_res_371_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_Trie_find_x3f___redArg(lean_object* v_t_372_, lean_object* v_s_373_){
_start:
{
lean_object* v___x_374_; lean_object* v___x_375_; 
v___x_374_ = lean_unsigned_to_nat(0u);
v___x_375_ = l___private_Lean_Data_Trie_0__Lean_Data_Trie_find_x3f_loop___redArg(v_s_373_, v___x_374_, v_t_372_);
return v___x_375_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_Trie_find_x3f___redArg___boxed(lean_object* v_t_376_, lean_object* v_s_377_){
_start:
{
lean_object* v_res_378_; 
v_res_378_ = l_Lean_Data_Trie_find_x3f___redArg(v_t_376_, v_s_377_);
lean_dec_ref(v_s_377_);
lean_dec_ref(v_t_376_);
return v_res_378_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_Trie_find_x3f(lean_object* v_00_u03b1_379_, lean_object* v_t_380_, lean_object* v_s_381_){
_start:
{
lean_object* v___x_382_; 
v___x_382_ = l_Lean_Data_Trie_find_x3f___redArg(v_t_380_, v_s_381_);
return v___x_382_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_Trie_find_x3f___boxed(lean_object* v_00_u03b1_383_, lean_object* v_t_384_, lean_object* v_s_385_){
_start:
{
lean_object* v_res_386_; 
v_res_386_ = l_Lean_Data_Trie_find_x3f(v_00_u03b1_383_, v_t_384_, v_s_385_);
lean_dec_ref(v_s_385_);
lean_dec_ref(v_t_384_);
return v_res_386_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Trie_0__Lean_Data_Trie_values_go___redArg(lean_object* v_a_387_, lean_object* v_a_388_){
_start:
{
switch(lean_obj_tag(v_a_387_))
{
case 0:
{
lean_object* v_a_389_; 
v_a_389_ = lean_ctor_get(v_a_387_, 0);
if (lean_obj_tag(v_a_389_) == 1)
{
lean_object* v_val_390_; lean_object* v___x_391_; lean_object* v___x_392_; lean_object* v___x_393_; 
v_val_390_ = lean_ctor_get(v_a_389_, 0);
v___x_391_ = lean_box(0);
lean_inc(v_val_390_);
v___x_392_ = lean_array_push(v_a_388_, v_val_390_);
v___x_393_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_393_, 0, v___x_391_);
lean_ctor_set(v___x_393_, 1, v___x_392_);
return v___x_393_;
}
else
{
lean_object* v___x_394_; lean_object* v___x_395_; 
v___x_394_ = lean_box(0);
v___x_395_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_395_, 0, v___x_394_);
lean_ctor_set(v___x_395_, 1, v_a_388_);
return v___x_395_;
}
}
case 1:
{
lean_object* v_a_396_; 
v_a_396_ = lean_ctor_get(v_a_387_, 0);
if (lean_obj_tag(v_a_396_) == 1)
{
lean_object* v_a_397_; lean_object* v_val_398_; lean_object* v___x_399_; 
v_a_397_ = lean_ctor_get(v_a_387_, 1);
v_val_398_ = lean_ctor_get(v_a_396_, 0);
lean_inc(v_val_398_);
v___x_399_ = lean_array_push(v_a_388_, v_val_398_);
v_a_387_ = v_a_397_;
v_a_388_ = v___x_399_;
goto _start;
}
else
{
lean_object* v_a_401_; 
v_a_401_ = lean_ctor_get(v_a_387_, 1);
v_a_387_ = v_a_401_;
goto _start;
}
}
default: 
{
lean_object* v_a_403_; lean_object* v_a_404_; lean_object* v___y_406_; 
v_a_403_ = lean_ctor_get(v_a_387_, 0);
v_a_404_ = lean_ctor_get(v_a_387_, 2);
if (lean_obj_tag(v_a_403_) == 1)
{
lean_object* v_val_415_; lean_object* v___x_416_; 
v_val_415_ = lean_ctor_get(v_a_403_, 0);
lean_inc(v_val_415_);
v___x_416_ = lean_array_push(v_a_388_, v_val_415_);
v___y_406_ = v___x_416_;
goto v___jp_405_;
}
else
{
v___y_406_ = v_a_388_;
goto v___jp_405_;
}
v___jp_405_:
{
lean_object* v___x_407_; lean_object* v___x_408_; lean_object* v___x_409_; uint8_t v___x_410_; 
v___x_407_ = lean_unsigned_to_nat(0u);
v___x_408_ = lean_array_get_size(v_a_404_);
v___x_409_ = lean_box(0);
v___x_410_ = lean_nat_dec_lt(v___x_407_, v___x_408_);
if (v___x_410_ == 0)
{
lean_object* v___x_411_; 
v___x_411_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_411_, 0, v___x_409_);
lean_ctor_set(v___x_411_, 1, v___y_406_);
return v___x_411_;
}
else
{
size_t v___x_412_; size_t v___x_413_; lean_object* v___x_414_; 
v___x_412_ = ((size_t)0ULL);
v___x_413_ = lean_usize_of_nat(v___x_408_);
v___x_414_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_Trie_0__Lean_Data_Trie_values_go_spec__0___redArg(v_a_404_, v___x_412_, v___x_413_, v___x_409_, v___y_406_);
return v___x_414_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_Trie_0__Lean_Data_Trie_values_go_spec__0___redArg(lean_object* v_as_417_, size_t v_i_418_, size_t v_stop_419_, lean_object* v_b_420_, lean_object* v___y_421_){
_start:
{
uint8_t v___x_422_; 
v___x_422_ = lean_usize_dec_eq(v_i_418_, v_stop_419_);
if (v___x_422_ == 0)
{
lean_object* v___x_423_; lean_object* v___x_424_; lean_object* v_fst_425_; lean_object* v_snd_426_; size_t v___x_427_; size_t v___x_428_; 
v___x_423_ = lean_array_uget_borrowed(v_as_417_, v_i_418_);
v___x_424_ = l___private_Lean_Data_Trie_0__Lean_Data_Trie_values_go___redArg(v___x_423_, v___y_421_);
v_fst_425_ = lean_ctor_get(v___x_424_, 0);
lean_inc(v_fst_425_);
v_snd_426_ = lean_ctor_get(v___x_424_, 1);
lean_inc(v_snd_426_);
lean_dec_ref(v___x_424_);
v___x_427_ = ((size_t)1ULL);
v___x_428_ = lean_usize_add(v_i_418_, v___x_427_);
v_i_418_ = v___x_428_;
v_b_420_ = v_fst_425_;
v___y_421_ = v_snd_426_;
goto _start;
}
else
{
lean_object* v___x_430_; 
v___x_430_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_430_, 0, v_b_420_);
lean_ctor_set(v___x_430_, 1, v___y_421_);
return v___x_430_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_Trie_0__Lean_Data_Trie_values_go_spec__0___redArg___boxed(lean_object* v_as_431_, lean_object* v_i_432_, lean_object* v_stop_433_, lean_object* v_b_434_, lean_object* v___y_435_){
_start:
{
size_t v_i_boxed_436_; size_t v_stop_boxed_437_; lean_object* v_res_438_; 
v_i_boxed_436_ = lean_unbox_usize(v_i_432_);
lean_dec(v_i_432_);
v_stop_boxed_437_ = lean_unbox_usize(v_stop_433_);
lean_dec(v_stop_433_);
v_res_438_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_Trie_0__Lean_Data_Trie_values_go_spec__0___redArg(v_as_431_, v_i_boxed_436_, v_stop_boxed_437_, v_b_434_, v___y_435_);
lean_dec_ref(v_as_431_);
return v_res_438_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Trie_0__Lean_Data_Trie_values_go___redArg___boxed(lean_object* v_a_439_, lean_object* v_a_440_){
_start:
{
lean_object* v_res_441_; 
v_res_441_ = l___private_Lean_Data_Trie_0__Lean_Data_Trie_values_go___redArg(v_a_439_, v_a_440_);
lean_dec_ref(v_a_439_);
return v_res_441_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Trie_0__Lean_Data_Trie_values_go(lean_object* v_00_u03b1_442_, lean_object* v_a_443_, lean_object* v_a_444_){
_start:
{
lean_object* v___x_445_; 
v___x_445_ = l___private_Lean_Data_Trie_0__Lean_Data_Trie_values_go___redArg(v_a_443_, v_a_444_);
return v___x_445_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Trie_0__Lean_Data_Trie_values_go___boxed(lean_object* v_00_u03b1_446_, lean_object* v_a_447_, lean_object* v_a_448_){
_start:
{
lean_object* v_res_449_; 
v_res_449_ = l___private_Lean_Data_Trie_0__Lean_Data_Trie_values_go(v_00_u03b1_446_, v_a_447_, v_a_448_);
lean_dec_ref(v_a_447_);
return v_res_449_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_Trie_0__Lean_Data_Trie_values_go_spec__0(lean_object* v_00_u03b1_450_, lean_object* v_as_451_, size_t v_i_452_, size_t v_stop_453_, lean_object* v_b_454_, lean_object* v___y_455_){
_start:
{
lean_object* v___x_456_; 
v___x_456_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_Trie_0__Lean_Data_Trie_values_go_spec__0___redArg(v_as_451_, v_i_452_, v_stop_453_, v_b_454_, v___y_455_);
return v___x_456_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_Trie_0__Lean_Data_Trie_values_go_spec__0___boxed(lean_object* v_00_u03b1_457_, lean_object* v_as_458_, lean_object* v_i_459_, lean_object* v_stop_460_, lean_object* v_b_461_, lean_object* v___y_462_){
_start:
{
size_t v_i_boxed_463_; size_t v_stop_boxed_464_; lean_object* v_res_465_; 
v_i_boxed_463_ = lean_unbox_usize(v_i_459_);
lean_dec(v_i_459_);
v_stop_boxed_464_ = lean_unbox_usize(v_stop_460_);
lean_dec(v_stop_460_);
v_res_465_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_Trie_0__Lean_Data_Trie_values_go_spec__0(v_00_u03b1_457_, v_as_458_, v_i_boxed_463_, v_stop_boxed_464_, v_b_461_, v___y_462_);
lean_dec_ref(v_as_458_);
return v_res_465_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_Trie_values___redArg(lean_object* v_t_468_){
_start:
{
lean_object* v___x_469_; lean_object* v___x_470_; lean_object* v_snd_471_; 
v___x_469_ = ((lean_object*)(l_Lean_Data_Trie_values___redArg___closed__0));
v___x_470_ = l___private_Lean_Data_Trie_0__Lean_Data_Trie_values_go___redArg(v_t_468_, v___x_469_);
v_snd_471_ = lean_ctor_get(v___x_470_, 1);
lean_inc(v_snd_471_);
lean_dec_ref(v___x_470_);
return v_snd_471_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_Trie_values___redArg___boxed(lean_object* v_t_472_){
_start:
{
lean_object* v_res_473_; 
v_res_473_ = l_Lean_Data_Trie_values___redArg(v_t_472_);
lean_dec_ref(v_t_472_);
return v_res_473_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_Trie_values(lean_object* v_00_u03b1_474_, lean_object* v_t_475_){
_start:
{
lean_object* v___x_476_; 
v___x_476_ = l_Lean_Data_Trie_values___redArg(v_t_475_);
return v___x_476_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_Trie_values___boxed(lean_object* v_00_u03b1_477_, lean_object* v_t_478_){
_start:
{
lean_object* v_res_479_; 
v_res_479_ = l_Lean_Data_Trie_values(v_00_u03b1_477_, v_t_478_);
lean_dec_ref(v_t_478_);
return v_res_479_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Trie_0__Lean_Data_Trie_findPrefix_go___redArg(lean_object* v_pre_482_, lean_object* v_t_483_, lean_object* v_i_484_){
_start:
{
lean_object* v___x_485_; uint8_t v___x_486_; 
v___x_485_ = lean_string_utf8_byte_size(v_pre_482_);
v___x_486_ = lean_nat_dec_lt(v_i_484_, v___x_485_);
if (v___x_486_ == 0)
{
lean_object* v___x_487_; 
lean_dec(v_i_484_);
v___x_487_ = l_Lean_Data_Trie_values___redArg(v_t_483_);
return v___x_487_;
}
else
{
uint8_t v_c_488_; 
lean_inc(v_i_484_);
v_c_488_ = lean_string_get_byte_fast(v_pre_482_, v_i_484_);
switch(lean_obj_tag(v_t_483_))
{
case 0:
{
lean_object* v___x_489_; 
lean_dec(v_i_484_);
v___x_489_ = ((lean_object*)(l___private_Lean_Data_Trie_0__Lean_Data_Trie_findPrefix_go___redArg___closed__0));
return v___x_489_;
}
case 1:
{
uint8_t v_a_490_; lean_object* v_a_491_; uint8_t v___x_492_; 
v_a_490_ = lean_ctor_get_uint8(v_t_483_, sizeof(void*)*2);
v_a_491_ = lean_ctor_get(v_t_483_, 1);
v___x_492_ = lean_uint8_dec_eq(v_c_488_, v_a_490_);
if (v___x_492_ == 0)
{
lean_object* v___x_493_; 
lean_dec(v_i_484_);
v___x_493_ = ((lean_object*)(l___private_Lean_Data_Trie_0__Lean_Data_Trie_findPrefix_go___redArg___closed__0));
return v___x_493_;
}
else
{
lean_object* v___x_494_; lean_object* v___x_495_; 
v___x_494_ = lean_unsigned_to_nat(1u);
v___x_495_ = lean_nat_add(v_i_484_, v___x_494_);
lean_dec(v_i_484_);
v_t_483_ = v_a_491_;
v_i_484_ = v___x_495_;
goto _start;
}
}
default: 
{
lean_object* v_a_497_; lean_object* v_a_498_; lean_object* v___x_499_; lean_object* v___x_500_; 
v_a_497_ = lean_ctor_get(v_t_483_, 1);
v_a_498_ = lean_ctor_get(v_t_483_, 2);
v___x_499_ = lean_unsigned_to_nat(0u);
v___x_500_ = l_ByteArray_findIdx_x3f_loop___at___00__private_Lean_Data_Trie_0__Lean_Data_Trie_upsert_loop_spec__0(v_c_488_, v_a_497_, v___x_499_);
if (lean_obj_tag(v___x_500_) == 0)
{
lean_object* v___x_501_; 
lean_dec(v_i_484_);
v___x_501_ = ((lean_object*)(l___private_Lean_Data_Trie_0__Lean_Data_Trie_findPrefix_go___redArg___closed__0));
return v___x_501_;
}
else
{
lean_object* v_val_502_; lean_object* v___x_503_; lean_object* v___x_504_; lean_object* v___x_505_; lean_object* v___x_506_; 
v_val_502_ = lean_ctor_get(v___x_500_, 0);
lean_inc(v_val_502_);
lean_dec_ref_known(v___x_500_, 1);
v___x_503_ = lean_obj_once(&l_Lean_Data_Trie_empty___closed__0, &l_Lean_Data_Trie_empty___closed__0_once, _init_l_Lean_Data_Trie_empty___closed__0);
v___x_504_ = lean_array_get_borrowed(v___x_503_, v_a_498_, v_val_502_);
lean_dec(v_val_502_);
v___x_505_ = lean_unsigned_to_nat(1u);
v___x_506_ = lean_nat_add(v_i_484_, v___x_505_);
lean_dec(v_i_484_);
v_t_483_ = v___x_504_;
v_i_484_ = v___x_506_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Trie_0__Lean_Data_Trie_findPrefix_go___redArg___boxed(lean_object* v_pre_508_, lean_object* v_t_509_, lean_object* v_i_510_){
_start:
{
lean_object* v_res_511_; 
v_res_511_ = l___private_Lean_Data_Trie_0__Lean_Data_Trie_findPrefix_go___redArg(v_pre_508_, v_t_509_, v_i_510_);
lean_dec_ref(v_t_509_);
lean_dec_ref(v_pre_508_);
return v_res_511_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Trie_0__Lean_Data_Trie_findPrefix_go(lean_object* v_00_u03b1_512_, lean_object* v_pre_513_, lean_object* v_t_514_, lean_object* v_i_515_){
_start:
{
lean_object* v___x_516_; 
v___x_516_ = l___private_Lean_Data_Trie_0__Lean_Data_Trie_findPrefix_go___redArg(v_pre_513_, v_t_514_, v_i_515_);
return v___x_516_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Trie_0__Lean_Data_Trie_findPrefix_go___boxed(lean_object* v_00_u03b1_517_, lean_object* v_pre_518_, lean_object* v_t_519_, lean_object* v_i_520_){
_start:
{
lean_object* v_res_521_; 
v_res_521_ = l___private_Lean_Data_Trie_0__Lean_Data_Trie_findPrefix_go(v_00_u03b1_517_, v_pre_518_, v_t_519_, v_i_520_);
lean_dec_ref(v_t_519_);
lean_dec_ref(v_pre_518_);
return v_res_521_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_Trie_findPrefix___redArg(lean_object* v_t_522_, lean_object* v_pre_523_){
_start:
{
lean_object* v___x_524_; lean_object* v___x_525_; 
v___x_524_ = lean_unsigned_to_nat(0u);
v___x_525_ = l___private_Lean_Data_Trie_0__Lean_Data_Trie_findPrefix_go___redArg(v_pre_523_, v_t_522_, v___x_524_);
return v___x_525_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_Trie_findPrefix___redArg___boxed(lean_object* v_t_526_, lean_object* v_pre_527_){
_start:
{
lean_object* v_res_528_; 
v_res_528_ = l_Lean_Data_Trie_findPrefix___redArg(v_t_526_, v_pre_527_);
lean_dec_ref(v_pre_527_);
lean_dec_ref(v_t_526_);
return v_res_528_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_Trie_findPrefix(lean_object* v_00_u03b1_529_, lean_object* v_t_530_, lean_object* v_pre_531_){
_start:
{
lean_object* v___x_532_; 
v___x_532_ = l_Lean_Data_Trie_findPrefix___redArg(v_t_530_, v_pre_531_);
return v___x_532_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_Trie_findPrefix___boxed(lean_object* v_00_u03b1_533_, lean_object* v_t_534_, lean_object* v_pre_535_){
_start:
{
lean_object* v_res_536_; 
v_res_536_ = l_Lean_Data_Trie_findPrefix(v_00_u03b1_533_, v_t_534_, v_pre_535_);
lean_dec_ref(v_pre_535_);
lean_dec_ref(v_t_534_);
return v_res_536_;
}
}
static lean_object* _init_l_Lean_Data_Trie_matchPrefix___auto__1___closed__12(void){
_start:
{
lean_object* v___x_563_; lean_object* v___x_564_; 
v___x_563_ = ((lean_object*)(l_Lean_Data_Trie_matchPrefix___auto__1___closed__10));
v___x_564_ = l_Lean_mkAtom(v___x_563_);
return v___x_564_;
}
}
static lean_object* _init_l_Lean_Data_Trie_matchPrefix___auto__1___closed__13(void){
_start:
{
lean_object* v___x_565_; lean_object* v___x_566_; lean_object* v___x_567_; 
v___x_565_ = lean_obj_once(&l_Lean_Data_Trie_matchPrefix___auto__1___closed__12, &l_Lean_Data_Trie_matchPrefix___auto__1___closed__12_once, _init_l_Lean_Data_Trie_matchPrefix___auto__1___closed__12);
v___x_566_ = ((lean_object*)(l_Lean_Data_Trie_matchPrefix___auto__1___closed__5));
v___x_567_ = lean_array_push(v___x_566_, v___x_565_);
return v___x_567_;
}
}
static lean_object* _init_l_Lean_Data_Trie_matchPrefix___auto__1___closed__17(void){
_start:
{
lean_object* v___x_578_; lean_object* v___x_579_; lean_object* v___x_580_; 
v___x_578_ = ((lean_object*)(l_Lean_Data_Trie_matchPrefix___auto__1___closed__16));
v___x_579_ = ((lean_object*)(l_Lean_Data_Trie_matchPrefix___auto__1___closed__5));
v___x_580_ = lean_array_push(v___x_579_, v___x_578_);
return v___x_580_;
}
}
static lean_object* _init_l_Lean_Data_Trie_matchPrefix___auto__1___closed__18(void){
_start:
{
lean_object* v___x_581_; lean_object* v___x_582_; lean_object* v___x_583_; lean_object* v___x_584_; 
v___x_581_ = lean_obj_once(&l_Lean_Data_Trie_matchPrefix___auto__1___closed__17, &l_Lean_Data_Trie_matchPrefix___auto__1___closed__17_once, _init_l_Lean_Data_Trie_matchPrefix___auto__1___closed__17);
v___x_582_ = ((lean_object*)(l_Lean_Data_Trie_matchPrefix___auto__1___closed__15));
v___x_583_ = lean_box(2);
v___x_584_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_584_, 0, v___x_583_);
lean_ctor_set(v___x_584_, 1, v___x_582_);
lean_ctor_set(v___x_584_, 2, v___x_581_);
return v___x_584_;
}
}
static lean_object* _init_l_Lean_Data_Trie_matchPrefix___auto__1___closed__19(void){
_start:
{
lean_object* v___x_585_; lean_object* v___x_586_; lean_object* v___x_587_; 
v___x_585_ = lean_obj_once(&l_Lean_Data_Trie_matchPrefix___auto__1___closed__18, &l_Lean_Data_Trie_matchPrefix___auto__1___closed__18_once, _init_l_Lean_Data_Trie_matchPrefix___auto__1___closed__18);
v___x_586_ = lean_obj_once(&l_Lean_Data_Trie_matchPrefix___auto__1___closed__13, &l_Lean_Data_Trie_matchPrefix___auto__1___closed__13_once, _init_l_Lean_Data_Trie_matchPrefix___auto__1___closed__13);
v___x_587_ = lean_array_push(v___x_586_, v___x_585_);
return v___x_587_;
}
}
static lean_object* _init_l_Lean_Data_Trie_matchPrefix___auto__1___closed__20(void){
_start:
{
lean_object* v___x_588_; lean_object* v___x_589_; lean_object* v___x_590_; 
v___x_588_ = ((lean_object*)(l_Lean_Data_Trie_matchPrefix___auto__1___closed__16));
v___x_589_ = lean_obj_once(&l_Lean_Data_Trie_matchPrefix___auto__1___closed__19, &l_Lean_Data_Trie_matchPrefix___auto__1___closed__19_once, _init_l_Lean_Data_Trie_matchPrefix___auto__1___closed__19);
v___x_590_ = lean_array_push(v___x_589_, v___x_588_);
return v___x_590_;
}
}
static lean_object* _init_l_Lean_Data_Trie_matchPrefix___auto__1___closed__21(void){
_start:
{
lean_object* v___x_591_; lean_object* v___x_592_; lean_object* v___x_593_; 
v___x_591_ = ((lean_object*)(l_Lean_Data_Trie_matchPrefix___auto__1___closed__16));
v___x_592_ = lean_obj_once(&l_Lean_Data_Trie_matchPrefix___auto__1___closed__20, &l_Lean_Data_Trie_matchPrefix___auto__1___closed__20_once, _init_l_Lean_Data_Trie_matchPrefix___auto__1___closed__20);
v___x_593_ = lean_array_push(v___x_592_, v___x_591_);
return v___x_593_;
}
}
static lean_object* _init_l_Lean_Data_Trie_matchPrefix___auto__1___closed__22(void){
_start:
{
lean_object* v___x_594_; lean_object* v___x_595_; lean_object* v___x_596_; 
v___x_594_ = ((lean_object*)(l_Lean_Data_Trie_matchPrefix___auto__1___closed__16));
v___x_595_ = lean_obj_once(&l_Lean_Data_Trie_matchPrefix___auto__1___closed__21, &l_Lean_Data_Trie_matchPrefix___auto__1___closed__21_once, _init_l_Lean_Data_Trie_matchPrefix___auto__1___closed__21);
v___x_596_ = lean_array_push(v___x_595_, v___x_594_);
return v___x_596_;
}
}
static lean_object* _init_l_Lean_Data_Trie_matchPrefix___auto__1___closed__23(void){
_start:
{
lean_object* v___x_597_; lean_object* v___x_598_; lean_object* v___x_599_; 
v___x_597_ = ((lean_object*)(l_Lean_Data_Trie_matchPrefix___auto__1___closed__16));
v___x_598_ = lean_obj_once(&l_Lean_Data_Trie_matchPrefix___auto__1___closed__22, &l_Lean_Data_Trie_matchPrefix___auto__1___closed__22_once, _init_l_Lean_Data_Trie_matchPrefix___auto__1___closed__22);
v___x_599_ = lean_array_push(v___x_598_, v___x_597_);
return v___x_599_;
}
}
static lean_object* _init_l_Lean_Data_Trie_matchPrefix___auto__1___closed__24(void){
_start:
{
lean_object* v___x_600_; lean_object* v___x_601_; lean_object* v___x_602_; lean_object* v___x_603_; 
v___x_600_ = lean_obj_once(&l_Lean_Data_Trie_matchPrefix___auto__1___closed__23, &l_Lean_Data_Trie_matchPrefix___auto__1___closed__23_once, _init_l_Lean_Data_Trie_matchPrefix___auto__1___closed__23);
v___x_601_ = ((lean_object*)(l_Lean_Data_Trie_matchPrefix___auto__1___closed__11));
v___x_602_ = lean_box(2);
v___x_603_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_603_, 0, v___x_602_);
lean_ctor_set(v___x_603_, 1, v___x_601_);
lean_ctor_set(v___x_603_, 2, v___x_600_);
return v___x_603_;
}
}
static lean_object* _init_l_Lean_Data_Trie_matchPrefix___auto__1___closed__25(void){
_start:
{
lean_object* v___x_604_; lean_object* v___x_605_; lean_object* v___x_606_; 
v___x_604_ = lean_obj_once(&l_Lean_Data_Trie_matchPrefix___auto__1___closed__24, &l_Lean_Data_Trie_matchPrefix___auto__1___closed__24_once, _init_l_Lean_Data_Trie_matchPrefix___auto__1___closed__24);
v___x_605_ = ((lean_object*)(l_Lean_Data_Trie_matchPrefix___auto__1___closed__5));
v___x_606_ = lean_array_push(v___x_605_, v___x_604_);
return v___x_606_;
}
}
static lean_object* _init_l_Lean_Data_Trie_matchPrefix___auto__1___closed__26(void){
_start:
{
lean_object* v___x_607_; lean_object* v___x_608_; lean_object* v___x_609_; lean_object* v___x_610_; 
v___x_607_ = lean_obj_once(&l_Lean_Data_Trie_matchPrefix___auto__1___closed__25, &l_Lean_Data_Trie_matchPrefix___auto__1___closed__25_once, _init_l_Lean_Data_Trie_matchPrefix___auto__1___closed__25);
v___x_608_ = ((lean_object*)(l_Lean_Data_Trie_matchPrefix___auto__1___closed__9));
v___x_609_ = lean_box(2);
v___x_610_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_610_, 0, v___x_609_);
lean_ctor_set(v___x_610_, 1, v___x_608_);
lean_ctor_set(v___x_610_, 2, v___x_607_);
return v___x_610_;
}
}
static lean_object* _init_l_Lean_Data_Trie_matchPrefix___auto__1___closed__27(void){
_start:
{
lean_object* v___x_611_; lean_object* v___x_612_; lean_object* v___x_613_; 
v___x_611_ = lean_obj_once(&l_Lean_Data_Trie_matchPrefix___auto__1___closed__26, &l_Lean_Data_Trie_matchPrefix___auto__1___closed__26_once, _init_l_Lean_Data_Trie_matchPrefix___auto__1___closed__26);
v___x_612_ = ((lean_object*)(l_Lean_Data_Trie_matchPrefix___auto__1___closed__5));
v___x_613_ = lean_array_push(v___x_612_, v___x_611_);
return v___x_613_;
}
}
static lean_object* _init_l_Lean_Data_Trie_matchPrefix___auto__1___closed__28(void){
_start:
{
lean_object* v___x_614_; lean_object* v___x_615_; lean_object* v___x_616_; lean_object* v___x_617_; 
v___x_614_ = lean_obj_once(&l_Lean_Data_Trie_matchPrefix___auto__1___closed__27, &l_Lean_Data_Trie_matchPrefix___auto__1___closed__27_once, _init_l_Lean_Data_Trie_matchPrefix___auto__1___closed__27);
v___x_615_ = ((lean_object*)(l_Lean_Data_Trie_matchPrefix___auto__1___closed__7));
v___x_616_ = lean_box(2);
v___x_617_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_617_, 0, v___x_616_);
lean_ctor_set(v___x_617_, 1, v___x_615_);
lean_ctor_set(v___x_617_, 2, v___x_614_);
return v___x_617_;
}
}
static lean_object* _init_l_Lean_Data_Trie_matchPrefix___auto__1___closed__29(void){
_start:
{
lean_object* v___x_618_; lean_object* v___x_619_; lean_object* v___x_620_; 
v___x_618_ = lean_obj_once(&l_Lean_Data_Trie_matchPrefix___auto__1___closed__28, &l_Lean_Data_Trie_matchPrefix___auto__1___closed__28_once, _init_l_Lean_Data_Trie_matchPrefix___auto__1___closed__28);
v___x_619_ = ((lean_object*)(l_Lean_Data_Trie_matchPrefix___auto__1___closed__5));
v___x_620_ = lean_array_push(v___x_619_, v___x_618_);
return v___x_620_;
}
}
static lean_object* _init_l_Lean_Data_Trie_matchPrefix___auto__1___closed__30(void){
_start:
{
lean_object* v___x_621_; lean_object* v___x_622_; lean_object* v___x_623_; lean_object* v___x_624_; 
v___x_621_ = lean_obj_once(&l_Lean_Data_Trie_matchPrefix___auto__1___closed__29, &l_Lean_Data_Trie_matchPrefix___auto__1___closed__29_once, _init_l_Lean_Data_Trie_matchPrefix___auto__1___closed__29);
v___x_622_ = ((lean_object*)(l_Lean_Data_Trie_matchPrefix___auto__1___closed__4));
v___x_623_ = lean_box(2);
v___x_624_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_624_, 0, v___x_623_);
lean_ctor_set(v___x_624_, 1, v___x_622_);
lean_ctor_set(v___x_624_, 2, v___x_621_);
return v___x_624_;
}
}
static lean_object* _init_l_Lean_Data_Trie_matchPrefix___auto__1(void){
_start:
{
lean_object* v___x_625_; 
v___x_625_ = lean_obj_once(&l_Lean_Data_Trie_matchPrefix___auto__1___closed__30, &l_Lean_Data_Trie_matchPrefix___auto__1___closed__30_once, _init_l_Lean_Data_Trie_matchPrefix___auto__1___closed__30);
return v___x_625_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Trie_0__Lean_Data_Trie_matchPrefix_loop___redArg___usize(lean_object* v_s_626_, size_t v_endByte_627_, lean_object* v_x_628_, size_t v_x_629_, lean_object* v_x_630_){
_start:
{
lean_object* v_x_631_; 
v_x_631_ = lean_usize_to_nat(v_x_629_);
switch(lean_obj_tag(v_x_628_))
{
case 0:
{
lean_object* v_a_632_; 
lean_dec(v_x_631_);
v_a_632_ = lean_ctor_get(v_x_628_, 0);
if (lean_obj_tag(v_a_632_) == 0)
{
lean_inc(v_x_630_);
return v_x_630_;
}
else
{
lean_inc_ref(v_a_632_);
return v_a_632_;
}
}
case 1:
{
lean_object* v_a_633_; uint8_t v_a_634_; lean_object* v_a_635_; lean_object* v___y_637_; 
v_a_633_ = lean_ctor_get(v_x_628_, 0);
v_a_634_ = lean_ctor_get_uint8(v_x_628_, sizeof(void*)*2);
v_a_635_ = lean_ctor_get(v_x_628_, 1);
if (lean_obj_tag(v_a_633_) == 0)
{
v___y_637_ = v_x_630_;
goto v___jp_636_;
}
else
{
v___y_637_ = v_a_633_;
goto v___jp_636_;
}
v___jp_636_:
{
uint8_t v___x_638_; 
v___x_638_ = lean_usize_dec_lt(v_x_629_, v_endByte_627_);
if (v___x_638_ == 0)
{
lean_dec(v_x_631_);
lean_inc(v___y_637_);
return v___y_637_;
}
else
{
uint8_t v_c_639_; uint8_t v___x_640_; 
v_c_639_ = lean_string_get_byte_fast(v_s_626_, v_x_631_);
v___x_640_ = lean_uint8_dec_eq(v_c_639_, v_a_634_);
if (v___x_640_ == 0)
{
lean_inc(v___y_637_);
return v___y_637_;
}
else
{
size_t v___x_641_; size_t v___x_642_; 
v___x_641_ = ((size_t)1ULL);
v___x_642_ = lean_usize_add(v_x_629_, v___x_641_);
v_x_628_ = v_a_635_;
v_x_629_ = v___x_642_;
v_x_630_ = v___y_637_;
goto _start;
}
}
}
}
default: 
{
lean_object* v_a_644_; lean_object* v_a_645_; lean_object* v_a_646_; lean_object* v___x_647_; lean_object* v___y_649_; 
v_a_644_ = lean_ctor_get(v_x_628_, 0);
v_a_645_ = lean_ctor_get(v_x_628_, 1);
v_a_646_ = lean_ctor_get(v_x_628_, 2);
v___x_647_ = lean_obj_once(&l_Lean_Data_Trie_empty___closed__0, &l_Lean_Data_Trie_empty___closed__0_once, _init_l_Lean_Data_Trie_empty___closed__0);
if (lean_obj_tag(v_a_644_) == 0)
{
v___y_649_ = v_x_630_;
goto v___jp_648_;
}
else
{
v___y_649_ = v_a_644_;
goto v___jp_648_;
}
v___jp_648_:
{
uint8_t v___x_650_; 
v___x_650_ = lean_usize_dec_lt(v_x_629_, v_endByte_627_);
if (v___x_650_ == 0)
{
lean_dec(v_x_631_);
lean_inc(v___y_649_);
return v___y_649_;
}
else
{
uint8_t v_c_651_; lean_object* v___x_652_; lean_object* v___x_653_; 
v_c_651_ = lean_string_get_byte_fast(v_s_626_, v_x_631_);
v___x_652_ = lean_unsigned_to_nat(0u);
v___x_653_ = l_ByteArray_findIdx_x3f_loop___at___00__private_Lean_Data_Trie_0__Lean_Data_Trie_upsert_loop_spec__0(v_c_651_, v_a_645_, v___x_652_);
if (lean_obj_tag(v___x_653_) == 0)
{
lean_inc(v___y_649_);
return v___y_649_;
}
else
{
lean_object* v_val_654_; lean_object* v___x_655_; size_t v___x_656_; size_t v___x_657_; 
v_val_654_ = lean_ctor_get(v___x_653_, 0);
lean_inc(v_val_654_);
lean_dec_ref_known(v___x_653_, 1);
v___x_655_ = lean_array_get_borrowed(v___x_647_, v_a_646_, v_val_654_);
lean_dec(v_val_654_);
v___x_656_ = ((size_t)1ULL);
v___x_657_ = lean_usize_add(v_x_629_, v___x_656_);
v_x_628_ = v___x_655_;
v_x_629_ = v___x_657_;
v_x_630_ = v___y_649_;
goto _start;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Trie_0__Lean_Data_Trie_matchPrefix_loop___redArg(lean_object* v_s_659_, lean_object* v_endByte_660_, lean_object* v_x_661_, lean_object* v_x_662_, lean_object* v_x_663_){
_start:
{
uint8_t v___x_692_; 
v___x_692_ = lean_is_scalar(v_endByte_660_);
if (v___x_692_ == 0)
{
goto v___jp_664_;
}
else
{
uint8_t v___x_693_; 
v___x_693_ = lean_is_scalar(v_x_662_);
if (v___x_693_ == 0)
{
goto v___jp_664_;
}
else
{
size_t v___x_694_; size_t v___x_695_; lean_object* v___x_696_; 
v___x_694_ = lean_usize_of_nat(v_endByte_660_);
v___x_695_ = lean_usize_of_nat(v_x_662_);
lean_dec(v_x_662_);
v___x_696_ = l___private_Lean_Data_Trie_0__Lean_Data_Trie_matchPrefix_loop___redArg___usize(v_s_659_, v___x_694_, v_x_661_, v___x_695_, v_x_663_);
return v___x_696_;
}
}
v___jp_664_:
{
switch(lean_obj_tag(v_x_661_))
{
case 0:
{
lean_object* v_a_665_; 
lean_dec(v_x_662_);
v_a_665_ = lean_ctor_get(v_x_661_, 0);
if (lean_obj_tag(v_a_665_) == 0)
{
lean_inc(v_x_663_);
return v_x_663_;
}
else
{
lean_inc_ref(v_a_665_);
return v_a_665_;
}
}
case 1:
{
lean_object* v_a_666_; uint8_t v_a_667_; lean_object* v_a_668_; lean_object* v___y_670_; 
v_a_666_ = lean_ctor_get(v_x_661_, 0);
v_a_667_ = lean_ctor_get_uint8(v_x_661_, sizeof(void*)*2);
v_a_668_ = lean_ctor_get(v_x_661_, 1);
if (lean_obj_tag(v_a_666_) == 0)
{
v___y_670_ = v_x_663_;
goto v___jp_669_;
}
else
{
v___y_670_ = v_a_666_;
goto v___jp_669_;
}
v___jp_669_:
{
uint8_t v___x_671_; 
v___x_671_ = lean_nat_dec_lt(v_x_662_, v_endByte_660_);
if (v___x_671_ == 0)
{
lean_dec(v_x_662_);
lean_inc(v___y_670_);
return v___y_670_;
}
else
{
uint8_t v_c_672_; uint8_t v___x_673_; 
lean_inc(v_x_662_);
v_c_672_ = lean_string_get_byte_fast(v_s_659_, v_x_662_);
v___x_673_ = lean_uint8_dec_eq(v_c_672_, v_a_667_);
if (v___x_673_ == 0)
{
lean_dec(v_x_662_);
lean_inc(v___y_670_);
return v___y_670_;
}
else
{
lean_object* v___x_674_; lean_object* v___x_675_; 
v___x_674_ = lean_unsigned_to_nat(1u);
v___x_675_ = lean_nat_add(v_x_662_, v___x_674_);
lean_dec(v_x_662_);
v_x_661_ = v_a_668_;
v_x_662_ = v___x_675_;
v_x_663_ = v___y_670_;
goto _start;
}
}
}
}
default: 
{
lean_object* v_a_677_; lean_object* v_a_678_; lean_object* v_a_679_; lean_object* v___x_680_; lean_object* v___y_682_; 
v_a_677_ = lean_ctor_get(v_x_661_, 0);
v_a_678_ = lean_ctor_get(v_x_661_, 1);
v_a_679_ = lean_ctor_get(v_x_661_, 2);
v___x_680_ = lean_obj_once(&l_Lean_Data_Trie_empty___closed__0, &l_Lean_Data_Trie_empty___closed__0_once, _init_l_Lean_Data_Trie_empty___closed__0);
if (lean_obj_tag(v_a_677_) == 0)
{
v___y_682_ = v_x_663_;
goto v___jp_681_;
}
else
{
v___y_682_ = v_a_677_;
goto v___jp_681_;
}
v___jp_681_:
{
uint8_t v___x_683_; 
v___x_683_ = lean_nat_dec_lt(v_x_662_, v_endByte_660_);
if (v___x_683_ == 0)
{
lean_dec(v_x_662_);
lean_inc(v___y_682_);
return v___y_682_;
}
else
{
uint8_t v_c_684_; lean_object* v___x_685_; lean_object* v___x_686_; 
lean_inc(v_x_662_);
v_c_684_ = lean_string_get_byte_fast(v_s_659_, v_x_662_);
v___x_685_ = lean_unsigned_to_nat(0u);
v___x_686_ = l_ByteArray_findIdx_x3f_loop___at___00__private_Lean_Data_Trie_0__Lean_Data_Trie_upsert_loop_spec__0(v_c_684_, v_a_678_, v___x_685_);
if (lean_obj_tag(v___x_686_) == 0)
{
lean_dec(v_x_662_);
lean_inc(v___y_682_);
return v___y_682_;
}
else
{
lean_object* v_val_687_; lean_object* v___x_688_; lean_object* v___x_689_; lean_object* v___x_690_; 
v_val_687_ = lean_ctor_get(v___x_686_, 0);
lean_inc(v_val_687_);
lean_dec_ref_known(v___x_686_, 1);
v___x_688_ = lean_array_get_borrowed(v___x_680_, v_a_679_, v_val_687_);
lean_dec(v_val_687_);
v___x_689_ = lean_unsigned_to_nat(1u);
v___x_690_ = lean_nat_add(v_x_662_, v___x_689_);
lean_dec(v_x_662_);
v_x_661_ = v___x_688_;
v_x_662_ = v___x_690_;
v_x_663_ = v___y_682_;
goto _start;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Trie_0__Lean_Data_Trie_matchPrefix_loop___redArg___usize___boxed(lean_object* v_s_697_, lean_object* v_endByte_698_, lean_object* v_x_699_, lean_object* v_x_700_, lean_object* v_x_701_){
_start:
{
size_t v_endByte_boxed_702_; size_t v_x_335__boxed_703_; lean_object* v_res_704_; 
v_endByte_boxed_702_ = lean_unbox_usize(v_endByte_698_);
lean_dec(v_endByte_698_);
v_x_335__boxed_703_ = lean_unbox_usize(v_x_700_);
lean_dec(v_x_700_);
v_res_704_ = l___private_Lean_Data_Trie_0__Lean_Data_Trie_matchPrefix_loop___redArg___usize(v_s_697_, v_endByte_boxed_702_, v_x_699_, v_x_335__boxed_703_, v_x_701_);
lean_dec(v_x_701_);
lean_dec_ref(v_x_699_);
lean_dec_ref(v_s_697_);
return v_res_704_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Trie_0__Lean_Data_Trie_matchPrefix_loop___redArg___boxed(lean_object* v_s_705_, lean_object* v_endByte_706_, lean_object* v_x_707_, lean_object* v_x_708_, lean_object* v_x_709_){
_start:
{
lean_object* v_res_710_; 
v_res_710_ = l___private_Lean_Data_Trie_0__Lean_Data_Trie_matchPrefix_loop___redArg(v_s_705_, v_endByte_706_, v_x_707_, v_x_708_, v_x_709_);
lean_dec(v_x_709_);
lean_dec_ref(v_x_707_);
lean_dec(v_endByte_706_);
lean_dec_ref(v_s_705_);
return v_res_710_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Trie_0__Lean_Data_Trie_matchPrefix_loop(lean_object* v_00_u03b1_711_, lean_object* v_s_712_, lean_object* v_endByte_713_, lean_object* v_endByte__valid_714_, lean_object* v_x_715_, lean_object* v_x_716_, lean_object* v_x_717_){
_start:
{
lean_object* v___x_718_; 
v___x_718_ = l___private_Lean_Data_Trie_0__Lean_Data_Trie_matchPrefix_loop___redArg(v_s_712_, v_endByte_713_, v_x_715_, v_x_716_, v_x_717_);
return v___x_718_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Trie_0__Lean_Data_Trie_matchPrefix_loop___boxed(lean_object* v_00_u03b1_719_, lean_object* v_s_720_, lean_object* v_endByte_721_, lean_object* v_endByte__valid_722_, lean_object* v_x_723_, lean_object* v_x_724_, lean_object* v_x_725_){
_start:
{
lean_object* v_res_726_; 
v_res_726_ = l___private_Lean_Data_Trie_0__Lean_Data_Trie_matchPrefix_loop(v_00_u03b1_719_, v_s_720_, v_endByte_721_, v_endByte__valid_722_, v_x_723_, v_x_724_, v_x_725_);
lean_dec(v_x_725_);
lean_dec_ref(v_x_723_);
lean_dec(v_endByte_721_);
lean_dec_ref(v_s_720_);
return v_res_726_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_Trie_matchPrefix___redArg(lean_object* v_s_727_, lean_object* v_t_728_, lean_object* v_i_729_, lean_object* v_endByte_730_){
_start:
{
lean_object* v___x_731_; lean_object* v___x_732_; 
v___x_731_ = lean_box(0);
v___x_732_ = l___private_Lean_Data_Trie_0__Lean_Data_Trie_matchPrefix_loop___redArg(v_s_727_, v_endByte_730_, v_t_728_, v_i_729_, v___x_731_);
return v___x_732_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_Trie_matchPrefix___redArg___boxed(lean_object* v_s_733_, lean_object* v_t_734_, lean_object* v_i_735_, lean_object* v_endByte_736_){
_start:
{
lean_object* v_res_737_; 
v_res_737_ = l_Lean_Data_Trie_matchPrefix___redArg(v_s_733_, v_t_734_, v_i_735_, v_endByte_736_);
lean_dec(v_endByte_736_);
lean_dec_ref(v_t_734_);
lean_dec_ref(v_s_733_);
return v_res_737_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_Trie_matchPrefix(lean_object* v_00_u03b1_738_, lean_object* v_s_739_, lean_object* v_t_740_, lean_object* v_i_741_, lean_object* v_endByte_742_, lean_object* v_endByte__valid_743_){
_start:
{
lean_object* v___x_744_; 
v___x_744_ = l_Lean_Data_Trie_matchPrefix___redArg(v_s_739_, v_t_740_, v_i_741_, v_endByte_742_);
return v___x_744_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_Trie_matchPrefix___boxed(lean_object* v_00_u03b1_745_, lean_object* v_s_746_, lean_object* v_t_747_, lean_object* v_i_748_, lean_object* v_endByte_749_, lean_object* v_endByte__valid_750_){
_start:
{
lean_object* v_res_751_; 
v_res_751_ = l_Lean_Data_Trie_matchPrefix(v_00_u03b1_745_, v_s_746_, v_t_747_, v_i_748_, v_endByte_749_, v_endByte__valid_750_);
lean_dec(v_endByte_749_);
lean_dec_ref(v_t_747_);
lean_dec_ref(v_s_746_);
return v_res_751_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00__private_Lean_Data_Trie_0__Lean_Data_Trie_toStringAux_spec__0_spec__0(lean_object* v_x_752_, lean_object* v_x_753_, lean_object* v_x_754_){
_start:
{
if (lean_obj_tag(v_x_754_) == 0)
{
lean_dec(v_x_752_);
return v_x_753_;
}
else
{
lean_object* v_head_755_; lean_object* v_tail_756_; lean_object* v___x_758_; uint8_t v_isShared_759_; uint8_t v_isSharedCheck_765_; 
v_head_755_ = lean_ctor_get(v_x_754_, 0);
v_tail_756_ = lean_ctor_get(v_x_754_, 1);
v_isSharedCheck_765_ = !lean_is_exclusive(v_x_754_);
if (v_isSharedCheck_765_ == 0)
{
v___x_758_ = v_x_754_;
v_isShared_759_ = v_isSharedCheck_765_;
goto v_resetjp_757_;
}
else
{
lean_inc(v_tail_756_);
lean_inc(v_head_755_);
lean_dec(v_x_754_);
v___x_758_ = lean_box(0);
v_isShared_759_ = v_isSharedCheck_765_;
goto v_resetjp_757_;
}
v_resetjp_757_:
{
lean_object* v___x_761_; 
lean_inc(v_x_752_);
if (v_isShared_759_ == 0)
{
lean_ctor_set_tag(v___x_758_, 5);
lean_ctor_set(v___x_758_, 1, v_x_752_);
lean_ctor_set(v___x_758_, 0, v_x_753_);
v___x_761_ = v___x_758_;
goto v_reusejp_760_;
}
else
{
lean_object* v_reuseFailAlloc_764_; 
v_reuseFailAlloc_764_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_764_, 0, v_x_753_);
lean_ctor_set(v_reuseFailAlloc_764_, 1, v_x_752_);
v___x_761_ = v_reuseFailAlloc_764_;
goto v_reusejp_760_;
}
v_reusejp_760_:
{
lean_object* v___x_762_; 
v___x_762_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_762_, 0, v___x_761_);
lean_ctor_set(v___x_762_, 1, v_head_755_);
v_x_753_ = v___x_762_;
v_x_754_ = v_tail_756_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00__private_Lean_Data_Trie_0__Lean_Data_Trie_toStringAux_spec__0(lean_object* v_x_766_, lean_object* v_x_767_){
_start:
{
if (lean_obj_tag(v_x_766_) == 0)
{
lean_object* v___x_768_; 
lean_dec(v_x_767_);
v___x_768_ = lean_box(0);
return v___x_768_;
}
else
{
lean_object* v_tail_769_; 
v_tail_769_ = lean_ctor_get(v_x_766_, 1);
if (lean_obj_tag(v_tail_769_) == 0)
{
lean_object* v_head_770_; 
lean_dec(v_x_767_);
v_head_770_ = lean_ctor_get(v_x_766_, 0);
lean_inc(v_head_770_);
lean_dec_ref_known(v_x_766_, 2);
return v_head_770_;
}
else
{
lean_object* v_head_771_; lean_object* v___x_772_; 
lean_inc(v_tail_769_);
v_head_771_ = lean_ctor_get(v_x_766_, 0);
lean_inc(v_head_771_);
lean_dec_ref_known(v_x_766_, 2);
v___x_772_ = l_List_foldl___at___00Std_Format_joinSep___at___00__private_Lean_Data_Trie_0__Lean_Data_Trie_toStringAux_spec__0_spec__0(v_x_767_, v_head_771_, v_tail_769_);
return v___x_772_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Lean_Data_Trie_0__Lean_Data_Trie_toStringAux_spec__1(lean_object* v_a_773_, lean_object* v_a_774_){
_start:
{
if (lean_obj_tag(v_a_773_) == 0)
{
lean_object* v___x_775_; 
v___x_775_ = lean_array_to_list(v_a_774_);
return v___x_775_;
}
else
{
lean_object* v_head_776_; lean_object* v_tail_777_; lean_object* v___x_778_; 
v_head_776_ = lean_ctor_get(v_a_773_, 0);
lean_inc(v_head_776_);
v_tail_777_ = lean_ctor_get(v_a_773_, 1);
lean_inc(v_tail_777_);
lean_dec_ref_known(v_a_773_, 2);
v___x_778_ = l_List_foldl___at___00Array_appendList_spec__0___redArg(v_a_774_, v_head_776_);
v_a_773_ = v_tail_777_;
v_a_774_ = v___x_778_;
goto _start;
}
}
}
static lean_object* _init_l___private_Lean_Data_Trie_0__Lean_Data_Trie_toStringAux___redArg___lam__0___closed__0(void){
_start:
{
lean_object* v___x_780_; lean_object* v___x_781_; 
v___x_780_ = lean_unsigned_to_nat(4u);
v___x_781_ = lean_nat_to_int(v___x_780_);
return v___x_781_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Trie_0__Lean_Data_Trie_toStringAux___redArg___lam__0___boxed(lean_object* v_c_782_, lean_object* v_t_783_){
_start:
{
uint8_t v_c_boxed_784_; lean_object* v_res_785_; 
v_c_boxed_784_ = lean_unbox(v_c_782_);
v_res_785_ = l___private_Lean_Data_Trie_0__Lean_Data_Trie_toStringAux___redArg___lam__0(v_c_boxed_784_, v_t_783_);
return v_res_785_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Trie_0__Lean_Data_Trie_toStringAux___redArg(lean_object* v_x_788_){
_start:
{
switch(lean_obj_tag(v_x_788_))
{
case 0:
{
lean_object* v___x_789_; 
lean_dec_ref_known(v_x_788_, 1);
v___x_789_ = lean_box(0);
return v___x_789_;
}
case 1:
{
uint8_t v_a_790_; lean_object* v_a_791_; lean_object* v___x_792_; lean_object* v___x_793_; lean_object* v___x_794_; lean_object* v___x_795_; lean_object* v___x_796_; lean_object* v___x_797_; lean_object* v___x_798_; lean_object* v___x_799_; uint8_t v___x_800_; lean_object* v___x_801_; lean_object* v___x_802_; lean_object* v___x_803_; lean_object* v___x_804_; 
v_a_790_ = lean_ctor_get_uint8(v_x_788_, sizeof(void*)*2);
v_a_791_ = lean_ctor_get(v_x_788_, 1);
lean_inc_ref(v_a_791_);
lean_dec_ref_known(v_x_788_, 2);
v___x_792_ = lean_uint8_to_nat(v_a_790_);
v___x_793_ = l_Nat_reprFast(v___x_792_);
v___x_794_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_794_, 0, v___x_793_);
v___x_795_ = lean_obj_once(&l___private_Lean_Data_Trie_0__Lean_Data_Trie_toStringAux___redArg___lam__0___closed__0, &l___private_Lean_Data_Trie_0__Lean_Data_Trie_toStringAux___redArg___lam__0___closed__0_once, _init_l___private_Lean_Data_Trie_0__Lean_Data_Trie_toStringAux___redArg___lam__0___closed__0);
v___x_796_ = lean_box(1);
v___x_797_ = l___private_Lean_Data_Trie_0__Lean_Data_Trie_toStringAux___redArg(v_a_791_);
v___x_798_ = l_Std_Format_joinSep___at___00__private_Lean_Data_Trie_0__Lean_Data_Trie_toStringAux_spec__0(v___x_797_, v___x_796_);
v___x_799_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_799_, 0, v___x_795_);
lean_ctor_set(v___x_799_, 1, v___x_798_);
v___x_800_ = 0;
v___x_801_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_801_, 0, v___x_799_);
lean_ctor_set_uint8(v___x_801_, sizeof(void*)*1, v___x_800_);
v___x_802_ = lean_box(0);
v___x_803_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_803_, 0, v___x_801_);
lean_ctor_set(v___x_803_, 1, v___x_802_);
v___x_804_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_804_, 0, v___x_794_);
lean_ctor_set(v___x_804_, 1, v___x_803_);
return v___x_804_;
}
default: 
{
lean_object* v_a_805_; lean_object* v_a_806_; lean_object* v___f_807_; lean_object* v___x_808_; lean_object* v___x_809_; lean_object* v___x_810_; lean_object* v___x_811_; lean_object* v___x_812_; 
v_a_805_ = lean_ctor_get(v_x_788_, 1);
lean_inc_ref(v_a_805_);
v_a_806_ = lean_ctor_get(v_x_788_, 2);
lean_inc_ref(v_a_806_);
lean_dec_ref_known(v_x_788_, 3);
v___f_807_ = lean_alloc_closure((void*)(l___private_Lean_Data_Trie_0__Lean_Data_Trie_toStringAux___redArg___lam__0___boxed), 2, 0);
v___x_808_ = l_ByteArray_toList(v_a_805_);
lean_dec_ref(v_a_805_);
v___x_809_ = lean_array_to_list(v_a_806_);
v___x_810_ = ((lean_object*)(l___private_Lean_Data_Trie_0__Lean_Data_Trie_toStringAux___redArg___closed__0));
v___x_811_ = l___private_Init_Data_List_Impl_0__List_zipWithTR_go(lean_box(0), lean_box(0), lean_box(0), v___f_807_, v___x_808_, v___x_809_, v___x_810_);
v___x_812_ = l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Lean_Data_Trie_0__Lean_Data_Trie_toStringAux_spec__1(v___x_811_, v___x_810_);
return v___x_812_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Trie_0__Lean_Data_Trie_toStringAux___redArg___lam__0(uint8_t v_c_813_, lean_object* v_t_814_){
_start:
{
lean_object* v___x_815_; lean_object* v___x_816_; lean_object* v___x_817_; lean_object* v___x_818_; lean_object* v___x_819_; lean_object* v___x_820_; lean_object* v___x_821_; lean_object* v___x_822_; uint8_t v___x_823_; lean_object* v___x_824_; lean_object* v___x_825_; lean_object* v___x_826_; lean_object* v___x_827_; 
v___x_815_ = lean_uint8_to_nat(v_c_813_);
v___x_816_ = l_Nat_reprFast(v___x_815_);
v___x_817_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_817_, 0, v___x_816_);
v___x_818_ = lean_obj_once(&l___private_Lean_Data_Trie_0__Lean_Data_Trie_toStringAux___redArg___lam__0___closed__0, &l___private_Lean_Data_Trie_0__Lean_Data_Trie_toStringAux___redArg___lam__0___closed__0_once, _init_l___private_Lean_Data_Trie_0__Lean_Data_Trie_toStringAux___redArg___lam__0___closed__0);
v___x_819_ = lean_box(1);
v___x_820_ = l___private_Lean_Data_Trie_0__Lean_Data_Trie_toStringAux___redArg(v_t_814_);
v___x_821_ = l_Std_Format_joinSep___at___00__private_Lean_Data_Trie_0__Lean_Data_Trie_toStringAux_spec__0(v___x_820_, v___x_819_);
v___x_822_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_822_, 0, v___x_818_);
lean_ctor_set(v___x_822_, 1, v___x_821_);
v___x_823_ = 0;
v___x_824_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_824_, 0, v___x_822_);
lean_ctor_set_uint8(v___x_824_, sizeof(void*)*1, v___x_823_);
v___x_825_ = lean_box(0);
v___x_826_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_826_, 0, v___x_824_);
lean_ctor_set(v___x_826_, 1, v___x_825_);
v___x_827_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_827_, 0, v___x_817_);
lean_ctor_set(v___x_827_, 1, v___x_826_);
return v___x_827_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Trie_0__Lean_Data_Trie_toStringAux(lean_object* v_00_u03b1_828_, lean_object* v_x_829_){
_start:
{
lean_object* v___x_830_; 
v___x_830_ = l___private_Lean_Data_Trie_0__Lean_Data_Trie_toStringAux___redArg(v_x_829_);
return v___x_830_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_Trie_instToString___private__1___redArg(lean_object* v_t_832_){
_start:
{
lean_object* v___f_833_; lean_object* v___x_834_; lean_object* v___x_835_; lean_object* v___x_836_; lean_object* v___x_837_; lean_object* v___x_838_; lean_object* v___x_839_; 
v___f_833_ = ((lean_object*)(l_Lean_Data_Trie_instToString___private__1___redArg___closed__0));
v___x_834_ = lean_box(1);
v___x_835_ = l___private_Lean_Data_Trie_0__Lean_Data_Trie_toStringAux___redArg(v_t_832_);
v___x_836_ = l_Std_Format_joinSep___redArg(v___f_833_, v___x_835_, v___x_834_);
v___x_837_ = l_Std_Format_defWidth;
v___x_838_ = lean_unsigned_to_nat(0u);
v___x_839_ = l_Std_Format_pretty(v___x_836_, v___x_837_, v___x_838_, v___x_838_);
return v___x_839_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_Trie_instToString___private__1(lean_object* v_00_u03b1_840_, lean_object* v_t_841_){
_start:
{
lean_object* v___f_842_; lean_object* v___x_843_; lean_object* v___x_844_; lean_object* v___x_845_; lean_object* v___x_846_; lean_object* v___x_847_; lean_object* v___x_848_; 
v___f_842_ = ((lean_object*)(l_Lean_Data_Trie_instToString___private__1___redArg___closed__0));
v___x_843_ = lean_box(1);
v___x_844_ = l___private_Lean_Data_Trie_0__Lean_Data_Trie_toStringAux___redArg(v_t_841_);
v___x_845_ = l_Std_Format_joinSep___redArg(v___f_842_, v___x_844_, v___x_843_);
v___x_846_ = l_Std_Format_defWidth;
v___x_847_ = lean_unsigned_to_nat(0u);
v___x_848_ = l_Std_Format_pretty(v___x_845_, v___x_846_, v___x_847_, v___x_847_);
return v___x_848_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_Trie_instToString___redArg___lam__0(lean_object* v_t_849_){
_start:
{
lean_object* v___f_850_; lean_object* v___x_851_; lean_object* v___x_852_; lean_object* v___x_853_; lean_object* v___x_854_; lean_object* v___x_855_; lean_object* v___x_856_; 
v___f_850_ = ((lean_object*)(l_Lean_Data_Trie_instToString___private__1___redArg___closed__0));
v___x_851_ = lean_box(1);
v___x_852_ = l___private_Lean_Data_Trie_0__Lean_Data_Trie_toStringAux___redArg(v_t_849_);
v___x_853_ = l_Std_Format_joinSep___redArg(v___f_850_, v___x_852_, v___x_851_);
v___x_854_ = l_Std_Format_defWidth;
v___x_855_ = lean_unsigned_to_nat(0u);
v___x_856_ = l_Std_Format_pretty(v___x_853_, v___x_854_, v___x_855_, v___x_855_);
return v___x_856_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_Trie_instToString___redArg(){
_start:
{
lean_object* v___f_859_; 
v___f_859_ = ((lean_object*)(l_Lean_Data_Trie_instToString___redArg___closed__0));
return v___f_859_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_Trie_instToString___redArg___boxed(lean_object* v___dummy_860_){
_start:
{
lean_object* v_res_861_; 
v_res_861_ = l_Lean_Data_Trie_instToString___redArg();
return v_res_861_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_Trie_instToString(lean_object* v_00_u03b1_862_){
_start:
{
lean_object* v___f_863_; 
v___f_863_ = ((lean_object*)(l_Lean_Data_Trie_instToString___redArg___closed__0));
return v___f_863_;
}
}
lean_object* runtime_initialize_Lean_Data_Format(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Option_Coe(uint8_t builtin);
lean_object* runtime_initialize_Init_Omega(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Data_Trie(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Data_Format(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Option_Coe(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Data_Trie(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
l_Lean_Data_Trie_matchPrefix___auto__1 = _init_l_Lean_Data_Trie_matchPrefix___auto__1();
lean_mark_persistent(l_Lean_Data_Trie_matchPrefix___auto__1);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Data_Format(uint8_t builtin);
lean_object* initialize_Init_Data_Option_Coe(uint8_t builtin);
lean_object* initialize_Init_Omega(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Data_Trie(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Data_Format(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Option_Coe(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_Trie(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Data_Trie(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Data_Trie(builtin);
}
#ifdef __cplusplus
}
#endif
