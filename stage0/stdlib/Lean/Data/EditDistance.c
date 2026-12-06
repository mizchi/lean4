// Lean compiler output
// Module: Lean.Data.EditDistance
// Imports: public import Init.Data.String.Basic import Init.Data.Vector.Basic import Init.Data.Nat.Order import Init.Data.Order.Lemmas import Init.Data.Range import Init.While import Init.Data.String.Length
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
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_mod(lean_object*, lean_object*);
lean_object* l_Fin_add(lean_object*, lean_object*, lean_object*);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* lean_array_get_size(lean_object*);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_add(size_t, size_t);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_string_length(lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_EditDistance_levenshtein_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_EditDistance_levenshtein_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_EditDistance_levenshtein_spec__1___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_EditDistance_levenshtein_spec__1___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_EditDistance_levenshtein_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_EditDistance_levenshtein_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Lean_EditDistance_levenshtein_spec__3_spec__3___flat___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Lean_EditDistance_levenshtein_spec__3_spec__3___flat___redArg___closed__0 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Lean_EditDistance_levenshtein_spec__3_spec__3___flat___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Lean_EditDistance_levenshtein_spec__3_spec__3___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Lean_EditDistance_levenshtein_spec__3_spec__3___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_EditDistance_levenshtein_spec__3___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_EditDistance_levenshtein_spec__3___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_EditDistance_levenshtein(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_EditDistance_levenshtein___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_EditDistance_levenshtein_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_EditDistance_levenshtein_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_EditDistance_levenshtein_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_EditDistance_levenshtein_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_EditDistance_levenshtein_spec__1___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_EditDistance_levenshtein_spec__1___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_EditDistance_levenshtein_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_EditDistance_levenshtein_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_EditDistance_levenshtein_spec__3___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_EditDistance_levenshtein_spec__3___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_EditDistance_levenshtein_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_EditDistance_levenshtein_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Lean_EditDistance_levenshtein_spec__3_spec__3___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Lean_EditDistance_levenshtein_spec__3_spec__3___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Lean_EditDistance_levenshtein_spec__3_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Lean_EditDistance_levenshtein_spec__3_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_EditDistance_levenshtein_spec__0___flat___redArg(lean_object* v___x_1_, lean_object* v_start_2_, lean_object* v_stop_3_, lean_object* v_step_4_, lean_object* v_b_5_, lean_object* v_i_6_){
_start:
{
uint8_t v___x_7_; 
v___x_7_ = lean_nat_dec_lt(v_i_6_, v_stop_3_);
if (v___x_7_ == 0)
{
lean_dec(v_i_6_);
return v_b_5_;
}
else
{
lean_object* v_v0_8_; lean_object* v___x_9_; 
lean_inc(v_i_6_);
v_v0_8_ = lean_array_fset(v_b_5_, v_i_6_, v_i_6_);
v___x_9_ = lean_nat_add(v_i_6_, v_step_4_);
lean_dec(v_i_6_);
v_b_5_ = v_v0_8_;
v_i_6_ = v___x_9_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_EditDistance_levenshtein_spec__0___flat___redArg___boxed(lean_object* v___x_11_, lean_object* v_start_12_, lean_object* v_stop_13_, lean_object* v_step_14_, lean_object* v_b_15_, lean_object* v_i_16_){
_start:
{
lean_object* v_res_17_; 
v_res_17_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_EditDistance_levenshtein_spec__0___flat___redArg(v___x_11_, v_start_12_, v_stop_13_, v_step_14_, v_b_15_, v_i_16_);
lean_dec(v_step_14_);
lean_dec(v_stop_13_);
lean_dec(v_start_12_);
lean_dec(v___x_11_);
return v_res_17_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_EditDistance_levenshtein_spec__1___flat___redArg(lean_object* v_str2_18_, lean_object* v___x_19_, lean_object* v___x_20_, lean_object* v___x_21_, lean_object* v_str1_22_, lean_object* v_fst_23_, lean_object* v_fst_24_, lean_object* v_snd_25_){
_start:
{
lean_object* v___x_26_; uint8_t v_decide_27_; 
v___x_26_ = lean_string_utf8_byte_size(v_str2_18_);
v_decide_27_ = lean_nat_dec_eq(v_fst_24_, v___x_26_);
if (v_decide_27_ == 0)
{
lean_object* v___x_28_; lean_object* v___x_29_; lean_object* v___x_30_; lean_object* v___y_32_; lean_object* v___y_37_; lean_object* v___y_38_; lean_object* v___x_40_; lean_object* v___x_41_; lean_object* v___x_42_; lean_object* v___x_43_; lean_object* v___y_45_; uint32_t v___x_47_; uint32_t v___x_48_; uint8_t v___x_49_; 
v___x_28_ = lean_unsigned_to_nat(1u);
v___x_29_ = lean_nat_mod(v___x_28_, v___x_19_);
v___x_30_ = l_Fin_add(v___x_19_, v_snd_25_, v___x_29_);
lean_dec(v___x_29_);
v___x_40_ = lean_array_fget_borrowed(v___x_20_, v___x_30_);
v___x_41_ = lean_nat_add(v___x_40_, v___x_28_);
v___x_42_ = lean_array_fget_borrowed(v_fst_23_, v_snd_25_);
v___x_43_ = lean_nat_add(v___x_42_, v___x_28_);
v___x_47_ = lean_string_utf8_get_fast(v_str1_22_, v___x_21_);
v___x_48_ = lean_string_utf8_get_fast(v_str2_18_, v_fst_24_);
v___x_49_ = lean_uint32_dec_eq(v___x_47_, v___x_48_);
if (v___x_49_ == 0)
{
lean_object* v___x_50_; lean_object* v___x_51_; 
v___x_50_ = lean_array_fget_borrowed(v___x_20_, v_snd_25_);
lean_dec(v_snd_25_);
v___x_51_ = lean_nat_add(v___x_50_, v___x_28_);
v___y_45_ = v___x_51_;
goto v___jp_44_;
}
else
{
lean_object* v___x_52_; 
v___x_52_ = lean_array_fget_borrowed(v___x_20_, v_snd_25_);
lean_dec(v_snd_25_);
lean_inc(v___x_52_);
v___y_45_ = v___x_52_;
goto v___jp_44_;
}
v___jp_31_:
{
lean_object* v___x_33_; lean_object* v___x_34_; 
v___x_33_ = lean_array_fset(v_fst_23_, v___x_30_, v___y_32_);
v___x_34_ = lean_string_utf8_next_fast(v_str2_18_, v_fst_24_);
lean_dec(v_fst_24_);
v_fst_23_ = v___x_33_;
v_fst_24_ = v___x_34_;
v_snd_25_ = v___x_30_;
goto _start;
}
v___jp_36_:
{
uint8_t v___x_39_; 
v___x_39_ = lean_nat_dec_le(v___y_38_, v___y_37_);
if (v___x_39_ == 0)
{
lean_dec(v___y_38_);
v___y_32_ = v___y_37_;
goto v___jp_31_;
}
else
{
lean_dec(v___y_37_);
v___y_32_ = v___y_38_;
goto v___jp_31_;
}
}
v___jp_44_:
{
uint8_t v___x_46_; 
v___x_46_ = lean_nat_dec_le(v___x_41_, v___x_43_);
if (v___x_46_ == 0)
{
lean_dec(v___x_41_);
v___y_37_ = v___y_45_;
v___y_38_ = v___x_43_;
goto v___jp_36_;
}
else
{
lean_dec(v___x_43_);
v___y_37_ = v___y_45_;
v___y_38_ = v___x_41_;
goto v___jp_36_;
}
}
}
else
{
lean_object* v___x_53_; lean_object* v___x_54_; 
v___x_53_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_53_, 0, v_fst_24_);
lean_ctor_set(v___x_53_, 1, v_snd_25_);
v___x_54_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_54_, 0, v_fst_23_);
lean_ctor_set(v___x_54_, 1, v___x_53_);
return v___x_54_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_EditDistance_levenshtein_spec__1___flat___redArg___boxed(lean_object* v_str2_55_, lean_object* v___x_56_, lean_object* v___x_57_, lean_object* v___x_58_, lean_object* v_str1_59_, lean_object* v_fst_60_, lean_object* v_fst_61_, lean_object* v_snd_62_){
_start:
{
lean_object* v_res_63_; 
v_res_63_ = l___private_Init_While_0__repeatM_erased___at___00Lean_EditDistance_levenshtein_spec__1___flat___redArg(v_str2_55_, v___x_56_, v___x_57_, v___x_58_, v_str1_59_, v_fst_60_, v_fst_61_, v_snd_62_);
lean_dec_ref(v_str1_59_);
lean_dec(v___x_58_);
lean_dec_ref(v___x_57_);
lean_dec(v___x_56_);
lean_dec_ref(v_str2_55_);
return v_res_63_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_EditDistance_levenshtein_spec__2(lean_object* v_cutoff_64_, lean_object* v_str1_65_, lean_object* v___x_66_, lean_object* v___x_67_, lean_object* v_as_68_, size_t v_i_69_, size_t v_stop_70_){
_start:
{
uint8_t v___y_72_; uint8_t v___y_73_; uint8_t v___y_78_; lean_object* v___x_85_; uint8_t v_decide_86_; 
v___x_85_ = lean_string_utf8_byte_size(v_str1_65_);
v_decide_86_ = lean_nat_dec_eq(v___x_66_, v___x_85_);
if (v_decide_86_ == 0)
{
uint8_t v___x_87_; 
v___x_87_ = 1;
v___y_78_ = v___x_87_;
goto v___jp_77_;
}
else
{
uint8_t v___x_88_; 
v___x_88_ = 0;
v___y_78_ = v___x_88_;
goto v___jp_77_;
}
v___jp_71_:
{
if (v___y_73_ == 0)
{
size_t v___x_74_; size_t v___x_75_; 
v___x_74_ = ((size_t)1ULL);
v___x_75_ = lean_usize_add(v_i_69_, v___x_74_);
v_i_69_ = v___x_75_;
goto _start;
}
else
{
return v___y_72_;
}
}
v___jp_77_:
{
uint8_t v___x_79_; 
v___x_79_ = lean_usize_dec_eq(v_i_69_, v_stop_70_);
if (v___x_79_ == 0)
{
uint8_t v___x_80_; lean_object* v___x_81_; uint8_t v___x_82_; 
v___x_80_ = 1;
v___x_81_ = lean_array_uget_borrowed(v_as_68_, v_i_69_);
v___x_82_ = lean_nat_dec_lt(v_cutoff_64_, v___x_81_);
if (v___x_82_ == 0)
{
v___y_72_ = v___x_80_;
v___y_73_ = v___y_78_;
goto v___jp_71_;
}
else
{
uint8_t v___x_83_; 
v___x_83_ = lean_nat_dec_lt(v_cutoff_64_, v___x_67_);
v___y_72_ = v___x_80_;
v___y_73_ = v___x_83_;
goto v___jp_71_;
}
}
else
{
uint8_t v___x_84_; 
v___x_84_ = 0;
return v___x_84_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_EditDistance_levenshtein_spec__2___boxed(lean_object* v_cutoff_89_, lean_object* v_str1_90_, lean_object* v___x_91_, lean_object* v___x_92_, lean_object* v_as_93_, lean_object* v_i_94_, lean_object* v_stop_95_){
_start:
{
size_t v_i_boxed_96_; size_t v_stop_boxed_97_; uint8_t v_res_98_; lean_object* v_r_99_; 
v_i_boxed_96_ = lean_unbox_usize(v_i_94_);
lean_dec(v_i_94_);
v_stop_boxed_97_ = lean_unbox_usize(v_stop_95_);
lean_dec(v_stop_95_);
v_res_98_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_EditDistance_levenshtein_spec__2(v_cutoff_89_, v_str1_90_, v___x_91_, v___x_92_, v_as_93_, v_i_boxed_96_, v_stop_boxed_97_);
lean_dec_ref(v_as_93_);
lean_dec(v___x_92_);
lean_dec(v___x_91_);
lean_dec_ref(v_str1_90_);
lean_dec(v_cutoff_89_);
v_r_99_ = lean_box(v_res_98_);
return v_r_99_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Lean_EditDistance_levenshtein_spec__3_spec__3___flat___redArg(lean_object* v_str1_102_, lean_object* v___x_103_, lean_object* v_str2_104_, lean_object* v_cutoff_105_, lean_object* v___x_106_, lean_object* v_fst_107_, lean_object* v_fst_108_, lean_object* v_fst_109_, lean_object* v_fst_110_, lean_object* v_snd_111_){
_start:
{
lean_object* v___x_112_; lean_object* v___x_113_; uint8_t v_decide_114_; 
v___x_112_ = lean_box(0);
v___x_113_ = lean_string_utf8_byte_size(v_str1_102_);
v_decide_114_ = lean_nat_dec_eq(v_fst_110_, v___x_113_);
if (v_decide_114_ == 0)
{
lean_object* v___x_115_; lean_object* v_i_116_; lean_object* v___x_117_; lean_object* v___x_118_; lean_object* v___x_119_; lean_object* v_fst_120_; lean_object* v___x_122_; uint8_t v_isShared_123_; uint8_t v_isSharedCheck_139_; 
v___x_115_ = lean_unsigned_to_nat(1u);
v_i_116_ = lean_unsigned_to_nat(0u);
v___x_117_ = lean_nat_add(v_snd_111_, v___x_115_);
lean_dec(v_snd_111_);
lean_inc(v___x_117_);
v___x_118_ = lean_array_fset(v_fst_109_, v_i_116_, v___x_117_);
v___x_119_ = l___private_Init_While_0__repeatM_erased___at___00Lean_EditDistance_levenshtein_spec__1___flat___redArg(v_str2_104_, v___x_103_, v_fst_108_, v_fst_110_, v_str1_102_, v___x_118_, v_i_116_, v_i_116_);
v_fst_120_ = lean_ctor_get(v___x_119_, 0);
v_isSharedCheck_139_ = !lean_is_exclusive(v___x_119_);
if (v_isSharedCheck_139_ == 0)
{
lean_object* v_unused_140_; 
v_unused_140_ = lean_ctor_get(v___x_119_, 1);
lean_dec(v_unused_140_);
v___x_122_ = v___x_119_;
v_isShared_123_ = v_isSharedCheck_139_;
goto v_resetjp_121_;
}
else
{
lean_inc(v_fst_120_);
lean_dec(v___x_119_);
v___x_122_ = lean_box(0);
v_isShared_123_ = v_isSharedCheck_139_;
goto v_resetjp_121_;
}
v_resetjp_121_:
{
lean_object* v___x_124_; lean_object* v___x_133_; uint8_t v___x_134_; 
v___x_124_ = lean_string_utf8_next_fast(v_str1_102_, v_fst_110_);
v___x_133_ = lean_array_get_size(v_fst_120_);
v___x_134_ = lean_nat_dec_lt(v_i_116_, v___x_133_);
if (v___x_134_ == 0)
{
lean_dec(v_fst_110_);
goto v___jp_125_;
}
else
{
size_t v___x_135_; size_t v___x_136_; uint8_t v___x_137_; 
v___x_135_ = ((size_t)0ULL);
v___x_136_ = lean_usize_of_nat(v___x_133_);
v___x_137_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_EditDistance_levenshtein_spec__2(v_cutoff_105_, v_str1_102_, v_fst_110_, v___x_106_, v_fst_120_, v___x_135_, v___x_136_);
lean_dec(v_fst_110_);
if (v___x_137_ == 0)
{
goto v___jp_125_;
}
else
{
lean_del_object(v___x_122_);
lean_dec_ref(v_fst_108_);
lean_inc(v_fst_120_);
v_fst_107_ = v___x_112_;
v_fst_108_ = v_fst_120_;
v_fst_109_ = v_fst_120_;
v_fst_110_ = v___x_124_;
v_snd_111_ = v___x_117_;
goto _start;
}
}
v___jp_125_:
{
lean_object* v___x_126_; lean_object* v___x_128_; 
v___x_126_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Lean_EditDistance_levenshtein_spec__3_spec__3___flat___redArg___closed__0));
if (v_isShared_123_ == 0)
{
lean_ctor_set(v___x_122_, 1, v___x_117_);
lean_ctor_set(v___x_122_, 0, v___x_124_);
v___x_128_ = v___x_122_;
goto v_reusejp_127_;
}
else
{
lean_object* v_reuseFailAlloc_132_; 
v_reuseFailAlloc_132_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_132_, 0, v___x_124_);
lean_ctor_set(v_reuseFailAlloc_132_, 1, v___x_117_);
v___x_128_ = v_reuseFailAlloc_132_;
goto v_reusejp_127_;
}
v_reusejp_127_:
{
lean_object* v___x_129_; lean_object* v___x_130_; lean_object* v___x_131_; 
v___x_129_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_129_, 0, v_fst_120_);
lean_ctor_set(v___x_129_, 1, v___x_128_);
v___x_130_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_130_, 0, v_fst_108_);
lean_ctor_set(v___x_130_, 1, v___x_129_);
v___x_131_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_131_, 0, v___x_126_);
lean_ctor_set(v___x_131_, 1, v___x_130_);
return v___x_131_;
}
}
}
}
else
{
lean_object* v___x_141_; lean_object* v___x_142_; lean_object* v___x_143_; lean_object* v___x_144_; 
v___x_141_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_141_, 0, v_fst_110_);
lean_ctor_set(v___x_141_, 1, v_snd_111_);
v___x_142_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_142_, 0, v_fst_109_);
lean_ctor_set(v___x_142_, 1, v___x_141_);
v___x_143_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_143_, 0, v_fst_108_);
lean_ctor_set(v___x_143_, 1, v___x_142_);
v___x_144_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_144_, 0, v___x_112_);
lean_ctor_set(v___x_144_, 1, v___x_143_);
return v___x_144_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Lean_EditDistance_levenshtein_spec__3_spec__3___flat___redArg___boxed(lean_object* v_str1_145_, lean_object* v___x_146_, lean_object* v_str2_147_, lean_object* v_cutoff_148_, lean_object* v___x_149_, lean_object* v_fst_150_, lean_object* v_fst_151_, lean_object* v_fst_152_, lean_object* v_fst_153_, lean_object* v_snd_154_){
_start:
{
lean_object* v_res_155_; 
v_res_155_ = l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Lean_EditDistance_levenshtein_spec__3_spec__3___flat___redArg(v_str1_145_, v___x_146_, v_str2_147_, v_cutoff_148_, v___x_149_, v_fst_150_, v_fst_151_, v_fst_152_, v_fst_153_, v_snd_154_);
lean_dec(v_fst_150_);
lean_dec(v___x_149_);
lean_dec(v_cutoff_148_);
lean_dec_ref(v_str2_147_);
lean_dec(v___x_146_);
lean_dec_ref(v_str1_145_);
return v_res_155_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_EditDistance_levenshtein_spec__3___flat___redArg(lean_object* v_str2_156_, lean_object* v___x_157_, lean_object* v_str1_158_, lean_object* v_cutoff_159_, lean_object* v___x_160_, lean_object* v_fst_161_, lean_object* v_fst_162_, lean_object* v_fst_163_, lean_object* v_fst_164_, lean_object* v_snd_165_){
_start:
{
lean_object* v___x_166_; lean_object* v___x_167_; uint8_t v_decide_168_; 
v___x_166_ = lean_box(0);
v___x_167_ = lean_string_utf8_byte_size(v_str1_158_);
v_decide_168_ = lean_nat_dec_eq(v_fst_164_, v___x_167_);
if (v_decide_168_ == 0)
{
lean_object* v___x_169_; lean_object* v_i_170_; lean_object* v___x_171_; lean_object* v___x_172_; lean_object* v___x_173_; lean_object* v_fst_174_; lean_object* v___x_176_; uint8_t v_isShared_177_; uint8_t v_isSharedCheck_193_; 
v___x_169_ = lean_unsigned_to_nat(1u);
v_i_170_ = lean_unsigned_to_nat(0u);
v___x_171_ = lean_nat_add(v_snd_165_, v___x_169_);
lean_dec(v_snd_165_);
lean_inc(v___x_171_);
v___x_172_ = lean_array_fset(v_fst_163_, v_i_170_, v___x_171_);
v___x_173_ = l___private_Init_While_0__repeatM_erased___at___00Lean_EditDistance_levenshtein_spec__1___flat___redArg(v_str2_156_, v___x_157_, v_fst_162_, v_fst_164_, v_str1_158_, v___x_172_, v_i_170_, v_i_170_);
v_fst_174_ = lean_ctor_get(v___x_173_, 0);
v_isSharedCheck_193_ = !lean_is_exclusive(v___x_173_);
if (v_isSharedCheck_193_ == 0)
{
lean_object* v_unused_194_; 
v_unused_194_ = lean_ctor_get(v___x_173_, 1);
lean_dec(v_unused_194_);
v___x_176_ = v___x_173_;
v_isShared_177_ = v_isSharedCheck_193_;
goto v_resetjp_175_;
}
else
{
lean_inc(v_fst_174_);
lean_dec(v___x_173_);
v___x_176_ = lean_box(0);
v_isShared_177_ = v_isSharedCheck_193_;
goto v_resetjp_175_;
}
v_resetjp_175_:
{
lean_object* v___x_178_; lean_object* v___x_187_; uint8_t v___x_188_; 
v___x_178_ = lean_string_utf8_next_fast(v_str1_158_, v_fst_164_);
v___x_187_ = lean_array_get_size(v_fst_174_);
v___x_188_ = lean_nat_dec_lt(v_i_170_, v___x_187_);
if (v___x_188_ == 0)
{
lean_dec(v_fst_164_);
goto v___jp_179_;
}
else
{
size_t v___x_189_; size_t v___x_190_; uint8_t v___x_191_; 
v___x_189_ = ((size_t)0ULL);
v___x_190_ = lean_usize_of_nat(v___x_187_);
v___x_191_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_EditDistance_levenshtein_spec__2(v_cutoff_159_, v_str1_158_, v_fst_164_, v___x_160_, v_fst_174_, v___x_189_, v___x_190_);
lean_dec(v_fst_164_);
if (v___x_191_ == 0)
{
goto v___jp_179_;
}
else
{
lean_object* v___x_192_; 
lean_del_object(v___x_176_);
lean_dec_ref(v_fst_162_);
lean_inc(v_fst_174_);
v___x_192_ = l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Lean_EditDistance_levenshtein_spec__3_spec__3___flat___redArg(v_str1_158_, v___x_157_, v_str2_156_, v_cutoff_159_, v___x_160_, v___x_166_, v_fst_174_, v_fst_174_, v___x_178_, v___x_171_);
return v___x_192_;
}
}
v___jp_179_:
{
lean_object* v___x_180_; lean_object* v___x_182_; 
v___x_180_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Lean_EditDistance_levenshtein_spec__3_spec__3___flat___redArg___closed__0));
if (v_isShared_177_ == 0)
{
lean_ctor_set(v___x_176_, 1, v___x_171_);
lean_ctor_set(v___x_176_, 0, v___x_178_);
v___x_182_ = v___x_176_;
goto v_reusejp_181_;
}
else
{
lean_object* v_reuseFailAlloc_186_; 
v_reuseFailAlloc_186_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_186_, 0, v___x_178_);
lean_ctor_set(v_reuseFailAlloc_186_, 1, v___x_171_);
v___x_182_ = v_reuseFailAlloc_186_;
goto v_reusejp_181_;
}
v_reusejp_181_:
{
lean_object* v___x_183_; lean_object* v___x_184_; lean_object* v___x_185_; 
v___x_183_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_183_, 0, v_fst_174_);
lean_ctor_set(v___x_183_, 1, v___x_182_);
v___x_184_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_184_, 0, v_fst_162_);
lean_ctor_set(v___x_184_, 1, v___x_183_);
v___x_185_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_185_, 0, v___x_180_);
lean_ctor_set(v___x_185_, 1, v___x_184_);
return v___x_185_;
}
}
}
}
else
{
lean_object* v___x_195_; lean_object* v___x_196_; lean_object* v___x_197_; lean_object* v___x_198_; 
v___x_195_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_195_, 0, v_fst_164_);
lean_ctor_set(v___x_195_, 1, v_snd_165_);
v___x_196_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_196_, 0, v_fst_163_);
lean_ctor_set(v___x_196_, 1, v___x_195_);
v___x_197_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_197_, 0, v_fst_162_);
lean_ctor_set(v___x_197_, 1, v___x_196_);
v___x_198_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_198_, 0, v___x_166_);
lean_ctor_set(v___x_198_, 1, v___x_197_);
return v___x_198_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_EditDistance_levenshtein_spec__3___flat___redArg___boxed(lean_object* v_str2_199_, lean_object* v___x_200_, lean_object* v_str1_201_, lean_object* v_cutoff_202_, lean_object* v___x_203_, lean_object* v_fst_204_, lean_object* v_fst_205_, lean_object* v_fst_206_, lean_object* v_fst_207_, lean_object* v_snd_208_){
_start:
{
lean_object* v_res_209_; 
v_res_209_ = l___private_Init_While_0__repeatM_erased___at___00Lean_EditDistance_levenshtein_spec__3___flat___redArg(v_str2_199_, v___x_200_, v_str1_201_, v_cutoff_202_, v___x_203_, v_fst_204_, v_fst_205_, v_fst_206_, v_fst_207_, v_snd_208_);
lean_dec(v_fst_204_);
lean_dec(v___x_203_);
lean_dec(v_cutoff_202_);
lean_dec_ref(v_str1_201_);
lean_dec(v___x_200_);
lean_dec_ref(v_str2_199_);
return v_res_209_;
}
}
LEAN_EXPORT lean_object* l_Lean_EditDistance_levenshtein(lean_object* v_str1_210_, lean_object* v_str2_211_, lean_object* v_cutoff_212_){
_start:
{
lean_object* v_len1_213_; lean_object* v_len2_214_; lean_object* v___y_216_; lean_object* v___y_217_; lean_object* v___y_235_; uint8_t v___x_237_; 
v_len1_213_ = lean_string_length(v_str1_210_);
v_len2_214_ = lean_string_length(v_str2_211_);
v___x_237_ = lean_nat_dec_le(v_len1_213_, v_len2_214_);
if (v___x_237_ == 0)
{
v___y_235_ = v_len1_213_;
goto v___jp_234_;
}
else
{
v___y_235_ = v_len2_214_;
goto v___jp_234_;
}
v___jp_215_:
{
lean_object* v___x_218_; uint8_t v___x_219_; 
v___x_218_ = lean_nat_sub(v___y_216_, v___y_217_);
lean_dec(v___y_217_);
lean_dec(v___y_216_);
v___x_219_ = lean_nat_dec_lt(v_cutoff_212_, v___x_218_);
if (v___x_219_ == 0)
{
lean_object* v___x_220_; lean_object* v___x_221_; lean_object* v_i_222_; lean_object* v_v1_223_; lean_object* v___x_224_; lean_object* v___x_225_; lean_object* v___x_226_; lean_object* v_fst_227_; 
v___x_220_ = lean_unsigned_to_nat(1u);
v___x_221_ = lean_nat_add(v_len2_214_, v___x_220_);
v_i_222_ = lean_unsigned_to_nat(0u);
lean_inc(v___x_221_);
v_v1_223_ = lean_mk_array(v___x_221_, v_i_222_);
lean_inc_ref(v_v1_223_);
v___x_224_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_EditDistance_levenshtein_spec__0___flat___redArg(v___x_221_, v_i_222_, v___x_221_, v___x_220_, v_v1_223_, v_i_222_);
v___x_225_ = lean_box(0);
v___x_226_ = l___private_Init_While_0__repeatM_erased___at___00Lean_EditDistance_levenshtein_spec__3___flat___redArg(v_str2_211_, v___x_221_, v_str1_210_, v_cutoff_212_, v___x_218_, v___x_225_, v___x_224_, v_v1_223_, v_i_222_, v_i_222_);
lean_dec(v___x_218_);
lean_dec(v___x_221_);
v_fst_227_ = lean_ctor_get(v___x_226_, 0);
if (lean_obj_tag(v_fst_227_) == 0)
{
lean_object* v_snd_228_; lean_object* v_fst_229_; lean_object* v___x_230_; lean_object* v___x_231_; 
v_snd_228_ = lean_ctor_get(v___x_226_, 1);
lean_inc(v_snd_228_);
lean_dec_ref(v___x_226_);
v_fst_229_ = lean_ctor_get(v_snd_228_, 0);
lean_inc(v_fst_229_);
lean_dec(v_snd_228_);
v___x_230_ = lean_array_fget(v_fst_229_, v_len2_214_);
lean_dec(v_fst_229_);
v___x_231_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_231_, 0, v___x_230_);
return v___x_231_;
}
else
{
lean_object* v_val_232_; 
lean_inc_ref(v_fst_227_);
lean_dec_ref(v___x_226_);
v_val_232_ = lean_ctor_get(v_fst_227_, 0);
lean_inc(v_val_232_);
lean_dec_ref_known(v_fst_227_, 1);
return v_val_232_;
}
}
else
{
lean_object* v___x_233_; 
lean_dec(v___x_218_);
v___x_233_ = lean_box(0);
return v___x_233_;
}
}
v___jp_234_:
{
uint8_t v___x_236_; 
v___x_236_ = lean_nat_dec_le(v_len1_213_, v_len2_214_);
if (v___x_236_ == 0)
{
v___y_216_ = v___y_235_;
v___y_217_ = v_len2_214_;
goto v___jp_215_;
}
else
{
v___y_216_ = v___y_235_;
v___y_217_ = v_len1_213_;
goto v___jp_215_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_EditDistance_levenshtein___boxed(lean_object* v_str1_238_, lean_object* v_str2_239_, lean_object* v_cutoff_240_){
_start:
{
lean_object* v_res_241_; 
v_res_241_ = l_Lean_EditDistance_levenshtein(v_str1_238_, v_str2_239_, v_cutoff_240_);
lean_dec(v_cutoff_240_);
lean_dec_ref(v_str2_239_);
lean_dec_ref(v_str1_238_);
return v_res_241_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_EditDistance_levenshtein_spec__0___flat(lean_object* v___x_242_, lean_object* v_start_243_, lean_object* v_stop_244_, lean_object* v_step_245_, lean_object* v_b_246_, lean_object* v_i_247_, lean_object* v_hs_248_, lean_object* v_hl_249_){
_start:
{
lean_object* v___x_250_; 
v___x_250_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_EditDistance_levenshtein_spec__0___flat___redArg(v___x_242_, v_start_243_, v_stop_244_, v_step_245_, v_b_246_, v_i_247_);
return v___x_250_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_EditDistance_levenshtein_spec__0___flat___boxed(lean_object* v___x_251_, lean_object* v_start_252_, lean_object* v_stop_253_, lean_object* v_step_254_, lean_object* v_b_255_, lean_object* v_i_256_, lean_object* v_hs_257_, lean_object* v_hl_258_){
_start:
{
lean_object* v_res_259_; 
v_res_259_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_EditDistance_levenshtein_spec__0___flat(v___x_251_, v_start_252_, v_stop_253_, v_step_254_, v_b_255_, v_i_256_, v_hs_257_, v_hl_258_);
lean_dec(v_step_254_);
lean_dec(v_stop_253_);
lean_dec(v_start_252_);
lean_dec(v___x_251_);
return v_res_259_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_EditDistance_levenshtein_spec__0(lean_object* v___x_260_, lean_object* v_range_261_, lean_object* v_b_262_, lean_object* v_i_263_, lean_object* v_hs_264_, lean_object* v_hl_265_){
_start:
{
lean_object* v___f_266_; lean_object* v___f_267_; lean_object* v___f_268_; lean_object* v___x_269_; 
v___f_266_ = lean_ctor_get(v_range_261_, 0);
v___f_267_ = lean_ctor_get(v_range_261_, 1);
v___f_268_ = lean_ctor_get(v_range_261_, 2);
v___x_269_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_EditDistance_levenshtein_spec__0___flat___redArg(v___x_260_, v___f_266_, v___f_267_, v___f_268_, v_b_262_, v_i_263_);
return v___x_269_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_EditDistance_levenshtein_spec__0___boxed(lean_object* v___x_270_, lean_object* v_range_271_, lean_object* v_b_272_, lean_object* v_i_273_, lean_object* v_hs_274_, lean_object* v_hl_275_){
_start:
{
lean_object* v_res_276_; 
v_res_276_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_EditDistance_levenshtein_spec__0(v___x_270_, v_range_271_, v_b_272_, v_i_273_, v_hs_274_, v_hl_275_);
lean_dec_ref(v_range_271_);
lean_dec(v___x_270_);
return v_res_276_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_EditDistance_levenshtein_spec__1___flat(lean_object* v_str2_277_, lean_object* v___x_278_, lean_object* v___x_279_, lean_object* v___x_280_, lean_object* v_str1_281_, lean_object* v_inst_282_, lean_object* v_fst_283_, lean_object* v_fst_284_, lean_object* v_snd_285_){
_start:
{
lean_object* v___x_286_; 
v___x_286_ = l___private_Init_While_0__repeatM_erased___at___00Lean_EditDistance_levenshtein_spec__1___flat___redArg(v_str2_277_, v___x_278_, v___x_279_, v___x_280_, v_str1_281_, v_fst_283_, v_fst_284_, v_snd_285_);
return v___x_286_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_EditDistance_levenshtein_spec__1___flat___boxed(lean_object* v_str2_287_, lean_object* v___x_288_, lean_object* v___x_289_, lean_object* v___x_290_, lean_object* v_str1_291_, lean_object* v_inst_292_, lean_object* v_fst_293_, lean_object* v_fst_294_, lean_object* v_snd_295_){
_start:
{
lean_object* v_res_296_; 
v_res_296_ = l___private_Init_While_0__repeatM_erased___at___00Lean_EditDistance_levenshtein_spec__1___flat(v_str2_287_, v___x_288_, v___x_289_, v___x_290_, v_str1_291_, v_inst_292_, v_fst_293_, v_fst_294_, v_snd_295_);
lean_dec_ref(v_str1_291_);
lean_dec(v___x_290_);
lean_dec_ref(v___x_289_);
lean_dec(v___x_288_);
lean_dec_ref(v_str2_287_);
return v_res_296_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_EditDistance_levenshtein_spec__1(lean_object* v_str2_297_, lean_object* v___x_298_, lean_object* v___x_299_, lean_object* v___x_300_, lean_object* v_str1_301_, lean_object* v_inst_302_, lean_object* v_a_303_){
_start:
{
lean_object* v___f_304_; lean_object* v___f_305_; lean_object* v___f_306_; lean_object* v___f_307_; lean_object* v___x_308_; 
v___f_304_ = lean_ctor_get(v_a_303_, 1);
lean_inc(v___f_304_);
v___f_305_ = lean_ctor_get(v_a_303_, 0);
lean_inc(v___f_305_);
lean_dec_ref(v_a_303_);
v___f_306_ = lean_ctor_get(v___f_304_, 0);
lean_inc(v___f_306_);
v___f_307_ = lean_ctor_get(v___f_304_, 1);
lean_inc(v___f_307_);
lean_dec(v___f_304_);
v___x_308_ = l___private_Init_While_0__repeatM_erased___at___00Lean_EditDistance_levenshtein_spec__1___flat___redArg(v_str2_297_, v___x_298_, v___x_299_, v___x_300_, v_str1_301_, v___f_305_, v___f_306_, v___f_307_);
return v___x_308_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_EditDistance_levenshtein_spec__1___boxed(lean_object* v_str2_309_, lean_object* v___x_310_, lean_object* v___x_311_, lean_object* v___x_312_, lean_object* v_str1_313_, lean_object* v_inst_314_, lean_object* v_a_315_){
_start:
{
lean_object* v_res_316_; 
v_res_316_ = l___private_Init_While_0__repeatM_erased___at___00Lean_EditDistance_levenshtein_spec__1(v_str2_309_, v___x_310_, v___x_311_, v___x_312_, v_str1_313_, v_inst_314_, v_a_315_);
lean_dec_ref(v_str1_313_);
lean_dec(v___x_312_);
lean_dec_ref(v___x_311_);
lean_dec(v___x_310_);
lean_dec_ref(v_str2_309_);
return v_res_316_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_EditDistance_levenshtein_spec__3___flat(lean_object* v_str2_317_, lean_object* v___x_318_, lean_object* v_str1_319_, lean_object* v_cutoff_320_, lean_object* v___x_321_, lean_object* v_inst_322_, lean_object* v_fst_323_, lean_object* v_fst_324_, lean_object* v_fst_325_, lean_object* v_fst_326_, lean_object* v_snd_327_){
_start:
{
lean_object* v___x_328_; 
v___x_328_ = l___private_Init_While_0__repeatM_erased___at___00Lean_EditDistance_levenshtein_spec__3___flat___redArg(v_str2_317_, v___x_318_, v_str1_319_, v_cutoff_320_, v___x_321_, v_fst_323_, v_fst_324_, v_fst_325_, v_fst_326_, v_snd_327_);
return v___x_328_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_EditDistance_levenshtein_spec__3___flat___boxed(lean_object* v_str2_329_, lean_object* v___x_330_, lean_object* v_str1_331_, lean_object* v_cutoff_332_, lean_object* v___x_333_, lean_object* v_inst_334_, lean_object* v_fst_335_, lean_object* v_fst_336_, lean_object* v_fst_337_, lean_object* v_fst_338_, lean_object* v_snd_339_){
_start:
{
lean_object* v_res_340_; 
v_res_340_ = l___private_Init_While_0__repeatM_erased___at___00Lean_EditDistance_levenshtein_spec__3___flat(v_str2_329_, v___x_330_, v_str1_331_, v_cutoff_332_, v___x_333_, v_inst_334_, v_fst_335_, v_fst_336_, v_fst_337_, v_fst_338_, v_snd_339_);
lean_dec(v_fst_335_);
lean_dec(v___x_333_);
lean_dec(v_cutoff_332_);
lean_dec_ref(v_str1_331_);
lean_dec(v___x_330_);
lean_dec_ref(v_str2_329_);
return v_res_340_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_EditDistance_levenshtein_spec__3(lean_object* v_str2_341_, lean_object* v___x_342_, lean_object* v_str1_343_, lean_object* v_cutoff_344_, lean_object* v___x_345_, lean_object* v_inst_346_, lean_object* v_a_347_){
_start:
{
lean_object* v___f_348_; lean_object* v___f_349_; lean_object* v___f_350_; lean_object* v___f_351_; lean_object* v___f_352_; lean_object* v___f_353_; lean_object* v___f_354_; lean_object* v___f_355_; lean_object* v___x_356_; 
v___f_348_ = lean_ctor_get(v_a_347_, 1);
lean_inc(v___f_348_);
v___f_349_ = lean_ctor_get(v___f_348_, 1);
lean_inc(v___f_349_);
v___f_350_ = lean_ctor_get(v___f_349_, 1);
lean_inc(v___f_350_);
v___f_351_ = lean_ctor_get(v_a_347_, 0);
lean_inc(v___f_351_);
lean_dec_ref(v_a_347_);
v___f_352_ = lean_ctor_get(v___f_348_, 0);
lean_inc(v___f_352_);
lean_dec(v___f_348_);
v___f_353_ = lean_ctor_get(v___f_349_, 0);
lean_inc(v___f_353_);
lean_dec(v___f_349_);
v___f_354_ = lean_ctor_get(v___f_350_, 0);
lean_inc(v___f_354_);
v___f_355_ = lean_ctor_get(v___f_350_, 1);
lean_inc(v___f_355_);
lean_dec(v___f_350_);
v___x_356_ = l___private_Init_While_0__repeatM_erased___at___00Lean_EditDistance_levenshtein_spec__3___flat___redArg(v_str2_341_, v___x_342_, v_str1_343_, v_cutoff_344_, v___x_345_, v___f_351_, v___f_352_, v___f_353_, v___f_354_, v___f_355_);
lean_dec(v___f_351_);
return v___x_356_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_EditDistance_levenshtein_spec__3___boxed(lean_object* v_str2_357_, lean_object* v___x_358_, lean_object* v_str1_359_, lean_object* v_cutoff_360_, lean_object* v___x_361_, lean_object* v_inst_362_, lean_object* v_a_363_){
_start:
{
lean_object* v_res_364_; 
v_res_364_ = l___private_Init_While_0__repeatM_erased___at___00Lean_EditDistance_levenshtein_spec__3(v_str2_357_, v___x_358_, v_str1_359_, v_cutoff_360_, v___x_361_, v_inst_362_, v_a_363_);
lean_dec(v___x_361_);
lean_dec(v_cutoff_360_);
lean_dec_ref(v_str1_359_);
lean_dec(v___x_358_);
lean_dec_ref(v_str2_357_);
return v_res_364_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Lean_EditDistance_levenshtein_spec__3_spec__3___flat(lean_object* v_str1_365_, lean_object* v___x_366_, lean_object* v_str2_367_, lean_object* v_cutoff_368_, lean_object* v___x_369_, lean_object* v_inst_370_, lean_object* v_fst_371_, lean_object* v_fst_372_, lean_object* v_fst_373_, lean_object* v_fst_374_, lean_object* v_snd_375_){
_start:
{
lean_object* v___x_376_; 
v___x_376_ = l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Lean_EditDistance_levenshtein_spec__3_spec__3___flat___redArg(v_str1_365_, v___x_366_, v_str2_367_, v_cutoff_368_, v___x_369_, v_fst_371_, v_fst_372_, v_fst_373_, v_fst_374_, v_snd_375_);
return v___x_376_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Lean_EditDistance_levenshtein_spec__3_spec__3___flat___boxed(lean_object* v_str1_377_, lean_object* v___x_378_, lean_object* v_str2_379_, lean_object* v_cutoff_380_, lean_object* v___x_381_, lean_object* v_inst_382_, lean_object* v_fst_383_, lean_object* v_fst_384_, lean_object* v_fst_385_, lean_object* v_fst_386_, lean_object* v_snd_387_){
_start:
{
lean_object* v_res_388_; 
v_res_388_ = l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Lean_EditDistance_levenshtein_spec__3_spec__3___flat(v_str1_377_, v___x_378_, v_str2_379_, v_cutoff_380_, v___x_381_, v_inst_382_, v_fst_383_, v_fst_384_, v_fst_385_, v_fst_386_, v_snd_387_);
lean_dec(v_fst_383_);
lean_dec(v___x_381_);
lean_dec(v_cutoff_380_);
lean_dec_ref(v_str2_379_);
lean_dec(v___x_378_);
lean_dec_ref(v_str1_377_);
return v_res_388_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Lean_EditDistance_levenshtein_spec__3_spec__3(lean_object* v_str1_389_, lean_object* v___x_390_, lean_object* v_str2_391_, lean_object* v_cutoff_392_, lean_object* v___x_393_, lean_object* v_inst_394_, lean_object* v_a_395_){
_start:
{
lean_object* v___f_396_; lean_object* v___f_397_; lean_object* v___f_398_; lean_object* v___f_399_; lean_object* v___f_400_; lean_object* v___f_401_; lean_object* v___f_402_; lean_object* v___f_403_; lean_object* v___x_404_; 
v___f_396_ = lean_ctor_get(v_a_395_, 1);
lean_inc(v___f_396_);
v___f_397_ = lean_ctor_get(v___f_396_, 1);
lean_inc(v___f_397_);
v___f_398_ = lean_ctor_get(v___f_397_, 1);
lean_inc(v___f_398_);
v___f_399_ = lean_ctor_get(v_a_395_, 0);
lean_inc(v___f_399_);
lean_dec_ref(v_a_395_);
v___f_400_ = lean_ctor_get(v___f_396_, 0);
lean_inc(v___f_400_);
lean_dec(v___f_396_);
v___f_401_ = lean_ctor_get(v___f_397_, 0);
lean_inc(v___f_401_);
lean_dec(v___f_397_);
v___f_402_ = lean_ctor_get(v___f_398_, 0);
lean_inc(v___f_402_);
v___f_403_ = lean_ctor_get(v___f_398_, 1);
lean_inc(v___f_403_);
lean_dec(v___f_398_);
v___x_404_ = l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Lean_EditDistance_levenshtein_spec__3_spec__3___flat___redArg(v_str1_389_, v___x_390_, v_str2_391_, v_cutoff_392_, v___x_393_, v___f_399_, v___f_400_, v___f_401_, v___f_402_, v___f_403_);
lean_dec(v___f_399_);
return v___x_404_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Lean_EditDistance_levenshtein_spec__3_spec__3___boxed(lean_object* v_str1_405_, lean_object* v___x_406_, lean_object* v_str2_407_, lean_object* v_cutoff_408_, lean_object* v___x_409_, lean_object* v_inst_410_, lean_object* v_a_411_){
_start:
{
lean_object* v_res_412_; 
v_res_412_ = l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Lean_EditDistance_levenshtein_spec__3_spec__3(v_str1_405_, v___x_406_, v_str2_407_, v_cutoff_408_, v___x_409_, v_inst_410_, v_a_411_);
lean_dec(v___x_409_);
lean_dec(v_cutoff_408_);
lean_dec_ref(v_str2_407_);
lean_dec(v___x_406_);
lean_dec_ref(v_str1_405_);
return v_res_412_;
}
}
lean_object* runtime_initialize_Init_Data_String_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Vector_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Nat_Order(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Order_Lemmas(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Range(uint8_t builtin);
lean_object* runtime_initialize_Init_While(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Length(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Data_EditDistance(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Data_String_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Vector_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Nat_Order(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Order_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Range(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Length(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Data_EditDistance(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Data_String_Basic(uint8_t builtin);
lean_object* initialize_Init_Data_Vector_Basic(uint8_t builtin);
lean_object* initialize_Init_Data_Nat_Order(uint8_t builtin);
lean_object* initialize_Init_Data_Order_Lemmas(uint8_t builtin);
lean_object* initialize_Init_Data_Range(uint8_t builtin);
lean_object* initialize_Init_While(uint8_t builtin);
lean_object* initialize_Init_Data_String_Length(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Data_EditDistance(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Data_String_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Vector_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Nat_Order(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Order_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Range(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Length(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_EditDistance(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Data_EditDistance(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Data_EditDistance(builtin);
}
#ifdef __cplusplus
}
#endif
