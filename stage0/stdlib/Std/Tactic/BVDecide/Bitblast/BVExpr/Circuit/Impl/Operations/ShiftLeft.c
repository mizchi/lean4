// Lean compiler output
// Module: Std.Tactic.BVDecide.Bitblast.BVExpr.Circuit.Impl.Operations.ShiftLeft
// Imports: public import Std.Tactic.BVDecide.Bitblast.BVExpr.Basic public import Std.Internal.Sat.AIG.If import Init.Omega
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
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* lean_nat_land(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* lean_usize_to_nat(size_t);
uint8_t lean_usize_dec_lt(size_t, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_nat_pow(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Std_Internal_Sat_AIG_RefVec_ite___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftLeftConst_go___redArg___usize(size_t, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftLeftConst_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftLeftConst_go___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftLeftConst_go___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftLeftConst_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftLeftConst_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftLeftConst___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftLeftConst___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftLeftConst(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftLeftConst___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftLeft_twoPowShift___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftLeft_twoPowShift___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftLeft_twoPowShift(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftLeft_twoPowShift___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftLeft_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftLeft_go___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftLeft_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftLeft_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftLeft___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftLeft___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftLeft(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftLeft___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftLeftConst_go___redArg___usize(size_t v_w_1_, lean_object* v_aig_2_, lean_object* v_input_3_, size_t v_distance_4_, size_t v_curr_5_, lean_object* v_s_6_){
_start:
{
lean_object* v_curr_7_; uint8_t v___x_8_; 
v_curr_7_ = lean_usize_to_nat(v_curr_5_);
v___x_8_ = lean_usize_dec_lt(v_curr_5_, v_w_1_);
if (v___x_8_ == 0)
{
lean_object* v___x_9_; 
lean_dec(v_curr_7_);
v___x_9_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_9_, 0, v_aig_2_);
lean_ctor_set(v___x_9_, 1, v_s_6_);
return v___x_9_;
}
else
{
lean_object* v_distance_10_; uint8_t v___x_11_; 
v_distance_10_ = lean_usize_to_nat(v_distance_4_);
v___x_11_ = lean_usize_dec_lt(v_curr_5_, v_distance_4_);
if (v___x_11_ == 0)
{
lean_object* v_gate_13_; uint8_t v_invert_14_; lean_object* v___x_23_; lean_object* v_ref_24_; lean_object* v___x_25_; lean_object* v___x_26_; lean_object* v___x_27_; lean_object* v___x_28_; uint8_t v___x_29_; 
v___x_23_ = lean_nat_sub(v_curr_7_, v_distance_10_);
lean_dec(v_distance_10_);
lean_dec(v_curr_7_);
v_ref_24_ = lean_array_fget_borrowed(v_input_3_, v___x_23_);
lean_dec(v___x_23_);
v___x_25_ = lean_unsigned_to_nat(1u);
v___x_26_ = lean_nat_shiftr(v_ref_24_, v___x_25_);
v___x_27_ = lean_nat_land(v___x_25_, v_ref_24_);
v___x_28_ = lean_unsigned_to_nat(0u);
v___x_29_ = lean_nat_dec_eq(v___x_27_, v___x_28_);
lean_dec(v___x_27_);
if (v___x_29_ == 0)
{
v_gate_13_ = v___x_26_;
v_invert_14_ = v___x_8_;
goto v___jp_12_;
}
else
{
v_gate_13_ = v___x_26_;
v_invert_14_ = v___x_11_;
goto v___jp_12_;
}
v___jp_12_:
{
lean_object* v___x_15_; lean_object* v___x_16_; lean_object* v___x_17_; lean_object* v___x_18_; lean_object* v_s_19_; size_t v___x_20_; size_t v___x_21_; 
v___x_15_ = lean_unsigned_to_nat(2u);
v___x_16_ = lean_nat_mul(v_gate_13_, v___x_15_);
lean_dec(v_gate_13_);
v___x_17_ = l_Bool_toNat(v_invert_14_);
v___x_18_ = lean_nat_lor(v___x_16_, v___x_17_);
lean_dec(v___x_17_);
lean_dec(v___x_16_);
v_s_19_ = lean_array_push(v_s_6_, v___x_18_);
v___x_20_ = ((size_t)1ULL);
v___x_21_ = lean_usize_add(v_curr_5_, v___x_20_);
v_curr_5_ = v___x_21_;
v_s_6_ = v_s_19_;
goto _start;
}
}
else
{
lean_object* v___x_30_; lean_object* v_s_31_; size_t v___x_32_; size_t v___x_33_; 
lean_dec(v_distance_10_);
lean_dec(v_curr_7_);
v___x_30_ = lean_unsigned_to_nat(0u);
v_s_31_ = lean_array_push(v_s_6_, v___x_30_);
v___x_32_ = ((size_t)1ULL);
v___x_33_ = lean_usize_add(v_curr_5_, v___x_32_);
v_curr_5_ = v___x_33_;
v_s_6_ = v_s_31_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftLeftConst_go___redArg(lean_object* v_w_35_, lean_object* v_aig_36_, lean_object* v_input_37_, lean_object* v_distance_38_, lean_object* v_curr_39_, lean_object* v_s_40_){
_start:
{
uint8_t v___x_68_; 
v___x_68_ = lean_is_scalar(v_w_35_);
if (v___x_68_ == 0)
{
goto v___jp_41_;
}
else
{
uint8_t v___x_69_; 
v___x_69_ = lean_is_scalar(v_distance_38_);
if (v___x_69_ == 0)
{
goto v___jp_41_;
}
else
{
uint8_t v___x_70_; 
v___x_70_ = lean_is_scalar(v_curr_39_);
if (v___x_70_ == 0)
{
goto v___jp_41_;
}
else
{
size_t v___x_71_; size_t v___x_72_; size_t v___x_73_; lean_object* v___x_74_; 
v___x_71_ = lean_usize_of_nat(v_w_35_);
v___x_72_ = lean_usize_of_nat(v_distance_38_);
v___x_73_ = lean_usize_of_nat(v_curr_39_);
lean_dec(v_curr_39_);
v___x_74_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftLeftConst_go___redArg___usize(v___x_71_, v_aig_36_, v_input_37_, v___x_72_, v___x_73_, v_s_40_);
return v___x_74_;
}
}
}
v___jp_41_:
{
uint8_t v___x_42_; 
v___x_42_ = lean_nat_dec_lt(v_curr_39_, v_w_35_);
if (v___x_42_ == 0)
{
lean_object* v___x_43_; 
lean_dec(v_curr_39_);
v___x_43_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_43_, 0, v_aig_36_);
lean_ctor_set(v___x_43_, 1, v_s_40_);
return v___x_43_;
}
else
{
uint8_t v___x_44_; 
v___x_44_ = lean_nat_dec_lt(v_curr_39_, v_distance_38_);
if (v___x_44_ == 0)
{
lean_object* v_gate_46_; uint8_t v_invert_47_; lean_object* v___x_56_; lean_object* v_ref_57_; lean_object* v___x_58_; lean_object* v___x_59_; lean_object* v___x_60_; lean_object* v___x_61_; uint8_t v___x_62_; 
v___x_56_ = lean_nat_sub(v_curr_39_, v_distance_38_);
v_ref_57_ = lean_array_fget_borrowed(v_input_37_, v___x_56_);
lean_dec(v___x_56_);
v___x_58_ = lean_unsigned_to_nat(1u);
v___x_59_ = lean_nat_shiftr(v_ref_57_, v___x_58_);
v___x_60_ = lean_nat_land(v___x_58_, v_ref_57_);
v___x_61_ = lean_unsigned_to_nat(0u);
v___x_62_ = lean_nat_dec_eq(v___x_60_, v___x_61_);
lean_dec(v___x_60_);
if (v___x_62_ == 0)
{
v_gate_46_ = v___x_59_;
v_invert_47_ = v___x_42_;
goto v___jp_45_;
}
else
{
v_gate_46_ = v___x_59_;
v_invert_47_ = v___x_44_;
goto v___jp_45_;
}
v___jp_45_:
{
lean_object* v___x_48_; lean_object* v___x_49_; lean_object* v___x_50_; lean_object* v___x_51_; lean_object* v___x_52_; lean_object* v___x_53_; lean_object* v_s_54_; 
v___x_48_ = lean_unsigned_to_nat(1u);
v___x_49_ = lean_nat_add(v_curr_39_, v___x_48_);
lean_dec(v_curr_39_);
v___x_50_ = lean_unsigned_to_nat(2u);
v___x_51_ = lean_nat_mul(v_gate_46_, v___x_50_);
lean_dec(v_gate_46_);
v___x_52_ = l_Bool_toNat(v_invert_47_);
v___x_53_ = lean_nat_lor(v___x_51_, v___x_52_);
lean_dec(v___x_52_);
lean_dec(v___x_51_);
v_s_54_ = lean_array_push(v_s_40_, v___x_53_);
v_curr_39_ = v___x_49_;
v_s_40_ = v_s_54_;
goto _start;
}
}
else
{
lean_object* v___x_63_; lean_object* v___x_64_; lean_object* v___x_65_; lean_object* v_s_66_; 
v___x_63_ = lean_unsigned_to_nat(1u);
v___x_64_ = lean_nat_add(v_curr_39_, v___x_63_);
lean_dec(v_curr_39_);
v___x_65_ = lean_unsigned_to_nat(0u);
v_s_66_ = lean_array_push(v_s_40_, v___x_65_);
v_curr_39_ = v___x_64_;
v_s_40_ = v_s_66_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftLeftConst_go___redArg___usize___boxed(lean_object* v_w_75_, lean_object* v_aig_76_, lean_object* v_input_77_, lean_object* v_distance_78_, lean_object* v_curr_79_, lean_object* v_s_80_){
_start:
{
size_t v_w_boxed_81_; size_t v_distance_boxed_82_; size_t v_curr_boxed_83_; lean_object* v_res_84_; 
v_w_boxed_81_ = lean_unbox_usize(v_w_75_);
lean_dec(v_w_75_);
v_distance_boxed_82_ = lean_unbox_usize(v_distance_78_);
lean_dec(v_distance_78_);
v_curr_boxed_83_ = lean_unbox_usize(v_curr_79_);
lean_dec(v_curr_79_);
v_res_84_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftLeftConst_go___redArg___usize(v_w_boxed_81_, v_aig_76_, v_input_77_, v_distance_boxed_82_, v_curr_boxed_83_, v_s_80_);
lean_dec_ref(v_input_77_);
return v_res_84_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftLeftConst_go___redArg___boxed(lean_object* v_w_85_, lean_object* v_aig_86_, lean_object* v_input_87_, lean_object* v_distance_88_, lean_object* v_curr_89_, lean_object* v_s_90_){
_start:
{
lean_object* v_res_91_; 
v_res_91_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftLeftConst_go___redArg(v_w_85_, v_aig_86_, v_input_87_, v_distance_88_, v_curr_89_, v_s_90_);
lean_dec(v_distance_88_);
lean_dec_ref(v_input_87_);
lean_dec(v_w_85_);
return v_res_91_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftLeftConst_go(lean_object* v_00_u03b1_92_, lean_object* v_inst_93_, lean_object* v_inst_94_, lean_object* v_w_95_, lean_object* v_aig_96_, lean_object* v_input_97_, lean_object* v_distance_98_, lean_object* v_curr_99_, lean_object* v_hcurr_100_, lean_object* v_s_101_){
_start:
{
lean_object* v___x_102_; 
v___x_102_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftLeftConst_go___redArg(v_w_95_, v_aig_96_, v_input_97_, v_distance_98_, v_curr_99_, v_s_101_);
return v___x_102_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftLeftConst_go___boxed(lean_object* v_00_u03b1_103_, lean_object* v_inst_104_, lean_object* v_inst_105_, lean_object* v_w_106_, lean_object* v_aig_107_, lean_object* v_input_108_, lean_object* v_distance_109_, lean_object* v_curr_110_, lean_object* v_hcurr_111_, lean_object* v_s_112_){
_start:
{
lean_object* v_res_113_; 
v_res_113_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftLeftConst_go(v_00_u03b1_103_, v_inst_104_, v_inst_105_, v_w_106_, v_aig_107_, v_input_108_, v_distance_109_, v_curr_110_, v_hcurr_111_, v_s_112_);
lean_dec(v_distance_109_);
lean_dec_ref(v_input_108_);
lean_dec(v_w_106_);
lean_dec_ref(v_inst_105_);
lean_dec_ref(v_inst_104_);
return v_res_113_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftLeftConst___redArg(lean_object* v_w_114_, lean_object* v_aig_115_, lean_object* v_target_116_){
_start:
{
lean_object* v_vec_117_; lean_object* v_distance_118_; lean_object* v___x_119_; lean_object* v___x_120_; lean_object* v___x_121_; 
v_vec_117_ = lean_ctor_get(v_target_116_, 0);
v_distance_118_ = lean_ctor_get(v_target_116_, 1);
v___x_119_ = lean_unsigned_to_nat(0u);
v___x_120_ = lean_mk_empty_array_with_capacity(v_w_114_);
v___x_121_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftLeftConst_go___redArg(v_w_114_, v_aig_115_, v_vec_117_, v_distance_118_, v___x_119_, v___x_120_);
return v___x_121_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftLeftConst___redArg___boxed(lean_object* v_w_122_, lean_object* v_aig_123_, lean_object* v_target_124_){
_start:
{
lean_object* v_res_125_; 
v_res_125_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftLeftConst___redArg(v_w_122_, v_aig_123_, v_target_124_);
lean_dec_ref(v_target_124_);
lean_dec(v_w_122_);
return v_res_125_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftLeftConst(lean_object* v_00_u03b1_126_, lean_object* v_inst_127_, lean_object* v_inst_128_, lean_object* v_w_129_, lean_object* v_aig_130_, lean_object* v_target_131_){
_start:
{
lean_object* v___x_132_; 
v___x_132_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftLeftConst___redArg(v_w_129_, v_aig_130_, v_target_131_);
return v___x_132_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftLeftConst___boxed(lean_object* v_00_u03b1_133_, lean_object* v_inst_134_, lean_object* v_inst_135_, lean_object* v_w_136_, lean_object* v_aig_137_, lean_object* v_target_138_){
_start:
{
lean_object* v_res_139_; 
v_res_139_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftLeftConst(v_00_u03b1_133_, v_inst_134_, v_inst_135_, v_w_136_, v_aig_137_, v_target_138_);
lean_dec_ref(v_target_138_);
lean_dec(v_w_136_);
lean_dec_ref(v_inst_135_);
lean_dec_ref(v_inst_134_);
return v_res_139_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftLeft_twoPowShift___redArg(lean_object* v_inst_140_, lean_object* v_inst_141_, lean_object* v_w_142_, lean_object* v_aig_143_, lean_object* v_target_144_){
_start:
{
lean_object* v_n_145_; lean_object* v_lhs_146_; lean_object* v_rhs_147_; lean_object* v_pow_148_; uint8_t v___x_149_; 
v_n_145_ = lean_ctor_get(v_target_144_, 0);
v_lhs_146_ = lean_ctor_get(v_target_144_, 1);
v_rhs_147_ = lean_ctor_get(v_target_144_, 2);
v_pow_148_ = lean_ctor_get(v_target_144_, 3);
v___x_149_ = lean_nat_dec_lt(v_pow_148_, v_n_145_);
if (v___x_149_ == 0)
{
lean_object* v___x_150_; 
lean_dec_ref(v_inst_141_);
lean_dec_ref(v_inst_140_);
lean_inc_ref(v_lhs_146_);
v___x_150_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_150_, 0, v_aig_143_);
lean_ctor_set(v___x_150_, 1, v_lhs_146_);
return v___x_150_;
}
else
{
lean_object* v___x_151_; lean_object* v___x_152_; lean_object* v___x_153_; lean_object* v_res_154_; lean_object* v_aig_155_; lean_object* v_vec_156_; lean_object* v___y_158_; lean_object* v_ref_161_; lean_object* v___x_162_; lean_object* v___x_163_; lean_object* v___x_164_; lean_object* v___x_165_; uint8_t v___x_166_; 
v___x_151_ = lean_unsigned_to_nat(2u);
v___x_152_ = lean_nat_pow(v___x_151_, v_pow_148_);
lean_inc_ref(v_lhs_146_);
v___x_153_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_153_, 0, v_lhs_146_);
lean_ctor_set(v___x_153_, 1, v___x_152_);
v_res_154_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftLeftConst___redArg(v_w_142_, v_aig_143_, v___x_153_);
lean_dec_ref_known(v___x_153_, 2);
v_aig_155_ = lean_ctor_get(v_res_154_, 0);
lean_inc_ref(v_aig_155_);
v_vec_156_ = lean_ctor_get(v_res_154_, 1);
lean_inc_ref(v_vec_156_);
lean_dec_ref(v_res_154_);
v_ref_161_ = lean_array_fget_borrowed(v_rhs_147_, v_pow_148_);
v___x_162_ = lean_unsigned_to_nat(1u);
v___x_163_ = lean_nat_shiftr(v_ref_161_, v___x_162_);
v___x_164_ = lean_nat_land(v___x_162_, v_ref_161_);
v___x_165_ = lean_unsigned_to_nat(0u);
v___x_166_ = lean_nat_dec_eq(v___x_164_, v___x_165_);
lean_dec(v___x_164_);
if (v___x_166_ == 0)
{
lean_object* v___x_167_; 
v___x_167_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_167_, 0, v___x_163_);
lean_ctor_set_uint8(v___x_167_, sizeof(void*)*1, v___x_149_);
v___y_158_ = v___x_167_;
goto v___jp_157_;
}
else
{
uint8_t v___x_168_; lean_object* v___x_169_; 
v___x_168_ = 0;
v___x_169_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_169_, 0, v___x_163_);
lean_ctor_set_uint8(v___x_169_, sizeof(void*)*1, v___x_168_);
v___y_158_ = v___x_169_;
goto v___jp_157_;
}
v___jp_157_:
{
lean_object* v___x_159_; lean_object* v___x_160_; 
lean_inc_ref(v_lhs_146_);
v___x_159_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_159_, 0, v___y_158_);
lean_ctor_set(v___x_159_, 1, v_vec_156_);
lean_ctor_set(v___x_159_, 2, v_lhs_146_);
v___x_160_ = l_Std_Internal_Sat_AIG_RefVec_ite___redArg(v_inst_140_, v_inst_141_, v_w_142_, v_aig_155_, v___x_159_);
return v___x_160_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftLeft_twoPowShift___redArg___boxed(lean_object* v_inst_170_, lean_object* v_inst_171_, lean_object* v_w_172_, lean_object* v_aig_173_, lean_object* v_target_174_){
_start:
{
lean_object* v_res_175_; 
v_res_175_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftLeft_twoPowShift___redArg(v_inst_170_, v_inst_171_, v_w_172_, v_aig_173_, v_target_174_);
lean_dec_ref(v_target_174_);
lean_dec(v_w_172_);
return v_res_175_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftLeft_twoPowShift(lean_object* v_00_u03b1_176_, lean_object* v_inst_177_, lean_object* v_inst_178_, lean_object* v_w_179_, lean_object* v_aig_180_, lean_object* v_target_181_){
_start:
{
lean_object* v___x_182_; 
v___x_182_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftLeft_twoPowShift___redArg(v_inst_177_, v_inst_178_, v_w_179_, v_aig_180_, v_target_181_);
return v___x_182_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftLeft_twoPowShift___boxed(lean_object* v_00_u03b1_183_, lean_object* v_inst_184_, lean_object* v_inst_185_, lean_object* v_w_186_, lean_object* v_aig_187_, lean_object* v_target_188_){
_start:
{
lean_object* v_res_189_; 
v_res_189_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftLeft_twoPowShift(v_00_u03b1_183_, v_inst_184_, v_inst_185_, v_w_186_, v_aig_187_, v_target_188_);
lean_dec_ref(v_target_188_);
lean_dec(v_w_186_);
return v_res_189_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftLeft_go___redArg(lean_object* v_inst_190_, lean_object* v_inst_191_, lean_object* v_w_192_, lean_object* v_n_193_, lean_object* v_aig_194_, lean_object* v_distance_195_, lean_object* v_curr_196_, lean_object* v_acc_197_){
_start:
{
lean_object* v___x_198_; lean_object* v___x_199_; uint8_t v___x_200_; 
v___x_198_ = lean_unsigned_to_nat(1u);
v___x_199_ = lean_nat_sub(v_n_193_, v___x_198_);
v___x_200_ = lean_nat_dec_lt(v_curr_196_, v___x_199_);
lean_dec(v___x_199_);
if (v___x_200_ == 0)
{
lean_object* v___x_201_; 
lean_dec(v_curr_196_);
lean_dec_ref(v_distance_195_);
lean_dec(v_n_193_);
lean_dec_ref(v_inst_191_);
lean_dec_ref(v_inst_190_);
v___x_201_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_201_, 0, v_aig_194_);
lean_ctor_set(v___x_201_, 1, v_acc_197_);
return v___x_201_;
}
else
{
lean_object* v___x_202_; lean_object* v___x_203_; lean_object* v_res_204_; lean_object* v_aig_205_; lean_object* v_vec_206_; 
v___x_202_ = lean_nat_add(v_curr_196_, v___x_198_);
lean_dec(v_curr_196_);
lean_inc(v___x_202_);
lean_inc_ref(v_distance_195_);
lean_inc(v_n_193_);
v___x_203_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_203_, 0, v_n_193_);
lean_ctor_set(v___x_203_, 1, v_acc_197_);
lean_ctor_set(v___x_203_, 2, v_distance_195_);
lean_ctor_set(v___x_203_, 3, v___x_202_);
lean_inc_ref(v_inst_191_);
lean_inc_ref(v_inst_190_);
v_res_204_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftLeft_twoPowShift___redArg(v_inst_190_, v_inst_191_, v_w_192_, v_aig_194_, v___x_203_);
lean_dec_ref_known(v___x_203_, 4);
v_aig_205_ = lean_ctor_get(v_res_204_, 0);
lean_inc_ref(v_aig_205_);
v_vec_206_ = lean_ctor_get(v_res_204_, 1);
lean_inc_ref(v_vec_206_);
lean_dec_ref(v_res_204_);
v_aig_194_ = v_aig_205_;
v_curr_196_ = v___x_202_;
v_acc_197_ = v_vec_206_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftLeft_go___redArg___boxed(lean_object* v_inst_208_, lean_object* v_inst_209_, lean_object* v_w_210_, lean_object* v_n_211_, lean_object* v_aig_212_, lean_object* v_distance_213_, lean_object* v_curr_214_, lean_object* v_acc_215_){
_start:
{
lean_object* v_res_216_; 
v_res_216_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftLeft_go___redArg(v_inst_208_, v_inst_209_, v_w_210_, v_n_211_, v_aig_212_, v_distance_213_, v_curr_214_, v_acc_215_);
lean_dec(v_w_210_);
return v_res_216_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftLeft_go(lean_object* v_00_u03b1_217_, lean_object* v_inst_218_, lean_object* v_inst_219_, lean_object* v_w_220_, lean_object* v_n_221_, lean_object* v_aig_222_, lean_object* v_distance_223_, lean_object* v_curr_224_, lean_object* v_acc_225_){
_start:
{
lean_object* v___x_226_; 
v___x_226_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftLeft_go___redArg(v_inst_218_, v_inst_219_, v_w_220_, v_n_221_, v_aig_222_, v_distance_223_, v_curr_224_, v_acc_225_);
return v___x_226_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftLeft_go___boxed(lean_object* v_00_u03b1_227_, lean_object* v_inst_228_, lean_object* v_inst_229_, lean_object* v_w_230_, lean_object* v_n_231_, lean_object* v_aig_232_, lean_object* v_distance_233_, lean_object* v_curr_234_, lean_object* v_acc_235_){
_start:
{
lean_object* v_res_236_; 
v_res_236_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftLeft_go(v_00_u03b1_227_, v_inst_228_, v_inst_229_, v_w_230_, v_n_231_, v_aig_232_, v_distance_233_, v_curr_234_, v_acc_235_);
lean_dec(v_w_230_);
return v_res_236_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftLeft___redArg(lean_object* v_inst_237_, lean_object* v_inst_238_, lean_object* v_w_239_, lean_object* v_aig_240_, lean_object* v_target_241_){
_start:
{
lean_object* v_n_242_; lean_object* v_target_243_; lean_object* v_distance_244_; lean_object* v___x_245_; uint8_t v___x_246_; 
v_n_242_ = lean_ctor_get(v_target_241_, 0);
lean_inc(v_n_242_);
v_target_243_ = lean_ctor_get(v_target_241_, 1);
lean_inc_ref(v_target_243_);
v_distance_244_ = lean_ctor_get(v_target_241_, 2);
lean_inc_ref(v_distance_244_);
lean_dec_ref(v_target_241_);
v___x_245_ = lean_unsigned_to_nat(0u);
v___x_246_ = lean_nat_dec_eq(v_n_242_, v___x_245_);
if (v___x_246_ == 0)
{
lean_object* v___x_247_; lean_object* v_res_248_; lean_object* v_aig_249_; lean_object* v_vec_250_; lean_object* v___x_251_; 
lean_inc_ref(v_distance_244_);
lean_inc(v_n_242_);
v___x_247_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_247_, 0, v_n_242_);
lean_ctor_set(v___x_247_, 1, v_target_243_);
lean_ctor_set(v___x_247_, 2, v_distance_244_);
lean_ctor_set(v___x_247_, 3, v___x_245_);
lean_inc_ref(v_inst_238_);
lean_inc_ref(v_inst_237_);
v_res_248_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftLeft_twoPowShift___redArg(v_inst_237_, v_inst_238_, v_w_239_, v_aig_240_, v___x_247_);
lean_dec_ref_known(v___x_247_, 4);
v_aig_249_ = lean_ctor_get(v_res_248_, 0);
lean_inc_ref(v_aig_249_);
v_vec_250_ = lean_ctor_get(v_res_248_, 1);
lean_inc_ref(v_vec_250_);
lean_dec_ref(v_res_248_);
v___x_251_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftLeft_go___redArg(v_inst_237_, v_inst_238_, v_w_239_, v_n_242_, v_aig_249_, v_distance_244_, v___x_245_, v_vec_250_);
return v___x_251_;
}
else
{
lean_object* v___x_252_; 
lean_dec_ref(v_distance_244_);
lean_dec(v_n_242_);
lean_dec_ref(v_inst_238_);
lean_dec_ref(v_inst_237_);
v___x_252_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_252_, 0, v_aig_240_);
lean_ctor_set(v___x_252_, 1, v_target_243_);
return v___x_252_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftLeft___redArg___boxed(lean_object* v_inst_253_, lean_object* v_inst_254_, lean_object* v_w_255_, lean_object* v_aig_256_, lean_object* v_target_257_){
_start:
{
lean_object* v_res_258_; 
v_res_258_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftLeft___redArg(v_inst_253_, v_inst_254_, v_w_255_, v_aig_256_, v_target_257_);
lean_dec(v_w_255_);
return v_res_258_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftLeft(lean_object* v_00_u03b1_259_, lean_object* v_inst_260_, lean_object* v_inst_261_, lean_object* v_w_262_, lean_object* v_aig_263_, lean_object* v_target_264_){
_start:
{
lean_object* v___x_265_; 
v___x_265_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftLeft___redArg(v_inst_260_, v_inst_261_, v_w_262_, v_aig_263_, v_target_264_);
return v___x_265_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftLeft___boxed(lean_object* v_00_u03b1_266_, lean_object* v_inst_267_, lean_object* v_inst_268_, lean_object* v_w_269_, lean_object* v_aig_270_, lean_object* v_target_271_){
_start:
{
lean_object* v_res_272_; 
v_res_272_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftLeft(v_00_u03b1_266_, v_inst_267_, v_inst_268_, v_w_269_, v_aig_270_, v_target_271_);
lean_dec(v_w_269_);
return v_res_272_;
}
}
lean_object* runtime_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Basic(uint8_t builtin);
lean_object* runtime_initialize_Std_Internal_Sat_AIG_If(uint8_t builtin);
lean_object* runtime_initialize_Init_Omega(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_ShiftLeft(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Internal_Sat_AIG_If(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_ShiftLeft(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Basic(uint8_t builtin);
lean_object* initialize_Std_Internal_Sat_AIG_If(uint8_t builtin);
lean_object* initialize_Init_Omega(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_ShiftLeft(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Internal_Sat_AIG_If(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_ShiftLeft(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_ShiftLeft(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_ShiftLeft(builtin);
}
#ifdef __cplusplus
}
#endif
