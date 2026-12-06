// Lean compiler output
// Module: Lean.Meta.KAbstract
// Imports: public import Lean.HeadIndex public import Lean.Meta.Basic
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
uint8_t lean_expr_eqv(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint64_t l_Lean_Expr_hash(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_mk_array(lean_object*, lean_object*);
uint8_t l_Lean_Expr_hasMVar(lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Lean_instantiateMVarsCore(lean_object*, lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* l_Lean_Expr_toHeadIndex(lean_object*);
lean_object* l_Lean_Expr_headNumArgs(lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
size_t lean_ptr_addr(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* l_Lean_Expr_app___override(lean_object*, lean_object*);
lean_object* l_Lean_Expr_mdata___override(lean_object*, lean_object*);
lean_object* l_Lean_Expr_proj___override(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_letE___override(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Expr_lam___override(lean_object*, lean_object*, lean_object*, uint8_t);
uint8_t l_Lean_instBEqBinderInfo_beq(uint8_t, uint8_t);
lean_object* l_Lean_Expr_forallE___override(lean_object*, lean_object*, lean_object*, uint8_t);
uint8_t l_Lean_Expr_hasLooseBVars(lean_object*);
uint8_t l_Lean_instBEqHeadIndex_beq(lean_object*, lean_object*);
lean_object* l_Lean_Meta_isExprDefEq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Meta_Occurrences_contains(lean_object*, lean_object*);
lean_object* lean_st_ref_swap(lean_object*, lean_object*);
lean_object* l_Lean_mkBVar(lean_object*);
uint8_t l_Lean_Expr_isFVar(lean_object*);
uint8_t l_Lean_Meta_instBEqOccurrences_beq(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_expr_abstract(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit_spec__0_spec__1_spec__2_spec__4___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit_spec__0_spec__1_spec__2___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit_spec__0_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit_spec__0_spec__1_spec__2___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit_spec__0_spec__1___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit_spec__0___redArg(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit___closed__0;
static lean_once_cell_t l___private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit_spec__0_spec__1_spec__2_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_kabstract_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_kabstract_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_kabstract_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_kabstract_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Meta_kabstract___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_kabstract___closed__0;
LEAN_EXPORT lean_object* l_Lean_Meta_kabstract(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_kabstract___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit_spec__0_spec__0___redArg(lean_object* v_a_1_, lean_object* v_x_2_){
_start:
{
if (lean_obj_tag(v_x_2_) == 0)
{
uint8_t v___x_3_; 
v___x_3_ = 0;
return v___x_3_;
}
else
{
lean_object* v_key_4_; lean_object* v_tail_5_; uint8_t v___x_6_; 
v_key_4_ = lean_ctor_get(v_x_2_, 0);
v_tail_5_ = lean_ctor_get(v_x_2_, 2);
v___x_6_ = lean_expr_eqv(v_key_4_, v_a_1_);
if (v___x_6_ == 0)
{
v_x_2_ = v_tail_5_;
goto _start;
}
else
{
return v___x_6_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit_spec__0_spec__0___redArg___boxed(lean_object* v_a_8_, lean_object* v_x_9_){
_start:
{
uint8_t v_res_10_; lean_object* v_r_11_; 
v_res_10_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit_spec__0_spec__0___redArg(v_a_8_, v_x_9_);
lean_dec(v_x_9_);
lean_dec_ref(v_a_8_);
v_r_11_ = lean_box(v_res_10_);
return v_r_11_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit_spec__1___redArg(lean_object* v_m_12_, lean_object* v_a_13_){
_start:
{
lean_object* v_buckets_14_; lean_object* v___x_15_; uint64_t v___x_16_; uint64_t v___x_17_; uint64_t v___x_18_; uint64_t v_fold_19_; uint64_t v___x_20_; uint64_t v___x_21_; uint64_t v___x_22_; size_t v___x_23_; size_t v___x_24_; size_t v___x_25_; size_t v___x_26_; size_t v___x_27_; lean_object* v___x_28_; uint8_t v___x_29_; 
v_buckets_14_ = lean_ctor_get(v_m_12_, 1);
v___x_15_ = lean_array_get_size(v_buckets_14_);
v___x_16_ = l_Lean_Expr_hash(v_a_13_);
v___x_17_ = 32ULL;
v___x_18_ = lean_uint64_shift_right(v___x_16_, v___x_17_);
v_fold_19_ = lean_uint64_xor(v___x_16_, v___x_18_);
v___x_20_ = 16ULL;
v___x_21_ = lean_uint64_shift_right(v_fold_19_, v___x_20_);
v___x_22_ = lean_uint64_xor(v_fold_19_, v___x_21_);
v___x_23_ = lean_uint64_to_usize(v___x_22_);
v___x_24_ = lean_usize_of_nat(v___x_15_);
v___x_25_ = ((size_t)1ULL);
v___x_26_ = lean_usize_sub(v___x_24_, v___x_25_);
v___x_27_ = lean_usize_land(v___x_23_, v___x_26_);
v___x_28_ = lean_array_uget_borrowed(v_buckets_14_, v___x_27_);
v___x_29_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit_spec__0_spec__0___redArg(v_a_13_, v___x_28_);
return v___x_29_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit_spec__1___redArg___boxed(lean_object* v_m_30_, lean_object* v_a_31_){
_start:
{
uint8_t v_res_32_; lean_object* v_r_33_; 
v_res_32_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit_spec__1___redArg(v_m_30_, v_a_31_);
lean_dec_ref(v_a_31_);
lean_dec_ref(v_m_30_);
v_r_33_ = lean_box(v_res_32_);
return v_r_33_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit_spec__0_spec__1_spec__2_spec__4___redArg(lean_object* v_x_34_, lean_object* v_x_35_){
_start:
{
if (lean_obj_tag(v_x_35_) == 0)
{
return v_x_34_;
}
else
{
lean_object* v_key_36_; lean_object* v_value_37_; lean_object* v_tail_38_; lean_object* v___x_40_; uint8_t v_isShared_41_; uint8_t v_isSharedCheck_61_; 
v_key_36_ = lean_ctor_get(v_x_35_, 0);
v_value_37_ = lean_ctor_get(v_x_35_, 1);
v_tail_38_ = lean_ctor_get(v_x_35_, 2);
v_isSharedCheck_61_ = !lean_is_exclusive(v_x_35_);
if (v_isSharedCheck_61_ == 0)
{
v___x_40_ = v_x_35_;
v_isShared_41_ = v_isSharedCheck_61_;
goto v_resetjp_39_;
}
else
{
lean_inc(v_tail_38_);
lean_inc(v_value_37_);
lean_inc(v_key_36_);
lean_dec(v_x_35_);
v___x_40_ = lean_box(0);
v_isShared_41_ = v_isSharedCheck_61_;
goto v_resetjp_39_;
}
v_resetjp_39_:
{
lean_object* v___x_42_; uint64_t v___x_43_; uint64_t v___x_44_; uint64_t v___x_45_; uint64_t v_fold_46_; uint64_t v___x_47_; uint64_t v___x_48_; uint64_t v___x_49_; size_t v___x_50_; size_t v___x_51_; size_t v___x_52_; size_t v___x_53_; size_t v___x_54_; lean_object* v___x_55_; lean_object* v___x_57_; 
v___x_42_ = lean_array_get_size(v_x_34_);
v___x_43_ = l_Lean_Expr_hash(v_key_36_);
v___x_44_ = 32ULL;
v___x_45_ = lean_uint64_shift_right(v___x_43_, v___x_44_);
v_fold_46_ = lean_uint64_xor(v___x_43_, v___x_45_);
v___x_47_ = 16ULL;
v___x_48_ = lean_uint64_shift_right(v_fold_46_, v___x_47_);
v___x_49_ = lean_uint64_xor(v_fold_46_, v___x_48_);
v___x_50_ = lean_uint64_to_usize(v___x_49_);
v___x_51_ = lean_usize_of_nat(v___x_42_);
v___x_52_ = ((size_t)1ULL);
v___x_53_ = lean_usize_sub(v___x_51_, v___x_52_);
v___x_54_ = lean_usize_land(v___x_50_, v___x_53_);
v___x_55_ = lean_array_uget_borrowed(v_x_34_, v___x_54_);
lean_inc(v___x_55_);
if (v_isShared_41_ == 0)
{
lean_ctor_set(v___x_40_, 2, v___x_55_);
v___x_57_ = v___x_40_;
goto v_reusejp_56_;
}
else
{
lean_object* v_reuseFailAlloc_60_; 
v_reuseFailAlloc_60_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_60_, 0, v_key_36_);
lean_ctor_set(v_reuseFailAlloc_60_, 1, v_value_37_);
lean_ctor_set(v_reuseFailAlloc_60_, 2, v___x_55_);
v___x_57_ = v_reuseFailAlloc_60_;
goto v_reusejp_56_;
}
v_reusejp_56_:
{
lean_object* v___x_58_; 
v___x_58_ = lean_array_uset(v_x_34_, v___x_54_, v___x_57_);
v_x_34_ = v___x_58_;
v_x_35_ = v_tail_38_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit_spec__0_spec__1_spec__2___redArg___usize(size_t v_i_62_, lean_object* v_source_63_, lean_object* v_target_64_){
_start:
{
size_t v___x_65_; uint8_t v___x_66_; 
v___x_65_ = lean_array_size(v_source_63_);
v___x_66_ = lean_usize_dec_lt(v_i_62_, v___x_65_);
if (v___x_66_ == 0)
{
lean_dec_ref(v_source_63_);
return v_target_64_;
}
else
{
lean_object* v_es_67_; lean_object* v___x_68_; lean_object* v_source_69_; lean_object* v_target_70_; size_t v___x_71_; size_t v___x_72_; 
v_es_67_ = lean_array_uget(v_source_63_, v_i_62_);
v___x_68_ = lean_box(0);
v_source_69_ = lean_array_uset(v_source_63_, v_i_62_, v___x_68_);
v_target_70_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit_spec__0_spec__1_spec__2_spec__4___redArg(v_target_64_, v_es_67_);
v___x_71_ = ((size_t)1ULL);
v___x_72_ = lean_usize_add(v_i_62_, v___x_71_);
v_i_62_ = v___x_72_;
v_source_63_ = v_source_69_;
v_target_64_ = v_target_70_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit_spec__0_spec__1_spec__2___redArg(lean_object* v_i_74_, lean_object* v_source_75_, lean_object* v_target_76_){
_start:
{
uint8_t v___x_77_; 
v___x_77_ = lean_is_scalar(v_i_74_);
if (v___x_77_ == 0)
{
lean_object* v___x_78_; uint8_t v___x_79_; 
v___x_78_ = lean_array_get_size(v_source_75_);
v___x_79_ = lean_nat_dec_lt(v_i_74_, v___x_78_);
if (v___x_79_ == 0)
{
lean_dec_ref(v_source_75_);
lean_dec(v_i_74_);
return v_target_76_;
}
else
{
lean_object* v_es_80_; lean_object* v___x_81_; lean_object* v_source_82_; lean_object* v_target_83_; lean_object* v___x_84_; lean_object* v___x_85_; 
v_es_80_ = lean_array_fget(v_source_75_, v_i_74_);
v___x_81_ = lean_box(0);
v_source_82_ = lean_array_fset(v_source_75_, v_i_74_, v___x_81_);
v_target_83_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit_spec__0_spec__1_spec__2_spec__4___redArg(v_target_76_, v_es_80_);
v___x_84_ = lean_unsigned_to_nat(1u);
v___x_85_ = lean_nat_add(v_i_74_, v___x_84_);
lean_dec(v_i_74_);
v_i_74_ = v___x_85_;
v_source_75_ = v_source_82_;
v_target_76_ = v_target_83_;
goto _start;
}
}
else
{
size_t v___x_87_; lean_object* v___x_88_; 
v___x_87_ = lean_usize_of_nat(v_i_74_);
lean_dec(v_i_74_);
v___x_88_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit_spec__0_spec__1_spec__2___redArg___usize(v___x_87_, v_source_75_, v_target_76_);
return v___x_88_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit_spec__0_spec__1_spec__2___redArg___usize___boxed(lean_object* v_i_89_, lean_object* v_source_90_, lean_object* v_target_91_){
_start:
{
size_t v_i_boxed_92_; lean_object* v_res_93_; 
v_i_boxed_92_ = lean_unbox_usize(v_i_89_);
lean_dec(v_i_89_);
v_res_93_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit_spec__0_spec__1_spec__2___redArg___usize(v_i_boxed_92_, v_source_90_, v_target_91_);
return v_res_93_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit_spec__0_spec__1___redArg(lean_object* v_data_94_){
_start:
{
lean_object* v___x_95_; lean_object* v___x_96_; lean_object* v_nbuckets_97_; lean_object* v___x_98_; lean_object* v___x_99_; lean_object* v___x_100_; lean_object* v___x_101_; lean_object* v___x_102_; 
v___x_95_ = lean_array_get_size(v_data_94_);
v___x_96_ = lean_unsigned_to_nat(2u);
v_nbuckets_97_ = lean_nat_mul(v___x_95_, v___x_96_);
v___x_98_ = lean_unsigned_to_nat(0u);
v___x_99_ = lean_box(0);
v___x_100_ = lean_mk_array(v_nbuckets_97_, v___x_99_);
v___x_101_ = lean_array_propagate_mark(v_data_94_, v___x_100_);
v___x_102_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit_spec__0_spec__1_spec__2___redArg(v___x_98_, v_data_94_, v___x_101_);
return v___x_102_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit_spec__0___redArg(lean_object* v_m_103_, lean_object* v_a_104_, lean_object* v_b_105_){
_start:
{
lean_object* v_size_106_; lean_object* v_buckets_107_; lean_object* v___x_108_; uint64_t v___x_109_; uint64_t v___x_110_; uint64_t v___x_111_; uint64_t v_fold_112_; uint64_t v___x_113_; uint64_t v___x_114_; uint64_t v___x_115_; size_t v___x_116_; size_t v___x_117_; size_t v___x_118_; size_t v___x_119_; size_t v___x_120_; lean_object* v_bkt_121_; uint8_t v___x_122_; 
v_size_106_ = lean_ctor_get(v_m_103_, 0);
v_buckets_107_ = lean_ctor_get(v_m_103_, 1);
v___x_108_ = lean_array_get_size(v_buckets_107_);
v___x_109_ = l_Lean_Expr_hash(v_a_104_);
v___x_110_ = 32ULL;
v___x_111_ = lean_uint64_shift_right(v___x_109_, v___x_110_);
v_fold_112_ = lean_uint64_xor(v___x_109_, v___x_111_);
v___x_113_ = 16ULL;
v___x_114_ = lean_uint64_shift_right(v_fold_112_, v___x_113_);
v___x_115_ = lean_uint64_xor(v_fold_112_, v___x_114_);
v___x_116_ = lean_uint64_to_usize(v___x_115_);
v___x_117_ = lean_usize_of_nat(v___x_108_);
v___x_118_ = ((size_t)1ULL);
v___x_119_ = lean_usize_sub(v___x_117_, v___x_118_);
v___x_120_ = lean_usize_land(v___x_116_, v___x_119_);
v_bkt_121_ = lean_array_uget_borrowed(v_buckets_107_, v___x_120_);
v___x_122_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit_spec__0_spec__0___redArg(v_a_104_, v_bkt_121_);
if (v___x_122_ == 0)
{
lean_object* v___x_124_; uint8_t v_isShared_125_; uint8_t v_isSharedCheck_143_; 
lean_inc_ref(v_buckets_107_);
lean_inc(v_size_106_);
v_isSharedCheck_143_ = !lean_is_exclusive(v_m_103_);
if (v_isSharedCheck_143_ == 0)
{
lean_object* v_unused_144_; lean_object* v_unused_145_; 
v_unused_144_ = lean_ctor_get(v_m_103_, 1);
lean_dec(v_unused_144_);
v_unused_145_ = lean_ctor_get(v_m_103_, 0);
lean_dec(v_unused_145_);
v___x_124_ = v_m_103_;
v_isShared_125_ = v_isSharedCheck_143_;
goto v_resetjp_123_;
}
else
{
lean_dec(v_m_103_);
v___x_124_ = lean_box(0);
v_isShared_125_ = v_isSharedCheck_143_;
goto v_resetjp_123_;
}
v_resetjp_123_:
{
lean_object* v___x_126_; lean_object* v_size_x27_127_; lean_object* v___x_128_; lean_object* v_buckets_x27_129_; lean_object* v___x_130_; lean_object* v___x_131_; lean_object* v___x_132_; lean_object* v___x_133_; lean_object* v___x_134_; uint8_t v___x_135_; 
v___x_126_ = lean_unsigned_to_nat(1u);
v_size_x27_127_ = lean_nat_add(v_size_106_, v___x_126_);
lean_dec(v_size_106_);
lean_inc(v_bkt_121_);
v___x_128_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_128_, 0, v_a_104_);
lean_ctor_set(v___x_128_, 1, v_b_105_);
lean_ctor_set(v___x_128_, 2, v_bkt_121_);
v_buckets_x27_129_ = lean_array_uset(v_buckets_107_, v___x_120_, v___x_128_);
v___x_130_ = lean_unsigned_to_nat(4u);
v___x_131_ = lean_nat_mul(v_size_x27_127_, v___x_130_);
v___x_132_ = lean_unsigned_to_nat(3u);
v___x_133_ = lean_nat_div(v___x_131_, v___x_132_);
lean_dec(v___x_131_);
v___x_134_ = lean_array_get_size(v_buckets_x27_129_);
v___x_135_ = lean_nat_dec_le(v___x_133_, v___x_134_);
lean_dec(v___x_133_);
if (v___x_135_ == 0)
{
lean_object* v_val_136_; lean_object* v___x_138_; 
v_val_136_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit_spec__0_spec__1___redArg(v_buckets_x27_129_);
if (v_isShared_125_ == 0)
{
lean_ctor_set(v___x_124_, 1, v_val_136_);
lean_ctor_set(v___x_124_, 0, v_size_x27_127_);
v___x_138_ = v___x_124_;
goto v_reusejp_137_;
}
else
{
lean_object* v_reuseFailAlloc_139_; 
v_reuseFailAlloc_139_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_139_, 0, v_size_x27_127_);
lean_ctor_set(v_reuseFailAlloc_139_, 1, v_val_136_);
v___x_138_ = v_reuseFailAlloc_139_;
goto v_reusejp_137_;
}
v_reusejp_137_:
{
return v___x_138_;
}
}
else
{
lean_object* v___x_141_; 
if (v_isShared_125_ == 0)
{
lean_ctor_set(v___x_124_, 1, v_buckets_x27_129_);
lean_ctor_set(v___x_124_, 0, v_size_x27_127_);
v___x_141_ = v___x_124_;
goto v_reusejp_140_;
}
else
{
lean_object* v_reuseFailAlloc_142_; 
v_reuseFailAlloc_142_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_142_, 0, v_size_x27_127_);
lean_ctor_set(v_reuseFailAlloc_142_, 1, v_buckets_x27_129_);
v___x_141_ = v_reuseFailAlloc_142_;
goto v_reusejp_140_;
}
v_reusejp_140_:
{
return v___x_141_;
}
}
}
}
else
{
lean_dec(v_b_105_);
lean_dec_ref(v_a_104_);
return v_m_103_;
}
}
}
static lean_object* _init_l___private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit___closed__0(void){
_start:
{
lean_object* v___x_146_; lean_object* v___x_147_; lean_object* v___x_148_; 
v___x_146_ = lean_box(0);
v___x_147_ = lean_unsigned_to_nat(16u);
v___x_148_ = lean_mk_array(v___x_147_, v___x_146_);
return v___x_148_;
}
}
static lean_object* _init_l___private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit___closed__1(void){
_start:
{
lean_object* v___x_149_; lean_object* v___x_150_; lean_object* v___x_151_; 
v___x_149_ = lean_obj_once(&l___private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit___closed__0, &l___private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit___closed__0_once, _init_l___private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit___closed__0);
v___x_150_ = lean_unsigned_to_nat(0u);
v___x_151_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_151_, 0, v___x_150_);
lean_ctor_set(v___x_151_, 1, v___x_149_);
return v___x_151_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit___lam__0(lean_object* v_e_152_, lean_object* v_p_153_, lean_object* v_occs_154_, lean_object* v_pHeadIdx_155_, lean_object* v_pNumArgs_156_, lean_object* v_offset_157_, lean_object* v_x_158_, lean_object* v___y_159_, lean_object* v___y_160_, lean_object* v___y_161_, lean_object* v___y_162_, lean_object* v___y_163_){
_start:
{
switch(lean_obj_tag(v_e_152_))
{
case 5:
{
lean_object* v_fn_165_; lean_object* v_arg_166_; lean_object* v___x_167_; 
v_fn_165_ = lean_ctor_get(v_e_152_, 0);
v_arg_166_ = lean_ctor_get(v_e_152_, 1);
lean_inc(v_offset_157_);
lean_inc_ref(v_fn_165_);
lean_inc_ref(v_p_153_);
v___x_167_ = l___private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit(v_p_153_, v_occs_154_, v_pHeadIdx_155_, v_pNumArgs_156_, v_fn_165_, v_offset_157_, v___y_159_, v___y_160_, v___y_161_, v___y_162_, v___y_163_);
if (lean_obj_tag(v___x_167_) == 0)
{
lean_object* v_a_168_; lean_object* v___x_169_; 
v_a_168_ = lean_ctor_get(v___x_167_, 0);
lean_inc(v_a_168_);
lean_dec_ref_known(v___x_167_, 1);
lean_inc_ref(v_arg_166_);
v___x_169_ = l___private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit(v_p_153_, v_occs_154_, v_pHeadIdx_155_, v_pNumArgs_156_, v_arg_166_, v_offset_157_, v___y_159_, v___y_160_, v___y_161_, v___y_162_, v___y_163_);
if (lean_obj_tag(v___x_169_) == 0)
{
lean_object* v_a_170_; lean_object* v___x_172_; uint8_t v_isShared_173_; uint8_t v_isSharedCheck_191_; 
v_a_170_ = lean_ctor_get(v___x_169_, 0);
v_isSharedCheck_191_ = !lean_is_exclusive(v___x_169_);
if (v_isSharedCheck_191_ == 0)
{
v___x_172_ = v___x_169_;
v_isShared_173_ = v_isSharedCheck_191_;
goto v_resetjp_171_;
}
else
{
lean_inc(v_a_170_);
lean_dec(v___x_169_);
v___x_172_ = lean_box(0);
v_isShared_173_ = v_isSharedCheck_191_;
goto v_resetjp_171_;
}
v_resetjp_171_:
{
size_t v___x_174_; size_t v___x_175_; uint8_t v___x_176_; 
v___x_174_ = lean_ptr_addr(v_fn_165_);
v___x_175_ = lean_ptr_addr(v_a_168_);
v___x_176_ = lean_usize_dec_eq(v___x_174_, v___x_175_);
if (v___x_176_ == 0)
{
lean_object* v___x_177_; lean_object* v___x_179_; 
lean_dec_ref_known(v_e_152_, 2);
v___x_177_ = l_Lean_Expr_app___override(v_a_168_, v_a_170_);
if (v_isShared_173_ == 0)
{
lean_ctor_set(v___x_172_, 0, v___x_177_);
v___x_179_ = v___x_172_;
goto v_reusejp_178_;
}
else
{
lean_object* v_reuseFailAlloc_180_; 
v_reuseFailAlloc_180_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_180_, 0, v___x_177_);
v___x_179_ = v_reuseFailAlloc_180_;
goto v_reusejp_178_;
}
v_reusejp_178_:
{
return v___x_179_;
}
}
else
{
size_t v___x_181_; size_t v___x_182_; uint8_t v___x_183_; 
v___x_181_ = lean_ptr_addr(v_arg_166_);
v___x_182_ = lean_ptr_addr(v_a_170_);
v___x_183_ = lean_usize_dec_eq(v___x_181_, v___x_182_);
if (v___x_183_ == 0)
{
lean_object* v___x_184_; lean_object* v___x_186_; 
lean_dec_ref_known(v_e_152_, 2);
v___x_184_ = l_Lean_Expr_app___override(v_a_168_, v_a_170_);
if (v_isShared_173_ == 0)
{
lean_ctor_set(v___x_172_, 0, v___x_184_);
v___x_186_ = v___x_172_;
goto v_reusejp_185_;
}
else
{
lean_object* v_reuseFailAlloc_187_; 
v_reuseFailAlloc_187_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_187_, 0, v___x_184_);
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
lean_object* v___x_189_; 
lean_dec(v_a_170_);
lean_dec(v_a_168_);
if (v_isShared_173_ == 0)
{
lean_ctor_set(v___x_172_, 0, v_e_152_);
v___x_189_ = v___x_172_;
goto v_reusejp_188_;
}
else
{
lean_object* v_reuseFailAlloc_190_; 
v_reuseFailAlloc_190_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_190_, 0, v_e_152_);
v___x_189_ = v_reuseFailAlloc_190_;
goto v_reusejp_188_;
}
v_reusejp_188_:
{
return v___x_189_;
}
}
}
}
}
else
{
lean_dec(v_a_168_);
lean_dec_ref_known(v_e_152_, 2);
return v___x_169_;
}
}
else
{
lean_dec_ref_known(v_e_152_, 2);
lean_dec(v_offset_157_);
lean_dec_ref(v_p_153_);
return v___x_167_;
}
}
case 10:
{
lean_object* v_data_192_; lean_object* v_expr_193_; lean_object* v___x_194_; 
v_data_192_ = lean_ctor_get(v_e_152_, 0);
v_expr_193_ = lean_ctor_get(v_e_152_, 1);
lean_inc_ref(v_expr_193_);
v___x_194_ = l___private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit(v_p_153_, v_occs_154_, v_pHeadIdx_155_, v_pNumArgs_156_, v_expr_193_, v_offset_157_, v___y_159_, v___y_160_, v___y_161_, v___y_162_, v___y_163_);
if (lean_obj_tag(v___x_194_) == 0)
{
lean_object* v_a_195_; lean_object* v___x_197_; uint8_t v_isShared_198_; uint8_t v_isSharedCheck_209_; 
v_a_195_ = lean_ctor_get(v___x_194_, 0);
v_isSharedCheck_209_ = !lean_is_exclusive(v___x_194_);
if (v_isSharedCheck_209_ == 0)
{
v___x_197_ = v___x_194_;
v_isShared_198_ = v_isSharedCheck_209_;
goto v_resetjp_196_;
}
else
{
lean_inc(v_a_195_);
lean_dec(v___x_194_);
v___x_197_ = lean_box(0);
v_isShared_198_ = v_isSharedCheck_209_;
goto v_resetjp_196_;
}
v_resetjp_196_:
{
size_t v___x_199_; size_t v___x_200_; uint8_t v___x_201_; 
v___x_199_ = lean_ptr_addr(v_expr_193_);
v___x_200_ = lean_ptr_addr(v_a_195_);
v___x_201_ = lean_usize_dec_eq(v___x_199_, v___x_200_);
if (v___x_201_ == 0)
{
lean_object* v___x_202_; lean_object* v___x_204_; 
lean_inc(v_data_192_);
lean_dec_ref_known(v_e_152_, 2);
v___x_202_ = l_Lean_Expr_mdata___override(v_data_192_, v_a_195_);
if (v_isShared_198_ == 0)
{
lean_ctor_set(v___x_197_, 0, v___x_202_);
v___x_204_ = v___x_197_;
goto v_reusejp_203_;
}
else
{
lean_object* v_reuseFailAlloc_205_; 
v_reuseFailAlloc_205_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_205_, 0, v___x_202_);
v___x_204_ = v_reuseFailAlloc_205_;
goto v_reusejp_203_;
}
v_reusejp_203_:
{
return v___x_204_;
}
}
else
{
lean_object* v___x_207_; 
lean_dec(v_a_195_);
if (v_isShared_198_ == 0)
{
lean_ctor_set(v___x_197_, 0, v_e_152_);
v___x_207_ = v___x_197_;
goto v_reusejp_206_;
}
else
{
lean_object* v_reuseFailAlloc_208_; 
v_reuseFailAlloc_208_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_208_, 0, v_e_152_);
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
else
{
lean_dec_ref_known(v_e_152_, 2);
return v___x_194_;
}
}
case 11:
{
lean_object* v_typeName_210_; lean_object* v_idx_211_; lean_object* v_struct_212_; lean_object* v___x_213_; 
v_typeName_210_ = lean_ctor_get(v_e_152_, 0);
v_idx_211_ = lean_ctor_get(v_e_152_, 1);
v_struct_212_ = lean_ctor_get(v_e_152_, 2);
lean_inc_ref(v_struct_212_);
v___x_213_ = l___private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit(v_p_153_, v_occs_154_, v_pHeadIdx_155_, v_pNumArgs_156_, v_struct_212_, v_offset_157_, v___y_159_, v___y_160_, v___y_161_, v___y_162_, v___y_163_);
if (lean_obj_tag(v___x_213_) == 0)
{
lean_object* v_a_214_; lean_object* v___x_216_; uint8_t v_isShared_217_; uint8_t v_isSharedCheck_228_; 
v_a_214_ = lean_ctor_get(v___x_213_, 0);
v_isSharedCheck_228_ = !lean_is_exclusive(v___x_213_);
if (v_isSharedCheck_228_ == 0)
{
v___x_216_ = v___x_213_;
v_isShared_217_ = v_isSharedCheck_228_;
goto v_resetjp_215_;
}
else
{
lean_inc(v_a_214_);
lean_dec(v___x_213_);
v___x_216_ = lean_box(0);
v_isShared_217_ = v_isSharedCheck_228_;
goto v_resetjp_215_;
}
v_resetjp_215_:
{
size_t v___x_218_; size_t v___x_219_; uint8_t v___x_220_; 
v___x_218_ = lean_ptr_addr(v_struct_212_);
v___x_219_ = lean_ptr_addr(v_a_214_);
v___x_220_ = lean_usize_dec_eq(v___x_218_, v___x_219_);
if (v___x_220_ == 0)
{
lean_object* v___x_221_; lean_object* v___x_223_; 
lean_inc(v_idx_211_);
lean_inc(v_typeName_210_);
lean_dec_ref_known(v_e_152_, 3);
v___x_221_ = l_Lean_Expr_proj___override(v_typeName_210_, v_idx_211_, v_a_214_);
if (v_isShared_217_ == 0)
{
lean_ctor_set(v___x_216_, 0, v___x_221_);
v___x_223_ = v___x_216_;
goto v_reusejp_222_;
}
else
{
lean_object* v_reuseFailAlloc_224_; 
v_reuseFailAlloc_224_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_224_, 0, v___x_221_);
v___x_223_ = v_reuseFailAlloc_224_;
goto v_reusejp_222_;
}
v_reusejp_222_:
{
return v___x_223_;
}
}
else
{
lean_object* v___x_226_; 
lean_dec(v_a_214_);
if (v_isShared_217_ == 0)
{
lean_ctor_set(v___x_216_, 0, v_e_152_);
v___x_226_ = v___x_216_;
goto v_reusejp_225_;
}
else
{
lean_object* v_reuseFailAlloc_227_; 
v_reuseFailAlloc_227_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_227_, 0, v_e_152_);
v___x_226_ = v_reuseFailAlloc_227_;
goto v_reusejp_225_;
}
v_reusejp_225_:
{
return v___x_226_;
}
}
}
}
else
{
lean_dec_ref_known(v_e_152_, 3);
return v___x_213_;
}
}
case 8:
{
lean_object* v_declName_229_; lean_object* v_type_230_; lean_object* v_value_231_; lean_object* v_body_232_; uint8_t v_nondep_233_; lean_object* v___x_234_; 
v_declName_229_ = lean_ctor_get(v_e_152_, 0);
v_type_230_ = lean_ctor_get(v_e_152_, 1);
v_value_231_ = lean_ctor_get(v_e_152_, 2);
v_body_232_ = lean_ctor_get(v_e_152_, 3);
v_nondep_233_ = lean_ctor_get_uint8(v_e_152_, sizeof(void*)*4 + 8);
lean_inc(v_offset_157_);
lean_inc_ref(v_type_230_);
lean_inc_ref(v_p_153_);
v___x_234_ = l___private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit(v_p_153_, v_occs_154_, v_pHeadIdx_155_, v_pNumArgs_156_, v_type_230_, v_offset_157_, v___y_159_, v___y_160_, v___y_161_, v___y_162_, v___y_163_);
if (lean_obj_tag(v___x_234_) == 0)
{
lean_object* v_a_235_; lean_object* v___x_236_; 
v_a_235_ = lean_ctor_get(v___x_234_, 0);
lean_inc(v_a_235_);
lean_dec_ref_known(v___x_234_, 1);
lean_inc(v_offset_157_);
lean_inc_ref(v_value_231_);
lean_inc_ref(v_p_153_);
v___x_236_ = l___private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit(v_p_153_, v_occs_154_, v_pHeadIdx_155_, v_pNumArgs_156_, v_value_231_, v_offset_157_, v___y_159_, v___y_160_, v___y_161_, v___y_162_, v___y_163_);
if (lean_obj_tag(v___x_236_) == 0)
{
lean_object* v_a_237_; lean_object* v___x_238_; lean_object* v___x_239_; lean_object* v___x_240_; 
v_a_237_ = lean_ctor_get(v___x_236_, 0);
lean_inc(v_a_237_);
lean_dec_ref_known(v___x_236_, 1);
v___x_238_ = lean_unsigned_to_nat(1u);
v___x_239_ = lean_nat_add(v_offset_157_, v___x_238_);
lean_dec(v_offset_157_);
lean_inc_ref(v_body_232_);
v___x_240_ = l___private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit(v_p_153_, v_occs_154_, v_pHeadIdx_155_, v_pNumArgs_156_, v_body_232_, v___x_239_, v___y_159_, v___y_160_, v___y_161_, v___y_162_, v___y_163_);
if (lean_obj_tag(v___x_240_) == 0)
{
lean_object* v_a_241_; lean_object* v___x_243_; uint8_t v_isShared_244_; uint8_t v_isSharedCheck_269_; 
v_a_241_ = lean_ctor_get(v___x_240_, 0);
v_isSharedCheck_269_ = !lean_is_exclusive(v___x_240_);
if (v_isSharedCheck_269_ == 0)
{
v___x_243_ = v___x_240_;
v_isShared_244_ = v_isSharedCheck_269_;
goto v_resetjp_242_;
}
else
{
lean_inc(v_a_241_);
lean_dec(v___x_240_);
v___x_243_ = lean_box(0);
v_isShared_244_ = v_isSharedCheck_269_;
goto v_resetjp_242_;
}
v_resetjp_242_:
{
size_t v___x_245_; size_t v___x_246_; uint8_t v___x_247_; 
v___x_245_ = lean_ptr_addr(v_type_230_);
v___x_246_ = lean_ptr_addr(v_a_235_);
v___x_247_ = lean_usize_dec_eq(v___x_245_, v___x_246_);
if (v___x_247_ == 0)
{
lean_object* v___x_248_; lean_object* v___x_250_; 
lean_inc(v_declName_229_);
lean_dec_ref_known(v_e_152_, 4);
v___x_248_ = l_Lean_Expr_letE___override(v_declName_229_, v_a_235_, v_a_237_, v_a_241_, v_nondep_233_);
if (v_isShared_244_ == 0)
{
lean_ctor_set(v___x_243_, 0, v___x_248_);
v___x_250_ = v___x_243_;
goto v_reusejp_249_;
}
else
{
lean_object* v_reuseFailAlloc_251_; 
v_reuseFailAlloc_251_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_251_, 0, v___x_248_);
v___x_250_ = v_reuseFailAlloc_251_;
goto v_reusejp_249_;
}
v_reusejp_249_:
{
return v___x_250_;
}
}
else
{
size_t v___x_252_; size_t v___x_253_; uint8_t v___x_254_; 
v___x_252_ = lean_ptr_addr(v_value_231_);
v___x_253_ = lean_ptr_addr(v_a_237_);
v___x_254_ = lean_usize_dec_eq(v___x_252_, v___x_253_);
if (v___x_254_ == 0)
{
lean_object* v___x_255_; lean_object* v___x_257_; 
lean_inc(v_declName_229_);
lean_dec_ref_known(v_e_152_, 4);
v___x_255_ = l_Lean_Expr_letE___override(v_declName_229_, v_a_235_, v_a_237_, v_a_241_, v_nondep_233_);
if (v_isShared_244_ == 0)
{
lean_ctor_set(v___x_243_, 0, v___x_255_);
v___x_257_ = v___x_243_;
goto v_reusejp_256_;
}
else
{
lean_object* v_reuseFailAlloc_258_; 
v_reuseFailAlloc_258_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_258_, 0, v___x_255_);
v___x_257_ = v_reuseFailAlloc_258_;
goto v_reusejp_256_;
}
v_reusejp_256_:
{
return v___x_257_;
}
}
else
{
size_t v___x_259_; size_t v___x_260_; uint8_t v___x_261_; 
v___x_259_ = lean_ptr_addr(v_body_232_);
v___x_260_ = lean_ptr_addr(v_a_241_);
v___x_261_ = lean_usize_dec_eq(v___x_259_, v___x_260_);
if (v___x_261_ == 0)
{
lean_object* v___x_262_; lean_object* v___x_264_; 
lean_inc(v_declName_229_);
lean_dec_ref_known(v_e_152_, 4);
v___x_262_ = l_Lean_Expr_letE___override(v_declName_229_, v_a_235_, v_a_237_, v_a_241_, v_nondep_233_);
if (v_isShared_244_ == 0)
{
lean_ctor_set(v___x_243_, 0, v___x_262_);
v___x_264_ = v___x_243_;
goto v_reusejp_263_;
}
else
{
lean_object* v_reuseFailAlloc_265_; 
v_reuseFailAlloc_265_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_265_, 0, v___x_262_);
v___x_264_ = v_reuseFailAlloc_265_;
goto v_reusejp_263_;
}
v_reusejp_263_:
{
return v___x_264_;
}
}
else
{
lean_object* v___x_267_; 
lean_dec(v_a_241_);
lean_dec(v_a_237_);
lean_dec(v_a_235_);
if (v_isShared_244_ == 0)
{
lean_ctor_set(v___x_243_, 0, v_e_152_);
v___x_267_ = v___x_243_;
goto v_reusejp_266_;
}
else
{
lean_object* v_reuseFailAlloc_268_; 
v_reuseFailAlloc_268_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_268_, 0, v_e_152_);
v___x_267_ = v_reuseFailAlloc_268_;
goto v_reusejp_266_;
}
v_reusejp_266_:
{
return v___x_267_;
}
}
}
}
}
}
else
{
lean_dec(v_a_237_);
lean_dec(v_a_235_);
lean_dec_ref_known(v_e_152_, 4);
return v___x_240_;
}
}
else
{
lean_dec(v_a_235_);
lean_dec_ref_known(v_e_152_, 4);
lean_dec(v_offset_157_);
lean_dec_ref(v_p_153_);
return v___x_236_;
}
}
else
{
lean_dec_ref_known(v_e_152_, 4);
lean_dec(v_offset_157_);
lean_dec_ref(v_p_153_);
return v___x_234_;
}
}
case 6:
{
lean_object* v_binderName_270_; lean_object* v_binderType_271_; lean_object* v_body_272_; uint8_t v_binderInfo_273_; lean_object* v___x_274_; 
v_binderName_270_ = lean_ctor_get(v_e_152_, 0);
v_binderType_271_ = lean_ctor_get(v_e_152_, 1);
v_body_272_ = lean_ctor_get(v_e_152_, 2);
v_binderInfo_273_ = lean_ctor_get_uint8(v_e_152_, sizeof(void*)*3 + 8);
lean_inc(v_offset_157_);
lean_inc_ref(v_binderType_271_);
lean_inc_ref(v_p_153_);
v___x_274_ = l___private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit(v_p_153_, v_occs_154_, v_pHeadIdx_155_, v_pNumArgs_156_, v_binderType_271_, v_offset_157_, v___y_159_, v___y_160_, v___y_161_, v___y_162_, v___y_163_);
if (lean_obj_tag(v___x_274_) == 0)
{
lean_object* v_a_275_; lean_object* v___x_276_; lean_object* v___x_277_; lean_object* v___x_278_; 
v_a_275_ = lean_ctor_get(v___x_274_, 0);
lean_inc(v_a_275_);
lean_dec_ref_known(v___x_274_, 1);
v___x_276_ = lean_unsigned_to_nat(1u);
v___x_277_ = lean_nat_add(v_offset_157_, v___x_276_);
lean_dec(v_offset_157_);
lean_inc_ref(v_body_272_);
v___x_278_ = l___private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit(v_p_153_, v_occs_154_, v_pHeadIdx_155_, v_pNumArgs_156_, v_body_272_, v___x_277_, v___y_159_, v___y_160_, v___y_161_, v___y_162_, v___y_163_);
if (lean_obj_tag(v___x_278_) == 0)
{
lean_object* v_a_279_; lean_object* v___x_281_; uint8_t v_isShared_282_; uint8_t v_isSharedCheck_305_; 
v_a_279_ = lean_ctor_get(v___x_278_, 0);
v_isSharedCheck_305_ = !lean_is_exclusive(v___x_278_);
if (v_isSharedCheck_305_ == 0)
{
v___x_281_ = v___x_278_;
v_isShared_282_ = v_isSharedCheck_305_;
goto v_resetjp_280_;
}
else
{
lean_inc(v_a_279_);
lean_dec(v___x_278_);
v___x_281_ = lean_box(0);
v_isShared_282_ = v_isSharedCheck_305_;
goto v_resetjp_280_;
}
v_resetjp_280_:
{
size_t v___x_283_; size_t v___x_284_; uint8_t v___x_285_; 
v___x_283_ = lean_ptr_addr(v_binderType_271_);
v___x_284_ = lean_ptr_addr(v_a_275_);
v___x_285_ = lean_usize_dec_eq(v___x_283_, v___x_284_);
if (v___x_285_ == 0)
{
lean_object* v___x_286_; lean_object* v___x_288_; 
lean_inc(v_binderName_270_);
lean_dec_ref_known(v_e_152_, 3);
v___x_286_ = l_Lean_Expr_lam___override(v_binderName_270_, v_a_275_, v_a_279_, v_binderInfo_273_);
if (v_isShared_282_ == 0)
{
lean_ctor_set(v___x_281_, 0, v___x_286_);
v___x_288_ = v___x_281_;
goto v_reusejp_287_;
}
else
{
lean_object* v_reuseFailAlloc_289_; 
v_reuseFailAlloc_289_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_289_, 0, v___x_286_);
v___x_288_ = v_reuseFailAlloc_289_;
goto v_reusejp_287_;
}
v_reusejp_287_:
{
return v___x_288_;
}
}
else
{
size_t v___x_290_; size_t v___x_291_; uint8_t v___x_292_; 
v___x_290_ = lean_ptr_addr(v_body_272_);
v___x_291_ = lean_ptr_addr(v_a_279_);
v___x_292_ = lean_usize_dec_eq(v___x_290_, v___x_291_);
if (v___x_292_ == 0)
{
lean_object* v___x_293_; lean_object* v___x_295_; 
lean_inc(v_binderName_270_);
lean_dec_ref_known(v_e_152_, 3);
v___x_293_ = l_Lean_Expr_lam___override(v_binderName_270_, v_a_275_, v_a_279_, v_binderInfo_273_);
if (v_isShared_282_ == 0)
{
lean_ctor_set(v___x_281_, 0, v___x_293_);
v___x_295_ = v___x_281_;
goto v_reusejp_294_;
}
else
{
lean_object* v_reuseFailAlloc_296_; 
v_reuseFailAlloc_296_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_296_, 0, v___x_293_);
v___x_295_ = v_reuseFailAlloc_296_;
goto v_reusejp_294_;
}
v_reusejp_294_:
{
return v___x_295_;
}
}
else
{
uint8_t v___x_297_; 
v___x_297_ = l_Lean_instBEqBinderInfo_beq(v_binderInfo_273_, v_binderInfo_273_);
if (v___x_297_ == 0)
{
lean_object* v___x_298_; lean_object* v___x_300_; 
lean_inc(v_binderName_270_);
lean_dec_ref_known(v_e_152_, 3);
v___x_298_ = l_Lean_Expr_lam___override(v_binderName_270_, v_a_275_, v_a_279_, v_binderInfo_273_);
if (v_isShared_282_ == 0)
{
lean_ctor_set(v___x_281_, 0, v___x_298_);
v___x_300_ = v___x_281_;
goto v_reusejp_299_;
}
else
{
lean_object* v_reuseFailAlloc_301_; 
v_reuseFailAlloc_301_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_301_, 0, v___x_298_);
v___x_300_ = v_reuseFailAlloc_301_;
goto v_reusejp_299_;
}
v_reusejp_299_:
{
return v___x_300_;
}
}
else
{
lean_object* v___x_303_; 
lean_dec(v_a_279_);
lean_dec(v_a_275_);
if (v_isShared_282_ == 0)
{
lean_ctor_set(v___x_281_, 0, v_e_152_);
v___x_303_ = v___x_281_;
goto v_reusejp_302_;
}
else
{
lean_object* v_reuseFailAlloc_304_; 
v_reuseFailAlloc_304_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_304_, 0, v_e_152_);
v___x_303_ = v_reuseFailAlloc_304_;
goto v_reusejp_302_;
}
v_reusejp_302_:
{
return v___x_303_;
}
}
}
}
}
}
else
{
lean_dec(v_a_275_);
lean_dec_ref_known(v_e_152_, 3);
return v___x_278_;
}
}
else
{
lean_dec_ref_known(v_e_152_, 3);
lean_dec(v_offset_157_);
lean_dec_ref(v_p_153_);
return v___x_274_;
}
}
case 7:
{
lean_object* v_binderName_306_; lean_object* v_binderType_307_; lean_object* v_body_308_; uint8_t v_binderInfo_309_; lean_object* v___x_310_; 
v_binderName_306_ = lean_ctor_get(v_e_152_, 0);
v_binderType_307_ = lean_ctor_get(v_e_152_, 1);
v_body_308_ = lean_ctor_get(v_e_152_, 2);
v_binderInfo_309_ = lean_ctor_get_uint8(v_e_152_, sizeof(void*)*3 + 8);
lean_inc(v_offset_157_);
lean_inc_ref(v_binderType_307_);
lean_inc_ref(v_p_153_);
v___x_310_ = l___private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit(v_p_153_, v_occs_154_, v_pHeadIdx_155_, v_pNumArgs_156_, v_binderType_307_, v_offset_157_, v___y_159_, v___y_160_, v___y_161_, v___y_162_, v___y_163_);
if (lean_obj_tag(v___x_310_) == 0)
{
lean_object* v_a_311_; lean_object* v___x_312_; lean_object* v___x_313_; lean_object* v___x_314_; 
v_a_311_ = lean_ctor_get(v___x_310_, 0);
lean_inc(v_a_311_);
lean_dec_ref_known(v___x_310_, 1);
v___x_312_ = lean_unsigned_to_nat(1u);
v___x_313_ = lean_nat_add(v_offset_157_, v___x_312_);
lean_dec(v_offset_157_);
lean_inc_ref(v_body_308_);
v___x_314_ = l___private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit(v_p_153_, v_occs_154_, v_pHeadIdx_155_, v_pNumArgs_156_, v_body_308_, v___x_313_, v___y_159_, v___y_160_, v___y_161_, v___y_162_, v___y_163_);
if (lean_obj_tag(v___x_314_) == 0)
{
lean_object* v_a_315_; lean_object* v___x_317_; uint8_t v_isShared_318_; uint8_t v_isSharedCheck_341_; 
v_a_315_ = lean_ctor_get(v___x_314_, 0);
v_isSharedCheck_341_ = !lean_is_exclusive(v___x_314_);
if (v_isSharedCheck_341_ == 0)
{
v___x_317_ = v___x_314_;
v_isShared_318_ = v_isSharedCheck_341_;
goto v_resetjp_316_;
}
else
{
lean_inc(v_a_315_);
lean_dec(v___x_314_);
v___x_317_ = lean_box(0);
v_isShared_318_ = v_isSharedCheck_341_;
goto v_resetjp_316_;
}
v_resetjp_316_:
{
size_t v___x_319_; size_t v___x_320_; uint8_t v___x_321_; 
v___x_319_ = lean_ptr_addr(v_binderType_307_);
v___x_320_ = lean_ptr_addr(v_a_311_);
v___x_321_ = lean_usize_dec_eq(v___x_319_, v___x_320_);
if (v___x_321_ == 0)
{
lean_object* v___x_322_; lean_object* v___x_324_; 
lean_inc(v_binderName_306_);
lean_dec_ref_known(v_e_152_, 3);
v___x_322_ = l_Lean_Expr_forallE___override(v_binderName_306_, v_a_311_, v_a_315_, v_binderInfo_309_);
if (v_isShared_318_ == 0)
{
lean_ctor_set(v___x_317_, 0, v___x_322_);
v___x_324_ = v___x_317_;
goto v_reusejp_323_;
}
else
{
lean_object* v_reuseFailAlloc_325_; 
v_reuseFailAlloc_325_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_325_, 0, v___x_322_);
v___x_324_ = v_reuseFailAlloc_325_;
goto v_reusejp_323_;
}
v_reusejp_323_:
{
return v___x_324_;
}
}
else
{
size_t v___x_326_; size_t v___x_327_; uint8_t v___x_328_; 
v___x_326_ = lean_ptr_addr(v_body_308_);
v___x_327_ = lean_ptr_addr(v_a_315_);
v___x_328_ = lean_usize_dec_eq(v___x_326_, v___x_327_);
if (v___x_328_ == 0)
{
lean_object* v___x_329_; lean_object* v___x_331_; 
lean_inc(v_binderName_306_);
lean_dec_ref_known(v_e_152_, 3);
v___x_329_ = l_Lean_Expr_forallE___override(v_binderName_306_, v_a_311_, v_a_315_, v_binderInfo_309_);
if (v_isShared_318_ == 0)
{
lean_ctor_set(v___x_317_, 0, v___x_329_);
v___x_331_ = v___x_317_;
goto v_reusejp_330_;
}
else
{
lean_object* v_reuseFailAlloc_332_; 
v_reuseFailAlloc_332_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_332_, 0, v___x_329_);
v___x_331_ = v_reuseFailAlloc_332_;
goto v_reusejp_330_;
}
v_reusejp_330_:
{
return v___x_331_;
}
}
else
{
uint8_t v___x_333_; 
v___x_333_ = l_Lean_instBEqBinderInfo_beq(v_binderInfo_309_, v_binderInfo_309_);
if (v___x_333_ == 0)
{
lean_object* v___x_334_; lean_object* v___x_336_; 
lean_inc(v_binderName_306_);
lean_dec_ref_known(v_e_152_, 3);
v___x_334_ = l_Lean_Expr_forallE___override(v_binderName_306_, v_a_311_, v_a_315_, v_binderInfo_309_);
if (v_isShared_318_ == 0)
{
lean_ctor_set(v___x_317_, 0, v___x_334_);
v___x_336_ = v___x_317_;
goto v_reusejp_335_;
}
else
{
lean_object* v_reuseFailAlloc_337_; 
v_reuseFailAlloc_337_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_337_, 0, v___x_334_);
v___x_336_ = v_reuseFailAlloc_337_;
goto v_reusejp_335_;
}
v_reusejp_335_:
{
return v___x_336_;
}
}
else
{
lean_object* v___x_339_; 
lean_dec(v_a_315_);
lean_dec(v_a_311_);
if (v_isShared_318_ == 0)
{
lean_ctor_set(v___x_317_, 0, v_e_152_);
v___x_339_ = v___x_317_;
goto v_reusejp_338_;
}
else
{
lean_object* v_reuseFailAlloc_340_; 
v_reuseFailAlloc_340_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_340_, 0, v_e_152_);
v___x_339_ = v_reuseFailAlloc_340_;
goto v_reusejp_338_;
}
v_reusejp_338_:
{
return v___x_339_;
}
}
}
}
}
}
else
{
lean_dec(v_a_311_);
lean_dec_ref_known(v_e_152_, 3);
return v___x_314_;
}
}
else
{
lean_dec_ref_known(v_e_152_, 3);
lean_dec(v_offset_157_);
lean_dec_ref(v_p_153_);
return v___x_310_;
}
}
default: 
{
lean_object* v___x_342_; 
lean_dec(v_offset_157_);
lean_dec_ref(v_p_153_);
v___x_342_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_342_, 0, v_e_152_);
return v___x_342_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit(lean_object* v_p_343_, lean_object* v_occs_344_, lean_object* v_pHeadIdx_345_, lean_object* v_pNumArgs_346_, lean_object* v_e_347_, lean_object* v_offset_348_, lean_object* v_a_349_, lean_object* v_a_350_, lean_object* v_a_351_, lean_object* v_a_352_, lean_object* v_a_353_){
_start:
{
lean_object* v___y_356_; uint8_t v___y_357_; lean_object* v_r_358_; lean_object* v___y_359_; lean_object* v___y_380_; uint8_t v___y_381_; uint8_t v___y_386_; uint8_t v___y_465_; 
switch(lean_obj_tag(v_e_347_))
{
case 5:
{
uint8_t v___x_470_; 
v___x_470_ = 1;
v___y_465_ = v___x_470_;
goto v___jp_464_;
}
case 10:
{
uint8_t v___x_471_; 
v___x_471_ = 1;
v___y_465_ = v___x_471_;
goto v___jp_464_;
}
case 11:
{
uint8_t v___x_472_; 
v___x_472_ = 1;
v___y_465_ = v___x_472_;
goto v___jp_464_;
}
case 8:
{
uint8_t v___x_473_; 
v___x_473_ = 1;
v___y_465_ = v___x_473_;
goto v___jp_464_;
}
case 6:
{
uint8_t v___x_474_; 
v___x_474_ = 1;
v___y_465_ = v___x_474_;
goto v___jp_464_;
}
case 7:
{
uint8_t v___x_475_; 
v___x_475_ = 1;
v___y_465_ = v___x_475_;
goto v___jp_464_;
}
default: 
{
uint8_t v___x_476_; 
v___x_476_ = 0;
v___y_465_ = v___x_476_;
goto v___jp_464_;
}
}
v___jp_355_:
{
lean_object* v___x_360_; 
v___x_360_ = lean_st_ref_get(v___y_359_);
if (v___y_357_ == 0)
{
lean_object* v___x_361_; 
lean_dec(v___x_360_);
lean_dec(v___y_356_);
lean_dec_ref(v_e_347_);
v___x_361_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_361_, 0, v_r_358_);
return v___x_361_;
}
else
{
lean_object* v_fst_362_; uint8_t v___x_363_; 
v_fst_362_ = lean_ctor_get(v___x_360_, 0);
lean_inc(v_fst_362_);
lean_dec(v___x_360_);
v___x_363_ = lean_nat_dec_eq(v_fst_362_, v___y_356_);
lean_dec(v___y_356_);
lean_dec(v_fst_362_);
if (v___x_363_ == 0)
{
lean_object* v___x_364_; 
lean_dec_ref(v_e_347_);
v___x_364_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_364_, 0, v_r_358_);
return v___x_364_;
}
else
{
lean_object* v___x_365_; lean_object* v_fst_366_; lean_object* v_snd_367_; lean_object* v___x_369_; uint8_t v_isShared_370_; uint8_t v_isSharedCheck_378_; 
v___x_365_ = lean_st_ref_take(v___y_359_);
v_fst_366_ = lean_ctor_get(v___x_365_, 0);
v_snd_367_ = lean_ctor_get(v___x_365_, 1);
v_isSharedCheck_378_ = !lean_is_exclusive(v___x_365_);
if (v_isSharedCheck_378_ == 0)
{
v___x_369_ = v___x_365_;
v_isShared_370_ = v_isSharedCheck_378_;
goto v_resetjp_368_;
}
else
{
lean_inc(v_snd_367_);
lean_inc(v_fst_366_);
lean_dec(v___x_365_);
v___x_369_ = lean_box(0);
v_isShared_370_ = v_isSharedCheck_378_;
goto v_resetjp_368_;
}
v_resetjp_368_:
{
lean_object* v___x_371_; lean_object* v___x_372_; lean_object* v___x_374_; 
v___x_371_ = lean_box(0);
v___x_372_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit_spec__0___redArg(v_snd_367_, v_e_347_, v___x_371_);
if (v_isShared_370_ == 0)
{
lean_ctor_set(v___x_369_, 1, v___x_372_);
v___x_374_ = v___x_369_;
goto v_reusejp_373_;
}
else
{
lean_object* v_reuseFailAlloc_377_; 
v_reuseFailAlloc_377_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_377_, 0, v_fst_366_);
lean_ctor_set(v_reuseFailAlloc_377_, 1, v___x_372_);
v___x_374_ = v_reuseFailAlloc_377_;
goto v_reusejp_373_;
}
v_reusejp_373_:
{
lean_object* v___x_375_; lean_object* v___x_376_; 
v___x_375_ = lean_st_ref_put(v___y_359_, v___x_374_);
v___x_376_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_376_, 0, v_r_358_);
return v___x_376_;
}
}
}
}
}
v___jp_379_:
{
lean_object* v___x_382_; lean_object* v___x_383_; 
v___x_382_ = lean_box(0);
lean_inc_ref(v_e_347_);
v___x_383_ = l___private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit___lam__0(v_e_347_, v_p_343_, v_occs_344_, v_pHeadIdx_345_, v_pNumArgs_346_, v_offset_348_, v___x_382_, v_a_349_, v_a_350_, v_a_351_, v_a_352_, v_a_353_);
if (lean_obj_tag(v___x_383_) == 0)
{
lean_object* v_a_384_; 
v_a_384_ = lean_ctor_get(v___x_383_, 0);
lean_inc(v_a_384_);
lean_dec_ref_known(v___x_383_, 1);
v___y_356_ = v___y_380_;
v___y_357_ = v___y_381_;
v_r_358_ = v_a_384_;
v___y_359_ = v_a_349_;
goto v___jp_355_;
}
else
{
lean_dec(v___y_380_);
lean_dec_ref(v_e_347_);
return v___x_383_;
}
}
v___jp_385_:
{
lean_object* v___x_387_; lean_object* v_fst_388_; lean_object* v___x_390_; uint8_t v_isShared_391_; uint8_t v_isSharedCheck_462_; 
v___x_387_ = lean_st_ref_get(v_a_349_);
v_fst_388_ = lean_ctor_get(v___x_387_, 0);
v_isSharedCheck_462_ = !lean_is_exclusive(v___x_387_);
if (v_isSharedCheck_462_ == 0)
{
lean_object* v_unused_463_; 
v_unused_463_ = lean_ctor_get(v___x_387_, 1);
lean_dec(v_unused_463_);
v___x_390_ = v___x_387_;
v_isShared_391_ = v_isSharedCheck_462_;
goto v_resetjp_389_;
}
else
{
lean_inc(v_fst_388_);
lean_dec(v___x_387_);
v___x_390_ = lean_box(0);
v_isShared_391_ = v_isSharedCheck_462_;
goto v_resetjp_389_;
}
v_resetjp_389_:
{
uint8_t v___x_392_; 
v___x_392_ = l_Lean_Expr_hasLooseBVars(v_e_347_);
if (v___x_392_ == 0)
{
lean_object* v___x_393_; uint8_t v___x_394_; 
lean_inc_ref(v_e_347_);
v___x_393_ = l_Lean_Expr_toHeadIndex(v_e_347_);
v___x_394_ = l_Lean_instBEqHeadIndex_beq(v___x_393_, v_pHeadIdx_345_);
lean_dec(v___x_393_);
if (v___x_394_ == 0)
{
lean_del_object(v___x_390_);
v___y_380_ = v_fst_388_;
v___y_381_ = v___y_386_;
goto v___jp_379_;
}
else
{
lean_object* v___x_395_; uint8_t v___x_396_; 
v___x_395_ = l_Lean_Expr_headNumArgs(v_e_347_);
v___x_396_ = lean_nat_dec_eq(v___x_395_, v_pNumArgs_346_);
lean_dec(v___x_395_);
if (v___x_396_ == 0)
{
lean_del_object(v___x_390_);
v___y_380_ = v_fst_388_;
v___y_381_ = v___y_386_;
goto v___jp_379_;
}
else
{
lean_object* v___x_397_; lean_object* v_mctx_398_; lean_object* v___x_399_; 
v___x_397_ = lean_st_ref_get(v_a_351_);
v_mctx_398_ = lean_ctor_get(v___x_397_, 0);
lean_inc_ref(v_mctx_398_);
lean_dec(v___x_397_);
lean_inc_ref(v_p_343_);
lean_inc_ref(v_e_347_);
v___x_399_ = l_Lean_Meta_isExprDefEq(v_e_347_, v_p_343_, v_a_350_, v_a_351_, v_a_352_, v_a_353_);
if (lean_obj_tag(v___x_399_) == 0)
{
lean_object* v_a_400_; lean_object* v___x_402_; uint8_t v_isShared_403_; uint8_t v_isSharedCheck_450_; 
v_a_400_ = lean_ctor_get(v___x_399_, 0);
v_isSharedCheck_450_ = !lean_is_exclusive(v___x_399_);
if (v_isSharedCheck_450_ == 0)
{
v___x_402_ = v___x_399_;
v_isShared_403_ = v_isSharedCheck_450_;
goto v_resetjp_401_;
}
else
{
lean_inc(v_a_400_);
lean_dec(v___x_399_);
v___x_402_ = lean_box(0);
v_isShared_403_ = v_isSharedCheck_450_;
goto v_resetjp_401_;
}
v_resetjp_401_:
{
uint8_t v___x_404_; 
v___x_404_ = lean_unbox(v_a_400_);
lean_dec(v_a_400_);
if (v___x_404_ == 0)
{
lean_object* v___x_405_; lean_object* v___x_406_; 
lean_del_object(v___x_402_);
lean_dec_ref(v_mctx_398_);
lean_del_object(v___x_390_);
v___x_405_ = lean_box(0);
lean_inc_ref(v_e_347_);
v___x_406_ = l___private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit___lam__0(v_e_347_, v_p_343_, v_occs_344_, v_pHeadIdx_345_, v_pNumArgs_346_, v_offset_348_, v___x_405_, v_a_349_, v_a_350_, v_a_351_, v_a_352_, v_a_353_);
if (lean_obj_tag(v___x_406_) == 0)
{
lean_object* v_a_407_; 
v_a_407_ = lean_ctor_get(v___x_406_, 0);
lean_inc(v_a_407_);
lean_dec_ref_known(v___x_406_, 1);
v___y_356_ = v_fst_388_;
v___y_357_ = v___y_386_;
v_r_358_ = v_a_407_;
v___y_359_ = v_a_349_;
goto v___jp_355_;
}
else
{
lean_dec(v_fst_388_);
lean_dec_ref(v_e_347_);
return v___x_406_;
}
}
else
{
uint8_t v___x_408_; 
v___x_408_ = l_Lean_Meta_Occurrences_contains(v_occs_344_, v_fst_388_);
if (v___x_408_ == 0)
{
lean_object* v___x_409_; lean_object* v_snd_410_; lean_object* v___x_412_; uint8_t v_isShared_413_; uint8_t v_isSharedCheck_437_; 
lean_del_object(v___x_402_);
lean_del_object(v___x_390_);
v___x_409_ = lean_st_ref_take(v_a_349_);
v_snd_410_ = lean_ctor_get(v___x_409_, 1);
v_isSharedCheck_437_ = !lean_is_exclusive(v___x_409_);
if (v_isSharedCheck_437_ == 0)
{
lean_object* v_unused_438_; 
v_unused_438_ = lean_ctor_get(v___x_409_, 0);
lean_dec(v_unused_438_);
v___x_412_ = v___x_409_;
v_isShared_413_ = v_isSharedCheck_437_;
goto v_resetjp_411_;
}
else
{
lean_inc(v_snd_410_);
lean_dec(v___x_409_);
v___x_412_ = lean_box(0);
v_isShared_413_ = v_isSharedCheck_437_;
goto v_resetjp_411_;
}
v_resetjp_411_:
{
lean_object* v___x_414_; lean_object* v___x_415_; lean_object* v___x_417_; 
v___x_414_ = lean_unsigned_to_nat(1u);
v___x_415_ = lean_nat_add(v_fst_388_, v___x_414_);
if (v_isShared_413_ == 0)
{
lean_ctor_set(v___x_412_, 0, v___x_415_);
v___x_417_ = v___x_412_;
goto v_reusejp_416_;
}
else
{
lean_object* v_reuseFailAlloc_436_; 
v_reuseFailAlloc_436_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_436_, 0, v___x_415_);
lean_ctor_set(v_reuseFailAlloc_436_, 1, v_snd_410_);
v___x_417_ = v_reuseFailAlloc_436_;
goto v_reusejp_416_;
}
v_reusejp_416_:
{
lean_object* v___x_418_; lean_object* v___x_419_; lean_object* v_cache_420_; lean_object* v_zetaDeltaFVarIds_421_; lean_object* v_postponed_422_; lean_object* v_diag_423_; lean_object* v___x_425_; uint8_t v_isShared_426_; uint8_t v_isSharedCheck_434_; 
v___x_418_ = lean_st_ref_put(v_a_349_, v___x_417_);
v___x_419_ = lean_st_ref_take(v_a_351_);
v_cache_420_ = lean_ctor_get(v___x_419_, 1);
v_zetaDeltaFVarIds_421_ = lean_ctor_get(v___x_419_, 2);
v_postponed_422_ = lean_ctor_get(v___x_419_, 3);
v_diag_423_ = lean_ctor_get(v___x_419_, 4);
v_isSharedCheck_434_ = !lean_is_exclusive(v___x_419_);
if (v_isSharedCheck_434_ == 0)
{
lean_object* v_unused_435_; 
v_unused_435_ = lean_ctor_get(v___x_419_, 0);
lean_dec(v_unused_435_);
v___x_425_ = v___x_419_;
v_isShared_426_ = v_isSharedCheck_434_;
goto v_resetjp_424_;
}
else
{
lean_inc(v_diag_423_);
lean_inc(v_postponed_422_);
lean_inc(v_zetaDeltaFVarIds_421_);
lean_inc(v_cache_420_);
lean_dec(v___x_419_);
v___x_425_ = lean_box(0);
v_isShared_426_ = v_isSharedCheck_434_;
goto v_resetjp_424_;
}
v_resetjp_424_:
{
lean_object* v___x_428_; 
if (v_isShared_426_ == 0)
{
lean_ctor_set(v___x_425_, 0, v_mctx_398_);
v___x_428_ = v___x_425_;
goto v_reusejp_427_;
}
else
{
lean_object* v_reuseFailAlloc_433_; 
v_reuseFailAlloc_433_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_433_, 0, v_mctx_398_);
lean_ctor_set(v_reuseFailAlloc_433_, 1, v_cache_420_);
lean_ctor_set(v_reuseFailAlloc_433_, 2, v_zetaDeltaFVarIds_421_);
lean_ctor_set(v_reuseFailAlloc_433_, 3, v_postponed_422_);
lean_ctor_set(v_reuseFailAlloc_433_, 4, v_diag_423_);
v___x_428_ = v_reuseFailAlloc_433_;
goto v_reusejp_427_;
}
v_reusejp_427_:
{
lean_object* v___x_429_; lean_object* v___x_430_; lean_object* v___x_431_; 
v___x_429_ = lean_st_ref_put(v_a_351_, v___x_428_);
v___x_430_ = lean_box(0);
lean_inc_ref(v_e_347_);
v___x_431_ = l___private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit___lam__0(v_e_347_, v_p_343_, v_occs_344_, v_pHeadIdx_345_, v_pNumArgs_346_, v_offset_348_, v___x_430_, v_a_349_, v_a_350_, v_a_351_, v_a_352_, v_a_353_);
if (lean_obj_tag(v___x_431_) == 0)
{
lean_object* v_a_432_; 
v_a_432_ = lean_ctor_get(v___x_431_, 0);
lean_inc(v_a_432_);
lean_dec_ref_known(v___x_431_, 1);
v___y_356_ = v_fst_388_;
v___y_357_ = v___y_386_;
v_r_358_ = v_a_432_;
v___y_359_ = v_a_349_;
goto v___jp_355_;
}
else
{
lean_dec(v_fst_388_);
lean_dec_ref(v_e_347_);
return v___x_431_;
}
}
}
}
}
}
else
{
lean_object* v___x_439_; lean_object* v___x_440_; lean_object* v___x_441_; lean_object* v___x_443_; 
lean_dec_ref(v_mctx_398_);
lean_dec_ref(v_e_347_);
lean_dec_ref(v_p_343_);
v___x_439_ = lean_unsigned_to_nat(1u);
v___x_440_ = lean_nat_add(v_fst_388_, v___x_439_);
lean_dec(v_fst_388_);
v___x_441_ = lean_obj_once(&l___private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit___closed__1, &l___private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit___closed__1_once, _init_l___private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit___closed__1);
if (v_isShared_391_ == 0)
{
lean_ctor_set(v___x_390_, 1, v___x_441_);
lean_ctor_set(v___x_390_, 0, v___x_440_);
v___x_443_ = v___x_390_;
goto v_reusejp_442_;
}
else
{
lean_object* v_reuseFailAlloc_449_; 
v_reuseFailAlloc_449_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_449_, 0, v___x_440_);
lean_ctor_set(v_reuseFailAlloc_449_, 1, v___x_441_);
v___x_443_ = v_reuseFailAlloc_449_;
goto v_reusejp_442_;
}
v_reusejp_442_:
{
lean_object* v___x_444_; lean_object* v___x_445_; lean_object* v___x_447_; 
v___x_444_ = lean_st_ref_swap(v_a_349_, v___x_443_);
lean_dec(v___x_444_);
v___x_445_ = l_Lean_mkBVar(v_offset_348_);
if (v_isShared_403_ == 0)
{
lean_ctor_set(v___x_402_, 0, v___x_445_);
v___x_447_ = v___x_402_;
goto v_reusejp_446_;
}
else
{
lean_object* v_reuseFailAlloc_448_; 
v_reuseFailAlloc_448_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_448_, 0, v___x_445_);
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
}
else
{
lean_object* v_a_451_; lean_object* v___x_453_; uint8_t v_isShared_454_; uint8_t v_isSharedCheck_458_; 
lean_dec_ref(v_mctx_398_);
lean_del_object(v___x_390_);
lean_dec(v_fst_388_);
lean_dec(v_offset_348_);
lean_dec_ref(v_e_347_);
lean_dec_ref(v_p_343_);
v_a_451_ = lean_ctor_get(v___x_399_, 0);
v_isSharedCheck_458_ = !lean_is_exclusive(v___x_399_);
if (v_isSharedCheck_458_ == 0)
{
v___x_453_ = v___x_399_;
v_isShared_454_ = v_isSharedCheck_458_;
goto v_resetjp_452_;
}
else
{
lean_inc(v_a_451_);
lean_dec(v___x_399_);
v___x_453_ = lean_box(0);
v_isShared_454_ = v_isSharedCheck_458_;
goto v_resetjp_452_;
}
v_resetjp_452_:
{
lean_object* v___x_456_; 
if (v_isShared_454_ == 0)
{
v___x_456_ = v___x_453_;
goto v_reusejp_455_;
}
else
{
lean_object* v_reuseFailAlloc_457_; 
v_reuseFailAlloc_457_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_457_, 0, v_a_451_);
v___x_456_ = v_reuseFailAlloc_457_;
goto v_reusejp_455_;
}
v_reusejp_455_:
{
return v___x_456_;
}
}
}
}
}
}
else
{
lean_object* v___x_459_; lean_object* v___x_460_; 
lean_del_object(v___x_390_);
v___x_459_ = lean_box(0);
lean_inc_ref(v_e_347_);
v___x_460_ = l___private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit___lam__0(v_e_347_, v_p_343_, v_occs_344_, v_pHeadIdx_345_, v_pNumArgs_346_, v_offset_348_, v___x_459_, v_a_349_, v_a_350_, v_a_351_, v_a_352_, v_a_353_);
if (lean_obj_tag(v___x_460_) == 0)
{
lean_object* v_a_461_; 
v_a_461_ = lean_ctor_get(v___x_460_, 0);
lean_inc(v_a_461_);
lean_dec_ref_known(v___x_460_, 1);
v___y_356_ = v_fst_388_;
v___y_357_ = v___y_386_;
v_r_358_ = v_a_461_;
v___y_359_ = v_a_349_;
goto v___jp_355_;
}
else
{
lean_dec(v_fst_388_);
lean_dec_ref(v_e_347_);
return v___x_460_;
}
}
}
}
v___jp_464_:
{
lean_object* v___x_466_; 
v___x_466_ = lean_st_ref_get(v_a_349_);
if (v___y_465_ == 0)
{
lean_dec(v___x_466_);
v___y_386_ = v___y_465_;
goto v___jp_385_;
}
else
{
lean_object* v_snd_467_; uint8_t v___x_468_; 
v_snd_467_ = lean_ctor_get(v___x_466_, 1);
lean_inc(v_snd_467_);
lean_dec(v___x_466_);
v___x_468_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit_spec__1___redArg(v_snd_467_, v_e_347_);
lean_dec(v_snd_467_);
if (v___x_468_ == 0)
{
v___y_386_ = v___y_465_;
goto v___jp_385_;
}
else
{
lean_object* v___x_469_; 
lean_dec(v_offset_348_);
lean_dec_ref(v_p_343_);
v___x_469_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_469_, 0, v_e_347_);
return v___x_469_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit___boxed(lean_object* v_p_477_, lean_object* v_occs_478_, lean_object* v_pHeadIdx_479_, lean_object* v_pNumArgs_480_, lean_object* v_e_481_, lean_object* v_offset_482_, lean_object* v_a_483_, lean_object* v_a_484_, lean_object* v_a_485_, lean_object* v_a_486_, lean_object* v_a_487_, lean_object* v_a_488_){
_start:
{
lean_object* v_res_489_; 
v_res_489_ = l___private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit(v_p_477_, v_occs_478_, v_pHeadIdx_479_, v_pNumArgs_480_, v_e_481_, v_offset_482_, v_a_483_, v_a_484_, v_a_485_, v_a_486_, v_a_487_);
lean_dec(v_a_487_);
lean_dec_ref(v_a_486_);
lean_dec(v_a_485_);
lean_dec_ref(v_a_484_);
lean_dec(v_a_483_);
lean_dec(v_pNumArgs_480_);
lean_dec(v_pHeadIdx_479_);
lean_dec(v_occs_478_);
return v_res_489_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit___lam__0___boxed(lean_object* v_e_490_, lean_object* v_p_491_, lean_object* v_occs_492_, lean_object* v_pHeadIdx_493_, lean_object* v_pNumArgs_494_, lean_object* v_offset_495_, lean_object* v_x_496_, lean_object* v___y_497_, lean_object* v___y_498_, lean_object* v___y_499_, lean_object* v___y_500_, lean_object* v___y_501_, lean_object* v___y_502_){
_start:
{
lean_object* v_res_503_; 
v_res_503_ = l___private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit___lam__0(v_e_490_, v_p_491_, v_occs_492_, v_pHeadIdx_493_, v_pNumArgs_494_, v_offset_495_, v_x_496_, v___y_497_, v___y_498_, v___y_499_, v___y_500_, v___y_501_);
lean_dec(v___y_501_);
lean_dec_ref(v___y_500_);
lean_dec(v___y_499_);
lean_dec_ref(v___y_498_);
lean_dec(v___y_497_);
lean_dec(v_pNumArgs_494_);
lean_dec(v_pHeadIdx_493_);
lean_dec(v_occs_492_);
return v_res_503_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit_spec__0(lean_object* v_00_u03b2_504_, lean_object* v_m_505_, lean_object* v_a_506_, lean_object* v_b_507_){
_start:
{
lean_object* v___x_508_; 
v___x_508_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit_spec__0___redArg(v_m_505_, v_a_506_, v_b_507_);
return v___x_508_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit_spec__1(lean_object* v_00_u03b2_509_, lean_object* v_m_510_, lean_object* v_a_511_){
_start:
{
uint8_t v___x_512_; 
v___x_512_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit_spec__1___redArg(v_m_510_, v_a_511_);
return v___x_512_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit_spec__1___boxed(lean_object* v_00_u03b2_513_, lean_object* v_m_514_, lean_object* v_a_515_){
_start:
{
uint8_t v_res_516_; lean_object* v_r_517_; 
v_res_516_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit_spec__1(v_00_u03b2_513_, v_m_514_, v_a_515_);
lean_dec_ref(v_a_515_);
lean_dec_ref(v_m_514_);
v_r_517_ = lean_box(v_res_516_);
return v_r_517_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit_spec__0_spec__0(lean_object* v_00_u03b2_518_, lean_object* v_a_519_, lean_object* v_x_520_){
_start:
{
uint8_t v___x_521_; 
v___x_521_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit_spec__0_spec__0___redArg(v_a_519_, v_x_520_);
return v___x_521_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit_spec__0_spec__0___boxed(lean_object* v_00_u03b2_522_, lean_object* v_a_523_, lean_object* v_x_524_){
_start:
{
uint8_t v_res_525_; lean_object* v_r_526_; 
v_res_525_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit_spec__0_spec__0(v_00_u03b2_522_, v_a_523_, v_x_524_);
lean_dec(v_x_524_);
lean_dec_ref(v_a_523_);
v_r_526_ = lean_box(v_res_525_);
return v_r_526_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit_spec__0_spec__1(lean_object* v_00_u03b2_527_, lean_object* v_data_528_){
_start:
{
lean_object* v___x_529_; 
v___x_529_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit_spec__0_spec__1___redArg(v_data_528_);
return v___x_529_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit_spec__0_spec__1_spec__2(lean_object* v_00_u03b2_530_, lean_object* v_i_531_, lean_object* v_source_532_, lean_object* v_target_533_){
_start:
{
lean_object* v___x_534_; 
v___x_534_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit_spec__0_spec__1_spec__2___redArg(v_i_531_, v_source_532_, v_target_533_);
return v___x_534_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit_spec__0_spec__1_spec__2_spec__4(lean_object* v_00_u03b2_535_, lean_object* v_x_536_, lean_object* v_x_537_){
_start:
{
lean_object* v___x_538_; 
v___x_538_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit_spec__0_spec__1_spec__2_spec__4___redArg(v_x_536_, v_x_537_);
return v___x_538_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_kabstract_spec__0___redArg(lean_object* v_e_539_, lean_object* v___y_540_){
_start:
{
uint8_t v___x_542_; 
v___x_542_ = l_Lean_Expr_hasMVar(v_e_539_);
if (v___x_542_ == 0)
{
lean_object* v___x_543_; 
v___x_543_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_543_, 0, v_e_539_);
return v___x_543_;
}
else
{
lean_object* v___x_544_; lean_object* v_mctx_545_; lean_object* v___x_546_; lean_object* v_fst_547_; lean_object* v_snd_548_; lean_object* v___x_549_; lean_object* v_cache_550_; lean_object* v_zetaDeltaFVarIds_551_; lean_object* v_postponed_552_; lean_object* v_diag_553_; lean_object* v___x_555_; uint8_t v_isShared_556_; uint8_t v_isSharedCheck_562_; 
v___x_544_ = lean_st_ref_get(v___y_540_);
v_mctx_545_ = lean_ctor_get(v___x_544_, 0);
lean_inc_ref(v_mctx_545_);
lean_dec(v___x_544_);
v___x_546_ = l_Lean_instantiateMVarsCore(v_mctx_545_, v_e_539_);
v_fst_547_ = lean_ctor_get(v___x_546_, 0);
lean_inc(v_fst_547_);
v_snd_548_ = lean_ctor_get(v___x_546_, 1);
lean_inc(v_snd_548_);
lean_dec_ref(v___x_546_);
v___x_549_ = lean_st_ref_take(v___y_540_);
v_cache_550_ = lean_ctor_get(v___x_549_, 1);
v_zetaDeltaFVarIds_551_ = lean_ctor_get(v___x_549_, 2);
v_postponed_552_ = lean_ctor_get(v___x_549_, 3);
v_diag_553_ = lean_ctor_get(v___x_549_, 4);
v_isSharedCheck_562_ = !lean_is_exclusive(v___x_549_);
if (v_isSharedCheck_562_ == 0)
{
lean_object* v_unused_563_; 
v_unused_563_ = lean_ctor_get(v___x_549_, 0);
lean_dec(v_unused_563_);
v___x_555_ = v___x_549_;
v_isShared_556_ = v_isSharedCheck_562_;
goto v_resetjp_554_;
}
else
{
lean_inc(v_diag_553_);
lean_inc(v_postponed_552_);
lean_inc(v_zetaDeltaFVarIds_551_);
lean_inc(v_cache_550_);
lean_dec(v___x_549_);
v___x_555_ = lean_box(0);
v_isShared_556_ = v_isSharedCheck_562_;
goto v_resetjp_554_;
}
v_resetjp_554_:
{
lean_object* v___x_558_; 
if (v_isShared_556_ == 0)
{
lean_ctor_set(v___x_555_, 0, v_snd_548_);
v___x_558_ = v___x_555_;
goto v_reusejp_557_;
}
else
{
lean_object* v_reuseFailAlloc_561_; 
v_reuseFailAlloc_561_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_561_, 0, v_snd_548_);
lean_ctor_set(v_reuseFailAlloc_561_, 1, v_cache_550_);
lean_ctor_set(v_reuseFailAlloc_561_, 2, v_zetaDeltaFVarIds_551_);
lean_ctor_set(v_reuseFailAlloc_561_, 3, v_postponed_552_);
lean_ctor_set(v_reuseFailAlloc_561_, 4, v_diag_553_);
v___x_558_ = v_reuseFailAlloc_561_;
goto v_reusejp_557_;
}
v_reusejp_557_:
{
lean_object* v___x_559_; lean_object* v___x_560_; 
v___x_559_ = lean_st_ref_put(v___y_540_, v___x_558_);
v___x_560_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_560_, 0, v_fst_547_);
return v___x_560_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_kabstract_spec__0___redArg___boxed(lean_object* v_e_564_, lean_object* v___y_565_, lean_object* v___y_566_){
_start:
{
lean_object* v_res_567_; 
v_res_567_ = l_Lean_instantiateMVars___at___00Lean_Meta_kabstract_spec__0___redArg(v_e_564_, v___y_565_);
lean_dec(v___y_565_);
return v_res_567_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_kabstract_spec__0(lean_object* v_e_568_, lean_object* v___y_569_, lean_object* v___y_570_, lean_object* v___y_571_, lean_object* v___y_572_){
_start:
{
lean_object* v___x_574_; 
v___x_574_ = l_Lean_instantiateMVars___at___00Lean_Meta_kabstract_spec__0___redArg(v_e_568_, v___y_570_);
return v___x_574_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_kabstract_spec__0___boxed(lean_object* v_e_575_, lean_object* v___y_576_, lean_object* v___y_577_, lean_object* v___y_578_, lean_object* v___y_579_, lean_object* v___y_580_){
_start:
{
lean_object* v_res_581_; 
v_res_581_ = l_Lean_instantiateMVars___at___00Lean_Meta_kabstract_spec__0(v_e_575_, v___y_576_, v___y_577_, v___y_578_, v___y_579_);
lean_dec(v___y_579_);
lean_dec_ref(v___y_578_);
lean_dec(v___y_577_);
lean_dec_ref(v___y_576_);
return v_res_581_;
}
}
static lean_object* _init_l_Lean_Meta_kabstract___closed__0(void){
_start:
{
lean_object* v___x_582_; lean_object* v___x_583_; lean_object* v___x_584_; 
v___x_582_ = lean_obj_once(&l___private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit___closed__1, &l___private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit___closed__1_once, _init_l___private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit___closed__1);
v___x_583_ = lean_unsigned_to_nat(1u);
v___x_584_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_584_, 0, v___x_583_);
lean_ctor_set(v___x_584_, 1, v___x_582_);
return v___x_584_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_kabstract(lean_object* v_e_585_, lean_object* v_p_586_, lean_object* v_occs_587_, lean_object* v_a_588_, lean_object* v_a_589_, lean_object* v_a_590_, lean_object* v_a_591_){
_start:
{
lean_object* v___x_593_; lean_object* v_a_594_; lean_object* v___x_596_; uint8_t v_isShared_597_; uint8_t v_isSharedCheck_624_; 
v___x_593_ = l_Lean_instantiateMVars___at___00Lean_Meta_kabstract_spec__0___redArg(v_e_585_, v_a_589_);
v_a_594_ = lean_ctor_get(v___x_593_, 0);
v_isSharedCheck_624_ = !lean_is_exclusive(v___x_593_);
if (v_isSharedCheck_624_ == 0)
{
v___x_596_ = v___x_593_;
v_isShared_597_ = v_isSharedCheck_624_;
goto v_resetjp_595_;
}
else
{
lean_inc(v_a_594_);
lean_dec(v___x_593_);
v___x_596_ = lean_box(0);
v_isShared_597_ = v_isSharedCheck_624_;
goto v_resetjp_595_;
}
v_resetjp_595_:
{
uint8_t v___x_614_; 
v___x_614_ = l_Lean_Expr_isFVar(v_p_586_);
if (v___x_614_ == 0)
{
lean_del_object(v___x_596_);
goto v___jp_598_;
}
else
{
lean_object* v___x_615_; uint8_t v___x_616_; 
v___x_615_ = lean_box(0);
lean_inc(v_occs_587_);
v___x_616_ = l_Lean_Meta_instBEqOccurrences_beq(v_occs_587_, v___x_615_);
if (v___x_616_ == 0)
{
lean_del_object(v___x_596_);
goto v___jp_598_;
}
else
{
lean_object* v___x_617_; lean_object* v___x_618_; lean_object* v___x_619_; lean_object* v___x_620_; lean_object* v___x_622_; 
lean_dec(v_occs_587_);
v___x_617_ = lean_unsigned_to_nat(1u);
v___x_618_ = lean_mk_empty_array_with_capacity(v___x_617_);
v___x_619_ = lean_array_push(v___x_618_, v_p_586_);
v___x_620_ = lean_expr_abstract(v_a_594_, v___x_619_);
lean_dec_ref(v___x_619_);
lean_dec(v_a_594_);
if (v_isShared_597_ == 0)
{
lean_ctor_set(v___x_596_, 0, v___x_620_);
v___x_622_ = v___x_596_;
goto v_reusejp_621_;
}
else
{
lean_object* v_reuseFailAlloc_623_; 
v_reuseFailAlloc_623_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_623_, 0, v___x_620_);
v___x_622_ = v_reuseFailAlloc_623_;
goto v_reusejp_621_;
}
v_reusejp_621_:
{
return v___x_622_;
}
}
}
v___jp_598_:
{
lean_object* v___x_599_; lean_object* v___x_600_; lean_object* v___x_601_; lean_object* v___x_602_; lean_object* v___x_603_; lean_object* v___x_604_; 
lean_inc_ref(v_p_586_);
v___x_599_ = l_Lean_Expr_toHeadIndex(v_p_586_);
v___x_600_ = l_Lean_Expr_headNumArgs(v_p_586_);
v___x_601_ = lean_unsigned_to_nat(0u);
v___x_602_ = lean_obj_once(&l_Lean_Meta_kabstract___closed__0, &l_Lean_Meta_kabstract___closed__0_once, _init_l_Lean_Meta_kabstract___closed__0);
v___x_603_ = lean_st_mk_ref(v___x_602_);
v___x_604_ = l___private_Lean_Meta_KAbstract_0__Lean_Meta_kabstract_visit(v_p_586_, v_occs_587_, v___x_599_, v___x_600_, v_a_594_, v___x_601_, v___x_603_, v_a_588_, v_a_589_, v_a_590_, v_a_591_);
lean_dec(v___x_600_);
lean_dec(v___x_599_);
lean_dec(v_occs_587_);
if (lean_obj_tag(v___x_604_) == 0)
{
lean_object* v_a_605_; lean_object* v___x_607_; uint8_t v_isShared_608_; uint8_t v_isSharedCheck_613_; 
v_a_605_ = lean_ctor_get(v___x_604_, 0);
v_isSharedCheck_613_ = !lean_is_exclusive(v___x_604_);
if (v_isSharedCheck_613_ == 0)
{
v___x_607_ = v___x_604_;
v_isShared_608_ = v_isSharedCheck_613_;
goto v_resetjp_606_;
}
else
{
lean_inc(v_a_605_);
lean_dec(v___x_604_);
v___x_607_ = lean_box(0);
v_isShared_608_ = v_isSharedCheck_613_;
goto v_resetjp_606_;
}
v_resetjp_606_:
{
lean_object* v___x_609_; lean_object* v___x_611_; 
v___x_609_ = lean_st_ref_get(v___x_603_);
lean_dec(v___x_603_);
lean_dec(v___x_609_);
if (v_isShared_608_ == 0)
{
v___x_611_ = v___x_607_;
goto v_reusejp_610_;
}
else
{
lean_object* v_reuseFailAlloc_612_; 
v_reuseFailAlloc_612_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_612_, 0, v_a_605_);
v___x_611_ = v_reuseFailAlloc_612_;
goto v_reusejp_610_;
}
v_reusejp_610_:
{
return v___x_611_;
}
}
}
else
{
lean_dec(v___x_603_);
return v___x_604_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_kabstract___boxed(lean_object* v_e_625_, lean_object* v_p_626_, lean_object* v_occs_627_, lean_object* v_a_628_, lean_object* v_a_629_, lean_object* v_a_630_, lean_object* v_a_631_, lean_object* v_a_632_){
_start:
{
lean_object* v_res_633_; 
v_res_633_ = l_Lean_Meta_kabstract(v_e_625_, v_p_626_, v_occs_627_, v_a_628_, v_a_629_, v_a_630_, v_a_631_);
lean_dec(v_a_631_);
lean_dec_ref(v_a_630_);
lean_dec(v_a_629_);
lean_dec_ref(v_a_628_);
return v_res_633_;
}
}
lean_object* runtime_initialize_Lean_HeadIndex(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Basic(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Meta_KAbstract(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_HeadIndex(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Meta_KAbstract(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_HeadIndex(uint8_t builtin);
lean_object* initialize_Lean_Meta_Basic(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Meta_KAbstract(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_HeadIndex(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_KAbstract(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Meta_KAbstract(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Meta_KAbstract(builtin);
}
#ifdef __cplusplus
}
#endif
