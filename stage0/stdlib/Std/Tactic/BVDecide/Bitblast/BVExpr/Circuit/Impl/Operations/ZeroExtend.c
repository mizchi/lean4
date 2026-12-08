// Lean compiler output
// Module: Std.Tactic.BVDecide.Bitblast.BVExpr.Circuit.Impl.Operations.ZeroExtend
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
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_Bool_toNat(uint8_t);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_lor(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* lean_nat_land(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastZeroExtend_go___redArg___usize(lean_object*, size_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastZeroExtend_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastZeroExtend_go___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastZeroExtend_go___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastZeroExtend_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastZeroExtend_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastZeroExtend___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastZeroExtend___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastZeroExtend(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastZeroExtend___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastZeroExtend_go___redArg___usize(lean_object* v_aig_1_, size_t v_w_2_, lean_object* v_input_3_, size_t v_newWidth_4_, size_t v_curr_5_, lean_object* v_s_6_){
_start:
{
uint8_t v___x_7_; 
v___x_7_ = lean_usize_dec_lt(v_curr_5_, v_newWidth_4_);
if (v___x_7_ == 0)
{
lean_object* v___x_8_; 
v___x_8_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_8_, 0, v_aig_1_);
lean_ctor_set(v___x_8_, 1, v_s_6_);
return v___x_8_;
}
else
{
uint8_t v___x_9_; 
v___x_9_ = lean_usize_dec_lt(v_curr_5_, v_w_2_);
if (v___x_9_ == 0)
{
lean_object* v___x_10_; lean_object* v_s_11_; size_t v___x_12_; size_t v___x_13_; 
v___x_10_ = l_Bool_toNat(v___x_9_);
v_s_11_ = lean_array_push(v_s_6_, v___x_10_);
v___x_12_ = ((size_t)1ULL);
v___x_13_ = lean_usize_add(v_curr_5_, v___x_12_);
v_curr_5_ = v___x_13_;
v_s_6_ = v_s_11_;
goto _start;
}
else
{
lean_object* v_gate_16_; uint8_t v_invert_17_; lean_object* v_ref_26_; lean_object* v___x_27_; lean_object* v___x_28_; lean_object* v___x_29_; lean_object* v___x_30_; uint8_t v___x_31_; 
v_ref_26_ = lean_array_uget_borrowed(v_input_3_, v_curr_5_);
v___x_27_ = lean_unsigned_to_nat(1u);
v___x_28_ = lean_nat_shiftr(v_ref_26_, v___x_27_);
v___x_29_ = lean_nat_land(v___x_27_, v_ref_26_);
v___x_30_ = lean_unsigned_to_nat(0u);
v___x_31_ = lean_nat_dec_eq(v___x_29_, v___x_30_);
lean_dec(v___x_29_);
if (v___x_31_ == 0)
{
v_gate_16_ = v___x_28_;
v_invert_17_ = v___x_9_;
goto v___jp_15_;
}
else
{
uint8_t v___x_32_; 
v___x_32_ = 0;
v_gate_16_ = v___x_28_;
v_invert_17_ = v___x_32_;
goto v___jp_15_;
}
v___jp_15_:
{
lean_object* v___x_18_; lean_object* v___x_19_; lean_object* v___x_20_; lean_object* v___x_21_; lean_object* v_s_22_; size_t v___x_23_; size_t v___x_24_; 
v___x_18_ = lean_unsigned_to_nat(2u);
v___x_19_ = lean_nat_mul(v_gate_16_, v___x_18_);
lean_dec(v_gate_16_);
v___x_20_ = l_Bool_toNat(v_invert_17_);
v___x_21_ = lean_nat_lor(v___x_19_, v___x_20_);
lean_dec(v___x_20_);
lean_dec(v___x_19_);
v_s_22_ = lean_array_push(v_s_6_, v___x_21_);
v___x_23_ = ((size_t)1ULL);
v___x_24_ = lean_usize_add(v_curr_5_, v___x_23_);
v_curr_5_ = v___x_24_;
v_s_6_ = v_s_22_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastZeroExtend_go___redArg(lean_object* v_aig_33_, lean_object* v_w_34_, lean_object* v_input_35_, lean_object* v_newWidth_36_, lean_object* v_curr_37_, lean_object* v_s_38_){
_start:
{
uint8_t v___x_66_; 
v___x_66_ = lean_is_scalar(v_w_34_);
if (v___x_66_ == 0)
{
goto v___jp_39_;
}
else
{
uint8_t v___x_67_; 
v___x_67_ = lean_is_scalar(v_newWidth_36_);
if (v___x_67_ == 0)
{
goto v___jp_39_;
}
else
{
uint8_t v___x_68_; 
v___x_68_ = lean_is_scalar(v_curr_37_);
if (v___x_68_ == 0)
{
goto v___jp_39_;
}
else
{
size_t v___x_69_; size_t v___x_70_; size_t v___x_71_; lean_object* v___x_72_; 
v___x_69_ = lean_usize_of_nat(v_w_34_);
v___x_70_ = lean_usize_of_nat(v_newWidth_36_);
v___x_71_ = lean_usize_of_nat(v_curr_37_);
lean_dec(v_curr_37_);
v___x_72_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastZeroExtend_go___redArg___usize(v_aig_33_, v___x_69_, v_input_35_, v___x_70_, v___x_71_, v_s_38_);
return v___x_72_;
}
}
}
v___jp_39_:
{
uint8_t v___x_40_; 
v___x_40_ = lean_nat_dec_lt(v_curr_37_, v_newWidth_36_);
if (v___x_40_ == 0)
{
lean_object* v___x_41_; 
lean_dec(v_curr_37_);
v___x_41_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_41_, 0, v_aig_33_);
lean_ctor_set(v___x_41_, 1, v_s_38_);
return v___x_41_;
}
else
{
uint8_t v___x_42_; 
v___x_42_ = lean_nat_dec_lt(v_curr_37_, v_w_34_);
if (v___x_42_ == 0)
{
lean_object* v___x_43_; lean_object* v___x_44_; lean_object* v___x_45_; lean_object* v_s_46_; 
v___x_43_ = lean_unsigned_to_nat(1u);
v___x_44_ = lean_nat_add(v_curr_37_, v___x_43_);
lean_dec(v_curr_37_);
v___x_45_ = l_Bool_toNat(v___x_42_);
v_s_46_ = lean_array_push(v_s_38_, v___x_45_);
v_curr_37_ = v___x_44_;
v_s_38_ = v_s_46_;
goto _start;
}
else
{
lean_object* v_gate_49_; uint8_t v_invert_50_; lean_object* v_ref_59_; lean_object* v___x_60_; lean_object* v___x_61_; lean_object* v___x_62_; lean_object* v___x_63_; uint8_t v___x_64_; 
v_ref_59_ = lean_array_fget_borrowed(v_input_35_, v_curr_37_);
v___x_60_ = lean_unsigned_to_nat(1u);
v___x_61_ = lean_nat_shiftr(v_ref_59_, v___x_60_);
v___x_62_ = lean_nat_land(v___x_60_, v_ref_59_);
v___x_63_ = lean_unsigned_to_nat(0u);
v___x_64_ = lean_nat_dec_eq(v___x_62_, v___x_63_);
lean_dec(v___x_62_);
if (v___x_64_ == 0)
{
v_gate_49_ = v___x_61_;
v_invert_50_ = v___x_42_;
goto v___jp_48_;
}
else
{
uint8_t v___x_65_; 
v___x_65_ = 0;
v_gate_49_ = v___x_61_;
v_invert_50_ = v___x_65_;
goto v___jp_48_;
}
v___jp_48_:
{
lean_object* v___x_51_; lean_object* v___x_52_; lean_object* v___x_53_; lean_object* v___x_54_; lean_object* v___x_55_; lean_object* v___x_56_; lean_object* v_s_57_; 
v___x_51_ = lean_unsigned_to_nat(1u);
v___x_52_ = lean_nat_add(v_curr_37_, v___x_51_);
lean_dec(v_curr_37_);
v___x_53_ = lean_unsigned_to_nat(2u);
v___x_54_ = lean_nat_mul(v_gate_49_, v___x_53_);
lean_dec(v_gate_49_);
v___x_55_ = l_Bool_toNat(v_invert_50_);
v___x_56_ = lean_nat_lor(v___x_54_, v___x_55_);
lean_dec(v___x_55_);
lean_dec(v___x_54_);
v_s_57_ = lean_array_push(v_s_38_, v___x_56_);
v_curr_37_ = v___x_52_;
v_s_38_ = v_s_57_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastZeroExtend_go___redArg___usize___boxed(lean_object* v_aig_73_, lean_object* v_w_74_, lean_object* v_input_75_, lean_object* v_newWidth_76_, lean_object* v_curr_77_, lean_object* v_s_78_){
_start:
{
size_t v_w_boxed_79_; size_t v_newWidth_boxed_80_; size_t v_curr_boxed_81_; lean_object* v_res_82_; 
v_w_boxed_79_ = lean_unbox_usize(v_w_74_);
lean_dec(v_w_74_);
v_newWidth_boxed_80_ = lean_unbox_usize(v_newWidth_76_);
lean_dec(v_newWidth_76_);
v_curr_boxed_81_ = lean_unbox_usize(v_curr_77_);
lean_dec(v_curr_77_);
v_res_82_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastZeroExtend_go___redArg___usize(v_aig_73_, v_w_boxed_79_, v_input_75_, v_newWidth_boxed_80_, v_curr_boxed_81_, v_s_78_);
lean_dec_ref(v_input_75_);
return v_res_82_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastZeroExtend_go___redArg___boxed(lean_object* v_aig_83_, lean_object* v_w_84_, lean_object* v_input_85_, lean_object* v_newWidth_86_, lean_object* v_curr_87_, lean_object* v_s_88_){
_start:
{
lean_object* v_res_89_; 
v_res_89_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastZeroExtend_go___redArg(v_aig_83_, v_w_84_, v_input_85_, v_newWidth_86_, v_curr_87_, v_s_88_);
lean_dec(v_newWidth_86_);
lean_dec_ref(v_input_85_);
lean_dec(v_w_84_);
return v_res_89_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastZeroExtend_go(lean_object* v_00_u03b1_90_, lean_object* v_inst_91_, lean_object* v_inst_92_, lean_object* v_aig_93_, lean_object* v_w_94_, lean_object* v_input_95_, lean_object* v_newWidth_96_, lean_object* v_curr_97_, lean_object* v_hcurr_98_, lean_object* v_s_99_){
_start:
{
lean_object* v___x_100_; 
v___x_100_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastZeroExtend_go___redArg(v_aig_93_, v_w_94_, v_input_95_, v_newWidth_96_, v_curr_97_, v_s_99_);
return v___x_100_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastZeroExtend_go___boxed(lean_object* v_00_u03b1_101_, lean_object* v_inst_102_, lean_object* v_inst_103_, lean_object* v_aig_104_, lean_object* v_w_105_, lean_object* v_input_106_, lean_object* v_newWidth_107_, lean_object* v_curr_108_, lean_object* v_hcurr_109_, lean_object* v_s_110_){
_start:
{
lean_object* v_res_111_; 
v_res_111_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastZeroExtend_go(v_00_u03b1_101_, v_inst_102_, v_inst_103_, v_aig_104_, v_w_105_, v_input_106_, v_newWidth_107_, v_curr_108_, v_hcurr_109_, v_s_110_);
lean_dec(v_newWidth_107_);
lean_dec_ref(v_input_106_);
lean_dec(v_w_105_);
lean_dec_ref(v_inst_103_);
lean_dec_ref(v_inst_102_);
return v_res_111_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastZeroExtend___redArg(lean_object* v_newWidth_112_, lean_object* v_aig_113_, lean_object* v_target_114_){
_start:
{
lean_object* v_w_115_; lean_object* v_vec_116_; lean_object* v___x_117_; lean_object* v___x_118_; lean_object* v___x_119_; 
v_w_115_ = lean_ctor_get(v_target_114_, 0);
v_vec_116_ = lean_ctor_get(v_target_114_, 1);
v___x_117_ = lean_unsigned_to_nat(0u);
v___x_118_ = lean_mk_empty_array_with_capacity(v_newWidth_112_);
v___x_119_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastZeroExtend_go___redArg(v_aig_113_, v_w_115_, v_vec_116_, v_newWidth_112_, v___x_117_, v___x_118_);
return v___x_119_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastZeroExtend___redArg___boxed(lean_object* v_newWidth_120_, lean_object* v_aig_121_, lean_object* v_target_122_){
_start:
{
lean_object* v_res_123_; 
v_res_123_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastZeroExtend___redArg(v_newWidth_120_, v_aig_121_, v_target_122_);
lean_dec_ref(v_target_122_);
lean_dec(v_newWidth_120_);
return v_res_123_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastZeroExtend(lean_object* v_00_u03b1_124_, lean_object* v_inst_125_, lean_object* v_inst_126_, lean_object* v_newWidth_127_, lean_object* v_aig_128_, lean_object* v_target_129_){
_start:
{
lean_object* v___x_130_; 
v___x_130_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastZeroExtend___redArg(v_newWidth_127_, v_aig_128_, v_target_129_);
return v___x_130_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastZeroExtend___boxed(lean_object* v_00_u03b1_131_, lean_object* v_inst_132_, lean_object* v_inst_133_, lean_object* v_newWidth_134_, lean_object* v_aig_135_, lean_object* v_target_136_){
_start:
{
lean_object* v_res_137_; 
v_res_137_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastZeroExtend(v_00_u03b1_131_, v_inst_132_, v_inst_133_, v_newWidth_134_, v_aig_135_, v_target_136_);
lean_dec_ref(v_target_136_);
lean_dec(v_newWidth_134_);
lean_dec_ref(v_inst_133_);
lean_dec_ref(v_inst_132_);
return v_res_137_;
}
}
lean_object* runtime_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Basic(uint8_t builtin);
lean_object* runtime_initialize_Std_Internal_Sat_AIG_LawfulVecOperator(uint8_t builtin);
lean_object* runtime_initialize_Init_Omega(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_ZeroExtend(uint8_t builtin) {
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
LEAN_EXPORT lean_object* meta_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_ZeroExtend(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Basic(uint8_t builtin);
lean_object* initialize_Std_Internal_Sat_AIG_LawfulVecOperator(uint8_t builtin);
lean_object* initialize_Init_Omega(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_ZeroExtend(uint8_t builtin) {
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
res = runtime_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_ZeroExtend(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_ZeroExtend(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_ZeroExtend(builtin);
}
#ifdef __cplusplus
}
#endif
