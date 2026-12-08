// Lean compiler output
// Module: Lean.Util.NumApps
// Imports: public import Lean.Expr public import Lean.Util.PtrSet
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
lean_object* lean_array_set(lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
size_t lean_ptr_addr(lean_object*);
uint64_t lean_usize_to_uint64(size_t);
uint64_t lean_uint64_mix_hash(uint64_t, uint64_t);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Lean_Expr_sort___override(lean_object*);
lean_object* l_Lean_Expr_getAppNumArgs(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_array_fswap(lean_object*, lean_object*, lean_object*);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_mkPtrSet___redArg(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_NumApps_visit_spec__2_spec__3_spec__4_spec__6___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_NumApps_visit_spec__2_spec__3_spec__4___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_NumApps_visit_spec__2_spec__3_spec__4___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_NumApps_visit_spec__2_spec__3_spec__4___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_NumApps_visit_spec__2_spec__3___redArg(lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Expr_NumApps_visit_spec__1_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Expr_NumApps_visit_spec__1_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_NumApps_visit_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Expr_NumApps_visit_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Expr_NumApps_visit_spec__1___redArg___boxed(lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Expr_NumApps_visit___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Expr_NumApps_visit___closed__0;
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00Lean_Expr_NumApps_visit_spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_NumApps_visit(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Expr_NumApps_visit_spec__0(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Expr_NumApps_visit_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Expr_NumApps_visit_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Expr_NumApps_visit_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_NumApps_visit_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Expr_NumApps_visit_spec__1_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Expr_NumApps_visit_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_NumApps_visit_spec__2_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_NumApps_visit_spec__2_spec__3_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_NumApps_visit_spec__2_spec__3_spec__4_spec__6(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Expr_NumApps_main___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Expr_NumApps_main___closed__0;
static lean_once_cell_t l_Lean_Expr_NumApps_main___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Expr_NumApps_main___closed__1;
LEAN_EXPORT lean_object* l_Lean_Expr_NumApps_main(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_NumApps_0__Lean_Expr_numApps_unsafe__1(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Expr_numApps_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Expr_numApps_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Expr_numApps_spec__0___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Expr_numApps_spec__0___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Expr_numApps_spec__0_spec__0___flat___redArg___usize(size_t, size_t, size_t, lean_object*, size_t, lean_object*, lean_object*, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Expr_numApps_spec__0_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Expr_numApps_spec__0_spec__0___flat___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Expr_numApps_spec__0_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Expr_numApps_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Expr_numApps_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Expr_numApps___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Expr_numApps___closed__0 = (const lean_object*)&l_Lean_Expr_numApps___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Expr_numApps(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_numApps___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Expr_numApps_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Expr_numApps_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Expr_numApps_spec__0_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Expr_numApps_spec__0_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Expr_numApps_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Expr_numApps_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_NumApps_visit_spec__2_spec__3_spec__4_spec__6___redArg(lean_object* v_x_1_, lean_object* v_x_2_){
_start:
{
if (lean_obj_tag(v_x_2_) == 0)
{
return v_x_1_;
}
else
{
lean_object* v_key_3_; lean_object* v_value_4_; lean_object* v_tail_5_; lean_object* v___x_7_; uint8_t v_isShared_8_; uint8_t v_isSharedCheck_31_; 
v_key_3_ = lean_ctor_get(v_x_2_, 0);
v_value_4_ = lean_ctor_get(v_x_2_, 1);
v_tail_5_ = lean_ctor_get(v_x_2_, 2);
v_isSharedCheck_31_ = !lean_is_exclusive(v_x_2_);
if (v_isSharedCheck_31_ == 0)
{
v___x_7_ = v_x_2_;
v_isShared_8_ = v_isSharedCheck_31_;
goto v_resetjp_6_;
}
else
{
lean_inc(v_tail_5_);
lean_inc(v_value_4_);
lean_inc(v_key_3_);
lean_dec(v_x_2_);
v___x_7_ = lean_box(0);
v_isShared_8_ = v_isSharedCheck_31_;
goto v_resetjp_6_;
}
v_resetjp_6_:
{
lean_object* v___x_9_; size_t v___x_10_; uint64_t v___x_11_; uint64_t v___x_12_; uint64_t v___x_13_; uint64_t v___x_14_; uint64_t v___x_15_; uint64_t v_fold_16_; uint64_t v___x_17_; uint64_t v___x_18_; uint64_t v___x_19_; size_t v___x_20_; size_t v___x_21_; size_t v___x_22_; size_t v___x_23_; size_t v___x_24_; lean_object* v___x_25_; lean_object* v___x_27_; 
v___x_9_ = lean_array_get_size(v_x_1_);
v___x_10_ = lean_ptr_addr(v_key_3_);
v___x_11_ = lean_usize_to_uint64(v___x_10_);
v___x_12_ = 11ULL;
v___x_13_ = lean_uint64_mix_hash(v___x_11_, v___x_12_);
v___x_14_ = 32ULL;
v___x_15_ = lean_uint64_shift_right(v___x_13_, v___x_14_);
v_fold_16_ = lean_uint64_xor(v___x_13_, v___x_15_);
v___x_17_ = 16ULL;
v___x_18_ = lean_uint64_shift_right(v_fold_16_, v___x_17_);
v___x_19_ = lean_uint64_xor(v_fold_16_, v___x_18_);
v___x_20_ = lean_uint64_to_usize(v___x_19_);
v___x_21_ = lean_usize_of_nat(v___x_9_);
v___x_22_ = ((size_t)1ULL);
v___x_23_ = lean_usize_sub(v___x_21_, v___x_22_);
v___x_24_ = lean_usize_land(v___x_20_, v___x_23_);
v___x_25_ = lean_array_uget_borrowed(v_x_1_, v___x_24_);
lean_inc(v___x_25_);
if (v_isShared_8_ == 0)
{
lean_ctor_set(v___x_7_, 2, v___x_25_);
v___x_27_ = v___x_7_;
goto v_reusejp_26_;
}
else
{
lean_object* v_reuseFailAlloc_30_; 
v_reuseFailAlloc_30_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_30_, 0, v_key_3_);
lean_ctor_set(v_reuseFailAlloc_30_, 1, v_value_4_);
lean_ctor_set(v_reuseFailAlloc_30_, 2, v___x_25_);
v___x_27_ = v_reuseFailAlloc_30_;
goto v_reusejp_26_;
}
v_reusejp_26_:
{
lean_object* v___x_28_; 
v___x_28_ = lean_array_uset(v_x_1_, v___x_24_, v___x_27_);
v_x_1_ = v___x_28_;
v_x_2_ = v_tail_5_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_NumApps_visit_spec__2_spec__3_spec__4___redArg___usize(size_t v_i_32_, lean_object* v_source_33_, lean_object* v_target_34_){
_start:
{
size_t v___x_35_; uint8_t v___x_36_; 
v___x_35_ = lean_array_size(v_source_33_);
v___x_36_ = lean_usize_dec_lt(v_i_32_, v___x_35_);
if (v___x_36_ == 0)
{
lean_dec_ref(v_source_33_);
return v_target_34_;
}
else
{
lean_object* v_es_37_; lean_object* v___x_38_; lean_object* v_source_39_; lean_object* v_target_40_; size_t v___x_41_; size_t v___x_42_; 
v_es_37_ = lean_array_uget(v_source_33_, v_i_32_);
v___x_38_ = lean_box(0);
v_source_39_ = lean_array_uset(v_source_33_, v_i_32_, v___x_38_);
v_target_40_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_NumApps_visit_spec__2_spec__3_spec__4_spec__6___redArg(v_target_34_, v_es_37_);
v___x_41_ = ((size_t)1ULL);
v___x_42_ = lean_usize_add(v_i_32_, v___x_41_);
v_i_32_ = v___x_42_;
v_source_33_ = v_source_39_;
v_target_34_ = v_target_40_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_NumApps_visit_spec__2_spec__3_spec__4___redArg(lean_object* v_i_44_, lean_object* v_source_45_, lean_object* v_target_46_){
_start:
{
uint8_t v___x_47_; 
v___x_47_ = lean_is_scalar(v_i_44_);
if (v___x_47_ == 0)
{
lean_object* v___x_48_; uint8_t v___x_49_; 
v___x_48_ = lean_array_get_size(v_source_45_);
v___x_49_ = lean_nat_dec_lt(v_i_44_, v___x_48_);
if (v___x_49_ == 0)
{
lean_dec_ref(v_source_45_);
lean_dec(v_i_44_);
return v_target_46_;
}
else
{
lean_object* v_es_50_; lean_object* v___x_51_; lean_object* v_source_52_; lean_object* v_target_53_; lean_object* v___x_54_; lean_object* v___x_55_; 
v_es_50_ = lean_array_fget(v_source_45_, v_i_44_);
v___x_51_ = lean_box(0);
v_source_52_ = lean_array_fset(v_source_45_, v_i_44_, v___x_51_);
v_target_53_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_NumApps_visit_spec__2_spec__3_spec__4_spec__6___redArg(v_target_46_, v_es_50_);
v___x_54_ = lean_unsigned_to_nat(1u);
v___x_55_ = lean_nat_add(v_i_44_, v___x_54_);
lean_dec(v_i_44_);
v_i_44_ = v___x_55_;
v_source_45_ = v_source_52_;
v_target_46_ = v_target_53_;
goto _start;
}
}
else
{
size_t v___x_57_; lean_object* v___x_58_; 
v___x_57_ = lean_usize_of_nat(v_i_44_);
lean_dec(v_i_44_);
v___x_58_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_NumApps_visit_spec__2_spec__3_spec__4___redArg___usize(v___x_57_, v_source_45_, v_target_46_);
return v___x_58_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_NumApps_visit_spec__2_spec__3_spec__4___redArg___usize___boxed(lean_object* v_i_59_, lean_object* v_source_60_, lean_object* v_target_61_){
_start:
{
size_t v_i_boxed_62_; lean_object* v_res_63_; 
v_i_boxed_62_ = lean_unbox_usize(v_i_59_);
lean_dec(v_i_59_);
v_res_63_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_NumApps_visit_spec__2_spec__3_spec__4___redArg___usize(v_i_boxed_62_, v_source_60_, v_target_61_);
return v_res_63_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_NumApps_visit_spec__2_spec__3___redArg(lean_object* v_data_64_){
_start:
{
lean_object* v___x_65_; lean_object* v___x_66_; lean_object* v_nbuckets_67_; lean_object* v___x_68_; lean_object* v___x_69_; lean_object* v___x_70_; lean_object* v___x_71_; lean_object* v___x_72_; 
v___x_65_ = lean_array_get_size(v_data_64_);
v___x_66_ = lean_unsigned_to_nat(2u);
v_nbuckets_67_ = lean_nat_mul(v___x_65_, v___x_66_);
v___x_68_ = lean_unsigned_to_nat(0u);
v___x_69_ = lean_box(0);
v___x_70_ = lean_mk_array(v_nbuckets_67_, v___x_69_);
v___x_71_ = lean_array_propagate_mark(v_data_64_, v___x_70_);
v___x_72_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_NumApps_visit_spec__2_spec__3_spec__4___redArg(v___x_68_, v_data_64_, v___x_71_);
return v___x_72_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Expr_NumApps_visit_spec__1_spec__1___redArg(lean_object* v_a_73_, lean_object* v_x_74_){
_start:
{
if (lean_obj_tag(v_x_74_) == 0)
{
uint8_t v___x_75_; 
v___x_75_ = 0;
return v___x_75_;
}
else
{
lean_object* v_key_76_; lean_object* v_tail_77_; size_t v___x_78_; size_t v___x_79_; uint8_t v___x_80_; 
v_key_76_ = lean_ctor_get(v_x_74_, 0);
v_tail_77_ = lean_ctor_get(v_x_74_, 2);
v___x_78_ = lean_ptr_addr(v_key_76_);
v___x_79_ = lean_ptr_addr(v_a_73_);
v___x_80_ = lean_usize_dec_eq(v___x_78_, v___x_79_);
if (v___x_80_ == 0)
{
v_x_74_ = v_tail_77_;
goto _start;
}
else
{
return v___x_80_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Expr_NumApps_visit_spec__1_spec__1___redArg___boxed(lean_object* v_a_82_, lean_object* v_x_83_){
_start:
{
uint8_t v_res_84_; lean_object* v_r_85_; 
v_res_84_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Expr_NumApps_visit_spec__1_spec__1___redArg(v_a_82_, v_x_83_);
lean_dec(v_x_83_);
lean_dec_ref(v_a_82_);
v_r_85_ = lean_box(v_res_84_);
return v_r_85_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_NumApps_visit_spec__2___redArg(lean_object* v_m_86_, lean_object* v_a_87_, lean_object* v_b_88_){
_start:
{
lean_object* v_size_89_; lean_object* v_buckets_90_; lean_object* v___x_91_; size_t v___x_92_; uint64_t v___x_93_; uint64_t v___x_94_; uint64_t v___x_95_; uint64_t v___x_96_; uint64_t v___x_97_; uint64_t v_fold_98_; uint64_t v___x_99_; uint64_t v___x_100_; uint64_t v___x_101_; size_t v___x_102_; size_t v___x_103_; size_t v___x_104_; size_t v___x_105_; size_t v___x_106_; lean_object* v_bkt_107_; uint8_t v___x_108_; 
v_size_89_ = lean_ctor_get(v_m_86_, 0);
v_buckets_90_ = lean_ctor_get(v_m_86_, 1);
v___x_91_ = lean_array_get_size(v_buckets_90_);
v___x_92_ = lean_ptr_addr(v_a_87_);
v___x_93_ = lean_usize_to_uint64(v___x_92_);
v___x_94_ = 11ULL;
v___x_95_ = lean_uint64_mix_hash(v___x_93_, v___x_94_);
v___x_96_ = 32ULL;
v___x_97_ = lean_uint64_shift_right(v___x_95_, v___x_96_);
v_fold_98_ = lean_uint64_xor(v___x_95_, v___x_97_);
v___x_99_ = 16ULL;
v___x_100_ = lean_uint64_shift_right(v_fold_98_, v___x_99_);
v___x_101_ = lean_uint64_xor(v_fold_98_, v___x_100_);
v___x_102_ = lean_uint64_to_usize(v___x_101_);
v___x_103_ = lean_usize_of_nat(v___x_91_);
v___x_104_ = ((size_t)1ULL);
v___x_105_ = lean_usize_sub(v___x_103_, v___x_104_);
v___x_106_ = lean_usize_land(v___x_102_, v___x_105_);
v_bkt_107_ = lean_array_uget_borrowed(v_buckets_90_, v___x_106_);
v___x_108_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Expr_NumApps_visit_spec__1_spec__1___redArg(v_a_87_, v_bkt_107_);
if (v___x_108_ == 0)
{
lean_object* v___x_110_; uint8_t v_isShared_111_; uint8_t v_isSharedCheck_129_; 
lean_inc_ref(v_buckets_90_);
lean_inc(v_size_89_);
v_isSharedCheck_129_ = !lean_is_exclusive(v_m_86_);
if (v_isSharedCheck_129_ == 0)
{
lean_object* v_unused_130_; lean_object* v_unused_131_; 
v_unused_130_ = lean_ctor_get(v_m_86_, 1);
lean_dec(v_unused_130_);
v_unused_131_ = lean_ctor_get(v_m_86_, 0);
lean_dec(v_unused_131_);
v___x_110_ = v_m_86_;
v_isShared_111_ = v_isSharedCheck_129_;
goto v_resetjp_109_;
}
else
{
lean_dec(v_m_86_);
v___x_110_ = lean_box(0);
v_isShared_111_ = v_isSharedCheck_129_;
goto v_resetjp_109_;
}
v_resetjp_109_:
{
lean_object* v___x_112_; lean_object* v_size_x27_113_; lean_object* v___x_114_; lean_object* v_buckets_x27_115_; lean_object* v___x_116_; lean_object* v___x_117_; lean_object* v___x_118_; lean_object* v___x_119_; lean_object* v___x_120_; uint8_t v___x_121_; 
v___x_112_ = lean_unsigned_to_nat(1u);
v_size_x27_113_ = lean_nat_add(v_size_89_, v___x_112_);
lean_dec(v_size_89_);
lean_inc(v_bkt_107_);
v___x_114_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_114_, 0, v_a_87_);
lean_ctor_set(v___x_114_, 1, v_b_88_);
lean_ctor_set(v___x_114_, 2, v_bkt_107_);
v_buckets_x27_115_ = lean_array_uset(v_buckets_90_, v___x_106_, v___x_114_);
v___x_116_ = lean_unsigned_to_nat(4u);
v___x_117_ = lean_nat_mul(v_size_x27_113_, v___x_116_);
v___x_118_ = lean_unsigned_to_nat(3u);
v___x_119_ = lean_nat_div(v___x_117_, v___x_118_);
lean_dec(v___x_117_);
v___x_120_ = lean_array_get_size(v_buckets_x27_115_);
v___x_121_ = lean_nat_dec_le(v___x_119_, v___x_120_);
lean_dec(v___x_119_);
if (v___x_121_ == 0)
{
lean_object* v_val_122_; lean_object* v___x_124_; 
v_val_122_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_NumApps_visit_spec__2_spec__3___redArg(v_buckets_x27_115_);
if (v_isShared_111_ == 0)
{
lean_ctor_set(v___x_110_, 1, v_val_122_);
lean_ctor_set(v___x_110_, 0, v_size_x27_113_);
v___x_124_ = v___x_110_;
goto v_reusejp_123_;
}
else
{
lean_object* v_reuseFailAlloc_125_; 
v_reuseFailAlloc_125_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_125_, 0, v_size_x27_113_);
lean_ctor_set(v_reuseFailAlloc_125_, 1, v_val_122_);
v___x_124_ = v_reuseFailAlloc_125_;
goto v_reusejp_123_;
}
v_reusejp_123_:
{
return v___x_124_;
}
}
else
{
lean_object* v___x_127_; 
if (v_isShared_111_ == 0)
{
lean_ctor_set(v___x_110_, 1, v_buckets_x27_115_);
lean_ctor_set(v___x_110_, 0, v_size_x27_113_);
v___x_127_ = v___x_110_;
goto v_reusejp_126_;
}
else
{
lean_object* v_reuseFailAlloc_128_; 
v_reuseFailAlloc_128_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_128_, 0, v_size_x27_113_);
lean_ctor_set(v_reuseFailAlloc_128_, 1, v_buckets_x27_115_);
v___x_127_ = v_reuseFailAlloc_128_;
goto v_reusejp_126_;
}
v_reusejp_126_:
{
return v___x_127_;
}
}
}
}
else
{
lean_dec(v_b_88_);
lean_dec_ref(v_a_87_);
return v_m_86_;
}
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Expr_NumApps_visit_spec__1___redArg(lean_object* v_m_132_, lean_object* v_a_133_){
_start:
{
lean_object* v_buckets_134_; lean_object* v___x_135_; size_t v___x_136_; uint64_t v___x_137_; uint64_t v___x_138_; uint64_t v___x_139_; uint64_t v___x_140_; uint64_t v___x_141_; uint64_t v_fold_142_; uint64_t v___x_143_; uint64_t v___x_144_; uint64_t v___x_145_; size_t v___x_146_; size_t v___x_147_; size_t v___x_148_; size_t v___x_149_; size_t v___x_150_; lean_object* v___x_151_; uint8_t v___x_152_; 
v_buckets_134_ = lean_ctor_get(v_m_132_, 1);
v___x_135_ = lean_array_get_size(v_buckets_134_);
v___x_136_ = lean_ptr_addr(v_a_133_);
v___x_137_ = lean_usize_to_uint64(v___x_136_);
v___x_138_ = 11ULL;
v___x_139_ = lean_uint64_mix_hash(v___x_137_, v___x_138_);
v___x_140_ = 32ULL;
v___x_141_ = lean_uint64_shift_right(v___x_139_, v___x_140_);
v_fold_142_ = lean_uint64_xor(v___x_139_, v___x_141_);
v___x_143_ = 16ULL;
v___x_144_ = lean_uint64_shift_right(v_fold_142_, v___x_143_);
v___x_145_ = lean_uint64_xor(v_fold_142_, v___x_144_);
v___x_146_ = lean_uint64_to_usize(v___x_145_);
v___x_147_ = lean_usize_of_nat(v___x_135_);
v___x_148_ = ((size_t)1ULL);
v___x_149_ = lean_usize_sub(v___x_147_, v___x_148_);
v___x_150_ = lean_usize_land(v___x_146_, v___x_149_);
v___x_151_ = lean_array_uget_borrowed(v_buckets_134_, v___x_150_);
v___x_152_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Expr_NumApps_visit_spec__1_spec__1___redArg(v_a_133_, v___x_151_);
return v___x_152_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Expr_NumApps_visit_spec__1___redArg___boxed(lean_object* v_m_153_, lean_object* v_a_154_){
_start:
{
uint8_t v_res_155_; lean_object* v_r_156_; 
v_res_155_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Expr_NumApps_visit_spec__1___redArg(v_m_153_, v_a_154_);
lean_dec_ref(v_a_154_);
lean_dec_ref(v_m_153_);
v_r_156_ = lean_box(v_res_155_);
return v_r_156_;
}
}
static lean_object* _init_l_Lean_Expr_NumApps_visit___closed__0(void){
_start:
{
lean_object* v___x_157_; lean_object* v_dummy_158_; 
v___x_157_ = lean_box(0);
v_dummy_158_ = l_Lean_Expr_sort___override(v___x_157_);
return v_dummy_158_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00Lean_Expr_NumApps_visit_spec__3(lean_object* v_x_159_, lean_object* v_x_160_, lean_object* v_x_161_, lean_object* v___y_162_){
_start:
{
if (lean_obj_tag(v_x_159_) == 5)
{
lean_object* v_fn_163_; lean_object* v_arg_164_; lean_object* v___x_165_; lean_object* v___x_166_; lean_object* v___x_167_; 
v_fn_163_ = lean_ctor_get(v_x_159_, 0);
lean_inc_ref(v_fn_163_);
v_arg_164_ = lean_ctor_get(v_x_159_, 1);
lean_inc_ref(v_arg_164_);
lean_dec_ref_known(v_x_159_, 2);
v___x_165_ = lean_array_set(v_x_160_, v_x_161_, v_arg_164_);
v___x_166_ = lean_unsigned_to_nat(1u);
v___x_167_ = lean_nat_sub(v_x_161_, v___x_166_);
lean_dec(v_x_161_);
v_x_159_ = v_fn_163_;
v_x_160_ = v___x_165_;
v_x_161_ = v___x_167_;
goto _start;
}
else
{
lean_object* v___y_170_; 
lean_dec(v_x_161_);
if (lean_obj_tag(v_x_159_) == 4)
{
lean_object* v_declName_188_; lean_object* v_visited_189_; lean_object* v_counters_190_; lean_object* v___x_192_; uint8_t v_isShared_193_; uint8_t v_isSharedCheck_205_; 
v_declName_188_ = lean_ctor_get(v_x_159_, 0);
v_visited_189_ = lean_ctor_get(v___y_162_, 0);
v_counters_190_ = lean_ctor_get(v___y_162_, 1);
v_isSharedCheck_205_ = !lean_is_exclusive(v___y_162_);
if (v_isSharedCheck_205_ == 0)
{
v___x_192_ = v___y_162_;
v_isShared_193_ = v_isSharedCheck_205_;
goto v_resetjp_191_;
}
else
{
lean_inc(v_counters_190_);
lean_inc(v_visited_189_);
lean_dec(v___y_162_);
v___x_192_ = lean_box(0);
v_isShared_193_ = v_isSharedCheck_205_;
goto v_resetjp_191_;
}
v_resetjp_191_:
{
lean_object* v___y_195_; lean_object* v___x_202_; 
v___x_202_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_counters_190_, v_declName_188_);
if (lean_obj_tag(v___x_202_) == 0)
{
lean_object* v___x_203_; 
v___x_203_ = lean_unsigned_to_nat(0u);
v___y_195_ = v___x_203_;
goto v___jp_194_;
}
else
{
lean_object* v_val_204_; 
v_val_204_ = lean_ctor_get(v___x_202_, 0);
lean_inc(v_val_204_);
lean_dec_ref_known(v___x_202_, 1);
v___y_195_ = v_val_204_;
goto v___jp_194_;
}
v___jp_194_:
{
lean_object* v___x_196_; lean_object* v___x_197_; lean_object* v___x_198_; lean_object* v___x_200_; 
v___x_196_ = lean_unsigned_to_nat(1u);
v___x_197_ = lean_nat_add(v___y_195_, v___x_196_);
lean_dec(v___y_195_);
lean_inc(v_declName_188_);
v___x_198_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_declName_188_, v___x_197_, v_counters_190_);
if (v_isShared_193_ == 0)
{
lean_ctor_set(v___x_192_, 1, v___x_198_);
v___x_200_ = v___x_192_;
goto v_reusejp_199_;
}
else
{
lean_object* v_reuseFailAlloc_201_; 
v_reuseFailAlloc_201_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_201_, 0, v_visited_189_);
lean_ctor_set(v_reuseFailAlloc_201_, 1, v___x_198_);
v___x_200_ = v_reuseFailAlloc_201_;
goto v_reusejp_199_;
}
v_reusejp_199_:
{
v___y_170_ = v___x_200_;
goto v___jp_169_;
}
}
}
}
else
{
v___y_170_ = v___y_162_;
goto v___jp_169_;
}
v___jp_169_:
{
lean_object* v___x_171_; lean_object* v_snd_172_; lean_object* v___x_174_; uint8_t v_isShared_175_; uint8_t v_isSharedCheck_186_; 
v___x_171_ = l_Lean_Expr_NumApps_visit(v_x_159_, v___y_170_);
v_snd_172_ = lean_ctor_get(v___x_171_, 1);
v_isSharedCheck_186_ = !lean_is_exclusive(v___x_171_);
if (v_isSharedCheck_186_ == 0)
{
lean_object* v_unused_187_; 
v_unused_187_ = lean_ctor_get(v___x_171_, 0);
lean_dec(v_unused_187_);
v___x_174_ = v___x_171_;
v_isShared_175_ = v_isSharedCheck_186_;
goto v_resetjp_173_;
}
else
{
lean_inc(v_snd_172_);
lean_dec(v___x_171_);
v___x_174_ = lean_box(0);
v_isShared_175_ = v_isSharedCheck_186_;
goto v_resetjp_173_;
}
v_resetjp_173_:
{
lean_object* v___x_176_; lean_object* v___x_177_; lean_object* v___x_178_; uint8_t v___x_179_; 
v___x_176_ = lean_unsigned_to_nat(0u);
v___x_177_ = lean_array_get_size(v_x_160_);
v___x_178_ = lean_box(0);
v___x_179_ = lean_nat_dec_lt(v___x_176_, v___x_177_);
if (v___x_179_ == 0)
{
lean_object* v___x_181_; 
lean_dec_ref(v_x_160_);
if (v_isShared_175_ == 0)
{
lean_ctor_set(v___x_174_, 0, v___x_178_);
v___x_181_ = v___x_174_;
goto v_reusejp_180_;
}
else
{
lean_object* v_reuseFailAlloc_182_; 
v_reuseFailAlloc_182_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_182_, 0, v___x_178_);
lean_ctor_set(v_reuseFailAlloc_182_, 1, v_snd_172_);
v___x_181_ = v_reuseFailAlloc_182_;
goto v_reusejp_180_;
}
v_reusejp_180_:
{
return v___x_181_;
}
}
else
{
size_t v___x_183_; size_t v___x_184_; lean_object* v___x_185_; 
lean_del_object(v___x_174_);
v___x_183_ = ((size_t)0ULL);
v___x_184_ = lean_usize_of_nat(v___x_177_);
v___x_185_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Expr_NumApps_visit_spec__0(v_x_160_, v___x_183_, v___x_184_, v___x_178_, v_snd_172_);
lean_dec_ref(v_x_160_);
return v___x_185_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_NumApps_visit(lean_object* v_e_206_, lean_object* v_a_207_){
_start:
{
lean_object* v_visited_208_; lean_object* v_counters_209_; uint8_t v___x_210_; 
v_visited_208_ = lean_ctor_get(v_a_207_, 0);
v_counters_209_ = lean_ctor_get(v_a_207_, 1);
v___x_210_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Expr_NumApps_visit_spec__1___redArg(v_visited_208_, v_e_206_);
if (v___x_210_ == 0)
{
lean_object* v___x_212_; uint8_t v_isShared_213_; uint8_t v_isSharedCheck_249_; 
lean_inc(v_counters_209_);
lean_inc_ref(v_visited_208_);
v_isSharedCheck_249_ = !lean_is_exclusive(v_a_207_);
if (v_isSharedCheck_249_ == 0)
{
lean_object* v_unused_250_; lean_object* v_unused_251_; 
v_unused_250_ = lean_ctor_get(v_a_207_, 1);
lean_dec(v_unused_250_);
v_unused_251_ = lean_ctor_get(v_a_207_, 0);
lean_dec(v_unused_251_);
v___x_212_ = v_a_207_;
v_isShared_213_ = v_isSharedCheck_249_;
goto v_resetjp_211_;
}
else
{
lean_dec(v_a_207_);
v___x_212_ = lean_box(0);
v_isShared_213_ = v_isSharedCheck_249_;
goto v_resetjp_211_;
}
v_resetjp_211_:
{
lean_object* v_d_215_; lean_object* v_b_216_; lean_object* v___y_217_; lean_object* v___x_221_; lean_object* v___x_222_; lean_object* v___x_224_; 
v___x_221_ = lean_box(0);
lean_inc_ref(v_e_206_);
v___x_222_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_NumApps_visit_spec__2___redArg(v_visited_208_, v_e_206_, v___x_221_);
if (v_isShared_213_ == 0)
{
lean_ctor_set(v___x_212_, 0, v___x_222_);
v___x_224_ = v___x_212_;
goto v_reusejp_223_;
}
else
{
lean_object* v_reuseFailAlloc_248_; 
v_reuseFailAlloc_248_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_248_, 0, v___x_222_);
lean_ctor_set(v_reuseFailAlloc_248_, 1, v_counters_209_);
v___x_224_ = v_reuseFailAlloc_248_;
goto v_reusejp_223_;
}
v___jp_214_:
{
lean_object* v___x_218_; lean_object* v_snd_219_; 
v___x_218_ = l_Lean_Expr_NumApps_visit(v_d_215_, v___y_217_);
v_snd_219_ = lean_ctor_get(v___x_218_, 1);
lean_inc(v_snd_219_);
lean_dec_ref(v___x_218_);
v_e_206_ = v_b_216_;
v_a_207_ = v_snd_219_;
goto _start;
}
v_reusejp_223_:
{
switch(lean_obj_tag(v_e_206_))
{
case 7:
{
lean_object* v_binderType_225_; lean_object* v_body_226_; 
v_binderType_225_ = lean_ctor_get(v_e_206_, 1);
lean_inc_ref(v_binderType_225_);
v_body_226_ = lean_ctor_get(v_e_206_, 2);
lean_inc_ref(v_body_226_);
lean_dec_ref_known(v_e_206_, 3);
v_d_215_ = v_binderType_225_;
v_b_216_ = v_body_226_;
v___y_217_ = v___x_224_;
goto v___jp_214_;
}
case 6:
{
lean_object* v_binderType_227_; lean_object* v_body_228_; 
v_binderType_227_ = lean_ctor_get(v_e_206_, 1);
lean_inc_ref(v_binderType_227_);
v_body_228_ = lean_ctor_get(v_e_206_, 2);
lean_inc_ref(v_body_228_);
lean_dec_ref_known(v_e_206_, 3);
v_d_215_ = v_binderType_227_;
v_b_216_ = v_body_228_;
v___y_217_ = v___x_224_;
goto v___jp_214_;
}
case 10:
{
lean_object* v_expr_229_; 
v_expr_229_ = lean_ctor_get(v_e_206_, 1);
lean_inc_ref(v_expr_229_);
lean_dec_ref_known(v_e_206_, 2);
v_e_206_ = v_expr_229_;
v_a_207_ = v___x_224_;
goto _start;
}
case 8:
{
lean_object* v_type_231_; lean_object* v_value_232_; lean_object* v_body_233_; lean_object* v___x_234_; lean_object* v_snd_235_; lean_object* v___x_236_; lean_object* v_snd_237_; 
v_type_231_ = lean_ctor_get(v_e_206_, 1);
lean_inc_ref(v_type_231_);
v_value_232_ = lean_ctor_get(v_e_206_, 2);
lean_inc_ref(v_value_232_);
v_body_233_ = lean_ctor_get(v_e_206_, 3);
lean_inc_ref(v_body_233_);
lean_dec_ref_known(v_e_206_, 4);
v___x_234_ = l_Lean_Expr_NumApps_visit(v_type_231_, v___x_224_);
v_snd_235_ = lean_ctor_get(v___x_234_, 1);
lean_inc(v_snd_235_);
lean_dec_ref(v___x_234_);
v___x_236_ = l_Lean_Expr_NumApps_visit(v_value_232_, v_snd_235_);
v_snd_237_ = lean_ctor_get(v___x_236_, 1);
lean_inc(v_snd_237_);
lean_dec_ref(v___x_236_);
v_e_206_ = v_body_233_;
v_a_207_ = v_snd_237_;
goto _start;
}
case 5:
{
lean_object* v_dummy_239_; lean_object* v_nargs_240_; lean_object* v___x_241_; lean_object* v___x_242_; lean_object* v___x_243_; lean_object* v___x_244_; 
v_dummy_239_ = lean_obj_once(&l_Lean_Expr_NumApps_visit___closed__0, &l_Lean_Expr_NumApps_visit___closed__0_once, _init_l_Lean_Expr_NumApps_visit___closed__0);
v_nargs_240_ = l_Lean_Expr_getAppNumArgs(v_e_206_);
lean_inc(v_nargs_240_);
v___x_241_ = lean_mk_array(v_nargs_240_, v_dummy_239_);
v___x_242_ = lean_unsigned_to_nat(1u);
v___x_243_ = lean_nat_sub(v_nargs_240_, v___x_242_);
lean_dec(v_nargs_240_);
v___x_244_ = l_Lean_Expr_withAppAux___at___00Lean_Expr_NumApps_visit_spec__3(v_e_206_, v___x_241_, v___x_243_, v___x_224_);
return v___x_244_;
}
case 11:
{
lean_object* v_struct_245_; 
v_struct_245_ = lean_ctor_get(v_e_206_, 2);
lean_inc_ref(v_struct_245_);
lean_dec_ref_known(v_e_206_, 3);
v_e_206_ = v_struct_245_;
v_a_207_ = v___x_224_;
goto _start;
}
default: 
{
lean_object* v___x_247_; 
lean_dec_ref(v_e_206_);
v___x_247_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_247_, 0, v___x_221_);
lean_ctor_set(v___x_247_, 1, v___x_224_);
return v___x_247_;
}
}
}
}
}
else
{
lean_object* v___x_252_; lean_object* v___x_253_; 
lean_dec_ref(v_e_206_);
v___x_252_ = lean_box(0);
v___x_253_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_253_, 0, v___x_252_);
lean_ctor_set(v___x_253_, 1, v_a_207_);
return v___x_253_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Expr_NumApps_visit_spec__0(lean_object* v_as_254_, size_t v_i_255_, size_t v_stop_256_, lean_object* v_b_257_, lean_object* v___y_258_){
_start:
{
uint8_t v___x_259_; 
v___x_259_ = lean_usize_dec_eq(v_i_255_, v_stop_256_);
if (v___x_259_ == 0)
{
lean_object* v___x_260_; lean_object* v___x_261_; lean_object* v_fst_262_; lean_object* v_snd_263_; size_t v___x_264_; size_t v___x_265_; 
v___x_260_ = lean_array_uget_borrowed(v_as_254_, v_i_255_);
lean_inc(v___x_260_);
v___x_261_ = l_Lean_Expr_NumApps_visit(v___x_260_, v___y_258_);
v_fst_262_ = lean_ctor_get(v___x_261_, 0);
lean_inc(v_fst_262_);
v_snd_263_ = lean_ctor_get(v___x_261_, 1);
lean_inc(v_snd_263_);
lean_dec_ref(v___x_261_);
v___x_264_ = ((size_t)1ULL);
v___x_265_ = lean_usize_add(v_i_255_, v___x_264_);
v_i_255_ = v___x_265_;
v_b_257_ = v_fst_262_;
v___y_258_ = v_snd_263_;
goto _start;
}
else
{
lean_object* v___x_267_; 
v___x_267_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_267_, 0, v_b_257_);
lean_ctor_set(v___x_267_, 1, v___y_258_);
return v___x_267_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Expr_NumApps_visit_spec__0___boxed(lean_object* v_as_268_, lean_object* v_i_269_, lean_object* v_stop_270_, lean_object* v_b_271_, lean_object* v___y_272_){
_start:
{
size_t v_i_boxed_273_; size_t v_stop_boxed_274_; lean_object* v_res_275_; 
v_i_boxed_273_ = lean_unbox_usize(v_i_269_);
lean_dec(v_i_269_);
v_stop_boxed_274_ = lean_unbox_usize(v_stop_270_);
lean_dec(v_stop_270_);
v_res_275_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Expr_NumApps_visit_spec__0(v_as_268_, v_i_boxed_273_, v_stop_boxed_274_, v_b_271_, v___y_272_);
lean_dec_ref(v_as_268_);
return v_res_275_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Expr_NumApps_visit_spec__1(lean_object* v_00_u03b2_276_, lean_object* v_m_277_, lean_object* v_a_278_){
_start:
{
uint8_t v___x_279_; 
v___x_279_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Expr_NumApps_visit_spec__1___redArg(v_m_277_, v_a_278_);
return v___x_279_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Expr_NumApps_visit_spec__1___boxed(lean_object* v_00_u03b2_280_, lean_object* v_m_281_, lean_object* v_a_282_){
_start:
{
uint8_t v_res_283_; lean_object* v_r_284_; 
v_res_283_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Expr_NumApps_visit_spec__1(v_00_u03b2_280_, v_m_281_, v_a_282_);
lean_dec_ref(v_a_282_);
lean_dec_ref(v_m_281_);
v_r_284_ = lean_box(v_res_283_);
return v_r_284_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_NumApps_visit_spec__2(lean_object* v_00_u03b2_285_, lean_object* v_m_286_, lean_object* v_a_287_, lean_object* v_b_288_){
_start:
{
lean_object* v___x_289_; 
v___x_289_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_NumApps_visit_spec__2___redArg(v_m_286_, v_a_287_, v_b_288_);
return v___x_289_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Expr_NumApps_visit_spec__1_spec__1(lean_object* v_00_u03b2_290_, lean_object* v_a_291_, lean_object* v_x_292_){
_start:
{
uint8_t v___x_293_; 
v___x_293_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Expr_NumApps_visit_spec__1_spec__1___redArg(v_a_291_, v_x_292_);
return v___x_293_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Expr_NumApps_visit_spec__1_spec__1___boxed(lean_object* v_00_u03b2_294_, lean_object* v_a_295_, lean_object* v_x_296_){
_start:
{
uint8_t v_res_297_; lean_object* v_r_298_; 
v_res_297_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Expr_NumApps_visit_spec__1_spec__1(v_00_u03b2_294_, v_a_295_, v_x_296_);
lean_dec(v_x_296_);
lean_dec_ref(v_a_295_);
v_r_298_ = lean_box(v_res_297_);
return v_r_298_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_NumApps_visit_spec__2_spec__3(lean_object* v_00_u03b2_299_, lean_object* v_data_300_){
_start:
{
lean_object* v___x_301_; 
v___x_301_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_NumApps_visit_spec__2_spec__3___redArg(v_data_300_);
return v___x_301_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_NumApps_visit_spec__2_spec__3_spec__4(lean_object* v_00_u03b2_302_, lean_object* v_i_303_, lean_object* v_source_304_, lean_object* v_target_305_){
_start:
{
lean_object* v___x_306_; 
v___x_306_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_NumApps_visit_spec__2_spec__3_spec__4___redArg(v_i_303_, v_source_304_, v_target_305_);
return v___x_306_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_NumApps_visit_spec__2_spec__3_spec__4_spec__6(lean_object* v_00_u03b2_307_, lean_object* v_x_308_, lean_object* v_x_309_){
_start:
{
lean_object* v___x_310_; 
v___x_310_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_NumApps_visit_spec__2_spec__3_spec__4_spec__6___redArg(v_x_308_, v_x_309_);
return v___x_310_;
}
}
static lean_object* _init_l_Lean_Expr_NumApps_main___closed__0(void){
_start:
{
lean_object* v___x_311_; lean_object* v___x_312_; 
v___x_311_ = lean_unsigned_to_nat(64u);
v___x_312_ = l_Lean_mkPtrSet___redArg(v___x_311_);
return v___x_312_;
}
}
static lean_object* _init_l_Lean_Expr_NumApps_main___closed__1(void){
_start:
{
lean_object* v___x_313_; lean_object* v___x_314_; lean_object* v___x_315_; 
v___x_313_ = lean_box(1);
v___x_314_ = lean_obj_once(&l_Lean_Expr_NumApps_main___closed__0, &l_Lean_Expr_NumApps_main___closed__0_once, _init_l_Lean_Expr_NumApps_main___closed__0);
v___x_315_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_315_, 0, v___x_314_);
lean_ctor_set(v___x_315_, 1, v___x_313_);
return v___x_315_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_NumApps_main(lean_object* v_e_316_){
_start:
{
lean_object* v___x_317_; lean_object* v___x_318_; lean_object* v_snd_319_; lean_object* v_counters_320_; 
v___x_317_ = lean_obj_once(&l_Lean_Expr_NumApps_main___closed__1, &l_Lean_Expr_NumApps_main___closed__1_once, _init_l_Lean_Expr_NumApps_main___closed__1);
v___x_318_ = l_Lean_Expr_NumApps_visit(v_e_316_, v___x_317_);
v_snd_319_ = lean_ctor_get(v___x_318_, 1);
lean_inc(v_snd_319_);
lean_dec_ref(v___x_318_);
v_counters_320_ = lean_ctor_get(v_snd_319_, 1);
lean_inc(v_counters_320_);
lean_dec(v_snd_319_);
return v_counters_320_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_NumApps_0__Lean_Expr_numApps_unsafe__1(lean_object* v_e_321_){
_start:
{
lean_object* v___x_322_; 
v___x_322_ = l_Lean_Expr_NumApps_main(v_e_321_);
return v___x_322_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Expr_numApps_spec__1(lean_object* v_threshold_323_, lean_object* v_init_324_, lean_object* v_x_325_){
_start:
{
if (lean_obj_tag(v_x_325_) == 0)
{
lean_object* v_k_327_; lean_object* v_v_328_; lean_object* v_l_329_; lean_object* v_r_330_; lean_object* v___x_331_; lean_object* v_a_332_; lean_object* v_a_333_; uint8_t v___x_334_; 
v_k_327_ = lean_ctor_get(v_x_325_, 1);
v_v_328_ = lean_ctor_get(v_x_325_, 2);
v_l_329_ = lean_ctor_get(v_x_325_, 3);
v_r_330_ = lean_ctor_get(v_x_325_, 4);
v___x_331_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Expr_numApps_spec__1(v_threshold_323_, v_init_324_, v_l_329_);
v_a_332_ = lean_ctor_get(v___x_331_, 0);
lean_inc(v_a_332_);
lean_dec_ref(v___x_331_);
v_a_333_ = lean_ctor_get(v_a_332_, 0);
lean_inc(v_a_333_);
lean_dec(v_a_332_);
v___x_334_ = lean_nat_dec_lt(v_threshold_323_, v_v_328_);
if (v___x_334_ == 0)
{
v_init_324_ = v_a_333_;
v_x_325_ = v_r_330_;
goto _start;
}
else
{
lean_object* v___x_336_; lean_object* v___x_337_; 
lean_inc(v_v_328_);
lean_inc(v_k_327_);
v___x_336_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_336_, 0, v_k_327_);
lean_ctor_set(v___x_336_, 1, v_v_328_);
v___x_337_ = lean_array_push(v_a_333_, v___x_336_);
v_init_324_ = v___x_337_;
v_x_325_ = v_r_330_;
goto _start;
}
}
else
{
lean_object* v___x_339_; lean_object* v___x_340_; 
v___x_339_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_339_, 0, v_init_324_);
v___x_340_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_340_, 0, v___x_339_);
return v___x_340_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Expr_numApps_spec__1___boxed(lean_object* v_threshold_341_, lean_object* v_init_342_, lean_object* v_x_343_, lean_object* v___y_344_){
_start:
{
lean_object* v_res_345_; 
v_res_345_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Expr_numApps_spec__1(v_threshold_341_, v_init_342_, v_x_343_);
lean_dec(v_x_343_);
lean_dec(v_threshold_341_);
return v_res_345_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Expr_numApps_spec__0___redArg___lam__0(lean_object* v_a_346_, lean_object* v_b_347_){
_start:
{
lean_object* v_snd_348_; lean_object* v_snd_349_; uint8_t v___x_350_; 
v_snd_348_ = lean_ctor_get(v_b_347_, 1);
v_snd_349_ = lean_ctor_get(v_a_346_, 1);
v___x_350_ = lean_nat_dec_lt(v_snd_348_, v_snd_349_);
return v___x_350_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Expr_numApps_spec__0___redArg___lam__0___boxed(lean_object* v_a_351_, lean_object* v_b_352_){
_start:
{
uint8_t v_res_353_; lean_object* v_r_354_; 
v_res_353_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Expr_numApps_spec__0___redArg___lam__0(v_a_351_, v_b_352_);
lean_dec_ref(v_b_352_);
lean_dec_ref(v_a_351_);
v_r_354_ = lean_box(v_res_353_);
return v_r_354_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Expr_numApps_spec__0_spec__0___flat___redArg___usize(size_t v_n_355_, size_t v_lo_356_, size_t v_hi_357_, lean_object* v_fst_358_, size_t v_snd_359_, lean_object* v_as_360_, lean_object* v_i_361_, size_t v_k_362_){
_start:
{
lean_object* v_hi_363_; lean_object* v_k_364_; uint8_t v___x_365_; 
v_hi_363_ = lean_usize_to_nat(v_hi_357_);
v_k_364_ = lean_usize_to_nat(v_k_362_);
v___x_365_ = lean_usize_dec_lt(v_k_362_, v_hi_357_);
if (v___x_365_ == 0)
{
lean_object* v___x_366_; lean_object* v___x_367_; 
lean_dec(v_k_364_);
v___x_366_ = lean_array_fswap(v_as_360_, v_i_361_, v_hi_363_);
lean_dec(v_hi_363_);
v___x_367_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_367_, 0, v_i_361_);
lean_ctor_set(v___x_367_, 1, v___x_366_);
return v___x_367_;
}
else
{
lean_object* v___x_368_; lean_object* v_snd_369_; lean_object* v_snd_370_; uint8_t v___x_371_; 
lean_dec(v_hi_363_);
v___x_368_ = lean_array_uget_borrowed(v_as_360_, v_k_362_);
v_snd_369_ = lean_ctor_get(v___x_368_, 1);
v_snd_370_ = lean_usize_to_nat(v_snd_359_);
v___x_371_ = lean_nat_dec_lt(v_snd_370_, v_snd_369_);
lean_dec(v_snd_370_);
if (v___x_371_ == 0)
{
size_t v___x_372_; size_t v___x_373_; 
lean_dec(v_k_364_);
v___x_372_ = ((size_t)1ULL);
v___x_373_ = lean_usize_add(v_k_362_, v___x_372_);
v_k_362_ = v___x_373_;
goto _start;
}
else
{
lean_object* v___x_375_; lean_object* v___x_376_; lean_object* v___x_377_; size_t v___x_378_; size_t v___x_379_; 
v___x_375_ = lean_array_fswap(v_as_360_, v_i_361_, v_k_364_);
lean_dec(v_k_364_);
v___x_376_ = lean_unsigned_to_nat(1u);
v___x_377_ = lean_nat_add(v_i_361_, v___x_376_);
lean_dec(v_i_361_);
v___x_378_ = ((size_t)1ULL);
v___x_379_ = lean_usize_add(v_k_362_, v___x_378_);
v_as_360_ = v___x_375_;
v_i_361_ = v___x_377_;
v_k_362_ = v___x_379_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Expr_numApps_spec__0_spec__0___flat___redArg(lean_object* v_n_381_, lean_object* v_lo_382_, lean_object* v_hi_383_, lean_object* v_fst_384_, lean_object* v_snd_385_, lean_object* v_as_386_, lean_object* v_i_387_, lean_object* v_k_388_){
_start:
{
uint8_t v___x_404_; 
v___x_404_ = lean_is_scalar(v_n_381_);
if (v___x_404_ == 0)
{
goto v___jp_389_;
}
else
{
uint8_t v___x_405_; 
v___x_405_ = lean_is_scalar(v_lo_382_);
if (v___x_405_ == 0)
{
goto v___jp_389_;
}
else
{
uint8_t v___x_406_; 
v___x_406_ = lean_is_scalar(v_hi_383_);
if (v___x_406_ == 0)
{
goto v___jp_389_;
}
else
{
uint8_t v___x_407_; 
v___x_407_ = lean_is_scalar(v_snd_385_);
if (v___x_407_ == 0)
{
goto v___jp_389_;
}
else
{
uint8_t v___x_408_; 
v___x_408_ = lean_is_scalar(v_k_388_);
if (v___x_408_ == 0)
{
goto v___jp_389_;
}
else
{
size_t v___x_409_; size_t v___x_410_; size_t v___x_411_; size_t v___x_412_; size_t v___x_413_; lean_object* v___x_414_; 
v___x_409_ = lean_usize_of_nat(v_n_381_);
v___x_410_ = lean_usize_of_nat(v_lo_382_);
v___x_411_ = lean_usize_of_nat(v_hi_383_);
v___x_412_ = lean_usize_of_nat(v_snd_385_);
v___x_413_ = lean_usize_of_nat(v_k_388_);
lean_dec(v_k_388_);
v___x_414_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Expr_numApps_spec__0_spec__0___flat___redArg___usize(v___x_409_, v___x_410_, v___x_411_, v_fst_384_, v___x_412_, v_as_386_, v_i_387_, v___x_413_);
return v___x_414_;
}
}
}
}
}
v___jp_389_:
{
uint8_t v___x_390_; 
v___x_390_ = lean_nat_dec_lt(v_k_388_, v_hi_383_);
if (v___x_390_ == 0)
{
lean_object* v___x_391_; lean_object* v___x_392_; 
lean_dec(v_k_388_);
v___x_391_ = lean_array_fswap(v_as_386_, v_i_387_, v_hi_383_);
v___x_392_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_392_, 0, v_i_387_);
lean_ctor_set(v___x_392_, 1, v___x_391_);
return v___x_392_;
}
else
{
lean_object* v___x_393_; lean_object* v_snd_394_; uint8_t v___x_395_; 
v___x_393_ = lean_array_fget_borrowed(v_as_386_, v_k_388_);
v_snd_394_ = lean_ctor_get(v___x_393_, 1);
v___x_395_ = lean_nat_dec_lt(v_snd_385_, v_snd_394_);
if (v___x_395_ == 0)
{
lean_object* v___x_396_; lean_object* v___x_397_; 
v___x_396_ = lean_unsigned_to_nat(1u);
v___x_397_ = lean_nat_add(v_k_388_, v___x_396_);
lean_dec(v_k_388_);
v_k_388_ = v___x_397_;
goto _start;
}
else
{
lean_object* v___x_399_; lean_object* v___x_400_; lean_object* v___x_401_; lean_object* v___x_402_; 
v___x_399_ = lean_array_fswap(v_as_386_, v_i_387_, v_k_388_);
v___x_400_ = lean_unsigned_to_nat(1u);
v___x_401_ = lean_nat_add(v_i_387_, v___x_400_);
lean_dec(v_i_387_);
v___x_402_ = lean_nat_add(v_k_388_, v___x_400_);
lean_dec(v_k_388_);
v_as_386_ = v___x_399_;
v_i_387_ = v___x_401_;
v_k_388_ = v___x_402_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Expr_numApps_spec__0_spec__0___flat___redArg___usize___boxed(lean_object* v_n_415_, lean_object* v_lo_416_, lean_object* v_hi_417_, lean_object* v_fst_418_, lean_object* v_snd_419_, lean_object* v_as_420_, lean_object* v_i_421_, lean_object* v_k_422_){
_start:
{
size_t v_n_boxed_423_; size_t v_lo_boxed_424_; size_t v_hi_boxed_425_; size_t v_snd_boxed_426_; size_t v_k_boxed_427_; lean_object* v_res_428_; 
v_n_boxed_423_ = lean_unbox_usize(v_n_415_);
lean_dec(v_n_415_);
v_lo_boxed_424_ = lean_unbox_usize(v_lo_416_);
lean_dec(v_lo_416_);
v_hi_boxed_425_ = lean_unbox_usize(v_hi_417_);
lean_dec(v_hi_417_);
v_snd_boxed_426_ = lean_unbox_usize(v_snd_419_);
lean_dec(v_snd_419_);
v_k_boxed_427_ = lean_unbox_usize(v_k_422_);
lean_dec(v_k_422_);
v_res_428_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Expr_numApps_spec__0_spec__0___flat___redArg___usize(v_n_boxed_423_, v_lo_boxed_424_, v_hi_boxed_425_, v_fst_418_, v_snd_boxed_426_, v_as_420_, v_i_421_, v_k_boxed_427_);
lean_dec(v_fst_418_);
return v_res_428_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Expr_numApps_spec__0_spec__0___flat___redArg___boxed(lean_object* v_n_429_, lean_object* v_lo_430_, lean_object* v_hi_431_, lean_object* v_fst_432_, lean_object* v_snd_433_, lean_object* v_as_434_, lean_object* v_i_435_, lean_object* v_k_436_){
_start:
{
lean_object* v_res_437_; 
v_res_437_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Expr_numApps_spec__0_spec__0___flat___redArg(v_n_429_, v_lo_430_, v_hi_431_, v_fst_432_, v_snd_433_, v_as_434_, v_i_435_, v_k_436_);
lean_dec(v_snd_433_);
lean_dec(v_fst_432_);
lean_dec(v_hi_431_);
lean_dec(v_lo_430_);
lean_dec(v_n_429_);
return v_res_437_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Expr_numApps_spec__0___redArg(lean_object* v_n_438_, lean_object* v_as_439_, lean_object* v_lo_440_, lean_object* v_hi_441_){
_start:
{
uint8_t v___x_442_; 
v___x_442_ = lean_nat_dec_lt(v_lo_440_, v_hi_441_);
if (v___x_442_ == 0)
{
lean_dec(v_lo_440_);
return v_as_439_;
}
else
{
lean_object* v___y_444_; lean_object* v___x_456_; lean_object* v___x_457_; lean_object* v_mid_458_; lean_object* v___y_460_; lean_object* v___y_466_; lean_object* v___x_471_; lean_object* v___x_472_; uint8_t v___x_473_; 
v___x_456_ = lean_nat_add(v_lo_440_, v_hi_441_);
v___x_457_ = lean_unsigned_to_nat(1u);
v_mid_458_ = lean_nat_shiftr(v___x_456_, v___x_457_);
lean_dec(v___x_456_);
v___x_471_ = lean_array_fget_borrowed(v_as_439_, v_mid_458_);
v___x_472_ = lean_array_fget_borrowed(v_as_439_, v_lo_440_);
v___x_473_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Expr_numApps_spec__0___redArg___lam__0(v___x_471_, v___x_472_);
if (v___x_473_ == 0)
{
v___y_466_ = v_as_439_;
goto v___jp_465_;
}
else
{
lean_object* v___x_474_; 
v___x_474_ = lean_array_fswap(v_as_439_, v_lo_440_, v_mid_458_);
v___y_466_ = v___x_474_;
goto v___jp_465_;
}
v___jp_443_:
{
lean_object* v_pivot_445_; lean_object* v___f_446_; lean_object* v___f_447_; lean_object* v___x_448_; lean_object* v_fst_449_; lean_object* v_snd_450_; uint8_t v___x_451_; 
v_pivot_445_ = lean_array_fget_borrowed(v___y_444_, v_hi_441_);
v___f_446_ = lean_ctor_get(v_pivot_445_, 0);
lean_inc(v___f_446_);
v___f_447_ = lean_ctor_get(v_pivot_445_, 1);
lean_inc(v___f_447_);
lean_inc_n(v_lo_440_, 2);
v___x_448_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Expr_numApps_spec__0_spec__0___flat___redArg(v_n_438_, v_lo_440_, v_hi_441_, v___f_446_, v___f_447_, v___y_444_, v_lo_440_, v_lo_440_);
lean_dec(v___f_447_);
lean_dec(v___f_446_);
v_fst_449_ = lean_ctor_get(v___x_448_, 0);
lean_inc(v_fst_449_);
v_snd_450_ = lean_ctor_get(v___x_448_, 1);
lean_inc(v_snd_450_);
lean_dec_ref(v___x_448_);
v___x_451_ = lean_nat_dec_le(v_hi_441_, v_fst_449_);
if (v___x_451_ == 0)
{
lean_object* v___x_452_; lean_object* v___x_453_; lean_object* v___x_454_; 
v___x_452_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Expr_numApps_spec__0___redArg(v_n_438_, v_snd_450_, v_lo_440_, v_fst_449_);
v___x_453_ = lean_unsigned_to_nat(1u);
v___x_454_ = lean_nat_add(v_fst_449_, v___x_453_);
lean_dec(v_fst_449_);
v_as_439_ = v___x_452_;
v_lo_440_ = v___x_454_;
goto _start;
}
else
{
lean_dec(v_fst_449_);
lean_dec(v_lo_440_);
return v_snd_450_;
}
}
v___jp_459_:
{
lean_object* v___x_461_; lean_object* v___x_462_; uint8_t v___x_463_; 
v___x_461_ = lean_array_fget_borrowed(v___y_460_, v_mid_458_);
v___x_462_ = lean_array_fget_borrowed(v___y_460_, v_hi_441_);
v___x_463_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Expr_numApps_spec__0___redArg___lam__0(v___x_461_, v___x_462_);
if (v___x_463_ == 0)
{
lean_dec(v_mid_458_);
v___y_444_ = v___y_460_;
goto v___jp_443_;
}
else
{
lean_object* v___x_464_; 
v___x_464_ = lean_array_fswap(v___y_460_, v_mid_458_, v_hi_441_);
lean_dec(v_mid_458_);
v___y_444_ = v___x_464_;
goto v___jp_443_;
}
}
v___jp_465_:
{
lean_object* v___x_467_; lean_object* v___x_468_; uint8_t v___x_469_; 
v___x_467_ = lean_array_fget_borrowed(v___y_466_, v_hi_441_);
v___x_468_ = lean_array_fget_borrowed(v___y_466_, v_lo_440_);
v___x_469_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Expr_numApps_spec__0___redArg___lam__0(v___x_467_, v___x_468_);
if (v___x_469_ == 0)
{
v___y_460_ = v___y_466_;
goto v___jp_459_;
}
else
{
lean_object* v___x_470_; 
v___x_470_ = lean_array_fswap(v___y_466_, v_lo_440_, v_hi_441_);
v___y_460_ = v___x_470_;
goto v___jp_459_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Expr_numApps_spec__0___redArg___boxed(lean_object* v_n_475_, lean_object* v_as_476_, lean_object* v_lo_477_, lean_object* v_hi_478_){
_start:
{
lean_object* v_res_479_; 
v_res_479_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Expr_numApps_spec__0___redArg(v_n_475_, v_as_476_, v_lo_477_, v_hi_478_);
lean_dec(v_hi_478_);
lean_dec(v_n_475_);
return v_res_479_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_numApps(lean_object* v_e_482_, lean_object* v_threshold_483_){
_start:
{
lean_object* v___y_486_; lean_object* v___y_487_; lean_object* v___y_488_; lean_object* v___y_489_; lean_object* v___y_493_; lean_object* v___y_494_; lean_object* v___y_495_; lean_object* v___y_496_; lean_object* v___y_499_; lean_object* v_a_500_; lean_object* v_counters_507_; lean_object* v_result_508_; lean_object* v___x_509_; lean_object* v_a_510_; lean_object* v___x_512_; uint8_t v_isShared_513_; uint8_t v_isSharedCheck_518_; 
v_counters_507_ = l_Lean_Expr_NumApps_main(v_e_482_);
v_result_508_ = ((lean_object*)(l_Lean_Expr_numApps___closed__0));
v___x_509_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Expr_numApps_spec__1(v_threshold_483_, v_result_508_, v_counters_507_);
lean_dec(v_counters_507_);
v_a_510_ = lean_ctor_get(v___x_509_, 0);
v_isSharedCheck_518_ = !lean_is_exclusive(v___x_509_);
if (v_isSharedCheck_518_ == 0)
{
v___x_512_ = v___x_509_;
v_isShared_513_ = v_isSharedCheck_518_;
goto v_resetjp_511_;
}
else
{
lean_inc(v_a_510_);
lean_dec(v___x_509_);
v___x_512_ = lean_box(0);
v_isShared_513_ = v_isSharedCheck_518_;
goto v_resetjp_511_;
}
v___jp_485_:
{
lean_object* v___x_490_; lean_object* v___x_491_; 
v___x_490_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Expr_numApps_spec__0___redArg(v___y_486_, v___y_487_, v___y_488_, v___y_489_);
lean_dec(v___y_489_);
lean_dec(v___y_486_);
v___x_491_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_491_, 0, v___x_490_);
return v___x_491_;
}
v___jp_492_:
{
uint8_t v___x_497_; 
v___x_497_ = lean_nat_dec_le(v___y_496_, v___y_494_);
if (v___x_497_ == 0)
{
lean_dec(v___y_494_);
lean_inc(v___y_496_);
v___y_486_ = v___y_493_;
v___y_487_ = v___y_495_;
v___y_488_ = v___y_496_;
v___y_489_ = v___y_496_;
goto v___jp_485_;
}
else
{
v___y_486_ = v___y_493_;
v___y_487_ = v___y_495_;
v___y_488_ = v___y_496_;
v___y_489_ = v___y_494_;
goto v___jp_485_;
}
}
v___jp_498_:
{
lean_object* v___x_501_; lean_object* v___x_502_; uint8_t v___x_503_; 
v___x_501_ = lean_array_get_size(v_a_500_);
v___x_502_ = lean_unsigned_to_nat(0u);
v___x_503_ = lean_nat_dec_eq(v___x_501_, v___x_502_);
if (v___x_503_ == 0)
{
lean_object* v___x_504_; lean_object* v___x_505_; uint8_t v___x_506_; 
lean_dec_ref(v___y_499_);
v___x_504_ = lean_unsigned_to_nat(1u);
v___x_505_ = lean_nat_sub(v___x_501_, v___x_504_);
v___x_506_ = lean_nat_dec_le(v___x_502_, v___x_505_);
if (v___x_506_ == 0)
{
lean_inc(v___x_505_);
v___y_493_ = v___x_501_;
v___y_494_ = v___x_505_;
v___y_495_ = v_a_500_;
v___y_496_ = v___x_505_;
goto v___jp_492_;
}
else
{
v___y_493_ = v___x_501_;
v___y_494_ = v___x_505_;
v___y_495_ = v_a_500_;
v___y_496_ = v___x_502_;
goto v___jp_492_;
}
}
else
{
lean_dec_ref(v_a_500_);
return v___y_499_;
}
}
v_resetjp_511_:
{
lean_object* v_a_514_; lean_object* v___x_516_; 
v_a_514_ = lean_ctor_get(v_a_510_, 0);
lean_inc_n(v_a_514_, 2);
lean_dec(v_a_510_);
if (v_isShared_513_ == 0)
{
lean_ctor_set(v___x_512_, 0, v_a_514_);
v___x_516_ = v___x_512_;
goto v_reusejp_515_;
}
else
{
lean_object* v_reuseFailAlloc_517_; 
v_reuseFailAlloc_517_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_517_, 0, v_a_514_);
v___x_516_ = v_reuseFailAlloc_517_;
goto v_reusejp_515_;
}
v_reusejp_515_:
{
v___y_499_ = v___x_516_;
v_a_500_ = v_a_514_;
goto v___jp_498_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_numApps___boxed(lean_object* v_e_519_, lean_object* v_threshold_520_, lean_object* v_a_521_){
_start:
{
lean_object* v_res_522_; 
v_res_522_ = l_Lean_Expr_numApps(v_e_519_, v_threshold_520_);
lean_dec(v_threshold_520_);
return v_res_522_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Expr_numApps_spec__0(lean_object* v_n_523_, lean_object* v_as_524_, lean_object* v_lo_525_, lean_object* v_hi_526_, lean_object* v_w_527_, lean_object* v_hlo_528_, lean_object* v_hhi_529_){
_start:
{
lean_object* v___x_530_; 
v___x_530_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Expr_numApps_spec__0___redArg(v_n_523_, v_as_524_, v_lo_525_, v_hi_526_);
return v___x_530_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Expr_numApps_spec__0___boxed(lean_object* v_n_531_, lean_object* v_as_532_, lean_object* v_lo_533_, lean_object* v_hi_534_, lean_object* v_w_535_, lean_object* v_hlo_536_, lean_object* v_hhi_537_){
_start:
{
lean_object* v_res_538_; 
v_res_538_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Expr_numApps_spec__0(v_n_531_, v_as_532_, v_lo_533_, v_hi_534_, v_w_535_, v_hlo_536_, v_hhi_537_);
lean_dec(v_hi_534_);
lean_dec(v_n_531_);
return v_res_538_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Expr_numApps_spec__0_spec__0___flat(lean_object* v_n_539_, lean_object* v_lo_540_, lean_object* v_hi_541_, lean_object* v_hhi_542_, lean_object* v_fst_543_, lean_object* v_snd_544_, lean_object* v_as_545_, lean_object* v_i_546_, lean_object* v_k_547_, lean_object* v_ilo_548_, lean_object* v_ik_549_, lean_object* v_w_550_){
_start:
{
lean_object* v___x_551_; 
v___x_551_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Expr_numApps_spec__0_spec__0___flat___redArg(v_n_539_, v_lo_540_, v_hi_541_, v_fst_543_, v_snd_544_, v_as_545_, v_i_546_, v_k_547_);
return v___x_551_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Expr_numApps_spec__0_spec__0___flat___boxed(lean_object* v_n_552_, lean_object* v_lo_553_, lean_object* v_hi_554_, lean_object* v_hhi_555_, lean_object* v_fst_556_, lean_object* v_snd_557_, lean_object* v_as_558_, lean_object* v_i_559_, lean_object* v_k_560_, lean_object* v_ilo_561_, lean_object* v_ik_562_, lean_object* v_w_563_){
_start:
{
lean_object* v_res_564_; 
v_res_564_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Expr_numApps_spec__0_spec__0___flat(v_n_552_, v_lo_553_, v_hi_554_, v_hhi_555_, v_fst_556_, v_snd_557_, v_as_558_, v_i_559_, v_k_560_, v_ilo_561_, v_ik_562_, v_w_563_);
lean_dec(v_snd_557_);
lean_dec(v_fst_556_);
lean_dec(v_hi_554_);
lean_dec(v_lo_553_);
lean_dec(v_n_552_);
return v_res_564_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Expr_numApps_spec__0_spec__0(lean_object* v_n_565_, lean_object* v_lo_566_, lean_object* v_hi_567_, lean_object* v_hhi_568_, lean_object* v_pivot_569_, lean_object* v_as_570_, lean_object* v_i_571_, lean_object* v_k_572_, lean_object* v_ilo_573_, lean_object* v_ik_574_, lean_object* v_w_575_){
_start:
{
lean_object* v___f_576_; lean_object* v___f_577_; lean_object* v___x_578_; 
v___f_576_ = lean_ctor_get(v_pivot_569_, 0);
v___f_577_ = lean_ctor_get(v_pivot_569_, 1);
v___x_578_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Expr_numApps_spec__0_spec__0___flat___redArg(v_n_565_, v_lo_566_, v_hi_567_, v___f_576_, v___f_577_, v_as_570_, v_i_571_, v_k_572_);
return v___x_578_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Expr_numApps_spec__0_spec__0___boxed(lean_object* v_n_579_, lean_object* v_lo_580_, lean_object* v_hi_581_, lean_object* v_hhi_582_, lean_object* v_pivot_583_, lean_object* v_as_584_, lean_object* v_i_585_, lean_object* v_k_586_, lean_object* v_ilo_587_, lean_object* v_ik_588_, lean_object* v_w_589_){
_start:
{
lean_object* v_res_590_; 
v_res_590_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Expr_numApps_spec__0_spec__0(v_n_579_, v_lo_580_, v_hi_581_, v_hhi_582_, v_pivot_583_, v_as_584_, v_i_585_, v_k_586_, v_ilo_587_, v_ik_588_, v_w_589_);
lean_dec_ref(v_pivot_583_);
lean_dec(v_hi_581_);
lean_dec(v_lo_580_);
lean_dec(v_n_579_);
return v_res_590_;
}
}
lean_object* runtime_initialize_Lean_Expr(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_PtrSet(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Util_NumApps(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Expr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_PtrSet(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Util_NumApps(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Expr(uint8_t builtin);
lean_object* initialize_Lean_Util_PtrSet(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Util_NumApps(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Expr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_PtrSet(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_NumApps(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Util_NumApps(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Util_NumApps(builtin);
}
#ifdef __cplusplus
}
#endif
