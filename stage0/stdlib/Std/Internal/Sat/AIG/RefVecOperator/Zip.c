// Lean compiler output
// Module: Std.Internal.Sat.AIG.RefVecOperator.Zip
// Imports: public import Std.Internal.Sat.AIG.LawfulVecOperator import Init.Omega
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
uint8_t lean_usize_dec_lt(size_t, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_zip_go___redArg___usize(size_t, lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_zip_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_zip_go___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_zip_go___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_zip_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_zip_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_zip___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_zip___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_zip(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_zip___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_RefVecOperator_Zip_0__Std_Internal_Sat_AIG_RefVec_get_match__1_splitter___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_RefVecOperator_Zip_0__Std_Internal_Sat_AIG_RefVec_get_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_RefVecOperator_Zip_0__Std_Internal_Sat_AIG_RefVec_get_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_zip_go___redArg___usize(size_t v_len_1_, lean_object* v_aig_2_, size_t v_idx_3_, lean_object* v_s_4_, lean_object* v_lhs_5_, lean_object* v_rhs_6_, lean_object* v_f_7_){
_start:
{
uint8_t v___x_8_; 
v___x_8_ = lean_usize_dec_lt(v_idx_3_, v_len_1_);
if (v___x_8_ == 0)
{
lean_object* v___x_9_; 
lean_dec_ref(v_f_7_);
v___x_9_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_9_, 0, v_aig_2_);
lean_ctor_set(v___x_9_, 1, v_s_4_);
return v___x_9_;
}
else
{
lean_object* v___y_11_; lean_object* v___y_12_; lean_object* v___y_28_; lean_object* v_ref_38_; lean_object* v___x_39_; lean_object* v___x_40_; lean_object* v___x_41_; lean_object* v___x_42_; uint8_t v___x_43_; 
v_ref_38_ = lean_array_uget_borrowed(v_lhs_5_, v_idx_3_);
v___x_39_ = lean_unsigned_to_nat(1u);
v___x_40_ = lean_nat_shiftr(v_ref_38_, v___x_39_);
v___x_41_ = lean_nat_land(v___x_39_, v_ref_38_);
v___x_42_ = lean_unsigned_to_nat(0u);
v___x_43_ = lean_nat_dec_eq(v___x_41_, v___x_42_);
lean_dec(v___x_41_);
if (v___x_43_ == 0)
{
lean_object* v___x_44_; 
v___x_44_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_44_, 0, v___x_40_);
lean_ctor_set_uint8(v___x_44_, sizeof(void*)*1, v___x_8_);
v___y_28_ = v___x_44_;
goto v___jp_27_;
}
else
{
uint8_t v___x_45_; lean_object* v___x_46_; 
v___x_45_ = 0;
v___x_46_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_46_, 0, v___x_40_);
lean_ctor_set_uint8(v___x_46_, sizeof(void*)*1, v___x_45_);
v___y_28_ = v___x_46_;
goto v___jp_27_;
}
v___jp_10_:
{
lean_object* v___x_13_; lean_object* v_res_14_; lean_object* v_ref_15_; lean_object* v_aig_16_; lean_object* v_gate_17_; uint8_t v_invert_18_; lean_object* v___x_19_; lean_object* v___x_20_; lean_object* v___x_21_; lean_object* v___x_22_; lean_object* v_s_23_; size_t v___x_24_; size_t v___x_25_; 
v___x_13_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_13_, 0, v___y_11_);
lean_ctor_set(v___x_13_, 1, v___y_12_);
lean_inc_ref(v_f_7_);
v_res_14_ = lean_apply_2(v_f_7_, v_aig_2_, v___x_13_);
v_ref_15_ = lean_ctor_get(v_res_14_, 1);
lean_inc_ref(v_ref_15_);
v_aig_16_ = lean_ctor_get(v_res_14_, 0);
lean_inc_ref(v_aig_16_);
lean_dec_ref(v_res_14_);
v_gate_17_ = lean_ctor_get(v_ref_15_, 0);
lean_inc(v_gate_17_);
v_invert_18_ = lean_ctor_get_uint8(v_ref_15_, sizeof(void*)*1);
lean_dec_ref(v_ref_15_);
v___x_19_ = lean_unsigned_to_nat(2u);
v___x_20_ = lean_nat_mul(v_gate_17_, v___x_19_);
lean_dec(v_gate_17_);
v___x_21_ = l_Bool_toNat(v_invert_18_);
v___x_22_ = lean_nat_lor(v___x_20_, v___x_21_);
lean_dec(v___x_21_);
lean_dec(v___x_20_);
v_s_23_ = lean_array_push(v_s_4_, v___x_22_);
v___x_24_ = ((size_t)1ULL);
v___x_25_ = lean_usize_add(v_idx_3_, v___x_24_);
v_aig_2_ = v_aig_16_;
v_idx_3_ = v___x_25_;
v_s_4_ = v_s_23_;
goto _start;
}
v___jp_27_:
{
lean_object* v_ref_29_; lean_object* v___x_30_; lean_object* v___x_31_; lean_object* v___x_32_; lean_object* v___x_33_; uint8_t v___x_34_; 
v_ref_29_ = lean_array_uget_borrowed(v_rhs_6_, v_idx_3_);
v___x_30_ = lean_unsigned_to_nat(1u);
v___x_31_ = lean_nat_shiftr(v_ref_29_, v___x_30_);
v___x_32_ = lean_nat_land(v___x_30_, v_ref_29_);
v___x_33_ = lean_unsigned_to_nat(0u);
v___x_34_ = lean_nat_dec_eq(v___x_32_, v___x_33_);
lean_dec(v___x_32_);
if (v___x_34_ == 0)
{
lean_object* v___x_35_; 
v___x_35_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_35_, 0, v___x_31_);
lean_ctor_set_uint8(v___x_35_, sizeof(void*)*1, v___x_8_);
v___y_11_ = v___y_28_;
v___y_12_ = v___x_35_;
goto v___jp_10_;
}
else
{
uint8_t v___x_36_; lean_object* v___x_37_; 
v___x_36_ = 0;
v___x_37_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_37_, 0, v___x_31_);
lean_ctor_set_uint8(v___x_37_, sizeof(void*)*1, v___x_36_);
v___y_11_ = v___y_28_;
v___y_12_ = v___x_37_;
goto v___jp_10_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_zip_go___redArg(lean_object* v_len_47_, lean_object* v_aig_48_, lean_object* v_idx_49_, lean_object* v_s_50_, lean_object* v_lhs_51_, lean_object* v_rhs_52_, lean_object* v_f_53_){
_start:
{
uint8_t v___x_94_; 
v___x_94_ = lean_is_scalar(v_len_47_);
if (v___x_94_ == 0)
{
goto v___jp_54_;
}
else
{
uint8_t v___x_95_; 
v___x_95_ = lean_is_scalar(v_idx_49_);
if (v___x_95_ == 0)
{
goto v___jp_54_;
}
else
{
size_t v___x_96_; size_t v___x_97_; lean_object* v___x_98_; 
v___x_96_ = lean_usize_of_nat(v_len_47_);
v___x_97_ = lean_usize_of_nat(v_idx_49_);
lean_dec(v_idx_49_);
v___x_98_ = l_Std_Internal_Sat_AIG_RefVec_zip_go___redArg___usize(v___x_96_, v_aig_48_, v___x_97_, v_s_50_, v_lhs_51_, v_rhs_52_, v_f_53_);
return v___x_98_;
}
}
v___jp_54_:
{
uint8_t v___x_55_; 
v___x_55_ = lean_nat_dec_lt(v_idx_49_, v_len_47_);
if (v___x_55_ == 0)
{
lean_object* v___x_56_; 
lean_dec_ref(v_f_53_);
lean_dec(v_idx_49_);
v___x_56_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_56_, 0, v_aig_48_);
lean_ctor_set(v___x_56_, 1, v_s_50_);
return v___x_56_;
}
else
{
lean_object* v___y_58_; lean_object* v___y_59_; lean_object* v___y_75_; lean_object* v_ref_85_; lean_object* v___x_86_; lean_object* v___x_87_; lean_object* v___x_88_; lean_object* v___x_89_; uint8_t v___x_90_; 
v_ref_85_ = lean_array_fget_borrowed(v_lhs_51_, v_idx_49_);
v___x_86_ = lean_unsigned_to_nat(1u);
v___x_87_ = lean_nat_shiftr(v_ref_85_, v___x_86_);
v___x_88_ = lean_nat_land(v___x_86_, v_ref_85_);
v___x_89_ = lean_unsigned_to_nat(0u);
v___x_90_ = lean_nat_dec_eq(v___x_88_, v___x_89_);
lean_dec(v___x_88_);
if (v___x_90_ == 0)
{
lean_object* v___x_91_; 
v___x_91_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_91_, 0, v___x_87_);
lean_ctor_set_uint8(v___x_91_, sizeof(void*)*1, v___x_55_);
v___y_75_ = v___x_91_;
goto v___jp_74_;
}
else
{
uint8_t v___x_92_; lean_object* v___x_93_; 
v___x_92_ = 0;
v___x_93_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_93_, 0, v___x_87_);
lean_ctor_set_uint8(v___x_93_, sizeof(void*)*1, v___x_92_);
v___y_75_ = v___x_93_;
goto v___jp_74_;
}
v___jp_57_:
{
lean_object* v___x_60_; lean_object* v_res_61_; lean_object* v_ref_62_; lean_object* v_aig_63_; lean_object* v_gate_64_; uint8_t v_invert_65_; lean_object* v___x_66_; lean_object* v___x_67_; lean_object* v___x_68_; lean_object* v___x_69_; lean_object* v___x_70_; lean_object* v___x_71_; lean_object* v_s_72_; 
v___x_60_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_60_, 0, v___y_58_);
lean_ctor_set(v___x_60_, 1, v___y_59_);
lean_inc_ref(v_f_53_);
v_res_61_ = lean_apply_2(v_f_53_, v_aig_48_, v___x_60_);
v_ref_62_ = lean_ctor_get(v_res_61_, 1);
lean_inc_ref(v_ref_62_);
v_aig_63_ = lean_ctor_get(v_res_61_, 0);
lean_inc_ref(v_aig_63_);
lean_dec_ref(v_res_61_);
v_gate_64_ = lean_ctor_get(v_ref_62_, 0);
lean_inc(v_gate_64_);
v_invert_65_ = lean_ctor_get_uint8(v_ref_62_, sizeof(void*)*1);
lean_dec_ref(v_ref_62_);
v___x_66_ = lean_unsigned_to_nat(1u);
v___x_67_ = lean_nat_add(v_idx_49_, v___x_66_);
lean_dec(v_idx_49_);
v___x_68_ = lean_unsigned_to_nat(2u);
v___x_69_ = lean_nat_mul(v_gate_64_, v___x_68_);
lean_dec(v_gate_64_);
v___x_70_ = l_Bool_toNat(v_invert_65_);
v___x_71_ = lean_nat_lor(v___x_69_, v___x_70_);
lean_dec(v___x_70_);
lean_dec(v___x_69_);
v_s_72_ = lean_array_push(v_s_50_, v___x_71_);
v_aig_48_ = v_aig_63_;
v_idx_49_ = v___x_67_;
v_s_50_ = v_s_72_;
goto _start;
}
v___jp_74_:
{
lean_object* v_ref_76_; lean_object* v___x_77_; lean_object* v___x_78_; lean_object* v___x_79_; lean_object* v___x_80_; uint8_t v___x_81_; 
v_ref_76_ = lean_array_fget_borrowed(v_rhs_52_, v_idx_49_);
v___x_77_ = lean_unsigned_to_nat(1u);
v___x_78_ = lean_nat_shiftr(v_ref_76_, v___x_77_);
v___x_79_ = lean_nat_land(v___x_77_, v_ref_76_);
v___x_80_ = lean_unsigned_to_nat(0u);
v___x_81_ = lean_nat_dec_eq(v___x_79_, v___x_80_);
lean_dec(v___x_79_);
if (v___x_81_ == 0)
{
lean_object* v___x_82_; 
v___x_82_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_82_, 0, v___x_78_);
lean_ctor_set_uint8(v___x_82_, sizeof(void*)*1, v___x_55_);
v___y_58_ = v___y_75_;
v___y_59_ = v___x_82_;
goto v___jp_57_;
}
else
{
uint8_t v___x_83_; lean_object* v___x_84_; 
v___x_83_ = 0;
v___x_84_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_84_, 0, v___x_78_);
lean_ctor_set_uint8(v___x_84_, sizeof(void*)*1, v___x_83_);
v___y_58_ = v___y_75_;
v___y_59_ = v___x_84_;
goto v___jp_57_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_zip_go___redArg___usize___boxed(lean_object* v_len_99_, lean_object* v_aig_100_, lean_object* v_idx_101_, lean_object* v_s_102_, lean_object* v_lhs_103_, lean_object* v_rhs_104_, lean_object* v_f_105_){
_start:
{
size_t v_len_boxed_106_; size_t v_idx_boxed_107_; lean_object* v_res_108_; 
v_len_boxed_106_ = lean_unbox_usize(v_len_99_);
lean_dec(v_len_99_);
v_idx_boxed_107_ = lean_unbox_usize(v_idx_101_);
lean_dec(v_idx_101_);
v_res_108_ = l_Std_Internal_Sat_AIG_RefVec_zip_go___redArg___usize(v_len_boxed_106_, v_aig_100_, v_idx_boxed_107_, v_s_102_, v_lhs_103_, v_rhs_104_, v_f_105_);
lean_dec_ref(v_rhs_104_);
lean_dec_ref(v_lhs_103_);
return v_res_108_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_zip_go___redArg___boxed(lean_object* v_len_109_, lean_object* v_aig_110_, lean_object* v_idx_111_, lean_object* v_s_112_, lean_object* v_lhs_113_, lean_object* v_rhs_114_, lean_object* v_f_115_){
_start:
{
lean_object* v_res_116_; 
v_res_116_ = l_Std_Internal_Sat_AIG_RefVec_zip_go___redArg(v_len_109_, v_aig_110_, v_idx_111_, v_s_112_, v_lhs_113_, v_rhs_114_, v_f_115_);
lean_dec_ref(v_rhs_114_);
lean_dec_ref(v_lhs_113_);
lean_dec(v_len_109_);
return v_res_116_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_zip_go(lean_object* v_00_u03b1_117_, lean_object* v_inst_118_, lean_object* v_inst_119_, lean_object* v_len_120_, lean_object* v_aig_121_, lean_object* v_idx_122_, lean_object* v_s_123_, lean_object* v_hidx_124_, lean_object* v_lhs_125_, lean_object* v_rhs_126_, lean_object* v_f_127_, lean_object* v_inst_128_, lean_object* v_inst_129_){
_start:
{
lean_object* v___x_130_; 
v___x_130_ = l_Std_Internal_Sat_AIG_RefVec_zip_go___redArg(v_len_120_, v_aig_121_, v_idx_122_, v_s_123_, v_lhs_125_, v_rhs_126_, v_f_127_);
return v___x_130_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_zip_go___boxed(lean_object* v_00_u03b1_131_, lean_object* v_inst_132_, lean_object* v_inst_133_, lean_object* v_len_134_, lean_object* v_aig_135_, lean_object* v_idx_136_, lean_object* v_s_137_, lean_object* v_hidx_138_, lean_object* v_lhs_139_, lean_object* v_rhs_140_, lean_object* v_f_141_, lean_object* v_inst_142_, lean_object* v_inst_143_){
_start:
{
lean_object* v_res_144_; 
v_res_144_ = l_Std_Internal_Sat_AIG_RefVec_zip_go(v_00_u03b1_131_, v_inst_132_, v_inst_133_, v_len_134_, v_aig_135_, v_idx_136_, v_s_137_, v_hidx_138_, v_lhs_139_, v_rhs_140_, v_f_141_, v_inst_142_, v_inst_143_);
lean_dec_ref(v_rhs_140_);
lean_dec_ref(v_lhs_139_);
lean_dec(v_len_134_);
lean_dec_ref(v_inst_133_);
lean_dec_ref(v_inst_132_);
return v_res_144_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_zip___redArg(lean_object* v_len_145_, lean_object* v_aig_146_, lean_object* v_input_147_, lean_object* v_func_148_){
_start:
{
lean_object* v_lhs_149_; lean_object* v_rhs_150_; lean_object* v___x_151_; lean_object* v___x_152_; lean_object* v___x_153_; 
v_lhs_149_ = lean_ctor_get(v_input_147_, 0);
v_rhs_150_ = lean_ctor_get(v_input_147_, 1);
v___x_151_ = lean_unsigned_to_nat(0u);
v___x_152_ = lean_mk_empty_array_with_capacity(v_len_145_);
v___x_153_ = l_Std_Internal_Sat_AIG_RefVec_zip_go___redArg(v_len_145_, v_aig_146_, v___x_151_, v___x_152_, v_lhs_149_, v_rhs_150_, v_func_148_);
return v___x_153_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_zip___redArg___boxed(lean_object* v_len_154_, lean_object* v_aig_155_, lean_object* v_input_156_, lean_object* v_func_157_){
_start:
{
lean_object* v_res_158_; 
v_res_158_ = l_Std_Internal_Sat_AIG_RefVec_zip___redArg(v_len_154_, v_aig_155_, v_input_156_, v_func_157_);
lean_dec_ref(v_input_156_);
lean_dec(v_len_154_);
return v_res_158_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_zip(lean_object* v_00_u03b1_159_, lean_object* v_inst_160_, lean_object* v_inst_161_, lean_object* v_len_162_, lean_object* v_aig_163_, lean_object* v_input_164_, lean_object* v_func_165_, lean_object* v_inst_166_, lean_object* v_inst_167_){
_start:
{
lean_object* v___x_168_; 
v___x_168_ = l_Std_Internal_Sat_AIG_RefVec_zip___redArg(v_len_162_, v_aig_163_, v_input_164_, v_func_165_);
return v___x_168_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_zip___boxed(lean_object* v_00_u03b1_169_, lean_object* v_inst_170_, lean_object* v_inst_171_, lean_object* v_len_172_, lean_object* v_aig_173_, lean_object* v_input_174_, lean_object* v_func_175_, lean_object* v_inst_176_, lean_object* v_inst_177_){
_start:
{
lean_object* v_res_178_; 
v_res_178_ = l_Std_Internal_Sat_AIG_RefVec_zip(v_00_u03b1_169_, v_inst_170_, v_inst_171_, v_len_172_, v_aig_173_, v_input_174_, v_func_175_, v_inst_176_, v_inst_177_);
lean_dec_ref(v_input_174_);
lean_dec(v_len_172_);
lean_dec_ref(v_inst_171_);
lean_dec_ref(v_inst_170_);
return v_res_178_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_RefVecOperator_Zip_0__Std_Internal_Sat_AIG_RefVec_get_match__1_splitter___redArg(lean_object* v_s_179_, lean_object* v_h__1_180_){
_start:
{
lean_object* v___x_181_; 
v___x_181_ = lean_apply_2(v_h__1_180_, v_s_179_, lean_box(0));
return v___x_181_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_RefVecOperator_Zip_0__Std_Internal_Sat_AIG_RefVec_get_match__1_splitter(lean_object* v_00_u03b1_182_, lean_object* v_inst_183_, lean_object* v_inst_184_, lean_object* v_aig_185_, lean_object* v_len_186_, lean_object* v_motive_187_, lean_object* v_s_188_, lean_object* v_h__1_189_){
_start:
{
lean_object* v___x_190_; 
v___x_190_ = lean_apply_2(v_h__1_189_, v_s_188_, lean_box(0));
return v___x_190_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_RefVecOperator_Zip_0__Std_Internal_Sat_AIG_RefVec_get_match__1_splitter___boxed(lean_object* v_00_u03b1_191_, lean_object* v_inst_192_, lean_object* v_inst_193_, lean_object* v_aig_194_, lean_object* v_len_195_, lean_object* v_motive_196_, lean_object* v_s_197_, lean_object* v_h__1_198_){
_start:
{
lean_object* v_res_199_; 
v_res_199_ = l___private_Std_Internal_Sat_AIG_RefVecOperator_Zip_0__Std_Internal_Sat_AIG_RefVec_get_match__1_splitter(v_00_u03b1_191_, v_inst_192_, v_inst_193_, v_aig_194_, v_len_195_, v_motive_196_, v_s_197_, v_h__1_198_);
lean_dec(v_len_195_);
lean_dec_ref(v_aig_194_);
lean_dec_ref(v_inst_193_);
lean_dec_ref(v_inst_192_);
return v_res_199_;
}
}
lean_object* runtime_initialize_Std_Internal_Sat_AIG_LawfulVecOperator(uint8_t builtin);
lean_object* runtime_initialize_Init_Omega(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Internal_Sat_AIG_RefVecOperator_Zip(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Std_Internal_Sat_AIG_LawfulVecOperator(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Internal_Sat_AIG_RefVecOperator_Zip(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Internal_Sat_AIG_LawfulVecOperator(uint8_t builtin);
lean_object* initialize_Init_Omega(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Internal_Sat_AIG_RefVecOperator_Zip(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Std_Internal_Sat_AIG_LawfulVecOperator(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Internal_Sat_AIG_RefVecOperator_Zip(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Internal_Sat_AIG_RefVecOperator_Zip(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Internal_Sat_AIG_RefVecOperator_Zip(builtin);
}
#ifdef __cplusplus
}
#endif
