// Lean compiler output
// Module: Init.Data.String.Extra
// Imports: import all Init.Data.ByteArray.Basic public import Init.Data.String.Basic import all Init.Data.String.Basic import Init.Data.String.Search import Init.Data.String.Termination import Init.Data.String.Length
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
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_string_validate_utf8(lean_object*);
lean_object* lean_string_push(lean_object*, uint32_t);
lean_object* lean_byte_array_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
uint8_t lean_byte_array_fget(lean_object*, lean_object*);
uint8_t lean_uint8_land(uint8_t, uint8_t);
uint8_t lean_uint8_dec_eq(uint8_t, uint8_t);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_add(size_t, size_t);
uint8_t lean_byte_array_uget(lean_object*, size_t);
uint32_t lean_uint8_to_uint32(uint8_t);
uint32_t lean_uint32_shift_left(uint32_t, uint32_t);
uint32_t lean_uint32_lor(uint32_t, uint32_t);
uint8_t lean_uint32_dec_lt(uint32_t, uint32_t);
uint8_t lean_uint32_dec_le(uint32_t, uint32_t);
uint8_t lean_string_utf8_at_end(lean_object*, lean_object*);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
uint32_t lean_string_utf8_get(lean_object*, lean_object*);
lean_object* lean_string_utf8_extract(lean_object*, lean_object*, lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_String_Slice_Pos_next_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_utf8DecodeChar_x3f___cold(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_utf8DecodeChar_x3f___cold___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_utf8DecodeChar_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_utf8DecodeChar_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_String_validateUTF8(lean_object*);
LEAN_EXPORT lean_object* l_String_validateUTF8___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Extra_0__String_findLeadingSpacesSize_consumeSpaces(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Extra_0__String_findLeadingSpacesSize_findNextLine(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Extra_0__String_findLeadingSpacesSize_findNextLine___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Extra_0__String_findLeadingSpacesSize_consumeSpaces___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Init_Data_String_Extra_0__String_findLeadingSpacesSize_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Init_Data_String_Extra_0__String_findLeadingSpacesSize_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Extra_0__String_findLeadingSpacesSize(lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Init_Data_String_Extra_0__String_findLeadingSpacesSize_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Init_Data_String_Extra_0__String_findLeadingSpacesSize_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Extra_0__String_removeNumLeadingSpaces_consumeSpaces(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Extra_0__String_removeNumLeadingSpaces_saveLine(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Extra_0__String_removeNumLeadingSpaces_saveLine___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Extra_0__String_removeNumLeadingSpaces_consumeSpaces___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Extra_0__String_removeNumLeadingSpaces_consumeSpaces_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Extra_0__String_removeNumLeadingSpaces_consumeSpaces_match__1_splitter___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Extra_0__String_removeNumLeadingSpaces_consumeSpaces_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Extra_0__String_removeNumLeadingSpaces_consumeSpaces_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_String_Extra_0__String_removeNumLeadingSpaces___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l___private_Init_Data_String_Extra_0__String_removeNumLeadingSpaces___closed__0 = (const lean_object*)&l___private_Init_Data_String_Extra_0__String_removeNumLeadingSpaces___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_String_Extra_0__String_removeNumLeadingSpaces(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Extra_0__String_removeNumLeadingSpaces___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_removeLeadingSpaces(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Extra_0__String_crlfToLf_go(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Extra_0__String_crlfToLf_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_crlfToLf(lean_object*);
LEAN_EXPORT lean_object* l_String_crlfToLf___boxed(lean_object*);
LEAN_EXPORT lean_object* l_String_utf8DecodeChar_x3f___cold(lean_object* v_a_1_, lean_object* v_i_2_){
_start:
{
lean_object* v___x_3_; uint8_t v___x_4_; 
v___x_3_ = lean_byte_array_size(v_a_1_);
v___x_4_ = lean_nat_dec_lt(v_i_2_, v___x_3_);
if (v___x_4_ == 0)
{
lean_object* v___x_5_; 
v___x_5_ = lean_box(0);
return v___x_5_;
}
else
{
uint8_t v___x_6_; uint8_t v___x_7_; uint8_t v___x_8_; uint8_t v___x_9_; uint8_t v___x_10_; 
v___x_6_ = lean_byte_array_fget(v_a_1_, v_i_2_);
v___x_7_ = 128;
v___x_8_ = lean_uint8_land(v___x_6_, v___x_7_);
v___x_9_ = 0;
v___x_10_ = lean_uint8_dec_eq(v___x_8_, v___x_9_);
if (v___x_10_ == 0)
{
uint8_t v___x_11_; uint8_t v___x_12_; uint8_t v___x_13_; uint8_t v___x_14_; 
v___x_11_ = 224;
v___x_12_ = lean_uint8_land(v___x_6_, v___x_11_);
v___x_13_ = 192;
v___x_14_ = lean_uint8_dec_eq(v___x_12_, v___x_13_);
if (v___x_14_ == 0)
{
uint8_t v___x_15_; uint8_t v___x_16_; uint8_t v___x_17_; 
v___x_15_ = 240;
v___x_16_ = lean_uint8_land(v___x_6_, v___x_15_);
v___x_17_ = lean_uint8_dec_eq(v___x_16_, v___x_11_);
if (v___x_17_ == 0)
{
uint8_t v___x_18_; uint8_t v___x_19_; uint8_t v___x_20_; 
v___x_18_ = 248;
v___x_19_ = lean_uint8_land(v___x_6_, v___x_18_);
v___x_20_ = lean_uint8_dec_eq(v___x_19_, v___x_15_);
if (v___x_20_ == 0)
{
lean_object* v___x_21_; 
v___x_21_ = lean_box(0);
return v___x_21_;
}
else
{
lean_object* v___x_22_; lean_object* v___x_23_; uint8_t v___x_24_; 
v___x_22_ = lean_unsigned_to_nat(3u);
v___x_23_ = lean_nat_add(v_i_2_, v___x_22_);
v___x_24_ = lean_nat_dec_lt(v___x_23_, v___x_3_);
if (v___x_24_ == 0)
{
lean_object* v___x_25_; 
lean_dec(v___x_23_);
v___x_25_ = lean_box(0);
return v___x_25_;
}
else
{
size_t v___x_26_; size_t v___x_27_; size_t v___x_28_; uint8_t v___x_29_; uint8_t v___x_30_; uint8_t v___x_31_; 
v___x_26_ = lean_usize_of_nat(v_i_2_);
v___x_27_ = ((size_t)1ULL);
v___x_28_ = lean_usize_add(v___x_26_, v___x_27_);
v___x_29_ = lean_byte_array_uget(v_a_1_, v___x_28_);
v___x_30_ = lean_uint8_land(v___x_29_, v___x_13_);
v___x_31_ = lean_uint8_dec_eq(v___x_30_, v___x_7_);
if (v___x_31_ == 0)
{
lean_object* v___x_32_; 
lean_dec(v___x_23_);
v___x_32_ = lean_box(0);
return v___x_32_;
}
else
{
size_t v___x_33_; size_t v___x_34_; uint8_t v___x_35_; uint8_t v___x_36_; uint8_t v___x_37_; 
v___x_33_ = ((size_t)2ULL);
v___x_34_ = lean_usize_add(v___x_26_, v___x_33_);
v___x_35_ = lean_byte_array_uget(v_a_1_, v___x_34_);
v___x_36_ = lean_uint8_land(v___x_35_, v___x_13_);
v___x_37_ = lean_uint8_dec_eq(v___x_36_, v___x_7_);
if (v___x_37_ == 0)
{
lean_object* v___x_38_; 
lean_dec(v___x_23_);
v___x_38_ = lean_box(0);
return v___x_38_;
}
else
{
uint8_t v___x_39_; uint8_t v___x_40_; uint8_t v___x_41_; 
v___x_39_ = lean_byte_array_fget(v_a_1_, v___x_23_);
lean_dec(v___x_23_);
v___x_40_ = lean_uint8_land(v___x_39_, v___x_13_);
v___x_41_ = lean_uint8_dec_eq(v___x_40_, v___x_7_);
if (v___x_41_ == 0)
{
lean_object* v___x_42_; 
v___x_42_ = lean_box(0);
return v___x_42_;
}
else
{
uint8_t v___x_43_; uint8_t v_b_u2080_44_; uint8_t v___x_45_; uint8_t v_b_u2081_46_; uint8_t v_b_u2082_47_; uint8_t v_b_u2083_48_; uint32_t v___x_49_; uint32_t v___x_50_; uint32_t v___x_51_; uint32_t v___x_52_; uint32_t v___x_53_; uint32_t v___x_54_; uint32_t v___x_55_; uint32_t v___x_56_; uint32_t v___x_57_; uint32_t v___x_58_; uint32_t v___x_59_; uint32_t v___x_60_; uint32_t v_r_61_; uint32_t v___x_62_; uint8_t v___x_63_; 
v___x_43_ = 7;
v_b_u2080_44_ = lean_uint8_land(v___x_6_, v___x_43_);
v___x_45_ = 63;
v_b_u2081_46_ = lean_uint8_land(v___x_29_, v___x_45_);
v_b_u2082_47_ = lean_uint8_land(v___x_35_, v___x_45_);
v_b_u2083_48_ = lean_uint8_land(v___x_39_, v___x_45_);
v___x_49_ = lean_uint8_to_uint32(v_b_u2080_44_);
v___x_50_ = 18;
v___x_51_ = lean_uint32_shift_left(v___x_49_, v___x_50_);
v___x_52_ = lean_uint8_to_uint32(v_b_u2081_46_);
v___x_53_ = 12;
v___x_54_ = lean_uint32_shift_left(v___x_52_, v___x_53_);
v___x_55_ = lean_uint32_lor(v___x_51_, v___x_54_);
v___x_56_ = lean_uint8_to_uint32(v_b_u2082_47_);
v___x_57_ = 6;
v___x_58_ = lean_uint32_shift_left(v___x_56_, v___x_57_);
v___x_59_ = lean_uint32_lor(v___x_55_, v___x_58_);
v___x_60_ = lean_uint8_to_uint32(v_b_u2083_48_);
v_r_61_ = lean_uint32_lor(v___x_59_, v___x_60_);
v___x_62_ = 65536;
v___x_63_ = lean_uint32_dec_lt(v_r_61_, v___x_62_);
if (v___x_63_ == 0)
{
uint32_t v___x_64_; uint8_t v___x_65_; 
v___x_64_ = 1114111;
v___x_65_ = lean_uint32_dec_lt(v___x_64_, v_r_61_);
if (v___x_65_ == 0)
{
lean_object* v___x_66_; lean_object* v___x_67_; 
v___x_66_ = lean_box_uint32(v_r_61_);
v___x_67_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_67_, 0, v___x_66_);
return v___x_67_;
}
else
{
lean_object* v___x_68_; 
v___x_68_ = lean_box(0);
return v___x_68_;
}
}
else
{
lean_object* v___x_69_; 
v___x_69_ = lean_box(0);
return v___x_69_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_70_; lean_object* v___x_71_; uint8_t v___x_72_; 
v___x_70_ = lean_unsigned_to_nat(2u);
v___x_71_ = lean_nat_add(v_i_2_, v___x_70_);
v___x_72_ = lean_nat_dec_lt(v___x_71_, v___x_3_);
if (v___x_72_ == 0)
{
lean_object* v___x_73_; 
lean_dec(v___x_71_);
v___x_73_ = lean_box(0);
return v___x_73_;
}
else
{
size_t v___x_74_; size_t v___x_75_; size_t v___x_76_; uint8_t v___x_77_; uint8_t v___x_78_; uint8_t v___x_79_; 
v___x_74_ = lean_usize_of_nat(v_i_2_);
v___x_75_ = ((size_t)1ULL);
v___x_76_ = lean_usize_add(v___x_74_, v___x_75_);
v___x_77_ = lean_byte_array_uget(v_a_1_, v___x_76_);
v___x_78_ = lean_uint8_land(v___x_77_, v___x_13_);
v___x_79_ = lean_uint8_dec_eq(v___x_78_, v___x_7_);
if (v___x_79_ == 0)
{
lean_object* v___x_80_; 
lean_dec(v___x_71_);
v___x_80_ = lean_box(0);
return v___x_80_;
}
else
{
uint8_t v___x_81_; uint8_t v___x_82_; uint8_t v___x_83_; 
v___x_81_ = lean_byte_array_fget(v_a_1_, v___x_71_);
lean_dec(v___x_71_);
v___x_82_ = lean_uint8_land(v___x_81_, v___x_13_);
v___x_83_ = lean_uint8_dec_eq(v___x_82_, v___x_7_);
if (v___x_83_ == 0)
{
lean_object* v___x_84_; 
v___x_84_ = lean_box(0);
return v___x_84_;
}
else
{
uint8_t v___x_85_; uint8_t v_b_u2080_86_; uint8_t v___x_87_; uint8_t v_b_u2081_88_; uint8_t v_b_u2082_89_; uint32_t v___x_90_; uint32_t v___x_91_; uint32_t v___x_92_; uint32_t v___x_93_; uint32_t v___x_94_; uint32_t v___x_95_; uint32_t v___x_96_; uint32_t v___x_97_; uint32_t v_r_98_; uint32_t v___x_99_; uint8_t v___x_100_; 
v___x_85_ = 15;
v_b_u2080_86_ = lean_uint8_land(v___x_6_, v___x_85_);
v___x_87_ = 63;
v_b_u2081_88_ = lean_uint8_land(v___x_77_, v___x_87_);
v_b_u2082_89_ = lean_uint8_land(v___x_81_, v___x_87_);
v___x_90_ = lean_uint8_to_uint32(v_b_u2080_86_);
v___x_91_ = 12;
v___x_92_ = lean_uint32_shift_left(v___x_90_, v___x_91_);
v___x_93_ = lean_uint8_to_uint32(v_b_u2081_88_);
v___x_94_ = 6;
v___x_95_ = lean_uint32_shift_left(v___x_93_, v___x_94_);
v___x_96_ = lean_uint32_lor(v___x_92_, v___x_95_);
v___x_97_ = lean_uint8_to_uint32(v_b_u2082_89_);
v_r_98_ = lean_uint32_lor(v___x_96_, v___x_97_);
v___x_99_ = 2048;
v___x_100_ = lean_uint32_dec_lt(v_r_98_, v___x_99_);
if (v___x_100_ == 0)
{
uint32_t v___x_101_; uint8_t v___x_102_; 
v___x_101_ = 55296;
v___x_102_ = lean_uint32_dec_le(v___x_101_, v_r_98_);
if (v___x_102_ == 0)
{
lean_object* v___x_103_; lean_object* v___x_104_; 
v___x_103_ = lean_box_uint32(v_r_98_);
v___x_104_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_104_, 0, v___x_103_);
return v___x_104_;
}
else
{
uint32_t v___x_105_; uint8_t v___x_106_; 
v___x_105_ = 57343;
v___x_106_ = lean_uint32_dec_le(v_r_98_, v___x_105_);
if (v___x_106_ == 0)
{
lean_object* v___x_107_; lean_object* v___x_108_; 
v___x_107_ = lean_box_uint32(v_r_98_);
v___x_108_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_108_, 0, v___x_107_);
return v___x_108_;
}
else
{
lean_object* v___x_109_; 
v___x_109_ = lean_box(0);
return v___x_109_;
}
}
}
else
{
lean_object* v___x_110_; 
v___x_110_ = lean_box(0);
return v___x_110_;
}
}
}
}
}
}
else
{
lean_object* v___x_111_; lean_object* v___x_112_; uint8_t v___x_113_; 
v___x_111_ = lean_unsigned_to_nat(1u);
v___x_112_ = lean_nat_add(v_i_2_, v___x_111_);
v___x_113_ = lean_nat_dec_lt(v___x_112_, v___x_3_);
if (v___x_113_ == 0)
{
lean_object* v___x_114_; 
lean_dec(v___x_112_);
v___x_114_ = lean_box(0);
return v___x_114_;
}
else
{
uint8_t v___x_115_; uint8_t v___x_116_; uint8_t v___x_117_; 
v___x_115_ = lean_byte_array_fget(v_a_1_, v___x_112_);
lean_dec(v___x_112_);
v___x_116_ = lean_uint8_land(v___x_115_, v___x_13_);
v___x_117_ = lean_uint8_dec_eq(v___x_116_, v___x_7_);
if (v___x_117_ == 0)
{
lean_object* v___x_118_; 
v___x_118_ = lean_box(0);
return v___x_118_;
}
else
{
uint8_t v___x_119_; uint8_t v_b_u2080_120_; uint8_t v___x_121_; uint8_t v_b_u2081_122_; uint32_t v___x_123_; uint32_t v___x_124_; uint32_t v___x_125_; uint32_t v___x_126_; uint32_t v_r_127_; uint32_t v___x_128_; uint8_t v___x_129_; 
v___x_119_ = 31;
v_b_u2080_120_ = lean_uint8_land(v___x_6_, v___x_119_);
v___x_121_ = 63;
v_b_u2081_122_ = lean_uint8_land(v___x_115_, v___x_121_);
v___x_123_ = lean_uint8_to_uint32(v_b_u2080_120_);
v___x_124_ = 6;
v___x_125_ = lean_uint32_shift_left(v___x_123_, v___x_124_);
v___x_126_ = lean_uint8_to_uint32(v_b_u2081_122_);
v_r_127_ = lean_uint32_lor(v___x_125_, v___x_126_);
v___x_128_ = 128;
v___x_129_ = lean_uint32_dec_lt(v_r_127_, v___x_128_);
if (v___x_129_ == 0)
{
lean_object* v___x_130_; lean_object* v___x_131_; 
v___x_130_ = lean_box_uint32(v_r_127_);
v___x_131_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_131_, 0, v___x_130_);
return v___x_131_;
}
else
{
lean_object* v___x_132_; 
v___x_132_ = lean_box(0);
return v___x_132_;
}
}
}
}
}
else
{
uint32_t v___x_133_; lean_object* v___x_134_; lean_object* v___x_135_; 
v___x_133_ = lean_uint8_to_uint32(v___x_6_);
v___x_134_ = lean_box_uint32(v___x_133_);
v___x_135_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_135_, 0, v___x_134_);
return v___x_135_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_utf8DecodeChar_x3f___cold___boxed(lean_object* v_a_136_, lean_object* v_i_137_){
_start:
{
lean_object* v_res_138_; 
v_res_138_ = l_String_utf8DecodeChar_x3f___cold(v_a_136_, v_i_137_);
lean_dec(v_i_137_);
lean_dec_ref(v_a_136_);
return v_res_138_;
}
}
LEAN_EXPORT lean_object* l_String_utf8DecodeChar_x3f(lean_object* v_a_139_, lean_object* v_i_140_){
_start:
{
lean_object* v___x_141_; lean_object* v___x_142_; lean_object* v___x_143_; uint8_t v___x_144_; 
v___x_141_ = lean_unsigned_to_nat(3u);
v___x_142_ = lean_nat_add(v_i_140_, v___x_141_);
v___x_143_ = lean_byte_array_size(v_a_139_);
v___x_144_ = lean_nat_dec_lt(v___x_142_, v___x_143_);
lean_dec(v___x_142_);
if (v___x_144_ == 0)
{
lean_object* v___x_145_; 
v___x_145_ = l_String_utf8DecodeChar_x3f___cold(v_a_139_, v_i_140_);
return v___x_145_;
}
else
{
uint8_t v___x_146_; uint8_t v___x_147_; uint8_t v___x_148_; uint8_t v___x_149_; uint8_t v___x_150_; 
v___x_146_ = lean_byte_array_fget(v_a_139_, v_i_140_);
v___x_147_ = 128;
v___x_148_ = lean_uint8_land(v___x_146_, v___x_147_);
v___x_149_ = 0;
v___x_150_ = lean_uint8_dec_eq(v___x_148_, v___x_149_);
if (v___x_150_ == 0)
{
uint8_t v___x_151_; uint8_t v___x_152_; uint8_t v___x_153_; uint8_t v___x_154_; 
v___x_151_ = 224;
v___x_152_ = lean_uint8_land(v___x_146_, v___x_151_);
v___x_153_ = 192;
v___x_154_ = lean_uint8_dec_eq(v___x_152_, v___x_153_);
if (v___x_154_ == 0)
{
uint8_t v___x_155_; uint8_t v___x_156_; uint8_t v___x_157_; 
v___x_155_ = 240;
v___x_156_ = lean_uint8_land(v___x_146_, v___x_155_);
v___x_157_ = lean_uint8_dec_eq(v___x_156_, v___x_151_);
if (v___x_157_ == 0)
{
uint8_t v___x_158_; uint8_t v___x_159_; uint8_t v___x_160_; 
v___x_158_ = 248;
v___x_159_ = lean_uint8_land(v___x_146_, v___x_158_);
v___x_160_ = lean_uint8_dec_eq(v___x_159_, v___x_155_);
if (v___x_160_ == 0)
{
lean_object* v___x_161_; 
v___x_161_ = lean_box(0);
return v___x_161_;
}
else
{
size_t v___x_162_; size_t v___x_163_; size_t v___x_164_; uint8_t v___x_165_; uint8_t v___x_166_; uint8_t v___x_167_; 
v___x_162_ = lean_usize_of_nat(v_i_140_);
v___x_163_ = ((size_t)1ULL);
v___x_164_ = lean_usize_add(v___x_162_, v___x_163_);
v___x_165_ = lean_byte_array_uget(v_a_139_, v___x_164_);
v___x_166_ = lean_uint8_land(v___x_165_, v___x_153_);
v___x_167_ = lean_uint8_dec_eq(v___x_166_, v___x_147_);
if (v___x_167_ == 0)
{
lean_object* v___x_168_; 
v___x_168_ = lean_box(0);
return v___x_168_;
}
else
{
size_t v___x_169_; size_t v___x_170_; uint8_t v___x_171_; uint8_t v___x_172_; uint8_t v___x_173_; 
v___x_169_ = ((size_t)2ULL);
v___x_170_ = lean_usize_add(v___x_162_, v___x_169_);
v___x_171_ = lean_byte_array_uget(v_a_139_, v___x_170_);
v___x_172_ = lean_uint8_land(v___x_171_, v___x_153_);
v___x_173_ = lean_uint8_dec_eq(v___x_172_, v___x_147_);
if (v___x_173_ == 0)
{
lean_object* v___x_174_; 
v___x_174_ = lean_box(0);
return v___x_174_;
}
else
{
size_t v___x_175_; size_t v___x_176_; uint8_t v___x_177_; uint8_t v___x_178_; uint8_t v___x_179_; 
v___x_175_ = ((size_t)3ULL);
v___x_176_ = lean_usize_add(v___x_162_, v___x_175_);
v___x_177_ = lean_byte_array_uget(v_a_139_, v___x_176_);
v___x_178_ = lean_uint8_land(v___x_177_, v___x_153_);
v___x_179_ = lean_uint8_dec_eq(v___x_178_, v___x_147_);
if (v___x_179_ == 0)
{
lean_object* v___x_180_; 
v___x_180_ = lean_box(0);
return v___x_180_;
}
else
{
uint8_t v___x_181_; uint8_t v_b_u2080_182_; uint8_t v___x_183_; uint8_t v_b_u2081_184_; uint8_t v_b_u2082_185_; uint8_t v_b_u2083_186_; uint32_t v___x_187_; uint32_t v___x_188_; uint32_t v___x_189_; uint32_t v___x_190_; uint32_t v___x_191_; uint32_t v___x_192_; uint32_t v___x_193_; uint32_t v___x_194_; uint32_t v___x_195_; uint32_t v___x_196_; uint32_t v___x_197_; uint32_t v___x_198_; uint32_t v_r_199_; uint32_t v___x_200_; uint8_t v___x_201_; 
v___x_181_ = 7;
v_b_u2080_182_ = lean_uint8_land(v___x_146_, v___x_181_);
v___x_183_ = 63;
v_b_u2081_184_ = lean_uint8_land(v___x_165_, v___x_183_);
v_b_u2082_185_ = lean_uint8_land(v___x_171_, v___x_183_);
v_b_u2083_186_ = lean_uint8_land(v___x_177_, v___x_183_);
v___x_187_ = lean_uint8_to_uint32(v_b_u2080_182_);
v___x_188_ = 18;
v___x_189_ = lean_uint32_shift_left(v___x_187_, v___x_188_);
v___x_190_ = lean_uint8_to_uint32(v_b_u2081_184_);
v___x_191_ = 12;
v___x_192_ = lean_uint32_shift_left(v___x_190_, v___x_191_);
v___x_193_ = lean_uint32_lor(v___x_189_, v___x_192_);
v___x_194_ = lean_uint8_to_uint32(v_b_u2082_185_);
v___x_195_ = 6;
v___x_196_ = lean_uint32_shift_left(v___x_194_, v___x_195_);
v___x_197_ = lean_uint32_lor(v___x_193_, v___x_196_);
v___x_198_ = lean_uint8_to_uint32(v_b_u2083_186_);
v_r_199_ = lean_uint32_lor(v___x_197_, v___x_198_);
v___x_200_ = 65536;
v___x_201_ = lean_uint32_dec_lt(v_r_199_, v___x_200_);
if (v___x_201_ == 0)
{
uint32_t v___x_202_; uint8_t v___x_203_; 
v___x_202_ = 1114111;
v___x_203_ = lean_uint32_dec_lt(v___x_202_, v_r_199_);
if (v___x_203_ == 0)
{
lean_object* v___x_204_; lean_object* v___x_205_; 
v___x_204_ = lean_box_uint32(v_r_199_);
v___x_205_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_205_, 0, v___x_204_);
return v___x_205_;
}
else
{
lean_object* v___x_206_; 
v___x_206_ = lean_box(0);
return v___x_206_;
}
}
else
{
lean_object* v___x_207_; 
v___x_207_ = lean_box(0);
return v___x_207_;
}
}
}
}
}
}
else
{
size_t v___x_208_; size_t v___x_209_; size_t v___x_210_; uint8_t v___x_211_; uint8_t v___x_212_; uint8_t v___x_213_; 
v___x_208_ = lean_usize_of_nat(v_i_140_);
v___x_209_ = ((size_t)1ULL);
v___x_210_ = lean_usize_add(v___x_208_, v___x_209_);
v___x_211_ = lean_byte_array_uget(v_a_139_, v___x_210_);
v___x_212_ = lean_uint8_land(v___x_211_, v___x_153_);
v___x_213_ = lean_uint8_dec_eq(v___x_212_, v___x_147_);
if (v___x_213_ == 0)
{
lean_object* v___x_214_; 
v___x_214_ = lean_box(0);
return v___x_214_;
}
else
{
size_t v___x_215_; size_t v___x_216_; uint8_t v___x_217_; uint8_t v___x_218_; uint8_t v___x_219_; 
v___x_215_ = ((size_t)2ULL);
v___x_216_ = lean_usize_add(v___x_208_, v___x_215_);
v___x_217_ = lean_byte_array_uget(v_a_139_, v___x_216_);
v___x_218_ = lean_uint8_land(v___x_217_, v___x_153_);
v___x_219_ = lean_uint8_dec_eq(v___x_218_, v___x_147_);
if (v___x_219_ == 0)
{
lean_object* v___x_220_; 
v___x_220_ = lean_box(0);
return v___x_220_;
}
else
{
uint8_t v___x_221_; uint8_t v_b_u2080_222_; uint8_t v___x_223_; uint8_t v_b_u2081_224_; uint8_t v_b_u2082_225_; uint32_t v___x_226_; uint32_t v___x_227_; uint32_t v___x_228_; uint32_t v___x_229_; uint32_t v___x_230_; uint32_t v___x_231_; uint32_t v___x_232_; uint32_t v___x_233_; uint32_t v_r_234_; uint32_t v___x_235_; uint8_t v___x_236_; 
v___x_221_ = 15;
v_b_u2080_222_ = lean_uint8_land(v___x_146_, v___x_221_);
v___x_223_ = 63;
v_b_u2081_224_ = lean_uint8_land(v___x_211_, v___x_223_);
v_b_u2082_225_ = lean_uint8_land(v___x_217_, v___x_223_);
v___x_226_ = lean_uint8_to_uint32(v_b_u2080_222_);
v___x_227_ = 12;
v___x_228_ = lean_uint32_shift_left(v___x_226_, v___x_227_);
v___x_229_ = lean_uint8_to_uint32(v_b_u2081_224_);
v___x_230_ = 6;
v___x_231_ = lean_uint32_shift_left(v___x_229_, v___x_230_);
v___x_232_ = lean_uint32_lor(v___x_228_, v___x_231_);
v___x_233_ = lean_uint8_to_uint32(v_b_u2082_225_);
v_r_234_ = lean_uint32_lor(v___x_232_, v___x_233_);
v___x_235_ = 2048;
v___x_236_ = lean_uint32_dec_lt(v_r_234_, v___x_235_);
if (v___x_236_ == 0)
{
uint32_t v___x_237_; uint8_t v___x_238_; 
v___x_237_ = 55296;
v___x_238_ = lean_uint32_dec_le(v___x_237_, v_r_234_);
if (v___x_238_ == 0)
{
lean_object* v___x_239_; lean_object* v___x_240_; 
v___x_239_ = lean_box_uint32(v_r_234_);
v___x_240_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_240_, 0, v___x_239_);
return v___x_240_;
}
else
{
uint32_t v___x_241_; uint8_t v___x_242_; 
v___x_241_ = 57343;
v___x_242_ = lean_uint32_dec_le(v_r_234_, v___x_241_);
if (v___x_242_ == 0)
{
lean_object* v___x_243_; lean_object* v___x_244_; 
v___x_243_ = lean_box_uint32(v_r_234_);
v___x_244_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_244_, 0, v___x_243_);
return v___x_244_;
}
else
{
lean_object* v___x_245_; 
v___x_245_ = lean_box(0);
return v___x_245_;
}
}
}
else
{
lean_object* v___x_246_; 
v___x_246_ = lean_box(0);
return v___x_246_;
}
}
}
}
}
else
{
size_t v___x_247_; size_t v___x_248_; size_t v___x_249_; uint8_t v___x_250_; uint8_t v___x_251_; uint8_t v___x_252_; 
v___x_247_ = lean_usize_of_nat(v_i_140_);
v___x_248_ = ((size_t)1ULL);
v___x_249_ = lean_usize_add(v___x_247_, v___x_248_);
v___x_250_ = lean_byte_array_uget(v_a_139_, v___x_249_);
v___x_251_ = lean_uint8_land(v___x_250_, v___x_153_);
v___x_252_ = lean_uint8_dec_eq(v___x_251_, v___x_147_);
if (v___x_252_ == 0)
{
lean_object* v___x_253_; 
v___x_253_ = lean_box(0);
return v___x_253_;
}
else
{
uint8_t v___x_254_; uint8_t v_b_u2080_255_; uint8_t v___x_256_; uint8_t v_b_u2081_257_; uint32_t v___x_258_; uint32_t v___x_259_; uint32_t v___x_260_; uint32_t v___x_261_; uint32_t v_r_262_; uint32_t v___x_263_; uint8_t v___x_264_; 
v___x_254_ = 31;
v_b_u2080_255_ = lean_uint8_land(v___x_146_, v___x_254_);
v___x_256_ = 63;
v_b_u2081_257_ = lean_uint8_land(v___x_250_, v___x_256_);
v___x_258_ = lean_uint8_to_uint32(v_b_u2080_255_);
v___x_259_ = 6;
v___x_260_ = lean_uint32_shift_left(v___x_258_, v___x_259_);
v___x_261_ = lean_uint8_to_uint32(v_b_u2081_257_);
v_r_262_ = lean_uint32_lor(v___x_260_, v___x_261_);
v___x_263_ = 128;
v___x_264_ = lean_uint32_dec_lt(v_r_262_, v___x_263_);
if (v___x_264_ == 0)
{
lean_object* v___x_265_; lean_object* v___x_266_; 
v___x_265_ = lean_box_uint32(v_r_262_);
v___x_266_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_266_, 0, v___x_265_);
return v___x_266_;
}
else
{
lean_object* v___x_267_; 
v___x_267_ = lean_box(0);
return v___x_267_;
}
}
}
}
else
{
uint32_t v___x_268_; lean_object* v___x_269_; lean_object* v___x_270_; 
v___x_268_ = lean_uint8_to_uint32(v___x_146_);
v___x_269_ = lean_box_uint32(v___x_268_);
v___x_270_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_270_, 0, v___x_269_);
return v___x_270_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_utf8DecodeChar_x3f___boxed(lean_object* v_a_271_, lean_object* v_i_272_){
_start:
{
lean_object* v_res_273_; 
v_res_273_ = l_String_utf8DecodeChar_x3f(v_a_271_, v_i_272_);
lean_dec(v_i_272_);
lean_dec_ref(v_a_271_);
return v_res_273_;
}
}
LEAN_EXPORT uint8_t l_String_validateUTF8(lean_object* v_a_274_){
_start:
{
uint8_t v___x_275_; 
v___x_275_ = lean_string_validate_utf8(v_a_274_);
return v___x_275_;
}
}
LEAN_EXPORT lean_object* l_String_validateUTF8___boxed(lean_object* v_a_276_){
_start:
{
uint8_t v_res_277_; lean_object* v_r_278_; 
v_res_277_ = l_String_validateUTF8(v_a_276_);
lean_dec_ref(v_a_276_);
v_r_278_ = lean_box(v_res_277_);
return v_r_278_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Extra_0__String_findLeadingSpacesSize_consumeSpaces(lean_object* v_s_279_, lean_object* v_it_280_, lean_object* v_curr_281_, lean_object* v_min_282_){
_start:
{
lean_object* v___x_283_; uint8_t v_decide_284_; 
v___x_283_ = lean_string_utf8_byte_size(v_s_279_);
v_decide_284_ = lean_nat_dec_eq(v_it_280_, v___x_283_);
if (v_decide_284_ == 0)
{
uint32_t v___x_290_; uint32_t v___x_291_; uint8_t v___x_292_; 
v___x_290_ = lean_string_utf8_get_fast(v_s_279_, v_it_280_);
v___x_291_ = 32;
v___x_292_ = lean_uint32_dec_eq(v___x_290_, v___x_291_);
if (v___x_292_ == 0)
{
uint32_t v___x_293_; uint8_t v___x_294_; 
v___x_293_ = 9;
v___x_294_ = lean_uint32_dec_eq(v___x_290_, v___x_293_);
if (v___x_294_ == 0)
{
uint32_t v___x_295_; uint8_t v___x_296_; 
v___x_295_ = 10;
v___x_296_ = lean_uint32_dec_eq(v___x_290_, v___x_295_);
if (v___x_296_ == 0)
{
lean_object* v___x_297_; uint8_t v___x_298_; 
v___x_297_ = lean_string_utf8_next_fast(v_s_279_, v_it_280_);
lean_dec(v_it_280_);
v___x_298_ = lean_nat_dec_le(v_curr_281_, v_min_282_);
if (v___x_298_ == 0)
{
lean_object* v___x_299_; 
lean_dec(v_curr_281_);
v___x_299_ = l___private_Init_Data_String_Extra_0__String_findLeadingSpacesSize_findNextLine(v_s_279_, v___x_297_, v_min_282_);
return v___x_299_;
}
else
{
lean_object* v___x_300_; 
v___x_300_ = l___private_Init_Data_String_Extra_0__String_findLeadingSpacesSize_findNextLine(v_s_279_, v___x_297_, v_curr_281_);
lean_dec(v_curr_281_);
return v___x_300_;
}
}
else
{
lean_object* v___x_301_; lean_object* v___x_302_; 
lean_dec(v_curr_281_);
v___x_301_ = lean_string_utf8_next_fast(v_s_279_, v_it_280_);
lean_dec(v_it_280_);
v___x_302_ = l___private_Init_Data_String_Extra_0__String_findLeadingSpacesSize_findNextLine(v_s_279_, v___x_301_, v_min_282_);
return v___x_302_;
}
}
else
{
goto v___jp_285_;
}
}
else
{
goto v___jp_285_;
}
v___jp_285_:
{
lean_object* v___x_286_; lean_object* v___x_287_; lean_object* v___x_288_; 
v___x_286_ = lean_string_utf8_next_fast(v_s_279_, v_it_280_);
lean_dec(v_it_280_);
v___x_287_ = lean_unsigned_to_nat(1u);
v___x_288_ = lean_nat_add(v_curr_281_, v___x_287_);
lean_dec(v_curr_281_);
v_it_280_ = v___x_286_;
v_curr_281_ = v___x_288_;
goto _start;
}
}
else
{
lean_dec(v_curr_281_);
lean_dec(v_it_280_);
lean_inc(v_min_282_);
return v_min_282_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Extra_0__String_findLeadingSpacesSize_findNextLine(lean_object* v_s_303_, lean_object* v_it_304_, lean_object* v_min_305_){
_start:
{
lean_object* v___x_306_; uint8_t v_decide_307_; 
v___x_306_ = lean_string_utf8_byte_size(v_s_303_);
v_decide_307_ = lean_nat_dec_eq(v_it_304_, v___x_306_);
if (v_decide_307_ == 0)
{
uint32_t v___x_308_; uint32_t v___x_309_; uint8_t v___x_310_; 
v___x_308_ = lean_string_utf8_get_fast(v_s_303_, v_it_304_);
v___x_309_ = 10;
v___x_310_ = lean_uint32_dec_eq(v___x_308_, v___x_309_);
if (v___x_310_ == 0)
{
lean_object* v___x_311_; 
v___x_311_ = lean_string_utf8_next_fast(v_s_303_, v_it_304_);
lean_dec(v_it_304_);
v_it_304_ = v___x_311_;
goto _start;
}
else
{
lean_object* v___x_313_; lean_object* v___x_314_; lean_object* v___x_315_; 
v___x_313_ = lean_string_utf8_next_fast(v_s_303_, v_it_304_);
lean_dec(v_it_304_);
v___x_314_ = lean_unsigned_to_nat(0u);
v___x_315_ = l___private_Init_Data_String_Extra_0__String_findLeadingSpacesSize_consumeSpaces(v_s_303_, v___x_313_, v___x_314_, v_min_305_);
return v___x_315_;
}
}
else
{
lean_dec(v_it_304_);
lean_inc(v_min_305_);
return v_min_305_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Extra_0__String_findLeadingSpacesSize_findNextLine___boxed(lean_object* v_s_316_, lean_object* v_it_317_, lean_object* v_min_318_){
_start:
{
lean_object* v_res_319_; 
v_res_319_ = l___private_Init_Data_String_Extra_0__String_findLeadingSpacesSize_findNextLine(v_s_316_, v_it_317_, v_min_318_);
lean_dec(v_min_318_);
lean_dec_ref(v_s_316_);
return v_res_319_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Extra_0__String_findLeadingSpacesSize_consumeSpaces___boxed(lean_object* v_s_320_, lean_object* v_it_321_, lean_object* v_curr_322_, lean_object* v_min_323_){
_start:
{
lean_object* v_res_324_; 
v_res_324_ = l___private_Init_Data_String_Extra_0__String_findLeadingSpacesSize_consumeSpaces(v_s_320_, v_it_321_, v_curr_322_, v_min_323_);
lean_dec(v_min_323_);
lean_dec_ref(v_s_320_);
return v_res_324_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Init_Data_String_Extra_0__String_findLeadingSpacesSize_spec__0___redArg(lean_object* v___x_325_, lean_object* v_s_326_, lean_object* v_a_327_, lean_object* v_b_328_){
_start:
{
uint8_t v_decide_329_; 
v_decide_329_ = lean_nat_dec_eq(v_a_327_, v___x_325_);
if (v_decide_329_ == 0)
{
uint32_t v___x_330_; uint32_t v___x_331_; uint8_t v___x_332_; 
v___x_330_ = lean_string_utf8_get_fast(v_s_326_, v_a_327_);
v___x_331_ = 10;
v___x_332_ = lean_uint32_dec_eq(v___x_330_, v___x_331_);
if (v___x_332_ == 0)
{
lean_object* v___x_333_; lean_object* v___x_334_; 
v___x_333_ = lean_box(0);
v___x_334_ = lean_string_utf8_next_fast(v_s_326_, v_a_327_);
lean_dec(v_a_327_);
v_a_327_ = v___x_334_;
v_b_328_ = v___x_333_;
goto _start;
}
else
{
lean_object* v___x_336_; 
v___x_336_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_336_, 0, v_a_327_);
return v___x_336_;
}
}
else
{
lean_dec(v_a_327_);
lean_inc(v_b_328_);
return v_b_328_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Init_Data_String_Extra_0__String_findLeadingSpacesSize_spec__0___redArg___boxed(lean_object* v___x_337_, lean_object* v_s_338_, lean_object* v_a_339_, lean_object* v_b_340_){
_start:
{
lean_object* v_res_341_; 
v_res_341_ = l_WellFounded_opaqueFix_u2083___at___00__private_Init_Data_String_Extra_0__String_findLeadingSpacesSize_spec__0___redArg(v___x_337_, v_s_338_, v_a_339_, v_b_340_);
lean_dec(v_b_340_);
lean_dec_ref(v_s_338_);
lean_dec(v___x_337_);
return v_res_341_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Extra_0__String_findLeadingSpacesSize(lean_object* v_s_342_){
_start:
{
lean_object* v_searcher_343_; lean_object* v___x_344_; lean_object* v___x_345_; lean_object* v___x_346_; lean_object* v___x_347_; 
v_searcher_343_ = lean_unsigned_to_nat(0u);
v___x_344_ = lean_string_utf8_byte_size(v_s_342_);
lean_inc_ref(v_s_342_);
v___x_345_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_345_, 0, v_s_342_);
lean_ctor_set(v___x_345_, 1, v_searcher_343_);
lean_ctor_set(v___x_345_, 2, v___x_344_);
v___x_346_ = lean_box(0);
v___x_347_ = l_WellFounded_opaqueFix_u2083___at___00__private_Init_Data_String_Extra_0__String_findLeadingSpacesSize_spec__0___redArg(v___x_344_, v_s_342_, v_searcher_343_, v___x_346_);
if (lean_obj_tag(v___x_347_) == 0)
{
lean_dec_ref_known(v___x_345_, 3);
lean_dec_ref(v_s_342_);
return v_searcher_343_;
}
else
{
lean_object* v_val_348_; lean_object* v___x_349_; 
v_val_348_ = lean_ctor_get(v___x_347_, 0);
lean_inc(v_val_348_);
lean_dec_ref_known(v___x_347_, 1);
v___x_349_ = l_String_Slice_Pos_next_x3f(v___x_345_, v_val_348_);
lean_dec(v_val_348_);
lean_dec_ref_known(v___x_345_, 3);
if (lean_obj_tag(v___x_349_) == 0)
{
lean_dec_ref(v_s_342_);
return v_searcher_343_;
}
else
{
lean_object* v_val_350_; lean_object* v___x_351_; 
v_val_350_ = lean_ctor_get(v___x_349_, 0);
lean_inc(v_val_350_);
lean_dec_ref_known(v___x_349_, 1);
v___x_351_ = l___private_Init_Data_String_Extra_0__String_findLeadingSpacesSize_consumeSpaces(v_s_342_, v_val_350_, v_searcher_343_, v___x_344_);
lean_dec_ref(v_s_342_);
return v___x_351_;
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Init_Data_String_Extra_0__String_findLeadingSpacesSize_spec__0(lean_object* v___x_352_, lean_object* v___x_353_, lean_object* v_s_354_, lean_object* v_inst_355_, lean_object* v_R_356_, lean_object* v_a_357_, lean_object* v_b_358_, lean_object* v_c_359_){
_start:
{
lean_object* v___x_360_; 
v___x_360_ = l_WellFounded_opaqueFix_u2083___at___00__private_Init_Data_String_Extra_0__String_findLeadingSpacesSize_spec__0___redArg(v___x_352_, v_s_354_, v_a_357_, v_b_358_);
return v___x_360_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Init_Data_String_Extra_0__String_findLeadingSpacesSize_spec__0___boxed(lean_object* v___x_361_, lean_object* v___x_362_, lean_object* v_s_363_, lean_object* v_inst_364_, lean_object* v_R_365_, lean_object* v_a_366_, lean_object* v_b_367_, lean_object* v_c_368_){
_start:
{
lean_object* v_res_369_; 
v_res_369_ = l_WellFounded_opaqueFix_u2083___at___00__private_Init_Data_String_Extra_0__String_findLeadingSpacesSize_spec__0(v___x_361_, v___x_362_, v_s_363_, v_inst_364_, v_R_365_, v_a_366_, v_b_367_, v_c_368_);
lean_dec(v_b_367_);
lean_dec_ref(v_s_363_);
lean_dec_ref(v___x_362_);
lean_dec(v___x_361_);
return v_res_369_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Extra_0__String_removeNumLeadingSpaces_consumeSpaces(lean_object* v_n_370_, lean_object* v_n_371_, lean_object* v_s_372_, lean_object* v_it_373_, lean_object* v_r_374_){
_start:
{
lean_object* v_zero_375_; uint8_t v_isZero_376_; 
v_zero_375_ = lean_unsigned_to_nat(0u);
v_isZero_376_ = lean_nat_dec_eq(v_n_371_, v_zero_375_);
if (v_isZero_376_ == 1)
{
lean_object* v___x_377_; 
lean_dec(v_n_371_);
v___x_377_ = l___private_Init_Data_String_Extra_0__String_removeNumLeadingSpaces_saveLine(v_n_370_, v_s_372_, v_it_373_, v_r_374_);
return v___x_377_;
}
else
{
lean_object* v___x_378_; uint8_t v_decide_379_; 
v___x_378_ = lean_string_utf8_byte_size(v_s_372_);
v_decide_379_ = lean_nat_dec_eq(v_it_373_, v___x_378_);
if (v_decide_379_ == 0)
{
lean_object* v_one_380_; lean_object* v_n_381_; uint32_t v___x_385_; uint32_t v___x_386_; uint8_t v___x_387_; 
v_one_380_ = lean_unsigned_to_nat(1u);
v_n_381_ = lean_nat_sub(v_n_371_, v_one_380_);
lean_dec(v_n_371_);
v___x_385_ = lean_string_utf8_get_fast(v_s_372_, v_it_373_);
v___x_386_ = 32;
v___x_387_ = lean_uint32_dec_eq(v___x_385_, v___x_386_);
if (v___x_387_ == 0)
{
uint32_t v___x_388_; uint8_t v___x_389_; 
v___x_388_ = 9;
v___x_389_ = lean_uint32_dec_eq(v___x_385_, v___x_388_);
if (v___x_389_ == 0)
{
lean_object* v___x_390_; 
lean_dec(v_n_381_);
v___x_390_ = l___private_Init_Data_String_Extra_0__String_removeNumLeadingSpaces_saveLine(v_n_370_, v_s_372_, v_it_373_, v_r_374_);
return v___x_390_;
}
else
{
goto v___jp_382_;
}
}
else
{
goto v___jp_382_;
}
v___jp_382_:
{
lean_object* v___x_383_; 
v___x_383_ = lean_string_utf8_next_fast(v_s_372_, v_it_373_);
lean_dec(v_it_373_);
v_n_371_ = v_n_381_;
v_it_373_ = v___x_383_;
goto _start;
}
}
else
{
lean_dec(v_it_373_);
lean_dec(v_n_371_);
lean_dec(v_n_370_);
return v_r_374_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Extra_0__String_removeNumLeadingSpaces_saveLine(lean_object* v_n_391_, lean_object* v_s_392_, lean_object* v_it_393_, lean_object* v_r_394_){
_start:
{
lean_object* v___x_395_; uint8_t v_decide_396_; 
v___x_395_ = lean_string_utf8_byte_size(v_s_392_);
v_decide_396_ = lean_nat_dec_eq(v_it_393_, v___x_395_);
if (v_decide_396_ == 0)
{
uint32_t v___x_397_; uint32_t v___x_398_; uint8_t v___x_399_; 
v___x_397_ = lean_string_utf8_get_fast(v_s_392_, v_it_393_);
v___x_398_ = 10;
v___x_399_ = lean_uint32_dec_eq(v___x_397_, v___x_398_);
if (v___x_399_ == 0)
{
lean_object* v___x_400_; lean_object* v___x_401_; 
v___x_400_ = lean_string_utf8_next_fast(v_s_392_, v_it_393_);
lean_dec(v_it_393_);
v___x_401_ = lean_string_push(v_r_394_, v___x_397_);
v_it_393_ = v___x_400_;
v_r_394_ = v___x_401_;
goto _start;
}
else
{
lean_object* v___x_403_; lean_object* v___x_404_; lean_object* v___x_405_; 
v___x_403_ = lean_string_utf8_next_fast(v_s_392_, v_it_393_);
lean_dec(v_it_393_);
v___x_404_ = lean_string_push(v_r_394_, v___x_398_);
lean_inc(v_n_391_);
v___x_405_ = l___private_Init_Data_String_Extra_0__String_removeNumLeadingSpaces_consumeSpaces(v_n_391_, v_n_391_, v_s_392_, v___x_403_, v___x_404_);
return v___x_405_;
}
}
else
{
lean_dec(v_it_393_);
lean_dec(v_n_391_);
return v_r_394_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Extra_0__String_removeNumLeadingSpaces_saveLine___boxed(lean_object* v_n_406_, lean_object* v_s_407_, lean_object* v_it_408_, lean_object* v_r_409_){
_start:
{
lean_object* v_res_410_; 
v_res_410_ = l___private_Init_Data_String_Extra_0__String_removeNumLeadingSpaces_saveLine(v_n_406_, v_s_407_, v_it_408_, v_r_409_);
lean_dec_ref(v_s_407_);
return v_res_410_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Extra_0__String_removeNumLeadingSpaces_consumeSpaces___boxed(lean_object* v_n_411_, lean_object* v_n_412_, lean_object* v_s_413_, lean_object* v_it_414_, lean_object* v_r_415_){
_start:
{
lean_object* v_res_416_; 
v_res_416_ = l___private_Init_Data_String_Extra_0__String_removeNumLeadingSpaces_consumeSpaces(v_n_411_, v_n_412_, v_s_413_, v_it_414_, v_r_415_);
lean_dec_ref(v_s_413_);
return v_res_416_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Extra_0__String_removeNumLeadingSpaces_consumeSpaces_match__1_splitter___redArg(lean_object* v_n_417_, lean_object* v_h__1_418_, lean_object* v_h__2_419_){
_start:
{
lean_object* v_zero_420_; uint8_t v_isZero_421_; 
v_zero_420_ = lean_unsigned_to_nat(0u);
v_isZero_421_ = lean_nat_dec_eq(v_n_417_, v_zero_420_);
if (v_isZero_421_ == 1)
{
lean_object* v___x_422_; lean_object* v___x_423_; 
lean_dec(v_h__2_419_);
v___x_422_ = lean_box(0);
v___x_423_ = lean_apply_1(v_h__1_418_, v___x_422_);
return v___x_423_;
}
else
{
lean_object* v_one_424_; lean_object* v_n_425_; lean_object* v___x_426_; 
lean_dec(v_h__1_418_);
v_one_424_ = lean_unsigned_to_nat(1u);
v_n_425_ = lean_nat_sub(v_n_417_, v_one_424_);
v___x_426_ = lean_apply_1(v_h__2_419_, v_n_425_);
return v___x_426_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Extra_0__String_removeNumLeadingSpaces_consumeSpaces_match__1_splitter___redArg___boxed(lean_object* v_n_427_, lean_object* v_h__1_428_, lean_object* v_h__2_429_){
_start:
{
lean_object* v_res_430_; 
v_res_430_ = l___private_Init_Data_String_Extra_0__String_removeNumLeadingSpaces_consumeSpaces_match__1_splitter___redArg(v_n_427_, v_h__1_428_, v_h__2_429_);
lean_dec(v_n_427_);
return v_res_430_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Extra_0__String_removeNumLeadingSpaces_consumeSpaces_match__1_splitter(lean_object* v_motive_431_, lean_object* v_n_432_, lean_object* v_h__1_433_, lean_object* v_h__2_434_){
_start:
{
lean_object* v_zero_435_; uint8_t v_isZero_436_; 
v_zero_435_ = lean_unsigned_to_nat(0u);
v_isZero_436_ = lean_nat_dec_eq(v_n_432_, v_zero_435_);
if (v_isZero_436_ == 1)
{
lean_object* v___x_437_; lean_object* v___x_438_; 
lean_dec(v_h__2_434_);
v___x_437_ = lean_box(0);
v___x_438_ = lean_apply_1(v_h__1_433_, v___x_437_);
return v___x_438_;
}
else
{
lean_object* v_one_439_; lean_object* v_n_440_; lean_object* v___x_441_; 
lean_dec(v_h__1_433_);
v_one_439_ = lean_unsigned_to_nat(1u);
v_n_440_ = lean_nat_sub(v_n_432_, v_one_439_);
v___x_441_ = lean_apply_1(v_h__2_434_, v_n_440_);
return v___x_441_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Extra_0__String_removeNumLeadingSpaces_consumeSpaces_match__1_splitter___boxed(lean_object* v_motive_442_, lean_object* v_n_443_, lean_object* v_h__1_444_, lean_object* v_h__2_445_){
_start:
{
lean_object* v_res_446_; 
v_res_446_ = l___private_Init_Data_String_Extra_0__String_removeNumLeadingSpaces_consumeSpaces_match__1_splitter(v_motive_442_, v_n_443_, v_h__1_444_, v_h__2_445_);
lean_dec(v_n_443_);
return v_res_446_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Extra_0__String_removeNumLeadingSpaces(lean_object* v_n_448_, lean_object* v_s_449_){
_start:
{
lean_object* v___x_450_; lean_object* v___x_451_; lean_object* v___x_452_; 
v___x_450_ = lean_unsigned_to_nat(0u);
v___x_451_ = ((lean_object*)(l___private_Init_Data_String_Extra_0__String_removeNumLeadingSpaces___closed__0));
lean_inc(v_n_448_);
v___x_452_ = l___private_Init_Data_String_Extra_0__String_removeNumLeadingSpaces_consumeSpaces(v_n_448_, v_n_448_, v_s_449_, v___x_450_, v___x_451_);
return v___x_452_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Extra_0__String_removeNumLeadingSpaces___boxed(lean_object* v_n_453_, lean_object* v_s_454_){
_start:
{
lean_object* v_res_455_; 
v_res_455_ = l___private_Init_Data_String_Extra_0__String_removeNumLeadingSpaces(v_n_453_, v_s_454_);
lean_dec_ref(v_s_454_);
return v_res_455_;
}
}
LEAN_EXPORT lean_object* l_String_removeLeadingSpaces(lean_object* v_s_456_){
_start:
{
lean_object* v_n_457_; lean_object* v___x_458_; uint8_t v___x_459_; 
lean_inc_ref(v_s_456_);
v_n_457_ = l___private_Init_Data_String_Extra_0__String_findLeadingSpacesSize(v_s_456_);
v___x_458_ = lean_unsigned_to_nat(0u);
v___x_459_ = lean_nat_dec_eq(v_n_457_, v___x_458_);
if (v___x_459_ == 0)
{
lean_object* v___x_460_; 
v___x_460_ = l___private_Init_Data_String_Extra_0__String_removeNumLeadingSpaces(v_n_457_, v_s_456_);
lean_dec_ref(v_s_456_);
return v___x_460_;
}
else
{
lean_dec(v_n_457_);
return v_s_456_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Extra_0__String_crlfToLf_go(lean_object* v_text_461_, lean_object* v_acc_462_, lean_object* v_accStop_463_, lean_object* v_pos_464_){
_start:
{
uint8_t v___x_465_; 
v___x_465_ = lean_string_utf8_at_end(v_text_461_, v_pos_464_);
if (v___x_465_ == 0)
{
lean_object* v_pos_x27_466_; uint8_t v___x_467_; 
v_pos_x27_466_ = lean_string_utf8_next_fast(v_text_461_, v_pos_464_);
v___x_467_ = lean_string_utf8_at_end(v_text_461_, v_pos_x27_466_);
if (v___x_467_ == 0)
{
uint32_t v_c_468_; uint32_t v___x_469_; uint8_t v___x_470_; 
v_c_468_ = lean_string_utf8_get_fast(v_text_461_, v_pos_464_);
v___x_469_ = 13;
v___x_470_ = lean_uint32_dec_eq(v_c_468_, v___x_469_);
if (v___x_470_ == 0)
{
lean_dec(v_pos_464_);
v_pos_464_ = v_pos_x27_466_;
goto _start;
}
else
{
uint32_t v___x_472_; uint32_t v___x_473_; uint8_t v___x_474_; 
v___x_472_ = lean_string_utf8_get(v_text_461_, v_pos_x27_466_);
v___x_473_ = 10;
v___x_474_ = lean_uint32_dec_eq(v___x_472_, v___x_473_);
if (v___x_474_ == 0)
{
lean_dec(v_pos_464_);
v_pos_464_ = v_pos_x27_466_;
goto _start;
}
else
{
lean_object* v___x_476_; lean_object* v_acc_477_; lean_object* v___x_478_; 
v___x_476_ = lean_string_utf8_extract(v_text_461_, v_accStop_463_, v_pos_464_);
lean_dec(v_pos_464_);
lean_dec(v_accStop_463_);
v_acc_477_ = lean_string_append(v_acc_462_, v___x_476_);
lean_dec_ref(v___x_476_);
v___x_478_ = lean_string_utf8_next_fast(v_text_461_, v_pos_x27_466_);
v_acc_462_ = v_acc_477_;
v_accStop_463_ = v_pos_x27_466_;
v_pos_464_ = v___x_478_;
goto _start;
}
}
}
else
{
lean_dec(v_pos_464_);
v_pos_464_ = v_pos_x27_466_;
goto _start;
}
}
else
{
lean_object* v___x_481_; uint8_t v_decide_482_; 
v___x_481_ = lean_unsigned_to_nat(0u);
v_decide_482_ = lean_nat_dec_eq(v_accStop_463_, v___x_481_);
if (v_decide_482_ == 0)
{
lean_object* v___x_483_; lean_object* v___x_484_; 
v___x_483_ = lean_string_utf8_extract(v_text_461_, v_accStop_463_, v_pos_464_);
lean_dec(v_pos_464_);
lean_dec(v_accStop_463_);
v___x_484_ = lean_string_append(v_acc_462_, v___x_483_);
lean_dec_ref(v___x_483_);
return v___x_484_;
}
else
{
lean_dec(v_pos_464_);
lean_dec(v_accStop_463_);
lean_dec_ref(v_acc_462_);
lean_inc_ref(v_text_461_);
return v_text_461_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Extra_0__String_crlfToLf_go___boxed(lean_object* v_text_485_, lean_object* v_acc_486_, lean_object* v_accStop_487_, lean_object* v_pos_488_){
_start:
{
lean_object* v_res_489_; 
v_res_489_ = l___private_Init_Data_String_Extra_0__String_crlfToLf_go(v_text_485_, v_acc_486_, v_accStop_487_, v_pos_488_);
lean_dec_ref(v_text_485_);
return v_res_489_;
}
}
LEAN_EXPORT lean_object* l_String_crlfToLf(lean_object* v_text_490_){
_start:
{
lean_object* v___x_491_; lean_object* v___x_492_; lean_object* v___x_493_; 
v___x_491_ = ((lean_object*)(l___private_Init_Data_String_Extra_0__String_removeNumLeadingSpaces___closed__0));
v___x_492_ = lean_unsigned_to_nat(0u);
v___x_493_ = l___private_Init_Data_String_Extra_0__String_crlfToLf_go(v_text_490_, v___x_491_, v___x_492_, v___x_492_);
return v___x_493_;
}
}
LEAN_EXPORT lean_object* l_String_crlfToLf___boxed(lean_object* v_text_494_){
_start:
{
lean_object* v_res_495_; 
v_res_495_ = l_String_crlfToLf(v_text_494_);
lean_dec_ref(v_text_494_);
return v_res_495_;
}
}
lean_object* runtime_initialize_Init_Data_ByteArray_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Search(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Termination(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Length(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Init_Data_String_Extra(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Data_ByteArray_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Search(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Termination(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Length(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Init_Data_String_Extra(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Data_ByteArray_Basic(uint8_t builtin);
lean_object* initialize_Init_Data_String_Basic(uint8_t builtin);
lean_object* initialize_Init_Data_String_Basic(uint8_t builtin);
lean_object* initialize_Init_Data_String_Search(uint8_t builtin);
lean_object* initialize_Init_Data_String_Termination(uint8_t builtin);
lean_object* initialize_Init_Data_String_Length(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Init_Data_String_Extra(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Data_ByteArray_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Search(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Termination(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Length(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Extra(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Init_Data_String_Extra(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Init_Data_String_Extra(builtin);
}
#ifdef __cplusplus
}
#endif
