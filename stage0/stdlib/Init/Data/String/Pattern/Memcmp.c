// Lean compiler output
// Module: Init.Data.String.Pattern.Memcmp
// Imports: public import Init.Data.String.Basic public import Init.Data.Ord.Basic import Init.Data.Ord.UInt import Init.Data.String.Lemmas.Order import Init.Omega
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
lean_object* lean_nat_add(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
uint8_t lean_string_get_byte_fast(lean_object*, lean_object*);
uint8_t lean_uint8_dec_lt(uint8_t, uint8_t);
uint8_t lean_uint8_dec_eq(uint8_t, uint8_t);
uint8_t lean_is_scalar(lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* lean_usize_to_nat(size_t);
uint8_t lean_usize_dec_lt(size_t, size_t);
size_t lean_usize_add(size_t, size_t);
LEAN_EXPORT uint8_t l___private_Init_Data_String_Pattern_Memcmp_0__String_Slice_Pattern_Internal_memcmpStrCompare_go___redArg___usize(lean_object*, lean_object*, size_t, size_t, size_t, size_t);
LEAN_EXPORT uint8_t l___private_Init_Data_String_Pattern_Memcmp_0__String_Slice_Pattern_Internal_memcmpStrCompare_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Pattern_Memcmp_0__String_Slice_Pattern_Internal_memcmpStrCompare_go___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Pattern_Memcmp_0__String_Slice_Pattern_Internal_memcmpStrCompare_go___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_String_Pattern_Memcmp_0__String_Slice_Pattern_Internal_memcmpStrCompare_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Pattern_Memcmp_0__String_Slice_Pattern_Internal_memcmpStrCompare_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_string_memcmp_compare(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pattern_Internal_memcmpStrCompare___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_string_memcmp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pattern_Internal_memcmpStr___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_string_memcmp_lt(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pattern_Internal_memcmpStrLt___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_String_Slice_Pattern_Internal_memcmpSliceCompare___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pattern_Internal_memcmpSliceCompare___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_String_Slice_Pattern_Internal_memcmpSliceCompare(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pattern_Internal_memcmpSliceCompare___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_String_Slice_Pattern_Internal_memcmpSlice___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pattern_Internal_memcmpSlice___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_String_Slice_Pattern_Internal_memcmpSlice(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pattern_Internal_memcmpSlice___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_String_Slice_Pattern_Internal_memcmpSliceLt___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pattern_Internal_memcmpSliceLt___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_String_Slice_Pattern_Internal_memcmpSliceLt(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pattern_Internal_memcmpSliceLt___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_String_Pattern_Memcmp_0__String_Slice_Pattern_Internal_memcmpStrCompare_go___redArg___usize(lean_object* v_lhs_1_, lean_object* v_rhs_2_, size_t v_lstart_3_, size_t v_rstart_4_, size_t v_len_5_, size_t v_curr_6_){
_start:
{
lean_object* v_curr_7_; uint8_t v___x_8_; 
v_curr_7_ = lean_usize_to_nat(v_curr_6_);
v___x_8_ = lean_usize_dec_lt(v_curr_6_, v_len_5_);
if (v___x_8_ == 0)
{
uint8_t v___x_9_; 
lean_dec(v_curr_7_);
v___x_9_ = 1;
return v___x_9_;
}
else
{
lean_object* v_lstart_10_; lean_object* v_rstart_11_; lean_object* v___x_12_; uint8_t v___x_13_; lean_object* v___x_14_; uint8_t v___x_15_; uint8_t v___x_16_; 
v_lstart_10_ = lean_usize_to_nat(v_lstart_3_);
v_rstart_11_ = lean_usize_to_nat(v_rstart_4_);
v___x_12_ = lean_nat_add(v_lstart_10_, v_curr_7_);
lean_dec(v_lstart_10_);
v___x_13_ = lean_string_get_byte_fast(v_lhs_1_, v___x_12_);
v___x_14_ = lean_nat_add(v_rstart_11_, v_curr_7_);
lean_dec(v_curr_7_);
lean_dec(v_rstart_11_);
v___x_15_ = lean_string_get_byte_fast(v_rhs_2_, v___x_14_);
v___x_16_ = lean_uint8_dec_lt(v___x_13_, v___x_15_);
if (v___x_16_ == 0)
{
uint8_t v___x_17_; 
v___x_17_ = lean_uint8_dec_eq(v___x_13_, v___x_15_);
if (v___x_17_ == 0)
{
uint8_t v___x_18_; 
v___x_18_ = 2;
return v___x_18_;
}
else
{
size_t v___x_19_; size_t v___x_20_; 
v___x_19_ = ((size_t)1ULL);
v___x_20_ = lean_usize_add(v_curr_6_, v___x_19_);
v_curr_6_ = v___x_20_;
goto _start;
}
}
else
{
uint8_t v___x_22_; 
v___x_22_ = 0;
return v___x_22_;
}
}
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_String_Pattern_Memcmp_0__String_Slice_Pattern_Internal_memcmpStrCompare_go___redArg(lean_object* v_lhs_23_, lean_object* v_rhs_24_, lean_object* v_lstart_25_, lean_object* v_rstart_26_, lean_object* v_len_27_, lean_object* v_curr_28_){
_start:
{
uint8_t v___x_43_; 
v___x_43_ = lean_is_scalar(v_lstart_25_);
if (v___x_43_ == 0)
{
goto v___jp_29_;
}
else
{
uint8_t v___x_44_; 
v___x_44_ = lean_is_scalar(v_rstart_26_);
if (v___x_44_ == 0)
{
goto v___jp_29_;
}
else
{
uint8_t v___x_45_; 
v___x_45_ = lean_is_scalar(v_len_27_);
if (v___x_45_ == 0)
{
goto v___jp_29_;
}
else
{
uint8_t v___x_46_; 
v___x_46_ = lean_is_scalar(v_curr_28_);
if (v___x_46_ == 0)
{
goto v___jp_29_;
}
else
{
size_t v___x_47_; size_t v___x_48_; size_t v___x_49_; size_t v___x_50_; uint8_t v___x_51_; 
v___x_47_ = lean_usize_of_nat(v_lstart_25_);
v___x_48_ = lean_usize_of_nat(v_rstart_26_);
v___x_49_ = lean_usize_of_nat(v_len_27_);
v___x_50_ = lean_usize_of_nat(v_curr_28_);
lean_dec(v_curr_28_);
v___x_51_ = l___private_Init_Data_String_Pattern_Memcmp_0__String_Slice_Pattern_Internal_memcmpStrCompare_go___redArg___usize(v_lhs_23_, v_rhs_24_, v___x_47_, v___x_48_, v___x_49_, v___x_50_);
return v___x_51_;
}
}
}
}
v___jp_29_:
{
uint8_t v___x_30_; 
v___x_30_ = lean_nat_dec_lt(v_curr_28_, v_len_27_);
if (v___x_30_ == 0)
{
uint8_t v___x_31_; 
lean_dec(v_curr_28_);
v___x_31_ = 1;
return v___x_31_;
}
else
{
lean_object* v___x_32_; uint8_t v___x_33_; lean_object* v___x_34_; uint8_t v___x_35_; uint8_t v___x_36_; 
v___x_32_ = lean_nat_add(v_lstart_25_, v_curr_28_);
v___x_33_ = lean_string_get_byte_fast(v_lhs_23_, v___x_32_);
v___x_34_ = lean_nat_add(v_rstart_26_, v_curr_28_);
v___x_35_ = lean_string_get_byte_fast(v_rhs_24_, v___x_34_);
v___x_36_ = lean_uint8_dec_lt(v___x_33_, v___x_35_);
if (v___x_36_ == 0)
{
uint8_t v___x_37_; 
v___x_37_ = lean_uint8_dec_eq(v___x_33_, v___x_35_);
if (v___x_37_ == 0)
{
uint8_t v___x_38_; 
lean_dec(v_curr_28_);
v___x_38_ = 2;
return v___x_38_;
}
else
{
lean_object* v___x_39_; lean_object* v___x_40_; 
v___x_39_ = lean_unsigned_to_nat(1u);
v___x_40_ = lean_nat_add(v_curr_28_, v___x_39_);
lean_dec(v_curr_28_);
v_curr_28_ = v___x_40_;
goto _start;
}
}
else
{
uint8_t v___x_42_; 
lean_dec(v_curr_28_);
v___x_42_ = 0;
return v___x_42_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Pattern_Memcmp_0__String_Slice_Pattern_Internal_memcmpStrCompare_go___redArg___usize___boxed(lean_object* v_lhs_52_, lean_object* v_rhs_53_, lean_object* v_lstart_54_, lean_object* v_rstart_55_, lean_object* v_len_56_, lean_object* v_curr_57_){
_start:
{
size_t v_lstart_boxed_58_; size_t v_rstart_boxed_59_; size_t v_len_boxed_60_; size_t v_curr_boxed_61_; uint8_t v_res_62_; lean_object* v_r_63_; 
v_lstart_boxed_58_ = lean_unbox_usize(v_lstart_54_);
lean_dec(v_lstart_54_);
v_rstart_boxed_59_ = lean_unbox_usize(v_rstart_55_);
lean_dec(v_rstart_55_);
v_len_boxed_60_ = lean_unbox_usize(v_len_56_);
lean_dec(v_len_56_);
v_curr_boxed_61_ = lean_unbox_usize(v_curr_57_);
lean_dec(v_curr_57_);
v_res_62_ = l___private_Init_Data_String_Pattern_Memcmp_0__String_Slice_Pattern_Internal_memcmpStrCompare_go___redArg___usize(v_lhs_52_, v_rhs_53_, v_lstart_boxed_58_, v_rstart_boxed_59_, v_len_boxed_60_, v_curr_boxed_61_);
lean_dec_ref(v_rhs_53_);
lean_dec_ref(v_lhs_52_);
v_r_63_ = lean_box(v_res_62_);
return v_r_63_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Pattern_Memcmp_0__String_Slice_Pattern_Internal_memcmpStrCompare_go___redArg___boxed(lean_object* v_lhs_64_, lean_object* v_rhs_65_, lean_object* v_lstart_66_, lean_object* v_rstart_67_, lean_object* v_len_68_, lean_object* v_curr_69_){
_start:
{
uint8_t v_res_70_; lean_object* v_r_71_; 
v_res_70_ = l___private_Init_Data_String_Pattern_Memcmp_0__String_Slice_Pattern_Internal_memcmpStrCompare_go___redArg(v_lhs_64_, v_rhs_65_, v_lstart_66_, v_rstart_67_, v_len_68_, v_curr_69_);
lean_dec(v_len_68_);
lean_dec(v_rstart_67_);
lean_dec(v_lstart_66_);
lean_dec_ref(v_rhs_65_);
lean_dec_ref(v_lhs_64_);
v_r_71_ = lean_box(v_res_70_);
return v_r_71_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_String_Pattern_Memcmp_0__String_Slice_Pattern_Internal_memcmpStrCompare_go(lean_object* v_lhs_72_, lean_object* v_rhs_73_, lean_object* v_lstart_74_, lean_object* v_rstart_75_, lean_object* v_len_76_, lean_object* v_h1_77_, lean_object* v_h2_78_, lean_object* v_curr_79_){
_start:
{
uint8_t v___x_80_; 
v___x_80_ = l___private_Init_Data_String_Pattern_Memcmp_0__String_Slice_Pattern_Internal_memcmpStrCompare_go___redArg(v_lhs_72_, v_rhs_73_, v_lstart_74_, v_rstart_75_, v_len_76_, v_curr_79_);
return v___x_80_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Pattern_Memcmp_0__String_Slice_Pattern_Internal_memcmpStrCompare_go___boxed(lean_object* v_lhs_81_, lean_object* v_rhs_82_, lean_object* v_lstart_83_, lean_object* v_rstart_84_, lean_object* v_len_85_, lean_object* v_h1_86_, lean_object* v_h2_87_, lean_object* v_curr_88_){
_start:
{
uint8_t v_res_89_; lean_object* v_r_90_; 
v_res_89_ = l___private_Init_Data_String_Pattern_Memcmp_0__String_Slice_Pattern_Internal_memcmpStrCompare_go(v_lhs_81_, v_rhs_82_, v_lstart_83_, v_rstart_84_, v_len_85_, v_h1_86_, v_h2_87_, v_curr_88_);
lean_dec(v_len_85_);
lean_dec(v_rstart_84_);
lean_dec(v_lstart_83_);
lean_dec_ref(v_rhs_82_);
lean_dec_ref(v_lhs_81_);
v_r_90_ = lean_box(v_res_89_);
return v_r_90_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pattern_Internal_memcmpStrCompare___boxed(lean_object* v_lhs_98_, lean_object* v_rhs_99_, lean_object* v_lstart_100_, lean_object* v_rstart_101_, lean_object* v_len_102_, lean_object* v_h1_103_, lean_object* v_h2_104_){
_start:
{
uint8_t v_res_105_; lean_object* v_r_106_; 
v_res_105_ = lean_string_memcmp_compare(v_lhs_98_, v_rhs_99_, v_lstart_100_, v_rstart_101_, v_len_102_);
lean_dec(v_len_102_);
lean_dec(v_rstart_101_);
lean_dec(v_lstart_100_);
lean_dec_ref(v_rhs_99_);
lean_dec_ref(v_lhs_98_);
v_r_106_ = lean_box(v_res_105_);
return v_r_106_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pattern_Internal_memcmpStr___boxed(lean_object* v_lhs_114_, lean_object* v_rhs_115_, lean_object* v_lstart_116_, lean_object* v_rstart_117_, lean_object* v_len_118_, lean_object* v_h1_119_, lean_object* v_h2_120_){
_start:
{
uint8_t v_res_121_; lean_object* v_r_122_; 
v_res_121_ = lean_string_memcmp(v_lhs_114_, v_rhs_115_, v_lstart_116_, v_rstart_117_, v_len_118_);
lean_dec(v_len_118_);
lean_dec(v_rstart_117_);
lean_dec(v_lstart_116_);
lean_dec_ref(v_rhs_115_);
lean_dec_ref(v_lhs_114_);
v_r_122_ = lean_box(v_res_121_);
return v_r_122_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pattern_Internal_memcmpStrLt___boxed(lean_object* v_lhs_130_, lean_object* v_rhs_131_, lean_object* v_lstart_132_, lean_object* v_rstart_133_, lean_object* v_len_134_, lean_object* v_h1_135_, lean_object* v_h2_136_){
_start:
{
uint8_t v_res_137_; lean_object* v_r_138_; 
v_res_137_ = lean_string_memcmp_lt(v_lhs_130_, v_rhs_131_, v_lstart_132_, v_rstart_133_, v_len_134_);
lean_dec(v_len_134_);
lean_dec(v_rstart_133_);
lean_dec(v_lstart_132_);
lean_dec_ref(v_rhs_131_);
lean_dec_ref(v_lhs_130_);
v_r_138_ = lean_box(v_res_137_);
return v_r_138_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_Pattern_Internal_memcmpSliceCompare___redArg(lean_object* v_lhs_139_, lean_object* v_rhs_140_, lean_object* v_lstart_141_, lean_object* v_rstart_142_, lean_object* v_len_143_){
_start:
{
lean_object* v_str_144_; lean_object* v_startInclusive_145_; lean_object* v_str_146_; lean_object* v_startInclusive_147_; lean_object* v___x_148_; lean_object* v___x_149_; uint8_t v___x_150_; 
v_str_144_ = lean_ctor_get(v_lhs_139_, 0);
v_startInclusive_145_ = lean_ctor_get(v_lhs_139_, 1);
v_str_146_ = lean_ctor_get(v_rhs_140_, 0);
v_startInclusive_147_ = lean_ctor_get(v_rhs_140_, 1);
v___x_148_ = lean_nat_add(v_startInclusive_145_, v_lstart_141_);
v___x_149_ = lean_nat_add(v_startInclusive_147_, v_rstart_142_);
v___x_150_ = lean_string_memcmp_compare(v_str_144_, v_str_146_, v___x_148_, v___x_149_, v_len_143_);
lean_dec(v___x_149_);
lean_dec(v___x_148_);
return v___x_150_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pattern_Internal_memcmpSliceCompare___redArg___boxed(lean_object* v_lhs_151_, lean_object* v_rhs_152_, lean_object* v_lstart_153_, lean_object* v_rstart_154_, lean_object* v_len_155_){
_start:
{
uint8_t v_res_156_; lean_object* v_r_157_; 
v_res_156_ = l_String_Slice_Pattern_Internal_memcmpSliceCompare___redArg(v_lhs_151_, v_rhs_152_, v_lstart_153_, v_rstart_154_, v_len_155_);
lean_dec(v_len_155_);
lean_dec(v_rstart_154_);
lean_dec(v_lstart_153_);
lean_dec_ref(v_rhs_152_);
lean_dec_ref(v_lhs_151_);
v_r_157_ = lean_box(v_res_156_);
return v_r_157_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_Pattern_Internal_memcmpSliceCompare(lean_object* v_lhs_158_, lean_object* v_rhs_159_, lean_object* v_lstart_160_, lean_object* v_rstart_161_, lean_object* v_len_162_, lean_object* v_h1_163_, lean_object* v_h2_164_){
_start:
{
lean_object* v_str_165_; lean_object* v_startInclusive_166_; lean_object* v_str_167_; lean_object* v_startInclusive_168_; lean_object* v___x_169_; lean_object* v___x_170_; uint8_t v___x_171_; 
v_str_165_ = lean_ctor_get(v_lhs_158_, 0);
v_startInclusive_166_ = lean_ctor_get(v_lhs_158_, 1);
v_str_167_ = lean_ctor_get(v_rhs_159_, 0);
v_startInclusive_168_ = lean_ctor_get(v_rhs_159_, 1);
v___x_169_ = lean_nat_add(v_startInclusive_166_, v_lstart_160_);
v___x_170_ = lean_nat_add(v_startInclusive_168_, v_rstart_161_);
v___x_171_ = lean_string_memcmp_compare(v_str_165_, v_str_167_, v___x_169_, v___x_170_, v_len_162_);
lean_dec(v___x_170_);
lean_dec(v___x_169_);
return v___x_171_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pattern_Internal_memcmpSliceCompare___boxed(lean_object* v_lhs_172_, lean_object* v_rhs_173_, lean_object* v_lstart_174_, lean_object* v_rstart_175_, lean_object* v_len_176_, lean_object* v_h1_177_, lean_object* v_h2_178_){
_start:
{
uint8_t v_res_179_; lean_object* v_r_180_; 
v_res_179_ = l_String_Slice_Pattern_Internal_memcmpSliceCompare(v_lhs_172_, v_rhs_173_, v_lstart_174_, v_rstart_175_, v_len_176_, v_h1_177_, v_h2_178_);
lean_dec(v_len_176_);
lean_dec(v_rstart_175_);
lean_dec(v_lstart_174_);
lean_dec_ref(v_rhs_173_);
lean_dec_ref(v_lhs_172_);
v_r_180_ = lean_box(v_res_179_);
return v_r_180_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_Pattern_Internal_memcmpSlice___redArg(lean_object* v_lhs_181_, lean_object* v_rhs_182_, lean_object* v_lstart_183_, lean_object* v_rstart_184_, lean_object* v_len_185_){
_start:
{
lean_object* v_str_186_; lean_object* v_startInclusive_187_; lean_object* v_str_188_; lean_object* v_startInclusive_189_; lean_object* v___x_190_; lean_object* v___x_191_; uint8_t v___x_192_; 
v_str_186_ = lean_ctor_get(v_lhs_181_, 0);
v_startInclusive_187_ = lean_ctor_get(v_lhs_181_, 1);
v_str_188_ = lean_ctor_get(v_rhs_182_, 0);
v_startInclusive_189_ = lean_ctor_get(v_rhs_182_, 1);
v___x_190_ = lean_nat_add(v_startInclusive_187_, v_lstart_183_);
v___x_191_ = lean_nat_add(v_startInclusive_189_, v_rstart_184_);
v___x_192_ = lean_string_memcmp(v_str_186_, v_str_188_, v___x_190_, v___x_191_, v_len_185_);
lean_dec(v___x_191_);
lean_dec(v___x_190_);
return v___x_192_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pattern_Internal_memcmpSlice___redArg___boxed(lean_object* v_lhs_193_, lean_object* v_rhs_194_, lean_object* v_lstart_195_, lean_object* v_rstart_196_, lean_object* v_len_197_){
_start:
{
uint8_t v_res_198_; lean_object* v_r_199_; 
v_res_198_ = l_String_Slice_Pattern_Internal_memcmpSlice___redArg(v_lhs_193_, v_rhs_194_, v_lstart_195_, v_rstart_196_, v_len_197_);
lean_dec(v_len_197_);
lean_dec(v_rstart_196_);
lean_dec(v_lstart_195_);
lean_dec_ref(v_rhs_194_);
lean_dec_ref(v_lhs_193_);
v_r_199_ = lean_box(v_res_198_);
return v_r_199_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_Pattern_Internal_memcmpSlice(lean_object* v_lhs_200_, lean_object* v_rhs_201_, lean_object* v_lstart_202_, lean_object* v_rstart_203_, lean_object* v_len_204_, lean_object* v_h1_205_, lean_object* v_h2_206_){
_start:
{
lean_object* v_str_207_; lean_object* v_startInclusive_208_; lean_object* v_str_209_; lean_object* v_startInclusive_210_; lean_object* v___x_211_; lean_object* v___x_212_; uint8_t v___x_213_; 
v_str_207_ = lean_ctor_get(v_lhs_200_, 0);
v_startInclusive_208_ = lean_ctor_get(v_lhs_200_, 1);
v_str_209_ = lean_ctor_get(v_rhs_201_, 0);
v_startInclusive_210_ = lean_ctor_get(v_rhs_201_, 1);
v___x_211_ = lean_nat_add(v_startInclusive_208_, v_lstart_202_);
v___x_212_ = lean_nat_add(v_startInclusive_210_, v_rstart_203_);
v___x_213_ = lean_string_memcmp(v_str_207_, v_str_209_, v___x_211_, v___x_212_, v_len_204_);
lean_dec(v___x_212_);
lean_dec(v___x_211_);
return v___x_213_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pattern_Internal_memcmpSlice___boxed(lean_object* v_lhs_214_, lean_object* v_rhs_215_, lean_object* v_lstart_216_, lean_object* v_rstart_217_, lean_object* v_len_218_, lean_object* v_h1_219_, lean_object* v_h2_220_){
_start:
{
uint8_t v_res_221_; lean_object* v_r_222_; 
v_res_221_ = l_String_Slice_Pattern_Internal_memcmpSlice(v_lhs_214_, v_rhs_215_, v_lstart_216_, v_rstart_217_, v_len_218_, v_h1_219_, v_h2_220_);
lean_dec(v_len_218_);
lean_dec(v_rstart_217_);
lean_dec(v_lstart_216_);
lean_dec_ref(v_rhs_215_);
lean_dec_ref(v_lhs_214_);
v_r_222_ = lean_box(v_res_221_);
return v_r_222_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_Pattern_Internal_memcmpSliceLt___redArg(lean_object* v_lhs_223_, lean_object* v_rhs_224_, lean_object* v_lstart_225_, lean_object* v_rstart_226_, lean_object* v_len_227_){
_start:
{
lean_object* v_str_228_; lean_object* v_startInclusive_229_; lean_object* v_str_230_; lean_object* v_startInclusive_231_; lean_object* v___x_232_; lean_object* v___x_233_; uint8_t v___x_234_; 
v_str_228_ = lean_ctor_get(v_lhs_223_, 0);
v_startInclusive_229_ = lean_ctor_get(v_lhs_223_, 1);
v_str_230_ = lean_ctor_get(v_rhs_224_, 0);
v_startInclusive_231_ = lean_ctor_get(v_rhs_224_, 1);
v___x_232_ = lean_nat_add(v_startInclusive_229_, v_lstart_225_);
v___x_233_ = lean_nat_add(v_startInclusive_231_, v_rstart_226_);
v___x_234_ = lean_string_memcmp_lt(v_str_228_, v_str_230_, v___x_232_, v___x_233_, v_len_227_);
lean_dec(v___x_233_);
lean_dec(v___x_232_);
return v___x_234_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pattern_Internal_memcmpSliceLt___redArg___boxed(lean_object* v_lhs_235_, lean_object* v_rhs_236_, lean_object* v_lstart_237_, lean_object* v_rstart_238_, lean_object* v_len_239_){
_start:
{
uint8_t v_res_240_; lean_object* v_r_241_; 
v_res_240_ = l_String_Slice_Pattern_Internal_memcmpSliceLt___redArg(v_lhs_235_, v_rhs_236_, v_lstart_237_, v_rstart_238_, v_len_239_);
lean_dec(v_len_239_);
lean_dec(v_rstart_238_);
lean_dec(v_lstart_237_);
lean_dec_ref(v_rhs_236_);
lean_dec_ref(v_lhs_235_);
v_r_241_ = lean_box(v_res_240_);
return v_r_241_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_Pattern_Internal_memcmpSliceLt(lean_object* v_lhs_242_, lean_object* v_rhs_243_, lean_object* v_lstart_244_, lean_object* v_rstart_245_, lean_object* v_len_246_, lean_object* v_h1_247_, lean_object* v_h2_248_){
_start:
{
lean_object* v_str_249_; lean_object* v_startInclusive_250_; lean_object* v_str_251_; lean_object* v_startInclusive_252_; lean_object* v___x_253_; lean_object* v___x_254_; uint8_t v___x_255_; 
v_str_249_ = lean_ctor_get(v_lhs_242_, 0);
v_startInclusive_250_ = lean_ctor_get(v_lhs_242_, 1);
v_str_251_ = lean_ctor_get(v_rhs_243_, 0);
v_startInclusive_252_ = lean_ctor_get(v_rhs_243_, 1);
v___x_253_ = lean_nat_add(v_startInclusive_250_, v_lstart_244_);
v___x_254_ = lean_nat_add(v_startInclusive_252_, v_rstart_245_);
v___x_255_ = lean_string_memcmp_lt(v_str_249_, v_str_251_, v___x_253_, v___x_254_, v_len_246_);
lean_dec(v___x_254_);
lean_dec(v___x_253_);
return v___x_255_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pattern_Internal_memcmpSliceLt___boxed(lean_object* v_lhs_256_, lean_object* v_rhs_257_, lean_object* v_lstart_258_, lean_object* v_rstart_259_, lean_object* v_len_260_, lean_object* v_h1_261_, lean_object* v_h2_262_){
_start:
{
uint8_t v_res_263_; lean_object* v_r_264_; 
v_res_263_ = l_String_Slice_Pattern_Internal_memcmpSliceLt(v_lhs_256_, v_rhs_257_, v_lstart_258_, v_rstart_259_, v_len_260_, v_h1_261_, v_h2_262_);
lean_dec(v_len_260_);
lean_dec(v_rstart_259_);
lean_dec(v_lstart_258_);
lean_dec_ref(v_rhs_257_);
lean_dec_ref(v_lhs_256_);
v_r_264_ = lean_box(v_res_263_);
return v_r_264_;
}
}
lean_object* runtime_initialize_Init_Data_String_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Ord_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Ord_UInt(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Lemmas_Order(uint8_t builtin);
lean_object* runtime_initialize_Init_Omega(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Init_Data_String_Pattern_Memcmp(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Data_String_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Ord_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Ord_UInt(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Lemmas_Order(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Init_Data_String_Pattern_Memcmp(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Data_String_Basic(uint8_t builtin);
lean_object* initialize_Init_Data_Ord_Basic(uint8_t builtin);
lean_object* initialize_Init_Data_Ord_UInt(uint8_t builtin);
lean_object* initialize_Init_Data_String_Lemmas_Order(uint8_t builtin);
lean_object* initialize_Init_Omega(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Init_Data_String_Pattern_Memcmp(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Data_String_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Ord_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Ord_UInt(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Lemmas_Order(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Pattern_Memcmp(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Init_Data_String_Pattern_Memcmp(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Init_Data_String_Pattern_Memcmp(builtin);
}
#ifdef __cplusplus
}
#endif
