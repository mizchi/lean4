// Lean compiler output
// Module: Lean.Data.Markdown.Text
// Imports: public import Init.Prelude import Init.While import Init.Data.String.Basic import Init.Data.String.Slice.Basic import Init.Data.String.Length public import Init.Data.String.Subslice import Lean.Data.Html.CharRef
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
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
uint8_t lean_uint32_dec_le(uint32_t, uint32_t);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
lean_object* l_String_Slice_Pos_nextn___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_Pos_get_x3f(lean_object*, lean_object*);
lean_object* lean_string_utf8_extract_fast(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Html_namedCharacterReference_x3f(lean_object*);
uint32_t l_Char_ofNat(lean_object*);
lean_object* lean_string_push(lean_object*, uint32_t);
lean_object* l_Lean_Html_numericCharacterReference_x3f(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_string_length(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_uint32_to_nat(uint32_t);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Markdown_isAsciiControl(uint32_t);
LEAN_EXPORT lean_object* l_Lean_Markdown_isAsciiControl___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Markdown_isAsciiPunctuation(uint32_t);
LEAN_EXPORT lean_object* l_Lean_Markdown_isAsciiPunctuation___boxed(lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lean_Markdown_characterReference_x3f_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lean_Markdown_characterReference_x3f_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_characterReference_x3f___closed__0___boxed__const__1;
static lean_once_cell_t l_Lean_Markdown_characterReference_x3f___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Markdown_characterReference_x3f___closed__0;
static const lean_string_object l_Lean_Markdown_characterReference_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lean_Markdown_characterReference_x3f___closed__1 = (const lean_object*)&l_Lean_Markdown_characterReference_x3f___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Markdown_characterReference_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_characterReference_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Markdown_isCharacterReferenceChar(uint32_t);
LEAN_EXPORT lean_object* l_Lean_Markdown_isCharacterReferenceChar___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Text_0__Lean_Markdown_maxCharacterReferenceLength;
static const lean_ctor_object l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_decodeCharacterReference_x3f_spec__0___flat___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_decodeCharacterReference_x3f_spec__0___flat___redArg___closed__0 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_decodeCharacterReference_x3f_spec__0___flat___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_decodeCharacterReference_x3f_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_decodeCharacterReference_x3f_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_decodeCharacterReference_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_decodeCharacterReference_x3f_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_decodeCharacterReference_x3f_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_decodeCharacterReference_x3f_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_decodeText_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_decodeText_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_decodeText(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_decodeText_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_decodeText_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_decodeText_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_decodeText_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Markdown_isAsciiControl(uint32_t v_c_1_){
_start:
{
lean_object* v___x_2_; lean_object* v___x_3_; uint8_t v___x_4_; 
v___x_2_ = lean_uint32_to_nat(v_c_1_);
v___x_3_ = lean_unsigned_to_nat(32u);
v___x_4_ = lean_nat_dec_lt(v___x_2_, v___x_3_);
if (v___x_4_ == 0)
{
lean_object* v___x_5_; uint8_t v___x_6_; 
v___x_5_ = lean_unsigned_to_nat(127u);
v___x_6_ = lean_nat_dec_eq(v___x_2_, v___x_5_);
lean_dec(v___x_2_);
return v___x_6_;
}
else
{
lean_dec(v___x_2_);
return v___x_4_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_isAsciiControl___boxed(lean_object* v_c_7_){
_start:
{
uint32_t v_c_boxed_8_; uint8_t v_res_9_; lean_object* v_r_10_; 
v_c_boxed_8_ = lean_unbox_uint32(v_c_7_);
lean_dec(v_c_7_);
v_res_9_ = l_Lean_Markdown_isAsciiControl(v_c_boxed_8_);
v_r_10_ = lean_box(v_res_9_);
return v_r_10_;
}
}
LEAN_EXPORT uint8_t l_Lean_Markdown_isAsciiPunctuation(uint32_t v_c_11_){
_start:
{
lean_object* v_n_12_; lean_object* v___x_28_; uint8_t v___x_29_; 
v_n_12_ = lean_uint32_to_nat(v_c_11_);
v___x_28_ = lean_unsigned_to_nat(33u);
v___x_29_ = lean_nat_dec_le(v___x_28_, v_n_12_);
if (v___x_29_ == 0)
{
goto v___jp_23_;
}
else
{
lean_object* v___x_30_; uint8_t v___x_31_; 
v___x_30_ = lean_unsigned_to_nat(47u);
v___x_31_ = lean_nat_dec_le(v_n_12_, v___x_30_);
if (v___x_31_ == 0)
{
goto v___jp_23_;
}
else
{
lean_dec(v_n_12_);
return v___x_31_;
}
}
v___jp_13_:
{
lean_object* v___x_14_; uint8_t v___x_15_; 
v___x_14_ = lean_unsigned_to_nat(123u);
v___x_15_ = lean_nat_dec_le(v___x_14_, v_n_12_);
if (v___x_15_ == 0)
{
lean_dec(v_n_12_);
return v___x_15_;
}
else
{
lean_object* v___x_16_; uint8_t v___x_17_; 
v___x_16_ = lean_unsigned_to_nat(126u);
v___x_17_ = lean_nat_dec_le(v_n_12_, v___x_16_);
lean_dec(v_n_12_);
return v___x_17_;
}
}
v___jp_18_:
{
lean_object* v___x_19_; uint8_t v___x_20_; 
v___x_19_ = lean_unsigned_to_nat(91u);
v___x_20_ = lean_nat_dec_le(v___x_19_, v_n_12_);
if (v___x_20_ == 0)
{
goto v___jp_13_;
}
else
{
lean_object* v___x_21_; uint8_t v___x_22_; 
v___x_21_ = lean_unsigned_to_nat(96u);
v___x_22_ = lean_nat_dec_le(v_n_12_, v___x_21_);
if (v___x_22_ == 0)
{
goto v___jp_13_;
}
else
{
lean_dec(v_n_12_);
return v___x_22_;
}
}
}
v___jp_23_:
{
lean_object* v___x_24_; uint8_t v___x_25_; 
v___x_24_ = lean_unsigned_to_nat(58u);
v___x_25_ = lean_nat_dec_le(v___x_24_, v_n_12_);
if (v___x_25_ == 0)
{
goto v___jp_18_;
}
else
{
lean_object* v___x_26_; uint8_t v___x_27_; 
v___x_26_ = lean_unsigned_to_nat(64u);
v___x_27_ = lean_nat_dec_le(v_n_12_, v___x_26_);
if (v___x_27_ == 0)
{
goto v___jp_18_;
}
else
{
lean_dec(v_n_12_);
return v___x_27_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_isAsciiPunctuation___boxed(lean_object* v_c_32_){
_start:
{
uint32_t v_c_boxed_33_; uint8_t v_res_34_; lean_object* v_r_35_; 
v_c_boxed_33_ = lean_unbox_uint32(v_c_32_);
lean_dec(v_c_32_);
v_res_34_ = l_Lean_Markdown_isAsciiPunctuation(v_c_boxed_33_);
v_r_35_ = lean_box(v_res_34_);
return v_r_35_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lean_Markdown_characterReference_x3f_spec__0(lean_object* v_x_36_, lean_object* v_x_37_){
_start:
{
if (lean_obj_tag(v_x_36_) == 0)
{
if (lean_obj_tag(v_x_37_) == 0)
{
uint8_t v___x_38_; 
v___x_38_ = 1;
return v___x_38_;
}
else
{
uint8_t v___x_39_; 
v___x_39_ = 0;
return v___x_39_;
}
}
else
{
if (lean_obj_tag(v_x_37_) == 0)
{
uint8_t v___x_40_; 
v___x_40_ = 0;
return v___x_40_;
}
else
{
lean_object* v_val_41_; lean_object* v_val_42_; uint32_t v___x_43_; uint32_t v___x_44_; uint8_t v___x_45_; 
v_val_41_ = lean_ctor_get(v_x_36_, 0);
v_val_42_ = lean_ctor_get(v_x_37_, 0);
v___x_43_ = lean_unbox_uint32(v_val_41_);
v___x_44_ = lean_unbox_uint32(v_val_42_);
v___x_45_ = lean_uint32_dec_eq(v___x_43_, v___x_44_);
return v___x_45_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lean_Markdown_characterReference_x3f_spec__0___boxed(lean_object* v_x_46_, lean_object* v_x_47_){
_start:
{
uint8_t v_res_48_; lean_object* v_r_49_; 
v_res_48_ = l_instBEqOption_beq___at___00Lean_Markdown_characterReference_x3f_spec__0(v_x_46_, v_x_47_);
lean_dec(v_x_47_);
lean_dec(v_x_46_);
v_r_49_ = lean_box(v_res_48_);
return v_r_49_;
}
}
static lean_object* _init_l_Lean_Markdown_characterReference_x3f___closed__0___boxed__const__1(void){
_start:
{
uint32_t v___x_50_; lean_object* v___x_51_; 
v___x_50_ = 35;
v___x_51_ = lean_box_uint32(v___x_50_);
return v___x_51_;
}
}
static lean_object* _init_l_Lean_Markdown_characterReference_x3f___closed__0(void){
_start:
{
lean_object* v___x_52_; lean_object* v___x_53_; 
v___x_52_ = l_Lean_Markdown_characterReference_x3f___closed__0___boxed__const__1;
v___x_53_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_53_, 0, v___x_52_);
return v___x_53_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_characterReference_x3f(lean_object* v_s_55_, lean_object* v_body_56_){
_start:
{
lean_object* v_startInclusive_57_; lean_object* v_endExclusive_58_; lean_object* v_str_59_; lean_object* v_startInclusive_60_; lean_object* v___x_62_; uint8_t v_isShared_63_; uint8_t v_isSharedCheck_125_; 
v_startInclusive_57_ = lean_ctor_get(v_body_56_, 0);
v_endExclusive_58_ = lean_ctor_get(v_body_56_, 1);
v_str_59_ = lean_ctor_get(v_s_55_, 0);
v_startInclusive_60_ = lean_ctor_get(v_s_55_, 1);
v_isSharedCheck_125_ = !lean_is_exclusive(v_s_55_);
if (v_isSharedCheck_125_ == 0)
{
lean_object* v_unused_126_; 
v_unused_126_ = lean_ctor_get(v_s_55_, 2);
lean_dec(v_unused_126_);
v___x_62_ = v_s_55_;
v_isShared_63_ = v_isSharedCheck_125_;
goto v_resetjp_61_;
}
else
{
lean_inc(v_startInclusive_60_);
lean_inc(v_str_59_);
lean_dec(v_s_55_);
v___x_62_ = lean_box(0);
v_isShared_63_ = v_isSharedCheck_125_;
goto v_resetjp_61_;
}
v_resetjp_61_:
{
lean_object* v___x_64_; lean_object* v___x_65_; lean_object* v_text_67_; 
v___x_64_ = lean_nat_add(v_startInclusive_60_, v_startInclusive_57_);
v___x_65_ = lean_nat_add(v_startInclusive_60_, v_endExclusive_58_);
lean_dec(v_startInclusive_60_);
lean_inc(v___x_65_);
lean_inc(v___x_64_);
lean_inc_ref(v_str_59_);
if (v_isShared_63_ == 0)
{
lean_ctor_set(v___x_62_, 2, v___x_65_);
lean_ctor_set(v___x_62_, 1, v___x_64_);
v_text_67_ = v___x_62_;
goto v_reusejp_66_;
}
else
{
lean_object* v_reuseFailAlloc_124_; 
v_reuseFailAlloc_124_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_124_, 0, v_str_59_);
lean_ctor_set(v_reuseFailAlloc_124_, 1, v___x_64_);
lean_ctor_set(v_reuseFailAlloc_124_, 2, v___x_65_);
v_text_67_ = v_reuseFailAlloc_124_;
goto v_reusejp_66_;
}
v_reusejp_66_:
{
lean_object* v___x_68_; lean_object* v___x_69_; lean_object* v___x_70_; lean_object* v___x_71_; lean_object* v___x_72_; lean_object* v___x_73_; 
v___x_68_ = lean_unsigned_to_nat(31u);
v___x_69_ = lean_unsigned_to_nat(0u);
v___x_70_ = l_String_Slice_Pos_nextn___flat(v_str_59_, v___x_64_, v___x_65_, v___x_69_, v___x_68_);
v___x_71_ = lean_nat_add(v___x_64_, v___x_70_);
lean_dec(v___x_70_);
lean_inc(v___x_65_);
lean_inc_ref(v_str_59_);
v___x_72_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_72_, 0, v_str_59_);
lean_ctor_set(v___x_72_, 1, v___x_71_);
lean_ctor_set(v___x_72_, 2, v___x_65_);
v___x_73_ = l_String_Slice_Pos_get_x3f(v___x_72_, v___x_69_);
lean_dec_ref_known(v___x_72_, 3);
if (lean_obj_tag(v___x_73_) == 0)
{
lean_object* v___x_74_; lean_object* v___x_75_; lean_object* v___x_76_; uint8_t v___x_77_; 
v___x_74_ = lean_string_utf8_extract_fast(v_str_59_, v___x_64_, v___x_65_);
v___x_75_ = l_String_Slice_Pos_get_x3f(v_text_67_, v___x_69_);
lean_dec_ref(v_text_67_);
v___x_76_ = lean_obj_once(&l_Lean_Markdown_characterReference_x3f___closed__0, &l_Lean_Markdown_characterReference_x3f___closed__0_once, _init_l_Lean_Markdown_characterReference_x3f___closed__0);
v___x_77_ = l_instBEqOption_beq___at___00Lean_Markdown_characterReference_x3f_spec__0(v___x_75_, v___x_76_);
lean_dec(v___x_75_);
if (v___x_77_ == 0)
{
lean_object* v___x_78_; 
lean_dec(v___x_65_);
lean_dec(v___x_64_);
lean_dec_ref(v_str_59_);
v___x_78_ = l_Lean_Html_namedCharacterReference_x3f(v___x_74_);
return v___x_78_;
}
else
{
lean_object* v___y_80_; lean_object* v___y_88_; lean_object* v___y_89_; lean_object* v___x_102_; lean_object* v___x_107_; lean_object* v___x_108_; lean_object* v___x_109_; lean_object* v___x_110_; 
v___x_102_ = lean_unsigned_to_nat(1u);
v___x_107_ = l_String_Slice_Pos_nextn___flat(v_str_59_, v___x_64_, v___x_65_, v___x_69_, v___x_102_);
v___x_108_ = lean_nat_add(v___x_64_, v___x_107_);
lean_dec(v___x_107_);
lean_dec(v___x_64_);
v___x_109_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_109_, 0, v_str_59_);
lean_ctor_set(v___x_109_, 1, v___x_108_);
lean_ctor_set(v___x_109_, 2, v___x_65_);
v___x_110_ = l_String_Slice_Pos_get_x3f(v___x_109_, v___x_69_);
lean_dec_ref_known(v___x_109_, 3);
if (lean_obj_tag(v___x_110_) == 1)
{
lean_object* v_val_111_; uint32_t v___x_117_; uint32_t v___x_118_; uint8_t v___x_119_; 
v_val_111_ = lean_ctor_get(v___x_110_, 0);
lean_inc(v_val_111_);
lean_dec_ref_known(v___x_110_, 1);
v___x_117_ = 120;
v___x_118_ = lean_unbox_uint32(v_val_111_);
v___x_119_ = lean_uint32_dec_eq(v___x_118_, v___x_117_);
if (v___x_119_ == 0)
{
uint32_t v___x_120_; uint32_t v___x_121_; uint8_t v___x_122_; 
v___x_120_ = 88;
v___x_121_ = lean_unbox_uint32(v_val_111_);
lean_dec(v_val_111_);
v___x_122_ = lean_uint32_dec_eq(v___x_121_, v___x_120_);
if (v___x_122_ == 0)
{
goto v___jp_103_;
}
else
{
goto v___jp_112_;
}
}
else
{
lean_dec(v_val_111_);
goto v___jp_112_;
}
v___jp_112_:
{
lean_object* v___x_113_; lean_object* v___x_114_; lean_object* v___x_115_; lean_object* v___x_116_; 
v___x_113_ = lean_string_length(v___x_74_);
v___x_114_ = lean_unsigned_to_nat(2u);
v___x_115_ = lean_nat_sub(v___x_113_, v___x_114_);
v___x_116_ = lean_unsigned_to_nat(6u);
v___y_88_ = v___x_115_;
v___y_89_ = v___x_116_;
goto v___jp_87_;
}
}
else
{
lean_dec(v___x_110_);
goto v___jp_103_;
}
v___jp_79_:
{
uint32_t v___x_81_; lean_object* v___x_82_; lean_object* v___x_83_; lean_object* v___x_84_; 
v___x_81_ = l_Char_ofNat(v___y_80_);
lean_dec(v___y_80_);
v___x_82_ = ((lean_object*)(l_Lean_Markdown_characterReference_x3f___closed__1));
v___x_83_ = lean_string_push(v___x_82_, v___x_81_);
v___x_84_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_84_, 0, v___x_83_);
return v___x_84_;
}
v___jp_85_:
{
lean_object* v___x_86_; 
v___x_86_ = lean_unsigned_to_nat(65533u);
v___y_80_ = v___x_86_;
goto v___jp_79_;
}
v___jp_87_:
{
uint8_t v___x_90_; 
v___x_90_ = lean_nat_dec_le(v___y_88_, v___y_89_);
lean_dec(v___y_88_);
if (v___x_90_ == 0)
{
lean_object* v___x_91_; 
lean_dec_ref(v___x_74_);
v___x_91_ = lean_box(0);
return v___x_91_;
}
else
{
lean_object* v___x_92_; 
v___x_92_ = l_Lean_Html_numericCharacterReference_x3f(v___x_74_);
lean_dec_ref(v___x_74_);
if (lean_obj_tag(v___x_92_) == 0)
{
lean_object* v___x_93_; 
v___x_93_ = lean_box(0);
return v___x_93_;
}
else
{
lean_object* v_val_94_; uint8_t v___x_95_; 
v_val_94_ = lean_ctor_get(v___x_92_, 0);
lean_inc(v_val_94_);
lean_dec_ref_known(v___x_92_, 1);
v___x_95_ = lean_nat_dec_eq(v_val_94_, v___x_69_);
if (v___x_95_ == 0)
{
lean_object* v___x_96_; uint8_t v___x_97_; 
v___x_96_ = lean_unsigned_to_nat(55296u);
v___x_97_ = lean_nat_dec_lt(v_val_94_, v___x_96_);
if (v___x_97_ == 0)
{
lean_object* v___x_98_; uint8_t v___x_99_; 
v___x_98_ = lean_unsigned_to_nat(57343u);
v___x_99_ = lean_nat_dec_lt(v___x_98_, v_val_94_);
if (v___x_99_ == 0)
{
lean_dec(v_val_94_);
goto v___jp_85_;
}
else
{
lean_object* v___x_100_; uint8_t v___x_101_; 
v___x_100_ = lean_unsigned_to_nat(1114112u);
v___x_101_ = lean_nat_dec_lt(v_val_94_, v___x_100_);
if (v___x_101_ == 0)
{
lean_dec(v_val_94_);
goto v___jp_85_;
}
else
{
v___y_80_ = v_val_94_;
goto v___jp_79_;
}
}
}
else
{
v___y_80_ = v_val_94_;
goto v___jp_79_;
}
}
else
{
lean_dec(v_val_94_);
goto v___jp_85_;
}
}
}
}
v___jp_103_:
{
lean_object* v___x_104_; lean_object* v___x_105_; lean_object* v___x_106_; 
v___x_104_ = lean_string_length(v___x_74_);
v___x_105_ = lean_nat_sub(v___x_104_, v___x_102_);
v___x_106_ = lean_unsigned_to_nat(7u);
v___y_88_ = v___x_105_;
v___y_89_ = v___x_106_;
goto v___jp_87_;
}
}
}
else
{
lean_object* v___x_123_; 
lean_dec_ref_known(v___x_73_, 1);
lean_dec_ref(v_text_67_);
lean_dec(v___x_65_);
lean_dec(v___x_64_);
lean_dec_ref(v_str_59_);
v___x_123_ = lean_box(0);
return v___x_123_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_characterReference_x3f___boxed(lean_object* v_s_127_, lean_object* v_body_128_){
_start:
{
lean_object* v_res_129_; 
v_res_129_ = l_Lean_Markdown_characterReference_x3f(v_s_127_, v_body_128_);
lean_dec_ref(v_body_128_);
return v_res_129_;
}
}
LEAN_EXPORT uint8_t l_Lean_Markdown_isCharacterReferenceChar(uint32_t v_c_130_){
_start:
{
uint32_t v___x_144_; uint8_t v___x_145_; 
v___x_144_ = 65;
v___x_145_ = lean_uint32_dec_le(v___x_144_, v_c_130_);
if (v___x_145_ == 0)
{
goto v___jp_139_;
}
else
{
uint32_t v___x_146_; uint8_t v___x_147_; 
v___x_146_ = 90;
v___x_147_ = lean_uint32_dec_le(v_c_130_, v___x_146_);
if (v___x_147_ == 0)
{
goto v___jp_139_;
}
else
{
return v___x_147_;
}
}
v___jp_131_:
{
uint32_t v___x_132_; uint8_t v___x_133_; 
v___x_132_ = 35;
v___x_133_ = lean_uint32_dec_eq(v_c_130_, v___x_132_);
return v___x_133_;
}
v___jp_134_:
{
uint32_t v___x_135_; uint8_t v___x_136_; 
v___x_135_ = 48;
v___x_136_ = lean_uint32_dec_le(v___x_135_, v_c_130_);
if (v___x_136_ == 0)
{
goto v___jp_131_;
}
else
{
uint32_t v___x_137_; uint8_t v___x_138_; 
v___x_137_ = 57;
v___x_138_ = lean_uint32_dec_le(v_c_130_, v___x_137_);
if (v___x_138_ == 0)
{
goto v___jp_131_;
}
else
{
return v___x_138_;
}
}
}
v___jp_139_:
{
uint32_t v___x_140_; uint8_t v___x_141_; 
v___x_140_ = 97;
v___x_141_ = lean_uint32_dec_le(v___x_140_, v_c_130_);
if (v___x_141_ == 0)
{
goto v___jp_134_;
}
else
{
uint32_t v___x_142_; uint8_t v___x_143_; 
v___x_142_ = 122;
v___x_143_ = lean_uint32_dec_le(v_c_130_, v___x_142_);
if (v___x_143_ == 0)
{
goto v___jp_134_;
}
else
{
return v___x_143_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_isCharacterReferenceChar___boxed(lean_object* v_c_148_){
_start:
{
uint32_t v_c_boxed_149_; uint8_t v_res_150_; lean_object* v_r_151_; 
v_c_boxed_149_ = lean_unbox_uint32(v_c_148_);
lean_dec(v_c_148_);
v_res_150_ = l_Lean_Markdown_isCharacterReferenceChar(v_c_boxed_149_);
v_r_151_ = lean_box(v_res_150_);
return v_r_151_;
}
}
static lean_object* _init_l___private_Lean_Data_Markdown_Text_0__Lean_Markdown_maxCharacterReferenceLength(void){
_start:
{
lean_object* v___x_152_; 
v___x_152_ = lean_unsigned_to_nat(31u);
return v___x_152_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_decodeCharacterReference_x3f_spec__0___flat___redArg(lean_object* v_s_155_, lean_object* v_i_156_, lean_object* v_fst_157_, lean_object* v_fst_158_, lean_object* v_snd_159_){
_start:
{
lean_object* v_str_160_; lean_object* v_startInclusive_161_; lean_object* v_endExclusive_162_; lean_object* v___x_163_; lean_object* v___x_164_; uint8_t v_decide_165_; 
v_str_160_ = lean_ctor_get(v_s_155_, 0);
v_startInclusive_161_ = lean_ctor_get(v_s_155_, 1);
v_endExclusive_162_ = lean_ctor_get(v_s_155_, 2);
v___x_163_ = lean_box(0);
v___x_164_ = lean_nat_sub(v_endExclusive_162_, v_startInclusive_161_);
v_decide_165_ = lean_nat_dec_eq(v_fst_158_, v___x_164_);
lean_dec(v___x_164_);
if (v_decide_165_ == 0)
{
lean_object* v___x_166_; uint32_t v___x_167_; uint32_t v___x_168_; uint8_t v___x_169_; 
v___x_166_ = lean_nat_add(v_startInclusive_161_, v_fst_158_);
v___x_167_ = lean_string_utf8_get_fast(v_str_160_, v___x_166_);
v___x_168_ = 59;
v___x_169_ = lean_uint32_dec_eq(v___x_167_, v___x_168_);
if (v___x_169_ == 0)
{
uint8_t v___x_174_; 
v___x_174_ = l_Lean_Markdown_isCharacterReferenceChar(v___x_167_);
if (v___x_174_ == 0)
{
lean_dec(v___x_166_);
lean_dec(v_i_156_);
lean_dec_ref(v_s_155_);
goto v___jp_170_;
}
else
{
lean_object* v___x_175_; uint8_t v___x_176_; 
v___x_175_ = lean_unsigned_to_nat(31u);
v___x_176_ = lean_nat_dec_le(v___x_175_, v_snd_159_);
if (v___x_176_ == 0)
{
lean_object* v___x_177_; lean_object* v___x_178_; lean_object* v___x_179_; lean_object* v___x_180_; 
lean_dec(v_fst_158_);
v___x_177_ = lean_unsigned_to_nat(1u);
v___x_178_ = lean_nat_add(v_snd_159_, v___x_177_);
lean_dec(v_snd_159_);
v___x_179_ = lean_string_utf8_next_fast(v_str_160_, v___x_166_);
lean_dec(v___x_166_);
v___x_180_ = lean_nat_sub(v___x_179_, v_startInclusive_161_);
v_fst_157_ = v___x_163_;
v_fst_158_ = v___x_180_;
v_snd_159_ = v___x_178_;
goto _start;
}
else
{
lean_dec(v___x_166_);
lean_dec(v_i_156_);
lean_dec_ref(v_s_155_);
goto v___jp_170_;
}
}
v___jp_170_:
{
lean_object* v___x_171_; lean_object* v___x_172_; lean_object* v___x_173_; 
v___x_171_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_decodeCharacterReference_x3f_spec__0___flat___redArg___closed__0));
v___x_172_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_172_, 0, v_fst_158_);
lean_ctor_set(v___x_172_, 1, v_snd_159_);
v___x_173_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_173_, 0, v___x_171_);
lean_ctor_set(v___x_173_, 1, v___x_172_);
return v___x_173_;
}
}
else
{
lean_object* v___y_183_; uint8_t v___x_202_; 
lean_inc(v_startInclusive_161_);
lean_inc_ref(v_str_160_);
v___x_202_ = lean_nat_dec_le(v_i_156_, v_fst_158_);
if (v___x_202_ == 0)
{
lean_object* v___x_203_; 
lean_inc(v_i_156_);
v___x_203_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_203_, 0, v_i_156_);
lean_ctor_set(v___x_203_, 1, v_i_156_);
v___y_183_ = v___x_203_;
goto v___jp_182_;
}
else
{
lean_object* v___x_204_; 
lean_inc(v_fst_158_);
v___x_204_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_204_, 0, v_i_156_);
lean_ctor_set(v___x_204_, 1, v_fst_158_);
v___y_183_ = v___x_204_;
goto v___jp_182_;
}
v___jp_182_:
{
lean_object* v___x_184_; 
v___x_184_ = l_Lean_Markdown_characterReference_x3f(v_s_155_, v___y_183_);
lean_dec_ref(v___y_183_);
if (lean_obj_tag(v___x_184_) == 1)
{
lean_object* v_val_185_; lean_object* v___x_187_; uint8_t v_isShared_188_; uint8_t v_isSharedCheck_198_; 
v_val_185_ = lean_ctor_get(v___x_184_, 0);
v_isSharedCheck_198_ = !lean_is_exclusive(v___x_184_);
if (v_isSharedCheck_198_ == 0)
{
v___x_187_ = v___x_184_;
v_isShared_188_ = v_isSharedCheck_198_;
goto v_resetjp_186_;
}
else
{
lean_inc(v_val_185_);
lean_dec(v___x_184_);
v___x_187_ = lean_box(0);
v_isShared_188_ = v_isSharedCheck_198_;
goto v_resetjp_186_;
}
v_resetjp_186_:
{
lean_object* v___x_189_; lean_object* v___x_190_; lean_object* v___x_191_; lean_object* v___x_193_; 
v___x_189_ = lean_string_utf8_next_fast(v_str_160_, v___x_166_);
lean_dec(v___x_166_);
lean_dec_ref(v_str_160_);
v___x_190_ = lean_nat_sub(v___x_189_, v_startInclusive_161_);
lean_dec(v_startInclusive_161_);
v___x_191_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_191_, 0, v_val_185_);
lean_ctor_set(v___x_191_, 1, v___x_190_);
if (v_isShared_188_ == 0)
{
lean_ctor_set(v___x_187_, 0, v___x_191_);
v___x_193_ = v___x_187_;
goto v_reusejp_192_;
}
else
{
lean_object* v_reuseFailAlloc_197_; 
v_reuseFailAlloc_197_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_197_, 0, v___x_191_);
v___x_193_ = v_reuseFailAlloc_197_;
goto v_reusejp_192_;
}
v_reusejp_192_:
{
lean_object* v___x_194_; lean_object* v___x_195_; lean_object* v___x_196_; 
v___x_194_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_194_, 0, v___x_193_);
v___x_195_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_195_, 0, v_fst_158_);
lean_ctor_set(v___x_195_, 1, v_snd_159_);
v___x_196_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_196_, 0, v___x_194_);
lean_ctor_set(v___x_196_, 1, v___x_195_);
return v___x_196_;
}
}
}
else
{
lean_object* v___x_199_; lean_object* v___x_200_; lean_object* v___x_201_; 
lean_dec(v___x_184_);
lean_dec(v___x_166_);
lean_dec(v_startInclusive_161_);
lean_dec_ref(v_str_160_);
v___x_199_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_decodeCharacterReference_x3f_spec__0___flat___redArg___closed__0));
v___x_200_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_200_, 0, v_fst_158_);
lean_ctor_set(v___x_200_, 1, v_snd_159_);
v___x_201_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_201_, 0, v___x_199_);
lean_ctor_set(v___x_201_, 1, v___x_200_);
return v___x_201_;
}
}
}
}
else
{
lean_object* v___x_205_; lean_object* v___x_206_; 
lean_dec(v_i_156_);
lean_dec_ref(v_s_155_);
v___x_205_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_205_, 0, v_fst_158_);
lean_ctor_set(v___x_205_, 1, v_snd_159_);
v___x_206_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_206_, 0, v___x_163_);
lean_ctor_set(v___x_206_, 1, v___x_205_);
return v___x_206_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_decodeCharacterReference_x3f_spec__0___flat___redArg___boxed(lean_object* v_s_207_, lean_object* v_i_208_, lean_object* v_fst_209_, lean_object* v_fst_210_, lean_object* v_snd_211_){
_start:
{
lean_object* v_res_212_; 
v_res_212_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_decodeCharacterReference_x3f_spec__0___flat___redArg(v_s_207_, v_i_208_, v_fst_209_, v_fst_210_, v_snd_211_);
lean_dec(v_fst_209_);
return v_res_212_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_decodeCharacterReference_x3f(lean_object* v_s_213_, lean_object* v_i_214_){
_start:
{
lean_object* v_len_215_; lean_object* v___x_216_; lean_object* v___x_217_; lean_object* v_fst_218_; 
v_len_215_ = lean_unsigned_to_nat(0u);
v___x_216_ = lean_box(0);
lean_inc(v_i_214_);
v___x_217_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_decodeCharacterReference_x3f_spec__0___flat___redArg(v_s_213_, v_i_214_, v___x_216_, v_i_214_, v_len_215_);
v_fst_218_ = lean_ctor_get(v___x_217_, 0);
lean_inc(v_fst_218_);
lean_dec_ref(v___x_217_);
if (lean_obj_tag(v_fst_218_) == 0)
{
return v___x_216_;
}
else
{
lean_object* v_val_219_; 
v_val_219_ = lean_ctor_get(v_fst_218_, 0);
lean_inc(v_val_219_);
lean_dec_ref_known(v_fst_218_, 1);
return v_val_219_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_decodeCharacterReference_x3f_spec__0___flat(lean_object* v_s_220_, lean_object* v_i_221_, lean_object* v_inst_222_, lean_object* v_fst_223_, lean_object* v_fst_224_, lean_object* v_snd_225_){
_start:
{
lean_object* v___x_226_; 
v___x_226_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_decodeCharacterReference_x3f_spec__0___flat___redArg(v_s_220_, v_i_221_, v_fst_223_, v_fst_224_, v_snd_225_);
return v___x_226_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_decodeCharacterReference_x3f_spec__0___flat___boxed(lean_object* v_s_227_, lean_object* v_i_228_, lean_object* v_inst_229_, lean_object* v_fst_230_, lean_object* v_fst_231_, lean_object* v_snd_232_){
_start:
{
lean_object* v_res_233_; 
v_res_233_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_decodeCharacterReference_x3f_spec__0___flat(v_s_227_, v_i_228_, v_inst_229_, v_fst_230_, v_fst_231_, v_snd_232_);
lean_dec(v_fst_230_);
return v_res_233_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_decodeCharacterReference_x3f_spec__0(lean_object* v_s_234_, lean_object* v_i_235_, lean_object* v_inst_236_, lean_object* v_a_237_){
_start:
{
lean_object* v___f_238_; lean_object* v___f_239_; lean_object* v___f_240_; lean_object* v___f_241_; lean_object* v___x_242_; 
v___f_238_ = lean_ctor_get(v_a_237_, 1);
lean_inc(v___f_238_);
v___f_239_ = lean_ctor_get(v_a_237_, 0);
lean_inc(v___f_239_);
lean_dec_ref(v_a_237_);
v___f_240_ = lean_ctor_get(v___f_238_, 0);
lean_inc(v___f_240_);
v___f_241_ = lean_ctor_get(v___f_238_, 1);
lean_inc(v___f_241_);
lean_dec(v___f_238_);
v___x_242_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_decodeCharacterReference_x3f_spec__0___flat___redArg(v_s_234_, v_i_235_, v___f_239_, v___f_240_, v___f_241_);
lean_dec(v___f_239_);
return v___x_242_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_decodeText_spec__0___flat___redArg(lean_object* v_s_243_, lean_object* v_text_244_, lean_object* v_fst_245_, lean_object* v_snd_246_){
_start:
{
lean_object* v_startInclusive_247_; lean_object* v_endExclusive_248_; lean_object* v___x_249_; uint8_t v_decide_250_; 
v_startInclusive_247_ = lean_ctor_get(v_s_243_, 1);
v_endExclusive_248_ = lean_ctor_get(v_s_243_, 2);
v___x_249_ = lean_nat_sub(v_endExclusive_248_, v_startInclusive_247_);
v_decide_250_ = lean_nat_dec_eq(v_snd_246_, v___x_249_);
if (v_decide_250_ == 0)
{
uint32_t v___x_251_; lean_object* v___x_252_; uint32_t v___x_253_; uint8_t v___x_254_; 
v___x_251_ = lean_string_utf8_get_fast(v_text_244_, v_snd_246_);
v___x_252_ = lean_string_utf8_next_fast(v_text_244_, v_snd_246_);
lean_dec(v_snd_246_);
v___x_253_ = 92;
v___x_254_ = lean_uint32_dec_eq(v___x_251_, v___x_253_);
if (v___x_254_ == 0)
{
uint32_t v___x_255_; uint8_t v___x_256_; 
lean_dec(v___x_249_);
v___x_255_ = 38;
v___x_256_ = lean_uint32_dec_eq(v___x_251_, v___x_255_);
if (v___x_256_ == 0)
{
lean_object* v___x_257_; 
v___x_257_ = lean_string_push(v_fst_245_, v___x_251_);
v_fst_245_ = v___x_257_;
v_snd_246_ = v___x_252_;
goto _start;
}
else
{
lean_object* v___x_259_; 
lean_inc_ref(v_s_243_);
v___x_259_ = l_Lean_Markdown_decodeCharacterReference_x3f(v_s_243_, v___x_252_);
if (lean_obj_tag(v___x_259_) == 0)
{
lean_object* v___x_260_; 
v___x_260_ = lean_string_push(v_fst_245_, v___x_251_);
v_fst_245_ = v___x_260_;
v_snd_246_ = v___x_252_;
goto _start;
}
else
{
lean_object* v_val_262_; lean_object* v_fst_263_; lean_object* v_snd_264_; lean_object* v___x_265_; 
v_val_262_ = lean_ctor_get(v___x_259_, 0);
lean_inc(v_val_262_);
lean_dec_ref_known(v___x_259_, 1);
v_fst_263_ = lean_ctor_get(v_val_262_, 0);
lean_inc(v_fst_263_);
v_snd_264_ = lean_ctor_get(v_val_262_, 1);
lean_inc(v_snd_264_);
lean_dec(v_val_262_);
v___x_265_ = lean_string_append(v_fst_245_, v_fst_263_);
lean_dec(v_fst_263_);
v_fst_245_ = v___x_265_;
v_snd_246_ = v_snd_264_;
goto _start;
}
}
}
else
{
uint8_t v_decide_267_; 
v_decide_267_ = lean_nat_dec_eq(v___x_252_, v___x_249_);
lean_dec(v___x_249_);
if (v_decide_267_ == 0)
{
uint32_t v___x_268_; uint8_t v___x_269_; 
v___x_268_ = lean_string_utf8_get_fast(v_text_244_, v___x_252_);
v___x_269_ = l_Lean_Markdown_isAsciiPunctuation(v___x_268_);
if (v___x_269_ == 0)
{
lean_object* v___x_270_; 
v___x_270_ = lean_string_push(v_fst_245_, v___x_251_);
v_fst_245_ = v___x_270_;
v_snd_246_ = v___x_252_;
goto _start;
}
else
{
lean_object* v___x_272_; lean_object* v___x_273_; 
v___x_272_ = lean_string_push(v_fst_245_, v___x_268_);
v___x_273_ = lean_string_utf8_next_fast(v_text_244_, v___x_252_);
v_fst_245_ = v___x_272_;
v_snd_246_ = v___x_273_;
goto _start;
}
}
else
{
lean_object* v___x_275_; 
v___x_275_ = lean_string_push(v_fst_245_, v___x_251_);
v_fst_245_ = v___x_275_;
v_snd_246_ = v___x_252_;
goto _start;
}
}
}
else
{
lean_object* v___x_277_; 
lean_dec(v___x_249_);
lean_dec_ref(v_s_243_);
v___x_277_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_277_, 0, v_fst_245_);
lean_ctor_set(v___x_277_, 1, v_snd_246_);
return v___x_277_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_decodeText_spec__0___flat___redArg___boxed(lean_object* v_s_278_, lean_object* v_text_279_, lean_object* v_fst_280_, lean_object* v_snd_281_){
_start:
{
lean_object* v_res_282_; 
v_res_282_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_decodeText_spec__0___flat___redArg(v_s_278_, v_text_279_, v_fst_280_, v_snd_281_);
lean_dec_ref(v_text_279_);
return v_res_282_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_decodeText(lean_object* v_text_283_){
_start:
{
lean_object* v_i_284_; lean_object* v___x_285_; lean_object* v_s_286_; lean_object* v_out_287_; lean_object* v___x_288_; lean_object* v_fst_289_; 
v_i_284_ = lean_unsigned_to_nat(0u);
v___x_285_ = lean_string_utf8_byte_size(v_text_283_);
lean_inc_ref(v_text_283_);
v_s_286_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_s_286_, 0, v_text_283_);
lean_ctor_set(v_s_286_, 1, v_i_284_);
lean_ctor_set(v_s_286_, 2, v___x_285_);
v_out_287_ = ((lean_object*)(l_Lean_Markdown_characterReference_x3f___closed__1));
v___x_288_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_decodeText_spec__0___flat___redArg(v_s_286_, v_text_283_, v_out_287_, v_i_284_);
lean_dec_ref(v_text_283_);
v_fst_289_ = lean_ctor_get(v___x_288_, 0);
lean_inc(v_fst_289_);
lean_dec_ref(v___x_288_);
return v_fst_289_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_decodeText_spec__0___flat(lean_object* v_s_290_, lean_object* v_text_291_, lean_object* v_inst_292_, lean_object* v_fst_293_, lean_object* v_snd_294_){
_start:
{
lean_object* v___x_295_; 
v___x_295_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_decodeText_spec__0___flat___redArg(v_s_290_, v_text_291_, v_fst_293_, v_snd_294_);
return v___x_295_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_decodeText_spec__0___flat___boxed(lean_object* v_s_296_, lean_object* v_text_297_, lean_object* v_inst_298_, lean_object* v_fst_299_, lean_object* v_snd_300_){
_start:
{
lean_object* v_res_301_; 
v_res_301_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_decodeText_spec__0___flat(v_s_296_, v_text_297_, v_inst_298_, v_fst_299_, v_snd_300_);
lean_dec_ref(v_text_297_);
return v_res_301_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_decodeText_spec__0(lean_object* v_s_302_, lean_object* v_text_303_, lean_object* v_inst_304_, lean_object* v_a_305_){
_start:
{
lean_object* v___f_306_; lean_object* v___f_307_; lean_object* v___x_308_; 
v___f_306_ = lean_ctor_get(v_a_305_, 0);
lean_inc(v___f_306_);
v___f_307_ = lean_ctor_get(v_a_305_, 1);
lean_inc(v___f_307_);
lean_dec_ref(v_a_305_);
v___x_308_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_decodeText_spec__0___flat___redArg(v_s_302_, v_text_303_, v___f_306_, v___f_307_);
return v___x_308_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_decodeText_spec__0___boxed(lean_object* v_s_309_, lean_object* v_text_310_, lean_object* v_inst_311_, lean_object* v_a_312_){
_start:
{
lean_object* v_res_313_; 
v_res_313_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_decodeText_spec__0(v_s_309_, v_text_310_, v_inst_311_, v_a_312_);
lean_dec_ref(v_text_310_);
return v_res_313_;
}
}
lean_object* runtime_initialize_Init_Prelude(uint8_t builtin);
lean_object* runtime_initialize_Init_While(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Slice_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Length(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Subslice(uint8_t builtin);
lean_object* runtime_initialize_Lean_Data_Html_CharRef(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Data_Markdown_Text(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Prelude(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Slice_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Length(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Subslice(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_Html_CharRef(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_Markdown_characterReference_x3f___closed__0___boxed__const__1 = _init_l_Lean_Markdown_characterReference_x3f___closed__0___boxed__const__1();
lean_mark_persistent(l_Lean_Markdown_characterReference_x3f___closed__0___boxed__const__1);
l___private_Lean_Data_Markdown_Text_0__Lean_Markdown_maxCharacterReferenceLength = _init_l___private_Lean_Data_Markdown_Text_0__Lean_Markdown_maxCharacterReferenceLength();
lean_mark_persistent(l___private_Lean_Data_Markdown_Text_0__Lean_Markdown_maxCharacterReferenceLength);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Data_Markdown_Text(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Prelude(uint8_t builtin);
lean_object* initialize_Init_While(uint8_t builtin);
lean_object* initialize_Init_Data_String_Basic(uint8_t builtin);
lean_object* initialize_Init_Data_String_Slice_Basic(uint8_t builtin);
lean_object* initialize_Init_Data_String_Length(uint8_t builtin);
lean_object* initialize_Init_Data_String_Subslice(uint8_t builtin);
lean_object* initialize_Lean_Data_Html_CharRef(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Data_Markdown_Text(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Prelude(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Slice_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Length(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Subslice(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Data_Html_CharRef(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_Markdown_Text(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Data_Markdown_Text(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Data_Markdown_Text(builtin);
}
#ifdef __cplusplus
}
#endif
