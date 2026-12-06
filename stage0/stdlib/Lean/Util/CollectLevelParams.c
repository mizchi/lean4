// Lean compiler output
// Module: Lean.Util.CollectLevelParams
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
uint8_t l_Lean_Level_hasParam(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint64_t l_Lean_Level_hash(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t lean_level_eq(lean_object*, lean_object*);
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
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_mkLevelParam(lean_object*);
lean_object* lean_name_append_index_after(lean_object*, lean_object*);
uint8_t l_Lean_Expr_hasLevelParam(lean_object*);
uint64_t l_Lean_Expr_hash(lean_object*);
uint8_t lean_expr_eqv(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
static lean_once_cell_t l_Lean_CollectLevelParams_instInhabitedState___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_CollectLevelParams_instInhabitedState___closed__0;
static lean_once_cell_t l_Lean_CollectLevelParams_instInhabitedState___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_CollectLevelParams_instInhabitedState___closed__1;
static const lean_array_object l_Lean_CollectLevelParams_instInhabitedState___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_CollectLevelParams_instInhabitedState___closed__2 = (const lean_object*)&l_Lean_CollectLevelParams_instInhabitedState___closed__2_value;
static lean_once_cell_t l_Lean_CollectLevelParams_instInhabitedState___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_CollectLevelParams_instInhabitedState___closed__3;
LEAN_EXPORT lean_object* l_Lean_CollectLevelParams_instInhabitedState;
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelParams_visitLevel_spec__0_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelParams_visitLevel_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelParams_visitLevel_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelParams_visitLevel_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelParams_visitLevel_spec__1_spec__3_spec__4_spec__5___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelParams_visitLevel_spec__1_spec__3_spec__4___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelParams_visitLevel_spec__1_spec__3_spec__4___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelParams_visitLevel_spec__1_spec__3_spec__4___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelParams_visitLevel_spec__1_spec__3___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelParams_visitLevel_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_CollectLevelParams_collect(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_CollectLevelParams_visitLevel___flat(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_CollectLevelParams_visitLevel(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelParams_visitLevel_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelParams_visitLevel_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelParams_visitLevel_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelParams_visitLevel_spec__0_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelParams_visitLevel_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelParams_visitLevel_spec__1_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelParams_visitLevel_spec__1_spec__3_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelParams_visitLevel_spec__1_spec__3_spec__4_spec__5(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_CollectLevelParams_visitLevels_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_CollectLevelParams_visitLevels(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_CollectLevelParams_visitLevels_spec__0(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelParams_visitExpr_spec__0_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelParams_visitExpr_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelParams_visitExpr_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelParams_visitExpr_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelParams_visitExpr_spec__1_spec__3_spec__4_spec__5___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelParams_visitExpr_spec__1_spec__3_spec__4___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelParams_visitExpr_spec__1_spec__3_spec__4___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelParams_visitExpr_spec__1_spec__3_spec__4___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelParams_visitExpr_spec__1_spec__3___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelParams_visitExpr_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_CollectLevelParams_main(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_CollectLevelParams_visitExpr___flat(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_CollectLevelParams_visitExpr(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelParams_visitExpr_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelParams_visitExpr_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelParams_visitExpr_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelParams_visitExpr_spec__0_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelParams_visitExpr_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelParams_visitExpr_spec__1_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelParams_visitExpr_spec__1_spec__3_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelParams_visitExpr_spec__1_spec__3_spec__4_spec__5(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectLevelParams_0__Lean_CollectLevelParams_State_getUnusedLevelParam_loop___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectLevelParams_0__Lean_CollectLevelParams_State_getUnusedLevelParam_loop___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectLevelParams_0__Lean_CollectLevelParams_State_getUnusedLevelParam_loop(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectLevelParams_0__Lean_CollectLevelParams_State_getUnusedLevelParam_loop___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_CollectLevelParams_State_getUnusedLevelParam(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_CollectLevelParams_State_getUnusedLevelParam___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_collectLevelParams(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_CollectLevelParams_State_collect(lean_object*, lean_object*);
static lean_object* _init_l_Lean_CollectLevelParams_instInhabitedState___closed__0(void){
_start:
{
lean_object* v___x_1_; lean_object* v___x_2_; lean_object* v___x_3_; 
v___x_1_ = lean_box(0);
v___x_2_ = lean_unsigned_to_nat(16u);
v___x_3_ = lean_mk_array(v___x_2_, v___x_1_);
return v___x_3_;
}
}
static lean_object* _init_l_Lean_CollectLevelParams_instInhabitedState___closed__1(void){
_start:
{
lean_object* v___x_4_; lean_object* v___x_5_; lean_object* v___x_6_; 
v___x_4_ = lean_obj_once(&l_Lean_CollectLevelParams_instInhabitedState___closed__0, &l_Lean_CollectLevelParams_instInhabitedState___closed__0_once, _init_l_Lean_CollectLevelParams_instInhabitedState___closed__0);
v___x_5_ = lean_unsigned_to_nat(0u);
v___x_6_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6_, 0, v___x_5_);
lean_ctor_set(v___x_6_, 1, v___x_4_);
return v___x_6_;
}
}
static lean_object* _init_l_Lean_CollectLevelParams_instInhabitedState___closed__3(void){
_start:
{
lean_object* v___x_9_; lean_object* v___x_10_; lean_object* v___x_11_; 
v___x_9_ = ((lean_object*)(l_Lean_CollectLevelParams_instInhabitedState___closed__2));
v___x_10_ = lean_obj_once(&l_Lean_CollectLevelParams_instInhabitedState___closed__1, &l_Lean_CollectLevelParams_instInhabitedState___closed__1_once, _init_l_Lean_CollectLevelParams_instInhabitedState___closed__1);
v___x_11_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_11_, 0, v___x_10_);
lean_ctor_set(v___x_11_, 1, v___x_10_);
lean_ctor_set(v___x_11_, 2, v___x_9_);
return v___x_11_;
}
}
static lean_object* _init_l_Lean_CollectLevelParams_instInhabitedState(void){
_start:
{
lean_object* v___x_12_; 
v___x_12_ = lean_obj_once(&l_Lean_CollectLevelParams_instInhabitedState___closed__3, &l_Lean_CollectLevelParams_instInhabitedState___closed__3_once, _init_l_Lean_CollectLevelParams_instInhabitedState___closed__3);
return v___x_12_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelParams_visitLevel_spec__0_spec__1___redArg(lean_object* v_a_13_, lean_object* v_x_14_){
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
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelParams_visitLevel_spec__0_spec__1___redArg___boxed(lean_object* v_a_20_, lean_object* v_x_21_){
_start:
{
uint8_t v_res_22_; lean_object* v_r_23_; 
v_res_22_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelParams_visitLevel_spec__0_spec__1___redArg(v_a_20_, v_x_21_);
lean_dec(v_x_21_);
lean_dec(v_a_20_);
v_r_23_ = lean_box(v_res_22_);
return v_r_23_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelParams_visitLevel_spec__0___redArg(lean_object* v_m_24_, lean_object* v_a_25_){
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
v___x_41_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelParams_visitLevel_spec__0_spec__1___redArg(v_a_25_, v___x_40_);
return v___x_41_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelParams_visitLevel_spec__0___redArg___boxed(lean_object* v_m_42_, lean_object* v_a_43_){
_start:
{
uint8_t v_res_44_; lean_object* v_r_45_; 
v_res_44_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelParams_visitLevel_spec__0___redArg(v_m_42_, v_a_43_);
lean_dec(v_a_43_);
lean_dec_ref(v_m_42_);
v_r_45_ = lean_box(v_res_44_);
return v_r_45_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelParams_visitLevel_spec__1_spec__3_spec__4_spec__5___redArg(lean_object* v_x_46_, lean_object* v_x_47_){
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
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelParams_visitLevel_spec__1_spec__3_spec__4___redArg___usize(size_t v_i_74_, lean_object* v_source_75_, lean_object* v_target_76_){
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
v_target_82_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelParams_visitLevel_spec__1_spec__3_spec__4_spec__5___redArg(v_target_76_, v_es_79_);
v___x_83_ = ((size_t)1ULL);
v___x_84_ = lean_usize_add(v_i_74_, v___x_83_);
v_i_74_ = v___x_84_;
v_source_75_ = v_source_81_;
v_target_76_ = v_target_82_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelParams_visitLevel_spec__1_spec__3_spec__4___redArg(lean_object* v_i_86_, lean_object* v_source_87_, lean_object* v_target_88_){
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
v_target_95_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelParams_visitLevel_spec__1_spec__3_spec__4_spec__5___redArg(v_target_88_, v_es_92_);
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
v___x_100_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelParams_visitLevel_spec__1_spec__3_spec__4___redArg___usize(v___x_99_, v_source_87_, v_target_88_);
return v___x_100_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelParams_visitLevel_spec__1_spec__3_spec__4___redArg___usize___boxed(lean_object* v_i_101_, lean_object* v_source_102_, lean_object* v_target_103_){
_start:
{
size_t v_i_boxed_104_; lean_object* v_res_105_; 
v_i_boxed_104_ = lean_unbox_usize(v_i_101_);
lean_dec(v_i_101_);
v_res_105_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelParams_visitLevel_spec__1_spec__3_spec__4___redArg___usize(v_i_boxed_104_, v_source_102_, v_target_103_);
return v_res_105_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelParams_visitLevel_spec__1_spec__3___redArg(lean_object* v_data_106_){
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
v___x_114_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelParams_visitLevel_spec__1_spec__3_spec__4___redArg(v___x_110_, v_data_106_, v___x_113_);
return v___x_114_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelParams_visitLevel_spec__1___redArg(lean_object* v_m_115_, lean_object* v_a_116_, lean_object* v_b_117_){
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
v___x_134_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelParams_visitLevel_spec__0_spec__1___redArg(v_a_116_, v_bkt_133_);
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
v_val_148_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelParams_visitLevel_spec__1_spec__3___redArg(v_buckets_x27_141_);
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
LEAN_EXPORT lean_object* l_Lean_CollectLevelParams_collect(lean_object* v_x_158_, lean_object* v_a_159_){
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
v___x_176_ = l_Lean_CollectLevelParams_visitLevel___flat(v_a_172_, v___f_173_, v___f_174_, v___f_175_);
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
case 4:
{
lean_object* v_a_181_; lean_object* v_visitedLevel_182_; lean_object* v_visitedExpr_183_; lean_object* v_params_184_; lean_object* v___x_186_; uint8_t v_isShared_187_; uint8_t v_isSharedCheck_192_; 
v_a_181_ = lean_ctor_get(v_x_158_, 0);
lean_inc(v_a_181_);
lean_dec_ref_known(v_x_158_, 1);
v_visitedLevel_182_ = lean_ctor_get(v_a_159_, 0);
v_visitedExpr_183_ = lean_ctor_get(v_a_159_, 1);
v_params_184_ = lean_ctor_get(v_a_159_, 2);
v_isSharedCheck_192_ = !lean_is_exclusive(v_a_159_);
if (v_isSharedCheck_192_ == 0)
{
v___x_186_ = v_a_159_;
v_isShared_187_ = v_isSharedCheck_192_;
goto v_resetjp_185_;
}
else
{
lean_inc(v_params_184_);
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
v___x_188_ = lean_array_push(v_params_184_, v_a_181_);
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
v___x_167_ = l_Lean_CollectLevelParams_visitLevel___flat(v_u_161_, v___f_164_, v___f_165_, v___f_166_);
v___f_168_ = lean_ctor_get(v___x_167_, 0);
lean_inc_ref(v___f_168_);
v___f_169_ = lean_ctor_get(v___x_167_, 1);
lean_inc_ref(v___f_169_);
v___f_170_ = lean_ctor_get(v___x_167_, 2);
lean_inc_ref(v___f_170_);
lean_dec_ref(v___x_167_);
v___x_171_ = l_Lean_CollectLevelParams_visitLevel___flat(v_v_162_, v___f_168_, v___f_169_, v___f_170_);
return v___x_171_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_CollectLevelParams_visitLevel___flat(lean_object* v_u_193_, lean_object* v_visitedLevel_194_, lean_object* v_visitedExpr_195_, lean_object* v_params_196_){
_start:
{
uint8_t v___x_197_; 
v___x_197_ = l_Lean_Level_hasParam(v_u_193_);
if (v___x_197_ == 0)
{
lean_object* v___s_198_; 
lean_dec(v_u_193_);
v___s_198_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___s_198_, 0, v_visitedLevel_194_);
lean_ctor_set(v___s_198_, 1, v_visitedExpr_195_);
lean_ctor_set(v___s_198_, 2, v_params_196_);
return v___s_198_;
}
else
{
uint8_t v___x_199_; 
v___x_199_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelParams_visitLevel_spec__0___redArg(v_visitedLevel_194_, v_u_193_);
if (v___x_199_ == 0)
{
lean_object* v___x_200_; lean_object* v___x_201_; lean_object* v___x_202_; lean_object* v___x_203_; 
v___x_200_ = lean_box(0);
lean_inc(v_u_193_);
v___x_201_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelParams_visitLevel_spec__1___redArg(v_visitedLevel_194_, v_u_193_, v___x_200_);
v___x_202_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_202_, 0, v___x_201_);
lean_ctor_set(v___x_202_, 1, v_visitedExpr_195_);
lean_ctor_set(v___x_202_, 2, v_params_196_);
v___x_203_ = l_Lean_CollectLevelParams_collect(v_u_193_, v___x_202_);
return v___x_203_;
}
else
{
lean_object* v___s_204_; 
lean_dec(v_u_193_);
v___s_204_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___s_204_, 0, v_visitedLevel_194_);
lean_ctor_set(v___s_204_, 1, v_visitedExpr_195_);
lean_ctor_set(v___s_204_, 2, v_params_196_);
return v___s_204_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_CollectLevelParams_visitLevel(lean_object* v_u_205_, lean_object* v_s_206_){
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
v___x_210_ = l_Lean_CollectLevelParams_visitLevel___flat(v_u_205_, v___f_207_, v___f_208_, v___f_209_);
return v___x_210_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelParams_visitLevel_spec__0(lean_object* v_00_u03b2_211_, lean_object* v_m_212_, lean_object* v_a_213_){
_start:
{
uint8_t v___x_214_; 
v___x_214_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelParams_visitLevel_spec__0___redArg(v_m_212_, v_a_213_);
return v___x_214_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelParams_visitLevel_spec__0___boxed(lean_object* v_00_u03b2_215_, lean_object* v_m_216_, lean_object* v_a_217_){
_start:
{
uint8_t v_res_218_; lean_object* v_r_219_; 
v_res_218_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelParams_visitLevel_spec__0(v_00_u03b2_215_, v_m_216_, v_a_217_);
lean_dec(v_a_217_);
lean_dec_ref(v_m_216_);
v_r_219_ = lean_box(v_res_218_);
return v_r_219_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelParams_visitLevel_spec__1(lean_object* v_00_u03b2_220_, lean_object* v_m_221_, lean_object* v_a_222_, lean_object* v_b_223_){
_start:
{
lean_object* v___x_224_; 
v___x_224_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelParams_visitLevel_spec__1___redArg(v_m_221_, v_a_222_, v_b_223_);
return v___x_224_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelParams_visitLevel_spec__0_spec__1(lean_object* v_00_u03b2_225_, lean_object* v_a_226_, lean_object* v_x_227_){
_start:
{
uint8_t v___x_228_; 
v___x_228_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelParams_visitLevel_spec__0_spec__1___redArg(v_a_226_, v_x_227_);
return v___x_228_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelParams_visitLevel_spec__0_spec__1___boxed(lean_object* v_00_u03b2_229_, lean_object* v_a_230_, lean_object* v_x_231_){
_start:
{
uint8_t v_res_232_; lean_object* v_r_233_; 
v_res_232_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelParams_visitLevel_spec__0_spec__1(v_00_u03b2_229_, v_a_230_, v_x_231_);
lean_dec(v_x_231_);
lean_dec(v_a_230_);
v_r_233_ = lean_box(v_res_232_);
return v_r_233_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelParams_visitLevel_spec__1_spec__3(lean_object* v_00_u03b2_234_, lean_object* v_data_235_){
_start:
{
lean_object* v___x_236_; 
v___x_236_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelParams_visitLevel_spec__1_spec__3___redArg(v_data_235_);
return v___x_236_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelParams_visitLevel_spec__1_spec__3_spec__4(lean_object* v_00_u03b2_237_, lean_object* v_i_238_, lean_object* v_source_239_, lean_object* v_target_240_){
_start:
{
lean_object* v___x_241_; 
v___x_241_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelParams_visitLevel_spec__1_spec__3_spec__4___redArg(v_i_238_, v_source_239_, v_target_240_);
return v___x_241_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelParams_visitLevel_spec__1_spec__3_spec__4_spec__5(lean_object* v_00_u03b2_242_, lean_object* v_x_243_, lean_object* v_x_244_){
_start:
{
lean_object* v___x_245_; 
v___x_245_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelParams_visitLevel_spec__1_spec__3_spec__4_spec__5___redArg(v_x_243_, v_x_244_);
return v___x_245_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_CollectLevelParams_visitLevels_spec__0___flat(lean_object* v___f_246_, lean_object* v___f_247_, lean_object* v___f_248_, lean_object* v_x_249_){
_start:
{
if (lean_obj_tag(v_x_249_) == 0)
{
lean_object* v___s_250_; 
v___s_250_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___s_250_, 0, v___f_246_);
lean_ctor_set(v___s_250_, 1, v___f_247_);
lean_ctor_set(v___s_250_, 2, v___f_248_);
return v___s_250_;
}
else
{
lean_object* v_head_251_; lean_object* v_tail_252_; lean_object* v___x_253_; lean_object* v___f_254_; lean_object* v___f_255_; lean_object* v___f_256_; 
v_head_251_ = lean_ctor_get(v_x_249_, 0);
lean_inc(v_head_251_);
v_tail_252_ = lean_ctor_get(v_x_249_, 1);
lean_inc(v_tail_252_);
lean_dec_ref_known(v_x_249_, 2);
v___x_253_ = l_Lean_CollectLevelParams_visitLevel___flat(v_head_251_, v___f_246_, v___f_247_, v___f_248_);
v___f_254_ = lean_ctor_get(v___x_253_, 0);
lean_inc_ref(v___f_254_);
v___f_255_ = lean_ctor_get(v___x_253_, 1);
lean_inc_ref(v___f_255_);
v___f_256_ = lean_ctor_get(v___x_253_, 2);
lean_inc_ref(v___f_256_);
lean_dec_ref(v___x_253_);
v___f_246_ = v___f_254_;
v___f_247_ = v___f_255_;
v___f_248_ = v___f_256_;
v_x_249_ = v_tail_252_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Lean_CollectLevelParams_visitLevels(lean_object* v_us_258_, lean_object* v_s_259_){
_start:
{
lean_object* v___f_260_; lean_object* v___f_261_; lean_object* v___f_262_; lean_object* v___x_263_; 
v___f_260_ = lean_ctor_get(v_s_259_, 0);
lean_inc_ref(v___f_260_);
v___f_261_ = lean_ctor_get(v_s_259_, 1);
lean_inc_ref(v___f_261_);
v___f_262_ = lean_ctor_get(v_s_259_, 2);
lean_inc_ref(v___f_262_);
lean_dec_ref(v_s_259_);
v___x_263_ = l_List_foldl___at___00Lean_CollectLevelParams_visitLevels_spec__0___flat(v___f_260_, v___f_261_, v___f_262_, v_us_258_);
return v___x_263_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_CollectLevelParams_visitLevels_spec__0(lean_object* v_x_264_, lean_object* v_x_265_){
_start:
{
lean_object* v___f_266_; lean_object* v___f_267_; lean_object* v___f_268_; lean_object* v___x_269_; 
v___f_266_ = lean_ctor_get(v_x_264_, 0);
lean_inc_ref(v___f_266_);
v___f_267_ = lean_ctor_get(v_x_264_, 1);
lean_inc_ref(v___f_267_);
v___f_268_ = lean_ctor_get(v_x_264_, 2);
lean_inc_ref(v___f_268_);
lean_dec_ref(v_x_264_);
v___x_269_ = l_List_foldl___at___00Lean_CollectLevelParams_visitLevels_spec__0___flat(v___f_266_, v___f_267_, v___f_268_, v_x_265_);
return v___x_269_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelParams_visitExpr_spec__0_spec__1___redArg(lean_object* v_a_270_, lean_object* v_x_271_){
_start:
{
if (lean_obj_tag(v_x_271_) == 0)
{
uint8_t v___x_272_; 
v___x_272_ = 0;
return v___x_272_;
}
else
{
lean_object* v_key_273_; lean_object* v_tail_274_; uint8_t v___x_275_; 
v_key_273_ = lean_ctor_get(v_x_271_, 0);
v_tail_274_ = lean_ctor_get(v_x_271_, 2);
v___x_275_ = lean_expr_eqv(v_key_273_, v_a_270_);
if (v___x_275_ == 0)
{
v_x_271_ = v_tail_274_;
goto _start;
}
else
{
return v___x_275_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelParams_visitExpr_spec__0_spec__1___redArg___boxed(lean_object* v_a_277_, lean_object* v_x_278_){
_start:
{
uint8_t v_res_279_; lean_object* v_r_280_; 
v_res_279_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelParams_visitExpr_spec__0_spec__1___redArg(v_a_277_, v_x_278_);
lean_dec(v_x_278_);
lean_dec_ref(v_a_277_);
v_r_280_ = lean_box(v_res_279_);
return v_r_280_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelParams_visitExpr_spec__0___redArg(lean_object* v_m_281_, lean_object* v_a_282_){
_start:
{
lean_object* v_buckets_283_; lean_object* v___x_284_; uint64_t v___x_285_; uint64_t v___x_286_; uint64_t v___x_287_; uint64_t v_fold_288_; uint64_t v___x_289_; uint64_t v___x_290_; uint64_t v___x_291_; size_t v___x_292_; size_t v___x_293_; size_t v___x_294_; size_t v___x_295_; size_t v___x_296_; lean_object* v___x_297_; uint8_t v___x_298_; 
v_buckets_283_ = lean_ctor_get(v_m_281_, 1);
v___x_284_ = lean_array_get_size(v_buckets_283_);
v___x_285_ = l_Lean_Expr_hash(v_a_282_);
v___x_286_ = 32ULL;
v___x_287_ = lean_uint64_shift_right(v___x_285_, v___x_286_);
v_fold_288_ = lean_uint64_xor(v___x_285_, v___x_287_);
v___x_289_ = 16ULL;
v___x_290_ = lean_uint64_shift_right(v_fold_288_, v___x_289_);
v___x_291_ = lean_uint64_xor(v_fold_288_, v___x_290_);
v___x_292_ = lean_uint64_to_usize(v___x_291_);
v___x_293_ = lean_usize_of_nat(v___x_284_);
v___x_294_ = ((size_t)1ULL);
v___x_295_ = lean_usize_sub(v___x_293_, v___x_294_);
v___x_296_ = lean_usize_land(v___x_292_, v___x_295_);
v___x_297_ = lean_array_uget_borrowed(v_buckets_283_, v___x_296_);
v___x_298_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelParams_visitExpr_spec__0_spec__1___redArg(v_a_282_, v___x_297_);
return v___x_298_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelParams_visitExpr_spec__0___redArg___boxed(lean_object* v_m_299_, lean_object* v_a_300_){
_start:
{
uint8_t v_res_301_; lean_object* v_r_302_; 
v_res_301_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelParams_visitExpr_spec__0___redArg(v_m_299_, v_a_300_);
lean_dec_ref(v_a_300_);
lean_dec_ref(v_m_299_);
v_r_302_ = lean_box(v_res_301_);
return v_r_302_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelParams_visitExpr_spec__1_spec__3_spec__4_spec__5___redArg(lean_object* v_x_303_, lean_object* v_x_304_){
_start:
{
if (lean_obj_tag(v_x_304_) == 0)
{
return v_x_303_;
}
else
{
lean_object* v_key_305_; lean_object* v_value_306_; lean_object* v_tail_307_; lean_object* v___x_309_; uint8_t v_isShared_310_; uint8_t v_isSharedCheck_330_; 
v_key_305_ = lean_ctor_get(v_x_304_, 0);
v_value_306_ = lean_ctor_get(v_x_304_, 1);
v_tail_307_ = lean_ctor_get(v_x_304_, 2);
v_isSharedCheck_330_ = !lean_is_exclusive(v_x_304_);
if (v_isSharedCheck_330_ == 0)
{
v___x_309_ = v_x_304_;
v_isShared_310_ = v_isSharedCheck_330_;
goto v_resetjp_308_;
}
else
{
lean_inc(v_tail_307_);
lean_inc(v_value_306_);
lean_inc(v_key_305_);
lean_dec(v_x_304_);
v___x_309_ = lean_box(0);
v_isShared_310_ = v_isSharedCheck_330_;
goto v_resetjp_308_;
}
v_resetjp_308_:
{
lean_object* v___x_311_; uint64_t v___x_312_; uint64_t v___x_313_; uint64_t v___x_314_; uint64_t v_fold_315_; uint64_t v___x_316_; uint64_t v___x_317_; uint64_t v___x_318_; size_t v___x_319_; size_t v___x_320_; size_t v___x_321_; size_t v___x_322_; size_t v___x_323_; lean_object* v___x_324_; lean_object* v___x_326_; 
v___x_311_ = lean_array_get_size(v_x_303_);
v___x_312_ = l_Lean_Expr_hash(v_key_305_);
v___x_313_ = 32ULL;
v___x_314_ = lean_uint64_shift_right(v___x_312_, v___x_313_);
v_fold_315_ = lean_uint64_xor(v___x_312_, v___x_314_);
v___x_316_ = 16ULL;
v___x_317_ = lean_uint64_shift_right(v_fold_315_, v___x_316_);
v___x_318_ = lean_uint64_xor(v_fold_315_, v___x_317_);
v___x_319_ = lean_uint64_to_usize(v___x_318_);
v___x_320_ = lean_usize_of_nat(v___x_311_);
v___x_321_ = ((size_t)1ULL);
v___x_322_ = lean_usize_sub(v___x_320_, v___x_321_);
v___x_323_ = lean_usize_land(v___x_319_, v___x_322_);
v___x_324_ = lean_array_uget_borrowed(v_x_303_, v___x_323_);
lean_inc(v___x_324_);
if (v_isShared_310_ == 0)
{
lean_ctor_set(v___x_309_, 2, v___x_324_);
v___x_326_ = v___x_309_;
goto v_reusejp_325_;
}
else
{
lean_object* v_reuseFailAlloc_329_; 
v_reuseFailAlloc_329_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_329_, 0, v_key_305_);
lean_ctor_set(v_reuseFailAlloc_329_, 1, v_value_306_);
lean_ctor_set(v_reuseFailAlloc_329_, 2, v___x_324_);
v___x_326_ = v_reuseFailAlloc_329_;
goto v_reusejp_325_;
}
v_reusejp_325_:
{
lean_object* v___x_327_; 
v___x_327_ = lean_array_uset(v_x_303_, v___x_323_, v___x_326_);
v_x_303_ = v___x_327_;
v_x_304_ = v_tail_307_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelParams_visitExpr_spec__1_spec__3_spec__4___redArg___usize(size_t v_i_331_, lean_object* v_source_332_, lean_object* v_target_333_){
_start:
{
size_t v___x_334_; uint8_t v___x_335_; 
v___x_334_ = lean_array_size(v_source_332_);
v___x_335_ = lean_usize_dec_lt(v_i_331_, v___x_334_);
if (v___x_335_ == 0)
{
lean_dec_ref(v_source_332_);
return v_target_333_;
}
else
{
lean_object* v_es_336_; lean_object* v___x_337_; lean_object* v_source_338_; lean_object* v_target_339_; size_t v___x_340_; size_t v___x_341_; 
v_es_336_ = lean_array_uget(v_source_332_, v_i_331_);
v___x_337_ = lean_box(0);
v_source_338_ = lean_array_uset(v_source_332_, v_i_331_, v___x_337_);
v_target_339_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelParams_visitExpr_spec__1_spec__3_spec__4_spec__5___redArg(v_target_333_, v_es_336_);
v___x_340_ = ((size_t)1ULL);
v___x_341_ = lean_usize_add(v_i_331_, v___x_340_);
v_i_331_ = v___x_341_;
v_source_332_ = v_source_338_;
v_target_333_ = v_target_339_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelParams_visitExpr_spec__1_spec__3_spec__4___redArg(lean_object* v_i_343_, lean_object* v_source_344_, lean_object* v_target_345_){
_start:
{
uint8_t v___x_346_; 
v___x_346_ = lean_is_scalar(v_i_343_);
if (v___x_346_ == 0)
{
lean_object* v___x_347_; uint8_t v___x_348_; 
v___x_347_ = lean_array_get_size(v_source_344_);
v___x_348_ = lean_nat_dec_lt(v_i_343_, v___x_347_);
if (v___x_348_ == 0)
{
lean_dec_ref(v_source_344_);
lean_dec(v_i_343_);
return v_target_345_;
}
else
{
lean_object* v_es_349_; lean_object* v___x_350_; lean_object* v_source_351_; lean_object* v_target_352_; lean_object* v___x_353_; lean_object* v___x_354_; 
v_es_349_ = lean_array_fget(v_source_344_, v_i_343_);
v___x_350_ = lean_box(0);
v_source_351_ = lean_array_fset(v_source_344_, v_i_343_, v___x_350_);
v_target_352_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelParams_visitExpr_spec__1_spec__3_spec__4_spec__5___redArg(v_target_345_, v_es_349_);
v___x_353_ = lean_unsigned_to_nat(1u);
v___x_354_ = lean_nat_add(v_i_343_, v___x_353_);
lean_dec(v_i_343_);
v_i_343_ = v___x_354_;
v_source_344_ = v_source_351_;
v_target_345_ = v_target_352_;
goto _start;
}
}
else
{
size_t v___x_356_; lean_object* v___x_357_; 
v___x_356_ = lean_usize_of_nat(v_i_343_);
lean_dec(v_i_343_);
v___x_357_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelParams_visitExpr_spec__1_spec__3_spec__4___redArg___usize(v___x_356_, v_source_344_, v_target_345_);
return v___x_357_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelParams_visitExpr_spec__1_spec__3_spec__4___redArg___usize___boxed(lean_object* v_i_358_, lean_object* v_source_359_, lean_object* v_target_360_){
_start:
{
size_t v_i_boxed_361_; lean_object* v_res_362_; 
v_i_boxed_361_ = lean_unbox_usize(v_i_358_);
lean_dec(v_i_358_);
v_res_362_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelParams_visitExpr_spec__1_spec__3_spec__4___redArg___usize(v_i_boxed_361_, v_source_359_, v_target_360_);
return v_res_362_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelParams_visitExpr_spec__1_spec__3___redArg(lean_object* v_data_363_){
_start:
{
lean_object* v___x_364_; lean_object* v___x_365_; lean_object* v_nbuckets_366_; lean_object* v___x_367_; lean_object* v___x_368_; lean_object* v___x_369_; lean_object* v___x_370_; lean_object* v___x_371_; 
v___x_364_ = lean_array_get_size(v_data_363_);
v___x_365_ = lean_unsigned_to_nat(2u);
v_nbuckets_366_ = lean_nat_mul(v___x_364_, v___x_365_);
v___x_367_ = lean_unsigned_to_nat(0u);
v___x_368_ = lean_box(0);
v___x_369_ = lean_mk_array(v_nbuckets_366_, v___x_368_);
v___x_370_ = lean_array_propagate_mark(v_data_363_, v___x_369_);
v___x_371_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelParams_visitExpr_spec__1_spec__3_spec__4___redArg(v___x_367_, v_data_363_, v___x_370_);
return v___x_371_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelParams_visitExpr_spec__1___redArg(lean_object* v_m_372_, lean_object* v_a_373_, lean_object* v_b_374_){
_start:
{
lean_object* v_size_375_; lean_object* v_buckets_376_; lean_object* v___x_377_; uint64_t v___x_378_; uint64_t v___x_379_; uint64_t v___x_380_; uint64_t v_fold_381_; uint64_t v___x_382_; uint64_t v___x_383_; uint64_t v___x_384_; size_t v___x_385_; size_t v___x_386_; size_t v___x_387_; size_t v___x_388_; size_t v___x_389_; lean_object* v_bkt_390_; uint8_t v___x_391_; 
v_size_375_ = lean_ctor_get(v_m_372_, 0);
v_buckets_376_ = lean_ctor_get(v_m_372_, 1);
v___x_377_ = lean_array_get_size(v_buckets_376_);
v___x_378_ = l_Lean_Expr_hash(v_a_373_);
v___x_379_ = 32ULL;
v___x_380_ = lean_uint64_shift_right(v___x_378_, v___x_379_);
v_fold_381_ = lean_uint64_xor(v___x_378_, v___x_380_);
v___x_382_ = 16ULL;
v___x_383_ = lean_uint64_shift_right(v_fold_381_, v___x_382_);
v___x_384_ = lean_uint64_xor(v_fold_381_, v___x_383_);
v___x_385_ = lean_uint64_to_usize(v___x_384_);
v___x_386_ = lean_usize_of_nat(v___x_377_);
v___x_387_ = ((size_t)1ULL);
v___x_388_ = lean_usize_sub(v___x_386_, v___x_387_);
v___x_389_ = lean_usize_land(v___x_385_, v___x_388_);
v_bkt_390_ = lean_array_uget_borrowed(v_buckets_376_, v___x_389_);
v___x_391_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelParams_visitExpr_spec__0_spec__1___redArg(v_a_373_, v_bkt_390_);
if (v___x_391_ == 0)
{
lean_object* v___x_393_; uint8_t v_isShared_394_; uint8_t v_isSharedCheck_412_; 
lean_inc_ref(v_buckets_376_);
lean_inc(v_size_375_);
v_isSharedCheck_412_ = !lean_is_exclusive(v_m_372_);
if (v_isSharedCheck_412_ == 0)
{
lean_object* v_unused_413_; lean_object* v_unused_414_; 
v_unused_413_ = lean_ctor_get(v_m_372_, 1);
lean_dec(v_unused_413_);
v_unused_414_ = lean_ctor_get(v_m_372_, 0);
lean_dec(v_unused_414_);
v___x_393_ = v_m_372_;
v_isShared_394_ = v_isSharedCheck_412_;
goto v_resetjp_392_;
}
else
{
lean_dec(v_m_372_);
v___x_393_ = lean_box(0);
v_isShared_394_ = v_isSharedCheck_412_;
goto v_resetjp_392_;
}
v_resetjp_392_:
{
lean_object* v___x_395_; lean_object* v_size_x27_396_; lean_object* v___x_397_; lean_object* v_buckets_x27_398_; lean_object* v___x_399_; lean_object* v___x_400_; lean_object* v___x_401_; lean_object* v___x_402_; lean_object* v___x_403_; uint8_t v___x_404_; 
v___x_395_ = lean_unsigned_to_nat(1u);
v_size_x27_396_ = lean_nat_add(v_size_375_, v___x_395_);
lean_dec(v_size_375_);
lean_inc(v_bkt_390_);
v___x_397_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_397_, 0, v_a_373_);
lean_ctor_set(v___x_397_, 1, v_b_374_);
lean_ctor_set(v___x_397_, 2, v_bkt_390_);
v_buckets_x27_398_ = lean_array_uset(v_buckets_376_, v___x_389_, v___x_397_);
v___x_399_ = lean_unsigned_to_nat(4u);
v___x_400_ = lean_nat_mul(v_size_x27_396_, v___x_399_);
v___x_401_ = lean_unsigned_to_nat(3u);
v___x_402_ = lean_nat_div(v___x_400_, v___x_401_);
lean_dec(v___x_400_);
v___x_403_ = lean_array_get_size(v_buckets_x27_398_);
v___x_404_ = lean_nat_dec_le(v___x_402_, v___x_403_);
lean_dec(v___x_402_);
if (v___x_404_ == 0)
{
lean_object* v_val_405_; lean_object* v___x_407_; 
v_val_405_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelParams_visitExpr_spec__1_spec__3___redArg(v_buckets_x27_398_);
if (v_isShared_394_ == 0)
{
lean_ctor_set(v___x_393_, 1, v_val_405_);
lean_ctor_set(v___x_393_, 0, v_size_x27_396_);
v___x_407_ = v___x_393_;
goto v_reusejp_406_;
}
else
{
lean_object* v_reuseFailAlloc_408_; 
v_reuseFailAlloc_408_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_408_, 0, v_size_x27_396_);
lean_ctor_set(v_reuseFailAlloc_408_, 1, v_val_405_);
v___x_407_ = v_reuseFailAlloc_408_;
goto v_reusejp_406_;
}
v_reusejp_406_:
{
return v___x_407_;
}
}
else
{
lean_object* v___x_410_; 
if (v_isShared_394_ == 0)
{
lean_ctor_set(v___x_393_, 1, v_buckets_x27_398_);
lean_ctor_set(v___x_393_, 0, v_size_x27_396_);
v___x_410_ = v___x_393_;
goto v_reusejp_409_;
}
else
{
lean_object* v_reuseFailAlloc_411_; 
v_reuseFailAlloc_411_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_411_, 0, v_size_x27_396_);
lean_ctor_set(v_reuseFailAlloc_411_, 1, v_buckets_x27_398_);
v___x_410_ = v_reuseFailAlloc_411_;
goto v_reusejp_409_;
}
v_reusejp_409_:
{
return v___x_410_;
}
}
}
}
else
{
lean_dec(v_b_374_);
lean_dec_ref(v_a_373_);
return v_m_372_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_CollectLevelParams_main(lean_object* v_x_415_, lean_object* v_a_416_){
_start:
{
lean_object* v_d_418_; lean_object* v_b_419_; lean_object* v___y_420_; 
switch(lean_obj_tag(v_x_415_))
{
case 11:
{
lean_object* v_struct_429_; lean_object* v___f_430_; lean_object* v___f_431_; lean_object* v___f_432_; lean_object* v___x_433_; 
v_struct_429_ = lean_ctor_get(v_x_415_, 2);
lean_inc_ref(v_struct_429_);
lean_dec_ref_known(v_x_415_, 3);
v___f_430_ = lean_ctor_get(v_a_416_, 0);
lean_inc_ref(v___f_430_);
v___f_431_ = lean_ctor_get(v_a_416_, 1);
lean_inc_ref(v___f_431_);
v___f_432_ = lean_ctor_get(v_a_416_, 2);
lean_inc_ref(v___f_432_);
lean_dec_ref(v_a_416_);
v___x_433_ = l_Lean_CollectLevelParams_visitExpr___flat(v_struct_429_, v___f_430_, v___f_431_, v___f_432_);
return v___x_433_;
}
case 7:
{
lean_object* v_binderType_434_; lean_object* v_body_435_; 
v_binderType_434_ = lean_ctor_get(v_x_415_, 1);
lean_inc_ref(v_binderType_434_);
v_body_435_ = lean_ctor_get(v_x_415_, 2);
lean_inc_ref(v_body_435_);
lean_dec_ref_known(v_x_415_, 3);
v_d_418_ = v_binderType_434_;
v_b_419_ = v_body_435_;
v___y_420_ = v_a_416_;
goto v___jp_417_;
}
case 6:
{
lean_object* v_binderType_436_; lean_object* v_body_437_; 
v_binderType_436_ = lean_ctor_get(v_x_415_, 1);
lean_inc_ref(v_binderType_436_);
v_body_437_ = lean_ctor_get(v_x_415_, 2);
lean_inc_ref(v_body_437_);
lean_dec_ref_known(v_x_415_, 3);
v_d_418_ = v_binderType_436_;
v_b_419_ = v_body_437_;
v___y_420_ = v_a_416_;
goto v___jp_417_;
}
case 8:
{
lean_object* v_type_438_; lean_object* v_value_439_; lean_object* v_body_440_; lean_object* v___f_441_; lean_object* v___f_442_; lean_object* v___f_443_; lean_object* v___x_444_; lean_object* v___f_445_; lean_object* v___f_446_; lean_object* v___f_447_; lean_object* v___x_448_; lean_object* v___f_449_; lean_object* v___f_450_; lean_object* v___f_451_; lean_object* v___x_452_; 
v_type_438_ = lean_ctor_get(v_x_415_, 1);
lean_inc_ref(v_type_438_);
v_value_439_ = lean_ctor_get(v_x_415_, 2);
lean_inc_ref(v_value_439_);
v_body_440_ = lean_ctor_get(v_x_415_, 3);
lean_inc_ref(v_body_440_);
lean_dec_ref_known(v_x_415_, 4);
v___f_441_ = lean_ctor_get(v_a_416_, 0);
lean_inc_ref(v___f_441_);
v___f_442_ = lean_ctor_get(v_a_416_, 1);
lean_inc_ref(v___f_442_);
v___f_443_ = lean_ctor_get(v_a_416_, 2);
lean_inc_ref(v___f_443_);
lean_dec_ref(v_a_416_);
v___x_444_ = l_Lean_CollectLevelParams_visitExpr___flat(v_type_438_, v___f_441_, v___f_442_, v___f_443_);
v___f_445_ = lean_ctor_get(v___x_444_, 0);
lean_inc_ref(v___f_445_);
v___f_446_ = lean_ctor_get(v___x_444_, 1);
lean_inc_ref(v___f_446_);
v___f_447_ = lean_ctor_get(v___x_444_, 2);
lean_inc_ref(v___f_447_);
lean_dec_ref(v___x_444_);
v___x_448_ = l_Lean_CollectLevelParams_visitExpr___flat(v_value_439_, v___f_445_, v___f_446_, v___f_447_);
v___f_449_ = lean_ctor_get(v___x_448_, 0);
lean_inc_ref(v___f_449_);
v___f_450_ = lean_ctor_get(v___x_448_, 1);
lean_inc_ref(v___f_450_);
v___f_451_ = lean_ctor_get(v___x_448_, 2);
lean_inc_ref(v___f_451_);
lean_dec_ref(v___x_448_);
v___x_452_ = l_Lean_CollectLevelParams_visitExpr___flat(v_body_440_, v___f_449_, v___f_450_, v___f_451_);
return v___x_452_;
}
case 5:
{
lean_object* v_fn_453_; lean_object* v_arg_454_; lean_object* v___f_455_; lean_object* v___f_456_; lean_object* v___f_457_; lean_object* v___x_458_; lean_object* v___f_459_; lean_object* v___f_460_; lean_object* v___f_461_; lean_object* v___x_462_; 
v_fn_453_ = lean_ctor_get(v_x_415_, 0);
lean_inc_ref(v_fn_453_);
v_arg_454_ = lean_ctor_get(v_x_415_, 1);
lean_inc_ref(v_arg_454_);
lean_dec_ref_known(v_x_415_, 2);
v___f_455_ = lean_ctor_get(v_a_416_, 0);
lean_inc_ref(v___f_455_);
v___f_456_ = lean_ctor_get(v_a_416_, 1);
lean_inc_ref(v___f_456_);
v___f_457_ = lean_ctor_get(v_a_416_, 2);
lean_inc_ref(v___f_457_);
lean_dec_ref(v_a_416_);
v___x_458_ = l_Lean_CollectLevelParams_visitExpr___flat(v_fn_453_, v___f_455_, v___f_456_, v___f_457_);
v___f_459_ = lean_ctor_get(v___x_458_, 0);
lean_inc_ref(v___f_459_);
v___f_460_ = lean_ctor_get(v___x_458_, 1);
lean_inc_ref(v___f_460_);
v___f_461_ = lean_ctor_get(v___x_458_, 2);
lean_inc_ref(v___f_461_);
lean_dec_ref(v___x_458_);
v___x_462_ = l_Lean_CollectLevelParams_visitExpr___flat(v_arg_454_, v___f_459_, v___f_460_, v___f_461_);
return v___x_462_;
}
case 10:
{
lean_object* v_expr_463_; lean_object* v___f_464_; lean_object* v___f_465_; lean_object* v___f_466_; lean_object* v___x_467_; 
v_expr_463_ = lean_ctor_get(v_x_415_, 1);
lean_inc_ref(v_expr_463_);
lean_dec_ref_known(v_x_415_, 2);
v___f_464_ = lean_ctor_get(v_a_416_, 0);
lean_inc_ref(v___f_464_);
v___f_465_ = lean_ctor_get(v_a_416_, 1);
lean_inc_ref(v___f_465_);
v___f_466_ = lean_ctor_get(v_a_416_, 2);
lean_inc_ref(v___f_466_);
lean_dec_ref(v_a_416_);
v___x_467_ = l_Lean_CollectLevelParams_visitExpr___flat(v_expr_463_, v___f_464_, v___f_465_, v___f_466_);
return v___x_467_;
}
case 4:
{
lean_object* v_us_468_; lean_object* v___f_469_; lean_object* v___f_470_; lean_object* v___f_471_; lean_object* v___x_472_; 
v_us_468_ = lean_ctor_get(v_x_415_, 1);
lean_inc(v_us_468_);
lean_dec_ref_known(v_x_415_, 2);
v___f_469_ = lean_ctor_get(v_a_416_, 0);
lean_inc_ref(v___f_469_);
v___f_470_ = lean_ctor_get(v_a_416_, 1);
lean_inc_ref(v___f_470_);
v___f_471_ = lean_ctor_get(v_a_416_, 2);
lean_inc_ref(v___f_471_);
lean_dec_ref(v_a_416_);
v___x_472_ = l_List_foldl___at___00Lean_CollectLevelParams_visitLevels_spec__0___flat(v___f_469_, v___f_470_, v___f_471_, v_us_468_);
return v___x_472_;
}
case 3:
{
lean_object* v_u_473_; lean_object* v___f_474_; lean_object* v___f_475_; lean_object* v___f_476_; lean_object* v___x_477_; 
v_u_473_ = lean_ctor_get(v_x_415_, 0);
lean_inc(v_u_473_);
lean_dec_ref_known(v_x_415_, 1);
v___f_474_ = lean_ctor_get(v_a_416_, 0);
lean_inc_ref(v___f_474_);
v___f_475_ = lean_ctor_get(v_a_416_, 1);
lean_inc_ref(v___f_475_);
v___f_476_ = lean_ctor_get(v_a_416_, 2);
lean_inc_ref(v___f_476_);
lean_dec_ref(v_a_416_);
v___x_477_ = l_Lean_CollectLevelParams_visitLevel___flat(v_u_473_, v___f_474_, v___f_475_, v___f_476_);
return v___x_477_;
}
default: 
{
lean_dec_ref(v_x_415_);
return v_a_416_;
}
}
v___jp_417_:
{
lean_object* v___f_421_; lean_object* v___f_422_; lean_object* v___f_423_; lean_object* v___x_424_; lean_object* v___f_425_; lean_object* v___f_426_; lean_object* v___f_427_; lean_object* v___x_428_; 
v___f_421_ = lean_ctor_get(v___y_420_, 0);
lean_inc_ref(v___f_421_);
v___f_422_ = lean_ctor_get(v___y_420_, 1);
lean_inc_ref(v___f_422_);
v___f_423_ = lean_ctor_get(v___y_420_, 2);
lean_inc_ref(v___f_423_);
lean_dec_ref(v___y_420_);
v___x_424_ = l_Lean_CollectLevelParams_visitExpr___flat(v_d_418_, v___f_421_, v___f_422_, v___f_423_);
v___f_425_ = lean_ctor_get(v___x_424_, 0);
lean_inc_ref(v___f_425_);
v___f_426_ = lean_ctor_get(v___x_424_, 1);
lean_inc_ref(v___f_426_);
v___f_427_ = lean_ctor_get(v___x_424_, 2);
lean_inc_ref(v___f_427_);
lean_dec_ref(v___x_424_);
v___x_428_ = l_Lean_CollectLevelParams_visitExpr___flat(v_b_419_, v___f_425_, v___f_426_, v___f_427_);
return v___x_428_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_CollectLevelParams_visitExpr___flat(lean_object* v_e_478_, lean_object* v_visitedLevel_479_, lean_object* v_visitedExpr_480_, lean_object* v_params_481_){
_start:
{
uint8_t v___x_482_; 
v___x_482_ = l_Lean_Expr_hasLevelParam(v_e_478_);
if (v___x_482_ == 0)
{
lean_object* v___s_483_; 
lean_dec_ref(v_e_478_);
v___s_483_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___s_483_, 0, v_visitedLevel_479_);
lean_ctor_set(v___s_483_, 1, v_visitedExpr_480_);
lean_ctor_set(v___s_483_, 2, v_params_481_);
return v___s_483_;
}
else
{
uint8_t v___x_484_; 
v___x_484_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelParams_visitExpr_spec__0___redArg(v_visitedExpr_480_, v_e_478_);
if (v___x_484_ == 0)
{
lean_object* v___x_485_; lean_object* v___x_486_; lean_object* v___x_487_; lean_object* v___x_488_; 
v___x_485_ = lean_box(0);
lean_inc_ref(v_e_478_);
v___x_486_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelParams_visitExpr_spec__1___redArg(v_visitedExpr_480_, v_e_478_, v___x_485_);
v___x_487_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_487_, 0, v_visitedLevel_479_);
lean_ctor_set(v___x_487_, 1, v___x_486_);
lean_ctor_set(v___x_487_, 2, v_params_481_);
v___x_488_ = l_Lean_CollectLevelParams_main(v_e_478_, v___x_487_);
return v___x_488_;
}
else
{
lean_object* v___s_489_; 
lean_dec_ref(v_e_478_);
v___s_489_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___s_489_, 0, v_visitedLevel_479_);
lean_ctor_set(v___s_489_, 1, v_visitedExpr_480_);
lean_ctor_set(v___s_489_, 2, v_params_481_);
return v___s_489_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_CollectLevelParams_visitExpr(lean_object* v_e_490_, lean_object* v_s_491_){
_start:
{
lean_object* v___f_492_; lean_object* v___f_493_; lean_object* v___f_494_; lean_object* v___x_495_; 
v___f_492_ = lean_ctor_get(v_s_491_, 0);
lean_inc_ref(v___f_492_);
v___f_493_ = lean_ctor_get(v_s_491_, 1);
lean_inc_ref(v___f_493_);
v___f_494_ = lean_ctor_get(v_s_491_, 2);
lean_inc_ref(v___f_494_);
lean_dec_ref(v_s_491_);
v___x_495_ = l_Lean_CollectLevelParams_visitExpr___flat(v_e_490_, v___f_492_, v___f_493_, v___f_494_);
return v___x_495_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelParams_visitExpr_spec__0(lean_object* v_00_u03b2_496_, lean_object* v_m_497_, lean_object* v_a_498_){
_start:
{
uint8_t v___x_499_; 
v___x_499_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelParams_visitExpr_spec__0___redArg(v_m_497_, v_a_498_);
return v___x_499_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelParams_visitExpr_spec__0___boxed(lean_object* v_00_u03b2_500_, lean_object* v_m_501_, lean_object* v_a_502_){
_start:
{
uint8_t v_res_503_; lean_object* v_r_504_; 
v_res_503_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelParams_visitExpr_spec__0(v_00_u03b2_500_, v_m_501_, v_a_502_);
lean_dec_ref(v_a_502_);
lean_dec_ref(v_m_501_);
v_r_504_ = lean_box(v_res_503_);
return v_r_504_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelParams_visitExpr_spec__1(lean_object* v_00_u03b2_505_, lean_object* v_m_506_, lean_object* v_a_507_, lean_object* v_b_508_){
_start:
{
lean_object* v___x_509_; 
v___x_509_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelParams_visitExpr_spec__1___redArg(v_m_506_, v_a_507_, v_b_508_);
return v___x_509_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelParams_visitExpr_spec__0_spec__1(lean_object* v_00_u03b2_510_, lean_object* v_a_511_, lean_object* v_x_512_){
_start:
{
uint8_t v___x_513_; 
v___x_513_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelParams_visitExpr_spec__0_spec__1___redArg(v_a_511_, v_x_512_);
return v___x_513_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelParams_visitExpr_spec__0_spec__1___boxed(lean_object* v_00_u03b2_514_, lean_object* v_a_515_, lean_object* v_x_516_){
_start:
{
uint8_t v_res_517_; lean_object* v_r_518_; 
v_res_517_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelParams_visitExpr_spec__0_spec__1(v_00_u03b2_514_, v_a_515_, v_x_516_);
lean_dec(v_x_516_);
lean_dec_ref(v_a_515_);
v_r_518_ = lean_box(v_res_517_);
return v_r_518_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelParams_visitExpr_spec__1_spec__3(lean_object* v_00_u03b2_519_, lean_object* v_data_520_){
_start:
{
lean_object* v___x_521_; 
v___x_521_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelParams_visitExpr_spec__1_spec__3___redArg(v_data_520_);
return v___x_521_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelParams_visitExpr_spec__1_spec__3_spec__4(lean_object* v_00_u03b2_522_, lean_object* v_i_523_, lean_object* v_source_524_, lean_object* v_target_525_){
_start:
{
lean_object* v___x_526_; 
v___x_526_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelParams_visitExpr_spec__1_spec__3_spec__4___redArg(v_i_523_, v_source_524_, v_target_525_);
return v___x_526_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelParams_visitExpr_spec__1_spec__3_spec__4_spec__5(lean_object* v_00_u03b2_527_, lean_object* v_x_528_, lean_object* v_x_529_){
_start:
{
lean_object* v___x_530_; 
v___x_530_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectLevelParams_visitExpr_spec__1_spec__3_spec__4_spec__5___redArg(v_x_528_, v_x_529_);
return v___x_530_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectLevelParams_0__Lean_CollectLevelParams_State_getUnusedLevelParam_loop___flat(lean_object* v_visitedLevel_531_, lean_object* v_visitedExpr_532_, lean_object* v_params_533_, lean_object* v_pre_534_, lean_object* v_i_535_){
_start:
{
lean_object* v___x_536_; lean_object* v_v_537_; uint8_t v___x_538_; 
lean_inc(v_i_535_);
lean_inc(v_pre_534_);
v___x_536_ = lean_name_append_index_after(v_pre_534_, v_i_535_);
v_v_537_ = l_Lean_mkLevelParam(v___x_536_);
v___x_538_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelParams_visitLevel_spec__0___redArg(v_visitedLevel_531_, v_v_537_);
if (v___x_538_ == 0)
{
lean_dec(v_i_535_);
lean_dec(v_pre_534_);
return v_v_537_;
}
else
{
lean_object* v___x_539_; lean_object* v___x_540_; 
lean_dec(v_v_537_);
v___x_539_ = lean_unsigned_to_nat(1u);
v___x_540_ = lean_nat_add(v_i_535_, v___x_539_);
lean_dec(v_i_535_);
v_i_535_ = v___x_540_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectLevelParams_0__Lean_CollectLevelParams_State_getUnusedLevelParam_loop___flat___boxed(lean_object* v_visitedLevel_542_, lean_object* v_visitedExpr_543_, lean_object* v_params_544_, lean_object* v_pre_545_, lean_object* v_i_546_){
_start:
{
lean_object* v_res_547_; 
v_res_547_ = l___private_Lean_Util_CollectLevelParams_0__Lean_CollectLevelParams_State_getUnusedLevelParam_loop___flat(v_visitedLevel_542_, v_visitedExpr_543_, v_params_544_, v_pre_545_, v_i_546_);
lean_dec_ref(v_params_544_);
lean_dec_ref(v_visitedExpr_543_);
lean_dec_ref(v_visitedLevel_542_);
return v_res_547_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectLevelParams_0__Lean_CollectLevelParams_State_getUnusedLevelParam_loop(lean_object* v_s_548_, lean_object* v_pre_549_, lean_object* v_i_550_){
_start:
{
lean_object* v___f_551_; lean_object* v___f_552_; lean_object* v___f_553_; lean_object* v___x_554_; 
v___f_551_ = lean_ctor_get(v_s_548_, 0);
v___f_552_ = lean_ctor_get(v_s_548_, 1);
v___f_553_ = lean_ctor_get(v_s_548_, 2);
v___x_554_ = l___private_Lean_Util_CollectLevelParams_0__Lean_CollectLevelParams_State_getUnusedLevelParam_loop___flat(v___f_551_, v___f_552_, v___f_553_, v_pre_549_, v_i_550_);
return v___x_554_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectLevelParams_0__Lean_CollectLevelParams_State_getUnusedLevelParam_loop___boxed(lean_object* v_s_555_, lean_object* v_pre_556_, lean_object* v_i_557_){
_start:
{
lean_object* v_res_558_; 
v_res_558_ = l___private_Lean_Util_CollectLevelParams_0__Lean_CollectLevelParams_State_getUnusedLevelParam_loop(v_s_555_, v_pre_556_, v_i_557_);
lean_dec_ref(v_s_555_);
return v_res_558_;
}
}
LEAN_EXPORT lean_object* l_Lean_CollectLevelParams_State_getUnusedLevelParam(lean_object* v_s_559_, lean_object* v_pre_560_){
_start:
{
lean_object* v_visitedLevel_561_; lean_object* v_visitedExpr_562_; lean_object* v_params_563_; lean_object* v_v_564_; uint8_t v___x_565_; 
v_visitedLevel_561_ = lean_ctor_get(v_s_559_, 0);
v_visitedExpr_562_ = lean_ctor_get(v_s_559_, 1);
v_params_563_ = lean_ctor_get(v_s_559_, 2);
lean_inc(v_pre_560_);
v_v_564_ = l_Lean_mkLevelParam(v_pre_560_);
v___x_565_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectLevelParams_visitLevel_spec__0___redArg(v_visitedLevel_561_, v_v_564_);
if (v___x_565_ == 0)
{
lean_dec(v_pre_560_);
return v_v_564_;
}
else
{
lean_object* v___x_566_; lean_object* v___x_567_; 
lean_dec(v_v_564_);
v___x_566_ = lean_unsigned_to_nat(1u);
v___x_567_ = l___private_Lean_Util_CollectLevelParams_0__Lean_CollectLevelParams_State_getUnusedLevelParam_loop___flat(v_visitedLevel_561_, v_visitedExpr_562_, v_params_563_, v_pre_560_, v___x_566_);
return v___x_567_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_CollectLevelParams_State_getUnusedLevelParam___boxed(lean_object* v_s_568_, lean_object* v_pre_569_){
_start:
{
lean_object* v_res_570_; 
v_res_570_ = l_Lean_CollectLevelParams_State_getUnusedLevelParam(v_s_568_, v_pre_569_);
lean_dec_ref(v_s_568_);
return v_res_570_;
}
}
LEAN_EXPORT lean_object* l_Lean_collectLevelParams(lean_object* v_s_571_, lean_object* v_e_572_){
_start:
{
lean_object* v___x_573_; 
v___x_573_ = l_Lean_CollectLevelParams_main(v_e_572_, v_s_571_);
return v___x_573_;
}
}
LEAN_EXPORT lean_object* l_Lean_CollectLevelParams_State_collect(lean_object* v_s_574_, lean_object* v_e_575_){
_start:
{
lean_object* v___x_576_; 
v___x_576_ = l_Lean_CollectLevelParams_main(v_e_575_, v_s_574_);
return v___x_576_;
}
}
lean_object* runtime_initialize_Lean_Expr(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Util_CollectLevelParams(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Expr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_CollectLevelParams_instInhabitedState = _init_l_Lean_CollectLevelParams_instInhabitedState();
lean_mark_persistent(l_Lean_CollectLevelParams_instInhabitedState);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Util_CollectLevelParams(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Expr(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Util_CollectLevelParams(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Expr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_CollectLevelParams(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Util_CollectLevelParams(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Util_CollectLevelParams(builtin);
}
#ifdef __cplusplus
}
#endif
