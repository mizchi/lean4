// Lean compiler output
// Module: Lean.Data.Markdown.InlineCursor
// Imports: public import Init.Data.Array.Basic public import Init.While import Init.Omega import Init.Data.String.OrderInstances public import Lean.Data.Markdown.Inline public import Lean.Data.Markdown.InlineSource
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
lean_object* l_String_Slice_Pos_get_x3f(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* l_Lean_Markdown_InlineSource_lineIndex___redArg(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_String_Slice_Pos_prev_x3f(lean_object*, lean_object*);
lean_object* l_Lean_Markdown_subsliceClamped___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Markdown_Lines_singleton___redArg(lean_object*);
lean_object* l_Lean_Markdown_InlineSource_ofLines(lean_object*, lean_object*);
lean_object* l_Lean_Markdown_parseLineEnding_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedInlineCursor_default(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedInlineCursor_default___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedInlineCursor(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedInlineCursor___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineSource_cursor___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineSource_cursor(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineSource_cursor___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Markdown_InlineCursor_isEmpty___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineCursor_isEmpty___redArg___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Markdown_InlineCursor_isEmpty(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineCursor_isEmpty___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineCursor_front_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineCursor_front_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint32_t l_Lean_Markdown_InlineCursor_front(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineCursor_front___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineCursor_toSubslice___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineCursor_toSubslice(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineCursor_toSubslice___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineCursor_charSubslice_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineCursor_charSubslice_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineCursor_drop1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineCursor_drop1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineCursor_parseLineEnding_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineCursor_parseLineEnding_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_InlineCursor_0__Lean_Markdown_InlineCursor_skipWhile_go___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_InlineCursor_0__Lean_Markdown_InlineCursor_skipWhile_go___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_InlineCursor_0__Lean_Markdown_InlineCursor_skipWhile_go(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_InlineCursor_0__Lean_Markdown_InlineCursor_skipWhile_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineCursor_skipWhile___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineCursor_skipWhile___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineCursor_skipWhile(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineCursor_skipWhile___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lean_Markdown_InlineCursor_parseChar_x3f_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lean_Markdown_InlineCursor_parseChar_x3f_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineCursor_parseChar_x3f(lean_object*, uint32_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineCursor_parseChar_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_InlineCursor_0__Lean_Markdown_InlineCursor_takeSequence_go(lean_object*, uint32_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_InlineCursor_0__Lean_Markdown_InlineCursor_takeSequence_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineCursor_takeSequence(lean_object*, uint32_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineCursor_takeSequence___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_refTable___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_refTable___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_refTable___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_refTable(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_refTable___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_inlineSource___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_inlineSource___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_inlineSource___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_inlineSource(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_inlineSource___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_extensions___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_extensions___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_extensions___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_extensions___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_extensions(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_extensions___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedInlineCursor_default(lean_object* v_s_1_){
_start:
{
lean_object* v_startInclusive_2_; lean_object* v_endExclusive_3_; lean_object* v___x_4_; lean_object* v___x_5_; lean_object* v___x_6_; lean_object* v___x_7_; lean_object* v___x_8_; lean_object* v___x_9_; 
v_startInclusive_2_ = lean_ctor_get(v_s_1_, 1);
v_endExclusive_3_ = lean_ctor_get(v_s_1_, 2);
v___x_4_ = lean_nat_sub(v_endExclusive_3_, v_startInclusive_2_);
lean_inc(v___x_4_);
v___x_5_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5_, 0, v___x_4_);
lean_ctor_set(v___x_5_, 1, v___x_4_);
v___x_6_ = l_Lean_Markdown_Lines_singleton___redArg(v___x_5_);
v___x_7_ = l_Lean_Markdown_InlineSource_ofLines(v_s_1_, v___x_6_);
v___x_8_ = lean_unsigned_to_nat(0u);
v___x_9_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_9_, 0, v___x_7_);
lean_ctor_set(v___x_9_, 1, v___x_8_);
lean_ctor_set(v___x_9_, 2, v___x_8_);
lean_ctor_set(v___x_9_, 3, v___x_8_);
return v___x_9_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedInlineCursor_default___boxed(lean_object* v_s_10_){
_start:
{
lean_object* v_res_11_; 
v_res_11_ = l_Lean_Markdown_instInhabitedInlineCursor_default(v_s_10_);
lean_dec_ref(v_s_10_);
return v_res_11_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedInlineCursor(lean_object* v_a_12_){
_start:
{
lean_object* v___x_13_; 
v___x_13_ = l_Lean_Markdown_instInhabitedInlineCursor_default(v_a_12_);
return v___x_13_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedInlineCursor___boxed(lean_object* v_a_14_){
_start:
{
lean_object* v_res_15_; 
v_res_15_ = l_Lean_Markdown_instInhabitedInlineCursor(v_a_14_);
lean_dec_ref(v_a_14_);
return v_res_15_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineSource_cursor___redArg(lean_object* v_src_16_, lean_object* v_startPos_17_, lean_object* v_stopPos_18_){
_start:
{
lean_object* v___x_19_; lean_object* v___x_20_; 
v___x_19_ = l_Lean_Markdown_InlineSource_lineIndex___redArg(v_src_16_, v_startPos_17_);
v___x_20_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_20_, 0, v_src_16_);
lean_ctor_set(v___x_20_, 1, v___x_19_);
lean_ctor_set(v___x_20_, 2, v_startPos_17_);
lean_ctor_set(v___x_20_, 3, v_stopPos_18_);
return v___x_20_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineSource_cursor(lean_object* v_s_21_, lean_object* v_src_22_, lean_object* v_startPos_23_, lean_object* v_stopPos_24_){
_start:
{
lean_object* v___x_25_; 
v___x_25_ = l_Lean_Markdown_InlineSource_cursor___redArg(v_src_22_, v_startPos_23_, v_stopPos_24_);
return v___x_25_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineSource_cursor___boxed(lean_object* v_s_26_, lean_object* v_src_27_, lean_object* v_startPos_28_, lean_object* v_stopPos_29_){
_start:
{
lean_object* v_res_30_; 
v_res_30_ = l_Lean_Markdown_InlineSource_cursor(v_s_26_, v_src_27_, v_startPos_28_, v_stopPos_29_);
lean_dec_ref(v_s_26_);
return v_res_30_;
}
}
LEAN_EXPORT uint8_t l_Lean_Markdown_InlineCursor_isEmpty___redArg(lean_object* v_cur_31_){
_start:
{
lean_object* v_startPos_32_; lean_object* v_stopPos_33_; uint8_t v___x_34_; 
v_startPos_32_ = lean_ctor_get(v_cur_31_, 2);
v_stopPos_33_ = lean_ctor_get(v_cur_31_, 3);
v___x_34_ = lean_nat_dec_le(v_stopPos_33_, v_startPos_32_);
return v___x_34_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineCursor_isEmpty___redArg___boxed(lean_object* v_cur_35_){
_start:
{
uint8_t v_res_36_; lean_object* v_r_37_; 
v_res_36_ = l_Lean_Markdown_InlineCursor_isEmpty___redArg(v_cur_35_);
lean_dec_ref(v_cur_35_);
v_r_37_ = lean_box(v_res_36_);
return v_r_37_;
}
}
LEAN_EXPORT uint8_t l_Lean_Markdown_InlineCursor_isEmpty(lean_object* v_s_38_, lean_object* v_cur_39_){
_start:
{
uint8_t v___x_40_; 
v___x_40_ = l_Lean_Markdown_InlineCursor_isEmpty___redArg(v_cur_39_);
return v___x_40_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineCursor_isEmpty___boxed(lean_object* v_s_41_, lean_object* v_cur_42_){
_start:
{
uint8_t v_res_43_; lean_object* v_r_44_; 
v_res_43_ = l_Lean_Markdown_InlineCursor_isEmpty(v_s_41_, v_cur_42_);
lean_dec_ref(v_cur_42_);
lean_dec_ref(v_s_41_);
v_r_44_ = lean_box(v_res_43_);
return v_r_44_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineCursor_front_x3f(lean_object* v_s_45_, lean_object* v_cur_46_){
_start:
{
lean_object* v_startPos_47_; lean_object* v_stopPos_48_; lean_object* v___x_49_; lean_object* v___x_50_; uint8_t v___x_51_; 
v_startPos_47_ = lean_ctor_get(v_cur_46_, 2);
v_stopPos_48_ = lean_ctor_get(v_cur_46_, 3);
v___x_49_ = lean_unsigned_to_nat(1u);
v___x_50_ = lean_nat_add(v_startPos_47_, v___x_49_);
v___x_51_ = lean_nat_dec_le(v___x_50_, v_stopPos_48_);
lean_dec(v___x_50_);
if (v___x_51_ == 0)
{
lean_object* v___x_52_; 
v___x_52_ = lean_box(0);
return v___x_52_;
}
else
{
lean_object* v___x_53_; 
v___x_53_ = l_String_Slice_Pos_get_x3f(v_s_45_, v_startPos_47_);
return v___x_53_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineCursor_front_x3f___boxed(lean_object* v_s_54_, lean_object* v_cur_55_){
_start:
{
lean_object* v_res_56_; 
v_res_56_ = l_Lean_Markdown_InlineCursor_front_x3f(v_s_54_, v_cur_55_);
lean_dec_ref(v_cur_55_);
lean_dec_ref(v_s_54_);
return v_res_56_;
}
}
LEAN_EXPORT uint32_t l_Lean_Markdown_InlineCursor_front(lean_object* v_s_57_, lean_object* v_cur_58_){
_start:
{
lean_object* v___x_59_; 
v___x_59_ = l_Lean_Markdown_InlineCursor_front_x3f(v_s_57_, v_cur_58_);
if (lean_obj_tag(v___x_59_) == 0)
{
uint32_t v___x_60_; 
v___x_60_ = 65;
return v___x_60_;
}
else
{
lean_object* v_val_61_; uint32_t v___x_62_; 
v_val_61_ = lean_ctor_get(v___x_59_, 0);
lean_inc(v_val_61_);
lean_dec_ref_known(v___x_59_, 1);
v___x_62_ = lean_unbox_uint32(v_val_61_);
lean_dec(v_val_61_);
return v___x_62_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineCursor_front___boxed(lean_object* v_s_63_, lean_object* v_cur_64_){
_start:
{
uint32_t v_res_65_; lean_object* v_r_66_; 
v_res_65_ = l_Lean_Markdown_InlineCursor_front(v_s_63_, v_cur_64_);
lean_dec_ref(v_cur_64_);
lean_dec_ref(v_s_63_);
v_r_66_ = lean_box_uint32(v_res_65_);
return v_r_66_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineCursor_toSubslice___redArg(lean_object* v_cur_67_){
_start:
{
lean_object* v_startPos_68_; lean_object* v_stopPos_69_; lean_object* v___x_70_; 
v_startPos_68_ = lean_ctor_get(v_cur_67_, 2);
lean_inc(v_startPos_68_);
v_stopPos_69_ = lean_ctor_get(v_cur_67_, 3);
lean_inc(v_stopPos_69_);
lean_dec_ref(v_cur_67_);
v___x_70_ = l_Lean_Markdown_subsliceClamped___redArg(v_startPos_68_, v_stopPos_69_);
return v___x_70_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineCursor_toSubslice(lean_object* v_s_71_, lean_object* v_cur_72_){
_start:
{
lean_object* v___x_73_; 
v___x_73_ = l_Lean_Markdown_InlineCursor_toSubslice___redArg(v_cur_72_);
return v___x_73_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineCursor_toSubslice___boxed(lean_object* v_s_74_, lean_object* v_cur_75_){
_start:
{
lean_object* v_res_76_; 
v_res_76_ = l_Lean_Markdown_InlineCursor_toSubslice(v_s_74_, v_cur_75_);
lean_dec_ref(v_s_74_);
return v_res_76_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineCursor_charSubslice_x3f(lean_object* v_s_77_, lean_object* v_cur_78_){
_start:
{
lean_object* v_startPos_79_; lean_object* v_stopPos_80_; lean_object* v___x_81_; lean_object* v___x_82_; uint8_t v___x_83_; 
v_startPos_79_ = lean_ctor_get(v_cur_78_, 2);
v_stopPos_80_ = lean_ctor_get(v_cur_78_, 3);
v___x_81_ = lean_unsigned_to_nat(1u);
v___x_82_ = lean_nat_add(v_startPos_79_, v___x_81_);
v___x_83_ = lean_nat_dec_le(v___x_82_, v_stopPos_80_);
lean_dec(v___x_82_);
if (v___x_83_ == 0)
{
lean_object* v___x_84_; 
v___x_84_ = lean_box(0);
return v___x_84_;
}
else
{
lean_object* v_str_85_; lean_object* v_startInclusive_86_; lean_object* v___x_87_; lean_object* v___x_88_; lean_object* v___x_89_; lean_object* v___x_90_; lean_object* v___x_91_; 
v_str_85_ = lean_ctor_get(v_s_77_, 0);
v_startInclusive_86_ = lean_ctor_get(v_s_77_, 1);
v___x_87_ = lean_nat_add(v_startInclusive_86_, v_startPos_79_);
v___x_88_ = lean_string_utf8_next_fast(v_str_85_, v___x_87_);
lean_dec(v___x_87_);
v___x_89_ = lean_nat_sub(v___x_88_, v_startInclusive_86_);
lean_inc(v_startPos_79_);
v___x_90_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_90_, 0, v_startPos_79_);
lean_ctor_set(v___x_90_, 1, v___x_89_);
v___x_91_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_91_, 0, v___x_90_);
return v___x_91_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineCursor_charSubslice_x3f___boxed(lean_object* v_s_92_, lean_object* v_cur_93_){
_start:
{
lean_object* v_res_94_; 
v_res_94_ = l_Lean_Markdown_InlineCursor_charSubslice_x3f(v_s_92_, v_cur_93_);
lean_dec_ref(v_cur_93_);
lean_dec_ref(v_s_92_);
return v_res_94_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineCursor_drop1(lean_object* v_s_95_, lean_object* v_cur_96_){
_start:
{
lean_object* v_source_97_; lean_object* v_line_98_; lean_object* v_startPos_99_; lean_object* v_stopPos_100_; lean_object* v___x_101_; lean_object* v___x_102_; uint8_t v___x_103_; 
v_source_97_ = lean_ctor_get(v_cur_96_, 0);
v_line_98_ = lean_ctor_get(v_cur_96_, 1);
v_startPos_99_ = lean_ctor_get(v_cur_96_, 2);
v_stopPos_100_ = lean_ctor_get(v_cur_96_, 3);
v___x_101_ = lean_unsigned_to_nat(1u);
v___x_102_ = lean_nat_add(v_startPos_99_, v___x_101_);
v___x_103_ = lean_nat_dec_le(v___x_102_, v_stopPos_100_);
lean_dec(v___x_102_);
if (v___x_103_ == 0)
{
return v_cur_96_;
}
else
{
lean_object* v___x_105_; uint8_t v_isShared_106_; uint8_t v_isSharedCheck_146_; 
lean_inc(v_stopPos_100_);
lean_inc(v_startPos_99_);
lean_inc(v_line_98_);
lean_inc_ref(v_source_97_);
v_isSharedCheck_146_ = !lean_is_exclusive(v_cur_96_);
if (v_isSharedCheck_146_ == 0)
{
lean_object* v_unused_147_; lean_object* v_unused_148_; lean_object* v_unused_149_; lean_object* v_unused_150_; 
v_unused_147_ = lean_ctor_get(v_cur_96_, 3);
lean_dec(v_unused_147_);
v_unused_148_ = lean_ctor_get(v_cur_96_, 2);
lean_dec(v_unused_148_);
v_unused_149_ = lean_ctor_get(v_cur_96_, 1);
lean_dec(v_unused_149_);
v_unused_150_ = lean_ctor_get(v_cur_96_, 0);
lean_dec(v_unused_150_);
v___x_105_ = v_cur_96_;
v_isShared_106_ = v_isSharedCheck_146_;
goto v_resetjp_104_;
}
else
{
lean_dec(v_cur_96_);
v___x_105_ = lean_box(0);
v_isShared_106_ = v_isSharedCheck_146_;
goto v_resetjp_104_;
}
v_resetjp_104_:
{
lean_object* v_str_107_; lean_object* v_startInclusive_108_; lean_object* v___x_109_; lean_object* v___x_110_; lean_object* v_q_111_; lean_object* v___x_112_; lean_object* v___x_113_; uint8_t v___x_114_; 
v_str_107_ = lean_ctor_get(v_s_95_, 0);
v_startInclusive_108_ = lean_ctor_get(v_s_95_, 1);
v___x_109_ = lean_nat_add(v_startInclusive_108_, v_startPos_99_);
lean_dec(v_startPos_99_);
v___x_110_ = lean_string_utf8_next_fast(v_str_107_, v___x_109_);
lean_dec(v___x_109_);
v_q_111_ = lean_nat_sub(v___x_110_, v_startInclusive_108_);
v___x_112_ = lean_nat_add(v_line_98_, v___x_101_);
v___x_113_ = lean_array_get_size(v_source_97_);
v___x_114_ = lean_nat_dec_lt(v___x_112_, v___x_113_);
if (v___x_114_ == 0)
{
uint8_t v___x_115_; 
v___x_115_ = lean_nat_dec_lt(v_line_98_, v___x_113_);
if (v___x_115_ == 0)
{
lean_object* v___x_117_; 
lean_dec(v___x_112_);
if (v_isShared_106_ == 0)
{
lean_ctor_set(v___x_105_, 2, v_q_111_);
v___x_117_ = v___x_105_;
goto v_reusejp_116_;
}
else
{
lean_object* v_reuseFailAlloc_118_; 
v_reuseFailAlloc_118_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_118_, 0, v_source_97_);
lean_ctor_set(v_reuseFailAlloc_118_, 1, v_line_98_);
lean_ctor_set(v_reuseFailAlloc_118_, 2, v_q_111_);
lean_ctor_set(v_reuseFailAlloc_118_, 3, v_stopPos_100_);
v___x_117_ = v_reuseFailAlloc_118_;
goto v_reusejp_116_;
}
v_reusejp_116_:
{
return v___x_117_;
}
}
else
{
lean_object* v___x_119_; lean_object* v_endExclusive_120_; lean_object* v___x_121_; uint8_t v___x_122_; 
v___x_119_ = lean_array_fget_borrowed(v_source_97_, v_line_98_);
v_endExclusive_120_ = lean_ctor_get(v___x_119_, 1);
v___x_121_ = lean_nat_add(v_q_111_, v___x_101_);
v___x_122_ = lean_nat_dec_le(v___x_121_, v_endExclusive_120_);
lean_dec(v___x_121_);
if (v___x_122_ == 0)
{
lean_dec(v_line_98_);
if (v___x_114_ == 0)
{
lean_object* v___x_124_; 
if (v_isShared_106_ == 0)
{
lean_ctor_set(v___x_105_, 2, v_q_111_);
lean_ctor_set(v___x_105_, 1, v___x_112_);
v___x_124_ = v___x_105_;
goto v_reusejp_123_;
}
else
{
lean_object* v_reuseFailAlloc_125_; 
v_reuseFailAlloc_125_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_125_, 0, v_source_97_);
lean_ctor_set(v_reuseFailAlloc_125_, 1, v___x_112_);
lean_ctor_set(v_reuseFailAlloc_125_, 2, v_q_111_);
lean_ctor_set(v_reuseFailAlloc_125_, 3, v_stopPos_100_);
v___x_124_ = v_reuseFailAlloc_125_;
goto v_reusejp_123_;
}
v_reusejp_123_:
{
return v___x_124_;
}
}
else
{
lean_object* v___x_126_; lean_object* v_startInclusive_127_; lean_object* v___x_129_; 
lean_dec(v_q_111_);
v___x_126_ = lean_array_fget_borrowed(v_source_97_, v___x_112_);
v_startInclusive_127_ = lean_ctor_get(v___x_126_, 0);
lean_inc(v_startInclusive_127_);
if (v_isShared_106_ == 0)
{
lean_ctor_set(v___x_105_, 2, v_startInclusive_127_);
lean_ctor_set(v___x_105_, 1, v___x_112_);
v___x_129_ = v___x_105_;
goto v_reusejp_128_;
}
else
{
lean_object* v_reuseFailAlloc_130_; 
v_reuseFailAlloc_130_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_130_, 0, v_source_97_);
lean_ctor_set(v_reuseFailAlloc_130_, 1, v___x_112_);
lean_ctor_set(v_reuseFailAlloc_130_, 2, v_startInclusive_127_);
lean_ctor_set(v_reuseFailAlloc_130_, 3, v_stopPos_100_);
v___x_129_ = v_reuseFailAlloc_130_;
goto v_reusejp_128_;
}
v_reusejp_128_:
{
return v___x_129_;
}
}
}
else
{
lean_object* v___x_132_; 
lean_dec(v___x_112_);
if (v_isShared_106_ == 0)
{
lean_ctor_set(v___x_105_, 2, v_q_111_);
v___x_132_ = v___x_105_;
goto v_reusejp_131_;
}
else
{
lean_object* v_reuseFailAlloc_133_; 
v_reuseFailAlloc_133_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_133_, 0, v_source_97_);
lean_ctor_set(v_reuseFailAlloc_133_, 1, v_line_98_);
lean_ctor_set(v_reuseFailAlloc_133_, 2, v_q_111_);
lean_ctor_set(v_reuseFailAlloc_133_, 3, v_stopPos_100_);
v___x_132_ = v_reuseFailAlloc_133_;
goto v_reusejp_131_;
}
v_reusejp_131_:
{
return v___x_132_;
}
}
}
}
else
{
lean_object* v___x_134_; lean_object* v_endExclusive_135_; lean_object* v___x_136_; uint8_t v___x_137_; 
v___x_134_ = lean_array_fget_borrowed(v_source_97_, v_line_98_);
v_endExclusive_135_ = lean_ctor_get(v___x_134_, 1);
v___x_136_ = lean_nat_add(v_q_111_, v___x_101_);
v___x_137_ = lean_nat_dec_le(v___x_136_, v_endExclusive_135_);
lean_dec(v___x_136_);
if (v___x_137_ == 0)
{
lean_object* v___x_138_; lean_object* v_startInclusive_139_; lean_object* v___x_141_; 
lean_dec(v_q_111_);
lean_dec(v_line_98_);
v___x_138_ = lean_array_fget_borrowed(v_source_97_, v___x_112_);
v_startInclusive_139_ = lean_ctor_get(v___x_138_, 0);
lean_inc(v_startInclusive_139_);
if (v_isShared_106_ == 0)
{
lean_ctor_set(v___x_105_, 2, v_startInclusive_139_);
lean_ctor_set(v___x_105_, 1, v___x_112_);
v___x_141_ = v___x_105_;
goto v_reusejp_140_;
}
else
{
lean_object* v_reuseFailAlloc_142_; 
v_reuseFailAlloc_142_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_142_, 0, v_source_97_);
lean_ctor_set(v_reuseFailAlloc_142_, 1, v___x_112_);
lean_ctor_set(v_reuseFailAlloc_142_, 2, v_startInclusive_139_);
lean_ctor_set(v_reuseFailAlloc_142_, 3, v_stopPos_100_);
v___x_141_ = v_reuseFailAlloc_142_;
goto v_reusejp_140_;
}
v_reusejp_140_:
{
return v___x_141_;
}
}
else
{
lean_object* v___x_144_; 
lean_dec(v___x_112_);
if (v_isShared_106_ == 0)
{
lean_ctor_set(v___x_105_, 2, v_q_111_);
v___x_144_ = v___x_105_;
goto v_reusejp_143_;
}
else
{
lean_object* v_reuseFailAlloc_145_; 
v_reuseFailAlloc_145_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_145_, 0, v_source_97_);
lean_ctor_set(v_reuseFailAlloc_145_, 1, v_line_98_);
lean_ctor_set(v_reuseFailAlloc_145_, 2, v_q_111_);
lean_ctor_set(v_reuseFailAlloc_145_, 3, v_stopPos_100_);
v___x_144_ = v_reuseFailAlloc_145_;
goto v_reusejp_143_;
}
v_reusejp_143_:
{
return v___x_144_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineCursor_drop1___boxed(lean_object* v_s_151_, lean_object* v_cur_152_){
_start:
{
lean_object* v_res_153_; 
v_res_153_ = l_Lean_Markdown_InlineCursor_drop1(v_s_151_, v_cur_152_);
lean_dec_ref(v_s_151_);
return v_res_153_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineCursor_parseLineEnding_x3f(lean_object* v_s_154_, lean_object* v_cur_155_){
_start:
{
lean_object* v_startPos_156_; lean_object* v___x_157_; lean_object* v___x_158_; 
v_startPos_156_ = lean_ctor_get(v_cur_155_, 2);
lean_inc(v_startPos_156_);
lean_inc_ref(v_cur_155_);
v___x_157_ = l_Lean_Markdown_InlineCursor_toSubslice___redArg(v_cur_155_);
v___x_158_ = l_Lean_Markdown_parseLineEnding_x3f(v_s_154_, v___x_157_, v_startPos_156_);
lean_dec_ref(v___x_157_);
if (lean_obj_tag(v___x_158_) == 0)
{
lean_object* v___x_159_; 
lean_dec(v_startPos_156_);
lean_dec_ref(v_cur_155_);
v___x_159_ = lean_box(0);
return v___x_159_;
}
else
{
lean_object* v_val_160_; lean_object* v___x_162_; uint8_t v_isShared_163_; uint8_t v_isSharedCheck_177_; 
v_val_160_ = lean_ctor_get(v___x_158_, 0);
v_isSharedCheck_177_ = !lean_is_exclusive(v___x_158_);
if (v_isSharedCheck_177_ == 0)
{
v___x_162_ = v___x_158_;
v_isShared_163_ = v_isSharedCheck_177_;
goto v_resetjp_161_;
}
else
{
lean_inc(v_val_160_);
lean_dec(v___x_158_);
v___x_162_ = lean_box(0);
v_isShared_163_ = v_isSharedCheck_177_;
goto v_resetjp_161_;
}
v_resetjp_161_:
{
lean_object* v___x_164_; lean_object* v_startPos_165_; lean_object* v_after_167_; lean_object* v___x_173_; lean_object* v___x_174_; uint8_t v___x_175_; 
v___x_164_ = l_Lean_Markdown_InlineCursor_drop1(v_s_154_, v_cur_155_);
v_startPos_165_ = lean_ctor_get(v___x_164_, 2);
v___x_173_ = lean_unsigned_to_nat(1u);
v___x_174_ = lean_nat_add(v_startPos_165_, v___x_173_);
v___x_175_ = lean_nat_dec_le(v___x_174_, v_val_160_);
lean_dec(v___x_174_);
if (v___x_175_ == 0)
{
v_after_167_ = v___x_164_;
goto v___jp_166_;
}
else
{
lean_object* v___x_176_; 
v___x_176_ = l_Lean_Markdown_InlineCursor_drop1(v_s_154_, v___x_164_);
v_after_167_ = v___x_176_;
goto v___jp_166_;
}
v___jp_166_:
{
lean_object* v___x_168_; lean_object* v___x_169_; lean_object* v___x_171_; 
v___x_168_ = l_Lean_Markdown_subsliceClamped___redArg(v_startPos_156_, v_val_160_);
v___x_169_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_169_, 0, v___x_168_);
lean_ctor_set(v___x_169_, 1, v_after_167_);
if (v_isShared_163_ == 0)
{
lean_ctor_set(v___x_162_, 0, v___x_169_);
v___x_171_ = v___x_162_;
goto v_reusejp_170_;
}
else
{
lean_object* v_reuseFailAlloc_172_; 
v_reuseFailAlloc_172_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_172_, 0, v___x_169_);
v___x_171_ = v_reuseFailAlloc_172_;
goto v_reusejp_170_;
}
v_reusejp_170_:
{
return v___x_171_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineCursor_parseLineEnding_x3f___boxed(lean_object* v_s_178_, lean_object* v_cur_179_){
_start:
{
lean_object* v_res_180_; 
v_res_180_ = l_Lean_Markdown_InlineCursor_parseLineEnding_x3f(v_s_178_, v_cur_179_);
lean_dec_ref(v_s_178_);
return v_res_180_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_InlineCursor_0__Lean_Markdown_InlineCursor_skipWhile_go___flat(lean_object* v_str_181_, lean_object* v_startInclusive_182_, lean_object* v_endExclusive_183_, lean_object* v_p_184_, lean_object* v_q_185_, lean_object* v_lineEnd_186_){
_start:
{
lean_object* v___x_187_; lean_object* v___x_188_; uint8_t v___x_189_; 
v___x_187_ = lean_unsigned_to_nat(1u);
v___x_188_ = lean_nat_add(v_q_185_, v___x_187_);
v___x_189_ = lean_nat_dec_le(v___x_188_, v_lineEnd_186_);
lean_dec(v___x_188_);
if (v___x_189_ == 0)
{
lean_dec_ref(v_p_184_);
return v_q_185_;
}
else
{
lean_object* v___x_190_; uint32_t v___x_191_; lean_object* v___x_192_; lean_object* v___x_193_; uint8_t v___x_194_; 
v___x_190_ = lean_nat_add(v_startInclusive_182_, v_q_185_);
v___x_191_ = lean_string_utf8_get_fast(v_str_181_, v___x_190_);
v___x_192_ = lean_box_uint32(v___x_191_);
lean_inc_ref(v_p_184_);
v___x_193_ = lean_apply_1(v_p_184_, v___x_192_);
v___x_194_ = lean_unbox(v___x_193_);
if (v___x_194_ == 0)
{
lean_dec(v___x_190_);
lean_dec_ref(v_p_184_);
return v_q_185_;
}
else
{
lean_object* v___x_195_; lean_object* v___x_196_; 
lean_dec(v_q_185_);
v___x_195_ = lean_string_utf8_next_fast(v_str_181_, v___x_190_);
lean_dec(v___x_190_);
v___x_196_ = lean_nat_sub(v___x_195_, v_startInclusive_182_);
v_q_185_ = v___x_196_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_InlineCursor_0__Lean_Markdown_InlineCursor_skipWhile_go___flat___boxed(lean_object* v_str_198_, lean_object* v_startInclusive_199_, lean_object* v_endExclusive_200_, lean_object* v_p_201_, lean_object* v_q_202_, lean_object* v_lineEnd_203_){
_start:
{
lean_object* v_res_204_; 
v_res_204_ = l___private_Lean_Data_Markdown_InlineCursor_0__Lean_Markdown_InlineCursor_skipWhile_go___flat(v_str_198_, v_startInclusive_199_, v_endExclusive_200_, v_p_201_, v_q_202_, v_lineEnd_203_);
lean_dec(v_lineEnd_203_);
lean_dec(v_endExclusive_200_);
lean_dec(v_startInclusive_199_);
lean_dec_ref(v_str_198_);
return v_res_204_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_InlineCursor_0__Lean_Markdown_InlineCursor_skipWhile_go(lean_object* v_s_205_, lean_object* v_p_206_, lean_object* v_q_207_, lean_object* v_lineEnd_208_){
_start:
{
lean_object* v___f_209_; lean_object* v___f_210_; lean_object* v___f_211_; lean_object* v___x_212_; 
v___f_209_ = lean_ctor_get(v_s_205_, 0);
v___f_210_ = lean_ctor_get(v_s_205_, 1);
v___f_211_ = lean_ctor_get(v_s_205_, 2);
v___x_212_ = l___private_Lean_Data_Markdown_InlineCursor_0__Lean_Markdown_InlineCursor_skipWhile_go___flat(v___f_209_, v___f_210_, v___f_211_, v_p_206_, v_q_207_, v_lineEnd_208_);
return v___x_212_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_InlineCursor_0__Lean_Markdown_InlineCursor_skipWhile_go___boxed(lean_object* v_s_213_, lean_object* v_p_214_, lean_object* v_q_215_, lean_object* v_lineEnd_216_){
_start:
{
lean_object* v_res_217_; 
v_res_217_ = l___private_Lean_Data_Markdown_InlineCursor_0__Lean_Markdown_InlineCursor_skipWhile_go(v_s_213_, v_p_214_, v_q_215_, v_lineEnd_216_);
lean_dec(v_lineEnd_216_);
lean_dec_ref(v_s_213_);
return v_res_217_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineCursor_skipWhile___flat(lean_object* v_s_218_, lean_object* v_source_219_, lean_object* v_line_220_, lean_object* v_startPos_221_, lean_object* v_stopPos_222_, lean_object* v_p_223_){
_start:
{
lean_object* v___y_225_; lean_object* v___x_246_; uint8_t v___x_247_; 
v___x_246_ = lean_array_get_size(v_source_219_);
v___x_247_ = lean_nat_dec_lt(v_line_220_, v___x_246_);
if (v___x_247_ == 0)
{
lean_inc(v_stopPos_222_);
v___y_225_ = v_stopPos_222_;
goto v___jp_224_;
}
else
{
lean_object* v___x_248_; lean_object* v_endExclusive_249_; lean_object* v___x_250_; lean_object* v___x_251_; uint8_t v___x_252_; 
v___x_248_ = lean_array_fget_borrowed(v_source_219_, v_line_220_);
v_endExclusive_249_ = lean_ctor_get(v___x_248_, 1);
v___x_250_ = lean_unsigned_to_nat(1u);
v___x_251_ = lean_nat_add(v_endExclusive_249_, v___x_250_);
v___x_252_ = lean_nat_dec_le(v___x_251_, v_stopPos_222_);
lean_dec(v___x_251_);
if (v___x_252_ == 0)
{
lean_inc(v_stopPos_222_);
v___y_225_ = v_stopPos_222_;
goto v___jp_224_;
}
else
{
lean_inc(v_endExclusive_249_);
v___y_225_ = v_endExclusive_249_;
goto v___jp_224_;
}
}
v___jp_224_:
{
lean_object* v___f_226_; lean_object* v___f_227_; lean_object* v___f_228_; lean_object* v_pos_229_; lean_object* v___x_230_; lean_object* v___x_231_; uint8_t v___x_232_; 
v___f_226_ = lean_ctor_get(v_s_218_, 0);
v___f_227_ = lean_ctor_get(v_s_218_, 1);
v___f_228_ = lean_ctor_get(v_s_218_, 2);
lean_inc(v_startPos_221_);
lean_inc_ref(v_p_223_);
v_pos_229_ = l___private_Lean_Data_Markdown_InlineCursor_0__Lean_Markdown_InlineCursor_skipWhile_go___flat(v___f_226_, v___f_227_, v___f_228_, v_p_223_, v_startPos_221_, v___y_225_);
v___x_230_ = lean_unsigned_to_nat(1u);
v___x_231_ = lean_nat_add(v_pos_229_, v___x_230_);
v___x_232_ = lean_nat_dec_le(v___x_231_, v___y_225_);
lean_dec(v___x_231_);
if (v___x_232_ == 0)
{
uint8_t v_decide_233_; 
v_decide_233_ = lean_nat_dec_eq(v___y_225_, v_stopPos_222_);
if (v_decide_233_ == 0)
{
lean_object* v___x_234_; 
lean_dec(v_pos_229_);
v___x_234_ = l_String_Slice_Pos_prev_x3f(v_s_218_, v___y_225_);
lean_dec(v___y_225_);
if (lean_obj_tag(v___x_234_) == 0)
{
lean_object* v___s_235_; 
lean_dec_ref(v_p_223_);
v___s_235_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___s_235_, 0, v_source_219_);
lean_ctor_set(v___s_235_, 1, v_line_220_);
lean_ctor_set(v___s_235_, 2, v_startPos_221_);
lean_ctor_set(v___s_235_, 3, v_stopPos_222_);
return v___s_235_;
}
else
{
lean_object* v_val_236_; lean_object* v___x_237_; lean_object* v___x_238_; lean_object* v___f_239_; lean_object* v___f_240_; lean_object* v___f_241_; lean_object* v___f_242_; 
lean_dec(v_startPos_221_);
v_val_236_ = lean_ctor_get(v___x_234_, 0);
lean_inc(v_val_236_);
lean_dec_ref_known(v___x_234_, 1);
v___x_237_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_237_, 0, v_source_219_);
lean_ctor_set(v___x_237_, 1, v_line_220_);
lean_ctor_set(v___x_237_, 2, v_val_236_);
lean_ctor_set(v___x_237_, 3, v_stopPos_222_);
v___x_238_ = l_Lean_Markdown_InlineCursor_drop1(v_s_218_, v___x_237_);
v___f_239_ = lean_ctor_get(v___x_238_, 0);
lean_inc_ref(v___f_239_);
v___f_240_ = lean_ctor_get(v___x_238_, 1);
lean_inc(v___f_240_);
v___f_241_ = lean_ctor_get(v___x_238_, 2);
lean_inc(v___f_241_);
v___f_242_ = lean_ctor_get(v___x_238_, 3);
lean_inc(v___f_242_);
lean_dec_ref(v___x_238_);
v_source_219_ = v___f_239_;
v_line_220_ = v___f_240_;
v_startPos_221_ = v___f_241_;
v_stopPos_222_ = v___f_242_;
goto _start;
}
}
else
{
lean_object* v___x_244_; 
lean_dec(v___y_225_);
lean_dec_ref(v_p_223_);
lean_dec(v_startPos_221_);
v___x_244_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_244_, 0, v_source_219_);
lean_ctor_set(v___x_244_, 1, v_line_220_);
lean_ctor_set(v___x_244_, 2, v_pos_229_);
lean_ctor_set(v___x_244_, 3, v_stopPos_222_);
return v___x_244_;
}
}
else
{
lean_object* v___x_245_; 
lean_dec(v___y_225_);
lean_dec_ref(v_p_223_);
lean_dec(v_startPos_221_);
v___x_245_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_245_, 0, v_source_219_);
lean_ctor_set(v___x_245_, 1, v_line_220_);
lean_ctor_set(v___x_245_, 2, v_pos_229_);
lean_ctor_set(v___x_245_, 3, v_stopPos_222_);
return v___x_245_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineCursor_skipWhile___flat___boxed(lean_object* v_s_253_, lean_object* v_source_254_, lean_object* v_line_255_, lean_object* v_startPos_256_, lean_object* v_stopPos_257_, lean_object* v_p_258_){
_start:
{
lean_object* v_res_259_; 
v_res_259_ = l_Lean_Markdown_InlineCursor_skipWhile___flat(v_s_253_, v_source_254_, v_line_255_, v_startPos_256_, v_stopPos_257_, v_p_258_);
lean_dec_ref(v_s_253_);
return v_res_259_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineCursor_skipWhile(lean_object* v_s_260_, lean_object* v_cur_261_, lean_object* v_p_262_){
_start:
{
lean_object* v___f_263_; lean_object* v___f_264_; lean_object* v___f_265_; lean_object* v___f_266_; lean_object* v___x_267_; 
v___f_263_ = lean_ctor_get(v_cur_261_, 0);
lean_inc_ref(v___f_263_);
v___f_264_ = lean_ctor_get(v_cur_261_, 1);
lean_inc(v___f_264_);
v___f_265_ = lean_ctor_get(v_cur_261_, 2);
lean_inc(v___f_265_);
v___f_266_ = lean_ctor_get(v_cur_261_, 3);
lean_inc(v___f_266_);
lean_dec_ref(v_cur_261_);
v___x_267_ = l_Lean_Markdown_InlineCursor_skipWhile___flat(v_s_260_, v___f_263_, v___f_264_, v___f_265_, v___f_266_, v_p_262_);
return v___x_267_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineCursor_skipWhile___boxed(lean_object* v_s_268_, lean_object* v_cur_269_, lean_object* v_p_270_){
_start:
{
lean_object* v_res_271_; 
v_res_271_ = l_Lean_Markdown_InlineCursor_skipWhile(v_s_268_, v_cur_269_, v_p_270_);
lean_dec_ref(v_s_268_);
return v_res_271_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lean_Markdown_InlineCursor_parseChar_x3f_spec__0(lean_object* v_x_272_, lean_object* v_x_273_){
_start:
{
if (lean_obj_tag(v_x_272_) == 0)
{
if (lean_obj_tag(v_x_273_) == 0)
{
uint8_t v___x_274_; 
v___x_274_ = 1;
return v___x_274_;
}
else
{
uint8_t v___x_275_; 
v___x_275_ = 0;
return v___x_275_;
}
}
else
{
if (lean_obj_tag(v_x_273_) == 0)
{
uint8_t v___x_276_; 
v___x_276_ = 0;
return v___x_276_;
}
else
{
lean_object* v_val_277_; lean_object* v_val_278_; uint32_t v___x_279_; uint32_t v___x_280_; uint8_t v___x_281_; 
v_val_277_ = lean_ctor_get(v_x_272_, 0);
v_val_278_ = lean_ctor_get(v_x_273_, 0);
v___x_279_ = lean_unbox_uint32(v_val_277_);
v___x_280_ = lean_unbox_uint32(v_val_278_);
v___x_281_ = lean_uint32_dec_eq(v___x_279_, v___x_280_);
return v___x_281_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lean_Markdown_InlineCursor_parseChar_x3f_spec__0___boxed(lean_object* v_x_282_, lean_object* v_x_283_){
_start:
{
uint8_t v_res_284_; lean_object* v_r_285_; 
v_res_284_ = l_instBEqOption_beq___at___00Lean_Markdown_InlineCursor_parseChar_x3f_spec__0(v_x_282_, v_x_283_);
lean_dec(v_x_283_);
lean_dec(v_x_282_);
v_r_285_ = lean_box(v_res_284_);
return v_r_285_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineCursor_parseChar_x3f(lean_object* v_s_286_, uint32_t v_c_287_, lean_object* v_cur_288_){
_start:
{
lean_object* v___x_289_; lean_object* v___x_290_; lean_object* v___x_291_; uint8_t v___x_292_; 
v___x_289_ = l_Lean_Markdown_InlineCursor_front_x3f(v_s_286_, v_cur_288_);
v___x_290_ = lean_box_uint32(v_c_287_);
v___x_291_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_291_, 0, v___x_290_);
v___x_292_ = l_instBEqOption_beq___at___00Lean_Markdown_InlineCursor_parseChar_x3f_spec__0(v___x_289_, v___x_291_);
lean_dec_ref_known(v___x_291_, 1);
lean_dec(v___x_289_);
if (v___x_292_ == 0)
{
lean_object* v___x_293_; 
lean_dec_ref(v_cur_288_);
v___x_293_ = lean_box(0);
return v___x_293_;
}
else
{
lean_object* v___x_294_; 
v___x_294_ = l_Lean_Markdown_InlineCursor_charSubslice_x3f(v_s_286_, v_cur_288_);
if (lean_obj_tag(v___x_294_) == 0)
{
lean_object* v___x_295_; 
lean_dec_ref(v_cur_288_);
v___x_295_ = lean_box(0);
return v___x_295_;
}
else
{
lean_object* v_val_296_; lean_object* v___x_298_; uint8_t v_isShared_299_; uint8_t v_isSharedCheck_305_; 
v_val_296_ = lean_ctor_get(v___x_294_, 0);
v_isSharedCheck_305_ = !lean_is_exclusive(v___x_294_);
if (v_isSharedCheck_305_ == 0)
{
v___x_298_ = v___x_294_;
v_isShared_299_ = v_isSharedCheck_305_;
goto v_resetjp_297_;
}
else
{
lean_inc(v_val_296_);
lean_dec(v___x_294_);
v___x_298_ = lean_box(0);
v_isShared_299_ = v_isSharedCheck_305_;
goto v_resetjp_297_;
}
v_resetjp_297_:
{
lean_object* v___x_300_; lean_object* v___x_301_; lean_object* v___x_303_; 
v___x_300_ = l_Lean_Markdown_InlineCursor_drop1(v_s_286_, v_cur_288_);
v___x_301_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_301_, 0, v_val_296_);
lean_ctor_set(v___x_301_, 1, v___x_300_);
if (v_isShared_299_ == 0)
{
lean_ctor_set(v___x_298_, 0, v___x_301_);
v___x_303_ = v___x_298_;
goto v_reusejp_302_;
}
else
{
lean_object* v_reuseFailAlloc_304_; 
v_reuseFailAlloc_304_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_304_, 0, v___x_301_);
v___x_303_ = v_reuseFailAlloc_304_;
goto v_reusejp_302_;
}
v_reusejp_302_:
{
return v___x_303_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineCursor_parseChar_x3f___boxed(lean_object* v_s_306_, lean_object* v_c_307_, lean_object* v_cur_308_){
_start:
{
uint32_t v_c_boxed_309_; lean_object* v_res_310_; 
v_c_boxed_309_ = lean_unbox_uint32(v_c_307_);
lean_dec(v_c_307_);
v_res_310_ = l_Lean_Markdown_InlineCursor_parseChar_x3f(v_s_306_, v_c_boxed_309_, v_cur_308_);
lean_dec_ref(v_s_306_);
return v_res_310_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_InlineCursor_0__Lean_Markdown_InlineCursor_takeSequence_go(lean_object* v_s_311_, uint32_t v_c_312_, lean_object* v_cur_313_, lean_object* v_n_314_){
_start:
{
lean_object* v___x_315_; lean_object* v___x_316_; lean_object* v___x_317_; uint8_t v___x_318_; 
v___x_315_ = l_Lean_Markdown_InlineCursor_front_x3f(v_s_311_, v_cur_313_);
v___x_316_ = lean_box_uint32(v_c_312_);
v___x_317_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_317_, 0, v___x_316_);
v___x_318_ = l_instBEqOption_beq___at___00Lean_Markdown_InlineCursor_parseChar_x3f_spec__0(v___x_315_, v___x_317_);
lean_dec_ref_known(v___x_317_, 1);
lean_dec(v___x_315_);
if (v___x_318_ == 0)
{
lean_object* v___x_319_; 
v___x_319_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_319_, 0, v_cur_313_);
lean_ctor_set(v___x_319_, 1, v_n_314_);
return v___x_319_;
}
else
{
lean_object* v___x_320_; lean_object* v___x_321_; lean_object* v___x_322_; 
v___x_320_ = l_Lean_Markdown_InlineCursor_drop1(v_s_311_, v_cur_313_);
v___x_321_ = lean_unsigned_to_nat(1u);
v___x_322_ = lean_nat_add(v_n_314_, v___x_321_);
lean_dec(v_n_314_);
v_cur_313_ = v___x_320_;
v_n_314_ = v___x_322_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_InlineCursor_0__Lean_Markdown_InlineCursor_takeSequence_go___boxed(lean_object* v_s_324_, lean_object* v_c_325_, lean_object* v_cur_326_, lean_object* v_n_327_){
_start:
{
uint32_t v_c_boxed_328_; lean_object* v_res_329_; 
v_c_boxed_328_ = lean_unbox_uint32(v_c_325_);
lean_dec(v_c_325_);
v_res_329_ = l___private_Lean_Data_Markdown_InlineCursor_0__Lean_Markdown_InlineCursor_takeSequence_go(v_s_324_, v_c_boxed_328_, v_cur_326_, v_n_327_);
lean_dec_ref(v_s_324_);
return v_res_329_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineCursor_takeSequence(lean_object* v_s_330_, uint32_t v_c_331_, lean_object* v_cur_332_){
_start:
{
lean_object* v___x_333_; lean_object* v___x_334_; 
v___x_333_ = lean_unsigned_to_nat(0u);
v___x_334_ = l___private_Lean_Data_Markdown_InlineCursor_0__Lean_Markdown_InlineCursor_takeSequence_go(v_s_330_, v_c_331_, v_cur_332_, v___x_333_);
return v___x_334_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineCursor_takeSequence___boxed(lean_object* v_s_335_, lean_object* v_c_336_, lean_object* v_cur_337_){
_start:
{
uint32_t v_c_boxed_338_; lean_object* v_res_339_; 
v_c_boxed_338_ = lean_unbox_uint32(v_c_336_);
lean_dec(v_c_336_);
v_res_339_ = l_Lean_Markdown_InlineCursor_takeSequence(v_s_335_, v_c_boxed_338_, v_cur_337_);
lean_dec_ref(v_s_335_);
return v_res_339_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_refTable___redArg___lam__0(lean_object* v_toPure_340_, lean_object* v_a_341_){
_start:
{
lean_object* v_refs_342_; lean_object* v___x_343_; 
v_refs_342_ = lean_ctor_get(v_a_341_, 0);
lean_inc_ref(v_refs_342_);
lean_dec_ref(v_a_341_);
v___x_343_ = lean_apply_2(v_toPure_340_, lean_box(0), v_refs_342_);
return v___x_343_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_refTable___redArg(lean_object* v_inst_344_, lean_object* v_a_345_){
_start:
{
lean_object* v_toApplicative_346_; lean_object* v_toBind_347_; lean_object* v_toPure_348_; lean_object* v___f_349_; lean_object* v___x_350_; lean_object* v___x_351_; 
v_toApplicative_346_ = lean_ctor_get(v_inst_344_, 0);
lean_inc_ref(v_toApplicative_346_);
v_toBind_347_ = lean_ctor_get(v_inst_344_, 1);
lean_inc(v_toBind_347_);
lean_dec_ref(v_inst_344_);
v_toPure_348_ = lean_ctor_get(v_toApplicative_346_, 1);
lean_inc_n(v_toPure_348_, 2);
lean_dec_ref(v_toApplicative_346_);
v___f_349_ = lean_alloc_closure((void*)(l_Lean_Markdown_refTable___redArg___lam__0), 2, 1);
lean_closure_set(v___f_349_, 0, v_toPure_348_);
lean_inc_ref(v_a_345_);
v___x_350_ = lean_apply_2(v_toPure_348_, lean_box(0), v_a_345_);
v___x_351_ = lean_apply_4(v_toBind_347_, lean_box(0), lean_box(0), v___x_350_, v___f_349_);
return v___x_351_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_refTable___redArg___boxed(lean_object* v_inst_352_, lean_object* v_a_353_){
_start:
{
lean_object* v_res_354_; 
v_res_354_ = l_Lean_Markdown_refTable___redArg(v_inst_352_, v_a_353_);
lean_dec_ref(v_a_353_);
return v_res_354_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_refTable(lean_object* v_s_355_, lean_object* v_m_356_, lean_object* v_inst_357_, lean_object* v_a_358_){
_start:
{
lean_object* v_toApplicative_359_; lean_object* v_toBind_360_; lean_object* v_toPure_361_; lean_object* v___f_362_; lean_object* v___x_363_; lean_object* v___x_364_; 
v_toApplicative_359_ = lean_ctor_get(v_inst_357_, 0);
lean_inc_ref(v_toApplicative_359_);
v_toBind_360_ = lean_ctor_get(v_inst_357_, 1);
lean_inc(v_toBind_360_);
lean_dec_ref(v_inst_357_);
v_toPure_361_ = lean_ctor_get(v_toApplicative_359_, 1);
lean_inc_n(v_toPure_361_, 2);
lean_dec_ref(v_toApplicative_359_);
v___f_362_ = lean_alloc_closure((void*)(l_Lean_Markdown_refTable___redArg___lam__0), 2, 1);
lean_closure_set(v___f_362_, 0, v_toPure_361_);
lean_inc_ref(v_a_358_);
v___x_363_ = lean_apply_2(v_toPure_361_, lean_box(0), v_a_358_);
v___x_364_ = lean_apply_4(v_toBind_360_, lean_box(0), lean_box(0), v___x_363_, v___f_362_);
return v___x_364_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_refTable___boxed(lean_object* v_s_365_, lean_object* v_m_366_, lean_object* v_inst_367_, lean_object* v_a_368_){
_start:
{
lean_object* v_res_369_; 
v_res_369_ = l_Lean_Markdown_refTable(v_s_365_, v_m_366_, v_inst_367_, v_a_368_);
lean_dec_ref(v_a_368_);
lean_dec_ref(v_s_365_);
return v_res_369_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_inlineSource___redArg___lam__0(lean_object* v_toPure_370_, lean_object* v_a_371_){
_start:
{
lean_object* v_src_372_; lean_object* v___x_373_; 
v_src_372_ = lean_ctor_get(v_a_371_, 1);
lean_inc_ref(v_src_372_);
lean_dec_ref(v_a_371_);
v___x_373_ = lean_apply_2(v_toPure_370_, lean_box(0), v_src_372_);
return v___x_373_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_inlineSource___redArg(lean_object* v_inst_374_, lean_object* v_a_375_){
_start:
{
lean_object* v_toApplicative_376_; lean_object* v_toBind_377_; lean_object* v_toPure_378_; lean_object* v___f_379_; lean_object* v___x_380_; lean_object* v___x_381_; 
v_toApplicative_376_ = lean_ctor_get(v_inst_374_, 0);
lean_inc_ref(v_toApplicative_376_);
v_toBind_377_ = lean_ctor_get(v_inst_374_, 1);
lean_inc(v_toBind_377_);
lean_dec_ref(v_inst_374_);
v_toPure_378_ = lean_ctor_get(v_toApplicative_376_, 1);
lean_inc_n(v_toPure_378_, 2);
lean_dec_ref(v_toApplicative_376_);
v___f_379_ = lean_alloc_closure((void*)(l_Lean_Markdown_inlineSource___redArg___lam__0), 2, 1);
lean_closure_set(v___f_379_, 0, v_toPure_378_);
lean_inc_ref(v_a_375_);
v___x_380_ = lean_apply_2(v_toPure_378_, lean_box(0), v_a_375_);
v___x_381_ = lean_apply_4(v_toBind_377_, lean_box(0), lean_box(0), v___x_380_, v___f_379_);
return v___x_381_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_inlineSource___redArg___boxed(lean_object* v_inst_382_, lean_object* v_a_383_){
_start:
{
lean_object* v_res_384_; 
v_res_384_ = l_Lean_Markdown_inlineSource___redArg(v_inst_382_, v_a_383_);
lean_dec_ref(v_a_383_);
return v_res_384_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_inlineSource(lean_object* v_s_385_, lean_object* v_m_386_, lean_object* v_inst_387_, lean_object* v_a_388_){
_start:
{
lean_object* v_toApplicative_389_; lean_object* v_toBind_390_; lean_object* v_toPure_391_; lean_object* v___f_392_; lean_object* v___x_393_; lean_object* v___x_394_; 
v_toApplicative_389_ = lean_ctor_get(v_inst_387_, 0);
lean_inc_ref(v_toApplicative_389_);
v_toBind_390_ = lean_ctor_get(v_inst_387_, 1);
lean_inc(v_toBind_390_);
lean_dec_ref(v_inst_387_);
v_toPure_391_ = lean_ctor_get(v_toApplicative_389_, 1);
lean_inc_n(v_toPure_391_, 2);
lean_dec_ref(v_toApplicative_389_);
v___f_392_ = lean_alloc_closure((void*)(l_Lean_Markdown_inlineSource___redArg___lam__0), 2, 1);
lean_closure_set(v___f_392_, 0, v_toPure_391_);
lean_inc_ref(v_a_388_);
v___x_393_ = lean_apply_2(v_toPure_391_, lean_box(0), v_a_388_);
v___x_394_ = lean_apply_4(v_toBind_390_, lean_box(0), lean_box(0), v___x_393_, v___f_392_);
return v___x_394_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_inlineSource___boxed(lean_object* v_s_395_, lean_object* v_m_396_, lean_object* v_inst_397_, lean_object* v_a_398_){
_start:
{
lean_object* v_res_399_; 
v_res_399_ = l_Lean_Markdown_inlineSource(v_s_395_, v_m_396_, v_inst_397_, v_a_398_);
lean_dec_ref(v_a_398_);
lean_dec_ref(v_s_395_);
return v_res_399_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_extensions___redArg___lam__0(lean_object* v_toPure_400_, lean_object* v_a_401_){
_start:
{
uint8_t v_extensions_402_; lean_object* v___x_403_; lean_object* v___x_404_; 
v_extensions_402_ = lean_ctor_get_uint8(v_a_401_, sizeof(void*)*2);
v___x_403_ = lean_box(v_extensions_402_);
v___x_404_ = lean_apply_2(v_toPure_400_, lean_box(0), v___x_403_);
return v___x_404_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_extensions___redArg___lam__0___boxed(lean_object* v_toPure_405_, lean_object* v_a_406_){
_start:
{
lean_object* v_res_407_; 
v_res_407_ = l_Lean_Markdown_extensions___redArg___lam__0(v_toPure_405_, v_a_406_);
lean_dec_ref(v_a_406_);
return v_res_407_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_extensions___redArg(lean_object* v_inst_408_, lean_object* v_a_409_){
_start:
{
lean_object* v_toApplicative_410_; lean_object* v_toBind_411_; lean_object* v_toPure_412_; lean_object* v___f_413_; lean_object* v___x_414_; lean_object* v___x_415_; 
v_toApplicative_410_ = lean_ctor_get(v_inst_408_, 0);
lean_inc_ref(v_toApplicative_410_);
v_toBind_411_ = lean_ctor_get(v_inst_408_, 1);
lean_inc(v_toBind_411_);
lean_dec_ref(v_inst_408_);
v_toPure_412_ = lean_ctor_get(v_toApplicative_410_, 1);
lean_inc_n(v_toPure_412_, 2);
lean_dec_ref(v_toApplicative_410_);
v___f_413_ = lean_alloc_closure((void*)(l_Lean_Markdown_extensions___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_413_, 0, v_toPure_412_);
lean_inc_ref(v_a_409_);
v___x_414_ = lean_apply_2(v_toPure_412_, lean_box(0), v_a_409_);
v___x_415_ = lean_apply_4(v_toBind_411_, lean_box(0), lean_box(0), v___x_414_, v___f_413_);
return v___x_415_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_extensions___redArg___boxed(lean_object* v_inst_416_, lean_object* v_a_417_){
_start:
{
lean_object* v_res_418_; 
v_res_418_ = l_Lean_Markdown_extensions___redArg(v_inst_416_, v_a_417_);
lean_dec_ref(v_a_417_);
return v_res_418_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_extensions(lean_object* v_s_419_, lean_object* v_m_420_, lean_object* v_inst_421_, lean_object* v_a_422_){
_start:
{
lean_object* v_toApplicative_423_; lean_object* v_toBind_424_; lean_object* v_toPure_425_; lean_object* v___f_426_; lean_object* v___x_427_; lean_object* v___x_428_; 
v_toApplicative_423_ = lean_ctor_get(v_inst_421_, 0);
lean_inc_ref(v_toApplicative_423_);
v_toBind_424_ = lean_ctor_get(v_inst_421_, 1);
lean_inc(v_toBind_424_);
lean_dec_ref(v_inst_421_);
v_toPure_425_ = lean_ctor_get(v_toApplicative_423_, 1);
lean_inc_n(v_toPure_425_, 2);
lean_dec_ref(v_toApplicative_423_);
v___f_426_ = lean_alloc_closure((void*)(l_Lean_Markdown_extensions___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_426_, 0, v_toPure_425_);
lean_inc_ref(v_a_422_);
v___x_427_ = lean_apply_2(v_toPure_425_, lean_box(0), v_a_422_);
v___x_428_ = lean_apply_4(v_toBind_424_, lean_box(0), lean_box(0), v___x_427_, v___f_426_);
return v___x_428_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_extensions___boxed(lean_object* v_s_429_, lean_object* v_m_430_, lean_object* v_inst_431_, lean_object* v_a_432_){
_start:
{
lean_object* v_res_433_; 
v_res_433_ = l_Lean_Markdown_extensions(v_s_429_, v_m_430_, v_inst_431_, v_a_432_);
lean_dec_ref(v_a_432_);
lean_dec_ref(v_s_429_);
return v_res_433_;
}
}
lean_object* runtime_initialize_Init_Data_Array_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_While(uint8_t builtin);
lean_object* runtime_initialize_Init_Omega(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_OrderInstances(uint8_t builtin);
lean_object* runtime_initialize_Lean_Data_Markdown_Inline(uint8_t builtin);
lean_object* runtime_initialize_Lean_Data_Markdown_InlineSource(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Data_Markdown_InlineCursor(uint8_t builtin) {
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
res = runtime_initialize_Init_Data_String_OrderInstances(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_Markdown_Inline(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_Markdown_InlineSource(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Data_Markdown_InlineCursor(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Data_Array_Basic(uint8_t builtin);
lean_object* initialize_Init_While(uint8_t builtin);
lean_object* initialize_Init_Omega(uint8_t builtin);
lean_object* initialize_Init_Data_String_OrderInstances(uint8_t builtin);
lean_object* initialize_Lean_Data_Markdown_Inline(uint8_t builtin);
lean_object* initialize_Lean_Data_Markdown_InlineSource(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Data_Markdown_InlineCursor(uint8_t builtin) {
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
res = initialize_Init_Data_String_OrderInstances(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Data_Markdown_Inline(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Data_Markdown_InlineSource(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_Markdown_InlineCursor(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Data_Markdown_InlineCursor(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Data_Markdown_InlineCursor(builtin);
}
#ifdef __cplusplus
}
#endif
