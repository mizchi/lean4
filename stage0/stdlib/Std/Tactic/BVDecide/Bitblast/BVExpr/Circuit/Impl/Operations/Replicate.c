// Lean compiler output
// Module: Std.Tactic.BVDecide.Bitblast.BVExpr.Circuit.Impl.Operations.Replicate
// Imports: public import Std.Tactic.BVDecide.Bitblast.BVExpr.Basic public import Std.Internal.Sat.AIG.LawfulVecOperator import Init.Omega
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
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastReplicate_go___redArg___usize(size_t, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastReplicate_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastReplicate_go___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastReplicate_go___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastReplicate_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastReplicate_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastReplicate___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastReplicate___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastReplicate(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastReplicate___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Replicate_0__Std_Tactic_BVDecide_BVExpr_bitblast_blastReplicate_match__1_splitter___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Replicate_0__Std_Tactic_BVDecide_BVExpr_bitblast_blastReplicate_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Replicate_0__Std_Tactic_BVDecide_BVExpr_bitblast_blastReplicate_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastReplicate_go___redArg___usize(size_t v_n_1_, lean_object* v_input_2_, size_t v_curr_3_, lean_object* v_s_4_){
_start:
{
uint8_t v___x_5_; 
v___x_5_ = lean_usize_dec_lt(v_curr_3_, v_n_1_);
if (v___x_5_ == 0)
{
return v_s_4_;
}
else
{
lean_object* v_s_6_; size_t v___x_7_; size_t v___x_8_; 
v_s_6_ = l_Array_append___redArg(v_s_4_, v_input_2_);
v___x_7_ = ((size_t)1ULL);
v___x_8_ = lean_usize_add(v_curr_3_, v___x_7_);
v_curr_3_ = v___x_8_;
v_s_4_ = v_s_6_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastReplicate_go___redArg(lean_object* v_n_10_, lean_object* v_input_11_, lean_object* v_curr_12_, lean_object* v_s_13_){
_start:
{
uint8_t v___x_20_; 
v___x_20_ = lean_is_scalar(v_n_10_);
if (v___x_20_ == 0)
{
goto v___jp_14_;
}
else
{
uint8_t v___x_21_; 
v___x_21_ = lean_is_scalar(v_curr_12_);
if (v___x_21_ == 0)
{
goto v___jp_14_;
}
else
{
size_t v___x_22_; size_t v___x_23_; lean_object* v___x_24_; 
v___x_22_ = lean_usize_of_nat(v_n_10_);
v___x_23_ = lean_usize_of_nat(v_curr_12_);
lean_dec(v_curr_12_);
v___x_24_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastReplicate_go___redArg___usize(v___x_22_, v_input_11_, v___x_23_, v_s_13_);
return v___x_24_;
}
}
v___jp_14_:
{
uint8_t v___x_15_; 
v___x_15_ = lean_nat_dec_lt(v_curr_12_, v_n_10_);
if (v___x_15_ == 0)
{
lean_dec(v_curr_12_);
return v_s_13_;
}
else
{
lean_object* v_s_16_; lean_object* v___x_17_; lean_object* v___x_18_; 
v_s_16_ = l_Array_append___redArg(v_s_13_, v_input_11_);
v___x_17_ = lean_unsigned_to_nat(1u);
v___x_18_ = lean_nat_add(v_curr_12_, v___x_17_);
lean_dec(v_curr_12_);
v_curr_12_ = v___x_18_;
v_s_13_ = v_s_16_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastReplicate_go___redArg___usize___boxed(lean_object* v_n_25_, lean_object* v_input_26_, lean_object* v_curr_27_, lean_object* v_s_28_){
_start:
{
size_t v_n_boxed_29_; size_t v_curr_boxed_30_; lean_object* v_res_31_; 
v_n_boxed_29_ = lean_unbox_usize(v_n_25_);
lean_dec(v_n_25_);
v_curr_boxed_30_ = lean_unbox_usize(v_curr_27_);
lean_dec(v_curr_27_);
v_res_31_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastReplicate_go___redArg___usize(v_n_boxed_29_, v_input_26_, v_curr_boxed_30_, v_s_28_);
lean_dec_ref(v_input_26_);
return v_res_31_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastReplicate_go___redArg___boxed(lean_object* v_n_32_, lean_object* v_input_33_, lean_object* v_curr_34_, lean_object* v_s_35_){
_start:
{
lean_object* v_res_36_; 
v_res_36_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastReplicate_go___redArg(v_n_32_, v_input_33_, v_curr_34_, v_s_35_);
lean_dec_ref(v_input_33_);
lean_dec(v_n_32_);
return v_res_36_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastReplicate_go(lean_object* v_00_u03b1_37_, lean_object* v_inst_38_, lean_object* v_inst_39_, lean_object* v_aig_40_, lean_object* v_w_41_, lean_object* v_n_42_, lean_object* v_input_43_, lean_object* v_curr_44_, lean_object* v_hcurr_45_, lean_object* v_s_46_){
_start:
{
lean_object* v___x_47_; 
v___x_47_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastReplicate_go___redArg(v_n_42_, v_input_43_, v_curr_44_, v_s_46_);
return v___x_47_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastReplicate_go___boxed(lean_object* v_00_u03b1_48_, lean_object* v_inst_49_, lean_object* v_inst_50_, lean_object* v_aig_51_, lean_object* v_w_52_, lean_object* v_n_53_, lean_object* v_input_54_, lean_object* v_curr_55_, lean_object* v_hcurr_56_, lean_object* v_s_57_){
_start:
{
lean_object* v_res_58_; 
v_res_58_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastReplicate_go(v_00_u03b1_48_, v_inst_49_, v_inst_50_, v_aig_51_, v_w_52_, v_n_53_, v_input_54_, v_curr_55_, v_hcurr_56_, v_s_57_);
lean_dec_ref(v_input_54_);
lean_dec(v_n_53_);
lean_dec(v_w_52_);
lean_dec_ref(v_aig_51_);
lean_dec_ref(v_inst_50_);
lean_dec_ref(v_inst_49_);
return v_res_58_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastReplicate___redArg(lean_object* v_newWidth_59_, lean_object* v_aig_60_, lean_object* v_target_61_){
_start:
{
lean_object* v_n_62_; lean_object* v_inner_63_; lean_object* v___x_64_; lean_object* v___x_65_; lean_object* v_ref_66_; lean_object* v___x_67_; 
v_n_62_ = lean_ctor_get(v_target_61_, 1);
v_inner_63_ = lean_ctor_get(v_target_61_, 2);
v___x_64_ = lean_unsigned_to_nat(0u);
v___x_65_ = lean_mk_empty_array_with_capacity(v_newWidth_59_);
v_ref_66_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastReplicate_go___redArg(v_n_62_, v_inner_63_, v___x_64_, v___x_65_);
v___x_67_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_67_, 0, v_aig_60_);
lean_ctor_set(v___x_67_, 1, v_ref_66_);
return v___x_67_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastReplicate___redArg___boxed(lean_object* v_newWidth_68_, lean_object* v_aig_69_, lean_object* v_target_70_){
_start:
{
lean_object* v_res_71_; 
v_res_71_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastReplicate___redArg(v_newWidth_68_, v_aig_69_, v_target_70_);
lean_dec_ref(v_target_70_);
lean_dec(v_newWidth_68_);
return v_res_71_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastReplicate(lean_object* v_00_u03b1_72_, lean_object* v_inst_73_, lean_object* v_inst_74_, lean_object* v_newWidth_75_, lean_object* v_aig_76_, lean_object* v_target_77_){
_start:
{
lean_object* v___x_78_; 
v___x_78_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastReplicate___redArg(v_newWidth_75_, v_aig_76_, v_target_77_);
return v___x_78_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastReplicate___boxed(lean_object* v_00_u03b1_79_, lean_object* v_inst_80_, lean_object* v_inst_81_, lean_object* v_newWidth_82_, lean_object* v_aig_83_, lean_object* v_target_84_){
_start:
{
lean_object* v_res_85_; 
v_res_85_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastReplicate(v_00_u03b1_79_, v_inst_80_, v_inst_81_, v_newWidth_82_, v_aig_83_, v_target_84_);
lean_dec_ref(v_target_84_);
lean_dec(v_newWidth_82_);
lean_dec_ref(v_inst_81_);
lean_dec_ref(v_inst_80_);
return v_res_85_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Replicate_0__Std_Tactic_BVDecide_BVExpr_bitblast_blastReplicate_match__1_splitter___redArg(lean_object* v_target_86_, lean_object* v_h__1_87_){
_start:
{
lean_object* v_w_88_; lean_object* v_n_89_; lean_object* v_inner_90_; lean_object* v___x_91_; 
v_w_88_ = lean_ctor_get(v_target_86_, 0);
lean_inc(v_w_88_);
v_n_89_ = lean_ctor_get(v_target_86_, 1);
lean_inc(v_n_89_);
v_inner_90_ = lean_ctor_get(v_target_86_, 2);
lean_inc_ref(v_inner_90_);
lean_dec_ref(v_target_86_);
v___x_91_ = lean_apply_4(v_h__1_87_, v_w_88_, v_n_89_, v_inner_90_, lean_box(0));
return v___x_91_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Replicate_0__Std_Tactic_BVDecide_BVExpr_bitblast_blastReplicate_match__1_splitter(lean_object* v_00_u03b1_92_, lean_object* v_inst_93_, lean_object* v_inst_94_, lean_object* v_newWidth_95_, lean_object* v_aig_96_, lean_object* v_motive_97_, lean_object* v_target_98_, lean_object* v_h__1_99_){
_start:
{
lean_object* v_w_100_; lean_object* v_n_101_; lean_object* v_inner_102_; lean_object* v___x_103_; 
v_w_100_ = lean_ctor_get(v_target_98_, 0);
lean_inc(v_w_100_);
v_n_101_ = lean_ctor_get(v_target_98_, 1);
lean_inc(v_n_101_);
v_inner_102_ = lean_ctor_get(v_target_98_, 2);
lean_inc_ref(v_inner_102_);
lean_dec_ref(v_target_98_);
v___x_103_ = lean_apply_4(v_h__1_99_, v_w_100_, v_n_101_, v_inner_102_, lean_box(0));
return v___x_103_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Replicate_0__Std_Tactic_BVDecide_BVExpr_bitblast_blastReplicate_match__1_splitter___boxed(lean_object* v_00_u03b1_104_, lean_object* v_inst_105_, lean_object* v_inst_106_, lean_object* v_newWidth_107_, lean_object* v_aig_108_, lean_object* v_motive_109_, lean_object* v_target_110_, lean_object* v_h__1_111_){
_start:
{
lean_object* v_res_112_; 
v_res_112_ = l___private_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Replicate_0__Std_Tactic_BVDecide_BVExpr_bitblast_blastReplicate_match__1_splitter(v_00_u03b1_104_, v_inst_105_, v_inst_106_, v_newWidth_107_, v_aig_108_, v_motive_109_, v_target_110_, v_h__1_111_);
lean_dec_ref(v_aig_108_);
lean_dec(v_newWidth_107_);
lean_dec_ref(v_inst_106_);
lean_dec_ref(v_inst_105_);
return v_res_112_;
}
}
lean_object* runtime_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Basic(uint8_t builtin);
lean_object* runtime_initialize_Std_Internal_Sat_AIG_LawfulVecOperator(uint8_t builtin);
lean_object* runtime_initialize_Init_Omega(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Replicate(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Internal_Sat_AIG_LawfulVecOperator(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Replicate(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Basic(uint8_t builtin);
lean_object* initialize_Std_Internal_Sat_AIG_LawfulVecOperator(uint8_t builtin);
lean_object* initialize_Init_Omega(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Replicate(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Internal_Sat_AIG_LawfulVecOperator(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Replicate(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Replicate(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Replicate(builtin);
}
#ifdef __cplusplus
}
#endif
