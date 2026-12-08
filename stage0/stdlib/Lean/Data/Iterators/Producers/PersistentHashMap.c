// Lean compiler output
// Module: Lean.Data.Iterators.Producers.PersistentHashMap
// Imports: public import Init.Data.Array.Subarray public import Init.Data.Array.Subarray.Split public import Lean.Data.PersistentHashMap import Init.Data.Iterators.Consumers import Init.Omega import Init.Data.Slice.Array.Lemmas import Init.Data.Array.Mem import Init.Data.List.TakeDrop import Init.Data.List.Impl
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
lean_object* l_Array_toSubarray___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
uint8_t lean_is_scalar(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* lean_array_mk(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
size_t lean_usize_sub(size_t, size_t);
lean_object* lean_obj_tag_nat(lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l_Subarray_drop___redArg(lean_object*, lean_object*);
lean_object* l_Subarray_get___redArg(lean_object*, lean_object*);
lean_object* l_WellFounded_opaqueFix_u2083___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Zipper_ctorIdx___impl___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Zipper_ctorIdx___impl___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Zipper_ctorIdx___impl(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Zipper_ctorIdx___impl___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Zipper_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Zipper_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Zipper_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Zipper_done_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Zipper_done_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Zipper_consEntries_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Zipper_consEntries_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Zipper_consCollision_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Zipper_consCollision_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Zipper_prependNode___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Zipper_prependNode(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Zipper_step___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Zipper_step(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_instIterator___redArg___lam__0(lean_object*);
static const lean_closure_object l_Lean_PersistentHashMap_instIterator___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_PersistentHashMap_instIterator___redArg___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_PersistentHashMap_instIterator___redArg___closed__0 = (const lean_object*)&l_Lean_PersistentHashMap_instIterator___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_instIterator___redArg();
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_instIterator___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_instIterator(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Iterators_Producers_PersistentHashMap_0__Lean_PersistentHashMap_Node_measure_measureEntries___redArg___usize(lean_object*, size_t);
LEAN_EXPORT lean_object* l___private_Lean_Data_Iterators_Producers_PersistentHashMap_0__Lean_PersistentHashMap_Node_measure_measureEntries___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Node_measure___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Node_measure___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Iterators_Producers_PersistentHashMap_0__Lean_PersistentHashMap_Node_measure_measureEntries___redArg___usize___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Iterators_Producers_PersistentHashMap_0__Lean_PersistentHashMap_Node_measure_measureEntries___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Iterators_Producers_PersistentHashMap_0__Lean_PersistentHashMap_Node_measure_measureEntries(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Iterators_Producers_PersistentHashMap_0__Lean_PersistentHashMap_Node_measure_measureEntries___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Node_measure(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Node_measure___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Iterators_Producers_PersistentHashMap_0__Lean_PersistentHashMap_Node_measure_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Iterators_Producers_PersistentHashMap_0__Lean_PersistentHashMap_Node_measure_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Iterators_Producers_PersistentHashMap_0__Lean_PersistentHashMap_Zipper_prependNode_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Iterators_Producers_PersistentHashMap_0__Lean_PersistentHashMap_Zipper_prependNode_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Entry_measure___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Entry_measure___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Entry_measure(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Entry_measure___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00List_sumTR___at___00Lean_PersistentHashMap_subarrayMeasure_spec__2_spec__2_spec__3(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00List_sumTR___at___00Lean_PersistentHashMap_subarrayMeasure_spec__2_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldrTR___at___00List_sumTR___at___00Lean_PersistentHashMap_subarrayMeasure_spec__2_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_sumTR___at___00Lean_PersistentHashMap_subarrayMeasure_spec__2(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_PersistentHashMap_subarrayMeasure_spec__0___flat___redArg___usize(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_PersistentHashMap_subarrayMeasure_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_PersistentHashMap_subarrayMeasure_spec__0___flat___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_PersistentHashMap_subarrayMeasure_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_PersistentHashMap_subarrayMeasure_spec__1___redArg(lean_object*, lean_object*);
static const lean_array_object l_Lean_PersistentHashMap_subarrayMeasure___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_PersistentHashMap_subarrayMeasure___redArg___closed__0 = (const lean_object*)&l_Lean_PersistentHashMap_subarrayMeasure___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_subarrayMeasure___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_subarrayMeasure(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_PersistentHashMap_subarrayMeasure_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_PersistentHashMap_subarrayMeasure_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_PersistentHashMap_subarrayMeasure_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_PersistentHashMap_subarrayMeasure_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Zipper_measure___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Zipper_measure(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Iterators_Producers_PersistentHashMap_0__Lean_PersistentHashMap_Zipper_step_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Iterators_Producers_PersistentHashMap_0__Lean_PersistentHashMap_Zipper_step_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Iterators_Producers_PersistentHashMap_0__Lean_PersistentHashMap_Zipper_step_match__3_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Iterators_Producers_PersistentHashMap_0__Lean_PersistentHashMap_Zipper_step_match__3_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Iterators_Producers_PersistentHashMap_0__Lean_PersistentHashMap_instFinitenessRelation___redArg();
LEAN_EXPORT lean_object* l___private_Lean_Data_Iterators_Producers_PersistentHashMap_0__Lean_PersistentHashMap_instFinitenessRelation___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Iterators_Producers_PersistentHashMap_0__Lean_PersistentHashMap_instFinitenessRelation(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_instIteratorLoop___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_instIteratorLoop___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_instIteratorLoop___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_instIteratorLoop___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_instIteratorLoop___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_instIteratorLoop(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_iter___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_iter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_iter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Zipper_ctorIdx___impl___redArg(lean_object* v_x_1_){
_start:
{
lean_object* v___x_2_; 
v___x_2_ = lean_obj_tag_nat(v_x_1_);
return v___x_2_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Zipper_ctorIdx___impl___redArg___boxed(lean_object* v_x_3_){
_start:
{
lean_object* v_res_4_; 
v_res_4_ = l_Lean_PersistentHashMap_Zipper_ctorIdx___impl___redArg(v_x_3_);
lean_dec(v_x_3_);
return v_res_4_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Zipper_ctorIdx___impl(lean_object* v_00_u03b1_5_, lean_object* v_00_u03b2_6_, lean_object* v_x_7_){
_start:
{
lean_object* v___x_8_; 
v___x_8_ = lean_obj_tag_nat(v_x_7_);
return v___x_8_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Zipper_ctorIdx___impl___boxed(lean_object* v_00_u03b1_9_, lean_object* v_00_u03b2_10_, lean_object* v_x_11_){
_start:
{
lean_object* v_res_12_; 
v_res_12_ = l_Lean_PersistentHashMap_Zipper_ctorIdx___impl(v_00_u03b1_9_, v_00_u03b2_10_, v_x_11_);
lean_dec(v_x_11_);
return v_res_12_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Zipper_ctorElim___redArg(lean_object* v_t_13_, lean_object* v_k_14_){
_start:
{
switch(lean_obj_tag(v_t_13_))
{
case 0:
{
return v_k_14_;
}
case 1:
{
lean_object* v_a_15_; lean_object* v_a_16_; lean_object* v___x_17_; 
v_a_15_ = lean_ctor_get(v_t_13_, 0);
lean_inc_ref(v_a_15_);
v_a_16_ = lean_ctor_get(v_t_13_, 1);
lean_inc(v_a_16_);
lean_dec_ref_known(v_t_13_, 2);
v___x_17_ = lean_apply_2(v_k_14_, v_a_15_, v_a_16_);
return v___x_17_;
}
default: 
{
lean_object* v_keys_18_; lean_object* v_vals_19_; lean_object* v_a_20_; lean_object* v___x_21_; 
v_keys_18_ = lean_ctor_get(v_t_13_, 0);
lean_inc_ref(v_keys_18_);
v_vals_19_ = lean_ctor_get(v_t_13_, 1);
lean_inc_ref(v_vals_19_);
v_a_20_ = lean_ctor_get(v_t_13_, 2);
lean_inc(v_a_20_);
lean_dec_ref_known(v_t_13_, 3);
v___x_21_ = lean_apply_4(v_k_14_, v_keys_18_, v_vals_19_, lean_box(0), v_a_20_);
return v___x_21_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Zipper_ctorElim(lean_object* v_00_u03b1_22_, lean_object* v_00_u03b2_23_, lean_object* v_motive_24_, lean_object* v_ctorIdx_25_, lean_object* v_t_26_, lean_object* v_h_27_, lean_object* v_k_28_){
_start:
{
lean_object* v___x_29_; 
v___x_29_ = l_Lean_PersistentHashMap_Zipper_ctorElim___redArg(v_t_26_, v_k_28_);
return v___x_29_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Zipper_ctorElim___boxed(lean_object* v_00_u03b1_30_, lean_object* v_00_u03b2_31_, lean_object* v_motive_32_, lean_object* v_ctorIdx_33_, lean_object* v_t_34_, lean_object* v_h_35_, lean_object* v_k_36_){
_start:
{
lean_object* v_res_37_; 
v_res_37_ = l_Lean_PersistentHashMap_Zipper_ctorElim(v_00_u03b1_30_, v_00_u03b2_31_, v_motive_32_, v_ctorIdx_33_, v_t_34_, v_h_35_, v_k_36_);
lean_dec(v_ctorIdx_33_);
return v_res_37_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Zipper_done_elim___redArg(lean_object* v_t_38_, lean_object* v_done_39_){
_start:
{
lean_object* v___x_40_; 
v___x_40_ = l_Lean_PersistentHashMap_Zipper_ctorElim___redArg(v_t_38_, v_done_39_);
return v___x_40_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Zipper_done_elim(lean_object* v_00_u03b1_41_, lean_object* v_00_u03b2_42_, lean_object* v_motive_43_, lean_object* v_t_44_, lean_object* v_h_45_, lean_object* v_done_46_){
_start:
{
lean_object* v___x_47_; 
v___x_47_ = l_Lean_PersistentHashMap_Zipper_ctorElim___redArg(v_t_44_, v_done_46_);
return v___x_47_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Zipper_consEntries_elim___redArg(lean_object* v_t_48_, lean_object* v_consEntries_49_){
_start:
{
lean_object* v___x_50_; 
v___x_50_ = l_Lean_PersistentHashMap_Zipper_ctorElim___redArg(v_t_48_, v_consEntries_49_);
return v___x_50_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Zipper_consEntries_elim(lean_object* v_00_u03b1_51_, lean_object* v_00_u03b2_52_, lean_object* v_motive_53_, lean_object* v_t_54_, lean_object* v_h_55_, lean_object* v_consEntries_56_){
_start:
{
lean_object* v___x_57_; 
v___x_57_ = l_Lean_PersistentHashMap_Zipper_ctorElim___redArg(v_t_54_, v_consEntries_56_);
return v___x_57_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Zipper_consCollision_elim___redArg(lean_object* v_t_58_, lean_object* v_consCollision_59_){
_start:
{
lean_object* v___x_60_; 
v___x_60_ = l_Lean_PersistentHashMap_Zipper_ctorElim___redArg(v_t_58_, v_consCollision_59_);
return v___x_60_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Zipper_consCollision_elim(lean_object* v_00_u03b1_61_, lean_object* v_00_u03b2_62_, lean_object* v_motive_63_, lean_object* v_t_64_, lean_object* v_h_65_, lean_object* v_consCollision_66_){
_start:
{
lean_object* v___x_67_; 
v___x_67_ = l_Lean_PersistentHashMap_Zipper_ctorElim___redArg(v_t_64_, v_consCollision_66_);
return v___x_67_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Zipper_prependNode___redArg(lean_object* v_node_68_, lean_object* v_z_69_){
_start:
{
if (lean_obj_tag(v_node_68_) == 0)
{
lean_object* v_es_70_; lean_object* v___x_71_; lean_object* v___x_72_; lean_object* v___x_73_; lean_object* v___x_74_; 
v_es_70_ = lean_ctor_get(v_node_68_, 0);
lean_inc_ref(v_es_70_);
lean_dec_ref_known(v_node_68_, 1);
v___x_71_ = lean_unsigned_to_nat(0u);
v___x_72_ = lean_array_get_size(v_es_70_);
v___x_73_ = l_Array_toSubarray___redArg(v_es_70_, v___x_71_, v___x_72_);
v___x_74_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_74_, 0, v___x_73_);
lean_ctor_set(v___x_74_, 1, v_z_69_);
return v___x_74_;
}
else
{
lean_object* v_ks_75_; lean_object* v_vs_76_; lean_object* v___x_77_; lean_object* v___x_78_; lean_object* v___x_79_; lean_object* v___x_80_; lean_object* v___x_81_; lean_object* v___x_82_; 
v_ks_75_ = lean_ctor_get(v_node_68_, 0);
lean_inc_ref(v_ks_75_);
v_vs_76_ = lean_ctor_get(v_node_68_, 1);
lean_inc_ref(v_vs_76_);
lean_dec_ref_known(v_node_68_, 2);
v___x_77_ = lean_unsigned_to_nat(0u);
v___x_78_ = lean_array_get_size(v_ks_75_);
v___x_79_ = l_Array_toSubarray___redArg(v_ks_75_, v___x_77_, v___x_78_);
v___x_80_ = lean_array_get_size(v_vs_76_);
v___x_81_ = l_Array_toSubarray___redArg(v_vs_76_, v___x_77_, v___x_80_);
v___x_82_ = lean_alloc_ctor(2, 3, 0);
lean_ctor_set(v___x_82_, 0, v___x_79_);
lean_ctor_set(v___x_82_, 1, v___x_81_);
lean_ctor_set(v___x_82_, 2, v_z_69_);
return v___x_82_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Zipper_prependNode(lean_object* v_00_u03b1_83_, lean_object* v_00_u03b2_84_, lean_object* v_node_85_, lean_object* v_z_86_){
_start:
{
lean_object* v___x_87_; 
v___x_87_ = l_Lean_PersistentHashMap_Zipper_prependNode___redArg(v_node_85_, v_z_86_);
return v___x_87_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Zipper_step___redArg(lean_object* v_it_88_){
_start:
{
switch(lean_obj_tag(v_it_88_))
{
case 0:
{
lean_object* v___x_89_; 
v___x_89_ = lean_box(2);
return v___x_89_;
}
case 1:
{
lean_object* v_a_90_; lean_object* v_a_91_; lean_object* v___x_93_; uint8_t v_isShared_94_; uint8_t v_isSharedCheck_127_; 
v_a_90_ = lean_ctor_get(v_it_88_, 0);
v_a_91_ = lean_ctor_get(v_it_88_, 1);
v_isSharedCheck_127_ = !lean_is_exclusive(v_it_88_);
if (v_isSharedCheck_127_ == 0)
{
v___x_93_ = v_it_88_;
v_isShared_94_ = v_isSharedCheck_127_;
goto v_resetjp_92_;
}
else
{
lean_inc(v_a_91_);
lean_inc(v_a_90_);
lean_dec(v_it_88_);
v___x_93_ = lean_box(0);
v_isShared_94_ = v_isSharedCheck_127_;
goto v_resetjp_92_;
}
v_resetjp_92_:
{
lean_object* v_start_95_; lean_object* v_stop_96_; lean_object* v___x_97_; lean_object* v___x_98_; uint8_t v___x_99_; 
v_start_95_ = lean_ctor_get(v_a_90_, 1);
v_stop_96_ = lean_ctor_get(v_a_90_, 2);
v___x_97_ = lean_unsigned_to_nat(0u);
v___x_98_ = lean_nat_sub(v_stop_96_, v_start_95_);
v___x_99_ = lean_nat_dec_lt(v___x_97_, v___x_98_);
lean_dec(v___x_98_);
if (v___x_99_ == 0)
{
lean_object* v___x_100_; 
lean_del_object(v___x_93_);
lean_dec_ref(v_a_90_);
v___x_100_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_100_, 0, v_a_91_);
return v___x_100_;
}
else
{
lean_object* v___x_101_; lean_object* v___x_102_; lean_object* v_z_104_; 
v___x_101_ = lean_unsigned_to_nat(1u);
lean_inc_ref(v_a_90_);
v___x_102_ = l_Subarray_drop___redArg(v_a_90_, v___x_101_);
if (v_isShared_94_ == 0)
{
lean_ctor_set(v___x_93_, 0, v___x_102_);
v_z_104_ = v___x_93_;
goto v_reusejp_103_;
}
else
{
lean_object* v_reuseFailAlloc_126_; 
v_reuseFailAlloc_126_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_126_, 0, v___x_102_);
lean_ctor_set(v_reuseFailAlloc_126_, 1, v_a_91_);
v_z_104_ = v_reuseFailAlloc_126_;
goto v_reusejp_103_;
}
v_reusejp_103_:
{
lean_object* v___x_105_; 
v___x_105_ = l_Subarray_get___redArg(v_a_90_, v___x_97_);
lean_dec_ref(v_a_90_);
switch(lean_obj_tag(v___x_105_))
{
case 0:
{
lean_object* v_key_106_; lean_object* v_val_107_; lean_object* v___x_109_; uint8_t v_isShared_110_; uint8_t v_isSharedCheck_115_; 
v_key_106_ = lean_ctor_get(v___x_105_, 0);
v_val_107_ = lean_ctor_get(v___x_105_, 1);
v_isSharedCheck_115_ = !lean_is_exclusive(v___x_105_);
if (v_isSharedCheck_115_ == 0)
{
v___x_109_ = v___x_105_;
v_isShared_110_ = v_isSharedCheck_115_;
goto v_resetjp_108_;
}
else
{
lean_inc(v_val_107_);
lean_inc(v_key_106_);
lean_dec(v___x_105_);
v___x_109_ = lean_box(0);
v_isShared_110_ = v_isSharedCheck_115_;
goto v_resetjp_108_;
}
v_resetjp_108_:
{
lean_object* v___x_112_; 
if (v_isShared_110_ == 0)
{
v___x_112_ = v___x_109_;
goto v_reusejp_111_;
}
else
{
lean_object* v_reuseFailAlloc_114_; 
v_reuseFailAlloc_114_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_114_, 0, v_key_106_);
lean_ctor_set(v_reuseFailAlloc_114_, 1, v_val_107_);
v___x_112_ = v_reuseFailAlloc_114_;
goto v_reusejp_111_;
}
v_reusejp_111_:
{
lean_object* v___x_113_; 
v___x_113_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_113_, 0, v_z_104_);
lean_ctor_set(v___x_113_, 1, v___x_112_);
return v___x_113_;
}
}
}
case 1:
{
lean_object* v_node_116_; lean_object* v___x_118_; uint8_t v_isShared_119_; uint8_t v_isSharedCheck_124_; 
v_node_116_ = lean_ctor_get(v___x_105_, 0);
v_isSharedCheck_124_ = !lean_is_exclusive(v___x_105_);
if (v_isSharedCheck_124_ == 0)
{
v___x_118_ = v___x_105_;
v_isShared_119_ = v_isSharedCheck_124_;
goto v_resetjp_117_;
}
else
{
lean_inc(v_node_116_);
lean_dec(v___x_105_);
v___x_118_ = lean_box(0);
v_isShared_119_ = v_isSharedCheck_124_;
goto v_resetjp_117_;
}
v_resetjp_117_:
{
lean_object* v___x_120_; lean_object* v___x_122_; 
v___x_120_ = l_Lean_PersistentHashMap_Zipper_prependNode___redArg(v_node_116_, v_z_104_);
if (v_isShared_119_ == 0)
{
lean_ctor_set(v___x_118_, 0, v___x_120_);
v___x_122_ = v___x_118_;
goto v_reusejp_121_;
}
else
{
lean_object* v_reuseFailAlloc_123_; 
v_reuseFailAlloc_123_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_123_, 0, v___x_120_);
v___x_122_ = v_reuseFailAlloc_123_;
goto v_reusejp_121_;
}
v_reusejp_121_:
{
return v___x_122_;
}
}
}
default: 
{
lean_object* v___x_125_; 
v___x_125_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_125_, 0, v_z_104_);
return v___x_125_;
}
}
}
}
}
}
default: 
{
lean_object* v_vals_128_; lean_object* v_keys_129_; lean_object* v_a_130_; lean_object* v___x_132_; uint8_t v_isShared_133_; uint8_t v_isSharedCheck_150_; 
v_vals_128_ = lean_ctor_get(v_it_88_, 1);
v_keys_129_ = lean_ctor_get(v_it_88_, 0);
v_a_130_ = lean_ctor_get(v_it_88_, 2);
v_isSharedCheck_150_ = !lean_is_exclusive(v_it_88_);
if (v_isSharedCheck_150_ == 0)
{
v___x_132_ = v_it_88_;
v_isShared_133_ = v_isSharedCheck_150_;
goto v_resetjp_131_;
}
else
{
lean_inc(v_a_130_);
lean_inc(v_vals_128_);
lean_inc(v_keys_129_);
lean_dec(v_it_88_);
v___x_132_ = lean_box(0);
v_isShared_133_ = v_isSharedCheck_150_;
goto v_resetjp_131_;
}
v_resetjp_131_:
{
lean_object* v_start_134_; lean_object* v_stop_135_; lean_object* v___x_136_; lean_object* v___x_137_; uint8_t v___x_138_; 
v_start_134_ = lean_ctor_get(v_vals_128_, 1);
v_stop_135_ = lean_ctor_get(v_vals_128_, 2);
v___x_136_ = lean_unsigned_to_nat(0u);
v___x_137_ = lean_nat_sub(v_stop_135_, v_start_134_);
v___x_138_ = lean_nat_dec_lt(v___x_136_, v___x_137_);
lean_dec(v___x_137_);
if (v___x_138_ == 0)
{
lean_object* v___x_139_; 
lean_del_object(v___x_132_);
lean_dec_ref(v_keys_129_);
lean_dec_ref(v_vals_128_);
v___x_139_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_139_, 0, v_a_130_);
return v___x_139_;
}
else
{
lean_object* v___x_140_; lean_object* v___x_141_; lean_object* v___x_142_; lean_object* v___x_144_; 
v___x_140_ = lean_unsigned_to_nat(1u);
lean_inc_ref(v_keys_129_);
v___x_141_ = l_Subarray_drop___redArg(v_keys_129_, v___x_140_);
lean_inc_ref(v_vals_128_);
v___x_142_ = l_Subarray_drop___redArg(v_vals_128_, v___x_140_);
if (v_isShared_133_ == 0)
{
lean_ctor_set(v___x_132_, 1, v___x_142_);
lean_ctor_set(v___x_132_, 0, v___x_141_);
v___x_144_ = v___x_132_;
goto v_reusejp_143_;
}
else
{
lean_object* v_reuseFailAlloc_149_; 
v_reuseFailAlloc_149_ = lean_alloc_ctor(2, 3, 0);
lean_ctor_set(v_reuseFailAlloc_149_, 0, v___x_141_);
lean_ctor_set(v_reuseFailAlloc_149_, 1, v___x_142_);
lean_ctor_set(v_reuseFailAlloc_149_, 2, v_a_130_);
v___x_144_ = v_reuseFailAlloc_149_;
goto v_reusejp_143_;
}
v_reusejp_143_:
{
lean_object* v___x_145_; lean_object* v___x_146_; lean_object* v___x_147_; lean_object* v___x_148_; 
v___x_145_ = l_Subarray_get___redArg(v_keys_129_, v___x_136_);
lean_dec_ref(v_keys_129_);
v___x_146_ = l_Subarray_get___redArg(v_vals_128_, v___x_136_);
lean_dec_ref(v_vals_128_);
v___x_147_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_147_, 0, v___x_145_);
lean_ctor_set(v___x_147_, 1, v___x_146_);
v___x_148_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_148_, 0, v___x_144_);
lean_ctor_set(v___x_148_, 1, v___x_147_);
return v___x_148_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Zipper_step(lean_object* v_00_u03b1_151_, lean_object* v_00_u03b2_152_, lean_object* v_it_153_){
_start:
{
switch(lean_obj_tag(v_it_153_))
{
case 0:
{
lean_object* v___x_154_; 
v___x_154_ = lean_box(2);
return v___x_154_;
}
case 1:
{
lean_object* v_a_155_; lean_object* v_a_156_; lean_object* v___x_158_; uint8_t v_isShared_159_; uint8_t v_isSharedCheck_192_; 
v_a_155_ = lean_ctor_get(v_it_153_, 0);
v_a_156_ = lean_ctor_get(v_it_153_, 1);
v_isSharedCheck_192_ = !lean_is_exclusive(v_it_153_);
if (v_isSharedCheck_192_ == 0)
{
v___x_158_ = v_it_153_;
v_isShared_159_ = v_isSharedCheck_192_;
goto v_resetjp_157_;
}
else
{
lean_inc(v_a_156_);
lean_inc(v_a_155_);
lean_dec(v_it_153_);
v___x_158_ = lean_box(0);
v_isShared_159_ = v_isSharedCheck_192_;
goto v_resetjp_157_;
}
v_resetjp_157_:
{
lean_object* v_start_160_; lean_object* v_stop_161_; lean_object* v___x_162_; lean_object* v___x_163_; uint8_t v___x_164_; 
v_start_160_ = lean_ctor_get(v_a_155_, 1);
v_stop_161_ = lean_ctor_get(v_a_155_, 2);
v___x_162_ = lean_unsigned_to_nat(0u);
v___x_163_ = lean_nat_sub(v_stop_161_, v_start_160_);
v___x_164_ = lean_nat_dec_lt(v___x_162_, v___x_163_);
lean_dec(v___x_163_);
if (v___x_164_ == 0)
{
lean_object* v___x_165_; 
lean_del_object(v___x_158_);
lean_dec_ref(v_a_155_);
v___x_165_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_165_, 0, v_a_156_);
return v___x_165_;
}
else
{
lean_object* v___x_166_; lean_object* v___x_167_; lean_object* v_z_169_; 
v___x_166_ = lean_unsigned_to_nat(1u);
lean_inc_ref(v_a_155_);
v___x_167_ = l_Subarray_drop___redArg(v_a_155_, v___x_166_);
if (v_isShared_159_ == 0)
{
lean_ctor_set(v___x_158_, 0, v___x_167_);
v_z_169_ = v___x_158_;
goto v_reusejp_168_;
}
else
{
lean_object* v_reuseFailAlloc_191_; 
v_reuseFailAlloc_191_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_191_, 0, v___x_167_);
lean_ctor_set(v_reuseFailAlloc_191_, 1, v_a_156_);
v_z_169_ = v_reuseFailAlloc_191_;
goto v_reusejp_168_;
}
v_reusejp_168_:
{
lean_object* v___x_170_; 
v___x_170_ = l_Subarray_get___redArg(v_a_155_, v___x_162_);
lean_dec_ref(v_a_155_);
switch(lean_obj_tag(v___x_170_))
{
case 0:
{
lean_object* v_key_171_; lean_object* v_val_172_; lean_object* v___x_174_; uint8_t v_isShared_175_; uint8_t v_isSharedCheck_180_; 
v_key_171_ = lean_ctor_get(v___x_170_, 0);
v_val_172_ = lean_ctor_get(v___x_170_, 1);
v_isSharedCheck_180_ = !lean_is_exclusive(v___x_170_);
if (v_isSharedCheck_180_ == 0)
{
v___x_174_ = v___x_170_;
v_isShared_175_ = v_isSharedCheck_180_;
goto v_resetjp_173_;
}
else
{
lean_inc(v_val_172_);
lean_inc(v_key_171_);
lean_dec(v___x_170_);
v___x_174_ = lean_box(0);
v_isShared_175_ = v_isSharedCheck_180_;
goto v_resetjp_173_;
}
v_resetjp_173_:
{
lean_object* v___x_177_; 
if (v_isShared_175_ == 0)
{
v___x_177_ = v___x_174_;
goto v_reusejp_176_;
}
else
{
lean_object* v_reuseFailAlloc_179_; 
v_reuseFailAlloc_179_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_179_, 0, v_key_171_);
lean_ctor_set(v_reuseFailAlloc_179_, 1, v_val_172_);
v___x_177_ = v_reuseFailAlloc_179_;
goto v_reusejp_176_;
}
v_reusejp_176_:
{
lean_object* v___x_178_; 
v___x_178_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_178_, 0, v_z_169_);
lean_ctor_set(v___x_178_, 1, v___x_177_);
return v___x_178_;
}
}
}
case 1:
{
lean_object* v_node_181_; lean_object* v___x_183_; uint8_t v_isShared_184_; uint8_t v_isSharedCheck_189_; 
v_node_181_ = lean_ctor_get(v___x_170_, 0);
v_isSharedCheck_189_ = !lean_is_exclusive(v___x_170_);
if (v_isSharedCheck_189_ == 0)
{
v___x_183_ = v___x_170_;
v_isShared_184_ = v_isSharedCheck_189_;
goto v_resetjp_182_;
}
else
{
lean_inc(v_node_181_);
lean_dec(v___x_170_);
v___x_183_ = lean_box(0);
v_isShared_184_ = v_isSharedCheck_189_;
goto v_resetjp_182_;
}
v_resetjp_182_:
{
lean_object* v___x_185_; lean_object* v___x_187_; 
v___x_185_ = l_Lean_PersistentHashMap_Zipper_prependNode___redArg(v_node_181_, v_z_169_);
if (v_isShared_184_ == 0)
{
lean_ctor_set(v___x_183_, 0, v___x_185_);
v___x_187_ = v___x_183_;
goto v_reusejp_186_;
}
else
{
lean_object* v_reuseFailAlloc_188_; 
v_reuseFailAlloc_188_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_188_, 0, v___x_185_);
v___x_187_ = v_reuseFailAlloc_188_;
goto v_reusejp_186_;
}
v_reusejp_186_:
{
return v___x_187_;
}
}
}
default: 
{
lean_object* v___x_190_; 
v___x_190_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_190_, 0, v_z_169_);
return v___x_190_;
}
}
}
}
}
}
default: 
{
lean_object* v_vals_193_; lean_object* v_keys_194_; lean_object* v_a_195_; lean_object* v___x_197_; uint8_t v_isShared_198_; uint8_t v_isSharedCheck_215_; 
v_vals_193_ = lean_ctor_get(v_it_153_, 1);
v_keys_194_ = lean_ctor_get(v_it_153_, 0);
v_a_195_ = lean_ctor_get(v_it_153_, 2);
v_isSharedCheck_215_ = !lean_is_exclusive(v_it_153_);
if (v_isSharedCheck_215_ == 0)
{
v___x_197_ = v_it_153_;
v_isShared_198_ = v_isSharedCheck_215_;
goto v_resetjp_196_;
}
else
{
lean_inc(v_a_195_);
lean_inc(v_vals_193_);
lean_inc(v_keys_194_);
lean_dec(v_it_153_);
v___x_197_ = lean_box(0);
v_isShared_198_ = v_isSharedCheck_215_;
goto v_resetjp_196_;
}
v_resetjp_196_:
{
lean_object* v_start_199_; lean_object* v_stop_200_; lean_object* v___x_201_; lean_object* v___x_202_; uint8_t v___x_203_; 
v_start_199_ = lean_ctor_get(v_vals_193_, 1);
v_stop_200_ = lean_ctor_get(v_vals_193_, 2);
v___x_201_ = lean_unsigned_to_nat(0u);
v___x_202_ = lean_nat_sub(v_stop_200_, v_start_199_);
v___x_203_ = lean_nat_dec_lt(v___x_201_, v___x_202_);
lean_dec(v___x_202_);
if (v___x_203_ == 0)
{
lean_object* v___x_204_; 
lean_del_object(v___x_197_);
lean_dec_ref(v_keys_194_);
lean_dec_ref(v_vals_193_);
v___x_204_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_204_, 0, v_a_195_);
return v___x_204_;
}
else
{
lean_object* v___x_205_; lean_object* v___x_206_; lean_object* v___x_207_; lean_object* v___x_209_; 
v___x_205_ = lean_unsigned_to_nat(1u);
lean_inc_ref(v_keys_194_);
v___x_206_ = l_Subarray_drop___redArg(v_keys_194_, v___x_205_);
lean_inc_ref(v_vals_193_);
v___x_207_ = l_Subarray_drop___redArg(v_vals_193_, v___x_205_);
if (v_isShared_198_ == 0)
{
lean_ctor_set(v___x_197_, 1, v___x_207_);
lean_ctor_set(v___x_197_, 0, v___x_206_);
v___x_209_ = v___x_197_;
goto v_reusejp_208_;
}
else
{
lean_object* v_reuseFailAlloc_214_; 
v_reuseFailAlloc_214_ = lean_alloc_ctor(2, 3, 0);
lean_ctor_set(v_reuseFailAlloc_214_, 0, v___x_206_);
lean_ctor_set(v_reuseFailAlloc_214_, 1, v___x_207_);
lean_ctor_set(v_reuseFailAlloc_214_, 2, v_a_195_);
v___x_209_ = v_reuseFailAlloc_214_;
goto v_reusejp_208_;
}
v_reusejp_208_:
{
lean_object* v___x_210_; lean_object* v___x_211_; lean_object* v___x_212_; lean_object* v___x_213_; 
v___x_210_ = l_Subarray_get___redArg(v_keys_194_, v___x_201_);
lean_dec_ref(v_keys_194_);
v___x_211_ = l_Subarray_get___redArg(v_vals_193_, v___x_201_);
lean_dec_ref(v_vals_193_);
v___x_212_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_212_, 0, v___x_210_);
lean_ctor_set(v___x_212_, 1, v___x_211_);
v___x_213_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_213_, 0, v___x_209_);
lean_ctor_set(v___x_213_, 1, v___x_212_);
return v___x_213_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_instIterator___redArg___lam__0(lean_object* v_it_216_){
_start:
{
switch(lean_obj_tag(v_it_216_))
{
case 0:
{
lean_object* v___x_217_; 
v___x_217_ = lean_box(2);
return v___x_217_;
}
case 1:
{
lean_object* v_a_218_; lean_object* v_a_219_; lean_object* v___x_221_; uint8_t v_isShared_222_; uint8_t v_isSharedCheck_255_; 
v_a_218_ = lean_ctor_get(v_it_216_, 0);
v_a_219_ = lean_ctor_get(v_it_216_, 1);
v_isSharedCheck_255_ = !lean_is_exclusive(v_it_216_);
if (v_isSharedCheck_255_ == 0)
{
v___x_221_ = v_it_216_;
v_isShared_222_ = v_isSharedCheck_255_;
goto v_resetjp_220_;
}
else
{
lean_inc(v_a_219_);
lean_inc(v_a_218_);
lean_dec(v_it_216_);
v___x_221_ = lean_box(0);
v_isShared_222_ = v_isSharedCheck_255_;
goto v_resetjp_220_;
}
v_resetjp_220_:
{
lean_object* v_start_223_; lean_object* v_stop_224_; lean_object* v___x_225_; lean_object* v___x_226_; uint8_t v___x_227_; 
v_start_223_ = lean_ctor_get(v_a_218_, 1);
v_stop_224_ = lean_ctor_get(v_a_218_, 2);
v___x_225_ = lean_unsigned_to_nat(0u);
v___x_226_ = lean_nat_sub(v_stop_224_, v_start_223_);
v___x_227_ = lean_nat_dec_lt(v___x_225_, v___x_226_);
lean_dec(v___x_226_);
if (v___x_227_ == 0)
{
lean_object* v___x_228_; 
lean_del_object(v___x_221_);
lean_dec_ref(v_a_218_);
v___x_228_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_228_, 0, v_a_219_);
return v___x_228_;
}
else
{
lean_object* v___x_229_; lean_object* v___x_230_; lean_object* v_z_232_; 
v___x_229_ = lean_unsigned_to_nat(1u);
lean_inc_ref(v_a_218_);
v___x_230_ = l_Subarray_drop___redArg(v_a_218_, v___x_229_);
if (v_isShared_222_ == 0)
{
lean_ctor_set(v___x_221_, 0, v___x_230_);
v_z_232_ = v___x_221_;
goto v_reusejp_231_;
}
else
{
lean_object* v_reuseFailAlloc_254_; 
v_reuseFailAlloc_254_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_254_, 0, v___x_230_);
lean_ctor_set(v_reuseFailAlloc_254_, 1, v_a_219_);
v_z_232_ = v_reuseFailAlloc_254_;
goto v_reusejp_231_;
}
v_reusejp_231_:
{
lean_object* v___x_233_; 
v___x_233_ = l_Subarray_get___redArg(v_a_218_, v___x_225_);
lean_dec_ref(v_a_218_);
switch(lean_obj_tag(v___x_233_))
{
case 0:
{
lean_object* v_key_234_; lean_object* v_val_235_; lean_object* v___x_237_; uint8_t v_isShared_238_; uint8_t v_isSharedCheck_243_; 
v_key_234_ = lean_ctor_get(v___x_233_, 0);
v_val_235_ = lean_ctor_get(v___x_233_, 1);
v_isSharedCheck_243_ = !lean_is_exclusive(v___x_233_);
if (v_isSharedCheck_243_ == 0)
{
v___x_237_ = v___x_233_;
v_isShared_238_ = v_isSharedCheck_243_;
goto v_resetjp_236_;
}
else
{
lean_inc(v_val_235_);
lean_inc(v_key_234_);
lean_dec(v___x_233_);
v___x_237_ = lean_box(0);
v_isShared_238_ = v_isSharedCheck_243_;
goto v_resetjp_236_;
}
v_resetjp_236_:
{
lean_object* v___x_240_; 
if (v_isShared_238_ == 0)
{
v___x_240_ = v___x_237_;
goto v_reusejp_239_;
}
else
{
lean_object* v_reuseFailAlloc_242_; 
v_reuseFailAlloc_242_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_242_, 0, v_key_234_);
lean_ctor_set(v_reuseFailAlloc_242_, 1, v_val_235_);
v___x_240_ = v_reuseFailAlloc_242_;
goto v_reusejp_239_;
}
v_reusejp_239_:
{
lean_object* v___x_241_; 
v___x_241_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_241_, 0, v_z_232_);
lean_ctor_set(v___x_241_, 1, v___x_240_);
return v___x_241_;
}
}
}
case 1:
{
lean_object* v_node_244_; lean_object* v___x_246_; uint8_t v_isShared_247_; uint8_t v_isSharedCheck_252_; 
v_node_244_ = lean_ctor_get(v___x_233_, 0);
v_isSharedCheck_252_ = !lean_is_exclusive(v___x_233_);
if (v_isSharedCheck_252_ == 0)
{
v___x_246_ = v___x_233_;
v_isShared_247_ = v_isSharedCheck_252_;
goto v_resetjp_245_;
}
else
{
lean_inc(v_node_244_);
lean_dec(v___x_233_);
v___x_246_ = lean_box(0);
v_isShared_247_ = v_isSharedCheck_252_;
goto v_resetjp_245_;
}
v_resetjp_245_:
{
lean_object* v___x_248_; lean_object* v___x_250_; 
v___x_248_ = l_Lean_PersistentHashMap_Zipper_prependNode___redArg(v_node_244_, v_z_232_);
if (v_isShared_247_ == 0)
{
lean_ctor_set(v___x_246_, 0, v___x_248_);
v___x_250_ = v___x_246_;
goto v_reusejp_249_;
}
else
{
lean_object* v_reuseFailAlloc_251_; 
v_reuseFailAlloc_251_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_251_, 0, v___x_248_);
v___x_250_ = v_reuseFailAlloc_251_;
goto v_reusejp_249_;
}
v_reusejp_249_:
{
return v___x_250_;
}
}
}
default: 
{
lean_object* v___x_253_; 
v___x_253_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_253_, 0, v_z_232_);
return v___x_253_;
}
}
}
}
}
}
default: 
{
lean_object* v_vals_256_; lean_object* v_keys_257_; lean_object* v_a_258_; lean_object* v___x_260_; uint8_t v_isShared_261_; uint8_t v_isSharedCheck_278_; 
v_vals_256_ = lean_ctor_get(v_it_216_, 1);
v_keys_257_ = lean_ctor_get(v_it_216_, 0);
v_a_258_ = lean_ctor_get(v_it_216_, 2);
v_isSharedCheck_278_ = !lean_is_exclusive(v_it_216_);
if (v_isSharedCheck_278_ == 0)
{
v___x_260_ = v_it_216_;
v_isShared_261_ = v_isSharedCheck_278_;
goto v_resetjp_259_;
}
else
{
lean_inc(v_a_258_);
lean_inc(v_vals_256_);
lean_inc(v_keys_257_);
lean_dec(v_it_216_);
v___x_260_ = lean_box(0);
v_isShared_261_ = v_isSharedCheck_278_;
goto v_resetjp_259_;
}
v_resetjp_259_:
{
lean_object* v_start_262_; lean_object* v_stop_263_; lean_object* v___x_264_; lean_object* v___x_265_; uint8_t v___x_266_; 
v_start_262_ = lean_ctor_get(v_vals_256_, 1);
v_stop_263_ = lean_ctor_get(v_vals_256_, 2);
v___x_264_ = lean_unsigned_to_nat(0u);
v___x_265_ = lean_nat_sub(v_stop_263_, v_start_262_);
v___x_266_ = lean_nat_dec_lt(v___x_264_, v___x_265_);
lean_dec(v___x_265_);
if (v___x_266_ == 0)
{
lean_object* v___x_267_; 
lean_del_object(v___x_260_);
lean_dec_ref(v_keys_257_);
lean_dec_ref(v_vals_256_);
v___x_267_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_267_, 0, v_a_258_);
return v___x_267_;
}
else
{
lean_object* v___x_268_; lean_object* v___x_269_; lean_object* v___x_270_; lean_object* v___x_272_; 
v___x_268_ = lean_unsigned_to_nat(1u);
lean_inc_ref(v_keys_257_);
v___x_269_ = l_Subarray_drop___redArg(v_keys_257_, v___x_268_);
lean_inc_ref(v_vals_256_);
v___x_270_ = l_Subarray_drop___redArg(v_vals_256_, v___x_268_);
if (v_isShared_261_ == 0)
{
lean_ctor_set(v___x_260_, 1, v___x_270_);
lean_ctor_set(v___x_260_, 0, v___x_269_);
v___x_272_ = v___x_260_;
goto v_reusejp_271_;
}
else
{
lean_object* v_reuseFailAlloc_277_; 
v_reuseFailAlloc_277_ = lean_alloc_ctor(2, 3, 0);
lean_ctor_set(v_reuseFailAlloc_277_, 0, v___x_269_);
lean_ctor_set(v_reuseFailAlloc_277_, 1, v___x_270_);
lean_ctor_set(v_reuseFailAlloc_277_, 2, v_a_258_);
v___x_272_ = v_reuseFailAlloc_277_;
goto v_reusejp_271_;
}
v_reusejp_271_:
{
lean_object* v___x_273_; lean_object* v___x_274_; lean_object* v___x_275_; lean_object* v___x_276_; 
v___x_273_ = l_Subarray_get___redArg(v_keys_257_, v___x_264_);
lean_dec_ref(v_keys_257_);
v___x_274_ = l_Subarray_get___redArg(v_vals_256_, v___x_264_);
lean_dec_ref(v_vals_256_);
v___x_275_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_275_, 0, v___x_273_);
lean_ctor_set(v___x_275_, 1, v___x_274_);
v___x_276_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_276_, 0, v___x_272_);
lean_ctor_set(v___x_276_, 1, v___x_275_);
return v___x_276_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_instIterator___redArg(){
_start:
{
lean_object* v___f_281_; 
v___f_281_ = ((lean_object*)(l_Lean_PersistentHashMap_instIterator___redArg___closed__0));
return v___f_281_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_instIterator___redArg___boxed(lean_object* v___dummy_282_){
_start:
{
lean_object* v_res_283_; 
v_res_283_ = l_Lean_PersistentHashMap_instIterator___redArg();
return v_res_283_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_instIterator(lean_object* v_00_u03b1_284_, lean_object* v_00_u03b2_285_){
_start:
{
lean_object* v___f_286_; 
v___f_286_ = ((lean_object*)(l_Lean_PersistentHashMap_instIterator___redArg___closed__0));
return v___f_286_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Iterators_Producers_PersistentHashMap_0__Lean_PersistentHashMap_Node_measure_measureEntries___redArg___usize(lean_object* v_es_287_, size_t v_i_288_){
_start:
{
size_t v___x_289_; uint8_t v___x_290_; 
v___x_289_ = lean_array_size(v_es_287_);
v___x_290_ = lean_usize_dec_lt(v_i_288_, v___x_289_);
if (v___x_290_ == 0)
{
lean_object* v___x_291_; 
v___x_291_ = lean_unsigned_to_nat(0u);
return v___x_291_;
}
else
{
lean_object* v___y_293_; lean_object* v___x_298_; 
v___x_298_ = lean_array_uget_borrowed(v_es_287_, v_i_288_);
if (lean_obj_tag(v___x_298_) == 1)
{
lean_object* v_node_299_; lean_object* v___x_300_; lean_object* v___x_301_; lean_object* v___x_302_; 
v_node_299_ = lean_ctor_get(v___x_298_, 0);
v___x_300_ = lean_unsigned_to_nat(2u);
v___x_301_ = l_Lean_PersistentHashMap_Node_measure___redArg(v_node_299_);
v___x_302_ = lean_nat_add(v___x_300_, v___x_301_);
lean_dec(v___x_301_);
v___y_293_ = v___x_302_;
goto v___jp_292_;
}
else
{
lean_object* v___x_303_; 
v___x_303_ = lean_unsigned_to_nat(1u);
v___y_293_ = v___x_303_;
goto v___jp_292_;
}
v___jp_292_:
{
size_t v___x_294_; size_t v___x_295_; lean_object* v___x_296_; lean_object* v___x_297_; 
v___x_294_ = ((size_t)1ULL);
v___x_295_ = lean_usize_add(v_i_288_, v___x_294_);
v___x_296_ = l___private_Lean_Data_Iterators_Producers_PersistentHashMap_0__Lean_PersistentHashMap_Node_measure_measureEntries___redArg___usize(v_es_287_, v___x_295_);
v___x_297_ = lean_nat_add(v___y_293_, v___x_296_);
lean_dec(v___x_296_);
lean_dec(v___y_293_);
return v___x_297_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Iterators_Producers_PersistentHashMap_0__Lean_PersistentHashMap_Node_measure_measureEntries___redArg(lean_object* v_es_304_, lean_object* v_i_305_){
_start:
{
uint8_t v___x_306_; 
v___x_306_ = lean_is_scalar(v_i_305_);
if (v___x_306_ == 0)
{
lean_object* v___x_307_; uint8_t v___x_308_; 
v___x_307_ = lean_array_get_size(v_es_304_);
v___x_308_ = lean_nat_dec_lt(v_i_305_, v___x_307_);
if (v___x_308_ == 0)
{
lean_object* v___x_309_; 
v___x_309_ = lean_unsigned_to_nat(0u);
return v___x_309_;
}
else
{
lean_object* v___y_311_; lean_object* v___x_316_; 
v___x_316_ = lean_array_fget_borrowed(v_es_304_, v_i_305_);
if (lean_obj_tag(v___x_316_) == 1)
{
lean_object* v_node_317_; lean_object* v___x_318_; lean_object* v___x_319_; lean_object* v___x_320_; 
v_node_317_ = lean_ctor_get(v___x_316_, 0);
v___x_318_ = lean_unsigned_to_nat(2u);
v___x_319_ = l_Lean_PersistentHashMap_Node_measure___redArg(v_node_317_);
v___x_320_ = lean_nat_add(v___x_318_, v___x_319_);
lean_dec(v___x_319_);
v___y_311_ = v___x_320_;
goto v___jp_310_;
}
else
{
lean_object* v___x_321_; 
v___x_321_ = lean_unsigned_to_nat(1u);
v___y_311_ = v___x_321_;
goto v___jp_310_;
}
v___jp_310_:
{
lean_object* v___x_312_; lean_object* v___x_313_; lean_object* v___x_314_; lean_object* v___x_315_; 
v___x_312_ = lean_unsigned_to_nat(1u);
v___x_313_ = lean_nat_add(v_i_305_, v___x_312_);
v___x_314_ = l___private_Lean_Data_Iterators_Producers_PersistentHashMap_0__Lean_PersistentHashMap_Node_measure_measureEntries___redArg(v_es_304_, v___x_313_);
lean_dec(v___x_313_);
v___x_315_ = lean_nat_add(v___y_311_, v___x_314_);
lean_dec(v___x_314_);
lean_dec(v___y_311_);
return v___x_315_;
}
}
}
else
{
size_t v___x_322_; lean_object* v___x_323_; 
v___x_322_ = lean_usize_of_nat(v_i_305_);
v___x_323_ = l___private_Lean_Data_Iterators_Producers_PersistentHashMap_0__Lean_PersistentHashMap_Node_measure_measureEntries___redArg___usize(v_es_304_, v___x_322_);
return v___x_323_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Node_measure___redArg(lean_object* v_node_324_){
_start:
{
if (lean_obj_tag(v_node_324_) == 0)
{
lean_object* v_es_325_; lean_object* v___x_326_; lean_object* v___x_327_; 
v_es_325_ = lean_ctor_get(v_node_324_, 0);
v___x_326_ = lean_unsigned_to_nat(0u);
v___x_327_ = l___private_Lean_Data_Iterators_Producers_PersistentHashMap_0__Lean_PersistentHashMap_Node_measure_measureEntries___redArg(v_es_325_, v___x_326_);
return v___x_327_;
}
else
{
lean_object* v_vs_328_; lean_object* v___x_329_; 
v_vs_328_ = lean_ctor_get(v_node_324_, 1);
v___x_329_ = lean_array_get_size(v_vs_328_);
return v___x_329_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Node_measure___redArg___boxed(lean_object* v_node_330_){
_start:
{
lean_object* v_res_331_; 
v_res_331_ = l_Lean_PersistentHashMap_Node_measure___redArg(v_node_330_);
lean_dec_ref(v_node_330_);
return v_res_331_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Iterators_Producers_PersistentHashMap_0__Lean_PersistentHashMap_Node_measure_measureEntries___redArg___usize___boxed(lean_object* v_es_332_, lean_object* v_i_333_){
_start:
{
size_t v_i_boxed_334_; lean_object* v_res_335_; 
v_i_boxed_334_ = lean_unbox_usize(v_i_333_);
lean_dec(v_i_333_);
v_res_335_ = l___private_Lean_Data_Iterators_Producers_PersistentHashMap_0__Lean_PersistentHashMap_Node_measure_measureEntries___redArg___usize(v_es_332_, v_i_boxed_334_);
lean_dec_ref(v_es_332_);
return v_res_335_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Iterators_Producers_PersistentHashMap_0__Lean_PersistentHashMap_Node_measure_measureEntries___redArg___boxed(lean_object* v_es_336_, lean_object* v_i_337_){
_start:
{
lean_object* v_res_338_; 
v_res_338_ = l___private_Lean_Data_Iterators_Producers_PersistentHashMap_0__Lean_PersistentHashMap_Node_measure_measureEntries___redArg(v_es_336_, v_i_337_);
lean_dec(v_i_337_);
lean_dec_ref(v_es_336_);
return v_res_338_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Iterators_Producers_PersistentHashMap_0__Lean_PersistentHashMap_Node_measure_measureEntries(lean_object* v_00_u03b1_339_, lean_object* v_00_u03b2_340_, lean_object* v_es_341_, lean_object* v_i_342_){
_start:
{
lean_object* v___x_343_; 
v___x_343_ = l___private_Lean_Data_Iterators_Producers_PersistentHashMap_0__Lean_PersistentHashMap_Node_measure_measureEntries___redArg(v_es_341_, v_i_342_);
return v___x_343_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Iterators_Producers_PersistentHashMap_0__Lean_PersistentHashMap_Node_measure_measureEntries___boxed(lean_object* v_00_u03b1_344_, lean_object* v_00_u03b2_345_, lean_object* v_es_346_, lean_object* v_i_347_){
_start:
{
lean_object* v_res_348_; 
v_res_348_ = l___private_Lean_Data_Iterators_Producers_PersistentHashMap_0__Lean_PersistentHashMap_Node_measure_measureEntries(v_00_u03b1_344_, v_00_u03b2_345_, v_es_346_, v_i_347_);
lean_dec(v_i_347_);
lean_dec_ref(v_es_346_);
return v_res_348_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Node_measure(lean_object* v_00_u03b1_349_, lean_object* v_00_u03b2_350_, lean_object* v_node_351_){
_start:
{
lean_object* v___x_352_; 
v___x_352_ = l_Lean_PersistentHashMap_Node_measure___redArg(v_node_351_);
return v___x_352_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Node_measure___boxed(lean_object* v_00_u03b1_353_, lean_object* v_00_u03b2_354_, lean_object* v_node_355_){
_start:
{
lean_object* v_res_356_; 
v_res_356_ = l_Lean_PersistentHashMap_Node_measure(v_00_u03b1_353_, v_00_u03b2_354_, v_node_355_);
lean_dec_ref(v_node_355_);
return v_res_356_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Iterators_Producers_PersistentHashMap_0__Lean_PersistentHashMap_Node_measure_match__1_splitter___redArg(lean_object* v_x_357_, lean_object* v_h__1_358_, lean_object* v_h__2_359_, lean_object* v_h__3_360_){
_start:
{
switch(lean_obj_tag(v_x_357_))
{
case 0:
{
lean_object* v_key_361_; lean_object* v_val_362_; lean_object* v___x_363_; 
lean_dec(v_h__3_360_);
lean_dec(v_h__1_358_);
v_key_361_ = lean_ctor_get(v_x_357_, 0);
lean_inc(v_key_361_);
v_val_362_ = lean_ctor_get(v_x_357_, 1);
lean_inc(v_val_362_);
lean_dec_ref_known(v_x_357_, 2);
v___x_363_ = lean_apply_3(v_h__2_359_, v_key_361_, v_val_362_, lean_box(0));
return v___x_363_;
}
case 1:
{
lean_object* v_node_364_; lean_object* v___x_365_; 
lean_dec(v_h__2_359_);
lean_dec(v_h__1_358_);
v_node_364_ = lean_ctor_get(v_x_357_, 0);
lean_inc(v_node_364_);
lean_dec_ref_known(v_x_357_, 1);
v___x_365_ = lean_apply_2(v_h__3_360_, v_node_364_, lean_box(0));
return v___x_365_;
}
default: 
{
lean_object* v___x_366_; 
lean_dec(v_h__3_360_);
lean_dec(v_h__2_359_);
v___x_366_ = lean_apply_1(v_h__1_358_, lean_box(0));
return v___x_366_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Iterators_Producers_PersistentHashMap_0__Lean_PersistentHashMap_Node_measure_match__1_splitter(lean_object* v_00_u03b1_367_, lean_object* v_00_u03b2_368_, lean_object* v_motive_369_, lean_object* v_x_370_, lean_object* v_h__1_371_, lean_object* v_h__2_372_, lean_object* v_h__3_373_){
_start:
{
switch(lean_obj_tag(v_x_370_))
{
case 0:
{
lean_object* v_key_374_; lean_object* v_val_375_; lean_object* v___x_376_; 
lean_dec(v_h__3_373_);
lean_dec(v_h__1_371_);
v_key_374_ = lean_ctor_get(v_x_370_, 0);
lean_inc(v_key_374_);
v_val_375_ = lean_ctor_get(v_x_370_, 1);
lean_inc(v_val_375_);
lean_dec_ref_known(v_x_370_, 2);
v___x_376_ = lean_apply_3(v_h__2_372_, v_key_374_, v_val_375_, lean_box(0));
return v___x_376_;
}
case 1:
{
lean_object* v_node_377_; lean_object* v___x_378_; 
lean_dec(v_h__2_372_);
lean_dec(v_h__1_371_);
v_node_377_ = lean_ctor_get(v_x_370_, 0);
lean_inc(v_node_377_);
lean_dec_ref_known(v_x_370_, 1);
v___x_378_ = lean_apply_2(v_h__3_373_, v_node_377_, lean_box(0));
return v___x_378_;
}
default: 
{
lean_object* v___x_379_; 
lean_dec(v_h__3_373_);
lean_dec(v_h__2_372_);
v___x_379_ = lean_apply_1(v_h__1_371_, lean_box(0));
return v___x_379_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Iterators_Producers_PersistentHashMap_0__Lean_PersistentHashMap_Zipper_prependNode_match__1_splitter___redArg(lean_object* v_node_380_, lean_object* v_h__1_381_, lean_object* v_h__2_382_){
_start:
{
if (lean_obj_tag(v_node_380_) == 0)
{
lean_object* v_es_383_; lean_object* v___x_384_; 
lean_dec(v_h__2_382_);
v_es_383_ = lean_ctor_get(v_node_380_, 0);
lean_inc_ref(v_es_383_);
lean_dec_ref_known(v_node_380_, 1);
v___x_384_ = lean_apply_1(v_h__1_381_, v_es_383_);
return v___x_384_;
}
else
{
lean_object* v_ks_385_; lean_object* v_vs_386_; lean_object* v___x_387_; 
lean_dec(v_h__1_381_);
v_ks_385_ = lean_ctor_get(v_node_380_, 0);
lean_inc_ref(v_ks_385_);
v_vs_386_ = lean_ctor_get(v_node_380_, 1);
lean_inc_ref(v_vs_386_);
lean_dec_ref_known(v_node_380_, 2);
v___x_387_ = lean_apply_3(v_h__2_382_, v_ks_385_, v_vs_386_, lean_box(0));
return v___x_387_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Iterators_Producers_PersistentHashMap_0__Lean_PersistentHashMap_Zipper_prependNode_match__1_splitter(lean_object* v_00_u03b1_388_, lean_object* v_00_u03b2_389_, lean_object* v_motive_390_, lean_object* v_node_391_, lean_object* v_h__1_392_, lean_object* v_h__2_393_){
_start:
{
if (lean_obj_tag(v_node_391_) == 0)
{
lean_object* v_es_394_; lean_object* v___x_395_; 
lean_dec(v_h__2_393_);
v_es_394_ = lean_ctor_get(v_node_391_, 0);
lean_inc_ref(v_es_394_);
lean_dec_ref_known(v_node_391_, 1);
v___x_395_ = lean_apply_1(v_h__1_392_, v_es_394_);
return v___x_395_;
}
else
{
lean_object* v_ks_396_; lean_object* v_vs_397_; lean_object* v___x_398_; 
lean_dec(v_h__1_392_);
v_ks_396_ = lean_ctor_get(v_node_391_, 0);
lean_inc_ref(v_ks_396_);
v_vs_397_ = lean_ctor_get(v_node_391_, 1);
lean_inc_ref(v_vs_397_);
lean_dec_ref_known(v_node_391_, 2);
v___x_398_ = lean_apply_3(v_h__2_393_, v_ks_396_, v_vs_397_, lean_box(0));
return v___x_398_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Entry_measure___redArg(lean_object* v_entry_399_){
_start:
{
if (lean_obj_tag(v_entry_399_) == 1)
{
lean_object* v_node_400_; lean_object* v___x_401_; lean_object* v___x_402_; lean_object* v___x_403_; 
v_node_400_ = lean_ctor_get(v_entry_399_, 0);
v___x_401_ = lean_unsigned_to_nat(2u);
v___x_402_ = l_Lean_PersistentHashMap_Node_measure___redArg(v_node_400_);
v___x_403_ = lean_nat_add(v___x_401_, v___x_402_);
lean_dec(v___x_402_);
return v___x_403_;
}
else
{
lean_object* v___x_404_; 
v___x_404_ = lean_unsigned_to_nat(1u);
return v___x_404_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Entry_measure___redArg___boxed(lean_object* v_entry_405_){
_start:
{
lean_object* v_res_406_; 
v_res_406_ = l_Lean_PersistentHashMap_Entry_measure___redArg(v_entry_405_);
lean_dec(v_entry_405_);
return v_res_406_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Entry_measure(lean_object* v_00_u03b1_407_, lean_object* v_00_u03b2_408_, lean_object* v_entry_409_){
_start:
{
lean_object* v___x_410_; 
v___x_410_ = l_Lean_PersistentHashMap_Entry_measure___redArg(v_entry_409_);
return v___x_410_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Entry_measure___boxed(lean_object* v_00_u03b1_411_, lean_object* v_00_u03b2_412_, lean_object* v_entry_413_){
_start:
{
lean_object* v_res_414_; 
v_res_414_ = l_Lean_PersistentHashMap_Entry_measure(v_00_u03b1_411_, v_00_u03b2_412_, v_entry_413_);
lean_dec(v_entry_413_);
return v_res_414_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00List_sumTR___at___00Lean_PersistentHashMap_subarrayMeasure_spec__2_spec__2_spec__3(lean_object* v_as_415_, size_t v_i_416_, size_t v_stop_417_, lean_object* v_b_418_){
_start:
{
uint8_t v___x_419_; 
v___x_419_ = lean_usize_dec_eq(v_i_416_, v_stop_417_);
if (v___x_419_ == 0)
{
size_t v___x_420_; size_t v___x_421_; lean_object* v___x_422_; lean_object* v___x_423_; 
v___x_420_ = ((size_t)1ULL);
v___x_421_ = lean_usize_sub(v_i_416_, v___x_420_);
v___x_422_ = lean_array_uget_borrowed(v_as_415_, v___x_421_);
v___x_423_ = lean_nat_add(v___x_422_, v_b_418_);
lean_dec(v_b_418_);
v_i_416_ = v___x_421_;
v_b_418_ = v___x_423_;
goto _start;
}
else
{
return v_b_418_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00List_sumTR___at___00Lean_PersistentHashMap_subarrayMeasure_spec__2_spec__2_spec__3___boxed(lean_object* v_as_425_, lean_object* v_i_426_, lean_object* v_stop_427_, lean_object* v_b_428_){
_start:
{
size_t v_i_boxed_429_; size_t v_stop_boxed_430_; lean_object* v_res_431_; 
v_i_boxed_429_ = lean_unbox_usize(v_i_426_);
lean_dec(v_i_426_);
v_stop_boxed_430_ = lean_unbox_usize(v_stop_427_);
lean_dec(v_stop_427_);
v_res_431_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00List_sumTR___at___00Lean_PersistentHashMap_subarrayMeasure_spec__2_spec__2_spec__3(v_as_425_, v_i_boxed_429_, v_stop_boxed_430_, v_b_428_);
lean_dec_ref(v_as_425_);
return v_res_431_;
}
}
LEAN_EXPORT lean_object* l_List_foldrTR___at___00List_sumTR___at___00Lean_PersistentHashMap_subarrayMeasure_spec__2_spec__2(lean_object* v_init_432_, lean_object* v_l_433_){
_start:
{
lean_object* v___x_434_; lean_object* v___x_435_; lean_object* v___x_436_; uint8_t v___x_437_; 
v___x_434_ = lean_array_mk(v_l_433_);
v___x_435_ = lean_array_get_size(v___x_434_);
v___x_436_ = lean_unsigned_to_nat(0u);
v___x_437_ = lean_nat_dec_lt(v___x_436_, v___x_435_);
if (v___x_437_ == 0)
{
lean_dec_ref(v___x_434_);
return v_init_432_;
}
else
{
size_t v___x_438_; size_t v___x_439_; lean_object* v___x_440_; 
v___x_438_ = lean_usize_of_nat(v___x_435_);
v___x_439_ = ((size_t)0ULL);
v___x_440_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00List_sumTR___at___00Lean_PersistentHashMap_subarrayMeasure_spec__2_spec__2_spec__3(v___x_434_, v___x_438_, v___x_439_, v_init_432_);
lean_dec_ref(v___x_434_);
return v___x_440_;
}
}
}
LEAN_EXPORT lean_object* l_List_sumTR___at___00Lean_PersistentHashMap_subarrayMeasure_spec__2(lean_object* v_l_441_){
_start:
{
lean_object* v___x_442_; lean_object* v___x_443_; 
v___x_442_ = lean_unsigned_to_nat(0u);
v___x_443_ = l_List_foldrTR___at___00List_sumTR___at___00Lean_PersistentHashMap_subarrayMeasure_spec__2_spec__2(v___x_442_, v_l_441_);
return v___x_443_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_PersistentHashMap_subarrayMeasure_spec__0___flat___redArg___usize(lean_object* v_array_444_, size_t v_start_445_, size_t v_stop_446_, lean_object* v_b_447_){
_start:
{
uint8_t v___x_448_; 
v___x_448_ = lean_usize_dec_lt(v_start_445_, v_stop_446_);
if (v___x_448_ == 0)
{
return v_b_447_;
}
else
{
lean_object* v___x_449_; lean_object* v___x_450_; size_t v___x_451_; size_t v___x_452_; 
v___x_449_ = lean_array_uget_borrowed(v_array_444_, v_start_445_);
lean_inc(v___x_449_);
v___x_450_ = lean_array_push(v_b_447_, v___x_449_);
v___x_451_ = ((size_t)1ULL);
v___x_452_ = lean_usize_add(v_start_445_, v___x_451_);
v_start_445_ = v___x_452_;
v_b_447_ = v___x_450_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_PersistentHashMap_subarrayMeasure_spec__0___flat___redArg(lean_object* v_array_454_, lean_object* v_start_455_, lean_object* v_stop_456_, lean_object* v_b_457_){
_start:
{
uint8_t v___x_465_; 
v___x_465_ = lean_is_scalar(v_start_455_);
if (v___x_465_ == 0)
{
goto v___jp_458_;
}
else
{
uint8_t v___x_466_; 
v___x_466_ = lean_is_scalar(v_stop_456_);
if (v___x_466_ == 0)
{
goto v___jp_458_;
}
else
{
size_t v___x_467_; size_t v___x_468_; lean_object* v___x_469_; 
v___x_467_ = lean_usize_of_nat(v_start_455_);
lean_dec(v_start_455_);
v___x_468_ = lean_usize_of_nat(v_stop_456_);
v___x_469_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_PersistentHashMap_subarrayMeasure_spec__0___flat___redArg___usize(v_array_454_, v___x_467_, v___x_468_, v_b_457_);
return v___x_469_;
}
}
v___jp_458_:
{
uint8_t v___x_459_; 
v___x_459_ = lean_nat_dec_lt(v_start_455_, v_stop_456_);
if (v___x_459_ == 0)
{
lean_dec(v_start_455_);
return v_b_457_;
}
else
{
lean_object* v___x_460_; lean_object* v___x_461_; lean_object* v___x_462_; lean_object* v___x_463_; 
v___x_460_ = lean_unsigned_to_nat(1u);
v___x_461_ = lean_nat_add(v_start_455_, v___x_460_);
v___x_462_ = lean_array_fget_borrowed(v_array_454_, v_start_455_);
lean_dec(v_start_455_);
lean_inc(v___x_462_);
v___x_463_ = lean_array_push(v_b_457_, v___x_462_);
v_start_455_ = v___x_461_;
v_b_457_ = v___x_463_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_PersistentHashMap_subarrayMeasure_spec__0___flat___redArg___usize___boxed(lean_object* v_array_470_, lean_object* v_start_471_, lean_object* v_stop_472_, lean_object* v_b_473_){
_start:
{
size_t v_start_boxed_474_; size_t v_stop_boxed_475_; lean_object* v_res_476_; 
v_start_boxed_474_ = lean_unbox_usize(v_start_471_);
lean_dec(v_start_471_);
v_stop_boxed_475_ = lean_unbox_usize(v_stop_472_);
lean_dec(v_stop_472_);
v_res_476_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_PersistentHashMap_subarrayMeasure_spec__0___flat___redArg___usize(v_array_470_, v_start_boxed_474_, v_stop_boxed_475_, v_b_473_);
lean_dec_ref(v_array_470_);
return v_res_476_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_PersistentHashMap_subarrayMeasure_spec__0___flat___redArg___boxed(lean_object* v_array_477_, lean_object* v_start_478_, lean_object* v_stop_479_, lean_object* v_b_480_){
_start:
{
lean_object* v_res_481_; 
v_res_481_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_PersistentHashMap_subarrayMeasure_spec__0___flat___redArg(v_array_477_, v_start_478_, v_stop_479_, v_b_480_);
lean_dec(v_stop_479_);
lean_dec_ref(v_array_477_);
return v_res_481_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_PersistentHashMap_subarrayMeasure_spec__1___redArg(lean_object* v_a_482_, lean_object* v_a_483_){
_start:
{
if (lean_obj_tag(v_a_482_) == 0)
{
lean_object* v___x_484_; 
v___x_484_ = l_List_reverse___redArg(v_a_483_);
return v___x_484_;
}
else
{
lean_object* v_head_485_; lean_object* v_tail_486_; lean_object* v___x_488_; uint8_t v_isShared_489_; uint8_t v_isSharedCheck_495_; 
v_head_485_ = lean_ctor_get(v_a_482_, 0);
v_tail_486_ = lean_ctor_get(v_a_482_, 1);
v_isSharedCheck_495_ = !lean_is_exclusive(v_a_482_);
if (v_isSharedCheck_495_ == 0)
{
v___x_488_ = v_a_482_;
v_isShared_489_ = v_isSharedCheck_495_;
goto v_resetjp_487_;
}
else
{
lean_inc(v_tail_486_);
lean_inc(v_head_485_);
lean_dec(v_a_482_);
v___x_488_ = lean_box(0);
v_isShared_489_ = v_isSharedCheck_495_;
goto v_resetjp_487_;
}
v_resetjp_487_:
{
lean_object* v___x_490_; lean_object* v___x_492_; 
v___x_490_ = l_Lean_PersistentHashMap_Entry_measure___redArg(v_head_485_);
lean_dec(v_head_485_);
if (v_isShared_489_ == 0)
{
lean_ctor_set(v___x_488_, 1, v_a_483_);
lean_ctor_set(v___x_488_, 0, v___x_490_);
v___x_492_ = v___x_488_;
goto v_reusejp_491_;
}
else
{
lean_object* v_reuseFailAlloc_494_; 
v_reuseFailAlloc_494_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_494_, 0, v___x_490_);
lean_ctor_set(v_reuseFailAlloc_494_, 1, v_a_483_);
v___x_492_ = v_reuseFailAlloc_494_;
goto v_reusejp_491_;
}
v_reusejp_491_:
{
v_a_482_ = v_tail_486_;
v_a_483_ = v___x_492_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_subarrayMeasure___redArg(lean_object* v_es_498_){
_start:
{
lean_object* v___f_499_; lean_object* v___f_500_; lean_object* v___f_501_; lean_object* v___x_502_; lean_object* v___x_503_; lean_object* v___x_504_; lean_object* v___x_505_; lean_object* v___x_506_; lean_object* v___x_507_; 
v___f_499_ = lean_ctor_get(v_es_498_, 0);
lean_inc_ref(v___f_499_);
v___f_500_ = lean_ctor_get(v_es_498_, 1);
lean_inc(v___f_500_);
v___f_501_ = lean_ctor_get(v_es_498_, 2);
lean_inc(v___f_501_);
lean_dec_ref(v_es_498_);
v___x_502_ = ((lean_object*)(l_Lean_PersistentHashMap_subarrayMeasure___redArg___closed__0));
v___x_503_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_PersistentHashMap_subarrayMeasure_spec__0___flat___redArg(v___f_499_, v___f_500_, v___f_501_, v___x_502_);
lean_dec(v___f_501_);
lean_dec_ref(v___f_499_);
v___x_504_ = lean_array_to_list(v___x_503_);
v___x_505_ = lean_box(0);
v___x_506_ = l_List_mapTR_loop___at___00Lean_PersistentHashMap_subarrayMeasure_spec__1___redArg(v___x_504_, v___x_505_);
v___x_507_ = l_List_sumTR___at___00Lean_PersistentHashMap_subarrayMeasure_spec__2(v___x_506_);
return v___x_507_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_subarrayMeasure(lean_object* v_00_u03b1_508_, lean_object* v_00_u03b2_509_, lean_object* v_es_510_){
_start:
{
lean_object* v___x_511_; 
v___x_511_ = l_Lean_PersistentHashMap_subarrayMeasure___redArg(v_es_510_);
return v___x_511_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_PersistentHashMap_subarrayMeasure_spec__0___flat(lean_object* v_00_u03b1_512_, lean_object* v_00_u03b2_513_, lean_object* v_inst_514_, lean_object* v_R_515_, lean_object* v_array_516_, lean_object* v_start_517_, lean_object* v_stop_518_, lean_object* v_b_519_){
_start:
{
lean_object* v___x_520_; 
v___x_520_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_PersistentHashMap_subarrayMeasure_spec__0___flat___redArg(v_array_516_, v_start_517_, v_stop_518_, v_b_519_);
return v___x_520_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_PersistentHashMap_subarrayMeasure_spec__0___flat___boxed(lean_object* v_00_u03b1_521_, lean_object* v_00_u03b2_522_, lean_object* v_inst_523_, lean_object* v_R_524_, lean_object* v_array_525_, lean_object* v_start_526_, lean_object* v_stop_527_, lean_object* v_b_528_){
_start:
{
lean_object* v_res_529_; 
v_res_529_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_PersistentHashMap_subarrayMeasure_spec__0___flat(v_00_u03b1_521_, v_00_u03b2_522_, v_inst_523_, v_R_524_, v_array_525_, v_start_526_, v_stop_527_, v_b_528_);
lean_dec(v_stop_527_);
lean_dec_ref(v_array_525_);
return v_res_529_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_PersistentHashMap_subarrayMeasure_spec__0(lean_object* v_00_u03b1_530_, lean_object* v_00_u03b2_531_, lean_object* v_inst_532_, lean_object* v_R_533_, lean_object* v_a_534_, lean_object* v_b_535_){
_start:
{
lean_object* v___f_536_; lean_object* v___f_537_; lean_object* v___f_538_; lean_object* v___x_539_; 
v___f_536_ = lean_ctor_get(v_a_534_, 0);
lean_inc_ref(v___f_536_);
v___f_537_ = lean_ctor_get(v_a_534_, 1);
lean_inc(v___f_537_);
v___f_538_ = lean_ctor_get(v_a_534_, 2);
lean_inc(v___f_538_);
lean_dec_ref(v_a_534_);
v___x_539_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_PersistentHashMap_subarrayMeasure_spec__0___flat___redArg(v___f_536_, v___f_537_, v___f_538_, v_b_535_);
lean_dec(v___f_538_);
lean_dec_ref(v___f_536_);
return v___x_539_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_PersistentHashMap_subarrayMeasure_spec__1(lean_object* v_00_u03b1_540_, lean_object* v_00_u03b2_541_, lean_object* v_a_542_, lean_object* v_a_543_){
_start:
{
lean_object* v___x_544_; 
v___x_544_ = l_List_mapTR_loop___at___00Lean_PersistentHashMap_subarrayMeasure_spec__1___redArg(v_a_542_, v_a_543_);
return v___x_544_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Zipper_measure___redArg(lean_object* v_x_545_){
_start:
{
switch(lean_obj_tag(v_x_545_))
{
case 0:
{
lean_object* v___x_546_; 
v___x_546_ = lean_unsigned_to_nat(0u);
return v___x_546_;
}
case 1:
{
lean_object* v_a_547_; lean_object* v_a_548_; lean_object* v___x_549_; lean_object* v___x_550_; lean_object* v___x_551_; lean_object* v___x_552_; lean_object* v___x_553_; 
v_a_547_ = lean_ctor_get(v_x_545_, 0);
lean_inc_ref(v_a_547_);
v_a_548_ = lean_ctor_get(v_x_545_, 1);
lean_inc(v_a_548_);
lean_dec_ref_known(v_x_545_, 2);
v___x_549_ = l_Lean_PersistentHashMap_subarrayMeasure___redArg(v_a_547_);
v___x_550_ = l_Lean_PersistentHashMap_Zipper_measure___redArg(v_a_548_);
v___x_551_ = lean_nat_add(v___x_549_, v___x_550_);
lean_dec(v___x_550_);
lean_dec(v___x_549_);
v___x_552_ = lean_unsigned_to_nat(1u);
v___x_553_ = lean_nat_add(v___x_551_, v___x_552_);
lean_dec(v___x_551_);
return v___x_553_;
}
default: 
{
lean_object* v_vals_554_; lean_object* v_a_555_; lean_object* v_start_556_; lean_object* v_stop_557_; lean_object* v___x_558_; lean_object* v___x_559_; lean_object* v___x_560_; lean_object* v___x_561_; lean_object* v___x_562_; 
v_vals_554_ = lean_ctor_get(v_x_545_, 1);
lean_inc_ref(v_vals_554_);
v_a_555_ = lean_ctor_get(v_x_545_, 2);
lean_inc(v_a_555_);
lean_dec_ref_known(v_x_545_, 3);
v_start_556_ = lean_ctor_get(v_vals_554_, 1);
lean_inc(v_start_556_);
v_stop_557_ = lean_ctor_get(v_vals_554_, 2);
lean_inc(v_stop_557_);
lean_dec_ref(v_vals_554_);
v___x_558_ = lean_nat_sub(v_stop_557_, v_start_556_);
lean_dec(v_start_556_);
lean_dec(v_stop_557_);
v___x_559_ = l_Lean_PersistentHashMap_Zipper_measure___redArg(v_a_555_);
v___x_560_ = lean_nat_add(v___x_558_, v___x_559_);
lean_dec(v___x_559_);
lean_dec(v___x_558_);
v___x_561_ = lean_unsigned_to_nat(1u);
v___x_562_ = lean_nat_add(v___x_560_, v___x_561_);
lean_dec(v___x_560_);
return v___x_562_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_Zipper_measure(lean_object* v_00_u03b1_563_, lean_object* v_00_u03b2_564_, lean_object* v_x_565_){
_start:
{
lean_object* v___x_566_; 
v___x_566_ = l_Lean_PersistentHashMap_Zipper_measure___redArg(v_x_565_);
return v___x_566_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Iterators_Producers_PersistentHashMap_0__Lean_PersistentHashMap_Zipper_step_match__1_splitter___redArg(lean_object* v_x_567_, lean_object* v_h__1_568_, lean_object* v_h__2_569_, lean_object* v_h__3_570_){
_start:
{
switch(lean_obj_tag(v_x_567_))
{
case 0:
{
lean_object* v_key_571_; lean_object* v_val_572_; lean_object* v___x_573_; 
lean_dec(v_h__3_570_);
lean_dec(v_h__1_568_);
v_key_571_ = lean_ctor_get(v_x_567_, 0);
lean_inc(v_key_571_);
v_val_572_ = lean_ctor_get(v_x_567_, 1);
lean_inc(v_val_572_);
lean_dec_ref_known(v_x_567_, 2);
v___x_573_ = lean_apply_2(v_h__2_569_, v_key_571_, v_val_572_);
return v___x_573_;
}
case 1:
{
lean_object* v_node_574_; lean_object* v___x_575_; 
lean_dec(v_h__2_569_);
lean_dec(v_h__1_568_);
v_node_574_ = lean_ctor_get(v_x_567_, 0);
lean_inc(v_node_574_);
lean_dec_ref_known(v_x_567_, 1);
v___x_575_ = lean_apply_1(v_h__3_570_, v_node_574_);
return v___x_575_;
}
default: 
{
lean_object* v___x_576_; lean_object* v___x_577_; 
lean_dec(v_h__3_570_);
lean_dec(v_h__2_569_);
v___x_576_ = lean_box(0);
v___x_577_ = lean_apply_1(v_h__1_568_, v___x_576_);
return v___x_577_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Iterators_Producers_PersistentHashMap_0__Lean_PersistentHashMap_Zipper_step_match__1_splitter(lean_object* v_00_u03b1_578_, lean_object* v_00_u03b2_579_, lean_object* v_motive_580_, lean_object* v_x_581_, lean_object* v_h__1_582_, lean_object* v_h__2_583_, lean_object* v_h__3_584_){
_start:
{
switch(lean_obj_tag(v_x_581_))
{
case 0:
{
lean_object* v_key_585_; lean_object* v_val_586_; lean_object* v___x_587_; 
lean_dec(v_h__3_584_);
lean_dec(v_h__1_582_);
v_key_585_ = lean_ctor_get(v_x_581_, 0);
lean_inc(v_key_585_);
v_val_586_ = lean_ctor_get(v_x_581_, 1);
lean_inc(v_val_586_);
lean_dec_ref_known(v_x_581_, 2);
v___x_587_ = lean_apply_2(v_h__2_583_, v_key_585_, v_val_586_);
return v___x_587_;
}
case 1:
{
lean_object* v_node_588_; lean_object* v___x_589_; 
lean_dec(v_h__2_583_);
lean_dec(v_h__1_582_);
v_node_588_ = lean_ctor_get(v_x_581_, 0);
lean_inc(v_node_588_);
lean_dec_ref_known(v_x_581_, 1);
v___x_589_ = lean_apply_1(v_h__3_584_, v_node_588_);
return v___x_589_;
}
default: 
{
lean_object* v___x_590_; lean_object* v___x_591_; 
lean_dec(v_h__3_584_);
lean_dec(v_h__2_583_);
v___x_590_ = lean_box(0);
v___x_591_ = lean_apply_1(v_h__1_582_, v___x_590_);
return v___x_591_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Iterators_Producers_PersistentHashMap_0__Lean_PersistentHashMap_Zipper_step_match__3_splitter___redArg(lean_object* v_x_592_, lean_object* v_h__1_593_, lean_object* v_h__2_594_, lean_object* v_h__3_595_){
_start:
{
switch(lean_obj_tag(v_x_592_))
{
case 0:
{
lean_object* v___x_596_; lean_object* v___x_597_; 
lean_dec(v_h__3_595_);
lean_dec(v_h__2_594_);
v___x_596_ = lean_box(0);
v___x_597_ = lean_apply_1(v_h__1_593_, v___x_596_);
return v___x_597_;
}
case 1:
{
lean_object* v_a_598_; lean_object* v_a_599_; lean_object* v___x_600_; 
lean_dec(v_h__3_595_);
lean_dec(v_h__1_593_);
v_a_598_ = lean_ctor_get(v_x_592_, 0);
lean_inc_ref(v_a_598_);
v_a_599_ = lean_ctor_get(v_x_592_, 1);
lean_inc(v_a_599_);
lean_dec_ref_known(v_x_592_, 2);
v___x_600_ = lean_apply_2(v_h__2_594_, v_a_598_, v_a_599_);
return v___x_600_;
}
default: 
{
lean_object* v_keys_601_; lean_object* v_vals_602_; lean_object* v_a_603_; lean_object* v___x_604_; 
lean_dec(v_h__2_594_);
lean_dec(v_h__1_593_);
v_keys_601_ = lean_ctor_get(v_x_592_, 0);
lean_inc_ref(v_keys_601_);
v_vals_602_ = lean_ctor_get(v_x_592_, 1);
lean_inc_ref(v_vals_602_);
v_a_603_ = lean_ctor_get(v_x_592_, 2);
lean_inc(v_a_603_);
lean_dec_ref_known(v_x_592_, 3);
v___x_604_ = lean_apply_4(v_h__3_595_, v_keys_601_, v_vals_602_, lean_box(0), v_a_603_);
return v___x_604_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Iterators_Producers_PersistentHashMap_0__Lean_PersistentHashMap_Zipper_step_match__3_splitter(lean_object* v_00_u03b1_605_, lean_object* v_00_u03b2_606_, lean_object* v_motive_607_, lean_object* v_x_608_, lean_object* v_h__1_609_, lean_object* v_h__2_610_, lean_object* v_h__3_611_){
_start:
{
switch(lean_obj_tag(v_x_608_))
{
case 0:
{
lean_object* v___x_612_; lean_object* v___x_613_; 
lean_dec(v_h__3_611_);
lean_dec(v_h__2_610_);
v___x_612_ = lean_box(0);
v___x_613_ = lean_apply_1(v_h__1_609_, v___x_612_);
return v___x_613_;
}
case 1:
{
lean_object* v_a_614_; lean_object* v_a_615_; lean_object* v___x_616_; 
lean_dec(v_h__3_611_);
lean_dec(v_h__1_609_);
v_a_614_ = lean_ctor_get(v_x_608_, 0);
lean_inc_ref(v_a_614_);
v_a_615_ = lean_ctor_get(v_x_608_, 1);
lean_inc(v_a_615_);
lean_dec_ref_known(v_x_608_, 2);
v___x_616_ = lean_apply_2(v_h__2_610_, v_a_614_, v_a_615_);
return v___x_616_;
}
default: 
{
lean_object* v_keys_617_; lean_object* v_vals_618_; lean_object* v_a_619_; lean_object* v___x_620_; 
lean_dec(v_h__2_610_);
lean_dec(v_h__1_609_);
v_keys_617_ = lean_ctor_get(v_x_608_, 0);
lean_inc_ref(v_keys_617_);
v_vals_618_ = lean_ctor_get(v_x_608_, 1);
lean_inc_ref(v_vals_618_);
v_a_619_ = lean_ctor_get(v_x_608_, 2);
lean_inc(v_a_619_);
lean_dec_ref_known(v_x_608_, 3);
v___x_620_ = lean_apply_4(v_h__3_611_, v_keys_617_, v_vals_618_, lean_box(0), v_a_619_);
return v___x_620_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Iterators_Producers_PersistentHashMap_0__Lean_PersistentHashMap_instFinitenessRelation___redArg(){
_start:
{
lean_object* v___x_622_; 
v___x_622_ = lean_box(0);
return v___x_622_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Iterators_Producers_PersistentHashMap_0__Lean_PersistentHashMap_instFinitenessRelation___redArg___boxed(lean_object* v___dummy_623_){
_start:
{
lean_object* v_res_624_; 
v_res_624_ = l___private_Lean_Data_Iterators_Producers_PersistentHashMap_0__Lean_PersistentHashMap_instFinitenessRelation___redArg();
return v_res_624_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Iterators_Producers_PersistentHashMap_0__Lean_PersistentHashMap_instFinitenessRelation(lean_object* v_00_u03b1_625_, lean_object* v_00_u03b2_626_){
_start:
{
lean_object* v___x_627_; 
v___x_627_ = lean_box(0);
return v___x_627_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_instIteratorLoop___redArg___lam__0(lean_object* v_toPure_628_, lean_object* v_recur_629_, lean_object* v_it_630_, lean_object* v_____do__lift_631_){
_start:
{
if (lean_obj_tag(v_____do__lift_631_) == 0)
{
lean_object* v_a_632_; lean_object* v___x_633_; 
lean_dec(v_it_630_);
lean_dec(v_recur_629_);
v_a_632_ = lean_ctor_get(v_____do__lift_631_, 0);
lean_inc(v_a_632_);
lean_dec_ref_known(v_____do__lift_631_, 1);
v___x_633_ = lean_apply_2(v_toPure_628_, lean_box(0), v_a_632_);
return v___x_633_;
}
else
{
lean_object* v_a_634_; lean_object* v___x_635_; 
lean_dec(v_toPure_628_);
v_a_634_ = lean_ctor_get(v_____do__lift_631_, 0);
lean_inc(v_a_634_);
lean_dec_ref_known(v_____do__lift_631_, 1);
v___x_635_ = lean_apply_4(v_recur_629_, v_it_630_, v_a_634_, lean_box(0), lean_box(0));
return v___x_635_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_instIteratorLoop___redArg___lam__1(lean_object* v_toPure_636_, lean_object* v_recur_637_, lean_object* v___y_638_, lean_object* v_acc_639_, lean_object* v_toBind_640_, lean_object* v_s_641_){
_start:
{
switch(lean_obj_tag(v_s_641_))
{
case 0:
{
lean_object* v_it_642_; lean_object* v_out_643_; lean_object* v___f_644_; lean_object* v___x_645_; lean_object* v___x_646_; 
v_it_642_ = lean_ctor_get(v_s_641_, 0);
lean_inc(v_it_642_);
v_out_643_ = lean_ctor_get(v_s_641_, 1);
lean_inc(v_out_643_);
lean_dec_ref_known(v_s_641_, 2);
v___f_644_ = lean_alloc_closure((void*)(l_Lean_PersistentHashMap_instIteratorLoop___redArg___lam__0), 4, 3);
lean_closure_set(v___f_644_, 0, v_toPure_636_);
lean_closure_set(v___f_644_, 1, v_recur_637_);
lean_closure_set(v___f_644_, 2, v_it_642_);
v___x_645_ = lean_apply_3(v___y_638_, v_out_643_, lean_box(0), v_acc_639_);
v___x_646_ = lean_apply_4(v_toBind_640_, lean_box(0), lean_box(0), v___x_645_, v___f_644_);
return v___x_646_;
}
case 1:
{
lean_object* v_it_647_; lean_object* v___x_648_; 
lean_dec(v_toBind_640_);
lean_dec(v___y_638_);
lean_dec(v_toPure_636_);
v_it_647_ = lean_ctor_get(v_s_641_, 0);
lean_inc(v_it_647_);
lean_dec_ref_known(v_s_641_, 1);
v___x_648_ = lean_apply_4(v_recur_637_, v_it_647_, v_acc_639_, lean_box(0), lean_box(0));
return v___x_648_;
}
default: 
{
lean_object* v___x_649_; 
lean_dec(v_toBind_640_);
lean_dec(v___y_638_);
lean_dec(v_recur_637_);
v___x_649_ = lean_apply_2(v_toPure_636_, lean_box(0), v_acc_639_);
return v___x_649_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_instIteratorLoop___redArg___lam__2(lean_object* v_toPure_650_, lean_object* v___y_651_, lean_object* v_toBind_652_, lean_object* v_lift_653_, lean_object* v_it_654_, lean_object* v_acc_655_, lean_object* v_hP_656_, lean_object* v_recur_657_){
_start:
{
lean_object* v___f_658_; 
v___f_658_ = lean_alloc_closure((void*)(l_Lean_PersistentHashMap_instIteratorLoop___redArg___lam__1), 6, 5);
lean_closure_set(v___f_658_, 0, v_toPure_650_);
lean_closure_set(v___f_658_, 1, v_recur_657_);
lean_closure_set(v___f_658_, 2, v___y_651_);
lean_closure_set(v___f_658_, 3, v_acc_655_);
lean_closure_set(v___f_658_, 4, v_toBind_652_);
switch(lean_obj_tag(v_it_654_))
{
case 0:
{
lean_object* v___x_659_; lean_object* v___x_660_; 
v___x_659_ = lean_box(2);
v___x_660_ = lean_apply_4(v_lift_653_, lean_box(0), lean_box(0), v___f_658_, v___x_659_);
return v___x_660_;
}
case 1:
{
lean_object* v_a_661_; lean_object* v_a_662_; lean_object* v___x_664_; uint8_t v_isShared_665_; uint8_t v_isSharedCheck_702_; 
v_a_661_ = lean_ctor_get(v_it_654_, 0);
v_a_662_ = lean_ctor_get(v_it_654_, 1);
v_isSharedCheck_702_ = !lean_is_exclusive(v_it_654_);
if (v_isSharedCheck_702_ == 0)
{
v___x_664_ = v_it_654_;
v_isShared_665_ = v_isSharedCheck_702_;
goto v_resetjp_663_;
}
else
{
lean_inc(v_a_662_);
lean_inc(v_a_661_);
lean_dec(v_it_654_);
v___x_664_ = lean_box(0);
v_isShared_665_ = v_isSharedCheck_702_;
goto v_resetjp_663_;
}
v_resetjp_663_:
{
lean_object* v_start_666_; lean_object* v_stop_667_; lean_object* v___x_668_; lean_object* v___x_669_; uint8_t v___x_670_; 
v_start_666_ = lean_ctor_get(v_a_661_, 1);
v_stop_667_ = lean_ctor_get(v_a_661_, 2);
v___x_668_ = lean_unsigned_to_nat(0u);
v___x_669_ = lean_nat_sub(v_stop_667_, v_start_666_);
v___x_670_ = lean_nat_dec_lt(v___x_668_, v___x_669_);
lean_dec(v___x_669_);
if (v___x_670_ == 0)
{
lean_object* v___x_671_; lean_object* v___x_672_; 
lean_del_object(v___x_664_);
lean_dec_ref(v_a_661_);
v___x_671_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_671_, 0, v_a_662_);
v___x_672_ = lean_apply_4(v_lift_653_, lean_box(0), lean_box(0), v___f_658_, v___x_671_);
return v___x_672_;
}
else
{
lean_object* v___x_673_; lean_object* v___x_674_; lean_object* v_z_676_; 
v___x_673_ = lean_unsigned_to_nat(1u);
lean_inc_ref(v_a_661_);
v___x_674_ = l_Subarray_drop___redArg(v_a_661_, v___x_673_);
if (v_isShared_665_ == 0)
{
lean_ctor_set(v___x_664_, 0, v___x_674_);
v_z_676_ = v___x_664_;
goto v_reusejp_675_;
}
else
{
lean_object* v_reuseFailAlloc_701_; 
v_reuseFailAlloc_701_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_701_, 0, v___x_674_);
lean_ctor_set(v_reuseFailAlloc_701_, 1, v_a_662_);
v_z_676_ = v_reuseFailAlloc_701_;
goto v_reusejp_675_;
}
v_reusejp_675_:
{
lean_object* v___x_677_; 
v___x_677_ = l_Subarray_get___redArg(v_a_661_, v___x_668_);
lean_dec_ref(v_a_661_);
switch(lean_obj_tag(v___x_677_))
{
case 0:
{
lean_object* v_key_678_; lean_object* v_val_679_; lean_object* v___x_681_; uint8_t v_isShared_682_; uint8_t v_isSharedCheck_688_; 
v_key_678_ = lean_ctor_get(v___x_677_, 0);
v_val_679_ = lean_ctor_get(v___x_677_, 1);
v_isSharedCheck_688_ = !lean_is_exclusive(v___x_677_);
if (v_isSharedCheck_688_ == 0)
{
v___x_681_ = v___x_677_;
v_isShared_682_ = v_isSharedCheck_688_;
goto v_resetjp_680_;
}
else
{
lean_inc(v_val_679_);
lean_inc(v_key_678_);
lean_dec(v___x_677_);
v___x_681_ = lean_box(0);
v_isShared_682_ = v_isSharedCheck_688_;
goto v_resetjp_680_;
}
v_resetjp_680_:
{
lean_object* v___x_684_; 
if (v_isShared_682_ == 0)
{
v___x_684_ = v___x_681_;
goto v_reusejp_683_;
}
else
{
lean_object* v_reuseFailAlloc_687_; 
v_reuseFailAlloc_687_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_687_, 0, v_key_678_);
lean_ctor_set(v_reuseFailAlloc_687_, 1, v_val_679_);
v___x_684_ = v_reuseFailAlloc_687_;
goto v_reusejp_683_;
}
v_reusejp_683_:
{
lean_object* v___x_685_; lean_object* v___x_686_; 
v___x_685_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_685_, 0, v_z_676_);
lean_ctor_set(v___x_685_, 1, v___x_684_);
v___x_686_ = lean_apply_4(v_lift_653_, lean_box(0), lean_box(0), v___f_658_, v___x_685_);
return v___x_686_;
}
}
}
case 1:
{
lean_object* v_node_689_; lean_object* v___x_691_; uint8_t v_isShared_692_; uint8_t v_isSharedCheck_698_; 
v_node_689_ = lean_ctor_get(v___x_677_, 0);
v_isSharedCheck_698_ = !lean_is_exclusive(v___x_677_);
if (v_isSharedCheck_698_ == 0)
{
v___x_691_ = v___x_677_;
v_isShared_692_ = v_isSharedCheck_698_;
goto v_resetjp_690_;
}
else
{
lean_inc(v_node_689_);
lean_dec(v___x_677_);
v___x_691_ = lean_box(0);
v_isShared_692_ = v_isSharedCheck_698_;
goto v_resetjp_690_;
}
v_resetjp_690_:
{
lean_object* v___x_693_; lean_object* v___x_695_; 
v___x_693_ = l_Lean_PersistentHashMap_Zipper_prependNode___redArg(v_node_689_, v_z_676_);
if (v_isShared_692_ == 0)
{
lean_ctor_set(v___x_691_, 0, v___x_693_);
v___x_695_ = v___x_691_;
goto v_reusejp_694_;
}
else
{
lean_object* v_reuseFailAlloc_697_; 
v_reuseFailAlloc_697_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_697_, 0, v___x_693_);
v___x_695_ = v_reuseFailAlloc_697_;
goto v_reusejp_694_;
}
v_reusejp_694_:
{
lean_object* v___x_696_; 
v___x_696_ = lean_apply_4(v_lift_653_, lean_box(0), lean_box(0), v___f_658_, v___x_695_);
return v___x_696_;
}
}
}
default: 
{
lean_object* v___x_699_; lean_object* v___x_700_; 
v___x_699_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_699_, 0, v_z_676_);
v___x_700_ = lean_apply_4(v_lift_653_, lean_box(0), lean_box(0), v___f_658_, v___x_699_);
return v___x_700_;
}
}
}
}
}
}
default: 
{
lean_object* v_vals_703_; lean_object* v_keys_704_; lean_object* v_a_705_; lean_object* v___x_707_; uint8_t v_isShared_708_; uint8_t v_isSharedCheck_727_; 
v_vals_703_ = lean_ctor_get(v_it_654_, 1);
v_keys_704_ = lean_ctor_get(v_it_654_, 0);
v_a_705_ = lean_ctor_get(v_it_654_, 2);
v_isSharedCheck_727_ = !lean_is_exclusive(v_it_654_);
if (v_isSharedCheck_727_ == 0)
{
v___x_707_ = v_it_654_;
v_isShared_708_ = v_isSharedCheck_727_;
goto v_resetjp_706_;
}
else
{
lean_inc(v_a_705_);
lean_inc(v_vals_703_);
lean_inc(v_keys_704_);
lean_dec(v_it_654_);
v___x_707_ = lean_box(0);
v_isShared_708_ = v_isSharedCheck_727_;
goto v_resetjp_706_;
}
v_resetjp_706_:
{
lean_object* v_start_709_; lean_object* v_stop_710_; lean_object* v___x_711_; lean_object* v___x_712_; uint8_t v___x_713_; 
v_start_709_ = lean_ctor_get(v_vals_703_, 1);
v_stop_710_ = lean_ctor_get(v_vals_703_, 2);
v___x_711_ = lean_unsigned_to_nat(0u);
v___x_712_ = lean_nat_sub(v_stop_710_, v_start_709_);
v___x_713_ = lean_nat_dec_lt(v___x_711_, v___x_712_);
lean_dec(v___x_712_);
if (v___x_713_ == 0)
{
lean_object* v___x_714_; lean_object* v___x_715_; 
lean_del_object(v___x_707_);
lean_dec_ref(v_keys_704_);
lean_dec_ref(v_vals_703_);
v___x_714_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_714_, 0, v_a_705_);
v___x_715_ = lean_apply_4(v_lift_653_, lean_box(0), lean_box(0), v___f_658_, v___x_714_);
return v___x_715_;
}
else
{
lean_object* v___x_716_; lean_object* v___x_717_; lean_object* v___x_718_; lean_object* v___x_720_; 
v___x_716_ = lean_unsigned_to_nat(1u);
lean_inc_ref(v_keys_704_);
v___x_717_ = l_Subarray_drop___redArg(v_keys_704_, v___x_716_);
lean_inc_ref(v_vals_703_);
v___x_718_ = l_Subarray_drop___redArg(v_vals_703_, v___x_716_);
if (v_isShared_708_ == 0)
{
lean_ctor_set(v___x_707_, 1, v___x_718_);
lean_ctor_set(v___x_707_, 0, v___x_717_);
v___x_720_ = v___x_707_;
goto v_reusejp_719_;
}
else
{
lean_object* v_reuseFailAlloc_726_; 
v_reuseFailAlloc_726_ = lean_alloc_ctor(2, 3, 0);
lean_ctor_set(v_reuseFailAlloc_726_, 0, v___x_717_);
lean_ctor_set(v_reuseFailAlloc_726_, 1, v___x_718_);
lean_ctor_set(v_reuseFailAlloc_726_, 2, v_a_705_);
v___x_720_ = v_reuseFailAlloc_726_;
goto v_reusejp_719_;
}
v_reusejp_719_:
{
lean_object* v___x_721_; lean_object* v___x_722_; lean_object* v___x_723_; lean_object* v___x_724_; lean_object* v___x_725_; 
v___x_721_ = l_Subarray_get___redArg(v_keys_704_, v___x_711_);
lean_dec_ref(v_keys_704_);
v___x_722_ = l_Subarray_get___redArg(v_vals_703_, v___x_711_);
lean_dec_ref(v_vals_703_);
v___x_723_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_723_, 0, v___x_721_);
lean_ctor_set(v___x_723_, 1, v___x_722_);
v___x_724_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_724_, 0, v___x_720_);
lean_ctor_set(v___x_724_, 1, v___x_723_);
v___x_725_ = lean_apply_4(v_lift_653_, lean_box(0), lean_box(0), v___f_658_, v___x_724_);
return v___x_725_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_instIteratorLoop___redArg___lam__3(lean_object* v_inst_728_, lean_object* v_lift_729_, lean_object* v_00_u03b3_730_, lean_object* v_Pl_731_, lean_object* v_it_732_, lean_object* v_init_733_, lean_object* v___y_734_){
_start:
{
lean_object* v_toApplicative_735_; lean_object* v_toBind_736_; lean_object* v_toPure_737_; lean_object* v___f_738_; lean_object* v___x_739_; 
v_toApplicative_735_ = lean_ctor_get(v_inst_728_, 0);
lean_inc_ref(v_toApplicative_735_);
v_toBind_736_ = lean_ctor_get(v_inst_728_, 1);
lean_inc(v_toBind_736_);
lean_dec_ref(v_inst_728_);
v_toPure_737_ = lean_ctor_get(v_toApplicative_735_, 1);
lean_inc(v_toPure_737_);
lean_dec_ref(v_toApplicative_735_);
v___f_738_ = lean_alloc_closure((void*)(l_Lean_PersistentHashMap_instIteratorLoop___redArg___lam__2), 8, 4);
lean_closure_set(v___f_738_, 0, v_toPure_737_);
lean_closure_set(v___f_738_, 1, v___y_734_);
lean_closure_set(v___f_738_, 2, v_toBind_736_);
lean_closure_set(v___f_738_, 3, v_lift_729_);
v___x_739_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_738_, v_it_732_, v_init_733_, lean_box(0));
return v___x_739_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_instIteratorLoop___redArg(lean_object* v_inst_740_){
_start:
{
lean_object* v___f_741_; 
v___f_741_ = lean_alloc_closure((void*)(l_Lean_PersistentHashMap_instIteratorLoop___redArg___lam__3), 7, 1);
lean_closure_set(v___f_741_, 0, v_inst_740_);
return v___f_741_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_instIteratorLoop(lean_object* v_00_u03b1_742_, lean_object* v_00_u03b2_743_, lean_object* v_n_744_, lean_object* v_inst_745_){
_start:
{
lean_object* v___f_746_; 
v___f_746_ = lean_alloc_closure((void*)(l_Lean_PersistentHashMap_instIteratorLoop___redArg___lam__3), 7, 1);
lean_closure_set(v___f_746_, 0, v_inst_745_);
return v___f_746_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_iter___redArg(lean_object* v_map_747_){
_start:
{
lean_object* v___x_748_; lean_object* v___x_749_; 
v___x_748_ = lean_box(0);
v___x_749_ = l_Lean_PersistentHashMap_Zipper_prependNode___redArg(v_map_747_, v___x_748_);
return v___x_749_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_iter(lean_object* v_00_u03b1_750_, lean_object* v_00_u03b2_751_, lean_object* v_inst_752_, lean_object* v_inst_753_, lean_object* v_map_754_){
_start:
{
lean_object* v___x_755_; lean_object* v___x_756_; 
v___x_755_ = lean_box(0);
v___x_756_ = l_Lean_PersistentHashMap_Zipper_prependNode___redArg(v_map_754_, v___x_755_);
return v___x_756_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_iter___boxed(lean_object* v_00_u03b1_757_, lean_object* v_00_u03b2_758_, lean_object* v_inst_759_, lean_object* v_inst_760_, lean_object* v_map_761_){
_start:
{
lean_object* v_res_762_; 
v_res_762_ = l_Lean_PersistentHashMap_iter(v_00_u03b1_757_, v_00_u03b2_758_, v_inst_759_, v_inst_760_, v_map_761_);
lean_dec_ref(v_inst_760_);
lean_dec_ref(v_inst_759_);
return v_res_762_;
}
}
lean_object* runtime_initialize_Init_Data_Array_Subarray(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Array_Subarray_Split(uint8_t builtin);
lean_object* runtime_initialize_Lean_Data_PersistentHashMap(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Iterators_Consumers(uint8_t builtin);
lean_object* runtime_initialize_Init_Omega(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Slice_Array_Lemmas(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Array_Mem(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_List_TakeDrop(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_List_Impl(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Data_Iterators_Producers_PersistentHashMap(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Data_Array_Subarray(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Array_Subarray_Split(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_PersistentHashMap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Iterators_Consumers(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Slice_Array_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Array_Mem(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_List_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_List_Impl(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Data_Iterators_Producers_PersistentHashMap(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Data_Array_Subarray(uint8_t builtin);
lean_object* initialize_Init_Data_Array_Subarray_Split(uint8_t builtin);
lean_object* initialize_Lean_Data_PersistentHashMap(uint8_t builtin);
lean_object* initialize_Init_Data_Iterators_Consumers(uint8_t builtin);
lean_object* initialize_Init_Omega(uint8_t builtin);
lean_object* initialize_Init_Data_Slice_Array_Lemmas(uint8_t builtin);
lean_object* initialize_Init_Data_Array_Mem(uint8_t builtin);
lean_object* initialize_Init_Data_List_TakeDrop(uint8_t builtin);
lean_object* initialize_Init_Data_List_Impl(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Data_Iterators_Producers_PersistentHashMap(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Data_Array_Subarray(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Array_Subarray_Split(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Data_PersistentHashMap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Iterators_Consumers(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Slice_Array_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Array_Mem(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_List_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_List_Impl(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_Iterators_Producers_PersistentHashMap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Data_Iterators_Producers_PersistentHashMap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Data_Iterators_Producers_PersistentHashMap(builtin);
}
#ifdef __cplusplus
}
#endif
