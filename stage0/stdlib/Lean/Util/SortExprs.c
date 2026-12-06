// Lean compiler output
// Module: Lean.Util.SortExprs
// Imports: public import Lean.Expr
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
lean_object* lean_array_fswap(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
uint8_t lean_expr_lt(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* lean_usize_to_nat(size_t);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
size_t lean_array_size(lean_object*);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
uint64_t lean_uint64_of_nat(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_sortExprs_spec__1(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_sortExprs_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__4___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__4___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__4_spec__7___flat___redArg___usize(size_t, size_t, size_t, lean_object*, size_t, lean_object*, lean_object*, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__4_spec__7___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__4_spec__7___flat___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__4_spec__7___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__4___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_sortExprs_spec__3___redArg(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_sortExprs_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__5___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__5___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__5_spec__9___flat___redArg___usize(size_t, size_t, size_t, lean_object*, size_t, lean_object*, lean_object*, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__5_spec__9___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__5_spec__9___flat___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__5_spec__9___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__5___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_sortExprs_spec__0_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_sortExprs_spec__0_spec__1_spec__2_spec__8___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_sortExprs_spec__0_spec__1_spec__2___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_sortExprs_spec__0_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_sortExprs_spec__0_spec__1_spec__2___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_sortExprs_spec__0_spec__1___redArg(lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_sortExprs_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_sortExprs_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_sortExprs_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_sortExprs_spec__2___flat(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_sortExprs_spec__2___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_sortExprs___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_sortExprs___closed__0;
static lean_once_cell_t l_Lean_sortExprs___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_sortExprs___closed__1;
LEAN_EXPORT lean_object* l_Lean_sortExprs(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_sortExprs___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_sortExprs_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_sortExprs_spec__2(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_sortExprs_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_sortExprs_spec__3(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_sortExprs_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_sortExprs_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_sortExprs_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_sortExprs_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_sortExprs_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__4_spec__7___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__4_spec__7___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__4_spec__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__4_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__5_spec__9___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__5_spec__9___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__5_spec__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__5_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_sortExprs_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_sortExprs_spec__0_spec__1_spec__2_spec__8(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_sortExprs_spec__1(size_t v_sz_1_, size_t v_i_2_, lean_object* v_bs_3_){
_start:
{
uint8_t v___x_4_; 
v___x_4_ = lean_usize_dec_lt(v_i_2_, v_sz_1_);
if (v___x_4_ == 0)
{
return v_bs_3_;
}
else
{
lean_object* v_v_5_; lean_object* v_fst_6_; lean_object* v___x_7_; lean_object* v_bs_x27_8_; size_t v___x_9_; size_t v___x_10_; lean_object* v___x_11_; 
v_v_5_ = lean_array_uget_borrowed(v_bs_3_, v_i_2_);
v_fst_6_ = lean_ctor_get(v_v_5_, 0);
lean_inc(v_fst_6_);
v___x_7_ = lean_unsigned_to_nat(0u);
v_bs_x27_8_ = lean_array_uset(v_bs_3_, v_i_2_, v___x_7_);
v___x_9_ = ((size_t)1ULL);
v___x_10_ = lean_usize_add(v_i_2_, v___x_9_);
v___x_11_ = lean_array_uset(v_bs_x27_8_, v_i_2_, v_fst_6_);
v_i_2_ = v___x_10_;
v_bs_3_ = v___x_11_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_sortExprs_spec__1___boxed(lean_object* v_sz_13_, lean_object* v_i_14_, lean_object* v_bs_15_){
_start:
{
size_t v_sz_boxed_16_; size_t v_i_boxed_17_; lean_object* v_res_18_; 
v_sz_boxed_16_ = lean_unbox_usize(v_sz_13_);
lean_dec(v_sz_13_);
v_i_boxed_17_ = lean_unbox_usize(v_i_14_);
lean_dec(v_i_14_);
v_res_18_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_sortExprs_spec__1(v_sz_boxed_16_, v_i_boxed_17_, v_bs_15_);
return v_res_18_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__4___redArg___lam__0(lean_object* v_x_19_, lean_object* v_x_20_){
_start:
{
lean_object* v_fst_21_; lean_object* v_fst_22_; uint8_t v___x_23_; 
v_fst_21_ = lean_ctor_get(v_x_19_, 0);
v_fst_22_ = lean_ctor_get(v_x_20_, 0);
v___x_23_ = lean_expr_lt(v_fst_22_, v_fst_21_);
return v___x_23_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__4___redArg___lam__0___boxed(lean_object* v_x_24_, lean_object* v_x_25_){
_start:
{
uint8_t v_res_26_; lean_object* v_r_27_; 
v_res_26_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__4___redArg___lam__0(v_x_24_, v_x_25_);
lean_dec_ref(v_x_25_);
lean_dec_ref(v_x_24_);
v_r_27_ = lean_box(v_res_26_);
return v_r_27_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__4_spec__7___flat___redArg___usize(size_t v_n_28_, size_t v_lo_29_, size_t v_hi_30_, lean_object* v_fst_31_, size_t v_snd_32_, lean_object* v_as_33_, lean_object* v_i_34_, size_t v_k_35_){
_start:
{
lean_object* v_hi_36_; lean_object* v_k_37_; uint8_t v___x_38_; 
v_hi_36_ = lean_usize_to_nat(v_hi_30_);
v_k_37_ = lean_usize_to_nat(v_k_35_);
v___x_38_ = lean_usize_dec_lt(v_k_35_, v_hi_30_);
if (v___x_38_ == 0)
{
lean_object* v___x_39_; lean_object* v___x_40_; 
lean_dec(v_k_37_);
v___x_39_ = lean_array_fswap(v_as_33_, v_i_34_, v_hi_36_);
lean_dec(v_hi_36_);
v___x_40_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_40_, 0, v_i_34_);
lean_ctor_set(v___x_40_, 1, v___x_39_);
return v___x_40_;
}
else
{
lean_object* v___x_41_; lean_object* v_fst_42_; uint8_t v___x_43_; 
lean_dec(v_hi_36_);
v___x_41_ = lean_array_uget_borrowed(v_as_33_, v_k_35_);
v_fst_42_ = lean_ctor_get(v___x_41_, 0);
v___x_43_ = lean_expr_lt(v_fst_31_, v_fst_42_);
if (v___x_43_ == 0)
{
size_t v___x_44_; size_t v___x_45_; 
lean_dec(v_k_37_);
v___x_44_ = ((size_t)1ULL);
v___x_45_ = lean_usize_add(v_k_35_, v___x_44_);
v_k_35_ = v___x_45_;
goto _start;
}
else
{
lean_object* v___x_47_; lean_object* v___x_48_; lean_object* v___x_49_; size_t v___x_50_; size_t v___x_51_; 
v___x_47_ = lean_array_fswap(v_as_33_, v_i_34_, v_k_37_);
lean_dec(v_k_37_);
v___x_48_ = lean_unsigned_to_nat(1u);
v___x_49_ = lean_nat_add(v_i_34_, v___x_48_);
lean_dec(v_i_34_);
v___x_50_ = ((size_t)1ULL);
v___x_51_ = lean_usize_add(v_k_35_, v___x_50_);
v_as_33_ = v___x_47_;
v_i_34_ = v___x_49_;
v_k_35_ = v___x_51_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__4_spec__7___flat___redArg(lean_object* v_n_53_, lean_object* v_lo_54_, lean_object* v_hi_55_, lean_object* v_fst_56_, lean_object* v_snd_57_, lean_object* v_as_58_, lean_object* v_i_59_, lean_object* v_k_60_){
_start:
{
uint8_t v___x_76_; 
v___x_76_ = lean_is_scalar(v_n_53_);
if (v___x_76_ == 0)
{
goto v___jp_61_;
}
else
{
uint8_t v___x_77_; 
v___x_77_ = lean_is_scalar(v_lo_54_);
if (v___x_77_ == 0)
{
goto v___jp_61_;
}
else
{
uint8_t v___x_78_; 
v___x_78_ = lean_is_scalar(v_hi_55_);
if (v___x_78_ == 0)
{
goto v___jp_61_;
}
else
{
uint8_t v___x_79_; 
v___x_79_ = lean_is_scalar(v_snd_57_);
if (v___x_79_ == 0)
{
goto v___jp_61_;
}
else
{
uint8_t v___x_80_; 
v___x_80_ = lean_is_scalar(v_k_60_);
if (v___x_80_ == 0)
{
goto v___jp_61_;
}
else
{
size_t v___x_81_; size_t v___x_82_; size_t v___x_83_; size_t v___x_84_; size_t v___x_85_; lean_object* v___x_86_; 
v___x_81_ = lean_usize_of_nat(v_n_53_);
v___x_82_ = lean_usize_of_nat(v_lo_54_);
v___x_83_ = lean_usize_of_nat(v_hi_55_);
v___x_84_ = lean_usize_of_nat(v_snd_57_);
v___x_85_ = lean_usize_of_nat(v_k_60_);
lean_dec(v_k_60_);
v___x_86_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__4_spec__7___flat___redArg___usize(v___x_81_, v___x_82_, v___x_83_, v_fst_56_, v___x_84_, v_as_58_, v_i_59_, v___x_85_);
return v___x_86_;
}
}
}
}
}
v___jp_61_:
{
uint8_t v___x_62_; 
v___x_62_ = lean_nat_dec_lt(v_k_60_, v_hi_55_);
if (v___x_62_ == 0)
{
lean_object* v___x_63_; lean_object* v___x_64_; 
lean_dec(v_k_60_);
v___x_63_ = lean_array_fswap(v_as_58_, v_i_59_, v_hi_55_);
v___x_64_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_64_, 0, v_i_59_);
lean_ctor_set(v___x_64_, 1, v___x_63_);
return v___x_64_;
}
else
{
lean_object* v___x_65_; lean_object* v_fst_66_; uint8_t v___x_67_; 
v___x_65_ = lean_array_fget_borrowed(v_as_58_, v_k_60_);
v_fst_66_ = lean_ctor_get(v___x_65_, 0);
v___x_67_ = lean_expr_lt(v_fst_56_, v_fst_66_);
if (v___x_67_ == 0)
{
lean_object* v___x_68_; lean_object* v___x_69_; 
v___x_68_ = lean_unsigned_to_nat(1u);
v___x_69_ = lean_nat_add(v_k_60_, v___x_68_);
lean_dec(v_k_60_);
v_k_60_ = v___x_69_;
goto _start;
}
else
{
lean_object* v___x_71_; lean_object* v___x_72_; lean_object* v___x_73_; lean_object* v___x_74_; 
v___x_71_ = lean_array_fswap(v_as_58_, v_i_59_, v_k_60_);
v___x_72_ = lean_unsigned_to_nat(1u);
v___x_73_ = lean_nat_add(v_i_59_, v___x_72_);
lean_dec(v_i_59_);
v___x_74_ = lean_nat_add(v_k_60_, v___x_72_);
lean_dec(v_k_60_);
v_as_58_ = v___x_71_;
v_i_59_ = v___x_73_;
v_k_60_ = v___x_74_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__4_spec__7___flat___redArg___usize___boxed(lean_object* v_n_87_, lean_object* v_lo_88_, lean_object* v_hi_89_, lean_object* v_fst_90_, lean_object* v_snd_91_, lean_object* v_as_92_, lean_object* v_i_93_, lean_object* v_k_94_){
_start:
{
size_t v_n_boxed_95_; size_t v_lo_boxed_96_; size_t v_hi_boxed_97_; size_t v_snd_1529__boxed_98_; size_t v_k_boxed_99_; lean_object* v_res_100_; 
v_n_boxed_95_ = lean_unbox_usize(v_n_87_);
lean_dec(v_n_87_);
v_lo_boxed_96_ = lean_unbox_usize(v_lo_88_);
lean_dec(v_lo_88_);
v_hi_boxed_97_ = lean_unbox_usize(v_hi_89_);
lean_dec(v_hi_89_);
v_snd_1529__boxed_98_ = lean_unbox_usize(v_snd_91_);
lean_dec(v_snd_91_);
v_k_boxed_99_ = lean_unbox_usize(v_k_94_);
lean_dec(v_k_94_);
v_res_100_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__4_spec__7___flat___redArg___usize(v_n_boxed_95_, v_lo_boxed_96_, v_hi_boxed_97_, v_fst_90_, v_snd_1529__boxed_98_, v_as_92_, v_i_93_, v_k_boxed_99_);
lean_dec_ref(v_fst_90_);
return v_res_100_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__4_spec__7___flat___redArg___boxed(lean_object* v_n_101_, lean_object* v_lo_102_, lean_object* v_hi_103_, lean_object* v_fst_104_, lean_object* v_snd_105_, lean_object* v_as_106_, lean_object* v_i_107_, lean_object* v_k_108_){
_start:
{
lean_object* v_res_109_; 
v_res_109_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__4_spec__7___flat___redArg(v_n_101_, v_lo_102_, v_hi_103_, v_fst_104_, v_snd_105_, v_as_106_, v_i_107_, v_k_108_);
lean_dec(v_snd_105_);
lean_dec_ref(v_fst_104_);
lean_dec(v_hi_103_);
lean_dec(v_lo_102_);
lean_dec(v_n_101_);
return v_res_109_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__4___redArg(lean_object* v_n_110_, lean_object* v_as_111_, lean_object* v_lo_112_, lean_object* v_hi_113_){
_start:
{
uint8_t v___x_114_; 
v___x_114_ = lean_nat_dec_lt(v_lo_112_, v_hi_113_);
if (v___x_114_ == 0)
{
lean_dec(v_lo_112_);
return v_as_111_;
}
else
{
lean_object* v___y_116_; lean_object* v___x_128_; lean_object* v___x_129_; lean_object* v_mid_130_; lean_object* v___y_132_; lean_object* v___y_138_; lean_object* v___x_143_; lean_object* v___x_144_; uint8_t v___x_145_; 
v___x_128_ = lean_nat_add(v_lo_112_, v_hi_113_);
v___x_129_ = lean_unsigned_to_nat(1u);
v_mid_130_ = lean_nat_shiftr(v___x_128_, v___x_129_);
lean_dec(v___x_128_);
v___x_143_ = lean_array_fget_borrowed(v_as_111_, v_mid_130_);
v___x_144_ = lean_array_fget_borrowed(v_as_111_, v_lo_112_);
v___x_145_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__4___redArg___lam__0(v___x_143_, v___x_144_);
if (v___x_145_ == 0)
{
v___y_138_ = v_as_111_;
goto v___jp_137_;
}
else
{
lean_object* v___x_146_; 
v___x_146_ = lean_array_fswap(v_as_111_, v_lo_112_, v_mid_130_);
v___y_138_ = v___x_146_;
goto v___jp_137_;
}
v___jp_115_:
{
lean_object* v_pivot_117_; lean_object* v___f_118_; lean_object* v___f_119_; lean_object* v___x_120_; lean_object* v_fst_121_; lean_object* v_snd_122_; uint8_t v___x_123_; 
v_pivot_117_ = lean_array_fget_borrowed(v___y_116_, v_hi_113_);
v___f_118_ = lean_ctor_get(v_pivot_117_, 0);
lean_inc(v___f_118_);
v___f_119_ = lean_ctor_get(v_pivot_117_, 1);
lean_inc(v___f_119_);
lean_inc_n(v_lo_112_, 2);
v___x_120_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__4_spec__7___flat___redArg(v_n_110_, v_lo_112_, v_hi_113_, v___f_118_, v___f_119_, v___y_116_, v_lo_112_, v_lo_112_);
lean_dec(v___f_119_);
lean_dec(v___f_118_);
v_fst_121_ = lean_ctor_get(v___x_120_, 0);
lean_inc(v_fst_121_);
v_snd_122_ = lean_ctor_get(v___x_120_, 1);
lean_inc(v_snd_122_);
lean_dec_ref(v___x_120_);
v___x_123_ = lean_nat_dec_le(v_hi_113_, v_fst_121_);
if (v___x_123_ == 0)
{
lean_object* v___x_124_; lean_object* v___x_125_; lean_object* v___x_126_; 
v___x_124_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__4___redArg(v_n_110_, v_snd_122_, v_lo_112_, v_fst_121_);
v___x_125_ = lean_unsigned_to_nat(1u);
v___x_126_ = lean_nat_add(v_fst_121_, v___x_125_);
lean_dec(v_fst_121_);
v_as_111_ = v___x_124_;
v_lo_112_ = v___x_126_;
goto _start;
}
else
{
lean_dec(v_fst_121_);
lean_dec(v_lo_112_);
return v_snd_122_;
}
}
v___jp_131_:
{
lean_object* v___x_133_; lean_object* v___x_134_; uint8_t v___x_135_; 
v___x_133_ = lean_array_fget_borrowed(v___y_132_, v_mid_130_);
v___x_134_ = lean_array_fget_borrowed(v___y_132_, v_hi_113_);
v___x_135_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__4___redArg___lam__0(v___x_133_, v___x_134_);
if (v___x_135_ == 0)
{
lean_dec(v_mid_130_);
v___y_116_ = v___y_132_;
goto v___jp_115_;
}
else
{
lean_object* v___x_136_; 
v___x_136_ = lean_array_fswap(v___y_132_, v_mid_130_, v_hi_113_);
lean_dec(v_mid_130_);
v___y_116_ = v___x_136_;
goto v___jp_115_;
}
}
v___jp_137_:
{
lean_object* v___x_139_; lean_object* v___x_140_; uint8_t v___x_141_; 
v___x_139_ = lean_array_fget_borrowed(v___y_138_, v_hi_113_);
v___x_140_ = lean_array_fget_borrowed(v___y_138_, v_lo_112_);
v___x_141_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__4___redArg___lam__0(v___x_139_, v___x_140_);
if (v___x_141_ == 0)
{
v___y_132_ = v___y_138_;
goto v___jp_131_;
}
else
{
lean_object* v___x_142_; 
v___x_142_ = lean_array_fswap(v___y_138_, v_lo_112_, v_hi_113_);
v___y_132_ = v___x_142_;
goto v___jp_131_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__4___redArg___boxed(lean_object* v_n_147_, lean_object* v_as_148_, lean_object* v_lo_149_, lean_object* v_hi_150_){
_start:
{
lean_object* v_res_151_; 
v_res_151_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__4___redArg(v_n_147_, v_as_148_, v_lo_149_, v_hi_150_);
lean_dec(v_hi_150_);
lean_dec(v_n_147_);
return v_res_151_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_sortExprs_spec__3___redArg(size_t v_sz_152_, size_t v_i_153_, lean_object* v_bs_154_){
_start:
{
uint8_t v___x_155_; 
v___x_155_ = lean_usize_dec_lt(v_i_153_, v_sz_152_);
if (v___x_155_ == 0)
{
return v_bs_154_;
}
else
{
lean_object* v_v_156_; lean_object* v___x_157_; lean_object* v_bs_x27_158_; lean_object* v___x_159_; lean_object* v___x_160_; size_t v___x_161_; size_t v___x_162_; lean_object* v___x_163_; 
v_v_156_ = lean_array_uget(v_bs_154_, v_i_153_);
v___x_157_ = lean_unsigned_to_nat(0u);
v_bs_x27_158_ = lean_array_uset(v_bs_154_, v_i_153_, v___x_157_);
v___x_159_ = lean_usize_to_nat(v_i_153_);
v___x_160_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_160_, 0, v_v_156_);
lean_ctor_set(v___x_160_, 1, v___x_159_);
v___x_161_ = ((size_t)1ULL);
v___x_162_ = lean_usize_add(v_i_153_, v___x_161_);
v___x_163_ = lean_array_uset(v_bs_x27_158_, v_i_153_, v___x_160_);
v_i_153_ = v___x_162_;
v_bs_154_ = v___x_163_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_sortExprs_spec__3___redArg___boxed(lean_object* v_sz_165_, lean_object* v_i_166_, lean_object* v_bs_167_){
_start:
{
size_t v_sz_boxed_168_; size_t v_i_boxed_169_; lean_object* v_res_170_; 
v_sz_boxed_168_ = lean_unbox_usize(v_sz_165_);
lean_dec(v_sz_165_);
v_i_boxed_169_ = lean_unbox_usize(v_i_166_);
lean_dec(v_i_166_);
v_res_170_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_sortExprs_spec__3___redArg(v_sz_boxed_168_, v_i_boxed_169_, v_bs_167_);
return v_res_170_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__5___redArg___lam__0(lean_object* v_x_171_, lean_object* v_x_172_){
_start:
{
lean_object* v_fst_173_; lean_object* v_fst_174_; uint8_t v___x_175_; 
v_fst_173_ = lean_ctor_get(v_x_171_, 0);
v_fst_174_ = lean_ctor_get(v_x_172_, 0);
v___x_175_ = lean_expr_lt(v_fst_173_, v_fst_174_);
return v___x_175_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__5___redArg___lam__0___boxed(lean_object* v_x_176_, lean_object* v_x_177_){
_start:
{
uint8_t v_res_178_; lean_object* v_r_179_; 
v_res_178_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__5___redArg___lam__0(v_x_176_, v_x_177_);
lean_dec_ref(v_x_177_);
lean_dec_ref(v_x_176_);
v_r_179_ = lean_box(v_res_178_);
return v_r_179_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__5_spec__9___flat___redArg___usize(size_t v_n_180_, size_t v_lo_181_, size_t v_hi_182_, lean_object* v_fst_183_, size_t v_snd_184_, lean_object* v_as_185_, lean_object* v_i_186_, size_t v_k_187_){
_start:
{
lean_object* v_hi_188_; lean_object* v_k_189_; uint8_t v___x_190_; 
v_hi_188_ = lean_usize_to_nat(v_hi_182_);
v_k_189_ = lean_usize_to_nat(v_k_187_);
v___x_190_ = lean_usize_dec_lt(v_k_187_, v_hi_182_);
if (v___x_190_ == 0)
{
lean_object* v___x_191_; lean_object* v___x_192_; 
lean_dec(v_k_189_);
v___x_191_ = lean_array_fswap(v_as_185_, v_i_186_, v_hi_188_);
lean_dec(v_hi_188_);
v___x_192_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_192_, 0, v_i_186_);
lean_ctor_set(v___x_192_, 1, v___x_191_);
return v___x_192_;
}
else
{
lean_object* v___x_193_; lean_object* v_fst_194_; uint8_t v___x_195_; 
lean_dec(v_hi_188_);
v___x_193_ = lean_array_uget_borrowed(v_as_185_, v_k_187_);
v_fst_194_ = lean_ctor_get(v___x_193_, 0);
v___x_195_ = lean_expr_lt(v_fst_194_, v_fst_183_);
if (v___x_195_ == 0)
{
size_t v___x_196_; size_t v___x_197_; 
lean_dec(v_k_189_);
v___x_196_ = ((size_t)1ULL);
v___x_197_ = lean_usize_add(v_k_187_, v___x_196_);
v_k_187_ = v___x_197_;
goto _start;
}
else
{
lean_object* v___x_199_; lean_object* v___x_200_; lean_object* v___x_201_; size_t v___x_202_; size_t v___x_203_; 
v___x_199_ = lean_array_fswap(v_as_185_, v_i_186_, v_k_189_);
lean_dec(v_k_189_);
v___x_200_ = lean_unsigned_to_nat(1u);
v___x_201_ = lean_nat_add(v_i_186_, v___x_200_);
lean_dec(v_i_186_);
v___x_202_ = ((size_t)1ULL);
v___x_203_ = lean_usize_add(v_k_187_, v___x_202_);
v_as_185_ = v___x_199_;
v_i_186_ = v___x_201_;
v_k_187_ = v___x_203_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__5_spec__9___flat___redArg(lean_object* v_n_205_, lean_object* v_lo_206_, lean_object* v_hi_207_, lean_object* v_fst_208_, lean_object* v_snd_209_, lean_object* v_as_210_, lean_object* v_i_211_, lean_object* v_k_212_){
_start:
{
uint8_t v___x_228_; 
v___x_228_ = lean_is_scalar(v_n_205_);
if (v___x_228_ == 0)
{
goto v___jp_213_;
}
else
{
uint8_t v___x_229_; 
v___x_229_ = lean_is_scalar(v_lo_206_);
if (v___x_229_ == 0)
{
goto v___jp_213_;
}
else
{
uint8_t v___x_230_; 
v___x_230_ = lean_is_scalar(v_hi_207_);
if (v___x_230_ == 0)
{
goto v___jp_213_;
}
else
{
uint8_t v___x_231_; 
v___x_231_ = lean_is_scalar(v_snd_209_);
if (v___x_231_ == 0)
{
goto v___jp_213_;
}
else
{
uint8_t v___x_232_; 
v___x_232_ = lean_is_scalar(v_k_212_);
if (v___x_232_ == 0)
{
goto v___jp_213_;
}
else
{
size_t v___x_233_; size_t v___x_234_; size_t v___x_235_; size_t v___x_236_; size_t v___x_237_; lean_object* v___x_238_; 
v___x_233_ = lean_usize_of_nat(v_n_205_);
v___x_234_ = lean_usize_of_nat(v_lo_206_);
v___x_235_ = lean_usize_of_nat(v_hi_207_);
v___x_236_ = lean_usize_of_nat(v_snd_209_);
v___x_237_ = lean_usize_of_nat(v_k_212_);
lean_dec(v_k_212_);
v___x_238_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__5_spec__9___flat___redArg___usize(v___x_233_, v___x_234_, v___x_235_, v_fst_208_, v___x_236_, v_as_210_, v_i_211_, v___x_237_);
return v___x_238_;
}
}
}
}
}
v___jp_213_:
{
uint8_t v___x_214_; 
v___x_214_ = lean_nat_dec_lt(v_k_212_, v_hi_207_);
if (v___x_214_ == 0)
{
lean_object* v___x_215_; lean_object* v___x_216_; 
lean_dec(v_k_212_);
v___x_215_ = lean_array_fswap(v_as_210_, v_i_211_, v_hi_207_);
v___x_216_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_216_, 0, v_i_211_);
lean_ctor_set(v___x_216_, 1, v___x_215_);
return v___x_216_;
}
else
{
lean_object* v___x_217_; lean_object* v_fst_218_; uint8_t v___x_219_; 
v___x_217_ = lean_array_fget_borrowed(v_as_210_, v_k_212_);
v_fst_218_ = lean_ctor_get(v___x_217_, 0);
v___x_219_ = lean_expr_lt(v_fst_218_, v_fst_208_);
if (v___x_219_ == 0)
{
lean_object* v___x_220_; lean_object* v___x_221_; 
v___x_220_ = lean_unsigned_to_nat(1u);
v___x_221_ = lean_nat_add(v_k_212_, v___x_220_);
lean_dec(v_k_212_);
v_k_212_ = v___x_221_;
goto _start;
}
else
{
lean_object* v___x_223_; lean_object* v___x_224_; lean_object* v___x_225_; lean_object* v___x_226_; 
v___x_223_ = lean_array_fswap(v_as_210_, v_i_211_, v_k_212_);
v___x_224_ = lean_unsigned_to_nat(1u);
v___x_225_ = lean_nat_add(v_i_211_, v___x_224_);
lean_dec(v_i_211_);
v___x_226_ = lean_nat_add(v_k_212_, v___x_224_);
lean_dec(v_k_212_);
v_as_210_ = v___x_223_;
v_i_211_ = v___x_225_;
v_k_212_ = v___x_226_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__5_spec__9___flat___redArg___usize___boxed(lean_object* v_n_239_, lean_object* v_lo_240_, lean_object* v_hi_241_, lean_object* v_fst_242_, lean_object* v_snd_243_, lean_object* v_as_244_, lean_object* v_i_245_, lean_object* v_k_246_){
_start:
{
size_t v_n_boxed_247_; size_t v_lo_boxed_248_; size_t v_hi_boxed_249_; size_t v_snd_1745__boxed_250_; size_t v_k_boxed_251_; lean_object* v_res_252_; 
v_n_boxed_247_ = lean_unbox_usize(v_n_239_);
lean_dec(v_n_239_);
v_lo_boxed_248_ = lean_unbox_usize(v_lo_240_);
lean_dec(v_lo_240_);
v_hi_boxed_249_ = lean_unbox_usize(v_hi_241_);
lean_dec(v_hi_241_);
v_snd_1745__boxed_250_ = lean_unbox_usize(v_snd_243_);
lean_dec(v_snd_243_);
v_k_boxed_251_ = lean_unbox_usize(v_k_246_);
lean_dec(v_k_246_);
v_res_252_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__5_spec__9___flat___redArg___usize(v_n_boxed_247_, v_lo_boxed_248_, v_hi_boxed_249_, v_fst_242_, v_snd_1745__boxed_250_, v_as_244_, v_i_245_, v_k_boxed_251_);
lean_dec_ref(v_fst_242_);
return v_res_252_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__5_spec__9___flat___redArg___boxed(lean_object* v_n_253_, lean_object* v_lo_254_, lean_object* v_hi_255_, lean_object* v_fst_256_, lean_object* v_snd_257_, lean_object* v_as_258_, lean_object* v_i_259_, lean_object* v_k_260_){
_start:
{
lean_object* v_res_261_; 
v_res_261_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__5_spec__9___flat___redArg(v_n_253_, v_lo_254_, v_hi_255_, v_fst_256_, v_snd_257_, v_as_258_, v_i_259_, v_k_260_);
lean_dec(v_snd_257_);
lean_dec_ref(v_fst_256_);
lean_dec(v_hi_255_);
lean_dec(v_lo_254_);
lean_dec(v_n_253_);
return v_res_261_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__5___redArg(lean_object* v_n_262_, lean_object* v_as_263_, lean_object* v_lo_264_, lean_object* v_hi_265_){
_start:
{
uint8_t v___x_266_; 
v___x_266_ = lean_nat_dec_lt(v_lo_264_, v_hi_265_);
if (v___x_266_ == 0)
{
lean_dec(v_lo_264_);
return v_as_263_;
}
else
{
lean_object* v___y_268_; lean_object* v___x_280_; lean_object* v___x_281_; lean_object* v_mid_282_; lean_object* v___y_284_; lean_object* v___y_290_; lean_object* v___x_295_; lean_object* v___x_296_; uint8_t v___x_297_; 
v___x_280_ = lean_nat_add(v_lo_264_, v_hi_265_);
v___x_281_ = lean_unsigned_to_nat(1u);
v_mid_282_ = lean_nat_shiftr(v___x_280_, v___x_281_);
lean_dec(v___x_280_);
v___x_295_ = lean_array_fget_borrowed(v_as_263_, v_mid_282_);
v___x_296_ = lean_array_fget_borrowed(v_as_263_, v_lo_264_);
v___x_297_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__5___redArg___lam__0(v___x_295_, v___x_296_);
if (v___x_297_ == 0)
{
v___y_290_ = v_as_263_;
goto v___jp_289_;
}
else
{
lean_object* v___x_298_; 
v___x_298_ = lean_array_fswap(v_as_263_, v_lo_264_, v_mid_282_);
v___y_290_ = v___x_298_;
goto v___jp_289_;
}
v___jp_267_:
{
lean_object* v_pivot_269_; lean_object* v___f_270_; lean_object* v___f_271_; lean_object* v___x_272_; lean_object* v_fst_273_; lean_object* v_snd_274_; uint8_t v___x_275_; 
v_pivot_269_ = lean_array_fget_borrowed(v___y_268_, v_hi_265_);
v___f_270_ = lean_ctor_get(v_pivot_269_, 0);
lean_inc(v___f_270_);
v___f_271_ = lean_ctor_get(v_pivot_269_, 1);
lean_inc(v___f_271_);
lean_inc_n(v_lo_264_, 2);
v___x_272_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__5_spec__9___flat___redArg(v_n_262_, v_lo_264_, v_hi_265_, v___f_270_, v___f_271_, v___y_268_, v_lo_264_, v_lo_264_);
lean_dec(v___f_271_);
lean_dec(v___f_270_);
v_fst_273_ = lean_ctor_get(v___x_272_, 0);
lean_inc(v_fst_273_);
v_snd_274_ = lean_ctor_get(v___x_272_, 1);
lean_inc(v_snd_274_);
lean_dec_ref(v___x_272_);
v___x_275_ = lean_nat_dec_le(v_hi_265_, v_fst_273_);
if (v___x_275_ == 0)
{
lean_object* v___x_276_; lean_object* v___x_277_; lean_object* v___x_278_; 
v___x_276_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__5___redArg(v_n_262_, v_snd_274_, v_lo_264_, v_fst_273_);
v___x_277_ = lean_unsigned_to_nat(1u);
v___x_278_ = lean_nat_add(v_fst_273_, v___x_277_);
lean_dec(v_fst_273_);
v_as_263_ = v___x_276_;
v_lo_264_ = v___x_278_;
goto _start;
}
else
{
lean_dec(v_fst_273_);
lean_dec(v_lo_264_);
return v_snd_274_;
}
}
v___jp_283_:
{
lean_object* v___x_285_; lean_object* v___x_286_; uint8_t v___x_287_; 
v___x_285_ = lean_array_fget_borrowed(v___y_284_, v_mid_282_);
v___x_286_ = lean_array_fget_borrowed(v___y_284_, v_hi_265_);
v___x_287_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__5___redArg___lam__0(v___x_285_, v___x_286_);
if (v___x_287_ == 0)
{
lean_dec(v_mid_282_);
v___y_268_ = v___y_284_;
goto v___jp_267_;
}
else
{
lean_object* v___x_288_; 
v___x_288_ = lean_array_fswap(v___y_284_, v_mid_282_, v_hi_265_);
lean_dec(v_mid_282_);
v___y_268_ = v___x_288_;
goto v___jp_267_;
}
}
v___jp_289_:
{
lean_object* v___x_291_; lean_object* v___x_292_; uint8_t v___x_293_; 
v___x_291_ = lean_array_fget_borrowed(v___y_290_, v_hi_265_);
v___x_292_ = lean_array_fget_borrowed(v___y_290_, v_lo_264_);
v___x_293_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__5___redArg___lam__0(v___x_291_, v___x_292_);
if (v___x_293_ == 0)
{
v___y_284_ = v___y_290_;
goto v___jp_283_;
}
else
{
lean_object* v___x_294_; 
v___x_294_ = lean_array_fswap(v___y_290_, v_lo_264_, v_hi_265_);
v___y_284_ = v___x_294_;
goto v___jp_283_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__5___redArg___boxed(lean_object* v_n_299_, lean_object* v_as_300_, lean_object* v_lo_301_, lean_object* v_hi_302_){
_start:
{
lean_object* v_res_303_; 
v_res_303_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__5___redArg(v_n_299_, v_as_300_, v_lo_301_, v_hi_302_);
lean_dec(v_hi_302_);
lean_dec(v_n_299_);
return v_res_303_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_sortExprs_spec__0_spec__2___redArg(lean_object* v_a_304_, lean_object* v_b_305_, lean_object* v_x_306_){
_start:
{
if (lean_obj_tag(v_x_306_) == 0)
{
lean_dec(v_b_305_);
lean_dec(v_a_304_);
return v_x_306_;
}
else
{
lean_object* v_key_307_; lean_object* v_value_308_; lean_object* v_tail_309_; lean_object* v___x_311_; uint8_t v_isShared_312_; uint8_t v_isSharedCheck_321_; 
v_key_307_ = lean_ctor_get(v_x_306_, 0);
v_value_308_ = lean_ctor_get(v_x_306_, 1);
v_tail_309_ = lean_ctor_get(v_x_306_, 2);
v_isSharedCheck_321_ = !lean_is_exclusive(v_x_306_);
if (v_isSharedCheck_321_ == 0)
{
v___x_311_ = v_x_306_;
v_isShared_312_ = v_isSharedCheck_321_;
goto v_resetjp_310_;
}
else
{
lean_inc(v_tail_309_);
lean_inc(v_value_308_);
lean_inc(v_key_307_);
lean_dec(v_x_306_);
v___x_311_ = lean_box(0);
v_isShared_312_ = v_isSharedCheck_321_;
goto v_resetjp_310_;
}
v_resetjp_310_:
{
uint8_t v___x_313_; 
v___x_313_ = lean_nat_dec_eq(v_key_307_, v_a_304_);
if (v___x_313_ == 0)
{
lean_object* v___x_314_; lean_object* v___x_316_; 
v___x_314_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_sortExprs_spec__0_spec__2___redArg(v_a_304_, v_b_305_, v_tail_309_);
if (v_isShared_312_ == 0)
{
lean_ctor_set(v___x_311_, 2, v___x_314_);
v___x_316_ = v___x_311_;
goto v_reusejp_315_;
}
else
{
lean_object* v_reuseFailAlloc_317_; 
v_reuseFailAlloc_317_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_317_, 0, v_key_307_);
lean_ctor_set(v_reuseFailAlloc_317_, 1, v_value_308_);
lean_ctor_set(v_reuseFailAlloc_317_, 2, v___x_314_);
v___x_316_ = v_reuseFailAlloc_317_;
goto v_reusejp_315_;
}
v_reusejp_315_:
{
return v___x_316_;
}
}
else
{
lean_object* v___x_319_; 
lean_dec(v_value_308_);
lean_dec(v_key_307_);
if (v_isShared_312_ == 0)
{
lean_ctor_set(v___x_311_, 1, v_b_305_);
lean_ctor_set(v___x_311_, 0, v_a_304_);
v___x_319_ = v___x_311_;
goto v_reusejp_318_;
}
else
{
lean_object* v_reuseFailAlloc_320_; 
v_reuseFailAlloc_320_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_320_, 0, v_a_304_);
lean_ctor_set(v_reuseFailAlloc_320_, 1, v_b_305_);
lean_ctor_set(v_reuseFailAlloc_320_, 2, v_tail_309_);
v___x_319_ = v_reuseFailAlloc_320_;
goto v_reusejp_318_;
}
v_reusejp_318_:
{
return v___x_319_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_sortExprs_spec__0_spec__1_spec__2_spec__8___redArg(lean_object* v_x_322_, lean_object* v_x_323_){
_start:
{
if (lean_obj_tag(v_x_323_) == 0)
{
return v_x_322_;
}
else
{
lean_object* v_key_324_; lean_object* v_value_325_; lean_object* v_tail_326_; lean_object* v___x_328_; uint8_t v_isShared_329_; uint8_t v_isSharedCheck_349_; 
v_key_324_ = lean_ctor_get(v_x_323_, 0);
v_value_325_ = lean_ctor_get(v_x_323_, 1);
v_tail_326_ = lean_ctor_get(v_x_323_, 2);
v_isSharedCheck_349_ = !lean_is_exclusive(v_x_323_);
if (v_isSharedCheck_349_ == 0)
{
v___x_328_ = v_x_323_;
v_isShared_329_ = v_isSharedCheck_349_;
goto v_resetjp_327_;
}
else
{
lean_inc(v_tail_326_);
lean_inc(v_value_325_);
lean_inc(v_key_324_);
lean_dec(v_x_323_);
v___x_328_ = lean_box(0);
v_isShared_329_ = v_isSharedCheck_349_;
goto v_resetjp_327_;
}
v_resetjp_327_:
{
lean_object* v___x_330_; uint64_t v___x_331_; uint64_t v___x_332_; uint64_t v___x_333_; uint64_t v_fold_334_; uint64_t v___x_335_; uint64_t v___x_336_; uint64_t v___x_337_; size_t v___x_338_; size_t v___x_339_; size_t v___x_340_; size_t v___x_341_; size_t v___x_342_; lean_object* v___x_343_; lean_object* v___x_345_; 
v___x_330_ = lean_array_get_size(v_x_322_);
v___x_331_ = lean_uint64_of_nat(v_key_324_);
v___x_332_ = 32ULL;
v___x_333_ = lean_uint64_shift_right(v___x_331_, v___x_332_);
v_fold_334_ = lean_uint64_xor(v___x_331_, v___x_333_);
v___x_335_ = 16ULL;
v___x_336_ = lean_uint64_shift_right(v_fold_334_, v___x_335_);
v___x_337_ = lean_uint64_xor(v_fold_334_, v___x_336_);
v___x_338_ = lean_uint64_to_usize(v___x_337_);
v___x_339_ = lean_usize_of_nat(v___x_330_);
v___x_340_ = ((size_t)1ULL);
v___x_341_ = lean_usize_sub(v___x_339_, v___x_340_);
v___x_342_ = lean_usize_land(v___x_338_, v___x_341_);
v___x_343_ = lean_array_uget_borrowed(v_x_322_, v___x_342_);
lean_inc(v___x_343_);
if (v_isShared_329_ == 0)
{
lean_ctor_set(v___x_328_, 2, v___x_343_);
v___x_345_ = v___x_328_;
goto v_reusejp_344_;
}
else
{
lean_object* v_reuseFailAlloc_348_; 
v_reuseFailAlloc_348_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_348_, 0, v_key_324_);
lean_ctor_set(v_reuseFailAlloc_348_, 1, v_value_325_);
lean_ctor_set(v_reuseFailAlloc_348_, 2, v___x_343_);
v___x_345_ = v_reuseFailAlloc_348_;
goto v_reusejp_344_;
}
v_reusejp_344_:
{
lean_object* v___x_346_; 
v___x_346_ = lean_array_uset(v_x_322_, v___x_342_, v___x_345_);
v_x_322_ = v___x_346_;
v_x_323_ = v_tail_326_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_sortExprs_spec__0_spec__1_spec__2___redArg___usize(size_t v_i_350_, lean_object* v_source_351_, lean_object* v_target_352_){
_start:
{
size_t v___x_353_; uint8_t v___x_354_; 
v___x_353_ = lean_array_size(v_source_351_);
v___x_354_ = lean_usize_dec_lt(v_i_350_, v___x_353_);
if (v___x_354_ == 0)
{
lean_dec_ref(v_source_351_);
return v_target_352_;
}
else
{
lean_object* v_es_355_; lean_object* v___x_356_; lean_object* v_source_357_; lean_object* v_target_358_; size_t v___x_359_; size_t v___x_360_; 
v_es_355_ = lean_array_uget(v_source_351_, v_i_350_);
v___x_356_ = lean_box(0);
v_source_357_ = lean_array_uset(v_source_351_, v_i_350_, v___x_356_);
v_target_358_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_sortExprs_spec__0_spec__1_spec__2_spec__8___redArg(v_target_352_, v_es_355_);
v___x_359_ = ((size_t)1ULL);
v___x_360_ = lean_usize_add(v_i_350_, v___x_359_);
v_i_350_ = v___x_360_;
v_source_351_ = v_source_357_;
v_target_352_ = v_target_358_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_sortExprs_spec__0_spec__1_spec__2___redArg(lean_object* v_i_362_, lean_object* v_source_363_, lean_object* v_target_364_){
_start:
{
uint8_t v___x_365_; 
v___x_365_ = lean_is_scalar(v_i_362_);
if (v___x_365_ == 0)
{
lean_object* v___x_366_; uint8_t v___x_367_; 
v___x_366_ = lean_array_get_size(v_source_363_);
v___x_367_ = lean_nat_dec_lt(v_i_362_, v___x_366_);
if (v___x_367_ == 0)
{
lean_dec_ref(v_source_363_);
lean_dec(v_i_362_);
return v_target_364_;
}
else
{
lean_object* v_es_368_; lean_object* v___x_369_; lean_object* v_source_370_; lean_object* v_target_371_; lean_object* v___x_372_; lean_object* v___x_373_; 
v_es_368_ = lean_array_fget(v_source_363_, v_i_362_);
v___x_369_ = lean_box(0);
v_source_370_ = lean_array_fset(v_source_363_, v_i_362_, v___x_369_);
v_target_371_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_sortExprs_spec__0_spec__1_spec__2_spec__8___redArg(v_target_364_, v_es_368_);
v___x_372_ = lean_unsigned_to_nat(1u);
v___x_373_ = lean_nat_add(v_i_362_, v___x_372_);
lean_dec(v_i_362_);
v_i_362_ = v___x_373_;
v_source_363_ = v_source_370_;
v_target_364_ = v_target_371_;
goto _start;
}
}
else
{
size_t v___x_375_; lean_object* v___x_376_; 
v___x_375_ = lean_usize_of_nat(v_i_362_);
lean_dec(v_i_362_);
v___x_376_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_sortExprs_spec__0_spec__1_spec__2___redArg___usize(v___x_375_, v_source_363_, v_target_364_);
return v___x_376_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_sortExprs_spec__0_spec__1_spec__2___redArg___usize___boxed(lean_object* v_i_377_, lean_object* v_source_378_, lean_object* v_target_379_){
_start:
{
size_t v_i_boxed_380_; lean_object* v_res_381_; 
v_i_boxed_380_ = lean_unbox_usize(v_i_377_);
lean_dec(v_i_377_);
v_res_381_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_sortExprs_spec__0_spec__1_spec__2___redArg___usize(v_i_boxed_380_, v_source_378_, v_target_379_);
return v_res_381_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_sortExprs_spec__0_spec__1___redArg(lean_object* v_data_382_){
_start:
{
lean_object* v___x_383_; lean_object* v___x_384_; lean_object* v_nbuckets_385_; lean_object* v___x_386_; lean_object* v___x_387_; lean_object* v___x_388_; lean_object* v___x_389_; lean_object* v___x_390_; 
v___x_383_ = lean_array_get_size(v_data_382_);
v___x_384_ = lean_unsigned_to_nat(2u);
v_nbuckets_385_ = lean_nat_mul(v___x_383_, v___x_384_);
v___x_386_ = lean_unsigned_to_nat(0u);
v___x_387_ = lean_box(0);
v___x_388_ = lean_mk_array(v_nbuckets_385_, v___x_387_);
v___x_389_ = lean_array_propagate_mark(v_data_382_, v___x_388_);
v___x_390_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_sortExprs_spec__0_spec__1_spec__2___redArg(v___x_386_, v_data_382_, v___x_389_);
return v___x_390_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_sortExprs_spec__0_spec__0___redArg(lean_object* v_a_391_, lean_object* v_x_392_){
_start:
{
if (lean_obj_tag(v_x_392_) == 0)
{
uint8_t v___x_393_; 
v___x_393_ = 0;
return v___x_393_;
}
else
{
lean_object* v_key_394_; lean_object* v_tail_395_; uint8_t v___x_396_; 
v_key_394_ = lean_ctor_get(v_x_392_, 0);
v_tail_395_ = lean_ctor_get(v_x_392_, 2);
v___x_396_ = lean_nat_dec_eq(v_key_394_, v_a_391_);
if (v___x_396_ == 0)
{
v_x_392_ = v_tail_395_;
goto _start;
}
else
{
return v___x_396_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_sortExprs_spec__0_spec__0___redArg___boxed(lean_object* v_a_398_, lean_object* v_x_399_){
_start:
{
uint8_t v_res_400_; lean_object* v_r_401_; 
v_res_400_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_sortExprs_spec__0_spec__0___redArg(v_a_398_, v_x_399_);
lean_dec(v_x_399_);
lean_dec(v_a_398_);
v_r_401_ = lean_box(v_res_400_);
return v_r_401_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_sortExprs_spec__0___redArg(lean_object* v_m_402_, lean_object* v_a_403_, lean_object* v_b_404_){
_start:
{
lean_object* v_size_405_; lean_object* v_buckets_406_; lean_object* v___x_408_; uint8_t v_isShared_409_; uint8_t v_isSharedCheck_449_; 
v_size_405_ = lean_ctor_get(v_m_402_, 0);
v_buckets_406_ = lean_ctor_get(v_m_402_, 1);
v_isSharedCheck_449_ = !lean_is_exclusive(v_m_402_);
if (v_isSharedCheck_449_ == 0)
{
v___x_408_ = v_m_402_;
v_isShared_409_ = v_isSharedCheck_449_;
goto v_resetjp_407_;
}
else
{
lean_inc(v_buckets_406_);
lean_inc(v_size_405_);
lean_dec(v_m_402_);
v___x_408_ = lean_box(0);
v_isShared_409_ = v_isSharedCheck_449_;
goto v_resetjp_407_;
}
v_resetjp_407_:
{
lean_object* v___x_410_; uint64_t v___x_411_; uint64_t v___x_412_; uint64_t v___x_413_; uint64_t v_fold_414_; uint64_t v___x_415_; uint64_t v___x_416_; uint64_t v___x_417_; size_t v___x_418_; size_t v___x_419_; size_t v___x_420_; size_t v___x_421_; size_t v___x_422_; lean_object* v_bkt_423_; uint8_t v___x_424_; 
v___x_410_ = lean_array_get_size(v_buckets_406_);
v___x_411_ = lean_uint64_of_nat(v_a_403_);
v___x_412_ = 32ULL;
v___x_413_ = lean_uint64_shift_right(v___x_411_, v___x_412_);
v_fold_414_ = lean_uint64_xor(v___x_411_, v___x_413_);
v___x_415_ = 16ULL;
v___x_416_ = lean_uint64_shift_right(v_fold_414_, v___x_415_);
v___x_417_ = lean_uint64_xor(v_fold_414_, v___x_416_);
v___x_418_ = lean_uint64_to_usize(v___x_417_);
v___x_419_ = lean_usize_of_nat(v___x_410_);
v___x_420_ = ((size_t)1ULL);
v___x_421_ = lean_usize_sub(v___x_419_, v___x_420_);
v___x_422_ = lean_usize_land(v___x_418_, v___x_421_);
v_bkt_423_ = lean_array_uget_borrowed(v_buckets_406_, v___x_422_);
v___x_424_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_sortExprs_spec__0_spec__0___redArg(v_a_403_, v_bkt_423_);
if (v___x_424_ == 0)
{
lean_object* v___x_425_; lean_object* v_size_x27_426_; lean_object* v___x_427_; lean_object* v_buckets_x27_428_; lean_object* v___x_429_; lean_object* v___x_430_; lean_object* v___x_431_; lean_object* v___x_432_; lean_object* v___x_433_; uint8_t v___x_434_; 
v___x_425_ = lean_unsigned_to_nat(1u);
v_size_x27_426_ = lean_nat_add(v_size_405_, v___x_425_);
lean_dec(v_size_405_);
lean_inc(v_bkt_423_);
v___x_427_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_427_, 0, v_a_403_);
lean_ctor_set(v___x_427_, 1, v_b_404_);
lean_ctor_set(v___x_427_, 2, v_bkt_423_);
v_buckets_x27_428_ = lean_array_uset(v_buckets_406_, v___x_422_, v___x_427_);
v___x_429_ = lean_unsigned_to_nat(4u);
v___x_430_ = lean_nat_mul(v_size_x27_426_, v___x_429_);
v___x_431_ = lean_unsigned_to_nat(3u);
v___x_432_ = lean_nat_div(v___x_430_, v___x_431_);
lean_dec(v___x_430_);
v___x_433_ = lean_array_get_size(v_buckets_x27_428_);
v___x_434_ = lean_nat_dec_le(v___x_432_, v___x_433_);
lean_dec(v___x_432_);
if (v___x_434_ == 0)
{
lean_object* v_val_435_; lean_object* v___x_437_; 
v_val_435_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_sortExprs_spec__0_spec__1___redArg(v_buckets_x27_428_);
if (v_isShared_409_ == 0)
{
lean_ctor_set(v___x_408_, 1, v_val_435_);
lean_ctor_set(v___x_408_, 0, v_size_x27_426_);
v___x_437_ = v___x_408_;
goto v_reusejp_436_;
}
else
{
lean_object* v_reuseFailAlloc_438_; 
v_reuseFailAlloc_438_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_438_, 0, v_size_x27_426_);
lean_ctor_set(v_reuseFailAlloc_438_, 1, v_val_435_);
v___x_437_ = v_reuseFailAlloc_438_;
goto v_reusejp_436_;
}
v_reusejp_436_:
{
return v___x_437_;
}
}
else
{
lean_object* v___x_440_; 
if (v_isShared_409_ == 0)
{
lean_ctor_set(v___x_408_, 1, v_buckets_x27_428_);
lean_ctor_set(v___x_408_, 0, v_size_x27_426_);
v___x_440_ = v___x_408_;
goto v_reusejp_439_;
}
else
{
lean_object* v_reuseFailAlloc_441_; 
v_reuseFailAlloc_441_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_441_, 0, v_size_x27_426_);
lean_ctor_set(v_reuseFailAlloc_441_, 1, v_buckets_x27_428_);
v___x_440_ = v_reuseFailAlloc_441_;
goto v_reusejp_439_;
}
v_reusejp_439_:
{
return v___x_440_;
}
}
}
else
{
lean_object* v___x_442_; lean_object* v_buckets_x27_443_; lean_object* v___x_444_; lean_object* v___x_445_; lean_object* v___x_447_; 
lean_inc(v_bkt_423_);
v___x_442_ = lean_box(0);
v_buckets_x27_443_ = lean_array_uset(v_buckets_406_, v___x_422_, v___x_442_);
v___x_444_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_sortExprs_spec__0_spec__2___redArg(v_a_403_, v_b_404_, v_bkt_423_);
v___x_445_ = lean_array_uset(v_buckets_x27_443_, v___x_422_, v___x_444_);
if (v_isShared_409_ == 0)
{
lean_ctor_set(v___x_408_, 1, v___x_445_);
v___x_447_ = v___x_408_;
goto v_reusejp_446_;
}
else
{
lean_object* v_reuseFailAlloc_448_; 
v_reuseFailAlloc_448_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_448_, 0, v_size_405_);
lean_ctor_set(v_reuseFailAlloc_448_, 1, v___x_445_);
v___x_447_ = v_reuseFailAlloc_448_;
goto v_reusejp_446_;
}
v_reusejp_446_:
{
return v___x_447_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_sortExprs_spec__2___flat(lean_object* v_as_450_, size_t v_i_451_, size_t v_stop_452_, lean_object* v_fst_453_, lean_object* v_snd_454_){
_start:
{
uint8_t v___x_455_; 
v___x_455_ = lean_usize_dec_eq(v_i_451_, v_stop_452_);
if (v___x_455_ == 0)
{
lean_object* v___x_456_; lean_object* v_snd_457_; lean_object* v___x_458_; lean_object* v___x_459_; lean_object* v___x_460_; size_t v___x_461_; size_t v___x_462_; 
v___x_456_ = lean_array_uget_borrowed(v_as_450_, v_i_451_);
v_snd_457_ = lean_ctor_get(v___x_456_, 1);
v___x_458_ = lean_unsigned_to_nat(1u);
v___x_459_ = lean_nat_add(v_fst_453_, v___x_458_);
lean_inc(v_snd_457_);
v___x_460_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_sortExprs_spec__0___redArg(v_snd_454_, v_snd_457_, v_fst_453_);
v___x_461_ = ((size_t)1ULL);
v___x_462_ = lean_usize_add(v_i_451_, v___x_461_);
v_i_451_ = v___x_462_;
v_fst_453_ = v___x_459_;
v_snd_454_ = v___x_460_;
goto _start;
}
else
{
lean_object* v___s_464_; 
v___s_464_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_464_, 0, v_fst_453_);
lean_ctor_set(v___s_464_, 1, v_snd_454_);
return v___s_464_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_sortExprs_spec__2___flat___boxed(lean_object* v_as_465_, lean_object* v_i_466_, lean_object* v_stop_467_, lean_object* v_fst_468_, lean_object* v_snd_469_){
_start:
{
size_t v_i_boxed_470_; size_t v_stop_boxed_471_; lean_object* v_res_472_; 
v_i_boxed_470_ = lean_unbox_usize(v_i_466_);
lean_dec(v_i_466_);
v_stop_boxed_471_ = lean_unbox_usize(v_stop_467_);
lean_dec(v_stop_467_);
v_res_472_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_sortExprs_spec__2___flat(v_as_465_, v_i_boxed_470_, v_stop_boxed_471_, v_fst_468_, v_snd_469_);
lean_dec_ref(v_as_465_);
return v_res_472_;
}
}
static lean_object* _init_l_Lean_sortExprs___closed__0(void){
_start:
{
lean_object* v___x_473_; lean_object* v___x_474_; lean_object* v___x_475_; 
v___x_473_ = lean_box(0);
v___x_474_ = lean_unsigned_to_nat(16u);
v___x_475_ = lean_mk_array(v___x_474_, v___x_473_);
return v___x_475_;
}
}
static lean_object* _init_l_Lean_sortExprs___closed__1(void){
_start:
{
lean_object* v___x_476_; lean_object* v___x_477_; lean_object* v___x_478_; 
v___x_476_ = lean_obj_once(&l_Lean_sortExprs___closed__0, &l_Lean_sortExprs___closed__0_once, _init_l_Lean_sortExprs___closed__0);
v___x_477_ = lean_unsigned_to_nat(0u);
v___x_478_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_478_, 0, v___x_477_);
lean_ctor_set(v___x_478_, 1, v___x_476_);
return v___x_478_;
}
}
LEAN_EXPORT lean_object* l_Lean_sortExprs(lean_object* v_es_479_, uint8_t v_lt_480_){
_start:
{
lean_object* v___y_482_; lean_object* v_snd_483_; lean_object* v___y_489_; size_t v_sz_498_; size_t v___x_499_; lean_object* v_es_500_; 
v_sz_498_ = lean_array_size(v_es_479_);
v___x_499_ = ((size_t)0ULL);
v_es_500_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_sortExprs_spec__3___redArg(v_sz_498_, v___x_499_, v_es_479_);
if (v_lt_480_ == 0)
{
lean_object* v___x_501_; lean_object* v___x_502_; uint8_t v___x_503_; 
v___x_501_ = lean_array_get_size(v_es_500_);
v___x_502_ = lean_unsigned_to_nat(0u);
v___x_503_ = lean_nat_dec_eq(v___x_501_, v___x_502_);
if (v___x_503_ == 0)
{
lean_object* v___y_505_; lean_object* v___y_506_; lean_object* v___x_508_; lean_object* v___x_509_; lean_object* v___y_511_; uint8_t v___x_513_; 
v___x_508_ = lean_unsigned_to_nat(1u);
v___x_509_ = lean_nat_sub(v___x_501_, v___x_508_);
v___x_513_ = lean_nat_dec_le(v___x_502_, v___x_509_);
if (v___x_513_ == 0)
{
lean_inc(v___x_509_);
v___y_511_ = v___x_509_;
goto v___jp_510_;
}
else
{
v___y_511_ = v___x_502_;
goto v___jp_510_;
}
v___jp_504_:
{
lean_object* v___x_507_; 
v___x_507_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__4___redArg(v___x_501_, v_es_500_, v___y_505_, v___y_506_);
lean_dec(v___y_506_);
v___y_489_ = v___x_507_;
goto v___jp_488_;
}
v___jp_510_:
{
uint8_t v___x_512_; 
v___x_512_ = lean_nat_dec_le(v___y_511_, v___x_509_);
if (v___x_512_ == 0)
{
lean_dec(v___x_509_);
lean_inc(v___y_511_);
v___y_505_ = v___y_511_;
v___y_506_ = v___y_511_;
goto v___jp_504_;
}
else
{
v___y_505_ = v___y_511_;
v___y_506_ = v___x_509_;
goto v___jp_504_;
}
}
}
else
{
v___y_489_ = v_es_500_;
goto v___jp_488_;
}
}
else
{
lean_object* v___x_514_; lean_object* v___x_515_; uint8_t v___x_516_; 
v___x_514_ = lean_array_get_size(v_es_500_);
v___x_515_ = lean_unsigned_to_nat(0u);
v___x_516_ = lean_nat_dec_eq(v___x_514_, v___x_515_);
if (v___x_516_ == 0)
{
lean_object* v___y_518_; lean_object* v___y_519_; lean_object* v___x_521_; lean_object* v___x_522_; lean_object* v___y_524_; uint8_t v___x_526_; 
v___x_521_ = lean_unsigned_to_nat(1u);
v___x_522_ = lean_nat_sub(v___x_514_, v___x_521_);
v___x_526_ = lean_nat_dec_le(v___x_515_, v___x_522_);
if (v___x_526_ == 0)
{
lean_inc(v___x_522_);
v___y_524_ = v___x_522_;
goto v___jp_523_;
}
else
{
v___y_524_ = v___x_515_;
goto v___jp_523_;
}
v___jp_517_:
{
lean_object* v___x_520_; 
v___x_520_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__5___redArg(v___x_514_, v_es_500_, v___y_518_, v___y_519_);
lean_dec(v___y_519_);
v___y_489_ = v___x_520_;
goto v___jp_488_;
}
v___jp_523_:
{
uint8_t v___x_525_; 
v___x_525_ = lean_nat_dec_le(v___y_524_, v___x_522_);
if (v___x_525_ == 0)
{
lean_dec(v___x_522_);
lean_inc(v___y_524_);
v___y_518_ = v___y_524_;
v___y_519_ = v___y_524_;
goto v___jp_517_;
}
else
{
v___y_518_ = v___y_524_;
v___y_519_ = v___x_522_;
goto v___jp_517_;
}
}
}
else
{
v___y_489_ = v_es_500_;
goto v___jp_488_;
}
}
v___jp_481_:
{
size_t v_sz_484_; size_t v___x_485_; lean_object* v_es_486_; lean_object* v___x_487_; 
v_sz_484_ = lean_array_size(v___y_482_);
v___x_485_ = ((size_t)0ULL);
v_es_486_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_sortExprs_spec__1(v_sz_484_, v___x_485_, v___y_482_);
v___x_487_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_487_, 0, v_es_486_);
lean_ctor_set(v___x_487_, 1, v_snd_483_);
return v___x_487_;
}
v___jp_488_:
{
lean_object* v___x_490_; lean_object* v___x_491_; lean_object* v___x_492_; uint8_t v___x_493_; 
v___x_490_ = lean_unsigned_to_nat(0u);
v___x_491_ = lean_obj_once(&l_Lean_sortExprs___closed__1, &l_Lean_sortExprs___closed__1_once, _init_l_Lean_sortExprs___closed__1);
v___x_492_ = lean_array_get_size(v___y_489_);
v___x_493_ = lean_nat_dec_lt(v___x_490_, v___x_492_);
if (v___x_493_ == 0)
{
v___y_482_ = v___y_489_;
v_snd_483_ = v___x_491_;
goto v___jp_481_;
}
else
{
size_t v___x_494_; size_t v___x_495_; lean_object* v___x_496_; lean_object* v_snd_497_; 
v___x_494_ = ((size_t)0ULL);
v___x_495_ = lean_usize_of_nat(v___x_492_);
v___x_496_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_sortExprs_spec__2___flat(v___y_489_, v___x_494_, v___x_495_, v___x_490_, v___x_491_);
v_snd_497_ = lean_ctor_get(v___x_496_, 1);
lean_inc(v_snd_497_);
lean_dec_ref(v___x_496_);
v___y_482_ = v___y_489_;
v_snd_483_ = v_snd_497_;
goto v___jp_481_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_sortExprs___boxed(lean_object* v_es_527_, lean_object* v_lt_528_){
_start:
{
uint8_t v_lt_boxed_529_; lean_object* v_res_530_; 
v_lt_boxed_529_ = lean_unbox(v_lt_528_);
v_res_530_ = l_Lean_sortExprs(v_es_527_, v_lt_boxed_529_);
return v_res_530_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_sortExprs_spec__0(lean_object* v_00_u03b2_531_, lean_object* v_m_532_, lean_object* v_a_533_, lean_object* v_b_534_){
_start:
{
lean_object* v___x_535_; 
v___x_535_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_sortExprs_spec__0___redArg(v_m_532_, v_a_533_, v_b_534_);
return v___x_535_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_sortExprs_spec__2(lean_object* v_as_536_, size_t v_i_537_, size_t v_stop_538_, lean_object* v_b_539_){
_start:
{
lean_object* v___f_540_; lean_object* v___f_541_; lean_object* v___x_542_; 
v___f_540_ = lean_ctor_get(v_b_539_, 0);
lean_inc(v___f_540_);
v___f_541_ = lean_ctor_get(v_b_539_, 1);
lean_inc(v___f_541_);
lean_dec_ref(v_b_539_);
v___x_542_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_sortExprs_spec__2___flat(v_as_536_, v_i_537_, v_stop_538_, v___f_540_, v___f_541_);
return v___x_542_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_sortExprs_spec__2___boxed(lean_object* v_as_543_, lean_object* v_i_544_, lean_object* v_stop_545_, lean_object* v_b_546_){
_start:
{
size_t v_i_boxed_547_; size_t v_stop_boxed_548_; lean_object* v_res_549_; 
v_i_boxed_547_ = lean_unbox_usize(v_i_544_);
lean_dec(v_i_544_);
v_stop_boxed_548_ = lean_unbox_usize(v_stop_545_);
lean_dec(v_stop_545_);
v_res_549_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_sortExprs_spec__2(v_as_543_, v_i_boxed_547_, v_stop_boxed_548_, v_b_546_);
lean_dec_ref(v_as_543_);
return v_res_549_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_sortExprs_spec__3(lean_object* v_as_550_, size_t v_sz_551_, size_t v_i_552_, lean_object* v_bs_553_){
_start:
{
lean_object* v___x_554_; 
v___x_554_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_sortExprs_spec__3___redArg(v_sz_551_, v_i_552_, v_bs_553_);
return v___x_554_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_sortExprs_spec__3___boxed(lean_object* v_as_555_, lean_object* v_sz_556_, lean_object* v_i_557_, lean_object* v_bs_558_){
_start:
{
size_t v_sz_boxed_559_; size_t v_i_boxed_560_; lean_object* v_res_561_; 
v_sz_boxed_559_ = lean_unbox_usize(v_sz_556_);
lean_dec(v_sz_556_);
v_i_boxed_560_ = lean_unbox_usize(v_i_557_);
lean_dec(v_i_557_);
v_res_561_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_sortExprs_spec__3(v_as_555_, v_sz_boxed_559_, v_i_boxed_560_, v_bs_558_);
lean_dec_ref(v_as_555_);
return v_res_561_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__4(lean_object* v_n_562_, lean_object* v_as_563_, lean_object* v_lo_564_, lean_object* v_hi_565_, lean_object* v_w_566_, lean_object* v_hlo_567_, lean_object* v_hhi_568_){
_start:
{
lean_object* v___x_569_; 
v___x_569_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__4___redArg(v_n_562_, v_as_563_, v_lo_564_, v_hi_565_);
return v___x_569_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__4___boxed(lean_object* v_n_570_, lean_object* v_as_571_, lean_object* v_lo_572_, lean_object* v_hi_573_, lean_object* v_w_574_, lean_object* v_hlo_575_, lean_object* v_hhi_576_){
_start:
{
lean_object* v_res_577_; 
v_res_577_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__4(v_n_570_, v_as_571_, v_lo_572_, v_hi_573_, v_w_574_, v_hlo_575_, v_hhi_576_);
lean_dec(v_hi_573_);
lean_dec(v_n_570_);
return v_res_577_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__5(lean_object* v_n_578_, lean_object* v_as_579_, lean_object* v_lo_580_, lean_object* v_hi_581_, lean_object* v_w_582_, lean_object* v_hlo_583_, lean_object* v_hhi_584_){
_start:
{
lean_object* v___x_585_; 
v___x_585_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__5___redArg(v_n_578_, v_as_579_, v_lo_580_, v_hi_581_);
return v___x_585_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__5___boxed(lean_object* v_n_586_, lean_object* v_as_587_, lean_object* v_lo_588_, lean_object* v_hi_589_, lean_object* v_w_590_, lean_object* v_hlo_591_, lean_object* v_hhi_592_){
_start:
{
lean_object* v_res_593_; 
v_res_593_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__5(v_n_586_, v_as_587_, v_lo_588_, v_hi_589_, v_w_590_, v_hlo_591_, v_hhi_592_);
lean_dec(v_hi_589_);
lean_dec(v_n_586_);
return v_res_593_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_sortExprs_spec__0_spec__0(lean_object* v_00_u03b2_594_, lean_object* v_a_595_, lean_object* v_x_596_){
_start:
{
uint8_t v___x_597_; 
v___x_597_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_sortExprs_spec__0_spec__0___redArg(v_a_595_, v_x_596_);
return v___x_597_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_sortExprs_spec__0_spec__0___boxed(lean_object* v_00_u03b2_598_, lean_object* v_a_599_, lean_object* v_x_600_){
_start:
{
uint8_t v_res_601_; lean_object* v_r_602_; 
v_res_601_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_sortExprs_spec__0_spec__0(v_00_u03b2_598_, v_a_599_, v_x_600_);
lean_dec(v_x_600_);
lean_dec(v_a_599_);
v_r_602_ = lean_box(v_res_601_);
return v_r_602_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_sortExprs_spec__0_spec__1(lean_object* v_00_u03b2_603_, lean_object* v_data_604_){
_start:
{
lean_object* v___x_605_; 
v___x_605_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_sortExprs_spec__0_spec__1___redArg(v_data_604_);
return v___x_605_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_sortExprs_spec__0_spec__2(lean_object* v_00_u03b2_606_, lean_object* v_a_607_, lean_object* v_b_608_, lean_object* v_x_609_){
_start:
{
lean_object* v___x_610_; 
v___x_610_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_sortExprs_spec__0_spec__2___redArg(v_a_607_, v_b_608_, v_x_609_);
return v___x_610_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__4_spec__7___flat(lean_object* v_n_611_, lean_object* v_lo_612_, lean_object* v_hi_613_, lean_object* v_hhi_614_, lean_object* v_fst_615_, lean_object* v_snd_616_, lean_object* v_as_617_, lean_object* v_i_618_, lean_object* v_k_619_, lean_object* v_ilo_620_, lean_object* v_ik_621_, lean_object* v_w_622_){
_start:
{
lean_object* v___x_623_; 
v___x_623_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__4_spec__7___flat___redArg(v_n_611_, v_lo_612_, v_hi_613_, v_fst_615_, v_snd_616_, v_as_617_, v_i_618_, v_k_619_);
return v___x_623_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__4_spec__7___flat___boxed(lean_object* v_n_624_, lean_object* v_lo_625_, lean_object* v_hi_626_, lean_object* v_hhi_627_, lean_object* v_fst_628_, lean_object* v_snd_629_, lean_object* v_as_630_, lean_object* v_i_631_, lean_object* v_k_632_, lean_object* v_ilo_633_, lean_object* v_ik_634_, lean_object* v_w_635_){
_start:
{
lean_object* v_res_636_; 
v_res_636_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__4_spec__7___flat(v_n_624_, v_lo_625_, v_hi_626_, v_hhi_627_, v_fst_628_, v_snd_629_, v_as_630_, v_i_631_, v_k_632_, v_ilo_633_, v_ik_634_, v_w_635_);
lean_dec(v_snd_629_);
lean_dec_ref(v_fst_628_);
lean_dec(v_hi_626_);
lean_dec(v_lo_625_);
lean_dec(v_n_624_);
return v_res_636_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__4_spec__7(lean_object* v_n_637_, lean_object* v_lo_638_, lean_object* v_hi_639_, lean_object* v_hhi_640_, lean_object* v_pivot_641_, lean_object* v_as_642_, lean_object* v_i_643_, lean_object* v_k_644_, lean_object* v_ilo_645_, lean_object* v_ik_646_, lean_object* v_w_647_){
_start:
{
lean_object* v___f_648_; lean_object* v___f_649_; lean_object* v___x_650_; 
v___f_648_ = lean_ctor_get(v_pivot_641_, 0);
v___f_649_ = lean_ctor_get(v_pivot_641_, 1);
v___x_650_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__4_spec__7___flat___redArg(v_n_637_, v_lo_638_, v_hi_639_, v___f_648_, v___f_649_, v_as_642_, v_i_643_, v_k_644_);
return v___x_650_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__4_spec__7___boxed(lean_object* v_n_651_, lean_object* v_lo_652_, lean_object* v_hi_653_, lean_object* v_hhi_654_, lean_object* v_pivot_655_, lean_object* v_as_656_, lean_object* v_i_657_, lean_object* v_k_658_, lean_object* v_ilo_659_, lean_object* v_ik_660_, lean_object* v_w_661_){
_start:
{
lean_object* v_res_662_; 
v_res_662_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__4_spec__7(v_n_651_, v_lo_652_, v_hi_653_, v_hhi_654_, v_pivot_655_, v_as_656_, v_i_657_, v_k_658_, v_ilo_659_, v_ik_660_, v_w_661_);
lean_dec_ref(v_pivot_655_);
lean_dec(v_hi_653_);
lean_dec(v_lo_652_);
lean_dec(v_n_651_);
return v_res_662_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__5_spec__9___flat(lean_object* v_n_663_, lean_object* v_lo_664_, lean_object* v_hi_665_, lean_object* v_hhi_666_, lean_object* v_fst_667_, lean_object* v_snd_668_, lean_object* v_as_669_, lean_object* v_i_670_, lean_object* v_k_671_, lean_object* v_ilo_672_, lean_object* v_ik_673_, lean_object* v_w_674_){
_start:
{
lean_object* v___x_675_; 
v___x_675_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__5_spec__9___flat___redArg(v_n_663_, v_lo_664_, v_hi_665_, v_fst_667_, v_snd_668_, v_as_669_, v_i_670_, v_k_671_);
return v___x_675_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__5_spec__9___flat___boxed(lean_object* v_n_676_, lean_object* v_lo_677_, lean_object* v_hi_678_, lean_object* v_hhi_679_, lean_object* v_fst_680_, lean_object* v_snd_681_, lean_object* v_as_682_, lean_object* v_i_683_, lean_object* v_k_684_, lean_object* v_ilo_685_, lean_object* v_ik_686_, lean_object* v_w_687_){
_start:
{
lean_object* v_res_688_; 
v_res_688_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__5_spec__9___flat(v_n_676_, v_lo_677_, v_hi_678_, v_hhi_679_, v_fst_680_, v_snd_681_, v_as_682_, v_i_683_, v_k_684_, v_ilo_685_, v_ik_686_, v_w_687_);
lean_dec(v_snd_681_);
lean_dec_ref(v_fst_680_);
lean_dec(v_hi_678_);
lean_dec(v_lo_677_);
lean_dec(v_n_676_);
return v_res_688_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__5_spec__9(lean_object* v_n_689_, lean_object* v_lo_690_, lean_object* v_hi_691_, lean_object* v_hhi_692_, lean_object* v_pivot_693_, lean_object* v_as_694_, lean_object* v_i_695_, lean_object* v_k_696_, lean_object* v_ilo_697_, lean_object* v_ik_698_, lean_object* v_w_699_){
_start:
{
lean_object* v___f_700_; lean_object* v___f_701_; lean_object* v___x_702_; 
v___f_700_ = lean_ctor_get(v_pivot_693_, 0);
v___f_701_ = lean_ctor_get(v_pivot_693_, 1);
v___x_702_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__5_spec__9___flat___redArg(v_n_689_, v_lo_690_, v_hi_691_, v___f_700_, v___f_701_, v_as_694_, v_i_695_, v_k_696_);
return v___x_702_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__5_spec__9___boxed(lean_object* v_n_703_, lean_object* v_lo_704_, lean_object* v_hi_705_, lean_object* v_hhi_706_, lean_object* v_pivot_707_, lean_object* v_as_708_, lean_object* v_i_709_, lean_object* v_k_710_, lean_object* v_ilo_711_, lean_object* v_ik_712_, lean_object* v_w_713_){
_start:
{
lean_object* v_res_714_; 
v_res_714_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_sortExprs_spec__5_spec__9(v_n_703_, v_lo_704_, v_hi_705_, v_hhi_706_, v_pivot_707_, v_as_708_, v_i_709_, v_k_710_, v_ilo_711_, v_ik_712_, v_w_713_);
lean_dec_ref(v_pivot_707_);
lean_dec(v_hi_705_);
lean_dec(v_lo_704_);
lean_dec(v_n_703_);
return v_res_714_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_sortExprs_spec__0_spec__1_spec__2(lean_object* v_00_u03b2_715_, lean_object* v_i_716_, lean_object* v_source_717_, lean_object* v_target_718_){
_start:
{
lean_object* v___x_719_; 
v___x_719_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_sortExprs_spec__0_spec__1_spec__2___redArg(v_i_716_, v_source_717_, v_target_718_);
return v___x_719_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_sortExprs_spec__0_spec__1_spec__2_spec__8(lean_object* v_00_u03b2_720_, lean_object* v_x_721_, lean_object* v_x_722_){
_start:
{
lean_object* v___x_723_; 
v___x_723_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_sortExprs_spec__0_spec__1_spec__2_spec__8___redArg(v_x_721_, v_x_722_);
return v___x_723_;
}
}
lean_object* runtime_initialize_Lean_Expr(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Util_SortExprs(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Expr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Util_SortExprs(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Expr(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Util_SortExprs(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Expr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_SortExprs(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Util_SortExprs(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Util_SortExprs(builtin);
}
#ifdef __cplusplus
}
#endif
