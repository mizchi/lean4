// Lean compiler output
// Module: Std.Http.Data.Headers.Bytes
// Imports: public import Init.Data.String.Basic public import Std.Http.Internal.Char import Init.Omega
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
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint32_t lean_uint8_to_uint32(uint8_t);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_string_get_byte_fast(lean_object*, lean_object*);
uint8_t lean_uint8_dec_eq(uint8_t, uint8_t);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_usize_to_nat(size_t);
uint8_t lean_usize_dec_lt(size_t, size_t);
size_t lean_usize_add(size_t, size_t);
uint8_t lean_is_scalar(lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_uint32_dec_le(uint32_t, uint32_t);
LEAN_EXPORT uint8_t l_Std_Http_Internal_Bytes_allFrom(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Bytes_allFrom___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Internal_Bytes_all(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Bytes_all___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Internal_Bytes_isTchar(uint8_t);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Bytes_isTchar___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Internal_Bytes_isNotWhitespace(uint8_t);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Bytes_isNotWhitespace___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Internal_Bytes_get(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Bytes_get___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Bytes_skipWhitespace___usize(lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Bytes_skipWhitespace(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Bytes_skipWhitespace___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Bytes_skipWhitespace___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Bytes_skipWhitespaceBack(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Bytes_skipWhitespaceBack___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Bytes_findByte(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Bytes_findByte___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Internal_Bytes_allBetween___usize(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT uint8_t l_Std_Http_Internal_Bytes_allBetween(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Bytes_allBetween___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Bytes_allBetween___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Bytes_skipZeros___usize(lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Bytes_skipZeros(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Bytes_skipZeros___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Bytes_skipZeros___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Bytes_findLastByte(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Bytes_findLastByte___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Internal_Bytes_allFrom(lean_object* v_p_1_, lean_object* v_s_2_, lean_object* v_i_3_){
_start:
{
lean_object* v___x_4_; uint8_t v___x_5_; 
v___x_4_ = lean_string_utf8_byte_size(v_s_2_);
v___x_5_ = lean_nat_dec_lt(v_i_3_, v___x_4_);
if (v___x_5_ == 0)
{
uint8_t v___x_6_; 
lean_dec(v_i_3_);
lean_dec_ref(v_p_1_);
v___x_6_ = 1;
return v___x_6_;
}
else
{
uint8_t v___x_7_; lean_object* v___x_8_; lean_object* v___x_9_; uint8_t v___x_10_; 
lean_inc(v_i_3_);
v___x_7_ = lean_string_get_byte_fast(v_s_2_, v_i_3_);
v___x_8_ = lean_box(v___x_7_);
lean_inc_ref(v_p_1_);
v___x_9_ = lean_apply_1(v_p_1_, v___x_8_);
v___x_10_ = lean_unbox(v___x_9_);
if (v___x_10_ == 0)
{
uint8_t v___x_11_; 
lean_dec(v_i_3_);
lean_dec_ref(v_p_1_);
v___x_11_ = lean_unbox(v___x_9_);
return v___x_11_;
}
else
{
lean_object* v___x_12_; lean_object* v___x_13_; 
v___x_12_ = lean_unsigned_to_nat(1u);
v___x_13_ = lean_nat_add(v_i_3_, v___x_12_);
lean_dec(v_i_3_);
v_i_3_ = v___x_13_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Bytes_allFrom___boxed(lean_object* v_p_15_, lean_object* v_s_16_, lean_object* v_i_17_){
_start:
{
uint8_t v_res_18_; lean_object* v_r_19_; 
v_res_18_ = l_Std_Http_Internal_Bytes_allFrom(v_p_15_, v_s_16_, v_i_17_);
lean_dec_ref(v_s_16_);
v_r_19_ = lean_box(v_res_18_);
return v_r_19_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Internal_Bytes_all(lean_object* v_p_20_, lean_object* v_s_21_){
_start:
{
lean_object* v___x_22_; uint8_t v___x_23_; 
v___x_22_ = lean_unsigned_to_nat(0u);
v___x_23_ = l_Std_Http_Internal_Bytes_allFrom(v_p_20_, v_s_21_, v___x_22_);
return v___x_23_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Bytes_all___boxed(lean_object* v_p_24_, lean_object* v_s_25_){
_start:
{
uint8_t v_res_26_; lean_object* v_r_27_; 
v_res_26_ = l_Std_Http_Internal_Bytes_all(v_p_24_, v_s_25_);
lean_dec_ref(v_s_25_);
v_r_27_ = lean_box(v_res_26_);
return v_r_27_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Internal_Bytes_isTchar(uint8_t v_b_28_){
_start:
{
uint32_t v___x_29_; uint32_t v___x_30_; uint8_t v___x_31_; 
v___x_29_ = lean_uint8_to_uint32(v_b_28_);
v___x_30_ = 33;
v___x_31_ = lean_uint32_dec_eq(v___x_29_, v___x_30_);
if (v___x_31_ == 0)
{
uint32_t v___x_32_; uint8_t v___x_33_; 
v___x_32_ = 35;
v___x_33_ = lean_uint32_dec_eq(v___x_29_, v___x_32_);
if (v___x_33_ == 0)
{
uint32_t v___x_34_; uint8_t v___x_35_; 
v___x_34_ = 36;
v___x_35_ = lean_uint32_dec_eq(v___x_29_, v___x_34_);
if (v___x_35_ == 0)
{
uint32_t v___x_36_; uint8_t v___x_37_; 
v___x_36_ = 37;
v___x_37_ = lean_uint32_dec_eq(v___x_29_, v___x_36_);
if (v___x_37_ == 0)
{
uint32_t v___x_38_; uint8_t v___x_39_; 
v___x_38_ = 38;
v___x_39_ = lean_uint32_dec_eq(v___x_29_, v___x_38_);
if (v___x_39_ == 0)
{
uint32_t v___x_40_; uint8_t v___x_41_; 
v___x_40_ = 39;
v___x_41_ = lean_uint32_dec_eq(v___x_29_, v___x_40_);
if (v___x_41_ == 0)
{
uint32_t v___x_42_; uint8_t v___x_43_; 
v___x_42_ = 42;
v___x_43_ = lean_uint32_dec_eq(v___x_29_, v___x_42_);
if (v___x_43_ == 0)
{
uint32_t v___x_44_; uint8_t v___x_45_; 
v___x_44_ = 43;
v___x_45_ = lean_uint32_dec_eq(v___x_29_, v___x_44_);
if (v___x_45_ == 0)
{
uint32_t v___x_46_; uint8_t v___x_47_; 
v___x_46_ = 45;
v___x_47_ = lean_uint32_dec_eq(v___x_29_, v___x_46_);
if (v___x_47_ == 0)
{
uint32_t v___x_48_; uint8_t v___x_49_; 
v___x_48_ = 46;
v___x_49_ = lean_uint32_dec_eq(v___x_29_, v___x_48_);
if (v___x_49_ == 0)
{
uint32_t v___x_50_; uint8_t v___x_51_; 
v___x_50_ = 94;
v___x_51_ = lean_uint32_dec_eq(v___x_29_, v___x_50_);
if (v___x_51_ == 0)
{
uint32_t v___x_52_; uint8_t v___x_53_; 
v___x_52_ = 95;
v___x_53_ = lean_uint32_dec_eq(v___x_29_, v___x_52_);
if (v___x_53_ == 0)
{
uint32_t v___x_54_; uint8_t v___x_55_; 
v___x_54_ = 96;
v___x_55_ = lean_uint32_dec_eq(v___x_29_, v___x_54_);
if (v___x_55_ == 0)
{
uint32_t v___x_56_; uint8_t v___x_57_; 
v___x_56_ = 124;
v___x_57_ = lean_uint32_dec_eq(v___x_29_, v___x_56_);
if (v___x_57_ == 0)
{
uint32_t v___x_58_; uint8_t v___x_59_; 
v___x_58_ = 126;
v___x_59_ = lean_uint32_dec_eq(v___x_29_, v___x_58_);
if (v___x_59_ == 0)
{
uint32_t v___x_70_; uint8_t v___x_71_; 
v___x_70_ = 48;
v___x_71_ = lean_uint32_dec_le(v___x_70_, v___x_29_);
if (v___x_71_ == 0)
{
goto v___jp_65_;
}
else
{
uint32_t v___x_72_; uint8_t v___x_73_; 
v___x_72_ = 57;
v___x_73_ = lean_uint32_dec_le(v___x_29_, v___x_72_);
if (v___x_73_ == 0)
{
goto v___jp_65_;
}
else
{
return v___x_73_;
}
}
v___jp_60_:
{
uint32_t v___x_61_; uint8_t v___x_62_; 
v___x_61_ = 97;
v___x_62_ = lean_uint32_dec_le(v___x_61_, v___x_29_);
if (v___x_62_ == 0)
{
return v___x_62_;
}
else
{
uint32_t v___x_63_; uint8_t v___x_64_; 
v___x_63_ = 122;
v___x_64_ = lean_uint32_dec_le(v___x_29_, v___x_63_);
return v___x_64_;
}
}
v___jp_65_:
{
uint32_t v___x_66_; uint8_t v___x_67_; 
v___x_66_ = 65;
v___x_67_ = lean_uint32_dec_le(v___x_66_, v___x_29_);
if (v___x_67_ == 0)
{
goto v___jp_60_;
}
else
{
uint32_t v___x_68_; uint8_t v___x_69_; 
v___x_68_ = 90;
v___x_69_ = lean_uint32_dec_le(v___x_29_, v___x_68_);
if (v___x_69_ == 0)
{
goto v___jp_60_;
}
else
{
return v___x_69_;
}
}
}
}
else
{
return v___x_59_;
}
}
else
{
return v___x_57_;
}
}
else
{
return v___x_55_;
}
}
else
{
return v___x_53_;
}
}
else
{
return v___x_51_;
}
}
else
{
return v___x_49_;
}
}
else
{
return v___x_47_;
}
}
else
{
return v___x_45_;
}
}
else
{
return v___x_43_;
}
}
else
{
return v___x_41_;
}
}
else
{
return v___x_39_;
}
}
else
{
return v___x_37_;
}
}
else
{
return v___x_35_;
}
}
else
{
return v___x_33_;
}
}
else
{
return v___x_31_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Bytes_isTchar___boxed(lean_object* v_b_74_){
_start:
{
uint8_t v_b_boxed_75_; uint8_t v_res_76_; lean_object* v_r_77_; 
v_b_boxed_75_ = lean_unbox(v_b_74_);
v_res_76_ = l_Std_Http_Internal_Bytes_isTchar(v_b_boxed_75_);
v_r_77_ = lean_box(v_res_76_);
return v_r_77_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Internal_Bytes_isNotWhitespace(uint8_t v_b_78_){
_start:
{
uint32_t v___x_79_; uint32_t v___x_80_; uint8_t v___x_81_; 
v___x_79_ = lean_uint8_to_uint32(v_b_78_);
v___x_80_ = 32;
v___x_81_ = lean_uint32_dec_eq(v___x_79_, v___x_80_);
if (v___x_81_ == 0)
{
uint32_t v___x_82_; uint8_t v___x_83_; 
v___x_82_ = 9;
v___x_83_ = lean_uint32_dec_eq(v___x_79_, v___x_82_);
if (v___x_83_ == 0)
{
uint32_t v___x_84_; uint8_t v___x_85_; 
v___x_84_ = 13;
v___x_85_ = lean_uint32_dec_eq(v___x_79_, v___x_84_);
if (v___x_85_ == 0)
{
uint32_t v___x_86_; uint8_t v___x_87_; 
v___x_86_ = 10;
v___x_87_ = lean_uint32_dec_eq(v___x_79_, v___x_86_);
if (v___x_87_ == 0)
{
uint8_t v___x_88_; 
v___x_88_ = 1;
return v___x_88_;
}
else
{
return v___x_85_;
}
}
else
{
return v___x_83_;
}
}
else
{
return v___x_81_;
}
}
else
{
uint8_t v___x_89_; 
v___x_89_ = 0;
return v___x_89_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Bytes_isNotWhitespace___boxed(lean_object* v_b_90_){
_start:
{
uint8_t v_b_boxed_91_; uint8_t v_res_92_; lean_object* v_r_93_; 
v_b_boxed_91_ = lean_unbox(v_b_90_);
v_res_92_ = l_Std_Http_Internal_Bytes_isNotWhitespace(v_b_boxed_91_);
v_r_93_ = lean_box(v_res_92_);
return v_r_93_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Internal_Bytes_get(lean_object* v_s_94_, lean_object* v_i_95_){
_start:
{
lean_object* v___x_96_; uint8_t v___x_97_; 
v___x_96_ = lean_string_utf8_byte_size(v_s_94_);
v___x_97_ = lean_nat_dec_lt(v_i_95_, v___x_96_);
if (v___x_97_ == 0)
{
uint8_t v___x_98_; 
lean_dec(v_i_95_);
v___x_98_ = 0;
return v___x_98_;
}
else
{
uint8_t v___x_99_; 
v___x_99_ = lean_string_get_byte_fast(v_s_94_, v_i_95_);
return v___x_99_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Bytes_get___boxed(lean_object* v_s_100_, lean_object* v_i_101_){
_start:
{
uint8_t v_res_102_; lean_object* v_r_103_; 
v_res_102_ = l_Std_Http_Internal_Bytes_get(v_s_100_, v_i_101_);
lean_dec_ref(v_s_100_);
v_r_103_ = lean_box(v_res_102_);
return v_r_103_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Bytes_skipWhitespace___usize(lean_object* v_s_104_, size_t v_i_105_, size_t v_stop_106_){
_start:
{
lean_object* v_i_107_; uint8_t v___x_108_; 
v_i_107_ = lean_usize_to_nat(v_i_105_);
v___x_108_ = lean_usize_dec_lt(v_i_105_, v_stop_106_);
if (v___x_108_ == 0)
{
return v_i_107_;
}
else
{
lean_object* v___x_109_; uint8_t v___x_110_; 
v___x_109_ = lean_string_utf8_byte_size(v_s_104_);
v___x_110_ = lean_nat_dec_lt(v_i_107_, v___x_109_);
if (v___x_110_ == 0)
{
return v_i_107_;
}
else
{
uint8_t v___x_115_; uint32_t v___x_116_; uint32_t v___x_117_; uint8_t v___x_118_; 
lean_inc(v_i_107_);
v___x_115_ = lean_string_get_byte_fast(v_s_104_, v_i_107_);
v___x_116_ = lean_uint8_to_uint32(v___x_115_);
v___x_117_ = 32;
v___x_118_ = lean_uint32_dec_eq(v___x_116_, v___x_117_);
if (v___x_118_ == 0)
{
uint32_t v___x_119_; uint8_t v___x_120_; 
v___x_119_ = 9;
v___x_120_ = lean_uint32_dec_eq(v___x_116_, v___x_119_);
if (v___x_120_ == 0)
{
uint32_t v___x_121_; uint8_t v___x_122_; 
v___x_121_ = 13;
v___x_122_ = lean_uint32_dec_eq(v___x_116_, v___x_121_);
if (v___x_122_ == 0)
{
uint32_t v___x_123_; uint8_t v___x_124_; 
v___x_123_ = 10;
v___x_124_ = lean_uint32_dec_eq(v___x_116_, v___x_123_);
if (v___x_124_ == 0)
{
return v_i_107_;
}
else
{
lean_dec(v_i_107_);
goto v___jp_111_;
}
}
else
{
lean_dec(v_i_107_);
goto v___jp_111_;
}
}
else
{
lean_dec(v_i_107_);
goto v___jp_111_;
}
}
else
{
lean_dec(v_i_107_);
goto v___jp_111_;
}
v___jp_111_:
{
size_t v___x_112_; size_t v___x_113_; 
v___x_112_ = ((size_t)1ULL);
v___x_113_ = lean_usize_add(v_i_105_, v___x_112_);
v_i_105_ = v___x_113_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Bytes_skipWhitespace(lean_object* v_s_125_, lean_object* v_i_126_, lean_object* v_stop_127_){
_start:
{
uint8_t v___x_146_; 
v___x_146_ = lean_is_scalar(v_i_126_);
if (v___x_146_ == 0)
{
goto v___jp_128_;
}
else
{
uint8_t v___x_147_; 
v___x_147_ = lean_is_scalar(v_stop_127_);
if (v___x_147_ == 0)
{
goto v___jp_128_;
}
else
{
size_t v___x_148_; size_t v___x_149_; lean_object* v___x_150_; 
v___x_148_ = lean_usize_of_nat(v_i_126_);
lean_dec(v_i_126_);
v___x_149_ = lean_usize_of_nat(v_stop_127_);
v___x_150_ = l_Std_Http_Internal_Bytes_skipWhitespace___usize(v_s_125_, v___x_148_, v___x_149_);
return v___x_150_;
}
}
v___jp_128_:
{
uint8_t v___x_129_; 
v___x_129_ = lean_nat_dec_lt(v_i_126_, v_stop_127_);
if (v___x_129_ == 0)
{
return v_i_126_;
}
else
{
lean_object* v___x_130_; uint8_t v___x_131_; 
v___x_130_ = lean_string_utf8_byte_size(v_s_125_);
v___x_131_ = lean_nat_dec_lt(v_i_126_, v___x_130_);
if (v___x_131_ == 0)
{
return v_i_126_;
}
else
{
uint8_t v___x_136_; uint32_t v___x_137_; uint32_t v___x_138_; uint8_t v___x_139_; 
lean_inc(v_i_126_);
v___x_136_ = lean_string_get_byte_fast(v_s_125_, v_i_126_);
v___x_137_ = lean_uint8_to_uint32(v___x_136_);
v___x_138_ = 32;
v___x_139_ = lean_uint32_dec_eq(v___x_137_, v___x_138_);
if (v___x_139_ == 0)
{
uint32_t v___x_140_; uint8_t v___x_141_; 
v___x_140_ = 9;
v___x_141_ = lean_uint32_dec_eq(v___x_137_, v___x_140_);
if (v___x_141_ == 0)
{
uint32_t v___x_142_; uint8_t v___x_143_; 
v___x_142_ = 13;
v___x_143_ = lean_uint32_dec_eq(v___x_137_, v___x_142_);
if (v___x_143_ == 0)
{
uint32_t v___x_144_; uint8_t v___x_145_; 
v___x_144_ = 10;
v___x_145_ = lean_uint32_dec_eq(v___x_137_, v___x_144_);
if (v___x_145_ == 0)
{
return v_i_126_;
}
else
{
goto v___jp_132_;
}
}
else
{
goto v___jp_132_;
}
}
else
{
goto v___jp_132_;
}
}
else
{
goto v___jp_132_;
}
v___jp_132_:
{
lean_object* v___x_133_; lean_object* v___x_134_; 
v___x_133_ = lean_unsigned_to_nat(1u);
v___x_134_ = lean_nat_add(v_i_126_, v___x_133_);
lean_dec(v_i_126_);
v_i_126_ = v___x_134_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Bytes_skipWhitespace___usize___boxed(lean_object* v_s_151_, lean_object* v_i_152_, lean_object* v_stop_153_){
_start:
{
size_t v_i_boxed_154_; size_t v_stop_boxed_155_; lean_object* v_res_156_; 
v_i_boxed_154_ = lean_unbox_usize(v_i_152_);
lean_dec(v_i_152_);
v_stop_boxed_155_ = lean_unbox_usize(v_stop_153_);
lean_dec(v_stop_153_);
v_res_156_ = l_Std_Http_Internal_Bytes_skipWhitespace___usize(v_s_151_, v_i_boxed_154_, v_stop_boxed_155_);
lean_dec_ref(v_s_151_);
return v_res_156_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Bytes_skipWhitespace___boxed(lean_object* v_s_157_, lean_object* v_i_158_, lean_object* v_stop_159_){
_start:
{
lean_object* v_res_160_; 
v_res_160_ = l_Std_Http_Internal_Bytes_skipWhitespace(v_s_157_, v_i_158_, v_stop_159_);
lean_dec(v_stop_159_);
lean_dec_ref(v_s_157_);
return v_res_160_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Bytes_skipWhitespaceBack(lean_object* v_s_161_, lean_object* v_start_162_, lean_object* v_j_163_){
_start:
{
uint8_t v___x_164_; 
v___x_164_ = lean_nat_dec_lt(v_start_162_, v_j_163_);
if (v___x_164_ == 0)
{
return v_j_163_;
}
else
{
lean_object* v___x_165_; lean_object* v___x_166_; uint8_t v___y_168_; lean_object* v___x_182_; uint8_t v___x_183_; 
v___x_165_ = lean_unsigned_to_nat(1u);
v___x_166_ = lean_nat_sub(v_j_163_, v___x_165_);
v___x_182_ = lean_string_utf8_byte_size(v_s_161_);
v___x_183_ = lean_nat_dec_lt(v___x_166_, v___x_182_);
if (v___x_183_ == 0)
{
uint8_t v___x_184_; 
v___x_184_ = 0;
v___y_168_ = v___x_184_;
goto v___jp_167_;
}
else
{
uint8_t v___x_185_; 
lean_inc(v___x_166_);
v___x_185_ = lean_string_get_byte_fast(v_s_161_, v___x_166_);
v___y_168_ = v___x_185_;
goto v___jp_167_;
}
v___jp_167_:
{
uint32_t v___x_169_; uint32_t v___x_170_; uint8_t v___x_171_; 
v___x_169_ = lean_uint8_to_uint32(v___y_168_);
v___x_170_ = 32;
v___x_171_ = lean_uint32_dec_eq(v___x_169_, v___x_170_);
if (v___x_171_ == 0)
{
uint32_t v___x_172_; uint8_t v___x_173_; 
v___x_172_ = 9;
v___x_173_ = lean_uint32_dec_eq(v___x_169_, v___x_172_);
if (v___x_173_ == 0)
{
uint32_t v___x_174_; uint8_t v___x_175_; 
v___x_174_ = 13;
v___x_175_ = lean_uint32_dec_eq(v___x_169_, v___x_174_);
if (v___x_175_ == 0)
{
uint32_t v___x_176_; uint8_t v___x_177_; 
v___x_176_ = 10;
v___x_177_ = lean_uint32_dec_eq(v___x_169_, v___x_176_);
if (v___x_177_ == 0)
{
lean_dec(v___x_166_);
return v_j_163_;
}
else
{
lean_dec(v_j_163_);
v_j_163_ = v___x_166_;
goto _start;
}
}
else
{
lean_dec(v_j_163_);
v_j_163_ = v___x_166_;
goto _start;
}
}
else
{
lean_dec(v_j_163_);
v_j_163_ = v___x_166_;
goto _start;
}
}
else
{
lean_dec(v_j_163_);
v_j_163_ = v___x_166_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Bytes_skipWhitespaceBack___boxed(lean_object* v_s_186_, lean_object* v_start_187_, lean_object* v_j_188_){
_start:
{
lean_object* v_res_189_; 
v_res_189_ = l_Std_Http_Internal_Bytes_skipWhitespaceBack(v_s_186_, v_start_187_, v_j_188_);
lean_dec(v_start_187_);
lean_dec_ref(v_s_186_);
return v_res_189_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Bytes_findByte(lean_object* v_s_190_, uint8_t v_b_191_, lean_object* v_i_192_){
_start:
{
lean_object* v___x_193_; uint8_t v___x_194_; 
v___x_193_ = lean_string_utf8_byte_size(v_s_190_);
v___x_194_ = lean_nat_dec_lt(v_i_192_, v___x_193_);
if (v___x_194_ == 0)
{
lean_dec(v_i_192_);
return v___x_193_;
}
else
{
uint8_t v___x_195_; uint8_t v___x_196_; 
lean_inc(v_i_192_);
v___x_195_ = lean_string_get_byte_fast(v_s_190_, v_i_192_);
v___x_196_ = lean_uint8_dec_eq(v___x_195_, v_b_191_);
if (v___x_196_ == 0)
{
lean_object* v___x_197_; lean_object* v___x_198_; 
v___x_197_ = lean_unsigned_to_nat(1u);
v___x_198_ = lean_nat_add(v_i_192_, v___x_197_);
lean_dec(v_i_192_);
v_i_192_ = v___x_198_;
goto _start;
}
else
{
return v_i_192_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Bytes_findByte___boxed(lean_object* v_s_200_, lean_object* v_b_201_, lean_object* v_i_202_){
_start:
{
uint8_t v_b_boxed_203_; lean_object* v_res_204_; 
v_b_boxed_203_ = lean_unbox(v_b_201_);
v_res_204_ = l_Std_Http_Internal_Bytes_findByte(v_s_200_, v_b_boxed_203_, v_i_202_);
lean_dec_ref(v_s_200_);
return v_res_204_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Internal_Bytes_allBetween___usize(lean_object* v_p_205_, lean_object* v_s_206_, size_t v_i_207_, size_t v_j_208_){
_start:
{
lean_object* v_i_209_; uint8_t v___x_210_; 
v_i_209_ = lean_usize_to_nat(v_i_207_);
v___x_210_ = lean_usize_dec_lt(v_i_207_, v_j_208_);
if (v___x_210_ == 0)
{
uint8_t v___x_211_; 
lean_dec(v_i_209_);
lean_dec_ref(v_p_205_);
v___x_211_ = 1;
return v___x_211_;
}
else
{
uint8_t v___y_213_; lean_object* v___x_221_; uint8_t v___x_222_; 
v___x_221_ = lean_string_utf8_byte_size(v_s_206_);
v___x_222_ = lean_nat_dec_lt(v_i_209_, v___x_221_);
if (v___x_222_ == 0)
{
uint8_t v___x_223_; 
lean_dec(v_i_209_);
v___x_223_ = 0;
v___y_213_ = v___x_223_;
goto v___jp_212_;
}
else
{
uint8_t v___x_224_; 
v___x_224_ = lean_string_get_byte_fast(v_s_206_, v_i_209_);
v___y_213_ = v___x_224_;
goto v___jp_212_;
}
v___jp_212_:
{
lean_object* v___x_214_; lean_object* v___x_215_; uint8_t v___x_216_; 
v___x_214_ = lean_box(v___y_213_);
lean_inc_ref(v_p_205_);
v___x_215_ = lean_apply_1(v_p_205_, v___x_214_);
v___x_216_ = lean_unbox(v___x_215_);
if (v___x_216_ == 0)
{
uint8_t v___x_217_; 
lean_dec_ref(v_p_205_);
v___x_217_ = lean_unbox(v___x_215_);
return v___x_217_;
}
else
{
size_t v___x_218_; size_t v___x_219_; 
v___x_218_ = ((size_t)1ULL);
v___x_219_ = lean_usize_add(v_i_207_, v___x_218_);
v_i_207_ = v___x_219_;
goto _start;
}
}
}
}
}
LEAN_EXPORT uint8_t l_Std_Http_Internal_Bytes_allBetween(lean_object* v_p_225_, lean_object* v_s_226_, lean_object* v_i_227_, lean_object* v_j_228_){
_start:
{
uint8_t v___x_245_; 
v___x_245_ = lean_is_scalar(v_i_227_);
if (v___x_245_ == 0)
{
goto v___jp_229_;
}
else
{
uint8_t v___x_246_; 
v___x_246_ = lean_is_scalar(v_j_228_);
if (v___x_246_ == 0)
{
goto v___jp_229_;
}
else
{
size_t v___x_247_; size_t v___x_248_; uint8_t v___x_249_; 
v___x_247_ = lean_usize_of_nat(v_i_227_);
lean_dec(v_i_227_);
v___x_248_ = lean_usize_of_nat(v_j_228_);
v___x_249_ = l_Std_Http_Internal_Bytes_allBetween___usize(v_p_225_, v_s_226_, v___x_247_, v___x_248_);
return v___x_249_;
}
}
v___jp_229_:
{
uint8_t v___x_230_; 
v___x_230_ = lean_nat_dec_lt(v_i_227_, v_j_228_);
if (v___x_230_ == 0)
{
uint8_t v___x_231_; 
lean_dec(v_i_227_);
lean_dec_ref(v_p_225_);
v___x_231_ = 1;
return v___x_231_;
}
else
{
uint8_t v___y_233_; lean_object* v___x_241_; uint8_t v___x_242_; 
v___x_241_ = lean_string_utf8_byte_size(v_s_226_);
v___x_242_ = lean_nat_dec_lt(v_i_227_, v___x_241_);
if (v___x_242_ == 0)
{
uint8_t v___x_243_; 
v___x_243_ = 0;
v___y_233_ = v___x_243_;
goto v___jp_232_;
}
else
{
uint8_t v___x_244_; 
lean_inc(v_i_227_);
v___x_244_ = lean_string_get_byte_fast(v_s_226_, v_i_227_);
v___y_233_ = v___x_244_;
goto v___jp_232_;
}
v___jp_232_:
{
lean_object* v___x_234_; lean_object* v___x_235_; uint8_t v___x_236_; 
v___x_234_ = lean_box(v___y_233_);
lean_inc_ref(v_p_225_);
v___x_235_ = lean_apply_1(v_p_225_, v___x_234_);
v___x_236_ = lean_unbox(v___x_235_);
if (v___x_236_ == 0)
{
uint8_t v___x_237_; 
lean_dec(v_i_227_);
lean_dec_ref(v_p_225_);
v___x_237_ = lean_unbox(v___x_235_);
return v___x_237_;
}
else
{
lean_object* v___x_238_; lean_object* v___x_239_; 
v___x_238_ = lean_unsigned_to_nat(1u);
v___x_239_ = lean_nat_add(v_i_227_, v___x_238_);
lean_dec(v_i_227_);
v_i_227_ = v___x_239_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Bytes_allBetween___usize___boxed(lean_object* v_p_250_, lean_object* v_s_251_, lean_object* v_i_252_, lean_object* v_j_253_){
_start:
{
size_t v_i_boxed_254_; size_t v_j_boxed_255_; uint8_t v_res_256_; lean_object* v_r_257_; 
v_i_boxed_254_ = lean_unbox_usize(v_i_252_);
lean_dec(v_i_252_);
v_j_boxed_255_ = lean_unbox_usize(v_j_253_);
lean_dec(v_j_253_);
v_res_256_ = l_Std_Http_Internal_Bytes_allBetween___usize(v_p_250_, v_s_251_, v_i_boxed_254_, v_j_boxed_255_);
lean_dec_ref(v_s_251_);
v_r_257_ = lean_box(v_res_256_);
return v_r_257_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Bytes_allBetween___boxed(lean_object* v_p_258_, lean_object* v_s_259_, lean_object* v_i_260_, lean_object* v_j_261_){
_start:
{
uint8_t v_res_262_; lean_object* v_r_263_; 
v_res_262_ = l_Std_Http_Internal_Bytes_allBetween(v_p_258_, v_s_259_, v_i_260_, v_j_261_);
lean_dec(v_j_261_);
lean_dec_ref(v_s_259_);
v_r_263_ = lean_box(v_res_262_);
return v_r_263_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Bytes_skipZeros___usize(lean_object* v_s_264_, size_t v_i_265_, size_t v_stop_266_){
_start:
{
lean_object* v_i_267_; uint8_t v___x_268_; 
v_i_267_ = lean_usize_to_nat(v_i_265_);
v___x_268_ = lean_usize_dec_lt(v_i_265_, v_stop_266_);
if (v___x_268_ == 0)
{
return v_i_267_;
}
else
{
uint8_t v___y_270_; lean_object* v___x_276_; uint8_t v___x_277_; 
v___x_276_ = lean_string_utf8_byte_size(v_s_264_);
v___x_277_ = lean_nat_dec_lt(v_i_267_, v___x_276_);
if (v___x_277_ == 0)
{
uint8_t v___x_278_; 
v___x_278_ = 0;
v___y_270_ = v___x_278_;
goto v___jp_269_;
}
else
{
uint8_t v___x_279_; 
lean_inc(v_i_267_);
v___x_279_ = lean_string_get_byte_fast(v_s_264_, v_i_267_);
v___y_270_ = v___x_279_;
goto v___jp_269_;
}
v___jp_269_:
{
uint8_t v___x_271_; uint8_t v___x_272_; 
v___x_271_ = 48;
v___x_272_ = lean_uint8_dec_eq(v___y_270_, v___x_271_);
if (v___x_272_ == 0)
{
return v_i_267_;
}
else
{
size_t v___x_273_; size_t v___x_274_; 
lean_dec(v_i_267_);
v___x_273_ = ((size_t)1ULL);
v___x_274_ = lean_usize_add(v_i_265_, v___x_273_);
v_i_265_ = v___x_274_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Bytes_skipZeros(lean_object* v_s_280_, lean_object* v_i_281_, lean_object* v_stop_282_){
_start:
{
uint8_t v___x_296_; 
v___x_296_ = lean_is_scalar(v_i_281_);
if (v___x_296_ == 0)
{
goto v___jp_283_;
}
else
{
uint8_t v___x_297_; 
v___x_297_ = lean_is_scalar(v_stop_282_);
if (v___x_297_ == 0)
{
goto v___jp_283_;
}
else
{
size_t v___x_298_; size_t v___x_299_; lean_object* v___x_300_; 
v___x_298_ = lean_usize_of_nat(v_i_281_);
lean_dec(v_i_281_);
v___x_299_ = lean_usize_of_nat(v_stop_282_);
v___x_300_ = l_Std_Http_Internal_Bytes_skipZeros___usize(v_s_280_, v___x_298_, v___x_299_);
return v___x_300_;
}
}
v___jp_283_:
{
uint8_t v___x_284_; 
v___x_284_ = lean_nat_dec_lt(v_i_281_, v_stop_282_);
if (v___x_284_ == 0)
{
return v_i_281_;
}
else
{
uint8_t v___y_286_; lean_object* v___x_292_; uint8_t v___x_293_; 
v___x_292_ = lean_string_utf8_byte_size(v_s_280_);
v___x_293_ = lean_nat_dec_lt(v_i_281_, v___x_292_);
if (v___x_293_ == 0)
{
uint8_t v___x_294_; 
v___x_294_ = 0;
v___y_286_ = v___x_294_;
goto v___jp_285_;
}
else
{
uint8_t v___x_295_; 
lean_inc(v_i_281_);
v___x_295_ = lean_string_get_byte_fast(v_s_280_, v_i_281_);
v___y_286_ = v___x_295_;
goto v___jp_285_;
}
v___jp_285_:
{
uint8_t v___x_287_; uint8_t v___x_288_; 
v___x_287_ = 48;
v___x_288_ = lean_uint8_dec_eq(v___y_286_, v___x_287_);
if (v___x_288_ == 0)
{
return v_i_281_;
}
else
{
lean_object* v___x_289_; lean_object* v___x_290_; 
v___x_289_ = lean_unsigned_to_nat(1u);
v___x_290_ = lean_nat_add(v_i_281_, v___x_289_);
lean_dec(v_i_281_);
v_i_281_ = v___x_290_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Bytes_skipZeros___usize___boxed(lean_object* v_s_301_, lean_object* v_i_302_, lean_object* v_stop_303_){
_start:
{
size_t v_i_boxed_304_; size_t v_stop_boxed_305_; lean_object* v_res_306_; 
v_i_boxed_304_ = lean_unbox_usize(v_i_302_);
lean_dec(v_i_302_);
v_stop_boxed_305_ = lean_unbox_usize(v_stop_303_);
lean_dec(v_stop_303_);
v_res_306_ = l_Std_Http_Internal_Bytes_skipZeros___usize(v_s_301_, v_i_boxed_304_, v_stop_boxed_305_);
lean_dec_ref(v_s_301_);
return v_res_306_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Bytes_skipZeros___boxed(lean_object* v_s_307_, lean_object* v_i_308_, lean_object* v_stop_309_){
_start:
{
lean_object* v_res_310_; 
v_res_310_ = l_Std_Http_Internal_Bytes_skipZeros(v_s_307_, v_i_308_, v_stop_309_);
lean_dec(v_stop_309_);
lean_dec_ref(v_s_307_);
return v_res_310_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Bytes_findLastByte(lean_object* v_s_311_, uint8_t v_b_312_, lean_object* v_start_313_, lean_object* v_j_314_){
_start:
{
uint8_t v___x_315_; 
v___x_315_ = lean_nat_dec_lt(v_start_313_, v_j_314_);
if (v___x_315_ == 0)
{
lean_dec(v_j_314_);
lean_inc(v_start_313_);
return v_start_313_;
}
else
{
lean_object* v___x_316_; lean_object* v___x_317_; uint8_t v___y_319_; lean_object* v___x_322_; uint8_t v___x_323_; 
v___x_316_ = lean_unsigned_to_nat(1u);
v___x_317_ = lean_nat_sub(v_j_314_, v___x_316_);
v___x_322_ = lean_string_utf8_byte_size(v_s_311_);
v___x_323_ = lean_nat_dec_lt(v___x_317_, v___x_322_);
if (v___x_323_ == 0)
{
uint8_t v___x_324_; 
v___x_324_ = 0;
v___y_319_ = v___x_324_;
goto v___jp_318_;
}
else
{
uint8_t v___x_325_; 
lean_inc(v___x_317_);
v___x_325_ = lean_string_get_byte_fast(v_s_311_, v___x_317_);
v___y_319_ = v___x_325_;
goto v___jp_318_;
}
v___jp_318_:
{
uint8_t v___x_320_; 
v___x_320_ = lean_uint8_dec_eq(v___y_319_, v_b_312_);
if (v___x_320_ == 0)
{
lean_dec(v_j_314_);
v_j_314_ = v___x_317_;
goto _start;
}
else
{
lean_dec(v___x_317_);
return v_j_314_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Bytes_findLastByte___boxed(lean_object* v_s_326_, lean_object* v_b_327_, lean_object* v_start_328_, lean_object* v_j_329_){
_start:
{
uint8_t v_b_boxed_330_; lean_object* v_res_331_; 
v_b_boxed_330_ = lean_unbox(v_b_327_);
v_res_331_ = l_Std_Http_Internal_Bytes_findLastByte(v_s_326_, v_b_boxed_330_, v_start_328_, v_j_329_);
lean_dec(v_start_328_);
lean_dec_ref(v_s_326_);
return v_res_331_;
}
}
lean_object* runtime_initialize_Init_Data_String_Basic(uint8_t builtin);
lean_object* runtime_initialize_Std_Http_Internal_Char(uint8_t builtin);
lean_object* runtime_initialize_Init_Omega(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Http_Data_Headers_Bytes(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Data_String_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Internal_Char(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Http_Data_Headers_Bytes(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Data_String_Basic(uint8_t builtin);
lean_object* initialize_Std_Http_Internal_Char(uint8_t builtin);
lean_object* initialize_Init_Omega(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Http_Data_Headers_Bytes(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Data_String_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Http_Internal_Char(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Data_Headers_Bytes(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Http_Data_Headers_Bytes(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Http_Data_Headers_Bytes(builtin);
}
#ifdef __cplusplus
}
#endif
