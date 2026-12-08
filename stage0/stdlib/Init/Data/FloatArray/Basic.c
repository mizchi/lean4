// Lean compiler output
// Module: Init.Data.FloatArray.Basic
// Imports: public import Init.Data.Float.Float import Init.Ext public import Init.GetElem public import Init.Data.ToString.Extra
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
lean_object* l_Lean_mkAtom(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
size_t lean_usize_add(size_t, size_t);
uint8_t lean_usize_dec_lt(size_t, size_t);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
uint8_t lean_float_beq(double, double);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Float_toString___boxed(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_List_toString___redArg(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_float_array_mk(lean_object*);
LEAN_EXPORT lean_object* l_FloatArray_mk___boxed(lean_object*);
lean_object* lean_float_array_data(lean_object*);
LEAN_EXPORT lean_object* l_FloatArray_data___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00FloatArray_instBEq_beq_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00FloatArray_instBEq_beq_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_FloatArray_instBEq_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_FloatArray_instBEq_beq___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00FloatArray_instBEq_beq_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00FloatArray_instBEq_beq_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_FloatArray_instBEq___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_FloatArray_instBEq_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_FloatArray_instBEq___closed__0 = (const lean_object*)&l_FloatArray_instBEq___closed__0_value;
LEAN_EXPORT const lean_object* l_FloatArray_instBEq = (const lean_object*)&l_FloatArray_instBEq___closed__0_value;
lean_object* lean_mk_empty_float_array(lean_object*);
LEAN_EXPORT lean_object* l_FloatArray_emptyWithCapacity___boxed(lean_object*);
static lean_once_cell_t l_FloatArray_empty___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_FloatArray_empty___closed__0;
LEAN_EXPORT lean_object* l_FloatArray_empty;
LEAN_EXPORT lean_object* l_FloatArray_instInhabited;
LEAN_EXPORT lean_object* l_FloatArray_instEmptyCollection;
lean_object* lean_float_array_push(lean_object*, double);
LEAN_EXPORT lean_object* l_FloatArray_push___boxed(lean_object*, lean_object*);
lean_object* lean_float_array_size(lean_object*);
LEAN_EXPORT lean_object* l_FloatArray_size___boxed(lean_object*);
size_t lean_sarray_size(lean_object*);
LEAN_EXPORT lean_object* l_FloatArray_usize___boxed(lean_object*);
double lean_float_array_uget(lean_object*, size_t);
LEAN_EXPORT lean_object* l_FloatArray_uget___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_FloatArray_get___auto__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_FloatArray_get___auto__1___closed__0 = (const lean_object*)&l_FloatArray_get___auto__1___closed__0_value;
static const lean_string_object l_FloatArray_get___auto__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l_FloatArray_get___auto__1___closed__1 = (const lean_object*)&l_FloatArray_get___auto__1___closed__1_value;
static const lean_string_object l_FloatArray_get___auto__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Tactic"};
static const lean_object* l_FloatArray_get___auto__1___closed__2 = (const lean_object*)&l_FloatArray_get___auto__1___closed__2_value;
static const lean_string_object l_FloatArray_get___auto__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "tacticSeq"};
static const lean_object* l_FloatArray_get___auto__1___closed__3 = (const lean_object*)&l_FloatArray_get___auto__1___closed__3_value;
static const lean_ctor_object l_FloatArray_get___auto__1___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_FloatArray_get___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_FloatArray_get___auto__1___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_FloatArray_get___auto__1___closed__4_value_aux_0),((lean_object*)&l_FloatArray_get___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_FloatArray_get___auto__1___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_FloatArray_get___auto__1___closed__4_value_aux_1),((lean_object*)&l_FloatArray_get___auto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_FloatArray_get___auto__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_FloatArray_get___auto__1___closed__4_value_aux_2),((lean_object*)&l_FloatArray_get___auto__1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(212, 140, 85, 215, 241, 69, 7, 118)}};
static const lean_object* l_FloatArray_get___auto__1___closed__4 = (const lean_object*)&l_FloatArray_get___auto__1___closed__4_value;
static const lean_array_object l_FloatArray_get___auto__1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_FloatArray_get___auto__1___closed__5 = (const lean_object*)&l_FloatArray_get___auto__1___closed__5_value;
static const lean_string_object l_FloatArray_get___auto__1___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "tacticSeq1Indented"};
static const lean_object* l_FloatArray_get___auto__1___closed__6 = (const lean_object*)&l_FloatArray_get___auto__1___closed__6_value;
static const lean_ctor_object l_FloatArray_get___auto__1___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_FloatArray_get___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_FloatArray_get___auto__1___closed__7_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_FloatArray_get___auto__1___closed__7_value_aux_0),((lean_object*)&l_FloatArray_get___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_FloatArray_get___auto__1___closed__7_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_FloatArray_get___auto__1___closed__7_value_aux_1),((lean_object*)&l_FloatArray_get___auto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_FloatArray_get___auto__1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_FloatArray_get___auto__1___closed__7_value_aux_2),((lean_object*)&l_FloatArray_get___auto__1___closed__6_value),LEAN_SCALAR_PTR_LITERAL(223, 90, 160, 238, 133, 180, 23, 239)}};
static const lean_object* l_FloatArray_get___auto__1___closed__7 = (const lean_object*)&l_FloatArray_get___auto__1___closed__7_value;
static const lean_string_object l_FloatArray_get___auto__1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* l_FloatArray_get___auto__1___closed__8 = (const lean_object*)&l_FloatArray_get___auto__1___closed__8_value;
static const lean_ctor_object l_FloatArray_get___auto__1___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_FloatArray_get___auto__1___closed__8_value),LEAN_SCALAR_PTR_LITERAL(24, 58, 49, 223, 146, 207, 197, 136)}};
static const lean_object* l_FloatArray_get___auto__1___closed__9 = (const lean_object*)&l_FloatArray_get___auto__1___closed__9_value;
static const lean_string_object l_FloatArray_get___auto__1___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "tacticGet_elem_tactic"};
static const lean_object* l_FloatArray_get___auto__1___closed__10 = (const lean_object*)&l_FloatArray_get___auto__1___closed__10_value;
static const lean_ctor_object l_FloatArray_get___auto__1___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_FloatArray_get___auto__1___closed__10_value),LEAN_SCALAR_PTR_LITERAL(141, 31, 109, 153, 11, 229, 201, 51)}};
static const lean_object* l_FloatArray_get___auto__1___closed__11 = (const lean_object*)&l_FloatArray_get___auto__1___closed__11_value;
static const lean_string_object l_FloatArray_get___auto__1___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "get_elem_tactic"};
static const lean_object* l_FloatArray_get___auto__1___closed__12 = (const lean_object*)&l_FloatArray_get___auto__1___closed__12_value;
static lean_once_cell_t l_FloatArray_get___auto__1___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_FloatArray_get___auto__1___closed__13;
static lean_once_cell_t l_FloatArray_get___auto__1___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_FloatArray_get___auto__1___closed__14;
static lean_once_cell_t l_FloatArray_get___auto__1___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_FloatArray_get___auto__1___closed__15;
static lean_once_cell_t l_FloatArray_get___auto__1___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_FloatArray_get___auto__1___closed__16;
static lean_once_cell_t l_FloatArray_get___auto__1___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_FloatArray_get___auto__1___closed__17;
static lean_once_cell_t l_FloatArray_get___auto__1___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_FloatArray_get___auto__1___closed__18;
static lean_once_cell_t l_FloatArray_get___auto__1___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_FloatArray_get___auto__1___closed__19;
static lean_once_cell_t l_FloatArray_get___auto__1___closed__20_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_FloatArray_get___auto__1___closed__20;
static lean_once_cell_t l_FloatArray_get___auto__1___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_FloatArray_get___auto__1___closed__21;
LEAN_EXPORT lean_object* l_FloatArray_get___auto__1;
double lean_float_array_fget(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_FloatArray_get___boxed(lean_object*, lean_object*, lean_object*);
double lean_float_array_get(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_FloatArray_get_x21___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_FloatArray_get_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_FloatArray_get_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT double l_FloatArray_instGetElemNatFloatLtSize___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_FloatArray_instGetElemNatFloatLtSize___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_FloatArray_instGetElemNatFloatLtSize___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_FloatArray_instGetElemNatFloatLtSize___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_FloatArray_instGetElemNatFloatLtSize___closed__0 = (const lean_object*)&l_FloatArray_instGetElemNatFloatLtSize___closed__0_value;
LEAN_EXPORT const lean_object* l_FloatArray_instGetElemNatFloatLtSize = (const lean_object*)&l_FloatArray_instGetElemNatFloatLtSize___closed__0_value;
LEAN_EXPORT double l_FloatArray_instGetElemUSizeFloatLtNatToNatSize___lam__0(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_FloatArray_instGetElemUSizeFloatLtNatToNatSize___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_FloatArray_instGetElemUSizeFloatLtNatToNatSize___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_FloatArray_instGetElemUSizeFloatLtNatToNatSize___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_FloatArray_instGetElemUSizeFloatLtNatToNatSize___closed__0 = (const lean_object*)&l_FloatArray_instGetElemUSizeFloatLtNatToNatSize___closed__0_value;
LEAN_EXPORT const lean_object* l_FloatArray_instGetElemUSizeFloatLtNatToNatSize = (const lean_object*)&l_FloatArray_instGetElemUSizeFloatLtNatToNatSize___closed__0_value;
LEAN_EXPORT lean_object* l_FloatArray_uset___auto__1;
lean_object* lean_float_array_uset(lean_object*, size_t, double);
LEAN_EXPORT lean_object* l_FloatArray_uset___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_FloatArray_set___auto__1;
lean_object* lean_float_array_fset(lean_object*, lean_object*, double);
LEAN_EXPORT lean_object* l_FloatArray_set___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_float_array_set(lean_object*, lean_object*, double);
LEAN_EXPORT lean_object* l_FloatArray_set_x21___boxed(lean_object*, lean_object*, lean_object*);
lean_object* lean_sarray_mark_linear(lean_object*);
LEAN_EXPORT lean_object* l_FloatArray_markLinear___boxed(lean_object*);
lean_object* lean_sarray_propagate_mark(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_FloatArray_propagateMark___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_FloatArray_isEmpty(lean_object*);
LEAN_EXPORT lean_object* l_FloatArray_isEmpty___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_FloatArray_Basic_0__FloatArray_toList_loop(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_FloatArray_Basic_0__FloatArray_toList_loop___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_FloatArray_toList(lean_object*);
LEAN_EXPORT lean_object* l_FloatArray_toList___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_FloatArray_Basic_0__FloatArray_forInUnsafe_loop___flat___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_FloatArray_Basic_0__FloatArray_forInUnsafe_loop___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_FloatArray_Basic_0__FloatArray_forInUnsafe_loop___flat___redArg___lam__0(lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_FloatArray_Basic_0__FloatArray_forInUnsafe_loop___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_FloatArray_Basic_0__FloatArray_forInUnsafe_loop___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_FloatArray_Basic_0__FloatArray_forInUnsafe_loop___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_FloatArray_Basic_0__FloatArray_forInUnsafe_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_FloatArray_Basic_0__FloatArray_forInUnsafe_loop___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_FloatArray_forInUnsafe___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_FloatArray_forInUnsafe(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_FloatArray_Basic_0__FloatArray_forIn_loop___flat___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_FloatArray_Basic_0__FloatArray_forIn_loop___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_FloatArray_Basic_0__FloatArray_forIn_loop___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_FloatArray_Basic_0__FloatArray_forIn_loop___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_FloatArray_Basic_0__FloatArray_forIn_loop___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_FloatArray_Basic_0__FloatArray_forIn_loop___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_FloatArray_Basic_0__FloatArray_forIn_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_FloatArray_Basic_0__FloatArray_forIn_loop___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_FloatArray_instForInFloatOfMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_FloatArray_instForInFloatOfMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_FloatArray_instForInFloatOfMonad(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_FloatArray_Basic_0__FloatArray_foldlMUnsafe_fold___flat___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_FloatArray_Basic_0__FloatArray_foldlMUnsafe_fold___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_FloatArray_Basic_0__FloatArray_foldlMUnsafe_fold___flat___redArg___lam__0(size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_FloatArray_Basic_0__FloatArray_foldlMUnsafe_fold___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_FloatArray_Basic_0__FloatArray_foldlMUnsafe_fold___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_FloatArray_Basic_0__FloatArray_foldlMUnsafe_fold___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_FloatArray_Basic_0__FloatArray_foldlMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_FloatArray_Basic_0__FloatArray_foldlMUnsafe_fold___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_FloatArray_foldlMUnsafe___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_FloatArray_foldlMUnsafe___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_FloatArray_foldlMUnsafe(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_FloatArray_foldlMUnsafe___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_FloatArray_Basic_0__FloatArray_foldlM_loop___flat___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_FloatArray_Basic_0__FloatArray_foldlM_loop___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_FloatArray_Basic_0__FloatArray_foldlM_loop___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_FloatArray_Basic_0__FloatArray_foldlM_loop___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_FloatArray_Basic_0__FloatArray_foldlM_loop___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_FloatArray_Basic_0__FloatArray_foldlM_loop___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_FloatArray_Basic_0__FloatArray_foldlM_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_FloatArray_Basic_0__FloatArray_foldlM_loop___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_FloatArray_foldl___redArg___lam__0(lean_object*, lean_object*, double);
LEAN_EXPORT lean_object* l_FloatArray_foldl___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_FloatArray_foldl___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_FloatArray_foldl___redArg___closed__0 = (const lean_object*)&l_FloatArray_foldl___redArg___closed__0_value;
static const lean_closure_object l_FloatArray_foldl___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_FloatArray_foldl___redArg___closed__1 = (const lean_object*)&l_FloatArray_foldl___redArg___closed__1_value;
static const lean_ctor_object l_FloatArray_foldl___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_FloatArray_foldl___redArg___closed__0_value),((lean_object*)&l_FloatArray_foldl___redArg___closed__1_value)}};
static const lean_object* l_FloatArray_foldl___redArg___closed__2 = (const lean_object*)&l_FloatArray_foldl___redArg___closed__2_value;
static const lean_closure_object l_FloatArray_foldl___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_FloatArray_foldl___redArg___closed__3 = (const lean_object*)&l_FloatArray_foldl___redArg___closed__3_value;
static const lean_closure_object l_FloatArray_foldl___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_FloatArray_foldl___redArg___closed__4 = (const lean_object*)&l_FloatArray_foldl___redArg___closed__4_value;
static const lean_closure_object l_FloatArray_foldl___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_FloatArray_foldl___redArg___closed__5 = (const lean_object*)&l_FloatArray_foldl___redArg___closed__5_value;
static const lean_closure_object l_FloatArray_foldl___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_FloatArray_foldl___redArg___closed__6 = (const lean_object*)&l_FloatArray_foldl___redArg___closed__6_value;
static const lean_closure_object l_FloatArray_foldl___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_FloatArray_foldl___redArg___closed__7 = (const lean_object*)&l_FloatArray_foldl___redArg___closed__7_value;
LEAN_EXPORT lean_object* l_FloatArray_foldl___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_FloatArray_foldl___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_FloatArray_foldl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_FloatArray_foldl___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_FloatArray_Basic_0__List_toFloatArray_loop(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_FloatArray_Basic_0__List_toFloatArray_loop___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_toFloatArray(lean_object*);
LEAN_EXPORT lean_object* l_List_toFloatArray___boxed(lean_object*);
LEAN_EXPORT lean_object* l_instToStringFloatArray___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instToStringFloatArray___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_instToStringFloatArray___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Float_toString___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_instToStringFloatArray___closed__0 = (const lean_object*)&l_instToStringFloatArray___closed__0_value;
static const lean_closure_object l_instToStringFloatArray___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instToStringFloatArray___lam__0___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_instToStringFloatArray___closed__0_value)} };
static const lean_object* l_instToStringFloatArray___closed__1 = (const lean_object*)&l_instToStringFloatArray___closed__1_value;
LEAN_EXPORT const lean_object* l_instToStringFloatArray = (const lean_object*)&l_instToStringFloatArray___closed__1_value;
LEAN_EXPORT lean_object* l_FloatArray_mk___boxed(lean_object* v_data_2_){
_start:
{
lean_object* v_res_3_; 
v_res_3_ = lean_float_array_mk(v_data_2_);
return v_res_3_;
}
}
LEAN_EXPORT lean_object* l_FloatArray_data___boxed(lean_object* v_self_5_){
_start:
{
lean_object* v_res_6_; 
v_res_6_ = lean_float_array_data(v_self_5_);
return v_res_6_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00FloatArray_instBEq_beq_spec__0___redArg(lean_object* v_xs_7_, lean_object* v_ys_8_, lean_object* v_x_9_){
_start:
{
lean_object* v_zero_10_; uint8_t v_isZero_11_; 
v_zero_10_ = lean_unsigned_to_nat(0u);
v_isZero_11_ = lean_nat_dec_eq(v_x_9_, v_zero_10_);
if (v_isZero_11_ == 1)
{
lean_dec(v_x_9_);
return v_isZero_11_;
}
else
{
lean_object* v_one_12_; lean_object* v_n_13_; lean_object* v___x_14_; lean_object* v___x_15_; double v___x_16_; double v___x_17_; uint8_t v___x_18_; 
v_one_12_ = lean_unsigned_to_nat(1u);
v_n_13_ = lean_nat_sub(v_x_9_, v_one_12_);
lean_dec(v_x_9_);
v___x_14_ = lean_array_fget_borrowed(v_xs_7_, v_n_13_);
v___x_15_ = lean_array_fget_borrowed(v_ys_8_, v_n_13_);
v___x_16_ = lean_unbox_float(v___x_14_);
v___x_17_ = lean_unbox_float(v___x_15_);
v___x_18_ = lean_float_beq(v___x_16_, v___x_17_);
if (v___x_18_ == 0)
{
lean_dec(v_n_13_);
return v___x_18_;
}
else
{
v_x_9_ = v_n_13_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00FloatArray_instBEq_beq_spec__0___redArg___boxed(lean_object* v_xs_20_, lean_object* v_ys_21_, lean_object* v_x_22_){
_start:
{
uint8_t v_res_23_; lean_object* v_r_24_; 
v_res_23_ = l_Array_isEqvAux___at___00FloatArray_instBEq_beq_spec__0___redArg(v_xs_20_, v_ys_21_, v_x_22_);
lean_dec_ref(v_ys_21_);
lean_dec_ref(v_xs_20_);
v_r_24_ = lean_box(v_res_23_);
return v_r_24_;
}
}
LEAN_EXPORT uint8_t l_FloatArray_instBEq_beq(lean_object* v_x_25_, lean_object* v_x_26_){
_start:
{
lean_object* v_data_27_; lean_object* v_data_28_; lean_object* v___x_29_; lean_object* v___x_30_; uint8_t v___x_31_; 
v_data_27_ = lean_float_array_data(v_x_25_);
v_data_28_ = lean_float_array_data(v_x_26_);
v___x_29_ = lean_array_get_size(v_data_27_);
v___x_30_ = lean_array_get_size(v_data_28_);
v___x_31_ = lean_nat_dec_eq(v___x_29_, v___x_30_);
if (v___x_31_ == 0)
{
lean_dec_ref(v_data_28_);
lean_dec_ref(v_data_27_);
return v___x_31_;
}
else
{
uint8_t v___x_32_; 
v___x_32_ = l_Array_isEqvAux___at___00FloatArray_instBEq_beq_spec__0___redArg(v_data_27_, v_data_28_, v___x_29_);
lean_dec_ref(v_data_28_);
lean_dec_ref(v_data_27_);
return v___x_32_;
}
}
}
LEAN_EXPORT lean_object* l_FloatArray_instBEq_beq___boxed(lean_object* v_x_33_, lean_object* v_x_34_){
_start:
{
uint8_t v_res_35_; lean_object* v_r_36_; 
v_res_35_ = l_FloatArray_instBEq_beq(v_x_33_, v_x_34_);
v_r_36_ = lean_box(v_res_35_);
return v_r_36_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00FloatArray_instBEq_beq_spec__0(lean_object* v_xs_37_, lean_object* v_ys_38_, lean_object* v_hsz_39_, lean_object* v_x_40_, lean_object* v_x_41_){
_start:
{
uint8_t v___x_42_; 
v___x_42_ = l_Array_isEqvAux___at___00FloatArray_instBEq_beq_spec__0___redArg(v_xs_37_, v_ys_38_, v_x_40_);
return v___x_42_;
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00FloatArray_instBEq_beq_spec__0___boxed(lean_object* v_xs_43_, lean_object* v_ys_44_, lean_object* v_hsz_45_, lean_object* v_x_46_, lean_object* v_x_47_){
_start:
{
uint8_t v_res_48_; lean_object* v_r_49_; 
v_res_48_ = l_Array_isEqvAux___at___00FloatArray_instBEq_beq_spec__0(v_xs_43_, v_ys_44_, v_hsz_45_, v_x_46_, v_x_47_);
lean_dec_ref(v_ys_44_);
lean_dec_ref(v_xs_43_);
v_r_49_ = lean_box(v_res_48_);
return v_r_49_;
}
}
LEAN_EXPORT lean_object* l_FloatArray_emptyWithCapacity___boxed(lean_object* v_c_53_){
_start:
{
lean_object* v_res_54_; 
v_res_54_ = lean_mk_empty_float_array(v_c_53_);
lean_dec(v_c_53_);
return v_res_54_;
}
}
static lean_object* _init_l_FloatArray_empty___closed__0(void){
_start:
{
lean_object* v___x_55_; lean_object* v___x_56_; 
v___x_55_ = lean_unsigned_to_nat(0u);
v___x_56_ = lean_mk_empty_float_array(v___x_55_);
return v___x_56_;
}
}
static lean_object* _init_l_FloatArray_empty(void){
_start:
{
lean_object* v___x_57_; 
v___x_57_ = lean_obj_once(&l_FloatArray_empty___closed__0, &l_FloatArray_empty___closed__0_once, _init_l_FloatArray_empty___closed__0);
return v___x_57_;
}
}
static lean_object* _init_l_FloatArray_instInhabited(void){
_start:
{
lean_object* v___x_58_; 
v___x_58_ = l_FloatArray_empty;
return v___x_58_;
}
}
static lean_object* _init_l_FloatArray_instEmptyCollection(void){
_start:
{
lean_object* v___x_59_; 
v___x_59_ = l_FloatArray_empty;
return v___x_59_;
}
}
LEAN_EXPORT lean_object* l_FloatArray_push___boxed(lean_object* v_a_00___x40___internal___hyg_62_, lean_object* v_a_00___x40___internal___hyg_63_){
_start:
{
double v_a_00___x40___internal___hyg_2__boxed_64_; lean_object* v_res_65_; 
v_a_00___x40___internal___hyg_2__boxed_64_ = lean_unbox_float(v_a_00___x40___internal___hyg_63_);
lean_dec_ref(v_a_00___x40___internal___hyg_63_);
v_res_65_ = lean_float_array_push(v_a_00___x40___internal___hyg_62_, v_a_00___x40___internal___hyg_2__boxed_64_);
return v_res_65_;
}
}
LEAN_EXPORT lean_object* l_FloatArray_size___boxed(lean_object* v_a_00___x40___internal___hyg_67_){
_start:
{
lean_object* v_res_68_; 
v_res_68_ = lean_float_array_size(v_a_00___x40___internal___hyg_67_);
lean_dec_ref(v_a_00___x40___internal___hyg_67_);
return v_res_68_;
}
}
LEAN_EXPORT lean_object* l_FloatArray_usize___boxed(lean_object* v_a_70_){
_start:
{
size_t v_res_71_; lean_object* v_r_72_; 
v_res_71_ = lean_sarray_size(v_a_70_);
lean_dec_ref(v_a_70_);
v_r_72_ = lean_box_usize(v_res_71_);
return v_r_72_;
}
}
LEAN_EXPORT lean_object* l_FloatArray_uget___boxed(lean_object* v_a_76_, lean_object* v_i_77_, lean_object* v_a_00___x40___internal___hyg_78_){
_start:
{
size_t v_i_boxed_79_; double v_res_80_; lean_object* v_r_81_; 
v_i_boxed_79_ = lean_unbox_usize(v_i_77_);
lean_dec(v_i_77_);
v_res_80_ = lean_float_array_uget(v_a_76_, v_i_boxed_79_);
lean_dec_ref(v_a_76_);
v_r_81_ = lean_box_float(v_res_80_);
return v_r_81_;
}
}
static lean_object* _init_l_FloatArray_get___auto__1___closed__13(void){
_start:
{
lean_object* v___x_106_; lean_object* v___x_107_; 
v___x_106_ = ((lean_object*)(l_FloatArray_get___auto__1___closed__12));
v___x_107_ = l_Lean_mkAtom(v___x_106_);
return v___x_107_;
}
}
static lean_object* _init_l_FloatArray_get___auto__1___closed__14(void){
_start:
{
lean_object* v___x_108_; lean_object* v___x_109_; lean_object* v___x_110_; 
v___x_108_ = lean_obj_once(&l_FloatArray_get___auto__1___closed__13, &l_FloatArray_get___auto__1___closed__13_once, _init_l_FloatArray_get___auto__1___closed__13);
v___x_109_ = ((lean_object*)(l_FloatArray_get___auto__1___closed__5));
v___x_110_ = lean_array_push(v___x_109_, v___x_108_);
return v___x_110_;
}
}
static lean_object* _init_l_FloatArray_get___auto__1___closed__15(void){
_start:
{
lean_object* v___x_111_; lean_object* v___x_112_; lean_object* v___x_113_; lean_object* v___x_114_; 
v___x_111_ = lean_obj_once(&l_FloatArray_get___auto__1___closed__14, &l_FloatArray_get___auto__1___closed__14_once, _init_l_FloatArray_get___auto__1___closed__14);
v___x_112_ = ((lean_object*)(l_FloatArray_get___auto__1___closed__11));
v___x_113_ = lean_box(2);
v___x_114_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_114_, 0, v___x_113_);
lean_ctor_set(v___x_114_, 1, v___x_112_);
lean_ctor_set(v___x_114_, 2, v___x_111_);
return v___x_114_;
}
}
static lean_object* _init_l_FloatArray_get___auto__1___closed__16(void){
_start:
{
lean_object* v___x_115_; lean_object* v___x_116_; lean_object* v___x_117_; 
v___x_115_ = lean_obj_once(&l_FloatArray_get___auto__1___closed__15, &l_FloatArray_get___auto__1___closed__15_once, _init_l_FloatArray_get___auto__1___closed__15);
v___x_116_ = ((lean_object*)(l_FloatArray_get___auto__1___closed__5));
v___x_117_ = lean_array_push(v___x_116_, v___x_115_);
return v___x_117_;
}
}
static lean_object* _init_l_FloatArray_get___auto__1___closed__17(void){
_start:
{
lean_object* v___x_118_; lean_object* v___x_119_; lean_object* v___x_120_; lean_object* v___x_121_; 
v___x_118_ = lean_obj_once(&l_FloatArray_get___auto__1___closed__16, &l_FloatArray_get___auto__1___closed__16_once, _init_l_FloatArray_get___auto__1___closed__16);
v___x_119_ = ((lean_object*)(l_FloatArray_get___auto__1___closed__9));
v___x_120_ = lean_box(2);
v___x_121_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_121_, 0, v___x_120_);
lean_ctor_set(v___x_121_, 1, v___x_119_);
lean_ctor_set(v___x_121_, 2, v___x_118_);
return v___x_121_;
}
}
static lean_object* _init_l_FloatArray_get___auto__1___closed__18(void){
_start:
{
lean_object* v___x_122_; lean_object* v___x_123_; lean_object* v___x_124_; 
v___x_122_ = lean_obj_once(&l_FloatArray_get___auto__1___closed__17, &l_FloatArray_get___auto__1___closed__17_once, _init_l_FloatArray_get___auto__1___closed__17);
v___x_123_ = ((lean_object*)(l_FloatArray_get___auto__1___closed__5));
v___x_124_ = lean_array_push(v___x_123_, v___x_122_);
return v___x_124_;
}
}
static lean_object* _init_l_FloatArray_get___auto__1___closed__19(void){
_start:
{
lean_object* v___x_125_; lean_object* v___x_126_; lean_object* v___x_127_; lean_object* v___x_128_; 
v___x_125_ = lean_obj_once(&l_FloatArray_get___auto__1___closed__18, &l_FloatArray_get___auto__1___closed__18_once, _init_l_FloatArray_get___auto__1___closed__18);
v___x_126_ = ((lean_object*)(l_FloatArray_get___auto__1___closed__7));
v___x_127_ = lean_box(2);
v___x_128_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_128_, 0, v___x_127_);
lean_ctor_set(v___x_128_, 1, v___x_126_);
lean_ctor_set(v___x_128_, 2, v___x_125_);
return v___x_128_;
}
}
static lean_object* _init_l_FloatArray_get___auto__1___closed__20(void){
_start:
{
lean_object* v___x_129_; lean_object* v___x_130_; lean_object* v___x_131_; 
v___x_129_ = lean_obj_once(&l_FloatArray_get___auto__1___closed__19, &l_FloatArray_get___auto__1___closed__19_once, _init_l_FloatArray_get___auto__1___closed__19);
v___x_130_ = ((lean_object*)(l_FloatArray_get___auto__1___closed__5));
v___x_131_ = lean_array_push(v___x_130_, v___x_129_);
return v___x_131_;
}
}
static lean_object* _init_l_FloatArray_get___auto__1___closed__21(void){
_start:
{
lean_object* v___x_132_; lean_object* v___x_133_; lean_object* v___x_134_; lean_object* v___x_135_; 
v___x_132_ = lean_obj_once(&l_FloatArray_get___auto__1___closed__20, &l_FloatArray_get___auto__1___closed__20_once, _init_l_FloatArray_get___auto__1___closed__20);
v___x_133_ = ((lean_object*)(l_FloatArray_get___auto__1___closed__4));
v___x_134_ = lean_box(2);
v___x_135_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_135_, 0, v___x_134_);
lean_ctor_set(v___x_135_, 1, v___x_133_);
lean_ctor_set(v___x_135_, 2, v___x_132_);
return v___x_135_;
}
}
static lean_object* _init_l_FloatArray_get___auto__1(void){
_start:
{
lean_object* v___x_136_; 
v___x_136_ = lean_obj_once(&l_FloatArray_get___auto__1___closed__21, &l_FloatArray_get___auto__1___closed__21_once, _init_l_FloatArray_get___auto__1___closed__21);
return v___x_136_;
}
}
LEAN_EXPORT lean_object* l_FloatArray_get___boxed(lean_object* v_ds_140_, lean_object* v_i_141_, lean_object* v_h_142_){
_start:
{
double v_res_143_; lean_object* v_r_144_; 
v_res_143_ = lean_float_array_fget(v_ds_140_, v_i_141_);
lean_dec(v_i_141_);
lean_dec_ref(v_ds_140_);
v_r_144_ = lean_box_float(v_res_143_);
return v_r_144_;
}
}
LEAN_EXPORT lean_object* l_FloatArray_get_x21___boxed(lean_object* v_a_00___x40___internal___hyg_147_, lean_object* v_a_00___x40___internal___hyg_148_){
_start:
{
double v_res_149_; lean_object* v_r_150_; 
v_res_149_ = lean_float_array_get(v_a_00___x40___internal___hyg_147_, v_a_00___x40___internal___hyg_148_);
lean_dec(v_a_00___x40___internal___hyg_148_);
lean_dec_ref(v_a_00___x40___internal___hyg_147_);
v_r_150_ = lean_box_float(v_res_149_);
return v_r_150_;
}
}
LEAN_EXPORT lean_object* l_FloatArray_get_x3f(lean_object* v_ds_151_, lean_object* v_i_152_){
_start:
{
lean_object* v___x_153_; uint8_t v___x_154_; 
v___x_153_ = lean_float_array_size(v_ds_151_);
v___x_154_ = lean_nat_dec_lt(v_i_152_, v___x_153_);
if (v___x_154_ == 0)
{
lean_object* v___x_155_; 
v___x_155_ = lean_box(0);
return v___x_155_;
}
else
{
double v___x_156_; lean_object* v___x_157_; lean_object* v___x_158_; 
v___x_156_ = lean_float_array_fget(v_ds_151_, v_i_152_);
v___x_157_ = lean_box_float(v___x_156_);
v___x_158_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_158_, 0, v___x_157_);
return v___x_158_;
}
}
}
LEAN_EXPORT lean_object* l_FloatArray_get_x3f___boxed(lean_object* v_ds_159_, lean_object* v_i_160_){
_start:
{
lean_object* v_res_161_; 
v_res_161_ = l_FloatArray_get_x3f(v_ds_159_, v_i_160_);
lean_dec(v_i_160_);
lean_dec_ref(v_ds_159_);
return v_res_161_;
}
}
LEAN_EXPORT double l_FloatArray_instGetElemNatFloatLtSize___lam__0(lean_object* v_xs_162_, lean_object* v_i_163_, lean_object* v_h_164_){
_start:
{
double v___x_165_; 
v___x_165_ = lean_float_array_fget(v_xs_162_, v_i_163_);
return v___x_165_;
}
}
LEAN_EXPORT lean_object* l_FloatArray_instGetElemNatFloatLtSize___lam__0___boxed(lean_object* v_xs_166_, lean_object* v_i_167_, lean_object* v_h_168_){
_start:
{
double v_res_169_; lean_object* v_r_170_; 
v_res_169_ = l_FloatArray_instGetElemNatFloatLtSize___lam__0(v_xs_166_, v_i_167_, v_h_168_);
lean_dec(v_i_167_);
lean_dec_ref(v_xs_166_);
v_r_170_ = lean_box_float(v_res_169_);
return v_r_170_;
}
}
LEAN_EXPORT double l_FloatArray_instGetElemUSizeFloatLtNatToNatSize___lam__0(lean_object* v_xs_173_, size_t v_i_174_, lean_object* v_h_175_){
_start:
{
double v___x_176_; 
v___x_176_ = lean_float_array_uget(v_xs_173_, v_i_174_);
return v___x_176_;
}
}
LEAN_EXPORT lean_object* l_FloatArray_instGetElemUSizeFloatLtNatToNatSize___lam__0___boxed(lean_object* v_xs_177_, lean_object* v_i_178_, lean_object* v_h_179_){
_start:
{
size_t v_i_boxed_180_; double v_res_181_; lean_object* v_r_182_; 
v_i_boxed_180_ = lean_unbox_usize(v_i_178_);
lean_dec(v_i_178_);
v_res_181_ = l_FloatArray_instGetElemUSizeFloatLtNatToNatSize___lam__0(v_xs_177_, v_i_boxed_180_, v_h_179_);
lean_dec_ref(v_xs_177_);
v_r_182_ = lean_box_float(v_res_181_);
return v_r_182_;
}
}
static lean_object* _init_l_FloatArray_uset___auto__1(void){
_start:
{
lean_object* v___x_185_; 
v___x_185_ = lean_obj_once(&l_FloatArray_get___auto__1___closed__21, &l_FloatArray_get___auto__1___closed__21_once, _init_l_FloatArray_get___auto__1___closed__21);
return v___x_185_;
}
}
LEAN_EXPORT lean_object* l_FloatArray_uset___boxed(lean_object* v_a_190_, lean_object* v_i_191_, lean_object* v_a_00___x40___internal___hyg_192_, lean_object* v_h_193_){
_start:
{
size_t v_i_boxed_194_; double v_a_00___x40___internal___hyg_1__boxed_195_; lean_object* v_res_196_; 
v_i_boxed_194_ = lean_unbox_usize(v_i_191_);
lean_dec(v_i_191_);
v_a_00___x40___internal___hyg_1__boxed_195_ = lean_unbox_float(v_a_00___x40___internal___hyg_192_);
lean_dec_ref(v_a_00___x40___internal___hyg_192_);
v_res_196_ = lean_float_array_uset(v_a_190_, v_i_boxed_194_, v_a_00___x40___internal___hyg_1__boxed_195_);
return v_res_196_;
}
}
static lean_object* _init_l_FloatArray_set___auto__1(void){
_start:
{
lean_object* v___x_197_; 
v___x_197_ = lean_obj_once(&l_FloatArray_get___auto__1___closed__21, &l_FloatArray_get___auto__1___closed__21_once, _init_l_FloatArray_get___auto__1___closed__21);
return v___x_197_;
}
}
LEAN_EXPORT lean_object* l_FloatArray_set___boxed(lean_object* v_ds_202_, lean_object* v_i_203_, lean_object* v_a_00___x40___internal___hyg_204_, lean_object* v_h_205_){
_start:
{
double v_a_00___x40___internal___hyg_1__boxed_206_; lean_object* v_res_207_; 
v_a_00___x40___internal___hyg_1__boxed_206_ = lean_unbox_float(v_a_00___x40___internal___hyg_204_);
lean_dec_ref(v_a_00___x40___internal___hyg_204_);
v_res_207_ = lean_float_array_fset(v_ds_202_, v_i_203_, v_a_00___x40___internal___hyg_1__boxed_206_);
lean_dec(v_i_203_);
return v_res_207_;
}
}
LEAN_EXPORT lean_object* l_FloatArray_set_x21___boxed(lean_object* v_a_00___x40___internal___hyg_211_, lean_object* v_a_00___x40___internal___hyg_212_, lean_object* v_a_00___x40___internal___hyg_213_){
_start:
{
double v_a_00___x40___internal___hyg_3__boxed_214_; lean_object* v_res_215_; 
v_a_00___x40___internal___hyg_3__boxed_214_ = lean_unbox_float(v_a_00___x40___internal___hyg_213_);
lean_dec_ref(v_a_00___x40___internal___hyg_213_);
v_res_215_ = lean_float_array_set(v_a_00___x40___internal___hyg_211_, v_a_00___x40___internal___hyg_212_, v_a_00___x40___internal___hyg_3__boxed_214_);
lean_dec(v_a_00___x40___internal___hyg_212_);
return v_res_215_;
}
}
LEAN_EXPORT lean_object* l_FloatArray_markLinear___boxed(lean_object* v_ds_217_){
_start:
{
lean_object* v_res_218_; 
v_res_218_ = lean_sarray_mark_linear(v_ds_217_);
return v_res_218_;
}
}
LEAN_EXPORT lean_object* l_FloatArray_propagateMark___boxed(lean_object* v_ds_221_, lean_object* v_es_222_){
_start:
{
lean_object* v_res_223_; 
v_res_223_ = lean_sarray_propagate_mark(v_ds_221_, v_es_222_);
lean_dec_ref(v_ds_221_);
return v_res_223_;
}
}
LEAN_EXPORT uint8_t l_FloatArray_isEmpty(lean_object* v_s_224_){
_start:
{
lean_object* v___x_225_; lean_object* v___x_226_; uint8_t v___x_227_; 
v___x_225_ = lean_float_array_size(v_s_224_);
v___x_226_ = lean_unsigned_to_nat(0u);
v___x_227_ = lean_nat_dec_eq(v___x_225_, v___x_226_);
return v___x_227_;
}
}
LEAN_EXPORT lean_object* l_FloatArray_isEmpty___boxed(lean_object* v_s_228_){
_start:
{
uint8_t v_res_229_; lean_object* v_r_230_; 
v_res_229_ = l_FloatArray_isEmpty(v_s_228_);
lean_dec_ref(v_s_228_);
v_r_230_ = lean_box(v_res_229_);
return v_r_230_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_FloatArray_Basic_0__FloatArray_toList_loop(lean_object* v_ds_231_, lean_object* v_i_232_, lean_object* v_r_233_){
_start:
{
lean_object* v___x_234_; uint8_t v___x_235_; 
v___x_234_ = lean_float_array_size(v_ds_231_);
v___x_235_ = lean_nat_dec_lt(v_i_232_, v___x_234_);
if (v___x_235_ == 0)
{
lean_object* v___x_236_; 
lean_dec(v_i_232_);
v___x_236_ = l_List_reverse___redArg(v_r_233_);
return v___x_236_;
}
else
{
lean_object* v___x_237_; lean_object* v___x_238_; double v___x_239_; lean_object* v___x_240_; lean_object* v___x_241_; 
v___x_237_ = lean_unsigned_to_nat(1u);
v___x_238_ = lean_nat_add(v_i_232_, v___x_237_);
v___x_239_ = lean_float_array_fget(v_ds_231_, v_i_232_);
lean_dec(v_i_232_);
v___x_240_ = lean_box_float(v___x_239_);
v___x_241_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_241_, 0, v___x_240_);
lean_ctor_set(v___x_241_, 1, v_r_233_);
v_i_232_ = v___x_238_;
v_r_233_ = v___x_241_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_FloatArray_Basic_0__FloatArray_toList_loop___boxed(lean_object* v_ds_243_, lean_object* v_i_244_, lean_object* v_r_245_){
_start:
{
lean_object* v_res_246_; 
v_res_246_ = l___private_Init_Data_FloatArray_Basic_0__FloatArray_toList_loop(v_ds_243_, v_i_244_, v_r_245_);
lean_dec_ref(v_ds_243_);
return v_res_246_;
}
}
LEAN_EXPORT lean_object* l_FloatArray_toList(lean_object* v_ds_247_){
_start:
{
lean_object* v___x_248_; lean_object* v___x_249_; lean_object* v___x_250_; 
v___x_248_ = lean_unsigned_to_nat(0u);
v___x_249_ = lean_box(0);
v___x_250_ = l___private_Init_Data_FloatArray_Basic_0__FloatArray_toList_loop(v_ds_247_, v___x_248_, v___x_249_);
return v___x_250_;
}
}
LEAN_EXPORT lean_object* l_FloatArray_toList___boxed(lean_object* v_ds_251_){
_start:
{
lean_object* v_res_252_; 
v_res_252_ = l_FloatArray_toList(v_ds_251_);
lean_dec_ref(v_ds_251_);
return v_res_252_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_FloatArray_Basic_0__FloatArray_forInUnsafe_loop___flat___redArg___lam__0___boxed(lean_object* v_toPure_253_, lean_object* v_i_254_, lean_object* v_toFunctor_255_, lean_object* v_toSeq_256_, lean_object* v_toSeqLeft_257_, lean_object* v_toSeqRight_258_, lean_object* v_toBind_259_, lean_object* v_as_260_, lean_object* v_f_261_, lean_object* v_sz_262_, lean_object* v_____do__lift_263_){
_start:
{
size_t v_i_boxed_264_; size_t v_sz_boxed_265_; lean_object* v_res_266_; 
v_i_boxed_264_ = lean_unbox_usize(v_i_254_);
lean_dec(v_i_254_);
v_sz_boxed_265_ = lean_unbox_usize(v_sz_262_);
lean_dec(v_sz_262_);
v_res_266_ = l___private_Init_Data_FloatArray_Basic_0__FloatArray_forInUnsafe_loop___flat___redArg___lam__0(v_toPure_253_, v_i_boxed_264_, v_toFunctor_255_, v_toSeq_256_, v_toSeqLeft_257_, v_toSeqRight_258_, v_toBind_259_, v_as_260_, v_f_261_, v_sz_boxed_265_, v_____do__lift_263_);
return v_res_266_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_FloatArray_Basic_0__FloatArray_forInUnsafe_loop___flat___redArg(lean_object* v_toFunctor_267_, lean_object* v_toPure_268_, lean_object* v_toSeq_269_, lean_object* v_toSeqLeft_270_, lean_object* v_toSeqRight_271_, lean_object* v_toBind_272_, lean_object* v_as_273_, lean_object* v_f_274_, size_t v_sz_275_, size_t v_i_276_, lean_object* v_b_277_){
_start:
{
uint8_t v___x_278_; 
v___x_278_ = lean_usize_dec_lt(v_i_276_, v_sz_275_);
if (v___x_278_ == 0)
{
lean_object* v___x_279_; 
lean_dec(v_f_274_);
lean_dec_ref(v_as_273_);
lean_dec(v_toBind_272_);
lean_dec(v_toSeqRight_271_);
lean_dec(v_toSeqLeft_270_);
lean_dec(v_toSeq_269_);
lean_dec_ref(v_toFunctor_267_);
v___x_279_ = lean_apply_2(v_toPure_268_, lean_box(0), v_b_277_);
return v___x_279_;
}
else
{
lean_object* v___x_280_; lean_object* v___x_281_; lean_object* v___f_282_; double v_a_283_; lean_object* v___x_284_; lean_object* v___x_285_; lean_object* v___x_286_; 
v___x_280_ = lean_box_usize(v_i_276_);
v___x_281_ = lean_box_usize(v_sz_275_);
lean_inc(v_f_274_);
lean_inc_ref(v_as_273_);
lean_inc(v_toBind_272_);
v___f_282_ = lean_alloc_closure((void*)(l___private_Init_Data_FloatArray_Basic_0__FloatArray_forInUnsafe_loop___flat___redArg___lam__0___boxed), 11, 10);
lean_closure_set(v___f_282_, 0, v_toPure_268_);
lean_closure_set(v___f_282_, 1, v___x_280_);
lean_closure_set(v___f_282_, 2, v_toFunctor_267_);
lean_closure_set(v___f_282_, 3, v_toSeq_269_);
lean_closure_set(v___f_282_, 4, v_toSeqLeft_270_);
lean_closure_set(v___f_282_, 5, v_toSeqRight_271_);
lean_closure_set(v___f_282_, 6, v_toBind_272_);
lean_closure_set(v___f_282_, 7, v_as_273_);
lean_closure_set(v___f_282_, 8, v_f_274_);
lean_closure_set(v___f_282_, 9, v___x_281_);
v_a_283_ = lean_float_array_uget(v_as_273_, v_i_276_);
lean_dec_ref(v_as_273_);
v___x_284_ = lean_box_float(v_a_283_);
v___x_285_ = lean_apply_2(v_f_274_, v___x_284_, v_b_277_);
v___x_286_ = lean_apply_4(v_toBind_272_, lean_box(0), lean_box(0), v___x_285_, v___f_282_);
return v___x_286_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_FloatArray_Basic_0__FloatArray_forInUnsafe_loop___flat___redArg___lam__0(lean_object* v_toPure_287_, size_t v_i_288_, lean_object* v_toFunctor_289_, lean_object* v_toSeq_290_, lean_object* v_toSeqLeft_291_, lean_object* v_toSeqRight_292_, lean_object* v_toBind_293_, lean_object* v_as_294_, lean_object* v_f_295_, size_t v_sz_296_, lean_object* v_____do__lift_297_){
_start:
{
if (lean_obj_tag(v_____do__lift_297_) == 0)
{
lean_object* v_a_298_; lean_object* v___x_299_; 
lean_dec(v_f_295_);
lean_dec_ref(v_as_294_);
lean_dec(v_toBind_293_);
lean_dec(v_toSeqRight_292_);
lean_dec(v_toSeqLeft_291_);
lean_dec(v_toSeq_290_);
lean_dec_ref(v_toFunctor_289_);
v_a_298_ = lean_ctor_get(v_____do__lift_297_, 0);
lean_inc(v_a_298_);
lean_dec_ref_known(v_____do__lift_297_, 1);
v___x_299_ = lean_apply_2(v_toPure_287_, lean_box(0), v_a_298_);
return v___x_299_;
}
else
{
lean_object* v_a_300_; size_t v___x_301_; size_t v___x_302_; lean_object* v___x_303_; 
v_a_300_ = lean_ctor_get(v_____do__lift_297_, 0);
lean_inc(v_a_300_);
lean_dec_ref_known(v_____do__lift_297_, 1);
v___x_301_ = ((size_t)1ULL);
v___x_302_ = lean_usize_add(v_i_288_, v___x_301_);
v___x_303_ = l___private_Init_Data_FloatArray_Basic_0__FloatArray_forInUnsafe_loop___flat___redArg(v_toFunctor_289_, v_toPure_287_, v_toSeq_290_, v_toSeqLeft_291_, v_toSeqRight_292_, v_toBind_293_, v_as_294_, v_f_295_, v_sz_296_, v___x_302_, v_a_300_);
return v___x_303_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_FloatArray_Basic_0__FloatArray_forInUnsafe_loop___flat___redArg___boxed(lean_object* v_toFunctor_304_, lean_object* v_toPure_305_, lean_object* v_toSeq_306_, lean_object* v_toSeqLeft_307_, lean_object* v_toSeqRight_308_, lean_object* v_toBind_309_, lean_object* v_as_310_, lean_object* v_f_311_, lean_object* v_sz_312_, lean_object* v_i_313_, lean_object* v_b_314_){
_start:
{
size_t v_sz_boxed_315_; size_t v_i_boxed_316_; lean_object* v_res_317_; 
v_sz_boxed_315_ = lean_unbox_usize(v_sz_312_);
lean_dec(v_sz_312_);
v_i_boxed_316_ = lean_unbox_usize(v_i_313_);
lean_dec(v_i_313_);
v_res_317_ = l___private_Init_Data_FloatArray_Basic_0__FloatArray_forInUnsafe_loop___flat___redArg(v_toFunctor_304_, v_toPure_305_, v_toSeq_306_, v_toSeqLeft_307_, v_toSeqRight_308_, v_toBind_309_, v_as_310_, v_f_311_, v_sz_boxed_315_, v_i_boxed_316_, v_b_314_);
return v_res_317_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_FloatArray_Basic_0__FloatArray_forInUnsafe_loop___flat(lean_object* v_00_u03b2_318_, lean_object* v_m_319_, lean_object* v_toFunctor_320_, lean_object* v_toPure_321_, lean_object* v_toSeq_322_, lean_object* v_toSeqLeft_323_, lean_object* v_toSeqRight_324_, lean_object* v_toBind_325_, lean_object* v_as_326_, lean_object* v_f_327_, size_t v_sz_328_, size_t v_i_329_, lean_object* v_b_330_){
_start:
{
lean_object* v___x_331_; 
v___x_331_ = l___private_Init_Data_FloatArray_Basic_0__FloatArray_forInUnsafe_loop___flat___redArg(v_toFunctor_320_, v_toPure_321_, v_toSeq_322_, v_toSeqLeft_323_, v_toSeqRight_324_, v_toBind_325_, v_as_326_, v_f_327_, v_sz_328_, v_i_329_, v_b_330_);
return v___x_331_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_FloatArray_Basic_0__FloatArray_forInUnsafe_loop___flat___boxed(lean_object* v_00_u03b2_332_, lean_object* v_m_333_, lean_object* v_toFunctor_334_, lean_object* v_toPure_335_, lean_object* v_toSeq_336_, lean_object* v_toSeqLeft_337_, lean_object* v_toSeqRight_338_, lean_object* v_toBind_339_, lean_object* v_as_340_, lean_object* v_f_341_, lean_object* v_sz_342_, lean_object* v_i_343_, lean_object* v_b_344_){
_start:
{
size_t v_sz_boxed_345_; size_t v_i_boxed_346_; lean_object* v_res_347_; 
v_sz_boxed_345_ = lean_unbox_usize(v_sz_342_);
lean_dec(v_sz_342_);
v_i_boxed_346_ = lean_unbox_usize(v_i_343_);
lean_dec(v_i_343_);
v_res_347_ = l___private_Init_Data_FloatArray_Basic_0__FloatArray_forInUnsafe_loop___flat(v_00_u03b2_332_, v_m_333_, v_toFunctor_334_, v_toPure_335_, v_toSeq_336_, v_toSeqLeft_337_, v_toSeqRight_338_, v_toBind_339_, v_as_340_, v_f_341_, v_sz_boxed_345_, v_i_boxed_346_, v_b_344_);
return v_res_347_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_FloatArray_Basic_0__FloatArray_forInUnsafe_loop(lean_object* v_00_u03b2_348_, lean_object* v_m_349_, lean_object* v_inst_350_, lean_object* v_as_351_, lean_object* v_f_352_, size_t v_sz_353_, size_t v_i_354_, lean_object* v_b_355_){
_start:
{
lean_object* v___f_356_; lean_object* v___f_357_; lean_object* v___f_358_; lean_object* v___f_359_; lean_object* v___f_360_; lean_object* v___f_361_; lean_object* v___f_362_; lean_object* v___x_363_; 
v___f_356_ = lean_ctor_get(v_inst_350_, 0);
lean_inc_ref(v___f_356_);
v___f_357_ = lean_ctor_get(v_inst_350_, 1);
lean_inc(v___f_357_);
lean_dec_ref(v_inst_350_);
v___f_358_ = lean_ctor_get(v___f_356_, 0);
lean_inc_ref(v___f_358_);
v___f_359_ = lean_ctor_get(v___f_356_, 1);
lean_inc(v___f_359_);
v___f_360_ = lean_ctor_get(v___f_356_, 2);
lean_inc(v___f_360_);
v___f_361_ = lean_ctor_get(v___f_356_, 3);
lean_inc(v___f_361_);
v___f_362_ = lean_ctor_get(v___f_356_, 4);
lean_inc(v___f_362_);
lean_dec_ref(v___f_356_);
v___x_363_ = l___private_Init_Data_FloatArray_Basic_0__FloatArray_forInUnsafe_loop___flat___redArg(v___f_358_, v___f_359_, v___f_360_, v___f_361_, v___f_362_, v___f_357_, v_as_351_, v_f_352_, v_sz_353_, v_i_354_, v_b_355_);
return v___x_363_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_FloatArray_Basic_0__FloatArray_forInUnsafe_loop___boxed(lean_object* v_00_u03b2_364_, lean_object* v_m_365_, lean_object* v_inst_366_, lean_object* v_as_367_, lean_object* v_f_368_, lean_object* v_sz_369_, lean_object* v_i_370_, lean_object* v_b_371_){
_start:
{
size_t v_sz_boxed_372_; size_t v_i_boxed_373_; lean_object* v_res_374_; 
v_sz_boxed_372_ = lean_unbox_usize(v_sz_369_);
lean_dec(v_sz_369_);
v_i_boxed_373_ = lean_unbox_usize(v_i_370_);
lean_dec(v_i_370_);
v_res_374_ = l___private_Init_Data_FloatArray_Basic_0__FloatArray_forInUnsafe_loop(v_00_u03b2_364_, v_m_365_, v_inst_366_, v_as_367_, v_f_368_, v_sz_boxed_372_, v_i_boxed_373_, v_b_371_);
return v_res_374_;
}
}
LEAN_EXPORT lean_object* l_FloatArray_forInUnsafe___redArg(lean_object* v_inst_375_, lean_object* v_as_376_, lean_object* v_b_377_, lean_object* v_f_378_){
_start:
{
lean_object* v___f_379_; lean_object* v___f_380_; lean_object* v___f_381_; lean_object* v___f_382_; lean_object* v___f_383_; lean_object* v___f_384_; lean_object* v___f_385_; size_t v_sz_386_; size_t v___x_387_; lean_object* v___x_388_; 
v___f_379_ = lean_ctor_get(v_inst_375_, 0);
lean_inc_ref(v___f_379_);
v___f_380_ = lean_ctor_get(v_inst_375_, 1);
lean_inc(v___f_380_);
lean_dec_ref(v_inst_375_);
v___f_381_ = lean_ctor_get(v___f_379_, 0);
lean_inc_ref(v___f_381_);
v___f_382_ = lean_ctor_get(v___f_379_, 1);
lean_inc(v___f_382_);
v___f_383_ = lean_ctor_get(v___f_379_, 2);
lean_inc(v___f_383_);
v___f_384_ = lean_ctor_get(v___f_379_, 3);
lean_inc(v___f_384_);
v___f_385_ = lean_ctor_get(v___f_379_, 4);
lean_inc(v___f_385_);
lean_dec_ref(v___f_379_);
v_sz_386_ = lean_sarray_size(v_as_376_);
v___x_387_ = ((size_t)0ULL);
v___x_388_ = l___private_Init_Data_FloatArray_Basic_0__FloatArray_forInUnsafe_loop___flat___redArg(v___f_381_, v___f_382_, v___f_383_, v___f_384_, v___f_385_, v___f_380_, v_as_376_, v_f_378_, v_sz_386_, v___x_387_, v_b_377_);
return v___x_388_;
}
}
LEAN_EXPORT lean_object* l_FloatArray_forInUnsafe(lean_object* v_00_u03b2_389_, lean_object* v_m_390_, lean_object* v_inst_391_, lean_object* v_as_392_, lean_object* v_b_393_, lean_object* v_f_394_){
_start:
{
lean_object* v___f_395_; lean_object* v___f_396_; lean_object* v___f_397_; lean_object* v___f_398_; lean_object* v___f_399_; lean_object* v___f_400_; lean_object* v___f_401_; size_t v_sz_402_; size_t v___x_403_; lean_object* v___x_404_; 
v___f_395_ = lean_ctor_get(v_inst_391_, 0);
lean_inc_ref(v___f_395_);
v___f_396_ = lean_ctor_get(v_inst_391_, 1);
lean_inc(v___f_396_);
lean_dec_ref(v_inst_391_);
v___f_397_ = lean_ctor_get(v___f_395_, 0);
lean_inc_ref(v___f_397_);
v___f_398_ = lean_ctor_get(v___f_395_, 1);
lean_inc(v___f_398_);
v___f_399_ = lean_ctor_get(v___f_395_, 2);
lean_inc(v___f_399_);
v___f_400_ = lean_ctor_get(v___f_395_, 3);
lean_inc(v___f_400_);
v___f_401_ = lean_ctor_get(v___f_395_, 4);
lean_inc(v___f_401_);
lean_dec_ref(v___f_395_);
v_sz_402_ = lean_sarray_size(v_as_392_);
v___x_403_ = ((size_t)0ULL);
v___x_404_ = l___private_Init_Data_FloatArray_Basic_0__FloatArray_forInUnsafe_loop___flat___redArg(v___f_397_, v___f_398_, v___f_399_, v___f_400_, v___f_401_, v___f_396_, v_as_392_, v_f_394_, v_sz_402_, v___x_403_, v_b_393_);
return v___x_404_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_FloatArray_Basic_0__FloatArray_forIn_loop___flat___redArg___lam__0___boxed(lean_object* v_toPure_405_, lean_object* v_toFunctor_406_, lean_object* v_toSeq_407_, lean_object* v_toSeqLeft_408_, lean_object* v_toSeqRight_409_, lean_object* v_toBind_410_, lean_object* v_as_411_, lean_object* v_f_412_, lean_object* v_n_413_, lean_object* v_____do__lift_414_){
_start:
{
lean_object* v_res_415_; 
v_res_415_ = l___private_Init_Data_FloatArray_Basic_0__FloatArray_forIn_loop___flat___redArg___lam__0(v_toPure_405_, v_toFunctor_406_, v_toSeq_407_, v_toSeqLeft_408_, v_toSeqRight_409_, v_toBind_410_, v_as_411_, v_f_412_, v_n_413_, v_____do__lift_414_);
lean_dec(v_n_413_);
return v_res_415_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_FloatArray_Basic_0__FloatArray_forIn_loop___flat___redArg(lean_object* v_toFunctor_416_, lean_object* v_toPure_417_, lean_object* v_toSeq_418_, lean_object* v_toSeqLeft_419_, lean_object* v_toSeqRight_420_, lean_object* v_toBind_421_, lean_object* v_as_422_, lean_object* v_f_423_, lean_object* v_i_424_, lean_object* v_b_425_){
_start:
{
lean_object* v_zero_426_; uint8_t v_isZero_427_; 
v_zero_426_ = lean_unsigned_to_nat(0u);
v_isZero_427_ = lean_nat_dec_eq(v_i_424_, v_zero_426_);
if (v_isZero_427_ == 1)
{
lean_object* v___x_428_; 
lean_dec(v_f_423_);
lean_dec_ref(v_as_422_);
lean_dec(v_toBind_421_);
lean_dec(v_toSeqRight_420_);
lean_dec(v_toSeqLeft_419_);
lean_dec(v_toSeq_418_);
lean_dec_ref(v_toFunctor_416_);
v___x_428_ = lean_apply_2(v_toPure_417_, lean_box(0), v_b_425_);
return v___x_428_;
}
else
{
lean_object* v_one_429_; lean_object* v_n_430_; lean_object* v___f_431_; lean_object* v___x_432_; lean_object* v___x_433_; lean_object* v___x_434_; double v___x_435_; lean_object* v___x_436_; lean_object* v___x_437_; lean_object* v___x_438_; 
v_one_429_ = lean_unsigned_to_nat(1u);
v_n_430_ = lean_nat_sub(v_i_424_, v_one_429_);
lean_inc(v_n_430_);
lean_inc(v_f_423_);
lean_inc_ref(v_as_422_);
lean_inc(v_toBind_421_);
v___f_431_ = lean_alloc_closure((void*)(l___private_Init_Data_FloatArray_Basic_0__FloatArray_forIn_loop___flat___redArg___lam__0___boxed), 10, 9);
lean_closure_set(v___f_431_, 0, v_toPure_417_);
lean_closure_set(v___f_431_, 1, v_toFunctor_416_);
lean_closure_set(v___f_431_, 2, v_toSeq_418_);
lean_closure_set(v___f_431_, 3, v_toSeqLeft_419_);
lean_closure_set(v___f_431_, 4, v_toSeqRight_420_);
lean_closure_set(v___f_431_, 5, v_toBind_421_);
lean_closure_set(v___f_431_, 6, v_as_422_);
lean_closure_set(v___f_431_, 7, v_f_423_);
lean_closure_set(v___f_431_, 8, v_n_430_);
v___x_432_ = lean_float_array_size(v_as_422_);
v___x_433_ = lean_nat_sub(v___x_432_, v_one_429_);
v___x_434_ = lean_nat_sub(v___x_433_, v_n_430_);
lean_dec(v_n_430_);
lean_dec(v___x_433_);
v___x_435_ = lean_float_array_fget(v_as_422_, v___x_434_);
lean_dec(v___x_434_);
lean_dec_ref(v_as_422_);
v___x_436_ = lean_box_float(v___x_435_);
v___x_437_ = lean_apply_2(v_f_423_, v___x_436_, v_b_425_);
v___x_438_ = lean_apply_4(v_toBind_421_, lean_box(0), lean_box(0), v___x_437_, v___f_431_);
return v___x_438_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_FloatArray_Basic_0__FloatArray_forIn_loop___flat___redArg___lam__0(lean_object* v_toPure_439_, lean_object* v_toFunctor_440_, lean_object* v_toSeq_441_, lean_object* v_toSeqLeft_442_, lean_object* v_toSeqRight_443_, lean_object* v_toBind_444_, lean_object* v_as_445_, lean_object* v_f_446_, lean_object* v_n_447_, lean_object* v_____do__lift_448_){
_start:
{
if (lean_obj_tag(v_____do__lift_448_) == 0)
{
lean_object* v_a_449_; lean_object* v___x_450_; 
lean_dec(v_f_446_);
lean_dec_ref(v_as_445_);
lean_dec(v_toBind_444_);
lean_dec(v_toSeqRight_443_);
lean_dec(v_toSeqLeft_442_);
lean_dec(v_toSeq_441_);
lean_dec_ref(v_toFunctor_440_);
v_a_449_ = lean_ctor_get(v_____do__lift_448_, 0);
lean_inc(v_a_449_);
lean_dec_ref_known(v_____do__lift_448_, 1);
v___x_450_ = lean_apply_2(v_toPure_439_, lean_box(0), v_a_449_);
return v___x_450_;
}
else
{
lean_object* v_a_451_; lean_object* v___x_452_; 
v_a_451_ = lean_ctor_get(v_____do__lift_448_, 0);
lean_inc(v_a_451_);
lean_dec_ref_known(v_____do__lift_448_, 1);
v___x_452_ = l___private_Init_Data_FloatArray_Basic_0__FloatArray_forIn_loop___flat___redArg(v_toFunctor_440_, v_toPure_439_, v_toSeq_441_, v_toSeqLeft_442_, v_toSeqRight_443_, v_toBind_444_, v_as_445_, v_f_446_, v_n_447_, v_a_451_);
return v___x_452_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_FloatArray_Basic_0__FloatArray_forIn_loop___flat___redArg___boxed(lean_object* v_toFunctor_453_, lean_object* v_toPure_454_, lean_object* v_toSeq_455_, lean_object* v_toSeqLeft_456_, lean_object* v_toSeqRight_457_, lean_object* v_toBind_458_, lean_object* v_as_459_, lean_object* v_f_460_, lean_object* v_i_461_, lean_object* v_b_462_){
_start:
{
lean_object* v_res_463_; 
v_res_463_ = l___private_Init_Data_FloatArray_Basic_0__FloatArray_forIn_loop___flat___redArg(v_toFunctor_453_, v_toPure_454_, v_toSeq_455_, v_toSeqLeft_456_, v_toSeqRight_457_, v_toBind_458_, v_as_459_, v_f_460_, v_i_461_, v_b_462_);
lean_dec(v_i_461_);
return v_res_463_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_FloatArray_Basic_0__FloatArray_forIn_loop___flat(lean_object* v_00_u03b2_464_, lean_object* v_m_465_, lean_object* v_toFunctor_466_, lean_object* v_toPure_467_, lean_object* v_toSeq_468_, lean_object* v_toSeqLeft_469_, lean_object* v_toSeqRight_470_, lean_object* v_toBind_471_, lean_object* v_as_472_, lean_object* v_f_473_, lean_object* v_i_474_, lean_object* v_h_475_, lean_object* v_b_476_){
_start:
{
lean_object* v___x_477_; 
v___x_477_ = l___private_Init_Data_FloatArray_Basic_0__FloatArray_forIn_loop___flat___redArg(v_toFunctor_466_, v_toPure_467_, v_toSeq_468_, v_toSeqLeft_469_, v_toSeqRight_470_, v_toBind_471_, v_as_472_, v_f_473_, v_i_474_, v_b_476_);
return v___x_477_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_FloatArray_Basic_0__FloatArray_forIn_loop___flat___boxed(lean_object* v_00_u03b2_478_, lean_object* v_m_479_, lean_object* v_toFunctor_480_, lean_object* v_toPure_481_, lean_object* v_toSeq_482_, lean_object* v_toSeqLeft_483_, lean_object* v_toSeqRight_484_, lean_object* v_toBind_485_, lean_object* v_as_486_, lean_object* v_f_487_, lean_object* v_i_488_, lean_object* v_h_489_, lean_object* v_b_490_){
_start:
{
lean_object* v_res_491_; 
v_res_491_ = l___private_Init_Data_FloatArray_Basic_0__FloatArray_forIn_loop___flat(v_00_u03b2_478_, v_m_479_, v_toFunctor_480_, v_toPure_481_, v_toSeq_482_, v_toSeqLeft_483_, v_toSeqRight_484_, v_toBind_485_, v_as_486_, v_f_487_, v_i_488_, v_h_489_, v_b_490_);
lean_dec(v_i_488_);
return v_res_491_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_FloatArray_Basic_0__FloatArray_forIn_loop(lean_object* v_00_u03b2_492_, lean_object* v_m_493_, lean_object* v_inst_494_, lean_object* v_as_495_, lean_object* v_f_496_, lean_object* v_i_497_, lean_object* v_h_498_, lean_object* v_b_499_){
_start:
{
lean_object* v___f_500_; lean_object* v___f_501_; lean_object* v___f_502_; lean_object* v___f_503_; lean_object* v___f_504_; lean_object* v___f_505_; lean_object* v___f_506_; lean_object* v___x_507_; 
v___f_500_ = lean_ctor_get(v_inst_494_, 0);
lean_inc_ref(v___f_500_);
v___f_501_ = lean_ctor_get(v_inst_494_, 1);
lean_inc(v___f_501_);
lean_dec_ref(v_inst_494_);
v___f_502_ = lean_ctor_get(v___f_500_, 0);
lean_inc_ref(v___f_502_);
v___f_503_ = lean_ctor_get(v___f_500_, 1);
lean_inc(v___f_503_);
v___f_504_ = lean_ctor_get(v___f_500_, 2);
lean_inc(v___f_504_);
v___f_505_ = lean_ctor_get(v___f_500_, 3);
lean_inc(v___f_505_);
v___f_506_ = lean_ctor_get(v___f_500_, 4);
lean_inc(v___f_506_);
lean_dec_ref(v___f_500_);
v___x_507_ = l___private_Init_Data_FloatArray_Basic_0__FloatArray_forIn_loop___flat___redArg(v___f_502_, v___f_503_, v___f_504_, v___f_505_, v___f_506_, v___f_501_, v_as_495_, v_f_496_, v_i_497_, v_b_499_);
return v___x_507_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_FloatArray_Basic_0__FloatArray_forIn_loop___boxed(lean_object* v_00_u03b2_508_, lean_object* v_m_509_, lean_object* v_inst_510_, lean_object* v_as_511_, lean_object* v_f_512_, lean_object* v_i_513_, lean_object* v_h_514_, lean_object* v_b_515_){
_start:
{
lean_object* v_res_516_; 
v_res_516_ = l___private_Init_Data_FloatArray_Basic_0__FloatArray_forIn_loop(v_00_u03b2_508_, v_m_509_, v_inst_510_, v_as_511_, v_f_512_, v_i_513_, v_h_514_, v_b_515_);
lean_dec(v_i_513_);
return v_res_516_;
}
}
LEAN_EXPORT lean_object* l_FloatArray_instForInFloatOfMonad___redArg___lam__0(lean_object* v_inst_517_, lean_object* v_00_u03b2_518_, lean_object* v___y_519_, lean_object* v___y_520_, lean_object* v___y_521_){
_start:
{
lean_object* v___f_522_; lean_object* v___f_523_; lean_object* v___f_524_; lean_object* v___f_525_; lean_object* v___f_526_; lean_object* v___f_527_; lean_object* v___f_528_; size_t v_sz_529_; size_t v___x_530_; lean_object* v___x_531_; 
v___f_522_ = lean_ctor_get(v_inst_517_, 0);
lean_inc_ref(v___f_522_);
v___f_523_ = lean_ctor_get(v_inst_517_, 1);
lean_inc(v___f_523_);
lean_dec_ref(v_inst_517_);
v___f_524_ = lean_ctor_get(v___f_522_, 0);
lean_inc_ref(v___f_524_);
v___f_525_ = lean_ctor_get(v___f_522_, 1);
lean_inc(v___f_525_);
v___f_526_ = lean_ctor_get(v___f_522_, 2);
lean_inc(v___f_526_);
v___f_527_ = lean_ctor_get(v___f_522_, 3);
lean_inc(v___f_527_);
v___f_528_ = lean_ctor_get(v___f_522_, 4);
lean_inc(v___f_528_);
lean_dec_ref(v___f_522_);
v_sz_529_ = lean_sarray_size(v___y_519_);
v___x_530_ = ((size_t)0ULL);
v___x_531_ = l___private_Init_Data_FloatArray_Basic_0__FloatArray_forInUnsafe_loop___flat___redArg(v___f_524_, v___f_525_, v___f_526_, v___f_527_, v___f_528_, v___f_523_, v___y_519_, v___y_521_, v_sz_529_, v___x_530_, v___y_520_);
return v___x_531_;
}
}
LEAN_EXPORT lean_object* l_FloatArray_instForInFloatOfMonad___redArg(lean_object* v_inst_532_){
_start:
{
lean_object* v___f_533_; 
v___f_533_ = lean_alloc_closure((void*)(l_FloatArray_instForInFloatOfMonad___redArg___lam__0), 5, 1);
lean_closure_set(v___f_533_, 0, v_inst_532_);
return v___f_533_;
}
}
LEAN_EXPORT lean_object* l_FloatArray_instForInFloatOfMonad(lean_object* v_m_534_, lean_object* v_inst_535_){
_start:
{
lean_object* v___f_536_; 
v___f_536_ = lean_alloc_closure((void*)(l_FloatArray_instForInFloatOfMonad___redArg___lam__0), 5, 1);
lean_closure_set(v___f_536_, 0, v_inst_535_);
return v___f_536_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_FloatArray_Basic_0__FloatArray_foldlMUnsafe_fold___flat___redArg___lam__0___boxed(lean_object* v_i_537_, lean_object* v_toFunctor_538_, lean_object* v_toPure_539_, lean_object* v_toSeq_540_, lean_object* v_toSeqLeft_541_, lean_object* v_toSeqRight_542_, lean_object* v_toBind_543_, lean_object* v_f_544_, lean_object* v_as_545_, lean_object* v_stop_546_, lean_object* v_____do__lift_547_){
_start:
{
size_t v_i_boxed_548_; size_t v_stop_boxed_549_; lean_object* v_res_550_; 
v_i_boxed_548_ = lean_unbox_usize(v_i_537_);
lean_dec(v_i_537_);
v_stop_boxed_549_ = lean_unbox_usize(v_stop_546_);
lean_dec(v_stop_546_);
v_res_550_ = l___private_Init_Data_FloatArray_Basic_0__FloatArray_foldlMUnsafe_fold___flat___redArg___lam__0(v_i_boxed_548_, v_toFunctor_538_, v_toPure_539_, v_toSeq_540_, v_toSeqLeft_541_, v_toSeqRight_542_, v_toBind_543_, v_f_544_, v_as_545_, v_stop_boxed_549_, v_____do__lift_547_);
return v_res_550_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_FloatArray_Basic_0__FloatArray_foldlMUnsafe_fold___flat___redArg(lean_object* v_toFunctor_551_, lean_object* v_toPure_552_, lean_object* v_toSeq_553_, lean_object* v_toSeqLeft_554_, lean_object* v_toSeqRight_555_, lean_object* v_toBind_556_, lean_object* v_f_557_, lean_object* v_as_558_, size_t v_i_559_, size_t v_stop_560_, lean_object* v_b_561_){
_start:
{
uint8_t v___x_562_; 
v___x_562_ = lean_usize_dec_eq(v_i_559_, v_stop_560_);
if (v___x_562_ == 0)
{
lean_object* v___x_563_; lean_object* v___x_564_; lean_object* v___f_565_; double v___x_566_; lean_object* v___x_567_; lean_object* v___x_568_; lean_object* v___x_569_; 
v___x_563_ = lean_box_usize(v_i_559_);
v___x_564_ = lean_box_usize(v_stop_560_);
lean_inc_ref(v_as_558_);
lean_inc(v_f_557_);
lean_inc(v_toBind_556_);
v___f_565_ = lean_alloc_closure((void*)(l___private_Init_Data_FloatArray_Basic_0__FloatArray_foldlMUnsafe_fold___flat___redArg___lam__0___boxed), 11, 10);
lean_closure_set(v___f_565_, 0, v___x_563_);
lean_closure_set(v___f_565_, 1, v_toFunctor_551_);
lean_closure_set(v___f_565_, 2, v_toPure_552_);
lean_closure_set(v___f_565_, 3, v_toSeq_553_);
lean_closure_set(v___f_565_, 4, v_toSeqLeft_554_);
lean_closure_set(v___f_565_, 5, v_toSeqRight_555_);
lean_closure_set(v___f_565_, 6, v_toBind_556_);
lean_closure_set(v___f_565_, 7, v_f_557_);
lean_closure_set(v___f_565_, 8, v_as_558_);
lean_closure_set(v___f_565_, 9, v___x_564_);
v___x_566_ = lean_float_array_uget(v_as_558_, v_i_559_);
lean_dec_ref(v_as_558_);
v___x_567_ = lean_box_float(v___x_566_);
v___x_568_ = lean_apply_2(v_f_557_, v_b_561_, v___x_567_);
v___x_569_ = lean_apply_4(v_toBind_556_, lean_box(0), lean_box(0), v___x_568_, v___f_565_);
return v___x_569_;
}
else
{
lean_object* v___x_570_; 
lean_dec_ref(v_as_558_);
lean_dec(v_f_557_);
lean_dec(v_toBind_556_);
lean_dec(v_toSeqRight_555_);
lean_dec(v_toSeqLeft_554_);
lean_dec(v_toSeq_553_);
lean_dec_ref(v_toFunctor_551_);
v___x_570_ = lean_apply_2(v_toPure_552_, lean_box(0), v_b_561_);
return v___x_570_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_FloatArray_Basic_0__FloatArray_foldlMUnsafe_fold___flat___redArg___lam__0(size_t v_i_571_, lean_object* v_toFunctor_572_, lean_object* v_toPure_573_, lean_object* v_toSeq_574_, lean_object* v_toSeqLeft_575_, lean_object* v_toSeqRight_576_, lean_object* v_toBind_577_, lean_object* v_f_578_, lean_object* v_as_579_, size_t v_stop_580_, lean_object* v_____do__lift_581_){
_start:
{
size_t v___x_582_; size_t v___x_583_; lean_object* v___x_584_; 
v___x_582_ = ((size_t)1ULL);
v___x_583_ = lean_usize_add(v_i_571_, v___x_582_);
v___x_584_ = l___private_Init_Data_FloatArray_Basic_0__FloatArray_foldlMUnsafe_fold___flat___redArg(v_toFunctor_572_, v_toPure_573_, v_toSeq_574_, v_toSeqLeft_575_, v_toSeqRight_576_, v_toBind_577_, v_f_578_, v_as_579_, v___x_583_, v_stop_580_, v_____do__lift_581_);
return v___x_584_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_FloatArray_Basic_0__FloatArray_foldlMUnsafe_fold___flat___redArg___boxed(lean_object* v_toFunctor_585_, lean_object* v_toPure_586_, lean_object* v_toSeq_587_, lean_object* v_toSeqLeft_588_, lean_object* v_toSeqRight_589_, lean_object* v_toBind_590_, lean_object* v_f_591_, lean_object* v_as_592_, lean_object* v_i_593_, lean_object* v_stop_594_, lean_object* v_b_595_){
_start:
{
size_t v_i_boxed_596_; size_t v_stop_boxed_597_; lean_object* v_res_598_; 
v_i_boxed_596_ = lean_unbox_usize(v_i_593_);
lean_dec(v_i_593_);
v_stop_boxed_597_ = lean_unbox_usize(v_stop_594_);
lean_dec(v_stop_594_);
v_res_598_ = l___private_Init_Data_FloatArray_Basic_0__FloatArray_foldlMUnsafe_fold___flat___redArg(v_toFunctor_585_, v_toPure_586_, v_toSeq_587_, v_toSeqLeft_588_, v_toSeqRight_589_, v_toBind_590_, v_f_591_, v_as_592_, v_i_boxed_596_, v_stop_boxed_597_, v_b_595_);
return v_res_598_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_FloatArray_Basic_0__FloatArray_foldlMUnsafe_fold___flat(lean_object* v_00_u03b2_599_, lean_object* v_m_600_, lean_object* v_toFunctor_601_, lean_object* v_toPure_602_, lean_object* v_toSeq_603_, lean_object* v_toSeqLeft_604_, lean_object* v_toSeqRight_605_, lean_object* v_toBind_606_, lean_object* v_f_607_, lean_object* v_as_608_, size_t v_i_609_, size_t v_stop_610_, lean_object* v_b_611_){
_start:
{
lean_object* v___x_612_; 
v___x_612_ = l___private_Init_Data_FloatArray_Basic_0__FloatArray_foldlMUnsafe_fold___flat___redArg(v_toFunctor_601_, v_toPure_602_, v_toSeq_603_, v_toSeqLeft_604_, v_toSeqRight_605_, v_toBind_606_, v_f_607_, v_as_608_, v_i_609_, v_stop_610_, v_b_611_);
return v___x_612_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_FloatArray_Basic_0__FloatArray_foldlMUnsafe_fold___flat___boxed(lean_object* v_00_u03b2_613_, lean_object* v_m_614_, lean_object* v_toFunctor_615_, lean_object* v_toPure_616_, lean_object* v_toSeq_617_, lean_object* v_toSeqLeft_618_, lean_object* v_toSeqRight_619_, lean_object* v_toBind_620_, lean_object* v_f_621_, lean_object* v_as_622_, lean_object* v_i_623_, lean_object* v_stop_624_, lean_object* v_b_625_){
_start:
{
size_t v_i_boxed_626_; size_t v_stop_boxed_627_; lean_object* v_res_628_; 
v_i_boxed_626_ = lean_unbox_usize(v_i_623_);
lean_dec(v_i_623_);
v_stop_boxed_627_ = lean_unbox_usize(v_stop_624_);
lean_dec(v_stop_624_);
v_res_628_ = l___private_Init_Data_FloatArray_Basic_0__FloatArray_foldlMUnsafe_fold___flat(v_00_u03b2_613_, v_m_614_, v_toFunctor_615_, v_toPure_616_, v_toSeq_617_, v_toSeqLeft_618_, v_toSeqRight_619_, v_toBind_620_, v_f_621_, v_as_622_, v_i_boxed_626_, v_stop_boxed_627_, v_b_625_);
return v_res_628_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_FloatArray_Basic_0__FloatArray_foldlMUnsafe_fold(lean_object* v_00_u03b2_629_, lean_object* v_m_630_, lean_object* v_inst_631_, lean_object* v_f_632_, lean_object* v_as_633_, size_t v_i_634_, size_t v_stop_635_, lean_object* v_b_636_){
_start:
{
lean_object* v___f_637_; lean_object* v___f_638_; lean_object* v___f_639_; lean_object* v___f_640_; lean_object* v___f_641_; lean_object* v___f_642_; lean_object* v___f_643_; lean_object* v___x_644_; 
v___f_637_ = lean_ctor_get(v_inst_631_, 0);
lean_inc_ref(v___f_637_);
v___f_638_ = lean_ctor_get(v_inst_631_, 1);
lean_inc(v___f_638_);
lean_dec_ref(v_inst_631_);
v___f_639_ = lean_ctor_get(v___f_637_, 0);
lean_inc_ref(v___f_639_);
v___f_640_ = lean_ctor_get(v___f_637_, 1);
lean_inc(v___f_640_);
v___f_641_ = lean_ctor_get(v___f_637_, 2);
lean_inc(v___f_641_);
v___f_642_ = lean_ctor_get(v___f_637_, 3);
lean_inc(v___f_642_);
v___f_643_ = lean_ctor_get(v___f_637_, 4);
lean_inc(v___f_643_);
lean_dec_ref(v___f_637_);
v___x_644_ = l___private_Init_Data_FloatArray_Basic_0__FloatArray_foldlMUnsafe_fold___flat___redArg(v___f_639_, v___f_640_, v___f_641_, v___f_642_, v___f_643_, v___f_638_, v_f_632_, v_as_633_, v_i_634_, v_stop_635_, v_b_636_);
return v___x_644_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_FloatArray_Basic_0__FloatArray_foldlMUnsafe_fold___boxed(lean_object* v_00_u03b2_645_, lean_object* v_m_646_, lean_object* v_inst_647_, lean_object* v_f_648_, lean_object* v_as_649_, lean_object* v_i_650_, lean_object* v_stop_651_, lean_object* v_b_652_){
_start:
{
size_t v_i_boxed_653_; size_t v_stop_boxed_654_; lean_object* v_res_655_; 
v_i_boxed_653_ = lean_unbox_usize(v_i_650_);
lean_dec(v_i_650_);
v_stop_boxed_654_ = lean_unbox_usize(v_stop_651_);
lean_dec(v_stop_651_);
v_res_655_ = l___private_Init_Data_FloatArray_Basic_0__FloatArray_foldlMUnsafe_fold(v_00_u03b2_645_, v_m_646_, v_inst_647_, v_f_648_, v_as_649_, v_i_boxed_653_, v_stop_boxed_654_, v_b_652_);
return v_res_655_;
}
}
LEAN_EXPORT lean_object* l_FloatArray_foldlMUnsafe___redArg(lean_object* v_inst_656_, lean_object* v_f_657_, lean_object* v_init_658_, lean_object* v_as_659_, lean_object* v_start_660_, lean_object* v_stop_661_){
_start:
{
lean_object* v_toApplicative_662_; lean_object* v_toBind_663_; lean_object* v_toFunctor_664_; lean_object* v_toPure_665_; lean_object* v_toSeq_666_; lean_object* v_toSeqLeft_667_; lean_object* v_toSeqRight_668_; uint8_t v___x_669_; 
v_toApplicative_662_ = lean_ctor_get(v_inst_656_, 0);
lean_inc_ref(v_toApplicative_662_);
v_toBind_663_ = lean_ctor_get(v_inst_656_, 1);
lean_inc(v_toBind_663_);
lean_dec_ref(v_inst_656_);
v_toFunctor_664_ = lean_ctor_get(v_toApplicative_662_, 0);
lean_inc_ref(v_toFunctor_664_);
v_toPure_665_ = lean_ctor_get(v_toApplicative_662_, 1);
lean_inc(v_toPure_665_);
v_toSeq_666_ = lean_ctor_get(v_toApplicative_662_, 2);
lean_inc(v_toSeq_666_);
v_toSeqLeft_667_ = lean_ctor_get(v_toApplicative_662_, 3);
lean_inc(v_toSeqLeft_667_);
v_toSeqRight_668_ = lean_ctor_get(v_toApplicative_662_, 4);
lean_inc(v_toSeqRight_668_);
lean_dec_ref(v_toApplicative_662_);
v___x_669_ = lean_nat_dec_lt(v_start_660_, v_stop_661_);
if (v___x_669_ == 0)
{
lean_object* v___x_670_; 
lean_dec(v_toSeqRight_668_);
lean_dec(v_toSeqLeft_667_);
lean_dec(v_toSeq_666_);
lean_dec_ref(v_toFunctor_664_);
lean_dec(v_toBind_663_);
lean_dec_ref(v_as_659_);
lean_dec(v_f_657_);
v___x_670_ = lean_apply_2(v_toPure_665_, lean_box(0), v_init_658_);
return v___x_670_;
}
else
{
lean_object* v___x_671_; uint8_t v___x_672_; 
v___x_671_ = lean_float_array_size(v_as_659_);
v___x_672_ = lean_nat_dec_le(v_stop_661_, v___x_671_);
if (v___x_672_ == 0)
{
uint8_t v___x_673_; 
v___x_673_ = lean_nat_dec_lt(v_start_660_, v___x_671_);
if (v___x_673_ == 0)
{
lean_object* v___x_674_; 
lean_dec(v_toSeqRight_668_);
lean_dec(v_toSeqLeft_667_);
lean_dec(v_toSeq_666_);
lean_dec_ref(v_toFunctor_664_);
lean_dec(v_toBind_663_);
lean_dec_ref(v_as_659_);
lean_dec(v_f_657_);
v___x_674_ = lean_apply_2(v_toPure_665_, lean_box(0), v_init_658_);
return v___x_674_;
}
else
{
size_t v___x_675_; size_t v___x_676_; lean_object* v___x_677_; 
v___x_675_ = lean_usize_of_nat(v_start_660_);
v___x_676_ = lean_usize_of_nat(v___x_671_);
v___x_677_ = l___private_Init_Data_FloatArray_Basic_0__FloatArray_foldlMUnsafe_fold___flat___redArg(v_toFunctor_664_, v_toPure_665_, v_toSeq_666_, v_toSeqLeft_667_, v_toSeqRight_668_, v_toBind_663_, v_f_657_, v_as_659_, v___x_675_, v___x_676_, v_init_658_);
return v___x_677_;
}
}
else
{
size_t v___x_678_; size_t v___x_679_; lean_object* v___x_680_; 
v___x_678_ = lean_usize_of_nat(v_start_660_);
v___x_679_ = lean_usize_of_nat(v_stop_661_);
v___x_680_ = l___private_Init_Data_FloatArray_Basic_0__FloatArray_foldlMUnsafe_fold___flat___redArg(v_toFunctor_664_, v_toPure_665_, v_toSeq_666_, v_toSeqLeft_667_, v_toSeqRight_668_, v_toBind_663_, v_f_657_, v_as_659_, v___x_678_, v___x_679_, v_init_658_);
return v___x_680_;
}
}
}
}
LEAN_EXPORT lean_object* l_FloatArray_foldlMUnsafe___redArg___boxed(lean_object* v_inst_681_, lean_object* v_f_682_, lean_object* v_init_683_, lean_object* v_as_684_, lean_object* v_start_685_, lean_object* v_stop_686_){
_start:
{
lean_object* v_res_687_; 
v_res_687_ = l_FloatArray_foldlMUnsafe___redArg(v_inst_681_, v_f_682_, v_init_683_, v_as_684_, v_start_685_, v_stop_686_);
lean_dec(v_stop_686_);
lean_dec(v_start_685_);
return v_res_687_;
}
}
LEAN_EXPORT lean_object* l_FloatArray_foldlMUnsafe(lean_object* v_00_u03b2_688_, lean_object* v_m_689_, lean_object* v_inst_690_, lean_object* v_f_691_, lean_object* v_init_692_, lean_object* v_as_693_, lean_object* v_start_694_, lean_object* v_stop_695_){
_start:
{
lean_object* v_toApplicative_696_; lean_object* v_toBind_697_; lean_object* v_toFunctor_698_; lean_object* v_toPure_699_; lean_object* v_toSeq_700_; lean_object* v_toSeqLeft_701_; lean_object* v_toSeqRight_702_; uint8_t v___x_703_; 
v_toApplicative_696_ = lean_ctor_get(v_inst_690_, 0);
lean_inc_ref(v_toApplicative_696_);
v_toBind_697_ = lean_ctor_get(v_inst_690_, 1);
lean_inc(v_toBind_697_);
lean_dec_ref(v_inst_690_);
v_toFunctor_698_ = lean_ctor_get(v_toApplicative_696_, 0);
lean_inc_ref(v_toFunctor_698_);
v_toPure_699_ = lean_ctor_get(v_toApplicative_696_, 1);
lean_inc(v_toPure_699_);
v_toSeq_700_ = lean_ctor_get(v_toApplicative_696_, 2);
lean_inc(v_toSeq_700_);
v_toSeqLeft_701_ = lean_ctor_get(v_toApplicative_696_, 3);
lean_inc(v_toSeqLeft_701_);
v_toSeqRight_702_ = lean_ctor_get(v_toApplicative_696_, 4);
lean_inc(v_toSeqRight_702_);
lean_dec_ref(v_toApplicative_696_);
v___x_703_ = lean_nat_dec_lt(v_start_694_, v_stop_695_);
if (v___x_703_ == 0)
{
lean_object* v___x_704_; 
lean_dec(v_toSeqRight_702_);
lean_dec(v_toSeqLeft_701_);
lean_dec(v_toSeq_700_);
lean_dec_ref(v_toFunctor_698_);
lean_dec(v_toBind_697_);
lean_dec_ref(v_as_693_);
lean_dec(v_f_691_);
v___x_704_ = lean_apply_2(v_toPure_699_, lean_box(0), v_init_692_);
return v___x_704_;
}
else
{
lean_object* v___x_705_; uint8_t v___x_706_; 
v___x_705_ = lean_float_array_size(v_as_693_);
v___x_706_ = lean_nat_dec_le(v_stop_695_, v___x_705_);
if (v___x_706_ == 0)
{
uint8_t v___x_707_; 
v___x_707_ = lean_nat_dec_lt(v_start_694_, v___x_705_);
if (v___x_707_ == 0)
{
lean_object* v___x_708_; 
lean_dec(v_toSeqRight_702_);
lean_dec(v_toSeqLeft_701_);
lean_dec(v_toSeq_700_);
lean_dec_ref(v_toFunctor_698_);
lean_dec(v_toBind_697_);
lean_dec_ref(v_as_693_);
lean_dec(v_f_691_);
v___x_708_ = lean_apply_2(v_toPure_699_, lean_box(0), v_init_692_);
return v___x_708_;
}
else
{
size_t v___x_709_; size_t v___x_710_; lean_object* v___x_711_; 
v___x_709_ = lean_usize_of_nat(v_start_694_);
v___x_710_ = lean_usize_of_nat(v___x_705_);
v___x_711_ = l___private_Init_Data_FloatArray_Basic_0__FloatArray_foldlMUnsafe_fold___flat___redArg(v_toFunctor_698_, v_toPure_699_, v_toSeq_700_, v_toSeqLeft_701_, v_toSeqRight_702_, v_toBind_697_, v_f_691_, v_as_693_, v___x_709_, v___x_710_, v_init_692_);
return v___x_711_;
}
}
else
{
size_t v___x_712_; size_t v___x_713_; lean_object* v___x_714_; 
v___x_712_ = lean_usize_of_nat(v_start_694_);
v___x_713_ = lean_usize_of_nat(v_stop_695_);
v___x_714_ = l___private_Init_Data_FloatArray_Basic_0__FloatArray_foldlMUnsafe_fold___flat___redArg(v_toFunctor_698_, v_toPure_699_, v_toSeq_700_, v_toSeqLeft_701_, v_toSeqRight_702_, v_toBind_697_, v_f_691_, v_as_693_, v___x_712_, v___x_713_, v_init_692_);
return v___x_714_;
}
}
}
}
LEAN_EXPORT lean_object* l_FloatArray_foldlMUnsafe___boxed(lean_object* v_00_u03b2_715_, lean_object* v_m_716_, lean_object* v_inst_717_, lean_object* v_f_718_, lean_object* v_init_719_, lean_object* v_as_720_, lean_object* v_start_721_, lean_object* v_stop_722_){
_start:
{
lean_object* v_res_723_; 
v_res_723_ = l_FloatArray_foldlMUnsafe(v_00_u03b2_715_, v_m_716_, v_inst_717_, v_f_718_, v_init_719_, v_as_720_, v_start_721_, v_stop_722_);
lean_dec(v_stop_722_);
lean_dec(v_start_721_);
return v_res_723_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_FloatArray_Basic_0__FloatArray_foldlM_loop___flat___redArg___lam__0___boxed(lean_object* v_j_724_, lean_object* v_toFunctor_725_, lean_object* v_toPure_726_, lean_object* v_toSeq_727_, lean_object* v_toSeqLeft_728_, lean_object* v_toSeqRight_729_, lean_object* v_toBind_730_, lean_object* v_f_731_, lean_object* v_as_732_, lean_object* v_stop_733_, lean_object* v_n_734_, lean_object* v_____do__lift_735_){
_start:
{
lean_object* v_res_736_; 
v_res_736_ = l___private_Init_Data_FloatArray_Basic_0__FloatArray_foldlM_loop___flat___redArg___lam__0(v_j_724_, v_toFunctor_725_, v_toPure_726_, v_toSeq_727_, v_toSeqLeft_728_, v_toSeqRight_729_, v_toBind_730_, v_f_731_, v_as_732_, v_stop_733_, v_n_734_, v_____do__lift_735_);
lean_dec(v_n_734_);
lean_dec(v_j_724_);
return v_res_736_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_FloatArray_Basic_0__FloatArray_foldlM_loop___flat___redArg(lean_object* v_toFunctor_737_, lean_object* v_toPure_738_, lean_object* v_toSeq_739_, lean_object* v_toSeqLeft_740_, lean_object* v_toSeqRight_741_, lean_object* v_toBind_742_, lean_object* v_f_743_, lean_object* v_as_744_, lean_object* v_stop_745_, lean_object* v_i_746_, lean_object* v_j_747_, lean_object* v_b_748_){
_start:
{
uint8_t v___x_749_; 
v___x_749_ = lean_nat_dec_lt(v_j_747_, v_stop_745_);
if (v___x_749_ == 0)
{
lean_object* v___x_750_; 
lean_dec(v_j_747_);
lean_dec(v_stop_745_);
lean_dec_ref(v_as_744_);
lean_dec(v_f_743_);
lean_dec(v_toBind_742_);
lean_dec(v_toSeqRight_741_);
lean_dec(v_toSeqLeft_740_);
lean_dec(v_toSeq_739_);
lean_dec_ref(v_toFunctor_737_);
v___x_750_ = lean_apply_2(v_toPure_738_, lean_box(0), v_b_748_);
return v___x_750_;
}
else
{
lean_object* v_zero_751_; uint8_t v_isZero_752_; 
v_zero_751_ = lean_unsigned_to_nat(0u);
v_isZero_752_ = lean_nat_dec_eq(v_i_746_, v_zero_751_);
if (v_isZero_752_ == 1)
{
lean_object* v___x_753_; 
lean_dec(v_j_747_);
lean_dec(v_stop_745_);
lean_dec_ref(v_as_744_);
lean_dec(v_f_743_);
lean_dec(v_toBind_742_);
lean_dec(v_toSeqRight_741_);
lean_dec(v_toSeqLeft_740_);
lean_dec(v_toSeq_739_);
lean_dec_ref(v_toFunctor_737_);
v___x_753_ = lean_apply_2(v_toPure_738_, lean_box(0), v_b_748_);
return v___x_753_;
}
else
{
lean_object* v_one_754_; lean_object* v_n_755_; lean_object* v___f_756_; double v___x_757_; lean_object* v___x_758_; lean_object* v___x_759_; lean_object* v___x_760_; 
v_one_754_ = lean_unsigned_to_nat(1u);
v_n_755_ = lean_nat_sub(v_i_746_, v_one_754_);
lean_inc_ref(v_as_744_);
lean_inc(v_f_743_);
lean_inc(v_toBind_742_);
lean_inc(v_j_747_);
v___f_756_ = lean_alloc_closure((void*)(l___private_Init_Data_FloatArray_Basic_0__FloatArray_foldlM_loop___flat___redArg___lam__0___boxed), 12, 11);
lean_closure_set(v___f_756_, 0, v_j_747_);
lean_closure_set(v___f_756_, 1, v_toFunctor_737_);
lean_closure_set(v___f_756_, 2, v_toPure_738_);
lean_closure_set(v___f_756_, 3, v_toSeq_739_);
lean_closure_set(v___f_756_, 4, v_toSeqLeft_740_);
lean_closure_set(v___f_756_, 5, v_toSeqRight_741_);
lean_closure_set(v___f_756_, 6, v_toBind_742_);
lean_closure_set(v___f_756_, 7, v_f_743_);
lean_closure_set(v___f_756_, 8, v_as_744_);
lean_closure_set(v___f_756_, 9, v_stop_745_);
lean_closure_set(v___f_756_, 10, v_n_755_);
v___x_757_ = lean_float_array_fget(v_as_744_, v_j_747_);
lean_dec(v_j_747_);
lean_dec_ref(v_as_744_);
v___x_758_ = lean_box_float(v___x_757_);
v___x_759_ = lean_apply_2(v_f_743_, v_b_748_, v___x_758_);
v___x_760_ = lean_apply_4(v_toBind_742_, lean_box(0), lean_box(0), v___x_759_, v___f_756_);
return v___x_760_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_FloatArray_Basic_0__FloatArray_foldlM_loop___flat___redArg___lam__0(lean_object* v_j_761_, lean_object* v_toFunctor_762_, lean_object* v_toPure_763_, lean_object* v_toSeq_764_, lean_object* v_toSeqLeft_765_, lean_object* v_toSeqRight_766_, lean_object* v_toBind_767_, lean_object* v_f_768_, lean_object* v_as_769_, lean_object* v_stop_770_, lean_object* v_n_771_, lean_object* v_____do__lift_772_){
_start:
{
lean_object* v___x_773_; lean_object* v___x_774_; lean_object* v___x_775_; 
v___x_773_ = lean_unsigned_to_nat(1u);
v___x_774_ = lean_nat_add(v_j_761_, v___x_773_);
v___x_775_ = l___private_Init_Data_FloatArray_Basic_0__FloatArray_foldlM_loop___flat___redArg(v_toFunctor_762_, v_toPure_763_, v_toSeq_764_, v_toSeqLeft_765_, v_toSeqRight_766_, v_toBind_767_, v_f_768_, v_as_769_, v_stop_770_, v_n_771_, v___x_774_, v_____do__lift_772_);
return v___x_775_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_FloatArray_Basic_0__FloatArray_foldlM_loop___flat___redArg___boxed(lean_object* v_toFunctor_776_, lean_object* v_toPure_777_, lean_object* v_toSeq_778_, lean_object* v_toSeqLeft_779_, lean_object* v_toSeqRight_780_, lean_object* v_toBind_781_, lean_object* v_f_782_, lean_object* v_as_783_, lean_object* v_stop_784_, lean_object* v_i_785_, lean_object* v_j_786_, lean_object* v_b_787_){
_start:
{
lean_object* v_res_788_; 
v_res_788_ = l___private_Init_Data_FloatArray_Basic_0__FloatArray_foldlM_loop___flat___redArg(v_toFunctor_776_, v_toPure_777_, v_toSeq_778_, v_toSeqLeft_779_, v_toSeqRight_780_, v_toBind_781_, v_f_782_, v_as_783_, v_stop_784_, v_i_785_, v_j_786_, v_b_787_);
lean_dec(v_i_785_);
return v_res_788_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_FloatArray_Basic_0__FloatArray_foldlM_loop___flat(lean_object* v_00_u03b2_789_, lean_object* v_m_790_, lean_object* v_toFunctor_791_, lean_object* v_toPure_792_, lean_object* v_toSeq_793_, lean_object* v_toSeqLeft_794_, lean_object* v_toSeqRight_795_, lean_object* v_toBind_796_, lean_object* v_f_797_, lean_object* v_as_798_, lean_object* v_stop_799_, lean_object* v_h_800_, lean_object* v_i_801_, lean_object* v_j_802_, lean_object* v_b_803_){
_start:
{
lean_object* v___x_804_; 
v___x_804_ = l___private_Init_Data_FloatArray_Basic_0__FloatArray_foldlM_loop___flat___redArg(v_toFunctor_791_, v_toPure_792_, v_toSeq_793_, v_toSeqLeft_794_, v_toSeqRight_795_, v_toBind_796_, v_f_797_, v_as_798_, v_stop_799_, v_i_801_, v_j_802_, v_b_803_);
return v___x_804_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_FloatArray_Basic_0__FloatArray_foldlM_loop___flat___boxed(lean_object* v_00_u03b2_805_, lean_object* v_m_806_, lean_object* v_toFunctor_807_, lean_object* v_toPure_808_, lean_object* v_toSeq_809_, lean_object* v_toSeqLeft_810_, lean_object* v_toSeqRight_811_, lean_object* v_toBind_812_, lean_object* v_f_813_, lean_object* v_as_814_, lean_object* v_stop_815_, lean_object* v_h_816_, lean_object* v_i_817_, lean_object* v_j_818_, lean_object* v_b_819_){
_start:
{
lean_object* v_res_820_; 
v_res_820_ = l___private_Init_Data_FloatArray_Basic_0__FloatArray_foldlM_loop___flat(v_00_u03b2_805_, v_m_806_, v_toFunctor_807_, v_toPure_808_, v_toSeq_809_, v_toSeqLeft_810_, v_toSeqRight_811_, v_toBind_812_, v_f_813_, v_as_814_, v_stop_815_, v_h_816_, v_i_817_, v_j_818_, v_b_819_);
lean_dec(v_i_817_);
return v_res_820_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_FloatArray_Basic_0__FloatArray_foldlM_loop(lean_object* v_00_u03b2_821_, lean_object* v_m_822_, lean_object* v_inst_823_, lean_object* v_f_824_, lean_object* v_as_825_, lean_object* v_stop_826_, lean_object* v_h_827_, lean_object* v_i_828_, lean_object* v_j_829_, lean_object* v_b_830_){
_start:
{
lean_object* v___f_831_; lean_object* v___f_832_; lean_object* v___f_833_; lean_object* v___f_834_; lean_object* v___f_835_; lean_object* v___f_836_; lean_object* v___f_837_; lean_object* v___x_838_; 
v___f_831_ = lean_ctor_get(v_inst_823_, 0);
lean_inc_ref(v___f_831_);
v___f_832_ = lean_ctor_get(v_inst_823_, 1);
lean_inc(v___f_832_);
lean_dec_ref(v_inst_823_);
v___f_833_ = lean_ctor_get(v___f_831_, 0);
lean_inc_ref(v___f_833_);
v___f_834_ = lean_ctor_get(v___f_831_, 1);
lean_inc(v___f_834_);
v___f_835_ = lean_ctor_get(v___f_831_, 2);
lean_inc(v___f_835_);
v___f_836_ = lean_ctor_get(v___f_831_, 3);
lean_inc(v___f_836_);
v___f_837_ = lean_ctor_get(v___f_831_, 4);
lean_inc(v___f_837_);
lean_dec_ref(v___f_831_);
v___x_838_ = l___private_Init_Data_FloatArray_Basic_0__FloatArray_foldlM_loop___flat___redArg(v___f_833_, v___f_834_, v___f_835_, v___f_836_, v___f_837_, v___f_832_, v_f_824_, v_as_825_, v_stop_826_, v_i_828_, v_j_829_, v_b_830_);
return v___x_838_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_FloatArray_Basic_0__FloatArray_foldlM_loop___boxed(lean_object* v_00_u03b2_839_, lean_object* v_m_840_, lean_object* v_inst_841_, lean_object* v_f_842_, lean_object* v_as_843_, lean_object* v_stop_844_, lean_object* v_h_845_, lean_object* v_i_846_, lean_object* v_j_847_, lean_object* v_b_848_){
_start:
{
lean_object* v_res_849_; 
v_res_849_ = l___private_Init_Data_FloatArray_Basic_0__FloatArray_foldlM_loop(v_00_u03b2_839_, v_m_840_, v_inst_841_, v_f_842_, v_as_843_, v_stop_844_, v_h_845_, v_i_846_, v_j_847_, v_b_848_);
lean_dec(v_i_846_);
return v_res_849_;
}
}
LEAN_EXPORT lean_object* l_FloatArray_foldl___redArg___lam__0(lean_object* v_f_850_, lean_object* v_x1_851_, double v_x2_852_){
_start:
{
lean_object* v___x_853_; lean_object* v___x_854_; 
v___x_853_ = lean_box_float(v_x2_852_);
v___x_854_ = lean_apply_2(v_f_850_, v_x1_851_, v___x_853_);
return v___x_854_;
}
}
LEAN_EXPORT lean_object* l_FloatArray_foldl___redArg___lam__0___boxed(lean_object* v_f_855_, lean_object* v_x1_856_, lean_object* v_x2_857_){
_start:
{
double v_x2_185__boxed_858_; lean_object* v_res_859_; 
v_x2_185__boxed_858_ = lean_unbox_float(v_x2_857_);
lean_dec_ref(v_x2_857_);
v_res_859_ = l_FloatArray_foldl___redArg___lam__0(v_f_855_, v_x1_856_, v_x2_185__boxed_858_);
return v_res_859_;
}
}
LEAN_EXPORT lean_object* l_FloatArray_foldl___redArg(lean_object* v_f_870_, lean_object* v_init_871_, lean_object* v_as_872_, lean_object* v_start_873_, lean_object* v_stop_874_){
_start:
{
lean_object* v___x_875_; uint8_t v___x_876_; 
v___x_875_ = ((lean_object*)(l_FloatArray_foldl___redArg___closed__2));
v___x_876_ = lean_nat_dec_lt(v_start_873_, v_stop_874_);
if (v___x_876_ == 0)
{
lean_dec_ref(v_as_872_);
lean_dec(v_f_870_);
return v_init_871_;
}
else
{
lean_object* v___f_877_; lean_object* v___f_878_; lean_object* v___f_879_; lean_object* v___f_880_; lean_object* v___f_881_; lean_object* v___f_882_; lean_object* v___x_883_; uint8_t v___x_884_; 
v___f_877_ = lean_alloc_closure((void*)(l_FloatArray_foldl___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_877_, 0, v_f_870_);
v___f_878_ = ((lean_object*)(l_FloatArray_foldl___redArg___closed__3));
v___f_879_ = ((lean_object*)(l_FloatArray_foldl___redArg___closed__4));
v___f_880_ = ((lean_object*)(l_FloatArray_foldl___redArg___closed__5));
v___f_881_ = ((lean_object*)(l_FloatArray_foldl___redArg___closed__6));
v___f_882_ = ((lean_object*)(l_FloatArray_foldl___redArg___closed__7));
v___x_883_ = lean_float_array_size(v_as_872_);
v___x_884_ = lean_nat_dec_le(v_stop_874_, v___x_883_);
if (v___x_884_ == 0)
{
uint8_t v___x_885_; 
v___x_885_ = lean_nat_dec_lt(v_start_873_, v___x_883_);
if (v___x_885_ == 0)
{
lean_dec_ref(v___f_877_);
lean_dec_ref(v_as_872_);
return v_init_871_;
}
else
{
size_t v___x_886_; size_t v___x_887_; lean_object* v___x_888_; 
v___x_886_ = lean_usize_of_nat(v_start_873_);
v___x_887_ = lean_usize_of_nat(v___x_883_);
v___x_888_ = l___private_Init_Data_FloatArray_Basic_0__FloatArray_foldlMUnsafe_fold___flat___redArg(v___x_875_, v___f_878_, v___f_879_, v___f_880_, v___f_881_, v___f_882_, v___f_877_, v_as_872_, v___x_886_, v___x_887_, v_init_871_);
return v___x_888_;
}
}
else
{
size_t v___x_889_; size_t v___x_890_; lean_object* v___x_891_; 
v___x_889_ = lean_usize_of_nat(v_start_873_);
v___x_890_ = lean_usize_of_nat(v_stop_874_);
v___x_891_ = l___private_Init_Data_FloatArray_Basic_0__FloatArray_foldlMUnsafe_fold___flat___redArg(v___x_875_, v___f_878_, v___f_879_, v___f_880_, v___f_881_, v___f_882_, v___f_877_, v_as_872_, v___x_889_, v___x_890_, v_init_871_);
return v___x_891_;
}
}
}
}
LEAN_EXPORT lean_object* l_FloatArray_foldl___redArg___boxed(lean_object* v_f_892_, lean_object* v_init_893_, lean_object* v_as_894_, lean_object* v_start_895_, lean_object* v_stop_896_){
_start:
{
lean_object* v_res_897_; 
v_res_897_ = l_FloatArray_foldl___redArg(v_f_892_, v_init_893_, v_as_894_, v_start_895_, v_stop_896_);
lean_dec(v_stop_896_);
lean_dec(v_start_895_);
return v_res_897_;
}
}
LEAN_EXPORT lean_object* l_FloatArray_foldl(lean_object* v_00_u03b2_898_, lean_object* v_f_899_, lean_object* v_init_900_, lean_object* v_as_901_, lean_object* v_start_902_, lean_object* v_stop_903_){
_start:
{
lean_object* v___x_904_; uint8_t v___x_905_; 
v___x_904_ = ((lean_object*)(l_FloatArray_foldl___redArg___closed__2));
v___x_905_ = lean_nat_dec_lt(v_start_902_, v_stop_903_);
if (v___x_905_ == 0)
{
lean_dec_ref(v_as_901_);
lean_dec(v_f_899_);
return v_init_900_;
}
else
{
lean_object* v___f_906_; lean_object* v___f_907_; lean_object* v___f_908_; lean_object* v___f_909_; lean_object* v___f_910_; lean_object* v___f_911_; lean_object* v___x_912_; uint8_t v___x_913_; 
v___f_906_ = lean_alloc_closure((void*)(l_FloatArray_foldl___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_906_, 0, v_f_899_);
v___f_907_ = ((lean_object*)(l_FloatArray_foldl___redArg___closed__3));
v___f_908_ = ((lean_object*)(l_FloatArray_foldl___redArg___closed__4));
v___f_909_ = ((lean_object*)(l_FloatArray_foldl___redArg___closed__5));
v___f_910_ = ((lean_object*)(l_FloatArray_foldl___redArg___closed__6));
v___f_911_ = ((lean_object*)(l_FloatArray_foldl___redArg___closed__7));
v___x_912_ = lean_float_array_size(v_as_901_);
v___x_913_ = lean_nat_dec_le(v_stop_903_, v___x_912_);
if (v___x_913_ == 0)
{
uint8_t v___x_914_; 
v___x_914_ = lean_nat_dec_lt(v_start_902_, v___x_912_);
if (v___x_914_ == 0)
{
lean_dec_ref(v___f_906_);
lean_dec_ref(v_as_901_);
return v_init_900_;
}
else
{
size_t v___x_915_; size_t v___x_916_; lean_object* v___x_917_; 
v___x_915_ = lean_usize_of_nat(v_start_902_);
v___x_916_ = lean_usize_of_nat(v___x_912_);
v___x_917_ = l___private_Init_Data_FloatArray_Basic_0__FloatArray_foldlMUnsafe_fold___flat___redArg(v___x_904_, v___f_907_, v___f_908_, v___f_909_, v___f_910_, v___f_911_, v___f_906_, v_as_901_, v___x_915_, v___x_916_, v_init_900_);
return v___x_917_;
}
}
else
{
size_t v___x_918_; size_t v___x_919_; lean_object* v___x_920_; 
v___x_918_ = lean_usize_of_nat(v_start_902_);
v___x_919_ = lean_usize_of_nat(v_stop_903_);
v___x_920_ = l___private_Init_Data_FloatArray_Basic_0__FloatArray_foldlMUnsafe_fold___flat___redArg(v___x_904_, v___f_907_, v___f_908_, v___f_909_, v___f_910_, v___f_911_, v___f_906_, v_as_901_, v___x_918_, v___x_919_, v_init_900_);
return v___x_920_;
}
}
}
}
LEAN_EXPORT lean_object* l_FloatArray_foldl___boxed(lean_object* v_00_u03b2_921_, lean_object* v_f_922_, lean_object* v_init_923_, lean_object* v_as_924_, lean_object* v_start_925_, lean_object* v_stop_926_){
_start:
{
lean_object* v_res_927_; 
v_res_927_ = l_FloatArray_foldl(v_00_u03b2_921_, v_f_922_, v_init_923_, v_as_924_, v_start_925_, v_stop_926_);
lean_dec(v_stop_926_);
lean_dec(v_start_925_);
return v_res_927_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_FloatArray_Basic_0__List_toFloatArray_loop(lean_object* v_x_928_, lean_object* v_x_929_){
_start:
{
if (lean_obj_tag(v_x_928_) == 0)
{
return v_x_929_;
}
else
{
lean_object* v_head_930_; lean_object* v_tail_931_; double v___x_932_; lean_object* v___x_933_; 
v_head_930_ = lean_ctor_get(v_x_928_, 0);
v_tail_931_ = lean_ctor_get(v_x_928_, 1);
v___x_932_ = lean_unbox_float(v_head_930_);
v___x_933_ = lean_float_array_push(v_x_929_, v___x_932_);
v_x_928_ = v_tail_931_;
v_x_929_ = v___x_933_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_FloatArray_Basic_0__List_toFloatArray_loop___boxed(lean_object* v_x_935_, lean_object* v_x_936_){
_start:
{
lean_object* v_res_937_; 
v_res_937_ = l___private_Init_Data_FloatArray_Basic_0__List_toFloatArray_loop(v_x_935_, v_x_936_);
lean_dec(v_x_935_);
return v_res_937_;
}
}
LEAN_EXPORT lean_object* l_List_toFloatArray(lean_object* v_ds_938_){
_start:
{
lean_object* v___x_939_; lean_object* v___x_940_; 
v___x_939_ = l_FloatArray_empty;
v___x_940_ = l___private_Init_Data_FloatArray_Basic_0__List_toFloatArray_loop(v_ds_938_, v___x_939_);
return v___x_940_;
}
}
LEAN_EXPORT lean_object* l_List_toFloatArray___boxed(lean_object* v_ds_941_){
_start:
{
lean_object* v_res_942_; 
v_res_942_ = l_List_toFloatArray(v_ds_941_);
lean_dec(v_ds_941_);
return v_res_942_;
}
}
LEAN_EXPORT lean_object* l_instToStringFloatArray___lam__0(lean_object* v___x_943_, lean_object* v_ds_944_){
_start:
{
lean_object* v___x_945_; lean_object* v___x_946_; 
v___x_945_ = l_FloatArray_toList(v_ds_944_);
v___x_946_ = l_List_toString___redArg(v___x_943_, v___x_945_);
return v___x_946_;
}
}
LEAN_EXPORT lean_object* l_instToStringFloatArray___lam__0___boxed(lean_object* v___x_947_, lean_object* v_ds_948_){
_start:
{
lean_object* v_res_949_; 
v_res_949_ = l_instToStringFloatArray___lam__0(v___x_947_, v_ds_948_);
lean_dec_ref(v_ds_948_);
return v_res_949_;
}
}
lean_object* runtime_initialize_Init_Data_Float_Float(uint8_t builtin);
lean_object* runtime_initialize_Init_Ext(uint8_t builtin);
lean_object* runtime_initialize_Init_GetElem(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_ToString_Extra(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Init_Data_FloatArray_Basic(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Data_Float_Float(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Ext(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_GetElem(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_ToString_Extra(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_FloatArray_empty = _init_l_FloatArray_empty();
lean_mark_persistent(l_FloatArray_empty);
l_FloatArray_instInhabited = _init_l_FloatArray_instInhabited();
lean_mark_persistent(l_FloatArray_instInhabited);
l_FloatArray_instEmptyCollection = _init_l_FloatArray_instEmptyCollection();
lean_mark_persistent(l_FloatArray_instEmptyCollection);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Init_Data_FloatArray_Basic(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
l_FloatArray_get___auto__1 = _init_l_FloatArray_get___auto__1();
lean_mark_persistent(l_FloatArray_get___auto__1);
l_FloatArray_uset___auto__1 = _init_l_FloatArray_uset___auto__1();
lean_mark_persistent(l_FloatArray_uset___auto__1);
l_FloatArray_set___auto__1 = _init_l_FloatArray_set___auto__1();
lean_mark_persistent(l_FloatArray_set___auto__1);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Data_Float_Float(uint8_t builtin);
lean_object* initialize_Init_Ext(uint8_t builtin);
lean_object* initialize_Init_GetElem(uint8_t builtin);
lean_object* initialize_Init_Data_ToString_Extra(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Init_Data_FloatArray_Basic(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Data_Float_Float(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Ext(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_GetElem(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_ToString_Extra(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_FloatArray_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Init_Data_FloatArray_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Init_Data_FloatArray_Basic(builtin);
}
#ifdef __cplusplus
}
#endif
