// Lean compiler output
// Module: Lean.Meta.Sym.OccursCheck
// Imports: public import Lean.Meta.Sym.SymM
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
size_t lean_ptr_addr(lean_object*);
size_t lean_usize_shift_right(size_t, size_t);
uint64_t lean_usize_to_uint64(size_t);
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
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Lean_MetavarContext_getDelayedMVarAssignmentCore_x3f(lean_object*, lean_object*);
uint8_t l_Lean_Expr_hasExprMVar(lean_object*);
uint8_t l_Lean_instBEqMVarId_beq(lean_object*, lean_object*);
lean_object* l_Lean_MetavarContext_getExprAssignmentCore_x3f(lean_object*, lean_object*);
lean_object* l_Lean_mkMVar(lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
LEAN_EXPORT lean_object* l_Lean_getExprMVarAssignment_x3f___at___00__private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getExprMVarAssignment_x3f___at___00__private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getExprMVarAssignment_x3f___at___00__private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getExprMVarAssignment_x3f___at___00__private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getDelayedMVarAssignment_x3f___at___00__private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getDelayedMVarAssignment_x3f___at___00__private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getDelayedMVarAssignment_x3f___at___00__private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getDelayedMVarAssignment_x3f___at___00__private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn_spec__2_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn_spec__2_spec__2___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn_spec__2___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn_spec__3_spec__4_spec__5_spec__6___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn_spec__3_spec__4_spec__5___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn_spec__3_spec__4_spec__5___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn_spec__3_spec__4_spec__5___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn_spec__3_spec__4___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn_spec__3___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn_spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn_spec__2_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn_spec__2_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn_spec__3_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn_spec__3_spec__4_spec__5(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn_spec__3_spec__4_spec__5_spec__6(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Meta_Sym_occursCheck___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Sym_occursCheck___closed__0;
static lean_once_cell_t l_Lean_Meta_Sym_occursCheck___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Sym_occursCheck___closed__1;
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_occursCheck(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_occursCheck___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getExprMVarAssignment_x3f___at___00__private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn_spec__0___redArg(lean_object* v_mvarId_1_, lean_object* v___y_2_){
_start:
{
lean_object* v___x_4_; lean_object* v_mctx_5_; lean_object* v___x_6_; lean_object* v___x_7_; 
v___x_4_ = lean_st_ref_get(v___y_2_);
v_mctx_5_ = lean_ctor_get(v___x_4_, 0);
lean_inc_ref(v_mctx_5_);
lean_dec(v___x_4_);
v___x_6_ = l_Lean_MetavarContext_getExprAssignmentCore_x3f(v_mctx_5_, v_mvarId_1_);
lean_dec_ref(v_mctx_5_);
v___x_7_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_7_, 0, v___x_6_);
return v___x_7_;
}
}
LEAN_EXPORT lean_object* l_Lean_getExprMVarAssignment_x3f___at___00__private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn_spec__0___redArg___boxed(lean_object* v_mvarId_8_, lean_object* v___y_9_, lean_object* v___y_10_){
_start:
{
lean_object* v_res_11_; 
v_res_11_ = l_Lean_getExprMVarAssignment_x3f___at___00__private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn_spec__0___redArg(v_mvarId_8_, v___y_9_);
lean_dec(v___y_9_);
lean_dec(v_mvarId_8_);
return v_res_11_;
}
}
LEAN_EXPORT lean_object* l_Lean_getExprMVarAssignment_x3f___at___00__private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn_spec__0(lean_object* v_mvarId_12_, lean_object* v___y_13_, lean_object* v___y_14_, lean_object* v___y_15_, lean_object* v___y_16_, lean_object* v___y_17_, lean_object* v___y_18_, lean_object* v___y_19_){
_start:
{
lean_object* v___x_21_; 
v___x_21_ = l_Lean_getExprMVarAssignment_x3f___at___00__private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn_spec__0___redArg(v_mvarId_12_, v___y_17_);
return v___x_21_;
}
}
LEAN_EXPORT lean_object* l_Lean_getExprMVarAssignment_x3f___at___00__private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn_spec__0___boxed(lean_object* v_mvarId_22_, lean_object* v___y_23_, lean_object* v___y_24_, lean_object* v___y_25_, lean_object* v___y_26_, lean_object* v___y_27_, lean_object* v___y_28_, lean_object* v___y_29_, lean_object* v___y_30_){
_start:
{
lean_object* v_res_31_; 
v_res_31_ = l_Lean_getExprMVarAssignment_x3f___at___00__private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn_spec__0(v_mvarId_22_, v___y_23_, v___y_24_, v___y_25_, v___y_26_, v___y_27_, v___y_28_, v___y_29_);
lean_dec(v___y_29_);
lean_dec_ref(v___y_28_);
lean_dec(v___y_27_);
lean_dec_ref(v___y_26_);
lean_dec(v___y_25_);
lean_dec_ref(v___y_24_);
lean_dec(v___y_23_);
lean_dec(v_mvarId_22_);
return v_res_31_;
}
}
LEAN_EXPORT lean_object* l_Lean_getDelayedMVarAssignment_x3f___at___00__private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn_spec__1___redArg(lean_object* v_mvarId_32_, lean_object* v___y_33_){
_start:
{
lean_object* v___x_35_; lean_object* v_mctx_36_; lean_object* v___x_37_; lean_object* v___x_38_; 
v___x_35_ = lean_st_ref_get(v___y_33_);
v_mctx_36_ = lean_ctor_get(v___x_35_, 0);
lean_inc_ref(v_mctx_36_);
lean_dec(v___x_35_);
v___x_37_ = l_Lean_MetavarContext_getDelayedMVarAssignmentCore_x3f(v_mctx_36_, v_mvarId_32_);
lean_dec_ref(v_mctx_36_);
v___x_38_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_38_, 0, v___x_37_);
return v___x_38_;
}
}
LEAN_EXPORT lean_object* l_Lean_getDelayedMVarAssignment_x3f___at___00__private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn_spec__1___redArg___boxed(lean_object* v_mvarId_39_, lean_object* v___y_40_, lean_object* v___y_41_){
_start:
{
lean_object* v_res_42_; 
v_res_42_ = l_Lean_getDelayedMVarAssignment_x3f___at___00__private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn_spec__1___redArg(v_mvarId_39_, v___y_40_);
lean_dec(v___y_40_);
lean_dec(v_mvarId_39_);
return v_res_42_;
}
}
LEAN_EXPORT lean_object* l_Lean_getDelayedMVarAssignment_x3f___at___00__private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn_spec__1(lean_object* v_mvarId_43_, lean_object* v___y_44_, lean_object* v___y_45_, lean_object* v___y_46_, lean_object* v___y_47_, lean_object* v___y_48_, lean_object* v___y_49_, lean_object* v___y_50_){
_start:
{
lean_object* v___x_52_; 
v___x_52_ = l_Lean_getDelayedMVarAssignment_x3f___at___00__private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn_spec__1___redArg(v_mvarId_43_, v___y_48_);
return v___x_52_;
}
}
LEAN_EXPORT lean_object* l_Lean_getDelayedMVarAssignment_x3f___at___00__private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn_spec__1___boxed(lean_object* v_mvarId_53_, lean_object* v___y_54_, lean_object* v___y_55_, lean_object* v___y_56_, lean_object* v___y_57_, lean_object* v___y_58_, lean_object* v___y_59_, lean_object* v___y_60_, lean_object* v___y_61_){
_start:
{
lean_object* v_res_62_; 
v_res_62_ = l_Lean_getDelayedMVarAssignment_x3f___at___00__private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn_spec__1(v_mvarId_53_, v___y_54_, v___y_55_, v___y_56_, v___y_57_, v___y_58_, v___y_59_, v___y_60_);
lean_dec(v___y_60_);
lean_dec_ref(v___y_59_);
lean_dec(v___y_58_);
lean_dec_ref(v___y_57_);
lean_dec(v___y_56_);
lean_dec_ref(v___y_55_);
lean_dec(v___y_54_);
lean_dec(v_mvarId_53_);
return v_res_62_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn_spec__2_spec__2___redArg(lean_object* v_a_63_, lean_object* v_x_64_){
_start:
{
if (lean_obj_tag(v_x_64_) == 0)
{
uint8_t v___x_65_; 
v___x_65_ = 0;
return v___x_65_;
}
else
{
lean_object* v_key_66_; lean_object* v_tail_67_; size_t v___x_68_; size_t v___x_69_; uint8_t v___x_70_; 
v_key_66_ = lean_ctor_get(v_x_64_, 0);
v_tail_67_ = lean_ctor_get(v_x_64_, 2);
v___x_68_ = lean_ptr_addr(v_key_66_);
v___x_69_ = lean_ptr_addr(v_a_63_);
v___x_70_ = lean_usize_dec_eq(v___x_68_, v___x_69_);
if (v___x_70_ == 0)
{
v_x_64_ = v_tail_67_;
goto _start;
}
else
{
return v___x_70_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn_spec__2_spec__2___redArg___boxed(lean_object* v_a_72_, lean_object* v_x_73_){
_start:
{
uint8_t v_res_74_; lean_object* v_r_75_; 
v_res_74_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn_spec__2_spec__2___redArg(v_a_72_, v_x_73_);
lean_dec(v_x_73_);
lean_dec_ref(v_a_72_);
v_r_75_ = lean_box(v_res_74_);
return v_r_75_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn_spec__2___redArg(lean_object* v_m_76_, lean_object* v_a_77_){
_start:
{
lean_object* v_buckets_78_; lean_object* v___x_79_; size_t v___x_80_; size_t v___x_81_; size_t v___x_82_; uint64_t v___x_83_; uint64_t v___x_84_; uint64_t v___x_85_; uint64_t v_fold_86_; uint64_t v___x_87_; uint64_t v___x_88_; uint64_t v___x_89_; size_t v___x_90_; size_t v___x_91_; size_t v___x_92_; size_t v___x_93_; size_t v___x_94_; lean_object* v___x_95_; uint8_t v___x_96_; 
v_buckets_78_ = lean_ctor_get(v_m_76_, 1);
v___x_79_ = lean_array_get_size(v_buckets_78_);
v___x_80_ = lean_ptr_addr(v_a_77_);
v___x_81_ = ((size_t)3ULL);
v___x_82_ = lean_usize_shift_right(v___x_80_, v___x_81_);
v___x_83_ = lean_usize_to_uint64(v___x_82_);
v___x_84_ = 32ULL;
v___x_85_ = lean_uint64_shift_right(v___x_83_, v___x_84_);
v_fold_86_ = lean_uint64_xor(v___x_83_, v___x_85_);
v___x_87_ = 16ULL;
v___x_88_ = lean_uint64_shift_right(v_fold_86_, v___x_87_);
v___x_89_ = lean_uint64_xor(v_fold_86_, v___x_88_);
v___x_90_ = lean_uint64_to_usize(v___x_89_);
v___x_91_ = lean_usize_of_nat(v___x_79_);
v___x_92_ = ((size_t)1ULL);
v___x_93_ = lean_usize_sub(v___x_91_, v___x_92_);
v___x_94_ = lean_usize_land(v___x_90_, v___x_93_);
v___x_95_ = lean_array_uget_borrowed(v_buckets_78_, v___x_94_);
v___x_96_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn_spec__2_spec__2___redArg(v_a_77_, v___x_95_);
return v___x_96_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn_spec__2___redArg___boxed(lean_object* v_m_97_, lean_object* v_a_98_){
_start:
{
uint8_t v_res_99_; lean_object* v_r_100_; 
v_res_99_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn_spec__2___redArg(v_m_97_, v_a_98_);
lean_dec_ref(v_a_98_);
lean_dec_ref(v_m_97_);
v_r_100_ = lean_box(v_res_99_);
return v_r_100_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn_spec__3_spec__4_spec__5_spec__6___redArg(lean_object* v_x_101_, lean_object* v_x_102_){
_start:
{
if (lean_obj_tag(v_x_102_) == 0)
{
return v_x_101_;
}
else
{
lean_object* v_key_103_; lean_object* v_value_104_; lean_object* v_tail_105_; lean_object* v___x_107_; uint8_t v_isShared_108_; uint8_t v_isSharedCheck_131_; 
v_key_103_ = lean_ctor_get(v_x_102_, 0);
v_value_104_ = lean_ctor_get(v_x_102_, 1);
v_tail_105_ = lean_ctor_get(v_x_102_, 2);
v_isSharedCheck_131_ = !lean_is_exclusive(v_x_102_);
if (v_isSharedCheck_131_ == 0)
{
v___x_107_ = v_x_102_;
v_isShared_108_ = v_isSharedCheck_131_;
goto v_resetjp_106_;
}
else
{
lean_inc(v_tail_105_);
lean_inc(v_value_104_);
lean_inc(v_key_103_);
lean_dec(v_x_102_);
v___x_107_ = lean_box(0);
v_isShared_108_ = v_isSharedCheck_131_;
goto v_resetjp_106_;
}
v_resetjp_106_:
{
lean_object* v___x_109_; size_t v___x_110_; size_t v___x_111_; size_t v___x_112_; uint64_t v___x_113_; uint64_t v___x_114_; uint64_t v___x_115_; uint64_t v_fold_116_; uint64_t v___x_117_; uint64_t v___x_118_; uint64_t v___x_119_; size_t v___x_120_; size_t v___x_121_; size_t v___x_122_; size_t v___x_123_; size_t v___x_124_; lean_object* v___x_125_; lean_object* v___x_127_; 
v___x_109_ = lean_array_get_size(v_x_101_);
v___x_110_ = lean_ptr_addr(v_key_103_);
v___x_111_ = ((size_t)3ULL);
v___x_112_ = lean_usize_shift_right(v___x_110_, v___x_111_);
v___x_113_ = lean_usize_to_uint64(v___x_112_);
v___x_114_ = 32ULL;
v___x_115_ = lean_uint64_shift_right(v___x_113_, v___x_114_);
v_fold_116_ = lean_uint64_xor(v___x_113_, v___x_115_);
v___x_117_ = 16ULL;
v___x_118_ = lean_uint64_shift_right(v_fold_116_, v___x_117_);
v___x_119_ = lean_uint64_xor(v_fold_116_, v___x_118_);
v___x_120_ = lean_uint64_to_usize(v___x_119_);
v___x_121_ = lean_usize_of_nat(v___x_109_);
v___x_122_ = ((size_t)1ULL);
v___x_123_ = lean_usize_sub(v___x_121_, v___x_122_);
v___x_124_ = lean_usize_land(v___x_120_, v___x_123_);
v___x_125_ = lean_array_uget_borrowed(v_x_101_, v___x_124_);
lean_inc(v___x_125_);
if (v_isShared_108_ == 0)
{
lean_ctor_set(v___x_107_, 2, v___x_125_);
v___x_127_ = v___x_107_;
goto v_reusejp_126_;
}
else
{
lean_object* v_reuseFailAlloc_130_; 
v_reuseFailAlloc_130_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_130_, 0, v_key_103_);
lean_ctor_set(v_reuseFailAlloc_130_, 1, v_value_104_);
lean_ctor_set(v_reuseFailAlloc_130_, 2, v___x_125_);
v___x_127_ = v_reuseFailAlloc_130_;
goto v_reusejp_126_;
}
v_reusejp_126_:
{
lean_object* v___x_128_; 
v___x_128_ = lean_array_uset(v_x_101_, v___x_124_, v___x_127_);
v_x_101_ = v___x_128_;
v_x_102_ = v_tail_105_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn_spec__3_spec__4_spec__5___redArg___usize(size_t v_i_132_, lean_object* v_source_133_, lean_object* v_target_134_){
_start:
{
size_t v___x_135_; uint8_t v___x_136_; 
v___x_135_ = lean_array_size(v_source_133_);
v___x_136_ = lean_usize_dec_lt(v_i_132_, v___x_135_);
if (v___x_136_ == 0)
{
lean_dec_ref(v_source_133_);
return v_target_134_;
}
else
{
lean_object* v_es_137_; lean_object* v___x_138_; lean_object* v_source_139_; lean_object* v_target_140_; size_t v___x_141_; size_t v___x_142_; 
v_es_137_ = lean_array_uget(v_source_133_, v_i_132_);
v___x_138_ = lean_box(0);
v_source_139_ = lean_array_uset(v_source_133_, v_i_132_, v___x_138_);
v_target_140_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn_spec__3_spec__4_spec__5_spec__6___redArg(v_target_134_, v_es_137_);
v___x_141_ = ((size_t)1ULL);
v___x_142_ = lean_usize_add(v_i_132_, v___x_141_);
v_i_132_ = v___x_142_;
v_source_133_ = v_source_139_;
v_target_134_ = v_target_140_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn_spec__3_spec__4_spec__5___redArg(lean_object* v_i_144_, lean_object* v_source_145_, lean_object* v_target_146_){
_start:
{
uint8_t v___x_147_; 
v___x_147_ = lean_is_scalar(v_i_144_);
if (v___x_147_ == 0)
{
lean_object* v___x_148_; uint8_t v___x_149_; 
v___x_148_ = lean_array_get_size(v_source_145_);
v___x_149_ = lean_nat_dec_lt(v_i_144_, v___x_148_);
if (v___x_149_ == 0)
{
lean_dec_ref(v_source_145_);
lean_dec(v_i_144_);
return v_target_146_;
}
else
{
lean_object* v_es_150_; lean_object* v___x_151_; lean_object* v_source_152_; lean_object* v_target_153_; lean_object* v___x_154_; lean_object* v___x_155_; 
v_es_150_ = lean_array_fget(v_source_145_, v_i_144_);
v___x_151_ = lean_box(0);
v_source_152_ = lean_array_fset(v_source_145_, v_i_144_, v___x_151_);
v_target_153_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn_spec__3_spec__4_spec__5_spec__6___redArg(v_target_146_, v_es_150_);
v___x_154_ = lean_unsigned_to_nat(1u);
v___x_155_ = lean_nat_add(v_i_144_, v___x_154_);
lean_dec(v_i_144_);
v_i_144_ = v___x_155_;
v_source_145_ = v_source_152_;
v_target_146_ = v_target_153_;
goto _start;
}
}
else
{
size_t v___x_157_; lean_object* v___x_158_; 
v___x_157_ = lean_usize_of_nat(v_i_144_);
lean_dec(v_i_144_);
v___x_158_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn_spec__3_spec__4_spec__5___redArg___usize(v___x_157_, v_source_145_, v_target_146_);
return v___x_158_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn_spec__3_spec__4_spec__5___redArg___usize___boxed(lean_object* v_i_159_, lean_object* v_source_160_, lean_object* v_target_161_){
_start:
{
size_t v_i_boxed_162_; lean_object* v_res_163_; 
v_i_boxed_162_ = lean_unbox_usize(v_i_159_);
lean_dec(v_i_159_);
v_res_163_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn_spec__3_spec__4_spec__5___redArg___usize(v_i_boxed_162_, v_source_160_, v_target_161_);
return v_res_163_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn_spec__3_spec__4___redArg(lean_object* v_data_164_){
_start:
{
lean_object* v___x_165_; lean_object* v___x_166_; lean_object* v_nbuckets_167_; lean_object* v___x_168_; lean_object* v___x_169_; lean_object* v___x_170_; lean_object* v___x_171_; lean_object* v___x_172_; 
v___x_165_ = lean_array_get_size(v_data_164_);
v___x_166_ = lean_unsigned_to_nat(2u);
v_nbuckets_167_ = lean_nat_mul(v___x_165_, v___x_166_);
v___x_168_ = lean_unsigned_to_nat(0u);
v___x_169_ = lean_box(0);
v___x_170_ = lean_mk_array(v_nbuckets_167_, v___x_169_);
v___x_171_ = lean_array_propagate_mark(v_data_164_, v___x_170_);
v___x_172_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn_spec__3_spec__4_spec__5___redArg(v___x_168_, v_data_164_, v___x_171_);
return v___x_172_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn_spec__3___redArg(lean_object* v_m_173_, lean_object* v_a_174_, lean_object* v_b_175_){
_start:
{
lean_object* v_size_176_; lean_object* v_buckets_177_; lean_object* v___x_178_; size_t v___x_179_; size_t v___x_180_; size_t v___x_181_; uint64_t v___x_182_; uint64_t v___x_183_; uint64_t v___x_184_; uint64_t v_fold_185_; uint64_t v___x_186_; uint64_t v___x_187_; uint64_t v___x_188_; size_t v___x_189_; size_t v___x_190_; size_t v___x_191_; size_t v___x_192_; size_t v___x_193_; lean_object* v_bkt_194_; uint8_t v___x_195_; 
v_size_176_ = lean_ctor_get(v_m_173_, 0);
v_buckets_177_ = lean_ctor_get(v_m_173_, 1);
v___x_178_ = lean_array_get_size(v_buckets_177_);
v___x_179_ = lean_ptr_addr(v_a_174_);
v___x_180_ = ((size_t)3ULL);
v___x_181_ = lean_usize_shift_right(v___x_179_, v___x_180_);
v___x_182_ = lean_usize_to_uint64(v___x_181_);
v___x_183_ = 32ULL;
v___x_184_ = lean_uint64_shift_right(v___x_182_, v___x_183_);
v_fold_185_ = lean_uint64_xor(v___x_182_, v___x_184_);
v___x_186_ = 16ULL;
v___x_187_ = lean_uint64_shift_right(v_fold_185_, v___x_186_);
v___x_188_ = lean_uint64_xor(v_fold_185_, v___x_187_);
v___x_189_ = lean_uint64_to_usize(v___x_188_);
v___x_190_ = lean_usize_of_nat(v___x_178_);
v___x_191_ = ((size_t)1ULL);
v___x_192_ = lean_usize_sub(v___x_190_, v___x_191_);
v___x_193_ = lean_usize_land(v___x_189_, v___x_192_);
v_bkt_194_ = lean_array_uget_borrowed(v_buckets_177_, v___x_193_);
v___x_195_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn_spec__2_spec__2___redArg(v_a_174_, v_bkt_194_);
if (v___x_195_ == 0)
{
lean_object* v___x_197_; uint8_t v_isShared_198_; uint8_t v_isSharedCheck_216_; 
lean_inc_ref(v_buckets_177_);
lean_inc(v_size_176_);
v_isSharedCheck_216_ = !lean_is_exclusive(v_m_173_);
if (v_isSharedCheck_216_ == 0)
{
lean_object* v_unused_217_; lean_object* v_unused_218_; 
v_unused_217_ = lean_ctor_get(v_m_173_, 1);
lean_dec(v_unused_217_);
v_unused_218_ = lean_ctor_get(v_m_173_, 0);
lean_dec(v_unused_218_);
v___x_197_ = v_m_173_;
v_isShared_198_ = v_isSharedCheck_216_;
goto v_resetjp_196_;
}
else
{
lean_dec(v_m_173_);
v___x_197_ = lean_box(0);
v_isShared_198_ = v_isSharedCheck_216_;
goto v_resetjp_196_;
}
v_resetjp_196_:
{
lean_object* v___x_199_; lean_object* v_size_x27_200_; lean_object* v___x_201_; lean_object* v_buckets_x27_202_; lean_object* v___x_203_; lean_object* v___x_204_; lean_object* v___x_205_; lean_object* v___x_206_; lean_object* v___x_207_; uint8_t v___x_208_; 
v___x_199_ = lean_unsigned_to_nat(1u);
v_size_x27_200_ = lean_nat_add(v_size_176_, v___x_199_);
lean_dec(v_size_176_);
lean_inc(v_bkt_194_);
v___x_201_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_201_, 0, v_a_174_);
lean_ctor_set(v___x_201_, 1, v_b_175_);
lean_ctor_set(v___x_201_, 2, v_bkt_194_);
v_buckets_x27_202_ = lean_array_uset(v_buckets_177_, v___x_193_, v___x_201_);
v___x_203_ = lean_unsigned_to_nat(4u);
v___x_204_ = lean_nat_mul(v_size_x27_200_, v___x_203_);
v___x_205_ = lean_unsigned_to_nat(3u);
v___x_206_ = lean_nat_div(v___x_204_, v___x_205_);
lean_dec(v___x_204_);
v___x_207_ = lean_array_get_size(v_buckets_x27_202_);
v___x_208_ = lean_nat_dec_le(v___x_206_, v___x_207_);
lean_dec(v___x_206_);
if (v___x_208_ == 0)
{
lean_object* v_val_209_; lean_object* v___x_211_; 
v_val_209_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn_spec__3_spec__4___redArg(v_buckets_x27_202_);
if (v_isShared_198_ == 0)
{
lean_ctor_set(v___x_197_, 1, v_val_209_);
lean_ctor_set(v___x_197_, 0, v_size_x27_200_);
v___x_211_ = v___x_197_;
goto v_reusejp_210_;
}
else
{
lean_object* v_reuseFailAlloc_212_; 
v_reuseFailAlloc_212_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_212_, 0, v_size_x27_200_);
lean_ctor_set(v_reuseFailAlloc_212_, 1, v_val_209_);
v___x_211_ = v_reuseFailAlloc_212_;
goto v_reusejp_210_;
}
v_reusejp_210_:
{
return v___x_211_;
}
}
else
{
lean_object* v___x_214_; 
if (v_isShared_198_ == 0)
{
lean_ctor_set(v___x_197_, 1, v_buckets_x27_202_);
lean_ctor_set(v___x_197_, 0, v_size_x27_200_);
v___x_214_ = v___x_197_;
goto v_reusejp_213_;
}
else
{
lean_object* v_reuseFailAlloc_215_; 
v_reuseFailAlloc_215_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_215_, 0, v_size_x27_200_);
lean_ctor_set(v_reuseFailAlloc_215_, 1, v_buckets_x27_202_);
v___x_214_ = v_reuseFailAlloc_215_;
goto v_reusejp_213_;
}
v_reusejp_213_:
{
return v___x_214_;
}
}
}
}
else
{
lean_dec(v_b_175_);
lean_dec_ref(v_a_174_);
return v_m_173_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn(lean_object* v_mvarId_219_, lean_object* v_e_220_, lean_object* v_a_221_, lean_object* v_a_222_, lean_object* v_a_223_, lean_object* v_a_224_, lean_object* v_a_225_, lean_object* v_a_226_, lean_object* v_a_227_){
_start:
{
uint8_t v___x_229_; 
v___x_229_ = l_Lean_Expr_hasExprMVar(v_e_220_);
if (v___x_229_ == 0)
{
lean_object* v___x_230_; lean_object* v___x_231_; 
lean_dec_ref(v_e_220_);
v___x_230_ = lean_box(v___x_229_);
v___x_231_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_231_, 0, v___x_230_);
return v___x_231_;
}
else
{
if (lean_obj_tag(v_e_220_) == 2)
{
lean_object* v_mvarId_232_; uint8_t v___x_233_; 
v_mvarId_232_ = lean_ctor_get(v_e_220_, 0);
lean_inc(v_mvarId_232_);
lean_dec_ref_known(v_e_220_, 1);
v___x_233_ = l_Lean_instBEqMVarId_beq(v_mvarId_232_, v_mvarId_219_);
if (v___x_233_ == 0)
{
lean_object* v___x_234_; 
v___x_234_ = l_Lean_getExprMVarAssignment_x3f___at___00__private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn_spec__0___redArg(v_mvarId_232_, v_a_225_);
if (lean_obj_tag(v___x_234_) == 0)
{
lean_object* v_a_235_; 
v_a_235_ = lean_ctor_get(v___x_234_, 0);
lean_inc(v_a_235_);
lean_dec_ref_known(v___x_234_, 1);
if (lean_obj_tag(v_a_235_) == 1)
{
lean_object* v_val_236_; 
lean_dec(v_mvarId_232_);
v_val_236_ = lean_ctor_get(v_a_235_, 0);
lean_inc(v_val_236_);
lean_dec_ref_known(v_a_235_, 1);
v_e_220_ = v_val_236_;
goto _start;
}
else
{
lean_object* v___x_238_; 
lean_dec(v_a_235_);
v___x_238_ = l_Lean_getDelayedMVarAssignment_x3f___at___00__private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn_spec__1___redArg(v_mvarId_232_, v_a_225_);
lean_dec(v_mvarId_232_);
if (lean_obj_tag(v___x_238_) == 0)
{
lean_object* v_a_239_; lean_object* v___x_241_; uint8_t v_isShared_242_; uint8_t v_isSharedCheck_251_; 
v_a_239_ = lean_ctor_get(v___x_238_, 0);
v_isSharedCheck_251_ = !lean_is_exclusive(v___x_238_);
if (v_isSharedCheck_251_ == 0)
{
v___x_241_ = v___x_238_;
v_isShared_242_ = v_isSharedCheck_251_;
goto v_resetjp_240_;
}
else
{
lean_inc(v_a_239_);
lean_dec(v___x_238_);
v___x_241_ = lean_box(0);
v_isShared_242_ = v_isSharedCheck_251_;
goto v_resetjp_240_;
}
v_resetjp_240_:
{
if (lean_obj_tag(v_a_239_) == 1)
{
lean_object* v_val_243_; lean_object* v_mvarIdPending_244_; lean_object* v___x_245_; 
lean_del_object(v___x_241_);
v_val_243_ = lean_ctor_get(v_a_239_, 0);
lean_inc(v_val_243_);
lean_dec_ref_known(v_a_239_, 1);
v_mvarIdPending_244_ = lean_ctor_get(v_val_243_, 1);
lean_inc(v_mvarIdPending_244_);
lean_dec(v_val_243_);
v___x_245_ = l_Lean_mkMVar(v_mvarIdPending_244_);
v_e_220_ = v___x_245_;
goto _start;
}
else
{
lean_object* v___x_247_; lean_object* v___x_249_; 
lean_dec(v_a_239_);
v___x_247_ = lean_box(v___x_233_);
if (v_isShared_242_ == 0)
{
lean_ctor_set(v___x_241_, 0, v___x_247_);
v___x_249_ = v___x_241_;
goto v_reusejp_248_;
}
else
{
lean_object* v_reuseFailAlloc_250_; 
v_reuseFailAlloc_250_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_250_, 0, v___x_247_);
v___x_249_ = v_reuseFailAlloc_250_;
goto v_reusejp_248_;
}
v_reusejp_248_:
{
return v___x_249_;
}
}
}
}
else
{
lean_object* v_a_252_; lean_object* v___x_254_; uint8_t v_isShared_255_; uint8_t v_isSharedCheck_259_; 
v_a_252_ = lean_ctor_get(v___x_238_, 0);
v_isSharedCheck_259_ = !lean_is_exclusive(v___x_238_);
if (v_isSharedCheck_259_ == 0)
{
v___x_254_ = v___x_238_;
v_isShared_255_ = v_isSharedCheck_259_;
goto v_resetjp_253_;
}
else
{
lean_inc(v_a_252_);
lean_dec(v___x_238_);
v___x_254_ = lean_box(0);
v_isShared_255_ = v_isSharedCheck_259_;
goto v_resetjp_253_;
}
v_resetjp_253_:
{
lean_object* v___x_257_; 
if (v_isShared_255_ == 0)
{
v___x_257_ = v___x_254_;
goto v_reusejp_256_;
}
else
{
lean_object* v_reuseFailAlloc_258_; 
v_reuseFailAlloc_258_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_258_, 0, v_a_252_);
v___x_257_ = v_reuseFailAlloc_258_;
goto v_reusejp_256_;
}
v_reusejp_256_:
{
return v___x_257_;
}
}
}
}
}
else
{
lean_object* v_a_260_; lean_object* v___x_262_; uint8_t v_isShared_263_; uint8_t v_isSharedCheck_267_; 
lean_dec(v_mvarId_232_);
v_a_260_ = lean_ctor_get(v___x_234_, 0);
v_isSharedCheck_267_ = !lean_is_exclusive(v___x_234_);
if (v_isSharedCheck_267_ == 0)
{
v___x_262_ = v___x_234_;
v_isShared_263_ = v_isSharedCheck_267_;
goto v_resetjp_261_;
}
else
{
lean_inc(v_a_260_);
lean_dec(v___x_234_);
v___x_262_ = lean_box(0);
v_isShared_263_ = v_isSharedCheck_267_;
goto v_resetjp_261_;
}
v_resetjp_261_:
{
lean_object* v___x_265_; 
if (v_isShared_263_ == 0)
{
v___x_265_ = v___x_262_;
goto v_reusejp_264_;
}
else
{
lean_object* v_reuseFailAlloc_266_; 
v_reuseFailAlloc_266_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_266_, 0, v_a_260_);
v___x_265_ = v_reuseFailAlloc_266_;
goto v_reusejp_264_;
}
v_reusejp_264_:
{
return v___x_265_;
}
}
}
}
else
{
lean_object* v___x_268_; lean_object* v___x_269_; 
lean_dec(v_mvarId_232_);
v___x_268_ = lean_box(v___x_229_);
v___x_269_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_269_, 0, v___x_268_);
return v___x_269_;
}
}
else
{
lean_object* v_d_271_; lean_object* v_b_272_; lean_object* v___y_273_; lean_object* v___y_274_; lean_object* v___y_275_; lean_object* v___y_276_; lean_object* v___y_277_; lean_object* v___y_278_; lean_object* v___y_279_; uint8_t v___x_284_; lean_object* v___x_285_; uint8_t v___x_286_; 
v___x_284_ = 0;
v___x_285_ = lean_st_ref_get(v_a_221_);
v___x_286_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn_spec__2___redArg(v___x_285_, v_e_220_);
lean_dec(v___x_285_);
if (v___x_286_ == 0)
{
lean_object* v___x_287_; lean_object* v___x_288_; lean_object* v___x_289_; lean_object* v___x_290_; 
v___x_287_ = lean_st_ref_take(v_a_221_);
v___x_288_ = lean_box(0);
lean_inc_ref(v_e_220_);
v___x_289_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn_spec__3___redArg(v___x_287_, v_e_220_, v___x_288_);
v___x_290_ = lean_st_ref_put(v_a_221_, v___x_289_);
switch(lean_obj_tag(v_e_220_))
{
case 5:
{
lean_object* v_fn_291_; lean_object* v_arg_292_; lean_object* v___x_293_; 
v_fn_291_ = lean_ctor_get(v_e_220_, 0);
lean_inc_ref(v_fn_291_);
v_arg_292_ = lean_ctor_get(v_e_220_, 1);
lean_inc_ref(v_arg_292_);
lean_dec_ref_known(v_e_220_, 2);
v___x_293_ = l___private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn(v_mvarId_219_, v_fn_291_, v_a_221_, v_a_222_, v_a_223_, v_a_224_, v_a_225_, v_a_226_, v_a_227_);
if (lean_obj_tag(v___x_293_) == 0)
{
lean_object* v_a_294_; uint8_t v___x_295_; 
v_a_294_ = lean_ctor_get(v___x_293_, 0);
v___x_295_ = lean_unbox(v_a_294_);
if (v___x_295_ == 0)
{
lean_dec_ref_known(v___x_293_, 1);
v_e_220_ = v_arg_292_;
goto _start;
}
else
{
lean_dec_ref(v_arg_292_);
return v___x_293_;
}
}
else
{
lean_dec_ref(v_arg_292_);
return v___x_293_;
}
}
case 6:
{
lean_object* v_binderType_297_; lean_object* v_body_298_; 
v_binderType_297_ = lean_ctor_get(v_e_220_, 1);
lean_inc_ref(v_binderType_297_);
v_body_298_ = lean_ctor_get(v_e_220_, 2);
lean_inc_ref(v_body_298_);
lean_dec_ref_known(v_e_220_, 3);
v_d_271_ = v_binderType_297_;
v_b_272_ = v_body_298_;
v___y_273_ = v_a_221_;
v___y_274_ = v_a_222_;
v___y_275_ = v_a_223_;
v___y_276_ = v_a_224_;
v___y_277_ = v_a_225_;
v___y_278_ = v_a_226_;
v___y_279_ = v_a_227_;
goto v___jp_270_;
}
case 7:
{
lean_object* v_binderType_299_; lean_object* v_body_300_; 
v_binderType_299_ = lean_ctor_get(v_e_220_, 1);
lean_inc_ref(v_binderType_299_);
v_body_300_ = lean_ctor_get(v_e_220_, 2);
lean_inc_ref(v_body_300_);
lean_dec_ref_known(v_e_220_, 3);
v_d_271_ = v_binderType_299_;
v_b_272_ = v_body_300_;
v___y_273_ = v_a_221_;
v___y_274_ = v_a_222_;
v___y_275_ = v_a_223_;
v___y_276_ = v_a_224_;
v___y_277_ = v_a_225_;
v___y_278_ = v_a_226_;
v___y_279_ = v_a_227_;
goto v___jp_270_;
}
case 8:
{
lean_object* v_type_301_; lean_object* v_value_302_; lean_object* v_body_303_; lean_object* v___x_304_; 
v_type_301_ = lean_ctor_get(v_e_220_, 1);
lean_inc_ref(v_type_301_);
v_value_302_ = lean_ctor_get(v_e_220_, 2);
lean_inc_ref(v_value_302_);
v_body_303_ = lean_ctor_get(v_e_220_, 3);
lean_inc_ref(v_body_303_);
lean_dec_ref_known(v_e_220_, 4);
v___x_304_ = l___private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn(v_mvarId_219_, v_type_301_, v_a_221_, v_a_222_, v_a_223_, v_a_224_, v_a_225_, v_a_226_, v_a_227_);
if (lean_obj_tag(v___x_304_) == 0)
{
lean_object* v_a_305_; uint8_t v___x_306_; 
v_a_305_ = lean_ctor_get(v___x_304_, 0);
v___x_306_ = lean_unbox(v_a_305_);
if (v___x_306_ == 0)
{
lean_object* v___x_307_; 
lean_dec_ref_known(v___x_304_, 1);
v___x_307_ = l___private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn(v_mvarId_219_, v_value_302_, v_a_221_, v_a_222_, v_a_223_, v_a_224_, v_a_225_, v_a_226_, v_a_227_);
if (lean_obj_tag(v___x_307_) == 0)
{
lean_object* v_a_308_; uint8_t v___x_309_; 
v_a_308_ = lean_ctor_get(v___x_307_, 0);
v___x_309_ = lean_unbox(v_a_308_);
if (v___x_309_ == 0)
{
lean_dec_ref_known(v___x_307_, 1);
v_e_220_ = v_body_303_;
goto _start;
}
else
{
lean_dec_ref(v_body_303_);
return v___x_307_;
}
}
else
{
lean_dec_ref(v_body_303_);
return v___x_307_;
}
}
else
{
lean_dec_ref(v_body_303_);
lean_dec_ref(v_value_302_);
return v___x_304_;
}
}
else
{
lean_dec_ref(v_body_303_);
lean_dec_ref(v_value_302_);
return v___x_304_;
}
}
case 10:
{
lean_object* v_expr_311_; 
v_expr_311_ = lean_ctor_get(v_e_220_, 1);
lean_inc_ref(v_expr_311_);
lean_dec_ref_known(v_e_220_, 2);
v_e_220_ = v_expr_311_;
goto _start;
}
case 11:
{
lean_object* v_struct_313_; 
v_struct_313_ = lean_ctor_get(v_e_220_, 2);
lean_inc_ref(v_struct_313_);
lean_dec_ref_known(v_e_220_, 3);
v_e_220_ = v_struct_313_;
goto _start;
}
default: 
{
lean_object* v___x_315_; lean_object* v___x_316_; 
lean_dec_ref(v_e_220_);
v___x_315_ = lean_box(v___x_286_);
v___x_316_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_316_, 0, v___x_315_);
return v___x_316_;
}
}
}
else
{
lean_object* v___x_317_; lean_object* v___x_318_; 
lean_dec_ref(v_e_220_);
v___x_317_ = lean_box(v___x_284_);
v___x_318_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_318_, 0, v___x_317_);
return v___x_318_;
}
v___jp_270_:
{
lean_object* v___x_280_; 
v___x_280_ = l___private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn(v_mvarId_219_, v_d_271_, v___y_273_, v___y_274_, v___y_275_, v___y_276_, v___y_277_, v___y_278_, v___y_279_);
if (lean_obj_tag(v___x_280_) == 0)
{
lean_object* v_a_281_; uint8_t v___x_282_; 
v_a_281_ = lean_ctor_get(v___x_280_, 0);
v___x_282_ = lean_unbox(v_a_281_);
if (v___x_282_ == 0)
{
lean_dec_ref_known(v___x_280_, 1);
v_e_220_ = v_b_272_;
v_a_221_ = v___y_273_;
v_a_222_ = v___y_274_;
v_a_223_ = v___y_275_;
v_a_224_ = v___y_276_;
v_a_225_ = v___y_277_;
v_a_226_ = v___y_278_;
v_a_227_ = v___y_279_;
goto _start;
}
else
{
lean_dec_ref(v_b_272_);
return v___x_280_;
}
}
else
{
lean_dec_ref(v_b_272_);
return v___x_280_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn___boxed(lean_object* v_mvarId_319_, lean_object* v_e_320_, lean_object* v_a_321_, lean_object* v_a_322_, lean_object* v_a_323_, lean_object* v_a_324_, lean_object* v_a_325_, lean_object* v_a_326_, lean_object* v_a_327_, lean_object* v_a_328_){
_start:
{
lean_object* v_res_329_; 
v_res_329_ = l___private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn(v_mvarId_319_, v_e_320_, v_a_321_, v_a_322_, v_a_323_, v_a_324_, v_a_325_, v_a_326_, v_a_327_);
lean_dec(v_a_327_);
lean_dec_ref(v_a_326_);
lean_dec(v_a_325_);
lean_dec_ref(v_a_324_);
lean_dec(v_a_323_);
lean_dec_ref(v_a_322_);
lean_dec(v_a_321_);
lean_dec(v_mvarId_319_);
return v_res_329_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn_spec__2(lean_object* v_00_u03b2_330_, lean_object* v_m_331_, lean_object* v_a_332_){
_start:
{
uint8_t v___x_333_; 
v___x_333_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn_spec__2___redArg(v_m_331_, v_a_332_);
return v___x_333_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn_spec__2___boxed(lean_object* v_00_u03b2_334_, lean_object* v_m_335_, lean_object* v_a_336_){
_start:
{
uint8_t v_res_337_; lean_object* v_r_338_; 
v_res_337_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn_spec__2(v_00_u03b2_334_, v_m_335_, v_a_336_);
lean_dec_ref(v_a_336_);
lean_dec_ref(v_m_335_);
v_r_338_ = lean_box(v_res_337_);
return v_r_338_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn_spec__3(lean_object* v_00_u03b2_339_, lean_object* v_m_340_, lean_object* v_a_341_, lean_object* v_b_342_){
_start:
{
lean_object* v___x_343_; 
v___x_343_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn_spec__3___redArg(v_m_340_, v_a_341_, v_b_342_);
return v___x_343_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn_spec__2_spec__2(lean_object* v_00_u03b2_344_, lean_object* v_a_345_, lean_object* v_x_346_){
_start:
{
uint8_t v___x_347_; 
v___x_347_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn_spec__2_spec__2___redArg(v_a_345_, v_x_346_);
return v___x_347_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn_spec__2_spec__2___boxed(lean_object* v_00_u03b2_348_, lean_object* v_a_349_, lean_object* v_x_350_){
_start:
{
uint8_t v_res_351_; lean_object* v_r_352_; 
v_res_351_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn_spec__2_spec__2(v_00_u03b2_348_, v_a_349_, v_x_350_);
lean_dec(v_x_350_);
lean_dec_ref(v_a_349_);
v_r_352_ = lean_box(v_res_351_);
return v_r_352_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn_spec__3_spec__4(lean_object* v_00_u03b2_353_, lean_object* v_data_354_){
_start:
{
lean_object* v___x_355_; 
v___x_355_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn_spec__3_spec__4___redArg(v_data_354_);
return v___x_355_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn_spec__3_spec__4_spec__5(lean_object* v_00_u03b2_356_, lean_object* v_i_357_, lean_object* v_source_358_, lean_object* v_target_359_){
_start:
{
lean_object* v___x_360_; 
v___x_360_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn_spec__3_spec__4_spec__5___redArg(v_i_357_, v_source_358_, v_target_359_);
return v___x_360_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn_spec__3_spec__4_spec__5_spec__6(lean_object* v_00_u03b2_361_, lean_object* v_x_362_, lean_object* v_x_363_){
_start:
{
lean_object* v___x_364_; 
v___x_364_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn_spec__3_spec__4_spec__5_spec__6___redArg(v_x_362_, v_x_363_);
return v___x_364_;
}
}
static lean_object* _init_l_Lean_Meta_Sym_occursCheck___closed__0(void){
_start:
{
lean_object* v___x_365_; lean_object* v___x_366_; lean_object* v___x_367_; 
v___x_365_ = lean_box(0);
v___x_366_ = lean_unsigned_to_nat(16u);
v___x_367_ = lean_mk_array(v___x_366_, v___x_365_);
return v___x_367_;
}
}
static lean_object* _init_l_Lean_Meta_Sym_occursCheck___closed__1(void){
_start:
{
lean_object* v___x_368_; lean_object* v___x_369_; lean_object* v___x_370_; 
v___x_368_ = lean_obj_once(&l_Lean_Meta_Sym_occursCheck___closed__0, &l_Lean_Meta_Sym_occursCheck___closed__0_once, _init_l_Lean_Meta_Sym_occursCheck___closed__0);
v___x_369_ = lean_unsigned_to_nat(0u);
v___x_370_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_370_, 0, v___x_369_);
lean_ctor_set(v___x_370_, 1, v___x_368_);
return v___x_370_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_occursCheck(lean_object* v_mvarId_371_, lean_object* v_e_372_, lean_object* v_a_373_, lean_object* v_a_374_, lean_object* v_a_375_, lean_object* v_a_376_, lean_object* v_a_377_, lean_object* v_a_378_){
_start:
{
uint8_t v___x_380_; 
v___x_380_ = l_Lean_Expr_hasExprMVar(v_e_372_);
if (v___x_380_ == 0)
{
uint8_t v___x_381_; lean_object* v___x_382_; lean_object* v___x_383_; 
lean_dec_ref(v_e_372_);
v___x_381_ = 1;
v___x_382_ = lean_box(v___x_381_);
v___x_383_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_383_, 0, v___x_382_);
return v___x_383_;
}
else
{
uint8_t v___x_384_; lean_object* v___x_385_; lean_object* v___x_386_; lean_object* v___x_387_; 
v___x_384_ = 0;
v___x_385_ = lean_obj_once(&l_Lean_Meta_Sym_occursCheck___closed__1, &l_Lean_Meta_Sym_occursCheck___closed__1_once, _init_l_Lean_Meta_Sym_occursCheck___closed__1);
v___x_386_ = lean_st_mk_ref(v___x_385_);
v___x_387_ = l___private_Lean_Meta_Sym_OccursCheck_0__Lean_Meta_Sym_occursIn(v_mvarId_371_, v_e_372_, v___x_386_, v_a_373_, v_a_374_, v_a_375_, v_a_376_, v_a_377_, v_a_378_);
if (lean_obj_tag(v___x_387_) == 0)
{
lean_object* v_a_388_; lean_object* v___x_390_; uint8_t v_isShared_391_; uint8_t v_isSharedCheck_402_; 
v_a_388_ = lean_ctor_get(v___x_387_, 0);
v_isSharedCheck_402_ = !lean_is_exclusive(v___x_387_);
if (v_isSharedCheck_402_ == 0)
{
v___x_390_ = v___x_387_;
v_isShared_391_ = v_isSharedCheck_402_;
goto v_resetjp_389_;
}
else
{
lean_inc(v_a_388_);
lean_dec(v___x_387_);
v___x_390_ = lean_box(0);
v_isShared_391_ = v_isSharedCheck_402_;
goto v_resetjp_389_;
}
v_resetjp_389_:
{
lean_object* v___x_392_; uint8_t v___x_393_; 
v___x_392_ = lean_st_ref_get(v___x_386_);
lean_dec(v___x_386_);
lean_dec(v___x_392_);
v___x_393_ = lean_unbox(v_a_388_);
lean_dec(v_a_388_);
if (v___x_393_ == 0)
{
lean_object* v___x_394_; lean_object* v___x_396_; 
v___x_394_ = lean_box(v___x_380_);
if (v_isShared_391_ == 0)
{
lean_ctor_set(v___x_390_, 0, v___x_394_);
v___x_396_ = v___x_390_;
goto v_reusejp_395_;
}
else
{
lean_object* v_reuseFailAlloc_397_; 
v_reuseFailAlloc_397_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_397_, 0, v___x_394_);
v___x_396_ = v_reuseFailAlloc_397_;
goto v_reusejp_395_;
}
v_reusejp_395_:
{
return v___x_396_;
}
}
else
{
lean_object* v___x_398_; lean_object* v___x_400_; 
v___x_398_ = lean_box(v___x_384_);
if (v_isShared_391_ == 0)
{
lean_ctor_set(v___x_390_, 0, v___x_398_);
v___x_400_ = v___x_390_;
goto v_reusejp_399_;
}
else
{
lean_object* v_reuseFailAlloc_401_; 
v_reuseFailAlloc_401_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_401_, 0, v___x_398_);
v___x_400_ = v_reuseFailAlloc_401_;
goto v_reusejp_399_;
}
v_reusejp_399_:
{
return v___x_400_;
}
}
}
}
else
{
lean_dec(v___x_386_);
return v___x_387_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_occursCheck___boxed(lean_object* v_mvarId_403_, lean_object* v_e_404_, lean_object* v_a_405_, lean_object* v_a_406_, lean_object* v_a_407_, lean_object* v_a_408_, lean_object* v_a_409_, lean_object* v_a_410_, lean_object* v_a_411_){
_start:
{
lean_object* v_res_412_; 
v_res_412_ = l_Lean_Meta_Sym_occursCheck(v_mvarId_403_, v_e_404_, v_a_405_, v_a_406_, v_a_407_, v_a_408_, v_a_409_, v_a_410_);
lean_dec(v_a_410_);
lean_dec_ref(v_a_409_);
lean_dec(v_a_408_);
lean_dec_ref(v_a_407_);
lean_dec(v_a_406_);
lean_dec_ref(v_a_405_);
lean_dec(v_mvarId_403_);
return v_res_412_;
}
}
lean_object* runtime_initialize_Lean_Meta_Sym_SymM(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Meta_Sym_OccursCheck(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Meta_Sym_SymM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Meta_Sym_OccursCheck(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Meta_Sym_SymM(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Meta_Sym_OccursCheck(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Meta_Sym_SymM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Sym_OccursCheck(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Meta_Sym_OccursCheck(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Meta_Sym_OccursCheck(builtin);
}
#ifdef __cplusplus
}
#endif
