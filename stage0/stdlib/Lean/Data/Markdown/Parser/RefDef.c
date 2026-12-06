// Lean compiler output
// Module: Lean.Data.Markdown.Parser.RefDef
// Imports: public import Init.While public import Lean.Data.Markdown.Block public import Lean.Data.Markdown.InlineCursor import Lean.Data.Markdown.Text import Lean.Data.Markdown.Parser.LinkSyntax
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
lean_object* l_Lean_Markdown_InlineCursor_front_x3f(lean_object*, lean_object*);
lean_object* l_Lean_Markdown_InlineCursor_drop1(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* l_Lean_Markdown_InlineCursor_parseLineEnding_x3f(lean_object*, lean_object*);
lean_object* l_Lean_Markdown_InlineSource_linesBetween(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Markdown_isAsciiPunctuation(uint32_t);
lean_object* l_Lean_Markdown_InlineSource_stopPos___redArg(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_Lean_Markdown_InlineSource_cursor___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Markdown_InlineCursor_parseChar_x3f(lean_object*, uint32_t, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_Lean_Markdown_parseLinkDestination_x3f(lean_object*, lean_object*);
lean_object* l_Lean_Markdown_parseLinkTitle_x3f(lean_object*, lean_object*);
uint8_t l_Lean_Markdown_InlineCursor_isEmpty___redArg(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Lean_Markdown_subsliceClamped___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Markdown_parseLineEnding_x3f(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
lean_object* l_Lean_Markdown_InlineSource_ofLines(lean_object*, lean_object*);
lean_object* l_Lean_Markdown_InlineSource_startPos___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_parseLinkLabel_x3f_spec__0___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_parseLinkLabel_x3f_spec__0___flat___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_parseLinkLabel_x3f_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_parseLinkLabel_x3f_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_parseLinkLabel_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_parseLinkLabel_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_parseLinkLabel_x3f_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_parseLinkLabel_x3f_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_parseLinkLabel_x3f_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_parseLinkLabel_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_skipRefDefDestGap_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_skipRefDefDestGap_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_skipRefDefDestGap(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_skipRefDefDestGap___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_skipRefDefDestGap_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_skipRefDefDestGap_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_skipRefDefDestGap_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_skipRefDefDestGap_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_consumeRefDefLineEnd_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_consumeRefDefLineEnd_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_consumeRefDefLineEnd_spec__1___redArg___closed__0___boxed__const__1;
static lean_once_cell_t l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_consumeRefDefLineEnd_spec__1___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_consumeRefDefLineEnd_spec__1___redArg___closed__0;
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_consumeRefDefLineEnd_spec__1___redArg___closed__1___boxed__const__1;
static lean_once_cell_t l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_consumeRefDefLineEnd_spec__1___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_consumeRefDefLineEnd_spec__1___redArg___closed__1;
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_consumeRefDefLineEnd_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_consumeRefDefLineEnd_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_consumeRefDefLineEnd(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_consumeRefDefLineEnd___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_consumeRefDefLineEnd_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_consumeRefDefLineEnd_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_parseRefDefTitle_x3f_spec__0___flat___redArg(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_parseRefDefTitle_x3f_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_parseRefDefTitle_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_parseRefDefTitle_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_parseRefDefTitle_x3f_spec__0___flat(lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_parseRefDefTitle_x3f_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_parseRefDefTitle_x3f_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_parseRefDefTitle_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_parseLinkRefDef_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_parseLinkRefDef_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_sourceFrom_x3f_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_sourceFrom_x3f_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_sourceFrom_x3f_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_sourceFrom_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_sourceFrom_x3f_spec__1(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_sourceFrom_x3f_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_sourceFrom_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_sourceFrom_x3f___closed__0 = (const lean_object*)&l___private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_sourceFrom_x3f___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_sourceFrom_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_sourceFrom_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_struct_o_o_u8 l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_extractRefDefs_spec__0___flat___redArg___unboxed(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_extractRefDefs_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_extractRefDefs_spec__0___flat___redArg___unboxed___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_extractRefDefs_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Markdown_extractRefDefs___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Markdown_extractRefDefs___closed__0 = (const lean_object*)&l_Lean_Markdown_extractRefDefs___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Markdown_extractRefDefs(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_extractRefDefs___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_extractRefDefs_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_extractRefDefs_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_extractRefDefs_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_extractRefDefs_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_parseLinkLabel_x3f_spec__0___flat___redArg___lam__0(lean_object* v_fst_1_, lean_object* v___x_2_, lean_object* v___x_3_, lean_object* v_____r_4_, uint8_t v_sawNonWs_5_, uint8_t v_sawNewline_6_){
_start:
{
lean_object* v___x_7_; lean_object* v___x_8_; lean_object* v___x_9_; lean_object* v___x_10_; lean_object* v___x_11_; lean_object* v___x_12_; lean_object* v___x_13_; lean_object* v___x_14_; lean_object* v___x_15_; lean_object* v___x_16_; 
v___x_7_ = lean_unsigned_to_nat(1u);
v___x_8_ = lean_nat_add(v_fst_1_, v___x_7_);
v___x_9_ = lean_box(v_sawNonWs_5_);
v___x_10_ = lean_box(v_sawNewline_6_);
v___x_11_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_11_, 0, v___x_9_);
lean_ctor_set(v___x_11_, 1, v___x_10_);
v___x_12_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_12_, 0, v___x_8_);
lean_ctor_set(v___x_12_, 1, v___x_11_);
v___x_13_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_13_, 0, v___x_2_);
lean_ctor_set(v___x_13_, 1, v___x_12_);
v___x_14_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_14_, 0, v___x_3_);
lean_ctor_set(v___x_14_, 1, v___x_13_);
v___x_15_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_15_, 0, v___x_14_);
v___x_16_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_16_, 0, v___x_15_);
return v___x_16_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_parseLinkLabel_x3f_spec__0___flat___redArg___lam__0___boxed(lean_object* v_fst_17_, lean_object* v___x_18_, lean_object* v___x_19_, lean_object* v_____r_20_, lean_object* v_sawNonWs_21_, lean_object* v_sawNewline_22_){
_start:
{
uint8_t v_sawNonWs_boxed_23_; uint8_t v_sawNewline_boxed_24_; lean_object* v_res_25_; 
v_sawNonWs_boxed_23_ = lean_unbox(v_sawNonWs_21_);
v_sawNewline_boxed_24_ = lean_unbox(v_sawNewline_22_);
v_res_25_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_parseLinkLabel_x3f_spec__0___flat___redArg___lam__0(v_fst_17_, v___x_18_, v___x_19_, v_____r_20_, v_sawNonWs_boxed_23_, v_sawNewline_boxed_24_);
lean_dec(v_fst_17_);
return v_res_25_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_parseLinkLabel_x3f_spec__0___flat___redArg(lean_object* v_s_26_, lean_object* v_labelStart_27_, lean_object* v_fst_28_, lean_object* v_fst_29_, lean_object* v_fst_30_, uint8_t v_fst_31_, uint8_t v_snd_32_){
_start:
{
lean_object* v___x_33_; lean_object* v___x_34_; uint8_t v___x_35_; 
lean_dec(v_fst_28_);
v___x_33_ = lean_box(0);
v___x_34_ = lean_unsigned_to_nat(1000u);
v___x_35_ = lean_nat_dec_lt(v_fst_30_, v___x_34_);
if (v___x_35_ == 0)
{
lean_object* v___x_36_; lean_object* v___x_37_; lean_object* v___x_38_; lean_object* v___x_39_; lean_object* v___x_40_; lean_object* v___x_41_; lean_object* v___x_42_; 
lean_dec(v_labelStart_27_);
v___x_36_ = lean_box(v_fst_31_);
v___x_37_ = lean_box(v_snd_32_);
v___x_38_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_38_, 0, v___x_36_);
lean_ctor_set(v___x_38_, 1, v___x_37_);
v___x_39_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_39_, 0, v_fst_30_);
lean_ctor_set(v___x_39_, 1, v___x_38_);
v___x_40_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_40_, 0, v_fst_29_);
lean_ctor_set(v___x_40_, 1, v___x_39_);
v___x_41_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_41_, 0, v___x_33_);
lean_ctor_set(v___x_41_, 1, v___x_40_);
v___x_42_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_42_, 0, v___x_41_);
return v___x_42_;
}
else
{
lean_object* v___x_43_; 
v___x_43_ = l_Lean_Markdown_InlineCursor_front_x3f(v_s_26_, v_fst_29_);
if (lean_obj_tag(v___x_43_) == 1)
{
lean_object* v_val_44_; lean_object* v___x_46_; uint8_t v_isShared_47_; uint8_t v_isSharedCheck_122_; 
v_val_44_ = lean_ctor_get(v___x_43_, 0);
v_isSharedCheck_122_ = !lean_is_exclusive(v___x_43_);
if (v_isSharedCheck_122_ == 0)
{
v___x_46_ = v___x_43_;
v_isShared_47_ = v_isSharedCheck_122_;
goto v_resetjp_45_;
}
else
{
lean_inc(v_val_44_);
lean_dec(v___x_43_);
v___x_46_ = lean_box(0);
v_isShared_47_ = v_isSharedCheck_122_;
goto v_resetjp_45_;
}
v_resetjp_45_:
{
lean_object* v___y_49_; uint8_t v_sawNonWs_71_; lean_object* v___x_72_; uint32_t v___x_111_; uint32_t v___x_112_; uint8_t v___x_113_; 
v_sawNonWs_71_ = 0;
lean_inc_ref(v_fst_29_);
v___x_72_ = l_Lean_Markdown_InlineCursor_drop1(v_s_26_, v_fst_29_);
v___x_111_ = 92;
v___x_112_ = lean_unbox_uint32(v_val_44_);
v___x_113_ = lean_uint32_dec_eq(v___x_112_, v___x_111_);
if (v___x_113_ == 0)
{
goto v___jp_76_;
}
else
{
lean_object* v___x_114_; 
v___x_114_ = l_Lean_Markdown_InlineCursor_front_x3f(v_s_26_, v___x_72_);
if (lean_obj_tag(v___x_114_) == 0)
{
goto v___jp_76_;
}
else
{
lean_object* v_val_115_; uint32_t v___x_116_; uint8_t v___x_117_; 
v_val_115_ = lean_ctor_get(v___x_114_, 0);
lean_inc(v_val_115_);
lean_dec_ref_known(v___x_114_, 1);
v___x_116_ = lean_unbox_uint32(v_val_115_);
lean_dec(v_val_115_);
v___x_117_ = l_Lean_Markdown_isAsciiPunctuation(v___x_116_);
if (v___x_117_ == 0)
{
goto v___jp_76_;
}
else
{
lean_object* v___x_118_; lean_object* v___x_119_; lean_object* v___x_120_; 
lean_del_object(v___x_46_);
lean_dec(v_val_44_);
lean_dec_ref(v_fst_29_);
v___x_118_ = l_Lean_Markdown_InlineCursor_drop1(v_s_26_, v___x_72_);
v___x_119_ = lean_unsigned_to_nat(2u);
v___x_120_ = lean_nat_add(v_fst_30_, v___x_119_);
lean_dec(v_fst_30_);
v_fst_28_ = v___x_33_;
v_fst_29_ = v___x_118_;
v_fst_30_ = v___x_120_;
v_fst_31_ = v___x_35_;
v_snd_32_ = v_sawNonWs_71_;
goto _start;
}
}
}
v___jp_48_:
{
if (lean_obj_tag(v___y_49_) == 0)
{
lean_dec(v_labelStart_27_);
return v___x_33_;
}
else
{
lean_object* v_val_50_; lean_object* v___x_52_; uint8_t v_isShared_53_; uint8_t v_isSharedCheck_70_; 
v_val_50_ = lean_ctor_get(v___y_49_, 0);
v_isSharedCheck_70_ = !lean_is_exclusive(v___y_49_);
if (v_isSharedCheck_70_ == 0)
{
v___x_52_ = v___y_49_;
v_isShared_53_ = v_isSharedCheck_70_;
goto v_resetjp_51_;
}
else
{
lean_inc(v_val_50_);
lean_dec(v___y_49_);
v___x_52_ = lean_box(0);
v_isShared_53_ = v_isSharedCheck_70_;
goto v_resetjp_51_;
}
v_resetjp_51_:
{
if (lean_obj_tag(v_val_50_) == 0)
{
lean_object* v_a_54_; lean_object* v___x_56_; 
lean_dec(v_labelStart_27_);
v_a_54_ = lean_ctor_get(v_val_50_, 0);
lean_inc(v_a_54_);
lean_dec_ref_known(v_val_50_, 1);
if (v_isShared_53_ == 0)
{
lean_ctor_set(v___x_52_, 0, v_a_54_);
v___x_56_ = v___x_52_;
goto v_reusejp_55_;
}
else
{
lean_object* v_reuseFailAlloc_57_; 
v_reuseFailAlloc_57_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_57_, 0, v_a_54_);
v___x_56_ = v_reuseFailAlloc_57_;
goto v_reusejp_55_;
}
v_reusejp_55_:
{
return v___x_56_;
}
}
else
{
lean_object* v_a_58_; lean_object* v___f_59_; lean_object* v___f_60_; lean_object* v___f_61_; lean_object* v___f_62_; lean_object* v___f_63_; lean_object* v___f_64_; lean_object* v___f_65_; lean_object* v___f_66_; uint8_t v___x_67_; uint8_t v___x_68_; 
lean_del_object(v___x_52_);
v_a_58_ = lean_ctor_get(v_val_50_, 0);
lean_inc(v_a_58_);
lean_dec_ref_known(v_val_50_, 1);
v___f_59_ = lean_ctor_get(v_a_58_, 1);
lean_inc(v___f_59_);
v___f_60_ = lean_ctor_get(v___f_59_, 1);
lean_inc(v___f_60_);
v___f_61_ = lean_ctor_get(v___f_60_, 1);
lean_inc(v___f_61_);
v___f_62_ = lean_ctor_get(v_a_58_, 0);
lean_inc(v___f_62_);
lean_dec(v_a_58_);
v___f_63_ = lean_ctor_get(v___f_59_, 0);
lean_inc(v___f_63_);
lean_dec(v___f_59_);
v___f_64_ = lean_ctor_get(v___f_60_, 0);
lean_inc(v___f_64_);
lean_dec(v___f_60_);
v___f_65_ = lean_ctor_get(v___f_61_, 0);
lean_inc(v___f_65_);
v___f_66_ = lean_ctor_get(v___f_61_, 1);
lean_inc(v___f_66_);
lean_dec(v___f_61_);
v___x_67_ = lean_unbox(v___f_65_);
lean_dec(v___f_65_);
v___x_68_ = lean_unbox(v___f_66_);
lean_dec(v___f_66_);
v_fst_28_ = v___f_62_;
v_fst_29_ = v___f_63_;
v_fst_30_ = v___f_64_;
v_fst_31_ = v___x_67_;
v_snd_32_ = v___x_68_;
goto _start;
}
}
}
}
v___jp_73_:
{
lean_object* v___x_74_; lean_object* v___x_75_; 
v___x_74_ = lean_box(0);
v___x_75_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_parseLinkLabel_x3f_spec__0___flat___redArg___lam__0(v_fst_30_, v___x_72_, v___x_33_, v___x_74_, v_fst_31_, v_snd_32_);
lean_dec(v_fst_30_);
v___y_49_ = v___x_75_;
goto v___jp_48_;
}
v___jp_76_:
{
uint32_t v___x_77_; uint32_t v___x_78_; uint8_t v___x_79_; 
v___x_77_ = 93;
v___x_78_ = lean_unbox_uint32(v_val_44_);
v___x_79_ = lean_uint32_dec_eq(v___x_78_, v___x_77_);
if (v___x_79_ == 0)
{
uint32_t v___x_80_; uint32_t v___x_81_; uint8_t v___x_82_; 
lean_del_object(v___x_46_);
v___x_80_ = 91;
v___x_81_ = lean_unbox_uint32(v_val_44_);
v___x_82_ = lean_uint32_dec_eq(v___x_81_, v___x_80_);
if (v___x_82_ == 0)
{
lean_object* v___x_83_; 
v___x_83_ = l_Lean_Markdown_InlineCursor_parseLineEnding_x3f(v_s_26_, v_fst_29_);
if (lean_obj_tag(v___x_83_) == 1)
{
lean_object* v_val_84_; 
lean_dec_ref(v___x_72_);
lean_dec(v_val_44_);
v_val_84_ = lean_ctor_get(v___x_83_, 0);
lean_inc(v_val_84_);
lean_dec_ref_known(v___x_83_, 1);
if (v_snd_32_ == 0)
{
lean_object* v_snd_85_; lean_object* v___x_86_; lean_object* v___x_87_; 
v_snd_85_ = lean_ctor_get(v_val_84_, 1);
lean_inc(v_snd_85_);
lean_dec(v_val_84_);
v___x_86_ = lean_unsigned_to_nat(1u);
v___x_87_ = lean_nat_add(v_fst_30_, v___x_86_);
lean_dec(v_fst_30_);
v_fst_28_ = v___x_33_;
v_fst_29_ = v_snd_85_;
v_fst_30_ = v___x_87_;
v_snd_32_ = v___x_35_;
goto _start;
}
else
{
lean_dec(v_val_84_);
lean_dec(v_fst_30_);
lean_dec(v_labelStart_27_);
return v___x_33_;
}
}
else
{
uint32_t v___x_89_; uint32_t v___x_90_; uint8_t v___x_91_; 
lean_dec(v___x_83_);
v___x_89_ = 32;
v___x_90_ = lean_unbox_uint32(v_val_44_);
v___x_91_ = lean_uint32_dec_eq(v___x_90_, v___x_89_);
if (v___x_91_ == 0)
{
uint32_t v___x_92_; uint32_t v___x_93_; uint8_t v___x_94_; 
v___x_92_ = 9;
v___x_93_ = lean_unbox_uint32(v_val_44_);
lean_dec(v_val_44_);
v___x_94_ = lean_uint32_dec_eq(v___x_93_, v___x_92_);
if (v___x_94_ == 0)
{
lean_object* v___x_95_; lean_object* v___x_96_; 
v___x_95_ = lean_box(0);
v___x_96_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_parseLinkLabel_x3f_spec__0___flat___redArg___lam__0(v_fst_30_, v___x_72_, v___x_33_, v___x_95_, v___x_35_, v_sawNonWs_71_);
lean_dec(v_fst_30_);
v___y_49_ = v___x_96_;
goto v___jp_48_;
}
else
{
goto v___jp_73_;
}
}
else
{
lean_dec(v_val_44_);
goto v___jp_73_;
}
}
}
else
{
lean_dec_ref(v___x_72_);
lean_dec(v_val_44_);
lean_dec(v_fst_30_);
lean_dec_ref(v_fst_29_);
lean_dec(v_labelStart_27_);
return v___x_33_;
}
}
else
{
lean_dec_ref(v___x_72_);
lean_dec(v_val_44_);
if (v_fst_31_ == 0)
{
lean_del_object(v___x_46_);
lean_dec(v_fst_30_);
lean_dec_ref(v_fst_29_);
lean_dec(v_labelStart_27_);
return v___x_33_;
}
else
{
lean_object* v_source_97_; lean_object* v_startPos_98_; lean_object* v___x_99_; lean_object* v___x_100_; lean_object* v___x_102_; 
v_source_97_ = lean_ctor_get(v_fst_29_, 0);
v_startPos_98_ = lean_ctor_get(v_fst_29_, 2);
lean_inc(v_startPos_98_);
v___x_99_ = l_Lean_Markdown_InlineSource_linesBetween(v_s_26_, v_source_97_, v_labelStart_27_, v_startPos_98_);
lean_inc_ref(v_fst_29_);
v___x_100_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_100_, 0, v___x_99_);
lean_ctor_set(v___x_100_, 1, v_fst_29_);
if (v_isShared_47_ == 0)
{
lean_ctor_set(v___x_46_, 0, v___x_100_);
v___x_102_ = v___x_46_;
goto v_reusejp_101_;
}
else
{
lean_object* v_reuseFailAlloc_110_; 
v_reuseFailAlloc_110_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_110_, 0, v___x_100_);
v___x_102_ = v_reuseFailAlloc_110_;
goto v_reusejp_101_;
}
v_reusejp_101_:
{
lean_object* v___x_103_; lean_object* v___x_104_; lean_object* v___x_105_; lean_object* v___x_106_; lean_object* v___x_107_; lean_object* v___x_108_; lean_object* v___x_109_; 
v___x_103_ = lean_box(v_fst_31_);
v___x_104_ = lean_box(v_snd_32_);
v___x_105_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_105_, 0, v___x_103_);
lean_ctor_set(v___x_105_, 1, v___x_104_);
v___x_106_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_106_, 0, v_fst_30_);
lean_ctor_set(v___x_106_, 1, v___x_105_);
v___x_107_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_107_, 0, v_fst_29_);
lean_ctor_set(v___x_107_, 1, v___x_106_);
v___x_108_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_108_, 0, v___x_102_);
lean_ctor_set(v___x_108_, 1, v___x_107_);
v___x_109_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_109_, 0, v___x_108_);
return v___x_109_;
}
}
}
}
}
}
else
{
lean_object* v___x_123_; lean_object* v___x_124_; lean_object* v___x_125_; lean_object* v___x_126_; lean_object* v___x_127_; lean_object* v___x_128_; lean_object* v___x_129_; 
lean_dec(v___x_43_);
lean_dec(v_labelStart_27_);
v___x_123_ = lean_box(v_fst_31_);
v___x_124_ = lean_box(v_snd_32_);
v___x_125_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_125_, 0, v___x_123_);
lean_ctor_set(v___x_125_, 1, v___x_124_);
v___x_126_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_126_, 0, v_fst_30_);
lean_ctor_set(v___x_126_, 1, v___x_125_);
v___x_127_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_127_, 0, v_fst_29_);
lean_ctor_set(v___x_127_, 1, v___x_126_);
v___x_128_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_128_, 0, v___x_33_);
lean_ctor_set(v___x_128_, 1, v___x_127_);
v___x_129_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_129_, 0, v___x_128_);
return v___x_129_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_parseLinkLabel_x3f_spec__0___flat___redArg___boxed(lean_object* v_s_130_, lean_object* v_labelStart_131_, lean_object* v_fst_132_, lean_object* v_fst_133_, lean_object* v_fst_134_, lean_object* v_fst_135_, lean_object* v_snd_136_){
_start:
{
uint8_t v_fst_boxed_137_; uint8_t v_snd_boxed_138_; lean_object* v_res_139_; 
v_fst_boxed_137_ = lean_unbox(v_fst_135_);
v_snd_boxed_138_ = lean_unbox(v_snd_136_);
v_res_139_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_parseLinkLabel_x3f_spec__0___flat___redArg(v_s_130_, v_labelStart_131_, v_fst_132_, v_fst_133_, v_fst_134_, v_fst_boxed_137_, v_snd_boxed_138_);
lean_dec_ref(v_s_130_);
return v_res_139_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_parseLinkLabel_x3f(lean_object* v_s_140_, lean_object* v_cur_141_){
_start:
{
lean_object* v_startPos_142_; lean_object* v_len_143_; uint8_t v_sawNonWs_144_; lean_object* v___x_145_; lean_object* v___x_146_; 
v_startPos_142_ = lean_ctor_get(v_cur_141_, 2);
lean_inc(v_startPos_142_);
v_len_143_ = lean_unsigned_to_nat(0u);
v_sawNonWs_144_ = 0;
v___x_145_ = lean_box(0);
v___x_146_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_parseLinkLabel_x3f_spec__0___flat___redArg(v_s_140_, v_startPos_142_, v___x_145_, v_cur_141_, v_len_143_, v_sawNonWs_144_, v_sawNonWs_144_);
if (lean_obj_tag(v___x_146_) == 0)
{
return v___x_145_;
}
else
{
lean_object* v_val_147_; lean_object* v_fst_148_; 
v_val_147_ = lean_ctor_get(v___x_146_, 0);
lean_inc(v_val_147_);
lean_dec_ref_known(v___x_146_, 1);
v_fst_148_ = lean_ctor_get(v_val_147_, 0);
lean_inc(v_fst_148_);
lean_dec(v_val_147_);
if (lean_obj_tag(v_fst_148_) == 0)
{
return v___x_145_;
}
else
{
return v_fst_148_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_parseLinkLabel_x3f___boxed(lean_object* v_s_149_, lean_object* v_cur_150_){
_start:
{
lean_object* v_res_151_; 
v_res_151_ = l_Lean_Markdown_parseLinkLabel_x3f(v_s_149_, v_cur_150_);
lean_dec_ref(v_s_149_);
return v_res_151_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_parseLinkLabel_x3f_spec__0___flat(lean_object* v_s_152_, lean_object* v_labelStart_153_, lean_object* v_inst_154_, lean_object* v_fst_155_, lean_object* v_fst_156_, lean_object* v_fst_157_, uint8_t v_fst_158_, uint8_t v_snd_159_){
_start:
{
lean_object* v___x_160_; 
v___x_160_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_parseLinkLabel_x3f_spec__0___flat___redArg(v_s_152_, v_labelStart_153_, v_fst_155_, v_fst_156_, v_fst_157_, v_fst_158_, v_snd_159_);
return v___x_160_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_parseLinkLabel_x3f_spec__0___flat___boxed(lean_object* v_s_161_, lean_object* v_labelStart_162_, lean_object* v_inst_163_, lean_object* v_fst_164_, lean_object* v_fst_165_, lean_object* v_fst_166_, lean_object* v_fst_167_, lean_object* v_snd_168_){
_start:
{
uint8_t v_fst_boxed_169_; uint8_t v_snd_boxed_170_; lean_object* v_res_171_; 
v_fst_boxed_169_ = lean_unbox(v_fst_167_);
v_snd_boxed_170_ = lean_unbox(v_snd_168_);
v_res_171_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_parseLinkLabel_x3f_spec__0___flat(v_s_161_, v_labelStart_162_, v_inst_163_, v_fst_164_, v_fst_165_, v_fst_166_, v_fst_boxed_169_, v_snd_boxed_170_);
lean_dec_ref(v_s_161_);
return v_res_171_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_parseLinkLabel_x3f_spec__0(lean_object* v_s_172_, lean_object* v_labelStart_173_, lean_object* v_inst_174_, lean_object* v_a_175_){
_start:
{
lean_object* v___f_176_; lean_object* v___f_177_; lean_object* v___f_178_; lean_object* v___f_179_; lean_object* v___f_180_; lean_object* v___f_181_; lean_object* v___f_182_; lean_object* v___f_183_; uint8_t v___x_184_; uint8_t v___x_185_; lean_object* v___x_186_; 
v___f_176_ = lean_ctor_get(v_a_175_, 1);
lean_inc(v___f_176_);
v___f_177_ = lean_ctor_get(v___f_176_, 1);
lean_inc(v___f_177_);
v___f_178_ = lean_ctor_get(v___f_177_, 1);
lean_inc(v___f_178_);
v___f_179_ = lean_ctor_get(v_a_175_, 0);
lean_inc(v___f_179_);
lean_dec_ref(v_a_175_);
v___f_180_ = lean_ctor_get(v___f_176_, 0);
lean_inc(v___f_180_);
lean_dec(v___f_176_);
v___f_181_ = lean_ctor_get(v___f_177_, 0);
lean_inc(v___f_181_);
lean_dec(v___f_177_);
v___f_182_ = lean_ctor_get(v___f_178_, 0);
lean_inc(v___f_182_);
v___f_183_ = lean_ctor_get(v___f_178_, 1);
lean_inc(v___f_183_);
lean_dec(v___f_178_);
v___x_184_ = lean_unbox(v___f_182_);
lean_dec(v___f_182_);
v___x_185_ = lean_unbox(v___f_183_);
lean_dec(v___f_183_);
v___x_186_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_parseLinkLabel_x3f_spec__0___flat___redArg(v_s_172_, v_labelStart_173_, v___f_179_, v___f_180_, v___f_181_, v___x_184_, v___x_185_);
return v___x_186_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_parseLinkLabel_x3f_spec__0___boxed(lean_object* v_s_187_, lean_object* v_labelStart_188_, lean_object* v_inst_189_, lean_object* v_a_190_){
_start:
{
lean_object* v_res_191_; 
v_res_191_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_parseLinkLabel_x3f_spec__0(v_s_187_, v_labelStart_188_, v_inst_189_, v_a_190_);
lean_dec_ref(v_s_187_);
return v_res_191_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_skipRefDefDestGap_spec__0___flat___redArg(lean_object* v_s_192_, lean_object* v_fst_193_, lean_object* v_snd_194_){
_start:
{
lean_object* v___x_195_; 
v___x_195_ = l_Lean_Markdown_InlineCursor_front_x3f(v_s_192_, v_fst_193_);
if (lean_obj_tag(v___x_195_) == 1)
{
lean_object* v_val_196_; lean_object* v___x_198_; uint8_t v_isShared_199_; uint8_t v_isSharedCheck_222_; 
v_val_196_ = lean_ctor_get(v___x_195_, 0);
v_isSharedCheck_222_ = !lean_is_exclusive(v___x_195_);
if (v_isSharedCheck_222_ == 0)
{
v___x_198_ = v___x_195_;
v_isShared_199_ = v_isSharedCheck_222_;
goto v_resetjp_197_;
}
else
{
lean_inc(v_val_196_);
lean_dec(v___x_195_);
v___x_198_ = lean_box(0);
v_isShared_199_ = v_isSharedCheck_222_;
goto v_resetjp_197_;
}
v_resetjp_197_:
{
uint32_t v___x_203_; uint32_t v___x_204_; uint8_t v___x_205_; 
v___x_203_ = 32;
v___x_204_ = lean_unbox_uint32(v_val_196_);
v___x_205_ = lean_uint32_dec_eq(v___x_204_, v___x_203_);
if (v___x_205_ == 0)
{
uint32_t v___x_206_; uint32_t v___x_207_; uint8_t v___x_208_; 
v___x_206_ = 9;
v___x_207_ = lean_unbox_uint32(v_val_196_);
lean_dec(v_val_196_);
v___x_208_ = lean_uint32_dec_eq(v___x_207_, v___x_206_);
if (v___x_208_ == 0)
{
lean_object* v___x_209_; 
lean_inc_ref(v_fst_193_);
v___x_209_ = l_Lean_Markdown_InlineCursor_parseLineEnding_x3f(v_s_192_, v_fst_193_);
if (lean_obj_tag(v___x_209_) == 1)
{
lean_object* v_val_210_; lean_object* v_snd_211_; lean_object* v___x_212_; lean_object* v___x_213_; lean_object* v___x_214_; uint8_t v___x_215_; 
lean_del_object(v___x_198_);
lean_dec_ref(v_fst_193_);
v_val_210_ = lean_ctor_get(v___x_209_, 0);
lean_inc(v_val_210_);
lean_dec_ref_known(v___x_209_, 1);
v_snd_211_ = lean_ctor_get(v_val_210_, 1);
lean_inc(v_snd_211_);
lean_dec(v_val_210_);
v___x_212_ = lean_unsigned_to_nat(1u);
v___x_213_ = lean_unsigned_to_nat(2u);
v___x_214_ = lean_nat_add(v_snd_194_, v___x_212_);
lean_dec(v_snd_194_);
v___x_215_ = lean_nat_dec_le(v___x_213_, v___x_214_);
if (v___x_215_ == 0)
{
v_fst_193_ = v_snd_211_;
v_snd_194_ = v___x_214_;
goto _start;
}
else
{
lean_object* v___x_217_; 
lean_dec(v___x_214_);
lean_dec(v_snd_211_);
v___x_217_ = lean_box(0);
return v___x_217_;
}
}
else
{
lean_object* v___x_218_; lean_object* v___x_220_; 
lean_dec(v___x_209_);
v___x_218_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_218_, 0, v_fst_193_);
lean_ctor_set(v___x_218_, 1, v_snd_194_);
if (v_isShared_199_ == 0)
{
lean_ctor_set(v___x_198_, 0, v___x_218_);
v___x_220_ = v___x_198_;
goto v_reusejp_219_;
}
else
{
lean_object* v_reuseFailAlloc_221_; 
v_reuseFailAlloc_221_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_221_, 0, v___x_218_);
v___x_220_ = v_reuseFailAlloc_221_;
goto v_reusejp_219_;
}
v_reusejp_219_:
{
return v___x_220_;
}
}
}
else
{
lean_del_object(v___x_198_);
goto v___jp_200_;
}
}
else
{
lean_del_object(v___x_198_);
lean_dec(v_val_196_);
goto v___jp_200_;
}
v___jp_200_:
{
lean_object* v___x_201_; 
v___x_201_ = l_Lean_Markdown_InlineCursor_drop1(v_s_192_, v_fst_193_);
v_fst_193_ = v___x_201_;
goto _start;
}
}
}
else
{
lean_object* v___x_223_; lean_object* v___x_224_; 
lean_dec(v___x_195_);
v___x_223_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_223_, 0, v_fst_193_);
lean_ctor_set(v___x_223_, 1, v_snd_194_);
v___x_224_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_224_, 0, v___x_223_);
return v___x_224_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_skipRefDefDestGap_spec__0___flat___redArg___boxed(lean_object* v_s_225_, lean_object* v_fst_226_, lean_object* v_snd_227_){
_start:
{
lean_object* v_res_228_; 
v_res_228_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_skipRefDefDestGap_spec__0___flat___redArg(v_s_225_, v_fst_226_, v_snd_227_);
lean_dec_ref(v_s_225_);
return v_res_228_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_skipRefDefDestGap(lean_object* v_s_229_, lean_object* v_cur_230_){
_start:
{
lean_object* v_endingsSeen_231_; lean_object* v___x_232_; 
v_endingsSeen_231_ = lean_unsigned_to_nat(0u);
v___x_232_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_skipRefDefDestGap_spec__0___flat___redArg(v_s_229_, v_cur_230_, v_endingsSeen_231_);
if (lean_obj_tag(v___x_232_) == 0)
{
lean_object* v___x_233_; 
v___x_233_ = lean_box(0);
return v___x_233_;
}
else
{
lean_object* v_val_234_; lean_object* v___x_236_; uint8_t v_isShared_237_; uint8_t v_isSharedCheck_242_; 
v_val_234_ = lean_ctor_get(v___x_232_, 0);
v_isSharedCheck_242_ = !lean_is_exclusive(v___x_232_);
if (v_isSharedCheck_242_ == 0)
{
v___x_236_ = v___x_232_;
v_isShared_237_ = v_isSharedCheck_242_;
goto v_resetjp_235_;
}
else
{
lean_inc(v_val_234_);
lean_dec(v___x_232_);
v___x_236_ = lean_box(0);
v_isShared_237_ = v_isSharedCheck_242_;
goto v_resetjp_235_;
}
v_resetjp_235_:
{
lean_object* v_fst_238_; lean_object* v___x_240_; 
v_fst_238_ = lean_ctor_get(v_val_234_, 0);
lean_inc(v_fst_238_);
lean_dec(v_val_234_);
if (v_isShared_237_ == 0)
{
lean_ctor_set(v___x_236_, 0, v_fst_238_);
v___x_240_ = v___x_236_;
goto v_reusejp_239_;
}
else
{
lean_object* v_reuseFailAlloc_241_; 
v_reuseFailAlloc_241_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_241_, 0, v_fst_238_);
v___x_240_ = v_reuseFailAlloc_241_;
goto v_reusejp_239_;
}
v_reusejp_239_:
{
return v___x_240_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_skipRefDefDestGap___boxed(lean_object* v_s_243_, lean_object* v_cur_244_){
_start:
{
lean_object* v_res_245_; 
v_res_245_ = l___private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_skipRefDefDestGap(v_s_243_, v_cur_244_);
lean_dec_ref(v_s_243_);
return v_res_245_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_skipRefDefDestGap_spec__0___flat(lean_object* v_s_246_, lean_object* v_inst_247_, lean_object* v_fst_248_, lean_object* v_snd_249_){
_start:
{
lean_object* v___x_250_; 
v___x_250_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_skipRefDefDestGap_spec__0___flat___redArg(v_s_246_, v_fst_248_, v_snd_249_);
return v___x_250_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_skipRefDefDestGap_spec__0___flat___boxed(lean_object* v_s_251_, lean_object* v_inst_252_, lean_object* v_fst_253_, lean_object* v_snd_254_){
_start:
{
lean_object* v_res_255_; 
v_res_255_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_skipRefDefDestGap_spec__0___flat(v_s_251_, v_inst_252_, v_fst_253_, v_snd_254_);
lean_dec_ref(v_s_251_);
return v_res_255_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_skipRefDefDestGap_spec__0(lean_object* v_s_256_, lean_object* v_inst_257_, lean_object* v_a_258_){
_start:
{
lean_object* v___f_259_; lean_object* v___f_260_; lean_object* v___x_261_; 
v___f_259_ = lean_ctor_get(v_a_258_, 0);
lean_inc(v___f_259_);
v___f_260_ = lean_ctor_get(v_a_258_, 1);
lean_inc(v___f_260_);
lean_dec_ref(v_a_258_);
v___x_261_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_skipRefDefDestGap_spec__0___flat___redArg(v_s_256_, v___f_259_, v___f_260_);
return v___x_261_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_skipRefDefDestGap_spec__0___boxed(lean_object* v_s_262_, lean_object* v_inst_263_, lean_object* v_a_264_){
_start:
{
lean_object* v_res_265_; 
v_res_265_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_skipRefDefDestGap_spec__0(v_s_262_, v_inst_263_, v_a_264_);
lean_dec_ref(v_s_262_);
return v_res_265_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_consumeRefDefLineEnd_spec__0(lean_object* v_x_266_, lean_object* v_x_267_){
_start:
{
if (lean_obj_tag(v_x_266_) == 0)
{
if (lean_obj_tag(v_x_267_) == 0)
{
uint8_t v___x_268_; 
v___x_268_ = 1;
return v___x_268_;
}
else
{
uint8_t v___x_269_; 
v___x_269_ = 0;
return v___x_269_;
}
}
else
{
if (lean_obj_tag(v_x_267_) == 0)
{
uint8_t v___x_270_; 
v___x_270_ = 0;
return v___x_270_;
}
else
{
lean_object* v_val_271_; lean_object* v_val_272_; uint32_t v___x_273_; uint32_t v___x_274_; uint8_t v___x_275_; 
v_val_271_ = lean_ctor_get(v_x_266_, 0);
v_val_272_ = lean_ctor_get(v_x_267_, 0);
v___x_273_ = lean_unbox_uint32(v_val_271_);
v___x_274_ = lean_unbox_uint32(v_val_272_);
v___x_275_ = lean_uint32_dec_eq(v___x_273_, v___x_274_);
return v___x_275_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_consumeRefDefLineEnd_spec__0___boxed(lean_object* v_x_276_, lean_object* v_x_277_){
_start:
{
uint8_t v_res_278_; lean_object* v_r_279_; 
v_res_278_ = l_instBEqOption_beq___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_consumeRefDefLineEnd_spec__0(v_x_276_, v_x_277_);
lean_dec(v_x_277_);
lean_dec(v_x_276_);
v_r_279_ = lean_box(v_res_278_);
return v_r_279_;
}
}
static lean_object* _init_l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_consumeRefDefLineEnd_spec__1___redArg___closed__0___boxed__const__1(void){
_start:
{
uint32_t v___x_280_; lean_object* v___x_281_; 
v___x_280_ = 32;
v___x_281_ = lean_box_uint32(v___x_280_);
return v___x_281_;
}
}
static lean_object* _init_l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_consumeRefDefLineEnd_spec__1___redArg___closed__0(void){
_start:
{
lean_object* v___x_282_; lean_object* v___x_283_; 
v___x_282_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_consumeRefDefLineEnd_spec__1___redArg___closed__0___boxed__const__1;
v___x_283_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_283_, 0, v___x_282_);
return v___x_283_;
}
}
static lean_object* _init_l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_consumeRefDefLineEnd_spec__1___redArg___closed__1___boxed__const__1(void){
_start:
{
uint32_t v___x_284_; lean_object* v___x_285_; 
v___x_284_ = 9;
v___x_285_ = lean_box_uint32(v___x_284_);
return v___x_285_;
}
}
static lean_object* _init_l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_consumeRefDefLineEnd_spec__1___redArg___closed__1(void){
_start:
{
lean_object* v___x_286_; lean_object* v___x_287_; 
v___x_286_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_consumeRefDefLineEnd_spec__1___redArg___closed__1___boxed__const__1;
v___x_287_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_287_, 0, v___x_286_);
return v___x_287_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_consumeRefDefLineEnd_spec__1___redArg(lean_object* v_s_288_, lean_object* v_a_289_){
_start:
{
lean_object* v___x_293_; lean_object* v___x_294_; uint8_t v___x_295_; 
v___x_293_ = l_Lean_Markdown_InlineCursor_front_x3f(v_s_288_, v_a_289_);
v___x_294_ = lean_obj_once(&l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_consumeRefDefLineEnd_spec__1___redArg___closed__0, &l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_consumeRefDefLineEnd_spec__1___redArg___closed__0_once, _init_l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_consumeRefDefLineEnd_spec__1___redArg___closed__0);
v___x_295_ = l_instBEqOption_beq___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_consumeRefDefLineEnd_spec__0(v___x_293_, v___x_294_);
if (v___x_295_ == 0)
{
lean_object* v___x_296_; uint8_t v___x_297_; 
v___x_296_ = lean_obj_once(&l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_consumeRefDefLineEnd_spec__1___redArg___closed__1, &l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_consumeRefDefLineEnd_spec__1___redArg___closed__1_once, _init_l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_consumeRefDefLineEnd_spec__1___redArg___closed__1);
v___x_297_ = l_instBEqOption_beq___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_consumeRefDefLineEnd_spec__0(v___x_293_, v___x_296_);
lean_dec(v___x_293_);
if (v___x_297_ == 0)
{
lean_object* v___x_298_; 
v___x_298_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_298_, 0, v_a_289_);
return v___x_298_;
}
else
{
goto v___jp_290_;
}
}
else
{
lean_dec(v___x_293_);
goto v___jp_290_;
}
v___jp_290_:
{
lean_object* v___x_291_; 
v___x_291_ = l_Lean_Markdown_InlineCursor_drop1(v_s_288_, v_a_289_);
v_a_289_ = v___x_291_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_consumeRefDefLineEnd_spec__1___redArg___boxed(lean_object* v_s_299_, lean_object* v_a_300_){
_start:
{
lean_object* v_res_301_; 
v_res_301_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_consumeRefDefLineEnd_spec__1___redArg(v_s_299_, v_a_300_);
lean_dec_ref(v_s_299_);
return v_res_301_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_consumeRefDefLineEnd(lean_object* v_s_302_, lean_object* v_cur_303_){
_start:
{
lean_object* v___x_304_; 
v___x_304_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_consumeRefDefLineEnd_spec__1___redArg(v_s_302_, v_cur_303_);
if (lean_obj_tag(v___x_304_) == 0)
{
return v___x_304_;
}
else
{
lean_object* v_val_305_; uint8_t v___x_306_; 
v_val_305_ = lean_ctor_get(v___x_304_, 0);
v___x_306_ = l_Lean_Markdown_InlineCursor_isEmpty___redArg(v_val_305_);
if (v___x_306_ == 0)
{
lean_object* v___x_307_; 
lean_inc(v_val_305_);
lean_dec_ref_known(v___x_304_, 1);
v___x_307_ = l_Lean_Markdown_InlineCursor_parseLineEnding_x3f(v_s_302_, v_val_305_);
if (lean_obj_tag(v___x_307_) == 1)
{
lean_object* v_val_308_; lean_object* v___x_310_; uint8_t v_isShared_311_; uint8_t v_isSharedCheck_316_; 
v_val_308_ = lean_ctor_get(v___x_307_, 0);
v_isSharedCheck_316_ = !lean_is_exclusive(v___x_307_);
if (v_isSharedCheck_316_ == 0)
{
v___x_310_ = v___x_307_;
v_isShared_311_ = v_isSharedCheck_316_;
goto v_resetjp_309_;
}
else
{
lean_inc(v_val_308_);
lean_dec(v___x_307_);
v___x_310_ = lean_box(0);
v_isShared_311_ = v_isSharedCheck_316_;
goto v_resetjp_309_;
}
v_resetjp_309_:
{
lean_object* v_snd_312_; lean_object* v___x_314_; 
v_snd_312_ = lean_ctor_get(v_val_308_, 1);
lean_inc(v_snd_312_);
lean_dec(v_val_308_);
if (v_isShared_311_ == 0)
{
lean_ctor_set(v___x_310_, 0, v_snd_312_);
v___x_314_ = v___x_310_;
goto v_reusejp_313_;
}
else
{
lean_object* v_reuseFailAlloc_315_; 
v_reuseFailAlloc_315_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_315_, 0, v_snd_312_);
v___x_314_ = v_reuseFailAlloc_315_;
goto v_reusejp_313_;
}
v_reusejp_313_:
{
return v___x_314_;
}
}
}
else
{
lean_object* v___x_317_; 
lean_dec(v___x_307_);
v___x_317_ = lean_box(0);
return v___x_317_;
}
}
else
{
return v___x_304_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_consumeRefDefLineEnd___boxed(lean_object* v_s_318_, lean_object* v_cur_319_){
_start:
{
lean_object* v_res_320_; 
v_res_320_ = l___private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_consumeRefDefLineEnd(v_s_318_, v_cur_319_);
lean_dec_ref(v_s_318_);
return v_res_320_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_consumeRefDefLineEnd_spec__1(lean_object* v_s_321_, lean_object* v_inst_322_, lean_object* v_a_323_){
_start:
{
lean_object* v___x_324_; 
v___x_324_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_consumeRefDefLineEnd_spec__1___redArg(v_s_321_, v_a_323_);
return v___x_324_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_consumeRefDefLineEnd_spec__1___boxed(lean_object* v_s_325_, lean_object* v_inst_326_, lean_object* v_a_327_){
_start:
{
lean_object* v_res_328_; 
v_res_328_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_consumeRefDefLineEnd_spec__1(v_s_325_, v_inst_326_, v_a_327_);
lean_dec_ref(v_s_325_);
return v_res_328_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_parseRefDefTitle_x3f_spec__0___flat___redArg(lean_object* v_s_329_, uint8_t v_fst_330_, lean_object* v_snd_331_){
_start:
{
lean_object* v___x_336_; lean_object* v___x_337_; uint8_t v___x_338_; 
v___x_336_ = l_Lean_Markdown_InlineCursor_front_x3f(v_s_329_, v_snd_331_);
v___x_337_ = lean_obj_once(&l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_consumeRefDefLineEnd_spec__1___redArg___closed__0, &l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_consumeRefDefLineEnd_spec__1___redArg___closed__0_once, _init_l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_consumeRefDefLineEnd_spec__1___redArg___closed__0);
v___x_338_ = l_instBEqOption_beq___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_consumeRefDefLineEnd_spec__0(v___x_336_, v___x_337_);
if (v___x_338_ == 0)
{
lean_object* v___x_339_; uint8_t v___x_340_; 
v___x_339_ = lean_obj_once(&l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_consumeRefDefLineEnd_spec__1___redArg___closed__1, &l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_consumeRefDefLineEnd_spec__1___redArg___closed__1_once, _init_l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_consumeRefDefLineEnd_spec__1___redArg___closed__1);
v___x_340_ = l_instBEqOption_beq___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_consumeRefDefLineEnd_spec__0(v___x_336_, v___x_339_);
lean_dec(v___x_336_);
if (v___x_340_ == 0)
{
lean_object* v___x_341_; lean_object* v___x_342_; lean_object* v___x_343_; 
v___x_341_ = lean_box(v_fst_330_);
v___x_342_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_342_, 0, v___x_341_);
lean_ctor_set(v___x_342_, 1, v_snd_331_);
v___x_343_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_343_, 0, v___x_342_);
return v___x_343_;
}
else
{
goto v___jp_332_;
}
}
else
{
lean_dec(v___x_336_);
goto v___jp_332_;
}
v___jp_332_:
{
uint8_t v___x_333_; lean_object* v___x_334_; 
v___x_333_ = 1;
v___x_334_ = l_Lean_Markdown_InlineCursor_drop1(v_s_329_, v_snd_331_);
v_fst_330_ = v___x_333_;
v_snd_331_ = v___x_334_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_parseRefDefTitle_x3f_spec__0___flat___redArg___boxed(lean_object* v_s_344_, lean_object* v_fst_345_, lean_object* v_snd_346_){
_start:
{
uint8_t v_fst_boxed_347_; lean_object* v_res_348_; 
v_fst_boxed_347_ = lean_unbox(v_fst_345_);
v_res_348_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_parseRefDefTitle_x3f_spec__0___flat___redArg(v_s_344_, v_fst_boxed_347_, v_snd_346_);
lean_dec_ref(v_s_344_);
return v_res_348_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_parseRefDefTitle_x3f(lean_object* v_s_349_, lean_object* v_cur_350_){
_start:
{
uint8_t v_sawWs_351_; lean_object* v___x_352_; 
v_sawWs_351_ = 0;
v___x_352_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_parseRefDefTitle_x3f_spec__0___flat___redArg(v_s_349_, v_sawWs_351_, v_cur_350_);
if (lean_obj_tag(v___x_352_) == 0)
{
lean_object* v___x_353_; 
v___x_353_ = lean_box(0);
return v___x_353_;
}
else
{
lean_object* v_val_354_; lean_object* v_fst_355_; lean_object* v_snd_356_; lean_object* v_openerR_358_; lean_object* v___x_380_; 
v_val_354_ = lean_ctor_get(v___x_352_, 0);
lean_inc(v_val_354_);
lean_dec_ref_known(v___x_352_, 1);
v_fst_355_ = lean_ctor_get(v_val_354_, 0);
lean_inc(v_fst_355_);
v_snd_356_ = lean_ctor_get(v_val_354_, 1);
lean_inc_n(v_snd_356_, 2);
lean_dec(v_val_354_);
v___x_380_ = l_Lean_Markdown_InlineCursor_parseLineEnding_x3f(v_s_349_, v_snd_356_);
if (lean_obj_tag(v___x_380_) == 1)
{
lean_object* v_val_381_; lean_object* v_snd_382_; lean_object* v___x_383_; 
lean_dec(v_snd_356_);
lean_dec(v_fst_355_);
v_val_381_ = lean_ctor_get(v___x_380_, 0);
lean_inc(v_val_381_);
lean_dec_ref_known(v___x_380_, 1);
v_snd_382_ = lean_ctor_get(v_val_381_, 1);
lean_inc(v_snd_382_);
lean_dec(v_val_381_);
v___x_383_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_consumeRefDefLineEnd_spec__1___redArg(v_s_349_, v_snd_382_);
if (lean_obj_tag(v___x_383_) == 0)
{
lean_object* v___x_384_; 
v___x_384_ = lean_box(0);
return v___x_384_;
}
else
{
lean_object* v_val_385_; 
v_val_385_ = lean_ctor_get(v___x_383_, 0);
lean_inc(v_val_385_);
lean_dec_ref_known(v___x_383_, 1);
v_openerR_358_ = v_val_385_;
goto v___jp_357_;
}
}
else
{
uint8_t v___x_386_; 
lean_dec(v___x_380_);
v___x_386_ = lean_unbox(v_fst_355_);
lean_dec(v_fst_355_);
if (v___x_386_ == 0)
{
lean_object* v___x_387_; 
lean_dec(v_snd_356_);
v___x_387_ = lean_box(0);
return v___x_387_;
}
else
{
v_openerR_358_ = v_snd_356_;
goto v___jp_357_;
}
}
v___jp_357_:
{
lean_object* v___x_359_; 
v___x_359_ = l_Lean_Markdown_parseLinkTitle_x3f(v_s_349_, v_openerR_358_);
if (lean_obj_tag(v___x_359_) == 0)
{
return v___x_359_;
}
else
{
lean_object* v_val_360_; lean_object* v_fst_361_; lean_object* v_snd_362_; lean_object* v___x_364_; uint8_t v_isShared_365_; uint8_t v_isSharedCheck_379_; 
v_val_360_ = lean_ctor_get(v___x_359_, 0);
lean_inc(v_val_360_);
lean_dec_ref_known(v___x_359_, 1);
v_fst_361_ = lean_ctor_get(v_val_360_, 0);
v_snd_362_ = lean_ctor_get(v_val_360_, 1);
v_isSharedCheck_379_ = !lean_is_exclusive(v_val_360_);
if (v_isSharedCheck_379_ == 0)
{
v___x_364_ = v_val_360_;
v_isShared_365_ = v_isSharedCheck_379_;
goto v_resetjp_363_;
}
else
{
lean_inc(v_snd_362_);
lean_inc(v_fst_361_);
lean_dec(v_val_360_);
v___x_364_ = lean_box(0);
v_isShared_365_ = v_isSharedCheck_379_;
goto v_resetjp_363_;
}
v_resetjp_363_:
{
lean_object* v___x_366_; 
v___x_366_ = l___private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_consumeRefDefLineEnd(v_s_349_, v_snd_362_);
if (lean_obj_tag(v___x_366_) == 0)
{
lean_object* v___x_367_; 
lean_del_object(v___x_364_);
lean_dec(v_fst_361_);
v___x_367_ = lean_box(0);
return v___x_367_;
}
else
{
lean_object* v_val_368_; lean_object* v___x_370_; uint8_t v_isShared_371_; uint8_t v_isSharedCheck_378_; 
v_val_368_ = lean_ctor_get(v___x_366_, 0);
v_isSharedCheck_378_ = !lean_is_exclusive(v___x_366_);
if (v_isSharedCheck_378_ == 0)
{
v___x_370_ = v___x_366_;
v_isShared_371_ = v_isSharedCheck_378_;
goto v_resetjp_369_;
}
else
{
lean_inc(v_val_368_);
lean_dec(v___x_366_);
v___x_370_ = lean_box(0);
v_isShared_371_ = v_isSharedCheck_378_;
goto v_resetjp_369_;
}
v_resetjp_369_:
{
lean_object* v___x_373_; 
if (v_isShared_365_ == 0)
{
lean_ctor_set(v___x_364_, 1, v_val_368_);
v___x_373_ = v___x_364_;
goto v_reusejp_372_;
}
else
{
lean_object* v_reuseFailAlloc_377_; 
v_reuseFailAlloc_377_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_377_, 0, v_fst_361_);
lean_ctor_set(v_reuseFailAlloc_377_, 1, v_val_368_);
v___x_373_ = v_reuseFailAlloc_377_;
goto v_reusejp_372_;
}
v_reusejp_372_:
{
lean_object* v___x_375_; 
if (v_isShared_371_ == 0)
{
lean_ctor_set(v___x_370_, 0, v___x_373_);
v___x_375_ = v___x_370_;
goto v_reusejp_374_;
}
else
{
lean_object* v_reuseFailAlloc_376_; 
v_reuseFailAlloc_376_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_376_, 0, v___x_373_);
v___x_375_ = v_reuseFailAlloc_376_;
goto v_reusejp_374_;
}
v_reusejp_374_:
{
return v___x_375_;
}
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_parseRefDefTitle_x3f___boxed(lean_object* v_s_388_, lean_object* v_cur_389_){
_start:
{
lean_object* v_res_390_; 
v_res_390_ = l___private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_parseRefDefTitle_x3f(v_s_388_, v_cur_389_);
lean_dec_ref(v_s_388_);
return v_res_390_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_parseRefDefTitle_x3f_spec__0___flat(lean_object* v_s_391_, lean_object* v_inst_392_, uint8_t v_fst_393_, lean_object* v_snd_394_){
_start:
{
lean_object* v___x_395_; 
v___x_395_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_parseRefDefTitle_x3f_spec__0___flat___redArg(v_s_391_, v_fst_393_, v_snd_394_);
return v___x_395_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_parseRefDefTitle_x3f_spec__0___flat___boxed(lean_object* v_s_396_, lean_object* v_inst_397_, lean_object* v_fst_398_, lean_object* v_snd_399_){
_start:
{
uint8_t v_fst_boxed_400_; lean_object* v_res_401_; 
v_fst_boxed_400_ = lean_unbox(v_fst_398_);
v_res_401_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_parseRefDefTitle_x3f_spec__0___flat(v_s_396_, v_inst_397_, v_fst_boxed_400_, v_snd_399_);
lean_dec_ref(v_s_396_);
return v_res_401_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_parseRefDefTitle_x3f_spec__0(lean_object* v_s_402_, lean_object* v_inst_403_, lean_object* v_a_404_){
_start:
{
lean_object* v___f_405_; lean_object* v___f_406_; uint8_t v___x_407_; lean_object* v___x_408_; 
v___f_405_ = lean_ctor_get(v_a_404_, 0);
lean_inc(v___f_405_);
v___f_406_ = lean_ctor_get(v_a_404_, 1);
lean_inc(v___f_406_);
lean_dec_ref(v_a_404_);
v___x_407_ = lean_unbox(v___f_405_);
lean_dec(v___f_405_);
v___x_408_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_parseRefDefTitle_x3f_spec__0___flat___redArg(v_s_402_, v___x_407_, v___f_406_);
return v___x_408_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_parseRefDefTitle_x3f_spec__0___boxed(lean_object* v_s_409_, lean_object* v_inst_410_, lean_object* v_a_411_){
_start:
{
lean_object* v_res_412_; 
v_res_412_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_parseRefDefTitle_x3f_spec__0(v_s_409_, v_inst_410_, v_a_411_);
lean_dec_ref(v_s_409_);
return v_res_412_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_parseLinkRefDef_x3f(lean_object* v_s_413_, lean_object* v_source_414_, lean_object* v_start_415_){
_start:
{
lean_object* v___x_416_; lean_object* v_cur_417_; uint32_t v___x_418_; lean_object* v___x_419_; 
v___x_416_ = l_Lean_Markdown_InlineSource_stopPos___redArg(v_source_414_);
v_cur_417_ = l_Lean_Markdown_InlineSource_cursor___redArg(v_source_414_, v_start_415_, v___x_416_);
v___x_418_ = 91;
v___x_419_ = l_Lean_Markdown_InlineCursor_parseChar_x3f(v_s_413_, v___x_418_, v_cur_417_);
if (lean_obj_tag(v___x_419_) == 0)
{
lean_object* v___x_420_; 
v___x_420_ = lean_box(0);
return v___x_420_;
}
else
{
lean_object* v_val_421_; lean_object* v_fst_422_; lean_object* v_snd_423_; lean_object* v___x_424_; 
v_val_421_ = lean_ctor_get(v___x_419_, 0);
lean_inc(v_val_421_);
lean_dec_ref_known(v___x_419_, 1);
v_fst_422_ = lean_ctor_get(v_val_421_, 0);
lean_inc(v_fst_422_);
v_snd_423_ = lean_ctor_get(v_val_421_, 1);
lean_inc(v_snd_423_);
lean_dec(v_val_421_);
v___x_424_ = l_Lean_Markdown_parseLinkLabel_x3f(v_s_413_, v_snd_423_);
if (lean_obj_tag(v___x_424_) == 0)
{
lean_object* v___x_425_; 
lean_dec(v_fst_422_);
v___x_425_ = lean_box(0);
return v___x_425_;
}
else
{
lean_object* v_val_426_; lean_object* v_fst_427_; lean_object* v_snd_428_; uint32_t v___x_429_; lean_object* v___x_430_; 
v_val_426_ = lean_ctor_get(v___x_424_, 0);
lean_inc(v_val_426_);
lean_dec_ref_known(v___x_424_, 1);
v_fst_427_ = lean_ctor_get(v_val_426_, 0);
lean_inc(v_fst_427_);
v_snd_428_ = lean_ctor_get(v_val_426_, 1);
lean_inc(v_snd_428_);
lean_dec(v_val_426_);
v___x_429_ = 93;
v___x_430_ = l_Lean_Markdown_InlineCursor_parseChar_x3f(v_s_413_, v___x_429_, v_snd_428_);
if (lean_obj_tag(v___x_430_) == 0)
{
lean_object* v___x_431_; 
lean_dec(v_fst_427_);
lean_dec(v_fst_422_);
v___x_431_ = lean_box(0);
return v___x_431_;
}
else
{
lean_object* v_val_432_; lean_object* v_fst_433_; lean_object* v_snd_434_; uint32_t v___x_435_; lean_object* v___x_436_; 
v_val_432_ = lean_ctor_get(v___x_430_, 0);
lean_inc(v_val_432_);
lean_dec_ref_known(v___x_430_, 1);
v_fst_433_ = lean_ctor_get(v_val_432_, 0);
lean_inc(v_fst_433_);
v_snd_434_ = lean_ctor_get(v_val_432_, 1);
lean_inc(v_snd_434_);
lean_dec(v_val_432_);
v___x_435_ = 58;
v___x_436_ = l_Lean_Markdown_InlineCursor_parseChar_x3f(v_s_413_, v___x_435_, v_snd_434_);
if (lean_obj_tag(v___x_436_) == 0)
{
lean_object* v___x_437_; 
lean_dec(v_fst_433_);
lean_dec(v_fst_427_);
lean_dec(v_fst_422_);
v___x_437_ = lean_box(0);
return v___x_437_;
}
else
{
lean_object* v_val_438_; lean_object* v_fst_439_; lean_object* v_snd_440_; lean_object* v___x_441_; 
v_val_438_ = lean_ctor_get(v___x_436_, 0);
lean_inc(v_val_438_);
lean_dec_ref_known(v___x_436_, 1);
v_fst_439_ = lean_ctor_get(v_val_438_, 0);
lean_inc(v_fst_439_);
v_snd_440_ = lean_ctor_get(v_val_438_, 1);
lean_inc(v_snd_440_);
lean_dec(v_val_438_);
v___x_441_ = l___private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_skipRefDefDestGap(v_s_413_, v_snd_440_);
if (lean_obj_tag(v___x_441_) == 0)
{
lean_object* v___x_442_; 
lean_dec(v_fst_439_);
lean_dec(v_fst_433_);
lean_dec(v_fst_427_);
lean_dec(v_fst_422_);
v___x_442_ = lean_box(0);
return v___x_442_;
}
else
{
lean_object* v_val_443_; lean_object* v___x_444_; 
v_val_443_ = lean_ctor_get(v___x_441_, 0);
lean_inc_n(v_val_443_, 2);
lean_dec_ref_known(v___x_441_, 1);
v___x_444_ = l_Lean_Markdown_parseLinkDestination_x3f(v_s_413_, v_val_443_);
if (lean_obj_tag(v___x_444_) == 0)
{
lean_object* v___x_445_; 
lean_dec(v_val_443_);
lean_dec(v_fst_439_);
lean_dec(v_fst_433_);
lean_dec(v_fst_427_);
lean_dec(v_fst_422_);
v___x_445_ = lean_box(0);
return v___x_445_;
}
else
{
lean_object* v_val_446_; lean_object* v___x_448_; uint8_t v_isShared_449_; uint8_t v_isSharedCheck_488_; 
v_val_446_ = lean_ctor_get(v___x_444_, 0);
v_isSharedCheck_488_ = !lean_is_exclusive(v___x_444_);
if (v_isSharedCheck_488_ == 0)
{
v___x_448_ = v___x_444_;
v_isShared_449_ = v_isSharedCheck_488_;
goto v_resetjp_447_;
}
else
{
lean_inc(v_val_446_);
lean_dec(v___x_444_);
v___x_448_ = lean_box(0);
v_isShared_449_ = v_isSharedCheck_488_;
goto v_resetjp_447_;
}
v_resetjp_447_:
{
lean_object* v_fst_450_; lean_object* v_snd_451_; lean_object* v___x_453_; uint8_t v_isShared_454_; uint8_t v_isSharedCheck_487_; 
v_fst_450_ = lean_ctor_get(v_val_446_, 0);
v_snd_451_ = lean_ctor_get(v_val_446_, 1);
v_isSharedCheck_487_ = !lean_is_exclusive(v_val_446_);
if (v_isSharedCheck_487_ == 0)
{
v___x_453_ = v_val_446_;
v_isShared_454_ = v_isSharedCheck_487_;
goto v_resetjp_452_;
}
else
{
lean_inc(v_snd_451_);
lean_inc(v_fst_450_);
lean_dec(v_val_446_);
v___x_453_ = lean_box(0);
v_isShared_454_ = v_isSharedCheck_487_;
goto v_resetjp_452_;
}
v_resetjp_452_:
{
lean_object* v_angles_x3f_455_; lean_object* v_fst_457_; lean_object* v_snd_458_; 
v_angles_x3f_455_ = lean_ctor_get(v_fst_450_, 0);
if (lean_obj_tag(v_angles_x3f_455_) == 0)
{
lean_object* v_startPos_483_; lean_object* v_startPos_484_; uint8_t v_decide_485_; 
v_startPos_483_ = lean_ctor_get(v_snd_451_, 2);
v_startPos_484_ = lean_ctor_get(v_val_443_, 2);
lean_inc(v_startPos_484_);
lean_dec(v_val_443_);
v_decide_485_ = lean_nat_dec_eq(v_startPos_483_, v_startPos_484_);
lean_dec(v_startPos_484_);
if (v_decide_485_ == 0)
{
goto v___jp_467_;
}
else
{
lean_object* v___x_486_; 
lean_del_object(v___x_453_);
lean_dec(v_snd_451_);
lean_dec(v_fst_450_);
lean_del_object(v___x_448_);
lean_dec(v_fst_439_);
lean_dec(v_fst_433_);
lean_dec(v_fst_427_);
lean_dec(v_fst_422_);
v___x_486_ = lean_box(0);
return v___x_486_;
}
}
else
{
lean_dec(v_val_443_);
goto v___jp_467_;
}
v___jp_456_:
{
lean_object* v_startPos_459_; lean_object* v___x_460_; lean_object* v___x_462_; 
v_startPos_459_ = lean_ctor_get(v_snd_458_, 2);
lean_inc(v_startPos_459_);
lean_dec_ref(v_snd_458_);
v___x_460_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_460_, 0, v_fst_422_);
lean_ctor_set(v___x_460_, 1, v_fst_427_);
lean_ctor_set(v___x_460_, 2, v_fst_433_);
lean_ctor_set(v___x_460_, 3, v_fst_439_);
lean_ctor_set(v___x_460_, 4, v_fst_450_);
lean_ctor_set(v___x_460_, 5, v_fst_457_);
if (v_isShared_454_ == 0)
{
lean_ctor_set(v___x_453_, 1, v_startPos_459_);
lean_ctor_set(v___x_453_, 0, v___x_460_);
v___x_462_ = v___x_453_;
goto v_reusejp_461_;
}
else
{
lean_object* v_reuseFailAlloc_466_; 
v_reuseFailAlloc_466_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_466_, 0, v___x_460_);
lean_ctor_set(v_reuseFailAlloc_466_, 1, v_startPos_459_);
v___x_462_ = v_reuseFailAlloc_466_;
goto v_reusejp_461_;
}
v_reusejp_461_:
{
lean_object* v___x_464_; 
if (v_isShared_449_ == 0)
{
lean_ctor_set(v___x_448_, 0, v___x_462_);
v___x_464_ = v___x_448_;
goto v_reusejp_463_;
}
else
{
lean_object* v_reuseFailAlloc_465_; 
v_reuseFailAlloc_465_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_465_, 0, v___x_462_);
v___x_464_ = v_reuseFailAlloc_465_;
goto v_reusejp_463_;
}
v_reusejp_463_:
{
return v___x_464_;
}
}
}
v___jp_467_:
{
lean_object* v___x_468_; 
lean_inc(v_snd_451_);
v___x_468_ = l___private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_parseRefDefTitle_x3f(v_s_413_, v_snd_451_);
if (lean_obj_tag(v___x_468_) == 0)
{
lean_object* v___x_469_; 
v___x_469_ = l___private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_consumeRefDefLineEnd(v_s_413_, v_snd_451_);
if (lean_obj_tag(v___x_469_) == 0)
{
lean_object* v___x_470_; 
lean_del_object(v___x_453_);
lean_dec(v_fst_450_);
lean_del_object(v___x_448_);
lean_dec(v_fst_439_);
lean_dec(v_fst_433_);
lean_dec(v_fst_427_);
lean_dec(v_fst_422_);
v___x_470_ = lean_box(0);
return v___x_470_;
}
else
{
lean_object* v_val_471_; lean_object* v___x_472_; 
v_val_471_ = lean_ctor_get(v___x_469_, 0);
lean_inc(v_val_471_);
lean_dec_ref_known(v___x_469_, 1);
v___x_472_ = lean_box(0);
v_fst_457_ = v___x_472_;
v_snd_458_ = v_val_471_;
goto v___jp_456_;
}
}
else
{
lean_object* v_val_473_; lean_object* v___x_475_; uint8_t v_isShared_476_; uint8_t v_isSharedCheck_482_; 
lean_dec(v_snd_451_);
v_val_473_ = lean_ctor_get(v___x_468_, 0);
v_isSharedCheck_482_ = !lean_is_exclusive(v___x_468_);
if (v_isSharedCheck_482_ == 0)
{
v___x_475_ = v___x_468_;
v_isShared_476_ = v_isSharedCheck_482_;
goto v_resetjp_474_;
}
else
{
lean_inc(v_val_473_);
lean_dec(v___x_468_);
v___x_475_ = lean_box(0);
v_isShared_476_ = v_isSharedCheck_482_;
goto v_resetjp_474_;
}
v_resetjp_474_:
{
lean_object* v_fst_477_; lean_object* v_snd_478_; lean_object* v___x_480_; 
v_fst_477_ = lean_ctor_get(v_val_473_, 0);
lean_inc(v_fst_477_);
v_snd_478_ = lean_ctor_get(v_val_473_, 1);
lean_inc(v_snd_478_);
lean_dec(v_val_473_);
if (v_isShared_476_ == 0)
{
lean_ctor_set(v___x_475_, 0, v_fst_477_);
v___x_480_ = v___x_475_;
goto v_reusejp_479_;
}
else
{
lean_object* v_reuseFailAlloc_481_; 
v_reuseFailAlloc_481_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_481_, 0, v_fst_477_);
v___x_480_ = v_reuseFailAlloc_481_;
goto v_reusejp_479_;
}
v_reusejp_479_:
{
v_fst_457_ = v___x_480_;
v_snd_458_ = v_snd_478_;
goto v___jp_456_;
}
}
}
}
}
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_parseLinkRefDef_x3f___boxed(lean_object* v_s_489_, lean_object* v_source_490_, lean_object* v_start_491_){
_start:
{
lean_object* v_res_492_; 
v_res_492_ = l_Lean_Markdown_parseLinkRefDef_x3f(v_s_489_, v_source_490_, v_start_491_);
lean_dec_ref(v_s_489_);
return v_res_492_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_sourceFrom_x3f_spec__0___redArg(lean_object* v_x_493_, lean_object* v_x_494_){
_start:
{
if (lean_obj_tag(v_x_493_) == 0)
{
if (lean_obj_tag(v_x_494_) == 0)
{
uint8_t v___x_495_; 
v___x_495_ = 1;
return v___x_495_;
}
else
{
uint8_t v___x_496_; 
v___x_496_ = 0;
return v___x_496_;
}
}
else
{
if (lean_obj_tag(v_x_494_) == 0)
{
uint8_t v___x_497_; 
v___x_497_ = 0;
return v___x_497_;
}
else
{
lean_object* v_val_498_; lean_object* v_val_499_; uint8_t v_decide_500_; 
v_val_498_ = lean_ctor_get(v_x_493_, 0);
v_val_499_ = lean_ctor_get(v_x_494_, 0);
v_decide_500_ = lean_nat_dec_eq(v_val_498_, v_val_499_);
return v_decide_500_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_sourceFrom_x3f_spec__0___redArg___boxed(lean_object* v_x_501_, lean_object* v_x_502_){
_start:
{
uint8_t v_res_503_; lean_object* v_r_504_; 
v_res_503_ = l_instBEqOption_beq___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_sourceFrom_x3f_spec__0___redArg(v_x_501_, v_x_502_);
lean_dec(v_x_502_);
lean_dec(v_x_501_);
v_r_504_ = lean_box(v_res_503_);
return v_r_504_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_sourceFrom_x3f_spec__0(lean_object* v_s_505_, lean_object* v_x_506_, lean_object* v_x_507_){
_start:
{
uint8_t v___x_508_; 
v___x_508_ = l_instBEqOption_beq___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_sourceFrom_x3f_spec__0___redArg(v_x_506_, v_x_507_);
return v___x_508_;
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_sourceFrom_x3f_spec__0___boxed(lean_object* v_s_509_, lean_object* v_x_510_, lean_object* v_x_511_){
_start:
{
uint8_t v_res_512_; lean_object* v_r_513_; 
v_res_512_ = l_instBEqOption_beq___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_sourceFrom_x3f_spec__0(v_s_509_, v_x_510_, v_x_511_);
lean_dec(v_x_511_);
lean_dec(v_x_510_);
lean_dec_ref(v_s_509_);
v_r_513_ = lean_box(v_res_512_);
return v_r_513_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_sourceFrom_x3f_spec__1(lean_object* v_p_514_, lean_object* v_s_515_, lean_object* v_as_516_, size_t v_sz_517_, size_t v_i_518_, lean_object* v_b_519_){
_start:
{
uint8_t v___x_520_; 
v___x_520_ = lean_usize_dec_lt(v_i_518_, v_sz_517_);
if (v___x_520_ == 0)
{
lean_dec(v_p_514_);
return v_b_519_;
}
else
{
lean_object* v_a_521_; lean_object* v_startInclusive_522_; lean_object* v_endExclusive_523_; lean_object* v_a_525_; uint8_t v___x_529_; 
v_a_521_ = lean_array_uget_borrowed(v_as_516_, v_i_518_);
v_startInclusive_522_ = lean_ctor_get(v_a_521_, 0);
v_endExclusive_523_ = lean_ctor_get(v_a_521_, 1);
v___x_529_ = lean_nat_dec_le(v_endExclusive_523_, v_p_514_);
if (v___x_529_ == 0)
{
lean_object* v___x_530_; lean_object* v___x_531_; uint8_t v___x_532_; 
v___x_530_ = lean_unsigned_to_nat(1u);
v___x_531_ = lean_nat_add(v_startInclusive_522_, v___x_530_);
v___x_532_ = lean_nat_dec_le(v___x_531_, v_p_514_);
lean_dec(v___x_531_);
if (v___x_532_ == 0)
{
lean_object* v___x_533_; 
lean_inc(v_a_521_);
v___x_533_ = lean_array_push(v_b_519_, v_a_521_);
v_a_525_ = v___x_533_;
goto v___jp_524_;
}
else
{
lean_object* v___x_534_; lean_object* v___x_535_; lean_object* v___x_536_; uint8_t v___x_537_; 
lean_inc_n(v_endExclusive_523_, 2);
lean_inc(v_p_514_);
v___x_534_ = l_Lean_Markdown_subsliceClamped___redArg(v_p_514_, v_endExclusive_523_);
v___x_535_ = l_Lean_Markdown_parseLineEnding_x3f(v_s_515_, v___x_534_, v_p_514_);
v___x_536_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_536_, 0, v_endExclusive_523_);
v___x_537_ = l_instBEqOption_beq___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_sourceFrom_x3f_spec__0___redArg(v___x_535_, v___x_536_);
lean_dec_ref_known(v___x_536_, 1);
lean_dec(v___x_535_);
if (v___x_537_ == 0)
{
lean_object* v___x_538_; 
v___x_538_ = lean_array_push(v_b_519_, v___x_534_);
v_a_525_ = v___x_538_;
goto v___jp_524_;
}
else
{
lean_dec_ref(v___x_534_);
v_a_525_ = v_b_519_;
goto v___jp_524_;
}
}
}
else
{
v_a_525_ = v_b_519_;
goto v___jp_524_;
}
v___jp_524_:
{
size_t v___x_526_; size_t v___x_527_; 
v___x_526_ = ((size_t)1ULL);
v___x_527_ = lean_usize_add(v_i_518_, v___x_526_);
v_i_518_ = v___x_527_;
v_b_519_ = v_a_525_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_sourceFrom_x3f_spec__1___boxed(lean_object* v_p_539_, lean_object* v_s_540_, lean_object* v_as_541_, lean_object* v_sz_542_, lean_object* v_i_543_, lean_object* v_b_544_){
_start:
{
size_t v_sz_boxed_545_; size_t v_i_boxed_546_; lean_object* v_res_547_; 
v_sz_boxed_545_ = lean_unbox_usize(v_sz_542_);
lean_dec(v_sz_542_);
v_i_boxed_546_ = lean_unbox_usize(v_i_543_);
lean_dec(v_i_543_);
v_res_547_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_sourceFrom_x3f_spec__1(v_p_539_, v_s_540_, v_as_541_, v_sz_boxed_545_, v_i_boxed_546_, v_b_544_);
lean_dec_ref(v_as_541_);
lean_dec_ref(v_s_540_);
return v_res_547_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_sourceFrom_x3f(lean_object* v_s_550_, lean_object* v_source_551_, lean_object* v_p_552_){
_start:
{
lean_object* v___x_553_; lean_object* v_kept_554_; size_t v_sz_555_; size_t v___x_556_; lean_object* v___x_557_; lean_object* v___x_558_; uint8_t v___x_559_; 
v___x_553_ = lean_unsigned_to_nat(0u);
v_kept_554_ = ((lean_object*)(l___private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_sourceFrom_x3f___closed__0));
v_sz_555_ = lean_array_size(v_source_551_);
v___x_556_ = ((size_t)0ULL);
v___x_557_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_sourceFrom_x3f_spec__1(v_p_552_, v_s_550_, v_source_551_, v_sz_555_, v___x_556_, v_kept_554_);
v___x_558_ = lean_array_get_size(v___x_557_);
v___x_559_ = lean_nat_dec_lt(v___x_553_, v___x_558_);
if (v___x_559_ == 0)
{
lean_object* v___x_560_; 
lean_dec_ref(v___x_557_);
v___x_560_ = lean_box(0);
return v___x_560_;
}
else
{
lean_object* v___x_561_; lean_object* v___x_562_; 
v___x_561_ = l_Lean_Markdown_InlineSource_ofLines(v_s_550_, v___x_557_);
v___x_562_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_562_, 0, v___x_561_);
return v___x_562_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_sourceFrom_x3f___boxed(lean_object* v_s_563_, lean_object* v_source_564_, lean_object* v_p_565_){
_start:
{
lean_object* v_res_566_; 
v_res_566_ = l___private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_sourceFrom_x3f(v_s_563_, v_source_564_, v_p_565_);
lean_dec_ref(v_source_564_);
lean_dec_ref(v_s_563_);
return v_res_566_;
}
}
LEAN_EXPORT lean_struct_o_o_u8 l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_extractRefDefs_spec__0___flat___redArg___unboxed(lean_object* v_s_567_, lean_object* v_source_568_, lean_object* v_fst_569_, lean_object* v_fst_570_, uint8_t v_snd_571_){
_start:
{
if (v_snd_571_ == 0)
{
lean_dec_ref(v_source_568_);
goto v___jp_572_;
}
else
{
lean_object* v___x_574_; lean_object* v___x_575_; lean_object* v___x_576_; uint8_t v___x_577_; 
v___x_574_ = l_Lean_Markdown_InlineSource_stopPos___redArg(v_source_568_);
v___x_575_ = lean_unsigned_to_nat(1u);
v___x_576_ = lean_nat_add(v_fst_570_, v___x_575_);
v___x_577_ = lean_nat_dec_le(v___x_576_, v___x_574_);
lean_dec(v___x_574_);
lean_dec(v___x_576_);
if (v___x_577_ == 0)
{
lean_dec_ref(v_source_568_);
goto v___jp_572_;
}
else
{
lean_object* v___x_578_; 
lean_inc(v_fst_570_);
lean_inc_ref(v_source_568_);
v___x_578_ = l_Lean_Markdown_parseLinkRefDef_x3f(v_s_567_, v_source_568_, v_fst_570_);
if (lean_obj_tag(v___x_578_) == 0)
{
uint8_t v___x_579_; 
v___x_579_ = 0;
v_snd_571_ = v___x_579_;
goto _start;
}
else
{
lean_object* v_val_581_; lean_object* v___x_583_; uint8_t v_isShared_584_; uint8_t v_isSharedCheck_592_; 
lean_dec(v_fst_570_);
v_val_581_ = lean_ctor_get(v___x_578_, 0);
v_isSharedCheck_592_ = !lean_is_exclusive(v___x_578_);
if (v_isSharedCheck_592_ == 0)
{
v___x_583_ = v___x_578_;
v_isShared_584_ = v_isSharedCheck_592_;
goto v_resetjp_582_;
}
else
{
lean_inc(v_val_581_);
lean_dec(v___x_578_);
v___x_583_ = lean_box(0);
v_isShared_584_ = v_isSharedCheck_592_;
goto v_resetjp_582_;
}
v_resetjp_582_:
{
lean_object* v_fst_585_; lean_object* v_snd_586_; lean_object* v___x_588_; 
v_fst_585_ = lean_ctor_get(v_val_581_, 0);
lean_inc(v_fst_585_);
v_snd_586_ = lean_ctor_get(v_val_581_, 1);
lean_inc(v_snd_586_);
lean_dec(v_val_581_);
if (v_isShared_584_ == 0)
{
lean_ctor_set_tag(v___x_583_, 9);
lean_ctor_set(v___x_583_, 0, v_fst_585_);
v___x_588_ = v___x_583_;
goto v_reusejp_587_;
}
else
{
lean_object* v_reuseFailAlloc_591_; 
v_reuseFailAlloc_591_ = lean_alloc_ctor(9, 1, 0);
lean_ctor_set(v_reuseFailAlloc_591_, 0, v_fst_585_);
v___x_588_ = v_reuseFailAlloc_591_;
goto v_reusejp_587_;
}
v_reusejp_587_:
{
lean_object* v___x_589_; 
v___x_589_ = lean_array_push(v_fst_569_, v___x_588_);
v_fst_569_ = v___x_589_;
v_fst_570_ = v_snd_586_;
goto _start;
}
}
}
}
}
v___jp_572_:
{
lean_struct_o_o_u8 v___s_573_; 
v___s_573_.f0 = v_fst_569_;
v___s_573_.f1 = v_fst_570_;
v___s_573_.f2 = v_snd_571_;
return v___s_573_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_extractRefDefs_spec__0___flat___redArg(lean_object* v_s_593_, lean_object* v_source_594_, lean_object* v_fst_595_, lean_object* v_fst_596_, uint8_t v_snd_597_){
_start:
{
lean_struct_o_o_u8 v___r_598_; lean_object* v___f_599_; lean_object* v___f_600_; uint8_t v___f_601_; lean_object* v___x_602_; lean_object* v___y_603_; lean_object* v___y_604_; 
v___r_598_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_extractRefDefs_spec__0___flat___redArg___unboxed(v_s_593_, v_source_594_, v_fst_595_, v_fst_596_, v_snd_597_);
v___f_599_ = v___r_598_.f0;
v___f_600_ = v___r_598_.f1;
v___f_601_ = v___r_598_.f2;
v___x_602_ = lean_box(v___f_601_);
v___y_603_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_603_, 0, v___f_600_);
lean_ctor_set(v___y_603_, 1, v___x_602_);
v___y_604_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_604_, 0, v___f_599_);
lean_ctor_set(v___y_604_, 1, v___y_603_);
return v___y_604_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_extractRefDefs_spec__0___flat___redArg___unboxed___boxed(lean_object* v_s_605_, lean_object* v_source_606_, lean_object* v_fst_607_, lean_object* v_fst_608_, lean_object* v_snd_609_){
_start:
{
uint8_t v_snd_boxed_610_; lean_struct_o_o_u8 v_res_611_; lean_object* v_r_612_; 
v_snd_boxed_610_ = lean_unbox(v_snd_609_);
v_res_611_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_extractRefDefs_spec__0___flat___redArg___unboxed(v_s_605_, v_source_606_, v_fst_607_, v_fst_608_, v_snd_boxed_610_);
lean_dec_ref(v_s_605_);
v_r_612_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_r_612_, 0, v_res_611_.f0);
lean_ctor_set(v_r_612_, 1, v_res_611_.f1);
lean_ctor_set(v_r_612_, 2, lean_box(v_res_611_.f2));
return v_r_612_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_extractRefDefs_spec__0___flat___redArg___boxed(lean_object* v_s_613_, lean_object* v_source_614_, lean_object* v_fst_615_, lean_object* v_fst_616_, lean_object* v_snd_617_){
_start:
{
uint8_t v_snd_boxed_618_; lean_object* v_res_619_; 
v_snd_boxed_618_ = lean_unbox(v_snd_617_);
v_res_619_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_extractRefDefs_spec__0___flat___redArg(v_s_613_, v_source_614_, v_fst_615_, v_fst_616_, v_snd_boxed_618_);
lean_dec_ref(v_s_613_);
return v_res_619_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_extractRefDefs(lean_object* v_s_622_, lean_object* v_source_623_){
_start:
{
lean_object* v___x_624_; lean_object* v_defs_625_; lean_object* v_p_626_; uint8_t v_keep_627_; lean_struct_o_o_u8 v___x_628_; lean_object* v_fst_629_; lean_object* v___x_630_; uint8_t v___x_631_; 
v___x_624_ = lean_unsigned_to_nat(0u);
v_defs_625_ = ((lean_object*)(l_Lean_Markdown_extractRefDefs___closed__0));
v_p_626_ = l_Lean_Markdown_InlineSource_startPos___redArg(v_source_623_);
v_keep_627_ = 1;
lean_inc_ref(v_source_623_);
v___x_628_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_extractRefDefs_spec__0___flat___redArg___unboxed(v_s_622_, v_source_623_, v_defs_625_, v_p_626_, v_keep_627_);
v_fst_629_ = v___x_628_.f0;
lean_inc_ref(v_fst_629_);
v___x_630_ = lean_array_get_size(v_fst_629_);
v___x_631_ = lean_nat_dec_eq(v___x_630_, v___x_624_);
if (v___x_631_ == 0)
{
lean_object* v_fst_632_; lean_object* v___f_633_; lean_object* v___x_634_; lean_object* v___x_635_; 
v_fst_632_ = v___x_628_.f1;
v___f_633_ = v___x_628_.f0;
lean_dec_ref(v___f_633_);
v___x_634_ = l___private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_sourceFrom_x3f(v_s_622_, v_source_623_, v_fst_632_);
lean_dec_ref(v_source_623_);
v___x_635_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_635_, 0, v_fst_629_);
lean_ctor_set(v___x_635_, 1, v___x_634_);
return v___x_635_;
}
else
{
lean_object* v___x_636_; lean_object* v___x_637_; 
lean_dec_ref(v___x_628_.f0);
lean_dec(v___x_628_.f1);
v___x_636_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_636_, 0, v_source_623_);
v___x_637_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_637_, 0, v_fst_629_);
lean_ctor_set(v___x_637_, 1, v___x_636_);
return v___x_637_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_extractRefDefs___boxed(lean_object* v_s_638_, lean_object* v_source_639_){
_start:
{
lean_object* v_res_640_; 
v_res_640_ = l_Lean_Markdown_extractRefDefs(v_s_638_, v_source_639_);
lean_dec_ref(v_s_638_);
return v_res_640_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_extractRefDefs_spec__0___flat(lean_object* v_s_641_, lean_object* v_source_642_, lean_object* v_inst_643_, lean_object* v_fst_644_, lean_object* v_fst_645_, uint8_t v_snd_646_){
_start:
{
lean_object* v___x_647_; 
v___x_647_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_extractRefDefs_spec__0___flat___redArg(v_s_641_, v_source_642_, v_fst_644_, v_fst_645_, v_snd_646_);
return v___x_647_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_extractRefDefs_spec__0___flat___boxed(lean_object* v_s_648_, lean_object* v_source_649_, lean_object* v_inst_650_, lean_object* v_fst_651_, lean_object* v_fst_652_, lean_object* v_snd_653_){
_start:
{
uint8_t v_snd_boxed_654_; lean_object* v_res_655_; 
v_snd_boxed_654_ = lean_unbox(v_snd_653_);
v_res_655_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_extractRefDefs_spec__0___flat(v_s_648_, v_source_649_, v_inst_650_, v_fst_651_, v_fst_652_, v_snd_boxed_654_);
lean_dec_ref(v_s_648_);
return v_res_655_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_extractRefDefs_spec__0(lean_object* v_s_656_, lean_object* v_source_657_, lean_object* v_inst_658_, lean_object* v_a_659_){
_start:
{
lean_object* v___f_660_; lean_object* v___f_661_; lean_object* v___f_662_; lean_object* v___f_663_; uint8_t v___x_664_; lean_object* v___x_665_; 
v___f_660_ = lean_ctor_get(v_a_659_, 1);
lean_inc(v___f_660_);
v___f_661_ = lean_ctor_get(v_a_659_, 0);
lean_inc(v___f_661_);
lean_dec_ref(v_a_659_);
v___f_662_ = lean_ctor_get(v___f_660_, 0);
lean_inc(v___f_662_);
v___f_663_ = lean_ctor_get(v___f_660_, 1);
lean_inc(v___f_663_);
lean_dec(v___f_660_);
v___x_664_ = lean_unbox(v___f_663_);
lean_dec(v___f_663_);
v___x_665_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_extractRefDefs_spec__0___flat___redArg(v_s_656_, v_source_657_, v___f_661_, v___f_662_, v___x_664_);
return v___x_665_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_extractRefDefs_spec__0___boxed(lean_object* v_s_666_, lean_object* v_source_667_, lean_object* v_inst_668_, lean_object* v_a_669_){
_start:
{
lean_object* v_res_670_; 
v_res_670_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_extractRefDefs_spec__0(v_s_666_, v_source_667_, v_inst_668_, v_a_669_);
lean_dec_ref(v_s_666_);
return v_res_670_;
}
}
lean_object* runtime_initialize_Init_While(uint8_t builtin);
lean_object* runtime_initialize_Lean_Data_Markdown_Block(uint8_t builtin);
lean_object* runtime_initialize_Lean_Data_Markdown_InlineCursor(uint8_t builtin);
lean_object* runtime_initialize_Lean_Data_Markdown_Text(uint8_t builtin);
lean_object* runtime_initialize_Lean_Data_Markdown_Parser_LinkSyntax(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Data_Markdown_Parser_RefDef(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_Markdown_Block(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_Markdown_InlineCursor(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_Markdown_Text(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_Markdown_Parser_LinkSyntax(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_consumeRefDefLineEnd_spec__1___redArg___closed__0___boxed__const__1 = _init_l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_consumeRefDefLineEnd_spec__1___redArg___closed__0___boxed__const__1();
lean_mark_persistent(l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_consumeRefDefLineEnd_spec__1___redArg___closed__0___boxed__const__1);
l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_consumeRefDefLineEnd_spec__1___redArg___closed__1___boxed__const__1 = _init_l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_consumeRefDefLineEnd_spec__1___redArg___closed__1___boxed__const__1();
lean_mark_persistent(l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_RefDef_0__Lean_Markdown_consumeRefDefLineEnd_spec__1___redArg___closed__1___boxed__const__1);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Data_Markdown_Parser_RefDef(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_While(uint8_t builtin);
lean_object* initialize_Lean_Data_Markdown_Block(uint8_t builtin);
lean_object* initialize_Lean_Data_Markdown_InlineCursor(uint8_t builtin);
lean_object* initialize_Lean_Data_Markdown_Text(uint8_t builtin);
lean_object* initialize_Lean_Data_Markdown_Parser_LinkSyntax(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Data_Markdown_Parser_RefDef(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Data_Markdown_Block(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Data_Markdown_InlineCursor(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Data_Markdown_Text(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Data_Markdown_Parser_LinkSyntax(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_Markdown_Parser_RefDef(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Data_Markdown_Parser_RefDef(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Data_Markdown_Parser_RefDef(builtin);
}
#ifdef __cplusplus
}
#endif
