// Lean compiler output
// Module: Std.Tactic.BVDecide.Bitblast.BVExpr.Circuit.Impl.Operations.Extract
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
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* l_Bool_toNat(uint8_t);
lean_object* lean_nat_lor(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* lean_nat_land(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* lean_usize_to_nat(size_t);
uint8_t lean_usize_dec_lt(size_t, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtract_go___redArg___usize(size_t, size_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtract_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtract_go___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtract_go___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtract_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtract_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtract___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtract___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtract(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtract___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtract_go___redArg___usize(size_t v_newWidth_1_, size_t v_w_2_, lean_object* v_input_3_, size_t v_start_4_, size_t v_curr_5_, lean_object* v_s_6_){
_start:
{
lean_object* v_curr_7_; uint8_t v___x_8_; 
v_curr_7_ = lean_usize_to_nat(v_curr_5_);
v___x_8_ = lean_usize_dec_lt(v_curr_5_, v_newWidth_1_);
if (v___x_8_ == 0)
{
lean_dec(v_curr_7_);
return v_s_6_;
}
else
{
lean_object* v_w_9_; lean_object* v_start_10_; lean_object* v_gate_12_; uint8_t v_invert_13_; lean_object* v___x_22_; uint8_t v___x_23_; 
v_w_9_ = lean_usize_to_nat(v_w_2_);
v_start_10_ = lean_usize_to_nat(v_start_4_);
v___x_22_ = lean_nat_add(v_start_10_, v_curr_7_);
lean_dec(v_curr_7_);
lean_dec(v_start_10_);
v___x_23_ = lean_nat_dec_lt(v___x_22_, v_w_9_);
lean_dec(v_w_9_);
lean_dec(v___x_22_);
if (v___x_23_ == 0)
{
lean_object* v___x_24_; 
v___x_24_ = lean_unsigned_to_nat(0u);
v_gate_12_ = v___x_24_;
v_invert_13_ = v___x_23_;
goto v___jp_11_;
}
else
{
size_t v___x_25_; lean_object* v_ref_26_; lean_object* v___x_27_; lean_object* v___x_28_; lean_object* v___x_29_; lean_object* v___x_30_; uint8_t v___x_31_; 
v___x_25_ = lean_usize_add(v_start_4_, v_curr_5_);
v_ref_26_ = lean_array_uget_borrowed(v_input_3_, v___x_25_);
v___x_27_ = lean_unsigned_to_nat(1u);
v___x_28_ = lean_nat_shiftr(v_ref_26_, v___x_27_);
v___x_29_ = lean_nat_land(v___x_27_, v_ref_26_);
v___x_30_ = lean_unsigned_to_nat(0u);
v___x_31_ = lean_nat_dec_eq(v___x_29_, v___x_30_);
lean_dec(v___x_29_);
if (v___x_31_ == 0)
{
v_gate_12_ = v___x_28_;
v_invert_13_ = v___x_23_;
goto v___jp_11_;
}
else
{
uint8_t v___x_32_; 
v___x_32_ = 0;
v_gate_12_ = v___x_28_;
v_invert_13_ = v___x_32_;
goto v___jp_11_;
}
}
v___jp_11_:
{
lean_object* v___x_14_; lean_object* v___x_15_; lean_object* v___x_16_; lean_object* v___x_17_; lean_object* v_s_18_; size_t v___x_19_; size_t v___x_20_; 
v___x_14_ = lean_unsigned_to_nat(2u);
v___x_15_ = lean_nat_mul(v_gate_12_, v___x_14_);
lean_dec(v_gate_12_);
v___x_16_ = l_Bool_toNat(v_invert_13_);
v___x_17_ = lean_nat_lor(v___x_15_, v___x_16_);
lean_dec(v___x_16_);
lean_dec(v___x_15_);
v_s_18_ = lean_array_push(v_s_6_, v___x_17_);
v___x_19_ = ((size_t)1ULL);
v___x_20_ = lean_usize_add(v_curr_5_, v___x_19_);
v_curr_5_ = v___x_20_;
v_s_6_ = v_s_18_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtract_go___redArg(lean_object* v_newWidth_33_, lean_object* v_w_34_, lean_object* v_input_35_, lean_object* v_start_36_, lean_object* v_curr_37_, lean_object* v_s_38_){
_start:
{
uint8_t v___x_62_; 
v___x_62_ = lean_is_scalar(v_newWidth_33_);
if (v___x_62_ == 0)
{
goto v___jp_39_;
}
else
{
uint8_t v___x_63_; 
v___x_63_ = lean_is_scalar(v_w_34_);
if (v___x_63_ == 0)
{
goto v___jp_39_;
}
else
{
uint8_t v___x_64_; 
v___x_64_ = lean_is_scalar(v_start_36_);
if (v___x_64_ == 0)
{
goto v___jp_39_;
}
else
{
uint8_t v___x_65_; 
v___x_65_ = lean_is_scalar(v_curr_37_);
if (v___x_65_ == 0)
{
goto v___jp_39_;
}
else
{
size_t v___x_66_; size_t v___x_67_; size_t v___x_68_; size_t v___x_69_; lean_object* v___x_70_; 
v___x_66_ = lean_usize_of_nat(v_newWidth_33_);
v___x_67_ = lean_usize_of_nat(v_w_34_);
v___x_68_ = lean_usize_of_nat(v_start_36_);
v___x_69_ = lean_usize_of_nat(v_curr_37_);
lean_dec(v_curr_37_);
v___x_70_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtract_go___redArg___usize(v___x_66_, v___x_67_, v_input_35_, v___x_68_, v___x_69_, v_s_38_);
return v___x_70_;
}
}
}
}
v___jp_39_:
{
uint8_t v___x_40_; 
v___x_40_ = lean_nat_dec_lt(v_curr_37_, v_newWidth_33_);
if (v___x_40_ == 0)
{
lean_dec(v_curr_37_);
return v_s_38_;
}
else
{
lean_object* v_gate_42_; uint8_t v_invert_43_; lean_object* v___x_52_; uint8_t v___x_53_; 
v___x_52_ = lean_nat_add(v_start_36_, v_curr_37_);
v___x_53_ = lean_nat_dec_lt(v___x_52_, v_w_34_);
if (v___x_53_ == 0)
{
lean_object* v___x_54_; 
lean_dec(v___x_52_);
v___x_54_ = lean_unsigned_to_nat(0u);
v_gate_42_ = v___x_54_;
v_invert_43_ = v___x_53_;
goto v___jp_41_;
}
else
{
lean_object* v_ref_55_; lean_object* v___x_56_; lean_object* v___x_57_; lean_object* v___x_58_; lean_object* v___x_59_; uint8_t v___x_60_; 
v_ref_55_ = lean_array_fget_borrowed(v_input_35_, v___x_52_);
lean_dec(v___x_52_);
v___x_56_ = lean_unsigned_to_nat(1u);
v___x_57_ = lean_nat_shiftr(v_ref_55_, v___x_56_);
v___x_58_ = lean_nat_land(v___x_56_, v_ref_55_);
v___x_59_ = lean_unsigned_to_nat(0u);
v___x_60_ = lean_nat_dec_eq(v___x_58_, v___x_59_);
lean_dec(v___x_58_);
if (v___x_60_ == 0)
{
v_gate_42_ = v___x_57_;
v_invert_43_ = v___x_53_;
goto v___jp_41_;
}
else
{
uint8_t v___x_61_; 
v___x_61_ = 0;
v_gate_42_ = v___x_57_;
v_invert_43_ = v___x_61_;
goto v___jp_41_;
}
}
v___jp_41_:
{
lean_object* v___x_44_; lean_object* v___x_45_; lean_object* v___x_46_; lean_object* v___x_47_; lean_object* v___x_48_; lean_object* v___x_49_; lean_object* v_s_50_; 
v___x_44_ = lean_unsigned_to_nat(1u);
v___x_45_ = lean_nat_add(v_curr_37_, v___x_44_);
lean_dec(v_curr_37_);
v___x_46_ = lean_unsigned_to_nat(2u);
v___x_47_ = lean_nat_mul(v_gate_42_, v___x_46_);
lean_dec(v_gate_42_);
v___x_48_ = l_Bool_toNat(v_invert_43_);
v___x_49_ = lean_nat_lor(v___x_47_, v___x_48_);
lean_dec(v___x_48_);
lean_dec(v___x_47_);
v_s_50_ = lean_array_push(v_s_38_, v___x_49_);
v_curr_37_ = v___x_45_;
v_s_38_ = v_s_50_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtract_go___redArg___usize___boxed(lean_object* v_newWidth_71_, lean_object* v_w_72_, lean_object* v_input_73_, lean_object* v_start_74_, lean_object* v_curr_75_, lean_object* v_s_76_){
_start:
{
size_t v_newWidth_boxed_77_; size_t v_w_boxed_78_; size_t v_start_boxed_79_; size_t v_curr_boxed_80_; lean_object* v_res_81_; 
v_newWidth_boxed_77_ = lean_unbox_usize(v_newWidth_71_);
lean_dec(v_newWidth_71_);
v_w_boxed_78_ = lean_unbox_usize(v_w_72_);
lean_dec(v_w_72_);
v_start_boxed_79_ = lean_unbox_usize(v_start_74_);
lean_dec(v_start_74_);
v_curr_boxed_80_ = lean_unbox_usize(v_curr_75_);
lean_dec(v_curr_75_);
v_res_81_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtract_go___redArg___usize(v_newWidth_boxed_77_, v_w_boxed_78_, v_input_73_, v_start_boxed_79_, v_curr_boxed_80_, v_s_76_);
lean_dec_ref(v_input_73_);
return v_res_81_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtract_go___redArg___boxed(lean_object* v_newWidth_82_, lean_object* v_w_83_, lean_object* v_input_84_, lean_object* v_start_85_, lean_object* v_curr_86_, lean_object* v_s_87_){
_start:
{
lean_object* v_res_88_; 
v_res_88_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtract_go___redArg(v_newWidth_82_, v_w_83_, v_input_84_, v_start_85_, v_curr_86_, v_s_87_);
lean_dec(v_start_85_);
lean_dec_ref(v_input_84_);
lean_dec(v_w_83_);
lean_dec(v_newWidth_82_);
return v_res_88_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtract_go(lean_object* v_00_u03b1_89_, lean_object* v_inst_90_, lean_object* v_inst_91_, lean_object* v_newWidth_92_, lean_object* v_aig_93_, lean_object* v_w_94_, lean_object* v_input_95_, lean_object* v_start_96_, lean_object* v_curr_97_, lean_object* v_hcurr_98_, lean_object* v_s_99_){
_start:
{
lean_object* v___x_100_; 
v___x_100_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtract_go___redArg(v_newWidth_92_, v_w_94_, v_input_95_, v_start_96_, v_curr_97_, v_s_99_);
return v___x_100_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtract_go___boxed(lean_object* v_00_u03b1_101_, lean_object* v_inst_102_, lean_object* v_inst_103_, lean_object* v_newWidth_104_, lean_object* v_aig_105_, lean_object* v_w_106_, lean_object* v_input_107_, lean_object* v_start_108_, lean_object* v_curr_109_, lean_object* v_hcurr_110_, lean_object* v_s_111_){
_start:
{
lean_object* v_res_112_; 
v_res_112_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtract_go(v_00_u03b1_101_, v_inst_102_, v_inst_103_, v_newWidth_104_, v_aig_105_, v_w_106_, v_input_107_, v_start_108_, v_curr_109_, v_hcurr_110_, v_s_111_);
lean_dec(v_start_108_);
lean_dec_ref(v_input_107_);
lean_dec(v_w_106_);
lean_dec_ref(v_aig_105_);
lean_dec(v_newWidth_104_);
lean_dec_ref(v_inst_103_);
lean_dec_ref(v_inst_102_);
return v_res_112_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtract___redArg(lean_object* v_newWidth_113_, lean_object* v_aig_114_, lean_object* v_target_115_){
_start:
{
lean_object* v_w_116_; lean_object* v_vec_117_; lean_object* v_start_118_; lean_object* v___x_119_; lean_object* v___x_120_; lean_object* v___x_121_; lean_object* v___x_122_; 
v_w_116_ = lean_ctor_get(v_target_115_, 0);
v_vec_117_ = lean_ctor_get(v_target_115_, 1);
v_start_118_ = lean_ctor_get(v_target_115_, 2);
v___x_119_ = lean_unsigned_to_nat(0u);
v___x_120_ = lean_mk_empty_array_with_capacity(v_newWidth_113_);
v___x_121_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtract_go___redArg(v_newWidth_113_, v_w_116_, v_vec_117_, v_start_118_, v___x_119_, v___x_120_);
v___x_122_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_122_, 0, v_aig_114_);
lean_ctor_set(v___x_122_, 1, v___x_121_);
return v___x_122_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtract___redArg___boxed(lean_object* v_newWidth_123_, lean_object* v_aig_124_, lean_object* v_target_125_){
_start:
{
lean_object* v_res_126_; 
v_res_126_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtract___redArg(v_newWidth_123_, v_aig_124_, v_target_125_);
lean_dec_ref(v_target_125_);
lean_dec(v_newWidth_123_);
return v_res_126_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtract(lean_object* v_00_u03b1_127_, lean_object* v_inst_128_, lean_object* v_inst_129_, lean_object* v_newWidth_130_, lean_object* v_aig_131_, lean_object* v_target_132_){
_start:
{
lean_object* v___x_133_; 
v___x_133_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtract___redArg(v_newWidth_130_, v_aig_131_, v_target_132_);
return v___x_133_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtract___boxed(lean_object* v_00_u03b1_134_, lean_object* v_inst_135_, lean_object* v_inst_136_, lean_object* v_newWidth_137_, lean_object* v_aig_138_, lean_object* v_target_139_){
_start:
{
lean_object* v_res_140_; 
v_res_140_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtract(v_00_u03b1_134_, v_inst_135_, v_inst_136_, v_newWidth_137_, v_aig_138_, v_target_139_);
lean_dec_ref(v_target_139_);
lean_dec(v_newWidth_137_);
lean_dec_ref(v_inst_136_);
lean_dec_ref(v_inst_135_);
return v_res_140_;
}
}
lean_object* runtime_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Basic(uint8_t builtin);
lean_object* runtime_initialize_Std_Internal_Sat_AIG_LawfulVecOperator(uint8_t builtin);
lean_object* runtime_initialize_Init_Omega(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Extract(uint8_t builtin) {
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
LEAN_EXPORT lean_object* meta_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Extract(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Basic(uint8_t builtin);
lean_object* initialize_Std_Internal_Sat_AIG_LawfulVecOperator(uint8_t builtin);
lean_object* initialize_Init_Omega(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Extract(uint8_t builtin) {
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
res = runtime_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Extract(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Extract(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Extract(builtin);
}
#ifdef __cplusplus
}
#endif
