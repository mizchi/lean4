// Lean compiler output
// Module: Std.Tactic.BVDecide.Bitblast.BVExpr.Circuit.Impl.Carry
// Imports: public import Std.Tactic.BVDecide.Bitblast.BVExpr.Circuit.Impl.Operations.Add import Init.Omega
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
typedef struct lean_struct_o_o_u8 { lean_object* f0; lean_object* f1; uint8_t f2; } lean_struct_o_o_u8;
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_struct_o_o_u8 l_Std_Tactic_BVDecide_BVExpr_bitblast_mkFullAdderCarry___redArg___unboxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* lean_nat_land(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_mkOverflowBit_go___redArg___usize(lean_object*, lean_object*, size_t, lean_object*, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_mkOverflowBit_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_mkOverflowBit_go___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_mkOverflowBit_go___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_mkOverflowBit_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_mkOverflowBit_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_struct_o_o_u8 l_Std_Tactic_BVDecide_BVExpr_bitblast_mkOverflowBit___redArg___unboxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_mkOverflowBit___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_mkOverflowBit___redArg___unboxed___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_mkOverflowBit(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Carry_0__Std_Tactic_BVDecide_BVExpr_bitblast_mkOverflowBit_match__1_splitter___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Carry_0__Std_Tactic_BVDecide_BVExpr_bitblast_mkOverflowBit_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Carry_0__Std_Tactic_BVDecide_BVExpr_bitblast_mkOverflowBit_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_mkOverflowBit_go___redArg___usize(lean_object* v_inst_1_, lean_object* v_inst_2_, size_t v_w_3_, lean_object* v_aig_4_, lean_object* v_lhs_5_, lean_object* v_rhs_6_, size_t v_curr_7_, lean_object* v_cin_8_){
_start:
{
uint8_t v___x_9_; 
v___x_9_ = lean_usize_dec_lt(v_curr_7_, v_w_3_);
if (v___x_9_ == 0)
{
lean_object* v___x_10_; 
lean_dec_ref(v_inst_2_);
lean_dec_ref(v_inst_1_);
v___x_10_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_10_, 0, v_aig_4_);
lean_ctor_set(v___x_10_, 1, v_cin_8_);
return v___x_10_;
}
else
{
lean_object* v___y_12_; lean_object* v___y_13_; lean_object* v___y_24_; lean_object* v_ref_34_; lean_object* v___x_35_; lean_object* v___x_36_; lean_object* v___x_37_; lean_object* v___x_38_; uint8_t v___x_39_; 
v_ref_34_ = lean_array_uget_borrowed(v_lhs_5_, v_curr_7_);
v___x_35_ = lean_unsigned_to_nat(1u);
v___x_36_ = lean_nat_shiftr(v_ref_34_, v___x_35_);
v___x_37_ = lean_nat_land(v___x_35_, v_ref_34_);
v___x_38_ = lean_unsigned_to_nat(0u);
v___x_39_ = lean_nat_dec_eq(v___x_37_, v___x_38_);
lean_dec(v___x_37_);
if (v___x_39_ == 0)
{
lean_object* v___x_40_; 
v___x_40_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_40_, 0, v___x_36_);
lean_ctor_set_uint8(v___x_40_, sizeof(void*)*1, v___x_9_);
v___y_24_ = v___x_40_;
goto v___jp_23_;
}
else
{
uint8_t v___x_41_; lean_object* v___x_42_; 
v___x_41_ = 0;
v___x_42_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_42_, 0, v___x_36_);
lean_ctor_set_uint8(v___x_42_, sizeof(void*)*1, v___x_41_);
v___y_24_ = v___x_42_;
goto v___jp_23_;
}
v___jp_11_:
{
lean_object* v___x_14_; lean_struct_o_o_u8 v_res_15_; lean_object* v_aig_16_; lean_object* v___f_17_; uint8_t v___f_18_; lean_object* v_ref_19_; size_t v___x_20_; size_t v___x_21_; 
v___x_14_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_14_, 0, v___y_12_);
lean_ctor_set(v___x_14_, 1, v___y_13_);
lean_ctor_set(v___x_14_, 2, v_cin_8_);
lean_inc_ref(v_inst_2_);
lean_inc_ref(v_inst_1_);
v_res_15_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_mkFullAdderCarry___redArg___unboxed(v_inst_1_, v_inst_2_, v_aig_4_, v___x_14_);
v_aig_16_ = v_res_15_.f0;
v___f_17_ = v_res_15_.f1;
v___f_18_ = v_res_15_.f2;
v_ref_19_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_ref_19_, 0, v___f_17_);
lean_ctor_set_uint8(v_ref_19_, sizeof(void*)*1, v___f_18_);
v___x_20_ = ((size_t)1ULL);
v___x_21_ = lean_usize_add(v_curr_7_, v___x_20_);
v_aig_4_ = v_aig_16_;
v_curr_7_ = v___x_21_;
v_cin_8_ = v_ref_19_;
goto _start;
}
v___jp_23_:
{
lean_object* v_ref_25_; lean_object* v___x_26_; lean_object* v___x_27_; lean_object* v___x_28_; lean_object* v___x_29_; uint8_t v___x_30_; 
v_ref_25_ = lean_array_uget_borrowed(v_rhs_6_, v_curr_7_);
v___x_26_ = lean_unsigned_to_nat(1u);
v___x_27_ = lean_nat_shiftr(v_ref_25_, v___x_26_);
v___x_28_ = lean_nat_land(v___x_26_, v_ref_25_);
v___x_29_ = lean_unsigned_to_nat(0u);
v___x_30_ = lean_nat_dec_eq(v___x_28_, v___x_29_);
lean_dec(v___x_28_);
if (v___x_30_ == 0)
{
lean_object* v___x_31_; 
v___x_31_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_31_, 0, v___x_27_);
lean_ctor_set_uint8(v___x_31_, sizeof(void*)*1, v___x_9_);
v___y_12_ = v___y_24_;
v___y_13_ = v___x_31_;
goto v___jp_11_;
}
else
{
uint8_t v___x_32_; lean_object* v___x_33_; 
v___x_32_ = 0;
v___x_33_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_33_, 0, v___x_27_);
lean_ctor_set_uint8(v___x_33_, sizeof(void*)*1, v___x_32_);
v___y_12_ = v___y_24_;
v___y_13_ = v___x_33_;
goto v___jp_11_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_mkOverflowBit_go___redArg(lean_object* v_inst_43_, lean_object* v_inst_44_, lean_object* v_w_45_, lean_object* v_aig_46_, lean_object* v_lhs_47_, lean_object* v_rhs_48_, lean_object* v_curr_49_, lean_object* v_cin_50_){
_start:
{
uint8_t v___x_86_; 
v___x_86_ = lean_is_scalar(v_w_45_);
if (v___x_86_ == 0)
{
goto v___jp_51_;
}
else
{
uint8_t v___x_87_; 
v___x_87_ = lean_is_scalar(v_curr_49_);
if (v___x_87_ == 0)
{
goto v___jp_51_;
}
else
{
size_t v___x_88_; size_t v___x_89_; lean_object* v___x_90_; 
v___x_88_ = lean_usize_of_nat(v_w_45_);
v___x_89_ = lean_usize_of_nat(v_curr_49_);
lean_dec(v_curr_49_);
v___x_90_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_mkOverflowBit_go___redArg___usize(v_inst_43_, v_inst_44_, v___x_88_, v_aig_46_, v_lhs_47_, v_rhs_48_, v___x_89_, v_cin_50_);
return v___x_90_;
}
}
v___jp_51_:
{
uint8_t v___x_52_; 
v___x_52_ = lean_nat_dec_lt(v_curr_49_, v_w_45_);
if (v___x_52_ == 0)
{
lean_object* v___x_53_; 
lean_dec(v_curr_49_);
lean_dec_ref(v_inst_44_);
lean_dec_ref(v_inst_43_);
v___x_53_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_53_, 0, v_aig_46_);
lean_ctor_set(v___x_53_, 1, v_cin_50_);
return v___x_53_;
}
else
{
lean_object* v___y_55_; lean_object* v___y_56_; lean_object* v___y_67_; lean_object* v_ref_77_; lean_object* v___x_78_; lean_object* v___x_79_; lean_object* v___x_80_; lean_object* v___x_81_; uint8_t v___x_82_; 
v_ref_77_ = lean_array_fget_borrowed(v_lhs_47_, v_curr_49_);
v___x_78_ = lean_unsigned_to_nat(1u);
v___x_79_ = lean_nat_shiftr(v_ref_77_, v___x_78_);
v___x_80_ = lean_nat_land(v___x_78_, v_ref_77_);
v___x_81_ = lean_unsigned_to_nat(0u);
v___x_82_ = lean_nat_dec_eq(v___x_80_, v___x_81_);
lean_dec(v___x_80_);
if (v___x_82_ == 0)
{
lean_object* v___x_83_; 
v___x_83_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_83_, 0, v___x_79_);
lean_ctor_set_uint8(v___x_83_, sizeof(void*)*1, v___x_52_);
v___y_67_ = v___x_83_;
goto v___jp_66_;
}
else
{
uint8_t v___x_84_; lean_object* v___x_85_; 
v___x_84_ = 0;
v___x_85_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_85_, 0, v___x_79_);
lean_ctor_set_uint8(v___x_85_, sizeof(void*)*1, v___x_84_);
v___y_67_ = v___x_85_;
goto v___jp_66_;
}
v___jp_54_:
{
lean_object* v___x_57_; lean_struct_o_o_u8 v_res_58_; lean_object* v_aig_59_; lean_object* v___f_60_; uint8_t v___f_61_; lean_object* v_ref_62_; lean_object* v___x_63_; lean_object* v___x_64_; 
v___x_57_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_57_, 0, v___y_55_);
lean_ctor_set(v___x_57_, 1, v___y_56_);
lean_ctor_set(v___x_57_, 2, v_cin_50_);
lean_inc_ref(v_inst_44_);
lean_inc_ref(v_inst_43_);
v_res_58_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_mkFullAdderCarry___redArg___unboxed(v_inst_43_, v_inst_44_, v_aig_46_, v___x_57_);
v_aig_59_ = v_res_58_.f0;
v___f_60_ = v_res_58_.f1;
v___f_61_ = v_res_58_.f2;
v_ref_62_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_ref_62_, 0, v___f_60_);
lean_ctor_set_uint8(v_ref_62_, sizeof(void*)*1, v___f_61_);
v___x_63_ = lean_unsigned_to_nat(1u);
v___x_64_ = lean_nat_add(v_curr_49_, v___x_63_);
lean_dec(v_curr_49_);
v_aig_46_ = v_aig_59_;
v_curr_49_ = v___x_64_;
v_cin_50_ = v_ref_62_;
goto _start;
}
v___jp_66_:
{
lean_object* v_ref_68_; lean_object* v___x_69_; lean_object* v___x_70_; lean_object* v___x_71_; lean_object* v___x_72_; uint8_t v___x_73_; 
v_ref_68_ = lean_array_fget_borrowed(v_rhs_48_, v_curr_49_);
v___x_69_ = lean_unsigned_to_nat(1u);
v___x_70_ = lean_nat_shiftr(v_ref_68_, v___x_69_);
v___x_71_ = lean_nat_land(v___x_69_, v_ref_68_);
v___x_72_ = lean_unsigned_to_nat(0u);
v___x_73_ = lean_nat_dec_eq(v___x_71_, v___x_72_);
lean_dec(v___x_71_);
if (v___x_73_ == 0)
{
lean_object* v___x_74_; 
v___x_74_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_74_, 0, v___x_70_);
lean_ctor_set_uint8(v___x_74_, sizeof(void*)*1, v___x_52_);
v___y_55_ = v___y_67_;
v___y_56_ = v___x_74_;
goto v___jp_54_;
}
else
{
uint8_t v___x_75_; lean_object* v___x_76_; 
v___x_75_ = 0;
v___x_76_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_76_, 0, v___x_70_);
lean_ctor_set_uint8(v___x_76_, sizeof(void*)*1, v___x_75_);
v___y_55_ = v___y_67_;
v___y_56_ = v___x_76_;
goto v___jp_54_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_mkOverflowBit_go___redArg___usize___boxed(lean_object* v_inst_91_, lean_object* v_inst_92_, lean_object* v_w_93_, lean_object* v_aig_94_, lean_object* v_lhs_95_, lean_object* v_rhs_96_, lean_object* v_curr_97_, lean_object* v_cin_98_){
_start:
{
size_t v_w_boxed_99_; size_t v_curr_boxed_100_; lean_object* v_res_101_; 
v_w_boxed_99_ = lean_unbox_usize(v_w_93_);
lean_dec(v_w_93_);
v_curr_boxed_100_ = lean_unbox_usize(v_curr_97_);
lean_dec(v_curr_97_);
v_res_101_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_mkOverflowBit_go___redArg___usize(v_inst_91_, v_inst_92_, v_w_boxed_99_, v_aig_94_, v_lhs_95_, v_rhs_96_, v_curr_boxed_100_, v_cin_98_);
lean_dec_ref(v_rhs_96_);
lean_dec_ref(v_lhs_95_);
return v_res_101_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_mkOverflowBit_go___redArg___boxed(lean_object* v_inst_102_, lean_object* v_inst_103_, lean_object* v_w_104_, lean_object* v_aig_105_, lean_object* v_lhs_106_, lean_object* v_rhs_107_, lean_object* v_curr_108_, lean_object* v_cin_109_){
_start:
{
lean_object* v_res_110_; 
v_res_110_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_mkOverflowBit_go___redArg(v_inst_102_, v_inst_103_, v_w_104_, v_aig_105_, v_lhs_106_, v_rhs_107_, v_curr_108_, v_cin_109_);
lean_dec_ref(v_rhs_107_);
lean_dec_ref(v_lhs_106_);
lean_dec(v_w_104_);
return v_res_110_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_mkOverflowBit_go(lean_object* v_00_u03b1_111_, lean_object* v_inst_112_, lean_object* v_inst_113_, lean_object* v_w_114_, lean_object* v_aig_115_, lean_object* v_lhs_116_, lean_object* v_rhs_117_, lean_object* v_curr_118_, lean_object* v_cin_119_){
_start:
{
lean_object* v___x_120_; 
v___x_120_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_mkOverflowBit_go___redArg(v_inst_112_, v_inst_113_, v_w_114_, v_aig_115_, v_lhs_116_, v_rhs_117_, v_curr_118_, v_cin_119_);
return v___x_120_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_mkOverflowBit_go___boxed(lean_object* v_00_u03b1_121_, lean_object* v_inst_122_, lean_object* v_inst_123_, lean_object* v_w_124_, lean_object* v_aig_125_, lean_object* v_lhs_126_, lean_object* v_rhs_127_, lean_object* v_curr_128_, lean_object* v_cin_129_){
_start:
{
lean_object* v_res_130_; 
v_res_130_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_mkOverflowBit_go(v_00_u03b1_121_, v_inst_122_, v_inst_123_, v_w_124_, v_aig_125_, v_lhs_126_, v_rhs_127_, v_curr_128_, v_cin_129_);
lean_dec_ref(v_rhs_127_);
lean_dec_ref(v_lhs_126_);
lean_dec(v_w_124_);
return v_res_130_;
}
}
LEAN_EXPORT lean_struct_o_o_u8 l_Std_Tactic_BVDecide_BVExpr_bitblast_mkOverflowBit___redArg___unboxed(lean_object* v_inst_131_, lean_object* v_inst_132_, lean_object* v_aig_133_, lean_object* v_input_134_){
_start:
{
lean_object* v_vec_135_; lean_object* v_w_136_; lean_object* v_cin_137_; lean_object* v_lhs_138_; lean_object* v_rhs_139_; lean_object* v___x_140_; lean_object* v___x_141_; lean_object* v___f_142_; lean_object* v___n_143_; lean_object* v___f_144_; uint8_t v___f_145_; lean_struct_o_o_u8 v___s_146_; 
v_vec_135_ = lean_ctor_get(v_input_134_, 1);
lean_inc_ref(v_vec_135_);
v_w_136_ = lean_ctor_get(v_input_134_, 0);
lean_inc(v_w_136_);
v_cin_137_ = lean_ctor_get(v_input_134_, 2);
lean_inc_ref(v_cin_137_);
lean_dec_ref(v_input_134_);
v_lhs_138_ = lean_ctor_get(v_vec_135_, 0);
lean_inc_ref(v_lhs_138_);
v_rhs_139_ = lean_ctor_get(v_vec_135_, 1);
lean_inc_ref(v_rhs_139_);
lean_dec_ref(v_vec_135_);
v___x_140_ = lean_unsigned_to_nat(0u);
v___x_141_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_mkOverflowBit_go___redArg(v_inst_131_, v_inst_132_, v_w_136_, v_aig_133_, v_lhs_138_, v_rhs_139_, v___x_140_, v_cin_137_);
lean_dec_ref(v_rhs_139_);
lean_dec_ref(v_lhs_138_);
lean_dec(v_w_136_);
v___f_142_ = lean_ctor_get(v___x_141_, 0);
lean_inc_ref(v___f_142_);
v___n_143_ = lean_ctor_get(v___x_141_, 1);
lean_inc_ref(v___n_143_);
lean_dec_ref(v___x_141_);
v___f_144_ = lean_ctor_get(v___n_143_, 0);
lean_inc(v___f_144_);
v___f_145_ = lean_ctor_get_uint8(v___n_143_, sizeof(void*)*1);
lean_dec_ref(v___n_143_);
v___s_146_.f0 = v___f_142_;
v___s_146_.f1 = v___f_144_;
v___s_146_.f2 = v___f_145_;
return v___s_146_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_mkOverflowBit___redArg(lean_object* v_inst_147_, lean_object* v_inst_148_, lean_object* v_aig_149_, lean_object* v_input_150_){
_start:
{
lean_struct_o_o_u8 v___r_151_; lean_object* v___f_152_; lean_object* v___f_153_; uint8_t v___f_154_; lean_object* v___y_155_; lean_object* v___y_156_; 
v___r_151_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_mkOverflowBit___redArg___unboxed(v_inst_147_, v_inst_148_, v_aig_149_, v_input_150_);
v___f_152_ = v___r_151_.f0;
v___f_153_ = v___r_151_.f1;
v___f_154_ = v___r_151_.f2;
v___y_155_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___y_155_, 0, v___f_153_);
lean_ctor_set_uint8(v___y_155_, sizeof(void*)*1, v___f_154_);
v___y_156_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_156_, 0, v___f_152_);
lean_ctor_set(v___y_156_, 1, v___y_155_);
return v___y_156_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_mkOverflowBit___redArg___unboxed___boxed(lean_object* v_inst_157_, lean_object* v_inst_158_, lean_object* v_aig_159_, lean_object* v_input_160_){
_start:
{
lean_struct_o_o_u8 v_res_161_; lean_object* v_r_162_; 
v_res_161_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_mkOverflowBit___redArg___unboxed(v_inst_157_, v_inst_158_, v_aig_159_, v_input_160_);
v_r_162_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_r_162_, 0, v_res_161_.f0);
lean_ctor_set(v_r_162_, 1, v_res_161_.f1);
lean_ctor_set(v_r_162_, 2, lean_box(v_res_161_.f2));
return v_r_162_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_mkOverflowBit(lean_object* v_00_u03b1_163_, lean_object* v_inst_164_, lean_object* v_inst_165_, lean_object* v_aig_166_, lean_object* v_input_167_){
_start:
{
lean_object* v___x_168_; 
v___x_168_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_mkOverflowBit___redArg(v_inst_164_, v_inst_165_, v_aig_166_, v_input_167_);
return v___x_168_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Carry_0__Std_Tactic_BVDecide_BVExpr_bitblast_mkOverflowBit_match__1_splitter___redArg(lean_object* v_input_169_, lean_object* v_h__1_170_){
_start:
{
lean_object* v_vec_171_; lean_object* v_w_172_; lean_object* v_cin_173_; lean_object* v_lhs_174_; lean_object* v_rhs_175_; lean_object* v___x_176_; 
v_vec_171_ = lean_ctor_get(v_input_169_, 1);
lean_inc_ref(v_vec_171_);
v_w_172_ = lean_ctor_get(v_input_169_, 0);
lean_inc(v_w_172_);
v_cin_173_ = lean_ctor_get(v_input_169_, 2);
lean_inc_ref(v_cin_173_);
lean_dec_ref(v_input_169_);
v_lhs_174_ = lean_ctor_get(v_vec_171_, 0);
lean_inc_ref(v_lhs_174_);
v_rhs_175_ = lean_ctor_get(v_vec_171_, 1);
lean_inc_ref(v_rhs_175_);
lean_dec_ref(v_vec_171_);
v___x_176_ = lean_apply_4(v_h__1_170_, v_w_172_, v_lhs_174_, v_rhs_175_, v_cin_173_);
return v___x_176_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Carry_0__Std_Tactic_BVDecide_BVExpr_bitblast_mkOverflowBit_match__1_splitter(lean_object* v_00_u03b1_177_, lean_object* v_inst_178_, lean_object* v_inst_179_, lean_object* v_aig_180_, lean_object* v_motive_181_, lean_object* v_input_182_, lean_object* v_h__1_183_){
_start:
{
lean_object* v_vec_184_; lean_object* v_w_185_; lean_object* v_cin_186_; lean_object* v_lhs_187_; lean_object* v_rhs_188_; lean_object* v___x_189_; 
v_vec_184_ = lean_ctor_get(v_input_182_, 1);
lean_inc_ref(v_vec_184_);
v_w_185_ = lean_ctor_get(v_input_182_, 0);
lean_inc(v_w_185_);
v_cin_186_ = lean_ctor_get(v_input_182_, 2);
lean_inc_ref(v_cin_186_);
lean_dec_ref(v_input_182_);
v_lhs_187_ = lean_ctor_get(v_vec_184_, 0);
lean_inc_ref(v_lhs_187_);
v_rhs_188_ = lean_ctor_get(v_vec_184_, 1);
lean_inc_ref(v_rhs_188_);
lean_dec_ref(v_vec_184_);
v___x_189_ = lean_apply_4(v_h__1_183_, v_w_185_, v_lhs_187_, v_rhs_188_, v_cin_186_);
return v___x_189_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Carry_0__Std_Tactic_BVDecide_BVExpr_bitblast_mkOverflowBit_match__1_splitter___boxed(lean_object* v_00_u03b1_190_, lean_object* v_inst_191_, lean_object* v_inst_192_, lean_object* v_aig_193_, lean_object* v_motive_194_, lean_object* v_input_195_, lean_object* v_h__1_196_){
_start:
{
lean_object* v_res_197_; 
v_res_197_ = l___private_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Carry_0__Std_Tactic_BVDecide_BVExpr_bitblast_mkOverflowBit_match__1_splitter(v_00_u03b1_190_, v_inst_191_, v_inst_192_, v_aig_193_, v_motive_194_, v_input_195_, v_h__1_196_);
lean_dec_ref(v_aig_193_);
lean_dec_ref(v_inst_192_);
lean_dec_ref(v_inst_191_);
return v_res_197_;
}
}
lean_object* runtime_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Add(uint8_t builtin);
lean_object* runtime_initialize_Init_Omega(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Carry(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Add(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Carry(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Add(uint8_t builtin);
lean_object* initialize_Init_Omega(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Carry(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Add(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Carry(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Carry(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Carry(builtin);
}
#ifdef __cplusplus
}
#endif
