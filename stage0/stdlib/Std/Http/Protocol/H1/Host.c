// Lean compiler output
// Module: Std.Http.Protocol.H1.Host
// Imports: public import Std.Http.Data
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
uint8_t lean_uint8_dec_le(uint8_t, uint8_t);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_string_get_byte_fast(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* lean_usize_to_nat(size_t);
uint8_t lean_usize_dec_lt(size_t, size_t);
size_t lean_usize_add(size_t, size_t);
uint8_t lean_uint8_dec_eq(uint8_t, uint8_t);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
uint8_t lean_uint8_sub(uint8_t, uint8_t);
lean_object* lean_uint8_to_nat(uint8_t);
lean_object* l_Std_Http_Internal_Bytes_skipZeros(lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l_Std_Http_Internal_Bytes_findByte(lean_object*, uint8_t, lean_object*);
lean_object* l_Std_Http_Header_Host_parse(lean_object*);
lean_object* l_Std_Http_Internal_Bytes_findLastByte(lean_object*, uint8_t, lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Host_0__Std_Http_Protocol_H1_Host_isLabel(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Host_0__Std_Http_Protocol_H1_Host_isLabel___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Host_0__Std_Http_Protocol_H1_Host_allLabels(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Host_0__Std_Http_Protocol_H1_Host_allLabels___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Internal_Bytes_allBetween___at___00Std_Http_Internal_Bytes_allBetween___at___00__private_Std_Http_Protocol_H1_Host_0__Std_Http_Protocol_H1_Host_isNumericLabel_spec__0_spec__0___usize(lean_object*, size_t, size_t);
LEAN_EXPORT uint8_t l_Std_Http_Internal_Bytes_allBetween___at___00Std_Http_Internal_Bytes_allBetween___at___00__private_Std_Http_Protocol_H1_Host_0__Std_Http_Protocol_H1_Host_isNumericLabel_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Bytes_allBetween___at___00Std_Http_Internal_Bytes_allBetween___at___00__private_Std_Http_Protocol_H1_Host_0__Std_Http_Protocol_H1_Host_isNumericLabel_spec__0_spec__0___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Bytes_allBetween___at___00Std_Http_Internal_Bytes_allBetween___at___00__private_Std_Http_Protocol_H1_Host_0__Std_Http_Protocol_H1_Host_isNumericLabel_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Internal_Bytes_allBetween___at___00__private_Std_Http_Protocol_H1_Host_0__Std_Http_Protocol_H1_Host_isNumericLabel_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Bytes_allBetween___at___00__private_Std_Http_Protocol_H1_Host_0__Std_Http_Protocol_H1_Host_isNumericLabel_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Internal_Bytes_allBetween___at___00__private_Std_Http_Protocol_H1_Host_0__Std_Http_Protocol_H1_Host_isNumericLabel_spec__1___usize(lean_object*, size_t, size_t);
LEAN_EXPORT uint8_t l_Std_Http_Internal_Bytes_allBetween___at___00__private_Std_Http_Protocol_H1_Host_0__Std_Http_Protocol_H1_Host_isNumericLabel_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Bytes_allBetween___at___00__private_Std_Http_Protocol_H1_Host_0__Std_Http_Protocol_H1_Host_isNumericLabel_spec__1___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Bytes_allBetween___at___00__private_Std_Http_Protocol_H1_Host_0__Std_Http_Protocol_H1_Host_isNumericLabel_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Host_0__Std_Http_Protocol_H1_Host_isNumericLabel(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Host_0__Std_Http_Protocol_H1_Host_isNumericLabel___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Host_0__Std_Http_Protocol_H1_Host_isPort_digitsValue___usize(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Host_0__Std_Http_Protocol_H1_Host_isPort_digitsValue(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Host_0__Std_Http_Protocol_H1_Host_isPort_digitsValue___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Host_0__Std_Http_Protocol_H1_Host_isPort_digitsValue___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Host_0__Std_Http_Protocol_H1_Host_isPort(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Host_0__Std_Http_Protocol_H1_Host_isPort___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Internal_Bytes_allBetween___at___00Std_Http_Protocol_H1_Host_isValid_spec__0___usize(lean_object*, size_t, size_t);
LEAN_EXPORT uint8_t l_Std_Http_Internal_Bytes_allBetween___at___00Std_Http_Protocol_H1_Host_isValid_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Bytes_allBetween___at___00Std_Http_Protocol_H1_Host_isValid_spec__0___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Bytes_allBetween___at___00Std_Http_Protocol_H1_Host_isValid_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Protocol_H1_Host_isValid(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Host_isValid___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Host_0__Std_Http_Protocol_H1_Host_isLabel(lean_object* v_s_1_, lean_object* v_i_2_, lean_object* v_j_3_){
_start:
{
uint8_t v___x_4_; 
v___x_4_ = lean_nat_dec_lt(v_i_2_, v_j_3_);
if (v___x_4_ == 0)
{
lean_dec(v_i_2_);
return v___x_4_;
}
else
{
lean_object* v___x_5_; lean_object* v___x_6_; uint8_t v___x_7_; 
v___x_5_ = lean_nat_sub(v_j_3_, v_i_2_);
v___x_6_ = lean_unsigned_to_nat(63u);
v___x_7_ = lean_nat_dec_le(v___x_5_, v___x_6_);
lean_dec(v___x_5_);
if (v___x_7_ == 0)
{
lean_dec(v_i_2_);
return v___x_7_;
}
else
{
uint8_t v___y_9_; uint8_t v___y_10_; uint8_t v___y_11_; uint8_t v___y_14_; lean_object* v___x_24_; uint8_t v___x_25_; 
v___x_24_ = lean_string_utf8_byte_size(v_s_1_);
v___x_25_ = lean_nat_dec_lt(v_i_2_, v___x_24_);
if (v___x_25_ == 0)
{
uint8_t v___x_26_; 
lean_dec(v_i_2_);
v___x_26_ = 0;
v___y_14_ = v___x_26_;
goto v___jp_13_;
}
else
{
uint8_t v___x_27_; 
v___x_27_ = lean_string_get_byte_fast(v_s_1_, v_i_2_);
v___y_14_ = v___x_27_;
goto v___jp_13_;
}
v___jp_8_:
{
uint8_t v___x_12_; 
v___x_12_ = lean_uint8_dec_eq(v___y_11_, v___y_10_);
if (v___x_12_ == 0)
{
return v___x_7_;
}
else
{
return v___y_9_;
}
}
v___jp_13_:
{
uint8_t v___x_15_; uint8_t v___x_16_; 
v___x_15_ = 45;
v___x_16_ = lean_uint8_dec_eq(v___y_14_, v___x_15_);
if (v___x_16_ == 0)
{
lean_object* v___x_17_; lean_object* v___x_18_; lean_object* v___x_19_; uint8_t v___x_20_; 
v___x_17_ = lean_unsigned_to_nat(1u);
v___x_18_ = lean_nat_sub(v_j_3_, v___x_17_);
v___x_19_ = lean_string_utf8_byte_size(v_s_1_);
v___x_20_ = lean_nat_dec_lt(v___x_18_, v___x_19_);
if (v___x_20_ == 0)
{
uint8_t v___x_21_; 
lean_dec(v___x_18_);
v___x_21_ = 0;
v___y_9_ = v___x_16_;
v___y_10_ = v___x_15_;
v___y_11_ = v___x_21_;
goto v___jp_8_;
}
else
{
uint8_t v___x_22_; 
v___x_22_ = lean_string_get_byte_fast(v_s_1_, v___x_18_);
v___y_9_ = v___x_16_;
v___y_10_ = v___x_15_;
v___y_11_ = v___x_22_;
goto v___jp_8_;
}
}
else
{
uint8_t v___x_23_; 
v___x_23_ = 0;
return v___x_23_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Host_0__Std_Http_Protocol_H1_Host_isLabel___boxed(lean_object* v_s_28_, lean_object* v_i_29_, lean_object* v_j_30_){
_start:
{
uint8_t v_res_31_; lean_object* v_r_32_; 
v_res_31_ = l___private_Std_Http_Protocol_H1_Host_0__Std_Http_Protocol_H1_Host_isLabel(v_s_28_, v_i_29_, v_j_30_);
lean_dec(v_j_30_);
lean_dec_ref(v_s_28_);
v_r_32_ = lean_box(v_res_31_);
return v_r_32_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Host_0__Std_Http_Protocol_H1_Host_allLabels(lean_object* v_s_33_, lean_object* v_i_34_, lean_object* v_stop_35_){
_start:
{
lean_object* v___y_37_; uint8_t v___x_44_; lean_object* v___x_45_; uint8_t v___x_46_; 
v___x_44_ = 46;
lean_inc(v_i_34_);
v___x_45_ = l_Std_Http_Internal_Bytes_findByte(v_s_33_, v___x_44_, v_i_34_);
v___x_46_ = lean_nat_dec_le(v___x_45_, v_stop_35_);
if (v___x_46_ == 0)
{
lean_dec(v___x_45_);
lean_inc(v_stop_35_);
v___y_37_ = v_stop_35_;
goto v___jp_36_;
}
else
{
v___y_37_ = v___x_45_;
goto v___jp_36_;
}
v___jp_36_:
{
uint8_t v___x_38_; 
v___x_38_ = lean_nat_dec_lt(v_i_34_, v___y_37_);
if (v___x_38_ == 0)
{
lean_dec(v___y_37_);
lean_dec(v_stop_35_);
lean_dec(v_i_34_);
return v___x_38_;
}
else
{
uint8_t v___x_39_; 
v___x_39_ = l___private_Std_Http_Protocol_H1_Host_0__Std_Http_Protocol_H1_Host_isLabel(v_s_33_, v_i_34_, v___y_37_);
if (v___x_39_ == 0)
{
lean_dec(v___y_37_);
lean_dec(v_stop_35_);
return v___x_39_;
}
else
{
uint8_t v___x_40_; 
v___x_40_ = lean_nat_dec_lt(v___y_37_, v_stop_35_);
if (v___x_40_ == 0)
{
lean_dec(v___y_37_);
lean_dec(v_stop_35_);
return v___x_39_;
}
else
{
lean_object* v___x_41_; lean_object* v___x_42_; 
v___x_41_ = lean_unsigned_to_nat(1u);
v___x_42_ = lean_nat_add(v___y_37_, v___x_41_);
lean_dec(v___y_37_);
v_i_34_ = v___x_42_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Host_0__Std_Http_Protocol_H1_Host_allLabels___boxed(lean_object* v_s_47_, lean_object* v_i_48_, lean_object* v_stop_49_){
_start:
{
uint8_t v_res_50_; lean_object* v_r_51_; 
v_res_50_ = l___private_Std_Http_Protocol_H1_Host_0__Std_Http_Protocol_H1_Host_allLabels(v_s_47_, v_i_48_, v_stop_49_);
lean_dec_ref(v_s_47_);
v_r_51_ = lean_box(v_res_50_);
return v_r_51_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Internal_Bytes_allBetween___at___00Std_Http_Internal_Bytes_allBetween___at___00__private_Std_Http_Protocol_H1_Host_0__Std_Http_Protocol_H1_Host_isNumericLabel_spec__0_spec__0___usize(lean_object* v_s_52_, size_t v_i_53_, size_t v_j_54_){
_start:
{
lean_object* v_i_55_; uint8_t v___x_56_; 
v_i_55_ = lean_usize_to_nat(v_i_53_);
v___x_56_ = lean_usize_dec_lt(v_i_53_, v_j_54_);
if (v___x_56_ == 0)
{
uint8_t v___x_57_; 
lean_dec(v_i_55_);
v___x_57_ = 1;
return v___x_57_;
}
else
{
uint8_t v___y_63_; uint8_t v___y_69_; uint8_t v___y_75_; lean_object* v___x_80_; uint8_t v___x_81_; 
v___x_80_ = lean_string_utf8_byte_size(v_s_52_);
v___x_81_ = lean_nat_dec_lt(v_i_55_, v___x_80_);
if (v___x_81_ == 0)
{
uint8_t v___x_82_; 
lean_dec(v_i_55_);
v___x_82_ = 0;
v___y_75_ = v___x_82_;
goto v___jp_74_;
}
else
{
uint8_t v___x_83_; 
v___x_83_ = lean_string_get_byte_fast(v_s_52_, v_i_55_);
v___y_75_ = v___x_83_;
goto v___jp_74_;
}
v___jp_58_:
{
size_t v___x_59_; size_t v___x_60_; 
v___x_59_ = ((size_t)1ULL);
v___x_60_ = lean_usize_add(v_i_53_, v___x_59_);
v_i_53_ = v___x_60_;
goto _start;
}
v___jp_62_:
{
uint8_t v___x_64_; uint8_t v___x_65_; 
v___x_64_ = 65;
v___x_65_ = lean_uint8_dec_le(v___x_64_, v___y_63_);
if (v___x_65_ == 0)
{
return v___x_65_;
}
else
{
uint8_t v___x_66_; uint8_t v___x_67_; 
v___x_66_ = 70;
v___x_67_ = lean_uint8_dec_le(v___y_63_, v___x_66_);
if (v___x_67_ == 0)
{
return v___x_67_;
}
else
{
goto v___jp_58_;
}
}
}
v___jp_68_:
{
uint8_t v___x_70_; uint8_t v___x_71_; 
v___x_70_ = 97;
v___x_71_ = lean_uint8_dec_le(v___x_70_, v___y_69_);
if (v___x_71_ == 0)
{
v___y_63_ = v___y_69_;
goto v___jp_62_;
}
else
{
uint8_t v___x_72_; uint8_t v___x_73_; 
v___x_72_ = 102;
v___x_73_ = lean_uint8_dec_le(v___y_69_, v___x_72_);
if (v___x_73_ == 0)
{
v___y_63_ = v___y_69_;
goto v___jp_62_;
}
else
{
goto v___jp_58_;
}
}
}
v___jp_74_:
{
uint8_t v___x_76_; uint8_t v___x_77_; 
v___x_76_ = 48;
v___x_77_ = lean_uint8_dec_le(v___x_76_, v___y_75_);
if (v___x_77_ == 0)
{
v___y_69_ = v___y_75_;
goto v___jp_68_;
}
else
{
uint8_t v___x_78_; uint8_t v___x_79_; 
v___x_78_ = 57;
v___x_79_ = lean_uint8_dec_le(v___y_75_, v___x_78_);
if (v___x_79_ == 0)
{
v___y_69_ = v___y_75_;
goto v___jp_68_;
}
else
{
goto v___jp_58_;
}
}
}
}
}
}
LEAN_EXPORT uint8_t l_Std_Http_Internal_Bytes_allBetween___at___00Std_Http_Internal_Bytes_allBetween___at___00__private_Std_Http_Protocol_H1_Host_0__Std_Http_Protocol_H1_Host_isNumericLabel_spec__0_spec__0(lean_object* v_s_84_, lean_object* v_i_85_, lean_object* v_j_86_){
_start:
{
uint8_t v___x_116_; 
v___x_116_ = lean_is_scalar(v_i_85_);
if (v___x_116_ == 0)
{
goto v___jp_87_;
}
else
{
uint8_t v___x_117_; 
v___x_117_ = lean_is_scalar(v_j_86_);
if (v___x_117_ == 0)
{
goto v___jp_87_;
}
else
{
size_t v___x_118_; size_t v___x_119_; uint8_t v___x_120_; 
v___x_118_ = lean_usize_of_nat(v_i_85_);
lean_dec(v_i_85_);
v___x_119_ = lean_usize_of_nat(v_j_86_);
v___x_120_ = l_Std_Http_Internal_Bytes_allBetween___at___00Std_Http_Internal_Bytes_allBetween___at___00__private_Std_Http_Protocol_H1_Host_0__Std_Http_Protocol_H1_Host_isNumericLabel_spec__0_spec__0___usize(v_s_84_, v___x_118_, v___x_119_);
return v___x_120_;
}
}
v___jp_87_:
{
uint8_t v___x_88_; 
v___x_88_ = lean_nat_dec_lt(v_i_85_, v_j_86_);
if (v___x_88_ == 0)
{
uint8_t v___x_89_; 
lean_dec(v_i_85_);
v___x_89_ = 1;
return v___x_89_;
}
else
{
uint8_t v___y_95_; uint8_t v___y_101_; uint8_t v___y_107_; lean_object* v___x_112_; uint8_t v___x_113_; 
v___x_112_ = lean_string_utf8_byte_size(v_s_84_);
v___x_113_ = lean_nat_dec_lt(v_i_85_, v___x_112_);
if (v___x_113_ == 0)
{
uint8_t v___x_114_; 
v___x_114_ = 0;
v___y_107_ = v___x_114_;
goto v___jp_106_;
}
else
{
uint8_t v___x_115_; 
lean_inc(v_i_85_);
v___x_115_ = lean_string_get_byte_fast(v_s_84_, v_i_85_);
v___y_107_ = v___x_115_;
goto v___jp_106_;
}
v___jp_90_:
{
lean_object* v___x_91_; lean_object* v___x_92_; 
v___x_91_ = lean_unsigned_to_nat(1u);
v___x_92_ = lean_nat_add(v_i_85_, v___x_91_);
lean_dec(v_i_85_);
v_i_85_ = v___x_92_;
goto _start;
}
v___jp_94_:
{
uint8_t v___x_96_; uint8_t v___x_97_; 
v___x_96_ = 65;
v___x_97_ = lean_uint8_dec_le(v___x_96_, v___y_95_);
if (v___x_97_ == 0)
{
lean_dec(v_i_85_);
return v___x_97_;
}
else
{
uint8_t v___x_98_; uint8_t v___x_99_; 
v___x_98_ = 70;
v___x_99_ = lean_uint8_dec_le(v___y_95_, v___x_98_);
if (v___x_99_ == 0)
{
lean_dec(v_i_85_);
return v___x_99_;
}
else
{
goto v___jp_90_;
}
}
}
v___jp_100_:
{
uint8_t v___x_102_; uint8_t v___x_103_; 
v___x_102_ = 97;
v___x_103_ = lean_uint8_dec_le(v___x_102_, v___y_101_);
if (v___x_103_ == 0)
{
v___y_95_ = v___y_101_;
goto v___jp_94_;
}
else
{
uint8_t v___x_104_; uint8_t v___x_105_; 
v___x_104_ = 102;
v___x_105_ = lean_uint8_dec_le(v___y_101_, v___x_104_);
if (v___x_105_ == 0)
{
v___y_95_ = v___y_101_;
goto v___jp_94_;
}
else
{
goto v___jp_90_;
}
}
}
v___jp_106_:
{
uint8_t v___x_108_; uint8_t v___x_109_; 
v___x_108_ = 48;
v___x_109_ = lean_uint8_dec_le(v___x_108_, v___y_107_);
if (v___x_109_ == 0)
{
v___y_101_ = v___y_107_;
goto v___jp_100_;
}
else
{
uint8_t v___x_110_; uint8_t v___x_111_; 
v___x_110_ = 57;
v___x_111_ = lean_uint8_dec_le(v___y_107_, v___x_110_);
if (v___x_111_ == 0)
{
v___y_101_ = v___y_107_;
goto v___jp_100_;
}
else
{
goto v___jp_90_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Bytes_allBetween___at___00Std_Http_Internal_Bytes_allBetween___at___00__private_Std_Http_Protocol_H1_Host_0__Std_Http_Protocol_H1_Host_isNumericLabel_spec__0_spec__0___usize___boxed(lean_object* v_s_121_, lean_object* v_i_122_, lean_object* v_j_123_){
_start:
{
size_t v_i_boxed_124_; size_t v_j_boxed_125_; uint8_t v_res_126_; lean_object* v_r_127_; 
v_i_boxed_124_ = lean_unbox_usize(v_i_122_);
lean_dec(v_i_122_);
v_j_boxed_125_ = lean_unbox_usize(v_j_123_);
lean_dec(v_j_123_);
v_res_126_ = l_Std_Http_Internal_Bytes_allBetween___at___00Std_Http_Internal_Bytes_allBetween___at___00__private_Std_Http_Protocol_H1_Host_0__Std_Http_Protocol_H1_Host_isNumericLabel_spec__0_spec__0___usize(v_s_121_, v_i_boxed_124_, v_j_boxed_125_);
lean_dec_ref(v_s_121_);
v_r_127_ = lean_box(v_res_126_);
return v_r_127_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Bytes_allBetween___at___00Std_Http_Internal_Bytes_allBetween___at___00__private_Std_Http_Protocol_H1_Host_0__Std_Http_Protocol_H1_Host_isNumericLabel_spec__0_spec__0___boxed(lean_object* v_s_128_, lean_object* v_i_129_, lean_object* v_j_130_){
_start:
{
uint8_t v_res_131_; lean_object* v_r_132_; 
v_res_131_ = l_Std_Http_Internal_Bytes_allBetween___at___00Std_Http_Internal_Bytes_allBetween___at___00__private_Std_Http_Protocol_H1_Host_0__Std_Http_Protocol_H1_Host_isNumericLabel_spec__0_spec__0(v_s_128_, v_i_129_, v_j_130_);
lean_dec(v_j_130_);
lean_dec_ref(v_s_128_);
v_r_132_ = lean_box(v_res_131_);
return v_r_132_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Internal_Bytes_allBetween___at___00__private_Std_Http_Protocol_H1_Host_0__Std_Http_Protocol_H1_Host_isNumericLabel_spec__0(lean_object* v_s_133_, lean_object* v_i_134_, lean_object* v_j_135_){
_start:
{
uint8_t v___x_136_; 
v___x_136_ = lean_nat_dec_lt(v_i_134_, v_j_135_);
if (v___x_136_ == 0)
{
uint8_t v___x_137_; 
lean_dec(v_i_134_);
v___x_137_ = 1;
return v___x_137_;
}
else
{
uint8_t v___y_143_; uint8_t v___y_149_; uint8_t v___y_155_; lean_object* v___x_160_; uint8_t v___x_161_; 
v___x_160_ = lean_string_utf8_byte_size(v_s_133_);
v___x_161_ = lean_nat_dec_lt(v_i_134_, v___x_160_);
if (v___x_161_ == 0)
{
uint8_t v___x_162_; 
v___x_162_ = 0;
v___y_155_ = v___x_162_;
goto v___jp_154_;
}
else
{
uint8_t v___x_163_; 
lean_inc(v_i_134_);
v___x_163_ = lean_string_get_byte_fast(v_s_133_, v_i_134_);
v___y_155_ = v___x_163_;
goto v___jp_154_;
}
v___jp_138_:
{
lean_object* v___x_139_; lean_object* v___x_140_; uint8_t v___x_141_; 
v___x_139_ = lean_unsigned_to_nat(1u);
v___x_140_ = lean_nat_add(v_i_134_, v___x_139_);
lean_dec(v_i_134_);
v___x_141_ = l_Std_Http_Internal_Bytes_allBetween___at___00Std_Http_Internal_Bytes_allBetween___at___00__private_Std_Http_Protocol_H1_Host_0__Std_Http_Protocol_H1_Host_isNumericLabel_spec__0_spec__0(v_s_133_, v___x_140_, v_j_135_);
return v___x_141_;
}
v___jp_142_:
{
uint8_t v___x_144_; uint8_t v___x_145_; 
v___x_144_ = 65;
v___x_145_ = lean_uint8_dec_le(v___x_144_, v___y_143_);
if (v___x_145_ == 0)
{
lean_dec(v_i_134_);
return v___x_145_;
}
else
{
uint8_t v___x_146_; uint8_t v___x_147_; 
v___x_146_ = 70;
v___x_147_ = lean_uint8_dec_le(v___y_143_, v___x_146_);
if (v___x_147_ == 0)
{
lean_dec(v_i_134_);
return v___x_147_;
}
else
{
goto v___jp_138_;
}
}
}
v___jp_148_:
{
uint8_t v___x_150_; uint8_t v___x_151_; 
v___x_150_ = 97;
v___x_151_ = lean_uint8_dec_le(v___x_150_, v___y_149_);
if (v___x_151_ == 0)
{
v___y_143_ = v___y_149_;
goto v___jp_142_;
}
else
{
uint8_t v___x_152_; uint8_t v___x_153_; 
v___x_152_ = 102;
v___x_153_ = lean_uint8_dec_le(v___y_149_, v___x_152_);
if (v___x_153_ == 0)
{
v___y_143_ = v___y_149_;
goto v___jp_142_;
}
else
{
goto v___jp_138_;
}
}
}
v___jp_154_:
{
uint8_t v___x_156_; uint8_t v___x_157_; 
v___x_156_ = 48;
v___x_157_ = lean_uint8_dec_le(v___x_156_, v___y_155_);
if (v___x_157_ == 0)
{
v___y_149_ = v___y_155_;
goto v___jp_148_;
}
else
{
uint8_t v___x_158_; uint8_t v___x_159_; 
v___x_158_ = 57;
v___x_159_ = lean_uint8_dec_le(v___y_155_, v___x_158_);
if (v___x_159_ == 0)
{
v___y_149_ = v___y_155_;
goto v___jp_148_;
}
else
{
goto v___jp_138_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Bytes_allBetween___at___00__private_Std_Http_Protocol_H1_Host_0__Std_Http_Protocol_H1_Host_isNumericLabel_spec__0___boxed(lean_object* v_s_164_, lean_object* v_i_165_, lean_object* v_j_166_){
_start:
{
uint8_t v_res_167_; lean_object* v_r_168_; 
v_res_167_ = l_Std_Http_Internal_Bytes_allBetween___at___00__private_Std_Http_Protocol_H1_Host_0__Std_Http_Protocol_H1_Host_isNumericLabel_spec__0(v_s_164_, v_i_165_, v_j_166_);
lean_dec(v_j_166_);
lean_dec_ref(v_s_164_);
v_r_168_ = lean_box(v_res_167_);
return v_r_168_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Internal_Bytes_allBetween___at___00__private_Std_Http_Protocol_H1_Host_0__Std_Http_Protocol_H1_Host_isNumericLabel_spec__1___usize(lean_object* v_s_169_, size_t v_i_170_, size_t v_j_171_){
_start:
{
lean_object* v_i_172_; uint8_t v___x_173_; 
v_i_172_ = lean_usize_to_nat(v_i_170_);
v___x_173_ = lean_usize_dec_lt(v_i_170_, v_j_171_);
if (v___x_173_ == 0)
{
uint8_t v___x_174_; 
lean_dec(v_i_172_);
v___x_174_ = 1;
return v___x_174_;
}
else
{
uint8_t v___y_176_; lean_object* v___x_184_; uint8_t v___x_185_; 
v___x_184_ = lean_string_utf8_byte_size(v_s_169_);
v___x_185_ = lean_nat_dec_lt(v_i_172_, v___x_184_);
if (v___x_185_ == 0)
{
uint8_t v___x_186_; 
lean_dec(v_i_172_);
v___x_186_ = 0;
v___y_176_ = v___x_186_;
goto v___jp_175_;
}
else
{
uint8_t v___x_187_; 
v___x_187_ = lean_string_get_byte_fast(v_s_169_, v_i_172_);
v___y_176_ = v___x_187_;
goto v___jp_175_;
}
v___jp_175_:
{
uint8_t v___x_177_; uint8_t v___x_178_; 
v___x_177_ = 48;
v___x_178_ = lean_uint8_dec_le(v___x_177_, v___y_176_);
if (v___x_178_ == 0)
{
return v___x_178_;
}
else
{
uint8_t v___x_179_; uint8_t v___x_180_; 
v___x_179_ = 57;
v___x_180_ = lean_uint8_dec_le(v___y_176_, v___x_179_);
if (v___x_180_ == 0)
{
return v___x_180_;
}
else
{
size_t v___x_181_; size_t v___x_182_; 
v___x_181_ = ((size_t)1ULL);
v___x_182_ = lean_usize_add(v_i_170_, v___x_181_);
v_i_170_ = v___x_182_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT uint8_t l_Std_Http_Internal_Bytes_allBetween___at___00__private_Std_Http_Protocol_H1_Host_0__Std_Http_Protocol_H1_Host_isNumericLabel_spec__1(lean_object* v_s_188_, lean_object* v_i_189_, lean_object* v_j_190_){
_start:
{
uint8_t v___x_207_; 
v___x_207_ = lean_is_scalar(v_i_189_);
if (v___x_207_ == 0)
{
goto v___jp_191_;
}
else
{
uint8_t v___x_208_; 
v___x_208_ = lean_is_scalar(v_j_190_);
if (v___x_208_ == 0)
{
goto v___jp_191_;
}
else
{
size_t v___x_209_; size_t v___x_210_; uint8_t v___x_211_; 
v___x_209_ = lean_usize_of_nat(v_i_189_);
lean_dec(v_i_189_);
v___x_210_ = lean_usize_of_nat(v_j_190_);
v___x_211_ = l_Std_Http_Internal_Bytes_allBetween___at___00__private_Std_Http_Protocol_H1_Host_0__Std_Http_Protocol_H1_Host_isNumericLabel_spec__1___usize(v_s_188_, v___x_209_, v___x_210_);
return v___x_211_;
}
}
v___jp_191_:
{
uint8_t v___x_192_; 
v___x_192_ = lean_nat_dec_lt(v_i_189_, v_j_190_);
if (v___x_192_ == 0)
{
uint8_t v___x_193_; 
lean_dec(v_i_189_);
v___x_193_ = 1;
return v___x_193_;
}
else
{
uint8_t v___y_195_; lean_object* v___x_203_; uint8_t v___x_204_; 
v___x_203_ = lean_string_utf8_byte_size(v_s_188_);
v___x_204_ = lean_nat_dec_lt(v_i_189_, v___x_203_);
if (v___x_204_ == 0)
{
uint8_t v___x_205_; 
v___x_205_ = 0;
v___y_195_ = v___x_205_;
goto v___jp_194_;
}
else
{
uint8_t v___x_206_; 
lean_inc(v_i_189_);
v___x_206_ = lean_string_get_byte_fast(v_s_188_, v_i_189_);
v___y_195_ = v___x_206_;
goto v___jp_194_;
}
v___jp_194_:
{
uint8_t v___x_196_; uint8_t v___x_197_; 
v___x_196_ = 48;
v___x_197_ = lean_uint8_dec_le(v___x_196_, v___y_195_);
if (v___x_197_ == 0)
{
lean_dec(v_i_189_);
return v___x_197_;
}
else
{
uint8_t v___x_198_; uint8_t v___x_199_; 
v___x_198_ = 57;
v___x_199_ = lean_uint8_dec_le(v___y_195_, v___x_198_);
if (v___x_199_ == 0)
{
lean_dec(v_i_189_);
return v___x_199_;
}
else
{
lean_object* v___x_200_; lean_object* v___x_201_; 
v___x_200_ = lean_unsigned_to_nat(1u);
v___x_201_ = lean_nat_add(v_i_189_, v___x_200_);
lean_dec(v_i_189_);
v_i_189_ = v___x_201_;
goto _start;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Bytes_allBetween___at___00__private_Std_Http_Protocol_H1_Host_0__Std_Http_Protocol_H1_Host_isNumericLabel_spec__1___usize___boxed(lean_object* v_s_212_, lean_object* v_i_213_, lean_object* v_j_214_){
_start:
{
size_t v_i_boxed_215_; size_t v_j_boxed_216_; uint8_t v_res_217_; lean_object* v_r_218_; 
v_i_boxed_215_ = lean_unbox_usize(v_i_213_);
lean_dec(v_i_213_);
v_j_boxed_216_ = lean_unbox_usize(v_j_214_);
lean_dec(v_j_214_);
v_res_217_ = l_Std_Http_Internal_Bytes_allBetween___at___00__private_Std_Http_Protocol_H1_Host_0__Std_Http_Protocol_H1_Host_isNumericLabel_spec__1___usize(v_s_212_, v_i_boxed_215_, v_j_boxed_216_);
lean_dec_ref(v_s_212_);
v_r_218_ = lean_box(v_res_217_);
return v_r_218_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Bytes_allBetween___at___00__private_Std_Http_Protocol_H1_Host_0__Std_Http_Protocol_H1_Host_isNumericLabel_spec__1___boxed(lean_object* v_s_219_, lean_object* v_i_220_, lean_object* v_j_221_){
_start:
{
uint8_t v_res_222_; lean_object* v_r_223_; 
v_res_222_ = l_Std_Http_Internal_Bytes_allBetween___at___00__private_Std_Http_Protocol_H1_Host_0__Std_Http_Protocol_H1_Host_isNumericLabel_spec__1(v_s_219_, v_i_220_, v_j_221_);
lean_dec(v_j_221_);
lean_dec_ref(v_s_219_);
v_r_223_ = lean_box(v_res_222_);
return v_r_223_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Host_0__Std_Http_Protocol_H1_Host_isNumericLabel(lean_object* v_s_224_, lean_object* v_i_225_, lean_object* v_j_226_){
_start:
{
uint8_t v___y_232_; uint8_t v___y_236_; uint8_t v___y_246_; uint8_t v___x_263_; 
v___x_263_ = lean_nat_dec_lt(v_i_225_, v_j_226_);
if (v___x_263_ == 0)
{
goto v___jp_255_;
}
else
{
uint8_t v___x_264_; 
lean_inc(v_i_225_);
v___x_264_ = l_Std_Http_Internal_Bytes_allBetween___at___00__private_Std_Http_Protocol_H1_Host_0__Std_Http_Protocol_H1_Host_isNumericLabel_spec__1(v_s_224_, v_i_225_, v_j_226_);
if (v___x_264_ == 0)
{
goto v___jp_255_;
}
else
{
lean_dec(v_i_225_);
return v___x_264_;
}
}
v___jp_227_:
{
lean_object* v___x_228_; lean_object* v___x_229_; uint8_t v___x_230_; 
v___x_228_ = lean_unsigned_to_nat(2u);
v___x_229_ = lean_nat_add(v_i_225_, v___x_228_);
lean_dec(v_i_225_);
v___x_230_ = l_Std_Http_Internal_Bytes_allBetween___at___00__private_Std_Http_Protocol_H1_Host_0__Std_Http_Protocol_H1_Host_isNumericLabel_spec__0(v_s_224_, v___x_229_, v_j_226_);
return v___x_230_;
}
v___jp_231_:
{
uint8_t v___x_233_; uint8_t v___x_234_; 
v___x_233_ = 88;
v___x_234_ = lean_uint8_dec_eq(v___y_232_, v___x_233_);
if (v___x_234_ == 0)
{
lean_dec(v_i_225_);
return v___x_234_;
}
else
{
goto v___jp_227_;
}
}
v___jp_235_:
{
uint8_t v___x_237_; uint8_t v___x_238_; 
v___x_237_ = 120;
v___x_238_ = lean_uint8_dec_eq(v___y_236_, v___x_237_);
if (v___x_238_ == 0)
{
lean_object* v___x_239_; lean_object* v___x_240_; lean_object* v___x_241_; uint8_t v___x_242_; 
v___x_239_ = lean_unsigned_to_nat(1u);
v___x_240_ = lean_nat_add(v_i_225_, v___x_239_);
v___x_241_ = lean_string_utf8_byte_size(v_s_224_);
v___x_242_ = lean_nat_dec_lt(v___x_240_, v___x_241_);
if (v___x_242_ == 0)
{
uint8_t v___x_243_; 
lean_dec(v___x_240_);
v___x_243_ = 0;
v___y_232_ = v___x_243_;
goto v___jp_231_;
}
else
{
uint8_t v___x_244_; 
v___x_244_ = lean_string_get_byte_fast(v_s_224_, v___x_240_);
v___y_232_ = v___x_244_;
goto v___jp_231_;
}
}
else
{
goto v___jp_227_;
}
}
v___jp_245_:
{
uint8_t v___x_247_; uint8_t v___x_248_; 
v___x_247_ = 48;
v___x_248_ = lean_uint8_dec_eq(v___y_246_, v___x_247_);
if (v___x_248_ == 0)
{
lean_dec(v_i_225_);
return v___x_248_;
}
else
{
lean_object* v___x_249_; lean_object* v___x_250_; lean_object* v___x_251_; uint8_t v___x_252_; 
v___x_249_ = lean_unsigned_to_nat(1u);
v___x_250_ = lean_nat_add(v_i_225_, v___x_249_);
v___x_251_ = lean_string_utf8_byte_size(v_s_224_);
v___x_252_ = lean_nat_dec_lt(v___x_250_, v___x_251_);
if (v___x_252_ == 0)
{
uint8_t v___x_253_; 
lean_dec(v___x_250_);
v___x_253_ = 0;
v___y_236_ = v___x_253_;
goto v___jp_235_;
}
else
{
uint8_t v___x_254_; 
v___x_254_ = lean_string_get_byte_fast(v_s_224_, v___x_250_);
v___y_236_ = v___x_254_;
goto v___jp_235_;
}
}
}
v___jp_255_:
{
lean_object* v___x_256_; lean_object* v___x_257_; uint8_t v___x_258_; 
v___x_256_ = lean_unsigned_to_nat(2u);
v___x_257_ = lean_nat_add(v_i_225_, v___x_256_);
v___x_258_ = lean_nat_dec_le(v___x_257_, v_j_226_);
lean_dec(v___x_257_);
if (v___x_258_ == 0)
{
lean_dec(v_i_225_);
return v___x_258_;
}
else
{
lean_object* v___x_259_; uint8_t v___x_260_; 
v___x_259_ = lean_string_utf8_byte_size(v_s_224_);
v___x_260_ = lean_nat_dec_lt(v_i_225_, v___x_259_);
if (v___x_260_ == 0)
{
uint8_t v___x_261_; 
v___x_261_ = 0;
v___y_246_ = v___x_261_;
goto v___jp_245_;
}
else
{
uint8_t v___x_262_; 
lean_inc(v_i_225_);
v___x_262_ = lean_string_get_byte_fast(v_s_224_, v_i_225_);
v___y_246_ = v___x_262_;
goto v___jp_245_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Host_0__Std_Http_Protocol_H1_Host_isNumericLabel___boxed(lean_object* v_s_265_, lean_object* v_i_266_, lean_object* v_j_267_){
_start:
{
uint8_t v_res_268_; lean_object* v_r_269_; 
v_res_268_ = l___private_Std_Http_Protocol_H1_Host_0__Std_Http_Protocol_H1_Host_isNumericLabel(v_s_265_, v_i_266_, v_j_267_);
lean_dec(v_j_267_);
lean_dec_ref(v_s_265_);
v_r_269_ = lean_box(v_res_268_);
return v_r_269_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Host_0__Std_Http_Protocol_H1_Host_isPort_digitsValue___usize(lean_object* v_s_270_, size_t v_i_271_, size_t v_n_272_, lean_object* v_acc_273_){
_start:
{
lean_object* v_i_274_; uint8_t v___x_275_; 
v_i_274_ = lean_usize_to_nat(v_i_271_);
v___x_275_ = lean_usize_dec_lt(v_i_271_, v_n_272_);
if (v___x_275_ == 0)
{
lean_dec(v_i_274_);
return v_acc_273_;
}
else
{
lean_object* v___x_276_; lean_object* v___x_277_; uint8_t v___y_279_; lean_object* v___x_287_; uint8_t v___x_288_; 
v___x_276_ = lean_unsigned_to_nat(10u);
v___x_277_ = lean_nat_mul(v_acc_273_, v___x_276_);
lean_dec(v_acc_273_);
v___x_287_ = lean_string_utf8_byte_size(v_s_270_);
v___x_288_ = lean_nat_dec_lt(v_i_274_, v___x_287_);
if (v___x_288_ == 0)
{
uint8_t v___x_289_; 
lean_dec(v_i_274_);
v___x_289_ = 0;
v___y_279_ = v___x_289_;
goto v___jp_278_;
}
else
{
uint8_t v___x_290_; 
v___x_290_ = lean_string_get_byte_fast(v_s_270_, v_i_274_);
v___y_279_ = v___x_290_;
goto v___jp_278_;
}
v___jp_278_:
{
uint8_t v___x_280_; uint8_t v___x_281_; lean_object* v___x_282_; lean_object* v___x_283_; size_t v___x_284_; size_t v___x_285_; 
v___x_280_ = 48;
v___x_281_ = lean_uint8_sub(v___y_279_, v___x_280_);
v___x_282_ = lean_uint8_to_nat(v___x_281_);
v___x_283_ = lean_nat_add(v___x_277_, v___x_282_);
lean_dec(v___x_277_);
v___x_284_ = ((size_t)1ULL);
v___x_285_ = lean_usize_add(v_i_271_, v___x_284_);
v_i_271_ = v___x_285_;
v_acc_273_ = v___x_283_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Host_0__Std_Http_Protocol_H1_Host_isPort_digitsValue(lean_object* v_s_291_, lean_object* v_i_292_, lean_object* v_n_293_, lean_object* v_acc_294_){
_start:
{
uint8_t v___x_312_; 
v___x_312_ = lean_is_scalar(v_i_292_);
if (v___x_312_ == 0)
{
goto v___jp_295_;
}
else
{
uint8_t v___x_313_; 
v___x_313_ = lean_is_scalar(v_n_293_);
if (v___x_313_ == 0)
{
goto v___jp_295_;
}
else
{
size_t v___x_314_; size_t v___x_315_; lean_object* v___x_316_; 
v___x_314_ = lean_usize_of_nat(v_i_292_);
lean_dec(v_i_292_);
v___x_315_ = lean_usize_of_nat(v_n_293_);
v___x_316_ = l___private_Std_Http_Protocol_H1_Host_0__Std_Http_Protocol_H1_Host_isPort_digitsValue___usize(v_s_291_, v___x_314_, v___x_315_, v_acc_294_);
return v___x_316_;
}
}
v___jp_295_:
{
uint8_t v___x_296_; 
v___x_296_ = lean_nat_dec_lt(v_i_292_, v_n_293_);
if (v___x_296_ == 0)
{
lean_dec(v_i_292_);
return v_acc_294_;
}
else
{
lean_object* v___x_297_; lean_object* v___x_298_; lean_object* v___x_299_; lean_object* v___x_300_; uint8_t v___y_302_; lean_object* v___x_308_; uint8_t v___x_309_; 
v___x_297_ = lean_unsigned_to_nat(1u);
v___x_298_ = lean_nat_add(v_i_292_, v___x_297_);
v___x_299_ = lean_unsigned_to_nat(10u);
v___x_300_ = lean_nat_mul(v_acc_294_, v___x_299_);
lean_dec(v_acc_294_);
v___x_308_ = lean_string_utf8_byte_size(v_s_291_);
v___x_309_ = lean_nat_dec_lt(v_i_292_, v___x_308_);
if (v___x_309_ == 0)
{
uint8_t v___x_310_; 
lean_dec(v_i_292_);
v___x_310_ = 0;
v___y_302_ = v___x_310_;
goto v___jp_301_;
}
else
{
uint8_t v___x_311_; 
v___x_311_ = lean_string_get_byte_fast(v_s_291_, v_i_292_);
v___y_302_ = v___x_311_;
goto v___jp_301_;
}
v___jp_301_:
{
uint8_t v___x_303_; uint8_t v___x_304_; lean_object* v___x_305_; lean_object* v___x_306_; 
v___x_303_ = 48;
v___x_304_ = lean_uint8_sub(v___y_302_, v___x_303_);
v___x_305_ = lean_uint8_to_nat(v___x_304_);
v___x_306_ = lean_nat_add(v___x_300_, v___x_305_);
lean_dec(v___x_300_);
v_i_292_ = v___x_298_;
v_acc_294_ = v___x_306_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Host_0__Std_Http_Protocol_H1_Host_isPort_digitsValue___usize___boxed(lean_object* v_s_317_, lean_object* v_i_318_, lean_object* v_n_319_, lean_object* v_acc_320_){
_start:
{
size_t v_i_boxed_321_; size_t v_n_boxed_322_; lean_object* v_res_323_; 
v_i_boxed_321_ = lean_unbox_usize(v_i_318_);
lean_dec(v_i_318_);
v_n_boxed_322_ = lean_unbox_usize(v_n_319_);
lean_dec(v_n_319_);
v_res_323_ = l___private_Std_Http_Protocol_H1_Host_0__Std_Http_Protocol_H1_Host_isPort_digitsValue___usize(v_s_317_, v_i_boxed_321_, v_n_boxed_322_, v_acc_320_);
lean_dec_ref(v_s_317_);
return v_res_323_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Host_0__Std_Http_Protocol_H1_Host_isPort_digitsValue___boxed(lean_object* v_s_324_, lean_object* v_i_325_, lean_object* v_n_326_, lean_object* v_acc_327_){
_start:
{
lean_object* v_res_328_; 
v_res_328_ = l___private_Std_Http_Protocol_H1_Host_0__Std_Http_Protocol_H1_Host_isPort_digitsValue(v_s_324_, v_i_325_, v_n_326_, v_acc_327_);
lean_dec(v_n_326_);
lean_dec_ref(v_s_324_);
return v_res_328_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Protocol_H1_Host_0__Std_Http_Protocol_H1_Host_isPort(lean_object* v_s_329_, lean_object* v_i_330_){
_start:
{
lean_object* v_n_331_; uint8_t v___x_332_; 
v_n_331_ = lean_string_utf8_byte_size(v_s_329_);
lean_inc(v_i_330_);
v___x_332_ = l_Std_Http_Internal_Bytes_allBetween___at___00__private_Std_Http_Protocol_H1_Host_0__Std_Http_Protocol_H1_Host_isNumericLabel_spec__1(v_s_329_, v_i_330_, v_n_331_);
if (v___x_332_ == 0)
{
lean_dec(v_i_330_);
return v___x_332_;
}
else
{
lean_object* v_start_333_; lean_object* v___x_334_; lean_object* v___x_335_; uint8_t v___x_336_; 
v_start_333_ = l_Std_Http_Internal_Bytes_skipZeros(v_s_329_, v_i_330_, v_n_331_);
v___x_334_ = lean_nat_sub(v_n_331_, v_start_333_);
v___x_335_ = lean_unsigned_to_nat(5u);
v___x_336_ = lean_nat_dec_le(v___x_334_, v___x_335_);
lean_dec(v___x_334_);
if (v___x_336_ == 0)
{
lean_dec(v_start_333_);
return v___x_336_;
}
else
{
lean_object* v___x_337_; lean_object* v___x_338_; lean_object* v___x_339_; uint8_t v___x_340_; 
v___x_337_ = lean_unsigned_to_nat(0u);
v___x_338_ = l___private_Std_Http_Protocol_H1_Host_0__Std_Http_Protocol_H1_Host_isPort_digitsValue(v_s_329_, v_start_333_, v_n_331_, v___x_337_);
v___x_339_ = lean_unsigned_to_nat(65535u);
v___x_340_ = lean_nat_dec_le(v___x_338_, v___x_339_);
lean_dec(v___x_338_);
return v___x_340_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Protocol_H1_Host_0__Std_Http_Protocol_H1_Host_isPort___boxed(lean_object* v_s_341_, lean_object* v_i_342_){
_start:
{
uint8_t v_res_343_; lean_object* v_r_344_; 
v_res_343_ = l___private_Std_Http_Protocol_H1_Host_0__Std_Http_Protocol_H1_Host_isPort(v_s_341_, v_i_342_);
lean_dec_ref(v_s_341_);
v_r_344_ = lean_box(v_res_343_);
return v_r_344_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Internal_Bytes_allBetween___at___00Std_Http_Protocol_H1_Host_isValid_spec__0___usize(lean_object* v_s_345_, size_t v_i_346_, size_t v_j_347_){
_start:
{
lean_object* v_i_348_; uint8_t v___x_349_; 
v_i_348_ = lean_usize_to_nat(v_i_346_);
v___x_349_ = lean_usize_dec_lt(v_i_346_, v_j_347_);
if (v___x_349_ == 0)
{
uint8_t v___x_350_; 
lean_dec(v_i_348_);
v___x_350_ = 1;
return v___x_350_;
}
else
{
uint8_t v___y_356_; uint8_t v___y_364_; uint8_t v___y_370_; uint8_t v___y_376_; lean_object* v___x_381_; uint8_t v___x_382_; 
v___x_381_ = lean_string_utf8_byte_size(v_s_345_);
v___x_382_ = lean_nat_dec_lt(v_i_348_, v___x_381_);
if (v___x_382_ == 0)
{
uint8_t v___x_383_; 
lean_dec(v_i_348_);
v___x_383_ = 0;
v___y_376_ = v___x_383_;
goto v___jp_375_;
}
else
{
uint8_t v___x_384_; 
v___x_384_ = lean_string_get_byte_fast(v_s_345_, v_i_348_);
v___y_376_ = v___x_384_;
goto v___jp_375_;
}
v___jp_351_:
{
size_t v___x_352_; size_t v___x_353_; 
v___x_352_ = ((size_t)1ULL);
v___x_353_ = lean_usize_add(v_i_346_, v___x_352_);
v_i_346_ = v___x_353_;
goto _start;
}
v___jp_355_:
{
uint8_t v___x_357_; uint8_t v___x_358_; 
v___x_357_ = 45;
v___x_358_ = lean_uint8_dec_eq(v___y_356_, v___x_357_);
if (v___x_358_ == 0)
{
uint8_t v___x_359_; uint8_t v___x_360_; 
v___x_359_ = 95;
v___x_360_ = lean_uint8_dec_eq(v___y_356_, v___x_359_);
if (v___x_360_ == 0)
{
uint8_t v___x_361_; uint8_t v___x_362_; 
v___x_361_ = 46;
v___x_362_ = lean_uint8_dec_eq(v___y_356_, v___x_361_);
if (v___x_362_ == 0)
{
return v___x_362_;
}
else
{
goto v___jp_351_;
}
}
else
{
goto v___jp_351_;
}
}
else
{
goto v___jp_351_;
}
}
v___jp_363_:
{
uint8_t v___x_365_; uint8_t v___x_366_; 
v___x_365_ = 48;
v___x_366_ = lean_uint8_dec_le(v___x_365_, v___y_364_);
if (v___x_366_ == 0)
{
v___y_356_ = v___y_364_;
goto v___jp_355_;
}
else
{
uint8_t v___x_367_; uint8_t v___x_368_; 
v___x_367_ = 57;
v___x_368_ = lean_uint8_dec_le(v___y_364_, v___x_367_);
if (v___x_368_ == 0)
{
v___y_356_ = v___y_364_;
goto v___jp_355_;
}
else
{
goto v___jp_351_;
}
}
}
v___jp_369_:
{
uint8_t v___x_371_; uint8_t v___x_372_; 
v___x_371_ = 65;
v___x_372_ = lean_uint8_dec_le(v___x_371_, v___y_370_);
if (v___x_372_ == 0)
{
v___y_364_ = v___y_370_;
goto v___jp_363_;
}
else
{
uint8_t v___x_373_; uint8_t v___x_374_; 
v___x_373_ = 90;
v___x_374_ = lean_uint8_dec_le(v___y_370_, v___x_373_);
if (v___x_374_ == 0)
{
v___y_364_ = v___y_370_;
goto v___jp_363_;
}
else
{
goto v___jp_351_;
}
}
}
v___jp_375_:
{
uint8_t v___x_377_; uint8_t v___x_378_; 
v___x_377_ = 97;
v___x_378_ = lean_uint8_dec_le(v___x_377_, v___y_376_);
if (v___x_378_ == 0)
{
v___y_370_ = v___y_376_;
goto v___jp_369_;
}
else
{
uint8_t v___x_379_; uint8_t v___x_380_; 
v___x_379_ = 122;
v___x_380_ = lean_uint8_dec_le(v___y_376_, v___x_379_);
if (v___x_380_ == 0)
{
v___y_370_ = v___y_376_;
goto v___jp_369_;
}
else
{
goto v___jp_351_;
}
}
}
}
}
}
LEAN_EXPORT uint8_t l_Std_Http_Internal_Bytes_allBetween___at___00Std_Http_Protocol_H1_Host_isValid_spec__0(lean_object* v_s_385_, lean_object* v_i_386_, lean_object* v_j_387_){
_start:
{
uint8_t v___x_425_; 
v___x_425_ = lean_is_scalar(v_i_386_);
if (v___x_425_ == 0)
{
goto v___jp_388_;
}
else
{
uint8_t v___x_426_; 
v___x_426_ = lean_is_scalar(v_j_387_);
if (v___x_426_ == 0)
{
goto v___jp_388_;
}
else
{
size_t v___x_427_; size_t v___x_428_; uint8_t v___x_429_; 
v___x_427_ = lean_usize_of_nat(v_i_386_);
lean_dec(v_i_386_);
v___x_428_ = lean_usize_of_nat(v_j_387_);
v___x_429_ = l_Std_Http_Internal_Bytes_allBetween___at___00Std_Http_Protocol_H1_Host_isValid_spec__0___usize(v_s_385_, v___x_427_, v___x_428_);
return v___x_429_;
}
}
v___jp_388_:
{
uint8_t v___x_389_; 
v___x_389_ = lean_nat_dec_lt(v_i_386_, v_j_387_);
if (v___x_389_ == 0)
{
uint8_t v___x_390_; 
lean_dec(v_i_386_);
v___x_390_ = 1;
return v___x_390_;
}
else
{
uint8_t v___y_396_; uint8_t v___y_404_; uint8_t v___y_410_; uint8_t v___y_416_; lean_object* v___x_421_; uint8_t v___x_422_; 
v___x_421_ = lean_string_utf8_byte_size(v_s_385_);
v___x_422_ = lean_nat_dec_lt(v_i_386_, v___x_421_);
if (v___x_422_ == 0)
{
uint8_t v___x_423_; 
v___x_423_ = 0;
v___y_416_ = v___x_423_;
goto v___jp_415_;
}
else
{
uint8_t v___x_424_; 
lean_inc(v_i_386_);
v___x_424_ = lean_string_get_byte_fast(v_s_385_, v_i_386_);
v___y_416_ = v___x_424_;
goto v___jp_415_;
}
v___jp_391_:
{
lean_object* v___x_392_; lean_object* v___x_393_; 
v___x_392_ = lean_unsigned_to_nat(1u);
v___x_393_ = lean_nat_add(v_i_386_, v___x_392_);
lean_dec(v_i_386_);
v_i_386_ = v___x_393_;
goto _start;
}
v___jp_395_:
{
uint8_t v___x_397_; uint8_t v___x_398_; 
v___x_397_ = 45;
v___x_398_ = lean_uint8_dec_eq(v___y_396_, v___x_397_);
if (v___x_398_ == 0)
{
uint8_t v___x_399_; uint8_t v___x_400_; 
v___x_399_ = 95;
v___x_400_ = lean_uint8_dec_eq(v___y_396_, v___x_399_);
if (v___x_400_ == 0)
{
uint8_t v___x_401_; uint8_t v___x_402_; 
v___x_401_ = 46;
v___x_402_ = lean_uint8_dec_eq(v___y_396_, v___x_401_);
if (v___x_402_ == 0)
{
lean_dec(v_i_386_);
return v___x_402_;
}
else
{
goto v___jp_391_;
}
}
else
{
goto v___jp_391_;
}
}
else
{
goto v___jp_391_;
}
}
v___jp_403_:
{
uint8_t v___x_405_; uint8_t v___x_406_; 
v___x_405_ = 48;
v___x_406_ = lean_uint8_dec_le(v___x_405_, v___y_404_);
if (v___x_406_ == 0)
{
v___y_396_ = v___y_404_;
goto v___jp_395_;
}
else
{
uint8_t v___x_407_; uint8_t v___x_408_; 
v___x_407_ = 57;
v___x_408_ = lean_uint8_dec_le(v___y_404_, v___x_407_);
if (v___x_408_ == 0)
{
v___y_396_ = v___y_404_;
goto v___jp_395_;
}
else
{
goto v___jp_391_;
}
}
}
v___jp_409_:
{
uint8_t v___x_411_; uint8_t v___x_412_; 
v___x_411_ = 65;
v___x_412_ = lean_uint8_dec_le(v___x_411_, v___y_410_);
if (v___x_412_ == 0)
{
v___y_404_ = v___y_410_;
goto v___jp_403_;
}
else
{
uint8_t v___x_413_; uint8_t v___x_414_; 
v___x_413_ = 90;
v___x_414_ = lean_uint8_dec_le(v___y_410_, v___x_413_);
if (v___x_414_ == 0)
{
v___y_404_ = v___y_410_;
goto v___jp_403_;
}
else
{
goto v___jp_391_;
}
}
}
v___jp_415_:
{
uint8_t v___x_417_; uint8_t v___x_418_; 
v___x_417_ = 97;
v___x_418_ = lean_uint8_dec_le(v___x_417_, v___y_416_);
if (v___x_418_ == 0)
{
v___y_410_ = v___y_416_;
goto v___jp_409_;
}
else
{
uint8_t v___x_419_; uint8_t v___x_420_; 
v___x_419_ = 122;
v___x_420_ = lean_uint8_dec_le(v___y_416_, v___x_419_);
if (v___x_420_ == 0)
{
v___y_410_ = v___y_416_;
goto v___jp_409_;
}
else
{
goto v___jp_391_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Bytes_allBetween___at___00Std_Http_Protocol_H1_Host_isValid_spec__0___usize___boxed(lean_object* v_s_430_, lean_object* v_i_431_, lean_object* v_j_432_){
_start:
{
size_t v_i_boxed_433_; size_t v_j_boxed_434_; uint8_t v_res_435_; lean_object* v_r_436_; 
v_i_boxed_433_ = lean_unbox_usize(v_i_431_);
lean_dec(v_i_431_);
v_j_boxed_434_ = lean_unbox_usize(v_j_432_);
lean_dec(v_j_432_);
v_res_435_ = l_Std_Http_Internal_Bytes_allBetween___at___00Std_Http_Protocol_H1_Host_isValid_spec__0___usize(v_s_430_, v_i_boxed_433_, v_j_boxed_434_);
lean_dec_ref(v_s_430_);
v_r_436_ = lean_box(v_res_435_);
return v_r_436_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Bytes_allBetween___at___00Std_Http_Protocol_H1_Host_isValid_spec__0___boxed(lean_object* v_s_437_, lean_object* v_i_438_, lean_object* v_j_439_){
_start:
{
uint8_t v_res_440_; lean_object* v_r_441_; 
v_res_440_ = l_Std_Http_Internal_Bytes_allBetween___at___00Std_Http_Protocol_H1_Host_isValid_spec__0(v_s_437_, v_i_438_, v_j_439_);
lean_dec(v_j_439_);
lean_dec_ref(v_s_437_);
v_r_441_ = lean_box(v_res_440_);
return v_r_441_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Protocol_H1_Host_isValid(lean_object* v_v_442_){
_start:
{
uint8_t v___y_444_; lean_object* v___x_447_; uint8_t v___y_449_; lean_object* v___y_450_; lean_object* v___y_451_; lean_object* v___y_452_; lean_object* v___y_464_; lean_object* v___y_465_; lean_object* v___y_466_; uint8_t v___y_467_; lean_object* v___y_471_; lean_object* v___y_480_; uint8_t v___y_481_; uint8_t v___y_487_; lean_object* v___x_494_; uint8_t v___x_495_; 
v___x_447_ = lean_unsigned_to_nat(0u);
v___x_494_ = lean_string_utf8_byte_size(v_v_442_);
v___x_495_ = lean_nat_dec_lt(v___x_447_, v___x_494_);
if (v___x_495_ == 0)
{
uint8_t v___x_496_; 
v___x_496_ = 0;
v___y_487_ = v___x_496_;
goto v___jp_486_;
}
else
{
uint8_t v___x_497_; 
v___x_497_ = lean_string_get_byte_fast(v_v_442_, v___x_447_);
v___y_487_ = v___x_497_;
goto v___jp_486_;
}
v___jp_443_:
{
lean_object* v___x_445_; 
v___x_445_ = l_Std_Http_Header_Host_parse(v_v_442_);
if (lean_obj_tag(v___x_445_) == 0)
{
return v___y_444_;
}
else
{
uint8_t v___x_446_; 
lean_dec_ref_known(v___x_445_, 1);
v___x_446_ = 1;
return v___x_446_;
}
}
v___jp_448_:
{
lean_object* v___x_453_; uint8_t v___x_454_; 
v___x_453_ = lean_unsigned_to_nat(253u);
v___x_454_ = lean_nat_dec_le(v___y_452_, v___x_453_);
if (v___x_454_ == 0)
{
lean_dec(v___y_452_);
lean_dec(v___y_451_);
lean_dec_ref(v_v_442_);
return v___x_454_;
}
else
{
lean_object* v_lastLabel_455_; uint8_t v___x_456_; 
lean_inc_n(v___y_452_, 2);
v_lastLabel_455_ = l_Std_Http_Internal_Bytes_findLastByte(v_v_442_, v___y_449_, v___x_447_, v___y_452_);
v___x_456_ = l___private_Std_Http_Protocol_H1_Host_0__Std_Http_Protocol_H1_Host_allLabels(v_v_442_, v___x_447_, v___y_452_);
if (v___x_456_ == 0)
{
lean_dec(v_lastLabel_455_);
lean_dec(v___y_452_);
lean_dec(v___y_451_);
lean_dec_ref(v_v_442_);
return v___x_456_;
}
else
{
uint8_t v___x_457_; 
v___x_457_ = l___private_Std_Http_Protocol_H1_Host_0__Std_Http_Protocol_H1_Host_isNumericLabel(v_v_442_, v_lastLabel_455_, v___y_452_);
lean_dec(v___y_452_);
if (v___x_457_ == 0)
{
lean_object* v___x_458_; uint8_t v___x_459_; 
v___x_458_ = lean_string_utf8_byte_size(v_v_442_);
v___x_459_ = lean_nat_dec_eq(v___y_451_, v___x_458_);
if (v___x_459_ == 0)
{
lean_object* v___x_460_; uint8_t v___x_461_; 
v___x_460_ = lean_nat_add(v___y_451_, v___y_450_);
lean_dec(v___y_451_);
v___x_461_ = l___private_Std_Http_Protocol_H1_Host_0__Std_Http_Protocol_H1_Host_isPort(v_v_442_, v___x_460_);
lean_dec_ref(v_v_442_);
return v___x_461_;
}
else
{
lean_dec(v___y_451_);
lean_dec_ref(v_v_442_);
return v___x_459_;
}
}
else
{
uint8_t v___x_462_; 
lean_dec(v___y_451_);
lean_dec_ref(v_v_442_);
v___x_462_ = 0;
return v___x_462_;
}
}
}
}
v___jp_463_:
{
uint8_t v___x_468_; uint8_t v___x_469_; 
v___x_468_ = 46;
v___x_469_ = lean_uint8_dec_eq(v___y_467_, v___x_468_);
if (v___x_469_ == 0)
{
lean_dec(v___y_464_);
lean_inc(v___y_466_);
v___y_449_ = v___x_468_;
v___y_450_ = v___y_465_;
v___y_451_ = v___y_466_;
v___y_452_ = v___y_466_;
goto v___jp_448_;
}
else
{
v___y_449_ = v___x_468_;
v___y_450_ = v___y_465_;
v___y_451_ = v___y_466_;
v___y_452_ = v___y_464_;
goto v___jp_448_;
}
}
v___jp_470_:
{
uint8_t v___x_472_; 
v___x_472_ = l_Std_Http_Internal_Bytes_allBetween___at___00Std_Http_Protocol_H1_Host_isValid_spec__0(v_v_442_, v___x_447_, v___y_471_);
if (v___x_472_ == 0)
{
lean_dec(v___y_471_);
v___y_444_ = v___x_472_;
goto v___jp_443_;
}
else
{
lean_object* v___x_473_; lean_object* v___x_474_; lean_object* v___x_475_; uint8_t v___x_476_; 
v___x_473_ = lean_unsigned_to_nat(1u);
v___x_474_ = lean_nat_sub(v___y_471_, v___x_473_);
v___x_475_ = lean_string_utf8_byte_size(v_v_442_);
v___x_476_ = lean_nat_dec_lt(v___x_474_, v___x_475_);
if (v___x_476_ == 0)
{
uint8_t v___x_477_; 
v___x_477_ = 0;
v___y_464_ = v___x_474_;
v___y_465_ = v___x_473_;
v___y_466_ = v___y_471_;
v___y_467_ = v___x_477_;
goto v___jp_463_;
}
else
{
uint8_t v___x_478_; 
lean_inc(v___x_474_);
v___x_478_ = lean_string_get_byte_fast(v_v_442_, v___x_474_);
v___y_464_ = v___x_474_;
v___y_465_ = v___x_473_;
v___y_466_ = v___y_471_;
v___y_467_ = v___x_478_;
goto v___jp_463_;
}
}
}
v___jp_479_:
{
uint8_t v___x_482_; uint8_t v___x_483_; 
v___x_482_ = 65;
v___x_483_ = lean_uint8_dec_le(v___x_482_, v___y_481_);
if (v___x_483_ == 0)
{
lean_dec(v___y_480_);
v___y_444_ = v___x_483_;
goto v___jp_443_;
}
else
{
uint8_t v___x_484_; uint8_t v___x_485_; 
v___x_484_ = 90;
v___x_485_ = lean_uint8_dec_le(v___y_481_, v___x_484_);
if (v___x_485_ == 0)
{
lean_dec(v___y_480_);
v___y_444_ = v___x_485_;
goto v___jp_443_;
}
else
{
v___y_471_ = v___y_480_;
goto v___jp_470_;
}
}
}
v___jp_486_:
{
uint8_t v___x_488_; lean_object* v_colon_489_; uint8_t v___x_490_; uint8_t v___x_491_; 
v___x_488_ = 58;
v_colon_489_ = l_Std_Http_Internal_Bytes_findByte(v_v_442_, v___x_488_, v___x_447_);
v___x_490_ = 97;
v___x_491_ = lean_uint8_dec_le(v___x_490_, v___y_487_);
if (v___x_491_ == 0)
{
v___y_480_ = v_colon_489_;
v___y_481_ = v___y_487_;
goto v___jp_479_;
}
else
{
uint8_t v___x_492_; uint8_t v___x_493_; 
v___x_492_ = 122;
v___x_493_ = lean_uint8_dec_le(v___y_487_, v___x_492_);
if (v___x_493_ == 0)
{
v___y_480_ = v_colon_489_;
v___y_481_ = v___y_487_;
goto v___jp_479_;
}
else
{
v___y_471_ = v_colon_489_;
goto v___jp_470_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Protocol_H1_Host_isValid___boxed(lean_object* v_v_498_){
_start:
{
uint8_t v_res_499_; lean_object* v_r_500_; 
v_res_499_ = l_Std_Http_Protocol_H1_Host_isValid(v_v_498_);
v_r_500_ = lean_box(v_res_499_);
return v_r_500_;
}
}
lean_object* runtime_initialize_Std_Http_Data(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Http_Protocol_H1_Host(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Std_Http_Data(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Http_Protocol_H1_Host(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Http_Data(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Http_Protocol_H1_Host(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Std_Http_Data(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Protocol_H1_Host(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Http_Protocol_H1_Host(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Http_Protocol_H1_Host(builtin);
}
#ifdef __cplusplus
}
#endif
