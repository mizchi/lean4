// Lean compiler output
// Module: Std.Tactic.BVDecide.Bitblast.BVExpr.Circuit.Impl.Operations.RotateRight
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
lean_object* lean_nat_mod(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* l_Bool_toNat(uint8_t);
lean_object* lean_nat_lor(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* lean_nat_land(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t lean_is_scalar(lean_object*);
lean_object* lean_usize_to_nat(size_t);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastRotateRight_go___redArg___usize(size_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastRotateRight_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastRotateRight_go___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastRotateRight_go___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastRotateRight_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastRotateRight_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastRotateRight___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastRotateRight___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastRotateRight(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastRotateRight___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastRotateRight_go___redArg___usize(size_t v_w_1_, lean_object* v_input_2_, size_t v_distance_3_, size_t v_curr_4_, lean_object* v_s_5_){
_start:
{
lean_object* v_w_6_; lean_object* v_curr_7_; uint8_t v___x_8_; 
v_w_6_ = lean_usize_to_nat(v_w_1_);
v_curr_7_ = lean_usize_to_nat(v_curr_4_);
v___x_8_ = lean_usize_dec_lt(v_curr_4_, v_w_1_);
if (v___x_8_ == 0)
{
lean_dec(v_curr_7_);
lean_dec(v_w_6_);
return v_s_5_;
}
else
{
lean_object* v_distance_9_; lean_object* v___x_10_; lean_object* v___x_11_; uint8_t v___x_12_; 
v_distance_9_ = lean_usize_to_nat(v_distance_3_);
v___x_10_ = lean_nat_mod(v_distance_9_, v_w_6_);
lean_dec(v_distance_9_);
v___x_11_ = lean_nat_sub(v_w_6_, v___x_10_);
lean_dec(v_w_6_);
v___x_12_ = lean_nat_dec_lt(v_curr_7_, v___x_11_);
if (v___x_12_ == 0)
{
lean_object* v_gate_14_; uint8_t v_invert_15_; lean_object* v___x_24_; lean_object* v_ref_25_; lean_object* v___x_26_; lean_object* v___x_27_; lean_object* v___x_28_; lean_object* v___x_29_; uint8_t v___x_30_; 
lean_dec(v___x_10_);
v___x_24_ = lean_nat_sub(v_curr_7_, v___x_11_);
lean_dec(v___x_11_);
lean_dec(v_curr_7_);
v_ref_25_ = lean_array_fget_borrowed(v_input_2_, v___x_24_);
lean_dec(v___x_24_);
v___x_26_ = lean_unsigned_to_nat(1u);
v___x_27_ = lean_nat_shiftr(v_ref_25_, v___x_26_);
v___x_28_ = lean_nat_land(v___x_26_, v_ref_25_);
v___x_29_ = lean_unsigned_to_nat(0u);
v___x_30_ = lean_nat_dec_eq(v___x_28_, v___x_29_);
lean_dec(v___x_28_);
if (v___x_30_ == 0)
{
v_gate_14_ = v___x_27_;
v_invert_15_ = v___x_8_;
goto v___jp_13_;
}
else
{
v_gate_14_ = v___x_27_;
v_invert_15_ = v___x_12_;
goto v___jp_13_;
}
v___jp_13_:
{
lean_object* v___x_16_; lean_object* v___x_17_; lean_object* v___x_18_; lean_object* v___x_19_; lean_object* v_s_20_; size_t v___x_21_; size_t v___x_22_; 
v___x_16_ = lean_unsigned_to_nat(2u);
v___x_17_ = lean_nat_mul(v_gate_14_, v___x_16_);
lean_dec(v_gate_14_);
v___x_18_ = l_Bool_toNat(v_invert_15_);
v___x_19_ = lean_nat_lor(v___x_17_, v___x_18_);
lean_dec(v___x_18_);
lean_dec(v___x_17_);
v_s_20_ = lean_array_push(v_s_5_, v___x_19_);
v___x_21_ = ((size_t)1ULL);
v___x_22_ = lean_usize_add(v_curr_4_, v___x_21_);
v_curr_4_ = v___x_22_;
v_s_5_ = v_s_20_;
goto _start;
}
}
else
{
lean_object* v_gate_32_; uint8_t v_invert_33_; size_t v___x_42_; size_t v___x_43_; lean_object* v_ref_44_; lean_object* v___x_45_; lean_object* v___x_46_; lean_object* v___x_47_; lean_object* v___x_48_; uint8_t v___x_49_; 
lean_dec(v___x_11_);
lean_dec(v_curr_7_);
v___x_42_ = lean_usize_of_nat(v___x_10_);
lean_dec(v___x_10_);
v___x_43_ = lean_usize_add(v___x_42_, v_curr_4_);
v_ref_44_ = lean_array_uget_borrowed(v_input_2_, v___x_43_);
v___x_45_ = lean_unsigned_to_nat(1u);
v___x_46_ = lean_nat_shiftr(v_ref_44_, v___x_45_);
v___x_47_ = lean_nat_land(v___x_45_, v_ref_44_);
v___x_48_ = lean_unsigned_to_nat(0u);
v___x_49_ = lean_nat_dec_eq(v___x_47_, v___x_48_);
lean_dec(v___x_47_);
if (v___x_49_ == 0)
{
v_gate_32_ = v___x_46_;
v_invert_33_ = v___x_12_;
goto v___jp_31_;
}
else
{
uint8_t v___x_50_; 
v___x_50_ = 0;
v_gate_32_ = v___x_46_;
v_invert_33_ = v___x_50_;
goto v___jp_31_;
}
v___jp_31_:
{
lean_object* v___x_34_; lean_object* v___x_35_; lean_object* v___x_36_; lean_object* v___x_37_; lean_object* v_s_38_; size_t v___x_39_; size_t v___x_40_; 
v___x_34_ = lean_unsigned_to_nat(2u);
v___x_35_ = lean_nat_mul(v_gate_32_, v___x_34_);
lean_dec(v_gate_32_);
v___x_36_ = l_Bool_toNat(v_invert_33_);
v___x_37_ = lean_nat_lor(v___x_35_, v___x_36_);
lean_dec(v___x_36_);
lean_dec(v___x_35_);
v_s_38_ = lean_array_push(v_s_5_, v___x_37_);
v___x_39_ = ((size_t)1ULL);
v___x_40_ = lean_usize_add(v_curr_4_, v___x_39_);
v_curr_4_ = v___x_40_;
v_s_5_ = v_s_38_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastRotateRight_go___redArg(lean_object* v_w_51_, lean_object* v_input_52_, lean_object* v_distance_53_, lean_object* v_curr_54_, lean_object* v_s_55_){
_start:
{
uint8_t v___x_100_; 
v___x_100_ = lean_is_scalar(v_w_51_);
if (v___x_100_ == 0)
{
goto v___jp_56_;
}
else
{
uint8_t v___x_101_; 
v___x_101_ = lean_is_scalar(v_distance_53_);
if (v___x_101_ == 0)
{
goto v___jp_56_;
}
else
{
uint8_t v___x_102_; 
v___x_102_ = lean_is_scalar(v_curr_54_);
if (v___x_102_ == 0)
{
goto v___jp_56_;
}
else
{
size_t v___x_103_; size_t v___x_104_; size_t v___x_105_; lean_object* v___x_106_; 
v___x_103_ = lean_usize_of_nat(v_w_51_);
v___x_104_ = lean_usize_of_nat(v_distance_53_);
v___x_105_ = lean_usize_of_nat(v_curr_54_);
lean_dec(v_curr_54_);
v___x_106_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastRotateRight_go___redArg___usize(v___x_103_, v_input_52_, v___x_104_, v___x_105_, v_s_55_);
return v___x_106_;
}
}
}
v___jp_56_:
{
uint8_t v___x_57_; 
v___x_57_ = lean_nat_dec_lt(v_curr_54_, v_w_51_);
if (v___x_57_ == 0)
{
lean_dec(v_curr_54_);
return v_s_55_;
}
else
{
lean_object* v___x_58_; lean_object* v___x_59_; uint8_t v___x_60_; 
v___x_58_ = lean_nat_mod(v_distance_53_, v_w_51_);
v___x_59_ = lean_nat_sub(v_w_51_, v___x_58_);
v___x_60_ = lean_nat_dec_lt(v_curr_54_, v___x_59_);
if (v___x_60_ == 0)
{
lean_object* v_gate_62_; uint8_t v_invert_63_; lean_object* v___x_72_; lean_object* v_ref_73_; lean_object* v___x_74_; lean_object* v___x_75_; lean_object* v___x_76_; lean_object* v___x_77_; uint8_t v___x_78_; 
lean_dec(v___x_58_);
v___x_72_ = lean_nat_sub(v_curr_54_, v___x_59_);
lean_dec(v___x_59_);
v_ref_73_ = lean_array_fget_borrowed(v_input_52_, v___x_72_);
lean_dec(v___x_72_);
v___x_74_ = lean_unsigned_to_nat(1u);
v___x_75_ = lean_nat_shiftr(v_ref_73_, v___x_74_);
v___x_76_ = lean_nat_land(v___x_74_, v_ref_73_);
v___x_77_ = lean_unsigned_to_nat(0u);
v___x_78_ = lean_nat_dec_eq(v___x_76_, v___x_77_);
lean_dec(v___x_76_);
if (v___x_78_ == 0)
{
v_gate_62_ = v___x_75_;
v_invert_63_ = v___x_57_;
goto v___jp_61_;
}
else
{
v_gate_62_ = v___x_75_;
v_invert_63_ = v___x_60_;
goto v___jp_61_;
}
v___jp_61_:
{
lean_object* v___x_64_; lean_object* v___x_65_; lean_object* v___x_66_; lean_object* v___x_67_; lean_object* v___x_68_; lean_object* v___x_69_; lean_object* v_s_70_; 
v___x_64_ = lean_unsigned_to_nat(1u);
v___x_65_ = lean_nat_add(v_curr_54_, v___x_64_);
lean_dec(v_curr_54_);
v___x_66_ = lean_unsigned_to_nat(2u);
v___x_67_ = lean_nat_mul(v_gate_62_, v___x_66_);
lean_dec(v_gate_62_);
v___x_68_ = l_Bool_toNat(v_invert_63_);
v___x_69_ = lean_nat_lor(v___x_67_, v___x_68_);
lean_dec(v___x_68_);
lean_dec(v___x_67_);
v_s_70_ = lean_array_push(v_s_55_, v___x_69_);
v_curr_54_ = v___x_65_;
v_s_55_ = v_s_70_;
goto _start;
}
}
else
{
lean_object* v_gate_80_; uint8_t v_invert_81_; size_t v___x_90_; size_t v___x_91_; size_t v___x_92_; lean_object* v_ref_93_; lean_object* v___x_94_; lean_object* v___x_95_; lean_object* v___x_96_; lean_object* v___x_97_; uint8_t v___x_98_; 
lean_dec(v___x_59_);
v___x_90_ = lean_usize_of_nat(v___x_58_);
lean_dec(v___x_58_);
v___x_91_ = lean_usize_of_nat(v_curr_54_);
v___x_92_ = lean_usize_add(v___x_90_, v___x_91_);
v_ref_93_ = lean_array_uget_borrowed(v_input_52_, v___x_92_);
v___x_94_ = lean_unsigned_to_nat(1u);
v___x_95_ = lean_nat_shiftr(v_ref_93_, v___x_94_);
v___x_96_ = lean_nat_land(v___x_94_, v_ref_93_);
v___x_97_ = lean_unsigned_to_nat(0u);
v___x_98_ = lean_nat_dec_eq(v___x_96_, v___x_97_);
lean_dec(v___x_96_);
if (v___x_98_ == 0)
{
v_gate_80_ = v___x_95_;
v_invert_81_ = v___x_60_;
goto v___jp_79_;
}
else
{
uint8_t v___x_99_; 
v___x_99_ = 0;
v_gate_80_ = v___x_95_;
v_invert_81_ = v___x_99_;
goto v___jp_79_;
}
v___jp_79_:
{
lean_object* v___x_82_; lean_object* v___x_83_; lean_object* v___x_84_; lean_object* v___x_85_; lean_object* v___x_86_; lean_object* v___x_87_; lean_object* v_s_88_; 
v___x_82_ = lean_unsigned_to_nat(1u);
v___x_83_ = lean_nat_add(v_curr_54_, v___x_82_);
lean_dec(v_curr_54_);
v___x_84_ = lean_unsigned_to_nat(2u);
v___x_85_ = lean_nat_mul(v_gate_80_, v___x_84_);
lean_dec(v_gate_80_);
v___x_86_ = l_Bool_toNat(v_invert_81_);
v___x_87_ = lean_nat_lor(v___x_85_, v___x_86_);
lean_dec(v___x_86_);
lean_dec(v___x_85_);
v_s_88_ = lean_array_push(v_s_55_, v___x_87_);
v_curr_54_ = v___x_83_;
v_s_55_ = v_s_88_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastRotateRight_go___redArg___usize___boxed(lean_object* v_w_107_, lean_object* v_input_108_, lean_object* v_distance_109_, lean_object* v_curr_110_, lean_object* v_s_111_){
_start:
{
size_t v_w_boxed_112_; size_t v_distance_boxed_113_; size_t v_curr_boxed_114_; lean_object* v_res_115_; 
v_w_boxed_112_ = lean_unbox_usize(v_w_107_);
lean_dec(v_w_107_);
v_distance_boxed_113_ = lean_unbox_usize(v_distance_109_);
lean_dec(v_distance_109_);
v_curr_boxed_114_ = lean_unbox_usize(v_curr_110_);
lean_dec(v_curr_110_);
v_res_115_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastRotateRight_go___redArg___usize(v_w_boxed_112_, v_input_108_, v_distance_boxed_113_, v_curr_boxed_114_, v_s_111_);
lean_dec_ref(v_input_108_);
return v_res_115_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastRotateRight_go___redArg___boxed(lean_object* v_w_116_, lean_object* v_input_117_, lean_object* v_distance_118_, lean_object* v_curr_119_, lean_object* v_s_120_){
_start:
{
lean_object* v_res_121_; 
v_res_121_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastRotateRight_go___redArg(v_w_116_, v_input_117_, v_distance_118_, v_curr_119_, v_s_120_);
lean_dec(v_distance_118_);
lean_dec_ref(v_input_117_);
lean_dec(v_w_116_);
return v_res_121_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastRotateRight_go(lean_object* v_00_u03b1_122_, lean_object* v_inst_123_, lean_object* v_inst_124_, lean_object* v_w_125_, lean_object* v_aig_126_, lean_object* v_input_127_, lean_object* v_distance_128_, lean_object* v_curr_129_, lean_object* v_hcurr_130_, lean_object* v_s_131_){
_start:
{
lean_object* v___x_132_; 
v___x_132_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastRotateRight_go___redArg(v_w_125_, v_input_127_, v_distance_128_, v_curr_129_, v_s_131_);
return v___x_132_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastRotateRight_go___boxed(lean_object* v_00_u03b1_133_, lean_object* v_inst_134_, lean_object* v_inst_135_, lean_object* v_w_136_, lean_object* v_aig_137_, lean_object* v_input_138_, lean_object* v_distance_139_, lean_object* v_curr_140_, lean_object* v_hcurr_141_, lean_object* v_s_142_){
_start:
{
lean_object* v_res_143_; 
v_res_143_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastRotateRight_go(v_00_u03b1_133_, v_inst_134_, v_inst_135_, v_w_136_, v_aig_137_, v_input_138_, v_distance_139_, v_curr_140_, v_hcurr_141_, v_s_142_);
lean_dec(v_distance_139_);
lean_dec_ref(v_input_138_);
lean_dec_ref(v_aig_137_);
lean_dec(v_w_136_);
lean_dec_ref(v_inst_135_);
lean_dec_ref(v_inst_134_);
return v_res_143_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastRotateRight___redArg(lean_object* v_w_144_, lean_object* v_aig_145_, lean_object* v_target_146_){
_start:
{
lean_object* v_vec_147_; lean_object* v_distance_148_; lean_object* v___x_150_; uint8_t v_isShared_151_; uint8_t v_isSharedCheck_158_; 
v_vec_147_ = lean_ctor_get(v_target_146_, 0);
v_distance_148_ = lean_ctor_get(v_target_146_, 1);
v_isSharedCheck_158_ = !lean_is_exclusive(v_target_146_);
if (v_isSharedCheck_158_ == 0)
{
v___x_150_ = v_target_146_;
v_isShared_151_ = v_isSharedCheck_158_;
goto v_resetjp_149_;
}
else
{
lean_inc(v_distance_148_);
lean_inc(v_vec_147_);
lean_dec(v_target_146_);
v___x_150_ = lean_box(0);
v_isShared_151_ = v_isSharedCheck_158_;
goto v_resetjp_149_;
}
v_resetjp_149_:
{
lean_object* v___x_152_; lean_object* v___x_153_; lean_object* v___x_154_; lean_object* v___x_156_; 
v___x_152_ = lean_unsigned_to_nat(0u);
v___x_153_ = lean_mk_empty_array_with_capacity(v_w_144_);
v___x_154_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastRotateRight_go___redArg(v_w_144_, v_vec_147_, v_distance_148_, v___x_152_, v___x_153_);
lean_dec(v_distance_148_);
lean_dec_ref(v_vec_147_);
if (v_isShared_151_ == 0)
{
lean_ctor_set(v___x_150_, 1, v___x_154_);
lean_ctor_set(v___x_150_, 0, v_aig_145_);
v___x_156_ = v___x_150_;
goto v_reusejp_155_;
}
else
{
lean_object* v_reuseFailAlloc_157_; 
v_reuseFailAlloc_157_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_157_, 0, v_aig_145_);
lean_ctor_set(v_reuseFailAlloc_157_, 1, v___x_154_);
v___x_156_ = v_reuseFailAlloc_157_;
goto v_reusejp_155_;
}
v_reusejp_155_:
{
return v___x_156_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastRotateRight___redArg___boxed(lean_object* v_w_159_, lean_object* v_aig_160_, lean_object* v_target_161_){
_start:
{
lean_object* v_res_162_; 
v_res_162_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastRotateRight___redArg(v_w_159_, v_aig_160_, v_target_161_);
lean_dec(v_w_159_);
return v_res_162_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastRotateRight(lean_object* v_00_u03b1_163_, lean_object* v_inst_164_, lean_object* v_inst_165_, lean_object* v_w_166_, lean_object* v_aig_167_, lean_object* v_target_168_){
_start:
{
lean_object* v___x_169_; 
v___x_169_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastRotateRight___redArg(v_w_166_, v_aig_167_, v_target_168_);
return v___x_169_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastRotateRight___boxed(lean_object* v_00_u03b1_170_, lean_object* v_inst_171_, lean_object* v_inst_172_, lean_object* v_w_173_, lean_object* v_aig_174_, lean_object* v_target_175_){
_start:
{
lean_object* v_res_176_; 
v_res_176_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastRotateRight(v_00_u03b1_170_, v_inst_171_, v_inst_172_, v_w_173_, v_aig_174_, v_target_175_);
lean_dec(v_w_173_);
lean_dec_ref(v_inst_172_);
lean_dec_ref(v_inst_171_);
return v_res_176_;
}
}
lean_object* runtime_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Basic(uint8_t builtin);
lean_object* runtime_initialize_Std_Internal_Sat_AIG_LawfulVecOperator(uint8_t builtin);
lean_object* runtime_initialize_Init_Omega(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_RotateRight(uint8_t builtin) {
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
LEAN_EXPORT lean_object* meta_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_RotateRight(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Basic(uint8_t builtin);
lean_object* initialize_Std_Internal_Sat_AIG_LawfulVecOperator(uint8_t builtin);
lean_object* initialize_Init_Omega(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_RotateRight(uint8_t builtin) {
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
res = runtime_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_RotateRight(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_RotateRight(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_RotateRight(builtin);
}
#ifdef __cplusplus
}
#endif
