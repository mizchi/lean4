// Lean compiler output
// Module: Lean.Util.CollectLooseBVars
// Imports: public import Lean.Expr import Init.Data.Range.Polymorphic.Iterators import Init.Data.Range.Polymorphic.Nat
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
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_expr_has_loose_bvar(lean_object*, lean_object*);
lean_object* lean_nat_shiftl(lean_object*, lean_object*);
lean_object* lean_nat_lor(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* lean_usize_to_nat(size_t);
uint8_t lean_usize_dec_lt(size_t, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_array_get_size(lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
uint64_t lean_uint64_of_nat(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
size_t lean_array_size(lean_object*);
lean_object* lean_array_uget(lean_object*, size_t);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
uint8_t lean_expr_eqv(lean_object*, lean_object*);
uint64_t l_Lean_Expr_hash(lean_object*);
uint64_t lean_uint64_mix_hash(uint64_t, uint64_t);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
uint8_t l_Lean_Expr_hasLooseBVars(lean_object*);
lean_object* l_Lean_Expr_looseBVarRange(lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Expr_CollectLooseBVars_main_spec__0_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Expr_CollectLooseBVars_main_spec__0_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Expr_CollectLooseBVars_main_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Expr_CollectLooseBVars_main_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_CollectLooseBVars_main_spec__1_spec__2_spec__3_spec__5___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_CollectLooseBVars_main_spec__1_spec__2_spec__3___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_CollectLooseBVars_main_spec__1_spec__2_spec__3___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_CollectLooseBVars_main_spec__1_spec__2_spec__3___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_CollectLooseBVars_main_spec__1_spec__2___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_CollectLooseBVars_main_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_CollectLooseBVars_main_spec__2_spec__5_spec__7_spec__9___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_CollectLooseBVars_main_spec__2_spec__5_spec__7___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_CollectLooseBVars_main_spec__2_spec__5_spec__7___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_CollectLooseBVars_main_spec__2_spec__5_spec__7___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_CollectLooseBVars_main_spec__2_spec__5___redArg(lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_CollectLooseBVars_main_spec__2_spec__4___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_CollectLooseBVars_main_spec__2_spec__4___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_CollectLooseBVars_main_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_CollectLooseBVars_main(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Expr_CollectLooseBVars_main_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Expr_CollectLooseBVars_main_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_CollectLooseBVars_main_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_CollectLooseBVars_main_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Expr_CollectLooseBVars_main_spec__0_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Expr_CollectLooseBVars_main_spec__0_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Expr_CollectLooseBVars_main_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Expr_CollectLooseBVars_main_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_CollectLooseBVars_main_spec__1_spec__2(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_CollectLooseBVars_main_spec__2_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_CollectLooseBVars_main_spec__2_spec__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_CollectLooseBVars_main_spec__2_spec__5(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_CollectLooseBVars_main_spec__1_spec__2_spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_CollectLooseBVars_main_spec__2_spec__5_spec__7(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_CollectLooseBVars_main_spec__1_spec__2_spec__3_spec__5(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_CollectLooseBVars_main_spec__2_spec__5_spec__7_spec__9(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Expr_collectLooseBVars___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Expr_collectLooseBVars___closed__0;
static lean_once_cell_t l_Lean_Expr_collectLooseBVars___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Expr_collectLooseBVars___closed__1;
static lean_once_cell_t l_Lean_Expr_collectLooseBVars___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Expr_collectLooseBVars___closed__2;
static lean_once_cell_t l_Lean_Expr_collectLooseBVars___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Expr_collectLooseBVars___closed__3;
static lean_once_cell_t l_Lean_Expr_collectLooseBVars___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Expr_collectLooseBVars___closed__4;
LEAN_EXPORT lean_object* l_Lean_Expr_collectLooseBVars(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Expr_looseBVarMask_spec__0___redArg___usize(size_t, size_t, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Expr_looseBVarMask_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Expr_looseBVarMask_spec__0___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Expr_looseBVarMask_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_looseBVarMask(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_looseBVarMask___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Expr_looseBVarMask_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Expr_looseBVarMask_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Expr_CollectLooseBVars_main_spec__0_spec__0___flat___redArg(lean_object* v_fst_1_, lean_object* v_snd_2_, lean_object* v_x_3_){
_start:
{
if (lean_obj_tag(v_x_3_) == 0)
{
uint8_t v___x_4_; 
v___x_4_ = 0;
return v___x_4_;
}
else
{
lean_object* v_key_5_; lean_object* v_tail_6_; lean_object* v_fst_7_; lean_object* v_snd_8_; uint8_t v___x_9_; 
v_key_5_ = lean_ctor_get(v_x_3_, 0);
v_tail_6_ = lean_ctor_get(v_x_3_, 2);
v_fst_7_ = lean_ctor_get(v_key_5_, 0);
v_snd_8_ = lean_ctor_get(v_key_5_, 1);
v___x_9_ = lean_nat_dec_eq(v_fst_7_, v_fst_1_);
if (v___x_9_ == 0)
{
v_x_3_ = v_tail_6_;
goto _start;
}
else
{
uint8_t v___x_11_; 
v___x_11_ = lean_expr_eqv(v_snd_8_, v_snd_2_);
if (v___x_11_ == 0)
{
v_x_3_ = v_tail_6_;
goto _start;
}
else
{
return v___x_11_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Expr_CollectLooseBVars_main_spec__0_spec__0___flat___redArg___boxed(lean_object* v_fst_13_, lean_object* v_snd_14_, lean_object* v_x_15_){
_start:
{
uint8_t v_res_16_; lean_object* v_r_17_; 
v_res_16_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Expr_CollectLooseBVars_main_spec__0_spec__0___flat___redArg(v_fst_13_, v_snd_14_, v_x_15_);
lean_dec(v_x_15_);
lean_dec_ref(v_snd_14_);
lean_dec(v_fst_13_);
v_r_17_ = lean_box(v_res_16_);
return v_r_17_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Expr_CollectLooseBVars_main_spec__0___redArg(lean_object* v_m_18_, lean_object* v_a_19_){
_start:
{
lean_object* v_buckets_20_; lean_object* v_fst_21_; lean_object* v_snd_22_; lean_object* v___x_23_; uint64_t v___x_24_; uint64_t v___x_25_; uint64_t v___x_26_; uint64_t v___x_27_; uint64_t v___x_28_; uint64_t v_fold_29_; uint64_t v___x_30_; uint64_t v___x_31_; uint64_t v___x_32_; size_t v___x_33_; size_t v___x_34_; size_t v___x_35_; size_t v___x_36_; size_t v___x_37_; lean_object* v___x_38_; uint8_t v___x_39_; 
v_buckets_20_ = lean_ctor_get(v_m_18_, 1);
v_fst_21_ = lean_ctor_get(v_a_19_, 0);
v_snd_22_ = lean_ctor_get(v_a_19_, 1);
v___x_23_ = lean_array_get_size(v_buckets_20_);
v___x_24_ = lean_uint64_of_nat(v_fst_21_);
v___x_25_ = l_Lean_Expr_hash(v_snd_22_);
v___x_26_ = lean_uint64_mix_hash(v___x_24_, v___x_25_);
v___x_27_ = 32ULL;
v___x_28_ = lean_uint64_shift_right(v___x_26_, v___x_27_);
v_fold_29_ = lean_uint64_xor(v___x_26_, v___x_28_);
v___x_30_ = 16ULL;
v___x_31_ = lean_uint64_shift_right(v_fold_29_, v___x_30_);
v___x_32_ = lean_uint64_xor(v_fold_29_, v___x_31_);
v___x_33_ = lean_uint64_to_usize(v___x_32_);
v___x_34_ = lean_usize_of_nat(v___x_23_);
v___x_35_ = ((size_t)1ULL);
v___x_36_ = lean_usize_sub(v___x_34_, v___x_35_);
v___x_37_ = lean_usize_land(v___x_33_, v___x_36_);
v___x_38_ = lean_array_uget_borrowed(v_buckets_20_, v___x_37_);
v___x_39_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Expr_CollectLooseBVars_main_spec__0_spec__0___flat___redArg(v_fst_21_, v_snd_22_, v___x_38_);
return v___x_39_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Expr_CollectLooseBVars_main_spec__0___redArg___boxed(lean_object* v_m_40_, lean_object* v_a_41_){
_start:
{
uint8_t v_res_42_; lean_object* v_r_43_; 
v_res_42_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Expr_CollectLooseBVars_main_spec__0___redArg(v_m_40_, v_a_41_);
lean_dec_ref(v_a_41_);
lean_dec_ref(v_m_40_);
v_r_43_ = lean_box(v_res_42_);
return v_r_43_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_CollectLooseBVars_main_spec__1_spec__2_spec__3_spec__5___redArg(lean_object* v_x_44_, lean_object* v_x_45_){
_start:
{
if (lean_obj_tag(v_x_45_) == 0)
{
return v_x_44_;
}
else
{
lean_object* v_key_46_; lean_object* v_value_47_; lean_object* v_tail_48_; lean_object* v___x_50_; uint8_t v_isShared_51_; uint8_t v_isSharedCheck_75_; 
v_key_46_ = lean_ctor_get(v_x_45_, 0);
v_value_47_ = lean_ctor_get(v_x_45_, 1);
v_tail_48_ = lean_ctor_get(v_x_45_, 2);
v_isSharedCheck_75_ = !lean_is_exclusive(v_x_45_);
if (v_isSharedCheck_75_ == 0)
{
v___x_50_ = v_x_45_;
v_isShared_51_ = v_isSharedCheck_75_;
goto v_resetjp_49_;
}
else
{
lean_inc(v_tail_48_);
lean_inc(v_value_47_);
lean_inc(v_key_46_);
lean_dec(v_x_45_);
v___x_50_ = lean_box(0);
v_isShared_51_ = v_isSharedCheck_75_;
goto v_resetjp_49_;
}
v_resetjp_49_:
{
lean_object* v_fst_52_; lean_object* v_snd_53_; lean_object* v___x_54_; uint64_t v___x_55_; uint64_t v___x_56_; uint64_t v___x_57_; uint64_t v___x_58_; uint64_t v___x_59_; uint64_t v_fold_60_; uint64_t v___x_61_; uint64_t v___x_62_; uint64_t v___x_63_; size_t v___x_64_; size_t v___x_65_; size_t v___x_66_; size_t v___x_67_; size_t v___x_68_; lean_object* v___x_69_; lean_object* v___x_71_; 
v_fst_52_ = lean_ctor_get(v_key_46_, 0);
v_snd_53_ = lean_ctor_get(v_key_46_, 1);
v___x_54_ = lean_array_get_size(v_x_44_);
v___x_55_ = lean_uint64_of_nat(v_fst_52_);
v___x_56_ = l_Lean_Expr_hash(v_snd_53_);
v___x_57_ = lean_uint64_mix_hash(v___x_55_, v___x_56_);
v___x_58_ = 32ULL;
v___x_59_ = lean_uint64_shift_right(v___x_57_, v___x_58_);
v_fold_60_ = lean_uint64_xor(v___x_57_, v___x_59_);
v___x_61_ = 16ULL;
v___x_62_ = lean_uint64_shift_right(v_fold_60_, v___x_61_);
v___x_63_ = lean_uint64_xor(v_fold_60_, v___x_62_);
v___x_64_ = lean_uint64_to_usize(v___x_63_);
v___x_65_ = lean_usize_of_nat(v___x_54_);
v___x_66_ = ((size_t)1ULL);
v___x_67_ = lean_usize_sub(v___x_65_, v___x_66_);
v___x_68_ = lean_usize_land(v___x_64_, v___x_67_);
v___x_69_ = lean_array_uget_borrowed(v_x_44_, v___x_68_);
lean_inc(v___x_69_);
if (v_isShared_51_ == 0)
{
lean_ctor_set(v___x_50_, 2, v___x_69_);
v___x_71_ = v___x_50_;
goto v_reusejp_70_;
}
else
{
lean_object* v_reuseFailAlloc_74_; 
v_reuseFailAlloc_74_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_74_, 0, v_key_46_);
lean_ctor_set(v_reuseFailAlloc_74_, 1, v_value_47_);
lean_ctor_set(v_reuseFailAlloc_74_, 2, v___x_69_);
v___x_71_ = v_reuseFailAlloc_74_;
goto v_reusejp_70_;
}
v_reusejp_70_:
{
lean_object* v___x_72_; 
v___x_72_ = lean_array_uset(v_x_44_, v___x_68_, v___x_71_);
v_x_44_ = v___x_72_;
v_x_45_ = v_tail_48_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_CollectLooseBVars_main_spec__1_spec__2_spec__3___redArg___usize(size_t v_i_76_, lean_object* v_source_77_, lean_object* v_target_78_){
_start:
{
size_t v___x_79_; uint8_t v___x_80_; 
v___x_79_ = lean_array_size(v_source_77_);
v___x_80_ = lean_usize_dec_lt(v_i_76_, v___x_79_);
if (v___x_80_ == 0)
{
lean_dec_ref(v_source_77_);
return v_target_78_;
}
else
{
lean_object* v_es_81_; lean_object* v___x_82_; lean_object* v_source_83_; lean_object* v_target_84_; size_t v___x_85_; size_t v___x_86_; 
v_es_81_ = lean_array_uget(v_source_77_, v_i_76_);
v___x_82_ = lean_box(0);
v_source_83_ = lean_array_uset(v_source_77_, v_i_76_, v___x_82_);
v_target_84_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_CollectLooseBVars_main_spec__1_spec__2_spec__3_spec__5___redArg(v_target_78_, v_es_81_);
v___x_85_ = ((size_t)1ULL);
v___x_86_ = lean_usize_add(v_i_76_, v___x_85_);
v_i_76_ = v___x_86_;
v_source_77_ = v_source_83_;
v_target_78_ = v_target_84_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_CollectLooseBVars_main_spec__1_spec__2_spec__3___redArg(lean_object* v_i_88_, lean_object* v_source_89_, lean_object* v_target_90_){
_start:
{
uint8_t v___x_91_; 
v___x_91_ = lean_is_scalar(v_i_88_);
if (v___x_91_ == 0)
{
lean_object* v___x_92_; uint8_t v___x_93_; 
v___x_92_ = lean_array_get_size(v_source_89_);
v___x_93_ = lean_nat_dec_lt(v_i_88_, v___x_92_);
if (v___x_93_ == 0)
{
lean_dec_ref(v_source_89_);
lean_dec(v_i_88_);
return v_target_90_;
}
else
{
lean_object* v_es_94_; lean_object* v___x_95_; lean_object* v_source_96_; lean_object* v_target_97_; lean_object* v___x_98_; lean_object* v___x_99_; 
v_es_94_ = lean_array_fget(v_source_89_, v_i_88_);
v___x_95_ = lean_box(0);
v_source_96_ = lean_array_fset(v_source_89_, v_i_88_, v___x_95_);
v_target_97_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_CollectLooseBVars_main_spec__1_spec__2_spec__3_spec__5___redArg(v_target_90_, v_es_94_);
v___x_98_ = lean_unsigned_to_nat(1u);
v___x_99_ = lean_nat_add(v_i_88_, v___x_98_);
lean_dec(v_i_88_);
v_i_88_ = v___x_99_;
v_source_89_ = v_source_96_;
v_target_90_ = v_target_97_;
goto _start;
}
}
else
{
size_t v___x_101_; lean_object* v___x_102_; 
v___x_101_ = lean_usize_of_nat(v_i_88_);
lean_dec(v_i_88_);
v___x_102_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_CollectLooseBVars_main_spec__1_spec__2_spec__3___redArg___usize(v___x_101_, v_source_89_, v_target_90_);
return v___x_102_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_CollectLooseBVars_main_spec__1_spec__2_spec__3___redArg___usize___boxed(lean_object* v_i_103_, lean_object* v_source_104_, lean_object* v_target_105_){
_start:
{
size_t v_i_boxed_106_; lean_object* v_res_107_; 
v_i_boxed_106_ = lean_unbox_usize(v_i_103_);
lean_dec(v_i_103_);
v_res_107_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_CollectLooseBVars_main_spec__1_spec__2_spec__3___redArg___usize(v_i_boxed_106_, v_source_104_, v_target_105_);
return v_res_107_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_CollectLooseBVars_main_spec__1_spec__2___redArg(lean_object* v_data_108_){
_start:
{
lean_object* v___x_109_; lean_object* v___x_110_; lean_object* v_nbuckets_111_; lean_object* v___x_112_; lean_object* v___x_113_; lean_object* v___x_114_; lean_object* v___x_115_; lean_object* v___x_116_; 
v___x_109_ = lean_array_get_size(v_data_108_);
v___x_110_ = lean_unsigned_to_nat(2u);
v_nbuckets_111_ = lean_nat_mul(v___x_109_, v___x_110_);
v___x_112_ = lean_unsigned_to_nat(0u);
v___x_113_ = lean_box(0);
v___x_114_ = lean_mk_array(v_nbuckets_111_, v___x_113_);
v___x_115_ = lean_array_propagate_mark(v_data_108_, v___x_114_);
v___x_116_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_CollectLooseBVars_main_spec__1_spec__2_spec__3___redArg(v___x_112_, v_data_108_, v___x_115_);
return v___x_116_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_CollectLooseBVars_main_spec__1___redArg(lean_object* v_m_117_, lean_object* v_a_118_, lean_object* v_b_119_){
_start:
{
lean_object* v_size_120_; lean_object* v_buckets_121_; lean_object* v_fst_122_; lean_object* v_snd_123_; lean_object* v___x_124_; uint64_t v___x_125_; uint64_t v___x_126_; uint64_t v___x_127_; uint64_t v___x_128_; uint64_t v___x_129_; uint64_t v_fold_130_; uint64_t v___x_131_; uint64_t v___x_132_; uint64_t v___x_133_; size_t v___x_134_; size_t v___x_135_; size_t v___x_136_; size_t v___x_137_; size_t v___x_138_; lean_object* v_bkt_139_; uint8_t v___x_140_; 
v_size_120_ = lean_ctor_get(v_m_117_, 0);
v_buckets_121_ = lean_ctor_get(v_m_117_, 1);
v_fst_122_ = lean_ctor_get(v_a_118_, 0);
v_snd_123_ = lean_ctor_get(v_a_118_, 1);
v___x_124_ = lean_array_get_size(v_buckets_121_);
v___x_125_ = lean_uint64_of_nat(v_fst_122_);
v___x_126_ = l_Lean_Expr_hash(v_snd_123_);
v___x_127_ = lean_uint64_mix_hash(v___x_125_, v___x_126_);
v___x_128_ = 32ULL;
v___x_129_ = lean_uint64_shift_right(v___x_127_, v___x_128_);
v_fold_130_ = lean_uint64_xor(v___x_127_, v___x_129_);
v___x_131_ = 16ULL;
v___x_132_ = lean_uint64_shift_right(v_fold_130_, v___x_131_);
v___x_133_ = lean_uint64_xor(v_fold_130_, v___x_132_);
v___x_134_ = lean_uint64_to_usize(v___x_133_);
v___x_135_ = lean_usize_of_nat(v___x_124_);
v___x_136_ = ((size_t)1ULL);
v___x_137_ = lean_usize_sub(v___x_135_, v___x_136_);
v___x_138_ = lean_usize_land(v___x_134_, v___x_137_);
v_bkt_139_ = lean_array_uget_borrowed(v_buckets_121_, v___x_138_);
v___x_140_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Expr_CollectLooseBVars_main_spec__0_spec__0___flat___redArg(v_fst_122_, v_snd_123_, v_bkt_139_);
if (v___x_140_ == 0)
{
lean_object* v___x_142_; uint8_t v_isShared_143_; uint8_t v_isSharedCheck_161_; 
lean_inc_ref(v_buckets_121_);
lean_inc(v_size_120_);
v_isSharedCheck_161_ = !lean_is_exclusive(v_m_117_);
if (v_isSharedCheck_161_ == 0)
{
lean_object* v_unused_162_; lean_object* v_unused_163_; 
v_unused_162_ = lean_ctor_get(v_m_117_, 1);
lean_dec(v_unused_162_);
v_unused_163_ = lean_ctor_get(v_m_117_, 0);
lean_dec(v_unused_163_);
v___x_142_ = v_m_117_;
v_isShared_143_ = v_isSharedCheck_161_;
goto v_resetjp_141_;
}
else
{
lean_dec(v_m_117_);
v___x_142_ = lean_box(0);
v_isShared_143_ = v_isSharedCheck_161_;
goto v_resetjp_141_;
}
v_resetjp_141_:
{
lean_object* v___x_144_; lean_object* v_size_x27_145_; lean_object* v___x_146_; lean_object* v_buckets_x27_147_; lean_object* v___x_148_; lean_object* v___x_149_; lean_object* v___x_150_; lean_object* v___x_151_; lean_object* v___x_152_; uint8_t v___x_153_; 
v___x_144_ = lean_unsigned_to_nat(1u);
v_size_x27_145_ = lean_nat_add(v_size_120_, v___x_144_);
lean_dec(v_size_120_);
lean_inc(v_bkt_139_);
v___x_146_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_146_, 0, v_a_118_);
lean_ctor_set(v___x_146_, 1, v_b_119_);
lean_ctor_set(v___x_146_, 2, v_bkt_139_);
v_buckets_x27_147_ = lean_array_uset(v_buckets_121_, v___x_138_, v___x_146_);
v___x_148_ = lean_unsigned_to_nat(4u);
v___x_149_ = lean_nat_mul(v_size_x27_145_, v___x_148_);
v___x_150_ = lean_unsigned_to_nat(3u);
v___x_151_ = lean_nat_div(v___x_149_, v___x_150_);
lean_dec(v___x_149_);
v___x_152_ = lean_array_get_size(v_buckets_x27_147_);
v___x_153_ = lean_nat_dec_le(v___x_151_, v___x_152_);
lean_dec(v___x_151_);
if (v___x_153_ == 0)
{
lean_object* v_val_154_; lean_object* v___x_156_; 
v_val_154_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_CollectLooseBVars_main_spec__1_spec__2___redArg(v_buckets_x27_147_);
if (v_isShared_143_ == 0)
{
lean_ctor_set(v___x_142_, 1, v_val_154_);
lean_ctor_set(v___x_142_, 0, v_size_x27_145_);
v___x_156_ = v___x_142_;
goto v_reusejp_155_;
}
else
{
lean_object* v_reuseFailAlloc_157_; 
v_reuseFailAlloc_157_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_157_, 0, v_size_x27_145_);
lean_ctor_set(v_reuseFailAlloc_157_, 1, v_val_154_);
v___x_156_ = v_reuseFailAlloc_157_;
goto v_reusejp_155_;
}
v_reusejp_155_:
{
return v___x_156_;
}
}
else
{
lean_object* v___x_159_; 
if (v_isShared_143_ == 0)
{
lean_ctor_set(v___x_142_, 1, v_buckets_x27_147_);
lean_ctor_set(v___x_142_, 0, v_size_x27_145_);
v___x_159_ = v___x_142_;
goto v_reusejp_158_;
}
else
{
lean_object* v_reuseFailAlloc_160_; 
v_reuseFailAlloc_160_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_160_, 0, v_size_x27_145_);
lean_ctor_set(v_reuseFailAlloc_160_, 1, v_buckets_x27_147_);
v___x_159_ = v_reuseFailAlloc_160_;
goto v_reusejp_158_;
}
v_reusejp_158_:
{
return v___x_159_;
}
}
}
}
else
{
lean_dec(v_b_119_);
lean_dec_ref(v_a_118_);
return v_m_117_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_CollectLooseBVars_main_spec__2_spec__5_spec__7_spec__9___redArg(lean_object* v_x_164_, lean_object* v_x_165_){
_start:
{
if (lean_obj_tag(v_x_165_) == 0)
{
return v_x_164_;
}
else
{
lean_object* v_key_166_; lean_object* v_value_167_; lean_object* v_tail_168_; lean_object* v___x_170_; uint8_t v_isShared_171_; uint8_t v_isSharedCheck_191_; 
v_key_166_ = lean_ctor_get(v_x_165_, 0);
v_value_167_ = lean_ctor_get(v_x_165_, 1);
v_tail_168_ = lean_ctor_get(v_x_165_, 2);
v_isSharedCheck_191_ = !lean_is_exclusive(v_x_165_);
if (v_isSharedCheck_191_ == 0)
{
v___x_170_ = v_x_165_;
v_isShared_171_ = v_isSharedCheck_191_;
goto v_resetjp_169_;
}
else
{
lean_inc(v_tail_168_);
lean_inc(v_value_167_);
lean_inc(v_key_166_);
lean_dec(v_x_165_);
v___x_170_ = lean_box(0);
v_isShared_171_ = v_isSharedCheck_191_;
goto v_resetjp_169_;
}
v_resetjp_169_:
{
lean_object* v___x_172_; uint64_t v___x_173_; uint64_t v___x_174_; uint64_t v___x_175_; uint64_t v_fold_176_; uint64_t v___x_177_; uint64_t v___x_178_; uint64_t v___x_179_; size_t v___x_180_; size_t v___x_181_; size_t v___x_182_; size_t v___x_183_; size_t v___x_184_; lean_object* v___x_185_; lean_object* v___x_187_; 
v___x_172_ = lean_array_get_size(v_x_164_);
v___x_173_ = lean_uint64_of_nat(v_key_166_);
v___x_174_ = 32ULL;
v___x_175_ = lean_uint64_shift_right(v___x_173_, v___x_174_);
v_fold_176_ = lean_uint64_xor(v___x_173_, v___x_175_);
v___x_177_ = 16ULL;
v___x_178_ = lean_uint64_shift_right(v_fold_176_, v___x_177_);
v___x_179_ = lean_uint64_xor(v_fold_176_, v___x_178_);
v___x_180_ = lean_uint64_to_usize(v___x_179_);
v___x_181_ = lean_usize_of_nat(v___x_172_);
v___x_182_ = ((size_t)1ULL);
v___x_183_ = lean_usize_sub(v___x_181_, v___x_182_);
v___x_184_ = lean_usize_land(v___x_180_, v___x_183_);
v___x_185_ = lean_array_uget_borrowed(v_x_164_, v___x_184_);
lean_inc(v___x_185_);
if (v_isShared_171_ == 0)
{
lean_ctor_set(v___x_170_, 2, v___x_185_);
v___x_187_ = v___x_170_;
goto v_reusejp_186_;
}
else
{
lean_object* v_reuseFailAlloc_190_; 
v_reuseFailAlloc_190_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_190_, 0, v_key_166_);
lean_ctor_set(v_reuseFailAlloc_190_, 1, v_value_167_);
lean_ctor_set(v_reuseFailAlloc_190_, 2, v___x_185_);
v___x_187_ = v_reuseFailAlloc_190_;
goto v_reusejp_186_;
}
v_reusejp_186_:
{
lean_object* v___x_188_; 
v___x_188_ = lean_array_uset(v_x_164_, v___x_184_, v___x_187_);
v_x_164_ = v___x_188_;
v_x_165_ = v_tail_168_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_CollectLooseBVars_main_spec__2_spec__5_spec__7___redArg___usize(size_t v_i_192_, lean_object* v_source_193_, lean_object* v_target_194_){
_start:
{
size_t v___x_195_; uint8_t v___x_196_; 
v___x_195_ = lean_array_size(v_source_193_);
v___x_196_ = lean_usize_dec_lt(v_i_192_, v___x_195_);
if (v___x_196_ == 0)
{
lean_dec_ref(v_source_193_);
return v_target_194_;
}
else
{
lean_object* v_es_197_; lean_object* v___x_198_; lean_object* v_source_199_; lean_object* v_target_200_; size_t v___x_201_; size_t v___x_202_; 
v_es_197_ = lean_array_uget(v_source_193_, v_i_192_);
v___x_198_ = lean_box(0);
v_source_199_ = lean_array_uset(v_source_193_, v_i_192_, v___x_198_);
v_target_200_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_CollectLooseBVars_main_spec__2_spec__5_spec__7_spec__9___redArg(v_target_194_, v_es_197_);
v___x_201_ = ((size_t)1ULL);
v___x_202_ = lean_usize_add(v_i_192_, v___x_201_);
v_i_192_ = v___x_202_;
v_source_193_ = v_source_199_;
v_target_194_ = v_target_200_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_CollectLooseBVars_main_spec__2_spec__5_spec__7___redArg(lean_object* v_i_204_, lean_object* v_source_205_, lean_object* v_target_206_){
_start:
{
uint8_t v___x_207_; 
v___x_207_ = lean_is_scalar(v_i_204_);
if (v___x_207_ == 0)
{
lean_object* v___x_208_; uint8_t v___x_209_; 
v___x_208_ = lean_array_get_size(v_source_205_);
v___x_209_ = lean_nat_dec_lt(v_i_204_, v___x_208_);
if (v___x_209_ == 0)
{
lean_dec_ref(v_source_205_);
lean_dec(v_i_204_);
return v_target_206_;
}
else
{
lean_object* v_es_210_; lean_object* v___x_211_; lean_object* v_source_212_; lean_object* v_target_213_; lean_object* v___x_214_; lean_object* v___x_215_; 
v_es_210_ = lean_array_fget(v_source_205_, v_i_204_);
v___x_211_ = lean_box(0);
v_source_212_ = lean_array_fset(v_source_205_, v_i_204_, v___x_211_);
v_target_213_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_CollectLooseBVars_main_spec__2_spec__5_spec__7_spec__9___redArg(v_target_206_, v_es_210_);
v___x_214_ = lean_unsigned_to_nat(1u);
v___x_215_ = lean_nat_add(v_i_204_, v___x_214_);
lean_dec(v_i_204_);
v_i_204_ = v___x_215_;
v_source_205_ = v_source_212_;
v_target_206_ = v_target_213_;
goto _start;
}
}
else
{
size_t v___x_217_; lean_object* v___x_218_; 
v___x_217_ = lean_usize_of_nat(v_i_204_);
lean_dec(v_i_204_);
v___x_218_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_CollectLooseBVars_main_spec__2_spec__5_spec__7___redArg___usize(v___x_217_, v_source_205_, v_target_206_);
return v___x_218_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_CollectLooseBVars_main_spec__2_spec__5_spec__7___redArg___usize___boxed(lean_object* v_i_219_, lean_object* v_source_220_, lean_object* v_target_221_){
_start:
{
size_t v_i_boxed_222_; lean_object* v_res_223_; 
v_i_boxed_222_ = lean_unbox_usize(v_i_219_);
lean_dec(v_i_219_);
v_res_223_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_CollectLooseBVars_main_spec__2_spec__5_spec__7___redArg___usize(v_i_boxed_222_, v_source_220_, v_target_221_);
return v_res_223_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_CollectLooseBVars_main_spec__2_spec__5___redArg(lean_object* v_data_224_){
_start:
{
lean_object* v___x_225_; lean_object* v___x_226_; lean_object* v_nbuckets_227_; lean_object* v___x_228_; lean_object* v___x_229_; lean_object* v___x_230_; lean_object* v___x_231_; lean_object* v___x_232_; 
v___x_225_ = lean_array_get_size(v_data_224_);
v___x_226_ = lean_unsigned_to_nat(2u);
v_nbuckets_227_ = lean_nat_mul(v___x_225_, v___x_226_);
v___x_228_ = lean_unsigned_to_nat(0u);
v___x_229_ = lean_box(0);
v___x_230_ = lean_mk_array(v_nbuckets_227_, v___x_229_);
v___x_231_ = lean_array_propagate_mark(v_data_224_, v___x_230_);
v___x_232_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_CollectLooseBVars_main_spec__2_spec__5_spec__7___redArg(v___x_228_, v_data_224_, v___x_231_);
return v___x_232_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_CollectLooseBVars_main_spec__2_spec__4___redArg(lean_object* v_a_233_, lean_object* v_x_234_){
_start:
{
if (lean_obj_tag(v_x_234_) == 0)
{
uint8_t v___x_235_; 
v___x_235_ = 0;
return v___x_235_;
}
else
{
lean_object* v_key_236_; lean_object* v_tail_237_; uint8_t v___x_238_; 
v_key_236_ = lean_ctor_get(v_x_234_, 0);
v_tail_237_ = lean_ctor_get(v_x_234_, 2);
v___x_238_ = lean_nat_dec_eq(v_key_236_, v_a_233_);
if (v___x_238_ == 0)
{
v_x_234_ = v_tail_237_;
goto _start;
}
else
{
return v___x_238_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_CollectLooseBVars_main_spec__2_spec__4___redArg___boxed(lean_object* v_a_240_, lean_object* v_x_241_){
_start:
{
uint8_t v_res_242_; lean_object* v_r_243_; 
v_res_242_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_CollectLooseBVars_main_spec__2_spec__4___redArg(v_a_240_, v_x_241_);
lean_dec(v_x_241_);
lean_dec(v_a_240_);
v_r_243_ = lean_box(v_res_242_);
return v_r_243_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_CollectLooseBVars_main_spec__2___redArg(lean_object* v_m_244_, lean_object* v_a_245_, lean_object* v_b_246_){
_start:
{
lean_object* v_size_247_; lean_object* v_buckets_248_; lean_object* v___x_249_; uint64_t v___x_250_; uint64_t v___x_251_; uint64_t v___x_252_; uint64_t v_fold_253_; uint64_t v___x_254_; uint64_t v___x_255_; uint64_t v___x_256_; size_t v___x_257_; size_t v___x_258_; size_t v___x_259_; size_t v___x_260_; size_t v___x_261_; lean_object* v_bkt_262_; uint8_t v___x_263_; 
v_size_247_ = lean_ctor_get(v_m_244_, 0);
v_buckets_248_ = lean_ctor_get(v_m_244_, 1);
v___x_249_ = lean_array_get_size(v_buckets_248_);
v___x_250_ = lean_uint64_of_nat(v_a_245_);
v___x_251_ = 32ULL;
v___x_252_ = lean_uint64_shift_right(v___x_250_, v___x_251_);
v_fold_253_ = lean_uint64_xor(v___x_250_, v___x_252_);
v___x_254_ = 16ULL;
v___x_255_ = lean_uint64_shift_right(v_fold_253_, v___x_254_);
v___x_256_ = lean_uint64_xor(v_fold_253_, v___x_255_);
v___x_257_ = lean_uint64_to_usize(v___x_256_);
v___x_258_ = lean_usize_of_nat(v___x_249_);
v___x_259_ = ((size_t)1ULL);
v___x_260_ = lean_usize_sub(v___x_258_, v___x_259_);
v___x_261_ = lean_usize_land(v___x_257_, v___x_260_);
v_bkt_262_ = lean_array_uget_borrowed(v_buckets_248_, v___x_261_);
v___x_263_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_CollectLooseBVars_main_spec__2_spec__4___redArg(v_a_245_, v_bkt_262_);
if (v___x_263_ == 0)
{
lean_object* v___x_265_; uint8_t v_isShared_266_; uint8_t v_isSharedCheck_284_; 
lean_inc_ref(v_buckets_248_);
lean_inc(v_size_247_);
v_isSharedCheck_284_ = !lean_is_exclusive(v_m_244_);
if (v_isSharedCheck_284_ == 0)
{
lean_object* v_unused_285_; lean_object* v_unused_286_; 
v_unused_285_ = lean_ctor_get(v_m_244_, 1);
lean_dec(v_unused_285_);
v_unused_286_ = lean_ctor_get(v_m_244_, 0);
lean_dec(v_unused_286_);
v___x_265_ = v_m_244_;
v_isShared_266_ = v_isSharedCheck_284_;
goto v_resetjp_264_;
}
else
{
lean_dec(v_m_244_);
v___x_265_ = lean_box(0);
v_isShared_266_ = v_isSharedCheck_284_;
goto v_resetjp_264_;
}
v_resetjp_264_:
{
lean_object* v___x_267_; lean_object* v_size_x27_268_; lean_object* v___x_269_; lean_object* v_buckets_x27_270_; lean_object* v___x_271_; lean_object* v___x_272_; lean_object* v___x_273_; lean_object* v___x_274_; lean_object* v___x_275_; uint8_t v___x_276_; 
v___x_267_ = lean_unsigned_to_nat(1u);
v_size_x27_268_ = lean_nat_add(v_size_247_, v___x_267_);
lean_dec(v_size_247_);
lean_inc(v_bkt_262_);
v___x_269_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_269_, 0, v_a_245_);
lean_ctor_set(v___x_269_, 1, v_b_246_);
lean_ctor_set(v___x_269_, 2, v_bkt_262_);
v_buckets_x27_270_ = lean_array_uset(v_buckets_248_, v___x_261_, v___x_269_);
v___x_271_ = lean_unsigned_to_nat(4u);
v___x_272_ = lean_nat_mul(v_size_x27_268_, v___x_271_);
v___x_273_ = lean_unsigned_to_nat(3u);
v___x_274_ = lean_nat_div(v___x_272_, v___x_273_);
lean_dec(v___x_272_);
v___x_275_ = lean_array_get_size(v_buckets_x27_270_);
v___x_276_ = lean_nat_dec_le(v___x_274_, v___x_275_);
lean_dec(v___x_274_);
if (v___x_276_ == 0)
{
lean_object* v_val_277_; lean_object* v___x_279_; 
v_val_277_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_CollectLooseBVars_main_spec__2_spec__5___redArg(v_buckets_x27_270_);
if (v_isShared_266_ == 0)
{
lean_ctor_set(v___x_265_, 1, v_val_277_);
lean_ctor_set(v___x_265_, 0, v_size_x27_268_);
v___x_279_ = v___x_265_;
goto v_reusejp_278_;
}
else
{
lean_object* v_reuseFailAlloc_280_; 
v_reuseFailAlloc_280_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_280_, 0, v_size_x27_268_);
lean_ctor_set(v_reuseFailAlloc_280_, 1, v_val_277_);
v___x_279_ = v_reuseFailAlloc_280_;
goto v_reusejp_278_;
}
v_reusejp_278_:
{
return v___x_279_;
}
}
else
{
lean_object* v___x_282_; 
if (v_isShared_266_ == 0)
{
lean_ctor_set(v___x_265_, 1, v_buckets_x27_270_);
lean_ctor_set(v___x_265_, 0, v_size_x27_268_);
v___x_282_ = v___x_265_;
goto v_reusejp_281_;
}
else
{
lean_object* v_reuseFailAlloc_283_; 
v_reuseFailAlloc_283_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_283_, 0, v_size_x27_268_);
lean_ctor_set(v_reuseFailAlloc_283_, 1, v_buckets_x27_270_);
v___x_282_ = v_reuseFailAlloc_283_;
goto v_reusejp_281_;
}
v_reusejp_281_:
{
return v___x_282_;
}
}
}
}
else
{
lean_dec(v_b_246_);
lean_dec(v_a_245_);
return v_m_244_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_CollectLooseBVars_main(lean_object* v_e_287_, lean_object* v_offset_288_, lean_object* v_a_289_){
_start:
{
lean_object* v___x_290_; uint8_t v___x_291_; 
v___x_290_ = l_Lean_Expr_looseBVarRange(v_e_287_);
v___x_291_ = lean_nat_dec_lt(v_offset_288_, v___x_290_);
lean_dec(v___x_290_);
if (v___x_291_ == 0)
{
lean_object* v___x_292_; lean_object* v___x_293_; 
lean_dec(v_offset_288_);
lean_dec_ref(v_e_287_);
v___x_292_ = lean_box(0);
v___x_293_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_293_, 0, v___x_292_);
lean_ctor_set(v___x_293_, 1, v_a_289_);
return v___x_293_;
}
else
{
lean_object* v_visited_294_; lean_object* v_bvars_295_; lean_object* v___x_296_; uint8_t v___x_297_; 
v_visited_294_ = lean_ctor_get(v_a_289_, 0);
v_bvars_295_ = lean_ctor_get(v_a_289_, 1);
lean_inc_ref(v_e_287_);
lean_inc(v_offset_288_);
v___x_296_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_296_, 0, v_offset_288_);
lean_ctor_set(v___x_296_, 1, v_e_287_);
v___x_297_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Expr_CollectLooseBVars_main_spec__0___redArg(v_visited_294_, v___x_296_);
if (v___x_297_ == 0)
{
lean_object* v___x_299_; uint8_t v_isShared_300_; uint8_t v_isSharedCheck_344_; 
lean_inc_ref(v_bvars_295_);
lean_inc_ref(v_visited_294_);
v_isSharedCheck_344_ = !lean_is_exclusive(v_a_289_);
if (v_isSharedCheck_344_ == 0)
{
lean_object* v_unused_345_; lean_object* v_unused_346_; 
v_unused_345_ = lean_ctor_get(v_a_289_, 1);
lean_dec(v_unused_345_);
v_unused_346_ = lean_ctor_get(v_a_289_, 0);
lean_dec(v_unused_346_);
v___x_299_ = v_a_289_;
v_isShared_300_ = v_isSharedCheck_344_;
goto v_resetjp_298_;
}
else
{
lean_dec(v_a_289_);
v___x_299_ = lean_box(0);
v_isShared_300_ = v_isSharedCheck_344_;
goto v_resetjp_298_;
}
v_resetjp_298_:
{
lean_object* v_t_302_; lean_object* v_b_303_; lean_object* v___y_304_; lean_object* v___x_310_; lean_object* v___x_311_; lean_object* v___x_313_; 
v___x_310_ = lean_box(0);
v___x_311_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_CollectLooseBVars_main_spec__1___redArg(v_visited_294_, v___x_296_, v___x_310_);
lean_inc_ref(v_bvars_295_);
lean_inc_ref(v___x_311_);
if (v_isShared_300_ == 0)
{
lean_ctor_set(v___x_299_, 0, v___x_311_);
v___x_313_ = v___x_299_;
goto v_reusejp_312_;
}
else
{
lean_object* v_reuseFailAlloc_343_; 
v_reuseFailAlloc_343_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_343_, 0, v___x_311_);
lean_ctor_set(v_reuseFailAlloc_343_, 1, v_bvars_295_);
v___x_313_ = v_reuseFailAlloc_343_;
goto v_reusejp_312_;
}
v___jp_301_:
{
lean_object* v___x_305_; lean_object* v_snd_306_; lean_object* v___x_307_; lean_object* v___x_308_; 
lean_inc(v_offset_288_);
v___x_305_ = l_Lean_Expr_CollectLooseBVars_main(v_t_302_, v_offset_288_, v___y_304_);
v_snd_306_ = lean_ctor_get(v___x_305_, 1);
lean_inc(v_snd_306_);
lean_dec_ref(v___x_305_);
v___x_307_ = lean_unsigned_to_nat(1u);
v___x_308_ = lean_nat_add(v_offset_288_, v___x_307_);
lean_dec(v_offset_288_);
v_e_287_ = v_b_303_;
v_offset_288_ = v___x_308_;
v_a_289_ = v_snd_306_;
goto _start;
}
v_reusejp_312_:
{
switch(lean_obj_tag(v_e_287_))
{
case 0:
{
lean_object* v_deBruijnIndex_314_; lean_object* v___x_315_; lean_object* v___x_316_; lean_object* v___x_317_; lean_object* v___x_318_; 
lean_dec_ref(v___x_313_);
v_deBruijnIndex_314_ = lean_ctor_get(v_e_287_, 0);
lean_inc(v_deBruijnIndex_314_);
lean_dec_ref_known(v_e_287_, 1);
v___x_315_ = lean_nat_sub(v_deBruijnIndex_314_, v_offset_288_);
lean_dec(v_offset_288_);
lean_dec(v_deBruijnIndex_314_);
v___x_316_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_CollectLooseBVars_main_spec__2___redArg(v_bvars_295_, v___x_315_, v___x_310_);
v___x_317_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_317_, 0, v___x_311_);
lean_ctor_set(v___x_317_, 1, v___x_316_);
v___x_318_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_318_, 0, v___x_310_);
lean_ctor_set(v___x_318_, 1, v___x_317_);
return v___x_318_;
}
case 5:
{
lean_object* v_fn_319_; lean_object* v_arg_320_; lean_object* v___x_321_; lean_object* v_snd_322_; 
lean_dec_ref(v___x_311_);
lean_dec_ref(v_bvars_295_);
v_fn_319_ = lean_ctor_get(v_e_287_, 0);
lean_inc_ref(v_fn_319_);
v_arg_320_ = lean_ctor_get(v_e_287_, 1);
lean_inc_ref(v_arg_320_);
lean_dec_ref_known(v_e_287_, 2);
lean_inc(v_offset_288_);
v___x_321_ = l_Lean_Expr_CollectLooseBVars_main(v_fn_319_, v_offset_288_, v___x_313_);
v_snd_322_ = lean_ctor_get(v___x_321_, 1);
lean_inc(v_snd_322_);
lean_dec_ref(v___x_321_);
v_e_287_ = v_arg_320_;
v_a_289_ = v_snd_322_;
goto _start;
}
case 6:
{
lean_object* v_binderType_324_; lean_object* v_body_325_; 
lean_dec_ref(v___x_311_);
lean_dec_ref(v_bvars_295_);
v_binderType_324_ = lean_ctor_get(v_e_287_, 1);
lean_inc_ref(v_binderType_324_);
v_body_325_ = lean_ctor_get(v_e_287_, 2);
lean_inc_ref(v_body_325_);
lean_dec_ref_known(v_e_287_, 3);
v_t_302_ = v_binderType_324_;
v_b_303_ = v_body_325_;
v___y_304_ = v___x_313_;
goto v___jp_301_;
}
case 7:
{
lean_object* v_binderType_326_; lean_object* v_body_327_; 
lean_dec_ref(v___x_311_);
lean_dec_ref(v_bvars_295_);
v_binderType_326_ = lean_ctor_get(v_e_287_, 1);
lean_inc_ref(v_binderType_326_);
v_body_327_ = lean_ctor_get(v_e_287_, 2);
lean_inc_ref(v_body_327_);
lean_dec_ref_known(v_e_287_, 3);
v_t_302_ = v_binderType_326_;
v_b_303_ = v_body_327_;
v___y_304_ = v___x_313_;
goto v___jp_301_;
}
case 8:
{
lean_object* v_type_328_; lean_object* v_value_329_; lean_object* v_body_330_; lean_object* v___x_331_; lean_object* v_snd_332_; lean_object* v___x_333_; lean_object* v_snd_334_; lean_object* v___x_335_; lean_object* v___x_336_; 
lean_dec_ref(v___x_311_);
lean_dec_ref(v_bvars_295_);
v_type_328_ = lean_ctor_get(v_e_287_, 1);
lean_inc_ref(v_type_328_);
v_value_329_ = lean_ctor_get(v_e_287_, 2);
lean_inc_ref(v_value_329_);
v_body_330_ = lean_ctor_get(v_e_287_, 3);
lean_inc_ref(v_body_330_);
lean_dec_ref_known(v_e_287_, 4);
lean_inc_n(v_offset_288_, 2);
v___x_331_ = l_Lean_Expr_CollectLooseBVars_main(v_type_328_, v_offset_288_, v___x_313_);
v_snd_332_ = lean_ctor_get(v___x_331_, 1);
lean_inc(v_snd_332_);
lean_dec_ref(v___x_331_);
v___x_333_ = l_Lean_Expr_CollectLooseBVars_main(v_value_329_, v_offset_288_, v_snd_332_);
v_snd_334_ = lean_ctor_get(v___x_333_, 1);
lean_inc(v_snd_334_);
lean_dec_ref(v___x_333_);
v___x_335_ = lean_unsigned_to_nat(1u);
v___x_336_ = lean_nat_add(v_offset_288_, v___x_335_);
lean_dec(v_offset_288_);
v_e_287_ = v_body_330_;
v_offset_288_ = v___x_336_;
v_a_289_ = v_snd_334_;
goto _start;
}
case 10:
{
lean_object* v_expr_338_; 
lean_dec_ref(v___x_311_);
lean_dec_ref(v_bvars_295_);
v_expr_338_ = lean_ctor_get(v_e_287_, 1);
lean_inc_ref(v_expr_338_);
lean_dec_ref_known(v_e_287_, 2);
v_e_287_ = v_expr_338_;
v_a_289_ = v___x_313_;
goto _start;
}
case 11:
{
lean_object* v_struct_340_; 
lean_dec_ref(v___x_311_);
lean_dec_ref(v_bvars_295_);
v_struct_340_ = lean_ctor_get(v_e_287_, 2);
lean_inc_ref(v_struct_340_);
lean_dec_ref_known(v_e_287_, 3);
v_e_287_ = v_struct_340_;
v_a_289_ = v___x_313_;
goto _start;
}
default: 
{
lean_object* v___x_342_; 
lean_dec_ref(v___x_311_);
lean_dec_ref(v_bvars_295_);
lean_dec(v_offset_288_);
lean_dec_ref(v_e_287_);
v___x_342_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_342_, 0, v___x_310_);
lean_ctor_set(v___x_342_, 1, v___x_313_);
return v___x_342_;
}
}
}
}
}
else
{
lean_object* v___x_347_; lean_object* v___x_348_; 
lean_dec_ref_known(v___x_296_, 2);
lean_dec(v_offset_288_);
lean_dec_ref(v_e_287_);
v___x_347_ = lean_box(0);
v___x_348_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_348_, 0, v___x_347_);
lean_ctor_set(v___x_348_, 1, v_a_289_);
return v___x_348_;
}
}
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Expr_CollectLooseBVars_main_spec__0(lean_object* v_00_u03b2_349_, lean_object* v_m_350_, lean_object* v_a_351_){
_start:
{
uint8_t v___x_352_; 
v___x_352_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Expr_CollectLooseBVars_main_spec__0___redArg(v_m_350_, v_a_351_);
return v___x_352_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Expr_CollectLooseBVars_main_spec__0___boxed(lean_object* v_00_u03b2_353_, lean_object* v_m_354_, lean_object* v_a_355_){
_start:
{
uint8_t v_res_356_; lean_object* v_r_357_; 
v_res_356_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Expr_CollectLooseBVars_main_spec__0(v_00_u03b2_353_, v_m_354_, v_a_355_);
lean_dec_ref(v_a_355_);
lean_dec_ref(v_m_354_);
v_r_357_ = lean_box(v_res_356_);
return v_r_357_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_CollectLooseBVars_main_spec__1(lean_object* v_00_u03b2_358_, lean_object* v_m_359_, lean_object* v_a_360_, lean_object* v_b_361_){
_start:
{
lean_object* v___x_362_; 
v___x_362_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_CollectLooseBVars_main_spec__1___redArg(v_m_359_, v_a_360_, v_b_361_);
return v___x_362_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_CollectLooseBVars_main_spec__2(lean_object* v_00_u03b2_363_, lean_object* v_m_364_, lean_object* v_a_365_, lean_object* v_b_366_){
_start:
{
lean_object* v___x_367_; 
v___x_367_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_CollectLooseBVars_main_spec__2___redArg(v_m_364_, v_a_365_, v_b_366_);
return v___x_367_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Expr_CollectLooseBVars_main_spec__0_spec__0___flat(lean_object* v_00_u03b2_368_, lean_object* v_fst_369_, lean_object* v_snd_370_, lean_object* v_x_371_){
_start:
{
uint8_t v___x_372_; 
v___x_372_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Expr_CollectLooseBVars_main_spec__0_spec__0___flat___redArg(v_fst_369_, v_snd_370_, v_x_371_);
return v___x_372_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Expr_CollectLooseBVars_main_spec__0_spec__0___flat___boxed(lean_object* v_00_u03b2_373_, lean_object* v_fst_374_, lean_object* v_snd_375_, lean_object* v_x_376_){
_start:
{
uint8_t v_res_377_; lean_object* v_r_378_; 
v_res_377_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Expr_CollectLooseBVars_main_spec__0_spec__0___flat(v_00_u03b2_373_, v_fst_374_, v_snd_375_, v_x_376_);
lean_dec(v_x_376_);
lean_dec_ref(v_snd_375_);
lean_dec(v_fst_374_);
v_r_378_ = lean_box(v_res_377_);
return v_r_378_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Expr_CollectLooseBVars_main_spec__0_spec__0(lean_object* v_00_u03b2_379_, lean_object* v_a_380_, lean_object* v_x_381_){
_start:
{
lean_object* v___f_382_; lean_object* v___f_383_; uint8_t v___x_384_; 
v___f_382_ = lean_ctor_get(v_a_380_, 0);
v___f_383_ = lean_ctor_get(v_a_380_, 1);
v___x_384_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Expr_CollectLooseBVars_main_spec__0_spec__0___flat___redArg(v___f_382_, v___f_383_, v_x_381_);
return v___x_384_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Expr_CollectLooseBVars_main_spec__0_spec__0___boxed(lean_object* v_00_u03b2_385_, lean_object* v_a_386_, lean_object* v_x_387_){
_start:
{
uint8_t v_res_388_; lean_object* v_r_389_; 
v_res_388_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Expr_CollectLooseBVars_main_spec__0_spec__0(v_00_u03b2_385_, v_a_386_, v_x_387_);
lean_dec(v_x_387_);
lean_dec_ref(v_a_386_);
v_r_389_ = lean_box(v_res_388_);
return v_r_389_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_CollectLooseBVars_main_spec__1_spec__2(lean_object* v_00_u03b2_390_, lean_object* v_data_391_){
_start:
{
lean_object* v___x_392_; 
v___x_392_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_CollectLooseBVars_main_spec__1_spec__2___redArg(v_data_391_);
return v___x_392_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_CollectLooseBVars_main_spec__2_spec__4(lean_object* v_00_u03b2_393_, lean_object* v_a_394_, lean_object* v_x_395_){
_start:
{
uint8_t v___x_396_; 
v___x_396_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_CollectLooseBVars_main_spec__2_spec__4___redArg(v_a_394_, v_x_395_);
return v___x_396_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_CollectLooseBVars_main_spec__2_spec__4___boxed(lean_object* v_00_u03b2_397_, lean_object* v_a_398_, lean_object* v_x_399_){
_start:
{
uint8_t v_res_400_; lean_object* v_r_401_; 
v_res_400_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_CollectLooseBVars_main_spec__2_spec__4(v_00_u03b2_397_, v_a_398_, v_x_399_);
lean_dec(v_x_399_);
lean_dec(v_a_398_);
v_r_401_ = lean_box(v_res_400_);
return v_r_401_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_CollectLooseBVars_main_spec__2_spec__5(lean_object* v_00_u03b2_402_, lean_object* v_data_403_){
_start:
{
lean_object* v___x_404_; 
v___x_404_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_CollectLooseBVars_main_spec__2_spec__5___redArg(v_data_403_);
return v___x_404_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_CollectLooseBVars_main_spec__1_spec__2_spec__3(lean_object* v_00_u03b2_405_, lean_object* v_i_406_, lean_object* v_source_407_, lean_object* v_target_408_){
_start:
{
lean_object* v___x_409_; 
v___x_409_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_CollectLooseBVars_main_spec__1_spec__2_spec__3___redArg(v_i_406_, v_source_407_, v_target_408_);
return v___x_409_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_CollectLooseBVars_main_spec__2_spec__5_spec__7(lean_object* v_00_u03b2_410_, lean_object* v_i_411_, lean_object* v_source_412_, lean_object* v_target_413_){
_start:
{
lean_object* v___x_414_; 
v___x_414_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_CollectLooseBVars_main_spec__2_spec__5_spec__7___redArg(v_i_411_, v_source_412_, v_target_413_);
return v___x_414_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_CollectLooseBVars_main_spec__1_spec__2_spec__3_spec__5(lean_object* v_00_u03b2_415_, lean_object* v_x_416_, lean_object* v_x_417_){
_start:
{
lean_object* v___x_418_; 
v___x_418_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_CollectLooseBVars_main_spec__1_spec__2_spec__3_spec__5___redArg(v_x_416_, v_x_417_);
return v___x_418_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_CollectLooseBVars_main_spec__2_spec__5_spec__7_spec__9(lean_object* v_00_u03b2_419_, lean_object* v_x_420_, lean_object* v_x_421_){
_start:
{
lean_object* v___x_422_; 
v___x_422_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Expr_CollectLooseBVars_main_spec__2_spec__5_spec__7_spec__9___redArg(v_x_420_, v_x_421_);
return v___x_422_;
}
}
static lean_object* _init_l_Lean_Expr_collectLooseBVars___closed__0(void){
_start:
{
lean_object* v___x_423_; lean_object* v___x_424_; lean_object* v___x_425_; 
v___x_423_ = lean_box(0);
v___x_424_ = lean_unsigned_to_nat(16u);
v___x_425_ = lean_mk_array(v___x_424_, v___x_423_);
return v___x_425_;
}
}
static lean_object* _init_l_Lean_Expr_collectLooseBVars___closed__1(void){
_start:
{
lean_object* v___x_426_; lean_object* v___x_427_; lean_object* v___x_428_; 
v___x_426_ = lean_obj_once(&l_Lean_Expr_collectLooseBVars___closed__0, &l_Lean_Expr_collectLooseBVars___closed__0_once, _init_l_Lean_Expr_collectLooseBVars___closed__0);
v___x_427_ = lean_unsigned_to_nat(0u);
v___x_428_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_428_, 0, v___x_427_);
lean_ctor_set(v___x_428_, 1, v___x_426_);
return v___x_428_;
}
}
static lean_object* _init_l_Lean_Expr_collectLooseBVars___closed__2(void){
_start:
{
lean_object* v___x_429_; lean_object* v___x_430_; lean_object* v___x_431_; 
v___x_429_ = lean_box(0);
v___x_430_ = lean_unsigned_to_nat(16u);
v___x_431_ = lean_mk_array(v___x_430_, v___x_429_);
return v___x_431_;
}
}
static lean_object* _init_l_Lean_Expr_collectLooseBVars___closed__3(void){
_start:
{
lean_object* v___x_432_; lean_object* v___x_433_; lean_object* v___x_434_; 
v___x_432_ = lean_obj_once(&l_Lean_Expr_collectLooseBVars___closed__2, &l_Lean_Expr_collectLooseBVars___closed__2_once, _init_l_Lean_Expr_collectLooseBVars___closed__2);
v___x_433_ = lean_unsigned_to_nat(0u);
v___x_434_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_434_, 0, v___x_433_);
lean_ctor_set(v___x_434_, 1, v___x_432_);
return v___x_434_;
}
}
static lean_object* _init_l_Lean_Expr_collectLooseBVars___closed__4(void){
_start:
{
lean_object* v___x_435_; lean_object* v___x_436_; 
v___x_435_ = lean_obj_once(&l_Lean_Expr_collectLooseBVars___closed__3, &l_Lean_Expr_collectLooseBVars___closed__3_once, _init_l_Lean_Expr_collectLooseBVars___closed__3);
v___x_436_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_436_, 0, v___x_435_);
lean_ctor_set(v___x_436_, 1, v___x_435_);
return v___x_436_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_collectLooseBVars(lean_object* v_e_437_, lean_object* v_offset_438_){
_start:
{
uint8_t v___x_439_; 
v___x_439_ = l_Lean_Expr_hasLooseBVars(v_e_437_);
if (v___x_439_ == 0)
{
lean_object* v___x_440_; 
lean_dec(v_offset_438_);
lean_dec_ref(v_e_437_);
v___x_440_ = lean_obj_once(&l_Lean_Expr_collectLooseBVars___closed__1, &l_Lean_Expr_collectLooseBVars___closed__1_once, _init_l_Lean_Expr_collectLooseBVars___closed__1);
return v___x_440_;
}
else
{
lean_object* v___x_441_; lean_object* v___x_442_; lean_object* v_snd_443_; lean_object* v_bvars_444_; 
v___x_441_ = lean_obj_once(&l_Lean_Expr_collectLooseBVars___closed__4, &l_Lean_Expr_collectLooseBVars___closed__4_once, _init_l_Lean_Expr_collectLooseBVars___closed__4);
v___x_442_ = l_Lean_Expr_CollectLooseBVars_main(v_e_437_, v_offset_438_, v___x_441_);
v_snd_443_ = lean_ctor_get(v___x_442_, 1);
lean_inc(v_snd_443_);
lean_dec_ref(v___x_442_);
v_bvars_444_ = lean_ctor_get(v_snd_443_, 1);
lean_inc_ref(v_bvars_444_);
lean_dec(v_snd_443_);
return v_bvars_444_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Expr_looseBVarMask_spec__0___redArg___usize(size_t v_upperBound_445_, size_t v_numVars_446_, lean_object* v_e_447_, size_t v_a_448_, lean_object* v_b_449_){
_start:
{
lean_object* v_a_450_; uint8_t v___x_451_; 
v_a_450_ = lean_usize_to_nat(v_a_448_);
v___x_451_ = lean_usize_dec_lt(v_a_448_, v_upperBound_445_);
if (v___x_451_ == 0)
{
lean_dec(v_a_450_);
return v_b_449_;
}
else
{
lean_object* v_numVars_452_; lean_object* v_a_454_; lean_object* v___x_458_; lean_object* v___x_459_; lean_object* v___x_460_; uint8_t v___x_461_; 
v_numVars_452_ = lean_usize_to_nat(v_numVars_446_);
v___x_458_ = lean_unsigned_to_nat(1u);
v___x_459_ = lean_nat_sub(v_numVars_452_, v___x_458_);
lean_dec(v_numVars_452_);
v___x_460_ = lean_nat_sub(v___x_459_, v_a_450_);
lean_dec(v___x_459_);
v___x_461_ = lean_expr_has_loose_bvar(v_e_447_, v___x_460_);
lean_dec(v___x_460_);
if (v___x_461_ == 0)
{
lean_dec(v_a_450_);
v_a_454_ = v_b_449_;
goto v___jp_453_;
}
else
{
lean_object* v___x_462_; lean_object* v___x_463_; 
v___x_462_ = lean_nat_shiftl(v___x_458_, v_a_450_);
lean_dec(v_a_450_);
v___x_463_ = lean_nat_lor(v_b_449_, v___x_462_);
lean_dec(v___x_462_);
lean_dec(v_b_449_);
v_a_454_ = v___x_463_;
goto v___jp_453_;
}
v___jp_453_:
{
size_t v___x_455_; size_t v___x_456_; 
v___x_455_ = ((size_t)1ULL);
v___x_456_ = lean_usize_add(v_a_448_, v___x_455_);
v_a_448_ = v___x_456_;
v_b_449_ = v_a_454_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Expr_looseBVarMask_spec__0___redArg(lean_object* v_upperBound_464_, lean_object* v_numVars_465_, lean_object* v_e_466_, lean_object* v_a_467_, lean_object* v_b_468_){
_start:
{
uint8_t v___x_482_; 
v___x_482_ = lean_is_scalar(v_upperBound_464_);
if (v___x_482_ == 0)
{
goto v___jp_469_;
}
else
{
uint8_t v___x_483_; 
v___x_483_ = lean_is_scalar(v_numVars_465_);
if (v___x_483_ == 0)
{
goto v___jp_469_;
}
else
{
uint8_t v___x_484_; 
v___x_484_ = lean_is_scalar(v_a_467_);
if (v___x_484_ == 0)
{
goto v___jp_469_;
}
else
{
size_t v___x_485_; size_t v___x_486_; size_t v___x_487_; lean_object* v___x_488_; 
v___x_485_ = lean_usize_of_nat(v_upperBound_464_);
v___x_486_ = lean_usize_of_nat(v_numVars_465_);
v___x_487_ = lean_usize_of_nat(v_a_467_);
lean_dec(v_a_467_);
v___x_488_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Expr_looseBVarMask_spec__0___redArg___usize(v___x_485_, v___x_486_, v_e_466_, v___x_487_, v_b_468_);
return v___x_488_;
}
}
}
v___jp_469_:
{
uint8_t v___x_470_; 
v___x_470_ = lean_nat_dec_lt(v_a_467_, v_upperBound_464_);
if (v___x_470_ == 0)
{
lean_dec(v_a_467_);
return v_b_468_;
}
else
{
lean_object* v_a_472_; lean_object* v___x_476_; lean_object* v___x_477_; lean_object* v___x_478_; uint8_t v___x_479_; 
v___x_476_ = lean_unsigned_to_nat(1u);
v___x_477_ = lean_nat_sub(v_numVars_465_, v___x_476_);
v___x_478_ = lean_nat_sub(v___x_477_, v_a_467_);
lean_dec(v___x_477_);
v___x_479_ = lean_expr_has_loose_bvar(v_e_466_, v___x_478_);
lean_dec(v___x_478_);
if (v___x_479_ == 0)
{
v_a_472_ = v_b_468_;
goto v___jp_471_;
}
else
{
lean_object* v___x_480_; lean_object* v___x_481_; 
v___x_480_ = lean_nat_shiftl(v___x_476_, v_a_467_);
v___x_481_ = lean_nat_lor(v_b_468_, v___x_480_);
lean_dec(v___x_480_);
lean_dec(v_b_468_);
v_a_472_ = v___x_481_;
goto v___jp_471_;
}
v___jp_471_:
{
lean_object* v___x_473_; lean_object* v___x_474_; 
v___x_473_ = lean_unsigned_to_nat(1u);
v___x_474_ = lean_nat_add(v_a_467_, v___x_473_);
lean_dec(v_a_467_);
v_a_467_ = v___x_474_;
v_b_468_ = v_a_472_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Expr_looseBVarMask_spec__0___redArg___usize___boxed(lean_object* v_upperBound_489_, lean_object* v_numVars_490_, lean_object* v_e_491_, lean_object* v_a_492_, lean_object* v_b_493_){
_start:
{
size_t v_upperBound_652__boxed_494_; size_t v_numVars_boxed_495_; size_t v_a_boxed_496_; lean_object* v_res_497_; 
v_upperBound_652__boxed_494_ = lean_unbox_usize(v_upperBound_489_);
lean_dec(v_upperBound_489_);
v_numVars_boxed_495_ = lean_unbox_usize(v_numVars_490_);
lean_dec(v_numVars_490_);
v_a_boxed_496_ = lean_unbox_usize(v_a_492_);
lean_dec(v_a_492_);
v_res_497_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Expr_looseBVarMask_spec__0___redArg___usize(v_upperBound_652__boxed_494_, v_numVars_boxed_495_, v_e_491_, v_a_boxed_496_, v_b_493_);
lean_dec_ref(v_e_491_);
return v_res_497_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Expr_looseBVarMask_spec__0___redArg___boxed(lean_object* v_upperBound_498_, lean_object* v_numVars_499_, lean_object* v_e_500_, lean_object* v_a_501_, lean_object* v_b_502_){
_start:
{
lean_object* v_res_503_; 
v_res_503_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Expr_looseBVarMask_spec__0___redArg(v_upperBound_498_, v_numVars_499_, v_e_500_, v_a_501_, v_b_502_);
lean_dec_ref(v_e_500_);
lean_dec(v_numVars_499_);
lean_dec(v_upperBound_498_);
return v_res_503_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_looseBVarMask(lean_object* v_e_504_, lean_object* v_numVars_505_){
_start:
{
lean_object* v___x_506_; lean_object* v___x_507_; 
v___x_506_ = lean_unsigned_to_nat(0u);
v___x_507_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Expr_looseBVarMask_spec__0___redArg(v_numVars_505_, v_numVars_505_, v_e_504_, v___x_506_, v___x_506_);
return v___x_507_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_looseBVarMask___boxed(lean_object* v_e_508_, lean_object* v_numVars_509_){
_start:
{
lean_object* v_res_510_; 
v_res_510_ = l_Lean_Expr_looseBVarMask(v_e_508_, v_numVars_509_);
lean_dec(v_numVars_509_);
lean_dec_ref(v_e_508_);
return v_res_510_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Expr_looseBVarMask_spec__0(lean_object* v_upperBound_511_, lean_object* v_numVars_512_, lean_object* v_e_513_, lean_object* v_inst_514_, lean_object* v_R_515_, lean_object* v_a_516_, lean_object* v_b_517_, lean_object* v_c_518_){
_start:
{
lean_object* v___x_519_; 
v___x_519_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Expr_looseBVarMask_spec__0___redArg(v_upperBound_511_, v_numVars_512_, v_e_513_, v_a_516_, v_b_517_);
return v___x_519_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Expr_looseBVarMask_spec__0___boxed(lean_object* v_upperBound_520_, lean_object* v_numVars_521_, lean_object* v_e_522_, lean_object* v_inst_523_, lean_object* v_R_524_, lean_object* v_a_525_, lean_object* v_b_526_, lean_object* v_c_527_){
_start:
{
lean_object* v_res_528_; 
v_res_528_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Expr_looseBVarMask_spec__0(v_upperBound_520_, v_numVars_521_, v_e_522_, v_inst_523_, v_R_524_, v_a_525_, v_b_526_, v_c_527_);
lean_dec_ref(v_e_522_);
lean_dec(v_numVars_521_);
lean_dec(v_upperBound_520_);
return v_res_528_;
}
}
lean_object* runtime_initialize_Lean_Expr(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Range_Polymorphic_Iterators(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Range_Polymorphic_Nat(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Util_CollectLooseBVars(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Expr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Range_Polymorphic_Iterators(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Range_Polymorphic_Nat(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Util_CollectLooseBVars(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Expr(uint8_t builtin);
lean_object* initialize_Init_Data_Range_Polymorphic_Iterators(uint8_t builtin);
lean_object* initialize_Init_Data_Range_Polymorphic_Nat(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Util_CollectLooseBVars(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Expr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Range_Polymorphic_Iterators(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Range_Polymorphic_Nat(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_CollectLooseBVars(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Util_CollectLooseBVars(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Util_CollectLooseBVars(builtin);
}
#ifdef __cplusplus
}
#endif
