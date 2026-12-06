// Lean compiler output
// Module: Lake.Util.Message
// Imports: public import Lean.Parser.Basic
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
typedef struct lean_struct_o_o_o_u8_u8_u8_o_o { lean_object* f0; lean_object* f1; lean_object* f2; uint8_t f3; uint8_t f4; uint8_t f5; lean_object* f6; lean_object* f7; } lean_struct_o_o_o_u8_u8_u8_o_o;
lean_object* l_Lean_MessageData_toString(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_String_Slice_Pos_prev_x3f(lean_object*, lean_object*);
lean_object* l_String_Slice_Pos_get_x3f(lean_object*, lean_object*);
lean_object* l_Lean_mkErrorStringWithPos(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_FileMap_toPosition(lean_object*, lean_object*);
lean_object* l_Lean_Parser_Error_toString(lean_object*);
lean_object* l_Lean_MessageData_ofFormat(lean_object*);
lean_object* l_Lean_Exception_getRef(lean_object*);
lean_object* l_Lean_Exception_toMessageData(lean_object*);
lean_object* l_Lean_Syntax_getTailPos_x3f(lean_object*, uint8_t);
lean_object* l_Lean_Syntax_getPos_x3f(lean_object*, uint8_t);
lean_object* l_Lean_MessageLog_toList(lean_object*);
static const lean_string_object l_Lake_mkParserErrorMessage___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lake_mkParserErrorMessage___closed__0 = (const lean_object*)&l_Lake_mkParserErrorMessage___closed__0_value;
LEAN_EXPORT lean_struct_o_o_o_u8_u8_u8_o_o l_Lake_mkParserErrorMessage___unboxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_mkParserErrorMessage(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_mkParserErrorMessage___unboxed___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_mkParserErrorMessage___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_struct_o_o_o_u8_u8_u8_o_o l_Lake_mkExceptionMessage___unboxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_mkExceptionMessage(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_mkExceptionMessage___unboxed___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_struct_o_o_o_u8_u8_u8_o_o l_Lake_mkMessageNoPos___unboxed(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lake_mkMessageNoPos(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lake_mkMessageNoPos___unboxed___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_mkMessageNoPos___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_mkMessageStringCore___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\n"};
static const lean_object* l_Lake_mkMessageStringCore___closed__0 = (const lean_object*)&l_Lake_mkMessageStringCore___closed__0_value;
static const lean_string_object l_Lake_mkMessageStringCore___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "info: "};
static const lean_object* l_Lake_mkMessageStringCore___closed__1 = (const lean_object*)&l_Lake_mkMessageStringCore___closed__1_value;
static const lean_string_object l_Lake_mkMessageStringCore___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "warning: "};
static const lean_object* l_Lake_mkMessageStringCore___closed__2 = (const lean_object*)&l_Lake_mkMessageStringCore___closed__2_value;
static const lean_string_object l_Lake_mkMessageStringCore___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "error: "};
static const lean_object* l_Lake_mkMessageStringCore___closed__3 = (const lean_object*)&l_Lake_mkMessageStringCore___closed__3_value;
static const lean_string_object l_Lake_mkMessageStringCore___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ":\n"};
static const lean_object* l_Lake_mkMessageStringCore___closed__4 = (const lean_object*)&l_Lake_mkMessageStringCore___closed__4_value;
LEAN_EXPORT lean_object* l_Lake_mkMessageStringCore(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lake_mkMessageStringCore___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_mkMessageString(lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_mkMessageString___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldlM___at___00Lake_mkMessageLogString_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldlM___at___00Lake_mkMessageLogString_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_mkMessageLogString(lean_object*);
LEAN_EXPORT lean_object* l_Lake_mkMessageLogString___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_struct_o_o_o_u8_u8_u8_o_o l_Lake_mkParserErrorMessage___unboxed(lean_object* v_ictx_2_, lean_object* v_s_3_, lean_object* v_e_4_){
_start:
{
lean_object* v_fileName_5_; lean_object* v_fileMap_6_; lean_object* v_pos_7_; lean_object* v___x_8_; lean_object* v___x_9_; uint8_t v___x_10_; uint8_t v___x_11_; uint8_t v___x_12_; lean_object* v___x_13_; lean_object* v___x_14_; lean_object* v___x_15_; lean_object* v___x_16_; lean_struct_o_o_o_u8_u8_u8_o_o v___s_17_; 
v_fileName_5_ = lean_ctor_get(v_ictx_2_, 1);
lean_inc_ref(v_fileName_5_);
v_fileMap_6_ = lean_ctor_get(v_ictx_2_, 2);
lean_inc_ref(v_fileMap_6_);
lean_dec_ref(v_ictx_2_);
v_pos_7_ = lean_ctor_get(v_s_3_, 2);
v___x_8_ = l_Lean_FileMap_toPosition(v_fileMap_6_, v_pos_7_);
v___x_9_ = lean_box(0);
v___x_10_ = 1;
v___x_11_ = 2;
v___x_12_ = 0;
v___x_13_ = ((lean_object*)(l_Lake_mkParserErrorMessage___closed__0));
v___x_14_ = l_Lean_Parser_Error_toString(v_e_4_);
v___x_15_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_15_, 0, v___x_14_);
v___x_16_ = l_Lean_MessageData_ofFormat(v___x_15_);
v___s_17_.f0 = v_fileName_5_;
v___s_17_.f1 = v___x_8_;
v___s_17_.f2 = v___x_9_;
v___s_17_.f3 = v___x_10_;
v___s_17_.f4 = v___x_11_;
v___s_17_.f5 = v___x_12_;
v___s_17_.f6 = v___x_13_;
v___s_17_.f7 = v___x_16_;
return v___s_17_;
}
}
LEAN_EXPORT lean_object* l_Lake_mkParserErrorMessage(lean_object* v_ictx_18_, lean_object* v_s_19_, lean_object* v_e_20_){
_start:
{
lean_struct_o_o_o_u8_u8_u8_o_o v___r_21_; lean_object* v___f_22_; lean_object* v___f_23_; lean_object* v___f_24_; uint8_t v___f_25_; uint8_t v___f_26_; uint8_t v___f_27_; lean_object* v___f_28_; lean_object* v___f_29_; lean_object* v___y_30_; 
v___r_21_ = l_Lake_mkParserErrorMessage___unboxed(v_ictx_18_, v_s_19_, v_e_20_);
v___f_22_ = v___r_21_.f0;
v___f_23_ = v___r_21_.f1;
v___f_24_ = v___r_21_.f2;
v___f_25_ = v___r_21_.f3;
v___f_26_ = v___r_21_.f4;
v___f_27_ = v___r_21_.f5;
v___f_28_ = v___r_21_.f6;
v___f_29_ = v___r_21_.f7;
v___y_30_ = lean_alloc_ctor(0, 5, 3);
lean_ctor_set(v___y_30_, 0, v___f_22_);
lean_ctor_set(v___y_30_, 1, v___f_23_);
lean_ctor_set(v___y_30_, 2, v___f_24_);
lean_ctor_set(v___y_30_, 3, v___f_28_);
lean_ctor_set(v___y_30_, 4, v___f_29_);
lean_ctor_set_uint8(v___y_30_, sizeof(void*)*5, v___f_25_);
lean_ctor_set_uint8(v___y_30_, sizeof(void*)*5 + 1, v___f_26_);
lean_ctor_set_uint8(v___y_30_, sizeof(void*)*5 + 2, v___f_27_);
return v___y_30_;
}
}
LEAN_EXPORT lean_object* l_Lake_mkParserErrorMessage___unboxed___boxed(lean_object* v_ictx_31_, lean_object* v_s_32_, lean_object* v_e_33_){
_start:
{
lean_struct_o_o_o_u8_u8_u8_o_o v_res_34_; lean_object* v_r_35_; 
v_res_34_ = l_Lake_mkParserErrorMessage___unboxed(v_ictx_31_, v_s_32_, v_e_33_);
lean_dec_ref(v_s_32_);
v_r_35_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v_r_35_, 0, v_res_34_.f0);
lean_ctor_set(v_r_35_, 1, v_res_34_.f1);
lean_ctor_set(v_r_35_, 2, v_res_34_.f2);
lean_ctor_set(v_r_35_, 3, lean_box(v_res_34_.f3));
lean_ctor_set(v_r_35_, 4, lean_box(v_res_34_.f4));
lean_ctor_set(v_r_35_, 5, lean_box(v_res_34_.f5));
lean_ctor_set(v_r_35_, 6, v_res_34_.f6);
lean_ctor_set(v_r_35_, 7, v_res_34_.f7);
return v_r_35_;
}
}
LEAN_EXPORT lean_object* l_Lake_mkParserErrorMessage___boxed(lean_object* v_ictx_36_, lean_object* v_s_37_, lean_object* v_e_38_){
_start:
{
lean_object* v_res_39_; 
v_res_39_ = l_Lake_mkParserErrorMessage(v_ictx_36_, v_s_37_, v_e_38_);
lean_dec_ref(v_s_37_);
return v_res_39_;
}
}
LEAN_EXPORT lean_struct_o_o_o_u8_u8_u8_o_o l_Lake_mkExceptionMessage___unboxed(lean_object* v_ictx_40_, lean_object* v_e_41_){
_start:
{
lean_object* v_fileName_42_; lean_object* v_fileMap_43_; lean_object* v___x_44_; uint8_t v___x_45_; lean_object* v___y_47_; lean_object* v___y_48_; lean_object* v___y_54_; lean_object* v___x_67_; 
v_fileName_42_ = lean_ctor_get(v_ictx_40_, 1);
lean_inc_ref(v_fileName_42_);
v_fileMap_43_ = lean_ctor_get(v_ictx_40_, 2);
lean_inc_ref(v_fileMap_43_);
lean_dec_ref(v_ictx_40_);
v___x_44_ = l_Lean_Exception_getRef(v_e_41_);
v___x_45_ = 0;
v___x_67_ = l_Lean_Syntax_getPos_x3f(v___x_44_, v___x_45_);
if (lean_obj_tag(v___x_67_) == 0)
{
lean_object* v___x_68_; 
v___x_68_ = lean_unsigned_to_nat(0u);
v___y_54_ = v___x_68_;
goto v___jp_53_;
}
else
{
lean_object* v_val_69_; 
v_val_69_ = lean_ctor_get(v___x_67_, 0);
lean_inc(v_val_69_);
lean_dec_ref_known(v___x_67_, 1);
v___y_54_ = v_val_69_;
goto v___jp_53_;
}
v___jp_46_:
{
uint8_t v___x_49_; lean_object* v___x_50_; lean_object* v___x_51_; lean_struct_o_o_o_u8_u8_u8_o_o v___s_52_; 
v___x_49_ = 2;
v___x_50_ = ((lean_object*)(l_Lake_mkParserErrorMessage___closed__0));
v___x_51_ = l_Lean_Exception_toMessageData(v_e_41_);
v___s_52_.f0 = v_fileName_42_;
v___s_52_.f1 = v___y_47_;
v___s_52_.f2 = v___y_48_;
v___s_52_.f3 = v___x_45_;
v___s_52_.f4 = v___x_49_;
v___s_52_.f5 = v___x_45_;
v___s_52_.f6 = v___x_50_;
v___s_52_.f7 = v___x_51_;
return v___s_52_;
}
v___jp_53_:
{
lean_object* v___x_55_; lean_object* v___x_56_; 
lean_inc_ref(v_fileMap_43_);
v___x_55_ = l_Lean_FileMap_toPosition(v_fileMap_43_, v___y_54_);
lean_dec(v___y_54_);
v___x_56_ = l_Lean_Syntax_getTailPos_x3f(v___x_44_, v___x_45_);
lean_dec(v___x_44_);
if (lean_obj_tag(v___x_56_) == 0)
{
lean_object* v___x_57_; 
lean_dec_ref(v_fileMap_43_);
v___x_57_ = lean_box(0);
v___y_47_ = v___x_55_;
v___y_48_ = v___x_57_;
goto v___jp_46_;
}
else
{
lean_object* v_val_58_; lean_object* v___x_60_; uint8_t v_isShared_61_; uint8_t v_isSharedCheck_66_; 
v_val_58_ = lean_ctor_get(v___x_56_, 0);
v_isSharedCheck_66_ = !lean_is_exclusive(v___x_56_);
if (v_isSharedCheck_66_ == 0)
{
v___x_60_ = v___x_56_;
v_isShared_61_ = v_isSharedCheck_66_;
goto v_resetjp_59_;
}
else
{
lean_inc(v_val_58_);
lean_dec(v___x_56_);
v___x_60_ = lean_box(0);
v_isShared_61_ = v_isSharedCheck_66_;
goto v_resetjp_59_;
}
v_resetjp_59_:
{
lean_object* v___x_62_; lean_object* v___x_64_; 
v___x_62_ = l_Lean_FileMap_toPosition(v_fileMap_43_, v_val_58_);
lean_dec(v_val_58_);
if (v_isShared_61_ == 0)
{
lean_ctor_set(v___x_60_, 0, v___x_62_);
v___x_64_ = v___x_60_;
goto v_reusejp_63_;
}
else
{
lean_object* v_reuseFailAlloc_65_; 
v_reuseFailAlloc_65_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_65_, 0, v___x_62_);
v___x_64_ = v_reuseFailAlloc_65_;
goto v_reusejp_63_;
}
v_reusejp_63_:
{
v___y_47_ = v___x_55_;
v___y_48_ = v___x_64_;
goto v___jp_46_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_mkExceptionMessage(lean_object* v_ictx_70_, lean_object* v_e_71_){
_start:
{
lean_struct_o_o_o_u8_u8_u8_o_o v___r_72_; lean_object* v___f_73_; lean_object* v___f_74_; lean_object* v___f_75_; uint8_t v___f_76_; uint8_t v___f_77_; uint8_t v___f_78_; lean_object* v___f_79_; lean_object* v___f_80_; lean_object* v___y_81_; 
v___r_72_ = l_Lake_mkExceptionMessage___unboxed(v_ictx_70_, v_e_71_);
v___f_73_ = v___r_72_.f0;
v___f_74_ = v___r_72_.f1;
v___f_75_ = v___r_72_.f2;
v___f_76_ = v___r_72_.f3;
v___f_77_ = v___r_72_.f4;
v___f_78_ = v___r_72_.f5;
v___f_79_ = v___r_72_.f6;
v___f_80_ = v___r_72_.f7;
v___y_81_ = lean_alloc_ctor(0, 5, 3);
lean_ctor_set(v___y_81_, 0, v___f_73_);
lean_ctor_set(v___y_81_, 1, v___f_74_);
lean_ctor_set(v___y_81_, 2, v___f_75_);
lean_ctor_set(v___y_81_, 3, v___f_79_);
lean_ctor_set(v___y_81_, 4, v___f_80_);
lean_ctor_set_uint8(v___y_81_, sizeof(void*)*5, v___f_76_);
lean_ctor_set_uint8(v___y_81_, sizeof(void*)*5 + 1, v___f_77_);
lean_ctor_set_uint8(v___y_81_, sizeof(void*)*5 + 2, v___f_78_);
return v___y_81_;
}
}
LEAN_EXPORT lean_object* l_Lake_mkExceptionMessage___unboxed___boxed(lean_object* v_ictx_82_, lean_object* v_e_83_){
_start:
{
lean_struct_o_o_o_u8_u8_u8_o_o v_res_84_; lean_object* v_r_85_; 
v_res_84_ = l_Lake_mkExceptionMessage___unboxed(v_ictx_82_, v_e_83_);
v_r_85_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v_r_85_, 0, v_res_84_.f0);
lean_ctor_set(v_r_85_, 1, v_res_84_.f1);
lean_ctor_set(v_r_85_, 2, v_res_84_.f2);
lean_ctor_set(v_r_85_, 3, lean_box(v_res_84_.f3));
lean_ctor_set(v_r_85_, 4, lean_box(v_res_84_.f4));
lean_ctor_set(v_r_85_, 5, lean_box(v_res_84_.f5));
lean_ctor_set(v_r_85_, 6, v_res_84_.f6);
lean_ctor_set(v_r_85_, 7, v_res_84_.f7);
return v_r_85_;
}
}
LEAN_EXPORT lean_struct_o_o_o_u8_u8_u8_o_o l_Lake_mkMessageNoPos___unboxed(lean_object* v_ictx_86_, lean_object* v_data_87_, uint8_t v_severity_88_){
_start:
{
lean_object* v_fileName_89_; lean_object* v_fileMap_90_; lean_object* v___x_91_; lean_object* v___x_92_; lean_object* v___x_93_; uint8_t v___x_94_; lean_object* v___x_95_; lean_struct_o_o_o_u8_u8_u8_o_o v___s_96_; 
v_fileName_89_ = lean_ctor_get(v_ictx_86_, 1);
lean_inc_ref(v_fileName_89_);
v_fileMap_90_ = lean_ctor_get(v_ictx_86_, 2);
lean_inc_ref(v_fileMap_90_);
lean_dec_ref(v_ictx_86_);
v___x_91_ = lean_unsigned_to_nat(0u);
v___x_92_ = l_Lean_FileMap_toPosition(v_fileMap_90_, v___x_91_);
v___x_93_ = lean_box(0);
v___x_94_ = 0;
v___x_95_ = ((lean_object*)(l_Lake_mkParserErrorMessage___closed__0));
v___s_96_.f0 = v_fileName_89_;
v___s_96_.f1 = v___x_92_;
v___s_96_.f2 = v___x_93_;
v___s_96_.f3 = v___x_94_;
v___s_96_.f4 = v_severity_88_;
v___s_96_.f5 = v___x_94_;
v___s_96_.f6 = v___x_95_;
v___s_96_.f7 = v_data_87_;
return v___s_96_;
}
}
LEAN_EXPORT lean_object* l_Lake_mkMessageNoPos(lean_object* v_ictx_97_, lean_object* v_data_98_, uint8_t v_severity_99_){
_start:
{
lean_struct_o_o_o_u8_u8_u8_o_o v___r_100_; lean_object* v___f_101_; lean_object* v___f_102_; lean_object* v___f_103_; uint8_t v___f_104_; uint8_t v___f_105_; uint8_t v___f_106_; lean_object* v___f_107_; lean_object* v___f_108_; lean_object* v___y_109_; 
v___r_100_ = l_Lake_mkMessageNoPos___unboxed(v_ictx_97_, v_data_98_, v_severity_99_);
v___f_101_ = v___r_100_.f0;
v___f_102_ = v___r_100_.f1;
v___f_103_ = v___r_100_.f2;
v___f_104_ = v___r_100_.f3;
v___f_105_ = v___r_100_.f4;
v___f_106_ = v___r_100_.f5;
v___f_107_ = v___r_100_.f6;
v___f_108_ = v___r_100_.f7;
v___y_109_ = lean_alloc_ctor(0, 5, 3);
lean_ctor_set(v___y_109_, 0, v___f_101_);
lean_ctor_set(v___y_109_, 1, v___f_102_);
lean_ctor_set(v___y_109_, 2, v___f_103_);
lean_ctor_set(v___y_109_, 3, v___f_107_);
lean_ctor_set(v___y_109_, 4, v___f_108_);
lean_ctor_set_uint8(v___y_109_, sizeof(void*)*5, v___f_104_);
lean_ctor_set_uint8(v___y_109_, sizeof(void*)*5 + 1, v___f_105_);
lean_ctor_set_uint8(v___y_109_, sizeof(void*)*5 + 2, v___f_106_);
return v___y_109_;
}
}
LEAN_EXPORT lean_object* l_Lake_mkMessageNoPos___unboxed___boxed(lean_object* v_ictx_110_, lean_object* v_data_111_, lean_object* v_severity_112_){
_start:
{
uint8_t v_severity_boxed_113_; lean_struct_o_o_o_u8_u8_u8_o_o v_res_114_; lean_object* v_r_115_; 
v_severity_boxed_113_ = lean_unbox(v_severity_112_);
v_res_114_ = l_Lake_mkMessageNoPos___unboxed(v_ictx_110_, v_data_111_, v_severity_boxed_113_);
v_r_115_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v_r_115_, 0, v_res_114_.f0);
lean_ctor_set(v_r_115_, 1, v_res_114_.f1);
lean_ctor_set(v_r_115_, 2, v_res_114_.f2);
lean_ctor_set(v_r_115_, 3, lean_box(v_res_114_.f3));
lean_ctor_set(v_r_115_, 4, lean_box(v_res_114_.f4));
lean_ctor_set(v_r_115_, 5, lean_box(v_res_114_.f5));
lean_ctor_set(v_r_115_, 6, v_res_114_.f6);
lean_ctor_set(v_r_115_, 7, v_res_114_.f7);
return v_r_115_;
}
}
LEAN_EXPORT lean_object* l_Lake_mkMessageNoPos___boxed(lean_object* v_ictx_116_, lean_object* v_data_117_, lean_object* v_severity_118_){
_start:
{
uint8_t v_severity_boxed_119_; lean_object* v_res_120_; 
v_severity_boxed_119_ = lean_unbox(v_severity_118_);
v_res_120_ = l_Lake_mkMessageNoPos(v_ictx_116_, v_data_117_, v_severity_boxed_119_);
return v_res_120_;
}
}
LEAN_EXPORT lean_object* l_Lake_mkMessageStringCore(uint8_t v_severity_126_, lean_object* v_fileName_127_, lean_object* v_caption_128_, lean_object* v_body_129_, lean_object* v_pos_130_, lean_object* v_endPos_x3f_131_, uint8_t v_infoWithPos_132_){
_start:
{
lean_object* v___y_134_; lean_object* v___y_138_; uint32_t v___y_139_; lean_object* v___y_143_; lean_object* v_str_146_; lean_object* v_str_157_; lean_object* v___x_170_; uint8_t v___x_171_; 
v___x_170_ = ((lean_object*)(l_Lake_mkParserErrorMessage___closed__0));
v___x_171_ = lean_string_dec_eq(v_caption_128_, v___x_170_);
if (v___x_171_ == 0)
{
lean_object* v___x_172_; lean_object* v___x_173_; lean_object* v_str_174_; 
v___x_172_ = ((lean_object*)(l_Lake_mkMessageStringCore___closed__4));
v___x_173_ = lean_string_append(v_caption_128_, v___x_172_);
v_str_174_ = lean_string_append(v___x_173_, v_body_129_);
lean_dec_ref(v_body_129_);
v_str_157_ = v_str_174_;
goto v___jp_156_;
}
else
{
lean_dec_ref(v_caption_128_);
v_str_157_ = v_body_129_;
goto v___jp_156_;
}
v___jp_133_:
{
lean_object* v___x_135_; lean_object* v_str_136_; 
v___x_135_ = ((lean_object*)(l_Lake_mkMessageStringCore___closed__0));
v_str_136_ = lean_string_append(v___y_134_, v___x_135_);
return v_str_136_;
}
v___jp_137_:
{
uint32_t v___x_140_; uint8_t v___x_141_; 
v___x_140_ = 10;
v___x_141_ = lean_uint32_dec_eq(v___y_139_, v___x_140_);
if (v___x_141_ == 0)
{
v___y_134_ = v___y_138_;
goto v___jp_133_;
}
else
{
return v___y_138_;
}
}
v___jp_142_:
{
uint32_t v___x_144_; 
v___x_144_ = 65;
v___y_138_ = v___y_143_;
v___y_139_ = v___x_144_;
goto v___jp_137_;
}
v___jp_145_:
{
lean_object* v___x_147_; lean_object* v___x_148_; uint8_t v___x_149_; 
v___x_147_ = lean_string_utf8_byte_size(v_str_146_);
v___x_148_ = lean_unsigned_to_nat(0u);
v___x_149_ = lean_nat_dec_eq(v___x_147_, v___x_148_);
if (v___x_149_ == 0)
{
lean_object* v___x_150_; lean_object* v___x_151_; 
lean_inc_ref(v_str_146_);
v___x_150_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_150_, 0, v_str_146_);
lean_ctor_set(v___x_150_, 1, v___x_148_);
lean_ctor_set(v___x_150_, 2, v___x_147_);
v___x_151_ = l_String_Slice_Pos_prev_x3f(v___x_150_, v___x_147_);
if (lean_obj_tag(v___x_151_) == 0)
{
lean_dec_ref_known(v___x_150_, 3);
v___y_143_ = v_str_146_;
goto v___jp_142_;
}
else
{
lean_object* v_val_152_; lean_object* v___x_153_; 
v_val_152_ = lean_ctor_get(v___x_151_, 0);
lean_inc(v_val_152_);
lean_dec_ref_known(v___x_151_, 1);
v___x_153_ = l_String_Slice_Pos_get_x3f(v___x_150_, v_val_152_);
lean_dec(v_val_152_);
lean_dec_ref_known(v___x_150_, 3);
if (lean_obj_tag(v___x_153_) == 0)
{
v___y_143_ = v_str_146_;
goto v___jp_142_;
}
else
{
lean_object* v_val_154_; uint32_t v___x_155_; 
v_val_154_ = lean_ctor_get(v___x_153_, 0);
lean_inc(v_val_154_);
lean_dec_ref_known(v___x_153_, 1);
v___x_155_ = lean_unbox_uint32(v_val_154_);
lean_dec(v_val_154_);
v___y_138_ = v_str_146_;
v___y_139_ = v___x_155_;
goto v___jp_137_;
}
}
}
else
{
v___y_134_ = v_str_146_;
goto v___jp_133_;
}
}
v___jp_156_:
{
switch(v_severity_126_)
{
case 0:
{
if (v_infoWithPos_132_ == 0)
{
lean_dec(v_endPos_x3f_131_);
lean_dec_ref(v_pos_130_);
lean_dec_ref(v_fileName_127_);
v_str_146_ = v_str_157_;
goto v___jp_145_;
}
else
{
lean_object* v___x_158_; lean_object* v___x_159_; lean_object* v___x_160_; lean_object* v_str_161_; 
v___x_158_ = ((lean_object*)(l_Lake_mkMessageStringCore___closed__1));
v___x_159_ = lean_box(0);
v___x_160_ = l_Lean_mkErrorStringWithPos(v_fileName_127_, v_pos_130_, v___x_158_, v_endPos_x3f_131_, v___x_159_, v___x_159_);
v_str_161_ = lean_string_append(v___x_160_, v_str_157_);
lean_dec_ref(v_str_157_);
v_str_146_ = v_str_161_;
goto v___jp_145_;
}
}
case 1:
{
lean_object* v___x_162_; lean_object* v___x_163_; lean_object* v___x_164_; lean_object* v_str_165_; 
v___x_162_ = ((lean_object*)(l_Lake_mkMessageStringCore___closed__2));
v___x_163_ = lean_box(0);
v___x_164_ = l_Lean_mkErrorStringWithPos(v_fileName_127_, v_pos_130_, v___x_162_, v_endPos_x3f_131_, v___x_163_, v___x_163_);
v_str_165_ = lean_string_append(v___x_164_, v_str_157_);
lean_dec_ref(v_str_157_);
v_str_146_ = v_str_165_;
goto v___jp_145_;
}
default: 
{
lean_object* v___x_166_; lean_object* v___x_167_; lean_object* v___x_168_; lean_object* v_str_169_; 
v___x_166_ = ((lean_object*)(l_Lake_mkMessageStringCore___closed__3));
v___x_167_ = lean_box(0);
v___x_168_ = l_Lean_mkErrorStringWithPos(v_fileName_127_, v_pos_130_, v___x_166_, v_endPos_x3f_131_, v___x_167_, v___x_167_);
v_str_169_ = lean_string_append(v___x_168_, v_str_157_);
lean_dec_ref(v_str_157_);
v_str_146_ = v_str_169_;
goto v___jp_145_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_mkMessageStringCore___boxed(lean_object* v_severity_175_, lean_object* v_fileName_176_, lean_object* v_caption_177_, lean_object* v_body_178_, lean_object* v_pos_179_, lean_object* v_endPos_x3f_180_, lean_object* v_infoWithPos_181_){
_start:
{
uint8_t v_severity_boxed_182_; uint8_t v_infoWithPos_boxed_183_; lean_object* v_res_184_; 
v_severity_boxed_182_ = lean_unbox(v_severity_175_);
v_infoWithPos_boxed_183_ = lean_unbox(v_infoWithPos_181_);
v_res_184_ = l_Lake_mkMessageStringCore(v_severity_boxed_182_, v_fileName_176_, v_caption_177_, v_body_178_, v_pos_179_, v_endPos_x3f_180_, v_infoWithPos_boxed_183_);
return v_res_184_;
}
}
LEAN_EXPORT lean_object* l_Lake_mkMessageString(lean_object* v_msg_185_, uint8_t v_includeEndPos_186_, uint8_t v_infoWithPos_187_){
_start:
{
lean_object* v___y_190_; 
if (v_includeEndPos_186_ == 0)
{
lean_object* v___x_198_; 
v___x_198_ = lean_box(0);
v___y_190_ = v___x_198_;
goto v___jp_189_;
}
else
{
lean_object* v_endPos_199_; 
v_endPos_199_ = lean_ctor_get(v_msg_185_, 2);
lean_inc(v_endPos_199_);
v___y_190_ = v_endPos_199_;
goto v___jp_189_;
}
v___jp_189_:
{
lean_object* v_fileName_191_; lean_object* v_pos_192_; uint8_t v_severity_193_; lean_object* v_caption_194_; lean_object* v_data_195_; lean_object* v___x_196_; lean_object* v___x_197_; 
v_fileName_191_ = lean_ctor_get(v_msg_185_, 0);
lean_inc_ref(v_fileName_191_);
v_pos_192_ = lean_ctor_get(v_msg_185_, 1);
lean_inc_ref(v_pos_192_);
v_severity_193_ = lean_ctor_get_uint8(v_msg_185_, sizeof(void*)*5 + 1);
v_caption_194_ = lean_ctor_get(v_msg_185_, 3);
lean_inc_ref(v_caption_194_);
v_data_195_ = lean_ctor_get(v_msg_185_, 4);
lean_inc(v_data_195_);
lean_dec_ref(v_msg_185_);
v___x_196_ = l_Lean_MessageData_toString(v_data_195_);
v___x_197_ = l_Lake_mkMessageStringCore(v_severity_193_, v_fileName_191_, v_caption_194_, v___x_196_, v_pos_192_, v___y_190_, v_infoWithPos_187_);
return v___x_197_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_mkMessageString___boxed(lean_object* v_msg_200_, lean_object* v_includeEndPos_201_, lean_object* v_infoWithPos_202_, lean_object* v_a_203_){
_start:
{
uint8_t v_includeEndPos_boxed_204_; uint8_t v_infoWithPos_boxed_205_; lean_object* v_res_206_; 
v_includeEndPos_boxed_204_ = lean_unbox(v_includeEndPos_201_);
v_infoWithPos_boxed_205_ = lean_unbox(v_infoWithPos_202_);
v_res_206_ = l_Lake_mkMessageString(v_msg_200_, v_includeEndPos_boxed_204_, v_infoWithPos_boxed_205_);
return v_res_206_;
}
}
LEAN_EXPORT lean_object* l_List_foldlM___at___00Lake_mkMessageLogString_spec__0(lean_object* v_x_207_, lean_object* v_x_208_){
_start:
{
if (lean_obj_tag(v_x_208_) == 0)
{
return v_x_207_;
}
else
{
lean_object* v_head_210_; lean_object* v_tail_211_; uint8_t v___x_212_; uint8_t v___x_213_; lean_object* v___x_214_; lean_object* v___x_215_; 
v_head_210_ = lean_ctor_get(v_x_208_, 0);
lean_inc(v_head_210_);
v_tail_211_ = lean_ctor_get(v_x_208_, 1);
lean_inc(v_tail_211_);
lean_dec_ref_known(v_x_208_, 2);
v___x_212_ = 0;
v___x_213_ = 1;
v___x_214_ = l_Lake_mkMessageString(v_head_210_, v___x_212_, v___x_213_);
v___x_215_ = lean_string_append(v_x_207_, v___x_214_);
lean_dec_ref(v___x_214_);
v_x_207_ = v___x_215_;
v_x_208_ = v_tail_211_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_foldlM___at___00Lake_mkMessageLogString_spec__0___boxed(lean_object* v_x_217_, lean_object* v_x_218_, lean_object* v___y_219_){
_start:
{
lean_object* v_res_220_; 
v_res_220_ = l_List_foldlM___at___00Lake_mkMessageLogString_spec__0(v_x_217_, v_x_218_);
return v_res_220_;
}
}
LEAN_EXPORT lean_object* l_Lake_mkMessageLogString(lean_object* v_log_221_){
_start:
{
lean_object* v___x_223_; lean_object* v___x_224_; lean_object* v___x_225_; 
v___x_223_ = ((lean_object*)(l_Lake_mkParserErrorMessage___closed__0));
v___x_224_ = l_Lean_MessageLog_toList(v_log_221_);
v___x_225_ = l_List_foldlM___at___00Lake_mkMessageLogString_spec__0(v___x_223_, v___x_224_);
return v___x_225_;
}
}
LEAN_EXPORT lean_object* l_Lake_mkMessageLogString___boxed(lean_object* v_log_226_, lean_object* v_a_227_){
_start:
{
lean_object* v_res_228_; 
v_res_228_ = l_Lake_mkMessageLogString(v_log_226_);
lean_dec_ref(v_log_226_);
return v_res_228_;
}
}
lean_object* runtime_initialize_Lean_Parser_Basic(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Util_Message(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lean_Parser_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Util_Message(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Parser_Basic(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Util_Message(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Parser_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_Message(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Util_Message(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Util_Message(builtin);
}
#ifdef __cplusplus
}
#endif
