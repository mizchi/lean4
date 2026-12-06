// Lean compiler output
// Module: Lean.Util.CollectLevelMVars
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
lean_object* lean_array_get_size(lean_object*);
uint64_t l_Lean_Level_hash(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
uint8_t l_Lean_Level_hasMVar(lean_object*);
uint8_t lean_level_eq(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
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
lean_object* lean_array_push(lean_object*, lean_object*);
uint8_t lean_expr_eqv(lean_object*, lean_object*);
uint8_t l_Lean_Expr_hasMVar(lean_object*);
uint64_t l_Lean_Expr_hash(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
static lean_once_cell_t l_Lean_CollectLevelMVars_instInhabitedState___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_CollectLevelMVars_instInhabitedState___closed__0;
static lean_once_cell_t l_Lean_CollectLevelMVars_instInhabitedState___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_CollectLevelMVars_instInhabitedState___closed__1;
static const lean_array_object l_Lean_CollectLevelMVars_instInhabitedState___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_CollectLevelMVars_instInhabitedState___closed__2 = (const lean_object*)&l_Lean_CollectLevelMVars_instInhabitedState___closed__2_value;
static lean_once_cell_t l_Lean_CollectLevelMVars_instInhabitedState___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_CollectLevelMVars_instInhabitedState___closed__3;
LEAN_EXPORT lean_object* l_Lean_CollectLevelMVars_instInhabitedState;
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelMVars_visitLevel_spec__0_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelMVars_visitLevel_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelMVars_visitLevel_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelMVars_visitLevel_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelMVars_visitLevel_spec__1_spec__3_spec__4_spec__5___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelMVars_visitLevel_spec__1_spec__3_spec__4___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelMVars_visitLevel_spec__1_spec__3_spec__4___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelMVars_visitLevel_spec__1_spec__3_spec__4___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelMVars_visitLevel_spec__1_spec__3___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelMVars_visitLevel_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_CollectLevelMVars_collect(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_CollectLevelMVars_visitLevel___flat(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_CollectLevelMVars_visitLevel(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelMVars_visitLevel_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelMVars_visitLevel_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelMVars_visitLevel_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelMVars_visitLevel_spec__0_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelMVars_visitLevel_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelMVars_visitLevel_spec__1_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelMVars_visitLevel_spec__1_spec__3_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelMVars_visitLevel_spec__1_spec__3_spec__4_spec__5(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelMVars_visitExpr_spec__1_spec__2_spec__4_spec__6___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelMVars_visitExpr_spec__1_spec__2_spec__4___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelMVars_visitExpr_spec__1_spec__2_spec__4___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelMVars_visitExpr_spec__1_spec__2_spec__4___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelMVars_visitExpr_spec__1_spec__2___redArg(lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelMVars_visitExpr_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelMVars_visitExpr_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelMVars_visitExpr_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelMVars_visitExpr_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelMVars_visitExpr_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_CollectLevelMVars_main_spec__3___flat(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_CollectLevelMVars_main(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_CollectLevelMVars_visitExpr___flat(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_CollectLevelMVars_visitExpr(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelMVars_visitExpr_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelMVars_visitExpr_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelMVars_visitExpr_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_CollectLevelMVars_main_spec__3(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelMVars_visitExpr_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelMVars_visitExpr_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelMVars_visitExpr_spec__1_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelMVars_visitExpr_spec__1_spec__2_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelMVars_visitExpr_spec__1_spec__2_spec__4_spec__6(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_collectLevelMVars(lean_object*, lean_object*);
static lean_object* _init_l_Lean_CollectLevelMVars_instInhabitedState___closed__0(void){
_start:
{
lean_object* v___x_1_; lean_object* v___x_2_; lean_object* v___x_3_; 
v___x_1_ = lean_box(0);
v___x_2_ = lean_unsigned_to_nat(16u);
v___x_3_ = lean_mk_array(v___x_2_, v___x_1_);
return v___x_3_;
}
}
static lean_object* _init_l_Lean_CollectLevelMVars_instInhabitedState___closed__1(void){
_start:
{
lean_object* v___x_4_; lean_object* v___x_5_; lean_object* v___x_6_; 
v___x_4_ = lean_obj_once(&l_Lean_CollectLevelMVars_instInhabitedState___closed__0, &l_Lean_CollectLevelMVars_instInhabitedState___closed__0_once, _init_l_Lean_CollectLevelMVars_instInhabitedState___closed__0);
v___x_5_ = lean_unsigned_to_nat(0u);
v___x_6_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6_, 0, v___x_5_);
lean_ctor_set(v___x_6_, 1, v___x_4_);
return v___x_6_;
}
}
static lean_object* _init_l_Lean_CollectLevelMVars_instInhabitedState___closed__3(void){
_start:
{
lean_object* v___x_9_; lean_object* v___x_10_; lean_object* v___x_11_; 
v___x_9_ = ((lean_object*)(l_Lean_CollectLevelMVars_instInhabitedState___closed__2));
v___x_10_ = lean_obj_once(&l_Lean_CollectLevelMVars_instInhabitedState___closed__1, &l_Lean_CollectLevelMVars_instInhabitedState___closed__1_once, _init_l_Lean_CollectLevelMVars_instInhabitedState___closed__1);
v___x_11_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_11_, 0, v___x_10_);
lean_ctor_set(v___x_11_, 1, v___x_10_);
lean_ctor_set(v___x_11_, 2, v___x_9_);
return v___x_11_;
}
}
static lean_object* _init_l_Lean_CollectLevelMVars_instInhabitedState(void){
_start:
{
lean_object* v___x_12_; 
v___x_12_ = lean_obj_once(&l_Lean_CollectLevelMVars_instInhabitedState___closed__3, &l_Lean_CollectLevelMVars_instInhabitedState___closed__3_once, _init_l_Lean_CollectLevelMVars_instInhabitedState___closed__3);
return v___x_12_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelMVars_visitLevel_spec__0_spec__1___redArg(lean_object* v_a_13_, lean_object* v_x_14_){
_start:
{
if (lean_obj_tag(v_x_14_) == 0)
{
uint8_t v___x_15_; 
v___x_15_ = 0;
return v___x_15_;
}
else
{
lean_object* v_key_16_; lean_object* v_tail_17_; uint8_t v___x_18_; 
v_key_16_ = lean_ctor_get(v_x_14_, 0);
v_tail_17_ = lean_ctor_get(v_x_14_, 2);
v___x_18_ = lean_level_eq(v_key_16_, v_a_13_);
if (v___x_18_ == 0)
{
v_x_14_ = v_tail_17_;
goto _start;
}
else
{
return v___x_18_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelMVars_visitLevel_spec__0_spec__1___redArg___boxed(lean_object* v_a_20_, lean_object* v_x_21_){
_start:
{
uint8_t v_res_22_; lean_object* v_r_23_; 
v_res_22_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelMVars_visitLevel_spec__0_spec__1___redArg(v_a_20_, v_x_21_);
lean_dec(v_x_21_);
lean_dec(v_a_20_);
v_r_23_ = lean_box(v_res_22_);
return v_r_23_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelMVars_visitLevel_spec__0___redArg(lean_object* v_m_24_, lean_object* v_a_25_){
_start:
{
lean_object* v_buckets_26_; lean_object* v___x_27_; uint64_t v___x_28_; uint64_t v___x_29_; uint64_t v___x_30_; uint64_t v_fold_31_; uint64_t v___x_32_; uint64_t v___x_33_; uint64_t v___x_34_; size_t v___x_35_; size_t v___x_36_; size_t v___x_37_; size_t v___x_38_; size_t v___x_39_; lean_object* v___x_40_; uint8_t v___x_41_; 
v_buckets_26_ = lean_ctor_get(v_m_24_, 1);
v___x_27_ = lean_array_get_size(v_buckets_26_);
v___x_28_ = l_Lean_Level_hash(v_a_25_);
v___x_29_ = 32ULL;
v___x_30_ = lean_uint64_shift_right(v___x_28_, v___x_29_);
v_fold_31_ = lean_uint64_xor(v___x_28_, v___x_30_);
v___x_32_ = 16ULL;
v___x_33_ = lean_uint64_shift_right(v_fold_31_, v___x_32_);
v___x_34_ = lean_uint64_xor(v_fold_31_, v___x_33_);
v___x_35_ = lean_uint64_to_usize(v___x_34_);
v___x_36_ = lean_usize_of_nat(v___x_27_);
v___x_37_ = ((size_t)1ULL);
v___x_38_ = lean_usize_sub(v___x_36_, v___x_37_);
v___x_39_ = lean_usize_land(v___x_35_, v___x_38_);
v___x_40_ = lean_array_uget_borrowed(v_buckets_26_, v___x_39_);
v___x_41_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelMVars_visitLevel_spec__0_spec__1___redArg(v_a_25_, v___x_40_);
return v___x_41_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelMVars_visitLevel_spec__0___redArg___boxed(lean_object* v_m_42_, lean_object* v_a_43_){
_start:
{
uint8_t v_res_44_; lean_object* v_r_45_; 
v_res_44_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelMVars_visitLevel_spec__0___redArg(v_m_42_, v_a_43_);
lean_dec(v_a_43_);
lean_dec_ref(v_m_42_);
v_r_45_ = lean_box(v_res_44_);
return v_r_45_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelMVars_visitLevel_spec__1_spec__3_spec__4_spec__5___redArg(lean_object* v_x_46_, lean_object* v_x_47_){
_start:
{
if (lean_obj_tag(v_x_47_) == 0)
{
return v_x_46_;
}
else
{
lean_object* v_key_48_; lean_object* v_value_49_; lean_object* v_tail_50_; lean_object* v___x_52_; uint8_t v_isShared_53_; uint8_t v_isSharedCheck_73_; 
v_key_48_ = lean_ctor_get(v_x_47_, 0);
v_value_49_ = lean_ctor_get(v_x_47_, 1);
v_tail_50_ = lean_ctor_get(v_x_47_, 2);
v_isSharedCheck_73_ = !lean_is_exclusive(v_x_47_);
if (v_isSharedCheck_73_ == 0)
{
v___x_52_ = v_x_47_;
v_isShared_53_ = v_isSharedCheck_73_;
goto v_resetjp_51_;
}
else
{
lean_inc(v_tail_50_);
lean_inc(v_value_49_);
lean_inc(v_key_48_);
lean_dec(v_x_47_);
v___x_52_ = lean_box(0);
v_isShared_53_ = v_isSharedCheck_73_;
goto v_resetjp_51_;
}
v_resetjp_51_:
{
lean_object* v___x_54_; uint64_t v___x_55_; uint64_t v___x_56_; uint64_t v___x_57_; uint64_t v_fold_58_; uint64_t v___x_59_; uint64_t v___x_60_; uint64_t v___x_61_; size_t v___x_62_; size_t v___x_63_; size_t v___x_64_; size_t v___x_65_; size_t v___x_66_; lean_object* v___x_67_; lean_object* v___x_69_; 
v___x_54_ = lean_array_get_size(v_x_46_);
v___x_55_ = l_Lean_Level_hash(v_key_48_);
v___x_56_ = 32ULL;
v___x_57_ = lean_uint64_shift_right(v___x_55_, v___x_56_);
v_fold_58_ = lean_uint64_xor(v___x_55_, v___x_57_);
v___x_59_ = 16ULL;
v___x_60_ = lean_uint64_shift_right(v_fold_58_, v___x_59_);
v___x_61_ = lean_uint64_xor(v_fold_58_, v___x_60_);
v___x_62_ = lean_uint64_to_usize(v___x_61_);
v___x_63_ = lean_usize_of_nat(v___x_54_);
v___x_64_ = ((size_t)1ULL);
v___x_65_ = lean_usize_sub(v___x_63_, v___x_64_);
v___x_66_ = lean_usize_land(v___x_62_, v___x_65_);
v___x_67_ = lean_array_uget_borrowed(v_x_46_, v___x_66_);
lean_inc(v___x_67_);
if (v_isShared_53_ == 0)
{
lean_ctor_set(v___x_52_, 2, v___x_67_);
v___x_69_ = v___x_52_;
goto v_reusejp_68_;
}
else
{
lean_object* v_reuseFailAlloc_72_; 
v_reuseFailAlloc_72_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_72_, 0, v_key_48_);
lean_ctor_set(v_reuseFailAlloc_72_, 1, v_value_49_);
lean_ctor_set(v_reuseFailAlloc_72_, 2, v___x_67_);
v___x_69_ = v_reuseFailAlloc_72_;
goto v_reusejp_68_;
}
v_reusejp_68_:
{
lean_object* v___x_70_; 
v___x_70_ = lean_array_uset(v_x_46_, v___x_66_, v___x_69_);
v_x_46_ = v___x_70_;
v_x_47_ = v_tail_50_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelMVars_visitLevel_spec__1_spec__3_spec__4___redArg___usize(size_t v_i_74_, lean_object* v_source_75_, lean_object* v_target_76_){
_start:
{
size_t v___x_77_; uint8_t v___x_78_; 
v___x_77_ = lean_array_size(v_source_75_);
v___x_78_ = lean_usize_dec_lt(v_i_74_, v___x_77_);
if (v___x_78_ == 0)
{
lean_dec_ref(v_source_75_);
return v_target_76_;
}
else
{
lean_object* v_es_79_; lean_object* v___x_80_; lean_object* v_source_81_; lean_object* v_target_82_; size_t v___x_83_; size_t v___x_84_; 
v_es_79_ = lean_array_uget(v_source_75_, v_i_74_);
v___x_80_ = lean_box(0);
v_source_81_ = lean_array_uset(v_source_75_, v_i_74_, v___x_80_);
v_target_82_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelMVars_visitLevel_spec__1_spec__3_spec__4_spec__5___redArg(v_target_76_, v_es_79_);
v___x_83_ = ((size_t)1ULL);
v___x_84_ = lean_usize_add(v_i_74_, v___x_83_);
v_i_74_ = v___x_84_;
v_source_75_ = v_source_81_;
v_target_76_ = v_target_82_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelMVars_visitLevel_spec__1_spec__3_spec__4___redArg(lean_object* v_i_86_, lean_object* v_source_87_, lean_object* v_target_88_){
_start:
{
uint8_t v___x_89_; 
v___x_89_ = lean_is_scalar(v_i_86_);
if (v___x_89_ == 0)
{
lean_object* v___x_90_; uint8_t v___x_91_; 
v___x_90_ = lean_array_get_size(v_source_87_);
v___x_91_ = lean_nat_dec_lt(v_i_86_, v___x_90_);
if (v___x_91_ == 0)
{
lean_dec_ref(v_source_87_);
lean_dec(v_i_86_);
return v_target_88_;
}
else
{
lean_object* v_es_92_; lean_object* v___x_93_; lean_object* v_source_94_; lean_object* v_target_95_; lean_object* v___x_96_; lean_object* v___x_97_; 
v_es_92_ = lean_array_fget(v_source_87_, v_i_86_);
v___x_93_ = lean_box(0);
v_source_94_ = lean_array_fset(v_source_87_, v_i_86_, v___x_93_);
v_target_95_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelMVars_visitLevel_spec__1_spec__3_spec__4_spec__5___redArg(v_target_88_, v_es_92_);
v___x_96_ = lean_unsigned_to_nat(1u);
v___x_97_ = lean_nat_add(v_i_86_, v___x_96_);
lean_dec(v_i_86_);
v_i_86_ = v___x_97_;
v_source_87_ = v_source_94_;
v_target_88_ = v_target_95_;
goto _start;
}
}
else
{
size_t v___x_99_; lean_object* v___x_100_; 
v___x_99_ = lean_usize_of_nat(v_i_86_);
lean_dec(v_i_86_);
v___x_100_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelMVars_visitLevel_spec__1_spec__3_spec__4___redArg___usize(v___x_99_, v_source_87_, v_target_88_);
return v___x_100_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelMVars_visitLevel_spec__1_spec__3_spec__4___redArg___usize___boxed(lean_object* v_i_101_, lean_object* v_source_102_, lean_object* v_target_103_){
_start:
{
size_t v_i_boxed_104_; lean_object* v_res_105_; 
v_i_boxed_104_ = lean_unbox_usize(v_i_101_);
lean_dec(v_i_101_);
v_res_105_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelMVars_visitLevel_spec__1_spec__3_spec__4___redArg___usize(v_i_boxed_104_, v_source_102_, v_target_103_);
return v_res_105_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelMVars_visitLevel_spec__1_spec__3___redArg(lean_object* v_data_106_){
_start:
{
lean_object* v___x_107_; lean_object* v___x_108_; lean_object* v_nbuckets_109_; lean_object* v___x_110_; lean_object* v___x_111_; lean_object* v___x_112_; lean_object* v___x_113_; lean_object* v___x_114_; 
v___x_107_ = lean_array_get_size(v_data_106_);
v___x_108_ = lean_unsigned_to_nat(2u);
v_nbuckets_109_ = lean_nat_mul(v___x_107_, v___x_108_);
v___x_110_ = lean_unsigned_to_nat(0u);
v___x_111_ = lean_box(0);
v___x_112_ = lean_mk_array(v_nbuckets_109_, v___x_111_);
v___x_113_ = lean_array_propagate_mark(v_data_106_, v___x_112_);
v___x_114_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelMVars_visitLevel_spec__1_spec__3_spec__4___redArg(v___x_110_, v_data_106_, v___x_113_);
return v___x_114_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelMVars_visitLevel_spec__1___redArg(lean_object* v_m_115_, lean_object* v_a_116_, lean_object* v_b_117_){
_start:
{
lean_object* v_size_118_; lean_object* v_buckets_119_; lean_object* v___x_120_; uint64_t v___x_121_; uint64_t v___x_122_; uint64_t v___x_123_; uint64_t v_fold_124_; uint64_t v___x_125_; uint64_t v___x_126_; uint64_t v___x_127_; size_t v___x_128_; size_t v___x_129_; size_t v___x_130_; size_t v___x_131_; size_t v___x_132_; lean_object* v_bkt_133_; uint8_t v___x_134_; 
v_size_118_ = lean_ctor_get(v_m_115_, 0);
v_buckets_119_ = lean_ctor_get(v_m_115_, 1);
v___x_120_ = lean_array_get_size(v_buckets_119_);
v___x_121_ = l_Lean_Level_hash(v_a_116_);
v___x_122_ = 32ULL;
v___x_123_ = lean_uint64_shift_right(v___x_121_, v___x_122_);
v_fold_124_ = lean_uint64_xor(v___x_121_, v___x_123_);
v___x_125_ = 16ULL;
v___x_126_ = lean_uint64_shift_right(v_fold_124_, v___x_125_);
v___x_127_ = lean_uint64_xor(v_fold_124_, v___x_126_);
v___x_128_ = lean_uint64_to_usize(v___x_127_);
v___x_129_ = lean_usize_of_nat(v___x_120_);
v___x_130_ = ((size_t)1ULL);
v___x_131_ = lean_usize_sub(v___x_129_, v___x_130_);
v___x_132_ = lean_usize_land(v___x_128_, v___x_131_);
v_bkt_133_ = lean_array_uget_borrowed(v_buckets_119_, v___x_132_);
v___x_134_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelMVars_visitLevel_spec__0_spec__1___redArg(v_a_116_, v_bkt_133_);
if (v___x_134_ == 0)
{
lean_object* v___x_136_; uint8_t v_isShared_137_; uint8_t v_isSharedCheck_155_; 
lean_inc_ref(v_buckets_119_);
lean_inc(v_size_118_);
v_isSharedCheck_155_ = !lean_is_exclusive(v_m_115_);
if (v_isSharedCheck_155_ == 0)
{
lean_object* v_unused_156_; lean_object* v_unused_157_; 
v_unused_156_ = lean_ctor_get(v_m_115_, 1);
lean_dec(v_unused_156_);
v_unused_157_ = lean_ctor_get(v_m_115_, 0);
lean_dec(v_unused_157_);
v___x_136_ = v_m_115_;
v_isShared_137_ = v_isSharedCheck_155_;
goto v_resetjp_135_;
}
else
{
lean_dec(v_m_115_);
v___x_136_ = lean_box(0);
v_isShared_137_ = v_isSharedCheck_155_;
goto v_resetjp_135_;
}
v_resetjp_135_:
{
lean_object* v___x_138_; lean_object* v_size_x27_139_; lean_object* v___x_140_; lean_object* v_buckets_x27_141_; lean_object* v___x_142_; lean_object* v___x_143_; lean_object* v___x_144_; lean_object* v___x_145_; lean_object* v___x_146_; uint8_t v___x_147_; 
v___x_138_ = lean_unsigned_to_nat(1u);
v_size_x27_139_ = lean_nat_add(v_size_118_, v___x_138_);
lean_dec(v_size_118_);
lean_inc(v_bkt_133_);
v___x_140_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_140_, 0, v_a_116_);
lean_ctor_set(v___x_140_, 1, v_b_117_);
lean_ctor_set(v___x_140_, 2, v_bkt_133_);
v_buckets_x27_141_ = lean_array_uset(v_buckets_119_, v___x_132_, v___x_140_);
v___x_142_ = lean_unsigned_to_nat(4u);
v___x_143_ = lean_nat_mul(v_size_x27_139_, v___x_142_);
v___x_144_ = lean_unsigned_to_nat(3u);
v___x_145_ = lean_nat_div(v___x_143_, v___x_144_);
lean_dec(v___x_143_);
v___x_146_ = lean_array_get_size(v_buckets_x27_141_);
v___x_147_ = lean_nat_dec_le(v___x_145_, v___x_146_);
lean_dec(v___x_145_);
if (v___x_147_ == 0)
{
lean_object* v_val_148_; lean_object* v___x_150_; 
v_val_148_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelMVars_visitLevel_spec__1_spec__3___redArg(v_buckets_x27_141_);
if (v_isShared_137_ == 0)
{
lean_ctor_set(v___x_136_, 1, v_val_148_);
lean_ctor_set(v___x_136_, 0, v_size_x27_139_);
v___x_150_ = v___x_136_;
goto v_reusejp_149_;
}
else
{
lean_object* v_reuseFailAlloc_151_; 
v_reuseFailAlloc_151_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_151_, 0, v_size_x27_139_);
lean_ctor_set(v_reuseFailAlloc_151_, 1, v_val_148_);
v___x_150_ = v_reuseFailAlloc_151_;
goto v_reusejp_149_;
}
v_reusejp_149_:
{
return v___x_150_;
}
}
else
{
lean_object* v___x_153_; 
if (v_isShared_137_ == 0)
{
lean_ctor_set(v___x_136_, 1, v_buckets_x27_141_);
lean_ctor_set(v___x_136_, 0, v_size_x27_139_);
v___x_153_ = v___x_136_;
goto v_reusejp_152_;
}
else
{
lean_object* v_reuseFailAlloc_154_; 
v_reuseFailAlloc_154_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_154_, 0, v_size_x27_139_);
lean_ctor_set(v_reuseFailAlloc_154_, 1, v_buckets_x27_141_);
v___x_153_ = v_reuseFailAlloc_154_;
goto v_reusejp_152_;
}
v_reusejp_152_:
{
return v___x_153_;
}
}
}
}
else
{
lean_dec(v_b_117_);
lean_dec(v_a_116_);
return v_m_115_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_CollectLevelMVars_collect(lean_object* v_x_158_, lean_object* v_a_159_){
_start:
{
lean_object* v_u_161_; lean_object* v_v_162_; lean_object* v___y_163_; 
switch(lean_obj_tag(v_x_158_))
{
case 1:
{
lean_object* v_a_172_; lean_object* v___f_173_; lean_object* v___f_174_; lean_object* v___f_175_; lean_object* v___x_176_; 
v_a_172_ = lean_ctor_get(v_x_158_, 0);
lean_inc(v_a_172_);
lean_dec_ref_known(v_x_158_, 1);
v___f_173_ = lean_ctor_get(v_a_159_, 0);
lean_inc_ref(v___f_173_);
v___f_174_ = lean_ctor_get(v_a_159_, 1);
lean_inc_ref(v___f_174_);
v___f_175_ = lean_ctor_get(v_a_159_, 2);
lean_inc_ref(v___f_175_);
lean_dec_ref(v_a_159_);
v___x_176_ = l_Lean_CollectLevelMVars_visitLevel___flat(v_a_172_, v___f_173_, v___f_174_, v___f_175_);
return v___x_176_;
}
case 2:
{
lean_object* v_a_177_; lean_object* v_a_178_; 
v_a_177_ = lean_ctor_get(v_x_158_, 0);
lean_inc(v_a_177_);
v_a_178_ = lean_ctor_get(v_x_158_, 1);
lean_inc(v_a_178_);
lean_dec_ref_known(v_x_158_, 2);
v_u_161_ = v_a_177_;
v_v_162_ = v_a_178_;
v___y_163_ = v_a_159_;
goto v___jp_160_;
}
case 3:
{
lean_object* v_a_179_; lean_object* v_a_180_; 
v_a_179_ = lean_ctor_get(v_x_158_, 0);
lean_inc(v_a_179_);
v_a_180_ = lean_ctor_get(v_x_158_, 1);
lean_inc(v_a_180_);
lean_dec_ref_known(v_x_158_, 2);
v_u_161_ = v_a_179_;
v_v_162_ = v_a_180_;
v___y_163_ = v_a_159_;
goto v___jp_160_;
}
case 5:
{
lean_object* v_a_181_; lean_object* v_visitedLevel_182_; lean_object* v_visitedExpr_183_; lean_object* v_result_184_; lean_object* v___x_186_; uint8_t v_isShared_187_; uint8_t v_isSharedCheck_192_; 
v_a_181_ = lean_ctor_get(v_x_158_, 0);
lean_inc(v_a_181_);
lean_dec_ref_known(v_x_158_, 1);
v_visitedLevel_182_ = lean_ctor_get(v_a_159_, 0);
v_visitedExpr_183_ = lean_ctor_get(v_a_159_, 1);
v_result_184_ = lean_ctor_get(v_a_159_, 2);
v_isSharedCheck_192_ = !lean_is_exclusive(v_a_159_);
if (v_isSharedCheck_192_ == 0)
{
v___x_186_ = v_a_159_;
v_isShared_187_ = v_isSharedCheck_192_;
goto v_resetjp_185_;
}
else
{
lean_inc(v_result_184_);
lean_inc(v_visitedExpr_183_);
lean_inc(v_visitedLevel_182_);
lean_dec(v_a_159_);
v___x_186_ = lean_box(0);
v_isShared_187_ = v_isSharedCheck_192_;
goto v_resetjp_185_;
}
v_resetjp_185_:
{
lean_object* v___x_188_; lean_object* v___x_190_; 
v___x_188_ = lean_array_push(v_result_184_, v_a_181_);
if (v_isShared_187_ == 0)
{
lean_ctor_set(v___x_186_, 2, v___x_188_);
v___x_190_ = v___x_186_;
goto v_reusejp_189_;
}
else
{
lean_object* v_reuseFailAlloc_191_; 
v_reuseFailAlloc_191_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_191_, 0, v_visitedLevel_182_);
lean_ctor_set(v_reuseFailAlloc_191_, 1, v_visitedExpr_183_);
lean_ctor_set(v_reuseFailAlloc_191_, 2, v___x_188_);
v___x_190_ = v_reuseFailAlloc_191_;
goto v_reusejp_189_;
}
v_reusejp_189_:
{
return v___x_190_;
}
}
}
default: 
{
lean_dec(v_x_158_);
return v_a_159_;
}
}
v___jp_160_:
{
lean_object* v___f_164_; lean_object* v___f_165_; lean_object* v___f_166_; lean_object* v___x_167_; lean_object* v___f_168_; lean_object* v___f_169_; lean_object* v___f_170_; lean_object* v___x_171_; 
v___f_164_ = lean_ctor_get(v___y_163_, 0);
lean_inc_ref(v___f_164_);
v___f_165_ = lean_ctor_get(v___y_163_, 1);
lean_inc_ref(v___f_165_);
v___f_166_ = lean_ctor_get(v___y_163_, 2);
lean_inc_ref(v___f_166_);
lean_dec_ref(v___y_163_);
v___x_167_ = l_Lean_CollectLevelMVars_visitLevel___flat(v_u_161_, v___f_164_, v___f_165_, v___f_166_);
v___f_168_ = lean_ctor_get(v___x_167_, 0);
lean_inc_ref(v___f_168_);
v___f_169_ = lean_ctor_get(v___x_167_, 1);
lean_inc_ref(v___f_169_);
v___f_170_ = lean_ctor_get(v___x_167_, 2);
lean_inc_ref(v___f_170_);
lean_dec_ref(v___x_167_);
v___x_171_ = l_Lean_CollectLevelMVars_visitLevel___flat(v_v_162_, v___f_168_, v___f_169_, v___f_170_);
return v___x_171_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_CollectLevelMVars_visitLevel___flat(lean_object* v_u_193_, lean_object* v_visitedLevel_194_, lean_object* v_visitedExpr_195_, lean_object* v_result_196_){
_start:
{
uint8_t v___x_197_; 
v___x_197_ = l_Lean_Level_hasMVar(v_u_193_);
if (v___x_197_ == 0)
{
lean_object* v___s_198_; 
lean_dec(v_u_193_);
v___s_198_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___s_198_, 0, v_visitedLevel_194_);
lean_ctor_set(v___s_198_, 1, v_visitedExpr_195_);
lean_ctor_set(v___s_198_, 2, v_result_196_);
return v___s_198_;
}
else
{
uint8_t v___x_199_; 
v___x_199_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelMVars_visitLevel_spec__0___redArg(v_visitedLevel_194_, v_u_193_);
if (v___x_199_ == 0)
{
lean_object* v___x_200_; lean_object* v___x_201_; lean_object* v___x_202_; lean_object* v___x_203_; 
v___x_200_ = lean_box(0);
lean_inc(v_u_193_);
v___x_201_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelMVars_visitLevel_spec__1___redArg(v_visitedLevel_194_, v_u_193_, v___x_200_);
v___x_202_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_202_, 0, v___x_201_);
lean_ctor_set(v___x_202_, 1, v_visitedExpr_195_);
lean_ctor_set(v___x_202_, 2, v_result_196_);
v___x_203_ = l_Lean_CollectLevelMVars_collect(v_u_193_, v___x_202_);
return v___x_203_;
}
else
{
lean_object* v___s_204_; 
lean_dec(v_u_193_);
v___s_204_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___s_204_, 0, v_visitedLevel_194_);
lean_ctor_set(v___s_204_, 1, v_visitedExpr_195_);
lean_ctor_set(v___s_204_, 2, v_result_196_);
return v___s_204_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_CollectLevelMVars_visitLevel(lean_object* v_u_205_, lean_object* v_s_206_){
_start:
{
lean_object* v___f_207_; lean_object* v___f_208_; lean_object* v___f_209_; lean_object* v___x_210_; 
v___f_207_ = lean_ctor_get(v_s_206_, 0);
lean_inc_ref(v___f_207_);
v___f_208_ = lean_ctor_get(v_s_206_, 1);
lean_inc_ref(v___f_208_);
v___f_209_ = lean_ctor_get(v_s_206_, 2);
lean_inc_ref(v___f_209_);
lean_dec_ref(v_s_206_);
v___x_210_ = l_Lean_CollectLevelMVars_visitLevel___flat(v_u_205_, v___f_207_, v___f_208_, v___f_209_);
return v___x_210_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelMVars_visitLevel_spec__0(lean_object* v_00_u03b2_211_, lean_object* v_m_212_, lean_object* v_a_213_){
_start:
{
uint8_t v___x_214_; 
v___x_214_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelMVars_visitLevel_spec__0___redArg(v_m_212_, v_a_213_);
return v___x_214_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelMVars_visitLevel_spec__0___boxed(lean_object* v_00_u03b2_215_, lean_object* v_m_216_, lean_object* v_a_217_){
_start:
{
uint8_t v_res_218_; lean_object* v_r_219_; 
v_res_218_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelMVars_visitLevel_spec__0(v_00_u03b2_215_, v_m_216_, v_a_217_);
lean_dec(v_a_217_);
lean_dec_ref(v_m_216_);
v_r_219_ = lean_box(v_res_218_);
return v_r_219_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelMVars_visitLevel_spec__1(lean_object* v_00_u03b2_220_, lean_object* v_m_221_, lean_object* v_a_222_, lean_object* v_b_223_){
_start:
{
lean_object* v___x_224_; 
v___x_224_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelMVars_visitLevel_spec__1___redArg(v_m_221_, v_a_222_, v_b_223_);
return v___x_224_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelMVars_visitLevel_spec__0_spec__1(lean_object* v_00_u03b2_225_, lean_object* v_a_226_, lean_object* v_x_227_){
_start:
{
uint8_t v___x_228_; 
v___x_228_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelMVars_visitLevel_spec__0_spec__1___redArg(v_a_226_, v_x_227_);
return v___x_228_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelMVars_visitLevel_spec__0_spec__1___boxed(lean_object* v_00_u03b2_229_, lean_object* v_a_230_, lean_object* v_x_231_){
_start:
{
uint8_t v_res_232_; lean_object* v_r_233_; 
v_res_232_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelMVars_visitLevel_spec__0_spec__1(v_00_u03b2_229_, v_a_230_, v_x_231_);
lean_dec(v_x_231_);
lean_dec(v_a_230_);
v_r_233_ = lean_box(v_res_232_);
return v_r_233_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelMVars_visitLevel_spec__1_spec__3(lean_object* v_00_u03b2_234_, lean_object* v_data_235_){
_start:
{
lean_object* v___x_236_; 
v___x_236_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelMVars_visitLevel_spec__1_spec__3___redArg(v_data_235_);
return v___x_236_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelMVars_visitLevel_spec__1_spec__3_spec__4(lean_object* v_00_u03b2_237_, lean_object* v_i_238_, lean_object* v_source_239_, lean_object* v_target_240_){
_start:
{
lean_object* v___x_241_; 
v___x_241_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelMVars_visitLevel_spec__1_spec__3_spec__4___redArg(v_i_238_, v_source_239_, v_target_240_);
return v___x_241_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelMVars_visitLevel_spec__1_spec__3_spec__4_spec__5(lean_object* v_00_u03b2_242_, lean_object* v_x_243_, lean_object* v_x_244_){
_start:
{
lean_object* v___x_245_; 
v___x_245_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelMVars_visitLevel_spec__1_spec__3_spec__4_spec__5___redArg(v_x_243_, v_x_244_);
return v___x_245_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelMVars_visitExpr_spec__1_spec__2_spec__4_spec__6___redArg(lean_object* v_x_246_, lean_object* v_x_247_){
_start:
{
if (lean_obj_tag(v_x_247_) == 0)
{
return v_x_246_;
}
else
{
lean_object* v_key_248_; lean_object* v_value_249_; lean_object* v_tail_250_; lean_object* v___x_252_; uint8_t v_isShared_253_; uint8_t v_isSharedCheck_273_; 
v_key_248_ = lean_ctor_get(v_x_247_, 0);
v_value_249_ = lean_ctor_get(v_x_247_, 1);
v_tail_250_ = lean_ctor_get(v_x_247_, 2);
v_isSharedCheck_273_ = !lean_is_exclusive(v_x_247_);
if (v_isSharedCheck_273_ == 0)
{
v___x_252_ = v_x_247_;
v_isShared_253_ = v_isSharedCheck_273_;
goto v_resetjp_251_;
}
else
{
lean_inc(v_tail_250_);
lean_inc(v_value_249_);
lean_inc(v_key_248_);
lean_dec(v_x_247_);
v___x_252_ = lean_box(0);
v_isShared_253_ = v_isSharedCheck_273_;
goto v_resetjp_251_;
}
v_resetjp_251_:
{
lean_object* v___x_254_; uint64_t v___x_255_; uint64_t v___x_256_; uint64_t v___x_257_; uint64_t v_fold_258_; uint64_t v___x_259_; uint64_t v___x_260_; uint64_t v___x_261_; size_t v___x_262_; size_t v___x_263_; size_t v___x_264_; size_t v___x_265_; size_t v___x_266_; lean_object* v___x_267_; lean_object* v___x_269_; 
v___x_254_ = lean_array_get_size(v_x_246_);
v___x_255_ = l_Lean_Expr_hash(v_key_248_);
v___x_256_ = 32ULL;
v___x_257_ = lean_uint64_shift_right(v___x_255_, v___x_256_);
v_fold_258_ = lean_uint64_xor(v___x_255_, v___x_257_);
v___x_259_ = 16ULL;
v___x_260_ = lean_uint64_shift_right(v_fold_258_, v___x_259_);
v___x_261_ = lean_uint64_xor(v_fold_258_, v___x_260_);
v___x_262_ = lean_uint64_to_usize(v___x_261_);
v___x_263_ = lean_usize_of_nat(v___x_254_);
v___x_264_ = ((size_t)1ULL);
v___x_265_ = lean_usize_sub(v___x_263_, v___x_264_);
v___x_266_ = lean_usize_land(v___x_262_, v___x_265_);
v___x_267_ = lean_array_uget_borrowed(v_x_246_, v___x_266_);
lean_inc(v___x_267_);
if (v_isShared_253_ == 0)
{
lean_ctor_set(v___x_252_, 2, v___x_267_);
v___x_269_ = v___x_252_;
goto v_reusejp_268_;
}
else
{
lean_object* v_reuseFailAlloc_272_; 
v_reuseFailAlloc_272_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_272_, 0, v_key_248_);
lean_ctor_set(v_reuseFailAlloc_272_, 1, v_value_249_);
lean_ctor_set(v_reuseFailAlloc_272_, 2, v___x_267_);
v___x_269_ = v_reuseFailAlloc_272_;
goto v_reusejp_268_;
}
v_reusejp_268_:
{
lean_object* v___x_270_; 
v___x_270_ = lean_array_uset(v_x_246_, v___x_266_, v___x_269_);
v_x_246_ = v___x_270_;
v_x_247_ = v_tail_250_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelMVars_visitExpr_spec__1_spec__2_spec__4___redArg___usize(size_t v_i_274_, lean_object* v_source_275_, lean_object* v_target_276_){
_start:
{
size_t v___x_277_; uint8_t v___x_278_; 
v___x_277_ = lean_array_size(v_source_275_);
v___x_278_ = lean_usize_dec_lt(v_i_274_, v___x_277_);
if (v___x_278_ == 0)
{
lean_dec_ref(v_source_275_);
return v_target_276_;
}
else
{
lean_object* v_es_279_; lean_object* v___x_280_; lean_object* v_source_281_; lean_object* v_target_282_; size_t v___x_283_; size_t v___x_284_; 
v_es_279_ = lean_array_uget(v_source_275_, v_i_274_);
v___x_280_ = lean_box(0);
v_source_281_ = lean_array_uset(v_source_275_, v_i_274_, v___x_280_);
v_target_282_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelMVars_visitExpr_spec__1_spec__2_spec__4_spec__6___redArg(v_target_276_, v_es_279_);
v___x_283_ = ((size_t)1ULL);
v___x_284_ = lean_usize_add(v_i_274_, v___x_283_);
v_i_274_ = v___x_284_;
v_source_275_ = v_source_281_;
v_target_276_ = v_target_282_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelMVars_visitExpr_spec__1_spec__2_spec__4___redArg(lean_object* v_i_286_, lean_object* v_source_287_, lean_object* v_target_288_){
_start:
{
uint8_t v___x_289_; 
v___x_289_ = lean_is_scalar(v_i_286_);
if (v___x_289_ == 0)
{
lean_object* v___x_290_; uint8_t v___x_291_; 
v___x_290_ = lean_array_get_size(v_source_287_);
v___x_291_ = lean_nat_dec_lt(v_i_286_, v___x_290_);
if (v___x_291_ == 0)
{
lean_dec_ref(v_source_287_);
lean_dec(v_i_286_);
return v_target_288_;
}
else
{
lean_object* v_es_292_; lean_object* v___x_293_; lean_object* v_source_294_; lean_object* v_target_295_; lean_object* v___x_296_; lean_object* v___x_297_; 
v_es_292_ = lean_array_fget(v_source_287_, v_i_286_);
v___x_293_ = lean_box(0);
v_source_294_ = lean_array_fset(v_source_287_, v_i_286_, v___x_293_);
v_target_295_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelMVars_visitExpr_spec__1_spec__2_spec__4_spec__6___redArg(v_target_288_, v_es_292_);
v___x_296_ = lean_unsigned_to_nat(1u);
v___x_297_ = lean_nat_add(v_i_286_, v___x_296_);
lean_dec(v_i_286_);
v_i_286_ = v___x_297_;
v_source_287_ = v_source_294_;
v_target_288_ = v_target_295_;
goto _start;
}
}
else
{
size_t v___x_299_; lean_object* v___x_300_; 
v___x_299_ = lean_usize_of_nat(v_i_286_);
lean_dec(v_i_286_);
v___x_300_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelMVars_visitExpr_spec__1_spec__2_spec__4___redArg___usize(v___x_299_, v_source_287_, v_target_288_);
return v___x_300_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelMVars_visitExpr_spec__1_spec__2_spec__4___redArg___usize___boxed(lean_object* v_i_301_, lean_object* v_source_302_, lean_object* v_target_303_){
_start:
{
size_t v_i_boxed_304_; lean_object* v_res_305_; 
v_i_boxed_304_ = lean_unbox_usize(v_i_301_);
lean_dec(v_i_301_);
v_res_305_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelMVars_visitExpr_spec__1_spec__2_spec__4___redArg___usize(v_i_boxed_304_, v_source_302_, v_target_303_);
return v_res_305_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelMVars_visitExpr_spec__1_spec__2___redArg(lean_object* v_data_306_){
_start:
{
lean_object* v___x_307_; lean_object* v___x_308_; lean_object* v_nbuckets_309_; lean_object* v___x_310_; lean_object* v___x_311_; lean_object* v___x_312_; lean_object* v___x_313_; lean_object* v___x_314_; 
v___x_307_ = lean_array_get_size(v_data_306_);
v___x_308_ = lean_unsigned_to_nat(2u);
v_nbuckets_309_ = lean_nat_mul(v___x_307_, v___x_308_);
v___x_310_ = lean_unsigned_to_nat(0u);
v___x_311_ = lean_box(0);
v___x_312_ = lean_mk_array(v_nbuckets_309_, v___x_311_);
v___x_313_ = lean_array_propagate_mark(v_data_306_, v___x_312_);
v___x_314_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelMVars_visitExpr_spec__1_spec__2_spec__4___redArg(v___x_310_, v_data_306_, v___x_313_);
return v___x_314_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelMVars_visitExpr_spec__0_spec__0___redArg(lean_object* v_a_315_, lean_object* v_x_316_){
_start:
{
if (lean_obj_tag(v_x_316_) == 0)
{
uint8_t v___x_317_; 
v___x_317_ = 0;
return v___x_317_;
}
else
{
lean_object* v_key_318_; lean_object* v_tail_319_; uint8_t v___x_320_; 
v_key_318_ = lean_ctor_get(v_x_316_, 0);
v_tail_319_ = lean_ctor_get(v_x_316_, 2);
v___x_320_ = lean_expr_eqv(v_key_318_, v_a_315_);
if (v___x_320_ == 0)
{
v_x_316_ = v_tail_319_;
goto _start;
}
else
{
return v___x_320_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelMVars_visitExpr_spec__0_spec__0___redArg___boxed(lean_object* v_a_322_, lean_object* v_x_323_){
_start:
{
uint8_t v_res_324_; lean_object* v_r_325_; 
v_res_324_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelMVars_visitExpr_spec__0_spec__0___redArg(v_a_322_, v_x_323_);
lean_dec(v_x_323_);
lean_dec_ref(v_a_322_);
v_r_325_ = lean_box(v_res_324_);
return v_r_325_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelMVars_visitExpr_spec__1___redArg(lean_object* v_m_326_, lean_object* v_a_327_, lean_object* v_b_328_){
_start:
{
lean_object* v_size_329_; lean_object* v_buckets_330_; lean_object* v___x_331_; uint64_t v___x_332_; uint64_t v___x_333_; uint64_t v___x_334_; uint64_t v_fold_335_; uint64_t v___x_336_; uint64_t v___x_337_; uint64_t v___x_338_; size_t v___x_339_; size_t v___x_340_; size_t v___x_341_; size_t v___x_342_; size_t v___x_343_; lean_object* v_bkt_344_; uint8_t v___x_345_; 
v_size_329_ = lean_ctor_get(v_m_326_, 0);
v_buckets_330_ = lean_ctor_get(v_m_326_, 1);
v___x_331_ = lean_array_get_size(v_buckets_330_);
v___x_332_ = l_Lean_Expr_hash(v_a_327_);
v___x_333_ = 32ULL;
v___x_334_ = lean_uint64_shift_right(v___x_332_, v___x_333_);
v_fold_335_ = lean_uint64_xor(v___x_332_, v___x_334_);
v___x_336_ = 16ULL;
v___x_337_ = lean_uint64_shift_right(v_fold_335_, v___x_336_);
v___x_338_ = lean_uint64_xor(v_fold_335_, v___x_337_);
v___x_339_ = lean_uint64_to_usize(v___x_338_);
v___x_340_ = lean_usize_of_nat(v___x_331_);
v___x_341_ = ((size_t)1ULL);
v___x_342_ = lean_usize_sub(v___x_340_, v___x_341_);
v___x_343_ = lean_usize_land(v___x_339_, v___x_342_);
v_bkt_344_ = lean_array_uget_borrowed(v_buckets_330_, v___x_343_);
v___x_345_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelMVars_visitExpr_spec__0_spec__0___redArg(v_a_327_, v_bkt_344_);
if (v___x_345_ == 0)
{
lean_object* v___x_347_; uint8_t v_isShared_348_; uint8_t v_isSharedCheck_366_; 
lean_inc_ref(v_buckets_330_);
lean_inc(v_size_329_);
v_isSharedCheck_366_ = !lean_is_exclusive(v_m_326_);
if (v_isSharedCheck_366_ == 0)
{
lean_object* v_unused_367_; lean_object* v_unused_368_; 
v_unused_367_ = lean_ctor_get(v_m_326_, 1);
lean_dec(v_unused_367_);
v_unused_368_ = lean_ctor_get(v_m_326_, 0);
lean_dec(v_unused_368_);
v___x_347_ = v_m_326_;
v_isShared_348_ = v_isSharedCheck_366_;
goto v_resetjp_346_;
}
else
{
lean_dec(v_m_326_);
v___x_347_ = lean_box(0);
v_isShared_348_ = v_isSharedCheck_366_;
goto v_resetjp_346_;
}
v_resetjp_346_:
{
lean_object* v___x_349_; lean_object* v_size_x27_350_; lean_object* v___x_351_; lean_object* v_buckets_x27_352_; lean_object* v___x_353_; lean_object* v___x_354_; lean_object* v___x_355_; lean_object* v___x_356_; lean_object* v___x_357_; uint8_t v___x_358_; 
v___x_349_ = lean_unsigned_to_nat(1u);
v_size_x27_350_ = lean_nat_add(v_size_329_, v___x_349_);
lean_dec(v_size_329_);
lean_inc(v_bkt_344_);
v___x_351_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_351_, 0, v_a_327_);
lean_ctor_set(v___x_351_, 1, v_b_328_);
lean_ctor_set(v___x_351_, 2, v_bkt_344_);
v_buckets_x27_352_ = lean_array_uset(v_buckets_330_, v___x_343_, v___x_351_);
v___x_353_ = lean_unsigned_to_nat(4u);
v___x_354_ = lean_nat_mul(v_size_x27_350_, v___x_353_);
v___x_355_ = lean_unsigned_to_nat(3u);
v___x_356_ = lean_nat_div(v___x_354_, v___x_355_);
lean_dec(v___x_354_);
v___x_357_ = lean_array_get_size(v_buckets_x27_352_);
v___x_358_ = lean_nat_dec_le(v___x_356_, v___x_357_);
lean_dec(v___x_356_);
if (v___x_358_ == 0)
{
lean_object* v_val_359_; lean_object* v___x_361_; 
v_val_359_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelMVars_visitExpr_spec__1_spec__2___redArg(v_buckets_x27_352_);
if (v_isShared_348_ == 0)
{
lean_ctor_set(v___x_347_, 1, v_val_359_);
lean_ctor_set(v___x_347_, 0, v_size_x27_350_);
v___x_361_ = v___x_347_;
goto v_reusejp_360_;
}
else
{
lean_object* v_reuseFailAlloc_362_; 
v_reuseFailAlloc_362_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_362_, 0, v_size_x27_350_);
lean_ctor_set(v_reuseFailAlloc_362_, 1, v_val_359_);
v___x_361_ = v_reuseFailAlloc_362_;
goto v_reusejp_360_;
}
v_reusejp_360_:
{
return v___x_361_;
}
}
else
{
lean_object* v___x_364_; 
if (v_isShared_348_ == 0)
{
lean_ctor_set(v___x_347_, 1, v_buckets_x27_352_);
lean_ctor_set(v___x_347_, 0, v_size_x27_350_);
v___x_364_ = v___x_347_;
goto v_reusejp_363_;
}
else
{
lean_object* v_reuseFailAlloc_365_; 
v_reuseFailAlloc_365_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_365_, 0, v_size_x27_350_);
lean_ctor_set(v_reuseFailAlloc_365_, 1, v_buckets_x27_352_);
v___x_364_ = v_reuseFailAlloc_365_;
goto v_reusejp_363_;
}
v_reusejp_363_:
{
return v___x_364_;
}
}
}
}
else
{
lean_dec(v_b_328_);
lean_dec_ref(v_a_327_);
return v_m_326_;
}
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelMVars_visitExpr_spec__0___redArg(lean_object* v_m_369_, lean_object* v_a_370_){
_start:
{
lean_object* v_buckets_371_; lean_object* v___x_372_; uint64_t v___x_373_; uint64_t v___x_374_; uint64_t v___x_375_; uint64_t v_fold_376_; uint64_t v___x_377_; uint64_t v___x_378_; uint64_t v___x_379_; size_t v___x_380_; size_t v___x_381_; size_t v___x_382_; size_t v___x_383_; size_t v___x_384_; lean_object* v___x_385_; uint8_t v___x_386_; 
v_buckets_371_ = lean_ctor_get(v_m_369_, 1);
v___x_372_ = lean_array_get_size(v_buckets_371_);
v___x_373_ = l_Lean_Expr_hash(v_a_370_);
v___x_374_ = 32ULL;
v___x_375_ = lean_uint64_shift_right(v___x_373_, v___x_374_);
v_fold_376_ = lean_uint64_xor(v___x_373_, v___x_375_);
v___x_377_ = 16ULL;
v___x_378_ = lean_uint64_shift_right(v_fold_376_, v___x_377_);
v___x_379_ = lean_uint64_xor(v_fold_376_, v___x_378_);
v___x_380_ = lean_uint64_to_usize(v___x_379_);
v___x_381_ = lean_usize_of_nat(v___x_372_);
v___x_382_ = ((size_t)1ULL);
v___x_383_ = lean_usize_sub(v___x_381_, v___x_382_);
v___x_384_ = lean_usize_land(v___x_380_, v___x_383_);
v___x_385_ = lean_array_uget_borrowed(v_buckets_371_, v___x_384_);
v___x_386_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelMVars_visitExpr_spec__0_spec__0___redArg(v_a_370_, v___x_385_);
return v___x_386_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelMVars_visitExpr_spec__0___redArg___boxed(lean_object* v_m_387_, lean_object* v_a_388_){
_start:
{
uint8_t v_res_389_; lean_object* v_r_390_; 
v_res_389_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelMVars_visitExpr_spec__0___redArg(v_m_387_, v_a_388_);
lean_dec_ref(v_a_388_);
lean_dec_ref(v_m_387_);
v_r_390_ = lean_box(v_res_389_);
return v_r_390_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_CollectLevelMVars_main_spec__3___flat(lean_object* v___f_391_, lean_object* v___f_392_, lean_object* v___f_393_, lean_object* v_x_394_){
_start:
{
if (lean_obj_tag(v_x_394_) == 0)
{
lean_object* v___s_395_; 
v___s_395_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___s_395_, 0, v___f_391_);
lean_ctor_set(v___s_395_, 1, v___f_392_);
lean_ctor_set(v___s_395_, 2, v___f_393_);
return v___s_395_;
}
else
{
lean_object* v_head_396_; lean_object* v_tail_397_; lean_object* v___x_398_; lean_object* v___f_399_; lean_object* v___f_400_; lean_object* v___f_401_; 
v_head_396_ = lean_ctor_get(v_x_394_, 0);
lean_inc(v_head_396_);
v_tail_397_ = lean_ctor_get(v_x_394_, 1);
lean_inc(v_tail_397_);
lean_dec_ref_known(v_x_394_, 2);
v___x_398_ = l_Lean_CollectLevelMVars_visitLevel___flat(v_head_396_, v___f_391_, v___f_392_, v___f_393_);
v___f_399_ = lean_ctor_get(v___x_398_, 0);
lean_inc_ref(v___f_399_);
v___f_400_ = lean_ctor_get(v___x_398_, 1);
lean_inc_ref(v___f_400_);
v___f_401_ = lean_ctor_get(v___x_398_, 2);
lean_inc_ref(v___f_401_);
lean_dec_ref(v___x_398_);
v___f_391_ = v___f_399_;
v___f_392_ = v___f_400_;
v___f_393_ = v___f_401_;
v_x_394_ = v_tail_397_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Lean_CollectLevelMVars_main(lean_object* v_x_403_, lean_object* v_a_404_){
_start:
{
lean_object* v_d_406_; lean_object* v_b_407_; lean_object* v___y_408_; 
switch(lean_obj_tag(v_x_403_))
{
case 11:
{
lean_object* v_struct_417_; lean_object* v___f_418_; lean_object* v___f_419_; lean_object* v___f_420_; lean_object* v___x_421_; 
v_struct_417_ = lean_ctor_get(v_x_403_, 2);
lean_inc_ref(v_struct_417_);
lean_dec_ref_known(v_x_403_, 3);
v___f_418_ = lean_ctor_get(v_a_404_, 0);
lean_inc_ref(v___f_418_);
v___f_419_ = lean_ctor_get(v_a_404_, 1);
lean_inc_ref(v___f_419_);
v___f_420_ = lean_ctor_get(v_a_404_, 2);
lean_inc_ref(v___f_420_);
lean_dec_ref(v_a_404_);
v___x_421_ = l_Lean_CollectLevelMVars_visitExpr___flat(v_struct_417_, v___f_418_, v___f_419_, v___f_420_);
return v___x_421_;
}
case 7:
{
lean_object* v_binderType_422_; lean_object* v_body_423_; 
v_binderType_422_ = lean_ctor_get(v_x_403_, 1);
lean_inc_ref(v_binderType_422_);
v_body_423_ = lean_ctor_get(v_x_403_, 2);
lean_inc_ref(v_body_423_);
lean_dec_ref_known(v_x_403_, 3);
v_d_406_ = v_binderType_422_;
v_b_407_ = v_body_423_;
v___y_408_ = v_a_404_;
goto v___jp_405_;
}
case 6:
{
lean_object* v_binderType_424_; lean_object* v_body_425_; 
v_binderType_424_ = lean_ctor_get(v_x_403_, 1);
lean_inc_ref(v_binderType_424_);
v_body_425_ = lean_ctor_get(v_x_403_, 2);
lean_inc_ref(v_body_425_);
lean_dec_ref_known(v_x_403_, 3);
v_d_406_ = v_binderType_424_;
v_b_407_ = v_body_425_;
v___y_408_ = v_a_404_;
goto v___jp_405_;
}
case 8:
{
lean_object* v_type_426_; lean_object* v_value_427_; lean_object* v_body_428_; lean_object* v___f_429_; lean_object* v___f_430_; lean_object* v___f_431_; lean_object* v___x_432_; lean_object* v___f_433_; lean_object* v___f_434_; lean_object* v___f_435_; lean_object* v___x_436_; lean_object* v___f_437_; lean_object* v___f_438_; lean_object* v___f_439_; lean_object* v___x_440_; 
v_type_426_ = lean_ctor_get(v_x_403_, 1);
lean_inc_ref(v_type_426_);
v_value_427_ = lean_ctor_get(v_x_403_, 2);
lean_inc_ref(v_value_427_);
v_body_428_ = lean_ctor_get(v_x_403_, 3);
lean_inc_ref(v_body_428_);
lean_dec_ref_known(v_x_403_, 4);
v___f_429_ = lean_ctor_get(v_a_404_, 0);
lean_inc_ref(v___f_429_);
v___f_430_ = lean_ctor_get(v_a_404_, 1);
lean_inc_ref(v___f_430_);
v___f_431_ = lean_ctor_get(v_a_404_, 2);
lean_inc_ref(v___f_431_);
lean_dec_ref(v_a_404_);
v___x_432_ = l_Lean_CollectLevelMVars_visitExpr___flat(v_type_426_, v___f_429_, v___f_430_, v___f_431_);
v___f_433_ = lean_ctor_get(v___x_432_, 0);
lean_inc_ref(v___f_433_);
v___f_434_ = lean_ctor_get(v___x_432_, 1);
lean_inc_ref(v___f_434_);
v___f_435_ = lean_ctor_get(v___x_432_, 2);
lean_inc_ref(v___f_435_);
lean_dec_ref(v___x_432_);
v___x_436_ = l_Lean_CollectLevelMVars_visitExpr___flat(v_value_427_, v___f_433_, v___f_434_, v___f_435_);
v___f_437_ = lean_ctor_get(v___x_436_, 0);
lean_inc_ref(v___f_437_);
v___f_438_ = lean_ctor_get(v___x_436_, 1);
lean_inc_ref(v___f_438_);
v___f_439_ = lean_ctor_get(v___x_436_, 2);
lean_inc_ref(v___f_439_);
lean_dec_ref(v___x_436_);
v___x_440_ = l_Lean_CollectLevelMVars_visitExpr___flat(v_body_428_, v___f_437_, v___f_438_, v___f_439_);
return v___x_440_;
}
case 5:
{
lean_object* v_fn_441_; lean_object* v_arg_442_; lean_object* v___f_443_; lean_object* v___f_444_; lean_object* v___f_445_; lean_object* v___x_446_; lean_object* v___f_447_; lean_object* v___f_448_; lean_object* v___f_449_; lean_object* v___x_450_; 
v_fn_441_ = lean_ctor_get(v_x_403_, 0);
lean_inc_ref(v_fn_441_);
v_arg_442_ = lean_ctor_get(v_x_403_, 1);
lean_inc_ref(v_arg_442_);
lean_dec_ref_known(v_x_403_, 2);
v___f_443_ = lean_ctor_get(v_a_404_, 0);
lean_inc_ref(v___f_443_);
v___f_444_ = lean_ctor_get(v_a_404_, 1);
lean_inc_ref(v___f_444_);
v___f_445_ = lean_ctor_get(v_a_404_, 2);
lean_inc_ref(v___f_445_);
lean_dec_ref(v_a_404_);
v___x_446_ = l_Lean_CollectLevelMVars_visitExpr___flat(v_fn_441_, v___f_443_, v___f_444_, v___f_445_);
v___f_447_ = lean_ctor_get(v___x_446_, 0);
lean_inc_ref(v___f_447_);
v___f_448_ = lean_ctor_get(v___x_446_, 1);
lean_inc_ref(v___f_448_);
v___f_449_ = lean_ctor_get(v___x_446_, 2);
lean_inc_ref(v___f_449_);
lean_dec_ref(v___x_446_);
v___x_450_ = l_Lean_CollectLevelMVars_visitExpr___flat(v_arg_442_, v___f_447_, v___f_448_, v___f_449_);
return v___x_450_;
}
case 10:
{
lean_object* v_expr_451_; lean_object* v___f_452_; lean_object* v___f_453_; lean_object* v___f_454_; lean_object* v___x_455_; 
v_expr_451_ = lean_ctor_get(v_x_403_, 1);
lean_inc_ref(v_expr_451_);
lean_dec_ref_known(v_x_403_, 2);
v___f_452_ = lean_ctor_get(v_a_404_, 0);
lean_inc_ref(v___f_452_);
v___f_453_ = lean_ctor_get(v_a_404_, 1);
lean_inc_ref(v___f_453_);
v___f_454_ = lean_ctor_get(v_a_404_, 2);
lean_inc_ref(v___f_454_);
lean_dec_ref(v_a_404_);
v___x_455_ = l_Lean_CollectLevelMVars_visitExpr___flat(v_expr_451_, v___f_452_, v___f_453_, v___f_454_);
return v___x_455_;
}
case 4:
{
lean_object* v_us_456_; lean_object* v___f_457_; lean_object* v___f_458_; lean_object* v___f_459_; lean_object* v___x_460_; 
v_us_456_ = lean_ctor_get(v_x_403_, 1);
lean_inc(v_us_456_);
lean_dec_ref_known(v_x_403_, 2);
v___f_457_ = lean_ctor_get(v_a_404_, 0);
lean_inc_ref(v___f_457_);
v___f_458_ = lean_ctor_get(v_a_404_, 1);
lean_inc_ref(v___f_458_);
v___f_459_ = lean_ctor_get(v_a_404_, 2);
lean_inc_ref(v___f_459_);
lean_dec_ref(v_a_404_);
v___x_460_ = l_List_foldl___at___00Lean_CollectLevelMVars_main_spec__3___flat(v___f_457_, v___f_458_, v___f_459_, v_us_456_);
return v___x_460_;
}
case 3:
{
lean_object* v_u_461_; lean_object* v___f_462_; lean_object* v___f_463_; lean_object* v___f_464_; lean_object* v___x_465_; 
v_u_461_ = lean_ctor_get(v_x_403_, 0);
lean_inc(v_u_461_);
lean_dec_ref_known(v_x_403_, 1);
v___f_462_ = lean_ctor_get(v_a_404_, 0);
lean_inc_ref(v___f_462_);
v___f_463_ = lean_ctor_get(v_a_404_, 1);
lean_inc_ref(v___f_463_);
v___f_464_ = lean_ctor_get(v_a_404_, 2);
lean_inc_ref(v___f_464_);
lean_dec_ref(v_a_404_);
v___x_465_ = l_Lean_CollectLevelMVars_visitLevel___flat(v_u_461_, v___f_462_, v___f_463_, v___f_464_);
return v___x_465_;
}
default: 
{
lean_dec_ref(v_x_403_);
return v_a_404_;
}
}
v___jp_405_:
{
lean_object* v___f_409_; lean_object* v___f_410_; lean_object* v___f_411_; lean_object* v___x_412_; lean_object* v___f_413_; lean_object* v___f_414_; lean_object* v___f_415_; lean_object* v___x_416_; 
v___f_409_ = lean_ctor_get(v___y_408_, 0);
lean_inc_ref(v___f_409_);
v___f_410_ = lean_ctor_get(v___y_408_, 1);
lean_inc_ref(v___f_410_);
v___f_411_ = lean_ctor_get(v___y_408_, 2);
lean_inc_ref(v___f_411_);
lean_dec_ref(v___y_408_);
v___x_412_ = l_Lean_CollectLevelMVars_visitExpr___flat(v_d_406_, v___f_409_, v___f_410_, v___f_411_);
v___f_413_ = lean_ctor_get(v___x_412_, 0);
lean_inc_ref(v___f_413_);
v___f_414_ = lean_ctor_get(v___x_412_, 1);
lean_inc_ref(v___f_414_);
v___f_415_ = lean_ctor_get(v___x_412_, 2);
lean_inc_ref(v___f_415_);
lean_dec_ref(v___x_412_);
v___x_416_ = l_Lean_CollectLevelMVars_visitExpr___flat(v_b_407_, v___f_413_, v___f_414_, v___f_415_);
return v___x_416_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_CollectLevelMVars_visitExpr___flat(lean_object* v_e_466_, lean_object* v_visitedLevel_467_, lean_object* v_visitedExpr_468_, lean_object* v_result_469_){
_start:
{
uint8_t v___x_470_; 
v___x_470_ = l_Lean_Expr_hasMVar(v_e_466_);
if (v___x_470_ == 0)
{
lean_object* v___s_471_; 
lean_dec_ref(v_e_466_);
v___s_471_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___s_471_, 0, v_visitedLevel_467_);
lean_ctor_set(v___s_471_, 1, v_visitedExpr_468_);
lean_ctor_set(v___s_471_, 2, v_result_469_);
return v___s_471_;
}
else
{
uint8_t v___x_472_; 
v___x_472_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelMVars_visitExpr_spec__0___redArg(v_visitedExpr_468_, v_e_466_);
if (v___x_472_ == 0)
{
lean_object* v___x_473_; lean_object* v___x_474_; lean_object* v___x_475_; lean_object* v___x_476_; 
v___x_473_ = lean_box(0);
lean_inc_ref(v_e_466_);
v___x_474_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelMVars_visitExpr_spec__1___redArg(v_visitedExpr_468_, v_e_466_, v___x_473_);
v___x_475_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_475_, 0, v_visitedLevel_467_);
lean_ctor_set(v___x_475_, 1, v___x_474_);
lean_ctor_set(v___x_475_, 2, v_result_469_);
v___x_476_ = l_Lean_CollectLevelMVars_main(v_e_466_, v___x_475_);
return v___x_476_;
}
else
{
lean_object* v___s_477_; 
lean_dec_ref(v_e_466_);
v___s_477_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___s_477_, 0, v_visitedLevel_467_);
lean_ctor_set(v___s_477_, 1, v_visitedExpr_468_);
lean_ctor_set(v___s_477_, 2, v_result_469_);
return v___s_477_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_CollectLevelMVars_visitExpr(lean_object* v_e_478_, lean_object* v_s_479_){
_start:
{
lean_object* v___f_480_; lean_object* v___f_481_; lean_object* v___f_482_; lean_object* v___x_483_; 
v___f_480_ = lean_ctor_get(v_s_479_, 0);
lean_inc_ref(v___f_480_);
v___f_481_ = lean_ctor_get(v_s_479_, 1);
lean_inc_ref(v___f_481_);
v___f_482_ = lean_ctor_get(v_s_479_, 2);
lean_inc_ref(v___f_482_);
lean_dec_ref(v_s_479_);
v___x_483_ = l_Lean_CollectLevelMVars_visitExpr___flat(v_e_478_, v___f_480_, v___f_481_, v___f_482_);
return v___x_483_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelMVars_visitExpr_spec__0(lean_object* v_00_u03b2_484_, lean_object* v_m_485_, lean_object* v_a_486_){
_start:
{
uint8_t v___x_487_; 
v___x_487_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelMVars_visitExpr_spec__0___redArg(v_m_485_, v_a_486_);
return v___x_487_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelMVars_visitExpr_spec__0___boxed(lean_object* v_00_u03b2_488_, lean_object* v_m_489_, lean_object* v_a_490_){
_start:
{
uint8_t v_res_491_; lean_object* v_r_492_; 
v_res_491_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelMVars_visitExpr_spec__0(v_00_u03b2_488_, v_m_489_, v_a_490_);
lean_dec_ref(v_a_490_);
lean_dec_ref(v_m_489_);
v_r_492_ = lean_box(v_res_491_);
return v_r_492_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelMVars_visitExpr_spec__1(lean_object* v_00_u03b2_493_, lean_object* v_m_494_, lean_object* v_a_495_, lean_object* v_b_496_){
_start:
{
lean_object* v___x_497_; 
v___x_497_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelMVars_visitExpr_spec__1___redArg(v_m_494_, v_a_495_, v_b_496_);
return v___x_497_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_CollectLevelMVars_main_spec__3(lean_object* v_x_498_, lean_object* v_x_499_){
_start:
{
lean_object* v___f_500_; lean_object* v___f_501_; lean_object* v___f_502_; lean_object* v___x_503_; 
v___f_500_ = lean_ctor_get(v_x_498_, 0);
lean_inc_ref(v___f_500_);
v___f_501_ = lean_ctor_get(v_x_498_, 1);
lean_inc_ref(v___f_501_);
v___f_502_ = lean_ctor_get(v_x_498_, 2);
lean_inc_ref(v___f_502_);
lean_dec_ref(v_x_498_);
v___x_503_ = l_List_foldl___at___00Lean_CollectLevelMVars_main_spec__3___flat(v___f_500_, v___f_501_, v___f_502_, v_x_499_);
return v___x_503_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelMVars_visitExpr_spec__0_spec__0(lean_object* v_00_u03b2_504_, lean_object* v_a_505_, lean_object* v_x_506_){
_start:
{
uint8_t v___x_507_; 
v___x_507_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelMVars_visitExpr_spec__0_spec__0___redArg(v_a_505_, v_x_506_);
return v___x_507_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelMVars_visitExpr_spec__0_spec__0___boxed(lean_object* v_00_u03b2_508_, lean_object* v_a_509_, lean_object* v_x_510_){
_start:
{
uint8_t v_res_511_; lean_object* v_r_512_; 
v_res_511_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelMVars_visitExpr_spec__0_spec__0(v_00_u03b2_508_, v_a_509_, v_x_510_);
lean_dec(v_x_510_);
lean_dec_ref(v_a_509_);
v_r_512_ = lean_box(v_res_511_);
return v_r_512_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelMVars_visitExpr_spec__1_spec__2(lean_object* v_00_u03b2_513_, lean_object* v_data_514_){
_start:
{
lean_object* v___x_515_; 
v___x_515_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelMVars_visitExpr_spec__1_spec__2___redArg(v_data_514_);
return v___x_515_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelMVars_visitExpr_spec__1_spec__2_spec__4(lean_object* v_00_u03b2_516_, lean_object* v_i_517_, lean_object* v_source_518_, lean_object* v_target_519_){
_start:
{
lean_object* v___x_520_; 
v___x_520_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelMVars_visitExpr_spec__1_spec__2_spec__4___redArg(v_i_517_, v_source_518_, v_target_519_);
return v___x_520_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelMVars_visitExpr_spec__1_spec__2_spec__4_spec__6(lean_object* v_00_u03b2_521_, lean_object* v_x_522_, lean_object* v_x_523_){
_start:
{
lean_object* v___x_524_; 
v___x_524_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelMVars_visitExpr_spec__1_spec__2_spec__4_spec__6___redArg(v_x_522_, v_x_523_);
return v___x_524_;
}
}
LEAN_EXPORT lean_object* l_Lean_collectLevelMVars(lean_object* v_s_525_, lean_object* v_e_526_){
_start:
{
lean_object* v___x_527_; 
v___x_527_ = l_Lean_CollectLevelMVars_main(v_e_526_, v_s_525_);
return v___x_527_;
}
}
lean_object* runtime_initialize_Lean_Expr(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Util_CollectLevelMVars(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Expr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_CollectLevelMVars_instInhabitedState = _init_l_Lean_CollectLevelMVars_instInhabitedState();
lean_mark_persistent(l_Lean_CollectLevelMVars_instInhabitedState);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Util_CollectLevelMVars(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Expr(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Util_CollectLevelMVars(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Expr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_CollectLevelMVars(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Util_CollectLevelMVars(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Util_CollectLevelMVars(builtin);
}
#ifdef __cplusplus
}
#endif
