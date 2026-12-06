// Lean compiler output
// Module: Lake.Check.Axioms
// Imports: public import LeanExport.Parse import Lake.Check.Util import Init.Data.ToString.Macro import Init.Data.Array.QSort import Lean.Data.Name import Std.Data.HashSet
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
uint8_t lean_name_eq(lean_object*, lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_array_get_size(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* lean_string_append(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
uint8_t l_Lean_Name_lt(lean_object*, lean_object*);
lean_object* l_Lean_Expr_getUsedConstants(lean_object*);
lean_object* l_Lean_ConstantInfo_type(lean_object*);
lean_object* l_Lean_ConstantInfo_name(lean_object*);
lean_object* l_Lean_ConstantInfo_value_x3f(lean_object*, uint8_t);
lean_object* lean_array_fswap(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_usize_to_nat(size_t);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_array_get(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_pop(lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0___redArg___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "Illegal axiom detected: '"};
static const lean_object* l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst___closed__0 = (const lean_object*)&l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst___closed__0_value;
static const lean_string_object l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst___closed__1 = (const lean_object*)&l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst___closed__1_value;
static const lean_string_object l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "Constant not found in solution '"};
static const lean_object* l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst___closed__2 = (const lean_object*)&l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__1_spec__4_spec__5_spec__6___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__1_spec__4_spec__5___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__1_spec__4_spec__5___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__1_spec__4_spec__5___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__1_spec__4___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forM___at___00Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forM___at___00Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forM___at___00Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forM___at___00Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0___lam__0___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0___closed__0 = (const lean_object*)&l_Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0___closed__0_value;
static const lean_ctor_object l_Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0___boxed__const__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + sizeof(size_t)*1, .m_other = 0, .m_tag = 0}, .m_objs = {(lean_object*)(size_t)(0ULL)}};
LEAN_EXPORT const lean_object* l_Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0___boxed__const__1 = (const lean_object*)&l_Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0___boxed__const__1_value;
LEAN_EXPORT lean_object* l_Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop___closed__0 = (const lean_object*)&l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__1_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__1_spec__4_spec__5(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__1_spec__4_spec__5_spec__6(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lake_Check_usedAxioms_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lake_Check_usedAxioms_spec__4___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Check_usedAxioms_spec__5(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Check_usedAxioms_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Check_runForUsedConsts___at___00Lake_Check_usedAxioms_spec__2_spec__4(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Check_runForUsedConsts___at___00Lake_Check_usedAxioms_spec__2_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forM___at___00Lake_Check_runForUsedConsts___at___00Lake_Check_usedAxioms_spec__2_spec__5(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forM___at___00Lake_Check_runForUsedConsts___at___00Lake_Check_usedAxioms_spec__2_spec__6(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Check_runForUsedConsts___at___00Lake_Check_usedAxioms_spec__2___lam__0(lean_object*, lean_object*);
static const lean_closure_object l_Lake_Check_runForUsedConsts___at___00Lake_Check_usedAxioms_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Check_runForUsedConsts___at___00Lake_Check_usedAxioms_spec__2___lam__0, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lake_Check_runForUsedConsts___at___00Lake_Check_usedAxioms_spec__2___closed__0 = (const lean_object*)&l_Lake_Check_runForUsedConsts___at___00Lake_Check_usedAxioms_spec__2___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Check_runForUsedConsts___at___00Lake_Check_usedAxioms_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lake_Check_usedAxioms_spec__1_spec__2___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lake_Check_usedAxioms_spec__1_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lake_Check_usedAxioms_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_usedAxioms_spec__3___flat___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_usedAxioms_spec__3___flat___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_usedAxioms_spec__3___flat(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_usedAxioms_spec__3___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0_spec__0___flat___redArg___usize(size_t, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0_spec__0___flat___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lake_Check_usedAxioms___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Check_usedAxioms___closed__0;
static lean_once_cell_t l_Lake_Check_usedAxioms___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Check_usedAxioms___closed__1;
LEAN_EXPORT lean_object* l_Lake_Check_usedAxioms(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_usedAxioms_spec__3(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_usedAxioms_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00Lake_Check_checkAxioms_spec__2_spec__2(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00Lake_Check_checkAxioms_spec__2_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00Lake_Check_checkAxioms_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00Lake_Check_checkAxioms_spec__2___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_checkAxioms_spec__1___flat___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 41, .m_capacity = 41, .m_length = 40, .m_data = "Solution constant is not a definition: '"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_checkAxioms_spec__1___flat___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_checkAxioms_spec__1___flat___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_checkAxioms_spec__1___flat___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "Const not found in solution: '"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_checkAxioms_spec__1___flat___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_checkAxioms_spec__1___flat___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_checkAxioms_spec__1___flat(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_checkAxioms_spec__1___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_checkAxioms_spec__0___flat___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "Solution constant is not a theorem: '"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_checkAxioms_spec__0___flat___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_checkAxioms_spec__0___flat___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_checkAxioms_spec__0___flat(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_checkAxioms_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lake_Check_checkAxioms___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_Check_checkAxioms___closed__0 = (const lean_object*)&l_Lake_Check_checkAxioms___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Check_checkAxioms(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Check_checkAxioms___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_checkAxioms_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_checkAxioms_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_checkAxioms_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_checkAxioms_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1_spec__2___redArg(lean_object* v_a_1_, lean_object* v_x_2_){
_start:
{
if (lean_obj_tag(v_x_2_) == 0)
{
lean_object* v___x_3_; 
v___x_3_ = lean_box(0);
return v___x_3_;
}
else
{
lean_object* v_key_4_; lean_object* v_value_5_; lean_object* v_tail_6_; uint8_t v___x_7_; 
v_key_4_ = lean_ctor_get(v_x_2_, 0);
v_value_5_ = lean_ctor_get(v_x_2_, 1);
v_tail_6_ = lean_ctor_get(v_x_2_, 2);
v___x_7_ = lean_name_eq(v_key_4_, v_a_1_);
if (v___x_7_ == 0)
{
v_x_2_ = v_tail_6_;
goto _start;
}
else
{
lean_object* v___x_9_; 
lean_inc(v_value_5_);
v___x_9_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_9_, 0, v_value_5_);
return v___x_9_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1_spec__2___redArg___boxed(lean_object* v_a_10_, lean_object* v_x_11_){
_start:
{
lean_object* v_res_12_; 
v_res_12_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1_spec__2___redArg(v_a_10_, v_x_11_);
lean_dec(v_x_11_);
lean_dec(v_a_10_);
return v_res_12_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1___redArg(lean_object* v_m_13_, lean_object* v_a_14_){
_start:
{
lean_object* v_buckets_15_; lean_object* v___x_16_; uint64_t v___y_18_; 
v_buckets_15_ = lean_ctor_get(v_m_13_, 1);
v___x_16_ = lean_array_get_size(v_buckets_15_);
if (lean_obj_tag(v_a_14_) == 0)
{
uint64_t v___x_32_; 
v___x_32_ = 1723ULL;
v___y_18_ = v___x_32_;
goto v___jp_17_;
}
else
{
uint64_t v_hash_33_; 
v_hash_33_ = lean_ctor_get_uint64(v_a_14_, sizeof(void*)*2);
v___y_18_ = v_hash_33_;
goto v___jp_17_;
}
v___jp_17_:
{
uint64_t v___x_19_; uint64_t v___x_20_; uint64_t v_fold_21_; uint64_t v___x_22_; uint64_t v___x_23_; uint64_t v___x_24_; size_t v___x_25_; size_t v___x_26_; size_t v___x_27_; size_t v___x_28_; size_t v___x_29_; lean_object* v___x_30_; lean_object* v___x_31_; 
v___x_19_ = 32ULL;
v___x_20_ = lean_uint64_shift_right(v___y_18_, v___x_19_);
v_fold_21_ = lean_uint64_xor(v___y_18_, v___x_20_);
v___x_22_ = 16ULL;
v___x_23_ = lean_uint64_shift_right(v_fold_21_, v___x_22_);
v___x_24_ = lean_uint64_xor(v_fold_21_, v___x_23_);
v___x_25_ = lean_uint64_to_usize(v___x_24_);
v___x_26_ = lean_usize_of_nat(v___x_16_);
v___x_27_ = ((size_t)1ULL);
v___x_28_ = lean_usize_sub(v___x_26_, v___x_27_);
v___x_29_ = lean_usize_land(v___x_25_, v___x_28_);
v___x_30_ = lean_array_uget_borrowed(v_buckets_15_, v___x_29_);
v___x_31_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1_spec__2___redArg(v_a_14_, v___x_30_);
return v___x_31_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1___redArg___boxed(lean_object* v_m_34_, lean_object* v_a_35_){
_start:
{
lean_object* v_res_36_; 
v_res_36_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1___redArg(v_m_34_, v_a_35_);
lean_dec(v_a_35_);
lean_dec_ref(v_m_34_);
return v_res_36_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0_spec__0___redArg(lean_object* v_a_37_, lean_object* v_x_38_){
_start:
{
if (lean_obj_tag(v_x_38_) == 0)
{
uint8_t v___x_39_; 
v___x_39_ = 0;
return v___x_39_;
}
else
{
lean_object* v_key_40_; lean_object* v_tail_41_; uint8_t v___x_42_; 
v_key_40_ = lean_ctor_get(v_x_38_, 0);
v_tail_41_ = lean_ctor_get(v_x_38_, 2);
v___x_42_ = lean_name_eq(v_key_40_, v_a_37_);
if (v___x_42_ == 0)
{
v_x_38_ = v_tail_41_;
goto _start;
}
else
{
return v___x_42_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0_spec__0___redArg___boxed(lean_object* v_a_44_, lean_object* v_x_45_){
_start:
{
uint8_t v_res_46_; lean_object* v_r_47_; 
v_res_46_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0_spec__0___redArg(v_a_44_, v_x_45_);
lean_dec(v_x_45_);
lean_dec(v_a_44_);
v_r_47_ = lean_box(v_res_46_);
return v_r_47_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0___redArg(lean_object* v_m_48_, lean_object* v_a_49_){
_start:
{
lean_object* v_buckets_50_; lean_object* v___x_51_; uint64_t v___y_53_; 
v_buckets_50_ = lean_ctor_get(v_m_48_, 1);
v___x_51_ = lean_array_get_size(v_buckets_50_);
if (lean_obj_tag(v_a_49_) == 0)
{
uint64_t v___x_67_; 
v___x_67_ = 1723ULL;
v___y_53_ = v___x_67_;
goto v___jp_52_;
}
else
{
uint64_t v_hash_68_; 
v_hash_68_ = lean_ctor_get_uint64(v_a_49_, sizeof(void*)*2);
v___y_53_ = v_hash_68_;
goto v___jp_52_;
}
v___jp_52_:
{
uint64_t v___x_54_; uint64_t v___x_55_; uint64_t v_fold_56_; uint64_t v___x_57_; uint64_t v___x_58_; uint64_t v___x_59_; size_t v___x_60_; size_t v___x_61_; size_t v___x_62_; size_t v___x_63_; size_t v___x_64_; lean_object* v___x_65_; uint8_t v___x_66_; 
v___x_54_ = 32ULL;
v___x_55_ = lean_uint64_shift_right(v___y_53_, v___x_54_);
v_fold_56_ = lean_uint64_xor(v___y_53_, v___x_55_);
v___x_57_ = 16ULL;
v___x_58_ = lean_uint64_shift_right(v_fold_56_, v___x_57_);
v___x_59_ = lean_uint64_xor(v_fold_56_, v___x_58_);
v___x_60_ = lean_uint64_to_usize(v___x_59_);
v___x_61_ = lean_usize_of_nat(v___x_51_);
v___x_62_ = ((size_t)1ULL);
v___x_63_ = lean_usize_sub(v___x_61_, v___x_62_);
v___x_64_ = lean_usize_land(v___x_60_, v___x_63_);
v___x_65_ = lean_array_uget_borrowed(v_buckets_50_, v___x_64_);
v___x_66_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0_spec__0___redArg(v_a_49_, v___x_65_);
return v___x_66_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0___redArg___boxed(lean_object* v_m_69_, lean_object* v_a_70_){
_start:
{
uint8_t v_res_71_; lean_object* v_r_72_; 
v_res_71_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0___redArg(v_m_69_, v_a_70_);
lean_dec(v_a_70_);
lean_dec_ref(v_m_69_);
v_r_72_ = lean_box(v_res_71_);
return v_r_72_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst(lean_object* v_n_76_, lean_object* v_a_77_, lean_object* v_a_78_){
_start:
{
lean_object* v_solution_79_; lean_object* v_legalAxioms_80_; lean_object* v_constMap_81_; lean_object* v___x_82_; 
v_solution_79_ = lean_ctor_get(v_a_77_, 0);
v_legalAxioms_80_ = lean_ctor_get(v_a_77_, 1);
v_constMap_81_ = lean_ctor_get(v_solution_79_, 0);
v___x_82_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1___redArg(v_constMap_81_, v_n_76_);
if (lean_obj_tag(v___x_82_) == 1)
{
lean_object* v_val_83_; lean_object* v___x_85_; uint8_t v_isShared_86_; uint8_t v_isSharedCheck_129_; 
v_val_83_ = lean_ctor_get(v___x_82_, 0);
v_isSharedCheck_129_ = !lean_is_exclusive(v___x_82_);
if (v_isSharedCheck_129_ == 0)
{
v___x_85_ = v___x_82_;
v_isShared_86_ = v_isSharedCheck_129_;
goto v_resetjp_84_;
}
else
{
lean_inc(v_val_83_);
lean_dec(v___x_82_);
v___x_85_ = lean_box(0);
v_isShared_86_ = v_isSharedCheck_129_;
goto v_resetjp_84_;
}
v_resetjp_84_:
{
lean_object* v___y_88_; 
if (lean_obj_tag(v_val_83_) == 0)
{
lean_object* v_val_112_; lean_object* v___x_114_; uint8_t v_isShared_115_; uint8_t v_isSharedCheck_128_; 
v_val_112_ = lean_ctor_get(v_val_83_, 0);
v_isSharedCheck_128_ = !lean_is_exclusive(v_val_83_);
if (v_isSharedCheck_128_ == 0)
{
v___x_114_ = v_val_83_;
v_isShared_115_ = v_isSharedCheck_128_;
goto v_resetjp_113_;
}
else
{
lean_inc(v_val_112_);
lean_dec(v_val_83_);
v___x_114_ = lean_box(0);
v_isShared_115_ = v_isSharedCheck_128_;
goto v_resetjp_113_;
}
v_resetjp_113_:
{
lean_object* v_toConstantVal_116_; lean_object* v_name_117_; uint8_t v___x_118_; 
v_toConstantVal_116_ = lean_ctor_get(v_val_112_, 0);
lean_inc_ref(v_toConstantVal_116_);
lean_dec_ref(v_val_112_);
v_name_117_ = lean_ctor_get(v_toConstantVal_116_, 0);
lean_inc(v_name_117_);
lean_dec_ref(v_toConstantVal_116_);
v___x_118_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0___redArg(v_legalAxioms_80_, v_name_117_);
lean_dec(v_name_117_);
if (v___x_118_ == 0)
{
uint8_t v___x_119_; lean_object* v___x_120_; lean_object* v___x_121_; lean_object* v___x_122_; lean_object* v___x_123_; lean_object* v___x_124_; lean_object* v___x_126_; 
lean_del_object(v___x_85_);
lean_dec_ref(v_a_78_);
v___x_119_ = 1;
v___x_120_ = ((lean_object*)(l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst___closed__0));
v___x_121_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_n_76_, v___x_119_);
v___x_122_ = lean_string_append(v___x_120_, v___x_121_);
lean_dec_ref(v___x_121_);
v___x_123_ = ((lean_object*)(l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst___closed__1));
v___x_124_ = lean_string_append(v___x_122_, v___x_123_);
if (v_isShared_115_ == 0)
{
lean_ctor_set(v___x_114_, 0, v___x_124_);
v___x_126_ = v___x_114_;
goto v_reusejp_125_;
}
else
{
lean_object* v_reuseFailAlloc_127_; 
v_reuseFailAlloc_127_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_127_, 0, v___x_124_);
v___x_126_ = v_reuseFailAlloc_127_;
goto v_reusejp_125_;
}
v_reusejp_125_:
{
return v___x_126_;
}
}
else
{
lean_del_object(v___x_114_);
v___y_88_ = v_a_78_;
goto v___jp_87_;
}
}
}
else
{
lean_dec(v_val_83_);
v___y_88_ = v_a_78_;
goto v___jp_87_;
}
v___jp_87_:
{
lean_object* v_worklist_89_; lean_object* v_checked_90_; uint8_t v___x_91_; 
v_worklist_89_ = lean_ctor_get(v___y_88_, 0);
v_checked_90_ = lean_ctor_get(v___y_88_, 1);
v___x_91_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0___redArg(v_checked_90_, v_n_76_);
if (v___x_91_ == 0)
{
lean_object* v___x_93_; uint8_t v_isShared_94_; uint8_t v_isSharedCheck_104_; 
lean_inc_ref(v_checked_90_);
lean_inc_ref(v_worklist_89_);
v_isSharedCheck_104_ = !lean_is_exclusive(v___y_88_);
if (v_isSharedCheck_104_ == 0)
{
lean_object* v_unused_105_; lean_object* v_unused_106_; 
v_unused_105_ = lean_ctor_get(v___y_88_, 1);
lean_dec(v_unused_105_);
v_unused_106_ = lean_ctor_get(v___y_88_, 0);
lean_dec(v_unused_106_);
v___x_93_ = v___y_88_;
v_isShared_94_ = v_isSharedCheck_104_;
goto v_resetjp_92_;
}
else
{
lean_dec(v___y_88_);
v___x_93_ = lean_box(0);
v_isShared_94_ = v_isSharedCheck_104_;
goto v_resetjp_92_;
}
v_resetjp_92_:
{
lean_object* v___x_95_; lean_object* v___x_96_; lean_object* v___x_98_; 
v___x_95_ = lean_box(0);
v___x_96_ = lean_array_push(v_worklist_89_, v_n_76_);
if (v_isShared_94_ == 0)
{
lean_ctor_set(v___x_93_, 0, v___x_96_);
v___x_98_ = v___x_93_;
goto v_reusejp_97_;
}
else
{
lean_object* v_reuseFailAlloc_103_; 
v_reuseFailAlloc_103_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_103_, 0, v___x_96_);
lean_ctor_set(v_reuseFailAlloc_103_, 1, v_checked_90_);
v___x_98_ = v_reuseFailAlloc_103_;
goto v_reusejp_97_;
}
v_reusejp_97_:
{
lean_object* v___x_99_; lean_object* v___x_101_; 
v___x_99_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_99_, 0, v___x_95_);
lean_ctor_set(v___x_99_, 1, v___x_98_);
if (v_isShared_86_ == 0)
{
lean_ctor_set(v___x_85_, 0, v___x_99_);
v___x_101_ = v___x_85_;
goto v_reusejp_100_;
}
else
{
lean_object* v_reuseFailAlloc_102_; 
v_reuseFailAlloc_102_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_102_, 0, v___x_99_);
v___x_101_ = v_reuseFailAlloc_102_;
goto v_reusejp_100_;
}
v_reusejp_100_:
{
return v___x_101_;
}
}
}
}
else
{
lean_object* v___x_107_; lean_object* v___x_108_; lean_object* v___x_110_; 
lean_dec(v_n_76_);
v___x_107_ = lean_box(0);
v___x_108_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_108_, 0, v___x_107_);
lean_ctor_set(v___x_108_, 1, v___y_88_);
if (v_isShared_86_ == 0)
{
lean_ctor_set(v___x_85_, 0, v___x_108_);
v___x_110_ = v___x_85_;
goto v_reusejp_109_;
}
else
{
lean_object* v_reuseFailAlloc_111_; 
v_reuseFailAlloc_111_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_111_, 0, v___x_108_);
v___x_110_ = v_reuseFailAlloc_111_;
goto v_reusejp_109_;
}
v_reusejp_109_:
{
return v___x_110_;
}
}
}
}
}
else
{
lean_object* v___x_130_; uint8_t v___x_131_; lean_object* v___x_132_; lean_object* v___x_133_; lean_object* v___x_134_; lean_object* v___x_135_; lean_object* v___x_136_; 
lean_dec(v___x_82_);
lean_dec_ref(v_a_78_);
v___x_130_ = ((lean_object*)(l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst___closed__2));
v___x_131_ = 1;
v___x_132_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_n_76_, v___x_131_);
v___x_133_ = lean_string_append(v___x_130_, v___x_132_);
lean_dec_ref(v___x_132_);
v___x_134_ = ((lean_object*)(l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst___closed__1));
v___x_135_ = lean_string_append(v___x_133_, v___x_134_);
v___x_136_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_136_, 0, v___x_135_);
return v___x_136_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst___boxed(lean_object* v_n_137_, lean_object* v_a_138_, lean_object* v_a_139_){
_start:
{
lean_object* v_res_140_; 
v_res_140_ = l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst(v_n_137_, v_a_138_, v_a_139_);
lean_dec_ref(v_a_138_);
return v_res_140_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0(lean_object* v_00_u03b2_141_, lean_object* v_m_142_, lean_object* v_a_143_){
_start:
{
uint8_t v___x_144_; 
v___x_144_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0___redArg(v_m_142_, v_a_143_);
return v___x_144_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0___boxed(lean_object* v_00_u03b2_145_, lean_object* v_m_146_, lean_object* v_a_147_){
_start:
{
uint8_t v_res_148_; lean_object* v_r_149_; 
v_res_148_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0(v_00_u03b2_145_, v_m_146_, v_a_147_);
lean_dec(v_a_147_);
lean_dec_ref(v_m_146_);
v_r_149_ = lean_box(v_res_148_);
return v_r_149_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1(lean_object* v_00_u03b2_150_, lean_object* v_m_151_, lean_object* v_a_152_){
_start:
{
lean_object* v___x_153_; 
v___x_153_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1___redArg(v_m_151_, v_a_152_);
return v___x_153_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1___boxed(lean_object* v_00_u03b2_154_, lean_object* v_m_155_, lean_object* v_a_156_){
_start:
{
lean_object* v_res_157_; 
v_res_157_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1(v_00_u03b2_154_, v_m_155_, v_a_156_);
lean_dec(v_a_156_);
lean_dec_ref(v_m_155_);
return v_res_157_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0_spec__0(lean_object* v_00_u03b2_158_, lean_object* v_a_159_, lean_object* v_x_160_){
_start:
{
uint8_t v___x_161_; 
v___x_161_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0_spec__0___redArg(v_a_159_, v_x_160_);
return v___x_161_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0_spec__0___boxed(lean_object* v_00_u03b2_162_, lean_object* v_a_163_, lean_object* v_x_164_){
_start:
{
uint8_t v_res_165_; lean_object* v_r_166_; 
v_res_165_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0_spec__0(v_00_u03b2_162_, v_a_163_, v_x_164_);
lean_dec(v_x_164_);
lean_dec(v_a_163_);
v_r_166_ = lean_box(v_res_165_);
return v_r_166_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1_spec__2(lean_object* v_00_u03b2_167_, lean_object* v_a_168_, lean_object* v_x_169_){
_start:
{
lean_object* v___x_170_; 
v___x_170_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1_spec__2___redArg(v_a_168_, v_x_169_);
return v___x_170_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1_spec__2___boxed(lean_object* v_00_u03b2_171_, lean_object* v_a_172_, lean_object* v_x_173_){
_start:
{
lean_object* v_res_174_; 
v_res_174_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1_spec__2(v_00_u03b2_171_, v_a_172_, v_x_173_);
lean_dec(v_x_173_);
lean_dec(v_a_172_);
return v_res_174_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__1_spec__4_spec__5_spec__6___redArg(lean_object* v_x_175_, lean_object* v_x_176_){
_start:
{
if (lean_obj_tag(v_x_176_) == 0)
{
return v_x_175_;
}
else
{
lean_object* v_key_177_; lean_object* v_value_178_; lean_object* v_tail_179_; lean_object* v___x_181_; uint8_t v_isShared_182_; uint8_t v_isSharedCheck_205_; 
v_key_177_ = lean_ctor_get(v_x_176_, 0);
v_value_178_ = lean_ctor_get(v_x_176_, 1);
v_tail_179_ = lean_ctor_get(v_x_176_, 2);
v_isSharedCheck_205_ = !lean_is_exclusive(v_x_176_);
if (v_isSharedCheck_205_ == 0)
{
v___x_181_ = v_x_176_;
v_isShared_182_ = v_isSharedCheck_205_;
goto v_resetjp_180_;
}
else
{
lean_inc(v_tail_179_);
lean_inc(v_value_178_);
lean_inc(v_key_177_);
lean_dec(v_x_176_);
v___x_181_ = lean_box(0);
v_isShared_182_ = v_isSharedCheck_205_;
goto v_resetjp_180_;
}
v_resetjp_180_:
{
lean_object* v___x_183_; uint64_t v___y_185_; 
v___x_183_ = lean_array_get_size(v_x_175_);
if (lean_obj_tag(v_key_177_) == 0)
{
uint64_t v___x_203_; 
v___x_203_ = 1723ULL;
v___y_185_ = v___x_203_;
goto v___jp_184_;
}
else
{
uint64_t v_hash_204_; 
v_hash_204_ = lean_ctor_get_uint64(v_key_177_, sizeof(void*)*2);
v___y_185_ = v_hash_204_;
goto v___jp_184_;
}
v___jp_184_:
{
uint64_t v___x_186_; uint64_t v___x_187_; uint64_t v_fold_188_; uint64_t v___x_189_; uint64_t v___x_190_; uint64_t v___x_191_; size_t v___x_192_; size_t v___x_193_; size_t v___x_194_; size_t v___x_195_; size_t v___x_196_; lean_object* v___x_197_; lean_object* v___x_199_; 
v___x_186_ = 32ULL;
v___x_187_ = lean_uint64_shift_right(v___y_185_, v___x_186_);
v_fold_188_ = lean_uint64_xor(v___y_185_, v___x_187_);
v___x_189_ = 16ULL;
v___x_190_ = lean_uint64_shift_right(v_fold_188_, v___x_189_);
v___x_191_ = lean_uint64_xor(v_fold_188_, v___x_190_);
v___x_192_ = lean_uint64_to_usize(v___x_191_);
v___x_193_ = lean_usize_of_nat(v___x_183_);
v___x_194_ = ((size_t)1ULL);
v___x_195_ = lean_usize_sub(v___x_193_, v___x_194_);
v___x_196_ = lean_usize_land(v___x_192_, v___x_195_);
v___x_197_ = lean_array_uget_borrowed(v_x_175_, v___x_196_);
lean_inc(v___x_197_);
if (v_isShared_182_ == 0)
{
lean_ctor_set(v___x_181_, 2, v___x_197_);
v___x_199_ = v___x_181_;
goto v_reusejp_198_;
}
else
{
lean_object* v_reuseFailAlloc_202_; 
v_reuseFailAlloc_202_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_202_, 0, v_key_177_);
lean_ctor_set(v_reuseFailAlloc_202_, 1, v_value_178_);
lean_ctor_set(v_reuseFailAlloc_202_, 2, v___x_197_);
v___x_199_ = v_reuseFailAlloc_202_;
goto v_reusejp_198_;
}
v_reusejp_198_:
{
lean_object* v___x_200_; 
v___x_200_ = lean_array_uset(v_x_175_, v___x_196_, v___x_199_);
v_x_175_ = v___x_200_;
v_x_176_ = v_tail_179_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__1_spec__4_spec__5___redArg___usize(size_t v_i_206_, lean_object* v_source_207_, lean_object* v_target_208_){
_start:
{
size_t v___x_209_; uint8_t v___x_210_; 
v___x_209_ = lean_array_size(v_source_207_);
v___x_210_ = lean_usize_dec_lt(v_i_206_, v___x_209_);
if (v___x_210_ == 0)
{
lean_dec_ref(v_source_207_);
return v_target_208_;
}
else
{
lean_object* v_es_211_; lean_object* v___x_212_; lean_object* v_source_213_; lean_object* v_target_214_; size_t v___x_215_; size_t v___x_216_; 
v_es_211_ = lean_array_uget(v_source_207_, v_i_206_);
v___x_212_ = lean_box(0);
v_source_213_ = lean_array_uset(v_source_207_, v_i_206_, v___x_212_);
v_target_214_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__1_spec__4_spec__5_spec__6___redArg(v_target_208_, v_es_211_);
v___x_215_ = ((size_t)1ULL);
v___x_216_ = lean_usize_add(v_i_206_, v___x_215_);
v_i_206_ = v___x_216_;
v_source_207_ = v_source_213_;
v_target_208_ = v_target_214_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__1_spec__4_spec__5___redArg(lean_object* v_i_218_, lean_object* v_source_219_, lean_object* v_target_220_){
_start:
{
uint8_t v___x_221_; 
v___x_221_ = lean_is_scalar(v_i_218_);
if (v___x_221_ == 0)
{
lean_object* v___x_222_; uint8_t v___x_223_; 
v___x_222_ = lean_array_get_size(v_source_219_);
v___x_223_ = lean_nat_dec_lt(v_i_218_, v___x_222_);
if (v___x_223_ == 0)
{
lean_dec_ref(v_source_219_);
lean_dec(v_i_218_);
return v_target_220_;
}
else
{
lean_object* v_es_224_; lean_object* v___x_225_; lean_object* v_source_226_; lean_object* v_target_227_; lean_object* v___x_228_; lean_object* v___x_229_; 
v_es_224_ = lean_array_fget(v_source_219_, v_i_218_);
v___x_225_ = lean_box(0);
v_source_226_ = lean_array_fset(v_source_219_, v_i_218_, v___x_225_);
v_target_227_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__1_spec__4_spec__5_spec__6___redArg(v_target_220_, v_es_224_);
v___x_228_ = lean_unsigned_to_nat(1u);
v___x_229_ = lean_nat_add(v_i_218_, v___x_228_);
lean_dec(v_i_218_);
v_i_218_ = v___x_229_;
v_source_219_ = v_source_226_;
v_target_220_ = v_target_227_;
goto _start;
}
}
else
{
size_t v___x_231_; lean_object* v___x_232_; 
v___x_231_ = lean_usize_of_nat(v_i_218_);
lean_dec(v_i_218_);
v___x_232_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__1_spec__4_spec__5___redArg___usize(v___x_231_, v_source_219_, v_target_220_);
return v___x_232_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__1_spec__4_spec__5___redArg___usize___boxed(lean_object* v_i_233_, lean_object* v_source_234_, lean_object* v_target_235_){
_start:
{
size_t v_i_boxed_236_; lean_object* v_res_237_; 
v_i_boxed_236_ = lean_unbox_usize(v_i_233_);
lean_dec(v_i_233_);
v_res_237_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__1_spec__4_spec__5___redArg___usize(v_i_boxed_236_, v_source_234_, v_target_235_);
return v_res_237_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__1_spec__4___redArg(lean_object* v_data_238_){
_start:
{
lean_object* v___x_239_; lean_object* v___x_240_; lean_object* v_nbuckets_241_; lean_object* v___x_242_; lean_object* v___x_243_; lean_object* v___x_244_; lean_object* v___x_245_; lean_object* v___x_246_; 
v___x_239_ = lean_array_get_size(v_data_238_);
v___x_240_ = lean_unsigned_to_nat(2u);
v_nbuckets_241_ = lean_nat_mul(v___x_239_, v___x_240_);
v___x_242_ = lean_unsigned_to_nat(0u);
v___x_243_ = lean_box(0);
v___x_244_ = lean_mk_array(v_nbuckets_241_, v___x_243_);
v___x_245_ = lean_array_propagate_mark(v_data_238_, v___x_244_);
v___x_246_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__1_spec__4_spec__5___redArg(v___x_242_, v_data_238_, v___x_245_);
return v___x_246_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__1___redArg(lean_object* v_m_247_, lean_object* v_a_248_, lean_object* v_b_249_){
_start:
{
lean_object* v_size_250_; lean_object* v_buckets_251_; lean_object* v___x_252_; uint64_t v___y_254_; 
v_size_250_ = lean_ctor_get(v_m_247_, 0);
v_buckets_251_ = lean_ctor_get(v_m_247_, 1);
v___x_252_ = lean_array_get_size(v_buckets_251_);
if (lean_obj_tag(v_a_248_) == 0)
{
uint64_t v___x_291_; 
v___x_291_ = 1723ULL;
v___y_254_ = v___x_291_;
goto v___jp_253_;
}
else
{
uint64_t v_hash_292_; 
v_hash_292_ = lean_ctor_get_uint64(v_a_248_, sizeof(void*)*2);
v___y_254_ = v_hash_292_;
goto v___jp_253_;
}
v___jp_253_:
{
uint64_t v___x_255_; uint64_t v___x_256_; uint64_t v_fold_257_; uint64_t v___x_258_; uint64_t v___x_259_; uint64_t v___x_260_; size_t v___x_261_; size_t v___x_262_; size_t v___x_263_; size_t v___x_264_; size_t v___x_265_; lean_object* v_bkt_266_; uint8_t v___x_267_; 
v___x_255_ = 32ULL;
v___x_256_ = lean_uint64_shift_right(v___y_254_, v___x_255_);
v_fold_257_ = lean_uint64_xor(v___y_254_, v___x_256_);
v___x_258_ = 16ULL;
v___x_259_ = lean_uint64_shift_right(v_fold_257_, v___x_258_);
v___x_260_ = lean_uint64_xor(v_fold_257_, v___x_259_);
v___x_261_ = lean_uint64_to_usize(v___x_260_);
v___x_262_ = lean_usize_of_nat(v___x_252_);
v___x_263_ = ((size_t)1ULL);
v___x_264_ = lean_usize_sub(v___x_262_, v___x_263_);
v___x_265_ = lean_usize_land(v___x_261_, v___x_264_);
v_bkt_266_ = lean_array_uget_borrowed(v_buckets_251_, v___x_265_);
v___x_267_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0_spec__0___redArg(v_a_248_, v_bkt_266_);
if (v___x_267_ == 0)
{
lean_object* v___x_269_; uint8_t v_isShared_270_; uint8_t v_isSharedCheck_288_; 
lean_inc_ref(v_buckets_251_);
lean_inc(v_size_250_);
v_isSharedCheck_288_ = !lean_is_exclusive(v_m_247_);
if (v_isSharedCheck_288_ == 0)
{
lean_object* v_unused_289_; lean_object* v_unused_290_; 
v_unused_289_ = lean_ctor_get(v_m_247_, 1);
lean_dec(v_unused_289_);
v_unused_290_ = lean_ctor_get(v_m_247_, 0);
lean_dec(v_unused_290_);
v___x_269_ = v_m_247_;
v_isShared_270_ = v_isSharedCheck_288_;
goto v_resetjp_268_;
}
else
{
lean_dec(v_m_247_);
v___x_269_ = lean_box(0);
v_isShared_270_ = v_isSharedCheck_288_;
goto v_resetjp_268_;
}
v_resetjp_268_:
{
lean_object* v___x_271_; lean_object* v_size_x27_272_; lean_object* v___x_273_; lean_object* v_buckets_x27_274_; lean_object* v___x_275_; lean_object* v___x_276_; lean_object* v___x_277_; lean_object* v___x_278_; lean_object* v___x_279_; uint8_t v___x_280_; 
v___x_271_ = lean_unsigned_to_nat(1u);
v_size_x27_272_ = lean_nat_add(v_size_250_, v___x_271_);
lean_dec(v_size_250_);
lean_inc(v_bkt_266_);
v___x_273_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_273_, 0, v_a_248_);
lean_ctor_set(v___x_273_, 1, v_b_249_);
lean_ctor_set(v___x_273_, 2, v_bkt_266_);
v_buckets_x27_274_ = lean_array_uset(v_buckets_251_, v___x_265_, v___x_273_);
v___x_275_ = lean_unsigned_to_nat(4u);
v___x_276_ = lean_nat_mul(v_size_x27_272_, v___x_275_);
v___x_277_ = lean_unsigned_to_nat(3u);
v___x_278_ = lean_nat_div(v___x_276_, v___x_277_);
lean_dec(v___x_276_);
v___x_279_ = lean_array_get_size(v_buckets_x27_274_);
v___x_280_ = lean_nat_dec_le(v___x_278_, v___x_279_);
lean_dec(v___x_278_);
if (v___x_280_ == 0)
{
lean_object* v_val_281_; lean_object* v___x_283_; 
v_val_281_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__1_spec__4___redArg(v_buckets_x27_274_);
if (v_isShared_270_ == 0)
{
lean_ctor_set(v___x_269_, 1, v_val_281_);
lean_ctor_set(v___x_269_, 0, v_size_x27_272_);
v___x_283_ = v___x_269_;
goto v_reusejp_282_;
}
else
{
lean_object* v_reuseFailAlloc_284_; 
v_reuseFailAlloc_284_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_284_, 0, v_size_x27_272_);
lean_ctor_set(v_reuseFailAlloc_284_, 1, v_val_281_);
v___x_283_ = v_reuseFailAlloc_284_;
goto v_reusejp_282_;
}
v_reusejp_282_:
{
return v___x_283_;
}
}
else
{
lean_object* v___x_286_; 
if (v_isShared_270_ == 0)
{
lean_ctor_set(v___x_269_, 1, v_buckets_x27_274_);
lean_ctor_set(v___x_269_, 0, v_size_x27_272_);
v___x_286_ = v___x_269_;
goto v_reusejp_285_;
}
else
{
lean_object* v_reuseFailAlloc_287_; 
v_reuseFailAlloc_287_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_287_, 0, v_size_x27_272_);
lean_ctor_set(v_reuseFailAlloc_287_, 1, v_buckets_x27_274_);
v___x_286_ = v_reuseFailAlloc_287_;
goto v_reusejp_285_;
}
v_reusejp_285_:
{
return v___x_286_;
}
}
}
}
else
{
lean_dec(v_b_249_);
lean_dec(v_a_248_);
return v_m_247_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0_spec__0(lean_object* v_f_293_, lean_object* v_as_294_, size_t v_i_295_, size_t v_stop_296_, lean_object* v_b_297_, lean_object* v___y_298_, lean_object* v___y_299_){
_start:
{
uint8_t v___x_300_; 
v___x_300_ = lean_usize_dec_eq(v_i_295_, v_stop_296_);
if (v___x_300_ == 0)
{
lean_object* v___x_301_; lean_object* v___x_302_; 
v___x_301_ = lean_array_uget_borrowed(v_as_294_, v_i_295_);
lean_inc_ref(v_f_293_);
lean_inc_ref(v___y_298_);
lean_inc(v___x_301_);
v___x_302_ = lean_apply_3(v_f_293_, v___x_301_, v___y_298_, v___y_299_);
if (lean_obj_tag(v___x_302_) == 0)
{
lean_dec_ref(v_f_293_);
return v___x_302_;
}
else
{
lean_object* v_a_303_; lean_object* v_fst_304_; lean_object* v_snd_305_; size_t v___x_306_; size_t v___x_307_; 
v_a_303_ = lean_ctor_get(v___x_302_, 0);
lean_inc(v_a_303_);
lean_dec_ref_known(v___x_302_, 1);
v_fst_304_ = lean_ctor_get(v_a_303_, 0);
lean_inc(v_fst_304_);
v_snd_305_ = lean_ctor_get(v_a_303_, 1);
lean_inc(v_snd_305_);
lean_dec(v_a_303_);
v___x_306_ = ((size_t)1ULL);
v___x_307_ = lean_usize_add(v_i_295_, v___x_306_);
v_i_295_ = v___x_307_;
v_b_297_ = v_fst_304_;
v___y_299_ = v_snd_305_;
goto _start;
}
}
else
{
lean_object* v___x_309_; lean_object* v___x_310_; 
lean_dec_ref(v_f_293_);
v___x_309_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_309_, 0, v_b_297_);
lean_ctor_set(v___x_309_, 1, v___y_299_);
v___x_310_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_310_, 0, v___x_309_);
return v___x_310_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0_spec__0___boxed(lean_object* v_f_311_, lean_object* v_as_312_, lean_object* v_i_313_, lean_object* v_stop_314_, lean_object* v_b_315_, lean_object* v___y_316_, lean_object* v___y_317_){
_start:
{
size_t v_i_boxed_318_; size_t v_stop_boxed_319_; lean_object* v_res_320_; 
v_i_boxed_318_ = lean_unbox_usize(v_i_313_);
lean_dec(v_i_313_);
v_stop_boxed_319_ = lean_unbox_usize(v_stop_314_);
lean_dec(v_stop_314_);
v_res_320_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0_spec__0(v_f_311_, v_as_312_, v_i_boxed_318_, v_stop_boxed_319_, v_b_315_, v___y_316_, v___y_317_);
lean_dec_ref(v___y_316_);
lean_dec_ref(v_as_312_);
return v_res_320_;
}
}
LEAN_EXPORT lean_object* l_List_forM___at___00Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0_spec__2(lean_object* v_f_321_, lean_object* v_as_322_, lean_object* v___y_323_, lean_object* v___y_324_){
_start:
{
if (lean_obj_tag(v_as_322_) == 0)
{
lean_object* v___x_325_; lean_object* v___x_326_; lean_object* v___x_327_; 
lean_dec_ref(v_f_321_);
v___x_325_ = lean_box(0);
v___x_326_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_326_, 0, v___x_325_);
lean_ctor_set(v___x_326_, 1, v___y_324_);
v___x_327_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_327_, 0, v___x_326_);
return v___x_327_;
}
else
{
lean_object* v_head_328_; lean_object* v_tail_329_; lean_object* v_ctor_330_; lean_object* v_rhs_331_; lean_object* v___x_332_; 
v_head_328_ = lean_ctor_get(v_as_322_, 0);
lean_inc(v_head_328_);
v_tail_329_ = lean_ctor_get(v_as_322_, 1);
lean_inc(v_tail_329_);
lean_dec_ref_known(v_as_322_, 2);
v_ctor_330_ = lean_ctor_get(v_head_328_, 0);
lean_inc(v_ctor_330_);
v_rhs_331_ = lean_ctor_get(v_head_328_, 2);
lean_inc_ref(v_rhs_331_);
lean_dec(v_head_328_);
lean_inc_ref(v_f_321_);
lean_inc_ref(v___y_323_);
v___x_332_ = lean_apply_3(v_f_321_, v_ctor_330_, v___y_323_, v___y_324_);
if (lean_obj_tag(v___x_332_) == 0)
{
lean_dec_ref(v_rhs_331_);
lean_dec(v_tail_329_);
lean_dec_ref(v_f_321_);
return v___x_332_;
}
else
{
lean_object* v_a_333_; lean_object* v_snd_334_; lean_object* v___x_335_; lean_object* v___x_336_; lean_object* v___x_337_; uint8_t v___x_338_; 
v_a_333_ = lean_ctor_get(v___x_332_, 0);
lean_inc(v_a_333_);
lean_dec_ref_known(v___x_332_, 1);
v_snd_334_ = lean_ctor_get(v_a_333_, 1);
lean_inc(v_snd_334_);
lean_dec(v_a_333_);
v___x_335_ = lean_unsigned_to_nat(0u);
v___x_336_ = l_Lean_Expr_getUsedConstants(v_rhs_331_);
v___x_337_ = lean_array_get_size(v___x_336_);
v___x_338_ = lean_nat_dec_lt(v___x_335_, v___x_337_);
if (v___x_338_ == 0)
{
lean_dec_ref(v___x_336_);
v_as_322_ = v_tail_329_;
v___y_324_ = v_snd_334_;
goto _start;
}
else
{
lean_object* v___x_340_; size_t v___x_341_; size_t v___x_342_; lean_object* v___x_343_; 
v___x_340_ = lean_box(0);
v___x_341_ = ((size_t)0ULL);
v___x_342_ = lean_usize_of_nat(v___x_337_);
lean_inc_ref(v_f_321_);
v___x_343_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0_spec__0(v_f_321_, v___x_336_, v___x_341_, v___x_342_, v___x_340_, v___y_323_, v_snd_334_);
lean_dec_ref(v___x_336_);
if (lean_obj_tag(v___x_343_) == 0)
{
lean_dec(v_tail_329_);
lean_dec_ref(v_f_321_);
return v___x_343_;
}
else
{
lean_object* v_a_344_; lean_object* v_snd_345_; 
v_a_344_ = lean_ctor_get(v___x_343_, 0);
lean_inc(v_a_344_);
lean_dec_ref_known(v___x_343_, 1);
v_snd_345_ = lean_ctor_get(v_a_344_, 1);
lean_inc(v_snd_345_);
lean_dec(v_a_344_);
v_as_322_ = v_tail_329_;
v___y_324_ = v_snd_345_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forM___at___00Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0_spec__2___boxed(lean_object* v_f_347_, lean_object* v_as_348_, lean_object* v___y_349_, lean_object* v___y_350_){
_start:
{
lean_object* v_res_351_; 
v_res_351_ = l_List_forM___at___00Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0_spec__2(v_f_347_, v_as_348_, v___y_349_, v___y_350_);
lean_dec_ref(v___y_349_);
return v_res_351_;
}
}
LEAN_EXPORT lean_object* l_List_forM___at___00Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0_spec__1(lean_object* v_f_352_, lean_object* v_as_353_, lean_object* v___y_354_, lean_object* v___y_355_){
_start:
{
if (lean_obj_tag(v_as_353_) == 0)
{
lean_object* v___x_356_; lean_object* v___x_357_; lean_object* v___x_358_; 
lean_dec_ref(v_f_352_);
v___x_356_ = lean_box(0);
v___x_357_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_357_, 0, v___x_356_);
lean_ctor_set(v___x_357_, 1, v___y_355_);
v___x_358_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_358_, 0, v___x_357_);
return v___x_358_;
}
else
{
lean_object* v_head_359_; lean_object* v_tail_360_; lean_object* v___x_361_; 
v_head_359_ = lean_ctor_get(v_as_353_, 0);
lean_inc(v_head_359_);
v_tail_360_ = lean_ctor_get(v_as_353_, 1);
lean_inc(v_tail_360_);
lean_dec_ref_known(v_as_353_, 2);
lean_inc_ref(v_f_352_);
lean_inc_ref(v___y_354_);
v___x_361_ = lean_apply_3(v_f_352_, v_head_359_, v___y_354_, v___y_355_);
if (lean_obj_tag(v___x_361_) == 0)
{
lean_dec(v_tail_360_);
lean_dec_ref(v_f_352_);
return v___x_361_;
}
else
{
lean_object* v_a_362_; lean_object* v_snd_363_; 
v_a_362_ = lean_ctor_get(v___x_361_, 0);
lean_inc(v_a_362_);
lean_dec_ref_known(v___x_361_, 1);
v_snd_363_ = lean_ctor_get(v_a_362_, 1);
lean_inc(v_snd_363_);
lean_dec(v_a_362_);
v_as_353_ = v_tail_360_;
v___y_355_ = v_snd_363_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forM___at___00Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0_spec__1___boxed(lean_object* v_f_365_, lean_object* v_as_366_, lean_object* v___y_367_, lean_object* v___y_368_){
_start:
{
lean_object* v_res_369_; 
v_res_369_ = l_List_forM___at___00Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0_spec__1(v_f_365_, v_as_366_, v___y_367_, v___y_368_);
lean_dec_ref(v___y_367_);
return v_res_369_;
}
}
LEAN_EXPORT lean_object* l_Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0___lam__0(lean_object* v___x_370_, lean_object* v___y_371_, lean_object* v___y_372_){
_start:
{
lean_object* v___x_373_; lean_object* v___x_374_; 
v___x_373_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_373_, 0, v___x_370_);
lean_ctor_set(v___x_373_, 1, v___y_372_);
v___x_374_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_374_, 0, v___x_373_);
return v___x_374_;
}
}
LEAN_EXPORT lean_object* l_Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0___lam__0___boxed(lean_object* v___x_375_, lean_object* v___y_376_, lean_object* v___y_377_){
_start:
{
lean_object* v_res_378_; 
v_res_378_ = l_Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0___lam__0(v___x_375_, v___y_376_, v___y_377_);
lean_dec_ref(v___y_376_);
return v_res_378_;
}
}
LEAN_EXPORT lean_object* l_Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0(lean_object* v_info_383_, lean_object* v_f_384_, lean_object* v___y_385_, lean_object* v___y_386_){
_start:
{
lean_object* v___y_388_; lean_object* v___y_389_; lean_object* v___x_406_; lean_object* v___x_407_; lean_object* v___x_408_; lean_object* v___y_410_; lean_object* v___x_430_; lean_object* v___x_431_; uint8_t v___x_432_; 
v___x_406_ = l_Lean_ConstantInfo_type(v_info_383_);
v___x_407_ = l_Lean_Expr_getUsedConstants(v___x_406_);
v___x_408_ = lean_unsigned_to_nat(0u);
v___x_430_ = lean_array_get_size(v___x_407_);
v___x_431_ = lean_box(0);
v___x_432_ = lean_nat_dec_lt(v___x_408_, v___x_430_);
if (v___x_432_ == 0)
{
lean_object* v___f_433_; 
lean_dec_ref(v___x_407_);
v___f_433_ = ((lean_object*)(l_Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0___closed__0));
v___y_410_ = v___f_433_;
goto v___jp_409_;
}
else
{
size_t v___x_434_; lean_object* v___x_435_; lean_object* v___x_436_; lean_object* v___x_437_; 
v___x_434_ = lean_usize_of_nat(v___x_430_);
v___x_435_ = ((lean_object*)(l_Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0___boxed__const__1));
v___x_436_ = lean_box_usize(v___x_434_);
lean_inc_ref(v_f_384_);
v___x_437_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0_spec__0___boxed), 7, 5);
lean_closure_set(v___x_437_, 0, v_f_384_);
lean_closure_set(v___x_437_, 1, v___x_407_);
lean_closure_set(v___x_437_, 2, v___x_435_);
lean_closure_set(v___x_437_, 3, v___x_436_);
lean_closure_set(v___x_437_, 4, v___x_431_);
v___y_410_ = v___x_437_;
goto v___jp_409_;
}
v___jp_387_:
{
switch(lean_obj_tag(v_info_383_))
{
case 5:
{
lean_object* v_val_390_; lean_object* v_all_391_; lean_object* v_ctors_392_; lean_object* v___x_393_; 
v_val_390_ = lean_ctor_get(v_info_383_, 0);
lean_inc_ref(v_val_390_);
lean_dec_ref_known(v_info_383_, 1);
v_all_391_ = lean_ctor_get(v_val_390_, 3);
lean_inc(v_all_391_);
v_ctors_392_ = lean_ctor_get(v_val_390_, 4);
lean_inc(v_ctors_392_);
lean_dec_ref(v_val_390_);
lean_inc_ref(v_f_384_);
v___x_393_ = l_List_forM___at___00Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0_spec__1(v_f_384_, v_ctors_392_, v___y_388_, v___y_389_);
if (lean_obj_tag(v___x_393_) == 0)
{
lean_dec(v_all_391_);
lean_dec_ref(v_f_384_);
return v___x_393_;
}
else
{
lean_object* v_a_394_; lean_object* v_snd_395_; lean_object* v___x_396_; 
v_a_394_ = lean_ctor_get(v___x_393_, 0);
lean_inc(v_a_394_);
lean_dec_ref_known(v___x_393_, 1);
v_snd_395_ = lean_ctor_get(v_a_394_, 1);
lean_inc(v_snd_395_);
lean_dec(v_a_394_);
v___x_396_ = l_List_forM___at___00Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0_spec__1(v_f_384_, v_all_391_, v___y_388_, v_snd_395_);
return v___x_396_;
}
}
case 6:
{
lean_object* v_val_397_; lean_object* v_induct_398_; lean_object* v___x_399_; 
v_val_397_ = lean_ctor_get(v_info_383_, 0);
lean_inc_ref(v_val_397_);
lean_dec_ref_known(v_info_383_, 1);
v_induct_398_ = lean_ctor_get(v_val_397_, 1);
lean_inc(v_induct_398_);
lean_dec_ref(v_val_397_);
lean_inc_ref(v___y_388_);
v___x_399_ = lean_apply_3(v_f_384_, v_induct_398_, v___y_388_, v___y_389_);
return v___x_399_;
}
case 7:
{
lean_object* v_val_400_; lean_object* v_rules_401_; lean_object* v___x_402_; 
v_val_400_ = lean_ctor_get(v_info_383_, 0);
lean_inc_ref(v_val_400_);
lean_dec_ref_known(v_info_383_, 1);
v_rules_401_ = lean_ctor_get(v_val_400_, 6);
lean_inc(v_rules_401_);
lean_dec_ref(v_val_400_);
v___x_402_ = l_List_forM___at___00Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0_spec__2(v_f_384_, v_rules_401_, v___y_388_, v___y_389_);
return v___x_402_;
}
default: 
{
lean_object* v___x_403_; lean_object* v___x_404_; lean_object* v___x_405_; 
lean_dec_ref(v_f_384_);
lean_dec_ref(v_info_383_);
v___x_403_ = lean_box(0);
v___x_404_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_404_, 0, v___x_403_);
lean_ctor_set(v___x_404_, 1, v___y_389_);
v___x_405_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_405_, 0, v___x_404_);
return v___x_405_;
}
}
}
v___jp_409_:
{
lean_object* v___x_411_; 
lean_inc_ref(v___y_385_);
v___x_411_ = lean_apply_2(v___y_410_, v___y_385_, v___y_386_);
if (lean_obj_tag(v___x_411_) == 0)
{
lean_dec_ref(v_f_384_);
lean_dec_ref(v_info_383_);
return v___x_411_;
}
else
{
lean_object* v_a_412_; lean_object* v_snd_413_; lean_object* v___x_414_; lean_object* v___x_415_; 
v_a_412_ = lean_ctor_get(v___x_411_, 0);
lean_inc(v_a_412_);
lean_dec_ref_known(v___x_411_, 1);
v_snd_413_ = lean_ctor_get(v_a_412_, 1);
lean_inc(v_snd_413_);
lean_dec(v_a_412_);
v___x_414_ = l_Lean_ConstantInfo_name(v_info_383_);
lean_inc_ref(v_f_384_);
lean_inc_ref(v___y_385_);
v___x_415_ = lean_apply_3(v_f_384_, v___x_414_, v___y_385_, v_snd_413_);
if (lean_obj_tag(v___x_415_) == 0)
{
lean_dec_ref(v_f_384_);
lean_dec_ref(v_info_383_);
return v___x_415_;
}
else
{
lean_object* v_a_416_; lean_object* v_snd_417_; uint8_t v___x_418_; lean_object* v___x_419_; 
v_a_416_ = lean_ctor_get(v___x_415_, 0);
lean_inc(v_a_416_);
lean_dec_ref_known(v___x_415_, 1);
v_snd_417_ = lean_ctor_get(v_a_416_, 1);
lean_inc(v_snd_417_);
lean_dec(v_a_416_);
v___x_418_ = 1;
lean_inc_ref(v_info_383_);
v___x_419_ = l_Lean_ConstantInfo_value_x3f(v_info_383_, v___x_418_);
if (lean_obj_tag(v___x_419_) == 1)
{
lean_object* v_val_420_; lean_object* v___x_421_; lean_object* v___x_422_; uint8_t v___x_423_; 
v_val_420_ = lean_ctor_get(v___x_419_, 0);
lean_inc(v_val_420_);
lean_dec_ref_known(v___x_419_, 1);
v___x_421_ = l_Lean_Expr_getUsedConstants(v_val_420_);
v___x_422_ = lean_array_get_size(v___x_421_);
v___x_423_ = lean_nat_dec_lt(v___x_408_, v___x_422_);
if (v___x_423_ == 0)
{
lean_dec_ref(v___x_421_);
v___y_388_ = v___y_385_;
v___y_389_ = v_snd_417_;
goto v___jp_387_;
}
else
{
lean_object* v___x_424_; size_t v___x_425_; size_t v___x_426_; lean_object* v___x_427_; 
v___x_424_ = lean_box(0);
v___x_425_ = ((size_t)0ULL);
v___x_426_ = lean_usize_of_nat(v___x_422_);
lean_inc_ref(v_f_384_);
v___x_427_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0_spec__0(v_f_384_, v___x_421_, v___x_425_, v___x_426_, v___x_424_, v___y_385_, v_snd_417_);
lean_dec_ref(v___x_421_);
if (lean_obj_tag(v___x_427_) == 0)
{
lean_dec_ref(v_f_384_);
lean_dec_ref(v_info_383_);
return v___x_427_;
}
else
{
lean_object* v_a_428_; lean_object* v_snd_429_; 
v_a_428_ = lean_ctor_get(v___x_427_, 0);
lean_inc(v_a_428_);
lean_dec_ref_known(v___x_427_, 1);
v_snd_429_ = lean_ctor_get(v_a_428_, 1);
lean_inc(v_snd_429_);
lean_dec(v_a_428_);
v___y_388_ = v___y_385_;
v___y_389_ = v_snd_429_;
goto v___jp_387_;
}
}
}
else
{
lean_dec(v___x_419_);
v___y_388_ = v___y_385_;
v___y_389_ = v_snd_417_;
goto v___jp_387_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0___boxed(lean_object* v_info_438_, lean_object* v_f_439_, lean_object* v___y_440_, lean_object* v___y_441_){
_start:
{
lean_object* v_res_442_; 
v_res_442_ = l_Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0(v_info_438_, v_f_439_, v___y_440_, v___y_441_);
lean_dec_ref(v___y_440_);
return v_res_442_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop(lean_object* v_a_444_, lean_object* v_a_445_){
_start:
{
lean_object* v_worklist_446_; lean_object* v_checked_447_; lean_object* v___x_448_; lean_object* v___x_449_; uint8_t v___x_450_; 
v_worklist_446_ = lean_ctor_get(v_a_445_, 0);
v_checked_447_ = lean_ctor_get(v_a_445_, 1);
v___x_448_ = lean_array_get_size(v_worklist_446_);
v___x_449_ = lean_unsigned_to_nat(0u);
v___x_450_ = lean_nat_dec_eq(v___x_448_, v___x_449_);
if (v___x_450_ == 0)
{
lean_object* v___x_452_; uint8_t v_isShared_453_; uint8_t v_isSharedCheck_491_; 
lean_inc_ref(v_checked_447_);
lean_inc_ref(v_worklist_446_);
v_isSharedCheck_491_ = !lean_is_exclusive(v_a_445_);
if (v_isSharedCheck_491_ == 0)
{
lean_object* v_unused_492_; lean_object* v_unused_493_; 
v_unused_492_ = lean_ctor_get(v_a_445_, 1);
lean_dec(v_unused_492_);
v_unused_493_ = lean_ctor_get(v_a_445_, 0);
lean_dec(v_unused_493_);
v___x_452_ = v_a_445_;
v_isShared_453_ = v_isSharedCheck_491_;
goto v_resetjp_451_;
}
else
{
lean_dec(v_a_445_);
v___x_452_ = lean_box(0);
v_isShared_453_ = v_isSharedCheck_491_;
goto v_resetjp_451_;
}
v_resetjp_451_:
{
lean_object* v___x_454_; lean_object* v___x_455_; lean_object* v___x_456_; lean_object* v___x_457_; lean_object* v___x_458_; lean_object* v___x_460_; 
v___x_454_ = lean_box(0);
v___x_455_ = lean_unsigned_to_nat(1u);
v___x_456_ = lean_nat_sub(v___x_448_, v___x_455_);
v___x_457_ = lean_array_get(v___x_454_, v_worklist_446_, v___x_456_);
lean_dec(v___x_456_);
v___x_458_ = lean_array_pop(v_worklist_446_);
lean_inc_ref(v_checked_447_);
if (v_isShared_453_ == 0)
{
lean_ctor_set(v___x_452_, 0, v___x_458_);
v___x_460_ = v___x_452_;
goto v_reusejp_459_;
}
else
{
lean_object* v_reuseFailAlloc_490_; 
v_reuseFailAlloc_490_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_490_, 0, v___x_458_);
lean_ctor_set(v_reuseFailAlloc_490_, 1, v_checked_447_);
v___x_460_ = v_reuseFailAlloc_490_;
goto v_reusejp_459_;
}
v_reusejp_459_:
{
uint8_t v___x_461_; 
v___x_461_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0___redArg(v_checked_447_, v___x_457_);
lean_dec_ref(v_checked_447_);
if (v___x_461_ == 0)
{
lean_object* v_solution_462_; lean_object* v_constMap_463_; lean_object* v___x_464_; 
v_solution_462_ = lean_ctor_get(v_a_444_, 0);
v_constMap_463_ = lean_ctor_get(v_solution_462_, 0);
v___x_464_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1___redArg(v_constMap_463_, v___x_457_);
if (lean_obj_tag(v___x_464_) == 1)
{
lean_object* v_val_465_; lean_object* v___x_466_; lean_object* v___x_467_; 
v_val_465_ = lean_ctor_get(v___x_464_, 0);
lean_inc(v_val_465_);
lean_dec_ref_known(v___x_464_, 1);
v___x_466_ = ((lean_object*)(l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop___closed__0));
v___x_467_ = l_Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0(v_val_465_, v___x_466_, v_a_444_, v___x_460_);
if (lean_obj_tag(v___x_467_) == 0)
{
lean_dec(v___x_457_);
return v___x_467_;
}
else
{
lean_object* v_a_468_; lean_object* v_snd_469_; lean_object* v_worklist_470_; lean_object* v_checked_471_; lean_object* v___x_473_; uint8_t v_isShared_474_; uint8_t v_isSharedCheck_481_; 
v_a_468_ = lean_ctor_get(v___x_467_, 0);
lean_inc(v_a_468_);
lean_dec_ref_known(v___x_467_, 1);
v_snd_469_ = lean_ctor_get(v_a_468_, 1);
lean_inc(v_snd_469_);
lean_dec(v_a_468_);
v_worklist_470_ = lean_ctor_get(v_snd_469_, 0);
v_checked_471_ = lean_ctor_get(v_snd_469_, 1);
v_isSharedCheck_481_ = !lean_is_exclusive(v_snd_469_);
if (v_isSharedCheck_481_ == 0)
{
v___x_473_ = v_snd_469_;
v_isShared_474_ = v_isSharedCheck_481_;
goto v_resetjp_472_;
}
else
{
lean_inc(v_checked_471_);
lean_inc(v_worklist_470_);
lean_dec(v_snd_469_);
v___x_473_ = lean_box(0);
v_isShared_474_ = v_isSharedCheck_481_;
goto v_resetjp_472_;
}
v_resetjp_472_:
{
lean_object* v___x_475_; lean_object* v___x_476_; lean_object* v___x_478_; 
v___x_475_ = lean_box(0);
v___x_476_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__1___redArg(v_checked_471_, v___x_457_, v___x_475_);
if (v_isShared_474_ == 0)
{
lean_ctor_set(v___x_473_, 1, v___x_476_);
v___x_478_ = v___x_473_;
goto v_reusejp_477_;
}
else
{
lean_object* v_reuseFailAlloc_480_; 
v_reuseFailAlloc_480_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_480_, 0, v_worklist_470_);
lean_ctor_set(v_reuseFailAlloc_480_, 1, v___x_476_);
v___x_478_ = v_reuseFailAlloc_480_;
goto v_reusejp_477_;
}
v_reusejp_477_:
{
v_a_445_ = v___x_478_;
goto _start;
}
}
}
}
else
{
lean_object* v___x_482_; uint8_t v___x_483_; lean_object* v___x_484_; lean_object* v___x_485_; lean_object* v___x_486_; lean_object* v___x_487_; lean_object* v___x_488_; 
lean_dec(v___x_464_);
lean_dec_ref(v___x_460_);
v___x_482_ = ((lean_object*)(l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst___closed__2));
v___x_483_ = 1;
v___x_484_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_457_, v___x_483_);
v___x_485_ = lean_string_append(v___x_482_, v___x_484_);
lean_dec_ref(v___x_484_);
v___x_486_ = ((lean_object*)(l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst___closed__1));
v___x_487_ = lean_string_append(v___x_485_, v___x_486_);
v___x_488_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_488_, 0, v___x_487_);
return v___x_488_;
}
}
else
{
lean_dec(v___x_457_);
v_a_445_ = v___x_460_;
goto _start;
}
}
}
}
else
{
lean_object* v___x_494_; lean_object* v___x_495_; lean_object* v___x_496_; 
v___x_494_ = lean_box(0);
v___x_495_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_495_, 0, v___x_494_);
lean_ctor_set(v___x_495_, 1, v_a_445_);
v___x_496_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_496_, 0, v___x_495_);
return v___x_496_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop___boxed(lean_object* v_a_497_, lean_object* v_a_498_){
_start:
{
lean_object* v_res_499_; 
v_res_499_ = l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop(v_a_497_, v_a_498_);
lean_dec_ref(v_a_497_);
return v_res_499_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__1(lean_object* v_00_u03b2_500_, lean_object* v_m_501_, lean_object* v_a_502_, lean_object* v_b_503_){
_start:
{
lean_object* v___x_504_; 
v___x_504_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__1___redArg(v_m_501_, v_a_502_, v_b_503_);
return v___x_504_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__1_spec__4(lean_object* v_00_u03b2_505_, lean_object* v_data_506_){
_start:
{
lean_object* v___x_507_; 
v___x_507_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__1_spec__4___redArg(v_data_506_);
return v___x_507_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__1_spec__4_spec__5(lean_object* v_00_u03b2_508_, lean_object* v_i_509_, lean_object* v_source_510_, lean_object* v_target_511_){
_start:
{
lean_object* v___x_512_; 
v___x_512_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__1_spec__4_spec__5___redArg(v_i_509_, v_source_510_, v_target_511_);
return v___x_512_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__1_spec__4_spec__5_spec__6(lean_object* v_00_u03b2_513_, lean_object* v_x_514_, lean_object* v_x_515_){
_start:
{
lean_object* v___x_516_; 
v___x_516_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__1_spec__4_spec__5_spec__6___redArg(v_x_514_, v_x_515_);
return v___x_516_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lake_Check_usedAxioms_spec__4(lean_object* v_x_517_, lean_object* v_x_518_){
_start:
{
if (lean_obj_tag(v_x_518_) == 0)
{
return v_x_517_;
}
else
{
lean_object* v_key_519_; lean_object* v_value_520_; lean_object* v_tail_521_; lean_object* v___x_522_; lean_object* v___x_523_; 
v_key_519_ = lean_ctor_get(v_x_518_, 0);
v_value_520_ = lean_ctor_get(v_x_518_, 1);
v_tail_521_ = lean_ctor_get(v_x_518_, 2);
lean_inc(v_value_520_);
lean_inc(v_key_519_);
v___x_522_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_522_, 0, v_key_519_);
lean_ctor_set(v___x_522_, 1, v_value_520_);
v___x_523_ = lean_array_push(v_x_517_, v___x_522_);
v_x_517_ = v___x_523_;
v_x_518_ = v_tail_521_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lake_Check_usedAxioms_spec__4___boxed(lean_object* v_x_525_, lean_object* v_x_526_){
_start:
{
lean_object* v_res_527_; 
v_res_527_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lake_Check_usedAxioms_spec__4(v_x_525_, v_x_526_);
lean_dec(v_x_526_);
return v_res_527_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Check_usedAxioms_spec__5(lean_object* v_as_528_, size_t v_i_529_, size_t v_stop_530_, lean_object* v_b_531_){
_start:
{
uint8_t v___x_532_; 
v___x_532_ = lean_usize_dec_eq(v_i_529_, v_stop_530_);
if (v___x_532_ == 0)
{
lean_object* v___x_533_; lean_object* v___x_534_; size_t v___x_535_; size_t v___x_536_; 
v___x_533_ = lean_array_uget_borrowed(v_as_528_, v_i_529_);
v___x_534_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lake_Check_usedAxioms_spec__4(v_b_531_, v___x_533_);
v___x_535_ = ((size_t)1ULL);
v___x_536_ = lean_usize_add(v_i_529_, v___x_535_);
v_i_529_ = v___x_536_;
v_b_531_ = v___x_534_;
goto _start;
}
else
{
return v_b_531_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Check_usedAxioms_spec__5___boxed(lean_object* v_as_538_, lean_object* v_i_539_, lean_object* v_stop_540_, lean_object* v_b_541_){
_start:
{
size_t v_i_boxed_542_; size_t v_stop_boxed_543_; lean_object* v_res_544_; 
v_i_boxed_542_ = lean_unbox_usize(v_i_539_);
lean_dec(v_i_539_);
v_stop_boxed_543_ = lean_unbox_usize(v_stop_540_);
lean_dec(v_stop_540_);
v_res_544_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Check_usedAxioms_spec__5(v_as_538_, v_i_boxed_542_, v_stop_boxed_543_, v_b_541_);
lean_dec_ref(v_as_538_);
return v_res_544_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Check_runForUsedConsts___at___00Lake_Check_usedAxioms_spec__2_spec__4(lean_object* v_f_545_, lean_object* v_as_546_, size_t v_i_547_, size_t v_stop_548_, lean_object* v_b_549_, lean_object* v___y_550_){
_start:
{
uint8_t v___x_551_; 
v___x_551_ = lean_usize_dec_eq(v_i_547_, v_stop_548_);
if (v___x_551_ == 0)
{
lean_object* v___x_552_; lean_object* v___x_553_; lean_object* v_fst_554_; lean_object* v_snd_555_; size_t v___x_556_; size_t v___x_557_; 
v___x_552_ = lean_array_uget_borrowed(v_as_546_, v_i_547_);
lean_inc_ref(v_f_545_);
lean_inc(v___x_552_);
v___x_553_ = lean_apply_2(v_f_545_, v___x_552_, v___y_550_);
v_fst_554_ = lean_ctor_get(v___x_553_, 0);
lean_inc(v_fst_554_);
v_snd_555_ = lean_ctor_get(v___x_553_, 1);
lean_inc(v_snd_555_);
lean_dec_ref(v___x_553_);
v___x_556_ = ((size_t)1ULL);
v___x_557_ = lean_usize_add(v_i_547_, v___x_556_);
v_i_547_ = v___x_557_;
v_b_549_ = v_fst_554_;
v___y_550_ = v_snd_555_;
goto _start;
}
else
{
lean_object* v___x_559_; 
lean_dec_ref(v_f_545_);
v___x_559_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_559_, 0, v_b_549_);
lean_ctor_set(v___x_559_, 1, v___y_550_);
return v___x_559_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Check_runForUsedConsts___at___00Lake_Check_usedAxioms_spec__2_spec__4___boxed(lean_object* v_f_560_, lean_object* v_as_561_, lean_object* v_i_562_, lean_object* v_stop_563_, lean_object* v_b_564_, lean_object* v___y_565_){
_start:
{
size_t v_i_boxed_566_; size_t v_stop_boxed_567_; lean_object* v_res_568_; 
v_i_boxed_566_ = lean_unbox_usize(v_i_562_);
lean_dec(v_i_562_);
v_stop_boxed_567_ = lean_unbox_usize(v_stop_563_);
lean_dec(v_stop_563_);
v_res_568_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Check_runForUsedConsts___at___00Lake_Check_usedAxioms_spec__2_spec__4(v_f_560_, v_as_561_, v_i_boxed_566_, v_stop_boxed_567_, v_b_564_, v___y_565_);
lean_dec_ref(v_as_561_);
return v_res_568_;
}
}
LEAN_EXPORT lean_object* l_List_forM___at___00Lake_Check_runForUsedConsts___at___00Lake_Check_usedAxioms_spec__2_spec__5(lean_object* v_f_569_, lean_object* v_as_570_, lean_object* v___y_571_){
_start:
{
if (lean_obj_tag(v_as_570_) == 0)
{
lean_object* v___x_572_; lean_object* v___x_573_; 
lean_dec_ref(v_f_569_);
v___x_572_ = lean_box(0);
v___x_573_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_573_, 0, v___x_572_);
lean_ctor_set(v___x_573_, 1, v___y_571_);
return v___x_573_;
}
else
{
lean_object* v_head_574_; lean_object* v_tail_575_; lean_object* v___x_576_; lean_object* v_snd_577_; 
v_head_574_ = lean_ctor_get(v_as_570_, 0);
lean_inc(v_head_574_);
v_tail_575_ = lean_ctor_get(v_as_570_, 1);
lean_inc(v_tail_575_);
lean_dec_ref_known(v_as_570_, 2);
lean_inc_ref(v_f_569_);
v___x_576_ = lean_apply_2(v_f_569_, v_head_574_, v___y_571_);
v_snd_577_ = lean_ctor_get(v___x_576_, 1);
lean_inc(v_snd_577_);
lean_dec_ref(v___x_576_);
v_as_570_ = v_tail_575_;
v___y_571_ = v_snd_577_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_forM___at___00Lake_Check_runForUsedConsts___at___00Lake_Check_usedAxioms_spec__2_spec__6(lean_object* v_f_579_, lean_object* v_as_580_, lean_object* v___y_581_){
_start:
{
if (lean_obj_tag(v_as_580_) == 0)
{
lean_object* v___x_582_; lean_object* v___x_583_; 
lean_dec_ref(v_f_579_);
v___x_582_ = lean_box(0);
v___x_583_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_583_, 0, v___x_582_);
lean_ctor_set(v___x_583_, 1, v___y_581_);
return v___x_583_;
}
else
{
lean_object* v_head_584_; lean_object* v_tail_585_; lean_object* v_ctor_586_; lean_object* v_rhs_587_; lean_object* v___x_588_; lean_object* v_snd_589_; lean_object* v___x_590_; lean_object* v___x_591_; lean_object* v___x_592_; uint8_t v___x_593_; 
v_head_584_ = lean_ctor_get(v_as_580_, 0);
lean_inc(v_head_584_);
v_tail_585_ = lean_ctor_get(v_as_580_, 1);
lean_inc(v_tail_585_);
lean_dec_ref_known(v_as_580_, 2);
v_ctor_586_ = lean_ctor_get(v_head_584_, 0);
lean_inc(v_ctor_586_);
v_rhs_587_ = lean_ctor_get(v_head_584_, 2);
lean_inc_ref(v_rhs_587_);
lean_dec(v_head_584_);
lean_inc_ref(v_f_579_);
v___x_588_ = lean_apply_2(v_f_579_, v_ctor_586_, v___y_581_);
v_snd_589_ = lean_ctor_get(v___x_588_, 1);
lean_inc(v_snd_589_);
lean_dec_ref(v___x_588_);
v___x_590_ = lean_unsigned_to_nat(0u);
v___x_591_ = l_Lean_Expr_getUsedConstants(v_rhs_587_);
v___x_592_ = lean_array_get_size(v___x_591_);
v___x_593_ = lean_nat_dec_lt(v___x_590_, v___x_592_);
if (v___x_593_ == 0)
{
lean_dec_ref(v___x_591_);
v_as_580_ = v_tail_585_;
v___y_581_ = v_snd_589_;
goto _start;
}
else
{
lean_object* v___x_595_; size_t v___x_596_; size_t v___x_597_; lean_object* v___x_598_; lean_object* v_snd_599_; 
v___x_595_ = lean_box(0);
v___x_596_ = ((size_t)0ULL);
v___x_597_ = lean_usize_of_nat(v___x_592_);
lean_inc_ref(v_f_579_);
v___x_598_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Check_runForUsedConsts___at___00Lake_Check_usedAxioms_spec__2_spec__4(v_f_579_, v___x_591_, v___x_596_, v___x_597_, v___x_595_, v_snd_589_);
lean_dec_ref(v___x_591_);
v_snd_599_ = lean_ctor_get(v___x_598_, 1);
lean_inc(v_snd_599_);
lean_dec_ref(v___x_598_);
v_as_580_ = v_tail_585_;
v___y_581_ = v_snd_599_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Check_runForUsedConsts___at___00Lake_Check_usedAxioms_spec__2___lam__0(lean_object* v___x_601_, lean_object* v___y_602_){
_start:
{
lean_object* v___x_603_; 
v___x_603_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_603_, 0, v___x_601_);
lean_ctor_set(v___x_603_, 1, v___y_602_);
return v___x_603_;
}
}
LEAN_EXPORT lean_object* l_Lake_Check_runForUsedConsts___at___00Lake_Check_usedAxioms_spec__2(lean_object* v_info_606_, lean_object* v_f_607_, lean_object* v___y_608_){
_start:
{
lean_object* v___y_610_; lean_object* v___x_625_; lean_object* v___x_626_; lean_object* v___x_627_; lean_object* v___y_629_; lean_object* v___x_646_; lean_object* v___x_647_; uint8_t v___x_648_; 
v___x_625_ = l_Lean_ConstantInfo_type(v_info_606_);
v___x_626_ = l_Lean_Expr_getUsedConstants(v___x_625_);
v___x_627_ = lean_unsigned_to_nat(0u);
v___x_646_ = lean_array_get_size(v___x_626_);
v___x_647_ = lean_box(0);
v___x_648_ = lean_nat_dec_lt(v___x_627_, v___x_646_);
if (v___x_648_ == 0)
{
lean_object* v___f_649_; 
lean_dec_ref(v___x_626_);
v___f_649_ = ((lean_object*)(l_Lake_Check_runForUsedConsts___at___00Lake_Check_usedAxioms_spec__2___closed__0));
v___y_629_ = v___f_649_;
goto v___jp_628_;
}
else
{
size_t v___x_650_; lean_object* v___x_651_; lean_object* v___x_652_; lean_object* v___x_653_; 
v___x_650_ = lean_usize_of_nat(v___x_646_);
v___x_651_ = ((lean_object*)(l_Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0___boxed__const__1));
v___x_652_ = lean_box_usize(v___x_650_);
lean_inc_ref(v_f_607_);
v___x_653_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Check_runForUsedConsts___at___00Lake_Check_usedAxioms_spec__2_spec__4___boxed), 6, 5);
lean_closure_set(v___x_653_, 0, v_f_607_);
lean_closure_set(v___x_653_, 1, v___x_626_);
lean_closure_set(v___x_653_, 2, v___x_651_);
lean_closure_set(v___x_653_, 3, v___x_652_);
lean_closure_set(v___x_653_, 4, v___x_647_);
v___y_629_ = v___x_653_;
goto v___jp_628_;
}
v___jp_609_:
{
switch(lean_obj_tag(v_info_606_))
{
case 5:
{
lean_object* v_val_611_; lean_object* v_all_612_; lean_object* v_ctors_613_; lean_object* v___x_614_; lean_object* v_snd_615_; lean_object* v___x_616_; 
v_val_611_ = lean_ctor_get(v_info_606_, 0);
lean_inc_ref(v_val_611_);
lean_dec_ref_known(v_info_606_, 1);
v_all_612_ = lean_ctor_get(v_val_611_, 3);
lean_inc(v_all_612_);
v_ctors_613_ = lean_ctor_get(v_val_611_, 4);
lean_inc(v_ctors_613_);
lean_dec_ref(v_val_611_);
lean_inc_ref(v_f_607_);
v___x_614_ = l_List_forM___at___00Lake_Check_runForUsedConsts___at___00Lake_Check_usedAxioms_spec__2_spec__5(v_f_607_, v_ctors_613_, v___y_610_);
v_snd_615_ = lean_ctor_get(v___x_614_, 1);
lean_inc(v_snd_615_);
lean_dec_ref(v___x_614_);
v___x_616_ = l_List_forM___at___00Lake_Check_runForUsedConsts___at___00Lake_Check_usedAxioms_spec__2_spec__5(v_f_607_, v_all_612_, v_snd_615_);
return v___x_616_;
}
case 6:
{
lean_object* v_val_617_; lean_object* v_induct_618_; lean_object* v___x_619_; 
v_val_617_ = lean_ctor_get(v_info_606_, 0);
lean_inc_ref(v_val_617_);
lean_dec_ref_known(v_info_606_, 1);
v_induct_618_ = lean_ctor_get(v_val_617_, 1);
lean_inc(v_induct_618_);
lean_dec_ref(v_val_617_);
v___x_619_ = lean_apply_2(v_f_607_, v_induct_618_, v___y_610_);
return v___x_619_;
}
case 7:
{
lean_object* v_val_620_; lean_object* v_rules_621_; lean_object* v___x_622_; 
v_val_620_ = lean_ctor_get(v_info_606_, 0);
lean_inc_ref(v_val_620_);
lean_dec_ref_known(v_info_606_, 1);
v_rules_621_ = lean_ctor_get(v_val_620_, 6);
lean_inc(v_rules_621_);
lean_dec_ref(v_val_620_);
v___x_622_ = l_List_forM___at___00Lake_Check_runForUsedConsts___at___00Lake_Check_usedAxioms_spec__2_spec__6(v_f_607_, v_rules_621_, v___y_610_);
return v___x_622_;
}
default: 
{
lean_object* v___x_623_; lean_object* v___x_624_; 
lean_dec_ref(v_f_607_);
lean_dec_ref(v_info_606_);
v___x_623_ = lean_box(0);
v___x_624_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_624_, 0, v___x_623_);
lean_ctor_set(v___x_624_, 1, v___y_610_);
return v___x_624_;
}
}
}
v___jp_628_:
{
lean_object* v___x_630_; lean_object* v_snd_631_; lean_object* v___x_632_; lean_object* v___x_633_; lean_object* v_snd_634_; uint8_t v___x_635_; lean_object* v___x_636_; 
v___x_630_ = lean_apply_1(v___y_629_, v___y_608_);
v_snd_631_ = lean_ctor_get(v___x_630_, 1);
lean_inc(v_snd_631_);
lean_dec_ref(v___x_630_);
v___x_632_ = l_Lean_ConstantInfo_name(v_info_606_);
lean_inc_ref(v_f_607_);
v___x_633_ = lean_apply_2(v_f_607_, v___x_632_, v_snd_631_);
v_snd_634_ = lean_ctor_get(v___x_633_, 1);
lean_inc(v_snd_634_);
lean_dec_ref(v___x_633_);
v___x_635_ = 1;
lean_inc_ref(v_info_606_);
v___x_636_ = l_Lean_ConstantInfo_value_x3f(v_info_606_, v___x_635_);
if (lean_obj_tag(v___x_636_) == 1)
{
lean_object* v_val_637_; lean_object* v___x_638_; lean_object* v___x_639_; uint8_t v___x_640_; 
v_val_637_ = lean_ctor_get(v___x_636_, 0);
lean_inc(v_val_637_);
lean_dec_ref_known(v___x_636_, 1);
v___x_638_ = l_Lean_Expr_getUsedConstants(v_val_637_);
v___x_639_ = lean_array_get_size(v___x_638_);
v___x_640_ = lean_nat_dec_lt(v___x_627_, v___x_639_);
if (v___x_640_ == 0)
{
lean_dec_ref(v___x_638_);
v___y_610_ = v_snd_634_;
goto v___jp_609_;
}
else
{
lean_object* v___x_641_; size_t v___x_642_; size_t v___x_643_; lean_object* v___x_644_; lean_object* v_snd_645_; 
v___x_641_ = lean_box(0);
v___x_642_ = ((size_t)0ULL);
v___x_643_ = lean_usize_of_nat(v___x_639_);
lean_inc_ref(v_f_607_);
v___x_644_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Check_runForUsedConsts___at___00Lake_Check_usedAxioms_spec__2_spec__4(v_f_607_, v___x_638_, v___x_642_, v___x_643_, v___x_641_, v_snd_634_);
lean_dec_ref(v___x_638_);
v_snd_645_ = lean_ctor_get(v___x_644_, 1);
lean_inc(v_snd_645_);
lean_dec_ref(v___x_644_);
v___y_610_ = v_snd_645_;
goto v___jp_609_;
}
}
else
{
lean_dec(v___x_636_);
v___y_610_ = v_snd_634_;
goto v___jp_609_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lake_Check_usedAxioms_spec__1_spec__2___lam__0(lean_object* v_a_654_, lean_object* v_x_655_){
_start:
{
if (lean_obj_tag(v_x_655_) == 0)
{
lean_object* v___x_656_; 
v___x_656_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_656_, 0, v_a_654_);
return v___x_656_;
}
else
{
lean_object* v_val_657_; uint8_t v___x_658_; 
v_val_657_ = lean_ctor_get(v_x_655_, 0);
v___x_658_ = l_Lean_Name_lt(v_a_654_, v_val_657_);
if (v___x_658_ == 0)
{
lean_dec(v_a_654_);
return v_x_655_;
}
else
{
lean_object* v___x_660_; uint8_t v_isShared_661_; uint8_t v_isSharedCheck_665_; 
v_isSharedCheck_665_ = !lean_is_exclusive(v_x_655_);
if (v_isSharedCheck_665_ == 0)
{
lean_object* v_unused_666_; 
v_unused_666_ = lean_ctor_get(v_x_655_, 0);
lean_dec(v_unused_666_);
v___x_660_ = v_x_655_;
v_isShared_661_ = v_isSharedCheck_665_;
goto v_resetjp_659_;
}
else
{
lean_dec(v_x_655_);
v___x_660_ = lean_box(0);
v_isShared_661_ = v_isSharedCheck_665_;
goto v_resetjp_659_;
}
v_resetjp_659_:
{
lean_object* v___x_663_; 
if (v_isShared_661_ == 0)
{
lean_ctor_set(v___x_660_, 0, v_a_654_);
v___x_663_ = v___x_660_;
goto v_reusejp_662_;
}
else
{
lean_object* v_reuseFailAlloc_664_; 
v_reuseFailAlloc_664_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_664_, 0, v_a_654_);
v___x_663_ = v_reuseFailAlloc_664_;
goto v_reusejp_662_;
}
v_reusejp_662_:
{
return v___x_663_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lake_Check_usedAxioms_spec__1_spec__2(lean_object* v_a_667_, lean_object* v_a_668_, lean_object* v_x_669_){
_start:
{
if (lean_obj_tag(v_x_669_) == 0)
{
lean_object* v___x_670_; lean_object* v___x_671_; 
v___x_670_ = lean_box(0);
v___x_671_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lake_Check_usedAxioms_spec__1_spec__2___lam__0(v_a_667_, v___x_670_);
if (lean_obj_tag(v___x_671_) == 0)
{
lean_dec(v_a_668_);
return v_x_669_;
}
else
{
lean_object* v_val_672_; lean_object* v___x_673_; 
v_val_672_ = lean_ctor_get(v___x_671_, 0);
lean_inc(v_val_672_);
lean_dec_ref_known(v___x_671_, 1);
v___x_673_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_673_, 0, v_a_668_);
lean_ctor_set(v___x_673_, 1, v_val_672_);
lean_ctor_set(v___x_673_, 2, v_x_669_);
return v___x_673_;
}
}
else
{
lean_object* v_key_674_; lean_object* v_value_675_; lean_object* v_tail_676_; lean_object* v___x_678_; uint8_t v_isShared_679_; uint8_t v_isSharedCheck_691_; 
v_key_674_ = lean_ctor_get(v_x_669_, 0);
v_value_675_ = lean_ctor_get(v_x_669_, 1);
v_tail_676_ = lean_ctor_get(v_x_669_, 2);
v_isSharedCheck_691_ = !lean_is_exclusive(v_x_669_);
if (v_isSharedCheck_691_ == 0)
{
v___x_678_ = v_x_669_;
v_isShared_679_ = v_isSharedCheck_691_;
goto v_resetjp_677_;
}
else
{
lean_inc(v_tail_676_);
lean_inc(v_value_675_);
lean_inc(v_key_674_);
lean_dec(v_x_669_);
v___x_678_ = lean_box(0);
v_isShared_679_ = v_isSharedCheck_691_;
goto v_resetjp_677_;
}
v_resetjp_677_:
{
uint8_t v___x_680_; 
v___x_680_ = lean_name_eq(v_key_674_, v_a_668_);
if (v___x_680_ == 0)
{
lean_object* v_tail_681_; lean_object* v___x_683_; 
v_tail_681_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lake_Check_usedAxioms_spec__1_spec__2(v_a_667_, v_a_668_, v_tail_676_);
if (v_isShared_679_ == 0)
{
lean_ctor_set(v___x_678_, 2, v_tail_681_);
v___x_683_ = v___x_678_;
goto v_reusejp_682_;
}
else
{
lean_object* v_reuseFailAlloc_684_; 
v_reuseFailAlloc_684_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_684_, 0, v_key_674_);
lean_ctor_set(v_reuseFailAlloc_684_, 1, v_value_675_);
lean_ctor_set(v_reuseFailAlloc_684_, 2, v_tail_681_);
v___x_683_ = v_reuseFailAlloc_684_;
goto v_reusejp_682_;
}
v_reusejp_682_:
{
return v___x_683_;
}
}
else
{
lean_object* v___x_685_; lean_object* v___x_686_; 
lean_dec(v_key_674_);
v___x_685_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_685_, 0, v_value_675_);
v___x_686_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lake_Check_usedAxioms_spec__1_spec__2___lam__0(v_a_667_, v___x_685_);
if (lean_obj_tag(v___x_686_) == 0)
{
lean_del_object(v___x_678_);
lean_dec(v_a_668_);
return v_tail_676_;
}
else
{
lean_object* v_val_687_; lean_object* v___x_689_; 
v_val_687_ = lean_ctor_get(v___x_686_, 0);
lean_inc(v_val_687_);
lean_dec_ref_known(v___x_686_, 1);
if (v_isShared_679_ == 0)
{
lean_ctor_set(v___x_678_, 1, v_val_687_);
lean_ctor_set(v___x_678_, 0, v_a_668_);
v___x_689_ = v___x_678_;
goto v_reusejp_688_;
}
else
{
lean_object* v_reuseFailAlloc_690_; 
v_reuseFailAlloc_690_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_690_, 0, v_a_668_);
lean_ctor_set(v_reuseFailAlloc_690_, 1, v_val_687_);
lean_ctor_set(v_reuseFailAlloc_690_, 2, v_tail_676_);
v___x_689_ = v_reuseFailAlloc_690_;
goto v_reusejp_688_;
}
v_reusejp_688_:
{
return v___x_689_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lake_Check_usedAxioms_spec__1(lean_object* v_a_692_, lean_object* v_m_693_, lean_object* v_a_694_){
_start:
{
lean_object* v_size_695_; lean_object* v_buckets_696_; lean_object* v___x_698_; uint8_t v_isShared_699_; uint8_t v_isSharedCheck_746_; 
v_size_695_ = lean_ctor_get(v_m_693_, 0);
v_buckets_696_ = lean_ctor_get(v_m_693_, 1);
v_isSharedCheck_746_ = !lean_is_exclusive(v_m_693_);
if (v_isSharedCheck_746_ == 0)
{
v___x_698_ = v_m_693_;
v_isShared_699_ = v_isSharedCheck_746_;
goto v_resetjp_697_;
}
else
{
lean_inc(v_buckets_696_);
lean_inc(v_size_695_);
lean_dec(v_m_693_);
v___x_698_ = lean_box(0);
v_isShared_699_ = v_isSharedCheck_746_;
goto v_resetjp_697_;
}
v_resetjp_697_:
{
lean_object* v___y_701_; size_t v___y_702_; lean_object* v___y_703_; lean_object* v___y_704_; lean_object* v___x_709_; uint64_t v___y_711_; 
v___x_709_ = lean_array_get_size(v_buckets_696_);
if (lean_obj_tag(v_a_694_) == 0)
{
uint64_t v___x_744_; 
v___x_744_ = 1723ULL;
v___y_711_ = v___x_744_;
goto v___jp_710_;
}
else
{
uint64_t v_hash_745_; 
v_hash_745_ = lean_ctor_get_uint64(v_a_694_, sizeof(void*)*2);
v___y_711_ = v_hash_745_;
goto v___jp_710_;
}
v___jp_700_:
{
lean_object* v___x_705_; lean_object* v___x_707_; 
v___x_705_ = lean_array_uset(v___y_701_, v___y_702_, v___y_703_);
if (v_isShared_699_ == 0)
{
lean_ctor_set(v___x_698_, 1, v___x_705_);
lean_ctor_set(v___x_698_, 0, v___y_704_);
v___x_707_ = v___x_698_;
goto v_reusejp_706_;
}
else
{
lean_object* v_reuseFailAlloc_708_; 
v_reuseFailAlloc_708_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_708_, 0, v___y_704_);
lean_ctor_set(v_reuseFailAlloc_708_, 1, v___x_705_);
v___x_707_ = v_reuseFailAlloc_708_;
goto v_reusejp_706_;
}
v_reusejp_706_:
{
return v___x_707_;
}
}
v___jp_710_:
{
uint64_t v___x_712_; uint64_t v___x_713_; uint64_t v_fold_714_; uint64_t v___x_715_; uint64_t v___x_716_; uint64_t v___x_717_; size_t v___x_718_; size_t v___x_719_; size_t v___x_720_; size_t v___x_721_; size_t v___x_722_; lean_object* v_bkt_723_; uint8_t v___x_724_; 
v___x_712_ = 32ULL;
v___x_713_ = lean_uint64_shift_right(v___y_711_, v___x_712_);
v_fold_714_ = lean_uint64_xor(v___y_711_, v___x_713_);
v___x_715_ = 16ULL;
v___x_716_ = lean_uint64_shift_right(v_fold_714_, v___x_715_);
v___x_717_ = lean_uint64_xor(v_fold_714_, v___x_716_);
v___x_718_ = lean_uint64_to_usize(v___x_717_);
v___x_719_ = lean_usize_of_nat(v___x_709_);
v___x_720_ = ((size_t)1ULL);
v___x_721_ = lean_usize_sub(v___x_719_, v___x_720_);
v___x_722_ = lean_usize_land(v___x_718_, v___x_721_);
v_bkt_723_ = lean_array_uget_borrowed(v_buckets_696_, v___x_722_);
v___x_724_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0_spec__0___redArg(v_a_694_, v_bkt_723_);
if (v___x_724_ == 0)
{
lean_object* v___x_725_; lean_object* v_size_x27_726_; lean_object* v___x_727_; lean_object* v_buckets_x27_728_; lean_object* v___x_729_; lean_object* v___x_730_; lean_object* v___x_731_; lean_object* v___x_732_; lean_object* v___x_733_; uint8_t v___x_734_; 
lean_del_object(v___x_698_);
v___x_725_ = lean_unsigned_to_nat(1u);
v_size_x27_726_ = lean_nat_add(v_size_695_, v___x_725_);
lean_dec(v_size_695_);
lean_inc(v_bkt_723_);
v___x_727_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_727_, 0, v_a_694_);
lean_ctor_set(v___x_727_, 1, v_a_692_);
lean_ctor_set(v___x_727_, 2, v_bkt_723_);
v_buckets_x27_728_ = lean_array_uset(v_buckets_696_, v___x_722_, v___x_727_);
v___x_729_ = lean_unsigned_to_nat(4u);
v___x_730_ = lean_nat_mul(v_size_x27_726_, v___x_729_);
v___x_731_ = lean_unsigned_to_nat(3u);
v___x_732_ = lean_nat_div(v___x_730_, v___x_731_);
lean_dec(v___x_730_);
v___x_733_ = lean_array_get_size(v_buckets_x27_728_);
v___x_734_ = lean_nat_dec_le(v___x_732_, v___x_733_);
lean_dec(v___x_732_);
if (v___x_734_ == 0)
{
lean_object* v_val_735_; lean_object* v___x_736_; 
v_val_735_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__1_spec__4___redArg(v_buckets_x27_728_);
v___x_736_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_736_, 0, v_size_x27_726_);
lean_ctor_set(v___x_736_, 1, v_val_735_);
return v___x_736_;
}
else
{
lean_object* v___x_737_; 
v___x_737_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_737_, 0, v_size_x27_726_);
lean_ctor_set(v___x_737_, 1, v_buckets_x27_728_);
return v___x_737_;
}
}
else
{
lean_object* v___x_738_; lean_object* v_buckets_x27_739_; lean_object* v_bkt_x27_740_; uint8_t v___x_741_; 
lean_inc(v_bkt_723_);
v___x_738_ = lean_box(0);
v_buckets_x27_739_ = lean_array_uset(v_buckets_696_, v___x_722_, v___x_738_);
lean_inc(v_a_694_);
v_bkt_x27_740_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lake_Check_usedAxioms_spec__1_spec__2(v_a_692_, v_a_694_, v_bkt_723_);
v___x_741_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0_spec__0___redArg(v_a_694_, v_bkt_x27_740_);
lean_dec(v_a_694_);
if (v___x_741_ == 0)
{
lean_object* v___x_742_; lean_object* v___x_743_; 
v___x_742_ = lean_unsigned_to_nat(1u);
v___x_743_ = lean_nat_sub(v_size_695_, v___x_742_);
lean_dec(v_size_695_);
v___y_701_ = v_buckets_x27_739_;
v___y_702_ = v___x_722_;
v___y_703_ = v_bkt_x27_740_;
v___y_704_ = v___x_743_;
goto v___jp_700_;
}
else
{
v___y_701_ = v_buckets_x27_739_;
v___y_702_ = v___x_722_;
v___y_703_ = v_bkt_x27_740_;
v___y_704_ = v_size_695_;
goto v___jp_700_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_usedAxioms_spec__3___flat___lam__0(lean_object* v_a_747_, lean_object* v_constMap_748_, lean_object* v___x_749_, lean_object* v_ref_750_, lean_object* v___y_751_){
_start:
{
uint8_t v___x_752_; 
v___x_752_ = lean_name_eq(v_ref_750_, v_a_747_);
if (v___x_752_ == 0)
{
lean_object* v___x_753_; 
v___x_753_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1___redArg(v_constMap_748_, v_ref_750_);
if (lean_obj_tag(v___x_753_) == 1)
{
lean_object* v_val_754_; 
v_val_754_ = lean_ctor_get(v___x_753_, 0);
lean_inc(v_val_754_);
lean_dec_ref_known(v___x_753_, 1);
if (lean_obj_tag(v_val_754_) == 0)
{
lean_object* v___x_755_; lean_object* v___x_756_; 
lean_dec_ref_known(v_val_754_, 1);
v___x_755_ = l_Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lake_Check_usedAxioms_spec__1(v_a_747_, v___y_751_, v_ref_750_);
v___x_756_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_756_, 0, v___x_749_);
lean_ctor_set(v___x_756_, 1, v___x_755_);
return v___x_756_;
}
else
{
lean_object* v___x_757_; 
lean_dec(v_val_754_);
lean_dec(v_ref_750_);
lean_dec(v_a_747_);
v___x_757_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_757_, 0, v___x_749_);
lean_ctor_set(v___x_757_, 1, v___y_751_);
return v___x_757_;
}
}
else
{
lean_object* v___x_758_; 
lean_dec(v___x_753_);
lean_dec(v_ref_750_);
lean_dec(v_a_747_);
v___x_758_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_758_, 0, v___x_749_);
lean_ctor_set(v___x_758_, 1, v___y_751_);
return v___x_758_;
}
}
else
{
lean_object* v___x_759_; 
lean_dec(v_ref_750_);
lean_dec(v_a_747_);
v___x_759_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_759_, 0, v___x_749_);
lean_ctor_set(v___x_759_, 1, v___y_751_);
return v___x_759_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_usedAxioms_spec__3___flat___lam__0___boxed(lean_object* v_a_760_, lean_object* v_constMap_761_, lean_object* v___x_762_, lean_object* v_ref_763_, lean_object* v___y_764_){
_start:
{
lean_object* v_res_765_; 
v_res_765_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_usedAxioms_spec__3___flat___lam__0(v_a_760_, v_constMap_761_, v___x_762_, v_ref_763_, v___y_764_);
lean_dec_ref(v_constMap_761_);
return v_res_765_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_usedAxioms_spec__3___flat(lean_object* v_constMap_766_, lean_object* v_constOrder_767_, lean_object* v_as_768_, size_t v_sz_769_, size_t v_i_770_, lean_object* v_b_771_, lean_object* v___y_772_){
_start:
{
uint8_t v___x_773_; 
v___x_773_ = lean_usize_dec_lt(v_i_770_, v_sz_769_);
if (v___x_773_ == 0)
{
lean_object* v___x_774_; 
lean_dec_ref(v_constMap_766_);
v___x_774_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_774_, 0, v_b_771_);
lean_ctor_set(v___x_774_, 1, v___y_772_);
return v___x_774_;
}
else
{
lean_object* v_a_776_; lean_object* v_snd_777_; lean_object* v___x_781_; lean_object* v_a_782_; lean_object* v___x_783_; 
v___x_781_ = lean_box(0);
v_a_782_ = lean_array_uget_borrowed(v_as_768_, v_i_770_);
v___x_783_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1___redArg(v_constMap_766_, v_a_782_);
if (lean_obj_tag(v___x_783_) == 1)
{
lean_object* v_val_784_; lean_object* v___f_785_; lean_object* v___x_786_; lean_object* v_snd_787_; 
v_val_784_ = lean_ctor_get(v___x_783_, 0);
lean_inc(v_val_784_);
lean_dec_ref_known(v___x_783_, 1);
lean_inc_ref(v_constMap_766_);
lean_inc(v_a_782_);
v___f_785_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_usedAxioms_spec__3___flat___lam__0___boxed), 5, 3);
lean_closure_set(v___f_785_, 0, v_a_782_);
lean_closure_set(v___f_785_, 1, v_constMap_766_);
lean_closure_set(v___f_785_, 2, v___x_781_);
v___x_786_ = l_Lake_Check_runForUsedConsts___at___00Lake_Check_usedAxioms_spec__2(v_val_784_, v___f_785_, v___y_772_);
v_snd_787_ = lean_ctor_get(v___x_786_, 1);
lean_inc(v_snd_787_);
lean_dec_ref(v___x_786_);
v_a_776_ = v___x_781_;
v_snd_777_ = v_snd_787_;
goto v___jp_775_;
}
else
{
lean_dec(v___x_783_);
v_a_776_ = v___x_781_;
v_snd_777_ = v___y_772_;
goto v___jp_775_;
}
v___jp_775_:
{
size_t v___x_778_; size_t v___x_779_; 
v___x_778_ = ((size_t)1ULL);
v___x_779_ = lean_usize_add(v_i_770_, v___x_778_);
v_i_770_ = v___x_779_;
v_b_771_ = v_a_776_;
v___y_772_ = v_snd_777_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_usedAxioms_spec__3___flat___boxed(lean_object* v_constMap_788_, lean_object* v_constOrder_789_, lean_object* v_as_790_, lean_object* v_sz_791_, lean_object* v_i_792_, lean_object* v_b_793_, lean_object* v___y_794_){
_start:
{
size_t v_sz_boxed_795_; size_t v_i_boxed_796_; lean_object* v_res_797_; 
v_sz_boxed_795_ = lean_unbox_usize(v_sz_791_);
lean_dec(v_sz_791_);
v_i_boxed_796_ = lean_unbox_usize(v_i_792_);
lean_dec(v_i_792_);
v_res_797_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_usedAxioms_spec__3___flat(v_constMap_788_, v_constOrder_789_, v_as_790_, v_sz_boxed_795_, v_i_boxed_796_, v_b_793_, v___y_794_);
lean_dec_ref(v_as_790_);
lean_dec_ref(v_constOrder_789_);
return v_res_797_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0_spec__0___flat___redArg___usize(size_t v_n_798_, size_t v_lo_799_, size_t v_hi_800_, lean_object* v_fst_801_, lean_object* v_snd_802_, lean_object* v_as_803_, lean_object* v_i_804_, size_t v_k_805_){
_start:
{
lean_object* v_hi_806_; lean_object* v_k_807_; uint8_t v___x_808_; 
v_hi_806_ = lean_usize_to_nat(v_hi_800_);
v_k_807_ = lean_usize_to_nat(v_k_805_);
v___x_808_ = lean_usize_dec_lt(v_k_805_, v_hi_800_);
if (v___x_808_ == 0)
{
lean_object* v___x_809_; lean_object* v___x_810_; 
lean_dec(v_k_807_);
v___x_809_ = lean_array_fswap(v_as_803_, v_i_804_, v_hi_806_);
lean_dec(v_hi_806_);
v___x_810_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_810_, 0, v_i_804_);
lean_ctor_set(v___x_810_, 1, v___x_809_);
return v___x_810_;
}
else
{
lean_object* v___x_811_; lean_object* v_fst_812_; uint8_t v___x_813_; 
lean_dec(v_hi_806_);
v___x_811_ = lean_array_uget_borrowed(v_as_803_, v_k_805_);
v_fst_812_ = lean_ctor_get(v___x_811_, 0);
v___x_813_ = l_Lean_Name_lt(v_fst_812_, v_fst_801_);
if (v___x_813_ == 0)
{
size_t v___x_814_; size_t v___x_815_; 
lean_dec(v_k_807_);
v___x_814_ = ((size_t)1ULL);
v___x_815_ = lean_usize_add(v_k_805_, v___x_814_);
v_k_805_ = v___x_815_;
goto _start;
}
else
{
lean_object* v___x_817_; lean_object* v___x_818_; lean_object* v___x_819_; size_t v___x_820_; size_t v___x_821_; 
v___x_817_ = lean_array_fswap(v_as_803_, v_i_804_, v_k_807_);
lean_dec(v_k_807_);
v___x_818_ = lean_unsigned_to_nat(1u);
v___x_819_ = lean_nat_add(v_i_804_, v___x_818_);
lean_dec(v_i_804_);
v___x_820_ = ((size_t)1ULL);
v___x_821_ = lean_usize_add(v_k_805_, v___x_820_);
v_as_803_ = v___x_817_;
v_i_804_ = v___x_819_;
v_k_805_ = v___x_821_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0_spec__0___flat___redArg(lean_object* v_n_823_, lean_object* v_lo_824_, lean_object* v_hi_825_, lean_object* v_fst_826_, lean_object* v_snd_827_, lean_object* v_as_828_, lean_object* v_i_829_, lean_object* v_k_830_){
_start:
{
uint8_t v___x_846_; 
v___x_846_ = lean_is_scalar(v_n_823_);
if (v___x_846_ == 0)
{
goto v___jp_831_;
}
else
{
uint8_t v___x_847_; 
v___x_847_ = lean_is_scalar(v_lo_824_);
if (v___x_847_ == 0)
{
goto v___jp_831_;
}
else
{
uint8_t v___x_848_; 
v___x_848_ = lean_is_scalar(v_hi_825_);
if (v___x_848_ == 0)
{
goto v___jp_831_;
}
else
{
uint8_t v___x_849_; 
v___x_849_ = lean_is_scalar(v_k_830_);
if (v___x_849_ == 0)
{
goto v___jp_831_;
}
else
{
size_t v___x_850_; size_t v___x_851_; size_t v___x_852_; size_t v___x_853_; lean_object* v___x_854_; 
v___x_850_ = lean_usize_of_nat(v_n_823_);
v___x_851_ = lean_usize_of_nat(v_lo_824_);
v___x_852_ = lean_usize_of_nat(v_hi_825_);
v___x_853_ = lean_usize_of_nat(v_k_830_);
lean_dec(v_k_830_);
v___x_854_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0_spec__0___flat___redArg___usize(v___x_850_, v___x_851_, v___x_852_, v_fst_826_, v_snd_827_, v_as_828_, v_i_829_, v___x_853_);
return v___x_854_;
}
}
}
}
v___jp_831_:
{
uint8_t v___x_832_; 
v___x_832_ = lean_nat_dec_lt(v_k_830_, v_hi_825_);
if (v___x_832_ == 0)
{
lean_object* v___x_833_; lean_object* v___x_834_; 
lean_dec(v_k_830_);
v___x_833_ = lean_array_fswap(v_as_828_, v_i_829_, v_hi_825_);
v___x_834_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_834_, 0, v_i_829_);
lean_ctor_set(v___x_834_, 1, v___x_833_);
return v___x_834_;
}
else
{
lean_object* v___x_835_; lean_object* v_fst_836_; uint8_t v___x_837_; 
v___x_835_ = lean_array_fget_borrowed(v_as_828_, v_k_830_);
v_fst_836_ = lean_ctor_get(v___x_835_, 0);
v___x_837_ = l_Lean_Name_lt(v_fst_836_, v_fst_826_);
if (v___x_837_ == 0)
{
lean_object* v___x_838_; lean_object* v___x_839_; 
v___x_838_ = lean_unsigned_to_nat(1u);
v___x_839_ = lean_nat_add(v_k_830_, v___x_838_);
lean_dec(v_k_830_);
v_k_830_ = v___x_839_;
goto _start;
}
else
{
lean_object* v___x_841_; lean_object* v___x_842_; lean_object* v___x_843_; lean_object* v___x_844_; 
v___x_841_ = lean_array_fswap(v_as_828_, v_i_829_, v_k_830_);
v___x_842_ = lean_unsigned_to_nat(1u);
v___x_843_ = lean_nat_add(v_i_829_, v___x_842_);
lean_dec(v_i_829_);
v___x_844_ = lean_nat_add(v_k_830_, v___x_842_);
lean_dec(v_k_830_);
v_as_828_ = v___x_841_;
v_i_829_ = v___x_843_;
v_k_830_ = v___x_844_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0_spec__0___flat___redArg___usize___boxed(lean_object* v_n_855_, lean_object* v_lo_856_, lean_object* v_hi_857_, lean_object* v_fst_858_, lean_object* v_snd_859_, lean_object* v_as_860_, lean_object* v_i_861_, lean_object* v_k_862_){
_start:
{
size_t v_n_boxed_863_; size_t v_lo_boxed_864_; size_t v_hi_boxed_865_; size_t v_k_boxed_866_; lean_object* v_res_867_; 
v_n_boxed_863_ = lean_unbox_usize(v_n_855_);
lean_dec(v_n_855_);
v_lo_boxed_864_ = lean_unbox_usize(v_lo_856_);
lean_dec(v_lo_856_);
v_hi_boxed_865_ = lean_unbox_usize(v_hi_857_);
lean_dec(v_hi_857_);
v_k_boxed_866_ = lean_unbox_usize(v_k_862_);
lean_dec(v_k_862_);
v_res_867_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0_spec__0___flat___redArg___usize(v_n_boxed_863_, v_lo_boxed_864_, v_hi_boxed_865_, v_fst_858_, v_snd_859_, v_as_860_, v_i_861_, v_k_boxed_866_);
lean_dec(v_snd_859_);
lean_dec(v_fst_858_);
return v_res_867_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0_spec__0___flat___redArg___boxed(lean_object* v_n_868_, lean_object* v_lo_869_, lean_object* v_hi_870_, lean_object* v_fst_871_, lean_object* v_snd_872_, lean_object* v_as_873_, lean_object* v_i_874_, lean_object* v_k_875_){
_start:
{
lean_object* v_res_876_; 
v_res_876_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0_spec__0___flat___redArg(v_n_868_, v_lo_869_, v_hi_870_, v_fst_871_, v_snd_872_, v_as_873_, v_i_874_, v_k_875_);
lean_dec(v_snd_872_);
lean_dec(v_fst_871_);
lean_dec(v_hi_870_);
lean_dec(v_lo_869_);
lean_dec(v_n_868_);
return v_res_876_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0___redArg___lam__0(lean_object* v_x1_877_, lean_object* v_x2_878_){
_start:
{
lean_object* v_fst_879_; lean_object* v_fst_880_; uint8_t v___x_881_; 
v_fst_879_ = lean_ctor_get(v_x1_877_, 0);
v_fst_880_ = lean_ctor_get(v_x2_878_, 0);
v___x_881_ = l_Lean_Name_lt(v_fst_879_, v_fst_880_);
return v___x_881_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0___redArg___lam__0___boxed(lean_object* v_x1_882_, lean_object* v_x2_883_){
_start:
{
uint8_t v_res_884_; lean_object* v_r_885_; 
v_res_884_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0___redArg___lam__0(v_x1_882_, v_x2_883_);
lean_dec_ref(v_x2_883_);
lean_dec_ref(v_x1_882_);
v_r_885_ = lean_box(v_res_884_);
return v_r_885_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0___redArg(lean_object* v_n_886_, lean_object* v_as_887_, lean_object* v_lo_888_, lean_object* v_hi_889_){
_start:
{
uint8_t v___x_890_; 
v___x_890_ = lean_nat_dec_lt(v_lo_888_, v_hi_889_);
if (v___x_890_ == 0)
{
lean_dec(v_lo_888_);
return v_as_887_;
}
else
{
lean_object* v___y_892_; lean_object* v___x_904_; lean_object* v___x_905_; lean_object* v_mid_906_; lean_object* v___y_908_; lean_object* v___y_914_; lean_object* v___x_919_; lean_object* v___x_920_; uint8_t v___x_921_; 
v___x_904_ = lean_nat_add(v_lo_888_, v_hi_889_);
v___x_905_ = lean_unsigned_to_nat(1u);
v_mid_906_ = lean_nat_shiftr(v___x_904_, v___x_905_);
lean_dec(v___x_904_);
v___x_919_ = lean_array_fget_borrowed(v_as_887_, v_mid_906_);
v___x_920_ = lean_array_fget_borrowed(v_as_887_, v_lo_888_);
v___x_921_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0___redArg___lam__0(v___x_919_, v___x_920_);
if (v___x_921_ == 0)
{
v___y_914_ = v_as_887_;
goto v___jp_913_;
}
else
{
lean_object* v___x_922_; 
v___x_922_ = lean_array_fswap(v_as_887_, v_lo_888_, v_mid_906_);
v___y_914_ = v___x_922_;
goto v___jp_913_;
}
v___jp_891_:
{
lean_object* v_pivot_893_; lean_object* v___f_894_; lean_object* v___f_895_; lean_object* v___x_896_; lean_object* v_fst_897_; lean_object* v_snd_898_; uint8_t v___x_899_; 
v_pivot_893_ = lean_array_fget_borrowed(v___y_892_, v_hi_889_);
v___f_894_ = lean_ctor_get(v_pivot_893_, 0);
lean_inc(v___f_894_);
v___f_895_ = lean_ctor_get(v_pivot_893_, 1);
lean_inc(v___f_895_);
lean_inc_n(v_lo_888_, 2);
v___x_896_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0_spec__0___flat___redArg(v_n_886_, v_lo_888_, v_hi_889_, v___f_894_, v___f_895_, v___y_892_, v_lo_888_, v_lo_888_);
lean_dec(v___f_895_);
lean_dec(v___f_894_);
v_fst_897_ = lean_ctor_get(v___x_896_, 0);
lean_inc(v_fst_897_);
v_snd_898_ = lean_ctor_get(v___x_896_, 1);
lean_inc(v_snd_898_);
lean_dec_ref(v___x_896_);
v___x_899_ = lean_nat_dec_le(v_hi_889_, v_fst_897_);
if (v___x_899_ == 0)
{
lean_object* v___x_900_; lean_object* v___x_901_; lean_object* v___x_902_; 
v___x_900_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0___redArg(v_n_886_, v_snd_898_, v_lo_888_, v_fst_897_);
v___x_901_ = lean_unsigned_to_nat(1u);
v___x_902_ = lean_nat_add(v_fst_897_, v___x_901_);
lean_dec(v_fst_897_);
v_as_887_ = v___x_900_;
v_lo_888_ = v___x_902_;
goto _start;
}
else
{
lean_dec(v_fst_897_);
lean_dec(v_lo_888_);
return v_snd_898_;
}
}
v___jp_907_:
{
lean_object* v___x_909_; lean_object* v___x_910_; uint8_t v___x_911_; 
v___x_909_ = lean_array_fget_borrowed(v___y_908_, v_mid_906_);
v___x_910_ = lean_array_fget_borrowed(v___y_908_, v_hi_889_);
v___x_911_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0___redArg___lam__0(v___x_909_, v___x_910_);
if (v___x_911_ == 0)
{
lean_dec(v_mid_906_);
v___y_892_ = v___y_908_;
goto v___jp_891_;
}
else
{
lean_object* v___x_912_; 
v___x_912_ = lean_array_fswap(v___y_908_, v_mid_906_, v_hi_889_);
lean_dec(v_mid_906_);
v___y_892_ = v___x_912_;
goto v___jp_891_;
}
}
v___jp_913_:
{
lean_object* v___x_915_; lean_object* v___x_916_; uint8_t v___x_917_; 
v___x_915_ = lean_array_fget_borrowed(v___y_914_, v_hi_889_);
v___x_916_ = lean_array_fget_borrowed(v___y_914_, v_lo_888_);
v___x_917_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0___redArg___lam__0(v___x_915_, v___x_916_);
if (v___x_917_ == 0)
{
v___y_908_ = v___y_914_;
goto v___jp_907_;
}
else
{
lean_object* v___x_918_; 
v___x_918_ = lean_array_fswap(v___y_914_, v_lo_888_, v_hi_889_);
v___y_908_ = v___x_918_;
goto v___jp_907_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0___redArg___boxed(lean_object* v_n_923_, lean_object* v_as_924_, lean_object* v_lo_925_, lean_object* v_hi_926_){
_start:
{
lean_object* v_res_927_; 
v_res_927_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0___redArg(v_n_923_, v_as_924_, v_lo_925_, v_hi_926_);
lean_dec(v_hi_926_);
lean_dec(v_n_923_);
return v_res_927_;
}
}
static lean_object* _init_l_Lake_Check_usedAxioms___closed__0(void){
_start:
{
lean_object* v___x_928_; lean_object* v___x_929_; lean_object* v___x_930_; 
v___x_928_ = lean_box(0);
v___x_929_ = lean_unsigned_to_nat(16u);
v___x_930_ = lean_mk_array(v___x_929_, v___x_928_);
return v___x_930_;
}
}
static lean_object* _init_l_Lake_Check_usedAxioms___closed__1(void){
_start:
{
lean_object* v___x_931_; lean_object* v___x_932_; lean_object* v___x_933_; 
v___x_931_ = lean_obj_once(&l_Lake_Check_usedAxioms___closed__0, &l_Lake_Check_usedAxioms___closed__0_once, _init_l_Lake_Check_usedAxioms___closed__0);
v___x_932_ = lean_unsigned_to_nat(0u);
v___x_933_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_933_, 0, v___x_932_);
lean_ctor_set(v___x_933_, 1, v___x_931_);
return v___x_933_;
}
}
LEAN_EXPORT lean_object* l_Lake_Check_usedAxioms(lean_object* v_env_934_){
_start:
{
lean_object* v_constMap_935_; lean_object* v_constOrder_936_; lean_object* v___x_937_; size_t v_sz_938_; size_t v___x_939_; lean_object* v___x_940_; lean_object* v___x_941_; lean_object* v___x_942_; lean_object* v_snd_943_; lean_object* v_size_944_; lean_object* v_buckets_945_; lean_object* v___y_947_; lean_object* v___y_948_; lean_object* v___y_949_; lean_object* v___y_950_; lean_object* v___y_955_; lean_object* v___x_961_; lean_object* v___x_962_; uint8_t v___x_963_; 
v_constMap_935_ = lean_ctor_get(v_env_934_, 0);
lean_inc_ref(v_constMap_935_);
v_constOrder_936_ = lean_ctor_get(v_env_934_, 1);
lean_inc_ref(v_constOrder_936_);
lean_dec_ref(v_env_934_);
v___x_937_ = lean_box(0);
v_sz_938_ = lean_array_size(v_constOrder_936_);
v___x_939_ = ((size_t)0ULL);
v___x_940_ = lean_unsigned_to_nat(0u);
v___x_941_ = lean_obj_once(&l_Lake_Check_usedAxioms___closed__1, &l_Lake_Check_usedAxioms___closed__1_once, _init_l_Lake_Check_usedAxioms___closed__1);
v___x_942_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_usedAxioms_spec__3___flat(v_constMap_935_, v_constOrder_936_, v_constOrder_936_, v_sz_938_, v___x_939_, v___x_937_, v___x_941_);
lean_dec_ref(v_constOrder_936_);
v_snd_943_ = lean_ctor_get(v___x_942_, 1);
lean_inc(v_snd_943_);
lean_dec_ref(v___x_942_);
v_size_944_ = lean_ctor_get(v_snd_943_, 0);
lean_inc(v_size_944_);
v_buckets_945_ = lean_ctor_get(v_snd_943_, 1);
lean_inc_ref(v_buckets_945_);
lean_dec(v_snd_943_);
v___x_961_ = lean_mk_empty_array_with_capacity(v_size_944_);
lean_dec(v_size_944_);
v___x_962_ = lean_array_get_size(v_buckets_945_);
v___x_963_ = lean_nat_dec_lt(v___x_940_, v___x_962_);
if (v___x_963_ == 0)
{
lean_dec_ref(v_buckets_945_);
v___y_955_ = v___x_961_;
goto v___jp_954_;
}
else
{
size_t v___x_964_; lean_object* v___x_965_; 
v___x_964_ = lean_usize_of_nat(v___x_962_);
v___x_965_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Check_usedAxioms_spec__5(v_buckets_945_, v___x_939_, v___x_964_, v___x_961_);
lean_dec_ref(v_buckets_945_);
v___y_955_ = v___x_965_;
goto v___jp_954_;
}
v___jp_946_:
{
uint8_t v___x_951_; 
v___x_951_ = lean_nat_dec_le(v___y_950_, v___y_947_);
if (v___x_951_ == 0)
{
lean_object* v___x_952_; 
lean_dec(v___y_947_);
lean_inc(v___y_950_);
v___x_952_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0___redArg(v___y_949_, v___y_948_, v___y_950_, v___y_950_);
lean_dec(v___y_950_);
lean_dec(v___y_949_);
return v___x_952_;
}
else
{
lean_object* v___x_953_; 
v___x_953_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0___redArg(v___y_949_, v___y_948_, v___y_950_, v___y_947_);
lean_dec(v___y_947_);
lean_dec(v___y_949_);
return v___x_953_;
}
}
v___jp_954_:
{
lean_object* v___x_956_; uint8_t v___x_957_; 
v___x_956_ = lean_array_get_size(v___y_955_);
v___x_957_ = lean_nat_dec_eq(v___x_956_, v___x_940_);
if (v___x_957_ == 0)
{
lean_object* v___x_958_; lean_object* v___x_959_; uint8_t v___x_960_; 
v___x_958_ = lean_unsigned_to_nat(1u);
v___x_959_ = lean_nat_sub(v___x_956_, v___x_958_);
v___x_960_ = lean_nat_dec_le(v___x_940_, v___x_959_);
if (v___x_960_ == 0)
{
lean_inc(v___x_959_);
v___y_947_ = v___x_959_;
v___y_948_ = v___y_955_;
v___y_949_ = v___x_956_;
v___y_950_ = v___x_959_;
goto v___jp_946_;
}
else
{
v___y_947_ = v___x_959_;
v___y_948_ = v___y_955_;
v___y_949_ = v___x_956_;
v___y_950_ = v___x_940_;
goto v___jp_946_;
}
}
else
{
return v___y_955_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0(lean_object* v_n_966_, lean_object* v_as_967_, lean_object* v_lo_968_, lean_object* v_hi_969_, lean_object* v_w_970_, lean_object* v_hlo_971_, lean_object* v_hhi_972_){
_start:
{
lean_object* v___x_973_; 
v___x_973_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0___redArg(v_n_966_, v_as_967_, v_lo_968_, v_hi_969_);
return v___x_973_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0___boxed(lean_object* v_n_974_, lean_object* v_as_975_, lean_object* v_lo_976_, lean_object* v_hi_977_, lean_object* v_w_978_, lean_object* v_hlo_979_, lean_object* v_hhi_980_){
_start:
{
lean_object* v_res_981_; 
v_res_981_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0(v_n_974_, v_as_975_, v_lo_976_, v_hi_977_, v_w_978_, v_hlo_979_, v_hhi_980_);
lean_dec(v_hi_977_);
lean_dec(v_n_974_);
return v_res_981_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_usedAxioms_spec__3(lean_object* v_env_982_, lean_object* v_as_983_, size_t v_sz_984_, size_t v_i_985_, lean_object* v_b_986_, lean_object* v___y_987_){
_start:
{
lean_object* v___f_988_; lean_object* v___f_989_; lean_object* v___x_990_; 
v___f_988_ = lean_ctor_get(v_env_982_, 0);
lean_inc_ref(v___f_988_);
v___f_989_ = lean_ctor_get(v_env_982_, 1);
lean_inc_ref(v___f_989_);
lean_dec_ref(v_env_982_);
v___x_990_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_usedAxioms_spec__3___flat(v___f_988_, v___f_989_, v_as_983_, v_sz_984_, v_i_985_, v_b_986_, v___y_987_);
lean_dec_ref(v___f_989_);
return v___x_990_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_usedAxioms_spec__3___boxed(lean_object* v_env_991_, lean_object* v_as_992_, lean_object* v_sz_993_, lean_object* v_i_994_, lean_object* v_b_995_, lean_object* v___y_996_){
_start:
{
size_t v_sz_boxed_997_; size_t v_i_boxed_998_; lean_object* v_res_999_; 
v_sz_boxed_997_ = lean_unbox_usize(v_sz_993_);
lean_dec(v_sz_993_);
v_i_boxed_998_ = lean_unbox_usize(v_i_994_);
lean_dec(v_i_994_);
v_res_999_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_usedAxioms_spec__3(v_env_991_, v_as_992_, v_sz_boxed_997_, v_i_boxed_998_, v_b_995_, v___y_996_);
lean_dec_ref(v_as_992_);
return v_res_999_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0_spec__0___flat(lean_object* v_n_1000_, lean_object* v_lo_1001_, lean_object* v_hi_1002_, lean_object* v_hhi_1003_, lean_object* v_fst_1004_, lean_object* v_snd_1005_, lean_object* v_as_1006_, lean_object* v_i_1007_, lean_object* v_k_1008_, lean_object* v_ilo_1009_, lean_object* v_ik_1010_, lean_object* v_w_1011_){
_start:
{
lean_object* v___x_1012_; 
v___x_1012_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0_spec__0___flat___redArg(v_n_1000_, v_lo_1001_, v_hi_1002_, v_fst_1004_, v_snd_1005_, v_as_1006_, v_i_1007_, v_k_1008_);
return v___x_1012_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0_spec__0___flat___boxed(lean_object* v_n_1013_, lean_object* v_lo_1014_, lean_object* v_hi_1015_, lean_object* v_hhi_1016_, lean_object* v_fst_1017_, lean_object* v_snd_1018_, lean_object* v_as_1019_, lean_object* v_i_1020_, lean_object* v_k_1021_, lean_object* v_ilo_1022_, lean_object* v_ik_1023_, lean_object* v_w_1024_){
_start:
{
lean_object* v_res_1025_; 
v_res_1025_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0_spec__0___flat(v_n_1013_, v_lo_1014_, v_hi_1015_, v_hhi_1016_, v_fst_1017_, v_snd_1018_, v_as_1019_, v_i_1020_, v_k_1021_, v_ilo_1022_, v_ik_1023_, v_w_1024_);
lean_dec(v_snd_1018_);
lean_dec(v_fst_1017_);
lean_dec(v_hi_1015_);
lean_dec(v_lo_1014_);
lean_dec(v_n_1013_);
return v_res_1025_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0_spec__0(lean_object* v_n_1026_, lean_object* v_lo_1027_, lean_object* v_hi_1028_, lean_object* v_hhi_1029_, lean_object* v_pivot_1030_, lean_object* v_as_1031_, lean_object* v_i_1032_, lean_object* v_k_1033_, lean_object* v_ilo_1034_, lean_object* v_ik_1035_, lean_object* v_w_1036_){
_start:
{
lean_object* v___f_1037_; lean_object* v___f_1038_; lean_object* v___x_1039_; 
v___f_1037_ = lean_ctor_get(v_pivot_1030_, 0);
v___f_1038_ = lean_ctor_get(v_pivot_1030_, 1);
v___x_1039_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0_spec__0___flat___redArg(v_n_1026_, v_lo_1027_, v_hi_1028_, v___f_1037_, v___f_1038_, v_as_1031_, v_i_1032_, v_k_1033_);
return v___x_1039_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0_spec__0___boxed(lean_object* v_n_1040_, lean_object* v_lo_1041_, lean_object* v_hi_1042_, lean_object* v_hhi_1043_, lean_object* v_pivot_1044_, lean_object* v_as_1045_, lean_object* v_i_1046_, lean_object* v_k_1047_, lean_object* v_ilo_1048_, lean_object* v_ik_1049_, lean_object* v_w_1050_){
_start:
{
lean_object* v_res_1051_; 
v_res_1051_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0_spec__0(v_n_1040_, v_lo_1041_, v_hi_1042_, v_hhi_1043_, v_pivot_1044_, v_as_1045_, v_i_1046_, v_k_1047_, v_ilo_1048_, v_ik_1049_, v_w_1050_);
lean_dec_ref(v_pivot_1044_);
lean_dec(v_hi_1042_);
lean_dec(v_lo_1041_);
lean_dec(v_n_1040_);
return v_res_1051_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00Lake_Check_checkAxioms_spec__2_spec__2(lean_object* v_as_1052_, size_t v_sz_1053_, size_t v_i_1054_, lean_object* v_b_1055_){
_start:
{
uint8_t v___x_1056_; 
v___x_1056_ = lean_usize_dec_lt(v_i_1054_, v_sz_1053_);
if (v___x_1056_ == 0)
{
return v_b_1055_;
}
else
{
lean_object* v_a_1057_; lean_object* v___x_1058_; lean_object* v_r_1059_; size_t v___x_1060_; size_t v___x_1061_; 
v_a_1057_ = lean_array_uget_borrowed(v_as_1052_, v_i_1054_);
v___x_1058_ = lean_box(0);
lean_inc(v_a_1057_);
v_r_1059_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__1___redArg(v_b_1055_, v_a_1057_, v___x_1058_);
v___x_1060_ = ((size_t)1ULL);
v___x_1061_ = lean_usize_add(v_i_1054_, v___x_1060_);
v_i_1054_ = v___x_1061_;
v_b_1055_ = v_r_1059_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00Lake_Check_checkAxioms_spec__2_spec__2___boxed(lean_object* v_as_1063_, lean_object* v_sz_1064_, lean_object* v_i_1065_, lean_object* v_b_1066_){
_start:
{
size_t v_sz_boxed_1067_; size_t v_i_boxed_1068_; lean_object* v_res_1069_; 
v_sz_boxed_1067_ = lean_unbox_usize(v_sz_1064_);
lean_dec(v_sz_1064_);
v_i_boxed_1068_ = lean_unbox_usize(v_i_1065_);
lean_dec(v_i_1065_);
v_res_1069_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00Lake_Check_checkAxioms_spec__2_spec__2(v_as_1063_, v_sz_boxed_1067_, v_i_boxed_1068_, v_b_1066_);
lean_dec_ref(v_as_1063_);
return v_res_1069_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00Lake_Check_checkAxioms_spec__2(lean_object* v_m_1070_, lean_object* v_l_1071_){
_start:
{
size_t v_sz_1072_; size_t v___x_1073_; lean_object* v___x_1074_; 
v_sz_1072_ = lean_array_size(v_l_1071_);
v___x_1073_ = ((size_t)0ULL);
v___x_1074_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00Lake_Check_checkAxioms_spec__2_spec__2(v_l_1071_, v_sz_1072_, v___x_1073_, v_m_1070_);
return v___x_1074_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00Lake_Check_checkAxioms_spec__2___boxed(lean_object* v_m_1075_, lean_object* v_l_1076_){
_start:
{
lean_object* v_res_1077_; 
v_res_1077_ = l_Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00Lake_Check_checkAxioms_spec__2(v_m_1075_, v_l_1076_);
lean_dec_ref(v_l_1076_);
return v_res_1077_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_checkAxioms_spec__1___flat(lean_object* v_constMap_1080_, lean_object* v_constOrder_1081_, lean_object* v_as_1082_, size_t v_sz_1083_, size_t v_i_1084_, lean_object* v_b_1085_){
_start:
{
uint8_t v___x_1086_; 
v___x_1086_ = lean_usize_dec_lt(v_i_1084_, v_sz_1083_);
if (v___x_1086_ == 0)
{
lean_object* v___x_1087_; 
v___x_1087_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1087_, 0, v_b_1085_);
return v___x_1087_;
}
else
{
lean_object* v_a_1088_; lean_object* v___x_1089_; 
v_a_1088_ = lean_array_uget_borrowed(v_as_1082_, v_i_1084_);
v___x_1089_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1___redArg(v_constMap_1080_, v_a_1088_);
if (lean_obj_tag(v___x_1089_) == 1)
{
lean_object* v_val_1090_; lean_object* v___x_1092_; uint8_t v_isShared_1093_; uint8_t v_isSharedCheck_1109_; 
v_val_1090_ = lean_ctor_get(v___x_1089_, 0);
v_isSharedCheck_1109_ = !lean_is_exclusive(v___x_1089_);
if (v_isSharedCheck_1109_ == 0)
{
v___x_1092_ = v___x_1089_;
v_isShared_1093_ = v_isSharedCheck_1109_;
goto v_resetjp_1091_;
}
else
{
lean_inc(v_val_1090_);
lean_dec(v___x_1089_);
v___x_1092_ = lean_box(0);
v_isShared_1093_ = v_isSharedCheck_1109_;
goto v_resetjp_1091_;
}
v_resetjp_1091_:
{
if (lean_obj_tag(v_val_1090_) == 1)
{
lean_object* v_val_1094_; lean_object* v_toConstantVal_1095_; lean_object* v_name_1096_; lean_object* v___x_1097_; size_t v___x_1098_; size_t v___x_1099_; 
lean_del_object(v___x_1092_);
v_val_1094_ = lean_ctor_get(v_val_1090_, 0);
lean_inc_ref(v_val_1094_);
lean_dec_ref_known(v_val_1090_, 1);
v_toConstantVal_1095_ = lean_ctor_get(v_val_1094_, 0);
lean_inc_ref(v_toConstantVal_1095_);
lean_dec_ref(v_val_1094_);
v_name_1096_ = lean_ctor_get(v_toConstantVal_1095_, 0);
lean_inc(v_name_1096_);
lean_dec_ref(v_toConstantVal_1095_);
v___x_1097_ = lean_array_push(v_b_1085_, v_name_1096_);
v___x_1098_ = ((size_t)1ULL);
v___x_1099_ = lean_usize_add(v_i_1084_, v___x_1098_);
v_i_1084_ = v___x_1099_;
v_b_1085_ = v___x_1097_;
goto _start;
}
else
{
lean_object* v___x_1101_; lean_object* v___x_1102_; lean_object* v___x_1103_; lean_object* v___x_1104_; lean_object* v___x_1105_; lean_object* v___x_1107_; 
lean_dec(v_val_1090_);
lean_dec_ref(v_b_1085_);
v___x_1101_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_checkAxioms_spec__1___flat___closed__0));
lean_inc(v_a_1088_);
v___x_1102_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_a_1088_, v___x_1086_);
v___x_1103_ = lean_string_append(v___x_1101_, v___x_1102_);
lean_dec_ref(v___x_1102_);
v___x_1104_ = ((lean_object*)(l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst___closed__1));
v___x_1105_ = lean_string_append(v___x_1103_, v___x_1104_);
if (v_isShared_1093_ == 0)
{
lean_ctor_set_tag(v___x_1092_, 0);
lean_ctor_set(v___x_1092_, 0, v___x_1105_);
v___x_1107_ = v___x_1092_;
goto v_reusejp_1106_;
}
else
{
lean_object* v_reuseFailAlloc_1108_; 
v_reuseFailAlloc_1108_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1108_, 0, v___x_1105_);
v___x_1107_ = v_reuseFailAlloc_1108_;
goto v_reusejp_1106_;
}
v_reusejp_1106_:
{
return v___x_1107_;
}
}
}
}
else
{
lean_object* v___x_1110_; lean_object* v___x_1111_; lean_object* v___x_1112_; lean_object* v___x_1113_; lean_object* v___x_1114_; lean_object* v___x_1115_; 
lean_dec(v___x_1089_);
lean_dec_ref(v_b_1085_);
v___x_1110_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_checkAxioms_spec__1___flat___closed__1));
lean_inc(v_a_1088_);
v___x_1111_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_a_1088_, v___x_1086_);
v___x_1112_ = lean_string_append(v___x_1110_, v___x_1111_);
lean_dec_ref(v___x_1111_);
v___x_1113_ = ((lean_object*)(l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst___closed__1));
v___x_1114_ = lean_string_append(v___x_1112_, v___x_1113_);
v___x_1115_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1115_, 0, v___x_1114_);
return v___x_1115_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_checkAxioms_spec__1___flat___boxed(lean_object* v_constMap_1116_, lean_object* v_constOrder_1117_, lean_object* v_as_1118_, lean_object* v_sz_1119_, lean_object* v_i_1120_, lean_object* v_b_1121_){
_start:
{
size_t v_sz_boxed_1122_; size_t v_i_boxed_1123_; lean_object* v_res_1124_; 
v_sz_boxed_1122_ = lean_unbox_usize(v_sz_1119_);
lean_dec(v_sz_1119_);
v_i_boxed_1123_ = lean_unbox_usize(v_i_1120_);
lean_dec(v_i_1120_);
v_res_1124_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_checkAxioms_spec__1___flat(v_constMap_1116_, v_constOrder_1117_, v_as_1118_, v_sz_boxed_1122_, v_i_boxed_1123_, v_b_1121_);
lean_dec_ref(v_as_1118_);
lean_dec_ref(v_constOrder_1117_);
lean_dec_ref(v_constMap_1116_);
return v_res_1124_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_checkAxioms_spec__0___flat(lean_object* v_constMap_1126_, lean_object* v_constOrder_1127_, lean_object* v_as_1128_, size_t v_sz_1129_, size_t v_i_1130_, lean_object* v_b_1131_){
_start:
{
uint8_t v___x_1132_; 
v___x_1132_ = lean_usize_dec_lt(v_i_1130_, v_sz_1129_);
if (v___x_1132_ == 0)
{
lean_object* v___x_1133_; 
v___x_1133_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1133_, 0, v_b_1131_);
return v___x_1133_;
}
else
{
lean_object* v_a_1134_; lean_object* v___x_1135_; 
v_a_1134_ = lean_array_uget_borrowed(v_as_1128_, v_i_1130_);
v___x_1135_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1___redArg(v_constMap_1126_, v_a_1134_);
if (lean_obj_tag(v___x_1135_) == 1)
{
lean_object* v_val_1136_; lean_object* v___x_1138_; uint8_t v_isShared_1139_; uint8_t v_isSharedCheck_1155_; 
v_val_1136_ = lean_ctor_get(v___x_1135_, 0);
v_isSharedCheck_1155_ = !lean_is_exclusive(v___x_1135_);
if (v_isSharedCheck_1155_ == 0)
{
v___x_1138_ = v___x_1135_;
v_isShared_1139_ = v_isSharedCheck_1155_;
goto v_resetjp_1137_;
}
else
{
lean_inc(v_val_1136_);
lean_dec(v___x_1135_);
v___x_1138_ = lean_box(0);
v_isShared_1139_ = v_isSharedCheck_1155_;
goto v_resetjp_1137_;
}
v_resetjp_1137_:
{
if (lean_obj_tag(v_val_1136_) == 2)
{
lean_object* v_val_1140_; lean_object* v_toConstantVal_1141_; lean_object* v_name_1142_; lean_object* v___x_1143_; size_t v___x_1144_; size_t v___x_1145_; 
lean_del_object(v___x_1138_);
v_val_1140_ = lean_ctor_get(v_val_1136_, 0);
lean_inc_ref(v_val_1140_);
lean_dec_ref_known(v_val_1136_, 1);
v_toConstantVal_1141_ = lean_ctor_get(v_val_1140_, 0);
lean_inc_ref(v_toConstantVal_1141_);
lean_dec_ref(v_val_1140_);
v_name_1142_ = lean_ctor_get(v_toConstantVal_1141_, 0);
lean_inc(v_name_1142_);
lean_dec_ref(v_toConstantVal_1141_);
v___x_1143_ = lean_array_push(v_b_1131_, v_name_1142_);
v___x_1144_ = ((size_t)1ULL);
v___x_1145_ = lean_usize_add(v_i_1130_, v___x_1144_);
v_i_1130_ = v___x_1145_;
v_b_1131_ = v___x_1143_;
goto _start;
}
else
{
lean_object* v___x_1147_; lean_object* v___x_1148_; lean_object* v___x_1149_; lean_object* v___x_1150_; lean_object* v___x_1151_; lean_object* v___x_1153_; 
lean_dec(v_val_1136_);
lean_dec_ref(v_b_1131_);
v___x_1147_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_checkAxioms_spec__0___flat___closed__0));
lean_inc(v_a_1134_);
v___x_1148_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_a_1134_, v___x_1132_);
v___x_1149_ = lean_string_append(v___x_1147_, v___x_1148_);
lean_dec_ref(v___x_1148_);
v___x_1150_ = ((lean_object*)(l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst___closed__1));
v___x_1151_ = lean_string_append(v___x_1149_, v___x_1150_);
if (v_isShared_1139_ == 0)
{
lean_ctor_set_tag(v___x_1138_, 0);
lean_ctor_set(v___x_1138_, 0, v___x_1151_);
v___x_1153_ = v___x_1138_;
goto v_reusejp_1152_;
}
else
{
lean_object* v_reuseFailAlloc_1154_; 
v_reuseFailAlloc_1154_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1154_, 0, v___x_1151_);
v___x_1153_ = v_reuseFailAlloc_1154_;
goto v_reusejp_1152_;
}
v_reusejp_1152_:
{
return v___x_1153_;
}
}
}
}
else
{
lean_object* v___x_1156_; lean_object* v___x_1157_; lean_object* v___x_1158_; lean_object* v___x_1159_; lean_object* v___x_1160_; lean_object* v___x_1161_; 
lean_dec(v___x_1135_);
lean_dec_ref(v_b_1131_);
v___x_1156_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_checkAxioms_spec__1___flat___closed__1));
lean_inc(v_a_1134_);
v___x_1157_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_a_1134_, v___x_1132_);
v___x_1158_ = lean_string_append(v___x_1156_, v___x_1157_);
lean_dec_ref(v___x_1157_);
v___x_1159_ = ((lean_object*)(l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst___closed__1));
v___x_1160_ = lean_string_append(v___x_1158_, v___x_1159_);
v___x_1161_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1161_, 0, v___x_1160_);
return v___x_1161_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_checkAxioms_spec__0___flat___boxed(lean_object* v_constMap_1162_, lean_object* v_constOrder_1163_, lean_object* v_as_1164_, lean_object* v_sz_1165_, lean_object* v_i_1166_, lean_object* v_b_1167_){
_start:
{
size_t v_sz_boxed_1168_; size_t v_i_boxed_1169_; lean_object* v_res_1170_; 
v_sz_boxed_1168_ = lean_unbox_usize(v_sz_1165_);
lean_dec(v_sz_1165_);
v_i_boxed_1169_ = lean_unbox_usize(v_i_1166_);
lean_dec(v_i_1166_);
v_res_1170_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_checkAxioms_spec__0___flat(v_constMap_1162_, v_constOrder_1163_, v_as_1164_, v_sz_boxed_1168_, v_i_boxed_1169_, v_b_1167_);
lean_dec_ref(v_as_1164_);
lean_dec_ref(v_constOrder_1163_);
lean_dec_ref(v_constMap_1162_);
return v_res_1170_;
}
}
LEAN_EXPORT lean_object* l_Lake_Check_checkAxioms(lean_object* v_solution_1173_, lean_object* v_theoremTargets_1174_, lean_object* v_definitionTargets_1175_, lean_object* v_legalAxioms_1176_){
_start:
{
lean_object* v___f_1177_; lean_object* v___f_1178_; lean_object* v_worklist_1179_; size_t v_sz_1180_; size_t v___x_1181_; lean_object* v___x_1182_; 
v___f_1177_ = lean_ctor_get(v_solution_1173_, 0);
v___f_1178_ = lean_ctor_get(v_solution_1173_, 1);
v_worklist_1179_ = ((lean_object*)(l_Lake_Check_checkAxioms___closed__0));
v_sz_1180_ = lean_array_size(v_theoremTargets_1174_);
v___x_1181_ = ((size_t)0ULL);
v___x_1182_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_checkAxioms_spec__0___flat(v___f_1177_, v___f_1178_, v_theoremTargets_1174_, v_sz_1180_, v___x_1181_, v_worklist_1179_);
if (lean_obj_tag(v___x_1182_) == 0)
{
lean_object* v_a_1183_; lean_object* v___x_1185_; uint8_t v_isShared_1186_; uint8_t v_isSharedCheck_1190_; 
lean_dec_ref(v_solution_1173_);
v_a_1183_ = lean_ctor_get(v___x_1182_, 0);
v_isSharedCheck_1190_ = !lean_is_exclusive(v___x_1182_);
if (v_isSharedCheck_1190_ == 0)
{
v___x_1185_ = v___x_1182_;
v_isShared_1186_ = v_isSharedCheck_1190_;
goto v_resetjp_1184_;
}
else
{
lean_inc(v_a_1183_);
lean_dec(v___x_1182_);
v___x_1185_ = lean_box(0);
v_isShared_1186_ = v_isSharedCheck_1190_;
goto v_resetjp_1184_;
}
v_resetjp_1184_:
{
lean_object* v___x_1188_; 
if (v_isShared_1186_ == 0)
{
v___x_1188_ = v___x_1185_;
goto v_reusejp_1187_;
}
else
{
lean_object* v_reuseFailAlloc_1189_; 
v_reuseFailAlloc_1189_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1189_, 0, v_a_1183_);
v___x_1188_ = v_reuseFailAlloc_1189_;
goto v_reusejp_1187_;
}
v_reusejp_1187_:
{
return v___x_1188_;
}
}
}
else
{
lean_object* v_a_1191_; size_t v_sz_1192_; lean_object* v___x_1193_; 
v_a_1191_ = lean_ctor_get(v___x_1182_, 0);
lean_inc(v_a_1191_);
lean_dec_ref_known(v___x_1182_, 1);
v_sz_1192_ = lean_array_size(v_definitionTargets_1175_);
v___x_1193_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_checkAxioms_spec__1___flat(v___f_1177_, v___f_1178_, v_definitionTargets_1175_, v_sz_1192_, v___x_1181_, v_a_1191_);
if (lean_obj_tag(v___x_1193_) == 0)
{
lean_object* v_a_1194_; lean_object* v___x_1196_; uint8_t v_isShared_1197_; uint8_t v_isSharedCheck_1201_; 
lean_dec_ref(v_solution_1173_);
v_a_1194_ = lean_ctor_get(v___x_1193_, 0);
v_isSharedCheck_1201_ = !lean_is_exclusive(v___x_1193_);
if (v_isSharedCheck_1201_ == 0)
{
v___x_1196_ = v___x_1193_;
v_isShared_1197_ = v_isSharedCheck_1201_;
goto v_resetjp_1195_;
}
else
{
lean_inc(v_a_1194_);
lean_dec(v___x_1193_);
v___x_1196_ = lean_box(0);
v_isShared_1197_ = v_isSharedCheck_1201_;
goto v_resetjp_1195_;
}
v_resetjp_1195_:
{
lean_object* v___x_1199_; 
if (v_isShared_1197_ == 0)
{
v___x_1199_ = v___x_1196_;
goto v_reusejp_1198_;
}
else
{
lean_object* v_reuseFailAlloc_1200_; 
v_reuseFailAlloc_1200_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1200_, 0, v_a_1194_);
v___x_1199_ = v_reuseFailAlloc_1200_;
goto v_reusejp_1198_;
}
v_reusejp_1198_:
{
return v___x_1199_;
}
}
}
else
{
lean_object* v_a_1202_; lean_object* v___x_1203_; lean_object* v___x_1204_; lean_object* v___x_1205_; lean_object* v___x_1206_; lean_object* v___x_1207_; 
v_a_1202_ = lean_ctor_get(v___x_1193_, 0);
lean_inc(v_a_1202_);
lean_dec_ref_known(v___x_1193_, 1);
v___x_1203_ = lean_obj_once(&l_Lake_Check_usedAxioms___closed__1, &l_Lake_Check_usedAxioms___closed__1_once, _init_l_Lake_Check_usedAxioms___closed__1);
v___x_1204_ = l_Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00Lake_Check_checkAxioms_spec__2(v___x_1203_, v_legalAxioms_1176_);
v___x_1205_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1205_, 0, v_solution_1173_);
lean_ctor_set(v___x_1205_, 1, v___x_1204_);
v___x_1206_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1206_, 0, v_a_1202_);
lean_ctor_set(v___x_1206_, 1, v___x_1203_);
v___x_1207_ = l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop(v___x_1205_, v___x_1206_);
lean_dec_ref_known(v___x_1205_, 2);
if (lean_obj_tag(v___x_1207_) == 0)
{
lean_object* v_a_1208_; lean_object* v___x_1210_; uint8_t v_isShared_1211_; uint8_t v_isSharedCheck_1215_; 
v_a_1208_ = lean_ctor_get(v___x_1207_, 0);
v_isSharedCheck_1215_ = !lean_is_exclusive(v___x_1207_);
if (v_isSharedCheck_1215_ == 0)
{
v___x_1210_ = v___x_1207_;
v_isShared_1211_ = v_isSharedCheck_1215_;
goto v_resetjp_1209_;
}
else
{
lean_inc(v_a_1208_);
lean_dec(v___x_1207_);
v___x_1210_ = lean_box(0);
v_isShared_1211_ = v_isSharedCheck_1215_;
goto v_resetjp_1209_;
}
v_resetjp_1209_:
{
lean_object* v___x_1213_; 
if (v_isShared_1211_ == 0)
{
v___x_1213_ = v___x_1210_;
goto v_reusejp_1212_;
}
else
{
lean_object* v_reuseFailAlloc_1214_; 
v_reuseFailAlloc_1214_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1214_, 0, v_a_1208_);
v___x_1213_ = v_reuseFailAlloc_1214_;
goto v_reusejp_1212_;
}
v_reusejp_1212_:
{
return v___x_1213_;
}
}
}
else
{
lean_object* v_a_1216_; lean_object* v___x_1218_; uint8_t v_isShared_1219_; uint8_t v_isSharedCheck_1224_; 
v_a_1216_ = lean_ctor_get(v___x_1207_, 0);
v_isSharedCheck_1224_ = !lean_is_exclusive(v___x_1207_);
if (v_isSharedCheck_1224_ == 0)
{
v___x_1218_ = v___x_1207_;
v_isShared_1219_ = v_isSharedCheck_1224_;
goto v_resetjp_1217_;
}
else
{
lean_inc(v_a_1216_);
lean_dec(v___x_1207_);
v___x_1218_ = lean_box(0);
v_isShared_1219_ = v_isSharedCheck_1224_;
goto v_resetjp_1217_;
}
v_resetjp_1217_:
{
lean_object* v_fst_1220_; lean_object* v___x_1222_; 
v_fst_1220_ = lean_ctor_get(v_a_1216_, 0);
lean_inc(v_fst_1220_);
lean_dec(v_a_1216_);
if (v_isShared_1219_ == 0)
{
lean_ctor_set(v___x_1218_, 0, v_fst_1220_);
v___x_1222_ = v___x_1218_;
goto v_reusejp_1221_;
}
else
{
lean_object* v_reuseFailAlloc_1223_; 
v_reuseFailAlloc_1223_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1223_, 0, v_fst_1220_);
v___x_1222_ = v_reuseFailAlloc_1223_;
goto v_reusejp_1221_;
}
v_reusejp_1221_:
{
return v___x_1222_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Check_checkAxioms___boxed(lean_object* v_solution_1225_, lean_object* v_theoremTargets_1226_, lean_object* v_definitionTargets_1227_, lean_object* v_legalAxioms_1228_){
_start:
{
lean_object* v_res_1229_; 
v_res_1229_ = l_Lake_Check_checkAxioms(v_solution_1225_, v_theoremTargets_1226_, v_definitionTargets_1227_, v_legalAxioms_1228_);
lean_dec_ref(v_legalAxioms_1228_);
lean_dec_ref(v_definitionTargets_1227_);
lean_dec_ref(v_theoremTargets_1226_);
return v_res_1229_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_checkAxioms_spec__0(lean_object* v_solution_1230_, lean_object* v_as_1231_, size_t v_sz_1232_, size_t v_i_1233_, lean_object* v_b_1234_){
_start:
{
lean_object* v___f_1235_; lean_object* v___f_1236_; lean_object* v___x_1237_; 
v___f_1235_ = lean_ctor_get(v_solution_1230_, 0);
v___f_1236_ = lean_ctor_get(v_solution_1230_, 1);
v___x_1237_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_checkAxioms_spec__0___flat(v___f_1235_, v___f_1236_, v_as_1231_, v_sz_1232_, v_i_1233_, v_b_1234_);
return v___x_1237_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_checkAxioms_spec__0___boxed(lean_object* v_solution_1238_, lean_object* v_as_1239_, lean_object* v_sz_1240_, lean_object* v_i_1241_, lean_object* v_b_1242_){
_start:
{
size_t v_sz_boxed_1243_; size_t v_i_boxed_1244_; lean_object* v_res_1245_; 
v_sz_boxed_1243_ = lean_unbox_usize(v_sz_1240_);
lean_dec(v_sz_1240_);
v_i_boxed_1244_ = lean_unbox_usize(v_i_1241_);
lean_dec(v_i_1241_);
v_res_1245_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_checkAxioms_spec__0(v_solution_1238_, v_as_1239_, v_sz_boxed_1243_, v_i_boxed_1244_, v_b_1242_);
lean_dec_ref(v_as_1239_);
lean_dec_ref(v_solution_1238_);
return v_res_1245_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_checkAxioms_spec__1(lean_object* v_solution_1246_, lean_object* v_as_1247_, size_t v_sz_1248_, size_t v_i_1249_, lean_object* v_b_1250_){
_start:
{
lean_object* v___f_1251_; lean_object* v___f_1252_; lean_object* v___x_1253_; 
v___f_1251_ = lean_ctor_get(v_solution_1246_, 0);
v___f_1252_ = lean_ctor_get(v_solution_1246_, 1);
v___x_1253_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_checkAxioms_spec__1___flat(v___f_1251_, v___f_1252_, v_as_1247_, v_sz_1248_, v_i_1249_, v_b_1250_);
return v___x_1253_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_checkAxioms_spec__1___boxed(lean_object* v_solution_1254_, lean_object* v_as_1255_, lean_object* v_sz_1256_, lean_object* v_i_1257_, lean_object* v_b_1258_){
_start:
{
size_t v_sz_boxed_1259_; size_t v_i_boxed_1260_; lean_object* v_res_1261_; 
v_sz_boxed_1259_ = lean_unbox_usize(v_sz_1256_);
lean_dec(v_sz_1256_);
v_i_boxed_1260_ = lean_unbox_usize(v_i_1257_);
lean_dec(v_i_1257_);
v_res_1261_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_checkAxioms_spec__1(v_solution_1254_, v_as_1255_, v_sz_boxed_1259_, v_i_boxed_1260_, v_b_1258_);
lean_dec_ref(v_as_1255_);
lean_dec_ref(v_solution_1254_);
return v_res_1261_;
}
}
lean_object* runtime_initialize_LeanExport_Parse(uint8_t builtin);
lean_object* runtime_initialize_Lake_Check_Util(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_ToString_Macro(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Array_QSort(uint8_t builtin);
lean_object* runtime_initialize_Lean_Data_Name(uint8_t builtin);
lean_object* runtime_initialize_Std_Data_HashSet(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Check_Axioms(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_LeanExport_Parse(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Check_Util(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_ToString_Macro(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Array_QSort(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_Name(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Data_HashSet(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Check_Axioms(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_LeanExport_Parse(uint8_t builtin);
lean_object* initialize_Lake_Check_Util(uint8_t builtin);
lean_object* initialize_Init_Data_ToString_Macro(uint8_t builtin);
lean_object* initialize_Init_Data_Array_QSort(uint8_t builtin);
lean_object* initialize_Lean_Data_Name(uint8_t builtin);
lean_object* initialize_Std_Data_HashSet(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Check_Axioms(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_LeanExport_Parse(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Check_Util(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_ToString_Macro(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Array_QSort(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Data_Name(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Data_HashSet(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Check_Axioms(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Check_Axioms(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Check_Axioms(builtin);
}
#ifdef __cplusplus
}
#endif
