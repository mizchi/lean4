// Lean compiler output
// Module: Lean.Util.CollectMVars
// Imports: public import Lean.Expr public import Lean.Meta.Sym.ExprPtr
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
lean_object* lean_mk_array(lean_object*, lean_object*);
size_t lean_ptr_addr(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
uint8_t lean_is_scalar(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
size_t lean_usize_shift_right(size_t, size_t);
uint64_t lean_usize_to_uint64(size_t);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
uint8_t l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
uint8_t l_Lean_Expr_hasExprMVar(lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_Lean_MVarIdSet_insert(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
static lean_once_cell_t l_Lean_CollectMVars_State_empty___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_CollectMVars_State_empty___closed__0;
static lean_once_cell_t l_Lean_CollectMVars_State_empty___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_CollectMVars_State_empty___closed__1;
static const lean_array_object l_Lean_CollectMVars_State_empty___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_CollectMVars_State_empty___closed__2 = (const lean_object*)&l_Lean_CollectMVars_State_empty___closed__2_value;
static lean_once_cell_t l_Lean_CollectMVars_State_empty___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_CollectMVars_State_empty___closed__3;
LEAN_EXPORT lean_object* l_Lean_CollectMVars_State_empty;
LEAN_EXPORT lean_object* l_Lean_CollectMVars_instEmptyCollectionState;
LEAN_EXPORT lean_object* l_Lean_CollectMVars_instInhabitedState;
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectMVars_visit_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectMVars_visit_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectMVars_visit_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectMVars_visit_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_CollectMVars_main_spec__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_CollectMVars_main_spec__3___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectMVars_visit_spec__1_spec__2_spec__4_spec__6___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectMVars_visit_spec__1_spec__2_spec__4___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectMVars_visit_spec__1_spec__2_spec__4___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectMVars_visit_spec__1_spec__2_spec__4___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectMVars_visit_spec__1_spec__2___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectMVars_visit_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_CollectMVars_main(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_CollectMVars_visit___flat(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_CollectMVars_visit(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectMVars_visit_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectMVars_visit_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectMVars_visit_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_CollectMVars_main_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_CollectMVars_main_spec__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectMVars_visit_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectMVars_visit_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectMVars_visit_spec__1_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectMVars_visit_spec__1_spec__2_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectMVars_visit_spec__1_spec__2_spec__4_spec__6(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_collectMVars(lean_object*, lean_object*);
static lean_object* _init_l_Lean_CollectMVars_State_empty___closed__0(void){
_start:
{
lean_object* v___x_1_; lean_object* v___x_2_; lean_object* v___x_3_; 
v___x_1_ = lean_box(0);
v___x_2_ = lean_unsigned_to_nat(16u);
v___x_3_ = lean_mk_array(v___x_2_, v___x_1_);
return v___x_3_;
}
}
static lean_object* _init_l_Lean_CollectMVars_State_empty___closed__1(void){
_start:
{
lean_object* v___x_4_; lean_object* v___x_5_; lean_object* v___x_6_; 
v___x_4_ = lean_obj_once(&l_Lean_CollectMVars_State_empty___closed__0, &l_Lean_CollectMVars_State_empty___closed__0_once, _init_l_Lean_CollectMVars_State_empty___closed__0);
v___x_5_ = lean_unsigned_to_nat(0u);
v___x_6_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6_, 0, v___x_5_);
lean_ctor_set(v___x_6_, 1, v___x_4_);
return v___x_6_;
}
}
static lean_object* _init_l_Lean_CollectMVars_State_empty___closed__3(void){
_start:
{
lean_object* v___x_9_; lean_object* v___x_10_; lean_object* v___x_11_; lean_object* v___x_12_; 
v___x_9_ = ((lean_object*)(l_Lean_CollectMVars_State_empty___closed__2));
v___x_10_ = lean_box(1);
v___x_11_ = lean_obj_once(&l_Lean_CollectMVars_State_empty___closed__1, &l_Lean_CollectMVars_State_empty___closed__1_once, _init_l_Lean_CollectMVars_State_empty___closed__1);
v___x_12_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_12_, 0, v___x_11_);
lean_ctor_set(v___x_12_, 1, v___x_10_);
lean_ctor_set(v___x_12_, 2, v___x_9_);
return v___x_12_;
}
}
static lean_object* _init_l_Lean_CollectMVars_State_empty(void){
_start:
{
lean_object* v___x_13_; 
v___x_13_ = lean_obj_once(&l_Lean_CollectMVars_State_empty___closed__3, &l_Lean_CollectMVars_State_empty___closed__3_once, _init_l_Lean_CollectMVars_State_empty___closed__3);
return v___x_13_;
}
}
static lean_object* _init_l_Lean_CollectMVars_instEmptyCollectionState(void){
_start:
{
lean_object* v___x_14_; 
v___x_14_ = l_Lean_CollectMVars_State_empty;
return v___x_14_;
}
}
static lean_object* _init_l_Lean_CollectMVars_instInhabitedState(void){
_start:
{
lean_object* v___x_15_; 
v___x_15_ = l_Lean_CollectMVars_State_empty;
return v___x_15_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectMVars_visit_spec__0_spec__0___redArg(lean_object* v_a_16_, lean_object* v_x_17_){
_start:
{
if (lean_obj_tag(v_x_17_) == 0)
{
uint8_t v___x_18_; 
v___x_18_ = 0;
return v___x_18_;
}
else
{
lean_object* v_key_19_; lean_object* v_tail_20_; size_t v___x_21_; size_t v___x_22_; uint8_t v___x_23_; 
v_key_19_ = lean_ctor_get(v_x_17_, 0);
v_tail_20_ = lean_ctor_get(v_x_17_, 2);
v___x_21_ = lean_ptr_addr(v_key_19_);
v___x_22_ = lean_ptr_addr(v_a_16_);
v___x_23_ = lean_usize_dec_eq(v___x_21_, v___x_22_);
if (v___x_23_ == 0)
{
v_x_17_ = v_tail_20_;
goto _start;
}
else
{
return v___x_23_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectMVars_visit_spec__0_spec__0___redArg___boxed(lean_object* v_a_25_, lean_object* v_x_26_){
_start:
{
uint8_t v_res_27_; lean_object* v_r_28_; 
v_res_27_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectMVars_visit_spec__0_spec__0___redArg(v_a_25_, v_x_26_);
lean_dec(v_x_26_);
lean_dec_ref(v_a_25_);
v_r_28_ = lean_box(v_res_27_);
return v_r_28_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectMVars_visit_spec__0___redArg(lean_object* v_m_29_, lean_object* v_a_30_){
_start:
{
lean_object* v_buckets_31_; lean_object* v___x_32_; size_t v___x_33_; size_t v___x_34_; size_t v___x_35_; uint64_t v___x_36_; uint64_t v___x_37_; uint64_t v___x_38_; uint64_t v_fold_39_; uint64_t v___x_40_; uint64_t v___x_41_; uint64_t v___x_42_; size_t v___x_43_; size_t v___x_44_; size_t v___x_45_; size_t v___x_46_; size_t v___x_47_; lean_object* v___x_48_; uint8_t v___x_49_; 
v_buckets_31_ = lean_ctor_get(v_m_29_, 1);
v___x_32_ = lean_array_get_size(v_buckets_31_);
v___x_33_ = lean_ptr_addr(v_a_30_);
v___x_34_ = ((size_t)3ULL);
v___x_35_ = lean_usize_shift_right(v___x_33_, v___x_34_);
v___x_36_ = lean_usize_to_uint64(v___x_35_);
v___x_37_ = 32ULL;
v___x_38_ = lean_uint64_shift_right(v___x_36_, v___x_37_);
v_fold_39_ = lean_uint64_xor(v___x_36_, v___x_38_);
v___x_40_ = 16ULL;
v___x_41_ = lean_uint64_shift_right(v_fold_39_, v___x_40_);
v___x_42_ = lean_uint64_xor(v_fold_39_, v___x_41_);
v___x_43_ = lean_uint64_to_usize(v___x_42_);
v___x_44_ = lean_usize_of_nat(v___x_32_);
v___x_45_ = ((size_t)1ULL);
v___x_46_ = lean_usize_sub(v___x_44_, v___x_45_);
v___x_47_ = lean_usize_land(v___x_43_, v___x_46_);
v___x_48_ = lean_array_uget_borrowed(v_buckets_31_, v___x_47_);
v___x_49_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectMVars_visit_spec__0_spec__0___redArg(v_a_30_, v___x_48_);
return v___x_49_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectMVars_visit_spec__0___redArg___boxed(lean_object* v_m_50_, lean_object* v_a_51_){
_start:
{
uint8_t v_res_52_; lean_object* v_r_53_; 
v_res_52_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectMVars_visit_spec__0___redArg(v_m_50_, v_a_51_);
lean_dec_ref(v_a_51_);
lean_dec_ref(v_m_50_);
v_r_53_ = lean_box(v_res_52_);
return v_r_53_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_CollectMVars_main_spec__3___redArg(lean_object* v_k_54_, lean_object* v_t_55_){
_start:
{
if (lean_obj_tag(v_t_55_) == 0)
{
lean_object* v_k_56_; lean_object* v_l_57_; lean_object* v_r_58_; uint8_t v___x_59_; 
v_k_56_ = lean_ctor_get(v_t_55_, 1);
v_l_57_ = lean_ctor_get(v_t_55_, 3);
v_r_58_ = lean_ctor_get(v_t_55_, 4);
v___x_59_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_54_, v_k_56_);
switch(v___x_59_)
{
case 0:
{
v_t_55_ = v_l_57_;
goto _start;
}
case 1:
{
uint8_t v___x_61_; 
v___x_61_ = 1;
return v___x_61_;
}
default: 
{
v_t_55_ = v_r_58_;
goto _start;
}
}
}
else
{
uint8_t v___x_63_; 
v___x_63_ = 0;
return v___x_63_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_CollectMVars_main_spec__3___redArg___boxed(lean_object* v_k_64_, lean_object* v_t_65_){
_start:
{
uint8_t v_res_66_; lean_object* v_r_67_; 
v_res_66_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_CollectMVars_main_spec__3___redArg(v_k_64_, v_t_65_);
lean_dec(v_t_65_);
lean_dec(v_k_64_);
v_r_67_ = lean_box(v_res_66_);
return v_r_67_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectMVars_visit_spec__1_spec__2_spec__4_spec__6___redArg(lean_object* v_x_68_, lean_object* v_x_69_){
_start:
{
if (lean_obj_tag(v_x_69_) == 0)
{
return v_x_68_;
}
else
{
lean_object* v_key_70_; lean_object* v_value_71_; lean_object* v_tail_72_; lean_object* v___x_74_; uint8_t v_isShared_75_; uint8_t v_isSharedCheck_98_; 
v_key_70_ = lean_ctor_get(v_x_69_, 0);
v_value_71_ = lean_ctor_get(v_x_69_, 1);
v_tail_72_ = lean_ctor_get(v_x_69_, 2);
v_isSharedCheck_98_ = !lean_is_exclusive(v_x_69_);
if (v_isSharedCheck_98_ == 0)
{
v___x_74_ = v_x_69_;
v_isShared_75_ = v_isSharedCheck_98_;
goto v_resetjp_73_;
}
else
{
lean_inc(v_tail_72_);
lean_inc(v_value_71_);
lean_inc(v_key_70_);
lean_dec(v_x_69_);
v___x_74_ = lean_box(0);
v_isShared_75_ = v_isSharedCheck_98_;
goto v_resetjp_73_;
}
v_resetjp_73_:
{
lean_object* v___x_76_; size_t v___x_77_; size_t v___x_78_; size_t v___x_79_; uint64_t v___x_80_; uint64_t v___x_81_; uint64_t v___x_82_; uint64_t v_fold_83_; uint64_t v___x_84_; uint64_t v___x_85_; uint64_t v___x_86_; size_t v___x_87_; size_t v___x_88_; size_t v___x_89_; size_t v___x_90_; size_t v___x_91_; lean_object* v___x_92_; lean_object* v___x_94_; 
v___x_76_ = lean_array_get_size(v_x_68_);
v___x_77_ = lean_ptr_addr(v_key_70_);
v___x_78_ = ((size_t)3ULL);
v___x_79_ = lean_usize_shift_right(v___x_77_, v___x_78_);
v___x_80_ = lean_usize_to_uint64(v___x_79_);
v___x_81_ = 32ULL;
v___x_82_ = lean_uint64_shift_right(v___x_80_, v___x_81_);
v_fold_83_ = lean_uint64_xor(v___x_80_, v___x_82_);
v___x_84_ = 16ULL;
v___x_85_ = lean_uint64_shift_right(v_fold_83_, v___x_84_);
v___x_86_ = lean_uint64_xor(v_fold_83_, v___x_85_);
v___x_87_ = lean_uint64_to_usize(v___x_86_);
v___x_88_ = lean_usize_of_nat(v___x_76_);
v___x_89_ = ((size_t)1ULL);
v___x_90_ = lean_usize_sub(v___x_88_, v___x_89_);
v___x_91_ = lean_usize_land(v___x_87_, v___x_90_);
v___x_92_ = lean_array_uget_borrowed(v_x_68_, v___x_91_);
lean_inc(v___x_92_);
if (v_isShared_75_ == 0)
{
lean_ctor_set(v___x_74_, 2, v___x_92_);
v___x_94_ = v___x_74_;
goto v_reusejp_93_;
}
else
{
lean_object* v_reuseFailAlloc_97_; 
v_reuseFailAlloc_97_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_97_, 0, v_key_70_);
lean_ctor_set(v_reuseFailAlloc_97_, 1, v_value_71_);
lean_ctor_set(v_reuseFailAlloc_97_, 2, v___x_92_);
v___x_94_ = v_reuseFailAlloc_97_;
goto v_reusejp_93_;
}
v_reusejp_93_:
{
lean_object* v___x_95_; 
v___x_95_ = lean_array_uset(v_x_68_, v___x_91_, v___x_94_);
v_x_68_ = v___x_95_;
v_x_69_ = v_tail_72_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectMVars_visit_spec__1_spec__2_spec__4___redArg___usize(size_t v_i_99_, lean_object* v_source_100_, lean_object* v_target_101_){
_start:
{
size_t v___x_102_; uint8_t v___x_103_; 
v___x_102_ = lean_array_size(v_source_100_);
v___x_103_ = lean_usize_dec_lt(v_i_99_, v___x_102_);
if (v___x_103_ == 0)
{
lean_dec_ref(v_source_100_);
return v_target_101_;
}
else
{
lean_object* v_es_104_; lean_object* v___x_105_; lean_object* v_source_106_; lean_object* v_target_107_; size_t v___x_108_; size_t v___x_109_; 
v_es_104_ = lean_array_uget(v_source_100_, v_i_99_);
v___x_105_ = lean_box(0);
v_source_106_ = lean_array_uset(v_source_100_, v_i_99_, v___x_105_);
v_target_107_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectMVars_visit_spec__1_spec__2_spec__4_spec__6___redArg(v_target_101_, v_es_104_);
v___x_108_ = ((size_t)1ULL);
v___x_109_ = lean_usize_add(v_i_99_, v___x_108_);
v_i_99_ = v___x_109_;
v_source_100_ = v_source_106_;
v_target_101_ = v_target_107_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectMVars_visit_spec__1_spec__2_spec__4___redArg(lean_object* v_i_111_, lean_object* v_source_112_, lean_object* v_target_113_){
_start:
{
uint8_t v___x_114_; 
v___x_114_ = lean_is_scalar(v_i_111_);
if (v___x_114_ == 0)
{
lean_object* v___x_115_; uint8_t v___x_116_; 
v___x_115_ = lean_array_get_size(v_source_112_);
v___x_116_ = lean_nat_dec_lt(v_i_111_, v___x_115_);
if (v___x_116_ == 0)
{
lean_dec_ref(v_source_112_);
lean_dec(v_i_111_);
return v_target_113_;
}
else
{
lean_object* v_es_117_; lean_object* v___x_118_; lean_object* v_source_119_; lean_object* v_target_120_; lean_object* v___x_121_; lean_object* v___x_122_; 
v_es_117_ = lean_array_fget(v_source_112_, v_i_111_);
v___x_118_ = lean_box(0);
v_source_119_ = lean_array_fset(v_source_112_, v_i_111_, v___x_118_);
v_target_120_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectMVars_visit_spec__1_spec__2_spec__4_spec__6___redArg(v_target_113_, v_es_117_);
v___x_121_ = lean_unsigned_to_nat(1u);
v___x_122_ = lean_nat_add(v_i_111_, v___x_121_);
lean_dec(v_i_111_);
v_i_111_ = v___x_122_;
v_source_112_ = v_source_119_;
v_target_113_ = v_target_120_;
goto _start;
}
}
else
{
size_t v___x_124_; lean_object* v___x_125_; 
v___x_124_ = lean_usize_of_nat(v_i_111_);
lean_dec(v_i_111_);
v___x_125_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectMVars_visit_spec__1_spec__2_spec__4___redArg___usize(v___x_124_, v_source_112_, v_target_113_);
return v___x_125_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectMVars_visit_spec__1_spec__2_spec__4___redArg___usize___boxed(lean_object* v_i_126_, lean_object* v_source_127_, lean_object* v_target_128_){
_start:
{
size_t v_i_boxed_129_; lean_object* v_res_130_; 
v_i_boxed_129_ = lean_unbox_usize(v_i_126_);
lean_dec(v_i_126_);
v_res_130_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectMVars_visit_spec__1_spec__2_spec__4___redArg___usize(v_i_boxed_129_, v_source_127_, v_target_128_);
return v_res_130_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectMVars_visit_spec__1_spec__2___redArg(lean_object* v_data_131_){
_start:
{
lean_object* v___x_132_; lean_object* v___x_133_; lean_object* v_nbuckets_134_; lean_object* v___x_135_; lean_object* v___x_136_; lean_object* v___x_137_; lean_object* v___x_138_; lean_object* v___x_139_; 
v___x_132_ = lean_array_get_size(v_data_131_);
v___x_133_ = lean_unsigned_to_nat(2u);
v_nbuckets_134_ = lean_nat_mul(v___x_132_, v___x_133_);
v___x_135_ = lean_unsigned_to_nat(0u);
v___x_136_ = lean_box(0);
v___x_137_ = lean_mk_array(v_nbuckets_134_, v___x_136_);
v___x_138_ = lean_array_propagate_mark(v_data_131_, v___x_137_);
v___x_139_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectMVars_visit_spec__1_spec__2_spec__4___redArg(v___x_135_, v_data_131_, v___x_138_);
return v___x_139_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectMVars_visit_spec__1___redArg(lean_object* v_m_140_, lean_object* v_a_141_, lean_object* v_b_142_){
_start:
{
lean_object* v_size_143_; lean_object* v_buckets_144_; lean_object* v___x_145_; size_t v___x_146_; size_t v___x_147_; size_t v___x_148_; uint64_t v___x_149_; uint64_t v___x_150_; uint64_t v___x_151_; uint64_t v_fold_152_; uint64_t v___x_153_; uint64_t v___x_154_; uint64_t v___x_155_; size_t v___x_156_; size_t v___x_157_; size_t v___x_158_; size_t v___x_159_; size_t v___x_160_; lean_object* v_bkt_161_; uint8_t v___x_162_; 
v_size_143_ = lean_ctor_get(v_m_140_, 0);
v_buckets_144_ = lean_ctor_get(v_m_140_, 1);
v___x_145_ = lean_array_get_size(v_buckets_144_);
v___x_146_ = lean_ptr_addr(v_a_141_);
v___x_147_ = ((size_t)3ULL);
v___x_148_ = lean_usize_shift_right(v___x_146_, v___x_147_);
v___x_149_ = lean_usize_to_uint64(v___x_148_);
v___x_150_ = 32ULL;
v___x_151_ = lean_uint64_shift_right(v___x_149_, v___x_150_);
v_fold_152_ = lean_uint64_xor(v___x_149_, v___x_151_);
v___x_153_ = 16ULL;
v___x_154_ = lean_uint64_shift_right(v_fold_152_, v___x_153_);
v___x_155_ = lean_uint64_xor(v_fold_152_, v___x_154_);
v___x_156_ = lean_uint64_to_usize(v___x_155_);
v___x_157_ = lean_usize_of_nat(v___x_145_);
v___x_158_ = ((size_t)1ULL);
v___x_159_ = lean_usize_sub(v___x_157_, v___x_158_);
v___x_160_ = lean_usize_land(v___x_156_, v___x_159_);
v_bkt_161_ = lean_array_uget_borrowed(v_buckets_144_, v___x_160_);
v___x_162_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectMVars_visit_spec__0_spec__0___redArg(v_a_141_, v_bkt_161_);
if (v___x_162_ == 0)
{
lean_object* v___x_164_; uint8_t v_isShared_165_; uint8_t v_isSharedCheck_183_; 
lean_inc_ref(v_buckets_144_);
lean_inc(v_size_143_);
v_isSharedCheck_183_ = !lean_is_exclusive(v_m_140_);
if (v_isSharedCheck_183_ == 0)
{
lean_object* v_unused_184_; lean_object* v_unused_185_; 
v_unused_184_ = lean_ctor_get(v_m_140_, 1);
lean_dec(v_unused_184_);
v_unused_185_ = lean_ctor_get(v_m_140_, 0);
lean_dec(v_unused_185_);
v___x_164_ = v_m_140_;
v_isShared_165_ = v_isSharedCheck_183_;
goto v_resetjp_163_;
}
else
{
lean_dec(v_m_140_);
v___x_164_ = lean_box(0);
v_isShared_165_ = v_isSharedCheck_183_;
goto v_resetjp_163_;
}
v_resetjp_163_:
{
lean_object* v___x_166_; lean_object* v_size_x27_167_; lean_object* v___x_168_; lean_object* v_buckets_x27_169_; lean_object* v___x_170_; lean_object* v___x_171_; lean_object* v___x_172_; lean_object* v___x_173_; lean_object* v___x_174_; uint8_t v___x_175_; 
v___x_166_ = lean_unsigned_to_nat(1u);
v_size_x27_167_ = lean_nat_add(v_size_143_, v___x_166_);
lean_dec(v_size_143_);
lean_inc(v_bkt_161_);
v___x_168_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_168_, 0, v_a_141_);
lean_ctor_set(v___x_168_, 1, v_b_142_);
lean_ctor_set(v___x_168_, 2, v_bkt_161_);
v_buckets_x27_169_ = lean_array_uset(v_buckets_144_, v___x_160_, v___x_168_);
v___x_170_ = lean_unsigned_to_nat(4u);
v___x_171_ = lean_nat_mul(v_size_x27_167_, v___x_170_);
v___x_172_ = lean_unsigned_to_nat(3u);
v___x_173_ = lean_nat_div(v___x_171_, v___x_172_);
lean_dec(v___x_171_);
v___x_174_ = lean_array_get_size(v_buckets_x27_169_);
v___x_175_ = lean_nat_dec_le(v___x_173_, v___x_174_);
lean_dec(v___x_173_);
if (v___x_175_ == 0)
{
lean_object* v_val_176_; lean_object* v___x_178_; 
v_val_176_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectMVars_visit_spec__1_spec__2___redArg(v_buckets_x27_169_);
if (v_isShared_165_ == 0)
{
lean_ctor_set(v___x_164_, 1, v_val_176_);
lean_ctor_set(v___x_164_, 0, v_size_x27_167_);
v___x_178_ = v___x_164_;
goto v_reusejp_177_;
}
else
{
lean_object* v_reuseFailAlloc_179_; 
v_reuseFailAlloc_179_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_179_, 0, v_size_x27_167_);
lean_ctor_set(v_reuseFailAlloc_179_, 1, v_val_176_);
v___x_178_ = v_reuseFailAlloc_179_;
goto v_reusejp_177_;
}
v_reusejp_177_:
{
return v___x_178_;
}
}
else
{
lean_object* v___x_181_; 
if (v_isShared_165_ == 0)
{
lean_ctor_set(v___x_164_, 1, v_buckets_x27_169_);
lean_ctor_set(v___x_164_, 0, v_size_x27_167_);
v___x_181_ = v___x_164_;
goto v_reusejp_180_;
}
else
{
lean_object* v_reuseFailAlloc_182_; 
v_reuseFailAlloc_182_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_182_, 0, v_size_x27_167_);
lean_ctor_set(v_reuseFailAlloc_182_, 1, v_buckets_x27_169_);
v___x_181_ = v_reuseFailAlloc_182_;
goto v_reusejp_180_;
}
v_reusejp_180_:
{
return v___x_181_;
}
}
}
}
else
{
lean_dec(v_b_142_);
lean_dec_ref(v_a_141_);
return v_m_140_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_CollectMVars_main(lean_object* v_x_186_, lean_object* v_a_187_){
_start:
{
lean_object* v_d_189_; lean_object* v_b_190_; lean_object* v___y_191_; 
switch(lean_obj_tag(v_x_186_))
{
case 11:
{
lean_object* v_struct_200_; lean_object* v___f_201_; lean_object* v___f_202_; lean_object* v___f_203_; lean_object* v___x_204_; 
v_struct_200_ = lean_ctor_get(v_x_186_, 2);
lean_inc_ref(v_struct_200_);
lean_dec_ref_known(v_x_186_, 3);
v___f_201_ = lean_ctor_get(v_a_187_, 0);
lean_inc_ref(v___f_201_);
v___f_202_ = lean_ctor_get(v_a_187_, 1);
lean_inc(v___f_202_);
v___f_203_ = lean_ctor_get(v_a_187_, 2);
lean_inc_ref(v___f_203_);
lean_dec_ref(v_a_187_);
v___x_204_ = l_Lean_CollectMVars_visit___flat(v_struct_200_, v___f_201_, v___f_202_, v___f_203_);
return v___x_204_;
}
case 7:
{
lean_object* v_binderType_205_; lean_object* v_body_206_; 
v_binderType_205_ = lean_ctor_get(v_x_186_, 1);
lean_inc_ref(v_binderType_205_);
v_body_206_ = lean_ctor_get(v_x_186_, 2);
lean_inc_ref(v_body_206_);
lean_dec_ref_known(v_x_186_, 3);
v_d_189_ = v_binderType_205_;
v_b_190_ = v_body_206_;
v___y_191_ = v_a_187_;
goto v___jp_188_;
}
case 6:
{
lean_object* v_binderType_207_; lean_object* v_body_208_; 
v_binderType_207_ = lean_ctor_get(v_x_186_, 1);
lean_inc_ref(v_binderType_207_);
v_body_208_ = lean_ctor_get(v_x_186_, 2);
lean_inc_ref(v_body_208_);
lean_dec_ref_known(v_x_186_, 3);
v_d_189_ = v_binderType_207_;
v_b_190_ = v_body_208_;
v___y_191_ = v_a_187_;
goto v___jp_188_;
}
case 8:
{
lean_object* v_type_209_; lean_object* v_value_210_; lean_object* v_body_211_; lean_object* v___f_212_; lean_object* v___f_213_; lean_object* v___f_214_; lean_object* v___x_215_; lean_object* v___f_216_; lean_object* v___f_217_; lean_object* v___f_218_; lean_object* v___x_219_; lean_object* v___f_220_; lean_object* v___f_221_; lean_object* v___f_222_; lean_object* v___x_223_; 
v_type_209_ = lean_ctor_get(v_x_186_, 1);
lean_inc_ref(v_type_209_);
v_value_210_ = lean_ctor_get(v_x_186_, 2);
lean_inc_ref(v_value_210_);
v_body_211_ = lean_ctor_get(v_x_186_, 3);
lean_inc_ref(v_body_211_);
lean_dec_ref_known(v_x_186_, 4);
v___f_212_ = lean_ctor_get(v_a_187_, 0);
lean_inc_ref(v___f_212_);
v___f_213_ = lean_ctor_get(v_a_187_, 1);
lean_inc(v___f_213_);
v___f_214_ = lean_ctor_get(v_a_187_, 2);
lean_inc_ref(v___f_214_);
lean_dec_ref(v_a_187_);
v___x_215_ = l_Lean_CollectMVars_visit___flat(v_type_209_, v___f_212_, v___f_213_, v___f_214_);
v___f_216_ = lean_ctor_get(v___x_215_, 0);
lean_inc_ref(v___f_216_);
v___f_217_ = lean_ctor_get(v___x_215_, 1);
lean_inc(v___f_217_);
v___f_218_ = lean_ctor_get(v___x_215_, 2);
lean_inc_ref(v___f_218_);
lean_dec_ref(v___x_215_);
v___x_219_ = l_Lean_CollectMVars_visit___flat(v_value_210_, v___f_216_, v___f_217_, v___f_218_);
v___f_220_ = lean_ctor_get(v___x_219_, 0);
lean_inc_ref(v___f_220_);
v___f_221_ = lean_ctor_get(v___x_219_, 1);
lean_inc(v___f_221_);
v___f_222_ = lean_ctor_get(v___x_219_, 2);
lean_inc_ref(v___f_222_);
lean_dec_ref(v___x_219_);
v___x_223_ = l_Lean_CollectMVars_visit___flat(v_body_211_, v___f_220_, v___f_221_, v___f_222_);
return v___x_223_;
}
case 5:
{
lean_object* v_fn_224_; lean_object* v_arg_225_; lean_object* v___f_226_; lean_object* v___f_227_; lean_object* v___f_228_; lean_object* v___x_229_; lean_object* v___f_230_; lean_object* v___f_231_; lean_object* v___f_232_; lean_object* v___x_233_; 
v_fn_224_ = lean_ctor_get(v_x_186_, 0);
lean_inc_ref(v_fn_224_);
v_arg_225_ = lean_ctor_get(v_x_186_, 1);
lean_inc_ref(v_arg_225_);
lean_dec_ref_known(v_x_186_, 2);
v___f_226_ = lean_ctor_get(v_a_187_, 0);
lean_inc_ref(v___f_226_);
v___f_227_ = lean_ctor_get(v_a_187_, 1);
lean_inc(v___f_227_);
v___f_228_ = lean_ctor_get(v_a_187_, 2);
lean_inc_ref(v___f_228_);
lean_dec_ref(v_a_187_);
v___x_229_ = l_Lean_CollectMVars_visit___flat(v_fn_224_, v___f_226_, v___f_227_, v___f_228_);
v___f_230_ = lean_ctor_get(v___x_229_, 0);
lean_inc_ref(v___f_230_);
v___f_231_ = lean_ctor_get(v___x_229_, 1);
lean_inc(v___f_231_);
v___f_232_ = lean_ctor_get(v___x_229_, 2);
lean_inc_ref(v___f_232_);
lean_dec_ref(v___x_229_);
v___x_233_ = l_Lean_CollectMVars_visit___flat(v_arg_225_, v___f_230_, v___f_231_, v___f_232_);
return v___x_233_;
}
case 10:
{
lean_object* v_expr_234_; lean_object* v___f_235_; lean_object* v___f_236_; lean_object* v___f_237_; lean_object* v___x_238_; 
v_expr_234_ = lean_ctor_get(v_x_186_, 1);
lean_inc_ref(v_expr_234_);
lean_dec_ref_known(v_x_186_, 2);
v___f_235_ = lean_ctor_get(v_a_187_, 0);
lean_inc_ref(v___f_235_);
v___f_236_ = lean_ctor_get(v_a_187_, 1);
lean_inc(v___f_236_);
v___f_237_ = lean_ctor_get(v_a_187_, 2);
lean_inc_ref(v___f_237_);
lean_dec_ref(v_a_187_);
v___x_238_ = l_Lean_CollectMVars_visit___flat(v_expr_234_, v___f_235_, v___f_236_, v___f_237_);
return v___x_238_;
}
case 2:
{
lean_object* v_mvarId_239_; lean_object* v_visited_240_; lean_object* v_mvarSet_241_; lean_object* v_result_242_; uint8_t v___x_243_; 
v_mvarId_239_ = lean_ctor_get(v_x_186_, 0);
lean_inc(v_mvarId_239_);
lean_dec_ref_known(v_x_186_, 1);
v_visited_240_ = lean_ctor_get(v_a_187_, 0);
v_mvarSet_241_ = lean_ctor_get(v_a_187_, 1);
v_result_242_ = lean_ctor_get(v_a_187_, 2);
v___x_243_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_CollectMVars_main_spec__3___redArg(v_mvarId_239_, v_mvarSet_241_);
if (v___x_243_ == 0)
{
lean_object* v___x_245_; uint8_t v_isShared_246_; uint8_t v_isSharedCheck_252_; 
lean_inc_ref(v_result_242_);
lean_inc(v_mvarSet_241_);
lean_inc_ref(v_visited_240_);
v_isSharedCheck_252_ = !lean_is_exclusive(v_a_187_);
if (v_isSharedCheck_252_ == 0)
{
lean_object* v_unused_253_; lean_object* v_unused_254_; lean_object* v_unused_255_; 
v_unused_253_ = lean_ctor_get(v_a_187_, 2);
lean_dec(v_unused_253_);
v_unused_254_ = lean_ctor_get(v_a_187_, 1);
lean_dec(v_unused_254_);
v_unused_255_ = lean_ctor_get(v_a_187_, 0);
lean_dec(v_unused_255_);
v___x_245_ = v_a_187_;
v_isShared_246_ = v_isSharedCheck_252_;
goto v_resetjp_244_;
}
else
{
lean_dec(v_a_187_);
v___x_245_ = lean_box(0);
v_isShared_246_ = v_isSharedCheck_252_;
goto v_resetjp_244_;
}
v_resetjp_244_:
{
lean_object* v___x_247_; lean_object* v___x_248_; lean_object* v___x_250_; 
lean_inc(v_mvarId_239_);
v___x_247_ = l_Lean_MVarIdSet_insert(v_mvarSet_241_, v_mvarId_239_);
v___x_248_ = lean_array_push(v_result_242_, v_mvarId_239_);
if (v_isShared_246_ == 0)
{
lean_ctor_set(v___x_245_, 2, v___x_248_);
lean_ctor_set(v___x_245_, 1, v___x_247_);
v___x_250_ = v___x_245_;
goto v_reusejp_249_;
}
else
{
lean_object* v_reuseFailAlloc_251_; 
v_reuseFailAlloc_251_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_251_, 0, v_visited_240_);
lean_ctor_set(v_reuseFailAlloc_251_, 1, v___x_247_);
lean_ctor_set(v_reuseFailAlloc_251_, 2, v___x_248_);
v___x_250_ = v_reuseFailAlloc_251_;
goto v_reusejp_249_;
}
v_reusejp_249_:
{
return v___x_250_;
}
}
}
else
{
lean_dec(v_mvarId_239_);
return v_a_187_;
}
}
default: 
{
lean_dec_ref(v_x_186_);
return v_a_187_;
}
}
v___jp_188_:
{
lean_object* v___f_192_; lean_object* v___f_193_; lean_object* v___f_194_; lean_object* v___x_195_; lean_object* v___f_196_; lean_object* v___f_197_; lean_object* v___f_198_; lean_object* v___x_199_; 
v___f_192_ = lean_ctor_get(v___y_191_, 0);
lean_inc_ref(v___f_192_);
v___f_193_ = lean_ctor_get(v___y_191_, 1);
lean_inc(v___f_193_);
v___f_194_ = lean_ctor_get(v___y_191_, 2);
lean_inc_ref(v___f_194_);
lean_dec_ref(v___y_191_);
v___x_195_ = l_Lean_CollectMVars_visit___flat(v_d_189_, v___f_192_, v___f_193_, v___f_194_);
v___f_196_ = lean_ctor_get(v___x_195_, 0);
lean_inc_ref(v___f_196_);
v___f_197_ = lean_ctor_get(v___x_195_, 1);
lean_inc(v___f_197_);
v___f_198_ = lean_ctor_get(v___x_195_, 2);
lean_inc_ref(v___f_198_);
lean_dec_ref(v___x_195_);
v___x_199_ = l_Lean_CollectMVars_visit___flat(v_b_190_, v___f_196_, v___f_197_, v___f_198_);
return v___x_199_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_CollectMVars_visit___flat(lean_object* v_e_256_, lean_object* v_visited_257_, lean_object* v_mvarSet_258_, lean_object* v_result_259_){
_start:
{
uint8_t v___x_260_; 
v___x_260_ = l_Lean_Expr_hasExprMVar(v_e_256_);
if (v___x_260_ == 0)
{
lean_object* v___s_261_; 
lean_dec_ref(v_e_256_);
v___s_261_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___s_261_, 0, v_visited_257_);
lean_ctor_set(v___s_261_, 1, v_mvarSet_258_);
lean_ctor_set(v___s_261_, 2, v_result_259_);
return v___s_261_;
}
else
{
uint8_t v___x_262_; 
v___x_262_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectMVars_visit_spec__0___redArg(v_visited_257_, v_e_256_);
if (v___x_262_ == 0)
{
lean_object* v___x_263_; lean_object* v___x_264_; lean_object* v___x_265_; lean_object* v___x_266_; 
v___x_263_ = lean_box(0);
lean_inc_ref(v_e_256_);
v___x_264_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectMVars_visit_spec__1___redArg(v_visited_257_, v_e_256_, v___x_263_);
v___x_265_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_265_, 0, v___x_264_);
lean_ctor_set(v___x_265_, 1, v_mvarSet_258_);
lean_ctor_set(v___x_265_, 2, v_result_259_);
v___x_266_ = l_Lean_CollectMVars_main(v_e_256_, v___x_265_);
return v___x_266_;
}
else
{
lean_object* v___s_267_; 
lean_dec_ref(v_e_256_);
v___s_267_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___s_267_, 0, v_visited_257_);
lean_ctor_set(v___s_267_, 1, v_mvarSet_258_);
lean_ctor_set(v___s_267_, 2, v_result_259_);
return v___s_267_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_CollectMVars_visit(lean_object* v_e_268_, lean_object* v_s_269_){
_start:
{
lean_object* v___f_270_; lean_object* v___f_271_; lean_object* v___f_272_; lean_object* v___x_273_; 
v___f_270_ = lean_ctor_get(v_s_269_, 0);
lean_inc_ref(v___f_270_);
v___f_271_ = lean_ctor_get(v_s_269_, 1);
lean_inc(v___f_271_);
v___f_272_ = lean_ctor_get(v_s_269_, 2);
lean_inc_ref(v___f_272_);
lean_dec_ref(v_s_269_);
v___x_273_ = l_Lean_CollectMVars_visit___flat(v_e_268_, v___f_270_, v___f_271_, v___f_272_);
return v___x_273_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectMVars_visit_spec__0(lean_object* v_00_u03b2_274_, lean_object* v_m_275_, lean_object* v_a_276_){
_start:
{
uint8_t v___x_277_; 
v___x_277_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectMVars_visit_spec__0___redArg(v_m_275_, v_a_276_);
return v___x_277_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectMVars_visit_spec__0___boxed(lean_object* v_00_u03b2_278_, lean_object* v_m_279_, lean_object* v_a_280_){
_start:
{
uint8_t v_res_281_; lean_object* v_r_282_; 
v_res_281_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectMVars_visit_spec__0(v_00_u03b2_278_, v_m_279_, v_a_280_);
lean_dec_ref(v_a_280_);
lean_dec_ref(v_m_279_);
v_r_282_ = lean_box(v_res_281_);
return v_r_282_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectMVars_visit_spec__1(lean_object* v_00_u03b2_283_, lean_object* v_m_284_, lean_object* v_a_285_, lean_object* v_b_286_){
_start:
{
lean_object* v___x_287_; 
v___x_287_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectMVars_visit_spec__1___redArg(v_m_284_, v_a_285_, v_b_286_);
return v___x_287_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_CollectMVars_main_spec__3(lean_object* v_00_u03b2_288_, lean_object* v_k_289_, lean_object* v_t_290_){
_start:
{
uint8_t v___x_291_; 
v___x_291_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_CollectMVars_main_spec__3___redArg(v_k_289_, v_t_290_);
return v___x_291_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_CollectMVars_main_spec__3___boxed(lean_object* v_00_u03b2_292_, lean_object* v_k_293_, lean_object* v_t_294_){
_start:
{
uint8_t v_res_295_; lean_object* v_r_296_; 
v_res_295_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_CollectMVars_main_spec__3(v_00_u03b2_292_, v_k_293_, v_t_294_);
lean_dec(v_t_294_);
lean_dec(v_k_293_);
v_r_296_ = lean_box(v_res_295_);
return v_r_296_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectMVars_visit_spec__0_spec__0(lean_object* v_00_u03b2_297_, lean_object* v_a_298_, lean_object* v_x_299_){
_start:
{
uint8_t v___x_300_; 
v___x_300_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectMVars_visit_spec__0_spec__0___redArg(v_a_298_, v_x_299_);
return v___x_300_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectMVars_visit_spec__0_spec__0___boxed(lean_object* v_00_u03b2_301_, lean_object* v_a_302_, lean_object* v_x_303_){
_start:
{
uint8_t v_res_304_; lean_object* v_r_305_; 
v_res_304_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_CollectMVars_visit_spec__0_spec__0(v_00_u03b2_301_, v_a_302_, v_x_303_);
lean_dec(v_x_303_);
lean_dec_ref(v_a_302_);
v_r_305_ = lean_box(v_res_304_);
return v_r_305_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectMVars_visit_spec__1_spec__2(lean_object* v_00_u03b2_306_, lean_object* v_data_307_){
_start:
{
lean_object* v___x_308_; 
v___x_308_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectMVars_visit_spec__1_spec__2___redArg(v_data_307_);
return v___x_308_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectMVars_visit_spec__1_spec__2_spec__4(lean_object* v_00_u03b2_309_, lean_object* v_i_310_, lean_object* v_source_311_, lean_object* v_target_312_){
_start:
{
lean_object* v___x_313_; 
v___x_313_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectMVars_visit_spec__1_spec__2_spec__4___redArg(v_i_310_, v_source_311_, v_target_312_);
return v___x_313_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectMVars_visit_spec__1_spec__2_spec__4_spec__6(lean_object* v_00_u03b2_314_, lean_object* v_x_315_, lean_object* v_x_316_){
_start:
{
lean_object* v___x_317_; 
v___x_317_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_CollectMVars_visit_spec__1_spec__2_spec__4_spec__6___redArg(v_x_315_, v_x_316_);
return v___x_317_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_collectMVars(lean_object* v_s_318_, lean_object* v_e_319_){
_start:
{
lean_object* v___f_320_; lean_object* v___f_321_; lean_object* v___f_322_; lean_object* v___x_323_; 
v___f_320_ = lean_ctor_get(v_s_318_, 0);
lean_inc_ref(v___f_320_);
v___f_321_ = lean_ctor_get(v_s_318_, 1);
lean_inc(v___f_321_);
v___f_322_ = lean_ctor_get(v_s_318_, 2);
lean_inc_ref(v___f_322_);
lean_dec_ref(v_s_318_);
v___x_323_ = l_Lean_CollectMVars_visit___flat(v_e_319_, v___f_320_, v___f_321_, v___f_322_);
return v___x_323_;
}
}
lean_object* runtime_initialize_Lean_Expr(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Sym_ExprPtr(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Util_CollectMVars(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Expr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Sym_ExprPtr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_CollectMVars_State_empty = _init_l_Lean_CollectMVars_State_empty();
lean_mark_persistent(l_Lean_CollectMVars_State_empty);
l_Lean_CollectMVars_instEmptyCollectionState = _init_l_Lean_CollectMVars_instEmptyCollectionState();
lean_mark_persistent(l_Lean_CollectMVars_instEmptyCollectionState);
l_Lean_CollectMVars_instInhabitedState = _init_l_Lean_CollectMVars_instInhabitedState();
lean_mark_persistent(l_Lean_CollectMVars_instInhabitedState);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Util_CollectMVars(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Expr(uint8_t builtin);
lean_object* initialize_Lean_Meta_Sym_ExprPtr(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Util_CollectMVars(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Expr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Sym_ExprPtr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_CollectMVars(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Util_CollectMVars(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Util_CollectMVars(builtin);
}
#ifdef __cplusplus
}
#endif
