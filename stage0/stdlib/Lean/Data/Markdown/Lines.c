// Lean compiler output
// Module: Lean.Data.Markdown.Lines
// Imports: public import Init.Data.String.Subslice public import Init.Data.String.Lemmas.Order import Init.Data.String.OrderInstances import Init.While public import Init.Data.String.FindPos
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
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_string_utf8_extract_fast(lean_object*, lean_object*, lean_object*);
size_t lean_usize_add(size_t, size_t);
size_t lean_array_size(lean_object*);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* l_String_Slice_Pos_prev_x3f(lean_object*, lean_object*);
lean_object* l_String_Slice_Pos_get_x3f(lean_object*, lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_String_intercalate(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_subsliceClamped___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_subsliceClamped(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_subsliceClamped___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_parseLineEnding_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_parseLineEnding_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_trimTrailing_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_trimTrailing_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_trimTrailing(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_trimTrailing___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_trimTrailing_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_trimTrailing_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_trimTrailing_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_trimTrailing_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Lines_singleton___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Lines_singleton(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Lines_singleton___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Lines_push___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Lines_push(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Lines_push___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Lines_first___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Lines_first___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Lines_first(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Lines_first___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Lines_last___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Lines_last___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Lines_last(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Lines_last___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Markdown_Lines_copy_spec__0___flat(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Markdown_Lines_copy_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Lines_copy(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Lines_copy___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Markdown_Lines_copy_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Markdown_Lines_copy_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Lines_text(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Lines_text___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Lines_instInhabited(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Lines_instInhabited___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_span___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_span(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_span___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Lines_extent___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Lines_extent___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Lines_extent(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Lines_extent___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_subsliceClamped___redArg(lean_object* v_a_1_, lean_object* v_b_2_){
_start:
{
uint8_t v___x_3_; 
v___x_3_ = lean_nat_dec_le(v_a_1_, v_b_2_);
if (v___x_3_ == 0)
{
lean_object* v___x_4_; 
lean_dec(v_b_2_);
lean_inc(v_a_1_);
v___x_4_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4_, 0, v_a_1_);
lean_ctor_set(v___x_4_, 1, v_a_1_);
return v___x_4_;
}
else
{
lean_object* v___x_5_; 
v___x_5_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5_, 0, v_a_1_);
lean_ctor_set(v___x_5_, 1, v_b_2_);
return v___x_5_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_subsliceClamped(lean_object* v_s_6_, lean_object* v_a_7_, lean_object* v_b_8_){
_start:
{
lean_object* v___x_9_; 
v___x_9_ = l_Lean_Markdown_subsliceClamped___redArg(v_a_7_, v_b_8_);
return v___x_9_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_subsliceClamped___boxed(lean_object* v_s_10_, lean_object* v_a_11_, lean_object* v_b_12_){
_start:
{
lean_object* v_res_13_; 
v_res_13_ = l_Lean_Markdown_subsliceClamped(v_s_10_, v_a_11_, v_b_12_);
lean_dec_ref(v_s_10_);
return v_res_13_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_parseLineEnding_x3f(lean_object* v_s_14_, lean_object* v_input_15_, lean_object* v_p_16_){
_start:
{
lean_object* v_endExclusive_17_; lean_object* v___x_18_; lean_object* v___x_19_; uint8_t v___x_20_; 
v_endExclusive_17_ = lean_ctor_get(v_input_15_, 1);
v___x_18_ = lean_unsigned_to_nat(1u);
v___x_19_ = lean_nat_add(v_p_16_, v___x_18_);
v___x_20_ = lean_nat_dec_le(v___x_19_, v_endExclusive_17_);
lean_dec(v___x_19_);
if (v___x_20_ == 0)
{
lean_object* v___x_21_; 
v___x_21_ = lean_box(0);
return v___x_21_;
}
else
{
lean_object* v_str_22_; lean_object* v_startInclusive_23_; lean_object* v___x_24_; lean_object* v___x_25_; lean_object* v_q_26_; uint32_t v___x_27_; uint32_t v___x_28_; uint8_t v___x_29_; 
v_str_22_ = lean_ctor_get(v_s_14_, 0);
v_startInclusive_23_ = lean_ctor_get(v_s_14_, 1);
v___x_24_ = lean_nat_add(v_startInclusive_23_, v_p_16_);
v___x_25_ = lean_string_utf8_next_fast(v_str_22_, v___x_24_);
v_q_26_ = lean_nat_sub(v___x_25_, v_startInclusive_23_);
v___x_27_ = lean_string_utf8_get_fast(v_str_22_, v___x_24_);
lean_dec(v___x_24_);
v___x_28_ = 10;
v___x_29_ = lean_uint32_dec_eq(v___x_27_, v___x_28_);
if (v___x_29_ == 0)
{
uint32_t v___x_30_; uint8_t v___x_31_; 
v___x_30_ = 13;
v___x_31_ = lean_uint32_dec_eq(v___x_27_, v___x_30_);
if (v___x_31_ == 0)
{
lean_object* v___x_32_; 
lean_dec(v_q_26_);
v___x_32_ = lean_box(0);
return v___x_32_;
}
else
{
lean_object* v___x_33_; uint8_t v___x_34_; 
v___x_33_ = lean_nat_add(v_q_26_, v___x_18_);
v___x_34_ = lean_nat_dec_le(v___x_33_, v_endExclusive_17_);
lean_dec(v___x_33_);
if (v___x_34_ == 0)
{
lean_object* v___x_35_; 
v___x_35_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_35_, 0, v_q_26_);
return v___x_35_;
}
else
{
lean_object* v___x_36_; uint32_t v___x_37_; uint8_t v___x_38_; 
v___x_36_ = lean_nat_add(v_startInclusive_23_, v_q_26_);
v___x_37_ = lean_string_utf8_get_fast(v_str_22_, v___x_36_);
v___x_38_ = lean_uint32_dec_eq(v___x_37_, v___x_28_);
if (v___x_38_ == 0)
{
lean_object* v___x_39_; 
lean_dec(v___x_36_);
v___x_39_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_39_, 0, v_q_26_);
return v___x_39_;
}
else
{
lean_object* v___x_40_; lean_object* v___x_41_; lean_object* v___x_42_; 
lean_dec(v_q_26_);
v___x_40_ = lean_string_utf8_next_fast(v_str_22_, v___x_36_);
lean_dec(v___x_36_);
v___x_41_ = lean_nat_sub(v___x_40_, v_startInclusive_23_);
v___x_42_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_42_, 0, v___x_41_);
return v___x_42_;
}
}
}
}
else
{
lean_object* v___x_43_; 
v___x_43_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_43_, 0, v_q_26_);
return v___x_43_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_parseLineEnding_x3f___boxed(lean_object* v_s_44_, lean_object* v_input_45_, lean_object* v_p_46_){
_start:
{
lean_object* v_res_47_; 
v_res_47_ = l_Lean_Markdown_parseLineEnding_x3f(v_s_44_, v_input_45_, v_p_46_);
lean_dec(v_p_46_);
lean_dec_ref(v_input_45_);
lean_dec_ref(v_s_44_);
return v_res_47_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_trimTrailing_spec__0___flat___redArg(lean_object* v_startInclusive_48_, lean_object* v_endExclusive_49_, lean_object* v_s_50_, lean_object* v_p_51_, lean_object* v_a_52_){
_start:
{
lean_object* v___x_53_; lean_object* v___x_54_; uint8_t v___x_55_; 
v___x_53_ = lean_unsigned_to_nat(1u);
v___x_54_ = lean_nat_add(v_startInclusive_48_, v___x_53_);
v___x_55_ = lean_nat_dec_le(v___x_54_, v_a_52_);
lean_dec(v___x_54_);
if (v___x_55_ == 0)
{
lean_dec_ref(v_p_51_);
return v_a_52_;
}
else
{
lean_object* v___x_56_; 
v___x_56_ = l_String_Slice_Pos_prev_x3f(v_s_50_, v_a_52_);
if (lean_obj_tag(v___x_56_) == 0)
{
lean_dec_ref(v_p_51_);
return v_a_52_;
}
else
{
lean_object* v_val_57_; uint8_t v___x_58_; 
v_val_57_ = lean_ctor_get(v___x_56_, 0);
lean_inc(v_val_57_);
lean_dec_ref_known(v___x_56_, 1);
v___x_58_ = lean_nat_dec_le(v_startInclusive_48_, v_val_57_);
if (v___x_58_ == 0)
{
lean_dec(v_val_57_);
lean_dec_ref(v_p_51_);
return v_a_52_;
}
else
{
lean_object* v___x_59_; 
v___x_59_ = l_String_Slice_Pos_get_x3f(v_s_50_, v_val_57_);
if (lean_obj_tag(v___x_59_) == 0)
{
lean_dec(v_val_57_);
lean_dec_ref(v_p_51_);
return v_a_52_;
}
else
{
lean_object* v_val_60_; lean_object* v___x_61_; uint8_t v___x_62_; 
v_val_60_ = lean_ctor_get(v___x_59_, 0);
lean_inc(v_val_60_);
lean_dec_ref_known(v___x_59_, 1);
lean_inc_ref(v_p_51_);
v___x_61_ = lean_apply_1(v_p_51_, v_val_60_);
v___x_62_ = lean_unbox(v___x_61_);
if (v___x_62_ == 0)
{
lean_dec(v_val_57_);
lean_dec_ref(v_p_51_);
return v_a_52_;
}
else
{
lean_dec(v_a_52_);
v_a_52_ = v_val_57_;
goto _start;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_trimTrailing_spec__0___flat___redArg___boxed(lean_object* v_startInclusive_64_, lean_object* v_endExclusive_65_, lean_object* v_s_66_, lean_object* v_p_67_, lean_object* v_a_68_){
_start:
{
lean_object* v_res_69_; 
v_res_69_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_trimTrailing_spec__0___flat___redArg(v_startInclusive_64_, v_endExclusive_65_, v_s_66_, v_p_67_, v_a_68_);
lean_dec_ref(v_s_66_);
lean_dec(v_endExclusive_65_);
lean_dec(v_startInclusive_64_);
return v_res_69_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_trimTrailing(lean_object* v_s_70_, lean_object* v_text_71_, lean_object* v_p_72_){
_start:
{
lean_object* v_startInclusive_73_; lean_object* v_endExclusive_74_; lean_object* v___x_75_; lean_object* v___x_76_; 
v_startInclusive_73_ = lean_ctor_get(v_text_71_, 0);
lean_inc(v_startInclusive_73_);
v_endExclusive_74_ = lean_ctor_get(v_text_71_, 1);
lean_inc_n(v_endExclusive_74_, 2);
lean_dec_ref(v_text_71_);
v___x_75_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_trimTrailing_spec__0___flat___redArg(v_startInclusive_73_, v_endExclusive_74_, v_s_70_, v_p_72_, v_endExclusive_74_);
lean_dec(v_endExclusive_74_);
v___x_76_ = l_Lean_Markdown_subsliceClamped___redArg(v_startInclusive_73_, v___x_75_);
return v___x_76_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_trimTrailing___boxed(lean_object* v_s_77_, lean_object* v_text_78_, lean_object* v_p_79_){
_start:
{
lean_object* v_res_80_; 
v_res_80_ = l_Lean_Markdown_trimTrailing(v_s_77_, v_text_78_, v_p_79_);
lean_dec_ref(v_s_77_);
return v_res_80_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_trimTrailing_spec__0___flat(lean_object* v_startInclusive_81_, lean_object* v_endExclusive_82_, lean_object* v_s_83_, lean_object* v_p_84_, lean_object* v_inst_85_, lean_object* v_a_86_){
_start:
{
lean_object* v___x_87_; 
v___x_87_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_trimTrailing_spec__0___flat___redArg(v_startInclusive_81_, v_endExclusive_82_, v_s_83_, v_p_84_, v_a_86_);
return v___x_87_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_trimTrailing_spec__0___flat___boxed(lean_object* v_startInclusive_88_, lean_object* v_endExclusive_89_, lean_object* v_s_90_, lean_object* v_p_91_, lean_object* v_inst_92_, lean_object* v_a_93_){
_start:
{
lean_object* v_res_94_; 
v_res_94_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_trimTrailing_spec__0___flat(v_startInclusive_88_, v_endExclusive_89_, v_s_90_, v_p_91_, v_inst_92_, v_a_93_);
lean_dec_ref(v_s_90_);
lean_dec(v_endExclusive_89_);
lean_dec(v_startInclusive_88_);
return v_res_94_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_trimTrailing_spec__0(lean_object* v_text_95_, lean_object* v_s_96_, lean_object* v_p_97_, lean_object* v_inst_98_, lean_object* v_a_99_){
_start:
{
lean_object* v___f_100_; lean_object* v___f_101_; lean_object* v___x_102_; 
v___f_100_ = lean_ctor_get(v_text_95_, 0);
v___f_101_ = lean_ctor_get(v_text_95_, 1);
v___x_102_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_trimTrailing_spec__0___flat___redArg(v___f_100_, v___f_101_, v_s_96_, v_p_97_, v_a_99_);
return v___x_102_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_trimTrailing_spec__0___boxed(lean_object* v_text_103_, lean_object* v_s_104_, lean_object* v_p_105_, lean_object* v_inst_106_, lean_object* v_a_107_){
_start:
{
lean_object* v_res_108_; 
v_res_108_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_trimTrailing_spec__0(v_text_103_, v_s_104_, v_p_105_, v_inst_106_, v_a_107_);
lean_dec_ref(v_s_104_);
lean_dec_ref(v_text_103_);
return v_res_108_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Lines_singleton___redArg(lean_object* v_line_109_){
_start:
{
lean_object* v___x_110_; lean_object* v___x_111_; lean_object* v___x_112_; 
v___x_110_ = lean_unsigned_to_nat(1u);
v___x_111_ = lean_mk_empty_array_with_capacity(v___x_110_);
v___x_112_ = lean_array_push(v___x_111_, v_line_109_);
return v___x_112_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Lines_singleton(lean_object* v_s_113_, lean_object* v_line_114_){
_start:
{
lean_object* v___x_115_; 
v___x_115_ = l_Lean_Markdown_Lines_singleton___redArg(v_line_114_);
return v___x_115_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Lines_singleton___boxed(lean_object* v_s_116_, lean_object* v_line_117_){
_start:
{
lean_object* v_res_118_; 
v_res_118_ = l_Lean_Markdown_Lines_singleton(v_s_116_, v_line_117_);
lean_dec_ref(v_s_116_);
return v_res_118_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Lines_push___redArg(lean_object* v_lines_119_, lean_object* v_line_120_){
_start:
{
lean_object* v___x_121_; 
v___x_121_ = lean_array_push(v_lines_119_, v_line_120_);
return v___x_121_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Lines_push(lean_object* v_s_122_, lean_object* v_lines_123_, lean_object* v_line_124_){
_start:
{
lean_object* v___x_125_; 
v___x_125_ = lean_array_push(v_lines_123_, v_line_124_);
return v___x_125_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Lines_push___boxed(lean_object* v_s_126_, lean_object* v_lines_127_, lean_object* v_line_128_){
_start:
{
lean_object* v_res_129_; 
v_res_129_ = l_Lean_Markdown_Lines_push(v_s_126_, v_lines_127_, v_line_128_);
lean_dec_ref(v_s_126_);
return v_res_129_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Lines_first___redArg(lean_object* v_lines_130_){
_start:
{
lean_object* v___x_131_; lean_object* v___x_132_; 
v___x_131_ = lean_unsigned_to_nat(0u);
v___x_132_ = lean_array_fget_borrowed(v_lines_130_, v___x_131_);
lean_inc(v___x_132_);
return v___x_132_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Lines_first___redArg___boxed(lean_object* v_lines_133_){
_start:
{
lean_object* v_res_134_; 
v_res_134_ = l_Lean_Markdown_Lines_first___redArg(v_lines_133_);
lean_dec_ref(v_lines_133_);
return v_res_134_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Lines_first(lean_object* v_s_135_, lean_object* v_lines_136_){
_start:
{
lean_object* v___x_137_; 
v___x_137_ = l_Lean_Markdown_Lines_first___redArg(v_lines_136_);
return v___x_137_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Lines_first___boxed(lean_object* v_s_138_, lean_object* v_lines_139_){
_start:
{
lean_object* v_res_140_; 
v_res_140_ = l_Lean_Markdown_Lines_first(v_s_138_, v_lines_139_);
lean_dec_ref(v_lines_139_);
lean_dec_ref(v_s_138_);
return v_res_140_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Lines_last___redArg(lean_object* v_lines_141_){
_start:
{
lean_object* v___x_142_; lean_object* v___x_143_; lean_object* v___x_144_; lean_object* v___x_145_; 
v___x_142_ = lean_array_get_size(v_lines_141_);
v___x_143_ = lean_unsigned_to_nat(1u);
v___x_144_ = lean_nat_sub(v___x_142_, v___x_143_);
v___x_145_ = lean_array_fget_borrowed(v_lines_141_, v___x_144_);
lean_dec(v___x_144_);
lean_inc(v___x_145_);
return v___x_145_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Lines_last___redArg___boxed(lean_object* v_lines_146_){
_start:
{
lean_object* v_res_147_; 
v_res_147_ = l_Lean_Markdown_Lines_last___redArg(v_lines_146_);
lean_dec_ref(v_lines_146_);
return v_res_147_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Lines_last(lean_object* v_s_148_, lean_object* v_lines_149_){
_start:
{
lean_object* v___x_150_; 
v___x_150_ = l_Lean_Markdown_Lines_last___redArg(v_lines_149_);
return v___x_150_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Lines_last___boxed(lean_object* v_s_151_, lean_object* v_lines_152_){
_start:
{
lean_object* v_res_153_; 
v_res_153_ = l_Lean_Markdown_Lines_last(v_s_151_, v_lines_152_);
lean_dec_ref(v_lines_152_);
lean_dec_ref(v_s_151_);
return v_res_153_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Markdown_Lines_copy_spec__0___flat(lean_object* v_str_154_, lean_object* v_startInclusive_155_, lean_object* v_endExclusive_156_, size_t v_sz_157_, size_t v_i_158_, lean_object* v_bs_159_){
_start:
{
uint8_t v___x_160_; 
v___x_160_ = lean_usize_dec_lt(v_i_158_, v_sz_157_);
if (v___x_160_ == 0)
{
return v_bs_159_;
}
else
{
lean_object* v_v_161_; lean_object* v_startInclusive_162_; lean_object* v_endExclusive_163_; lean_object* v___x_164_; lean_object* v_bs_x27_165_; lean_object* v___x_166_; lean_object* v___x_167_; lean_object* v___x_168_; size_t v___x_169_; size_t v___x_170_; lean_object* v___x_171_; 
v_v_161_ = lean_array_uget_borrowed(v_bs_159_, v_i_158_);
v_startInclusive_162_ = lean_ctor_get(v_v_161_, 0);
lean_inc(v_startInclusive_162_);
v_endExclusive_163_ = lean_ctor_get(v_v_161_, 1);
lean_inc(v_endExclusive_163_);
v___x_164_ = lean_unsigned_to_nat(0u);
v_bs_x27_165_ = lean_array_uset(v_bs_159_, v_i_158_, v___x_164_);
v___x_166_ = lean_nat_add(v_startInclusive_155_, v_startInclusive_162_);
lean_dec(v_startInclusive_162_);
v___x_167_ = lean_nat_add(v_startInclusive_155_, v_endExclusive_163_);
lean_dec(v_endExclusive_163_);
v___x_168_ = lean_string_utf8_extract_fast(v_str_154_, v___x_166_, v___x_167_);
lean_dec(v___x_167_);
lean_dec(v___x_166_);
v___x_169_ = ((size_t)1ULL);
v___x_170_ = lean_usize_add(v_i_158_, v___x_169_);
v___x_171_ = lean_array_uset(v_bs_x27_165_, v_i_158_, v___x_168_);
v_i_158_ = v___x_170_;
v_bs_159_ = v___x_171_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Markdown_Lines_copy_spec__0___flat___boxed(lean_object* v_str_173_, lean_object* v_startInclusive_174_, lean_object* v_endExclusive_175_, lean_object* v_sz_176_, lean_object* v_i_177_, lean_object* v_bs_178_){
_start:
{
size_t v_sz_boxed_179_; size_t v_i_boxed_180_; lean_object* v_res_181_; 
v_sz_boxed_179_ = lean_unbox_usize(v_sz_176_);
lean_dec(v_sz_176_);
v_i_boxed_180_ = lean_unbox_usize(v_i_177_);
lean_dec(v_i_177_);
v_res_181_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Markdown_Lines_copy_spec__0___flat(v_str_173_, v_startInclusive_174_, v_endExclusive_175_, v_sz_boxed_179_, v_i_boxed_180_, v_bs_178_);
lean_dec(v_endExclusive_175_);
lean_dec(v_startInclusive_174_);
lean_dec_ref(v_str_173_);
return v_res_181_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Lines_copy(lean_object* v_s_182_, lean_object* v_lines_183_){
_start:
{
lean_object* v___f_184_; lean_object* v___f_185_; lean_object* v___f_186_; size_t v_sz_187_; size_t v___x_188_; lean_object* v___x_189_; 
v___f_184_ = lean_ctor_get(v_s_182_, 0);
v___f_185_ = lean_ctor_get(v_s_182_, 1);
v___f_186_ = lean_ctor_get(v_s_182_, 2);
v_sz_187_ = lean_array_size(v_lines_183_);
v___x_188_ = ((size_t)0ULL);
v___x_189_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Markdown_Lines_copy_spec__0___flat(v___f_184_, v___f_185_, v___f_186_, v_sz_187_, v___x_188_, v_lines_183_);
return v___x_189_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Lines_copy___boxed(lean_object* v_s_190_, lean_object* v_lines_191_){
_start:
{
lean_object* v_res_192_; 
v_res_192_ = l_Lean_Markdown_Lines_copy(v_s_190_, v_lines_191_);
lean_dec_ref(v_s_190_);
return v_res_192_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Markdown_Lines_copy_spec__0(lean_object* v_s_193_, size_t v_sz_194_, size_t v_i_195_, lean_object* v_bs_196_){
_start:
{
lean_object* v___f_197_; lean_object* v___f_198_; lean_object* v___f_199_; lean_object* v___x_200_; 
v___f_197_ = lean_ctor_get(v_s_193_, 0);
v___f_198_ = lean_ctor_get(v_s_193_, 1);
v___f_199_ = lean_ctor_get(v_s_193_, 2);
v___x_200_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Markdown_Lines_copy_spec__0___flat(v___f_197_, v___f_198_, v___f_199_, v_sz_194_, v_i_195_, v_bs_196_);
return v___x_200_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Markdown_Lines_copy_spec__0___boxed(lean_object* v_s_201_, lean_object* v_sz_202_, lean_object* v_i_203_, lean_object* v_bs_204_){
_start:
{
size_t v_sz_boxed_205_; size_t v_i_boxed_206_; lean_object* v_res_207_; 
v_sz_boxed_205_ = lean_unbox_usize(v_sz_202_);
lean_dec(v_sz_202_);
v_i_boxed_206_ = lean_unbox_usize(v_i_203_);
lean_dec(v_i_203_);
v_res_207_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Markdown_Lines_copy_spec__0(v_s_201_, v_sz_boxed_205_, v_i_boxed_206_, v_bs_204_);
lean_dec_ref(v_s_201_);
return v_res_207_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Lines_text(lean_object* v_s_208_, lean_object* v_lines_209_, lean_object* v_sep_210_){
_start:
{
lean_object* v___x_211_; lean_object* v___x_212_; lean_object* v___x_213_; 
v___x_211_ = l_Lean_Markdown_Lines_copy(v_s_208_, v_lines_209_);
v___x_212_ = lean_array_to_list(v___x_211_);
v___x_213_ = l_String_intercalate(v_sep_210_, v___x_212_);
return v___x_213_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Lines_text___boxed(lean_object* v_s_214_, lean_object* v_lines_215_, lean_object* v_sep_216_){
_start:
{
lean_object* v_res_217_; 
v_res_217_ = l_Lean_Markdown_Lines_text(v_s_214_, v_lines_215_, v_sep_216_);
lean_dec_ref(v_sep_216_);
lean_dec_ref(v_s_214_);
return v_res_217_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Lines_instInhabited(lean_object* v_s_218_){
_start:
{
lean_object* v_startInclusive_219_; lean_object* v_endExclusive_220_; lean_object* v___x_221_; lean_object* v___x_222_; lean_object* v___x_223_; 
v_startInclusive_219_ = lean_ctor_get(v_s_218_, 1);
v_endExclusive_220_ = lean_ctor_get(v_s_218_, 2);
v___x_221_ = lean_nat_sub(v_endExclusive_220_, v_startInclusive_219_);
lean_inc(v___x_221_);
v___x_222_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_222_, 0, v___x_221_);
lean_ctor_set(v___x_222_, 1, v___x_221_);
v___x_223_ = l_Lean_Markdown_Lines_singleton___redArg(v___x_222_);
return v___x_223_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Lines_instInhabited___boxed(lean_object* v_s_224_){
_start:
{
lean_object* v_res_225_; 
v_res_225_ = l_Lean_Markdown_Lines_instInhabited(v_s_224_);
lean_dec_ref(v_s_224_);
return v_res_225_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_span___redArg(lean_object* v_first_226_, lean_object* v_last_227_){
_start:
{
lean_object* v_startInclusive_228_; lean_object* v_endExclusive_229_; lean_object* v___x_230_; 
v_startInclusive_228_ = lean_ctor_get(v_first_226_, 0);
lean_inc(v_startInclusive_228_);
lean_dec_ref(v_first_226_);
v_endExclusive_229_ = lean_ctor_get(v_last_227_, 1);
lean_inc(v_endExclusive_229_);
lean_dec_ref(v_last_227_);
v___x_230_ = l_Lean_Markdown_subsliceClamped___redArg(v_startInclusive_228_, v_endExclusive_229_);
return v___x_230_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_span(lean_object* v_s_231_, lean_object* v_first_232_, lean_object* v_last_233_){
_start:
{
lean_object* v___x_234_; 
v___x_234_ = l_Lean_Markdown_span___redArg(v_first_232_, v_last_233_);
return v___x_234_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_span___boxed(lean_object* v_s_235_, lean_object* v_first_236_, lean_object* v_last_237_){
_start:
{
lean_object* v_res_238_; 
v_res_238_ = l_Lean_Markdown_span(v_s_235_, v_first_236_, v_last_237_);
lean_dec_ref(v_s_235_);
return v_res_238_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Lines_extent___redArg(lean_object* v_lines_239_){
_start:
{
lean_object* v___x_240_; lean_object* v___x_241_; lean_object* v___x_242_; 
v___x_240_ = l_Lean_Markdown_Lines_first___redArg(v_lines_239_);
v___x_241_ = l_Lean_Markdown_Lines_last___redArg(v_lines_239_);
v___x_242_ = l_Lean_Markdown_span___redArg(v___x_240_, v___x_241_);
return v___x_242_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Lines_extent___redArg___boxed(lean_object* v_lines_243_){
_start:
{
lean_object* v_res_244_; 
v_res_244_ = l_Lean_Markdown_Lines_extent___redArg(v_lines_243_);
lean_dec_ref(v_lines_243_);
return v_res_244_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Lines_extent(lean_object* v_s_245_, lean_object* v_lines_246_){
_start:
{
lean_object* v___x_247_; 
v___x_247_ = l_Lean_Markdown_Lines_extent___redArg(v_lines_246_);
return v___x_247_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Lines_extent___boxed(lean_object* v_s_248_, lean_object* v_lines_249_){
_start:
{
lean_object* v_res_250_; 
v_res_250_ = l_Lean_Markdown_Lines_extent(v_s_248_, v_lines_249_);
lean_dec_ref(v_lines_249_);
lean_dec_ref(v_s_248_);
return v_res_250_;
}
}
lean_object* runtime_initialize_Init_Data_String_Subslice(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Lemmas_Order(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_OrderInstances(uint8_t builtin);
lean_object* runtime_initialize_Init_While(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_FindPos(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Data_Markdown_Lines(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Data_String_Subslice(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Lemmas_Order(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_OrderInstances(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_FindPos(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Data_Markdown_Lines(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Data_String_Subslice(uint8_t builtin);
lean_object* initialize_Init_Data_String_Lemmas_Order(uint8_t builtin);
lean_object* initialize_Init_Data_String_OrderInstances(uint8_t builtin);
lean_object* initialize_Init_While(uint8_t builtin);
lean_object* initialize_Init_Data_String_FindPos(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Data_Markdown_Lines(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Data_String_Subslice(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Lemmas_Order(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_OrderInstances(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_FindPos(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_Markdown_Lines(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Data_Markdown_Lines(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Data_Markdown_Lines(builtin);
}
#ifdef __cplusplus
}
#endif
