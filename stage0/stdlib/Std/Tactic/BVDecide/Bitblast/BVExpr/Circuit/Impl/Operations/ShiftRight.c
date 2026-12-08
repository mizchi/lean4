// Lean compiler output
// Module: Std.Tactic.BVDecide.Bitblast.BVExpr.Circuit.Impl.Operations.ShiftRight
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
lean_object* lean_nat_pow(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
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
lean_object* lean_usize_to_nat(size_t);
uint8_t lean_usize_dec_lt(size_t, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* l_Std_Internal_Sat_AIG_RefVec_ite___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftRightConst_go___redArg___usize(size_t, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftRightConst_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftRightConst_go___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftRightConst_go___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftRightConst_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftRightConst_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftRightConst___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftRightConst___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftRightConst(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftRightConst___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastArithShiftRightConst_go___redArg___usize(size_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastArithShiftRightConst_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastArithShiftRightConst_go___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastArithShiftRightConst_go___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastArithShiftRightConst_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastArithShiftRightConst_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastArithShiftRightConst___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastArithShiftRightConst___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastArithShiftRightConst(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastArithShiftRightConst___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftRight_twoPowShift___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftRight_twoPowShift___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftRight_twoPowShift(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftRight_twoPowShift___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftRight_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftRight_go___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftRight_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftRight_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftRight___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftRight___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftRight(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftRight___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastArithShiftRight_twoPowShift___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastArithShiftRight_twoPowShift___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastArithShiftRight_twoPowShift(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastArithShiftRight_twoPowShift___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastArithShiftRight_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastArithShiftRight_go___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastArithShiftRight_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastArithShiftRight_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastArithShiftRight___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastArithShiftRight___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastArithShiftRight(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastArithShiftRight___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftRightConst_go___redArg___usize(size_t v_w_1_, lean_object* v_aig_2_, lean_object* v_input_3_, size_t v_distance_4_, size_t v_curr_5_, lean_object* v_s_6_){
_start:
{
lean_object* v_w_7_; lean_object* v_curr_8_; uint8_t v___x_9_; 
v_w_7_ = lean_usize_to_nat(v_w_1_);
v_curr_8_ = lean_usize_to_nat(v_curr_5_);
v___x_9_ = lean_usize_dec_lt(v_curr_5_, v_w_1_);
if (v___x_9_ == 0)
{
lean_object* v___x_10_; 
lean_dec(v_curr_8_);
lean_dec(v_w_7_);
v___x_10_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_10_, 0, v_aig_2_);
lean_ctor_set(v___x_10_, 1, v_s_6_);
return v___x_10_;
}
else
{
lean_object* v_distance_11_; lean_object* v___x_12_; uint8_t v___x_13_; 
v_distance_11_ = lean_usize_to_nat(v_distance_4_);
v___x_12_ = lean_nat_add(v_distance_11_, v_curr_8_);
lean_dec(v_curr_8_);
lean_dec(v_distance_11_);
v___x_13_ = lean_nat_dec_lt(v___x_12_, v_w_7_);
lean_dec(v_w_7_);
lean_dec(v___x_12_);
if (v___x_13_ == 0)
{
lean_object* v___x_14_; lean_object* v_s_15_; size_t v___x_16_; size_t v___x_17_; 
v___x_14_ = l_Bool_toNat(v___x_13_);
v_s_15_ = lean_array_push(v_s_6_, v___x_14_);
v___x_16_ = ((size_t)1ULL);
v___x_17_ = lean_usize_add(v_curr_5_, v___x_16_);
v_curr_5_ = v___x_17_;
v_s_6_ = v_s_15_;
goto _start;
}
else
{
lean_object* v_gate_20_; uint8_t v_invert_21_; size_t v___x_30_; lean_object* v_ref_31_; lean_object* v___x_32_; lean_object* v___x_33_; lean_object* v___x_34_; lean_object* v___x_35_; uint8_t v___x_36_; 
v___x_30_ = lean_usize_add(v_distance_4_, v_curr_5_);
v_ref_31_ = lean_array_uget_borrowed(v_input_3_, v___x_30_);
v___x_32_ = lean_unsigned_to_nat(1u);
v___x_33_ = lean_nat_shiftr(v_ref_31_, v___x_32_);
v___x_34_ = lean_nat_land(v___x_32_, v_ref_31_);
v___x_35_ = lean_unsigned_to_nat(0u);
v___x_36_ = lean_nat_dec_eq(v___x_34_, v___x_35_);
lean_dec(v___x_34_);
if (v___x_36_ == 0)
{
v_gate_20_ = v___x_33_;
v_invert_21_ = v___x_13_;
goto v___jp_19_;
}
else
{
uint8_t v___x_37_; 
v___x_37_ = 0;
v_gate_20_ = v___x_33_;
v_invert_21_ = v___x_37_;
goto v___jp_19_;
}
v___jp_19_:
{
lean_object* v___x_22_; lean_object* v___x_23_; lean_object* v___x_24_; lean_object* v___x_25_; lean_object* v_s_26_; size_t v___x_27_; size_t v___x_28_; 
v___x_22_ = lean_unsigned_to_nat(2u);
v___x_23_ = lean_nat_mul(v_gate_20_, v___x_22_);
lean_dec(v_gate_20_);
v___x_24_ = l_Bool_toNat(v_invert_21_);
v___x_25_ = lean_nat_lor(v___x_23_, v___x_24_);
lean_dec(v___x_24_);
lean_dec(v___x_23_);
v_s_26_ = lean_array_push(v_s_6_, v___x_25_);
v___x_27_ = ((size_t)1ULL);
v___x_28_ = lean_usize_add(v_curr_5_, v___x_27_);
v_curr_5_ = v___x_28_;
v_s_6_ = v_s_26_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftRightConst_go___redArg(lean_object* v_w_38_, lean_object* v_aig_39_, lean_object* v_input_40_, lean_object* v_distance_41_, lean_object* v_curr_42_, lean_object* v_s_43_){
_start:
{
uint8_t v___x_72_; 
v___x_72_ = lean_is_scalar(v_w_38_);
if (v___x_72_ == 0)
{
goto v___jp_44_;
}
else
{
uint8_t v___x_73_; 
v___x_73_ = lean_is_scalar(v_distance_41_);
if (v___x_73_ == 0)
{
goto v___jp_44_;
}
else
{
uint8_t v___x_74_; 
v___x_74_ = lean_is_scalar(v_curr_42_);
if (v___x_74_ == 0)
{
goto v___jp_44_;
}
else
{
size_t v___x_75_; size_t v___x_76_; size_t v___x_77_; lean_object* v___x_78_; 
v___x_75_ = lean_usize_of_nat(v_w_38_);
v___x_76_ = lean_usize_of_nat(v_distance_41_);
v___x_77_ = lean_usize_of_nat(v_curr_42_);
lean_dec(v_curr_42_);
v___x_78_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftRightConst_go___redArg___usize(v___x_75_, v_aig_39_, v_input_40_, v___x_76_, v___x_77_, v_s_43_);
return v___x_78_;
}
}
}
v___jp_44_:
{
uint8_t v___x_45_; 
v___x_45_ = lean_nat_dec_lt(v_curr_42_, v_w_38_);
if (v___x_45_ == 0)
{
lean_object* v___x_46_; 
lean_dec(v_curr_42_);
v___x_46_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_46_, 0, v_aig_39_);
lean_ctor_set(v___x_46_, 1, v_s_43_);
return v___x_46_;
}
else
{
lean_object* v___x_47_; uint8_t v___x_48_; 
v___x_47_ = lean_nat_add(v_distance_41_, v_curr_42_);
v___x_48_ = lean_nat_dec_lt(v___x_47_, v_w_38_);
if (v___x_48_ == 0)
{
lean_object* v___x_49_; lean_object* v___x_50_; lean_object* v___x_51_; lean_object* v_s_52_; 
lean_dec(v___x_47_);
v___x_49_ = lean_unsigned_to_nat(1u);
v___x_50_ = lean_nat_add(v_curr_42_, v___x_49_);
lean_dec(v_curr_42_);
v___x_51_ = l_Bool_toNat(v___x_48_);
v_s_52_ = lean_array_push(v_s_43_, v___x_51_);
v_curr_42_ = v___x_50_;
v_s_43_ = v_s_52_;
goto _start;
}
else
{
lean_object* v_gate_55_; uint8_t v_invert_56_; lean_object* v_ref_65_; lean_object* v___x_66_; lean_object* v___x_67_; lean_object* v___x_68_; lean_object* v___x_69_; uint8_t v___x_70_; 
v_ref_65_ = lean_array_fget_borrowed(v_input_40_, v___x_47_);
lean_dec(v___x_47_);
v___x_66_ = lean_unsigned_to_nat(1u);
v___x_67_ = lean_nat_shiftr(v_ref_65_, v___x_66_);
v___x_68_ = lean_nat_land(v___x_66_, v_ref_65_);
v___x_69_ = lean_unsigned_to_nat(0u);
v___x_70_ = lean_nat_dec_eq(v___x_68_, v___x_69_);
lean_dec(v___x_68_);
if (v___x_70_ == 0)
{
v_gate_55_ = v___x_67_;
v_invert_56_ = v___x_48_;
goto v___jp_54_;
}
else
{
uint8_t v___x_71_; 
v___x_71_ = 0;
v_gate_55_ = v___x_67_;
v_invert_56_ = v___x_71_;
goto v___jp_54_;
}
v___jp_54_:
{
lean_object* v___x_57_; lean_object* v___x_58_; lean_object* v___x_59_; lean_object* v___x_60_; lean_object* v___x_61_; lean_object* v___x_62_; lean_object* v_s_63_; 
v___x_57_ = lean_unsigned_to_nat(1u);
v___x_58_ = lean_nat_add(v_curr_42_, v___x_57_);
lean_dec(v_curr_42_);
v___x_59_ = lean_unsigned_to_nat(2u);
v___x_60_ = lean_nat_mul(v_gate_55_, v___x_59_);
lean_dec(v_gate_55_);
v___x_61_ = l_Bool_toNat(v_invert_56_);
v___x_62_ = lean_nat_lor(v___x_60_, v___x_61_);
lean_dec(v___x_61_);
lean_dec(v___x_60_);
v_s_63_ = lean_array_push(v_s_43_, v___x_62_);
v_curr_42_ = v___x_58_;
v_s_43_ = v_s_63_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftRightConst_go___redArg___usize___boxed(lean_object* v_w_79_, lean_object* v_aig_80_, lean_object* v_input_81_, lean_object* v_distance_82_, lean_object* v_curr_83_, lean_object* v_s_84_){
_start:
{
size_t v_w_boxed_85_; size_t v_distance_boxed_86_; size_t v_curr_boxed_87_; lean_object* v_res_88_; 
v_w_boxed_85_ = lean_unbox_usize(v_w_79_);
lean_dec(v_w_79_);
v_distance_boxed_86_ = lean_unbox_usize(v_distance_82_);
lean_dec(v_distance_82_);
v_curr_boxed_87_ = lean_unbox_usize(v_curr_83_);
lean_dec(v_curr_83_);
v_res_88_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftRightConst_go___redArg___usize(v_w_boxed_85_, v_aig_80_, v_input_81_, v_distance_boxed_86_, v_curr_boxed_87_, v_s_84_);
lean_dec_ref(v_input_81_);
return v_res_88_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftRightConst_go___redArg___boxed(lean_object* v_w_89_, lean_object* v_aig_90_, lean_object* v_input_91_, lean_object* v_distance_92_, lean_object* v_curr_93_, lean_object* v_s_94_){
_start:
{
lean_object* v_res_95_; 
v_res_95_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftRightConst_go___redArg(v_w_89_, v_aig_90_, v_input_91_, v_distance_92_, v_curr_93_, v_s_94_);
lean_dec(v_distance_92_);
lean_dec_ref(v_input_91_);
lean_dec(v_w_89_);
return v_res_95_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftRightConst_go(lean_object* v_00_u03b1_96_, lean_object* v_inst_97_, lean_object* v_inst_98_, lean_object* v_w_99_, lean_object* v_aig_100_, lean_object* v_input_101_, lean_object* v_distance_102_, lean_object* v_curr_103_, lean_object* v_hcurr_104_, lean_object* v_s_105_){
_start:
{
lean_object* v___x_106_; 
v___x_106_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftRightConst_go___redArg(v_w_99_, v_aig_100_, v_input_101_, v_distance_102_, v_curr_103_, v_s_105_);
return v___x_106_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftRightConst_go___boxed(lean_object* v_00_u03b1_107_, lean_object* v_inst_108_, lean_object* v_inst_109_, lean_object* v_w_110_, lean_object* v_aig_111_, lean_object* v_input_112_, lean_object* v_distance_113_, lean_object* v_curr_114_, lean_object* v_hcurr_115_, lean_object* v_s_116_){
_start:
{
lean_object* v_res_117_; 
v_res_117_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftRightConst_go(v_00_u03b1_107_, v_inst_108_, v_inst_109_, v_w_110_, v_aig_111_, v_input_112_, v_distance_113_, v_curr_114_, v_hcurr_115_, v_s_116_);
lean_dec(v_distance_113_);
lean_dec_ref(v_input_112_);
lean_dec(v_w_110_);
lean_dec_ref(v_inst_109_);
lean_dec_ref(v_inst_108_);
return v_res_117_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftRightConst___redArg(lean_object* v_w_118_, lean_object* v_aig_119_, lean_object* v_target_120_){
_start:
{
lean_object* v_vec_121_; lean_object* v_distance_122_; lean_object* v___x_123_; lean_object* v___x_124_; lean_object* v___x_125_; 
v_vec_121_ = lean_ctor_get(v_target_120_, 0);
v_distance_122_ = lean_ctor_get(v_target_120_, 1);
v___x_123_ = lean_unsigned_to_nat(0u);
v___x_124_ = lean_mk_empty_array_with_capacity(v_w_118_);
v___x_125_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftRightConst_go___redArg(v_w_118_, v_aig_119_, v_vec_121_, v_distance_122_, v___x_123_, v___x_124_);
return v___x_125_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftRightConst___redArg___boxed(lean_object* v_w_126_, lean_object* v_aig_127_, lean_object* v_target_128_){
_start:
{
lean_object* v_res_129_; 
v_res_129_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftRightConst___redArg(v_w_126_, v_aig_127_, v_target_128_);
lean_dec_ref(v_target_128_);
lean_dec(v_w_126_);
return v_res_129_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftRightConst(lean_object* v_00_u03b1_130_, lean_object* v_inst_131_, lean_object* v_inst_132_, lean_object* v_w_133_, lean_object* v_aig_134_, lean_object* v_target_135_){
_start:
{
lean_object* v___x_136_; 
v___x_136_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftRightConst___redArg(v_w_133_, v_aig_134_, v_target_135_);
return v___x_136_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftRightConst___boxed(lean_object* v_00_u03b1_137_, lean_object* v_inst_138_, lean_object* v_inst_139_, lean_object* v_w_140_, lean_object* v_aig_141_, lean_object* v_target_142_){
_start:
{
lean_object* v_res_143_; 
v_res_143_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftRightConst(v_00_u03b1_137_, v_inst_138_, v_inst_139_, v_w_140_, v_aig_141_, v_target_142_);
lean_dec_ref(v_target_142_);
lean_dec(v_w_140_);
lean_dec_ref(v_inst_139_);
lean_dec_ref(v_inst_138_);
return v_res_143_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastArithShiftRightConst_go___redArg___usize(size_t v_w_144_, lean_object* v_input_145_, size_t v_distance_146_, size_t v_curr_147_, lean_object* v_s_148_){
_start:
{
lean_object* v_w_149_; lean_object* v_curr_150_; uint8_t v___x_151_; 
v_w_149_ = lean_usize_to_nat(v_w_144_);
v_curr_150_ = lean_usize_to_nat(v_curr_147_);
v___x_151_ = lean_usize_dec_lt(v_curr_147_, v_w_144_);
if (v___x_151_ == 0)
{
lean_dec(v_curr_150_);
lean_dec(v_w_149_);
return v_s_148_;
}
else
{
lean_object* v_distance_152_; lean_object* v___x_153_; uint8_t v___x_154_; 
v_distance_152_ = lean_usize_to_nat(v_distance_146_);
v___x_153_ = lean_nat_add(v_distance_152_, v_curr_150_);
lean_dec(v_curr_150_);
lean_dec(v_distance_152_);
v___x_154_ = lean_nat_dec_lt(v___x_153_, v_w_149_);
lean_dec(v___x_153_);
if (v___x_154_ == 0)
{
lean_object* v___x_155_; lean_object* v_gate_157_; uint8_t v_invert_158_; lean_object* v___x_167_; lean_object* v_ref_168_; lean_object* v___x_169_; lean_object* v___x_170_; lean_object* v___x_171_; uint8_t v___x_172_; 
v___x_155_ = lean_unsigned_to_nat(1u);
v___x_167_ = lean_nat_sub(v_w_149_, v___x_155_);
lean_dec(v_w_149_);
v_ref_168_ = lean_array_fget_borrowed(v_input_145_, v___x_167_);
lean_dec(v___x_167_);
v___x_169_ = lean_nat_shiftr(v_ref_168_, v___x_155_);
v___x_170_ = lean_nat_land(v___x_155_, v_ref_168_);
v___x_171_ = lean_unsigned_to_nat(0u);
v___x_172_ = lean_nat_dec_eq(v___x_170_, v___x_171_);
lean_dec(v___x_170_);
if (v___x_172_ == 0)
{
v_gate_157_ = v___x_169_;
v_invert_158_ = v___x_151_;
goto v___jp_156_;
}
else
{
v_gate_157_ = v___x_169_;
v_invert_158_ = v___x_154_;
goto v___jp_156_;
}
v___jp_156_:
{
lean_object* v___x_159_; lean_object* v___x_160_; lean_object* v___x_161_; lean_object* v___x_162_; lean_object* v_s_163_; size_t v___x_164_; size_t v___x_165_; 
v___x_159_ = lean_unsigned_to_nat(2u);
v___x_160_ = lean_nat_mul(v_gate_157_, v___x_159_);
lean_dec(v_gate_157_);
v___x_161_ = l_Bool_toNat(v_invert_158_);
v___x_162_ = lean_nat_lor(v___x_160_, v___x_161_);
lean_dec(v___x_161_);
lean_dec(v___x_160_);
v_s_163_ = lean_array_push(v_s_148_, v___x_162_);
v___x_164_ = ((size_t)1ULL);
v___x_165_ = lean_usize_add(v_curr_147_, v___x_164_);
v_curr_147_ = v___x_165_;
v_s_148_ = v_s_163_;
goto _start;
}
}
else
{
lean_object* v_gate_174_; uint8_t v_invert_175_; size_t v___x_184_; lean_object* v_ref_185_; lean_object* v___x_186_; lean_object* v___x_187_; lean_object* v___x_188_; lean_object* v___x_189_; uint8_t v___x_190_; 
lean_dec(v_w_149_);
v___x_184_ = lean_usize_add(v_distance_146_, v_curr_147_);
v_ref_185_ = lean_array_uget_borrowed(v_input_145_, v___x_184_);
v___x_186_ = lean_unsigned_to_nat(1u);
v___x_187_ = lean_nat_shiftr(v_ref_185_, v___x_186_);
v___x_188_ = lean_nat_land(v___x_186_, v_ref_185_);
v___x_189_ = lean_unsigned_to_nat(0u);
v___x_190_ = lean_nat_dec_eq(v___x_188_, v___x_189_);
lean_dec(v___x_188_);
if (v___x_190_ == 0)
{
v_gate_174_ = v___x_187_;
v_invert_175_ = v___x_154_;
goto v___jp_173_;
}
else
{
uint8_t v___x_191_; 
v___x_191_ = 0;
v_gate_174_ = v___x_187_;
v_invert_175_ = v___x_191_;
goto v___jp_173_;
}
v___jp_173_:
{
lean_object* v___x_176_; lean_object* v___x_177_; lean_object* v___x_178_; lean_object* v___x_179_; lean_object* v_s_180_; size_t v___x_181_; size_t v___x_182_; 
v___x_176_ = lean_unsigned_to_nat(2u);
v___x_177_ = lean_nat_mul(v_gate_174_, v___x_176_);
lean_dec(v_gate_174_);
v___x_178_ = l_Bool_toNat(v_invert_175_);
v___x_179_ = lean_nat_lor(v___x_177_, v___x_178_);
lean_dec(v___x_178_);
lean_dec(v___x_177_);
v_s_180_ = lean_array_push(v_s_148_, v___x_179_);
v___x_181_ = ((size_t)1ULL);
v___x_182_ = lean_usize_add(v_curr_147_, v___x_181_);
v_curr_147_ = v___x_182_;
v_s_148_ = v_s_180_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastArithShiftRightConst_go___redArg(lean_object* v_w_192_, lean_object* v_input_193_, lean_object* v_distance_194_, lean_object* v_curr_195_, lean_object* v_s_196_){
_start:
{
uint8_t v___x_236_; 
v___x_236_ = lean_is_scalar(v_w_192_);
if (v___x_236_ == 0)
{
goto v___jp_197_;
}
else
{
uint8_t v___x_237_; 
v___x_237_ = lean_is_scalar(v_distance_194_);
if (v___x_237_ == 0)
{
goto v___jp_197_;
}
else
{
uint8_t v___x_238_; 
v___x_238_ = lean_is_scalar(v_curr_195_);
if (v___x_238_ == 0)
{
goto v___jp_197_;
}
else
{
size_t v___x_239_; size_t v___x_240_; size_t v___x_241_; lean_object* v___x_242_; 
v___x_239_ = lean_usize_of_nat(v_w_192_);
v___x_240_ = lean_usize_of_nat(v_distance_194_);
v___x_241_ = lean_usize_of_nat(v_curr_195_);
lean_dec(v_curr_195_);
v___x_242_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastArithShiftRightConst_go___redArg___usize(v___x_239_, v_input_193_, v___x_240_, v___x_241_, v_s_196_);
return v___x_242_;
}
}
}
v___jp_197_:
{
uint8_t v___x_198_; 
v___x_198_ = lean_nat_dec_lt(v_curr_195_, v_w_192_);
if (v___x_198_ == 0)
{
lean_dec(v_curr_195_);
return v_s_196_;
}
else
{
lean_object* v___x_199_; uint8_t v___x_200_; 
v___x_199_ = lean_nat_add(v_distance_194_, v_curr_195_);
v___x_200_ = lean_nat_dec_lt(v___x_199_, v_w_192_);
if (v___x_200_ == 0)
{
lean_object* v___x_201_; lean_object* v_gate_203_; uint8_t v_invert_204_; lean_object* v___x_212_; lean_object* v_ref_213_; lean_object* v___x_214_; lean_object* v___x_215_; lean_object* v___x_216_; uint8_t v___x_217_; 
lean_dec(v___x_199_);
v___x_201_ = lean_unsigned_to_nat(1u);
v___x_212_ = lean_nat_sub(v_w_192_, v___x_201_);
v_ref_213_ = lean_array_fget_borrowed(v_input_193_, v___x_212_);
lean_dec(v___x_212_);
v___x_214_ = lean_nat_shiftr(v_ref_213_, v___x_201_);
v___x_215_ = lean_nat_land(v___x_201_, v_ref_213_);
v___x_216_ = lean_unsigned_to_nat(0u);
v___x_217_ = lean_nat_dec_eq(v___x_215_, v___x_216_);
lean_dec(v___x_215_);
if (v___x_217_ == 0)
{
v_gate_203_ = v___x_214_;
v_invert_204_ = v___x_198_;
goto v___jp_202_;
}
else
{
v_gate_203_ = v___x_214_;
v_invert_204_ = v___x_200_;
goto v___jp_202_;
}
v___jp_202_:
{
lean_object* v___x_205_; lean_object* v___x_206_; lean_object* v___x_207_; lean_object* v___x_208_; lean_object* v___x_209_; lean_object* v_s_210_; 
v___x_205_ = lean_nat_add(v_curr_195_, v___x_201_);
lean_dec(v_curr_195_);
v___x_206_ = lean_unsigned_to_nat(2u);
v___x_207_ = lean_nat_mul(v_gate_203_, v___x_206_);
lean_dec(v_gate_203_);
v___x_208_ = l_Bool_toNat(v_invert_204_);
v___x_209_ = lean_nat_lor(v___x_207_, v___x_208_);
lean_dec(v___x_208_);
lean_dec(v___x_207_);
v_s_210_ = lean_array_push(v_s_196_, v___x_209_);
v_curr_195_ = v___x_205_;
v_s_196_ = v_s_210_;
goto _start;
}
}
else
{
lean_object* v_gate_219_; uint8_t v_invert_220_; lean_object* v_ref_229_; lean_object* v___x_230_; lean_object* v___x_231_; lean_object* v___x_232_; lean_object* v___x_233_; uint8_t v___x_234_; 
v_ref_229_ = lean_array_fget_borrowed(v_input_193_, v___x_199_);
lean_dec(v___x_199_);
v___x_230_ = lean_unsigned_to_nat(1u);
v___x_231_ = lean_nat_shiftr(v_ref_229_, v___x_230_);
v___x_232_ = lean_nat_land(v___x_230_, v_ref_229_);
v___x_233_ = lean_unsigned_to_nat(0u);
v___x_234_ = lean_nat_dec_eq(v___x_232_, v___x_233_);
lean_dec(v___x_232_);
if (v___x_234_ == 0)
{
v_gate_219_ = v___x_231_;
v_invert_220_ = v___x_200_;
goto v___jp_218_;
}
else
{
uint8_t v___x_235_; 
v___x_235_ = 0;
v_gate_219_ = v___x_231_;
v_invert_220_ = v___x_235_;
goto v___jp_218_;
}
v___jp_218_:
{
lean_object* v___x_221_; lean_object* v___x_222_; lean_object* v___x_223_; lean_object* v___x_224_; lean_object* v___x_225_; lean_object* v___x_226_; lean_object* v_s_227_; 
v___x_221_ = lean_unsigned_to_nat(1u);
v___x_222_ = lean_nat_add(v_curr_195_, v___x_221_);
lean_dec(v_curr_195_);
v___x_223_ = lean_unsigned_to_nat(2u);
v___x_224_ = lean_nat_mul(v_gate_219_, v___x_223_);
lean_dec(v_gate_219_);
v___x_225_ = l_Bool_toNat(v_invert_220_);
v___x_226_ = lean_nat_lor(v___x_224_, v___x_225_);
lean_dec(v___x_225_);
lean_dec(v___x_224_);
v_s_227_ = lean_array_push(v_s_196_, v___x_226_);
v_curr_195_ = v___x_222_;
v_s_196_ = v_s_227_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastArithShiftRightConst_go___redArg___usize___boxed(lean_object* v_w_243_, lean_object* v_input_244_, lean_object* v_distance_245_, lean_object* v_curr_246_, lean_object* v_s_247_){
_start:
{
size_t v_w_boxed_248_; size_t v_distance_boxed_249_; size_t v_curr_boxed_250_; lean_object* v_res_251_; 
v_w_boxed_248_ = lean_unbox_usize(v_w_243_);
lean_dec(v_w_243_);
v_distance_boxed_249_ = lean_unbox_usize(v_distance_245_);
lean_dec(v_distance_245_);
v_curr_boxed_250_ = lean_unbox_usize(v_curr_246_);
lean_dec(v_curr_246_);
v_res_251_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastArithShiftRightConst_go___redArg___usize(v_w_boxed_248_, v_input_244_, v_distance_boxed_249_, v_curr_boxed_250_, v_s_247_);
lean_dec_ref(v_input_244_);
return v_res_251_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastArithShiftRightConst_go___redArg___boxed(lean_object* v_w_252_, lean_object* v_input_253_, lean_object* v_distance_254_, lean_object* v_curr_255_, lean_object* v_s_256_){
_start:
{
lean_object* v_res_257_; 
v_res_257_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastArithShiftRightConst_go___redArg(v_w_252_, v_input_253_, v_distance_254_, v_curr_255_, v_s_256_);
lean_dec(v_distance_254_);
lean_dec_ref(v_input_253_);
lean_dec(v_w_252_);
return v_res_257_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastArithShiftRightConst_go(lean_object* v_00_u03b1_258_, lean_object* v_inst_259_, lean_object* v_inst_260_, lean_object* v_w_261_, lean_object* v_aig_262_, lean_object* v_input_263_, lean_object* v_distance_264_, lean_object* v_curr_265_, lean_object* v_hcurr_266_, lean_object* v_s_267_){
_start:
{
lean_object* v___x_268_; 
v___x_268_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastArithShiftRightConst_go___redArg(v_w_261_, v_input_263_, v_distance_264_, v_curr_265_, v_s_267_);
return v___x_268_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastArithShiftRightConst_go___boxed(lean_object* v_00_u03b1_269_, lean_object* v_inst_270_, lean_object* v_inst_271_, lean_object* v_w_272_, lean_object* v_aig_273_, lean_object* v_input_274_, lean_object* v_distance_275_, lean_object* v_curr_276_, lean_object* v_hcurr_277_, lean_object* v_s_278_){
_start:
{
lean_object* v_res_279_; 
v_res_279_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastArithShiftRightConst_go(v_00_u03b1_269_, v_inst_270_, v_inst_271_, v_w_272_, v_aig_273_, v_input_274_, v_distance_275_, v_curr_276_, v_hcurr_277_, v_s_278_);
lean_dec(v_distance_275_);
lean_dec_ref(v_input_274_);
lean_dec_ref(v_aig_273_);
lean_dec(v_w_272_);
lean_dec_ref(v_inst_271_);
lean_dec_ref(v_inst_270_);
return v_res_279_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastArithShiftRightConst___redArg(lean_object* v_w_280_, lean_object* v_aig_281_, lean_object* v_target_282_){
_start:
{
lean_object* v_vec_283_; lean_object* v_distance_284_; lean_object* v___x_286_; uint8_t v_isShared_287_; uint8_t v_isSharedCheck_294_; 
v_vec_283_ = lean_ctor_get(v_target_282_, 0);
v_distance_284_ = lean_ctor_get(v_target_282_, 1);
v_isSharedCheck_294_ = !lean_is_exclusive(v_target_282_);
if (v_isSharedCheck_294_ == 0)
{
v___x_286_ = v_target_282_;
v_isShared_287_ = v_isSharedCheck_294_;
goto v_resetjp_285_;
}
else
{
lean_inc(v_distance_284_);
lean_inc(v_vec_283_);
lean_dec(v_target_282_);
v___x_286_ = lean_box(0);
v_isShared_287_ = v_isSharedCheck_294_;
goto v_resetjp_285_;
}
v_resetjp_285_:
{
lean_object* v___x_288_; lean_object* v___x_289_; lean_object* v___x_290_; lean_object* v___x_292_; 
v___x_288_ = lean_unsigned_to_nat(0u);
v___x_289_ = lean_mk_empty_array_with_capacity(v_w_280_);
v___x_290_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastArithShiftRightConst_go___redArg(v_w_280_, v_vec_283_, v_distance_284_, v___x_288_, v___x_289_);
lean_dec(v_distance_284_);
lean_dec_ref(v_vec_283_);
if (v_isShared_287_ == 0)
{
lean_ctor_set(v___x_286_, 1, v___x_290_);
lean_ctor_set(v___x_286_, 0, v_aig_281_);
v___x_292_ = v___x_286_;
goto v_reusejp_291_;
}
else
{
lean_object* v_reuseFailAlloc_293_; 
v_reuseFailAlloc_293_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_293_, 0, v_aig_281_);
lean_ctor_set(v_reuseFailAlloc_293_, 1, v___x_290_);
v___x_292_ = v_reuseFailAlloc_293_;
goto v_reusejp_291_;
}
v_reusejp_291_:
{
return v___x_292_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastArithShiftRightConst___redArg___boxed(lean_object* v_w_295_, lean_object* v_aig_296_, lean_object* v_target_297_){
_start:
{
lean_object* v_res_298_; 
v_res_298_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastArithShiftRightConst___redArg(v_w_295_, v_aig_296_, v_target_297_);
lean_dec(v_w_295_);
return v_res_298_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastArithShiftRightConst(lean_object* v_00_u03b1_299_, lean_object* v_inst_300_, lean_object* v_inst_301_, lean_object* v_w_302_, lean_object* v_aig_303_, lean_object* v_target_304_){
_start:
{
lean_object* v___x_305_; 
v___x_305_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastArithShiftRightConst___redArg(v_w_302_, v_aig_303_, v_target_304_);
return v___x_305_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastArithShiftRightConst___boxed(lean_object* v_00_u03b1_306_, lean_object* v_inst_307_, lean_object* v_inst_308_, lean_object* v_w_309_, lean_object* v_aig_310_, lean_object* v_target_311_){
_start:
{
lean_object* v_res_312_; 
v_res_312_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastArithShiftRightConst(v_00_u03b1_306_, v_inst_307_, v_inst_308_, v_w_309_, v_aig_310_, v_target_311_);
lean_dec(v_w_309_);
lean_dec_ref(v_inst_308_);
lean_dec_ref(v_inst_307_);
return v_res_312_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftRight_twoPowShift___redArg(lean_object* v_inst_313_, lean_object* v_inst_314_, lean_object* v_w_315_, lean_object* v_aig_316_, lean_object* v_target_317_){
_start:
{
lean_object* v_n_318_; lean_object* v_lhs_319_; lean_object* v_rhs_320_; lean_object* v_pow_321_; uint8_t v___x_322_; 
v_n_318_ = lean_ctor_get(v_target_317_, 0);
v_lhs_319_ = lean_ctor_get(v_target_317_, 1);
v_rhs_320_ = lean_ctor_get(v_target_317_, 2);
v_pow_321_ = lean_ctor_get(v_target_317_, 3);
v___x_322_ = lean_nat_dec_lt(v_pow_321_, v_n_318_);
if (v___x_322_ == 0)
{
lean_object* v___x_323_; 
lean_dec_ref(v_inst_314_);
lean_dec_ref(v_inst_313_);
lean_inc_ref(v_lhs_319_);
v___x_323_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_323_, 0, v_aig_316_);
lean_ctor_set(v___x_323_, 1, v_lhs_319_);
return v___x_323_;
}
else
{
lean_object* v___x_324_; lean_object* v___x_325_; lean_object* v___x_326_; lean_object* v_res_327_; lean_object* v_aig_328_; lean_object* v_vec_329_; lean_object* v___y_331_; lean_object* v_ref_334_; lean_object* v___x_335_; lean_object* v___x_336_; lean_object* v___x_337_; lean_object* v___x_338_; uint8_t v___x_339_; 
v___x_324_ = lean_unsigned_to_nat(2u);
v___x_325_ = lean_nat_pow(v___x_324_, v_pow_321_);
lean_inc_ref(v_lhs_319_);
v___x_326_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_326_, 0, v_lhs_319_);
lean_ctor_set(v___x_326_, 1, v___x_325_);
v_res_327_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftRightConst___redArg(v_w_315_, v_aig_316_, v___x_326_);
lean_dec_ref_known(v___x_326_, 2);
v_aig_328_ = lean_ctor_get(v_res_327_, 0);
lean_inc_ref(v_aig_328_);
v_vec_329_ = lean_ctor_get(v_res_327_, 1);
lean_inc_ref(v_vec_329_);
lean_dec_ref(v_res_327_);
v_ref_334_ = lean_array_fget_borrowed(v_rhs_320_, v_pow_321_);
v___x_335_ = lean_unsigned_to_nat(1u);
v___x_336_ = lean_nat_shiftr(v_ref_334_, v___x_335_);
v___x_337_ = lean_nat_land(v___x_335_, v_ref_334_);
v___x_338_ = lean_unsigned_to_nat(0u);
v___x_339_ = lean_nat_dec_eq(v___x_337_, v___x_338_);
lean_dec(v___x_337_);
if (v___x_339_ == 0)
{
lean_object* v___x_340_; 
v___x_340_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_340_, 0, v___x_336_);
lean_ctor_set_uint8(v___x_340_, sizeof(void*)*1, v___x_322_);
v___y_331_ = v___x_340_;
goto v___jp_330_;
}
else
{
uint8_t v___x_341_; lean_object* v___x_342_; 
v___x_341_ = 0;
v___x_342_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_342_, 0, v___x_336_);
lean_ctor_set_uint8(v___x_342_, sizeof(void*)*1, v___x_341_);
v___y_331_ = v___x_342_;
goto v___jp_330_;
}
v___jp_330_:
{
lean_object* v___x_332_; lean_object* v___x_333_; 
lean_inc_ref(v_lhs_319_);
v___x_332_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_332_, 0, v___y_331_);
lean_ctor_set(v___x_332_, 1, v_vec_329_);
lean_ctor_set(v___x_332_, 2, v_lhs_319_);
v___x_333_ = l_Std_Internal_Sat_AIG_RefVec_ite___redArg(v_inst_313_, v_inst_314_, v_w_315_, v_aig_328_, v___x_332_);
return v___x_333_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftRight_twoPowShift___redArg___boxed(lean_object* v_inst_343_, lean_object* v_inst_344_, lean_object* v_w_345_, lean_object* v_aig_346_, lean_object* v_target_347_){
_start:
{
lean_object* v_res_348_; 
v_res_348_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftRight_twoPowShift___redArg(v_inst_343_, v_inst_344_, v_w_345_, v_aig_346_, v_target_347_);
lean_dec_ref(v_target_347_);
lean_dec(v_w_345_);
return v_res_348_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftRight_twoPowShift(lean_object* v_00_u03b1_349_, lean_object* v_inst_350_, lean_object* v_inst_351_, lean_object* v_w_352_, lean_object* v_aig_353_, lean_object* v_target_354_){
_start:
{
lean_object* v___x_355_; 
v___x_355_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftRight_twoPowShift___redArg(v_inst_350_, v_inst_351_, v_w_352_, v_aig_353_, v_target_354_);
return v___x_355_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftRight_twoPowShift___boxed(lean_object* v_00_u03b1_356_, lean_object* v_inst_357_, lean_object* v_inst_358_, lean_object* v_w_359_, lean_object* v_aig_360_, lean_object* v_target_361_){
_start:
{
lean_object* v_res_362_; 
v_res_362_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftRight_twoPowShift(v_00_u03b1_356_, v_inst_357_, v_inst_358_, v_w_359_, v_aig_360_, v_target_361_);
lean_dec_ref(v_target_361_);
lean_dec(v_w_359_);
return v_res_362_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftRight_go___redArg(lean_object* v_inst_363_, lean_object* v_inst_364_, lean_object* v_w_365_, lean_object* v_n_366_, lean_object* v_aig_367_, lean_object* v_distance_368_, lean_object* v_curr_369_, lean_object* v_acc_370_){
_start:
{
lean_object* v___x_371_; lean_object* v___x_372_; uint8_t v___x_373_; 
v___x_371_ = lean_unsigned_to_nat(1u);
v___x_372_ = lean_nat_sub(v_n_366_, v___x_371_);
v___x_373_ = lean_nat_dec_lt(v_curr_369_, v___x_372_);
lean_dec(v___x_372_);
if (v___x_373_ == 0)
{
lean_object* v___x_374_; 
lean_dec(v_curr_369_);
lean_dec_ref(v_distance_368_);
lean_dec(v_n_366_);
lean_dec_ref(v_inst_364_);
lean_dec_ref(v_inst_363_);
v___x_374_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_374_, 0, v_aig_367_);
lean_ctor_set(v___x_374_, 1, v_acc_370_);
return v___x_374_;
}
else
{
lean_object* v___x_375_; lean_object* v___x_376_; lean_object* v_res_377_; lean_object* v_aig_378_; lean_object* v_vec_379_; 
v___x_375_ = lean_nat_add(v_curr_369_, v___x_371_);
lean_dec(v_curr_369_);
lean_inc(v___x_375_);
lean_inc_ref(v_distance_368_);
lean_inc(v_n_366_);
v___x_376_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_376_, 0, v_n_366_);
lean_ctor_set(v___x_376_, 1, v_acc_370_);
lean_ctor_set(v___x_376_, 2, v_distance_368_);
lean_ctor_set(v___x_376_, 3, v___x_375_);
lean_inc_ref(v_inst_364_);
lean_inc_ref(v_inst_363_);
v_res_377_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftRight_twoPowShift___redArg(v_inst_363_, v_inst_364_, v_w_365_, v_aig_367_, v___x_376_);
lean_dec_ref_known(v___x_376_, 4);
v_aig_378_ = lean_ctor_get(v_res_377_, 0);
lean_inc_ref(v_aig_378_);
v_vec_379_ = lean_ctor_get(v_res_377_, 1);
lean_inc_ref(v_vec_379_);
lean_dec_ref(v_res_377_);
v_aig_367_ = v_aig_378_;
v_curr_369_ = v___x_375_;
v_acc_370_ = v_vec_379_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftRight_go___redArg___boxed(lean_object* v_inst_381_, lean_object* v_inst_382_, lean_object* v_w_383_, lean_object* v_n_384_, lean_object* v_aig_385_, lean_object* v_distance_386_, lean_object* v_curr_387_, lean_object* v_acc_388_){
_start:
{
lean_object* v_res_389_; 
v_res_389_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftRight_go___redArg(v_inst_381_, v_inst_382_, v_w_383_, v_n_384_, v_aig_385_, v_distance_386_, v_curr_387_, v_acc_388_);
lean_dec(v_w_383_);
return v_res_389_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftRight_go(lean_object* v_00_u03b1_390_, lean_object* v_inst_391_, lean_object* v_inst_392_, lean_object* v_w_393_, lean_object* v_n_394_, lean_object* v_aig_395_, lean_object* v_distance_396_, lean_object* v_curr_397_, lean_object* v_acc_398_){
_start:
{
lean_object* v___x_399_; 
v___x_399_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftRight_go___redArg(v_inst_391_, v_inst_392_, v_w_393_, v_n_394_, v_aig_395_, v_distance_396_, v_curr_397_, v_acc_398_);
return v___x_399_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftRight_go___boxed(lean_object* v_00_u03b1_400_, lean_object* v_inst_401_, lean_object* v_inst_402_, lean_object* v_w_403_, lean_object* v_n_404_, lean_object* v_aig_405_, lean_object* v_distance_406_, lean_object* v_curr_407_, lean_object* v_acc_408_){
_start:
{
lean_object* v_res_409_; 
v_res_409_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftRight_go(v_00_u03b1_400_, v_inst_401_, v_inst_402_, v_w_403_, v_n_404_, v_aig_405_, v_distance_406_, v_curr_407_, v_acc_408_);
lean_dec(v_w_403_);
return v_res_409_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftRight___redArg(lean_object* v_inst_410_, lean_object* v_inst_411_, lean_object* v_w_412_, lean_object* v_aig_413_, lean_object* v_target_414_){
_start:
{
lean_object* v_n_415_; lean_object* v_target_416_; lean_object* v_distance_417_; lean_object* v___x_418_; uint8_t v___x_419_; 
v_n_415_ = lean_ctor_get(v_target_414_, 0);
lean_inc(v_n_415_);
v_target_416_ = lean_ctor_get(v_target_414_, 1);
lean_inc_ref(v_target_416_);
v_distance_417_ = lean_ctor_get(v_target_414_, 2);
lean_inc_ref(v_distance_417_);
lean_dec_ref(v_target_414_);
v___x_418_ = lean_unsigned_to_nat(0u);
v___x_419_ = lean_nat_dec_eq(v_n_415_, v___x_418_);
if (v___x_419_ == 0)
{
lean_object* v___x_420_; lean_object* v_res_421_; lean_object* v_aig_422_; lean_object* v_vec_423_; lean_object* v___x_424_; 
lean_inc_ref(v_distance_417_);
lean_inc(v_n_415_);
v___x_420_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_420_, 0, v_n_415_);
lean_ctor_set(v___x_420_, 1, v_target_416_);
lean_ctor_set(v___x_420_, 2, v_distance_417_);
lean_ctor_set(v___x_420_, 3, v___x_418_);
lean_inc_ref(v_inst_411_);
lean_inc_ref(v_inst_410_);
v_res_421_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftRight_twoPowShift___redArg(v_inst_410_, v_inst_411_, v_w_412_, v_aig_413_, v___x_420_);
lean_dec_ref_known(v___x_420_, 4);
v_aig_422_ = lean_ctor_get(v_res_421_, 0);
lean_inc_ref(v_aig_422_);
v_vec_423_ = lean_ctor_get(v_res_421_, 1);
lean_inc_ref(v_vec_423_);
lean_dec_ref(v_res_421_);
v___x_424_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftRight_go___redArg(v_inst_410_, v_inst_411_, v_w_412_, v_n_415_, v_aig_422_, v_distance_417_, v___x_418_, v_vec_423_);
return v___x_424_;
}
else
{
lean_object* v___x_425_; 
lean_dec_ref(v_distance_417_);
lean_dec(v_n_415_);
lean_dec_ref(v_inst_411_);
lean_dec_ref(v_inst_410_);
v___x_425_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_425_, 0, v_aig_413_);
lean_ctor_set(v___x_425_, 1, v_target_416_);
return v___x_425_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftRight___redArg___boxed(lean_object* v_inst_426_, lean_object* v_inst_427_, lean_object* v_w_428_, lean_object* v_aig_429_, lean_object* v_target_430_){
_start:
{
lean_object* v_res_431_; 
v_res_431_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftRight___redArg(v_inst_426_, v_inst_427_, v_w_428_, v_aig_429_, v_target_430_);
lean_dec(v_w_428_);
return v_res_431_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftRight(lean_object* v_00_u03b1_432_, lean_object* v_inst_433_, lean_object* v_inst_434_, lean_object* v_w_435_, lean_object* v_aig_436_, lean_object* v_target_437_){
_start:
{
lean_object* v___x_438_; 
v___x_438_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftRight___redArg(v_inst_433_, v_inst_434_, v_w_435_, v_aig_436_, v_target_437_);
return v___x_438_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftRight___boxed(lean_object* v_00_u03b1_439_, lean_object* v_inst_440_, lean_object* v_inst_441_, lean_object* v_w_442_, lean_object* v_aig_443_, lean_object* v_target_444_){
_start:
{
lean_object* v_res_445_; 
v_res_445_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftRight(v_00_u03b1_439_, v_inst_440_, v_inst_441_, v_w_442_, v_aig_443_, v_target_444_);
lean_dec(v_w_442_);
return v_res_445_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastArithShiftRight_twoPowShift___redArg(lean_object* v_inst_446_, lean_object* v_inst_447_, lean_object* v_w_448_, lean_object* v_aig_449_, lean_object* v_target_450_){
_start:
{
lean_object* v_n_451_; lean_object* v_lhs_452_; lean_object* v_rhs_453_; lean_object* v_pow_454_; uint8_t v___x_455_; 
v_n_451_ = lean_ctor_get(v_target_450_, 0);
v_lhs_452_ = lean_ctor_get(v_target_450_, 1);
v_rhs_453_ = lean_ctor_get(v_target_450_, 2);
v_pow_454_ = lean_ctor_get(v_target_450_, 3);
v___x_455_ = lean_nat_dec_lt(v_pow_454_, v_n_451_);
if (v___x_455_ == 0)
{
lean_object* v___x_456_; 
lean_dec_ref(v_inst_447_);
lean_dec_ref(v_inst_446_);
lean_inc_ref(v_lhs_452_);
v___x_456_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_456_, 0, v_aig_449_);
lean_ctor_set(v___x_456_, 1, v_lhs_452_);
return v___x_456_;
}
else
{
lean_object* v___x_457_; lean_object* v___x_458_; lean_object* v___x_459_; lean_object* v_res_460_; lean_object* v_aig_461_; lean_object* v_vec_462_; lean_object* v___y_464_; lean_object* v_ref_467_; lean_object* v___x_468_; lean_object* v___x_469_; lean_object* v___x_470_; lean_object* v___x_471_; uint8_t v___x_472_; 
v___x_457_ = lean_unsigned_to_nat(2u);
v___x_458_ = lean_nat_pow(v___x_457_, v_pow_454_);
lean_inc_ref(v_lhs_452_);
v___x_459_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_459_, 0, v_lhs_452_);
lean_ctor_set(v___x_459_, 1, v___x_458_);
v_res_460_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastArithShiftRightConst___redArg(v_w_448_, v_aig_449_, v___x_459_);
v_aig_461_ = lean_ctor_get(v_res_460_, 0);
lean_inc_ref(v_aig_461_);
v_vec_462_ = lean_ctor_get(v_res_460_, 1);
lean_inc_ref(v_vec_462_);
lean_dec_ref(v_res_460_);
v_ref_467_ = lean_array_fget_borrowed(v_rhs_453_, v_pow_454_);
v___x_468_ = lean_unsigned_to_nat(1u);
v___x_469_ = lean_nat_shiftr(v_ref_467_, v___x_468_);
v___x_470_ = lean_nat_land(v___x_468_, v_ref_467_);
v___x_471_ = lean_unsigned_to_nat(0u);
v___x_472_ = lean_nat_dec_eq(v___x_470_, v___x_471_);
lean_dec(v___x_470_);
if (v___x_472_ == 0)
{
lean_object* v___x_473_; 
v___x_473_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_473_, 0, v___x_469_);
lean_ctor_set_uint8(v___x_473_, sizeof(void*)*1, v___x_455_);
v___y_464_ = v___x_473_;
goto v___jp_463_;
}
else
{
uint8_t v___x_474_; lean_object* v___x_475_; 
v___x_474_ = 0;
v___x_475_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_475_, 0, v___x_469_);
lean_ctor_set_uint8(v___x_475_, sizeof(void*)*1, v___x_474_);
v___y_464_ = v___x_475_;
goto v___jp_463_;
}
v___jp_463_:
{
lean_object* v___x_465_; lean_object* v___x_466_; 
lean_inc_ref(v_lhs_452_);
v___x_465_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_465_, 0, v___y_464_);
lean_ctor_set(v___x_465_, 1, v_vec_462_);
lean_ctor_set(v___x_465_, 2, v_lhs_452_);
v___x_466_ = l_Std_Internal_Sat_AIG_RefVec_ite___redArg(v_inst_446_, v_inst_447_, v_w_448_, v_aig_461_, v___x_465_);
return v___x_466_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastArithShiftRight_twoPowShift___redArg___boxed(lean_object* v_inst_476_, lean_object* v_inst_477_, lean_object* v_w_478_, lean_object* v_aig_479_, lean_object* v_target_480_){
_start:
{
lean_object* v_res_481_; 
v_res_481_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastArithShiftRight_twoPowShift___redArg(v_inst_476_, v_inst_477_, v_w_478_, v_aig_479_, v_target_480_);
lean_dec_ref(v_target_480_);
lean_dec(v_w_478_);
return v_res_481_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastArithShiftRight_twoPowShift(lean_object* v_00_u03b1_482_, lean_object* v_inst_483_, lean_object* v_inst_484_, lean_object* v_w_485_, lean_object* v_aig_486_, lean_object* v_target_487_){
_start:
{
lean_object* v___x_488_; 
v___x_488_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastArithShiftRight_twoPowShift___redArg(v_inst_483_, v_inst_484_, v_w_485_, v_aig_486_, v_target_487_);
return v___x_488_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastArithShiftRight_twoPowShift___boxed(lean_object* v_00_u03b1_489_, lean_object* v_inst_490_, lean_object* v_inst_491_, lean_object* v_w_492_, lean_object* v_aig_493_, lean_object* v_target_494_){
_start:
{
lean_object* v_res_495_; 
v_res_495_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastArithShiftRight_twoPowShift(v_00_u03b1_489_, v_inst_490_, v_inst_491_, v_w_492_, v_aig_493_, v_target_494_);
lean_dec_ref(v_target_494_);
lean_dec(v_w_492_);
return v_res_495_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastArithShiftRight_go___redArg(lean_object* v_inst_496_, lean_object* v_inst_497_, lean_object* v_w_498_, lean_object* v_n_499_, lean_object* v_aig_500_, lean_object* v_distance_501_, lean_object* v_curr_502_, lean_object* v_acc_503_){
_start:
{
lean_object* v___x_504_; lean_object* v___x_505_; uint8_t v___x_506_; 
v___x_504_ = lean_unsigned_to_nat(1u);
v___x_505_ = lean_nat_sub(v_n_499_, v___x_504_);
v___x_506_ = lean_nat_dec_lt(v_curr_502_, v___x_505_);
lean_dec(v___x_505_);
if (v___x_506_ == 0)
{
lean_object* v___x_507_; 
lean_dec(v_curr_502_);
lean_dec_ref(v_distance_501_);
lean_dec(v_n_499_);
lean_dec_ref(v_inst_497_);
lean_dec_ref(v_inst_496_);
v___x_507_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_507_, 0, v_aig_500_);
lean_ctor_set(v___x_507_, 1, v_acc_503_);
return v___x_507_;
}
else
{
lean_object* v___x_508_; lean_object* v___x_509_; lean_object* v_res_510_; lean_object* v_aig_511_; lean_object* v_vec_512_; 
v___x_508_ = lean_nat_add(v_curr_502_, v___x_504_);
lean_dec(v_curr_502_);
lean_inc(v___x_508_);
lean_inc_ref(v_distance_501_);
lean_inc(v_n_499_);
v___x_509_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_509_, 0, v_n_499_);
lean_ctor_set(v___x_509_, 1, v_acc_503_);
lean_ctor_set(v___x_509_, 2, v_distance_501_);
lean_ctor_set(v___x_509_, 3, v___x_508_);
lean_inc_ref(v_inst_497_);
lean_inc_ref(v_inst_496_);
v_res_510_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastArithShiftRight_twoPowShift___redArg(v_inst_496_, v_inst_497_, v_w_498_, v_aig_500_, v___x_509_);
lean_dec_ref_known(v___x_509_, 4);
v_aig_511_ = lean_ctor_get(v_res_510_, 0);
lean_inc_ref(v_aig_511_);
v_vec_512_ = lean_ctor_get(v_res_510_, 1);
lean_inc_ref(v_vec_512_);
lean_dec_ref(v_res_510_);
v_aig_500_ = v_aig_511_;
v_curr_502_ = v___x_508_;
v_acc_503_ = v_vec_512_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastArithShiftRight_go___redArg___boxed(lean_object* v_inst_514_, lean_object* v_inst_515_, lean_object* v_w_516_, lean_object* v_n_517_, lean_object* v_aig_518_, lean_object* v_distance_519_, lean_object* v_curr_520_, lean_object* v_acc_521_){
_start:
{
lean_object* v_res_522_; 
v_res_522_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastArithShiftRight_go___redArg(v_inst_514_, v_inst_515_, v_w_516_, v_n_517_, v_aig_518_, v_distance_519_, v_curr_520_, v_acc_521_);
lean_dec(v_w_516_);
return v_res_522_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastArithShiftRight_go(lean_object* v_00_u03b1_523_, lean_object* v_inst_524_, lean_object* v_inst_525_, lean_object* v_w_526_, lean_object* v_n_527_, lean_object* v_aig_528_, lean_object* v_distance_529_, lean_object* v_curr_530_, lean_object* v_acc_531_){
_start:
{
lean_object* v___x_532_; 
v___x_532_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastArithShiftRight_go___redArg(v_inst_524_, v_inst_525_, v_w_526_, v_n_527_, v_aig_528_, v_distance_529_, v_curr_530_, v_acc_531_);
return v___x_532_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastArithShiftRight_go___boxed(lean_object* v_00_u03b1_533_, lean_object* v_inst_534_, lean_object* v_inst_535_, lean_object* v_w_536_, lean_object* v_n_537_, lean_object* v_aig_538_, lean_object* v_distance_539_, lean_object* v_curr_540_, lean_object* v_acc_541_){
_start:
{
lean_object* v_res_542_; 
v_res_542_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastArithShiftRight_go(v_00_u03b1_533_, v_inst_534_, v_inst_535_, v_w_536_, v_n_537_, v_aig_538_, v_distance_539_, v_curr_540_, v_acc_541_);
lean_dec(v_w_536_);
return v_res_542_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastArithShiftRight___redArg(lean_object* v_inst_543_, lean_object* v_inst_544_, lean_object* v_w_545_, lean_object* v_aig_546_, lean_object* v_target_547_){
_start:
{
lean_object* v_n_548_; lean_object* v_target_549_; lean_object* v_distance_550_; lean_object* v___x_551_; uint8_t v___x_552_; 
v_n_548_ = lean_ctor_get(v_target_547_, 0);
lean_inc(v_n_548_);
v_target_549_ = lean_ctor_get(v_target_547_, 1);
lean_inc_ref(v_target_549_);
v_distance_550_ = lean_ctor_get(v_target_547_, 2);
lean_inc_ref(v_distance_550_);
lean_dec_ref(v_target_547_);
v___x_551_ = lean_unsigned_to_nat(0u);
v___x_552_ = lean_nat_dec_eq(v_n_548_, v___x_551_);
if (v___x_552_ == 0)
{
lean_object* v___x_553_; lean_object* v_res_554_; lean_object* v_aig_555_; lean_object* v_vec_556_; lean_object* v___x_557_; 
lean_inc_ref(v_distance_550_);
lean_inc(v_n_548_);
v___x_553_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_553_, 0, v_n_548_);
lean_ctor_set(v___x_553_, 1, v_target_549_);
lean_ctor_set(v___x_553_, 2, v_distance_550_);
lean_ctor_set(v___x_553_, 3, v___x_551_);
lean_inc_ref(v_inst_544_);
lean_inc_ref(v_inst_543_);
v_res_554_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastArithShiftRight_twoPowShift___redArg(v_inst_543_, v_inst_544_, v_w_545_, v_aig_546_, v___x_553_);
lean_dec_ref_known(v___x_553_, 4);
v_aig_555_ = lean_ctor_get(v_res_554_, 0);
lean_inc_ref(v_aig_555_);
v_vec_556_ = lean_ctor_get(v_res_554_, 1);
lean_inc_ref(v_vec_556_);
lean_dec_ref(v_res_554_);
v___x_557_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastArithShiftRight_go___redArg(v_inst_543_, v_inst_544_, v_w_545_, v_n_548_, v_aig_555_, v_distance_550_, v___x_551_, v_vec_556_);
return v___x_557_;
}
else
{
lean_object* v___x_558_; 
lean_dec_ref(v_distance_550_);
lean_dec(v_n_548_);
lean_dec_ref(v_inst_544_);
lean_dec_ref(v_inst_543_);
v___x_558_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_558_, 0, v_aig_546_);
lean_ctor_set(v___x_558_, 1, v_target_549_);
return v___x_558_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastArithShiftRight___redArg___boxed(lean_object* v_inst_559_, lean_object* v_inst_560_, lean_object* v_w_561_, lean_object* v_aig_562_, lean_object* v_target_563_){
_start:
{
lean_object* v_res_564_; 
v_res_564_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastArithShiftRight___redArg(v_inst_559_, v_inst_560_, v_w_561_, v_aig_562_, v_target_563_);
lean_dec(v_w_561_);
return v_res_564_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastArithShiftRight(lean_object* v_00_u03b1_565_, lean_object* v_inst_566_, lean_object* v_inst_567_, lean_object* v_w_568_, lean_object* v_aig_569_, lean_object* v_target_570_){
_start:
{
lean_object* v___x_571_; 
v___x_571_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastArithShiftRight___redArg(v_inst_566_, v_inst_567_, v_w_568_, v_aig_569_, v_target_570_);
return v___x_571_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastArithShiftRight___boxed(lean_object* v_00_u03b1_572_, lean_object* v_inst_573_, lean_object* v_inst_574_, lean_object* v_w_575_, lean_object* v_aig_576_, lean_object* v_target_577_){
_start:
{
lean_object* v_res_578_; 
v_res_578_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastArithShiftRight(v_00_u03b1_572_, v_inst_573_, v_inst_574_, v_w_575_, v_aig_576_, v_target_577_);
lean_dec(v_w_575_);
return v_res_578_;
}
}
lean_object* runtime_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Basic(uint8_t builtin);
lean_object* runtime_initialize_Std_Internal_Sat_AIG_If(uint8_t builtin);
lean_object* runtime_initialize_Init_Omega(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_ShiftRight(uint8_t builtin) {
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
LEAN_EXPORT lean_object* meta_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_ShiftRight(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Basic(uint8_t builtin);
lean_object* initialize_Std_Internal_Sat_AIG_If(uint8_t builtin);
lean_object* initialize_Init_Omega(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_ShiftRight(uint8_t builtin) {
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
res = runtime_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_ShiftRight(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_ShiftRight(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_ShiftRight(builtin);
}
#ifdef __cplusplus
}
#endif
