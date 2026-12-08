// Lean compiler output
// Module: Init.Data.String.Lossy
// Imports: public import Init.Data.String.Basic public import Init.Data.String.Decode import Init.WFTactics import Init.Omega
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
lean_object* lean_byte_array_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_string_push(lean_object*, uint32_t);
uint8_t lean_uint32_dec_le(uint32_t, uint32_t);
uint8_t lean_byte_array_fget(lean_object*, lean_object*);
uint8_t lean_uint8_land(uint8_t, uint8_t);
uint8_t lean_uint8_dec_eq(uint8_t, uint8_t);
uint8_t lean_is_scalar(lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* lean_usize_to_nat(size_t);
size_t lean_sarray_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
uint8_t lean_byte_array_uget(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
uint32_t lean_uint8_to_uint32(uint8_t);
uint32_t lean_uint32_shift_left(uint32_t, uint32_t);
uint32_t lean_uint32_lor(uint32_t, uint32_t);
uint8_t lean_uint32_dec_lt(uint32_t, uint32_t);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Lossy_0__String_skipContinuationBytes___usize(lean_object*, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Lossy_0__String_skipContinuationBytes(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Lossy_0__String_skipContinuationBytes___usize___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Lossy_0__String_skipContinuationBytes___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Lossy_0__String_fromUTF8Lossy_go___cold(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Lossy_0__String_fromUTF8Lossy_go(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Lossy_0__String_fromUTF8Lossy_go___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Lossy_0__String_fromUTF8Lossy_go___cold___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Lossy_0__String_fromUTF8Lossy_go_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Lossy_0__String_fromUTF8Lossy_go_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_String_fromUTF8Lossy___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_String_fromUTF8Lossy___closed__0 = (const lean_object*)&l_String_fromUTF8Lossy___closed__0_value;
LEAN_EXPORT lean_object* l_String_fromUTF8Lossy(lean_object*);
LEAN_EXPORT lean_object* l_String_fromUTF8Lossy___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Lossy_0__String_skipContinuationBytes___usize(lean_object* v_b_1_, size_t v_i_2_){
_start:
{
lean_object* v_i_3_; size_t v___x_4_; uint8_t v___x_5_; 
v_i_3_ = lean_usize_to_nat(v_i_2_);
v___x_4_ = lean_sarray_size(v_b_1_);
v___x_5_ = lean_usize_dec_lt(v_i_2_, v___x_4_);
if (v___x_5_ == 0)
{
return v_i_3_;
}
else
{
uint8_t v___x_6_; uint8_t v___x_7_; uint8_t v___x_8_; uint8_t v___x_9_; uint8_t v___x_10_; 
v___x_6_ = lean_byte_array_uget(v_b_1_, v_i_2_);
v___x_7_ = 192;
v___x_8_ = lean_uint8_land(v___x_6_, v___x_7_);
v___x_9_ = 128;
v___x_10_ = lean_uint8_dec_eq(v___x_8_, v___x_9_);
if (v___x_10_ == 0)
{
return v_i_3_;
}
else
{
size_t v___x_11_; size_t v___x_12_; 
lean_dec(v_i_3_);
v___x_11_ = ((size_t)1ULL);
v___x_12_ = lean_usize_add(v_i_2_, v___x_11_);
v_i_2_ = v___x_12_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Lossy_0__String_skipContinuationBytes(lean_object* v_b_14_, lean_object* v_i_15_){
_start:
{
uint8_t v___x_16_; 
v___x_16_ = lean_is_scalar(v_i_15_);
if (v___x_16_ == 0)
{
lean_object* v___x_17_; uint8_t v___x_18_; 
v___x_17_ = lean_byte_array_size(v_b_14_);
v___x_18_ = lean_nat_dec_lt(v_i_15_, v___x_17_);
if (v___x_18_ == 0)
{
return v_i_15_;
}
else
{
uint8_t v___x_19_; uint8_t v___x_20_; uint8_t v___x_21_; uint8_t v___x_22_; uint8_t v___x_23_; 
v___x_19_ = lean_byte_array_fget(v_b_14_, v_i_15_);
v___x_20_ = 192;
v___x_21_ = lean_uint8_land(v___x_19_, v___x_20_);
v___x_22_ = 128;
v___x_23_ = lean_uint8_dec_eq(v___x_21_, v___x_22_);
if (v___x_23_ == 0)
{
return v_i_15_;
}
else
{
lean_object* v___x_24_; lean_object* v___x_25_; 
v___x_24_ = lean_unsigned_to_nat(1u);
v___x_25_ = lean_nat_add(v_i_15_, v___x_24_);
lean_dec(v_i_15_);
v_i_15_ = v___x_25_;
goto _start;
}
}
}
else
{
size_t v___x_27_; lean_object* v___x_28_; 
v___x_27_ = lean_usize_of_nat(v_i_15_);
lean_dec(v_i_15_);
v___x_28_ = l___private_Init_Data_String_Lossy_0__String_skipContinuationBytes___usize(v_b_14_, v___x_27_);
return v___x_28_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Lossy_0__String_skipContinuationBytes___usize___boxed(lean_object* v_b_29_, lean_object* v_i_30_){
_start:
{
size_t v_i_boxed_31_; lean_object* v_res_32_; 
v_i_boxed_31_ = lean_unbox_usize(v_i_30_);
lean_dec(v_i_30_);
v_res_32_ = l___private_Init_Data_String_Lossy_0__String_skipContinuationBytes___usize(v_b_29_, v_i_boxed_31_);
lean_dec_ref(v_b_29_);
return v_res_32_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Lossy_0__String_skipContinuationBytes___boxed(lean_object* v_b_33_, lean_object* v_i_34_){
_start:
{
lean_object* v_res_35_; 
v_res_35_ = l___private_Init_Data_String_Lossy_0__String_skipContinuationBytes(v_b_33_, v_i_34_);
lean_dec_ref(v_b_33_);
return v_res_35_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Lossy_0__String_fromUTF8Lossy_go___cold(lean_object* v_b_36_, lean_object* v_i_37_, lean_object* v_acc_38_){
_start:
{
lean_object* v___x_39_; uint8_t v___x_40_; 
v___x_39_ = lean_byte_array_size(v_b_36_);
v___x_40_ = lean_nat_dec_lt(v_i_37_, v___x_39_);
if (v___x_40_ == 0)
{
return v_acc_38_;
}
else
{
uint32_t v___y_42_; lean_object* v___y_43_; uint32_t v_val_48_; uint8_t v___x_59_; uint8_t v___x_60_; uint8_t v___x_61_; uint8_t v___x_62_; uint8_t v___x_63_; 
v___x_59_ = lean_byte_array_fget(v_b_36_, v_i_37_);
v___x_60_ = 128;
v___x_61_ = lean_uint8_land(v___x_59_, v___x_60_);
v___x_62_ = 0;
v___x_63_ = lean_uint8_dec_eq(v___x_61_, v___x_62_);
if (v___x_63_ == 0)
{
uint8_t v___x_71_; uint8_t v___x_72_; uint8_t v___x_73_; uint8_t v___x_74_; 
v___x_71_ = 224;
v___x_72_ = lean_uint8_land(v___x_59_, v___x_71_);
v___x_73_ = 192;
v___x_74_ = lean_uint8_dec_eq(v___x_72_, v___x_73_);
if (v___x_74_ == 0)
{
uint8_t v___x_75_; uint8_t v___x_76_; uint8_t v___x_77_; 
v___x_75_ = 240;
v___x_76_ = lean_uint8_land(v___x_59_, v___x_75_);
v___x_77_ = lean_uint8_dec_eq(v___x_76_, v___x_71_);
if (v___x_77_ == 0)
{
uint8_t v___x_78_; uint8_t v___x_79_; uint8_t v___x_80_; 
v___x_78_ = 248;
v___x_79_ = lean_uint8_land(v___x_59_, v___x_78_);
v___x_80_ = lean_uint8_dec_eq(v___x_79_, v___x_75_);
if (v___x_80_ == 0)
{
goto v___jp_64_;
}
else
{
lean_object* v___x_81_; lean_object* v___x_82_; uint8_t v___x_83_; 
v___x_81_ = lean_unsigned_to_nat(3u);
v___x_82_ = lean_nat_add(v_i_37_, v___x_81_);
v___x_83_ = lean_nat_dec_lt(v___x_82_, v___x_39_);
if (v___x_83_ == 0)
{
lean_dec(v___x_82_);
goto v___jp_64_;
}
else
{
size_t v___x_84_; size_t v___x_85_; size_t v___x_86_; uint8_t v___x_87_; uint8_t v___x_88_; uint8_t v___x_89_; 
v___x_84_ = lean_usize_of_nat(v_i_37_);
v___x_85_ = ((size_t)1ULL);
v___x_86_ = lean_usize_add(v___x_84_, v___x_85_);
v___x_87_ = lean_byte_array_uget(v_b_36_, v___x_86_);
v___x_88_ = lean_uint8_land(v___x_87_, v___x_73_);
v___x_89_ = lean_uint8_dec_eq(v___x_88_, v___x_60_);
if (v___x_89_ == 0)
{
lean_dec(v___x_82_);
goto v___jp_64_;
}
else
{
size_t v___x_90_; size_t v___x_91_; uint8_t v___x_92_; uint8_t v___x_93_; uint8_t v___x_94_; 
v___x_90_ = ((size_t)2ULL);
v___x_91_ = lean_usize_add(v___x_84_, v___x_90_);
v___x_92_ = lean_byte_array_uget(v_b_36_, v___x_91_);
v___x_93_ = lean_uint8_land(v___x_92_, v___x_73_);
v___x_94_ = lean_uint8_dec_eq(v___x_93_, v___x_60_);
if (v___x_94_ == 0)
{
lean_dec(v___x_82_);
goto v___jp_64_;
}
else
{
uint8_t v___x_95_; uint8_t v___x_96_; uint8_t v___x_97_; 
v___x_95_ = lean_byte_array_fget(v_b_36_, v___x_82_);
lean_dec(v___x_82_);
v___x_96_ = lean_uint8_land(v___x_95_, v___x_73_);
v___x_97_ = lean_uint8_dec_eq(v___x_96_, v___x_60_);
if (v___x_97_ == 0)
{
goto v___jp_64_;
}
else
{
uint8_t v___x_98_; uint8_t v_b_u2080_99_; uint8_t v___x_100_; uint8_t v_b_u2081_101_; uint8_t v_b_u2082_102_; uint8_t v_b_u2083_103_; uint32_t v___x_104_; uint32_t v___x_105_; uint32_t v___x_106_; uint32_t v___x_107_; uint32_t v___x_108_; uint32_t v___x_109_; uint32_t v___x_110_; uint32_t v___x_111_; uint32_t v___x_112_; uint32_t v___x_113_; uint32_t v___x_114_; uint32_t v___x_115_; uint32_t v_r_116_; uint32_t v___x_117_; uint8_t v___x_118_; 
v___x_98_ = 7;
v_b_u2080_99_ = lean_uint8_land(v___x_59_, v___x_98_);
v___x_100_ = 63;
v_b_u2081_101_ = lean_uint8_land(v___x_87_, v___x_100_);
v_b_u2082_102_ = lean_uint8_land(v___x_92_, v___x_100_);
v_b_u2083_103_ = lean_uint8_land(v___x_95_, v___x_100_);
v___x_104_ = lean_uint8_to_uint32(v_b_u2080_99_);
v___x_105_ = 18;
v___x_106_ = lean_uint32_shift_left(v___x_104_, v___x_105_);
v___x_107_ = lean_uint8_to_uint32(v_b_u2081_101_);
v___x_108_ = 12;
v___x_109_ = lean_uint32_shift_left(v___x_107_, v___x_108_);
v___x_110_ = lean_uint32_lor(v___x_106_, v___x_109_);
v___x_111_ = lean_uint8_to_uint32(v_b_u2082_102_);
v___x_112_ = 6;
v___x_113_ = lean_uint32_shift_left(v___x_111_, v___x_112_);
v___x_114_ = lean_uint32_lor(v___x_110_, v___x_113_);
v___x_115_ = lean_uint8_to_uint32(v_b_u2083_103_);
v_r_116_ = lean_uint32_lor(v___x_114_, v___x_115_);
v___x_117_ = 65536;
v___x_118_ = lean_uint32_dec_lt(v_r_116_, v___x_117_);
if (v___x_118_ == 0)
{
uint32_t v___x_119_; uint8_t v___x_120_; 
v___x_119_ = 1114111;
v___x_120_ = lean_uint32_dec_lt(v___x_119_, v_r_116_);
if (v___x_120_ == 0)
{
v_val_48_ = v_r_116_;
goto v___jp_47_;
}
else
{
goto v___jp_64_;
}
}
else
{
goto v___jp_64_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_121_; lean_object* v___x_122_; uint8_t v___x_123_; 
v___x_121_ = lean_unsigned_to_nat(2u);
v___x_122_ = lean_nat_add(v_i_37_, v___x_121_);
v___x_123_ = lean_nat_dec_lt(v___x_122_, v___x_39_);
if (v___x_123_ == 0)
{
lean_dec(v___x_122_);
goto v___jp_64_;
}
else
{
size_t v___x_124_; size_t v___x_125_; size_t v___x_126_; uint8_t v___x_127_; uint8_t v___x_128_; uint8_t v___x_129_; 
v___x_124_ = lean_usize_of_nat(v_i_37_);
v___x_125_ = ((size_t)1ULL);
v___x_126_ = lean_usize_add(v___x_124_, v___x_125_);
v___x_127_ = lean_byte_array_uget(v_b_36_, v___x_126_);
v___x_128_ = lean_uint8_land(v___x_127_, v___x_73_);
v___x_129_ = lean_uint8_dec_eq(v___x_128_, v___x_60_);
if (v___x_129_ == 0)
{
lean_dec(v___x_122_);
goto v___jp_64_;
}
else
{
uint8_t v___x_130_; uint8_t v___x_131_; uint8_t v___x_132_; 
v___x_130_ = lean_byte_array_fget(v_b_36_, v___x_122_);
lean_dec(v___x_122_);
v___x_131_ = lean_uint8_land(v___x_130_, v___x_73_);
v___x_132_ = lean_uint8_dec_eq(v___x_131_, v___x_60_);
if (v___x_132_ == 0)
{
goto v___jp_64_;
}
else
{
uint8_t v___x_133_; uint8_t v_b_u2080_134_; uint8_t v___x_135_; uint8_t v_b_u2081_136_; uint8_t v_b_u2082_137_; uint32_t v___x_138_; uint32_t v___x_139_; uint32_t v___x_140_; uint32_t v___x_141_; uint32_t v___x_142_; uint32_t v___x_143_; uint32_t v___x_144_; uint32_t v___x_145_; uint32_t v_r_146_; uint32_t v___x_147_; uint8_t v___x_148_; 
v___x_133_ = 15;
v_b_u2080_134_ = lean_uint8_land(v___x_59_, v___x_133_);
v___x_135_ = 63;
v_b_u2081_136_ = lean_uint8_land(v___x_127_, v___x_135_);
v_b_u2082_137_ = lean_uint8_land(v___x_130_, v___x_135_);
v___x_138_ = lean_uint8_to_uint32(v_b_u2080_134_);
v___x_139_ = 12;
v___x_140_ = lean_uint32_shift_left(v___x_138_, v___x_139_);
v___x_141_ = lean_uint8_to_uint32(v_b_u2081_136_);
v___x_142_ = 6;
v___x_143_ = lean_uint32_shift_left(v___x_141_, v___x_142_);
v___x_144_ = lean_uint32_lor(v___x_140_, v___x_143_);
v___x_145_ = lean_uint8_to_uint32(v_b_u2082_137_);
v_r_146_ = lean_uint32_lor(v___x_144_, v___x_145_);
v___x_147_ = 2048;
v___x_148_ = lean_uint32_dec_lt(v_r_146_, v___x_147_);
if (v___x_148_ == 0)
{
uint32_t v___x_149_; uint8_t v___x_150_; 
v___x_149_ = 55296;
v___x_150_ = lean_uint32_dec_le(v___x_149_, v_r_146_);
if (v___x_150_ == 0)
{
v_val_48_ = v_r_146_;
goto v___jp_47_;
}
else
{
uint32_t v___x_151_; uint8_t v___x_152_; 
v___x_151_ = 57343;
v___x_152_ = lean_uint32_dec_le(v_r_146_, v___x_151_);
if (v___x_152_ == 0)
{
v_val_48_ = v_r_146_;
goto v___jp_47_;
}
else
{
goto v___jp_64_;
}
}
}
else
{
goto v___jp_64_;
}
}
}
}
}
}
else
{
lean_object* v___x_153_; lean_object* v___x_154_; uint8_t v___x_155_; 
v___x_153_ = lean_unsigned_to_nat(1u);
v___x_154_ = lean_nat_add(v_i_37_, v___x_153_);
v___x_155_ = lean_nat_dec_lt(v___x_154_, v___x_39_);
if (v___x_155_ == 0)
{
lean_dec(v___x_154_);
goto v___jp_64_;
}
else
{
uint8_t v___x_156_; uint8_t v___x_157_; uint8_t v___x_158_; 
v___x_156_ = lean_byte_array_fget(v_b_36_, v___x_154_);
lean_dec(v___x_154_);
v___x_157_ = lean_uint8_land(v___x_156_, v___x_73_);
v___x_158_ = lean_uint8_dec_eq(v___x_157_, v___x_60_);
if (v___x_158_ == 0)
{
goto v___jp_64_;
}
else
{
uint8_t v___x_159_; uint8_t v_b_u2080_160_; uint8_t v___x_161_; uint8_t v_b_u2081_162_; uint32_t v___x_163_; uint32_t v___x_164_; uint32_t v___x_165_; uint32_t v___x_166_; uint32_t v_r_167_; uint32_t v___x_168_; uint8_t v___x_169_; 
v___x_159_ = 31;
v_b_u2080_160_ = lean_uint8_land(v___x_59_, v___x_159_);
v___x_161_ = 63;
v_b_u2081_162_ = lean_uint8_land(v___x_156_, v___x_161_);
v___x_163_ = lean_uint8_to_uint32(v_b_u2080_160_);
v___x_164_ = 6;
v___x_165_ = lean_uint32_shift_left(v___x_163_, v___x_164_);
v___x_166_ = lean_uint8_to_uint32(v_b_u2081_162_);
v_r_167_ = lean_uint32_lor(v___x_165_, v___x_166_);
v___x_168_ = 128;
v___x_169_ = lean_uint32_dec_lt(v_r_167_, v___x_168_);
if (v___x_169_ == 0)
{
v_val_48_ = v_r_167_;
goto v___jp_47_;
}
else
{
goto v___jp_64_;
}
}
}
}
v___jp_64_:
{
lean_object* v___x_65_; lean_object* v___x_66_; lean_object* v___x_67_; uint32_t v___x_68_; lean_object* v___x_69_; lean_object* v___x_70_; 
v___x_65_ = lean_unsigned_to_nat(1u);
v___x_66_ = lean_nat_add(v_i_37_, v___x_65_);
v___x_67_ = l___private_Init_Data_String_Lossy_0__String_skipContinuationBytes(v_b_36_, v___x_66_);
v___x_68_ = 65533;
v___x_69_ = lean_string_push(v_acc_38_, v___x_68_);
v___x_70_ = l___private_Init_Data_String_Lossy_0__String_fromUTF8Lossy_go(v_b_36_, v___x_67_, v___x_69_);
return v___x_70_;
}
}
else
{
uint32_t v___x_170_; 
v___x_170_ = lean_uint8_to_uint32(v___x_59_);
v_val_48_ = v___x_170_;
goto v___jp_47_;
}
v___jp_41_:
{
lean_object* v___x_44_; lean_object* v___x_45_; lean_object* v___x_46_; 
v___x_44_ = lean_nat_add(v_i_37_, v___y_43_);
v___x_45_ = lean_string_push(v_acc_38_, v___y_42_);
v___x_46_ = l___private_Init_Data_String_Lossy_0__String_fromUTF8Lossy_go(v_b_36_, v___x_44_, v___x_45_);
return v___x_46_;
}
v___jp_47_:
{
uint32_t v___x_49_; uint8_t v___x_50_; 
v___x_49_ = 127;
v___x_50_ = lean_uint32_dec_le(v_val_48_, v___x_49_);
if (v___x_50_ == 0)
{
uint32_t v___x_51_; uint8_t v___x_52_; 
v___x_51_ = 2047;
v___x_52_ = lean_uint32_dec_le(v_val_48_, v___x_51_);
if (v___x_52_ == 0)
{
uint32_t v___x_53_; uint8_t v___x_54_; 
v___x_53_ = 65535;
v___x_54_ = lean_uint32_dec_le(v_val_48_, v___x_53_);
if (v___x_54_ == 0)
{
lean_object* v___x_55_; 
v___x_55_ = lean_unsigned_to_nat(4u);
v___y_42_ = v_val_48_;
v___y_43_ = v___x_55_;
goto v___jp_41_;
}
else
{
lean_object* v___x_56_; 
v___x_56_ = lean_unsigned_to_nat(3u);
v___y_42_ = v_val_48_;
v___y_43_ = v___x_56_;
goto v___jp_41_;
}
}
else
{
lean_object* v___x_57_; 
v___x_57_ = lean_unsigned_to_nat(2u);
v___y_42_ = v_val_48_;
v___y_43_ = v___x_57_;
goto v___jp_41_;
}
}
else
{
lean_object* v___x_58_; 
v___x_58_ = lean_unsigned_to_nat(1u);
v___y_42_ = v_val_48_;
v___y_43_ = v___x_58_;
goto v___jp_41_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Lossy_0__String_fromUTF8Lossy_go(lean_object* v_b_171_, lean_object* v_i_172_, lean_object* v_acc_173_){
_start:
{
lean_object* v___x_174_; lean_object* v___x_175_; lean_object* v___x_176_; uint8_t v___x_177_; 
v___x_174_ = lean_unsigned_to_nat(3u);
v___x_175_ = lean_nat_add(v_i_172_, v___x_174_);
v___x_176_ = lean_byte_array_size(v_b_171_);
v___x_177_ = lean_nat_dec_lt(v___x_175_, v___x_176_);
lean_dec(v___x_175_);
if (v___x_177_ == 0)
{
lean_object* v___x_178_; 
v___x_178_ = l___private_Init_Data_String_Lossy_0__String_fromUTF8Lossy_go___cold(v_b_171_, v_i_172_, v_acc_173_);
lean_dec(v_i_172_);
return v___x_178_;
}
else
{
uint32_t v___y_180_; lean_object* v___y_181_; uint32_t v_val_186_; uint8_t v___x_196_; uint8_t v___x_197_; uint8_t v___x_198_; uint8_t v___x_199_; uint8_t v___x_200_; 
v___x_196_ = lean_byte_array_fget(v_b_171_, v_i_172_);
v___x_197_ = 128;
v___x_198_ = lean_uint8_land(v___x_196_, v___x_197_);
v___x_199_ = 0;
v___x_200_ = lean_uint8_dec_eq(v___x_198_, v___x_199_);
if (v___x_200_ == 0)
{
uint8_t v___x_208_; uint8_t v___x_209_; uint8_t v___x_210_; uint8_t v___x_211_; 
v___x_208_ = 224;
v___x_209_ = lean_uint8_land(v___x_196_, v___x_208_);
v___x_210_ = 192;
v___x_211_ = lean_uint8_dec_eq(v___x_209_, v___x_210_);
if (v___x_211_ == 0)
{
uint8_t v___x_212_; uint8_t v___x_213_; uint8_t v___x_214_; 
v___x_212_ = 240;
v___x_213_ = lean_uint8_land(v___x_196_, v___x_212_);
v___x_214_ = lean_uint8_dec_eq(v___x_213_, v___x_208_);
if (v___x_214_ == 0)
{
uint8_t v___x_215_; uint8_t v___x_216_; uint8_t v___x_217_; 
v___x_215_ = 248;
v___x_216_ = lean_uint8_land(v___x_196_, v___x_215_);
v___x_217_ = lean_uint8_dec_eq(v___x_216_, v___x_212_);
if (v___x_217_ == 0)
{
goto v___jp_201_;
}
else
{
size_t v___x_218_; size_t v___x_219_; size_t v___x_220_; uint8_t v___x_221_; uint8_t v___x_222_; uint8_t v___x_223_; 
v___x_218_ = lean_usize_of_nat(v_i_172_);
v___x_219_ = ((size_t)1ULL);
v___x_220_ = lean_usize_add(v___x_218_, v___x_219_);
v___x_221_ = lean_byte_array_uget(v_b_171_, v___x_220_);
v___x_222_ = lean_uint8_land(v___x_221_, v___x_210_);
v___x_223_ = lean_uint8_dec_eq(v___x_222_, v___x_197_);
if (v___x_223_ == 0)
{
goto v___jp_201_;
}
else
{
size_t v___x_224_; size_t v___x_225_; uint8_t v___x_226_; uint8_t v___x_227_; uint8_t v___x_228_; 
v___x_224_ = ((size_t)2ULL);
v___x_225_ = lean_usize_add(v___x_218_, v___x_224_);
v___x_226_ = lean_byte_array_uget(v_b_171_, v___x_225_);
v___x_227_ = lean_uint8_land(v___x_226_, v___x_210_);
v___x_228_ = lean_uint8_dec_eq(v___x_227_, v___x_197_);
if (v___x_228_ == 0)
{
goto v___jp_201_;
}
else
{
size_t v___x_229_; size_t v___x_230_; uint8_t v___x_231_; uint8_t v___x_232_; uint8_t v___x_233_; 
v___x_229_ = ((size_t)3ULL);
v___x_230_ = lean_usize_add(v___x_218_, v___x_229_);
v___x_231_ = lean_byte_array_uget(v_b_171_, v___x_230_);
v___x_232_ = lean_uint8_land(v___x_231_, v___x_210_);
v___x_233_ = lean_uint8_dec_eq(v___x_232_, v___x_197_);
if (v___x_233_ == 0)
{
goto v___jp_201_;
}
else
{
uint8_t v___x_234_; uint8_t v_b_u2080_235_; uint8_t v___x_236_; uint8_t v_b_u2081_237_; uint8_t v_b_u2082_238_; uint8_t v_b_u2083_239_; uint32_t v___x_240_; uint32_t v___x_241_; uint32_t v___x_242_; uint32_t v___x_243_; uint32_t v___x_244_; uint32_t v___x_245_; uint32_t v___x_246_; uint32_t v___x_247_; uint32_t v___x_248_; uint32_t v___x_249_; uint32_t v___x_250_; uint32_t v___x_251_; uint32_t v_r_252_; uint32_t v___x_253_; uint8_t v___x_254_; 
v___x_234_ = 7;
v_b_u2080_235_ = lean_uint8_land(v___x_196_, v___x_234_);
v___x_236_ = 63;
v_b_u2081_237_ = lean_uint8_land(v___x_221_, v___x_236_);
v_b_u2082_238_ = lean_uint8_land(v___x_226_, v___x_236_);
v_b_u2083_239_ = lean_uint8_land(v___x_231_, v___x_236_);
v___x_240_ = lean_uint8_to_uint32(v_b_u2080_235_);
v___x_241_ = 18;
v___x_242_ = lean_uint32_shift_left(v___x_240_, v___x_241_);
v___x_243_ = lean_uint8_to_uint32(v_b_u2081_237_);
v___x_244_ = 12;
v___x_245_ = lean_uint32_shift_left(v___x_243_, v___x_244_);
v___x_246_ = lean_uint32_lor(v___x_242_, v___x_245_);
v___x_247_ = lean_uint8_to_uint32(v_b_u2082_238_);
v___x_248_ = 6;
v___x_249_ = lean_uint32_shift_left(v___x_247_, v___x_248_);
v___x_250_ = lean_uint32_lor(v___x_246_, v___x_249_);
v___x_251_ = lean_uint8_to_uint32(v_b_u2083_239_);
v_r_252_ = lean_uint32_lor(v___x_250_, v___x_251_);
v___x_253_ = 65536;
v___x_254_ = lean_uint32_dec_lt(v_r_252_, v___x_253_);
if (v___x_254_ == 0)
{
uint32_t v___x_255_; uint8_t v___x_256_; 
v___x_255_ = 1114111;
v___x_256_ = lean_uint32_dec_lt(v___x_255_, v_r_252_);
if (v___x_256_ == 0)
{
v_val_186_ = v_r_252_;
goto v___jp_185_;
}
else
{
goto v___jp_201_;
}
}
else
{
goto v___jp_201_;
}
}
}
}
}
}
else
{
size_t v___x_257_; size_t v___x_258_; size_t v___x_259_; uint8_t v___x_260_; uint8_t v___x_261_; uint8_t v___x_262_; 
v___x_257_ = lean_usize_of_nat(v_i_172_);
v___x_258_ = ((size_t)1ULL);
v___x_259_ = lean_usize_add(v___x_257_, v___x_258_);
v___x_260_ = lean_byte_array_uget(v_b_171_, v___x_259_);
v___x_261_ = lean_uint8_land(v___x_260_, v___x_210_);
v___x_262_ = lean_uint8_dec_eq(v___x_261_, v___x_197_);
if (v___x_262_ == 0)
{
goto v___jp_201_;
}
else
{
size_t v___x_263_; size_t v___x_264_; uint8_t v___x_265_; uint8_t v___x_266_; uint8_t v___x_267_; 
v___x_263_ = ((size_t)2ULL);
v___x_264_ = lean_usize_add(v___x_257_, v___x_263_);
v___x_265_ = lean_byte_array_uget(v_b_171_, v___x_264_);
v___x_266_ = lean_uint8_land(v___x_265_, v___x_210_);
v___x_267_ = lean_uint8_dec_eq(v___x_266_, v___x_197_);
if (v___x_267_ == 0)
{
goto v___jp_201_;
}
else
{
uint8_t v___x_268_; uint8_t v_b_u2080_269_; uint8_t v___x_270_; uint8_t v_b_u2081_271_; uint8_t v_b_u2082_272_; uint32_t v___x_273_; uint32_t v___x_274_; uint32_t v___x_275_; uint32_t v___x_276_; uint32_t v___x_277_; uint32_t v___x_278_; uint32_t v___x_279_; uint32_t v___x_280_; uint32_t v_r_281_; uint32_t v___x_282_; uint8_t v___x_283_; 
v___x_268_ = 15;
v_b_u2080_269_ = lean_uint8_land(v___x_196_, v___x_268_);
v___x_270_ = 63;
v_b_u2081_271_ = lean_uint8_land(v___x_260_, v___x_270_);
v_b_u2082_272_ = lean_uint8_land(v___x_265_, v___x_270_);
v___x_273_ = lean_uint8_to_uint32(v_b_u2080_269_);
v___x_274_ = 12;
v___x_275_ = lean_uint32_shift_left(v___x_273_, v___x_274_);
v___x_276_ = lean_uint8_to_uint32(v_b_u2081_271_);
v___x_277_ = 6;
v___x_278_ = lean_uint32_shift_left(v___x_276_, v___x_277_);
v___x_279_ = lean_uint32_lor(v___x_275_, v___x_278_);
v___x_280_ = lean_uint8_to_uint32(v_b_u2082_272_);
v_r_281_ = lean_uint32_lor(v___x_279_, v___x_280_);
v___x_282_ = 2048;
v___x_283_ = lean_uint32_dec_lt(v_r_281_, v___x_282_);
if (v___x_283_ == 0)
{
uint32_t v___x_284_; uint8_t v___x_285_; 
v___x_284_ = 55296;
v___x_285_ = lean_uint32_dec_le(v___x_284_, v_r_281_);
if (v___x_285_ == 0)
{
v_val_186_ = v_r_281_;
goto v___jp_185_;
}
else
{
uint32_t v___x_286_; uint8_t v___x_287_; 
v___x_286_ = 57343;
v___x_287_ = lean_uint32_dec_le(v_r_281_, v___x_286_);
if (v___x_287_ == 0)
{
v_val_186_ = v_r_281_;
goto v___jp_185_;
}
else
{
goto v___jp_201_;
}
}
}
else
{
goto v___jp_201_;
}
}
}
}
}
else
{
size_t v___x_288_; size_t v___x_289_; size_t v___x_290_; uint8_t v___x_291_; uint8_t v___x_292_; uint8_t v___x_293_; 
v___x_288_ = lean_usize_of_nat(v_i_172_);
v___x_289_ = ((size_t)1ULL);
v___x_290_ = lean_usize_add(v___x_288_, v___x_289_);
v___x_291_ = lean_byte_array_uget(v_b_171_, v___x_290_);
v___x_292_ = lean_uint8_land(v___x_291_, v___x_210_);
v___x_293_ = lean_uint8_dec_eq(v___x_292_, v___x_197_);
if (v___x_293_ == 0)
{
goto v___jp_201_;
}
else
{
uint8_t v___x_294_; uint8_t v_b_u2080_295_; uint8_t v___x_296_; uint8_t v_b_u2081_297_; uint32_t v___x_298_; uint32_t v___x_299_; uint32_t v___x_300_; uint32_t v___x_301_; uint32_t v_r_302_; uint32_t v___x_303_; uint8_t v___x_304_; 
v___x_294_ = 31;
v_b_u2080_295_ = lean_uint8_land(v___x_196_, v___x_294_);
v___x_296_ = 63;
v_b_u2081_297_ = lean_uint8_land(v___x_291_, v___x_296_);
v___x_298_ = lean_uint8_to_uint32(v_b_u2080_295_);
v___x_299_ = 6;
v___x_300_ = lean_uint32_shift_left(v___x_298_, v___x_299_);
v___x_301_ = lean_uint8_to_uint32(v_b_u2081_297_);
v_r_302_ = lean_uint32_lor(v___x_300_, v___x_301_);
v___x_303_ = 128;
v___x_304_ = lean_uint32_dec_lt(v_r_302_, v___x_303_);
if (v___x_304_ == 0)
{
v_val_186_ = v_r_302_;
goto v___jp_185_;
}
else
{
goto v___jp_201_;
}
}
}
v___jp_201_:
{
lean_object* v___x_202_; lean_object* v___x_203_; lean_object* v___x_204_; uint32_t v___x_205_; lean_object* v___x_206_; 
v___x_202_ = lean_unsigned_to_nat(1u);
v___x_203_ = lean_nat_add(v_i_172_, v___x_202_);
lean_dec(v_i_172_);
v___x_204_ = l___private_Init_Data_String_Lossy_0__String_skipContinuationBytes(v_b_171_, v___x_203_);
v___x_205_ = 65533;
v___x_206_ = lean_string_push(v_acc_173_, v___x_205_);
v_i_172_ = v___x_204_;
v_acc_173_ = v___x_206_;
goto _start;
}
}
else
{
uint32_t v___x_305_; 
v___x_305_ = lean_uint8_to_uint32(v___x_196_);
v_val_186_ = v___x_305_;
goto v___jp_185_;
}
v___jp_179_:
{
lean_object* v___x_182_; lean_object* v___x_183_; 
v___x_182_ = lean_nat_add(v_i_172_, v___y_181_);
lean_dec(v_i_172_);
v___x_183_ = lean_string_push(v_acc_173_, v___y_180_);
v_i_172_ = v___x_182_;
v_acc_173_ = v___x_183_;
goto _start;
}
v___jp_185_:
{
uint32_t v___x_187_; uint8_t v___x_188_; 
v___x_187_ = 127;
v___x_188_ = lean_uint32_dec_le(v_val_186_, v___x_187_);
if (v___x_188_ == 0)
{
uint32_t v___x_189_; uint8_t v___x_190_; 
v___x_189_ = 2047;
v___x_190_ = lean_uint32_dec_le(v_val_186_, v___x_189_);
if (v___x_190_ == 0)
{
uint32_t v___x_191_; uint8_t v___x_192_; 
v___x_191_ = 65535;
v___x_192_ = lean_uint32_dec_le(v_val_186_, v___x_191_);
if (v___x_192_ == 0)
{
lean_object* v___x_193_; 
v___x_193_ = lean_unsigned_to_nat(4u);
v___y_180_ = v_val_186_;
v___y_181_ = v___x_193_;
goto v___jp_179_;
}
else
{
v___y_180_ = v_val_186_;
v___y_181_ = v___x_174_;
goto v___jp_179_;
}
}
else
{
lean_object* v___x_194_; 
v___x_194_ = lean_unsigned_to_nat(2u);
v___y_180_ = v_val_186_;
v___y_181_ = v___x_194_;
goto v___jp_179_;
}
}
else
{
lean_object* v___x_195_; 
v___x_195_ = lean_unsigned_to_nat(1u);
v___y_180_ = v_val_186_;
v___y_181_ = v___x_195_;
goto v___jp_179_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Lossy_0__String_fromUTF8Lossy_go___boxed(lean_object* v_b_306_, lean_object* v_i_307_, lean_object* v_acc_308_){
_start:
{
lean_object* v_res_309_; 
v_res_309_ = l___private_Init_Data_String_Lossy_0__String_fromUTF8Lossy_go(v_b_306_, v_i_307_, v_acc_308_);
lean_dec_ref(v_b_306_);
return v_res_309_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Lossy_0__String_fromUTF8Lossy_go___cold___boxed(lean_object* v_b_310_, lean_object* v_i_311_, lean_object* v_acc_312_){
_start:
{
lean_object* v_res_313_; 
v_res_313_ = l___private_Init_Data_String_Lossy_0__String_fromUTF8Lossy_go___cold(v_b_310_, v_i_311_, v_acc_312_);
lean_dec(v_i_311_);
lean_dec_ref(v_b_310_);
return v_res_313_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Lossy_0__String_fromUTF8Lossy_go_match__1_splitter___redArg(lean_object* v_x_314_, lean_object* v_h__1_315_, lean_object* v_h__2_316_){
_start:
{
if (lean_obj_tag(v_x_314_) == 0)
{
lean_object* v___x_317_; lean_object* v___x_318_; 
lean_dec(v_h__1_315_);
v___x_317_ = lean_box(0);
v___x_318_ = lean_apply_1(v_h__2_316_, v___x_317_);
return v___x_318_;
}
else
{
lean_object* v_val_319_; lean_object* v___x_320_; 
lean_dec(v_h__2_316_);
v_val_319_ = lean_ctor_get(v_x_314_, 0);
lean_inc(v_val_319_);
lean_dec_ref_known(v_x_314_, 1);
v___x_320_ = lean_apply_1(v_h__1_315_, v_val_319_);
return v___x_320_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Lossy_0__String_fromUTF8Lossy_go_match__1_splitter(lean_object* v_motive_321_, lean_object* v_x_322_, lean_object* v_h__1_323_, lean_object* v_h__2_324_){
_start:
{
if (lean_obj_tag(v_x_322_) == 0)
{
lean_object* v___x_325_; lean_object* v___x_326_; 
lean_dec(v_h__1_323_);
v___x_325_ = lean_box(0);
v___x_326_ = lean_apply_1(v_h__2_324_, v___x_325_);
return v___x_326_;
}
else
{
lean_object* v_val_327_; lean_object* v___x_328_; 
lean_dec(v_h__2_324_);
v_val_327_ = lean_ctor_get(v_x_322_, 0);
lean_inc(v_val_327_);
lean_dec_ref_known(v_x_322_, 1);
v___x_328_ = lean_apply_1(v_h__1_323_, v_val_327_);
return v___x_328_;
}
}
}
LEAN_EXPORT lean_object* l_String_fromUTF8Lossy(lean_object* v_b_330_){
_start:
{
lean_object* v___x_331_; lean_object* v___x_332_; lean_object* v___x_333_; 
v___x_331_ = lean_unsigned_to_nat(0u);
v___x_332_ = ((lean_object*)(l_String_fromUTF8Lossy___closed__0));
v___x_333_ = l___private_Init_Data_String_Lossy_0__String_fromUTF8Lossy_go(v_b_330_, v___x_331_, v___x_332_);
return v___x_333_;
}
}
LEAN_EXPORT lean_object* l_String_fromUTF8Lossy___boxed(lean_object* v_b_334_){
_start:
{
lean_object* v_res_335_; 
v_res_335_ = l_String_fromUTF8Lossy(v_b_334_);
lean_dec_ref(v_b_334_);
return v_res_335_;
}
}
lean_object* runtime_initialize_Init_Data_String_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Decode(uint8_t builtin);
lean_object* runtime_initialize_Init_WFTactics(uint8_t builtin);
lean_object* runtime_initialize_Init_Omega(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Init_Data_String_Lossy(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Data_String_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Decode(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_WFTactics(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Init_Data_String_Lossy(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Data_String_Basic(uint8_t builtin);
lean_object* initialize_Init_Data_String_Decode(uint8_t builtin);
lean_object* initialize_Init_WFTactics(uint8_t builtin);
lean_object* initialize_Init_Omega(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Init_Data_String_Lossy(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Data_String_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Decode(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_WFTactics(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Lossy(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Init_Data_String_Lossy(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Init_Data_String_Lossy(builtin);
}
#ifdef __cplusplus
}
#endif
