// Lean compiler output
// Module: Lean.Util.CollectFVars
// Imports: public import Lean.LocalContext public import Lean.Meta.Sym.ExprPtr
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
size_t lean_ptr_addr(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
uint8_t l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
size_t lean_usize_shift_right(size_t, size_t);
uint64_t lean_usize_to_uint64(size_t);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t l_Lean_Expr_hasFVar(lean_object*);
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
lean_object* l_Lean_FVarIdSet_insert(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
static lean_once_cell_t l_Lean_CollectFVars_State_ofFVarSet___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_CollectFVars_State_ofFVarSet___closed__0;
static lean_once_cell_t l_Lean_CollectFVars_State_ofFVarSet___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_CollectFVars_State_ofFVarSet___closed__1;
LEAN_EXPORT lean_object* l_Lean_CollectFVars_State_ofFVarSet(lean_object*, lean_object*);
static const lean_array_object l_Lean_CollectFVars_instEmptyCollectionState___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_CollectFVars_instEmptyCollectionState___closed__0 = (const lean_object*)&l_Lean_CollectFVars_instEmptyCollectionState___closed__0_value;
static lean_once_cell_t l_Lean_CollectFVars_instEmptyCollectionState___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_CollectFVars_instEmptyCollectionState___closed__1;
LEAN_EXPORT lean_object* l_Lean_CollectFVars_instEmptyCollectionState;
LEAN_EXPORT lean_object* l_Lean_CollectFVars_instInhabitedState;
LEAN_EXPORT lean_object* l_Lean_CollectFVars_State_add(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_CollectFVars_main_spec__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_CollectFVars_main_spec__3___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectFVars_visit_spec__1_spec__2_spec__4_spec__6___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectFVars_visit_spec__1_spec__2_spec__4___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectFVars_visit_spec__1_spec__2_spec__4___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectFVars_visit_spec__1_spec__2_spec__4___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectFVars_visit_spec__1_spec__2___redArg(lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectFVars_visit_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectFVars_visit_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectFVars_visit_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectFVars_visit_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectFVars_visit_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_CollectFVars_main(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_CollectFVars_visit___flat(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_CollectFVars_visit(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectFVars_visit_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectFVars_visit_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectFVars_visit_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_CollectFVars_main_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_CollectFVars_main_spec__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectFVars_visit_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectFVars_visit_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectFVars_visit_spec__1_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectFVars_visit_spec__1_spec__2_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectFVars_visit_spec__1_spec__2_spec__4_spec__6(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_collectFVars(lean_object*, lean_object*);
static lean_object* _init_l_Lean_CollectFVars_State_ofFVarSet___closed__0(void){
_start:
{
lean_object* v___x_1_; lean_object* v___x_2_; lean_object* v___x_3_; 
v___x_1_ = lean_box(0);
v___x_2_ = lean_unsigned_to_nat(16u);
v___x_3_ = lean_mk_array(v___x_2_, v___x_1_);
return v___x_3_;
}
}
static lean_object* _init_l_Lean_CollectFVars_State_ofFVarSet___closed__1(void){
_start:
{
lean_object* v___x_4_; lean_object* v___x_5_; lean_object* v___x_6_; 
v___x_4_ = lean_obj_once(&l_Lean_CollectFVars_State_ofFVarSet___closed__0, &l_Lean_CollectFVars_State_ofFVarSet___closed__0_once, _init_l_Lean_CollectFVars_State_ofFVarSet___closed__0);
v___x_5_ = lean_unsigned_to_nat(0u);
v___x_6_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6_, 0, v___x_5_);
lean_ctor_set(v___x_6_, 1, v___x_4_);
return v___x_6_;
}
}
LEAN_EXPORT lean_object* l_Lean_CollectFVars_State_ofFVarSet(lean_object* v_fvarSet_7_, lean_object* v_fvarIds_8_){
_start:
{
lean_object* v___x_9_; lean_object* v___x_10_; 
v___x_9_ = lean_obj_once(&l_Lean_CollectFVars_State_ofFVarSet___closed__1, &l_Lean_CollectFVars_State_ofFVarSet___closed__1_once, _init_l_Lean_CollectFVars_State_ofFVarSet___closed__1);
v___x_10_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_10_, 0, v___x_9_);
lean_ctor_set(v___x_10_, 1, v_fvarSet_7_);
lean_ctor_set(v___x_10_, 2, v_fvarIds_8_);
return v___x_10_;
}
}
static lean_object* _init_l_Lean_CollectFVars_instEmptyCollectionState___closed__1(void){
_start:
{
lean_object* v___x_13_; lean_object* v___x_14_; lean_object* v___x_15_; 
v___x_13_ = ((lean_object*)(l_Lean_CollectFVars_instEmptyCollectionState___closed__0));
v___x_14_ = lean_box(1);
v___x_15_ = l_Lean_CollectFVars_State_ofFVarSet(v___x_14_, v___x_13_);
return v___x_15_;
}
}
static lean_object* _init_l_Lean_CollectFVars_instEmptyCollectionState(void){
_start:
{
lean_object* v___x_16_; 
v___x_16_ = lean_obj_once(&l_Lean_CollectFVars_instEmptyCollectionState___closed__1, &l_Lean_CollectFVars_instEmptyCollectionState___closed__1_once, _init_l_Lean_CollectFVars_instEmptyCollectionState___closed__1);
return v___x_16_;
}
}
static lean_object* _init_l_Lean_CollectFVars_instInhabitedState(void){
_start:
{
lean_object* v___x_17_; 
v___x_17_ = lean_obj_once(&l_Lean_CollectFVars_instEmptyCollectionState___closed__1, &l_Lean_CollectFVars_instEmptyCollectionState___closed__1_once, _init_l_Lean_CollectFVars_instEmptyCollectionState___closed__1);
return v___x_17_;
}
}
LEAN_EXPORT lean_object* l_Lean_CollectFVars_State_add(lean_object* v_s_18_, lean_object* v_fvarId_19_){
_start:
{
lean_object* v_visited_20_; lean_object* v_fvarSet_21_; lean_object* v_fvarIds_22_; lean_object* v___x_24_; uint8_t v_isShared_25_; uint8_t v_isSharedCheck_31_; 
v_visited_20_ = lean_ctor_get(v_s_18_, 0);
v_fvarSet_21_ = lean_ctor_get(v_s_18_, 1);
v_fvarIds_22_ = lean_ctor_get(v_s_18_, 2);
v_isSharedCheck_31_ = !lean_is_exclusive(v_s_18_);
if (v_isSharedCheck_31_ == 0)
{
v___x_24_ = v_s_18_;
v_isShared_25_ = v_isSharedCheck_31_;
goto v_resetjp_23_;
}
else
{
lean_inc(v_fvarIds_22_);
lean_inc(v_fvarSet_21_);
lean_inc(v_visited_20_);
lean_dec(v_s_18_);
v___x_24_ = lean_box(0);
v_isShared_25_ = v_isSharedCheck_31_;
goto v_resetjp_23_;
}
v_resetjp_23_:
{
lean_object* v___x_26_; lean_object* v___x_27_; lean_object* v___x_29_; 
lean_inc(v_fvarId_19_);
v___x_26_ = l_Lean_FVarIdSet_insert(v_fvarSet_21_, v_fvarId_19_);
v___x_27_ = lean_array_push(v_fvarIds_22_, v_fvarId_19_);
if (v_isShared_25_ == 0)
{
lean_ctor_set(v___x_24_, 2, v___x_27_);
lean_ctor_set(v___x_24_, 1, v___x_26_);
v___x_29_ = v___x_24_;
goto v_reusejp_28_;
}
else
{
lean_object* v_reuseFailAlloc_30_; 
v_reuseFailAlloc_30_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_30_, 0, v_visited_20_);
lean_ctor_set(v_reuseFailAlloc_30_, 1, v___x_26_);
lean_ctor_set(v_reuseFailAlloc_30_, 2, v___x_27_);
v___x_29_ = v_reuseFailAlloc_30_;
goto v_reusejp_28_;
}
v_reusejp_28_:
{
return v___x_29_;
}
}
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_CollectFVars_main_spec__3___redArg(lean_object* v_k_32_, lean_object* v_t_33_){
_start:
{
if (lean_obj_tag(v_t_33_) == 0)
{
lean_object* v_k_34_; lean_object* v_l_35_; lean_object* v_r_36_; uint8_t v___x_37_; 
v_k_34_ = lean_ctor_get(v_t_33_, 1);
v_l_35_ = lean_ctor_get(v_t_33_, 3);
v_r_36_ = lean_ctor_get(v_t_33_, 4);
v___x_37_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_32_, v_k_34_);
switch(v___x_37_)
{
case 0:
{
v_t_33_ = v_l_35_;
goto _start;
}
case 1:
{
uint8_t v___x_39_; 
v___x_39_ = 1;
return v___x_39_;
}
default: 
{
v_t_33_ = v_r_36_;
goto _start;
}
}
}
else
{
uint8_t v___x_41_; 
v___x_41_ = 0;
return v___x_41_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_CollectFVars_main_spec__3___redArg___boxed(lean_object* v_k_42_, lean_object* v_t_43_){
_start:
{
uint8_t v_res_44_; lean_object* v_r_45_; 
v_res_44_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_CollectFVars_main_spec__3___redArg(v_k_42_, v_t_43_);
lean_dec(v_t_43_);
lean_dec(v_k_42_);
v_r_45_ = lean_box(v_res_44_);
return v_r_45_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectFVars_visit_spec__1_spec__2_spec__4_spec__6___redArg(lean_object* v_x_46_, lean_object* v_x_47_){
_start:
{
if (lean_obj_tag(v_x_47_) == 0)
{
return v_x_46_;
}
else
{
lean_object* v_key_48_; lean_object* v_value_49_; lean_object* v_tail_50_; lean_object* v___x_52_; uint8_t v_isShared_53_; uint8_t v_isSharedCheck_76_; 
v_key_48_ = lean_ctor_get(v_x_47_, 0);
v_value_49_ = lean_ctor_get(v_x_47_, 1);
v_tail_50_ = lean_ctor_get(v_x_47_, 2);
v_isSharedCheck_76_ = !lean_is_exclusive(v_x_47_);
if (v_isSharedCheck_76_ == 0)
{
v___x_52_ = v_x_47_;
v_isShared_53_ = v_isSharedCheck_76_;
goto v_resetjp_51_;
}
else
{
lean_inc(v_tail_50_);
lean_inc(v_value_49_);
lean_inc(v_key_48_);
lean_dec(v_x_47_);
v___x_52_ = lean_box(0);
v_isShared_53_ = v_isSharedCheck_76_;
goto v_resetjp_51_;
}
v_resetjp_51_:
{
lean_object* v___x_54_; size_t v___x_55_; size_t v___x_56_; size_t v___x_57_; uint64_t v___x_58_; uint64_t v___x_59_; uint64_t v___x_60_; uint64_t v_fold_61_; uint64_t v___x_62_; uint64_t v___x_63_; uint64_t v___x_64_; size_t v___x_65_; size_t v___x_66_; size_t v___x_67_; size_t v___x_68_; size_t v___x_69_; lean_object* v___x_70_; lean_object* v___x_72_; 
v___x_54_ = lean_array_get_size(v_x_46_);
v___x_55_ = lean_ptr_addr(v_key_48_);
v___x_56_ = ((size_t)3ULL);
v___x_57_ = lean_usize_shift_right(v___x_55_, v___x_56_);
v___x_58_ = lean_usize_to_uint64(v___x_57_);
v___x_59_ = 32ULL;
v___x_60_ = lean_uint64_shift_right(v___x_58_, v___x_59_);
v_fold_61_ = lean_uint64_xor(v___x_58_, v___x_60_);
v___x_62_ = 16ULL;
v___x_63_ = lean_uint64_shift_right(v_fold_61_, v___x_62_);
v___x_64_ = lean_uint64_xor(v_fold_61_, v___x_63_);
v___x_65_ = lean_uint64_to_usize(v___x_64_);
v___x_66_ = lean_usize_of_nat(v___x_54_);
v___x_67_ = ((size_t)1ULL);
v___x_68_ = lean_usize_sub(v___x_66_, v___x_67_);
v___x_69_ = lean_usize_land(v___x_65_, v___x_68_);
v___x_70_ = lean_array_uget_borrowed(v_x_46_, v___x_69_);
lean_inc(v___x_70_);
if (v_isShared_53_ == 0)
{
lean_ctor_set(v___x_52_, 2, v___x_70_);
v___x_72_ = v___x_52_;
goto v_reusejp_71_;
}
else
{
lean_object* v_reuseFailAlloc_75_; 
v_reuseFailAlloc_75_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_75_, 0, v_key_48_);
lean_ctor_set(v_reuseFailAlloc_75_, 1, v_value_49_);
lean_ctor_set(v_reuseFailAlloc_75_, 2, v___x_70_);
v___x_72_ = v_reuseFailAlloc_75_;
goto v_reusejp_71_;
}
v_reusejp_71_:
{
lean_object* v___x_73_; 
v___x_73_ = lean_array_uset(v_x_46_, v___x_69_, v___x_72_);
v_x_46_ = v___x_73_;
v_x_47_ = v_tail_50_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectFVars_visit_spec__1_spec__2_spec__4___redArg___usize(size_t v_i_77_, lean_object* v_source_78_, lean_object* v_target_79_){
_start:
{
size_t v___x_80_; uint8_t v___x_81_; 
v___x_80_ = lean_array_size(v_source_78_);
v___x_81_ = lean_usize_dec_lt(v_i_77_, v___x_80_);
if (v___x_81_ == 0)
{
lean_dec_ref(v_source_78_);
return v_target_79_;
}
else
{
lean_object* v_es_82_; lean_object* v___x_83_; lean_object* v_source_84_; lean_object* v_target_85_; size_t v___x_86_; size_t v___x_87_; 
v_es_82_ = lean_array_uget(v_source_78_, v_i_77_);
v___x_83_ = lean_box(0);
v_source_84_ = lean_array_uset(v_source_78_, v_i_77_, v___x_83_);
v_target_85_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectFVars_visit_spec__1_spec__2_spec__4_spec__6___redArg(v_target_79_, v_es_82_);
v___x_86_ = ((size_t)1ULL);
v___x_87_ = lean_usize_add(v_i_77_, v___x_86_);
v_i_77_ = v___x_87_;
v_source_78_ = v_source_84_;
v_target_79_ = v_target_85_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectFVars_visit_spec__1_spec__2_spec__4___redArg(lean_object* v_i_89_, lean_object* v_source_90_, lean_object* v_target_91_){
_start:
{
uint8_t v___x_92_; 
v___x_92_ = lean_is_scalar(v_i_89_);
if (v___x_92_ == 0)
{
lean_object* v___x_93_; uint8_t v___x_94_; 
v___x_93_ = lean_array_get_size(v_source_90_);
v___x_94_ = lean_nat_dec_lt(v_i_89_, v___x_93_);
if (v___x_94_ == 0)
{
lean_dec_ref(v_source_90_);
lean_dec(v_i_89_);
return v_target_91_;
}
else
{
lean_object* v_es_95_; lean_object* v___x_96_; lean_object* v_source_97_; lean_object* v_target_98_; lean_object* v___x_99_; lean_object* v___x_100_; 
v_es_95_ = lean_array_fget(v_source_90_, v_i_89_);
v___x_96_ = lean_box(0);
v_source_97_ = lean_array_fset(v_source_90_, v_i_89_, v___x_96_);
v_target_98_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectFVars_visit_spec__1_spec__2_spec__4_spec__6___redArg(v_target_91_, v_es_95_);
v___x_99_ = lean_unsigned_to_nat(1u);
v___x_100_ = lean_nat_add(v_i_89_, v___x_99_);
lean_dec(v_i_89_);
v_i_89_ = v___x_100_;
v_source_90_ = v_source_97_;
v_target_91_ = v_target_98_;
goto _start;
}
}
else
{
size_t v___x_102_; lean_object* v___x_103_; 
v___x_102_ = lean_usize_of_nat(v_i_89_);
lean_dec(v_i_89_);
v___x_103_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectFVars_visit_spec__1_spec__2_spec__4___redArg___usize(v___x_102_, v_source_90_, v_target_91_);
return v___x_103_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectFVars_visit_spec__1_spec__2_spec__4___redArg___usize___boxed(lean_object* v_i_104_, lean_object* v_source_105_, lean_object* v_target_106_){
_start:
{
size_t v_i_boxed_107_; lean_object* v_res_108_; 
v_i_boxed_107_ = lean_unbox_usize(v_i_104_);
lean_dec(v_i_104_);
v_res_108_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectFVars_visit_spec__1_spec__2_spec__4___redArg___usize(v_i_boxed_107_, v_source_105_, v_target_106_);
return v_res_108_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectFVars_visit_spec__1_spec__2___redArg(lean_object* v_data_109_){
_start:
{
lean_object* v___x_110_; lean_object* v___x_111_; lean_object* v_nbuckets_112_; lean_object* v___x_113_; lean_object* v___x_114_; lean_object* v___x_115_; lean_object* v___x_116_; lean_object* v___x_117_; 
v___x_110_ = lean_array_get_size(v_data_109_);
v___x_111_ = lean_unsigned_to_nat(2u);
v_nbuckets_112_ = lean_nat_mul(v___x_110_, v___x_111_);
v___x_113_ = lean_unsigned_to_nat(0u);
v___x_114_ = lean_box(0);
v___x_115_ = lean_mk_array(v_nbuckets_112_, v___x_114_);
v___x_116_ = lean_array_propagate_mark(v_data_109_, v___x_115_);
v___x_117_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectFVars_visit_spec__1_spec__2_spec__4___redArg(v___x_113_, v_data_109_, v___x_116_);
return v___x_117_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectFVars_visit_spec__0_spec__0___redArg(lean_object* v_a_118_, lean_object* v_x_119_){
_start:
{
if (lean_obj_tag(v_x_119_) == 0)
{
uint8_t v___x_120_; 
v___x_120_ = 0;
return v___x_120_;
}
else
{
lean_object* v_key_121_; lean_object* v_tail_122_; size_t v___x_123_; size_t v___x_124_; uint8_t v___x_125_; 
v_key_121_ = lean_ctor_get(v_x_119_, 0);
v_tail_122_ = lean_ctor_get(v_x_119_, 2);
v___x_123_ = lean_ptr_addr(v_key_121_);
v___x_124_ = lean_ptr_addr(v_a_118_);
v___x_125_ = lean_usize_dec_eq(v___x_123_, v___x_124_);
if (v___x_125_ == 0)
{
v_x_119_ = v_tail_122_;
goto _start;
}
else
{
return v___x_125_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectFVars_visit_spec__0_spec__0___redArg___boxed(lean_object* v_a_127_, lean_object* v_x_128_){
_start:
{
uint8_t v_res_129_; lean_object* v_r_130_; 
v_res_129_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectFVars_visit_spec__0_spec__0___redArg(v_a_127_, v_x_128_);
lean_dec(v_x_128_);
lean_dec_ref(v_a_127_);
v_r_130_ = lean_box(v_res_129_);
return v_r_130_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectFVars_visit_spec__1___redArg(lean_object* v_m_131_, lean_object* v_a_132_, lean_object* v_b_133_){
_start:
{
lean_object* v_size_134_; lean_object* v_buckets_135_; lean_object* v___x_136_; size_t v___x_137_; size_t v___x_138_; size_t v___x_139_; uint64_t v___x_140_; uint64_t v___x_141_; uint64_t v___x_142_; uint64_t v_fold_143_; uint64_t v___x_144_; uint64_t v___x_145_; uint64_t v___x_146_; size_t v___x_147_; size_t v___x_148_; size_t v___x_149_; size_t v___x_150_; size_t v___x_151_; lean_object* v_bkt_152_; uint8_t v___x_153_; 
v_size_134_ = lean_ctor_get(v_m_131_, 0);
v_buckets_135_ = lean_ctor_get(v_m_131_, 1);
v___x_136_ = lean_array_get_size(v_buckets_135_);
v___x_137_ = lean_ptr_addr(v_a_132_);
v___x_138_ = ((size_t)3ULL);
v___x_139_ = lean_usize_shift_right(v___x_137_, v___x_138_);
v___x_140_ = lean_usize_to_uint64(v___x_139_);
v___x_141_ = 32ULL;
v___x_142_ = lean_uint64_shift_right(v___x_140_, v___x_141_);
v_fold_143_ = lean_uint64_xor(v___x_140_, v___x_142_);
v___x_144_ = 16ULL;
v___x_145_ = lean_uint64_shift_right(v_fold_143_, v___x_144_);
v___x_146_ = lean_uint64_xor(v_fold_143_, v___x_145_);
v___x_147_ = lean_uint64_to_usize(v___x_146_);
v___x_148_ = lean_usize_of_nat(v___x_136_);
v___x_149_ = ((size_t)1ULL);
v___x_150_ = lean_usize_sub(v___x_148_, v___x_149_);
v___x_151_ = lean_usize_land(v___x_147_, v___x_150_);
v_bkt_152_ = lean_array_uget_borrowed(v_buckets_135_, v___x_151_);
v___x_153_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectFVars_visit_spec__0_spec__0___redArg(v_a_132_, v_bkt_152_);
if (v___x_153_ == 0)
{
lean_object* v___x_155_; uint8_t v_isShared_156_; uint8_t v_isSharedCheck_174_; 
lean_inc_ref(v_buckets_135_);
lean_inc(v_size_134_);
v_isSharedCheck_174_ = !lean_is_exclusive(v_m_131_);
if (v_isSharedCheck_174_ == 0)
{
lean_object* v_unused_175_; lean_object* v_unused_176_; 
v_unused_175_ = lean_ctor_get(v_m_131_, 1);
lean_dec(v_unused_175_);
v_unused_176_ = lean_ctor_get(v_m_131_, 0);
lean_dec(v_unused_176_);
v___x_155_ = v_m_131_;
v_isShared_156_ = v_isSharedCheck_174_;
goto v_resetjp_154_;
}
else
{
lean_dec(v_m_131_);
v___x_155_ = lean_box(0);
v_isShared_156_ = v_isSharedCheck_174_;
goto v_resetjp_154_;
}
v_resetjp_154_:
{
lean_object* v___x_157_; lean_object* v_size_x27_158_; lean_object* v___x_159_; lean_object* v_buckets_x27_160_; lean_object* v___x_161_; lean_object* v___x_162_; lean_object* v___x_163_; lean_object* v___x_164_; lean_object* v___x_165_; uint8_t v___x_166_; 
v___x_157_ = lean_unsigned_to_nat(1u);
v_size_x27_158_ = lean_nat_add(v_size_134_, v___x_157_);
lean_dec(v_size_134_);
lean_inc(v_bkt_152_);
v___x_159_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_159_, 0, v_a_132_);
lean_ctor_set(v___x_159_, 1, v_b_133_);
lean_ctor_set(v___x_159_, 2, v_bkt_152_);
v_buckets_x27_160_ = lean_array_uset(v_buckets_135_, v___x_151_, v___x_159_);
v___x_161_ = lean_unsigned_to_nat(4u);
v___x_162_ = lean_nat_mul(v_size_x27_158_, v___x_161_);
v___x_163_ = lean_unsigned_to_nat(3u);
v___x_164_ = lean_nat_div(v___x_162_, v___x_163_);
lean_dec(v___x_162_);
v___x_165_ = lean_array_get_size(v_buckets_x27_160_);
v___x_166_ = lean_nat_dec_le(v___x_164_, v___x_165_);
lean_dec(v___x_164_);
if (v___x_166_ == 0)
{
lean_object* v_val_167_; lean_object* v___x_169_; 
v_val_167_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectFVars_visit_spec__1_spec__2___redArg(v_buckets_x27_160_);
if (v_isShared_156_ == 0)
{
lean_ctor_set(v___x_155_, 1, v_val_167_);
lean_ctor_set(v___x_155_, 0, v_size_x27_158_);
v___x_169_ = v___x_155_;
goto v_reusejp_168_;
}
else
{
lean_object* v_reuseFailAlloc_170_; 
v_reuseFailAlloc_170_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_170_, 0, v_size_x27_158_);
lean_ctor_set(v_reuseFailAlloc_170_, 1, v_val_167_);
v___x_169_ = v_reuseFailAlloc_170_;
goto v_reusejp_168_;
}
v_reusejp_168_:
{
return v___x_169_;
}
}
else
{
lean_object* v___x_172_; 
if (v_isShared_156_ == 0)
{
lean_ctor_set(v___x_155_, 1, v_buckets_x27_160_);
lean_ctor_set(v___x_155_, 0, v_size_x27_158_);
v___x_172_ = v___x_155_;
goto v_reusejp_171_;
}
else
{
lean_object* v_reuseFailAlloc_173_; 
v_reuseFailAlloc_173_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_173_, 0, v_size_x27_158_);
lean_ctor_set(v_reuseFailAlloc_173_, 1, v_buckets_x27_160_);
v___x_172_ = v_reuseFailAlloc_173_;
goto v_reusejp_171_;
}
v_reusejp_171_:
{
return v___x_172_;
}
}
}
}
else
{
lean_dec(v_b_133_);
lean_dec_ref(v_a_132_);
return v_m_131_;
}
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectFVars_visit_spec__0___redArg(lean_object* v_m_177_, lean_object* v_a_178_){
_start:
{
lean_object* v_buckets_179_; lean_object* v___x_180_; size_t v___x_181_; size_t v___x_182_; size_t v___x_183_; uint64_t v___x_184_; uint64_t v___x_185_; uint64_t v___x_186_; uint64_t v_fold_187_; uint64_t v___x_188_; uint64_t v___x_189_; uint64_t v___x_190_; size_t v___x_191_; size_t v___x_192_; size_t v___x_193_; size_t v___x_194_; size_t v___x_195_; lean_object* v___x_196_; uint8_t v___x_197_; 
v_buckets_179_ = lean_ctor_get(v_m_177_, 1);
v___x_180_ = lean_array_get_size(v_buckets_179_);
v___x_181_ = lean_ptr_addr(v_a_178_);
v___x_182_ = ((size_t)3ULL);
v___x_183_ = lean_usize_shift_right(v___x_181_, v___x_182_);
v___x_184_ = lean_usize_to_uint64(v___x_183_);
v___x_185_ = 32ULL;
v___x_186_ = lean_uint64_shift_right(v___x_184_, v___x_185_);
v_fold_187_ = lean_uint64_xor(v___x_184_, v___x_186_);
v___x_188_ = 16ULL;
v___x_189_ = lean_uint64_shift_right(v_fold_187_, v___x_188_);
v___x_190_ = lean_uint64_xor(v_fold_187_, v___x_189_);
v___x_191_ = lean_uint64_to_usize(v___x_190_);
v___x_192_ = lean_usize_of_nat(v___x_180_);
v___x_193_ = ((size_t)1ULL);
v___x_194_ = lean_usize_sub(v___x_192_, v___x_193_);
v___x_195_ = lean_usize_land(v___x_191_, v___x_194_);
v___x_196_ = lean_array_uget_borrowed(v_buckets_179_, v___x_195_);
v___x_197_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectFVars_visit_spec__0_spec__0___redArg(v_a_178_, v___x_196_);
return v___x_197_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectFVars_visit_spec__0___redArg___boxed(lean_object* v_m_198_, lean_object* v_a_199_){
_start:
{
uint8_t v_res_200_; lean_object* v_r_201_; 
v_res_200_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectFVars_visit_spec__0___redArg(v_m_198_, v_a_199_);
lean_dec_ref(v_a_199_);
lean_dec_ref(v_m_198_);
v_r_201_ = lean_box(v_res_200_);
return v_r_201_;
}
}
LEAN_EXPORT lean_object* l_Lean_CollectFVars_main(lean_object* v_x_202_, lean_object* v_a_203_){
_start:
{
lean_object* v_d_205_; lean_object* v_b_206_; lean_object* v___y_207_; 
switch(lean_obj_tag(v_x_202_))
{
case 11:
{
lean_object* v_struct_216_; lean_object* v___f_217_; lean_object* v___f_218_; lean_object* v___f_219_; lean_object* v___x_220_; 
v_struct_216_ = lean_ctor_get(v_x_202_, 2);
lean_inc_ref(v_struct_216_);
lean_dec_ref_known(v_x_202_, 3);
v___f_217_ = lean_ctor_get(v_a_203_, 0);
lean_inc_ref(v___f_217_);
v___f_218_ = lean_ctor_get(v_a_203_, 1);
lean_inc(v___f_218_);
v___f_219_ = lean_ctor_get(v_a_203_, 2);
lean_inc_ref(v___f_219_);
lean_dec_ref(v_a_203_);
v___x_220_ = l_Lean_CollectFVars_visit___flat(v_struct_216_, v___f_217_, v___f_218_, v___f_219_);
return v___x_220_;
}
case 7:
{
lean_object* v_binderType_221_; lean_object* v_body_222_; 
v_binderType_221_ = lean_ctor_get(v_x_202_, 1);
lean_inc_ref(v_binderType_221_);
v_body_222_ = lean_ctor_get(v_x_202_, 2);
lean_inc_ref(v_body_222_);
lean_dec_ref_known(v_x_202_, 3);
v_d_205_ = v_binderType_221_;
v_b_206_ = v_body_222_;
v___y_207_ = v_a_203_;
goto v___jp_204_;
}
case 6:
{
lean_object* v_binderType_223_; lean_object* v_body_224_; 
v_binderType_223_ = lean_ctor_get(v_x_202_, 1);
lean_inc_ref(v_binderType_223_);
v_body_224_ = lean_ctor_get(v_x_202_, 2);
lean_inc_ref(v_body_224_);
lean_dec_ref_known(v_x_202_, 3);
v_d_205_ = v_binderType_223_;
v_b_206_ = v_body_224_;
v___y_207_ = v_a_203_;
goto v___jp_204_;
}
case 8:
{
lean_object* v_type_225_; lean_object* v_value_226_; lean_object* v_body_227_; lean_object* v___f_228_; lean_object* v___f_229_; lean_object* v___f_230_; lean_object* v___x_231_; lean_object* v___f_232_; lean_object* v___f_233_; lean_object* v___f_234_; lean_object* v___x_235_; lean_object* v___f_236_; lean_object* v___f_237_; lean_object* v___f_238_; lean_object* v___x_239_; 
v_type_225_ = lean_ctor_get(v_x_202_, 1);
lean_inc_ref(v_type_225_);
v_value_226_ = lean_ctor_get(v_x_202_, 2);
lean_inc_ref(v_value_226_);
v_body_227_ = lean_ctor_get(v_x_202_, 3);
lean_inc_ref(v_body_227_);
lean_dec_ref_known(v_x_202_, 4);
v___f_228_ = lean_ctor_get(v_a_203_, 0);
lean_inc_ref(v___f_228_);
v___f_229_ = lean_ctor_get(v_a_203_, 1);
lean_inc(v___f_229_);
v___f_230_ = lean_ctor_get(v_a_203_, 2);
lean_inc_ref(v___f_230_);
lean_dec_ref(v_a_203_);
v___x_231_ = l_Lean_CollectFVars_visit___flat(v_type_225_, v___f_228_, v___f_229_, v___f_230_);
v___f_232_ = lean_ctor_get(v___x_231_, 0);
lean_inc_ref(v___f_232_);
v___f_233_ = lean_ctor_get(v___x_231_, 1);
lean_inc(v___f_233_);
v___f_234_ = lean_ctor_get(v___x_231_, 2);
lean_inc_ref(v___f_234_);
lean_dec_ref(v___x_231_);
v___x_235_ = l_Lean_CollectFVars_visit___flat(v_value_226_, v___f_232_, v___f_233_, v___f_234_);
v___f_236_ = lean_ctor_get(v___x_235_, 0);
lean_inc_ref(v___f_236_);
v___f_237_ = lean_ctor_get(v___x_235_, 1);
lean_inc(v___f_237_);
v___f_238_ = lean_ctor_get(v___x_235_, 2);
lean_inc_ref(v___f_238_);
lean_dec_ref(v___x_235_);
v___x_239_ = l_Lean_CollectFVars_visit___flat(v_body_227_, v___f_236_, v___f_237_, v___f_238_);
return v___x_239_;
}
case 5:
{
lean_object* v_fn_240_; lean_object* v_arg_241_; lean_object* v___f_242_; lean_object* v___f_243_; lean_object* v___f_244_; lean_object* v___x_245_; lean_object* v___f_246_; lean_object* v___f_247_; lean_object* v___f_248_; lean_object* v___x_249_; 
v_fn_240_ = lean_ctor_get(v_x_202_, 0);
lean_inc_ref(v_fn_240_);
v_arg_241_ = lean_ctor_get(v_x_202_, 1);
lean_inc_ref(v_arg_241_);
lean_dec_ref_known(v_x_202_, 2);
v___f_242_ = lean_ctor_get(v_a_203_, 0);
lean_inc_ref(v___f_242_);
v___f_243_ = lean_ctor_get(v_a_203_, 1);
lean_inc(v___f_243_);
v___f_244_ = lean_ctor_get(v_a_203_, 2);
lean_inc_ref(v___f_244_);
lean_dec_ref(v_a_203_);
v___x_245_ = l_Lean_CollectFVars_visit___flat(v_fn_240_, v___f_242_, v___f_243_, v___f_244_);
v___f_246_ = lean_ctor_get(v___x_245_, 0);
lean_inc_ref(v___f_246_);
v___f_247_ = lean_ctor_get(v___x_245_, 1);
lean_inc(v___f_247_);
v___f_248_ = lean_ctor_get(v___x_245_, 2);
lean_inc_ref(v___f_248_);
lean_dec_ref(v___x_245_);
v___x_249_ = l_Lean_CollectFVars_visit___flat(v_arg_241_, v___f_246_, v___f_247_, v___f_248_);
return v___x_249_;
}
case 10:
{
lean_object* v_expr_250_; lean_object* v___f_251_; lean_object* v___f_252_; lean_object* v___f_253_; lean_object* v___x_254_; 
v_expr_250_ = lean_ctor_get(v_x_202_, 1);
lean_inc_ref(v_expr_250_);
lean_dec_ref_known(v_x_202_, 2);
v___f_251_ = lean_ctor_get(v_a_203_, 0);
lean_inc_ref(v___f_251_);
v___f_252_ = lean_ctor_get(v_a_203_, 1);
lean_inc(v___f_252_);
v___f_253_ = lean_ctor_get(v_a_203_, 2);
lean_inc_ref(v___f_253_);
lean_dec_ref(v_a_203_);
v___x_254_ = l_Lean_CollectFVars_visit___flat(v_expr_250_, v___f_251_, v___f_252_, v___f_253_);
return v___x_254_;
}
case 1:
{
lean_object* v_fvarId_255_; lean_object* v_fvarSet_256_; uint8_t v___x_257_; 
v_fvarId_255_ = lean_ctor_get(v_x_202_, 0);
lean_inc(v_fvarId_255_);
lean_dec_ref_known(v_x_202_, 1);
v_fvarSet_256_ = lean_ctor_get(v_a_203_, 1);
v___x_257_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_CollectFVars_main_spec__3___redArg(v_fvarId_255_, v_fvarSet_256_);
if (v___x_257_ == 0)
{
lean_object* v___x_258_; 
v___x_258_ = l_Lean_CollectFVars_State_add(v_a_203_, v_fvarId_255_);
return v___x_258_;
}
else
{
lean_dec(v_fvarId_255_);
return v_a_203_;
}
}
default: 
{
lean_dec_ref(v_x_202_);
return v_a_203_;
}
}
v___jp_204_:
{
lean_object* v___f_208_; lean_object* v___f_209_; lean_object* v___f_210_; lean_object* v___x_211_; lean_object* v___f_212_; lean_object* v___f_213_; lean_object* v___f_214_; lean_object* v___x_215_; 
v___f_208_ = lean_ctor_get(v___y_207_, 0);
lean_inc_ref(v___f_208_);
v___f_209_ = lean_ctor_get(v___y_207_, 1);
lean_inc(v___f_209_);
v___f_210_ = lean_ctor_get(v___y_207_, 2);
lean_inc_ref(v___f_210_);
lean_dec_ref(v___y_207_);
v___x_211_ = l_Lean_CollectFVars_visit___flat(v_d_205_, v___f_208_, v___f_209_, v___f_210_);
v___f_212_ = lean_ctor_get(v___x_211_, 0);
lean_inc_ref(v___f_212_);
v___f_213_ = lean_ctor_get(v___x_211_, 1);
lean_inc(v___f_213_);
v___f_214_ = lean_ctor_get(v___x_211_, 2);
lean_inc_ref(v___f_214_);
lean_dec_ref(v___x_211_);
v___x_215_ = l_Lean_CollectFVars_visit___flat(v_b_206_, v___f_212_, v___f_213_, v___f_214_);
return v___x_215_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_CollectFVars_visit___flat(lean_object* v_e_259_, lean_object* v_visited_260_, lean_object* v_fvarSet_261_, lean_object* v_fvarIds_262_){
_start:
{
uint8_t v___x_263_; 
v___x_263_ = l_Lean_Expr_hasFVar(v_e_259_);
if (v___x_263_ == 0)
{
lean_object* v___s_264_; 
lean_dec_ref(v_e_259_);
v___s_264_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___s_264_, 0, v_visited_260_);
lean_ctor_set(v___s_264_, 1, v_fvarSet_261_);
lean_ctor_set(v___s_264_, 2, v_fvarIds_262_);
return v___s_264_;
}
else
{
uint8_t v___x_265_; 
v___x_265_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectFVars_visit_spec__0___redArg(v_visited_260_, v_e_259_);
if (v___x_265_ == 0)
{
lean_object* v___x_266_; lean_object* v___x_267_; lean_object* v___x_268_; lean_object* v___x_269_; 
v___x_266_ = lean_box(0);
lean_inc_ref(v_e_259_);
v___x_267_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectFVars_visit_spec__1___redArg(v_visited_260_, v_e_259_, v___x_266_);
v___x_268_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_268_, 0, v___x_267_);
lean_ctor_set(v___x_268_, 1, v_fvarSet_261_);
lean_ctor_set(v___x_268_, 2, v_fvarIds_262_);
v___x_269_ = l_Lean_CollectFVars_main(v_e_259_, v___x_268_);
return v___x_269_;
}
else
{
lean_object* v___s_270_; 
lean_dec_ref(v_e_259_);
v___s_270_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___s_270_, 0, v_visited_260_);
lean_ctor_set(v___s_270_, 1, v_fvarSet_261_);
lean_ctor_set(v___s_270_, 2, v_fvarIds_262_);
return v___s_270_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_CollectFVars_visit(lean_object* v_e_271_, lean_object* v_s_272_){
_start:
{
lean_object* v___f_273_; lean_object* v___f_274_; lean_object* v___f_275_; lean_object* v___x_276_; 
v___f_273_ = lean_ctor_get(v_s_272_, 0);
lean_inc_ref(v___f_273_);
v___f_274_ = lean_ctor_get(v_s_272_, 1);
lean_inc(v___f_274_);
v___f_275_ = lean_ctor_get(v_s_272_, 2);
lean_inc_ref(v___f_275_);
lean_dec_ref(v_s_272_);
v___x_276_ = l_Lean_CollectFVars_visit___flat(v_e_271_, v___f_273_, v___f_274_, v___f_275_);
return v___x_276_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectFVars_visit_spec__0(lean_object* v_00_u03b2_277_, lean_object* v_m_278_, lean_object* v_a_279_){
_start:
{
uint8_t v___x_280_; 
v___x_280_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectFVars_visit_spec__0___redArg(v_m_278_, v_a_279_);
return v___x_280_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectFVars_visit_spec__0___boxed(lean_object* v_00_u03b2_281_, lean_object* v_m_282_, lean_object* v_a_283_){
_start:
{
uint8_t v_res_284_; lean_object* v_r_285_; 
v_res_284_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectFVars_visit_spec__0(v_00_u03b2_281_, v_m_282_, v_a_283_);
lean_dec_ref(v_a_283_);
lean_dec_ref(v_m_282_);
v_r_285_ = lean_box(v_res_284_);
return v_r_285_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectFVars_visit_spec__1(lean_object* v_00_u03b2_286_, lean_object* v_m_287_, lean_object* v_a_288_, lean_object* v_b_289_){
_start:
{
lean_object* v___x_290_; 
v___x_290_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectFVars_visit_spec__1___redArg(v_m_287_, v_a_288_, v_b_289_);
return v___x_290_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_CollectFVars_main_spec__3(lean_object* v_00_u03b2_291_, lean_object* v_k_292_, lean_object* v_t_293_){
_start:
{
uint8_t v___x_294_; 
v___x_294_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_CollectFVars_main_spec__3___redArg(v_k_292_, v_t_293_);
return v___x_294_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_CollectFVars_main_spec__3___boxed(lean_object* v_00_u03b2_295_, lean_object* v_k_296_, lean_object* v_t_297_){
_start:
{
uint8_t v_res_298_; lean_object* v_r_299_; 
v_res_298_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_CollectFVars_main_spec__3(v_00_u03b2_295_, v_k_296_, v_t_297_);
lean_dec(v_t_297_);
lean_dec(v_k_296_);
v_r_299_ = lean_box(v_res_298_);
return v_r_299_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectFVars_visit_spec__0_spec__0(lean_object* v_00_u03b2_300_, lean_object* v_a_301_, lean_object* v_x_302_){
_start:
{
uint8_t v___x_303_; 
v___x_303_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectFVars_visit_spec__0_spec__0___redArg(v_a_301_, v_x_302_);
return v___x_303_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectFVars_visit_spec__0_spec__0___boxed(lean_object* v_00_u03b2_304_, lean_object* v_a_305_, lean_object* v_x_306_){
_start:
{
uint8_t v_res_307_; lean_object* v_r_308_; 
v_res_307_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectFVars_visit_spec__0_spec__0(v_00_u03b2_304_, v_a_305_, v_x_306_);
lean_dec(v_x_306_);
lean_dec_ref(v_a_305_);
v_r_308_ = lean_box(v_res_307_);
return v_r_308_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectFVars_visit_spec__1_spec__2(lean_object* v_00_u03b2_309_, lean_object* v_data_310_){
_start:
{
lean_object* v___x_311_; 
v___x_311_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectFVars_visit_spec__1_spec__2___redArg(v_data_310_);
return v___x_311_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectFVars_visit_spec__1_spec__2_spec__4(lean_object* v_00_u03b2_312_, lean_object* v_i_313_, lean_object* v_source_314_, lean_object* v_target_315_){
_start:
{
lean_object* v___x_316_; 
v___x_316_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectFVars_visit_spec__1_spec__2_spec__4___redArg(v_i_313_, v_source_314_, v_target_315_);
return v___x_316_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectFVars_visit_spec__1_spec__2_spec__4_spec__6(lean_object* v_00_u03b2_317_, lean_object* v_x_318_, lean_object* v_x_319_){
_start:
{
lean_object* v___x_320_; 
v___x_320_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectFVars_visit_spec__1_spec__2_spec__4_spec__6___redArg(v_x_318_, v_x_319_);
return v___x_320_;
}
}
LEAN_EXPORT lean_object* l_Lean_collectFVars(lean_object* v_s_321_, lean_object* v_e_322_){
_start:
{
lean_object* v___x_323_; 
v___x_323_ = l_Lean_CollectFVars_main(v_e_322_, v_s_321_);
return v___x_323_;
}
}
lean_object* runtime_initialize_Lean_LocalContext(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Sym_ExprPtr(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Util_CollectFVars(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_LocalContext(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Sym_ExprPtr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_CollectFVars_instEmptyCollectionState = _init_l_Lean_CollectFVars_instEmptyCollectionState();
lean_mark_persistent(l_Lean_CollectFVars_instEmptyCollectionState);
l_Lean_CollectFVars_instInhabitedState = _init_l_Lean_CollectFVars_instInhabitedState();
lean_mark_persistent(l_Lean_CollectFVars_instInhabitedState);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Util_CollectFVars(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_LocalContext(uint8_t builtin);
lean_object* initialize_Lean_Meta_Sym_ExprPtr(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Util_CollectFVars(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_LocalContext(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Sym_ExprPtr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_CollectFVars(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Util_CollectFVars(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Util_CollectFVars(builtin);
}
#ifdef __cplusplus
}
#endif
