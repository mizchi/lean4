// Lean compiler output
// Module: Init.Data.Array.QSort.Basic
// Imports: public import Init.Data.Vector.Basic public import Init.Data.Ord.Basic import Init.Omega import Init.WFTactics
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
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fswap(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* lean_usize_to_nat(size_t);
uint8_t lean_usize_dec_lt(size_t, size_t);
size_t lean_usize_add(size_t, size_t);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_mkAtom(lean_object*);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
static const lean_string_object l_Array_qpartition___auto__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_Array_qpartition___auto__1___closed__0 = (const lean_object*)&l_Array_qpartition___auto__1___closed__0_value;
static const lean_string_object l_Array_qpartition___auto__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l_Array_qpartition___auto__1___closed__1 = (const lean_object*)&l_Array_qpartition___auto__1___closed__1_value;
static const lean_string_object l_Array_qpartition___auto__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Tactic"};
static const lean_object* l_Array_qpartition___auto__1___closed__2 = (const lean_object*)&l_Array_qpartition___auto__1___closed__2_value;
static const lean_string_object l_Array_qpartition___auto__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "tacticSeq"};
static const lean_object* l_Array_qpartition___auto__1___closed__3 = (const lean_object*)&l_Array_qpartition___auto__1___closed__3_value;
static const lean_ctor_object l_Array_qpartition___auto__1___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Array_qpartition___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Array_qpartition___auto__1___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Array_qpartition___auto__1___closed__4_value_aux_0),((lean_object*)&l_Array_qpartition___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Array_qpartition___auto__1___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Array_qpartition___auto__1___closed__4_value_aux_1),((lean_object*)&l_Array_qpartition___auto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Array_qpartition___auto__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Array_qpartition___auto__1___closed__4_value_aux_2),((lean_object*)&l_Array_qpartition___auto__1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(212, 140, 85, 215, 241, 69, 7, 118)}};
static const lean_object* l_Array_qpartition___auto__1___closed__4 = (const lean_object*)&l_Array_qpartition___auto__1___closed__4_value;
static const lean_array_object l_Array_qpartition___auto__1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Array_qpartition___auto__1___closed__5 = (const lean_object*)&l_Array_qpartition___auto__1___closed__5_value;
static const lean_string_object l_Array_qpartition___auto__1___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "tacticSeq1Indented"};
static const lean_object* l_Array_qpartition___auto__1___closed__6 = (const lean_object*)&l_Array_qpartition___auto__1___closed__6_value;
static const lean_ctor_object l_Array_qpartition___auto__1___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Array_qpartition___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Array_qpartition___auto__1___closed__7_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Array_qpartition___auto__1___closed__7_value_aux_0),((lean_object*)&l_Array_qpartition___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Array_qpartition___auto__1___closed__7_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Array_qpartition___auto__1___closed__7_value_aux_1),((lean_object*)&l_Array_qpartition___auto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Array_qpartition___auto__1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Array_qpartition___auto__1___closed__7_value_aux_2),((lean_object*)&l_Array_qpartition___auto__1___closed__6_value),LEAN_SCALAR_PTR_LITERAL(223, 90, 160, 238, 133, 180, 23, 239)}};
static const lean_object* l_Array_qpartition___auto__1___closed__7 = (const lean_object*)&l_Array_qpartition___auto__1___closed__7_value;
static const lean_string_object l_Array_qpartition___auto__1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* l_Array_qpartition___auto__1___closed__8 = (const lean_object*)&l_Array_qpartition___auto__1___closed__8_value;
static const lean_ctor_object l_Array_qpartition___auto__1___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Array_qpartition___auto__1___closed__8_value),LEAN_SCALAR_PTR_LITERAL(24, 58, 49, 223, 146, 207, 197, 136)}};
static const lean_object* l_Array_qpartition___auto__1___closed__9 = (const lean_object*)&l_Array_qpartition___auto__1___closed__9_value;
static const lean_string_object l_Array_qpartition___auto__1___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "omega"};
static const lean_object* l_Array_qpartition___auto__1___closed__10 = (const lean_object*)&l_Array_qpartition___auto__1___closed__10_value;
static const lean_ctor_object l_Array_qpartition___auto__1___closed__11_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Array_qpartition___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Array_qpartition___auto__1___closed__11_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Array_qpartition___auto__1___closed__11_value_aux_0),((lean_object*)&l_Array_qpartition___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Array_qpartition___auto__1___closed__11_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Array_qpartition___auto__1___closed__11_value_aux_1),((lean_object*)&l_Array_qpartition___auto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Array_qpartition___auto__1___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Array_qpartition___auto__1___closed__11_value_aux_2),((lean_object*)&l_Array_qpartition___auto__1___closed__10_value),LEAN_SCALAR_PTR_LITERAL(138, 49, 229, 237, 137, 52, 176, 206)}};
static const lean_object* l_Array_qpartition___auto__1___closed__11 = (const lean_object*)&l_Array_qpartition___auto__1___closed__11_value;
static lean_once_cell_t l_Array_qpartition___auto__1___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_qpartition___auto__1___closed__12;
static lean_once_cell_t l_Array_qpartition___auto__1___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_qpartition___auto__1___closed__13;
static const lean_string_object l_Array_qpartition___auto__1___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "optConfig"};
static const lean_object* l_Array_qpartition___auto__1___closed__14 = (const lean_object*)&l_Array_qpartition___auto__1___closed__14_value;
static const lean_ctor_object l_Array_qpartition___auto__1___closed__15_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Array_qpartition___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Array_qpartition___auto__1___closed__15_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Array_qpartition___auto__1___closed__15_value_aux_0),((lean_object*)&l_Array_qpartition___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Array_qpartition___auto__1___closed__15_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Array_qpartition___auto__1___closed__15_value_aux_1),((lean_object*)&l_Array_qpartition___auto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Array_qpartition___auto__1___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Array_qpartition___auto__1___closed__15_value_aux_2),((lean_object*)&l_Array_qpartition___auto__1___closed__14_value),LEAN_SCALAR_PTR_LITERAL(137, 208, 10, 74, 108, 50, 106, 48)}};
static const lean_object* l_Array_qpartition___auto__1___closed__15 = (const lean_object*)&l_Array_qpartition___auto__1___closed__15_value;
static const lean_ctor_object l_Array_qpartition___auto__1___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)&l_Array_qpartition___auto__1___closed__9_value),((lean_object*)&l_Array_qpartition___auto__1___closed__5_value)}};
static const lean_object* l_Array_qpartition___auto__1___closed__16 = (const lean_object*)&l_Array_qpartition___auto__1___closed__16_value;
static lean_once_cell_t l_Array_qpartition___auto__1___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_qpartition___auto__1___closed__17;
static lean_once_cell_t l_Array_qpartition___auto__1___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_qpartition___auto__1___closed__18;
static lean_once_cell_t l_Array_qpartition___auto__1___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_qpartition___auto__1___closed__19;
static lean_once_cell_t l_Array_qpartition___auto__1___closed__20_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_qpartition___auto__1___closed__20;
static lean_once_cell_t l_Array_qpartition___auto__1___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_qpartition___auto__1___closed__21;
static lean_once_cell_t l_Array_qpartition___auto__1___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_qpartition___auto__1___closed__22;
static lean_once_cell_t l_Array_qpartition___auto__1___closed__23_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_qpartition___auto__1___closed__23;
static lean_once_cell_t l_Array_qpartition___auto__1___closed__24_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_qpartition___auto__1___closed__24;
static lean_once_cell_t l_Array_qpartition___auto__1___closed__25_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_qpartition___auto__1___closed__25;
static lean_once_cell_t l_Array_qpartition___auto__1___closed__26_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_qpartition___auto__1___closed__26;
LEAN_EXPORT lean_object* l_Array_qpartition___auto__1;
LEAN_EXPORT lean_object* l_Array_qpartition___auto__3;
LEAN_EXPORT lean_object* l_Array_qpartition___auto__5;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition___auto__2;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition___auto__4;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition___auto__6;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___redArg___usize(lean_object*, size_t, lean_object*, lean_object*, lean_object*, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_qpartition___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_qpartition___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_qpartition(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_qpartition___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Array_qsort___auto__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "exact"};
static const lean_object* l_Array_qsort___auto__1___closed__0 = (const lean_object*)&l_Array_qsort___auto__1___closed__0_value;
static const lean_ctor_object l_Array_qsort___auto__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Array_qpartition___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Array_qsort___auto__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Array_qsort___auto__1___closed__1_value_aux_0),((lean_object*)&l_Array_qpartition___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Array_qsort___auto__1___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Array_qsort___auto__1___closed__1_value_aux_1),((lean_object*)&l_Array_qpartition___auto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Array_qsort___auto__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Array_qsort___auto__1___closed__1_value_aux_2),((lean_object*)&l_Array_qsort___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(108, 106, 111, 83, 219, 207, 32, 208)}};
static const lean_object* l_Array_qsort___auto__1___closed__1 = (const lean_object*)&l_Array_qsort___auto__1___closed__1_value;
static lean_once_cell_t l_Array_qsort___auto__1___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_qsort___auto__1___closed__2;
static lean_once_cell_t l_Array_qsort___auto__1___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_qsort___auto__1___closed__3;
static const lean_string_object l_Array_qsort___auto__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Term"};
static const lean_object* l_Array_qsort___auto__1___closed__4 = (const lean_object*)&l_Array_qsort___auto__1___closed__4_value;
static const lean_string_object l_Array_qsort___auto__1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "paren"};
static const lean_object* l_Array_qsort___auto__1___closed__5 = (const lean_object*)&l_Array_qsort___auto__1___closed__5_value;
static const lean_ctor_object l_Array_qsort___auto__1___closed__6_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Array_qpartition___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Array_qsort___auto__1___closed__6_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Array_qsort___auto__1___closed__6_value_aux_0),((lean_object*)&l_Array_qpartition___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Array_qsort___auto__1___closed__6_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Array_qsort___auto__1___closed__6_value_aux_1),((lean_object*)&l_Array_qsort___auto__1___closed__4_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Array_qsort___auto__1___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Array_qsort___auto__1___closed__6_value_aux_2),((lean_object*)&l_Array_qsort___auto__1___closed__5_value),LEAN_SCALAR_PTR_LITERAL(124, 9, 161, 194, 227, 100, 20, 110)}};
static const lean_object* l_Array_qsort___auto__1___closed__6 = (const lean_object*)&l_Array_qsort___auto__1___closed__6_value;
static const lean_string_object l_Array_qsort___auto__1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "hygienicLParen"};
static const lean_object* l_Array_qsort___auto__1___closed__7 = (const lean_object*)&l_Array_qsort___auto__1___closed__7_value;
static const lean_ctor_object l_Array_qsort___auto__1___closed__8_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Array_qpartition___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Array_qsort___auto__1___closed__8_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Array_qsort___auto__1___closed__8_value_aux_0),((lean_object*)&l_Array_qpartition___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Array_qsort___auto__1___closed__8_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Array_qsort___auto__1___closed__8_value_aux_1),((lean_object*)&l_Array_qsort___auto__1___closed__4_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Array_qsort___auto__1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Array_qsort___auto__1___closed__8_value_aux_2),((lean_object*)&l_Array_qsort___auto__1___closed__7_value),LEAN_SCALAR_PTR_LITERAL(41, 104, 206, 51, 21, 254, 100, 101)}};
static const lean_object* l_Array_qsort___auto__1___closed__8 = (const lean_object*)&l_Array_qsort___auto__1___closed__8_value;
static const lean_string_object l_Array_qsort___auto__1___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "("};
static const lean_object* l_Array_qsort___auto__1___closed__9 = (const lean_object*)&l_Array_qsort___auto__1___closed__9_value;
static lean_once_cell_t l_Array_qsort___auto__1___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_qsort___auto__1___closed__10;
static lean_once_cell_t l_Array_qsort___auto__1___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_qsort___auto__1___closed__11;
static const lean_string_object l_Array_qsort___auto__1___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "hygieneInfo"};
static const lean_object* l_Array_qsort___auto__1___closed__12 = (const lean_object*)&l_Array_qsort___auto__1___closed__12_value;
static const lean_ctor_object l_Array_qsort___auto__1___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Array_qsort___auto__1___closed__12_value),LEAN_SCALAR_PTR_LITERAL(27, 64, 36, 144, 170, 151, 255, 136)}};
static const lean_object* l_Array_qsort___auto__1___closed__13 = (const lean_object*)&l_Array_qsort___auto__1___closed__13_value;
static const lean_string_object l_Array_qsort___auto__1___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "[anonymous]"};
static const lean_object* l_Array_qsort___auto__1___closed__14 = (const lean_object*)&l_Array_qsort___auto__1___closed__14_value;
static const lean_ctor_object l_Array_qsort___auto__1___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_Array_qsort___auto__1___closed__14_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(11) << 1) | 1))}};
static const lean_object* l_Array_qsort___auto__1___closed__15 = (const lean_object*)&l_Array_qsort___auto__1___closed__15_value;
static const lean_ctor_object l_Array_qsort___auto__1___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 3}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)&l_Array_qsort___auto__1___closed__15_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Array_qsort___auto__1___closed__16 = (const lean_object*)&l_Array_qsort___auto__1___closed__16_value;
static lean_once_cell_t l_Array_qsort___auto__1___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_qsort___auto__1___closed__17;
static lean_once_cell_t l_Array_qsort___auto__1___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_qsort___auto__1___closed__18;
static lean_once_cell_t l_Array_qsort___auto__1___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_qsort___auto__1___closed__19;
static lean_once_cell_t l_Array_qsort___auto__1___closed__20_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_qsort___auto__1___closed__20;
static lean_once_cell_t l_Array_qsort___auto__1___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_qsort___auto__1___closed__21;
static const lean_string_object l_Array_qsort___auto__1___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "term_<_"};
static const lean_object* l_Array_qsort___auto__1___closed__22 = (const lean_object*)&l_Array_qsort___auto__1___closed__22_value;
static const lean_ctor_object l_Array_qsort___auto__1___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Array_qsort___auto__1___closed__22_value),LEAN_SCALAR_PTR_LITERAL(192, 242, 106, 74, 199, 131, 133, 95)}};
static const lean_object* l_Array_qsort___auto__1___closed__23 = (const lean_object*)&l_Array_qsort___auto__1___closed__23_value;
static const lean_string_object l_Array_qsort___auto__1___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "cdot"};
static const lean_object* l_Array_qsort___auto__1___closed__24 = (const lean_object*)&l_Array_qsort___auto__1___closed__24_value;
static const lean_ctor_object l_Array_qsort___auto__1___closed__25_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Array_qpartition___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Array_qsort___auto__1___closed__25_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Array_qsort___auto__1___closed__25_value_aux_0),((lean_object*)&l_Array_qpartition___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Array_qsort___auto__1___closed__25_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Array_qsort___auto__1___closed__25_value_aux_1),((lean_object*)&l_Array_qsort___auto__1___closed__4_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Array_qsort___auto__1___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Array_qsort___auto__1___closed__25_value_aux_2),((lean_object*)&l_Array_qsort___auto__1___closed__24_value),LEAN_SCALAR_PTR_LITERAL(215, 94, 65, 66, 49, 100, 151, 85)}};
static const lean_object* l_Array_qsort___auto__1___closed__25 = (const lean_object*)&l_Array_qsort___auto__1___closed__25_value;
static const lean_string_object l_Array_qsort___auto__1___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 1, .m_data = "·"};
static const lean_object* l_Array_qsort___auto__1___closed__26 = (const lean_object*)&l_Array_qsort___auto__1___closed__26_value;
static lean_once_cell_t l_Array_qsort___auto__1___closed__27_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_qsort___auto__1___closed__27;
static lean_once_cell_t l_Array_qsort___auto__1___closed__28_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_qsort___auto__1___closed__28;
static lean_once_cell_t l_Array_qsort___auto__1___closed__29_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_qsort___auto__1___closed__29;
static lean_once_cell_t l_Array_qsort___auto__1___closed__30_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_qsort___auto__1___closed__30;
static lean_once_cell_t l_Array_qsort___auto__1___closed__31_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_qsort___auto__1___closed__31;
static const lean_string_object l_Array_qsort___auto__1___closed__32_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "<"};
static const lean_object* l_Array_qsort___auto__1___closed__32 = (const lean_object*)&l_Array_qsort___auto__1___closed__32_value;
static lean_once_cell_t l_Array_qsort___auto__1___closed__33_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_qsort___auto__1___closed__33;
static lean_once_cell_t l_Array_qsort___auto__1___closed__34_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_qsort___auto__1___closed__34;
static lean_once_cell_t l_Array_qsort___auto__1___closed__35_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_qsort___auto__1___closed__35;
static lean_once_cell_t l_Array_qsort___auto__1___closed__36_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_qsort___auto__1___closed__36;
static lean_once_cell_t l_Array_qsort___auto__1___closed__37_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_qsort___auto__1___closed__37;
static const lean_string_object l_Array_qsort___auto__1___closed__38_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ")"};
static const lean_object* l_Array_qsort___auto__1___closed__38 = (const lean_object*)&l_Array_qsort___auto__1___closed__38_value;
static lean_once_cell_t l_Array_qsort___auto__1___closed__39_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_qsort___auto__1___closed__39;
static lean_once_cell_t l_Array_qsort___auto__1___closed__40_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_qsort___auto__1___closed__40;
static lean_once_cell_t l_Array_qsort___auto__1___closed__41_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_qsort___auto__1___closed__41;
static lean_once_cell_t l_Array_qsort___auto__1___closed__42_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_qsort___auto__1___closed__42;
static lean_once_cell_t l_Array_qsort___auto__1___closed__43_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_qsort___auto__1___closed__43;
static lean_once_cell_t l_Array_qsort___auto__1___closed__44_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_qsort___auto__1___closed__44;
static lean_once_cell_t l_Array_qsort___auto__1___closed__45_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_qsort___auto__1___closed__45;
static lean_once_cell_t l_Array_qsort___auto__1___closed__46_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_qsort___auto__1___closed__46;
static lean_once_cell_t l_Array_qsort___auto__1___closed__47_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_qsort___auto__1___closed__47;
static lean_once_cell_t l_Array_qsort___auto__1___closed__48_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_qsort___auto__1___closed__48;
static lean_once_cell_t l_Array_qsort___auto__1___closed__49_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_qsort___auto__1___closed__49;
LEAN_EXPORT lean_object* l_Array_qsort___auto__1;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort___auto__2;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort___auto__4;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort___auto__6;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_match__8_splitter___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_match__8_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_match__8_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_qsort___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_qsort(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_qsortOrd___redArg___lam__0(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_qsortOrd___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_qsortOrd___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_qsortOrd(lean_object*, lean_object*, lean_object*);
static lean_object* _init_l_Array_qpartition___auto__1___closed__12(void){
_start:
{
lean_object* v___x_27_; lean_object* v___x_28_; 
v___x_27_ = ((lean_object*)(l_Array_qpartition___auto__1___closed__10));
v___x_28_ = l_Lean_mkAtom(v___x_27_);
return v___x_28_;
}
}
static lean_object* _init_l_Array_qpartition___auto__1___closed__13(void){
_start:
{
lean_object* v___x_29_; lean_object* v___x_30_; lean_object* v___x_31_; 
v___x_29_ = lean_obj_once(&l_Array_qpartition___auto__1___closed__12, &l_Array_qpartition___auto__1___closed__12_once, _init_l_Array_qpartition___auto__1___closed__12);
v___x_30_ = ((lean_object*)(l_Array_qpartition___auto__1___closed__5));
v___x_31_ = lean_array_push(v___x_30_, v___x_29_);
return v___x_31_;
}
}
static lean_object* _init_l_Array_qpartition___auto__1___closed__17(void){
_start:
{
lean_object* v___x_42_; lean_object* v___x_43_; lean_object* v___x_44_; 
v___x_42_ = ((lean_object*)(l_Array_qpartition___auto__1___closed__16));
v___x_43_ = ((lean_object*)(l_Array_qpartition___auto__1___closed__5));
v___x_44_ = lean_array_push(v___x_43_, v___x_42_);
return v___x_44_;
}
}
static lean_object* _init_l_Array_qpartition___auto__1___closed__18(void){
_start:
{
lean_object* v___x_45_; lean_object* v___x_46_; lean_object* v___x_47_; lean_object* v___x_48_; 
v___x_45_ = lean_obj_once(&l_Array_qpartition___auto__1___closed__17, &l_Array_qpartition___auto__1___closed__17_once, _init_l_Array_qpartition___auto__1___closed__17);
v___x_46_ = ((lean_object*)(l_Array_qpartition___auto__1___closed__15));
v___x_47_ = lean_box(2);
v___x_48_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_48_, 0, v___x_47_);
lean_ctor_set(v___x_48_, 1, v___x_46_);
lean_ctor_set(v___x_48_, 2, v___x_45_);
return v___x_48_;
}
}
static lean_object* _init_l_Array_qpartition___auto__1___closed__19(void){
_start:
{
lean_object* v___x_49_; lean_object* v___x_50_; lean_object* v___x_51_; 
v___x_49_ = lean_obj_once(&l_Array_qpartition___auto__1___closed__18, &l_Array_qpartition___auto__1___closed__18_once, _init_l_Array_qpartition___auto__1___closed__18);
v___x_50_ = lean_obj_once(&l_Array_qpartition___auto__1___closed__13, &l_Array_qpartition___auto__1___closed__13_once, _init_l_Array_qpartition___auto__1___closed__13);
v___x_51_ = lean_array_push(v___x_50_, v___x_49_);
return v___x_51_;
}
}
static lean_object* _init_l_Array_qpartition___auto__1___closed__20(void){
_start:
{
lean_object* v___x_52_; lean_object* v___x_53_; lean_object* v___x_54_; lean_object* v___x_55_; 
v___x_52_ = lean_obj_once(&l_Array_qpartition___auto__1___closed__19, &l_Array_qpartition___auto__1___closed__19_once, _init_l_Array_qpartition___auto__1___closed__19);
v___x_53_ = ((lean_object*)(l_Array_qpartition___auto__1___closed__11));
v___x_54_ = lean_box(2);
v___x_55_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_55_, 0, v___x_54_);
lean_ctor_set(v___x_55_, 1, v___x_53_);
lean_ctor_set(v___x_55_, 2, v___x_52_);
return v___x_55_;
}
}
static lean_object* _init_l_Array_qpartition___auto__1___closed__21(void){
_start:
{
lean_object* v___x_56_; lean_object* v___x_57_; lean_object* v___x_58_; 
v___x_56_ = lean_obj_once(&l_Array_qpartition___auto__1___closed__20, &l_Array_qpartition___auto__1___closed__20_once, _init_l_Array_qpartition___auto__1___closed__20);
v___x_57_ = ((lean_object*)(l_Array_qpartition___auto__1___closed__5));
v___x_58_ = lean_array_push(v___x_57_, v___x_56_);
return v___x_58_;
}
}
static lean_object* _init_l_Array_qpartition___auto__1___closed__22(void){
_start:
{
lean_object* v___x_59_; lean_object* v___x_60_; lean_object* v___x_61_; lean_object* v___x_62_; 
v___x_59_ = lean_obj_once(&l_Array_qpartition___auto__1___closed__21, &l_Array_qpartition___auto__1___closed__21_once, _init_l_Array_qpartition___auto__1___closed__21);
v___x_60_ = ((lean_object*)(l_Array_qpartition___auto__1___closed__9));
v___x_61_ = lean_box(2);
v___x_62_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_62_, 0, v___x_61_);
lean_ctor_set(v___x_62_, 1, v___x_60_);
lean_ctor_set(v___x_62_, 2, v___x_59_);
return v___x_62_;
}
}
static lean_object* _init_l_Array_qpartition___auto__1___closed__23(void){
_start:
{
lean_object* v___x_63_; lean_object* v___x_64_; lean_object* v___x_65_; 
v___x_63_ = lean_obj_once(&l_Array_qpartition___auto__1___closed__22, &l_Array_qpartition___auto__1___closed__22_once, _init_l_Array_qpartition___auto__1___closed__22);
v___x_64_ = ((lean_object*)(l_Array_qpartition___auto__1___closed__5));
v___x_65_ = lean_array_push(v___x_64_, v___x_63_);
return v___x_65_;
}
}
static lean_object* _init_l_Array_qpartition___auto__1___closed__24(void){
_start:
{
lean_object* v___x_66_; lean_object* v___x_67_; lean_object* v___x_68_; lean_object* v___x_69_; 
v___x_66_ = lean_obj_once(&l_Array_qpartition___auto__1___closed__23, &l_Array_qpartition___auto__1___closed__23_once, _init_l_Array_qpartition___auto__1___closed__23);
v___x_67_ = ((lean_object*)(l_Array_qpartition___auto__1___closed__7));
v___x_68_ = lean_box(2);
v___x_69_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_69_, 0, v___x_68_);
lean_ctor_set(v___x_69_, 1, v___x_67_);
lean_ctor_set(v___x_69_, 2, v___x_66_);
return v___x_69_;
}
}
static lean_object* _init_l_Array_qpartition___auto__1___closed__25(void){
_start:
{
lean_object* v___x_70_; lean_object* v___x_71_; lean_object* v___x_72_; 
v___x_70_ = lean_obj_once(&l_Array_qpartition___auto__1___closed__24, &l_Array_qpartition___auto__1___closed__24_once, _init_l_Array_qpartition___auto__1___closed__24);
v___x_71_ = ((lean_object*)(l_Array_qpartition___auto__1___closed__5));
v___x_72_ = lean_array_push(v___x_71_, v___x_70_);
return v___x_72_;
}
}
static lean_object* _init_l_Array_qpartition___auto__1___closed__26(void){
_start:
{
lean_object* v___x_73_; lean_object* v___x_74_; lean_object* v___x_75_; lean_object* v___x_76_; 
v___x_73_ = lean_obj_once(&l_Array_qpartition___auto__1___closed__25, &l_Array_qpartition___auto__1___closed__25_once, _init_l_Array_qpartition___auto__1___closed__25);
v___x_74_ = ((lean_object*)(l_Array_qpartition___auto__1___closed__4));
v___x_75_ = lean_box(2);
v___x_76_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_76_, 0, v___x_75_);
lean_ctor_set(v___x_76_, 1, v___x_74_);
lean_ctor_set(v___x_76_, 2, v___x_73_);
return v___x_76_;
}
}
static lean_object* _init_l_Array_qpartition___auto__1(void){
_start:
{
lean_object* v___x_77_; 
v___x_77_ = lean_obj_once(&l_Array_qpartition___auto__1___closed__26, &l_Array_qpartition___auto__1___closed__26_once, _init_l_Array_qpartition___auto__1___closed__26);
return v___x_77_;
}
}
static lean_object* _init_l_Array_qpartition___auto__3(void){
_start:
{
lean_object* v___x_78_; 
v___x_78_ = lean_obj_once(&l_Array_qpartition___auto__1___closed__26, &l_Array_qpartition___auto__1___closed__26_once, _init_l_Array_qpartition___auto__1___closed__26);
return v___x_78_;
}
}
static lean_object* _init_l_Array_qpartition___auto__5(void){
_start:
{
lean_object* v___x_79_; 
v___x_79_ = lean_obj_once(&l_Array_qpartition___auto__1___closed__26, &l_Array_qpartition___auto__1___closed__26_once, _init_l_Array_qpartition___auto__1___closed__26);
return v___x_79_;
}
}
static lean_object* _init_l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition___auto__2(void){
_start:
{
lean_object* v___x_80_; 
v___x_80_ = lean_obj_once(&l_Array_qpartition___auto__1___closed__26, &l_Array_qpartition___auto__1___closed__26_once, _init_l_Array_qpartition___auto__1___closed__26);
return v___x_80_;
}
}
static lean_object* _init_l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition___auto__4(void){
_start:
{
lean_object* v___x_81_; 
v___x_81_ = lean_obj_once(&l_Array_qpartition___auto__1___closed__26, &l_Array_qpartition___auto__1___closed__26_once, _init_l_Array_qpartition___auto__1___closed__26);
return v___x_81_;
}
}
static lean_object* _init_l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition___auto__6(void){
_start:
{
lean_object* v___x_82_; 
v___x_82_ = lean_obj_once(&l_Array_qpartition___auto__1___closed__26, &l_Array_qpartition___auto__1___closed__26_once, _init_l_Array_qpartition___auto__1___closed__26);
return v___x_82_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___redArg___usize(lean_object* v_lt_83_, size_t v_hi_84_, lean_object* v_pivot_85_, lean_object* v_as_86_, lean_object* v_i_87_, size_t v_k_88_){
_start:
{
lean_object* v_hi_89_; lean_object* v_k_90_; uint8_t v___x_91_; 
v_hi_89_ = lean_usize_to_nat(v_hi_84_);
v_k_90_ = lean_usize_to_nat(v_k_88_);
v___x_91_ = lean_usize_dec_lt(v_k_88_, v_hi_84_);
if (v___x_91_ == 0)
{
lean_object* v___x_92_; lean_object* v___x_93_; 
lean_dec(v_k_90_);
lean_dec(v_pivot_85_);
lean_dec_ref(v_lt_83_);
v___x_92_ = lean_array_fswap(v_as_86_, v_i_87_, v_hi_89_);
lean_dec(v_hi_89_);
v___x_93_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_93_, 0, v_i_87_);
lean_ctor_set(v___x_93_, 1, v___x_92_);
return v___x_93_;
}
else
{
lean_object* v___x_94_; lean_object* v___x_95_; uint8_t v___x_96_; 
lean_dec(v_hi_89_);
v___x_94_ = lean_array_fget_borrowed(v_as_86_, v_k_90_);
lean_inc_ref(v_lt_83_);
lean_inc(v_pivot_85_);
lean_inc(v___x_94_);
v___x_95_ = lean_apply_2(v_lt_83_, v___x_94_, v_pivot_85_);
v___x_96_ = lean_unbox(v___x_95_);
if (v___x_96_ == 0)
{
size_t v___x_97_; size_t v___x_98_; 
lean_dec(v_k_90_);
v___x_97_ = ((size_t)1ULL);
v___x_98_ = lean_usize_add(v_k_88_, v___x_97_);
v_k_88_ = v___x_98_;
goto _start;
}
else
{
lean_object* v___x_100_; lean_object* v___x_101_; lean_object* v___x_102_; size_t v___x_103_; size_t v___x_104_; 
v___x_100_ = lean_array_fswap(v_as_86_, v_i_87_, v_k_90_);
lean_dec(v_k_90_);
v___x_101_ = lean_unsigned_to_nat(1u);
v___x_102_ = lean_nat_add(v_i_87_, v___x_101_);
lean_dec(v_i_87_);
v___x_103_ = ((size_t)1ULL);
v___x_104_ = lean_usize_add(v_k_88_, v___x_103_);
v_as_86_ = v___x_100_;
v_i_87_ = v___x_102_;
v_k_88_ = v___x_104_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___redArg(lean_object* v_lt_106_, lean_object* v_hi_107_, lean_object* v_pivot_108_, lean_object* v_as_109_, lean_object* v_i_110_, lean_object* v_k_111_){
_start:
{
uint8_t v___x_127_; 
v___x_127_ = lean_is_scalar(v_hi_107_);
if (v___x_127_ == 0)
{
goto v___jp_112_;
}
else
{
uint8_t v___x_128_; 
v___x_128_ = lean_is_scalar(v_k_111_);
if (v___x_128_ == 0)
{
goto v___jp_112_;
}
else
{
size_t v___x_129_; size_t v___x_130_; lean_object* v___x_131_; 
v___x_129_ = lean_usize_of_nat(v_hi_107_);
v___x_130_ = lean_usize_of_nat(v_k_111_);
lean_dec(v_k_111_);
v___x_131_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___redArg___usize(v_lt_106_, v___x_129_, v_pivot_108_, v_as_109_, v_i_110_, v___x_130_);
return v___x_131_;
}
}
v___jp_112_:
{
uint8_t v___x_113_; 
v___x_113_ = lean_nat_dec_lt(v_k_111_, v_hi_107_);
if (v___x_113_ == 0)
{
lean_object* v___x_114_; lean_object* v___x_115_; 
lean_dec(v_k_111_);
lean_dec(v_pivot_108_);
lean_dec_ref(v_lt_106_);
v___x_114_ = lean_array_fswap(v_as_109_, v_i_110_, v_hi_107_);
v___x_115_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_115_, 0, v_i_110_);
lean_ctor_set(v___x_115_, 1, v___x_114_);
return v___x_115_;
}
else
{
lean_object* v___x_116_; lean_object* v___x_117_; uint8_t v___x_118_; 
v___x_116_ = lean_array_fget_borrowed(v_as_109_, v_k_111_);
lean_inc_ref(v_lt_106_);
lean_inc(v_pivot_108_);
lean_inc(v___x_116_);
v___x_117_ = lean_apply_2(v_lt_106_, v___x_116_, v_pivot_108_);
v___x_118_ = lean_unbox(v___x_117_);
if (v___x_118_ == 0)
{
lean_object* v___x_119_; lean_object* v___x_120_; 
v___x_119_ = lean_unsigned_to_nat(1u);
v___x_120_ = lean_nat_add(v_k_111_, v___x_119_);
lean_dec(v_k_111_);
v_k_111_ = v___x_120_;
goto _start;
}
else
{
lean_object* v___x_122_; lean_object* v___x_123_; lean_object* v___x_124_; lean_object* v___x_125_; 
v___x_122_ = lean_array_fswap(v_as_109_, v_i_110_, v_k_111_);
v___x_123_ = lean_unsigned_to_nat(1u);
v___x_124_ = lean_nat_add(v_i_110_, v___x_123_);
lean_dec(v_i_110_);
v___x_125_ = lean_nat_add(v_k_111_, v___x_123_);
lean_dec(v_k_111_);
v_as_109_ = v___x_122_;
v_i_110_ = v___x_124_;
v_k_111_ = v___x_125_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___redArg___usize___boxed(lean_object* v_lt_132_, lean_object* v_hi_133_, lean_object* v_pivot_134_, lean_object* v_as_135_, lean_object* v_i_136_, lean_object* v_k_137_){
_start:
{
size_t v_hi_boxed_138_; size_t v_k_boxed_139_; lean_object* v_res_140_; 
v_hi_boxed_138_ = lean_unbox_usize(v_hi_133_);
lean_dec(v_hi_133_);
v_k_boxed_139_ = lean_unbox_usize(v_k_137_);
lean_dec(v_k_137_);
v_res_140_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___redArg___usize(v_lt_132_, v_hi_boxed_138_, v_pivot_134_, v_as_135_, v_i_136_, v_k_boxed_139_);
return v_res_140_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___redArg___boxed(lean_object* v_lt_141_, lean_object* v_hi_142_, lean_object* v_pivot_143_, lean_object* v_as_144_, lean_object* v_i_145_, lean_object* v_k_146_){
_start:
{
lean_object* v_res_147_; 
v_res_147_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___redArg(v_lt_141_, v_hi_142_, v_pivot_143_, v_as_144_, v_i_145_, v_k_146_);
lean_dec(v_hi_142_);
return v_res_147_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop(lean_object* v_00_u03b1_148_, lean_object* v_n_149_, lean_object* v_lt_150_, lean_object* v_lo_151_, lean_object* v_hi_152_, lean_object* v_hhi_153_, lean_object* v_pivot_154_, lean_object* v_as_155_, lean_object* v_i_156_, lean_object* v_k_157_, lean_object* v_ilo_158_, lean_object* v_ik_159_, lean_object* v_w_160_){
_start:
{
lean_object* v___x_161_; 
v___x_161_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___redArg(v_lt_150_, v_hi_152_, v_pivot_154_, v_as_155_, v_i_156_, v_k_157_);
return v___x_161_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___boxed(lean_object* v_00_u03b1_162_, lean_object* v_n_163_, lean_object* v_lt_164_, lean_object* v_lo_165_, lean_object* v_hi_166_, lean_object* v_hhi_167_, lean_object* v_pivot_168_, lean_object* v_as_169_, lean_object* v_i_170_, lean_object* v_k_171_, lean_object* v_ilo_172_, lean_object* v_ik_173_, lean_object* v_w_174_){
_start:
{
lean_object* v_res_175_; 
v_res_175_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop(v_00_u03b1_162_, v_n_163_, v_lt_164_, v_lo_165_, v_hi_166_, v_hhi_167_, v_pivot_168_, v_as_169_, v_i_170_, v_k_171_, v_ilo_172_, v_ik_173_, v_w_174_);
lean_dec(v_hi_166_);
lean_dec(v_lo_165_);
lean_dec(v_n_163_);
return v_res_175_;
}
}
LEAN_EXPORT lean_object* l_Array_qpartition___redArg(lean_object* v_as_176_, lean_object* v_lt_177_, lean_object* v_lo_178_, lean_object* v_hi_179_){
_start:
{
lean_object* v___y_181_; lean_object* v___x_184_; lean_object* v___x_185_; lean_object* v_mid_186_; lean_object* v___y_188_; lean_object* v___y_195_; lean_object* v___x_201_; lean_object* v___x_202_; lean_object* v___x_203_; uint8_t v___x_204_; 
v___x_184_ = lean_nat_add(v_lo_178_, v_hi_179_);
v___x_185_ = lean_unsigned_to_nat(1u);
v_mid_186_ = lean_nat_shiftr(v___x_184_, v___x_185_);
lean_dec(v___x_184_);
v___x_201_ = lean_array_fget_borrowed(v_as_176_, v_mid_186_);
v___x_202_ = lean_array_fget_borrowed(v_as_176_, v_lo_178_);
lean_inc_ref(v_lt_177_);
lean_inc(v___x_202_);
lean_inc(v___x_201_);
v___x_203_ = lean_apply_2(v_lt_177_, v___x_201_, v___x_202_);
v___x_204_ = lean_unbox(v___x_203_);
if (v___x_204_ == 0)
{
v___y_195_ = v_as_176_;
goto v___jp_194_;
}
else
{
lean_object* v___x_205_; 
v___x_205_ = lean_array_fswap(v_as_176_, v_lo_178_, v_mid_186_);
v___y_195_ = v___x_205_;
goto v___jp_194_;
}
v___jp_180_:
{
lean_object* v_pivot_182_; lean_object* v___x_183_; 
v_pivot_182_ = lean_array_fget(v___y_181_, v_hi_179_);
lean_inc(v_lo_178_);
v___x_183_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___redArg(v_lt_177_, v_hi_179_, v_pivot_182_, v___y_181_, v_lo_178_, v_lo_178_);
return v___x_183_;
}
v___jp_187_:
{
lean_object* v___x_189_; lean_object* v___x_190_; lean_object* v___x_191_; uint8_t v___x_192_; 
v___x_189_ = lean_array_fget_borrowed(v___y_188_, v_mid_186_);
v___x_190_ = lean_array_fget_borrowed(v___y_188_, v_hi_179_);
lean_inc_ref(v_lt_177_);
lean_inc(v___x_190_);
lean_inc(v___x_189_);
v___x_191_ = lean_apply_2(v_lt_177_, v___x_189_, v___x_190_);
v___x_192_ = lean_unbox(v___x_191_);
if (v___x_192_ == 0)
{
lean_dec(v_mid_186_);
v___y_181_ = v___y_188_;
goto v___jp_180_;
}
else
{
lean_object* v___x_193_; 
v___x_193_ = lean_array_fswap(v___y_188_, v_mid_186_, v_hi_179_);
lean_dec(v_mid_186_);
v___y_181_ = v___x_193_;
goto v___jp_180_;
}
}
v___jp_194_:
{
lean_object* v___x_196_; lean_object* v___x_197_; lean_object* v___x_198_; uint8_t v___x_199_; 
v___x_196_ = lean_array_fget_borrowed(v___y_195_, v_hi_179_);
v___x_197_ = lean_array_fget_borrowed(v___y_195_, v_lo_178_);
lean_inc_ref(v_lt_177_);
lean_inc(v___x_197_);
lean_inc(v___x_196_);
v___x_198_ = lean_apply_2(v_lt_177_, v___x_196_, v___x_197_);
v___x_199_ = lean_unbox(v___x_198_);
if (v___x_199_ == 0)
{
v___y_188_ = v___y_195_;
goto v___jp_187_;
}
else
{
lean_object* v___x_200_; 
v___x_200_ = lean_array_fswap(v___y_195_, v_lo_178_, v_hi_179_);
v___y_188_ = v___x_200_;
goto v___jp_187_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_qpartition___redArg___boxed(lean_object* v_as_206_, lean_object* v_lt_207_, lean_object* v_lo_208_, lean_object* v_hi_209_){
_start:
{
lean_object* v_res_210_; 
v_res_210_ = l_Array_qpartition___redArg(v_as_206_, v_lt_207_, v_lo_208_, v_hi_209_);
lean_dec(v_hi_209_);
return v_res_210_;
}
}
LEAN_EXPORT lean_object* l_Array_qpartition(lean_object* v_00_u03b1_211_, lean_object* v_n_212_, lean_object* v_as_213_, lean_object* v_lt_214_, lean_object* v_lo_215_, lean_object* v_hi_216_, lean_object* v_w_217_, lean_object* v_hlo_218_, lean_object* v_hhi_219_){
_start:
{
lean_object* v___y_221_; lean_object* v___x_224_; lean_object* v___x_225_; lean_object* v_mid_226_; lean_object* v___y_228_; lean_object* v___y_235_; lean_object* v___x_241_; lean_object* v___x_242_; lean_object* v___x_243_; uint8_t v___x_244_; 
v___x_224_ = lean_nat_add(v_lo_215_, v_hi_216_);
v___x_225_ = lean_unsigned_to_nat(1u);
v_mid_226_ = lean_nat_shiftr(v___x_224_, v___x_225_);
lean_dec(v___x_224_);
v___x_241_ = lean_array_fget_borrowed(v_as_213_, v_mid_226_);
v___x_242_ = lean_array_fget_borrowed(v_as_213_, v_lo_215_);
lean_inc_ref(v_lt_214_);
lean_inc(v___x_242_);
lean_inc(v___x_241_);
v___x_243_ = lean_apply_2(v_lt_214_, v___x_241_, v___x_242_);
v___x_244_ = lean_unbox(v___x_243_);
if (v___x_244_ == 0)
{
v___y_235_ = v_as_213_;
goto v___jp_234_;
}
else
{
lean_object* v___x_245_; 
v___x_245_ = lean_array_fswap(v_as_213_, v_lo_215_, v_mid_226_);
v___y_235_ = v___x_245_;
goto v___jp_234_;
}
v___jp_220_:
{
lean_object* v_pivot_222_; lean_object* v___x_223_; 
v_pivot_222_ = lean_array_fget(v___y_221_, v_hi_216_);
lean_inc(v_lo_215_);
v___x_223_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___redArg(v_lt_214_, v_hi_216_, v_pivot_222_, v___y_221_, v_lo_215_, v_lo_215_);
return v___x_223_;
}
v___jp_227_:
{
lean_object* v___x_229_; lean_object* v___x_230_; lean_object* v___x_231_; uint8_t v___x_232_; 
v___x_229_ = lean_array_fget_borrowed(v___y_228_, v_mid_226_);
v___x_230_ = lean_array_fget_borrowed(v___y_228_, v_hi_216_);
lean_inc_ref(v_lt_214_);
lean_inc(v___x_230_);
lean_inc(v___x_229_);
v___x_231_ = lean_apply_2(v_lt_214_, v___x_229_, v___x_230_);
v___x_232_ = lean_unbox(v___x_231_);
if (v___x_232_ == 0)
{
lean_dec(v_mid_226_);
v___y_221_ = v___y_228_;
goto v___jp_220_;
}
else
{
lean_object* v___x_233_; 
v___x_233_ = lean_array_fswap(v___y_228_, v_mid_226_, v_hi_216_);
lean_dec(v_mid_226_);
v___y_221_ = v___x_233_;
goto v___jp_220_;
}
}
v___jp_234_:
{
lean_object* v___x_236_; lean_object* v___x_237_; lean_object* v___x_238_; uint8_t v___x_239_; 
v___x_236_ = lean_array_fget_borrowed(v___y_235_, v_hi_216_);
v___x_237_ = lean_array_fget_borrowed(v___y_235_, v_lo_215_);
lean_inc_ref(v_lt_214_);
lean_inc(v___x_237_);
lean_inc(v___x_236_);
v___x_238_ = lean_apply_2(v_lt_214_, v___x_236_, v___x_237_);
v___x_239_ = lean_unbox(v___x_238_);
if (v___x_239_ == 0)
{
v___y_228_ = v___y_235_;
goto v___jp_227_;
}
else
{
lean_object* v___x_240_; 
v___x_240_ = lean_array_fswap(v___y_235_, v_lo_215_, v_hi_216_);
v___y_228_ = v___x_240_;
goto v___jp_227_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_qpartition___boxed(lean_object* v_00_u03b1_246_, lean_object* v_n_247_, lean_object* v_as_248_, lean_object* v_lt_249_, lean_object* v_lo_250_, lean_object* v_hi_251_, lean_object* v_w_252_, lean_object* v_hlo_253_, lean_object* v_hhi_254_){
_start:
{
lean_object* v_res_255_; 
v_res_255_ = l_Array_qpartition(v_00_u03b1_246_, v_n_247_, v_as_248_, v_lt_249_, v_lo_250_, v_hi_251_, v_w_252_, v_hlo_253_, v_hhi_254_);
lean_dec(v_hi_251_);
lean_dec(v_n_247_);
return v_res_255_;
}
}
static lean_object* _init_l_Array_qsort___auto__1___closed__2(void){
_start:
{
lean_object* v___x_262_; lean_object* v___x_263_; 
v___x_262_ = ((lean_object*)(l_Array_qsort___auto__1___closed__0));
v___x_263_ = l_Lean_mkAtom(v___x_262_);
return v___x_263_;
}
}
static lean_object* _init_l_Array_qsort___auto__1___closed__3(void){
_start:
{
lean_object* v___x_264_; lean_object* v___x_265_; lean_object* v___x_266_; 
v___x_264_ = lean_obj_once(&l_Array_qsort___auto__1___closed__2, &l_Array_qsort___auto__1___closed__2_once, _init_l_Array_qsort___auto__1___closed__2);
v___x_265_ = ((lean_object*)(l_Array_qpartition___auto__1___closed__5));
v___x_266_ = lean_array_push(v___x_265_, v___x_264_);
return v___x_266_;
}
}
static lean_object* _init_l_Array_qsort___auto__1___closed__10(void){
_start:
{
lean_object* v___x_281_; lean_object* v___x_282_; 
v___x_281_ = ((lean_object*)(l_Array_qsort___auto__1___closed__9));
v___x_282_ = l_Lean_mkAtom(v___x_281_);
return v___x_282_;
}
}
static lean_object* _init_l_Array_qsort___auto__1___closed__11(void){
_start:
{
lean_object* v___x_283_; lean_object* v___x_284_; lean_object* v___x_285_; 
v___x_283_ = lean_obj_once(&l_Array_qsort___auto__1___closed__10, &l_Array_qsort___auto__1___closed__10_once, _init_l_Array_qsort___auto__1___closed__10);
v___x_284_ = ((lean_object*)(l_Array_qpartition___auto__1___closed__5));
v___x_285_ = lean_array_push(v___x_284_, v___x_283_);
return v___x_285_;
}
}
static lean_object* _init_l_Array_qsort___auto__1___closed__17(void){
_start:
{
lean_object* v___x_299_; lean_object* v___x_300_; lean_object* v___x_301_; 
v___x_299_ = ((lean_object*)(l_Array_qsort___auto__1___closed__16));
v___x_300_ = ((lean_object*)(l_Array_qpartition___auto__1___closed__5));
v___x_301_ = lean_array_push(v___x_300_, v___x_299_);
return v___x_301_;
}
}
static lean_object* _init_l_Array_qsort___auto__1___closed__18(void){
_start:
{
lean_object* v___x_302_; lean_object* v___x_303_; lean_object* v___x_304_; lean_object* v___x_305_; 
v___x_302_ = lean_obj_once(&l_Array_qsort___auto__1___closed__17, &l_Array_qsort___auto__1___closed__17_once, _init_l_Array_qsort___auto__1___closed__17);
v___x_303_ = ((lean_object*)(l_Array_qsort___auto__1___closed__13));
v___x_304_ = lean_box(2);
v___x_305_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_305_, 0, v___x_304_);
lean_ctor_set(v___x_305_, 1, v___x_303_);
lean_ctor_set(v___x_305_, 2, v___x_302_);
return v___x_305_;
}
}
static lean_object* _init_l_Array_qsort___auto__1___closed__19(void){
_start:
{
lean_object* v___x_306_; lean_object* v___x_307_; lean_object* v___x_308_; 
v___x_306_ = lean_obj_once(&l_Array_qsort___auto__1___closed__18, &l_Array_qsort___auto__1___closed__18_once, _init_l_Array_qsort___auto__1___closed__18);
v___x_307_ = lean_obj_once(&l_Array_qsort___auto__1___closed__11, &l_Array_qsort___auto__1___closed__11_once, _init_l_Array_qsort___auto__1___closed__11);
v___x_308_ = lean_array_push(v___x_307_, v___x_306_);
return v___x_308_;
}
}
static lean_object* _init_l_Array_qsort___auto__1___closed__20(void){
_start:
{
lean_object* v___x_309_; lean_object* v___x_310_; lean_object* v___x_311_; lean_object* v___x_312_; 
v___x_309_ = lean_obj_once(&l_Array_qsort___auto__1___closed__19, &l_Array_qsort___auto__1___closed__19_once, _init_l_Array_qsort___auto__1___closed__19);
v___x_310_ = ((lean_object*)(l_Array_qsort___auto__1___closed__8));
v___x_311_ = lean_box(2);
v___x_312_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_312_, 0, v___x_311_);
lean_ctor_set(v___x_312_, 1, v___x_310_);
lean_ctor_set(v___x_312_, 2, v___x_309_);
return v___x_312_;
}
}
static lean_object* _init_l_Array_qsort___auto__1___closed__21(void){
_start:
{
lean_object* v___x_313_; lean_object* v___x_314_; lean_object* v___x_315_; 
v___x_313_ = lean_obj_once(&l_Array_qsort___auto__1___closed__20, &l_Array_qsort___auto__1___closed__20_once, _init_l_Array_qsort___auto__1___closed__20);
v___x_314_ = ((lean_object*)(l_Array_qpartition___auto__1___closed__5));
v___x_315_ = lean_array_push(v___x_314_, v___x_313_);
return v___x_315_;
}
}
static lean_object* _init_l_Array_qsort___auto__1___closed__27(void){
_start:
{
lean_object* v___x_326_; lean_object* v___x_327_; 
v___x_326_ = ((lean_object*)(l_Array_qsort___auto__1___closed__26));
v___x_327_ = l_Lean_mkAtom(v___x_326_);
return v___x_327_;
}
}
static lean_object* _init_l_Array_qsort___auto__1___closed__28(void){
_start:
{
lean_object* v___x_328_; lean_object* v___x_329_; lean_object* v___x_330_; 
v___x_328_ = lean_obj_once(&l_Array_qsort___auto__1___closed__27, &l_Array_qsort___auto__1___closed__27_once, _init_l_Array_qsort___auto__1___closed__27);
v___x_329_ = ((lean_object*)(l_Array_qpartition___auto__1___closed__5));
v___x_330_ = lean_array_push(v___x_329_, v___x_328_);
return v___x_330_;
}
}
static lean_object* _init_l_Array_qsort___auto__1___closed__29(void){
_start:
{
lean_object* v___x_331_; lean_object* v___x_332_; lean_object* v___x_333_; 
v___x_331_ = lean_obj_once(&l_Array_qsort___auto__1___closed__18, &l_Array_qsort___auto__1___closed__18_once, _init_l_Array_qsort___auto__1___closed__18);
v___x_332_ = lean_obj_once(&l_Array_qsort___auto__1___closed__28, &l_Array_qsort___auto__1___closed__28_once, _init_l_Array_qsort___auto__1___closed__28);
v___x_333_ = lean_array_push(v___x_332_, v___x_331_);
return v___x_333_;
}
}
static lean_object* _init_l_Array_qsort___auto__1___closed__30(void){
_start:
{
lean_object* v___x_334_; lean_object* v___x_335_; lean_object* v___x_336_; lean_object* v___x_337_; 
v___x_334_ = lean_obj_once(&l_Array_qsort___auto__1___closed__29, &l_Array_qsort___auto__1___closed__29_once, _init_l_Array_qsort___auto__1___closed__29);
v___x_335_ = ((lean_object*)(l_Array_qsort___auto__1___closed__25));
v___x_336_ = lean_box(2);
v___x_337_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_337_, 0, v___x_336_);
lean_ctor_set(v___x_337_, 1, v___x_335_);
lean_ctor_set(v___x_337_, 2, v___x_334_);
return v___x_337_;
}
}
static lean_object* _init_l_Array_qsort___auto__1___closed__31(void){
_start:
{
lean_object* v___x_338_; lean_object* v___x_339_; lean_object* v___x_340_; 
v___x_338_ = lean_obj_once(&l_Array_qsort___auto__1___closed__30, &l_Array_qsort___auto__1___closed__30_once, _init_l_Array_qsort___auto__1___closed__30);
v___x_339_ = ((lean_object*)(l_Array_qpartition___auto__1___closed__5));
v___x_340_ = lean_array_push(v___x_339_, v___x_338_);
return v___x_340_;
}
}
static lean_object* _init_l_Array_qsort___auto__1___closed__33(void){
_start:
{
lean_object* v___x_342_; lean_object* v___x_343_; 
v___x_342_ = ((lean_object*)(l_Array_qsort___auto__1___closed__32));
v___x_343_ = l_Lean_mkAtom(v___x_342_);
return v___x_343_;
}
}
static lean_object* _init_l_Array_qsort___auto__1___closed__34(void){
_start:
{
lean_object* v___x_344_; lean_object* v___x_345_; lean_object* v___x_346_; 
v___x_344_ = lean_obj_once(&l_Array_qsort___auto__1___closed__33, &l_Array_qsort___auto__1___closed__33_once, _init_l_Array_qsort___auto__1___closed__33);
v___x_345_ = lean_obj_once(&l_Array_qsort___auto__1___closed__31, &l_Array_qsort___auto__1___closed__31_once, _init_l_Array_qsort___auto__1___closed__31);
v___x_346_ = lean_array_push(v___x_345_, v___x_344_);
return v___x_346_;
}
}
static lean_object* _init_l_Array_qsort___auto__1___closed__35(void){
_start:
{
lean_object* v___x_347_; lean_object* v___x_348_; lean_object* v___x_349_; 
v___x_347_ = lean_obj_once(&l_Array_qsort___auto__1___closed__30, &l_Array_qsort___auto__1___closed__30_once, _init_l_Array_qsort___auto__1___closed__30);
v___x_348_ = lean_obj_once(&l_Array_qsort___auto__1___closed__34, &l_Array_qsort___auto__1___closed__34_once, _init_l_Array_qsort___auto__1___closed__34);
v___x_349_ = lean_array_push(v___x_348_, v___x_347_);
return v___x_349_;
}
}
static lean_object* _init_l_Array_qsort___auto__1___closed__36(void){
_start:
{
lean_object* v___x_350_; lean_object* v___x_351_; lean_object* v___x_352_; lean_object* v___x_353_; 
v___x_350_ = lean_obj_once(&l_Array_qsort___auto__1___closed__35, &l_Array_qsort___auto__1___closed__35_once, _init_l_Array_qsort___auto__1___closed__35);
v___x_351_ = ((lean_object*)(l_Array_qsort___auto__1___closed__23));
v___x_352_ = lean_box(2);
v___x_353_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_353_, 0, v___x_352_);
lean_ctor_set(v___x_353_, 1, v___x_351_);
lean_ctor_set(v___x_353_, 2, v___x_350_);
return v___x_353_;
}
}
static lean_object* _init_l_Array_qsort___auto__1___closed__37(void){
_start:
{
lean_object* v___x_354_; lean_object* v___x_355_; lean_object* v___x_356_; 
v___x_354_ = lean_obj_once(&l_Array_qsort___auto__1___closed__36, &l_Array_qsort___auto__1___closed__36_once, _init_l_Array_qsort___auto__1___closed__36);
v___x_355_ = lean_obj_once(&l_Array_qsort___auto__1___closed__21, &l_Array_qsort___auto__1___closed__21_once, _init_l_Array_qsort___auto__1___closed__21);
v___x_356_ = lean_array_push(v___x_355_, v___x_354_);
return v___x_356_;
}
}
static lean_object* _init_l_Array_qsort___auto__1___closed__39(void){
_start:
{
lean_object* v___x_358_; lean_object* v___x_359_; 
v___x_358_ = ((lean_object*)(l_Array_qsort___auto__1___closed__38));
v___x_359_ = l_Lean_mkAtom(v___x_358_);
return v___x_359_;
}
}
static lean_object* _init_l_Array_qsort___auto__1___closed__40(void){
_start:
{
lean_object* v___x_360_; lean_object* v___x_361_; lean_object* v___x_362_; 
v___x_360_ = lean_obj_once(&l_Array_qsort___auto__1___closed__39, &l_Array_qsort___auto__1___closed__39_once, _init_l_Array_qsort___auto__1___closed__39);
v___x_361_ = lean_obj_once(&l_Array_qsort___auto__1___closed__37, &l_Array_qsort___auto__1___closed__37_once, _init_l_Array_qsort___auto__1___closed__37);
v___x_362_ = lean_array_push(v___x_361_, v___x_360_);
return v___x_362_;
}
}
static lean_object* _init_l_Array_qsort___auto__1___closed__41(void){
_start:
{
lean_object* v___x_363_; lean_object* v___x_364_; lean_object* v___x_365_; lean_object* v___x_366_; 
v___x_363_ = lean_obj_once(&l_Array_qsort___auto__1___closed__40, &l_Array_qsort___auto__1___closed__40_once, _init_l_Array_qsort___auto__1___closed__40);
v___x_364_ = ((lean_object*)(l_Array_qsort___auto__1___closed__6));
v___x_365_ = lean_box(2);
v___x_366_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_366_, 0, v___x_365_);
lean_ctor_set(v___x_366_, 1, v___x_364_);
lean_ctor_set(v___x_366_, 2, v___x_363_);
return v___x_366_;
}
}
static lean_object* _init_l_Array_qsort___auto__1___closed__42(void){
_start:
{
lean_object* v___x_367_; lean_object* v___x_368_; lean_object* v___x_369_; 
v___x_367_ = lean_obj_once(&l_Array_qsort___auto__1___closed__41, &l_Array_qsort___auto__1___closed__41_once, _init_l_Array_qsort___auto__1___closed__41);
v___x_368_ = lean_obj_once(&l_Array_qsort___auto__1___closed__3, &l_Array_qsort___auto__1___closed__3_once, _init_l_Array_qsort___auto__1___closed__3);
v___x_369_ = lean_array_push(v___x_368_, v___x_367_);
return v___x_369_;
}
}
static lean_object* _init_l_Array_qsort___auto__1___closed__43(void){
_start:
{
lean_object* v___x_370_; lean_object* v___x_371_; lean_object* v___x_372_; lean_object* v___x_373_; 
v___x_370_ = lean_obj_once(&l_Array_qsort___auto__1___closed__42, &l_Array_qsort___auto__1___closed__42_once, _init_l_Array_qsort___auto__1___closed__42);
v___x_371_ = ((lean_object*)(l_Array_qsort___auto__1___closed__1));
v___x_372_ = lean_box(2);
v___x_373_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_373_, 0, v___x_372_);
lean_ctor_set(v___x_373_, 1, v___x_371_);
lean_ctor_set(v___x_373_, 2, v___x_370_);
return v___x_373_;
}
}
static lean_object* _init_l_Array_qsort___auto__1___closed__44(void){
_start:
{
lean_object* v___x_374_; lean_object* v___x_375_; lean_object* v___x_376_; 
v___x_374_ = lean_obj_once(&l_Array_qsort___auto__1___closed__43, &l_Array_qsort___auto__1___closed__43_once, _init_l_Array_qsort___auto__1___closed__43);
v___x_375_ = ((lean_object*)(l_Array_qpartition___auto__1___closed__5));
v___x_376_ = lean_array_push(v___x_375_, v___x_374_);
return v___x_376_;
}
}
static lean_object* _init_l_Array_qsort___auto__1___closed__45(void){
_start:
{
lean_object* v___x_377_; lean_object* v___x_378_; lean_object* v___x_379_; lean_object* v___x_380_; 
v___x_377_ = lean_obj_once(&l_Array_qsort___auto__1___closed__44, &l_Array_qsort___auto__1___closed__44_once, _init_l_Array_qsort___auto__1___closed__44);
v___x_378_ = ((lean_object*)(l_Array_qpartition___auto__1___closed__9));
v___x_379_ = lean_box(2);
v___x_380_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_380_, 0, v___x_379_);
lean_ctor_set(v___x_380_, 1, v___x_378_);
lean_ctor_set(v___x_380_, 2, v___x_377_);
return v___x_380_;
}
}
static lean_object* _init_l_Array_qsort___auto__1___closed__46(void){
_start:
{
lean_object* v___x_381_; lean_object* v___x_382_; lean_object* v___x_383_; 
v___x_381_ = lean_obj_once(&l_Array_qsort___auto__1___closed__45, &l_Array_qsort___auto__1___closed__45_once, _init_l_Array_qsort___auto__1___closed__45);
v___x_382_ = ((lean_object*)(l_Array_qpartition___auto__1___closed__5));
v___x_383_ = lean_array_push(v___x_382_, v___x_381_);
return v___x_383_;
}
}
static lean_object* _init_l_Array_qsort___auto__1___closed__47(void){
_start:
{
lean_object* v___x_384_; lean_object* v___x_385_; lean_object* v___x_386_; lean_object* v___x_387_; 
v___x_384_ = lean_obj_once(&l_Array_qsort___auto__1___closed__46, &l_Array_qsort___auto__1___closed__46_once, _init_l_Array_qsort___auto__1___closed__46);
v___x_385_ = ((lean_object*)(l_Array_qpartition___auto__1___closed__7));
v___x_386_ = lean_box(2);
v___x_387_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_387_, 0, v___x_386_);
lean_ctor_set(v___x_387_, 1, v___x_385_);
lean_ctor_set(v___x_387_, 2, v___x_384_);
return v___x_387_;
}
}
static lean_object* _init_l_Array_qsort___auto__1___closed__48(void){
_start:
{
lean_object* v___x_388_; lean_object* v___x_389_; lean_object* v___x_390_; 
v___x_388_ = lean_obj_once(&l_Array_qsort___auto__1___closed__47, &l_Array_qsort___auto__1___closed__47_once, _init_l_Array_qsort___auto__1___closed__47);
v___x_389_ = ((lean_object*)(l_Array_qpartition___auto__1___closed__5));
v___x_390_ = lean_array_push(v___x_389_, v___x_388_);
return v___x_390_;
}
}
static lean_object* _init_l_Array_qsort___auto__1___closed__49(void){
_start:
{
lean_object* v___x_391_; lean_object* v___x_392_; lean_object* v___x_393_; lean_object* v___x_394_; 
v___x_391_ = lean_obj_once(&l_Array_qsort___auto__1___closed__48, &l_Array_qsort___auto__1___closed__48_once, _init_l_Array_qsort___auto__1___closed__48);
v___x_392_ = ((lean_object*)(l_Array_qpartition___auto__1___closed__4));
v___x_393_ = lean_box(2);
v___x_394_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_394_, 0, v___x_393_);
lean_ctor_set(v___x_394_, 1, v___x_392_);
lean_ctor_set(v___x_394_, 2, v___x_391_);
return v___x_394_;
}
}
static lean_object* _init_l_Array_qsort___auto__1(void){
_start:
{
lean_object* v___x_395_; 
v___x_395_ = lean_obj_once(&l_Array_qsort___auto__1___closed__49, &l_Array_qsort___auto__1___closed__49_once, _init_l_Array_qsort___auto__1___closed__49);
return v___x_395_;
}
}
static lean_object* _init_l___private_Init_Data_Array_QSort_Basic_0__Array_qsort___auto__2(void){
_start:
{
lean_object* v___x_396_; 
v___x_396_ = lean_obj_once(&l_Array_qpartition___auto__1___closed__26, &l_Array_qpartition___auto__1___closed__26_once, _init_l_Array_qpartition___auto__1___closed__26);
return v___x_396_;
}
}
static lean_object* _init_l___private_Init_Data_Array_QSort_Basic_0__Array_qsort___auto__4(void){
_start:
{
lean_object* v___x_397_; 
v___x_397_ = lean_obj_once(&l_Array_qpartition___auto__1___closed__26, &l_Array_qpartition___auto__1___closed__26_once, _init_l_Array_qpartition___auto__1___closed__26);
return v___x_397_;
}
}
static lean_object* _init_l___private_Init_Data_Array_QSort_Basic_0__Array_qsort___auto__6(void){
_start:
{
lean_object* v___x_398_; 
v___x_398_ = lean_obj_once(&l_Array_qpartition___auto__1___closed__26, &l_Array_qpartition___auto__1___closed__26_once, _init_l_Array_qpartition___auto__1___closed__26);
return v___x_398_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___redArg(lean_object* v_lt_399_, lean_object* v_as_400_, lean_object* v_lo_401_, lean_object* v_hi_402_){
_start:
{
uint8_t v___x_403_; 
v___x_403_ = lean_nat_dec_lt(v_lo_401_, v_hi_402_);
if (v___x_403_ == 0)
{
lean_dec(v_lo_401_);
lean_dec_ref(v_lt_399_);
return v_as_400_;
}
else
{
lean_object* v___y_405_; lean_object* v___x_415_; lean_object* v___x_416_; lean_object* v_mid_417_; lean_object* v___y_419_; lean_object* v___y_426_; lean_object* v___x_432_; lean_object* v___x_433_; lean_object* v___x_434_; uint8_t v___x_435_; 
v___x_415_ = lean_nat_add(v_lo_401_, v_hi_402_);
v___x_416_ = lean_unsigned_to_nat(1u);
v_mid_417_ = lean_nat_shiftr(v___x_415_, v___x_416_);
lean_dec(v___x_415_);
v___x_432_ = lean_array_fget_borrowed(v_as_400_, v_mid_417_);
v___x_433_ = lean_array_fget_borrowed(v_as_400_, v_lo_401_);
lean_inc_ref(v_lt_399_);
lean_inc(v___x_433_);
lean_inc(v___x_432_);
v___x_434_ = lean_apply_2(v_lt_399_, v___x_432_, v___x_433_);
v___x_435_ = lean_unbox(v___x_434_);
if (v___x_435_ == 0)
{
v___y_426_ = v_as_400_;
goto v___jp_425_;
}
else
{
lean_object* v___x_436_; 
v___x_436_ = lean_array_fswap(v_as_400_, v_lo_401_, v_mid_417_);
v___y_426_ = v___x_436_;
goto v___jp_425_;
}
v___jp_404_:
{
lean_object* v_pivot_406_; lean_object* v___x_407_; lean_object* v_fst_408_; lean_object* v_snd_409_; uint8_t v___x_410_; 
v_pivot_406_ = lean_array_fget(v___y_405_, v_hi_402_);
lean_inc_n(v_lo_401_, 2);
lean_inc_ref(v_lt_399_);
v___x_407_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___redArg(v_lt_399_, v_hi_402_, v_pivot_406_, v___y_405_, v_lo_401_, v_lo_401_);
v_fst_408_ = lean_ctor_get(v___x_407_, 0);
lean_inc(v_fst_408_);
v_snd_409_ = lean_ctor_get(v___x_407_, 1);
lean_inc(v_snd_409_);
lean_dec_ref(v___x_407_);
v___x_410_ = lean_nat_dec_le(v_hi_402_, v_fst_408_);
if (v___x_410_ == 0)
{
lean_object* v___x_411_; lean_object* v___x_412_; lean_object* v___x_413_; 
lean_inc_ref(v_lt_399_);
v___x_411_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___redArg(v_lt_399_, v_snd_409_, v_lo_401_, v_fst_408_);
v___x_412_ = lean_unsigned_to_nat(1u);
v___x_413_ = lean_nat_add(v_fst_408_, v___x_412_);
lean_dec(v_fst_408_);
v_as_400_ = v___x_411_;
v_lo_401_ = v___x_413_;
goto _start;
}
else
{
lean_dec(v_fst_408_);
lean_dec(v_lo_401_);
lean_dec_ref(v_lt_399_);
return v_snd_409_;
}
}
v___jp_418_:
{
lean_object* v___x_420_; lean_object* v___x_421_; lean_object* v___x_422_; uint8_t v___x_423_; 
v___x_420_ = lean_array_fget_borrowed(v___y_419_, v_mid_417_);
v___x_421_ = lean_array_fget_borrowed(v___y_419_, v_hi_402_);
lean_inc_ref(v_lt_399_);
lean_inc(v___x_421_);
lean_inc(v___x_420_);
v___x_422_ = lean_apply_2(v_lt_399_, v___x_420_, v___x_421_);
v___x_423_ = lean_unbox(v___x_422_);
if (v___x_423_ == 0)
{
lean_dec(v_mid_417_);
v___y_405_ = v___y_419_;
goto v___jp_404_;
}
else
{
lean_object* v___x_424_; 
v___x_424_ = lean_array_fswap(v___y_419_, v_mid_417_, v_hi_402_);
lean_dec(v_mid_417_);
v___y_405_ = v___x_424_;
goto v___jp_404_;
}
}
v___jp_425_:
{
lean_object* v___x_427_; lean_object* v___x_428_; lean_object* v___x_429_; uint8_t v___x_430_; 
v___x_427_ = lean_array_fget_borrowed(v___y_426_, v_hi_402_);
v___x_428_ = lean_array_fget_borrowed(v___y_426_, v_lo_401_);
lean_inc_ref(v_lt_399_);
lean_inc(v___x_428_);
lean_inc(v___x_427_);
v___x_429_ = lean_apply_2(v_lt_399_, v___x_427_, v___x_428_);
v___x_430_ = lean_unbox(v___x_429_);
if (v___x_430_ == 0)
{
v___y_419_ = v___y_426_;
goto v___jp_418_;
}
else
{
lean_object* v___x_431_; 
v___x_431_ = lean_array_fswap(v___y_426_, v_lo_401_, v_hi_402_);
v___y_419_ = v___x_431_;
goto v___jp_418_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___redArg___boxed(lean_object* v_lt_437_, lean_object* v_as_438_, lean_object* v_lo_439_, lean_object* v_hi_440_){
_start:
{
lean_object* v_res_441_; 
v_res_441_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___redArg(v_lt_437_, v_as_438_, v_lo_439_, v_hi_440_);
lean_dec(v_hi_440_);
return v_res_441_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort(lean_object* v_00_u03b1_442_, lean_object* v_lt_443_, lean_object* v_n_444_, lean_object* v_as_445_, lean_object* v_lo_446_, lean_object* v_hi_447_, lean_object* v_w_448_, lean_object* v_hlo_449_, lean_object* v_hhi_450_){
_start:
{
lean_object* v___x_451_; 
v___x_451_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___redArg(v_lt_443_, v_as_445_, v_lo_446_, v_hi_447_);
return v___x_451_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___boxed(lean_object* v_00_u03b1_452_, lean_object* v_lt_453_, lean_object* v_n_454_, lean_object* v_as_455_, lean_object* v_lo_456_, lean_object* v_hi_457_, lean_object* v_w_458_, lean_object* v_hlo_459_, lean_object* v_hhi_460_){
_start:
{
lean_object* v_res_461_; 
v_res_461_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort(v_00_u03b1_452_, v_lt_453_, v_n_454_, v_as_455_, v_lo_456_, v_hi_457_, v_w_458_, v_hlo_459_, v_hhi_460_);
lean_dec(v_hi_457_);
lean_dec(v_n_454_);
return v_res_461_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_match__8_splitter___redArg(lean_object* v_x_462_, lean_object* v_h__1_463_){
_start:
{
lean_object* v_fst_464_; lean_object* v_snd_465_; lean_object* v___x_466_; 
v_fst_464_ = lean_ctor_get(v_x_462_, 0);
lean_inc(v_fst_464_);
v_snd_465_ = lean_ctor_get(v_x_462_, 1);
lean_inc(v_snd_465_);
lean_dec_ref(v_x_462_);
v___x_466_ = lean_apply_3(v_h__1_463_, v_fst_464_, lean_box(0), v_snd_465_);
return v___x_466_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_match__8_splitter(lean_object* v_00_u03b1_467_, lean_object* v_n_468_, lean_object* v_lo_469_, lean_object* v_hi_470_, lean_object* v_motive_471_, lean_object* v_x_472_, lean_object* v_h__1_473_){
_start:
{
lean_object* v_fst_474_; lean_object* v_snd_475_; lean_object* v___x_476_; 
v_fst_474_ = lean_ctor_get(v_x_472_, 0);
lean_inc(v_fst_474_);
v_snd_475_ = lean_ctor_get(v_x_472_, 1);
lean_inc(v_snd_475_);
lean_dec_ref(v_x_472_);
v___x_476_ = lean_apply_3(v_h__1_473_, v_fst_474_, lean_box(0), v_snd_475_);
return v___x_476_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_match__8_splitter___boxed(lean_object* v_00_u03b1_477_, lean_object* v_n_478_, lean_object* v_lo_479_, lean_object* v_hi_480_, lean_object* v_motive_481_, lean_object* v_x_482_, lean_object* v_h__1_483_){
_start:
{
lean_object* v_res_484_; 
v_res_484_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_match__8_splitter(v_00_u03b1_477_, v_n_478_, v_lo_479_, v_hi_480_, v_motive_481_, v_x_482_, v_h__1_483_);
lean_dec(v_hi_480_);
lean_dec(v_lo_479_);
lean_dec(v_n_478_);
return v_res_484_;
}
}
LEAN_EXPORT lean_object* l_Array_qsort___redArg(lean_object* v_as_485_, lean_object* v_lt_486_, lean_object* v_lo_487_, lean_object* v_hi_488_){
_start:
{
lean_object* v___x_489_; lean_object* v___x_490_; uint8_t v___x_491_; 
v___x_489_ = lean_array_get_size(v_as_485_);
v___x_490_ = lean_unsigned_to_nat(0u);
v___x_491_ = lean_nat_dec_eq(v___x_489_, v___x_490_);
if (v___x_491_ == 0)
{
lean_object* v___y_493_; lean_object* v___y_494_; lean_object* v___x_498_; lean_object* v___x_499_; lean_object* v___y_501_; uint8_t v___x_503_; 
v___x_498_ = lean_unsigned_to_nat(1u);
v___x_499_ = lean_nat_sub(v___x_489_, v___x_498_);
v___x_503_ = lean_nat_dec_le(v_lo_487_, v___x_499_);
if (v___x_503_ == 0)
{
lean_dec(v_lo_487_);
lean_inc(v___x_499_);
v___y_501_ = v___x_499_;
goto v___jp_500_;
}
else
{
v___y_501_ = v_lo_487_;
goto v___jp_500_;
}
v___jp_492_:
{
uint8_t v___x_495_; 
v___x_495_ = lean_nat_dec_le(v___y_493_, v___y_494_);
if (v___x_495_ == 0)
{
lean_object* v___x_496_; 
lean_dec(v___y_494_);
lean_inc(v___y_493_);
v___x_496_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___redArg(v_lt_486_, v_as_485_, v___y_493_, v___y_493_);
lean_dec(v___y_493_);
return v___x_496_;
}
else
{
lean_object* v___x_497_; 
v___x_497_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___redArg(v_lt_486_, v_as_485_, v___y_493_, v___y_494_);
lean_dec(v___y_494_);
return v___x_497_;
}
}
v___jp_500_:
{
uint8_t v___x_502_; 
v___x_502_ = lean_nat_dec_le(v_hi_488_, v___x_499_);
if (v___x_502_ == 0)
{
lean_dec(v_hi_488_);
v___y_493_ = v___y_501_;
v___y_494_ = v___x_499_;
goto v___jp_492_;
}
else
{
lean_dec(v___x_499_);
v___y_493_ = v___y_501_;
v___y_494_ = v_hi_488_;
goto v___jp_492_;
}
}
}
else
{
lean_dec(v_hi_488_);
lean_dec(v_lo_487_);
lean_dec_ref(v_lt_486_);
return v_as_485_;
}
}
}
LEAN_EXPORT lean_object* l_Array_qsort(lean_object* v_00_u03b1_504_, lean_object* v_as_505_, lean_object* v_lt_506_, lean_object* v_lo_507_, lean_object* v_hi_508_){
_start:
{
lean_object* v___x_509_; lean_object* v___x_510_; uint8_t v___x_511_; 
v___x_509_ = lean_array_get_size(v_as_505_);
v___x_510_ = lean_unsigned_to_nat(0u);
v___x_511_ = lean_nat_dec_eq(v___x_509_, v___x_510_);
if (v___x_511_ == 0)
{
lean_object* v___y_513_; lean_object* v___y_514_; lean_object* v___x_518_; lean_object* v___x_519_; lean_object* v___y_521_; uint8_t v___x_523_; 
v___x_518_ = lean_unsigned_to_nat(1u);
v___x_519_ = lean_nat_sub(v___x_509_, v___x_518_);
v___x_523_ = lean_nat_dec_le(v_lo_507_, v___x_519_);
if (v___x_523_ == 0)
{
lean_dec(v_lo_507_);
lean_inc(v___x_519_);
v___y_521_ = v___x_519_;
goto v___jp_520_;
}
else
{
v___y_521_ = v_lo_507_;
goto v___jp_520_;
}
v___jp_512_:
{
uint8_t v___x_515_; 
v___x_515_ = lean_nat_dec_le(v___y_513_, v___y_514_);
if (v___x_515_ == 0)
{
lean_object* v___x_516_; 
lean_dec(v___y_514_);
lean_inc(v___y_513_);
v___x_516_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___redArg(v_lt_506_, v_as_505_, v___y_513_, v___y_513_);
lean_dec(v___y_513_);
return v___x_516_;
}
else
{
lean_object* v___x_517_; 
v___x_517_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___redArg(v_lt_506_, v_as_505_, v___y_513_, v___y_514_);
lean_dec(v___y_514_);
return v___x_517_;
}
}
v___jp_520_:
{
uint8_t v___x_522_; 
v___x_522_ = lean_nat_dec_le(v_hi_508_, v___x_519_);
if (v___x_522_ == 0)
{
lean_dec(v_hi_508_);
v___y_513_ = v___y_521_;
v___y_514_ = v___x_519_;
goto v___jp_512_;
}
else
{
lean_dec(v___x_519_);
v___y_513_ = v___y_521_;
v___y_514_ = v_hi_508_;
goto v___jp_512_;
}
}
}
else
{
lean_dec(v_hi_508_);
lean_dec(v_lo_507_);
lean_dec_ref(v_lt_506_);
return v_as_505_;
}
}
}
LEAN_EXPORT uint8_t l_Array_qsortOrd___redArg___lam__0(lean_object* v_ord_524_, uint8_t v___x_525_, lean_object* v_x_526_, lean_object* v_y_527_){
_start:
{
lean_object* v___x_528_; uint8_t v___x_529_; 
v___x_528_ = lean_apply_2(v_ord_524_, v_x_526_, v_y_527_);
v___x_529_ = lean_unbox(v___x_528_);
if (v___x_529_ == 0)
{
uint8_t v___x_530_; 
v___x_530_ = 1;
return v___x_530_;
}
else
{
return v___x_525_;
}
}
}
LEAN_EXPORT lean_object* l_Array_qsortOrd___redArg___lam__0___boxed(lean_object* v_ord_531_, lean_object* v___x_532_, lean_object* v_x_533_, lean_object* v_y_534_){
_start:
{
uint8_t v___x_66__boxed_535_; uint8_t v_res_536_; lean_object* v_r_537_; 
v___x_66__boxed_535_ = lean_unbox(v___x_532_);
v_res_536_ = l_Array_qsortOrd___redArg___lam__0(v_ord_531_, v___x_66__boxed_535_, v_x_533_, v_y_534_);
v_r_537_ = lean_box(v_res_536_);
return v_r_537_;
}
}
LEAN_EXPORT lean_object* l_Array_qsortOrd___redArg(lean_object* v_ord_538_, lean_object* v_xs_539_){
_start:
{
lean_object* v___x_540_; lean_object* v___x_541_; uint8_t v___x_542_; 
v___x_540_ = lean_array_get_size(v_xs_539_);
v___x_541_ = lean_unsigned_to_nat(0u);
v___x_542_ = lean_nat_dec_eq(v___x_540_, v___x_541_);
if (v___x_542_ == 0)
{
lean_object* v___x_543_; lean_object* v___f_544_; lean_object* v___x_545_; lean_object* v___x_546_; lean_object* v___y_548_; uint8_t v___x_552_; 
v___x_543_ = lean_box(v___x_542_);
v___f_544_ = lean_alloc_closure((void*)(l_Array_qsortOrd___redArg___lam__0___boxed), 4, 2);
lean_closure_set(v___f_544_, 0, v_ord_538_);
lean_closure_set(v___f_544_, 1, v___x_543_);
v___x_545_ = lean_unsigned_to_nat(1u);
v___x_546_ = lean_nat_sub(v___x_540_, v___x_545_);
v___x_552_ = lean_nat_dec_le(v___x_541_, v___x_546_);
if (v___x_552_ == 0)
{
lean_inc(v___x_546_);
v___y_548_ = v___x_546_;
goto v___jp_547_;
}
else
{
v___y_548_ = v___x_541_;
goto v___jp_547_;
}
v___jp_547_:
{
uint8_t v___x_549_; 
v___x_549_ = lean_nat_dec_le(v___y_548_, v___x_546_);
if (v___x_549_ == 0)
{
lean_object* v___x_550_; 
lean_dec(v___x_546_);
lean_inc(v___y_548_);
v___x_550_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___redArg(v___f_544_, v_xs_539_, v___y_548_, v___y_548_);
lean_dec(v___y_548_);
return v___x_550_;
}
else
{
lean_object* v___x_551_; 
v___x_551_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___redArg(v___f_544_, v_xs_539_, v___y_548_, v___x_546_);
lean_dec(v___x_546_);
return v___x_551_;
}
}
}
else
{
lean_dec_ref(v_ord_538_);
return v_xs_539_;
}
}
}
LEAN_EXPORT lean_object* l_Array_qsortOrd(lean_object* v_00_u03b1_553_, lean_object* v_ord_554_, lean_object* v_xs_555_){
_start:
{
lean_object* v___x_556_; 
v___x_556_ = l_Array_qsortOrd___redArg(v_ord_554_, v_xs_555_);
return v___x_556_;
}
}
lean_object* runtime_initialize_Init_Data_Vector_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Ord_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_Omega(uint8_t builtin);
lean_object* runtime_initialize_Init_WFTactics(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Init_Data_Array_QSort_Basic(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Data_Vector_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Ord_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_WFTactics(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Init_Data_Array_QSort_Basic(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
l_Array_qpartition___auto__1 = _init_l_Array_qpartition___auto__1();
lean_mark_persistent(l_Array_qpartition___auto__1);
l_Array_qpartition___auto__3 = _init_l_Array_qpartition___auto__3();
lean_mark_persistent(l_Array_qpartition___auto__3);
l_Array_qpartition___auto__5 = _init_l_Array_qpartition___auto__5();
lean_mark_persistent(l_Array_qpartition___auto__5);
l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition___auto__2 = _init_l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition___auto__2();
lean_mark_persistent(l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition___auto__2);
l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition___auto__4 = _init_l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition___auto__4();
lean_mark_persistent(l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition___auto__4);
l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition___auto__6 = _init_l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition___auto__6();
lean_mark_persistent(l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition___auto__6);
l_Array_qsort___auto__1 = _init_l_Array_qsort___auto__1();
lean_mark_persistent(l_Array_qsort___auto__1);
l___private_Init_Data_Array_QSort_Basic_0__Array_qsort___auto__2 = _init_l___private_Init_Data_Array_QSort_Basic_0__Array_qsort___auto__2();
lean_mark_persistent(l___private_Init_Data_Array_QSort_Basic_0__Array_qsort___auto__2);
l___private_Init_Data_Array_QSort_Basic_0__Array_qsort___auto__4 = _init_l___private_Init_Data_Array_QSort_Basic_0__Array_qsort___auto__4();
lean_mark_persistent(l___private_Init_Data_Array_QSort_Basic_0__Array_qsort___auto__4);
l___private_Init_Data_Array_QSort_Basic_0__Array_qsort___auto__6 = _init_l___private_Init_Data_Array_QSort_Basic_0__Array_qsort___auto__6();
lean_mark_persistent(l___private_Init_Data_Array_QSort_Basic_0__Array_qsort___auto__6);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Data_Vector_Basic(uint8_t builtin);
lean_object* initialize_Init_Data_Ord_Basic(uint8_t builtin);
lean_object* initialize_Init_Omega(uint8_t builtin);
lean_object* initialize_Init_WFTactics(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Init_Data_Array_QSort_Basic(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Data_Vector_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Ord_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_WFTactics(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Array_QSort_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Init_Data_Array_QSort_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Init_Data_Array_QSort_Basic(builtin);
}
#ifdef __cplusplus
}
#endif
