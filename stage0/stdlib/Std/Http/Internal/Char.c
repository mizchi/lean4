// Lean compiler output
// Module: Std.Http.Internal.Char
// Imports: public import Init.Data.Char public import Init.Data.String.Basic public import Init.Data.Int.Basic public import Init.Grind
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
uint8_t lean_uint8_dec_eq(uint8_t, uint8_t);
uint8_t lean_uint8_dec_le(uint8_t, uint8_t);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
uint8_t lean_uint32_dec_le(uint32_t, uint32_t);
lean_object* lean_uint32_to_nat(uint32_t);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t lean_uint8_dec_lt(uint8_t, uint8_t);
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_isAscii(uint32_t);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_isAscii___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_isAsciiByte(uint8_t);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_isAsciiByte___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_isDigitByte(uint8_t);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_isDigitByte___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_isAlphaByte(uint8_t);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_isAlphaByte___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_tchar(uint32_t);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_tchar___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_vchar(uint32_t);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_vchar___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_qdtext(uint32_t);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_qdtext___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_quotedPairChar(uint32_t);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_quotedPairChar___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_quotedStringChar(uint32_t);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_quotedStringChar___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_Char_0__Std_Http_Internal_Char_qdtext_match__1_splitter___redArg(uint32_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_Char_0__Std_Http_Internal_Char_qdtext_match__1_splitter___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_Char_0__Std_Http_Internal_Char_qdtext_match__1_splitter(lean_object*, uint32_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_Char_0__Std_Http_Internal_Char_qdtext_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_Char_0__Std_Http_Internal_Char_quotedPairChar_match__1_splitter___redArg(uint32_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_Char_0__Std_Http_Internal_Char_quotedPairChar_match__1_splitter___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_Char_0__Std_Http_Internal_Char_quotedPairChar_match__1_splitter(lean_object*, uint32_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_Char_0__Std_Http_Internal_Char_quotedPairChar_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_fieldVchar(uint32_t);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_fieldVchar___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_fieldContent(uint32_t);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_fieldContent___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_ctext(uint32_t);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_ctext___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_etagc(uint32_t);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_etagc___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_ows(uint32_t);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_ows___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_bws(uint32_t);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_bws___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_rws(uint32_t);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_rws___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_obsText(uint32_t);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_obsText___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_reasonPhraseChar(uint32_t);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_reasonPhraseChar___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_isHexDigit(uint32_t);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_isHexDigit___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_isHexDigitByte(uint8_t);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_isHexDigitByte___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_isAlphaNum(uint8_t);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_isAlphaNum___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_isAsciiAlphaNumChar(uint32_t);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_isAsciiAlphaNumChar___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_isValidSchemeChar(uint32_t);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_isValidSchemeChar___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_isUnreserved(uint8_t);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_isUnreserved___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_isSubDelims(uint8_t);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_isSubDelims___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_isPChar(uint8_t);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_isPChar___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_isQueryChar(uint8_t);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_isQueryChar___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_isFragmentChar(uint8_t);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_isFragmentChar___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_isRequestTargetChar(uint8_t);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_isRequestTargetChar___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_isUserInfoChar(uint8_t);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_isUserInfoChar___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_isQueryDataChar(uint8_t);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_isQueryDataChar___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_isQueryNameChar(uint8_t);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_isQueryNameChar___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_isAscii(uint32_t v_c_1_){
_start:
{
lean_object* v___x_2_; lean_object* v___x_3_; uint8_t v___x_4_; 
v___x_2_ = lean_uint32_to_nat(v_c_1_);
v___x_3_ = lean_unsigned_to_nat(128u);
v___x_4_ = lean_nat_dec_lt(v___x_2_, v___x_3_);
lean_dec(v___x_2_);
return v___x_4_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_isAscii___boxed(lean_object* v_c_5_){
_start:
{
uint32_t v_c_boxed_6_; uint8_t v_res_7_; lean_object* v_r_8_; 
v_c_boxed_6_ = lean_unbox_uint32(v_c_5_);
lean_dec(v_c_5_);
v_res_7_ = l_Std_Http_Internal_Char_isAscii(v_c_boxed_6_);
v_r_8_ = lean_box(v_res_7_);
return v_r_8_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_isAsciiByte(uint8_t v_c_9_){
_start:
{
uint8_t v___x_10_; uint8_t v___x_11_; 
v___x_10_ = 128;
v___x_11_ = lean_uint8_dec_lt(v_c_9_, v___x_10_);
return v___x_11_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_isAsciiByte___boxed(lean_object* v_c_12_){
_start:
{
uint8_t v_c_boxed_13_; uint8_t v_res_14_; lean_object* v_r_15_; 
v_c_boxed_13_ = lean_unbox(v_c_12_);
v_res_14_ = l_Std_Http_Internal_Char_isAsciiByte(v_c_boxed_13_);
v_r_15_ = lean_box(v_res_14_);
return v_r_15_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_isDigitByte(uint8_t v_c_16_){
_start:
{
uint8_t v___x_17_; uint8_t v___x_18_; 
v___x_17_ = 48;
v___x_18_ = lean_uint8_dec_le(v___x_17_, v_c_16_);
if (v___x_18_ == 0)
{
return v___x_18_;
}
else
{
uint8_t v___x_19_; uint8_t v___x_20_; 
v___x_19_ = 57;
v___x_20_ = lean_uint8_dec_le(v_c_16_, v___x_19_);
return v___x_20_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_isDigitByte___boxed(lean_object* v_c_21_){
_start:
{
uint8_t v_c_boxed_22_; uint8_t v_res_23_; lean_object* v_r_24_; 
v_c_boxed_22_ = lean_unbox(v_c_21_);
v_res_23_ = l_Std_Http_Internal_Char_isDigitByte(v_c_boxed_22_);
v_r_24_ = lean_box(v_res_23_);
return v_r_24_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_isAlphaByte(uint8_t v_c_25_){
_start:
{
uint8_t v___x_31_; uint8_t v___x_32_; 
v___x_31_ = 65;
v___x_32_ = lean_uint8_dec_le(v___x_31_, v_c_25_);
if (v___x_32_ == 0)
{
goto v___jp_26_;
}
else
{
uint8_t v___x_33_; uint8_t v___x_34_; 
v___x_33_ = 90;
v___x_34_ = lean_uint8_dec_le(v_c_25_, v___x_33_);
if (v___x_34_ == 0)
{
goto v___jp_26_;
}
else
{
return v___x_34_;
}
}
v___jp_26_:
{
uint8_t v___x_27_; uint8_t v___x_28_; 
v___x_27_ = 97;
v___x_28_ = lean_uint8_dec_le(v___x_27_, v_c_25_);
if (v___x_28_ == 0)
{
return v___x_28_;
}
else
{
uint8_t v___x_29_; uint8_t v___x_30_; 
v___x_29_ = 122;
v___x_30_ = lean_uint8_dec_le(v_c_25_, v___x_29_);
return v___x_30_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_isAlphaByte___boxed(lean_object* v_c_35_){
_start:
{
uint8_t v_c_boxed_36_; uint8_t v_res_37_; lean_object* v_r_38_; 
v_c_boxed_36_ = lean_unbox(v_c_35_);
v_res_37_ = l_Std_Http_Internal_Char_isAlphaByte(v_c_boxed_36_);
v_r_38_ = lean_box(v_res_37_);
return v_r_38_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_tchar(uint32_t v_c_39_){
_start:
{
uint32_t v___x_40_; uint8_t v___x_41_; 
v___x_40_ = 33;
v___x_41_ = lean_uint32_dec_eq(v_c_39_, v___x_40_);
if (v___x_41_ == 0)
{
uint32_t v___x_42_; uint8_t v___x_43_; 
v___x_42_ = 35;
v___x_43_ = lean_uint32_dec_eq(v_c_39_, v___x_42_);
if (v___x_43_ == 0)
{
uint32_t v___x_44_; uint8_t v___x_45_; 
v___x_44_ = 36;
v___x_45_ = lean_uint32_dec_eq(v_c_39_, v___x_44_);
if (v___x_45_ == 0)
{
uint32_t v___x_46_; uint8_t v___x_47_; 
v___x_46_ = 37;
v___x_47_ = lean_uint32_dec_eq(v_c_39_, v___x_46_);
if (v___x_47_ == 0)
{
uint32_t v___x_48_; uint8_t v___x_49_; 
v___x_48_ = 38;
v___x_49_ = lean_uint32_dec_eq(v_c_39_, v___x_48_);
if (v___x_49_ == 0)
{
uint32_t v___x_50_; uint8_t v___x_51_; 
v___x_50_ = 39;
v___x_51_ = lean_uint32_dec_eq(v_c_39_, v___x_50_);
if (v___x_51_ == 0)
{
uint32_t v___x_52_; uint8_t v___x_53_; 
v___x_52_ = 42;
v___x_53_ = lean_uint32_dec_eq(v_c_39_, v___x_52_);
if (v___x_53_ == 0)
{
uint32_t v___x_54_; uint8_t v___x_55_; 
v___x_54_ = 43;
v___x_55_ = lean_uint32_dec_eq(v_c_39_, v___x_54_);
if (v___x_55_ == 0)
{
uint32_t v___x_56_; uint8_t v___x_57_; 
v___x_56_ = 45;
v___x_57_ = lean_uint32_dec_eq(v_c_39_, v___x_56_);
if (v___x_57_ == 0)
{
uint32_t v___x_58_; uint8_t v___x_59_; 
v___x_58_ = 46;
v___x_59_ = lean_uint32_dec_eq(v_c_39_, v___x_58_);
if (v___x_59_ == 0)
{
uint32_t v___x_60_; uint8_t v___x_61_; 
v___x_60_ = 94;
v___x_61_ = lean_uint32_dec_eq(v_c_39_, v___x_60_);
if (v___x_61_ == 0)
{
uint32_t v___x_62_; uint8_t v___x_63_; 
v___x_62_ = 95;
v___x_63_ = lean_uint32_dec_eq(v_c_39_, v___x_62_);
if (v___x_63_ == 0)
{
uint32_t v___x_64_; uint8_t v___x_65_; 
v___x_64_ = 96;
v___x_65_ = lean_uint32_dec_eq(v_c_39_, v___x_64_);
if (v___x_65_ == 0)
{
uint32_t v___x_66_; uint8_t v___x_67_; 
v___x_66_ = 124;
v___x_67_ = lean_uint32_dec_eq(v_c_39_, v___x_66_);
if (v___x_67_ == 0)
{
uint32_t v___x_68_; uint8_t v___x_69_; 
v___x_68_ = 126;
v___x_69_ = lean_uint32_dec_eq(v_c_39_, v___x_68_);
if (v___x_69_ == 0)
{
uint32_t v___x_80_; uint8_t v___x_81_; 
v___x_80_ = 48;
v___x_81_ = lean_uint32_dec_le(v___x_80_, v_c_39_);
if (v___x_81_ == 0)
{
goto v___jp_75_;
}
else
{
uint32_t v___x_82_; uint8_t v___x_83_; 
v___x_82_ = 57;
v___x_83_ = lean_uint32_dec_le(v_c_39_, v___x_82_);
if (v___x_83_ == 0)
{
goto v___jp_75_;
}
else
{
return v___x_83_;
}
}
v___jp_70_:
{
uint32_t v___x_71_; uint8_t v___x_72_; 
v___x_71_ = 97;
v___x_72_ = lean_uint32_dec_le(v___x_71_, v_c_39_);
if (v___x_72_ == 0)
{
return v___x_72_;
}
else
{
uint32_t v___x_73_; uint8_t v___x_74_; 
v___x_73_ = 122;
v___x_74_ = lean_uint32_dec_le(v_c_39_, v___x_73_);
return v___x_74_;
}
}
v___jp_75_:
{
uint32_t v___x_76_; uint8_t v___x_77_; 
v___x_76_ = 65;
v___x_77_ = lean_uint32_dec_le(v___x_76_, v_c_39_);
if (v___x_77_ == 0)
{
goto v___jp_70_;
}
else
{
uint32_t v___x_78_; uint8_t v___x_79_; 
v___x_78_ = 90;
v___x_79_ = lean_uint32_dec_le(v_c_39_, v___x_78_);
if (v___x_79_ == 0)
{
goto v___jp_70_;
}
else
{
return v___x_79_;
}
}
}
}
else
{
return v___x_69_;
}
}
else
{
return v___x_67_;
}
}
else
{
return v___x_65_;
}
}
else
{
return v___x_63_;
}
}
else
{
return v___x_61_;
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
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_tchar___boxed(lean_object* v_c_84_){
_start:
{
uint32_t v_c_boxed_85_; uint8_t v_res_86_; lean_object* v_r_87_; 
v_c_boxed_85_ = lean_unbox_uint32(v_c_84_);
lean_dec(v_c_84_);
v_res_86_ = l_Std_Http_Internal_Char_tchar(v_c_boxed_85_);
v_r_87_ = lean_box(v_res_86_);
return v_r_87_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_vchar(uint32_t v_c_88_){
_start:
{
uint32_t v___x_89_; uint8_t v___x_90_; 
v___x_89_ = 33;
v___x_90_ = lean_uint32_dec_le(v___x_89_, v_c_88_);
if (v___x_90_ == 0)
{
return v___x_90_;
}
else
{
uint32_t v___x_91_; uint8_t v___x_92_; 
v___x_91_ = 126;
v___x_92_ = lean_uint32_dec_le(v_c_88_, v___x_91_);
return v___x_92_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_vchar___boxed(lean_object* v_c_93_){
_start:
{
uint32_t v_c_boxed_94_; uint8_t v_res_95_; lean_object* v_r_96_; 
v_c_boxed_94_ = lean_unbox_uint32(v_c_93_);
lean_dec(v_c_93_);
v_res_95_ = l_Std_Http_Internal_Char_vchar(v_c_boxed_94_);
v_r_96_ = lean_box(v_res_95_);
return v_r_96_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_qdtext(uint32_t v_c_97_){
_start:
{
uint32_t v___x_98_; uint8_t v___x_99_; 
v___x_98_ = 9;
v___x_99_ = lean_uint32_dec_eq(v_c_97_, v___x_98_);
if (v___x_99_ == 0)
{
uint32_t v___x_100_; uint8_t v___x_101_; 
v___x_100_ = 32;
v___x_101_ = lean_uint32_dec_eq(v_c_97_, v___x_100_);
if (v___x_101_ == 0)
{
uint32_t v___x_102_; uint8_t v___x_103_; 
v___x_102_ = 33;
v___x_103_ = lean_uint32_dec_eq(v_c_97_, v___x_102_);
if (v___x_103_ == 0)
{
uint32_t v___x_109_; uint8_t v___x_110_; 
v___x_109_ = 35;
v___x_110_ = lean_uint32_dec_le(v___x_109_, v_c_97_);
if (v___x_110_ == 0)
{
goto v___jp_104_;
}
else
{
uint32_t v___x_111_; uint8_t v___x_112_; 
v___x_111_ = 91;
v___x_112_ = lean_uint32_dec_le(v_c_97_, v___x_111_);
if (v___x_112_ == 0)
{
goto v___jp_104_;
}
else
{
return v___x_112_;
}
}
v___jp_104_:
{
uint32_t v___x_105_; uint8_t v___x_106_; 
v___x_105_ = 93;
v___x_106_ = lean_uint32_dec_le(v___x_105_, v_c_97_);
if (v___x_106_ == 0)
{
return v___x_106_;
}
else
{
uint32_t v___x_107_; uint8_t v___x_108_; 
v___x_107_ = 126;
v___x_108_ = lean_uint32_dec_le(v_c_97_, v___x_107_);
return v___x_108_;
}
}
}
else
{
return v___x_103_;
}
}
else
{
return v___x_101_;
}
}
else
{
return v___x_99_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_qdtext___boxed(lean_object* v_c_113_){
_start:
{
uint32_t v_c_boxed_114_; uint8_t v_res_115_; lean_object* v_r_116_; 
v_c_boxed_114_ = lean_unbox_uint32(v_c_113_);
lean_dec(v_c_113_);
v_res_115_ = l_Std_Http_Internal_Char_qdtext(v_c_boxed_114_);
v_r_116_ = lean_box(v_res_115_);
return v_r_116_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_quotedPairChar(uint32_t v_c_117_){
_start:
{
uint32_t v___x_118_; uint8_t v___x_119_; 
v___x_118_ = 9;
v___x_119_ = lean_uint32_dec_eq(v_c_117_, v___x_118_);
if (v___x_119_ == 0)
{
uint32_t v___x_120_; uint8_t v___x_121_; 
v___x_120_ = 32;
v___x_121_ = lean_uint32_dec_eq(v_c_117_, v___x_120_);
if (v___x_121_ == 0)
{
uint32_t v___x_122_; uint8_t v___x_123_; 
v___x_122_ = 33;
v___x_123_ = lean_uint32_dec_le(v___x_122_, v_c_117_);
if (v___x_123_ == 0)
{
return v___x_123_;
}
else
{
uint32_t v___x_124_; uint8_t v___x_125_; 
v___x_124_ = 126;
v___x_125_ = lean_uint32_dec_le(v_c_117_, v___x_124_);
return v___x_125_;
}
}
else
{
return v___x_121_;
}
}
else
{
return v___x_119_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_quotedPairChar___boxed(lean_object* v_c_126_){
_start:
{
uint32_t v_c_boxed_127_; uint8_t v_res_128_; lean_object* v_r_129_; 
v_c_boxed_127_ = lean_unbox_uint32(v_c_126_);
lean_dec(v_c_126_);
v_res_128_ = l_Std_Http_Internal_Char_quotedPairChar(v_c_boxed_127_);
v_r_129_ = lean_box(v_res_128_);
return v_r_129_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_quotedStringChar(uint32_t v_c_130_){
_start:
{
uint32_t v___x_131_; uint8_t v___x_132_; 
v___x_131_ = 9;
v___x_132_ = lean_uint32_dec_eq(v_c_130_, v___x_131_);
if (v___x_132_ == 0)
{
uint32_t v___x_133_; uint8_t v___x_134_; 
v___x_133_ = 32;
v___x_134_ = lean_uint32_dec_eq(v_c_130_, v___x_133_);
if (v___x_134_ == 0)
{
uint32_t v___x_135_; uint8_t v___x_136_; 
v___x_135_ = 33;
v___x_136_ = lean_uint32_dec_eq(v_c_130_, v___x_135_);
if (v___x_136_ == 0)
{
uint32_t v___x_146_; uint8_t v___x_147_; 
v___x_146_ = 35;
v___x_147_ = lean_uint32_dec_le(v___x_146_, v_c_130_);
if (v___x_147_ == 0)
{
goto v___jp_141_;
}
else
{
uint32_t v___x_148_; uint8_t v___x_149_; 
v___x_148_ = 91;
v___x_149_ = lean_uint32_dec_le(v_c_130_, v___x_148_);
if (v___x_149_ == 0)
{
goto v___jp_141_;
}
else
{
return v___x_149_;
}
}
v___jp_137_:
{
if (v___x_132_ == 0)
{
if (v___x_134_ == 0)
{
uint8_t v___x_138_; 
v___x_138_ = lean_uint32_dec_le(v___x_135_, v_c_130_);
if (v___x_138_ == 0)
{
return v___x_138_;
}
else
{
uint32_t v___x_139_; uint8_t v___x_140_; 
v___x_139_ = 126;
v___x_140_ = lean_uint32_dec_le(v_c_130_, v___x_139_);
return v___x_140_;
}
}
else
{
return v___x_134_;
}
}
else
{
return v___x_132_;
}
}
v___jp_141_:
{
uint32_t v___x_142_; uint8_t v___x_143_; 
v___x_142_ = 93;
v___x_143_ = lean_uint32_dec_le(v___x_142_, v_c_130_);
if (v___x_143_ == 0)
{
goto v___jp_137_;
}
else
{
uint32_t v___x_144_; uint8_t v___x_145_; 
v___x_144_ = 126;
v___x_145_ = lean_uint32_dec_le(v_c_130_, v___x_144_);
if (v___x_145_ == 0)
{
goto v___jp_137_;
}
else
{
return v___x_145_;
}
}
}
}
else
{
return v___x_136_;
}
}
else
{
return v___x_134_;
}
}
else
{
return v___x_132_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_quotedStringChar___boxed(lean_object* v_c_150_){
_start:
{
uint32_t v_c_boxed_151_; uint8_t v_res_152_; lean_object* v_r_153_; 
v_c_boxed_151_ = lean_unbox_uint32(v_c_150_);
lean_dec(v_c_150_);
v_res_152_ = l_Std_Http_Internal_Char_quotedStringChar(v_c_boxed_151_);
v_r_153_ = lean_box(v_res_152_);
return v_r_153_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_Char_0__Std_Http_Internal_Char_qdtext_match__1_splitter___redArg(uint32_t v_c_154_, lean_object* v_h__1_155_, lean_object* v_h__2_156_, lean_object* v_h__3_157_, lean_object* v_h__4_158_){
_start:
{
uint32_t v___x_159_; uint8_t v___x_160_; 
v___x_159_ = 9;
v___x_160_ = lean_uint32_dec_eq(v_c_154_, v___x_159_);
if (v___x_160_ == 0)
{
uint32_t v___x_161_; uint8_t v___x_162_; 
lean_dec(v_h__1_155_);
v___x_161_ = 32;
v___x_162_ = lean_uint32_dec_eq(v_c_154_, v___x_161_);
if (v___x_162_ == 0)
{
uint32_t v___x_163_; uint8_t v___x_164_; 
lean_dec(v_h__2_156_);
v___x_163_ = 33;
v___x_164_ = lean_uint32_dec_eq(v_c_154_, v___x_163_);
if (v___x_164_ == 0)
{
lean_object* v___x_165_; lean_object* v___x_166_; 
lean_dec(v_h__3_157_);
v___x_165_ = lean_box_uint32(v_c_154_);
v___x_166_ = lean_apply_4(v_h__4_158_, v___x_165_, lean_box(0), lean_box(0), lean_box(0));
return v___x_166_;
}
else
{
lean_object* v___x_167_; lean_object* v___x_168_; 
lean_dec(v_h__4_158_);
v___x_167_ = lean_box(0);
v___x_168_ = lean_apply_1(v_h__3_157_, v___x_167_);
return v___x_168_;
}
}
else
{
lean_object* v___x_169_; lean_object* v___x_170_; 
lean_dec(v_h__4_158_);
lean_dec(v_h__3_157_);
v___x_169_ = lean_box(0);
v___x_170_ = lean_apply_1(v_h__2_156_, v___x_169_);
return v___x_170_;
}
}
else
{
lean_object* v___x_171_; lean_object* v___x_172_; 
lean_dec(v_h__4_158_);
lean_dec(v_h__3_157_);
lean_dec(v_h__2_156_);
v___x_171_ = lean_box(0);
v___x_172_ = lean_apply_1(v_h__1_155_, v___x_171_);
return v___x_172_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_Char_0__Std_Http_Internal_Char_qdtext_match__1_splitter___redArg___boxed(lean_object* v_c_173_, lean_object* v_h__1_174_, lean_object* v_h__2_175_, lean_object* v_h__3_176_, lean_object* v_h__4_177_){
_start:
{
uint32_t v_c_73__boxed_178_; lean_object* v_res_179_; 
v_c_73__boxed_178_ = lean_unbox_uint32(v_c_173_);
lean_dec(v_c_173_);
v_res_179_ = l___private_Std_Http_Internal_Char_0__Std_Http_Internal_Char_qdtext_match__1_splitter___redArg(v_c_73__boxed_178_, v_h__1_174_, v_h__2_175_, v_h__3_176_, v_h__4_177_);
return v_res_179_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_Char_0__Std_Http_Internal_Char_qdtext_match__1_splitter(lean_object* v_motive_180_, uint32_t v_c_181_, lean_object* v_h__1_182_, lean_object* v_h__2_183_, lean_object* v_h__3_184_, lean_object* v_h__4_185_){
_start:
{
uint32_t v___x_186_; uint8_t v___x_187_; 
v___x_186_ = 9;
v___x_187_ = lean_uint32_dec_eq(v_c_181_, v___x_186_);
if (v___x_187_ == 0)
{
uint32_t v___x_188_; uint8_t v___x_189_; 
lean_dec(v_h__1_182_);
v___x_188_ = 32;
v___x_189_ = lean_uint32_dec_eq(v_c_181_, v___x_188_);
if (v___x_189_ == 0)
{
uint32_t v___x_190_; uint8_t v___x_191_; 
lean_dec(v_h__2_183_);
v___x_190_ = 33;
v___x_191_ = lean_uint32_dec_eq(v_c_181_, v___x_190_);
if (v___x_191_ == 0)
{
lean_object* v___x_192_; lean_object* v___x_193_; 
lean_dec(v_h__3_184_);
v___x_192_ = lean_box_uint32(v_c_181_);
v___x_193_ = lean_apply_4(v_h__4_185_, v___x_192_, lean_box(0), lean_box(0), lean_box(0));
return v___x_193_;
}
else
{
lean_object* v___x_194_; lean_object* v___x_195_; 
lean_dec(v_h__4_185_);
v___x_194_ = lean_box(0);
v___x_195_ = lean_apply_1(v_h__3_184_, v___x_194_);
return v___x_195_;
}
}
else
{
lean_object* v___x_196_; lean_object* v___x_197_; 
lean_dec(v_h__4_185_);
lean_dec(v_h__3_184_);
v___x_196_ = lean_box(0);
v___x_197_ = lean_apply_1(v_h__2_183_, v___x_196_);
return v___x_197_;
}
}
else
{
lean_object* v___x_198_; lean_object* v___x_199_; 
lean_dec(v_h__4_185_);
lean_dec(v_h__3_184_);
lean_dec(v_h__2_183_);
v___x_198_ = lean_box(0);
v___x_199_ = lean_apply_1(v_h__1_182_, v___x_198_);
return v___x_199_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_Char_0__Std_Http_Internal_Char_qdtext_match__1_splitter___boxed(lean_object* v_motive_200_, lean_object* v_c_201_, lean_object* v_h__1_202_, lean_object* v_h__2_203_, lean_object* v_h__3_204_, lean_object* v_h__4_205_){
_start:
{
uint32_t v_c_104__boxed_206_; lean_object* v_res_207_; 
v_c_104__boxed_206_ = lean_unbox_uint32(v_c_201_);
lean_dec(v_c_201_);
v_res_207_ = l___private_Std_Http_Internal_Char_0__Std_Http_Internal_Char_qdtext_match__1_splitter(v_motive_200_, v_c_104__boxed_206_, v_h__1_202_, v_h__2_203_, v_h__3_204_, v_h__4_205_);
return v_res_207_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_Char_0__Std_Http_Internal_Char_quotedPairChar_match__1_splitter___redArg(uint32_t v_c_208_, lean_object* v_h__1_209_, lean_object* v_h__2_210_, lean_object* v_h__3_211_){
_start:
{
uint32_t v___x_212_; uint8_t v___x_213_; 
v___x_212_ = 9;
v___x_213_ = lean_uint32_dec_eq(v_c_208_, v___x_212_);
if (v___x_213_ == 0)
{
uint32_t v___x_214_; uint8_t v___x_215_; 
lean_dec(v_h__1_209_);
v___x_214_ = 32;
v___x_215_ = lean_uint32_dec_eq(v_c_208_, v___x_214_);
if (v___x_215_ == 0)
{
lean_object* v___x_216_; lean_object* v___x_217_; 
lean_dec(v_h__2_210_);
v___x_216_ = lean_box_uint32(v_c_208_);
v___x_217_ = lean_apply_3(v_h__3_211_, v___x_216_, lean_box(0), lean_box(0));
return v___x_217_;
}
else
{
lean_object* v___x_218_; lean_object* v___x_219_; 
lean_dec(v_h__3_211_);
v___x_218_ = lean_box(0);
v___x_219_ = lean_apply_1(v_h__2_210_, v___x_218_);
return v___x_219_;
}
}
else
{
lean_object* v___x_220_; lean_object* v___x_221_; 
lean_dec(v_h__3_211_);
lean_dec(v_h__2_210_);
v___x_220_ = lean_box(0);
v___x_221_ = lean_apply_1(v_h__1_209_, v___x_220_);
return v___x_221_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_Char_0__Std_Http_Internal_Char_quotedPairChar_match__1_splitter___redArg___boxed(lean_object* v_c_222_, lean_object* v_h__1_223_, lean_object* v_h__2_224_, lean_object* v_h__3_225_){
_start:
{
uint32_t v_c_51__boxed_226_; lean_object* v_res_227_; 
v_c_51__boxed_226_ = lean_unbox_uint32(v_c_222_);
lean_dec(v_c_222_);
v_res_227_ = l___private_Std_Http_Internal_Char_0__Std_Http_Internal_Char_quotedPairChar_match__1_splitter___redArg(v_c_51__boxed_226_, v_h__1_223_, v_h__2_224_, v_h__3_225_);
return v_res_227_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_Char_0__Std_Http_Internal_Char_quotedPairChar_match__1_splitter(lean_object* v_motive_228_, uint32_t v_c_229_, lean_object* v_h__1_230_, lean_object* v_h__2_231_, lean_object* v_h__3_232_){
_start:
{
uint32_t v___x_233_; uint8_t v___x_234_; 
v___x_233_ = 9;
v___x_234_ = lean_uint32_dec_eq(v_c_229_, v___x_233_);
if (v___x_234_ == 0)
{
uint32_t v___x_235_; uint8_t v___x_236_; 
lean_dec(v_h__1_230_);
v___x_235_ = 32;
v___x_236_ = lean_uint32_dec_eq(v_c_229_, v___x_235_);
if (v___x_236_ == 0)
{
lean_object* v___x_237_; lean_object* v___x_238_; 
lean_dec(v_h__2_231_);
v___x_237_ = lean_box_uint32(v_c_229_);
v___x_238_ = lean_apply_3(v_h__3_232_, v___x_237_, lean_box(0), lean_box(0));
return v___x_238_;
}
else
{
lean_object* v___x_239_; lean_object* v___x_240_; 
lean_dec(v_h__3_232_);
v___x_239_ = lean_box(0);
v___x_240_ = lean_apply_1(v_h__2_231_, v___x_239_);
return v___x_240_;
}
}
else
{
lean_object* v___x_241_; lean_object* v___x_242_; 
lean_dec(v_h__3_232_);
lean_dec(v_h__2_231_);
v___x_241_ = lean_box(0);
v___x_242_ = lean_apply_1(v_h__1_230_, v___x_241_);
return v___x_242_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_Char_0__Std_Http_Internal_Char_quotedPairChar_match__1_splitter___boxed(lean_object* v_motive_243_, lean_object* v_c_244_, lean_object* v_h__1_245_, lean_object* v_h__2_246_, lean_object* v_h__3_247_){
_start:
{
uint32_t v_c_74__boxed_248_; lean_object* v_res_249_; 
v_c_74__boxed_248_ = lean_unbox_uint32(v_c_244_);
lean_dec(v_c_244_);
v_res_249_ = l___private_Std_Http_Internal_Char_0__Std_Http_Internal_Char_quotedPairChar_match__1_splitter(v_motive_243_, v_c_74__boxed_248_, v_h__1_245_, v_h__2_246_, v_h__3_247_);
return v_res_249_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_fieldVchar(uint32_t v_c_250_){
_start:
{
uint32_t v___x_254_; uint8_t v___x_255_; 
v___x_254_ = 33;
v___x_255_ = lean_uint32_dec_le(v___x_254_, v_c_250_);
if (v___x_255_ == 0)
{
goto v___jp_251_;
}
else
{
uint32_t v___x_256_; uint8_t v___x_257_; 
v___x_256_ = 126;
v___x_257_ = lean_uint32_dec_le(v_c_250_, v___x_256_);
if (v___x_257_ == 0)
{
goto v___jp_251_;
}
else
{
return v___x_257_;
}
}
v___jp_251_:
{
uint32_t v___x_252_; uint8_t v___x_253_; 
v___x_252_ = 128;
v___x_253_ = lean_uint32_dec_le(v___x_252_, v_c_250_);
return v___x_253_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_fieldVchar___boxed(lean_object* v_c_258_){
_start:
{
uint32_t v_c_boxed_259_; uint8_t v_res_260_; lean_object* v_r_261_; 
v_c_boxed_259_ = lean_unbox_uint32(v_c_258_);
lean_dec(v_c_258_);
v_res_260_ = l_Std_Http_Internal_Char_fieldVchar(v_c_boxed_259_);
v_r_261_ = lean_box(v_res_260_);
return v_r_261_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_fieldContent(uint32_t v_c_262_){
_start:
{
uint32_t v___x_270_; uint8_t v___x_271_; 
v___x_270_ = 33;
v___x_271_ = lean_uint32_dec_le(v___x_270_, v_c_262_);
if (v___x_271_ == 0)
{
goto v___jp_263_;
}
else
{
uint32_t v___x_272_; uint8_t v___x_273_; 
v___x_272_ = 126;
v___x_273_ = lean_uint32_dec_le(v_c_262_, v___x_272_);
if (v___x_273_ == 0)
{
goto v___jp_263_;
}
else
{
return v___x_273_;
}
}
v___jp_263_:
{
uint32_t v___x_264_; uint8_t v___x_265_; 
v___x_264_ = 128;
v___x_265_ = lean_uint32_dec_le(v___x_264_, v_c_262_);
if (v___x_265_ == 0)
{
uint32_t v___x_266_; uint8_t v___x_267_; 
v___x_266_ = 32;
v___x_267_ = lean_uint32_dec_eq(v_c_262_, v___x_266_);
if (v___x_267_ == 0)
{
uint32_t v___x_268_; uint8_t v___x_269_; 
v___x_268_ = 9;
v___x_269_ = lean_uint32_dec_eq(v_c_262_, v___x_268_);
return v___x_269_;
}
else
{
return v___x_267_;
}
}
else
{
return v___x_265_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_fieldContent___boxed(lean_object* v_c_274_){
_start:
{
uint32_t v_c_boxed_275_; uint8_t v_res_276_; lean_object* v_r_277_; 
v_c_boxed_275_ = lean_unbox_uint32(v_c_274_);
lean_dec(v_c_274_);
v_res_276_ = l_Std_Http_Internal_Char_fieldContent(v_c_boxed_275_);
v_r_277_ = lean_box(v_res_276_);
return v_r_277_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_ctext(uint32_t v_c_278_){
_start:
{
uint32_t v___x_279_; uint8_t v___x_280_; 
v___x_279_ = 9;
v___x_280_ = lean_uint32_dec_eq(v_c_278_, v___x_279_);
if (v___x_280_ == 0)
{
uint32_t v___x_281_; uint8_t v___x_282_; 
v___x_281_ = 32;
v___x_282_ = lean_uint32_dec_eq(v_c_278_, v___x_281_);
if (v___x_282_ == 0)
{
uint32_t v___x_293_; uint8_t v___x_294_; 
v___x_293_ = 33;
v___x_294_ = lean_uint32_dec_le(v___x_293_, v_c_278_);
if (v___x_294_ == 0)
{
goto v___jp_288_;
}
else
{
uint32_t v___x_295_; uint8_t v___x_296_; 
v___x_295_ = 39;
v___x_296_ = lean_uint32_dec_le(v_c_278_, v___x_295_);
if (v___x_296_ == 0)
{
goto v___jp_288_;
}
else
{
return v___x_296_;
}
}
v___jp_283_:
{
uint32_t v___x_284_; uint8_t v___x_285_; 
v___x_284_ = 93;
v___x_285_ = lean_uint32_dec_le(v___x_284_, v_c_278_);
if (v___x_285_ == 0)
{
return v___x_285_;
}
else
{
uint32_t v___x_286_; uint8_t v___x_287_; 
v___x_286_ = 126;
v___x_287_ = lean_uint32_dec_le(v_c_278_, v___x_286_);
return v___x_287_;
}
}
v___jp_288_:
{
uint32_t v___x_289_; uint8_t v___x_290_; 
v___x_289_ = 42;
v___x_290_ = lean_uint32_dec_le(v___x_289_, v_c_278_);
if (v___x_290_ == 0)
{
goto v___jp_283_;
}
else
{
uint32_t v___x_291_; uint8_t v___x_292_; 
v___x_291_ = 91;
v___x_292_ = lean_uint32_dec_le(v_c_278_, v___x_291_);
if (v___x_292_ == 0)
{
goto v___jp_283_;
}
else
{
return v___x_292_;
}
}
}
}
else
{
return v___x_282_;
}
}
else
{
return v___x_280_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_ctext___boxed(lean_object* v_c_297_){
_start:
{
uint32_t v_c_boxed_298_; uint8_t v_res_299_; lean_object* v_r_300_; 
v_c_boxed_298_ = lean_unbox_uint32(v_c_297_);
lean_dec(v_c_297_);
v_res_299_ = l_Std_Http_Internal_Char_ctext(v_c_boxed_298_);
v_r_300_ = lean_box(v_res_299_);
return v_r_300_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_etagc(uint32_t v_c_301_){
_start:
{
uint32_t v___x_302_; uint8_t v___x_303_; 
v___x_302_ = 33;
v___x_303_ = lean_uint32_dec_eq(v_c_301_, v___x_302_);
if (v___x_303_ == 0)
{
uint32_t v___x_304_; uint8_t v___x_305_; 
v___x_304_ = 35;
v___x_305_ = lean_uint32_dec_le(v___x_304_, v_c_301_);
if (v___x_305_ == 0)
{
return v___x_305_;
}
else
{
uint32_t v___x_306_; uint8_t v___x_307_; 
v___x_306_ = 126;
v___x_307_ = lean_uint32_dec_le(v_c_301_, v___x_306_);
return v___x_307_;
}
}
else
{
return v___x_303_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_etagc___boxed(lean_object* v_c_308_){
_start:
{
uint32_t v_c_boxed_309_; uint8_t v_res_310_; lean_object* v_r_311_; 
v_c_boxed_309_ = lean_unbox_uint32(v_c_308_);
lean_dec(v_c_308_);
v_res_310_ = l_Std_Http_Internal_Char_etagc(v_c_boxed_309_);
v_r_311_ = lean_box(v_res_310_);
return v_r_311_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_ows(uint32_t v_c_312_){
_start:
{
uint32_t v___x_313_; uint8_t v___x_314_; 
v___x_313_ = 32;
v___x_314_ = lean_uint32_dec_eq(v_c_312_, v___x_313_);
if (v___x_314_ == 0)
{
uint32_t v___x_315_; uint8_t v___x_316_; 
v___x_315_ = 9;
v___x_316_ = lean_uint32_dec_eq(v_c_312_, v___x_315_);
return v___x_316_;
}
else
{
return v___x_314_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_ows___boxed(lean_object* v_c_317_){
_start:
{
uint32_t v_c_boxed_318_; uint8_t v_res_319_; lean_object* v_r_320_; 
v_c_boxed_318_ = lean_unbox_uint32(v_c_317_);
lean_dec(v_c_317_);
v_res_319_ = l_Std_Http_Internal_Char_ows(v_c_boxed_318_);
v_r_320_ = lean_box(v_res_319_);
return v_r_320_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_bws(uint32_t v_c_321_){
_start:
{
uint32_t v___x_322_; uint8_t v___x_323_; 
v___x_322_ = 32;
v___x_323_ = lean_uint32_dec_eq(v_c_321_, v___x_322_);
if (v___x_323_ == 0)
{
uint32_t v___x_324_; uint8_t v___x_325_; 
v___x_324_ = 9;
v___x_325_ = lean_uint32_dec_eq(v_c_321_, v___x_324_);
return v___x_325_;
}
else
{
return v___x_323_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_bws___boxed(lean_object* v_c_326_){
_start:
{
uint32_t v_c_boxed_327_; uint8_t v_res_328_; lean_object* v_r_329_; 
v_c_boxed_327_ = lean_unbox_uint32(v_c_326_);
lean_dec(v_c_326_);
v_res_328_ = l_Std_Http_Internal_Char_bws(v_c_boxed_327_);
v_r_329_ = lean_box(v_res_328_);
return v_r_329_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_rws(uint32_t v_c_330_){
_start:
{
uint32_t v___x_331_; uint8_t v___x_332_; 
v___x_331_ = 32;
v___x_332_ = lean_uint32_dec_eq(v_c_330_, v___x_331_);
if (v___x_332_ == 0)
{
uint32_t v___x_333_; uint8_t v___x_334_; 
v___x_333_ = 9;
v___x_334_ = lean_uint32_dec_eq(v_c_330_, v___x_333_);
return v___x_334_;
}
else
{
return v___x_332_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_rws___boxed(lean_object* v_c_335_){
_start:
{
uint32_t v_c_boxed_336_; uint8_t v_res_337_; lean_object* v_r_338_; 
v_c_boxed_336_ = lean_unbox_uint32(v_c_335_);
lean_dec(v_c_335_);
v_res_337_ = l_Std_Http_Internal_Char_rws(v_c_boxed_336_);
v_r_338_ = lean_box(v_res_337_);
return v_r_338_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_obsText(uint32_t v_c_339_){
_start:
{
lean_object* v___x_340_; lean_object* v___x_341_; uint8_t v___x_342_; 
v___x_340_ = lean_unsigned_to_nat(128u);
v___x_341_ = lean_uint32_to_nat(v_c_339_);
v___x_342_ = lean_nat_dec_le(v___x_340_, v___x_341_);
lean_dec(v___x_341_);
return v___x_342_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_obsText___boxed(lean_object* v_c_343_){
_start:
{
uint32_t v_c_boxed_344_; uint8_t v_res_345_; lean_object* v_r_346_; 
v_c_boxed_344_ = lean_unbox_uint32(v_c_343_);
lean_dec(v_c_343_);
v_res_345_ = l_Std_Http_Internal_Char_obsText(v_c_boxed_344_);
v_r_346_ = lean_box(v_res_345_);
return v_r_346_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_reasonPhraseChar(uint32_t v_c_347_){
_start:
{
uint32_t v___x_348_; uint8_t v___x_349_; 
v___x_348_ = 9;
v___x_349_ = lean_uint32_dec_eq(v_c_347_, v___x_348_);
if (v___x_349_ == 0)
{
uint32_t v___x_350_; uint8_t v___x_351_; 
v___x_350_ = 32;
v___x_351_ = lean_uint32_dec_eq(v_c_347_, v___x_350_);
if (v___x_351_ == 0)
{
uint32_t v___x_355_; uint8_t v___x_356_; 
v___x_355_ = 33;
v___x_356_ = lean_uint32_dec_le(v___x_355_, v_c_347_);
if (v___x_356_ == 0)
{
goto v___jp_352_;
}
else
{
uint32_t v___x_357_; uint8_t v___x_358_; 
v___x_357_ = 126;
v___x_358_ = lean_uint32_dec_le(v_c_347_, v___x_357_);
if (v___x_358_ == 0)
{
goto v___jp_352_;
}
else
{
return v___x_358_;
}
}
v___jp_352_:
{
uint32_t v___x_353_; uint8_t v___x_354_; 
v___x_353_ = 128;
v___x_354_ = lean_uint32_dec_le(v___x_353_, v_c_347_);
return v___x_354_;
}
}
else
{
return v___x_351_;
}
}
else
{
return v___x_349_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_reasonPhraseChar___boxed(lean_object* v_c_359_){
_start:
{
uint32_t v_c_boxed_360_; uint8_t v_res_361_; lean_object* v_r_362_; 
v_c_boxed_360_ = lean_unbox_uint32(v_c_359_);
lean_dec(v_c_359_);
v_res_361_ = l_Std_Http_Internal_Char_reasonPhraseChar(v_c_boxed_360_);
v_r_362_ = lean_box(v_res_361_);
return v_r_362_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_isHexDigit(uint32_t v_c_363_){
_start:
{
uint32_t v___x_364_; uint8_t v___x_365_; 
v___x_364_ = 97;
v___x_365_ = lean_uint32_dec_eq(v_c_363_, v___x_364_);
if (v___x_365_ == 0)
{
uint32_t v___x_366_; uint8_t v___x_367_; 
v___x_366_ = 98;
v___x_367_ = lean_uint32_dec_eq(v_c_363_, v___x_366_);
if (v___x_367_ == 0)
{
uint32_t v___x_368_; uint8_t v___x_369_; 
v___x_368_ = 99;
v___x_369_ = lean_uint32_dec_eq(v_c_363_, v___x_368_);
if (v___x_369_ == 0)
{
uint32_t v___x_370_; uint8_t v___x_371_; 
v___x_370_ = 100;
v___x_371_ = lean_uint32_dec_eq(v_c_363_, v___x_370_);
if (v___x_371_ == 0)
{
uint32_t v___x_372_; uint8_t v___x_373_; 
v___x_372_ = 101;
v___x_373_ = lean_uint32_dec_eq(v_c_363_, v___x_372_);
if (v___x_373_ == 0)
{
uint32_t v___x_374_; uint8_t v___x_375_; 
v___x_374_ = 102;
v___x_375_ = lean_uint32_dec_eq(v_c_363_, v___x_374_);
if (v___x_375_ == 0)
{
uint32_t v___x_376_; uint8_t v___x_377_; 
v___x_376_ = 65;
v___x_377_ = lean_uint32_dec_eq(v_c_363_, v___x_376_);
if (v___x_377_ == 0)
{
uint32_t v___x_378_; uint8_t v___x_379_; 
v___x_378_ = 66;
v___x_379_ = lean_uint32_dec_eq(v_c_363_, v___x_378_);
if (v___x_379_ == 0)
{
uint32_t v___x_380_; uint8_t v___x_381_; 
v___x_380_ = 67;
v___x_381_ = lean_uint32_dec_eq(v_c_363_, v___x_380_);
if (v___x_381_ == 0)
{
uint32_t v___x_382_; uint8_t v___x_383_; 
v___x_382_ = 68;
v___x_383_ = lean_uint32_dec_eq(v_c_363_, v___x_382_);
if (v___x_383_ == 0)
{
uint32_t v___x_384_; uint8_t v___x_385_; 
v___x_384_ = 69;
v___x_385_ = lean_uint32_dec_eq(v_c_363_, v___x_384_);
if (v___x_385_ == 0)
{
uint32_t v___x_386_; uint8_t v___x_387_; 
v___x_386_ = 70;
v___x_387_ = lean_uint32_dec_eq(v_c_363_, v___x_386_);
if (v___x_387_ == 0)
{
uint32_t v___x_388_; uint8_t v___x_389_; 
v___x_388_ = 48;
v___x_389_ = lean_uint32_dec_le(v___x_388_, v_c_363_);
if (v___x_389_ == 0)
{
return v___x_389_;
}
else
{
uint32_t v___x_390_; uint8_t v___x_391_; 
v___x_390_ = 57;
v___x_391_ = lean_uint32_dec_le(v_c_363_, v___x_390_);
return v___x_391_;
}
}
else
{
return v___x_387_;
}
}
else
{
return v___x_385_;
}
}
else
{
return v___x_383_;
}
}
else
{
return v___x_381_;
}
}
else
{
return v___x_379_;
}
}
else
{
return v___x_377_;
}
}
else
{
return v___x_375_;
}
}
else
{
return v___x_373_;
}
}
else
{
return v___x_371_;
}
}
else
{
return v___x_369_;
}
}
else
{
return v___x_367_;
}
}
else
{
return v___x_365_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_isHexDigit___boxed(lean_object* v_c_392_){
_start:
{
uint32_t v_c_boxed_393_; uint8_t v_res_394_; lean_object* v_r_395_; 
v_c_boxed_393_ = lean_unbox_uint32(v_c_392_);
lean_dec(v_c_392_);
v_res_394_ = l_Std_Http_Internal_Char_isHexDigit(v_c_boxed_393_);
v_r_395_ = lean_box(v_res_394_);
return v_r_395_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_isHexDigitByte(uint8_t v_c_396_){
_start:
{
uint8_t v___x_407_; uint8_t v___x_408_; 
v___x_407_ = 48;
v___x_408_ = lean_uint8_dec_le(v___x_407_, v_c_396_);
if (v___x_408_ == 0)
{
goto v___jp_402_;
}
else
{
uint8_t v___x_409_; uint8_t v___x_410_; 
v___x_409_ = 57;
v___x_410_ = lean_uint8_dec_le(v_c_396_, v___x_409_);
if (v___x_410_ == 0)
{
goto v___jp_402_;
}
else
{
return v___x_410_;
}
}
v___jp_397_:
{
uint8_t v___x_398_; uint8_t v___x_399_; 
v___x_398_ = 65;
v___x_399_ = lean_uint8_dec_le(v___x_398_, v_c_396_);
if (v___x_399_ == 0)
{
return v___x_399_;
}
else
{
uint8_t v___x_400_; uint8_t v___x_401_; 
v___x_400_ = 70;
v___x_401_ = lean_uint8_dec_le(v_c_396_, v___x_400_);
return v___x_401_;
}
}
v___jp_402_:
{
uint8_t v___x_403_; uint8_t v___x_404_; 
v___x_403_ = 97;
v___x_404_ = lean_uint8_dec_le(v___x_403_, v_c_396_);
if (v___x_404_ == 0)
{
goto v___jp_397_;
}
else
{
uint8_t v___x_405_; uint8_t v___x_406_; 
v___x_405_ = 102;
v___x_406_ = lean_uint8_dec_le(v_c_396_, v___x_405_);
if (v___x_406_ == 0)
{
goto v___jp_397_;
}
else
{
return v___x_406_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_isHexDigitByte___boxed(lean_object* v_c_411_){
_start:
{
uint8_t v_c_boxed_412_; uint8_t v_res_413_; lean_object* v_r_414_; 
v_c_boxed_412_ = lean_unbox(v_c_411_);
v_res_413_ = l_Std_Http_Internal_Char_isHexDigitByte(v_c_boxed_412_);
v_r_414_ = lean_box(v_res_413_);
return v_r_414_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_isAlphaNum(uint8_t v_c_415_){
_start:
{
uint8_t v___x_426_; uint8_t v___x_427_; 
v___x_426_ = 48;
v___x_427_ = lean_uint8_dec_le(v___x_426_, v_c_415_);
if (v___x_427_ == 0)
{
goto v___jp_421_;
}
else
{
uint8_t v___x_428_; uint8_t v___x_429_; 
v___x_428_ = 57;
v___x_429_ = lean_uint8_dec_le(v_c_415_, v___x_428_);
if (v___x_429_ == 0)
{
goto v___jp_421_;
}
else
{
return v___x_429_;
}
}
v___jp_416_:
{
uint8_t v___x_417_; uint8_t v___x_418_; 
v___x_417_ = 65;
v___x_418_ = lean_uint8_dec_le(v___x_417_, v_c_415_);
if (v___x_418_ == 0)
{
return v___x_418_;
}
else
{
uint8_t v___x_419_; uint8_t v___x_420_; 
v___x_419_ = 90;
v___x_420_ = lean_uint8_dec_le(v_c_415_, v___x_419_);
return v___x_420_;
}
}
v___jp_421_:
{
uint8_t v___x_422_; uint8_t v___x_423_; 
v___x_422_ = 97;
v___x_423_ = lean_uint8_dec_le(v___x_422_, v_c_415_);
if (v___x_423_ == 0)
{
goto v___jp_416_;
}
else
{
uint8_t v___x_424_; uint8_t v___x_425_; 
v___x_424_ = 122;
v___x_425_ = lean_uint8_dec_le(v_c_415_, v___x_424_);
if (v___x_425_ == 0)
{
goto v___jp_416_;
}
else
{
return v___x_425_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_isAlphaNum___boxed(lean_object* v_c_430_){
_start:
{
uint8_t v_c_boxed_431_; uint8_t v_res_432_; lean_object* v_r_433_; 
v_c_boxed_431_ = lean_unbox(v_c_430_);
v_res_432_ = l_Std_Http_Internal_Char_isAlphaNum(v_c_boxed_431_);
v_r_433_ = lean_box(v_res_432_);
return v_r_433_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_isAsciiAlphaNumChar(uint32_t v_c_434_){
_start:
{
lean_object* v___x_435_; lean_object* v___x_436_; uint8_t v___x_437_; 
v___x_435_ = lean_uint32_to_nat(v_c_434_);
v___x_436_ = lean_unsigned_to_nat(128u);
v___x_437_ = lean_nat_dec_lt(v___x_435_, v___x_436_);
lean_dec(v___x_435_);
if (v___x_437_ == 0)
{
return v___x_437_;
}
else
{
uint32_t v___x_448_; uint8_t v___x_449_; 
v___x_448_ = 48;
v___x_449_ = lean_uint32_dec_le(v___x_448_, v_c_434_);
if (v___x_449_ == 0)
{
goto v___jp_443_;
}
else
{
uint32_t v___x_450_; uint8_t v___x_451_; 
v___x_450_ = 57;
v___x_451_ = lean_uint32_dec_le(v_c_434_, v___x_450_);
if (v___x_451_ == 0)
{
goto v___jp_443_;
}
else
{
return v___x_451_;
}
}
v___jp_438_:
{
uint32_t v___x_439_; uint8_t v___x_440_; 
v___x_439_ = 97;
v___x_440_ = lean_uint32_dec_le(v___x_439_, v_c_434_);
if (v___x_440_ == 0)
{
return v___x_440_;
}
else
{
uint32_t v___x_441_; uint8_t v___x_442_; 
v___x_441_ = 122;
v___x_442_ = lean_uint32_dec_le(v_c_434_, v___x_441_);
return v___x_442_;
}
}
v___jp_443_:
{
uint32_t v___x_444_; uint8_t v___x_445_; 
v___x_444_ = 65;
v___x_445_ = lean_uint32_dec_le(v___x_444_, v_c_434_);
if (v___x_445_ == 0)
{
goto v___jp_438_;
}
else
{
uint32_t v___x_446_; uint8_t v___x_447_; 
v___x_446_ = 90;
v___x_447_ = lean_uint32_dec_le(v_c_434_, v___x_446_);
if (v___x_447_ == 0)
{
goto v___jp_438_;
}
else
{
return v___x_447_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_isAsciiAlphaNumChar___boxed(lean_object* v_c_452_){
_start:
{
uint32_t v_c_boxed_453_; uint8_t v_res_454_; lean_object* v_r_455_; 
v_c_boxed_453_ = lean_unbox_uint32(v_c_452_);
lean_dec(v_c_452_);
v_res_454_ = l_Std_Http_Internal_Char_isAsciiAlphaNumChar(v_c_boxed_453_);
v_r_455_ = lean_box(v_res_454_);
return v_r_455_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_isValidSchemeChar(uint32_t v_c_456_){
_start:
{
lean_object* v___x_464_; lean_object* v___x_465_; uint8_t v___x_466_; 
v___x_464_ = lean_uint32_to_nat(v_c_456_);
v___x_465_ = lean_unsigned_to_nat(128u);
v___x_466_ = lean_nat_dec_lt(v___x_464_, v___x_465_);
lean_dec(v___x_464_);
if (v___x_466_ == 0)
{
goto v___jp_457_;
}
else
{
uint32_t v___x_477_; uint8_t v___x_478_; 
v___x_477_ = 48;
v___x_478_ = lean_uint32_dec_le(v___x_477_, v_c_456_);
if (v___x_478_ == 0)
{
goto v___jp_472_;
}
else
{
uint32_t v___x_479_; uint8_t v___x_480_; 
v___x_479_ = 57;
v___x_480_ = lean_uint32_dec_le(v_c_456_, v___x_479_);
if (v___x_480_ == 0)
{
goto v___jp_472_;
}
else
{
return v___x_480_;
}
}
v___jp_467_:
{
uint32_t v___x_468_; uint8_t v___x_469_; 
v___x_468_ = 97;
v___x_469_ = lean_uint32_dec_le(v___x_468_, v_c_456_);
if (v___x_469_ == 0)
{
goto v___jp_457_;
}
else
{
uint32_t v___x_470_; uint8_t v___x_471_; 
v___x_470_ = 122;
v___x_471_ = lean_uint32_dec_le(v_c_456_, v___x_470_);
if (v___x_471_ == 0)
{
goto v___jp_457_;
}
else
{
return v___x_471_;
}
}
}
v___jp_472_:
{
uint32_t v___x_473_; uint8_t v___x_474_; 
v___x_473_ = 65;
v___x_474_ = lean_uint32_dec_le(v___x_473_, v_c_456_);
if (v___x_474_ == 0)
{
goto v___jp_467_;
}
else
{
uint32_t v___x_475_; uint8_t v___x_476_; 
v___x_475_ = 90;
v___x_476_ = lean_uint32_dec_le(v_c_456_, v___x_475_);
if (v___x_476_ == 0)
{
goto v___jp_467_;
}
else
{
return v___x_476_;
}
}
}
}
v___jp_457_:
{
uint32_t v___x_458_; uint8_t v___x_459_; 
v___x_458_ = 43;
v___x_459_ = lean_uint32_dec_eq(v_c_456_, v___x_458_);
if (v___x_459_ == 0)
{
uint32_t v___x_460_; uint8_t v___x_461_; 
v___x_460_ = 45;
v___x_461_ = lean_uint32_dec_eq(v_c_456_, v___x_460_);
if (v___x_461_ == 0)
{
uint32_t v___x_462_; uint8_t v___x_463_; 
v___x_462_ = 46;
v___x_463_ = lean_uint32_dec_eq(v_c_456_, v___x_462_);
return v___x_463_;
}
else
{
return v___x_461_;
}
}
else
{
return v___x_459_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_isValidSchemeChar___boxed(lean_object* v_c_481_){
_start:
{
uint32_t v_c_boxed_482_; uint8_t v_res_483_; lean_object* v_r_484_; 
v_c_boxed_482_ = lean_unbox_uint32(v_c_481_);
lean_dec(v_c_481_);
v_res_483_ = l_Std_Http_Internal_Char_isValidSchemeChar(v_c_boxed_482_);
v_r_484_ = lean_box(v_res_483_);
return v_r_484_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_isUnreserved(uint8_t v_c_485_){
_start:
{
uint8_t v___x_505_; uint8_t v___x_506_; 
v___x_505_ = 48;
v___x_506_ = lean_uint8_dec_le(v___x_505_, v_c_485_);
if (v___x_506_ == 0)
{
goto v___jp_500_;
}
else
{
uint8_t v___x_507_; uint8_t v___x_508_; 
v___x_507_ = 57;
v___x_508_ = lean_uint8_dec_le(v_c_485_, v___x_507_);
if (v___x_508_ == 0)
{
goto v___jp_500_;
}
else
{
return v___x_508_;
}
}
v___jp_486_:
{
uint8_t v___x_487_; uint8_t v___x_488_; 
v___x_487_ = 45;
v___x_488_ = lean_uint8_dec_eq(v_c_485_, v___x_487_);
if (v___x_488_ == 0)
{
uint8_t v___x_489_; uint8_t v___x_490_; 
v___x_489_ = 46;
v___x_490_ = lean_uint8_dec_eq(v_c_485_, v___x_489_);
if (v___x_490_ == 0)
{
uint8_t v___x_491_; uint8_t v___x_492_; 
v___x_491_ = 95;
v___x_492_ = lean_uint8_dec_eq(v_c_485_, v___x_491_);
if (v___x_492_ == 0)
{
uint8_t v___x_493_; uint8_t v___x_494_; 
v___x_493_ = 126;
v___x_494_ = lean_uint8_dec_eq(v_c_485_, v___x_493_);
return v___x_494_;
}
else
{
return v___x_492_;
}
}
else
{
return v___x_490_;
}
}
else
{
return v___x_488_;
}
}
v___jp_495_:
{
uint8_t v___x_496_; uint8_t v___x_497_; 
v___x_496_ = 65;
v___x_497_ = lean_uint8_dec_le(v___x_496_, v_c_485_);
if (v___x_497_ == 0)
{
goto v___jp_486_;
}
else
{
uint8_t v___x_498_; uint8_t v___x_499_; 
v___x_498_ = 90;
v___x_499_ = lean_uint8_dec_le(v_c_485_, v___x_498_);
if (v___x_499_ == 0)
{
goto v___jp_486_;
}
else
{
return v___x_499_;
}
}
}
v___jp_500_:
{
uint8_t v___x_501_; uint8_t v___x_502_; 
v___x_501_ = 97;
v___x_502_ = lean_uint8_dec_le(v___x_501_, v_c_485_);
if (v___x_502_ == 0)
{
goto v___jp_495_;
}
else
{
uint8_t v___x_503_; uint8_t v___x_504_; 
v___x_503_ = 122;
v___x_504_ = lean_uint8_dec_le(v_c_485_, v___x_503_);
if (v___x_504_ == 0)
{
goto v___jp_495_;
}
else
{
return v___x_504_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_isUnreserved___boxed(lean_object* v_c_509_){
_start:
{
uint8_t v_c_boxed_510_; uint8_t v_res_511_; lean_object* v_r_512_; 
v_c_boxed_510_ = lean_unbox(v_c_509_);
v_res_511_ = l_Std_Http_Internal_Char_isUnreserved(v_c_boxed_510_);
v_r_512_ = lean_box(v_res_511_);
return v_r_512_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_isSubDelims(uint8_t v_c_513_){
_start:
{
uint8_t v___x_514_; uint8_t v___x_515_; 
v___x_514_ = 33;
v___x_515_ = lean_uint8_dec_eq(v_c_513_, v___x_514_);
if (v___x_515_ == 0)
{
uint8_t v___x_516_; uint8_t v___x_517_; 
v___x_516_ = 36;
v___x_517_ = lean_uint8_dec_eq(v_c_513_, v___x_516_);
if (v___x_517_ == 0)
{
uint8_t v___x_518_; uint8_t v___x_519_; 
v___x_518_ = 38;
v___x_519_ = lean_uint8_dec_eq(v_c_513_, v___x_518_);
if (v___x_519_ == 0)
{
uint8_t v___x_520_; uint8_t v___x_521_; 
v___x_520_ = 39;
v___x_521_ = lean_uint8_dec_eq(v_c_513_, v___x_520_);
if (v___x_521_ == 0)
{
uint8_t v___x_522_; uint8_t v___x_523_; 
v___x_522_ = 40;
v___x_523_ = lean_uint8_dec_eq(v_c_513_, v___x_522_);
if (v___x_523_ == 0)
{
uint8_t v___x_524_; uint8_t v___x_525_; 
v___x_524_ = 41;
v___x_525_ = lean_uint8_dec_eq(v_c_513_, v___x_524_);
if (v___x_525_ == 0)
{
uint8_t v___x_526_; uint8_t v___x_527_; 
v___x_526_ = 42;
v___x_527_ = lean_uint8_dec_eq(v_c_513_, v___x_526_);
if (v___x_527_ == 0)
{
uint8_t v___x_528_; uint8_t v___x_529_; 
v___x_528_ = 43;
v___x_529_ = lean_uint8_dec_eq(v_c_513_, v___x_528_);
if (v___x_529_ == 0)
{
uint8_t v___x_530_; uint8_t v___x_531_; 
v___x_530_ = 44;
v___x_531_ = lean_uint8_dec_eq(v_c_513_, v___x_530_);
if (v___x_531_ == 0)
{
uint8_t v___x_532_; uint8_t v___x_533_; 
v___x_532_ = 59;
v___x_533_ = lean_uint8_dec_eq(v_c_513_, v___x_532_);
if (v___x_533_ == 0)
{
uint8_t v___x_534_; uint8_t v___x_535_; 
v___x_534_ = 61;
v___x_535_ = lean_uint8_dec_eq(v_c_513_, v___x_534_);
return v___x_535_;
}
else
{
return v___x_533_;
}
}
else
{
return v___x_531_;
}
}
else
{
return v___x_529_;
}
}
else
{
return v___x_527_;
}
}
else
{
return v___x_525_;
}
}
else
{
return v___x_523_;
}
}
else
{
return v___x_521_;
}
}
else
{
return v___x_519_;
}
}
else
{
return v___x_517_;
}
}
else
{
return v___x_515_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_isSubDelims___boxed(lean_object* v_c_536_){
_start:
{
uint8_t v_c_boxed_537_; uint8_t v_res_538_; lean_object* v_r_539_; 
v_c_boxed_537_ = lean_unbox(v_c_536_);
v_res_538_ = l_Std_Http_Internal_Char_isSubDelims(v_c_boxed_537_);
v_r_539_ = lean_box(v_res_538_);
return v_r_539_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_isPChar(uint8_t v_c_540_){
_start:
{
uint8_t v___x_586_; uint8_t v___x_587_; 
v___x_586_ = 48;
v___x_587_ = lean_uint8_dec_le(v___x_586_, v_c_540_);
if (v___x_587_ == 0)
{
goto v___jp_581_;
}
else
{
uint8_t v___x_588_; uint8_t v___x_589_; 
v___x_588_ = 57;
v___x_589_ = lean_uint8_dec_le(v_c_540_, v___x_588_);
if (v___x_589_ == 0)
{
goto v___jp_581_;
}
else
{
return v___x_589_;
}
}
v___jp_541_:
{
uint8_t v___x_542_; uint8_t v___x_543_; 
v___x_542_ = 45;
v___x_543_ = lean_uint8_dec_eq(v_c_540_, v___x_542_);
if (v___x_543_ == 0)
{
uint8_t v___x_544_; uint8_t v___x_545_; 
v___x_544_ = 46;
v___x_545_ = lean_uint8_dec_eq(v_c_540_, v___x_544_);
if (v___x_545_ == 0)
{
uint8_t v___x_546_; uint8_t v___x_547_; 
v___x_546_ = 95;
v___x_547_ = lean_uint8_dec_eq(v_c_540_, v___x_546_);
if (v___x_547_ == 0)
{
uint8_t v___x_548_; uint8_t v___x_549_; 
v___x_548_ = 126;
v___x_549_ = lean_uint8_dec_eq(v_c_540_, v___x_548_);
if (v___x_549_ == 0)
{
uint8_t v___x_550_; uint8_t v___x_551_; 
v___x_550_ = 33;
v___x_551_ = lean_uint8_dec_eq(v_c_540_, v___x_550_);
if (v___x_551_ == 0)
{
uint8_t v___x_552_; uint8_t v___x_553_; 
v___x_552_ = 36;
v___x_553_ = lean_uint8_dec_eq(v_c_540_, v___x_552_);
if (v___x_553_ == 0)
{
uint8_t v___x_554_; uint8_t v___x_555_; 
v___x_554_ = 38;
v___x_555_ = lean_uint8_dec_eq(v_c_540_, v___x_554_);
if (v___x_555_ == 0)
{
uint8_t v___x_556_; uint8_t v___x_557_; 
v___x_556_ = 39;
v___x_557_ = lean_uint8_dec_eq(v_c_540_, v___x_556_);
if (v___x_557_ == 0)
{
uint8_t v___x_558_; uint8_t v___x_559_; 
v___x_558_ = 40;
v___x_559_ = lean_uint8_dec_eq(v_c_540_, v___x_558_);
if (v___x_559_ == 0)
{
uint8_t v___x_560_; uint8_t v___x_561_; 
v___x_560_ = 41;
v___x_561_ = lean_uint8_dec_eq(v_c_540_, v___x_560_);
if (v___x_561_ == 0)
{
uint8_t v___x_562_; uint8_t v___x_563_; 
v___x_562_ = 42;
v___x_563_ = lean_uint8_dec_eq(v_c_540_, v___x_562_);
if (v___x_563_ == 0)
{
uint8_t v___x_564_; uint8_t v___x_565_; 
v___x_564_ = 43;
v___x_565_ = lean_uint8_dec_eq(v_c_540_, v___x_564_);
if (v___x_565_ == 0)
{
uint8_t v___x_566_; uint8_t v___x_567_; 
v___x_566_ = 44;
v___x_567_ = lean_uint8_dec_eq(v_c_540_, v___x_566_);
if (v___x_567_ == 0)
{
uint8_t v___x_568_; uint8_t v___x_569_; 
v___x_568_ = 59;
v___x_569_ = lean_uint8_dec_eq(v_c_540_, v___x_568_);
if (v___x_569_ == 0)
{
uint8_t v___x_570_; uint8_t v___x_571_; 
v___x_570_ = 61;
v___x_571_ = lean_uint8_dec_eq(v_c_540_, v___x_570_);
if (v___x_571_ == 0)
{
uint8_t v___x_572_; uint8_t v___x_573_; 
v___x_572_ = 58;
v___x_573_ = lean_uint8_dec_eq(v_c_540_, v___x_572_);
if (v___x_573_ == 0)
{
uint8_t v___x_574_; uint8_t v___x_575_; 
v___x_574_ = 64;
v___x_575_ = lean_uint8_dec_eq(v_c_540_, v___x_574_);
return v___x_575_;
}
else
{
return v___x_573_;
}
}
else
{
return v___x_571_;
}
}
else
{
return v___x_569_;
}
}
else
{
return v___x_567_;
}
}
else
{
return v___x_565_;
}
}
else
{
return v___x_563_;
}
}
else
{
return v___x_561_;
}
}
else
{
return v___x_559_;
}
}
else
{
return v___x_557_;
}
}
else
{
return v___x_555_;
}
}
else
{
return v___x_553_;
}
}
else
{
return v___x_551_;
}
}
else
{
return v___x_549_;
}
}
else
{
return v___x_547_;
}
}
else
{
return v___x_545_;
}
}
else
{
return v___x_543_;
}
}
v___jp_576_:
{
uint8_t v___x_577_; uint8_t v___x_578_; 
v___x_577_ = 65;
v___x_578_ = lean_uint8_dec_le(v___x_577_, v_c_540_);
if (v___x_578_ == 0)
{
goto v___jp_541_;
}
else
{
uint8_t v___x_579_; uint8_t v___x_580_; 
v___x_579_ = 90;
v___x_580_ = lean_uint8_dec_le(v_c_540_, v___x_579_);
if (v___x_580_ == 0)
{
goto v___jp_541_;
}
else
{
return v___x_580_;
}
}
}
v___jp_581_:
{
uint8_t v___x_582_; uint8_t v___x_583_; 
v___x_582_ = 97;
v___x_583_ = lean_uint8_dec_le(v___x_582_, v_c_540_);
if (v___x_583_ == 0)
{
goto v___jp_576_;
}
else
{
uint8_t v___x_584_; uint8_t v___x_585_; 
v___x_584_ = 122;
v___x_585_ = lean_uint8_dec_le(v_c_540_, v___x_584_);
if (v___x_585_ == 0)
{
goto v___jp_576_;
}
else
{
return v___x_585_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_isPChar___boxed(lean_object* v_c_590_){
_start:
{
uint8_t v_c_boxed_591_; uint8_t v_res_592_; lean_object* v_r_593_; 
v_c_boxed_591_ = lean_unbox(v_c_590_);
v_res_592_ = l_Std_Http_Internal_Char_isPChar(v_c_boxed_591_);
v_r_593_ = lean_box(v_res_592_);
return v_r_593_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_isQueryChar(uint8_t v_c_594_){
_start:
{
uint8_t v___x_644_; uint8_t v___x_645_; 
v___x_644_ = 48;
v___x_645_ = lean_uint8_dec_le(v___x_644_, v_c_594_);
if (v___x_645_ == 0)
{
goto v___jp_639_;
}
else
{
uint8_t v___x_646_; uint8_t v___x_647_; 
v___x_646_ = 57;
v___x_647_ = lean_uint8_dec_le(v_c_594_, v___x_646_);
if (v___x_647_ == 0)
{
goto v___jp_639_;
}
else
{
return v___x_647_;
}
}
v___jp_595_:
{
uint8_t v___x_596_; uint8_t v___x_597_; 
v___x_596_ = 45;
v___x_597_ = lean_uint8_dec_eq(v_c_594_, v___x_596_);
if (v___x_597_ == 0)
{
uint8_t v___x_598_; uint8_t v___x_599_; 
v___x_598_ = 46;
v___x_599_ = lean_uint8_dec_eq(v_c_594_, v___x_598_);
if (v___x_599_ == 0)
{
uint8_t v___x_600_; uint8_t v___x_601_; 
v___x_600_ = 95;
v___x_601_ = lean_uint8_dec_eq(v_c_594_, v___x_600_);
if (v___x_601_ == 0)
{
uint8_t v___x_602_; uint8_t v___x_603_; 
v___x_602_ = 126;
v___x_603_ = lean_uint8_dec_eq(v_c_594_, v___x_602_);
if (v___x_603_ == 0)
{
uint8_t v___x_604_; uint8_t v___x_605_; 
v___x_604_ = 33;
v___x_605_ = lean_uint8_dec_eq(v_c_594_, v___x_604_);
if (v___x_605_ == 0)
{
uint8_t v___x_606_; uint8_t v___x_607_; 
v___x_606_ = 36;
v___x_607_ = lean_uint8_dec_eq(v_c_594_, v___x_606_);
if (v___x_607_ == 0)
{
uint8_t v___x_608_; uint8_t v___x_609_; 
v___x_608_ = 38;
v___x_609_ = lean_uint8_dec_eq(v_c_594_, v___x_608_);
if (v___x_609_ == 0)
{
uint8_t v___x_610_; uint8_t v___x_611_; 
v___x_610_ = 39;
v___x_611_ = lean_uint8_dec_eq(v_c_594_, v___x_610_);
if (v___x_611_ == 0)
{
uint8_t v___x_612_; uint8_t v___x_613_; 
v___x_612_ = 40;
v___x_613_ = lean_uint8_dec_eq(v_c_594_, v___x_612_);
if (v___x_613_ == 0)
{
uint8_t v___x_614_; uint8_t v___x_615_; 
v___x_614_ = 41;
v___x_615_ = lean_uint8_dec_eq(v_c_594_, v___x_614_);
if (v___x_615_ == 0)
{
uint8_t v___x_616_; uint8_t v___x_617_; 
v___x_616_ = 42;
v___x_617_ = lean_uint8_dec_eq(v_c_594_, v___x_616_);
if (v___x_617_ == 0)
{
uint8_t v___x_618_; uint8_t v___x_619_; 
v___x_618_ = 43;
v___x_619_ = lean_uint8_dec_eq(v_c_594_, v___x_618_);
if (v___x_619_ == 0)
{
uint8_t v___x_620_; uint8_t v___x_621_; 
v___x_620_ = 44;
v___x_621_ = lean_uint8_dec_eq(v_c_594_, v___x_620_);
if (v___x_621_ == 0)
{
uint8_t v___x_622_; uint8_t v___x_623_; 
v___x_622_ = 59;
v___x_623_ = lean_uint8_dec_eq(v_c_594_, v___x_622_);
if (v___x_623_ == 0)
{
uint8_t v___x_624_; uint8_t v___x_625_; 
v___x_624_ = 61;
v___x_625_ = lean_uint8_dec_eq(v_c_594_, v___x_624_);
if (v___x_625_ == 0)
{
uint8_t v___x_626_; uint8_t v___x_627_; 
v___x_626_ = 58;
v___x_627_ = lean_uint8_dec_eq(v_c_594_, v___x_626_);
if (v___x_627_ == 0)
{
uint8_t v___x_628_; uint8_t v___x_629_; 
v___x_628_ = 64;
v___x_629_ = lean_uint8_dec_eq(v_c_594_, v___x_628_);
if (v___x_629_ == 0)
{
uint8_t v___x_630_; uint8_t v___x_631_; 
v___x_630_ = 47;
v___x_631_ = lean_uint8_dec_eq(v_c_594_, v___x_630_);
if (v___x_631_ == 0)
{
uint8_t v___x_632_; uint8_t v___x_633_; 
v___x_632_ = 63;
v___x_633_ = lean_uint8_dec_eq(v_c_594_, v___x_632_);
return v___x_633_;
}
else
{
return v___x_631_;
}
}
else
{
return v___x_629_;
}
}
else
{
return v___x_627_;
}
}
else
{
return v___x_625_;
}
}
else
{
return v___x_623_;
}
}
else
{
return v___x_621_;
}
}
else
{
return v___x_619_;
}
}
else
{
return v___x_617_;
}
}
else
{
return v___x_615_;
}
}
else
{
return v___x_613_;
}
}
else
{
return v___x_611_;
}
}
else
{
return v___x_609_;
}
}
else
{
return v___x_607_;
}
}
else
{
return v___x_605_;
}
}
else
{
return v___x_603_;
}
}
else
{
return v___x_601_;
}
}
else
{
return v___x_599_;
}
}
else
{
return v___x_597_;
}
}
v___jp_634_:
{
uint8_t v___x_635_; uint8_t v___x_636_; 
v___x_635_ = 65;
v___x_636_ = lean_uint8_dec_le(v___x_635_, v_c_594_);
if (v___x_636_ == 0)
{
goto v___jp_595_;
}
else
{
uint8_t v___x_637_; uint8_t v___x_638_; 
v___x_637_ = 90;
v___x_638_ = lean_uint8_dec_le(v_c_594_, v___x_637_);
if (v___x_638_ == 0)
{
goto v___jp_595_;
}
else
{
return v___x_638_;
}
}
}
v___jp_639_:
{
uint8_t v___x_640_; uint8_t v___x_641_; 
v___x_640_ = 97;
v___x_641_ = lean_uint8_dec_le(v___x_640_, v_c_594_);
if (v___x_641_ == 0)
{
goto v___jp_634_;
}
else
{
uint8_t v___x_642_; uint8_t v___x_643_; 
v___x_642_ = 122;
v___x_643_ = lean_uint8_dec_le(v_c_594_, v___x_642_);
if (v___x_643_ == 0)
{
goto v___jp_634_;
}
else
{
return v___x_643_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_isQueryChar___boxed(lean_object* v_c_648_){
_start:
{
uint8_t v_c_boxed_649_; uint8_t v_res_650_; lean_object* v_r_651_; 
v_c_boxed_649_ = lean_unbox(v_c_648_);
v_res_650_ = l_Std_Http_Internal_Char_isQueryChar(v_c_boxed_649_);
v_r_651_ = lean_box(v_res_650_);
return v_r_651_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_isFragmentChar(uint8_t v_c_652_){
_start:
{
uint8_t v___x_702_; uint8_t v___x_703_; 
v___x_702_ = 48;
v___x_703_ = lean_uint8_dec_le(v___x_702_, v_c_652_);
if (v___x_703_ == 0)
{
goto v___jp_697_;
}
else
{
uint8_t v___x_704_; uint8_t v___x_705_; 
v___x_704_ = 57;
v___x_705_ = lean_uint8_dec_le(v_c_652_, v___x_704_);
if (v___x_705_ == 0)
{
goto v___jp_697_;
}
else
{
return v___x_705_;
}
}
v___jp_653_:
{
uint8_t v___x_654_; uint8_t v___x_655_; 
v___x_654_ = 45;
v___x_655_ = lean_uint8_dec_eq(v_c_652_, v___x_654_);
if (v___x_655_ == 0)
{
uint8_t v___x_656_; uint8_t v___x_657_; 
v___x_656_ = 46;
v___x_657_ = lean_uint8_dec_eq(v_c_652_, v___x_656_);
if (v___x_657_ == 0)
{
uint8_t v___x_658_; uint8_t v___x_659_; 
v___x_658_ = 95;
v___x_659_ = lean_uint8_dec_eq(v_c_652_, v___x_658_);
if (v___x_659_ == 0)
{
uint8_t v___x_660_; uint8_t v___x_661_; 
v___x_660_ = 126;
v___x_661_ = lean_uint8_dec_eq(v_c_652_, v___x_660_);
if (v___x_661_ == 0)
{
uint8_t v___x_662_; uint8_t v___x_663_; 
v___x_662_ = 33;
v___x_663_ = lean_uint8_dec_eq(v_c_652_, v___x_662_);
if (v___x_663_ == 0)
{
uint8_t v___x_664_; uint8_t v___x_665_; 
v___x_664_ = 36;
v___x_665_ = lean_uint8_dec_eq(v_c_652_, v___x_664_);
if (v___x_665_ == 0)
{
uint8_t v___x_666_; uint8_t v___x_667_; 
v___x_666_ = 38;
v___x_667_ = lean_uint8_dec_eq(v_c_652_, v___x_666_);
if (v___x_667_ == 0)
{
uint8_t v___x_668_; uint8_t v___x_669_; 
v___x_668_ = 39;
v___x_669_ = lean_uint8_dec_eq(v_c_652_, v___x_668_);
if (v___x_669_ == 0)
{
uint8_t v___x_670_; uint8_t v___x_671_; 
v___x_670_ = 40;
v___x_671_ = lean_uint8_dec_eq(v_c_652_, v___x_670_);
if (v___x_671_ == 0)
{
uint8_t v___x_672_; uint8_t v___x_673_; 
v___x_672_ = 41;
v___x_673_ = lean_uint8_dec_eq(v_c_652_, v___x_672_);
if (v___x_673_ == 0)
{
uint8_t v___x_674_; uint8_t v___x_675_; 
v___x_674_ = 42;
v___x_675_ = lean_uint8_dec_eq(v_c_652_, v___x_674_);
if (v___x_675_ == 0)
{
uint8_t v___x_676_; uint8_t v___x_677_; 
v___x_676_ = 43;
v___x_677_ = lean_uint8_dec_eq(v_c_652_, v___x_676_);
if (v___x_677_ == 0)
{
uint8_t v___x_678_; uint8_t v___x_679_; 
v___x_678_ = 44;
v___x_679_ = lean_uint8_dec_eq(v_c_652_, v___x_678_);
if (v___x_679_ == 0)
{
uint8_t v___x_680_; uint8_t v___x_681_; 
v___x_680_ = 59;
v___x_681_ = lean_uint8_dec_eq(v_c_652_, v___x_680_);
if (v___x_681_ == 0)
{
uint8_t v___x_682_; uint8_t v___x_683_; 
v___x_682_ = 61;
v___x_683_ = lean_uint8_dec_eq(v_c_652_, v___x_682_);
if (v___x_683_ == 0)
{
uint8_t v___x_684_; uint8_t v___x_685_; 
v___x_684_ = 58;
v___x_685_ = lean_uint8_dec_eq(v_c_652_, v___x_684_);
if (v___x_685_ == 0)
{
uint8_t v___x_686_; uint8_t v___x_687_; 
v___x_686_ = 64;
v___x_687_ = lean_uint8_dec_eq(v_c_652_, v___x_686_);
if (v___x_687_ == 0)
{
uint8_t v___x_688_; uint8_t v___x_689_; 
v___x_688_ = 47;
v___x_689_ = lean_uint8_dec_eq(v_c_652_, v___x_688_);
if (v___x_689_ == 0)
{
uint8_t v___x_690_; uint8_t v___x_691_; 
v___x_690_ = 63;
v___x_691_ = lean_uint8_dec_eq(v_c_652_, v___x_690_);
return v___x_691_;
}
else
{
return v___x_689_;
}
}
else
{
return v___x_687_;
}
}
else
{
return v___x_685_;
}
}
else
{
return v___x_683_;
}
}
else
{
return v___x_681_;
}
}
else
{
return v___x_679_;
}
}
else
{
return v___x_677_;
}
}
else
{
return v___x_675_;
}
}
else
{
return v___x_673_;
}
}
else
{
return v___x_671_;
}
}
else
{
return v___x_669_;
}
}
else
{
return v___x_667_;
}
}
else
{
return v___x_665_;
}
}
else
{
return v___x_663_;
}
}
else
{
return v___x_661_;
}
}
else
{
return v___x_659_;
}
}
else
{
return v___x_657_;
}
}
else
{
return v___x_655_;
}
}
v___jp_692_:
{
uint8_t v___x_693_; uint8_t v___x_694_; 
v___x_693_ = 65;
v___x_694_ = lean_uint8_dec_le(v___x_693_, v_c_652_);
if (v___x_694_ == 0)
{
goto v___jp_653_;
}
else
{
uint8_t v___x_695_; uint8_t v___x_696_; 
v___x_695_ = 90;
v___x_696_ = lean_uint8_dec_le(v_c_652_, v___x_695_);
if (v___x_696_ == 0)
{
goto v___jp_653_;
}
else
{
return v___x_696_;
}
}
}
v___jp_697_:
{
uint8_t v___x_698_; uint8_t v___x_699_; 
v___x_698_ = 97;
v___x_699_ = lean_uint8_dec_le(v___x_698_, v_c_652_);
if (v___x_699_ == 0)
{
goto v___jp_692_;
}
else
{
uint8_t v___x_700_; uint8_t v___x_701_; 
v___x_700_ = 122;
v___x_701_ = lean_uint8_dec_le(v_c_652_, v___x_700_);
if (v___x_701_ == 0)
{
goto v___jp_692_;
}
else
{
return v___x_701_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_isFragmentChar___boxed(lean_object* v_c_706_){
_start:
{
uint8_t v_c_boxed_707_; uint8_t v_res_708_; lean_object* v_r_709_; 
v_c_boxed_707_ = lean_unbox(v_c_706_);
v_res_708_ = l_Std_Http_Internal_Char_isFragmentChar(v_c_boxed_707_);
v_r_709_ = lean_box(v_res_708_);
return v_r_709_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_isRequestTargetChar(uint8_t v_c_710_){
_start:
{
uint8_t v___x_766_; uint8_t v___x_767_; 
v___x_766_ = 48;
v___x_767_ = lean_uint8_dec_le(v___x_766_, v_c_710_);
if (v___x_767_ == 0)
{
goto v___jp_761_;
}
else
{
uint8_t v___x_768_; uint8_t v___x_769_; 
v___x_768_ = 57;
v___x_769_ = lean_uint8_dec_le(v_c_710_, v___x_768_);
if (v___x_769_ == 0)
{
goto v___jp_761_;
}
else
{
return v___x_769_;
}
}
v___jp_711_:
{
uint8_t v___x_712_; uint8_t v___x_713_; 
v___x_712_ = 45;
v___x_713_ = lean_uint8_dec_eq(v_c_710_, v___x_712_);
if (v___x_713_ == 0)
{
uint8_t v___x_714_; uint8_t v___x_715_; 
v___x_714_ = 46;
v___x_715_ = lean_uint8_dec_eq(v_c_710_, v___x_714_);
if (v___x_715_ == 0)
{
uint8_t v___x_716_; uint8_t v___x_717_; 
v___x_716_ = 95;
v___x_717_ = lean_uint8_dec_eq(v_c_710_, v___x_716_);
if (v___x_717_ == 0)
{
uint8_t v___x_718_; uint8_t v___x_719_; 
v___x_718_ = 126;
v___x_719_ = lean_uint8_dec_eq(v_c_710_, v___x_718_);
if (v___x_719_ == 0)
{
uint8_t v___x_720_; uint8_t v___x_721_; 
v___x_720_ = 33;
v___x_721_ = lean_uint8_dec_eq(v_c_710_, v___x_720_);
if (v___x_721_ == 0)
{
uint8_t v___x_722_; uint8_t v___x_723_; 
v___x_722_ = 36;
v___x_723_ = lean_uint8_dec_eq(v_c_710_, v___x_722_);
if (v___x_723_ == 0)
{
uint8_t v___x_724_; uint8_t v___x_725_; 
v___x_724_ = 38;
v___x_725_ = lean_uint8_dec_eq(v_c_710_, v___x_724_);
if (v___x_725_ == 0)
{
uint8_t v___x_726_; uint8_t v___x_727_; 
v___x_726_ = 39;
v___x_727_ = lean_uint8_dec_eq(v_c_710_, v___x_726_);
if (v___x_727_ == 0)
{
uint8_t v___x_728_; uint8_t v___x_729_; 
v___x_728_ = 40;
v___x_729_ = lean_uint8_dec_eq(v_c_710_, v___x_728_);
if (v___x_729_ == 0)
{
uint8_t v___x_730_; uint8_t v___x_731_; 
v___x_730_ = 41;
v___x_731_ = lean_uint8_dec_eq(v_c_710_, v___x_730_);
if (v___x_731_ == 0)
{
uint8_t v___x_732_; uint8_t v___x_733_; 
v___x_732_ = 42;
v___x_733_ = lean_uint8_dec_eq(v_c_710_, v___x_732_);
if (v___x_733_ == 0)
{
uint8_t v___x_734_; uint8_t v___x_735_; 
v___x_734_ = 43;
v___x_735_ = lean_uint8_dec_eq(v_c_710_, v___x_734_);
if (v___x_735_ == 0)
{
uint8_t v___x_736_; uint8_t v___x_737_; 
v___x_736_ = 44;
v___x_737_ = lean_uint8_dec_eq(v_c_710_, v___x_736_);
if (v___x_737_ == 0)
{
uint8_t v___x_738_; uint8_t v___x_739_; 
v___x_738_ = 59;
v___x_739_ = lean_uint8_dec_eq(v_c_710_, v___x_738_);
if (v___x_739_ == 0)
{
uint8_t v___x_740_; uint8_t v___x_741_; 
v___x_740_ = 61;
v___x_741_ = lean_uint8_dec_eq(v_c_710_, v___x_740_);
if (v___x_741_ == 0)
{
uint8_t v___x_742_; uint8_t v___x_743_; 
v___x_742_ = 58;
v___x_743_ = lean_uint8_dec_eq(v_c_710_, v___x_742_);
if (v___x_743_ == 0)
{
uint8_t v___x_744_; uint8_t v___x_745_; 
v___x_744_ = 64;
v___x_745_ = lean_uint8_dec_eq(v_c_710_, v___x_744_);
if (v___x_745_ == 0)
{
uint8_t v___x_746_; uint8_t v___x_747_; 
v___x_746_ = 47;
v___x_747_ = lean_uint8_dec_eq(v_c_710_, v___x_746_);
if (v___x_747_ == 0)
{
uint8_t v___x_748_; uint8_t v___x_749_; 
v___x_748_ = 63;
v___x_749_ = lean_uint8_dec_eq(v_c_710_, v___x_748_);
if (v___x_749_ == 0)
{
uint8_t v___x_750_; uint8_t v___x_751_; 
v___x_750_ = 37;
v___x_751_ = lean_uint8_dec_eq(v_c_710_, v___x_750_);
if (v___x_751_ == 0)
{
uint8_t v___x_752_; uint8_t v___x_753_; 
v___x_752_ = 91;
v___x_753_ = lean_uint8_dec_eq(v_c_710_, v___x_752_);
if (v___x_753_ == 0)
{
uint8_t v___x_754_; uint8_t v___x_755_; 
v___x_754_ = 93;
v___x_755_ = lean_uint8_dec_eq(v_c_710_, v___x_754_);
return v___x_755_;
}
else
{
return v___x_753_;
}
}
else
{
return v___x_751_;
}
}
else
{
return v___x_749_;
}
}
else
{
return v___x_747_;
}
}
else
{
return v___x_745_;
}
}
else
{
return v___x_743_;
}
}
else
{
return v___x_741_;
}
}
else
{
return v___x_739_;
}
}
else
{
return v___x_737_;
}
}
else
{
return v___x_735_;
}
}
else
{
return v___x_733_;
}
}
else
{
return v___x_731_;
}
}
else
{
return v___x_729_;
}
}
else
{
return v___x_727_;
}
}
else
{
return v___x_725_;
}
}
else
{
return v___x_723_;
}
}
else
{
return v___x_721_;
}
}
else
{
return v___x_719_;
}
}
else
{
return v___x_717_;
}
}
else
{
return v___x_715_;
}
}
else
{
return v___x_713_;
}
}
v___jp_756_:
{
uint8_t v___x_757_; uint8_t v___x_758_; 
v___x_757_ = 65;
v___x_758_ = lean_uint8_dec_le(v___x_757_, v_c_710_);
if (v___x_758_ == 0)
{
goto v___jp_711_;
}
else
{
uint8_t v___x_759_; uint8_t v___x_760_; 
v___x_759_ = 90;
v___x_760_ = lean_uint8_dec_le(v_c_710_, v___x_759_);
if (v___x_760_ == 0)
{
goto v___jp_711_;
}
else
{
return v___x_760_;
}
}
}
v___jp_761_:
{
uint8_t v___x_762_; uint8_t v___x_763_; 
v___x_762_ = 97;
v___x_763_ = lean_uint8_dec_le(v___x_762_, v_c_710_);
if (v___x_763_ == 0)
{
goto v___jp_756_;
}
else
{
uint8_t v___x_764_; uint8_t v___x_765_; 
v___x_764_ = 122;
v___x_765_ = lean_uint8_dec_le(v_c_710_, v___x_764_);
if (v___x_765_ == 0)
{
goto v___jp_756_;
}
else
{
return v___x_765_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_isRequestTargetChar___boxed(lean_object* v_c_770_){
_start:
{
uint8_t v_c_boxed_771_; uint8_t v_res_772_; lean_object* v_r_773_; 
v_c_boxed_771_ = lean_unbox(v_c_770_);
v_res_772_ = l_Std_Http_Internal_Char_isRequestTargetChar(v_c_boxed_771_);
v_r_773_ = lean_box(v_res_772_);
return v_r_773_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_isUserInfoChar(uint8_t v_c_774_){
_start:
{
uint8_t v___x_818_; uint8_t v___x_819_; 
v___x_818_ = 48;
v___x_819_ = lean_uint8_dec_le(v___x_818_, v_c_774_);
if (v___x_819_ == 0)
{
goto v___jp_813_;
}
else
{
uint8_t v___x_820_; uint8_t v___x_821_; 
v___x_820_ = 57;
v___x_821_ = lean_uint8_dec_le(v_c_774_, v___x_820_);
if (v___x_821_ == 0)
{
goto v___jp_813_;
}
else
{
return v___x_821_;
}
}
v___jp_775_:
{
uint8_t v___x_776_; uint8_t v___x_777_; 
v___x_776_ = 45;
v___x_777_ = lean_uint8_dec_eq(v_c_774_, v___x_776_);
if (v___x_777_ == 0)
{
uint8_t v___x_778_; uint8_t v___x_779_; 
v___x_778_ = 46;
v___x_779_ = lean_uint8_dec_eq(v_c_774_, v___x_778_);
if (v___x_779_ == 0)
{
uint8_t v___x_780_; uint8_t v___x_781_; 
v___x_780_ = 95;
v___x_781_ = lean_uint8_dec_eq(v_c_774_, v___x_780_);
if (v___x_781_ == 0)
{
uint8_t v___x_782_; uint8_t v___x_783_; 
v___x_782_ = 126;
v___x_783_ = lean_uint8_dec_eq(v_c_774_, v___x_782_);
if (v___x_783_ == 0)
{
uint8_t v___x_784_; uint8_t v___x_785_; 
v___x_784_ = 33;
v___x_785_ = lean_uint8_dec_eq(v_c_774_, v___x_784_);
if (v___x_785_ == 0)
{
uint8_t v___x_786_; uint8_t v___x_787_; 
v___x_786_ = 36;
v___x_787_ = lean_uint8_dec_eq(v_c_774_, v___x_786_);
if (v___x_787_ == 0)
{
uint8_t v___x_788_; uint8_t v___x_789_; 
v___x_788_ = 38;
v___x_789_ = lean_uint8_dec_eq(v_c_774_, v___x_788_);
if (v___x_789_ == 0)
{
uint8_t v___x_790_; uint8_t v___x_791_; 
v___x_790_ = 39;
v___x_791_ = lean_uint8_dec_eq(v_c_774_, v___x_790_);
if (v___x_791_ == 0)
{
uint8_t v___x_792_; uint8_t v___x_793_; 
v___x_792_ = 40;
v___x_793_ = lean_uint8_dec_eq(v_c_774_, v___x_792_);
if (v___x_793_ == 0)
{
uint8_t v___x_794_; uint8_t v___x_795_; 
v___x_794_ = 41;
v___x_795_ = lean_uint8_dec_eq(v_c_774_, v___x_794_);
if (v___x_795_ == 0)
{
uint8_t v___x_796_; uint8_t v___x_797_; 
v___x_796_ = 42;
v___x_797_ = lean_uint8_dec_eq(v_c_774_, v___x_796_);
if (v___x_797_ == 0)
{
uint8_t v___x_798_; uint8_t v___x_799_; 
v___x_798_ = 43;
v___x_799_ = lean_uint8_dec_eq(v_c_774_, v___x_798_);
if (v___x_799_ == 0)
{
uint8_t v___x_800_; uint8_t v___x_801_; 
v___x_800_ = 44;
v___x_801_ = lean_uint8_dec_eq(v_c_774_, v___x_800_);
if (v___x_801_ == 0)
{
uint8_t v___x_802_; uint8_t v___x_803_; 
v___x_802_ = 59;
v___x_803_ = lean_uint8_dec_eq(v_c_774_, v___x_802_);
if (v___x_803_ == 0)
{
uint8_t v___x_804_; uint8_t v___x_805_; 
v___x_804_ = 61;
v___x_805_ = lean_uint8_dec_eq(v_c_774_, v___x_804_);
if (v___x_805_ == 0)
{
uint8_t v___x_806_; uint8_t v___x_807_; 
v___x_806_ = 58;
v___x_807_ = lean_uint8_dec_eq(v_c_774_, v___x_806_);
return v___x_807_;
}
else
{
return v___x_805_;
}
}
else
{
return v___x_803_;
}
}
else
{
return v___x_801_;
}
}
else
{
return v___x_799_;
}
}
else
{
return v___x_797_;
}
}
else
{
return v___x_795_;
}
}
else
{
return v___x_793_;
}
}
else
{
return v___x_791_;
}
}
else
{
return v___x_789_;
}
}
else
{
return v___x_787_;
}
}
else
{
return v___x_785_;
}
}
else
{
return v___x_783_;
}
}
else
{
return v___x_781_;
}
}
else
{
return v___x_779_;
}
}
else
{
return v___x_777_;
}
}
v___jp_808_:
{
uint8_t v___x_809_; uint8_t v___x_810_; 
v___x_809_ = 65;
v___x_810_ = lean_uint8_dec_le(v___x_809_, v_c_774_);
if (v___x_810_ == 0)
{
goto v___jp_775_;
}
else
{
uint8_t v___x_811_; uint8_t v___x_812_; 
v___x_811_ = 90;
v___x_812_ = lean_uint8_dec_le(v_c_774_, v___x_811_);
if (v___x_812_ == 0)
{
goto v___jp_775_;
}
else
{
return v___x_812_;
}
}
}
v___jp_813_:
{
uint8_t v___x_814_; uint8_t v___x_815_; 
v___x_814_ = 97;
v___x_815_ = lean_uint8_dec_le(v___x_814_, v_c_774_);
if (v___x_815_ == 0)
{
goto v___jp_808_;
}
else
{
uint8_t v___x_816_; uint8_t v___x_817_; 
v___x_816_ = 122;
v___x_817_ = lean_uint8_dec_le(v_c_774_, v___x_816_);
if (v___x_817_ == 0)
{
goto v___jp_808_;
}
else
{
return v___x_817_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_isUserInfoChar___boxed(lean_object* v_c_822_){
_start:
{
uint8_t v_c_boxed_823_; uint8_t v_res_824_; lean_object* v_r_825_; 
v_c_boxed_823_ = lean_unbox(v_c_822_);
v_res_824_ = l_Std_Http_Internal_Char_isUserInfoChar(v_c_boxed_823_);
v_r_825_ = lean_box(v_res_824_);
return v_r_825_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_isQueryDataChar(uint8_t v_c_826_){
_start:
{
uint8_t v___x_881_; uint8_t v___x_882_; 
v___x_881_ = 48;
v___x_882_ = lean_uint8_dec_le(v___x_881_, v_c_826_);
if (v___x_882_ == 0)
{
goto v___jp_876_;
}
else
{
uint8_t v___x_883_; uint8_t v___x_884_; 
v___x_883_ = 57;
v___x_884_ = lean_uint8_dec_le(v_c_826_, v___x_883_);
if (v___x_884_ == 0)
{
goto v___jp_876_;
}
else
{
goto v___jp_827_;
}
}
v___jp_827_:
{
uint8_t v___x_828_; uint8_t v___x_829_; 
v___x_828_ = 38;
v___x_829_ = lean_uint8_dec_eq(v_c_826_, v___x_828_);
if (v___x_829_ == 0)
{
uint8_t v___x_830_; 
v___x_830_ = 1;
return v___x_830_;
}
else
{
uint8_t v___x_831_; 
v___x_831_ = 0;
return v___x_831_;
}
}
v___jp_832_:
{
uint8_t v___x_833_; uint8_t v___x_834_; 
v___x_833_ = 45;
v___x_834_ = lean_uint8_dec_eq(v_c_826_, v___x_833_);
if (v___x_834_ == 0)
{
uint8_t v___x_835_; uint8_t v___x_836_; 
v___x_835_ = 46;
v___x_836_ = lean_uint8_dec_eq(v_c_826_, v___x_835_);
if (v___x_836_ == 0)
{
uint8_t v___x_837_; uint8_t v___x_838_; 
v___x_837_ = 95;
v___x_838_ = lean_uint8_dec_eq(v_c_826_, v___x_837_);
if (v___x_838_ == 0)
{
uint8_t v___x_839_; uint8_t v___x_840_; 
v___x_839_ = 126;
v___x_840_ = lean_uint8_dec_eq(v_c_826_, v___x_839_);
if (v___x_840_ == 0)
{
uint8_t v___x_841_; uint8_t v___x_842_; 
v___x_841_ = 33;
v___x_842_ = lean_uint8_dec_eq(v_c_826_, v___x_841_);
if (v___x_842_ == 0)
{
uint8_t v___x_843_; uint8_t v___x_844_; 
v___x_843_ = 36;
v___x_844_ = lean_uint8_dec_eq(v_c_826_, v___x_843_);
if (v___x_844_ == 0)
{
uint8_t v___x_845_; uint8_t v___x_846_; 
v___x_845_ = 38;
v___x_846_ = lean_uint8_dec_eq(v_c_826_, v___x_845_);
if (v___x_846_ == 0)
{
uint8_t v___x_847_; uint8_t v___x_848_; 
v___x_847_ = 39;
v___x_848_ = lean_uint8_dec_eq(v_c_826_, v___x_847_);
if (v___x_848_ == 0)
{
uint8_t v___x_849_; uint8_t v___x_850_; 
v___x_849_ = 40;
v___x_850_ = lean_uint8_dec_eq(v_c_826_, v___x_849_);
if (v___x_850_ == 0)
{
uint8_t v___x_851_; uint8_t v___x_852_; 
v___x_851_ = 41;
v___x_852_ = lean_uint8_dec_eq(v_c_826_, v___x_851_);
if (v___x_852_ == 0)
{
uint8_t v___x_853_; uint8_t v___x_854_; 
v___x_853_ = 42;
v___x_854_ = lean_uint8_dec_eq(v_c_826_, v___x_853_);
if (v___x_854_ == 0)
{
uint8_t v___x_855_; uint8_t v___x_856_; 
v___x_855_ = 43;
v___x_856_ = lean_uint8_dec_eq(v_c_826_, v___x_855_);
if (v___x_856_ == 0)
{
uint8_t v___x_857_; uint8_t v___x_858_; 
v___x_857_ = 44;
v___x_858_ = lean_uint8_dec_eq(v_c_826_, v___x_857_);
if (v___x_858_ == 0)
{
uint8_t v___x_859_; uint8_t v___x_860_; 
v___x_859_ = 59;
v___x_860_ = lean_uint8_dec_eq(v_c_826_, v___x_859_);
if (v___x_860_ == 0)
{
uint8_t v___x_861_; uint8_t v___x_862_; 
v___x_861_ = 61;
v___x_862_ = lean_uint8_dec_eq(v_c_826_, v___x_861_);
if (v___x_862_ == 0)
{
uint8_t v___x_863_; uint8_t v___x_864_; 
v___x_863_ = 58;
v___x_864_ = lean_uint8_dec_eq(v_c_826_, v___x_863_);
if (v___x_864_ == 0)
{
uint8_t v___x_865_; uint8_t v___x_866_; 
v___x_865_ = 64;
v___x_866_ = lean_uint8_dec_eq(v_c_826_, v___x_865_);
if (v___x_866_ == 0)
{
uint8_t v___x_867_; uint8_t v___x_868_; 
v___x_867_ = 47;
v___x_868_ = lean_uint8_dec_eq(v_c_826_, v___x_867_);
if (v___x_868_ == 0)
{
uint8_t v___x_869_; uint8_t v___x_870_; 
v___x_869_ = 63;
v___x_870_ = lean_uint8_dec_eq(v_c_826_, v___x_869_);
if (v___x_870_ == 0)
{
return v___x_870_;
}
else
{
goto v___jp_827_;
}
}
else
{
goto v___jp_827_;
}
}
else
{
goto v___jp_827_;
}
}
else
{
goto v___jp_827_;
}
}
else
{
goto v___jp_827_;
}
}
else
{
goto v___jp_827_;
}
}
else
{
goto v___jp_827_;
}
}
else
{
goto v___jp_827_;
}
}
else
{
goto v___jp_827_;
}
}
else
{
goto v___jp_827_;
}
}
else
{
goto v___jp_827_;
}
}
else
{
goto v___jp_827_;
}
}
else
{
goto v___jp_827_;
}
}
else
{
goto v___jp_827_;
}
}
else
{
goto v___jp_827_;
}
}
else
{
goto v___jp_827_;
}
}
else
{
goto v___jp_827_;
}
}
else
{
goto v___jp_827_;
}
}
else
{
goto v___jp_827_;
}
}
v___jp_871_:
{
uint8_t v___x_872_; uint8_t v___x_873_; 
v___x_872_ = 65;
v___x_873_ = lean_uint8_dec_le(v___x_872_, v_c_826_);
if (v___x_873_ == 0)
{
goto v___jp_832_;
}
else
{
uint8_t v___x_874_; uint8_t v___x_875_; 
v___x_874_ = 90;
v___x_875_ = lean_uint8_dec_le(v_c_826_, v___x_874_);
if (v___x_875_ == 0)
{
goto v___jp_832_;
}
else
{
goto v___jp_827_;
}
}
}
v___jp_876_:
{
uint8_t v___x_877_; uint8_t v___x_878_; 
v___x_877_ = 97;
v___x_878_ = lean_uint8_dec_le(v___x_877_, v_c_826_);
if (v___x_878_ == 0)
{
goto v___jp_871_;
}
else
{
uint8_t v___x_879_; uint8_t v___x_880_; 
v___x_879_ = 122;
v___x_880_ = lean_uint8_dec_le(v_c_826_, v___x_879_);
if (v___x_880_ == 0)
{
goto v___jp_871_;
}
else
{
goto v___jp_827_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_isQueryDataChar___boxed(lean_object* v_c_885_){
_start:
{
uint8_t v_c_boxed_886_; uint8_t v_res_887_; lean_object* v_r_888_; 
v_c_boxed_886_ = lean_unbox(v_c_885_);
v_res_887_ = l_Std_Http_Internal_Char_isQueryDataChar(v_c_boxed_886_);
v_r_888_ = lean_box(v_res_887_);
return v_r_888_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Internal_Char_isQueryNameChar(uint8_t v_c_889_){
_start:
{
uint8_t v___x_946_; uint8_t v___x_947_; 
v___x_946_ = 48;
v___x_947_ = lean_uint8_dec_le(v___x_946_, v_c_889_);
if (v___x_947_ == 0)
{
goto v___jp_941_;
}
else
{
uint8_t v___x_948_; uint8_t v___x_949_; 
v___x_948_ = 57;
v___x_949_ = lean_uint8_dec_le(v_c_889_, v___x_948_);
if (v___x_949_ == 0)
{
goto v___jp_941_;
}
else
{
goto v___jp_890_;
}
}
v___jp_890_:
{
uint8_t v___x_891_; uint8_t v___x_892_; 
v___x_891_ = 38;
v___x_892_ = lean_uint8_dec_eq(v_c_889_, v___x_891_);
if (v___x_892_ == 0)
{
uint8_t v___x_893_; uint8_t v___x_894_; 
v___x_893_ = 61;
v___x_894_ = lean_uint8_dec_eq(v_c_889_, v___x_893_);
if (v___x_894_ == 0)
{
uint8_t v___x_895_; 
v___x_895_ = 1;
return v___x_895_;
}
else
{
return v___x_892_;
}
}
else
{
uint8_t v___x_896_; 
v___x_896_ = 0;
return v___x_896_;
}
}
v___jp_897_:
{
uint8_t v___x_898_; uint8_t v___x_899_; 
v___x_898_ = 45;
v___x_899_ = lean_uint8_dec_eq(v_c_889_, v___x_898_);
if (v___x_899_ == 0)
{
uint8_t v___x_900_; uint8_t v___x_901_; 
v___x_900_ = 46;
v___x_901_ = lean_uint8_dec_eq(v_c_889_, v___x_900_);
if (v___x_901_ == 0)
{
uint8_t v___x_902_; uint8_t v___x_903_; 
v___x_902_ = 95;
v___x_903_ = lean_uint8_dec_eq(v_c_889_, v___x_902_);
if (v___x_903_ == 0)
{
uint8_t v___x_904_; uint8_t v___x_905_; 
v___x_904_ = 126;
v___x_905_ = lean_uint8_dec_eq(v_c_889_, v___x_904_);
if (v___x_905_ == 0)
{
uint8_t v___x_906_; uint8_t v___x_907_; 
v___x_906_ = 33;
v___x_907_ = lean_uint8_dec_eq(v_c_889_, v___x_906_);
if (v___x_907_ == 0)
{
uint8_t v___x_908_; uint8_t v___x_909_; 
v___x_908_ = 36;
v___x_909_ = lean_uint8_dec_eq(v_c_889_, v___x_908_);
if (v___x_909_ == 0)
{
uint8_t v___x_910_; uint8_t v___x_911_; 
v___x_910_ = 38;
v___x_911_ = lean_uint8_dec_eq(v_c_889_, v___x_910_);
if (v___x_911_ == 0)
{
uint8_t v___x_912_; uint8_t v___x_913_; 
v___x_912_ = 39;
v___x_913_ = lean_uint8_dec_eq(v_c_889_, v___x_912_);
if (v___x_913_ == 0)
{
uint8_t v___x_914_; uint8_t v___x_915_; 
v___x_914_ = 40;
v___x_915_ = lean_uint8_dec_eq(v_c_889_, v___x_914_);
if (v___x_915_ == 0)
{
uint8_t v___x_916_; uint8_t v___x_917_; 
v___x_916_ = 41;
v___x_917_ = lean_uint8_dec_eq(v_c_889_, v___x_916_);
if (v___x_917_ == 0)
{
uint8_t v___x_918_; uint8_t v___x_919_; 
v___x_918_ = 42;
v___x_919_ = lean_uint8_dec_eq(v_c_889_, v___x_918_);
if (v___x_919_ == 0)
{
uint8_t v___x_920_; uint8_t v___x_921_; 
v___x_920_ = 43;
v___x_921_ = lean_uint8_dec_eq(v_c_889_, v___x_920_);
if (v___x_921_ == 0)
{
uint8_t v___x_922_; uint8_t v___x_923_; 
v___x_922_ = 44;
v___x_923_ = lean_uint8_dec_eq(v_c_889_, v___x_922_);
if (v___x_923_ == 0)
{
uint8_t v___x_924_; uint8_t v___x_925_; 
v___x_924_ = 59;
v___x_925_ = lean_uint8_dec_eq(v_c_889_, v___x_924_);
if (v___x_925_ == 0)
{
uint8_t v___x_926_; uint8_t v___x_927_; 
v___x_926_ = 61;
v___x_927_ = lean_uint8_dec_eq(v_c_889_, v___x_926_);
if (v___x_927_ == 0)
{
uint8_t v___x_928_; uint8_t v___x_929_; 
v___x_928_ = 58;
v___x_929_ = lean_uint8_dec_eq(v_c_889_, v___x_928_);
if (v___x_929_ == 0)
{
uint8_t v___x_930_; uint8_t v___x_931_; 
v___x_930_ = 64;
v___x_931_ = lean_uint8_dec_eq(v_c_889_, v___x_930_);
if (v___x_931_ == 0)
{
uint8_t v___x_932_; uint8_t v___x_933_; 
v___x_932_ = 47;
v___x_933_ = lean_uint8_dec_eq(v_c_889_, v___x_932_);
if (v___x_933_ == 0)
{
uint8_t v___x_934_; uint8_t v___x_935_; 
v___x_934_ = 63;
v___x_935_ = lean_uint8_dec_eq(v_c_889_, v___x_934_);
if (v___x_935_ == 0)
{
return v___x_935_;
}
else
{
goto v___jp_890_;
}
}
else
{
goto v___jp_890_;
}
}
else
{
goto v___jp_890_;
}
}
else
{
goto v___jp_890_;
}
}
else
{
goto v___jp_890_;
}
}
else
{
goto v___jp_890_;
}
}
else
{
goto v___jp_890_;
}
}
else
{
goto v___jp_890_;
}
}
else
{
goto v___jp_890_;
}
}
else
{
goto v___jp_890_;
}
}
else
{
goto v___jp_890_;
}
}
else
{
goto v___jp_890_;
}
}
else
{
goto v___jp_890_;
}
}
else
{
goto v___jp_890_;
}
}
else
{
goto v___jp_890_;
}
}
else
{
goto v___jp_890_;
}
}
else
{
goto v___jp_890_;
}
}
else
{
goto v___jp_890_;
}
}
else
{
goto v___jp_890_;
}
}
v___jp_936_:
{
uint8_t v___x_937_; uint8_t v___x_938_; 
v___x_937_ = 65;
v___x_938_ = lean_uint8_dec_le(v___x_937_, v_c_889_);
if (v___x_938_ == 0)
{
goto v___jp_897_;
}
else
{
uint8_t v___x_939_; uint8_t v___x_940_; 
v___x_939_ = 90;
v___x_940_ = lean_uint8_dec_le(v_c_889_, v___x_939_);
if (v___x_940_ == 0)
{
goto v___jp_897_;
}
else
{
goto v___jp_890_;
}
}
}
v___jp_941_:
{
uint8_t v___x_942_; uint8_t v___x_943_; 
v___x_942_ = 97;
v___x_943_ = lean_uint8_dec_le(v___x_942_, v_c_889_);
if (v___x_943_ == 0)
{
goto v___jp_936_;
}
else
{
uint8_t v___x_944_; uint8_t v___x_945_; 
v___x_944_ = 122;
v___x_945_ = lean_uint8_dec_le(v_c_889_, v___x_944_);
if (v___x_945_ == 0)
{
goto v___jp_936_;
}
else
{
goto v___jp_890_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Char_isQueryNameChar___boxed(lean_object* v_c_950_){
_start:
{
uint8_t v_c_boxed_951_; uint8_t v_res_952_; lean_object* v_r_953_; 
v_c_boxed_951_ = lean_unbox(v_c_950_);
v_res_952_ = l_Std_Http_Internal_Char_isQueryNameChar(v_c_boxed_951_);
v_r_953_ = lean_box(v_res_952_);
return v_r_953_;
}
}
lean_object* runtime_initialize_Init_Data_Char(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Int_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_Grind(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Http_Internal_Char(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Data_Char(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Int_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Grind(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Http_Internal_Char(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Data_Char(uint8_t builtin);
lean_object* initialize_Init_Data_String_Basic(uint8_t builtin);
lean_object* initialize_Init_Data_Int_Basic(uint8_t builtin);
lean_object* initialize_Init_Grind(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Http_Internal_Char(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Data_Char(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Int_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Grind(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Internal_Char(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Http_Internal_Char(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Http_Internal_Char(builtin);
}
#ifdef __cplusplus
}
#endif
