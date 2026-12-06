// Lean compiler output
// Module: Init.Data.String.Lemmas.Iterate
// Imports: public import Init.Data.String.Iterate public import Init.Data.Iterators.Consumers.Collect public import Init.Data.String.Lemmas.Splits import all Init.Data.String.Iterate import Init.Data.String.Termination import Init.Data.Iterators.Lemmas.Consumers.Collect import Init.ByCases import Init.Data.Iterators.Lemmas.Combinators.FilterMap import Init.Data.String.Lemmas.Basic import Init.Data.Iterators.Lemmas.Consumers.Loop public import Init.Data.String.Lemmas.Order import Init.Data.String.OrderInstances import Init.Data.Subtype.Basic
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
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
lean_object* l_String_Slice_posLE(lean_object*, lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Model_positionsFrom___flat(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Model_positionsFrom___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Model_positionsFrom(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Model_positionsFrom___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Lemmas_Iterate_0__Std_Iter_toArray__eq__match__step_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Lemmas_Iterate_0__Std_Iter_toArray__eq__match__step_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Model_revPositionsFrom(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Model_revPositionsFrom___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Model_positionsFrom(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Model_positionsFrom___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Lemmas_Iterate_0__String_Internal_ofToSliceWithProof_match__1_splitter___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Lemmas_Iterate_0__String_Internal_ofToSliceWithProof_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Lemmas_Iterate_0__String_Internal_ofToSliceWithProof_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Model_revPositionsFrom(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Model_revPositionsFrom___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Model_positionsFrom___flat(lean_object* v_str_1_, lean_object* v_startInclusive_2_, lean_object* v_endExclusive_3_, lean_object* v_p_4_){
_start:
{
lean_object* v___x_5_; uint8_t v_decide_6_; 
v___x_5_ = lean_nat_sub(v_endExclusive_3_, v_startInclusive_2_);
v_decide_6_ = lean_nat_dec_eq(v_p_4_, v___x_5_);
lean_dec(v___x_5_);
if (v_decide_6_ == 0)
{
lean_object* v___x_7_; lean_object* v___x_8_; lean_object* v___x_9_; lean_object* v___x_10_; lean_object* v___x_11_; 
v___x_7_ = lean_nat_add(v_startInclusive_2_, v_p_4_);
v___x_8_ = lean_string_utf8_next_fast(v_str_1_, v___x_7_);
lean_dec(v___x_7_);
v___x_9_ = lean_nat_sub(v___x_8_, v_startInclusive_2_);
v___x_10_ = l_String_Slice_Model_positionsFrom___flat(v_str_1_, v_startInclusive_2_, v_endExclusive_3_, v___x_9_);
v___x_11_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_11_, 0, v_p_4_);
lean_ctor_set(v___x_11_, 1, v___x_10_);
return v___x_11_;
}
else
{
lean_object* v___x_12_; 
lean_dec(v_p_4_);
v___x_12_ = lean_box(0);
return v___x_12_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Model_positionsFrom___flat___boxed(lean_object* v_str_13_, lean_object* v_startInclusive_14_, lean_object* v_endExclusive_15_, lean_object* v_p_16_){
_start:
{
lean_object* v_res_17_; 
v_res_17_ = l_String_Slice_Model_positionsFrom___flat(v_str_13_, v_startInclusive_14_, v_endExclusive_15_, v_p_16_);
lean_dec(v_endExclusive_15_);
lean_dec(v_startInclusive_14_);
lean_dec_ref(v_str_13_);
return v_res_17_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Model_positionsFrom(lean_object* v_s_18_, lean_object* v_p_19_){
_start:
{
lean_object* v___f_20_; lean_object* v___f_21_; lean_object* v___f_22_; lean_object* v___x_23_; 
v___f_20_ = lean_ctor_get(v_s_18_, 0);
v___f_21_ = lean_ctor_get(v_s_18_, 1);
v___f_22_ = lean_ctor_get(v_s_18_, 2);
v___x_23_ = l_String_Slice_Model_positionsFrom___flat(v___f_20_, v___f_21_, v___f_22_, v_p_19_);
return v___x_23_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Model_positionsFrom___boxed(lean_object* v_s_24_, lean_object* v_p_25_){
_start:
{
lean_object* v_res_26_; 
v_res_26_ = l_String_Slice_Model_positionsFrom(v_s_24_, v_p_25_);
lean_dec_ref(v_s_24_);
return v_res_26_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Lemmas_Iterate_0__Std_Iter_toArray__eq__match__step_match__1_splitter___redArg(lean_object* v_x_27_, lean_object* v_h__1_28_, lean_object* v_h__2_29_, lean_object* v_h__3_30_){
_start:
{
switch(lean_obj_tag(v_x_27_))
{
case 0:
{
lean_object* v_it_31_; lean_object* v_out_32_; lean_object* v___x_33_; 
lean_dec(v_h__3_30_);
lean_dec(v_h__2_29_);
v_it_31_ = lean_ctor_get(v_x_27_, 0);
lean_inc(v_it_31_);
v_out_32_ = lean_ctor_get(v_x_27_, 1);
lean_inc(v_out_32_);
lean_dec_ref_known(v_x_27_, 2);
v___x_33_ = lean_apply_2(v_h__1_28_, v_it_31_, v_out_32_);
return v___x_33_;
}
case 1:
{
lean_object* v_it_34_; lean_object* v___x_35_; 
lean_dec(v_h__3_30_);
lean_dec(v_h__1_28_);
v_it_34_ = lean_ctor_get(v_x_27_, 0);
lean_inc(v_it_34_);
lean_dec_ref_known(v_x_27_, 1);
v___x_35_ = lean_apply_1(v_h__2_29_, v_it_34_);
return v___x_35_;
}
default: 
{
lean_object* v___x_36_; lean_object* v___x_37_; 
lean_dec(v_h__2_29_);
lean_dec(v_h__1_28_);
v___x_36_ = lean_box(0);
v___x_37_ = lean_apply_1(v_h__3_30_, v___x_36_);
return v___x_37_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Lemmas_Iterate_0__Std_Iter_toArray__eq__match__step_match__1_splitter(lean_object* v_00_u03b1_38_, lean_object* v_00_u03b2_39_, lean_object* v_motive_40_, lean_object* v_x_41_, lean_object* v_h__1_42_, lean_object* v_h__2_43_, lean_object* v_h__3_44_){
_start:
{
switch(lean_obj_tag(v_x_41_))
{
case 0:
{
lean_object* v_it_45_; lean_object* v_out_46_; lean_object* v___x_47_; 
lean_dec(v_h__3_44_);
lean_dec(v_h__2_43_);
v_it_45_ = lean_ctor_get(v_x_41_, 0);
lean_inc(v_it_45_);
v_out_46_ = lean_ctor_get(v_x_41_, 1);
lean_inc(v_out_46_);
lean_dec_ref_known(v_x_41_, 2);
v___x_47_ = lean_apply_2(v_h__1_42_, v_it_45_, v_out_46_);
return v___x_47_;
}
case 1:
{
lean_object* v_it_48_; lean_object* v___x_49_; 
lean_dec(v_h__3_44_);
lean_dec(v_h__1_42_);
v_it_48_ = lean_ctor_get(v_x_41_, 0);
lean_inc(v_it_48_);
lean_dec_ref_known(v_x_41_, 1);
v___x_49_ = lean_apply_1(v_h__2_43_, v_it_48_);
return v___x_49_;
}
default: 
{
lean_object* v___x_50_; lean_object* v___x_51_; 
lean_dec(v_h__2_43_);
lean_dec(v_h__1_42_);
v___x_50_ = lean_box(0);
v___x_51_ = lean_apply_1(v_h__3_44_, v___x_50_);
return v___x_51_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Model_revPositionsFrom(lean_object* v_s_52_, lean_object* v_p_53_){
_start:
{
lean_object* v___x_54_; uint8_t v_decide_55_; 
v___x_54_ = lean_unsigned_to_nat(0u);
v_decide_55_ = lean_nat_dec_eq(v_p_53_, v___x_54_);
if (v_decide_55_ == 0)
{
lean_object* v___x_56_; lean_object* v___x_57_; lean_object* v___x_58_; lean_object* v___x_59_; lean_object* v___x_60_; 
v___x_56_ = lean_unsigned_to_nat(1u);
v___x_57_ = lean_nat_sub(v_p_53_, v___x_56_);
v___x_58_ = l_String_Slice_posLE(v_s_52_, v___x_57_);
v___x_59_ = l_String_Slice_Model_revPositionsFrom(v_s_52_, v___x_58_);
v___x_60_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_60_, 0, v___x_58_);
lean_ctor_set(v___x_60_, 1, v___x_59_);
return v___x_60_;
}
else
{
lean_object* v___x_61_; 
v___x_61_ = lean_box(0);
return v___x_61_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Model_revPositionsFrom___boxed(lean_object* v_s_62_, lean_object* v_p_63_){
_start:
{
lean_object* v_res_64_; 
v_res_64_ = l_String_Slice_Model_revPositionsFrom(v_s_62_, v_p_63_);
lean_dec(v_p_63_);
lean_dec_ref(v_s_62_);
return v_res_64_;
}
}
LEAN_EXPORT lean_object* l_String_Model_positionsFrom(lean_object* v_s_65_, lean_object* v_p_66_){
_start:
{
lean_object* v___x_67_; uint8_t v_decide_68_; 
v___x_67_ = lean_string_utf8_byte_size(v_s_65_);
v_decide_68_ = lean_nat_dec_eq(v_p_66_, v___x_67_);
if (v_decide_68_ == 0)
{
lean_object* v___x_69_; lean_object* v___x_70_; lean_object* v___x_71_; 
v___x_69_ = lean_string_utf8_next_fast(v_s_65_, v_p_66_);
v___x_70_ = l_String_Model_positionsFrom(v_s_65_, v___x_69_);
v___x_71_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_71_, 0, v_p_66_);
lean_ctor_set(v___x_71_, 1, v___x_70_);
return v___x_71_;
}
else
{
lean_object* v___x_72_; 
lean_dec(v_p_66_);
v___x_72_ = lean_box(0);
return v___x_72_;
}
}
}
LEAN_EXPORT lean_object* l_String_Model_positionsFrom___boxed(lean_object* v_s_73_, lean_object* v_p_74_){
_start:
{
lean_object* v_res_75_; 
v_res_75_ = l_String_Model_positionsFrom(v_s_73_, v_p_74_);
lean_dec_ref(v_s_73_);
return v_res_75_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Lemmas_Iterate_0__String_Internal_ofToSliceWithProof_match__1_splitter___redArg(lean_object* v_x_76_, lean_object* v_h__1_77_){
_start:
{
lean_object* v___x_78_; 
v___x_78_ = lean_apply_2(v_h__1_77_, v_x_76_, lean_box(0));
return v___x_78_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Lemmas_Iterate_0__String_Internal_ofToSliceWithProof_match__1_splitter(lean_object* v_s_79_, lean_object* v_motive_80_, lean_object* v_x_81_, lean_object* v_h__1_82_){
_start:
{
lean_object* v___x_83_; 
v___x_83_ = lean_apply_2(v_h__1_82_, v_x_81_, lean_box(0));
return v___x_83_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Lemmas_Iterate_0__String_Internal_ofToSliceWithProof_match__1_splitter___boxed(lean_object* v_s_84_, lean_object* v_motive_85_, lean_object* v_x_86_, lean_object* v_h__1_87_){
_start:
{
lean_object* v_res_88_; 
v_res_88_ = l___private_Init_Data_String_Lemmas_Iterate_0__String_Internal_ofToSliceWithProof_match__1_splitter(v_s_84_, v_motive_85_, v_x_86_, v_h__1_87_);
lean_dec_ref(v_s_84_);
return v_res_88_;
}
}
LEAN_EXPORT lean_object* l_String_Model_revPositionsFrom(lean_object* v_s_89_, lean_object* v_p_90_){
_start:
{
lean_object* v___x_91_; uint8_t v_decide_92_; 
v___x_91_ = lean_unsigned_to_nat(0u);
v_decide_92_ = lean_nat_dec_eq(v_p_90_, v___x_91_);
if (v_decide_92_ == 0)
{
lean_object* v___x_93_; lean_object* v___x_94_; lean_object* v___x_95_; lean_object* v___x_96_; lean_object* v___x_97_; lean_object* v___x_98_; lean_object* v___x_99_; 
v___x_93_ = lean_string_utf8_byte_size(v_s_89_);
lean_inc_ref(v_s_89_);
v___x_94_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_94_, 0, v_s_89_);
lean_ctor_set(v___x_94_, 1, v___x_91_);
lean_ctor_set(v___x_94_, 2, v___x_93_);
v___x_95_ = lean_unsigned_to_nat(1u);
v___x_96_ = lean_nat_sub(v_p_90_, v___x_95_);
v___x_97_ = l_String_Slice_posLE(v___x_94_, v___x_96_);
lean_dec_ref_known(v___x_94_, 3);
v___x_98_ = l_String_Model_revPositionsFrom(v_s_89_, v___x_97_);
v___x_99_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_99_, 0, v___x_97_);
lean_ctor_set(v___x_99_, 1, v___x_98_);
return v___x_99_;
}
else
{
lean_object* v___x_100_; 
lean_dec_ref(v_s_89_);
v___x_100_ = lean_box(0);
return v___x_100_;
}
}
}
LEAN_EXPORT lean_object* l_String_Model_revPositionsFrom___boxed(lean_object* v_s_101_, lean_object* v_p_102_){
_start:
{
lean_object* v_res_103_; 
v_res_103_ = l_String_Model_revPositionsFrom(v_s_101_, v_p_102_);
lean_dec(v_p_102_);
return v_res_103_;
}
}
lean_object* runtime_initialize_Init_Data_String_Iterate(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Iterators_Consumers_Collect(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Lemmas_Splits(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Iterate(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Termination(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Iterators_Lemmas_Consumers_Collect(uint8_t builtin);
lean_object* runtime_initialize_Init_ByCases(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Iterators_Lemmas_Combinators_FilterMap(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Lemmas_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Iterators_Lemmas_Consumers_Loop(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Lemmas_Order(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_OrderInstances(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Subtype_Basic(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Init_Data_String_Lemmas_Iterate(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Data_String_Iterate(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Iterators_Consumers_Collect(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Lemmas_Splits(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Iterate(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Termination(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Iterators_Lemmas_Consumers_Collect(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_ByCases(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Iterators_Lemmas_Combinators_FilterMap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Lemmas_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Iterators_Lemmas_Consumers_Loop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Lemmas_Order(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_OrderInstances(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Subtype_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Init_Data_String_Lemmas_Iterate(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Data_String_Iterate(uint8_t builtin);
lean_object* initialize_Init_Data_Iterators_Consumers_Collect(uint8_t builtin);
lean_object* initialize_Init_Data_String_Lemmas_Splits(uint8_t builtin);
lean_object* initialize_Init_Data_String_Iterate(uint8_t builtin);
lean_object* initialize_Init_Data_String_Termination(uint8_t builtin);
lean_object* initialize_Init_Data_Iterators_Lemmas_Consumers_Collect(uint8_t builtin);
lean_object* initialize_Init_ByCases(uint8_t builtin);
lean_object* initialize_Init_Data_Iterators_Lemmas_Combinators_FilterMap(uint8_t builtin);
lean_object* initialize_Init_Data_String_Lemmas_Basic(uint8_t builtin);
lean_object* initialize_Init_Data_Iterators_Lemmas_Consumers_Loop(uint8_t builtin);
lean_object* initialize_Init_Data_String_Lemmas_Order(uint8_t builtin);
lean_object* initialize_Init_Data_String_OrderInstances(uint8_t builtin);
lean_object* initialize_Init_Data_Subtype_Basic(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Init_Data_String_Lemmas_Iterate(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Data_String_Iterate(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Iterators_Consumers_Collect(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Lemmas_Splits(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Iterate(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Termination(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Iterators_Lemmas_Consumers_Collect(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_ByCases(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Iterators_Lemmas_Combinators_FilterMap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Lemmas_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Iterators_Lemmas_Consumers_Loop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Lemmas_Order(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_OrderInstances(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Subtype_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Lemmas_Iterate(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Init_Data_String_Lemmas_Iterate(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Init_Data_String_Lemmas_Iterate(builtin);
}
#ifdef __cplusplus
}
#endif
