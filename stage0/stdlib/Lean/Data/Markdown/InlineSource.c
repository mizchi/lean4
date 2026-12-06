// Lean compiler output
// Module: Lean.Data.Markdown.InlineSource
// Imports: public import Init.Data.Array.Basic public import Init.While import Init.Omega import Init.Data.Array.MapIdx import Init.Data.Range.Polymorphic.Iterators import Init.Data.Range.Polymorphic.Nat import Init.Data.String.OrderInstances public import Lean.Data.Markdown.Lines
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
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* lean_array_get_size(lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_usize_to_nat(size_t);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* l_Lean_Markdown_subsliceClamped___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Markdown_parseLineEnding_x3f(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* l_Lean_Markdown_trimTrailing(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_Pos_prev_x3f(lean_object*, lean_object*);
lean_object* l_String_Slice_Pos_get_x3f(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* l_Lean_Markdown_Lines_singleton___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineSource_startPos___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineSource_startPos___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineSource_startPos(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineSource_startPos___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineSource_stopPos___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineSource_stopPos___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineSource_stopPos(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineSource_stopPos___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_InlineSource_0__Lean_Markdown_InlineSource_lineIndex_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_InlineSource_0__Lean_Markdown_InlineSource_lineIndex_go___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_InlineSource_0__Lean_Markdown_InlineSource_lineIndex_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_InlineSource_0__Lean_Markdown_InlineSource_lineIndex_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineSource_lineIndex___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineSource_lineIndex___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineSource_lineIndex(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineSource_lineIndex___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Lean_Data_Markdown_InlineSource_0__Lean_Markdown_InlineSource_linesBetween_back_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Lean_Data_Markdown_InlineSource_0__Lean_Markdown_InlineSource_linesBetween_back_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_InlineSource_0__Lean_Markdown_InlineSource_linesBetween_back(lean_object*, lean_object*, lean_object*, uint32_t);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_InlineSource_0__Lean_Markdown_InlineSource_linesBetween_back___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_InlineSource_0__Lean_Markdown_InlineSource_linesBetween_textEnd(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_InlineSource_0__Lean_Markdown_InlineSource_linesBetween_textEnd___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_InlineSource_0__Lean_Markdown_InlineSource_linesBetween_clip(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_InlineSource_0__Lean_Markdown_InlineSource_linesBetween_clip___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Markdown_InlineSource_linesBetween_spec__0___redArg___usize(size_t, lean_object*, size_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Markdown_InlineSource_linesBetween_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Markdown_InlineSource_linesBetween_spec__0___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Markdown_InlineSource_linesBetween_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineSource_linesBetween(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineSource_linesBetween___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Markdown_InlineSource_linesBetween_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Markdown_InlineSource_linesBetween_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_InlineSource_0__Lean_Markdown_InlineSource_skipSpaces_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_InlineSource_0__Lean_Markdown_InlineSource_skipSpaces_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_InlineSource_0__Lean_Markdown_InlineSource_skipSpaces(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_InlineSource_0__Lean_Markdown_InlineSource_skipSpaces___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_InlineSource_0__Lean_Markdown_InlineSource_skipSpaces_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_InlineSource_0__Lean_Markdown_InlineSource_skipSpaces_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_InlineSource_0__Lean_Markdown_InlineSource_skipSpaces_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_InlineSource_0__Lean_Markdown_InlineSource_skipSpaces_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Markdown_InlineSource_ofLines___lam__0(uint32_t);
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineSource_ofLines___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Markdown_InlineSource_ofLines_spec__0___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Markdown_InlineSource_ofLines_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Markdown_InlineSource_ofLines___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Markdown_InlineSource_ofLines___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Markdown_InlineSource_ofLines___closed__0 = (const lean_object*)&l_Lean_Markdown_InlineSource_ofLines___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineSource_ofLines(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineSource_ofLines___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Markdown_InlineSource_ofLines_spec__0(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Markdown_InlineSource_ofLines_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineSource_instInhabited(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineSource_instInhabited___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineSource_startPos___redArg(lean_object* v_src_1_){
_start:
{
lean_object* v___x_2_; lean_object* v___x_3_; lean_object* v_startInclusive_4_; 
v___x_2_ = lean_unsigned_to_nat(0u);
v___x_3_ = lean_array_fget_borrowed(v_src_1_, v___x_2_);
v_startInclusive_4_ = lean_ctor_get(v___x_3_, 0);
lean_inc(v_startInclusive_4_);
return v_startInclusive_4_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineSource_startPos___redArg___boxed(lean_object* v_src_5_){
_start:
{
lean_object* v_res_6_; 
v_res_6_ = l_Lean_Markdown_InlineSource_startPos___redArg(v_src_5_);
lean_dec_ref(v_src_5_);
return v_res_6_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineSource_startPos(lean_object* v_s_7_, lean_object* v_src_8_){
_start:
{
lean_object* v___x_9_; 
v___x_9_ = l_Lean_Markdown_InlineSource_startPos___redArg(v_src_8_);
return v___x_9_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineSource_startPos___boxed(lean_object* v_s_10_, lean_object* v_src_11_){
_start:
{
lean_object* v_res_12_; 
v_res_12_ = l_Lean_Markdown_InlineSource_startPos(v_s_10_, v_src_11_);
lean_dec_ref(v_src_11_);
lean_dec_ref(v_s_10_);
return v_res_12_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineSource_stopPos___redArg(lean_object* v_src_13_){
_start:
{
lean_object* v___x_14_; lean_object* v___x_15_; lean_object* v___x_16_; lean_object* v___x_17_; lean_object* v_endExclusive_18_; 
v___x_14_ = lean_array_get_size(v_src_13_);
v___x_15_ = lean_unsigned_to_nat(1u);
v___x_16_ = lean_nat_sub(v___x_14_, v___x_15_);
v___x_17_ = lean_array_fget_borrowed(v_src_13_, v___x_16_);
lean_dec(v___x_16_);
v_endExclusive_18_ = lean_ctor_get(v___x_17_, 1);
lean_inc(v_endExclusive_18_);
return v_endExclusive_18_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineSource_stopPos___redArg___boxed(lean_object* v_src_19_){
_start:
{
lean_object* v_res_20_; 
v_res_20_ = l_Lean_Markdown_InlineSource_stopPos___redArg(v_src_19_);
lean_dec_ref(v_src_19_);
return v_res_20_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineSource_stopPos(lean_object* v_s_21_, lean_object* v_src_22_){
_start:
{
lean_object* v___x_23_; 
v___x_23_ = l_Lean_Markdown_InlineSource_stopPos___redArg(v_src_22_);
return v___x_23_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineSource_stopPos___boxed(lean_object* v_s_24_, lean_object* v_src_25_){
_start:
{
lean_object* v_res_26_; 
v_res_26_ = l_Lean_Markdown_InlineSource_stopPos(v_s_24_, v_src_25_);
lean_dec_ref(v_src_25_);
lean_dec_ref(v_s_24_);
return v_res_26_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_InlineSource_0__Lean_Markdown_InlineSource_lineIndex_go___redArg(lean_object* v_src_27_, lean_object* v_p_28_, lean_object* v_lo_29_, lean_object* v_hi_30_){
_start:
{
uint8_t v___x_31_; 
v___x_31_ = lean_nat_dec_lt(v_lo_29_, v_hi_30_);
if (v___x_31_ == 0)
{
lean_dec(v_hi_30_);
return v_lo_29_;
}
else
{
lean_object* v___x_32_; lean_object* v___x_33_; lean_object* v___x_34_; lean_object* v___x_35_; lean_object* v_endExclusive_36_; lean_object* v___x_37_; uint8_t v___x_38_; 
v___x_32_ = lean_nat_add(v_lo_29_, v_hi_30_);
v___x_33_ = lean_unsigned_to_nat(1u);
v___x_34_ = lean_nat_shiftr(v___x_32_, v___x_33_);
lean_dec(v___x_32_);
v___x_35_ = lean_array_fget_borrowed(v_src_27_, v___x_34_);
v_endExclusive_36_ = lean_ctor_get(v___x_35_, 1);
v___x_37_ = lean_nat_add(v_p_28_, v___x_33_);
v___x_38_ = lean_nat_dec_le(v___x_37_, v_endExclusive_36_);
lean_dec(v___x_37_);
if (v___x_38_ == 0)
{
lean_object* v___x_39_; 
lean_dec(v_lo_29_);
v___x_39_ = lean_nat_add(v___x_34_, v___x_33_);
lean_dec(v___x_34_);
v_lo_29_ = v___x_39_;
goto _start;
}
else
{
lean_dec(v_hi_30_);
v_hi_30_ = v___x_34_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_InlineSource_0__Lean_Markdown_InlineSource_lineIndex_go___redArg___boxed(lean_object* v_src_42_, lean_object* v_p_43_, lean_object* v_lo_44_, lean_object* v_hi_45_){
_start:
{
lean_object* v_res_46_; 
v_res_46_ = l___private_Lean_Data_Markdown_InlineSource_0__Lean_Markdown_InlineSource_lineIndex_go___redArg(v_src_42_, v_p_43_, v_lo_44_, v_hi_45_);
lean_dec(v_p_43_);
lean_dec_ref(v_src_42_);
return v_res_46_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_InlineSource_0__Lean_Markdown_InlineSource_lineIndex_go(lean_object* v_s_47_, lean_object* v_src_48_, lean_object* v_p_49_, lean_object* v_lo_50_, lean_object* v_hi_51_, lean_object* v_h_52_){
_start:
{
lean_object* v___x_53_; 
v___x_53_ = l___private_Lean_Data_Markdown_InlineSource_0__Lean_Markdown_InlineSource_lineIndex_go___redArg(v_src_48_, v_p_49_, v_lo_50_, v_hi_51_);
return v___x_53_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_InlineSource_0__Lean_Markdown_InlineSource_lineIndex_go___boxed(lean_object* v_s_54_, lean_object* v_src_55_, lean_object* v_p_56_, lean_object* v_lo_57_, lean_object* v_hi_58_, lean_object* v_h_59_){
_start:
{
lean_object* v_res_60_; 
v_res_60_ = l___private_Lean_Data_Markdown_InlineSource_0__Lean_Markdown_InlineSource_lineIndex_go(v_s_54_, v_src_55_, v_p_56_, v_lo_57_, v_hi_58_, v_h_59_);
lean_dec(v_p_56_);
lean_dec_ref(v_src_55_);
lean_dec_ref(v_s_54_);
return v_res_60_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineSource_lineIndex___redArg(lean_object* v_src_61_, lean_object* v_p_62_){
_start:
{
lean_object* v___x_63_; lean_object* v___x_64_; lean_object* v___x_65_; 
v___x_63_ = lean_unsigned_to_nat(0u);
v___x_64_ = lean_array_get_size(v_src_61_);
v___x_65_ = l___private_Lean_Data_Markdown_InlineSource_0__Lean_Markdown_InlineSource_lineIndex_go___redArg(v_src_61_, v_p_62_, v___x_63_, v___x_64_);
return v___x_65_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineSource_lineIndex___redArg___boxed(lean_object* v_src_66_, lean_object* v_p_67_){
_start:
{
lean_object* v_res_68_; 
v_res_68_ = l_Lean_Markdown_InlineSource_lineIndex___redArg(v_src_66_, v_p_67_);
lean_dec(v_p_67_);
lean_dec_ref(v_src_66_);
return v_res_68_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineSource_lineIndex(lean_object* v_s_69_, lean_object* v_src_70_, lean_object* v_p_71_){
_start:
{
lean_object* v___x_72_; 
v___x_72_ = l_Lean_Markdown_InlineSource_lineIndex___redArg(v_src_70_, v_p_71_);
return v___x_72_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineSource_lineIndex___boxed(lean_object* v_s_73_, lean_object* v_src_74_, lean_object* v_p_75_){
_start:
{
lean_object* v_res_76_; 
v_res_76_ = l_Lean_Markdown_InlineSource_lineIndex(v_s_73_, v_src_74_, v_p_75_);
lean_dec(v_p_75_);
lean_dec_ref(v_src_74_);
lean_dec_ref(v_s_73_);
return v_res_76_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Lean_Data_Markdown_InlineSource_0__Lean_Markdown_InlineSource_linesBetween_back_spec__0(lean_object* v_x_77_, lean_object* v_x_78_){
_start:
{
if (lean_obj_tag(v_x_77_) == 0)
{
if (lean_obj_tag(v_x_78_) == 0)
{
uint8_t v___x_79_; 
v___x_79_ = 1;
return v___x_79_;
}
else
{
uint8_t v___x_80_; 
v___x_80_ = 0;
return v___x_80_;
}
}
else
{
if (lean_obj_tag(v_x_78_) == 0)
{
uint8_t v___x_81_; 
v___x_81_ = 0;
return v___x_81_;
}
else
{
lean_object* v_val_82_; lean_object* v_val_83_; uint32_t v___x_84_; uint32_t v___x_85_; uint8_t v___x_86_; 
v_val_82_ = lean_ctor_get(v_x_77_, 0);
v_val_83_ = lean_ctor_get(v_x_78_, 0);
v___x_84_ = lean_unbox_uint32(v_val_82_);
v___x_85_ = lean_unbox_uint32(v_val_83_);
v___x_86_ = lean_uint32_dec_eq(v___x_84_, v___x_85_);
return v___x_86_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Lean_Data_Markdown_InlineSource_0__Lean_Markdown_InlineSource_linesBetween_back_spec__0___boxed(lean_object* v_x_87_, lean_object* v_x_88_){
_start:
{
uint8_t v_res_89_; lean_object* v_r_90_; 
v_res_89_ = l_instBEqOption_beq___at___00__private_Lean_Data_Markdown_InlineSource_0__Lean_Markdown_InlineSource_linesBetween_back_spec__0(v_x_87_, v_x_88_);
lean_dec(v_x_88_);
lean_dec(v_x_87_);
v_r_90_ = lean_box(v_res_89_);
return v_r_90_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_InlineSource_0__Lean_Markdown_InlineSource_linesBetween_back(lean_object* v_s_91_, lean_object* v_line_92_, lean_object* v_p_93_, uint32_t v_c_94_){
_start:
{
lean_object* v___x_95_; 
v___x_95_ = l_String_Slice_Pos_prev_x3f(v_s_91_, v_p_93_);
if (lean_obj_tag(v___x_95_) == 0)
{
lean_inc(v_p_93_);
return v_p_93_;
}
else
{
lean_object* v_val_96_; lean_object* v___x_98_; uint8_t v_isShared_99_; uint8_t v_isSharedCheck_108_; 
v_val_96_ = lean_ctor_get(v___x_95_, 0);
v_isSharedCheck_108_ = !lean_is_exclusive(v___x_95_);
if (v_isSharedCheck_108_ == 0)
{
v___x_98_ = v___x_95_;
v_isShared_99_ = v_isSharedCheck_108_;
goto v_resetjp_97_;
}
else
{
lean_inc(v_val_96_);
lean_dec(v___x_95_);
v___x_98_ = lean_box(0);
v_isShared_99_ = v_isSharedCheck_108_;
goto v_resetjp_97_;
}
v_resetjp_97_:
{
lean_object* v_startInclusive_100_; uint8_t v___x_101_; 
v_startInclusive_100_ = lean_ctor_get(v_line_92_, 0);
v___x_101_ = lean_nat_dec_le(v_startInclusive_100_, v_val_96_);
if (v___x_101_ == 0)
{
lean_del_object(v___x_98_);
lean_dec(v_val_96_);
lean_inc(v_p_93_);
return v_p_93_;
}
else
{
lean_object* v___x_102_; lean_object* v___x_103_; lean_object* v___x_105_; 
v___x_102_ = l_String_Slice_Pos_get_x3f(v_s_91_, v_val_96_);
v___x_103_ = lean_box_uint32(v_c_94_);
if (v_isShared_99_ == 0)
{
lean_ctor_set(v___x_98_, 0, v___x_103_);
v___x_105_ = v___x_98_;
goto v_reusejp_104_;
}
else
{
lean_object* v_reuseFailAlloc_107_; 
v_reuseFailAlloc_107_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_107_, 0, v___x_103_);
v___x_105_ = v_reuseFailAlloc_107_;
goto v_reusejp_104_;
}
v_reusejp_104_:
{
uint8_t v___x_106_; 
v___x_106_ = l_instBEqOption_beq___at___00__private_Lean_Data_Markdown_InlineSource_0__Lean_Markdown_InlineSource_linesBetween_back_spec__0(v___x_102_, v___x_105_);
lean_dec_ref(v___x_105_);
lean_dec(v___x_102_);
if (v___x_106_ == 0)
{
lean_dec(v_val_96_);
lean_inc(v_p_93_);
return v_p_93_;
}
else
{
return v_val_96_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_InlineSource_0__Lean_Markdown_InlineSource_linesBetween_back___boxed(lean_object* v_s_109_, lean_object* v_line_110_, lean_object* v_p_111_, lean_object* v_c_112_){
_start:
{
uint32_t v_c_boxed_113_; lean_object* v_res_114_; 
v_c_boxed_113_ = lean_unbox_uint32(v_c_112_);
lean_dec(v_c_112_);
v_res_114_ = l___private_Lean_Data_Markdown_InlineSource_0__Lean_Markdown_InlineSource_linesBetween_back(v_s_109_, v_line_110_, v_p_111_, v_c_boxed_113_);
lean_dec(v_p_111_);
lean_dec_ref(v_line_110_);
lean_dec_ref(v_s_109_);
return v_res_114_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_InlineSource_0__Lean_Markdown_InlineSource_linesBetween_textEnd(lean_object* v_s_115_, lean_object* v_line_116_){
_start:
{
lean_object* v_endExclusive_117_; uint32_t v___x_118_; lean_object* v___x_119_; uint32_t v___x_120_; lean_object* v___x_121_; 
v_endExclusive_117_ = lean_ctor_get(v_line_116_, 1);
v___x_118_ = 10;
v___x_119_ = l___private_Lean_Data_Markdown_InlineSource_0__Lean_Markdown_InlineSource_linesBetween_back(v_s_115_, v_line_116_, v_endExclusive_117_, v___x_118_);
v___x_120_ = 13;
v___x_121_ = l___private_Lean_Data_Markdown_InlineSource_0__Lean_Markdown_InlineSource_linesBetween_back(v_s_115_, v_line_116_, v___x_119_, v___x_120_);
lean_dec(v___x_119_);
return v___x_121_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_InlineSource_0__Lean_Markdown_InlineSource_linesBetween_textEnd___boxed(lean_object* v_s_122_, lean_object* v_line_123_){
_start:
{
lean_object* v_res_124_; 
v_res_124_ = l___private_Lean_Data_Markdown_InlineSource_0__Lean_Markdown_InlineSource_linesBetween_textEnd(v_s_122_, v_line_123_);
lean_dec_ref(v_line_123_);
lean_dec_ref(v_s_122_);
return v_res_124_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_InlineSource_0__Lean_Markdown_InlineSource_linesBetween_clip(lean_object* v_s_125_, lean_object* v_p1_126_, lean_object* v_p2_127_, lean_object* v_line_128_){
_start:
{
lean_object* v_startInclusive_129_; lean_object* v___y_131_; uint8_t v___x_136_; 
v_startInclusive_129_ = lean_ctor_get(v_line_128_, 0);
v___x_136_ = lean_nat_dec_le(v_startInclusive_129_, v_p1_126_);
if (v___x_136_ == 0)
{
lean_dec(v_p1_126_);
lean_inc(v_startInclusive_129_);
v___y_131_ = v_startInclusive_129_;
goto v___jp_130_;
}
else
{
v___y_131_ = v_p1_126_;
goto v___jp_130_;
}
v___jp_130_:
{
lean_object* v___x_132_; uint8_t v___x_133_; 
v___x_132_ = l___private_Lean_Data_Markdown_InlineSource_0__Lean_Markdown_InlineSource_linesBetween_textEnd(v_s_125_, v_line_128_);
lean_dec_ref(v_line_128_);
v___x_133_ = lean_nat_dec_le(v___x_132_, v_p2_127_);
if (v___x_133_ == 0)
{
lean_object* v___x_134_; 
lean_dec(v___x_132_);
v___x_134_ = l_Lean_Markdown_subsliceClamped___redArg(v___y_131_, v_p2_127_);
return v___x_134_;
}
else
{
lean_object* v___x_135_; 
lean_dec(v_p2_127_);
v___x_135_ = l_Lean_Markdown_subsliceClamped___redArg(v___y_131_, v___x_132_);
return v___x_135_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_InlineSource_0__Lean_Markdown_InlineSource_linesBetween_clip___boxed(lean_object* v_s_137_, lean_object* v_p1_138_, lean_object* v_p2_139_, lean_object* v_line_140_){
_start:
{
lean_object* v_res_141_; 
v_res_141_ = l___private_Lean_Data_Markdown_InlineSource_0__Lean_Markdown_InlineSource_linesBetween_clip(v_s_137_, v_p1_138_, v_p2_139_, v_line_140_);
lean_dec_ref(v_s_137_);
return v_res_141_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Markdown_InlineSource_linesBetween_spec__0___redArg___usize(size_t v_upperBound_142_, lean_object* v___x_143_, size_t v_p2_144_, lean_object* v_s_145_, size_t v_p1_146_, size_t v_a_147_, lean_object* v_b_148_){
_start:
{
uint8_t v___x_149_; 
v___x_149_ = lean_usize_dec_lt(v_a_147_, v_upperBound_142_);
if (v___x_149_ == 0)
{
return v_b_148_;
}
else
{
lean_object* v___x_150_; lean_object* v_startInclusive_151_; lean_object* v_p2_152_; lean_object* v___x_153_; lean_object* v___x_154_; uint8_t v___x_155_; 
v___x_150_ = lean_array_uget_borrowed(v___x_143_, v_a_147_);
v_startInclusive_151_ = lean_ctor_get(v___x_150_, 0);
v_p2_152_ = lean_usize_to_nat(v_p2_144_);
v___x_153_ = lean_unsigned_to_nat(1u);
v___x_154_ = lean_nat_add(v_p2_152_, v___x_153_);
v___x_155_ = lean_nat_dec_le(v___x_154_, v_startInclusive_151_);
lean_dec(v___x_154_);
if (v___x_155_ == 0)
{
lean_object* v_p1_156_; lean_object* v___x_157_; lean_object* v___x_158_; size_t v___x_159_; size_t v___x_160_; 
v_p1_156_ = lean_usize_to_nat(v_p1_146_);
lean_inc(v___x_150_);
v___x_157_ = l___private_Lean_Data_Markdown_InlineSource_0__Lean_Markdown_InlineSource_linesBetween_clip(v_s_145_, v_p1_156_, v_p2_152_, v___x_150_);
v___x_158_ = lean_array_push(v_b_148_, v___x_157_);
v___x_159_ = ((size_t)1ULL);
v___x_160_ = lean_usize_add(v_a_147_, v___x_159_);
v_a_147_ = v___x_160_;
v_b_148_ = v___x_158_;
goto _start;
}
else
{
lean_dec(v_p2_152_);
return v_b_148_;
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Markdown_InlineSource_linesBetween_spec__0___redArg(lean_object* v_upperBound_162_, lean_object* v___x_163_, lean_object* v_p2_164_, lean_object* v_s_165_, lean_object* v_p1_166_, lean_object* v_a_167_, lean_object* v_b_168_){
_start:
{
uint8_t v___x_180_; 
v___x_180_ = lean_is_scalar(v_upperBound_162_);
if (v___x_180_ == 0)
{
goto v___jp_169_;
}
else
{
uint8_t v___x_181_; 
v___x_181_ = lean_is_scalar(v_p2_164_);
if (v___x_181_ == 0)
{
goto v___jp_169_;
}
else
{
uint8_t v___x_182_; 
v___x_182_ = lean_is_scalar(v_p1_166_);
if (v___x_182_ == 0)
{
goto v___jp_169_;
}
else
{
uint8_t v___x_183_; 
v___x_183_ = lean_is_scalar(v_a_167_);
if (v___x_183_ == 0)
{
goto v___jp_169_;
}
else
{
size_t v___x_184_; size_t v___x_185_; size_t v___x_186_; size_t v___x_187_; lean_object* v___x_188_; 
v___x_184_ = lean_usize_of_nat(v_upperBound_162_);
v___x_185_ = lean_usize_of_nat(v_p2_164_);
lean_dec(v_p2_164_);
v___x_186_ = lean_usize_of_nat(v_p1_166_);
lean_dec(v_p1_166_);
v___x_187_ = lean_usize_of_nat(v_a_167_);
lean_dec(v_a_167_);
v___x_188_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Markdown_InlineSource_linesBetween_spec__0___redArg___usize(v___x_184_, v___x_163_, v___x_185_, v_s_165_, v___x_186_, v___x_187_, v_b_168_);
return v___x_188_;
}
}
}
}
v___jp_169_:
{
uint8_t v___x_170_; 
v___x_170_ = lean_nat_dec_lt(v_a_167_, v_upperBound_162_);
if (v___x_170_ == 0)
{
lean_dec(v_a_167_);
lean_dec(v_p1_166_);
lean_dec(v_p2_164_);
return v_b_168_;
}
else
{
lean_object* v___x_171_; lean_object* v_startInclusive_172_; lean_object* v___x_173_; lean_object* v___x_174_; uint8_t v___x_175_; 
v___x_171_ = lean_array_fget_borrowed(v___x_163_, v_a_167_);
v_startInclusive_172_ = lean_ctor_get(v___x_171_, 0);
v___x_173_ = lean_unsigned_to_nat(1u);
v___x_174_ = lean_nat_add(v_p2_164_, v___x_173_);
v___x_175_ = lean_nat_dec_le(v___x_174_, v_startInclusive_172_);
lean_dec(v___x_174_);
if (v___x_175_ == 0)
{
lean_object* v___x_176_; lean_object* v___x_177_; lean_object* v___x_178_; 
lean_inc(v___x_171_);
lean_inc(v_p2_164_);
lean_inc(v_p1_166_);
v___x_176_ = l___private_Lean_Data_Markdown_InlineSource_0__Lean_Markdown_InlineSource_linesBetween_clip(v_s_165_, v_p1_166_, v_p2_164_, v___x_171_);
v___x_177_ = lean_array_push(v_b_168_, v___x_176_);
v___x_178_ = lean_nat_add(v_a_167_, v___x_173_);
lean_dec(v_a_167_);
v_a_167_ = v___x_178_;
v_b_168_ = v___x_177_;
goto _start;
}
else
{
lean_dec(v_a_167_);
lean_dec(v_p1_166_);
lean_dec(v_p2_164_);
return v_b_168_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Markdown_InlineSource_linesBetween_spec__0___redArg___usize___boxed(lean_object* v_upperBound_189_, lean_object* v___x_190_, lean_object* v_p2_191_, lean_object* v_s_192_, lean_object* v_p1_193_, lean_object* v_a_194_, lean_object* v_b_195_){
_start:
{
size_t v_upperBound_681__boxed_196_; size_t v_p2_boxed_197_; size_t v_p1_boxed_198_; size_t v_a_boxed_199_; lean_object* v_res_200_; 
v_upperBound_681__boxed_196_ = lean_unbox_usize(v_upperBound_189_);
lean_dec(v_upperBound_189_);
v_p2_boxed_197_ = lean_unbox_usize(v_p2_191_);
lean_dec(v_p2_191_);
v_p1_boxed_198_ = lean_unbox_usize(v_p1_193_);
lean_dec(v_p1_193_);
v_a_boxed_199_ = lean_unbox_usize(v_a_194_);
lean_dec(v_a_194_);
v_res_200_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Markdown_InlineSource_linesBetween_spec__0___redArg___usize(v_upperBound_681__boxed_196_, v___x_190_, v_p2_boxed_197_, v_s_192_, v_p1_boxed_198_, v_a_boxed_199_, v_b_195_);
lean_dec_ref(v_s_192_);
lean_dec_ref(v___x_190_);
return v_res_200_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Markdown_InlineSource_linesBetween_spec__0___redArg___boxed(lean_object* v_upperBound_201_, lean_object* v___x_202_, lean_object* v_p2_203_, lean_object* v_s_204_, lean_object* v_p1_205_, lean_object* v_a_206_, lean_object* v_b_207_){
_start:
{
lean_object* v_res_208_; 
v_res_208_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Markdown_InlineSource_linesBetween_spec__0___redArg(v_upperBound_201_, v___x_202_, v_p2_203_, v_s_204_, v_p1_205_, v_a_206_, v_b_207_);
lean_dec_ref(v_s_204_);
lean_dec_ref(v___x_202_);
lean_dec(v_upperBound_201_);
return v_res_208_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineSource_linesBetween(lean_object* v_s_209_, lean_object* v_src_210_, lean_object* v_p1_211_, lean_object* v_p2_212_){
_start:
{
lean_object* v_i0_213_; lean_object* v___x_214_; uint8_t v___x_215_; 
v_i0_213_ = l_Lean_Markdown_InlineSource_lineIndex___redArg(v_src_210_, v_p1_211_);
v___x_214_ = lean_array_get_size(v_src_210_);
v___x_215_ = lean_nat_dec_lt(v_i0_213_, v___x_214_);
if (v___x_215_ == 0)
{
lean_object* v___x_216_; lean_object* v___x_217_; 
lean_dec(v_i0_213_);
v___x_216_ = l_Lean_Markdown_subsliceClamped___redArg(v_p1_211_, v_p2_212_);
v___x_217_ = l_Lean_Markdown_Lines_singleton___redArg(v___x_216_);
return v___x_217_;
}
else
{
lean_object* v___x_218_; lean_object* v___x_219_; lean_object* v___x_220_; lean_object* v___x_221_; lean_object* v_out_222_; lean_object* v___x_223_; 
v___x_218_ = lean_unsigned_to_nat(1u);
v___x_219_ = lean_nat_add(v_i0_213_, v___x_218_);
v___x_220_ = lean_array_fget_borrowed(v_src_210_, v_i0_213_);
lean_dec(v_i0_213_);
lean_inc(v___x_220_);
lean_inc(v_p2_212_);
lean_inc(v_p1_211_);
v___x_221_ = l___private_Lean_Data_Markdown_InlineSource_0__Lean_Markdown_InlineSource_linesBetween_clip(v_s_209_, v_p1_211_, v_p2_212_, v___x_220_);
v_out_222_ = l_Lean_Markdown_Lines_singleton___redArg(v___x_221_);
v___x_223_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Markdown_InlineSource_linesBetween_spec__0___redArg(v___x_214_, v_src_210_, v_p2_212_, v_s_209_, v_p1_211_, v___x_219_, v_out_222_);
return v___x_223_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineSource_linesBetween___boxed(lean_object* v_s_224_, lean_object* v_src_225_, lean_object* v_p1_226_, lean_object* v_p2_227_){
_start:
{
lean_object* v_res_228_; 
v_res_228_ = l_Lean_Markdown_InlineSource_linesBetween(v_s_224_, v_src_225_, v_p1_226_, v_p2_227_);
lean_dec_ref(v_src_225_);
lean_dec_ref(v_s_224_);
return v_res_228_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Markdown_InlineSource_linesBetween_spec__0(lean_object* v_upperBound_229_, lean_object* v___x_230_, lean_object* v_p2_231_, lean_object* v_s_232_, lean_object* v_p1_233_, lean_object* v_inst_234_, lean_object* v_R_235_, lean_object* v_a_236_, lean_object* v_b_237_, lean_object* v_c_238_){
_start:
{
lean_object* v___x_239_; 
v___x_239_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Markdown_InlineSource_linesBetween_spec__0___redArg(v_upperBound_229_, v___x_230_, v_p2_231_, v_s_232_, v_p1_233_, v_a_236_, v_b_237_);
return v___x_239_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Markdown_InlineSource_linesBetween_spec__0___boxed(lean_object* v_upperBound_240_, lean_object* v___x_241_, lean_object* v_p2_242_, lean_object* v_s_243_, lean_object* v_p1_244_, lean_object* v_inst_245_, lean_object* v_R_246_, lean_object* v_a_247_, lean_object* v_b_248_, lean_object* v_c_249_){
_start:
{
lean_object* v_res_250_; 
v_res_250_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Markdown_InlineSource_linesBetween_spec__0(v_upperBound_240_, v___x_241_, v_p2_242_, v_s_243_, v_p1_244_, v_inst_245_, v_R_246_, v_a_247_, v_b_248_, v_c_249_);
lean_dec_ref(v_s_243_);
lean_dec_ref(v___x_241_);
lean_dec(v_upperBound_240_);
return v_res_250_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_InlineSource_0__Lean_Markdown_InlineSource_skipSpaces_spec__0___flat___redArg(lean_object* v_str_251_, lean_object* v_startInclusive_252_, lean_object* v_endExclusive_253_, lean_object* v_startInclusive_254_, lean_object* v_endExclusive_255_, lean_object* v_a_256_){
_start:
{
lean_object* v___x_257_; lean_object* v___x_258_; uint8_t v___x_259_; 
v___x_257_ = lean_unsigned_to_nat(1u);
v___x_258_ = lean_nat_add(v_a_256_, v___x_257_);
v___x_259_ = lean_nat_dec_le(v___x_258_, v_endExclusive_255_);
lean_dec(v___x_258_);
if (v___x_259_ == 0)
{
return v_a_256_;
}
else
{
lean_object* v___x_265_; uint32_t v___x_266_; uint32_t v___x_267_; uint8_t v___x_268_; 
v___x_265_ = lean_nat_add(v_startInclusive_252_, v_a_256_);
v___x_266_ = lean_string_utf8_get_fast(v_str_251_, v___x_265_);
lean_dec(v___x_265_);
v___x_267_ = 32;
v___x_268_ = lean_uint32_dec_eq(v___x_266_, v___x_267_);
if (v___x_268_ == 0)
{
uint32_t v___x_269_; uint8_t v___x_270_; 
v___x_269_ = 9;
v___x_270_ = lean_uint32_dec_eq(v___x_266_, v___x_269_);
if (v___x_270_ == 0)
{
return v_a_256_;
}
else
{
goto v___jp_260_;
}
}
else
{
goto v___jp_260_;
}
v___jp_260_:
{
lean_object* v___x_261_; lean_object* v___x_262_; lean_object* v___x_263_; 
v___x_261_ = lean_nat_add(v_startInclusive_252_, v_a_256_);
lean_dec(v_a_256_);
v___x_262_ = lean_string_utf8_next_fast(v_str_251_, v___x_261_);
lean_dec(v___x_261_);
v___x_263_ = lean_nat_sub(v___x_262_, v_startInclusive_252_);
v_a_256_ = v___x_263_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_InlineSource_0__Lean_Markdown_InlineSource_skipSpaces_spec__0___flat___redArg___boxed(lean_object* v_str_271_, lean_object* v_startInclusive_272_, lean_object* v_endExclusive_273_, lean_object* v_startInclusive_274_, lean_object* v_endExclusive_275_, lean_object* v_a_276_){
_start:
{
lean_object* v_res_277_; 
v_res_277_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_InlineSource_0__Lean_Markdown_InlineSource_skipSpaces_spec__0___flat___redArg(v_str_271_, v_startInclusive_272_, v_endExclusive_273_, v_startInclusive_274_, v_endExclusive_275_, v_a_276_);
lean_dec(v_endExclusive_275_);
lean_dec(v_startInclusive_274_);
lean_dec(v_endExclusive_273_);
lean_dec(v_startInclusive_272_);
lean_dec_ref(v_str_271_);
return v_res_277_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_InlineSource_0__Lean_Markdown_InlineSource_skipSpaces(lean_object* v_s_278_, lean_object* v_input_279_, lean_object* v_p_280_){
_start:
{
lean_object* v___f_281_; lean_object* v___f_282_; lean_object* v___f_283_; lean_object* v___f_284_; lean_object* v___f_285_; lean_object* v___x_286_; 
v___f_281_ = lean_ctor_get(v_s_278_, 0);
v___f_282_ = lean_ctor_get(v_s_278_, 1);
v___f_283_ = lean_ctor_get(v_s_278_, 2);
v___f_284_ = lean_ctor_get(v_input_279_, 0);
v___f_285_ = lean_ctor_get(v_input_279_, 1);
v___x_286_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_InlineSource_0__Lean_Markdown_InlineSource_skipSpaces_spec__0___flat___redArg(v___f_281_, v___f_282_, v___f_283_, v___f_284_, v___f_285_, v_p_280_);
return v___x_286_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_InlineSource_0__Lean_Markdown_InlineSource_skipSpaces___boxed(lean_object* v_s_287_, lean_object* v_input_288_, lean_object* v_p_289_){
_start:
{
lean_object* v_res_290_; 
v_res_290_ = l___private_Lean_Data_Markdown_InlineSource_0__Lean_Markdown_InlineSource_skipSpaces(v_s_287_, v_input_288_, v_p_289_);
lean_dec_ref(v_input_288_);
lean_dec_ref(v_s_287_);
return v_res_290_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_InlineSource_0__Lean_Markdown_InlineSource_skipSpaces_spec__0___flat(lean_object* v_str_291_, lean_object* v_startInclusive_292_, lean_object* v_endExclusive_293_, lean_object* v_startInclusive_294_, lean_object* v_endExclusive_295_, lean_object* v_inst_296_, lean_object* v_a_297_){
_start:
{
lean_object* v___x_298_; 
v___x_298_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_InlineSource_0__Lean_Markdown_InlineSource_skipSpaces_spec__0___flat___redArg(v_str_291_, v_startInclusive_292_, v_endExclusive_293_, v_startInclusive_294_, v_endExclusive_295_, v_a_297_);
return v___x_298_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_InlineSource_0__Lean_Markdown_InlineSource_skipSpaces_spec__0___flat___boxed(lean_object* v_str_299_, lean_object* v_startInclusive_300_, lean_object* v_endExclusive_301_, lean_object* v_startInclusive_302_, lean_object* v_endExclusive_303_, lean_object* v_inst_304_, lean_object* v_a_305_){
_start:
{
lean_object* v_res_306_; 
v_res_306_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_InlineSource_0__Lean_Markdown_InlineSource_skipSpaces_spec__0___flat(v_str_299_, v_startInclusive_300_, v_endExclusive_301_, v_startInclusive_302_, v_endExclusive_303_, v_inst_304_, v_a_305_);
lean_dec(v_endExclusive_303_);
lean_dec(v_startInclusive_302_);
lean_dec(v_endExclusive_301_);
lean_dec(v_startInclusive_300_);
lean_dec_ref(v_str_299_);
return v_res_306_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_InlineSource_0__Lean_Markdown_InlineSource_skipSpaces_spec__0(lean_object* v_s_307_, lean_object* v_input_308_, lean_object* v_inst_309_, lean_object* v_a_310_){
_start:
{
lean_object* v___f_311_; lean_object* v___f_312_; lean_object* v___f_313_; lean_object* v___f_314_; lean_object* v___f_315_; lean_object* v___x_316_; 
v___f_311_ = lean_ctor_get(v_s_307_, 0);
v___f_312_ = lean_ctor_get(v_s_307_, 1);
v___f_313_ = lean_ctor_get(v_s_307_, 2);
v___f_314_ = lean_ctor_get(v_input_308_, 0);
v___f_315_ = lean_ctor_get(v_input_308_, 1);
v___x_316_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_InlineSource_0__Lean_Markdown_InlineSource_skipSpaces_spec__0___flat___redArg(v___f_311_, v___f_312_, v___f_313_, v___f_314_, v___f_315_, v_a_310_);
return v___x_316_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_InlineSource_0__Lean_Markdown_InlineSource_skipSpaces_spec__0___boxed(lean_object* v_s_317_, lean_object* v_input_318_, lean_object* v_inst_319_, lean_object* v_a_320_){
_start:
{
lean_object* v_res_321_; 
v_res_321_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_InlineSource_0__Lean_Markdown_InlineSource_skipSpaces_spec__0(v_s_317_, v_input_318_, v_inst_319_, v_a_320_);
lean_dec_ref(v_input_318_);
lean_dec_ref(v_s_317_);
return v_res_321_;
}
}
LEAN_EXPORT uint8_t l_Lean_Markdown_InlineSource_ofLines___lam__0(uint32_t v___y_322_){
_start:
{
uint32_t v___x_323_; uint8_t v___x_324_; 
v___x_323_ = 32;
v___x_324_ = lean_uint32_dec_eq(v___y_322_, v___x_323_);
if (v___x_324_ == 0)
{
uint32_t v___x_325_; uint8_t v___x_326_; 
v___x_325_ = 9;
v___x_326_ = lean_uint32_dec_eq(v___y_322_, v___x_325_);
if (v___x_326_ == 0)
{
uint32_t v___x_327_; uint8_t v___x_328_; 
v___x_327_ = 13;
v___x_328_ = lean_uint32_dec_eq(v___y_322_, v___x_327_);
if (v___x_328_ == 0)
{
uint32_t v___x_329_; uint8_t v___x_330_; 
v___x_329_ = 10;
v___x_330_ = lean_uint32_dec_eq(v___y_322_, v___x_329_);
return v___x_330_;
}
else
{
return v___x_328_;
}
}
else
{
return v___x_326_;
}
}
else
{
return v___x_324_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineSource_ofLines___lam__0___boxed(lean_object* v___y_331_){
_start:
{
uint32_t v___y_365__boxed_332_; uint8_t v_res_333_; lean_object* v_r_334_; 
v___y_365__boxed_332_ = lean_unbox_uint32(v___y_331_);
lean_dec(v___y_331_);
v_res_333_ = l_Lean_Markdown_InlineSource_ofLines___lam__0(v___y_365__boxed_332_);
v_r_334_ = lean_box(v_res_333_);
return v_r_334_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Markdown_InlineSource_ofLines_spec__0___redArg(lean_object* v_s_335_, lean_object* v_count_336_, size_t v_sz_337_, size_t v_i_338_, lean_object* v_bs_339_){
_start:
{
uint8_t v___x_340_; 
v___x_340_ = lean_usize_dec_lt(v_i_338_, v_sz_337_);
if (v___x_340_ == 0)
{
return v_bs_339_;
}
else
{
lean_object* v_v_341_; lean_object* v_startInclusive_342_; lean_object* v_endExclusive_343_; lean_object* v___x_345_; uint8_t v_isShared_346_; uint8_t v_isSharedCheck_372_; 
v_v_341_ = lean_array_uget(v_bs_339_, v_i_338_);
v_startInclusive_342_ = lean_ctor_get(v_v_341_, 0);
v_endExclusive_343_ = lean_ctor_get(v_v_341_, 1);
v_isSharedCheck_372_ = !lean_is_exclusive(v_v_341_);
if (v_isSharedCheck_372_ == 0)
{
v___x_345_ = v_v_341_;
v_isShared_346_ = v_isSharedCheck_372_;
goto v_resetjp_344_;
}
else
{
lean_inc(v_endExclusive_343_);
lean_inc(v_startInclusive_342_);
lean_dec(v_v_341_);
v___x_345_ = lean_box(0);
v_isShared_346_ = v_isSharedCheck_372_;
goto v_resetjp_344_;
}
v_resetjp_344_:
{
lean_object* v___f_347_; lean_object* v___f_348_; lean_object* v___f_349_; lean_object* v___x_350_; lean_object* v_bs_x27_351_; lean_object* v___y_353_; lean_object* v___x_358_; lean_object* v_start_359_; lean_object* v___x_360_; lean_object* v___x_361_; uint8_t v___x_362_; 
v___f_347_ = lean_ctor_get(v_s_335_, 0);
v___f_348_ = lean_ctor_get(v_s_335_, 1);
v___f_349_ = lean_ctor_get(v_s_335_, 2);
v___x_350_ = lean_unsigned_to_nat(0u);
v_bs_x27_351_ = lean_array_uset(v_bs_339_, v_i_338_, v___x_350_);
v___x_358_ = lean_usize_to_nat(v_i_338_);
lean_inc(v_startInclusive_342_);
v_start_359_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_InlineSource_0__Lean_Markdown_InlineSource_skipSpaces_spec__0___flat___redArg(v___f_347_, v___f_348_, v___f_349_, v_startInclusive_342_, v_endExclusive_343_, v_startInclusive_342_);
lean_dec(v_startInclusive_342_);
v___x_360_ = lean_unsigned_to_nat(1u);
v___x_361_ = lean_nat_add(v___x_358_, v___x_360_);
lean_dec(v___x_358_);
v___x_362_ = lean_nat_dec_lt(v___x_361_, v_count_336_);
lean_dec(v___x_361_);
if (v___x_362_ == 0)
{
lean_object* v___x_363_; 
lean_del_object(v___x_345_);
v___x_363_ = l_Lean_Markdown_subsliceClamped___redArg(v_start_359_, v_endExclusive_343_);
v___y_353_ = v___x_363_;
goto v___jp_352_;
}
else
{
lean_object* v___x_364_; lean_object* v___x_366_; 
v___x_364_ = lean_nat_sub(v___f_349_, v___f_348_);
if (v_isShared_346_ == 0)
{
lean_ctor_set(v___x_345_, 1, v___x_364_);
lean_ctor_set(v___x_345_, 0, v___x_350_);
v___x_366_ = v___x_345_;
goto v_reusejp_365_;
}
else
{
lean_object* v_reuseFailAlloc_371_; 
v_reuseFailAlloc_371_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_371_, 0, v___x_350_);
lean_ctor_set(v_reuseFailAlloc_371_, 1, v___x_364_);
v___x_366_ = v_reuseFailAlloc_371_;
goto v_reusejp_365_;
}
v_reusejp_365_:
{
lean_object* v___x_367_; 
v___x_367_ = l_Lean_Markdown_parseLineEnding_x3f(v_s_335_, v___x_366_, v_endExclusive_343_);
lean_dec_ref(v___x_366_);
if (lean_obj_tag(v___x_367_) == 0)
{
lean_object* v___x_368_; 
v___x_368_ = l_Lean_Markdown_subsliceClamped___redArg(v_start_359_, v_endExclusive_343_);
v___y_353_ = v___x_368_;
goto v___jp_352_;
}
else
{
lean_object* v_val_369_; lean_object* v___x_370_; 
lean_dec(v_endExclusive_343_);
v_val_369_ = lean_ctor_get(v___x_367_, 0);
lean_inc(v_val_369_);
lean_dec_ref_known(v___x_367_, 1);
v___x_370_ = l_Lean_Markdown_subsliceClamped___redArg(v_start_359_, v_val_369_);
v___y_353_ = v___x_370_;
goto v___jp_352_;
}
}
}
v___jp_352_:
{
size_t v___x_354_; size_t v___x_355_; lean_object* v___x_356_; 
v___x_354_ = ((size_t)1ULL);
v___x_355_ = lean_usize_add(v_i_338_, v___x_354_);
v___x_356_ = lean_array_uset(v_bs_x27_351_, v_i_338_, v___y_353_);
v_i_338_ = v___x_355_;
v_bs_339_ = v___x_356_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Markdown_InlineSource_ofLines_spec__0___redArg___boxed(lean_object* v_s_373_, lean_object* v_count_374_, lean_object* v_sz_375_, lean_object* v_i_376_, lean_object* v_bs_377_){
_start:
{
size_t v_sz_boxed_378_; size_t v_i_boxed_379_; lean_object* v_res_380_; 
v_sz_boxed_378_ = lean_unbox_usize(v_sz_375_);
lean_dec(v_sz_375_);
v_i_boxed_379_ = lean_unbox_usize(v_i_376_);
lean_dec(v_i_376_);
v_res_380_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Markdown_InlineSource_ofLines_spec__0___redArg(v_s_373_, v_count_374_, v_sz_boxed_378_, v_i_boxed_379_, v_bs_377_);
lean_dec(v_count_374_);
lean_dec_ref(v_s_373_);
return v_res_380_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineSource_ofLines(lean_object* v_s_382_, lean_object* v_lines_383_){
_start:
{
lean_object* v___f_384_; lean_object* v_count_385_; size_t v_sz_386_; size_t v___x_387_; lean_object* v_out_388_; lean_object* v___x_389_; lean_object* v___x_390_; lean_object* v_lastIdx_391_; lean_object* v___x_392_; lean_object* v___x_393_; lean_object* v___x_394_; 
v___f_384_ = ((lean_object*)(l_Lean_Markdown_InlineSource_ofLines___closed__0));
v_count_385_ = lean_array_get_size(v_lines_383_);
v_sz_386_ = lean_array_size(v_lines_383_);
v___x_387_ = ((size_t)0ULL);
v_out_388_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Markdown_InlineSource_ofLines_spec__0___redArg(v_s_382_, v_count_385_, v_sz_386_, v___x_387_, v_lines_383_);
v___x_389_ = lean_array_get_size(v_out_388_);
v___x_390_ = lean_unsigned_to_nat(1u);
v_lastIdx_391_ = lean_nat_sub(v___x_389_, v___x_390_);
v___x_392_ = lean_array_fget_borrowed(v_out_388_, v_lastIdx_391_);
lean_inc(v___x_392_);
v___x_393_ = l_Lean_Markdown_trimTrailing(v_s_382_, v___x_392_, v___f_384_);
v___x_394_ = lean_array_fset(v_out_388_, v_lastIdx_391_, v___x_393_);
lean_dec(v_lastIdx_391_);
return v___x_394_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineSource_ofLines___boxed(lean_object* v_s_395_, lean_object* v_lines_396_){
_start:
{
lean_object* v_res_397_; 
v_res_397_ = l_Lean_Markdown_InlineSource_ofLines(v_s_395_, v_lines_396_);
lean_dec_ref(v_s_395_);
return v_res_397_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Markdown_InlineSource_ofLines_spec__0(lean_object* v_s_398_, lean_object* v_count_399_, lean_object* v_as_400_, size_t v_sz_401_, size_t v_i_402_, lean_object* v_bs_403_){
_start:
{
lean_object* v___x_404_; 
v___x_404_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Markdown_InlineSource_ofLines_spec__0___redArg(v_s_398_, v_count_399_, v_sz_401_, v_i_402_, v_bs_403_);
return v___x_404_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Markdown_InlineSource_ofLines_spec__0___boxed(lean_object* v_s_405_, lean_object* v_count_406_, lean_object* v_as_407_, lean_object* v_sz_408_, lean_object* v_i_409_, lean_object* v_bs_410_){
_start:
{
size_t v_sz_boxed_411_; size_t v_i_boxed_412_; lean_object* v_res_413_; 
v_sz_boxed_411_ = lean_unbox_usize(v_sz_408_);
lean_dec(v_sz_408_);
v_i_boxed_412_ = lean_unbox_usize(v_i_409_);
lean_dec(v_i_409_);
v_res_413_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Markdown_InlineSource_ofLines_spec__0(v_s_405_, v_count_406_, v_as_407_, v_sz_boxed_411_, v_i_boxed_412_, v_bs_410_);
lean_dec_ref(v_as_407_);
lean_dec(v_count_406_);
lean_dec_ref(v_s_405_);
return v_res_413_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineSource_instInhabited(lean_object* v_s_414_){
_start:
{
lean_object* v_startInclusive_415_; lean_object* v_endExclusive_416_; lean_object* v___x_417_; lean_object* v___x_418_; lean_object* v___x_419_; lean_object* v___x_420_; 
v_startInclusive_415_ = lean_ctor_get(v_s_414_, 1);
v_endExclusive_416_ = lean_ctor_get(v_s_414_, 2);
v___x_417_ = lean_nat_sub(v_endExclusive_416_, v_startInclusive_415_);
lean_inc(v___x_417_);
v___x_418_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_418_, 0, v___x_417_);
lean_ctor_set(v___x_418_, 1, v___x_417_);
v___x_419_ = l_Lean_Markdown_Lines_singleton___redArg(v___x_418_);
v___x_420_ = l_Lean_Markdown_InlineSource_ofLines(v_s_414_, v___x_419_);
return v___x_420_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineSource_instInhabited___boxed(lean_object* v_s_421_){
_start:
{
lean_object* v_res_422_; 
v_res_422_ = l_Lean_Markdown_InlineSource_instInhabited(v_s_421_);
lean_dec_ref(v_s_421_);
return v_res_422_;
}
}
lean_object* runtime_initialize_Init_Data_Array_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_While(uint8_t builtin);
lean_object* runtime_initialize_Init_Omega(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Array_MapIdx(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Range_Polymorphic_Iterators(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Range_Polymorphic_Nat(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_OrderInstances(uint8_t builtin);
lean_object* runtime_initialize_Lean_Data_Markdown_Lines(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Data_Markdown_InlineSource(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Data_Array_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Array_MapIdx(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Range_Polymorphic_Iterators(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Range_Polymorphic_Nat(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_OrderInstances(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_Markdown_Lines(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Data_Markdown_InlineSource(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Data_Array_Basic(uint8_t builtin);
lean_object* initialize_Init_While(uint8_t builtin);
lean_object* initialize_Init_Omega(uint8_t builtin);
lean_object* initialize_Init_Data_Array_MapIdx(uint8_t builtin);
lean_object* initialize_Init_Data_Range_Polymorphic_Iterators(uint8_t builtin);
lean_object* initialize_Init_Data_Range_Polymorphic_Nat(uint8_t builtin);
lean_object* initialize_Init_Data_String_OrderInstances(uint8_t builtin);
lean_object* initialize_Lean_Data_Markdown_Lines(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Data_Markdown_InlineSource(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Data_Array_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Array_MapIdx(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Range_Polymorphic_Iterators(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Range_Polymorphic_Nat(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_OrderInstances(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Data_Markdown_Lines(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_Markdown_InlineSource(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Data_Markdown_InlineSource(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Data_Markdown_InlineSource(builtin);
}
#ifdef __cplusplus
}
#endif
