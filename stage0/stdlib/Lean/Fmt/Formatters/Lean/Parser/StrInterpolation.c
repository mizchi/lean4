// Lean compiler output
// Module: Lean.Fmt.Formatters.Lean.Parser.StrInterpolation
// Imports: public import Lean.Fmt.FmtM.Basic import Lean.Fmt.Formatters.Lean.Parser.Term meta import Lean.Parser.StrInterpolation import Init.Data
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
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getArgs(lean_object*);
lean_object* lean_array_get_size(lean_object*);
lean_object* lean_nat_mod(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
extern lean_object* l_Lean_Fmt_Error_partialFormatter;
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_isLit_x3f(lean_object*, lean_object*);
lean_object* l_Lean_Fmt_fmtAtomic(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_mk(lean_object*);
lean_object* lean_array_pop(lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_Lean_Fmt_fmtStr_lex(lean_object*, lean_object*);
lean_object* lean_string_length(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_string_memcmp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l_String_toListImpl(lean_object*);
lean_object* l_Lean_Fmt_fmt(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* lean_usize_to_nat(size_t);
uint8_t lean_usize_dec_lt(size_t, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* l_Lean_Fmt_fmtStr_build(lean_object*);
lean_object* l_Lean_Fmt_TaggedDoc_taggedText___redArg(lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_Fmt_TaggedDoc_empty;
lean_object* l_Lean_Fmt_Layouts_strLit(lean_object*, lean_object*);
extern lean_object* l_Lean_Fmt_fmtAttribute;
lean_object* l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_fmtInterpolatedStr_spec__0___redArg___usize___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "interpolatedStrLitKind"};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_fmtInterpolatedStr_spec__0___redArg___usize___closed__0 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_fmtInterpolatedStr_spec__0___redArg___usize___closed__0_value;
static const lean_ctor_object l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_fmtInterpolatedStr_spec__0___redArg___usize___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_fmtInterpolatedStr_spec__0___redArg___usize___closed__0_value),LEAN_SCALAR_PTR_LITERAL(216, 181, 130, 246, 88, 58, 26, 43)}};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_fmtInterpolatedStr_spec__0___redArg___usize___closed__1 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_fmtInterpolatedStr_spec__0___redArg___usize___closed__1_value;
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_fmtInterpolatedStr_spec__0___redArg___usize___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "{"};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_fmtInterpolatedStr_spec__0___redArg___usize___closed__2 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_fmtInterpolatedStr_spec__0___redArg___usize___closed__2_value;
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_fmtInterpolatedStr_spec__0___redArg___usize___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\""};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_fmtInterpolatedStr_spec__0___redArg___usize___closed__3 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_fmtInterpolatedStr_spec__0___redArg___usize___closed__3_value;
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_fmtInterpolatedStr_spec__0___redArg___usize___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "}"};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_fmtInterpolatedStr_spec__0___redArg___usize___closed__4 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_fmtInterpolatedStr_spec__0___redArg___usize___closed__4_value;
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_fmtInterpolatedStr_spec__0___redArg___usize(size_t, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_fmtInterpolatedStr_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_fmtInterpolatedStr_spec__0___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_fmtInterpolatedStr_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Fmt_fmtInterpolatedStr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Fmt_fmtInterpolatedStr___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtInterpolatedStr___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtInterpolatedStr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtInterpolatedStr___closed__0_value)}};
static const lean_object* l_Lean_Fmt_fmtInterpolatedStr___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtInterpolatedStr___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtInterpolatedStr(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtInterpolatedStr___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_fmtInterpolatedStr_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_fmtInterpolatedStr_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Lean_Parser_StrInterpolation_0__Lean_Fmt_fmtInterpolatedStr___regBuiltin_Lean_Fmt_fmtInterpolatedStr__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "interpolatedStrKind"};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_StrInterpolation_0__Lean_Fmt_fmtInterpolatedStr___regBuiltin_Lean_Fmt_fmtInterpolatedStr__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_StrInterpolation_0__Lean_Fmt_fmtInterpolatedStr___regBuiltin_Lean_Fmt_fmtInterpolatedStr__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_StrInterpolation_0__Lean_Fmt_fmtInterpolatedStr___regBuiltin_Lean_Fmt_fmtInterpolatedStr__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_StrInterpolation_0__Lean_Fmt_fmtInterpolatedStr___regBuiltin_Lean_Fmt_fmtInterpolatedStr__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(239, 118, 32, 248, 73, 51, 110, 198)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_StrInterpolation_0__Lean_Fmt_fmtInterpolatedStr___regBuiltin_Lean_Fmt_fmtInterpolatedStr__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_StrInterpolation_0__Lean_Fmt_fmtInterpolatedStr___regBuiltin_Lean_Fmt_fmtInterpolatedStr__1___closed__1_value;
static const lean_string_object l___private_Lean_Fmt_Formatters_Lean_Parser_StrInterpolation_0__Lean_Fmt_fmtInterpolatedStr___regBuiltin_Lean_Fmt_fmtInterpolatedStr__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_StrInterpolation_0__Lean_Fmt_fmtInterpolatedStr___regBuiltin_Lean_Fmt_fmtInterpolatedStr__1___closed__2 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_StrInterpolation_0__Lean_Fmt_fmtInterpolatedStr___regBuiltin_Lean_Fmt_fmtInterpolatedStr__1___closed__2_value;
static const lean_string_object l___private_Lean_Fmt_Formatters_Lean_Parser_StrInterpolation_0__Lean_Fmt_fmtInterpolatedStr___regBuiltin_Lean_Fmt_fmtInterpolatedStr__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Fmt"};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_StrInterpolation_0__Lean_Fmt_fmtInterpolatedStr___regBuiltin_Lean_Fmt_fmtInterpolatedStr__1___closed__3 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_StrInterpolation_0__Lean_Fmt_fmtInterpolatedStr___regBuiltin_Lean_Fmt_fmtInterpolatedStr__1___closed__3_value;
static const lean_string_object l___private_Lean_Fmt_Formatters_Lean_Parser_StrInterpolation_0__Lean_Fmt_fmtInterpolatedStr___regBuiltin_Lean_Fmt_fmtInterpolatedStr__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "fmtInterpolatedStr"};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_StrInterpolation_0__Lean_Fmt_fmtInterpolatedStr___regBuiltin_Lean_Fmt_fmtInterpolatedStr__1___closed__4 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_StrInterpolation_0__Lean_Fmt_fmtInterpolatedStr___regBuiltin_Lean_Fmt_fmtInterpolatedStr__1___closed__4_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_StrInterpolation_0__Lean_Fmt_fmtInterpolatedStr___regBuiltin_Lean_Fmt_fmtInterpolatedStr__1___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_StrInterpolation_0__Lean_Fmt_fmtInterpolatedStr___regBuiltin_Lean_Fmt_fmtInterpolatedStr__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_StrInterpolation_0__Lean_Fmt_fmtInterpolatedStr___regBuiltin_Lean_Fmt_fmtInterpolatedStr__1___closed__5_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_StrInterpolation_0__Lean_Fmt_fmtInterpolatedStr___regBuiltin_Lean_Fmt_fmtInterpolatedStr__1___closed__5_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_StrInterpolation_0__Lean_Fmt_fmtInterpolatedStr___regBuiltin_Lean_Fmt_fmtInterpolatedStr__1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_StrInterpolation_0__Lean_Fmt_fmtInterpolatedStr___regBuiltin_Lean_Fmt_fmtInterpolatedStr__1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_StrInterpolation_0__Lean_Fmt_fmtInterpolatedStr___regBuiltin_Lean_Fmt_fmtInterpolatedStr__1___closed__5_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_StrInterpolation_0__Lean_Fmt_fmtInterpolatedStr___regBuiltin_Lean_Fmt_fmtInterpolatedStr__1___closed__4_value),LEAN_SCALAR_PTR_LITERAL(198, 35, 59, 82, 181, 253, 146, 162)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_StrInterpolation_0__Lean_Fmt_fmtInterpolatedStr___regBuiltin_Lean_Fmt_fmtInterpolatedStr__1___closed__5 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_StrInterpolation_0__Lean_Fmt_fmtInterpolatedStr___regBuiltin_Lean_Fmt_fmtInterpolatedStr__1___closed__5_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_StrInterpolation_0__Lean_Fmt_fmtInterpolatedStr___regBuiltin_Lean_Fmt_fmtInterpolatedStr__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_StrInterpolation_0__Lean_Fmt_fmtInterpolatedStr___regBuiltin_Lean_Fmt_fmtInterpolatedStr__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_fmtInterpolatedStr_spec__0___redArg___usize(size_t v_upperBound_7_, lean_object* v_stx_8_, lean_object* v_args_9_, size_t v___x_10_, size_t v_a_11_, lean_object* v_b_12_, lean_object* v___y_13_, lean_object* v___y_14_){
_start:
{
lean_object* v_a_15_; uint8_t v___x_16_; 
v_a_15_ = lean_usize_to_nat(v_a_11_);
v___x_16_ = lean_usize_dec_lt(v_a_11_, v_upperBound_7_);
if (v___x_16_ == 0)
{
lean_object* v___x_17_; 
lean_dec(v_a_15_);
lean_dec(v_stx_8_);
v___x_17_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_17_, 0, v_b_12_);
lean_ctor_set(v___x_17_, 1, v___y_14_);
return v___x_17_;
}
else
{
lean_object* v_snd_18_; lean_object* v___x_20_; uint8_t v_isShared_21_; uint8_t v_isSharedCheck_142_; 
v_snd_18_ = lean_ctor_get(v_b_12_, 1);
v_isSharedCheck_142_ = !lean_is_exclusive(v_b_12_);
if (v_isSharedCheck_142_ == 0)
{
lean_object* v_unused_143_; 
v_unused_143_ = lean_ctor_get(v_b_12_, 0);
lean_dec(v_unused_143_);
v___x_20_ = v_b_12_;
v_isShared_21_ = v_isSharedCheck_142_;
goto v_resetjp_19_;
}
else
{
lean_inc(v_snd_18_);
lean_dec(v_b_12_);
v___x_20_ = lean_box(0);
v_isShared_21_ = v_isSharedCheck_142_;
goto v_resetjp_19_;
}
v_resetjp_19_:
{
lean_object* v_a_23_; lean_object* v_a_24_; lean_object* v___x_28_; lean_object* v___x_29_; lean_object* v___x_30_; lean_object* v___x_31_; lean_object* v___x_32_; uint8_t v___x_33_; 
v___x_28_ = lean_box(0);
v___x_29_ = lean_array_uget_borrowed(v_args_9_, v_a_11_);
v___x_30_ = lean_unsigned_to_nat(2u);
v___x_31_ = lean_nat_mod(v_a_15_, v___x_30_);
v___x_32_ = lean_unsigned_to_nat(1u);
v___x_33_ = lean_nat_dec_eq(v___x_31_, v___x_32_);
lean_dec(v___x_31_);
if (v___x_33_ == 0)
{
lean_object* v___x_34_; lean_object* v___x_35_; 
v___x_34_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_fmtInterpolatedStr_spec__0___redArg___usize___closed__1));
v___x_35_ = l_Lean_Syntax_isLit_x3f(v___x_34_, v___x_29_);
if (lean_obj_tag(v___x_35_) == 1)
{
lean_object* v_val_36_; lean_object* v___x_38_; uint8_t v_isShared_39_; uint8_t v_isSharedCheck_121_; 
v_val_36_ = lean_ctor_get(v___x_35_, 0);
v_isSharedCheck_121_ = !lean_is_exclusive(v___x_35_);
if (v_isSharedCheck_121_ == 0)
{
v___x_38_ = v___x_35_;
v_isShared_39_ = v_isSharedCheck_121_;
goto v_resetjp_37_;
}
else
{
lean_inc(v_val_36_);
lean_dec(v___x_35_);
v___x_38_ = lean_box(0);
v_isShared_39_ = v_isSharedCheck_121_;
goto v_resetjp_37_;
}
v_resetjp_37_:
{
lean_object* v___x_40_; lean_object* v___y_68_; lean_object* v___x_96_; lean_object* v___y_98_; lean_object* v___y_99_; lean_object* v___y_113_; uint8_t v___x_118_; 
v___x_40_ = lean_usize_to_nat(v___x_10_);
v___x_96_ = lean_unsigned_to_nat(0u);
v___x_118_ = lean_nat_dec_eq(v_a_15_, v___x_96_);
if (v___x_118_ == 0)
{
lean_object* v___x_119_; 
v___x_119_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_fmtInterpolatedStr_spec__0___redArg___usize___closed__4));
v___y_113_ = v___x_119_;
goto v___jp_112_;
}
else
{
lean_object* v___x_120_; 
v___x_120_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_fmtInterpolatedStr_spec__0___redArg___usize___closed__3));
v___y_113_ = v___x_120_;
goto v___jp_112_;
}
v___jp_41_:
{
lean_object* v___x_42_; 
v___x_42_ = l_Lean_Fmt_fmtAtomic(v_stx_8_, v___y_13_, v___y_14_);
if (lean_obj_tag(v___x_42_) == 0)
{
lean_object* v_a_43_; lean_object* v_a_44_; lean_object* v___x_46_; uint8_t v_isShared_47_; uint8_t v_isSharedCheck_57_; 
v_a_43_ = lean_ctor_get(v___x_42_, 0);
v_a_44_ = lean_ctor_get(v___x_42_, 1);
v_isSharedCheck_57_ = !lean_is_exclusive(v___x_42_);
if (v_isSharedCheck_57_ == 0)
{
v___x_46_ = v___x_42_;
v_isShared_47_ = v_isSharedCheck_57_;
goto v_resetjp_45_;
}
else
{
lean_inc(v_a_44_);
lean_inc(v_a_43_);
lean_dec(v___x_42_);
v___x_46_ = lean_box(0);
v_isShared_47_ = v_isSharedCheck_57_;
goto v_resetjp_45_;
}
v_resetjp_45_:
{
lean_object* v___x_49_; 
if (v_isShared_39_ == 0)
{
lean_ctor_set(v___x_38_, 0, v_a_43_);
v___x_49_ = v___x_38_;
goto v_reusejp_48_;
}
else
{
lean_object* v_reuseFailAlloc_56_; 
v_reuseFailAlloc_56_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_56_, 0, v_a_43_);
v___x_49_ = v_reuseFailAlloc_56_;
goto v_reusejp_48_;
}
v_reusejp_48_:
{
lean_object* v___x_51_; 
if (v_isShared_21_ == 0)
{
lean_ctor_set(v___x_20_, 0, v___x_49_);
v___x_51_ = v___x_20_;
goto v_reusejp_50_;
}
else
{
lean_object* v_reuseFailAlloc_55_; 
v_reuseFailAlloc_55_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_55_, 0, v___x_49_);
lean_ctor_set(v_reuseFailAlloc_55_, 1, v_snd_18_);
v___x_51_ = v_reuseFailAlloc_55_;
goto v_reusejp_50_;
}
v_reusejp_50_:
{
lean_object* v___x_53_; 
if (v_isShared_47_ == 0)
{
lean_ctor_set(v___x_46_, 0, v___x_51_);
v___x_53_ = v___x_46_;
goto v_reusejp_52_;
}
else
{
lean_object* v_reuseFailAlloc_54_; 
v_reuseFailAlloc_54_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_54_, 0, v___x_51_);
lean_ctor_set(v_reuseFailAlloc_54_, 1, v_a_44_);
v___x_53_ = v_reuseFailAlloc_54_;
goto v_reusejp_52_;
}
v_reusejp_52_:
{
return v___x_53_;
}
}
}
}
}
else
{
lean_object* v_a_58_; lean_object* v_a_59_; lean_object* v___x_61_; uint8_t v_isShared_62_; uint8_t v_isSharedCheck_66_; 
lean_del_object(v___x_38_);
lean_del_object(v___x_20_);
lean_dec(v_snd_18_);
v_a_58_ = lean_ctor_get(v___x_42_, 0);
v_a_59_ = lean_ctor_get(v___x_42_, 1);
v_isSharedCheck_66_ = !lean_is_exclusive(v___x_42_);
if (v_isSharedCheck_66_ == 0)
{
v___x_61_ = v___x_42_;
v_isShared_62_ = v_isSharedCheck_66_;
goto v_resetjp_60_;
}
else
{
lean_inc(v_a_59_);
lean_inc(v_a_58_);
lean_dec(v___x_42_);
v___x_61_ = lean_box(0);
v_isShared_62_ = v_isSharedCheck_66_;
goto v_resetjp_60_;
}
v_resetjp_60_:
{
lean_object* v___x_64_; 
if (v_isShared_62_ == 0)
{
v___x_64_ = v___x_61_;
goto v_reusejp_63_;
}
else
{
lean_object* v_reuseFailAlloc_65_; 
v_reuseFailAlloc_65_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_65_, 0, v_a_58_);
lean_ctor_set(v_reuseFailAlloc_65_, 1, v_a_59_);
v___x_64_ = v_reuseFailAlloc_65_;
goto v_reusejp_63_;
}
v_reusejp_63_:
{
return v___x_64_;
}
}
}
}
v___jp_67_:
{
lean_object* v___x_69_; lean_object* v___x_70_; lean_object* v___x_71_; lean_object* v___x_72_; 
v___x_69_ = lean_array_mk(v___y_68_);
v___x_70_ = lean_array_pop(v___x_69_);
v___x_71_ = lean_array_to_list(v___x_70_);
lean_inc(v_snd_18_);
v___x_72_ = l_Lean_Fmt_fmtStr_lex(v___x_71_, v_snd_18_);
if (lean_obj_tag(v___x_72_) == 1)
{
lean_object* v_val_73_; lean_object* v___x_74_; 
lean_dec(v_snd_18_);
v_val_73_ = lean_ctor_get(v___x_72_, 0);
lean_inc(v_val_73_);
lean_dec_ref_known(v___x_72_, 1);
v___x_74_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_74_, 0, v___x_28_);
lean_ctor_set(v___x_74_, 1, v_val_73_);
v_a_23_ = v___x_74_;
v_a_24_ = v___y_14_;
goto v___jp_22_;
}
else
{
lean_object* v___x_75_; 
lean_dec(v___x_72_);
v___x_75_ = l_Lean_Fmt_fmtAtomic(v_stx_8_, v___y_13_, v___y_14_);
if (lean_obj_tag(v___x_75_) == 0)
{
lean_object* v_a_76_; lean_object* v_a_77_; lean_object* v___x_79_; uint8_t v_isShared_80_; uint8_t v_isSharedCheck_86_; 
v_a_76_ = lean_ctor_get(v___x_75_, 0);
v_a_77_ = lean_ctor_get(v___x_75_, 1);
v_isSharedCheck_86_ = !lean_is_exclusive(v___x_75_);
if (v_isSharedCheck_86_ == 0)
{
v___x_79_ = v___x_75_;
v_isShared_80_ = v_isSharedCheck_86_;
goto v_resetjp_78_;
}
else
{
lean_inc(v_a_77_);
lean_inc(v_a_76_);
lean_dec(v___x_75_);
v___x_79_ = lean_box(0);
v_isShared_80_ = v_isSharedCheck_86_;
goto v_resetjp_78_;
}
v_resetjp_78_:
{
lean_object* v___x_81_; lean_object* v___x_82_; lean_object* v___x_84_; 
v___x_81_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_81_, 0, v_a_76_);
v___x_82_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_82_, 0, v___x_81_);
lean_ctor_set(v___x_82_, 1, v_snd_18_);
if (v_isShared_80_ == 0)
{
lean_ctor_set(v___x_79_, 0, v___x_82_);
v___x_84_ = v___x_79_;
goto v_reusejp_83_;
}
else
{
lean_object* v_reuseFailAlloc_85_; 
v_reuseFailAlloc_85_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_85_, 0, v___x_82_);
lean_ctor_set(v_reuseFailAlloc_85_, 1, v_a_77_);
v___x_84_ = v_reuseFailAlloc_85_;
goto v_reusejp_83_;
}
v_reusejp_83_:
{
return v___x_84_;
}
}
}
else
{
lean_object* v_a_87_; lean_object* v_a_88_; lean_object* v___x_90_; uint8_t v_isShared_91_; uint8_t v_isSharedCheck_95_; 
lean_dec(v_snd_18_);
v_a_87_ = lean_ctor_get(v___x_75_, 0);
v_a_88_ = lean_ctor_get(v___x_75_, 1);
v_isSharedCheck_95_ = !lean_is_exclusive(v___x_75_);
if (v_isSharedCheck_95_ == 0)
{
v___x_90_ = v___x_75_;
v_isShared_91_ = v_isSharedCheck_95_;
goto v_resetjp_89_;
}
else
{
lean_inc(v_a_88_);
lean_inc(v_a_87_);
lean_dec(v___x_75_);
v___x_90_ = lean_box(0);
v_isShared_91_ = v_isSharedCheck_95_;
goto v_resetjp_89_;
}
v_resetjp_89_:
{
lean_object* v___x_93_; 
if (v_isShared_91_ == 0)
{
v___x_93_ = v___x_90_;
goto v_reusejp_92_;
}
else
{
lean_object* v_reuseFailAlloc_94_; 
v_reuseFailAlloc_94_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_94_, 0, v_a_87_);
lean_ctor_set(v_reuseFailAlloc_94_, 1, v_a_88_);
v___x_93_ = v_reuseFailAlloc_94_;
goto v_reusejp_92_;
}
v_reusejp_92_:
{
return v___x_93_;
}
}
}
}
}
v___jp_97_:
{
lean_object* v___x_100_; uint8_t v___x_101_; 
v___x_100_ = lean_string_length(v_val_36_);
v___x_101_ = lean_nat_dec_le(v___x_30_, v___x_100_);
if (v___x_101_ == 0)
{
lean_dec(v_val_36_);
goto v___jp_41_;
}
else
{
lean_object* v___x_102_; lean_object* v___x_103_; uint8_t v___x_104_; 
v___x_102_ = lean_string_utf8_byte_size(v_val_36_);
v___x_103_ = lean_string_utf8_byte_size(v___y_98_);
v___x_104_ = lean_nat_dec_le(v___x_103_, v___x_102_);
if (v___x_104_ == 0)
{
lean_dec(v_val_36_);
goto v___jp_41_;
}
else
{
uint8_t v___x_105_; 
v___x_105_ = lean_string_memcmp(v_val_36_, v___y_98_, v___x_96_, v___x_96_, v___x_103_);
if (v___x_105_ == 0)
{
lean_dec(v_val_36_);
goto v___jp_41_;
}
else
{
lean_object* v___x_106_; uint8_t v___x_107_; 
v___x_106_ = lean_string_utf8_byte_size(v___y_99_);
v___x_107_ = lean_nat_dec_le(v___x_106_, v___x_102_);
if (v___x_107_ == 0)
{
lean_dec(v_val_36_);
goto v___jp_41_;
}
else
{
lean_object* v___x_108_; uint8_t v___x_109_; 
v___x_108_ = lean_nat_sub(v___x_102_, v___x_106_);
v___x_109_ = lean_string_memcmp(v_val_36_, v___y_99_, v___x_108_, v___x_96_, v___x_106_);
lean_dec(v___x_108_);
if (v___x_109_ == 0)
{
lean_dec(v_val_36_);
goto v___jp_41_;
}
else
{
lean_object* v___x_110_; 
lean_del_object(v___x_38_);
lean_del_object(v___x_20_);
v___x_110_ = l_String_toListImpl(v_val_36_);
if (lean_obj_tag(v___x_110_) == 0)
{
v___y_68_ = v___x_110_;
goto v___jp_67_;
}
else
{
lean_object* v_tail_111_; 
v_tail_111_ = lean_ctor_get(v___x_110_, 1);
lean_inc(v_tail_111_);
lean_dec_ref_known(v___x_110_, 2);
v___y_68_ = v_tail_111_;
goto v___jp_67_;
}
}
}
}
}
}
}
v___jp_112_:
{
lean_object* v___x_114_; uint8_t v___x_115_; 
v___x_114_ = lean_nat_sub(v___x_40_, v___x_32_);
lean_dec(v___x_40_);
v___x_115_ = lean_nat_dec_eq(v_a_15_, v___x_114_);
lean_dec(v___x_114_);
lean_dec(v_a_15_);
if (v___x_115_ == 0)
{
lean_object* v___x_116_; 
v___x_116_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_fmtInterpolatedStr_spec__0___redArg___usize___closed__2));
v___y_98_ = v___y_113_;
v___y_99_ = v___x_116_;
goto v___jp_97_;
}
else
{
lean_object* v___x_117_; 
v___x_117_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_fmtInterpolatedStr_spec__0___redArg___usize___closed__3));
v___y_98_ = v___y_113_;
v___y_99_ = v___x_117_;
goto v___jp_97_;
}
}
}
}
else
{
lean_object* v___x_122_; lean_object* v___x_123_; 
lean_dec(v___x_35_);
lean_del_object(v___x_20_);
lean_dec(v_snd_18_);
lean_dec(v_a_15_);
lean_dec(v_stx_8_);
v___x_122_ = l_Lean_Fmt_Error_partialFormatter;
v___x_123_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_123_, 0, v___x_122_);
lean_ctor_set(v___x_123_, 1, v___y_14_);
return v___x_123_;
}
}
else
{
lean_object* v___x_124_; 
lean_dec(v_a_15_);
lean_inc(v___x_29_);
v___x_124_ = l_Lean_Fmt_fmt(v___x_29_, v___y_13_, v___y_14_);
if (lean_obj_tag(v___x_124_) == 0)
{
lean_object* v_a_125_; lean_object* v_a_126_; lean_object* v_doc_127_; lean_object* v___x_128_; lean_object* v___x_129_; lean_object* v___x_131_; 
v_a_125_ = lean_ctor_get(v___x_124_, 0);
lean_inc(v_a_125_);
v_a_126_ = lean_ctor_get(v___x_124_, 1);
lean_inc(v_a_126_);
lean_dec_ref_known(v___x_124_, 2);
v_doc_127_ = lean_ctor_get(v_a_125_, 0);
lean_inc(v_doc_127_);
lean_dec(v_a_125_);
v___x_128_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_128_, 0, v_doc_127_);
v___x_129_ = lean_array_push(v_snd_18_, v___x_128_);
if (v_isShared_21_ == 0)
{
lean_ctor_set(v___x_20_, 1, v___x_129_);
lean_ctor_set(v___x_20_, 0, v___x_28_);
v___x_131_ = v___x_20_;
goto v_reusejp_130_;
}
else
{
lean_object* v_reuseFailAlloc_132_; 
v_reuseFailAlloc_132_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_132_, 0, v___x_28_);
lean_ctor_set(v_reuseFailAlloc_132_, 1, v___x_129_);
v___x_131_ = v_reuseFailAlloc_132_;
goto v_reusejp_130_;
}
v_reusejp_130_:
{
v_a_23_ = v___x_131_;
v_a_24_ = v_a_126_;
goto v___jp_22_;
}
}
else
{
lean_object* v_a_133_; lean_object* v_a_134_; lean_object* v___x_136_; uint8_t v_isShared_137_; uint8_t v_isSharedCheck_141_; 
lean_del_object(v___x_20_);
lean_dec(v_snd_18_);
lean_dec(v_stx_8_);
v_a_133_ = lean_ctor_get(v___x_124_, 0);
v_a_134_ = lean_ctor_get(v___x_124_, 1);
v_isSharedCheck_141_ = !lean_is_exclusive(v___x_124_);
if (v_isSharedCheck_141_ == 0)
{
v___x_136_ = v___x_124_;
v_isShared_137_ = v_isSharedCheck_141_;
goto v_resetjp_135_;
}
else
{
lean_inc(v_a_134_);
lean_inc(v_a_133_);
lean_dec(v___x_124_);
v___x_136_ = lean_box(0);
v_isShared_137_ = v_isSharedCheck_141_;
goto v_resetjp_135_;
}
v_resetjp_135_:
{
lean_object* v___x_139_; 
if (v_isShared_137_ == 0)
{
v___x_139_ = v___x_136_;
goto v_reusejp_138_;
}
else
{
lean_object* v_reuseFailAlloc_140_; 
v_reuseFailAlloc_140_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_140_, 0, v_a_133_);
lean_ctor_set(v_reuseFailAlloc_140_, 1, v_a_134_);
v___x_139_ = v_reuseFailAlloc_140_;
goto v_reusejp_138_;
}
v_reusejp_138_:
{
return v___x_139_;
}
}
}
}
v___jp_22_:
{
size_t v___x_25_; size_t v___x_26_; 
v___x_25_ = ((size_t)1ULL);
v___x_26_ = lean_usize_add(v_a_11_, v___x_25_);
v_a_11_ = v___x_26_;
v_b_12_ = v_a_23_;
v___y_14_ = v_a_24_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_fmtInterpolatedStr_spec__0___redArg(lean_object* v_upperBound_144_, lean_object* v_stx_145_, lean_object* v_args_146_, lean_object* v___x_147_, lean_object* v_a_148_, lean_object* v_b_149_, lean_object* v___y_150_, lean_object* v___y_151_){
_start:
{
uint8_t v___x_280_; 
v___x_280_ = lean_is_scalar(v_upperBound_144_);
if (v___x_280_ == 0)
{
goto v___jp_152_;
}
else
{
uint8_t v___x_281_; 
v___x_281_ = lean_is_scalar(v___x_147_);
if (v___x_281_ == 0)
{
goto v___jp_152_;
}
else
{
uint8_t v___x_282_; 
v___x_282_ = lean_is_scalar(v_a_148_);
if (v___x_282_ == 0)
{
goto v___jp_152_;
}
else
{
size_t v___x_283_; size_t v___x_284_; size_t v___x_285_; lean_object* v___x_286_; 
v___x_283_ = lean_usize_of_nat(v_upperBound_144_);
v___x_284_ = lean_usize_of_nat(v___x_147_);
v___x_285_ = lean_usize_of_nat(v_a_148_);
lean_dec(v_a_148_);
v___x_286_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_fmtInterpolatedStr_spec__0___redArg___usize(v___x_283_, v_stx_145_, v_args_146_, v___x_284_, v___x_285_, v_b_149_, v___y_150_, v___y_151_);
return v___x_286_;
}
}
}
v___jp_152_:
{
uint8_t v___x_153_; 
v___x_153_ = lean_nat_dec_lt(v_a_148_, v_upperBound_144_);
if (v___x_153_ == 0)
{
lean_object* v___x_154_; 
lean_dec(v_a_148_);
lean_dec(v_stx_145_);
v___x_154_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_154_, 0, v_b_149_);
lean_ctor_set(v___x_154_, 1, v___y_151_);
return v___x_154_;
}
else
{
lean_object* v_snd_155_; lean_object* v___x_157_; uint8_t v_isShared_158_; uint8_t v_isSharedCheck_278_; 
v_snd_155_ = lean_ctor_get(v_b_149_, 1);
v_isSharedCheck_278_ = !lean_is_exclusive(v_b_149_);
if (v_isSharedCheck_278_ == 0)
{
lean_object* v_unused_279_; 
v_unused_279_ = lean_ctor_get(v_b_149_, 0);
lean_dec(v_unused_279_);
v___x_157_ = v_b_149_;
v_isShared_158_ = v_isSharedCheck_278_;
goto v_resetjp_156_;
}
else
{
lean_inc(v_snd_155_);
lean_dec(v_b_149_);
v___x_157_ = lean_box(0);
v_isShared_158_ = v_isSharedCheck_278_;
goto v_resetjp_156_;
}
v_resetjp_156_:
{
lean_object* v_a_160_; lean_object* v_a_161_; lean_object* v___x_165_; lean_object* v___x_166_; lean_object* v___x_167_; lean_object* v___x_168_; lean_object* v___x_169_; uint8_t v___x_170_; 
v___x_165_ = lean_box(0);
v___x_166_ = lean_array_fget_borrowed(v_args_146_, v_a_148_);
v___x_167_ = lean_unsigned_to_nat(2u);
v___x_168_ = lean_nat_mod(v_a_148_, v___x_167_);
v___x_169_ = lean_unsigned_to_nat(1u);
v___x_170_ = lean_nat_dec_eq(v___x_168_, v___x_169_);
lean_dec(v___x_168_);
if (v___x_170_ == 0)
{
lean_object* v___x_171_; lean_object* v___x_172_; 
v___x_171_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_fmtInterpolatedStr_spec__0___redArg___usize___closed__1));
v___x_172_ = l_Lean_Syntax_isLit_x3f(v___x_171_, v___x_166_);
if (lean_obj_tag(v___x_172_) == 1)
{
lean_object* v_val_173_; lean_object* v___x_175_; uint8_t v_isShared_176_; uint8_t v_isSharedCheck_257_; 
v_val_173_ = lean_ctor_get(v___x_172_, 0);
v_isSharedCheck_257_ = !lean_is_exclusive(v___x_172_);
if (v_isSharedCheck_257_ == 0)
{
v___x_175_ = v___x_172_;
v_isShared_176_ = v_isSharedCheck_257_;
goto v_resetjp_174_;
}
else
{
lean_inc(v_val_173_);
lean_dec(v___x_172_);
v___x_175_ = lean_box(0);
v_isShared_176_ = v_isSharedCheck_257_;
goto v_resetjp_174_;
}
v_resetjp_174_:
{
lean_object* v___y_204_; lean_object* v___x_232_; lean_object* v___y_234_; lean_object* v___y_235_; lean_object* v___y_249_; uint8_t v___x_254_; 
v___x_232_ = lean_unsigned_to_nat(0u);
v___x_254_ = lean_nat_dec_eq(v_a_148_, v___x_232_);
if (v___x_254_ == 0)
{
lean_object* v___x_255_; 
v___x_255_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_fmtInterpolatedStr_spec__0___redArg___usize___closed__4));
v___y_249_ = v___x_255_;
goto v___jp_248_;
}
else
{
lean_object* v___x_256_; 
v___x_256_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_fmtInterpolatedStr_spec__0___redArg___usize___closed__3));
v___y_249_ = v___x_256_;
goto v___jp_248_;
}
v___jp_177_:
{
lean_object* v___x_178_; 
v___x_178_ = l_Lean_Fmt_fmtAtomic(v_stx_145_, v___y_150_, v___y_151_);
if (lean_obj_tag(v___x_178_) == 0)
{
lean_object* v_a_179_; lean_object* v_a_180_; lean_object* v___x_182_; uint8_t v_isShared_183_; uint8_t v_isSharedCheck_193_; 
v_a_179_ = lean_ctor_get(v___x_178_, 0);
v_a_180_ = lean_ctor_get(v___x_178_, 1);
v_isSharedCheck_193_ = !lean_is_exclusive(v___x_178_);
if (v_isSharedCheck_193_ == 0)
{
v___x_182_ = v___x_178_;
v_isShared_183_ = v_isSharedCheck_193_;
goto v_resetjp_181_;
}
else
{
lean_inc(v_a_180_);
lean_inc(v_a_179_);
lean_dec(v___x_178_);
v___x_182_ = lean_box(0);
v_isShared_183_ = v_isSharedCheck_193_;
goto v_resetjp_181_;
}
v_resetjp_181_:
{
lean_object* v___x_185_; 
if (v_isShared_176_ == 0)
{
lean_ctor_set(v___x_175_, 0, v_a_179_);
v___x_185_ = v___x_175_;
goto v_reusejp_184_;
}
else
{
lean_object* v_reuseFailAlloc_192_; 
v_reuseFailAlloc_192_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_192_, 0, v_a_179_);
v___x_185_ = v_reuseFailAlloc_192_;
goto v_reusejp_184_;
}
v_reusejp_184_:
{
lean_object* v___x_187_; 
if (v_isShared_158_ == 0)
{
lean_ctor_set(v___x_157_, 0, v___x_185_);
v___x_187_ = v___x_157_;
goto v_reusejp_186_;
}
else
{
lean_object* v_reuseFailAlloc_191_; 
v_reuseFailAlloc_191_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_191_, 0, v___x_185_);
lean_ctor_set(v_reuseFailAlloc_191_, 1, v_snd_155_);
v___x_187_ = v_reuseFailAlloc_191_;
goto v_reusejp_186_;
}
v_reusejp_186_:
{
lean_object* v___x_189_; 
if (v_isShared_183_ == 0)
{
lean_ctor_set(v___x_182_, 0, v___x_187_);
v___x_189_ = v___x_182_;
goto v_reusejp_188_;
}
else
{
lean_object* v_reuseFailAlloc_190_; 
v_reuseFailAlloc_190_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_190_, 0, v___x_187_);
lean_ctor_set(v_reuseFailAlloc_190_, 1, v_a_180_);
v___x_189_ = v_reuseFailAlloc_190_;
goto v_reusejp_188_;
}
v_reusejp_188_:
{
return v___x_189_;
}
}
}
}
}
else
{
lean_object* v_a_194_; lean_object* v_a_195_; lean_object* v___x_197_; uint8_t v_isShared_198_; uint8_t v_isSharedCheck_202_; 
lean_del_object(v___x_175_);
lean_del_object(v___x_157_);
lean_dec(v_snd_155_);
v_a_194_ = lean_ctor_get(v___x_178_, 0);
v_a_195_ = lean_ctor_get(v___x_178_, 1);
v_isSharedCheck_202_ = !lean_is_exclusive(v___x_178_);
if (v_isSharedCheck_202_ == 0)
{
v___x_197_ = v___x_178_;
v_isShared_198_ = v_isSharedCheck_202_;
goto v_resetjp_196_;
}
else
{
lean_inc(v_a_195_);
lean_inc(v_a_194_);
lean_dec(v___x_178_);
v___x_197_ = lean_box(0);
v_isShared_198_ = v_isSharedCheck_202_;
goto v_resetjp_196_;
}
v_resetjp_196_:
{
lean_object* v___x_200_; 
if (v_isShared_198_ == 0)
{
v___x_200_ = v___x_197_;
goto v_reusejp_199_;
}
else
{
lean_object* v_reuseFailAlloc_201_; 
v_reuseFailAlloc_201_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_201_, 0, v_a_194_);
lean_ctor_set(v_reuseFailAlloc_201_, 1, v_a_195_);
v___x_200_ = v_reuseFailAlloc_201_;
goto v_reusejp_199_;
}
v_reusejp_199_:
{
return v___x_200_;
}
}
}
}
v___jp_203_:
{
lean_object* v___x_205_; lean_object* v___x_206_; lean_object* v___x_207_; lean_object* v___x_208_; 
v___x_205_ = lean_array_mk(v___y_204_);
v___x_206_ = lean_array_pop(v___x_205_);
v___x_207_ = lean_array_to_list(v___x_206_);
lean_inc(v_snd_155_);
v___x_208_ = l_Lean_Fmt_fmtStr_lex(v___x_207_, v_snd_155_);
if (lean_obj_tag(v___x_208_) == 1)
{
lean_object* v_val_209_; lean_object* v___x_210_; 
lean_dec(v_snd_155_);
v_val_209_ = lean_ctor_get(v___x_208_, 0);
lean_inc(v_val_209_);
lean_dec_ref_known(v___x_208_, 1);
v___x_210_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_210_, 0, v___x_165_);
lean_ctor_set(v___x_210_, 1, v_val_209_);
v_a_160_ = v___x_210_;
v_a_161_ = v___y_151_;
goto v___jp_159_;
}
else
{
lean_object* v___x_211_; 
lean_dec(v___x_208_);
lean_dec(v_a_148_);
v___x_211_ = l_Lean_Fmt_fmtAtomic(v_stx_145_, v___y_150_, v___y_151_);
if (lean_obj_tag(v___x_211_) == 0)
{
lean_object* v_a_212_; lean_object* v_a_213_; lean_object* v___x_215_; uint8_t v_isShared_216_; uint8_t v_isSharedCheck_222_; 
v_a_212_ = lean_ctor_get(v___x_211_, 0);
v_a_213_ = lean_ctor_get(v___x_211_, 1);
v_isSharedCheck_222_ = !lean_is_exclusive(v___x_211_);
if (v_isSharedCheck_222_ == 0)
{
v___x_215_ = v___x_211_;
v_isShared_216_ = v_isSharedCheck_222_;
goto v_resetjp_214_;
}
else
{
lean_inc(v_a_213_);
lean_inc(v_a_212_);
lean_dec(v___x_211_);
v___x_215_ = lean_box(0);
v_isShared_216_ = v_isSharedCheck_222_;
goto v_resetjp_214_;
}
v_resetjp_214_:
{
lean_object* v___x_217_; lean_object* v___x_218_; lean_object* v___x_220_; 
v___x_217_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_217_, 0, v_a_212_);
v___x_218_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_218_, 0, v___x_217_);
lean_ctor_set(v___x_218_, 1, v_snd_155_);
if (v_isShared_216_ == 0)
{
lean_ctor_set(v___x_215_, 0, v___x_218_);
v___x_220_ = v___x_215_;
goto v_reusejp_219_;
}
else
{
lean_object* v_reuseFailAlloc_221_; 
v_reuseFailAlloc_221_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_221_, 0, v___x_218_);
lean_ctor_set(v_reuseFailAlloc_221_, 1, v_a_213_);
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
lean_object* v_a_223_; lean_object* v_a_224_; lean_object* v___x_226_; uint8_t v_isShared_227_; uint8_t v_isSharedCheck_231_; 
lean_dec(v_snd_155_);
v_a_223_ = lean_ctor_get(v___x_211_, 0);
v_a_224_ = lean_ctor_get(v___x_211_, 1);
v_isSharedCheck_231_ = !lean_is_exclusive(v___x_211_);
if (v_isSharedCheck_231_ == 0)
{
v___x_226_ = v___x_211_;
v_isShared_227_ = v_isSharedCheck_231_;
goto v_resetjp_225_;
}
else
{
lean_inc(v_a_224_);
lean_inc(v_a_223_);
lean_dec(v___x_211_);
v___x_226_ = lean_box(0);
v_isShared_227_ = v_isSharedCheck_231_;
goto v_resetjp_225_;
}
v_resetjp_225_:
{
lean_object* v___x_229_; 
if (v_isShared_227_ == 0)
{
v___x_229_ = v___x_226_;
goto v_reusejp_228_;
}
else
{
lean_object* v_reuseFailAlloc_230_; 
v_reuseFailAlloc_230_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_230_, 0, v_a_223_);
lean_ctor_set(v_reuseFailAlloc_230_, 1, v_a_224_);
v___x_229_ = v_reuseFailAlloc_230_;
goto v_reusejp_228_;
}
v_reusejp_228_:
{
return v___x_229_;
}
}
}
}
}
v___jp_233_:
{
lean_object* v___x_236_; uint8_t v___x_237_; 
v___x_236_ = lean_string_length(v_val_173_);
v___x_237_ = lean_nat_dec_le(v___x_167_, v___x_236_);
if (v___x_237_ == 0)
{
lean_dec(v_val_173_);
lean_dec(v_a_148_);
goto v___jp_177_;
}
else
{
lean_object* v___x_238_; lean_object* v___x_239_; uint8_t v___x_240_; 
v___x_238_ = lean_string_utf8_byte_size(v_val_173_);
v___x_239_ = lean_string_utf8_byte_size(v___y_234_);
v___x_240_ = lean_nat_dec_le(v___x_239_, v___x_238_);
if (v___x_240_ == 0)
{
lean_dec(v_val_173_);
lean_dec(v_a_148_);
goto v___jp_177_;
}
else
{
uint8_t v___x_241_; 
v___x_241_ = lean_string_memcmp(v_val_173_, v___y_234_, v___x_232_, v___x_232_, v___x_239_);
if (v___x_241_ == 0)
{
lean_dec(v_val_173_);
lean_dec(v_a_148_);
goto v___jp_177_;
}
else
{
lean_object* v___x_242_; uint8_t v___x_243_; 
v___x_242_ = lean_string_utf8_byte_size(v___y_235_);
v___x_243_ = lean_nat_dec_le(v___x_242_, v___x_238_);
if (v___x_243_ == 0)
{
lean_dec(v_val_173_);
lean_dec(v_a_148_);
goto v___jp_177_;
}
else
{
lean_object* v___x_244_; uint8_t v___x_245_; 
v___x_244_ = lean_nat_sub(v___x_238_, v___x_242_);
v___x_245_ = lean_string_memcmp(v_val_173_, v___y_235_, v___x_244_, v___x_232_, v___x_242_);
lean_dec(v___x_244_);
if (v___x_245_ == 0)
{
lean_dec(v_val_173_);
lean_dec(v_a_148_);
goto v___jp_177_;
}
else
{
lean_object* v___x_246_; 
lean_del_object(v___x_175_);
lean_del_object(v___x_157_);
v___x_246_ = l_String_toListImpl(v_val_173_);
if (lean_obj_tag(v___x_246_) == 0)
{
v___y_204_ = v___x_246_;
goto v___jp_203_;
}
else
{
lean_object* v_tail_247_; 
v_tail_247_ = lean_ctor_get(v___x_246_, 1);
lean_inc(v_tail_247_);
lean_dec_ref_known(v___x_246_, 2);
v___y_204_ = v_tail_247_;
goto v___jp_203_;
}
}
}
}
}
}
}
v___jp_248_:
{
lean_object* v___x_250_; uint8_t v___x_251_; 
v___x_250_ = lean_nat_sub(v___x_147_, v___x_169_);
v___x_251_ = lean_nat_dec_eq(v_a_148_, v___x_250_);
lean_dec(v___x_250_);
if (v___x_251_ == 0)
{
lean_object* v___x_252_; 
v___x_252_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_fmtInterpolatedStr_spec__0___redArg___usize___closed__2));
v___y_234_ = v___y_249_;
v___y_235_ = v___x_252_;
goto v___jp_233_;
}
else
{
lean_object* v___x_253_; 
v___x_253_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_fmtInterpolatedStr_spec__0___redArg___usize___closed__3));
v___y_234_ = v___y_249_;
v___y_235_ = v___x_253_;
goto v___jp_233_;
}
}
}
}
else
{
lean_object* v___x_258_; lean_object* v___x_259_; 
lean_dec(v___x_172_);
lean_del_object(v___x_157_);
lean_dec(v_snd_155_);
lean_dec(v_a_148_);
lean_dec(v_stx_145_);
v___x_258_ = l_Lean_Fmt_Error_partialFormatter;
v___x_259_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_259_, 0, v___x_258_);
lean_ctor_set(v___x_259_, 1, v___y_151_);
return v___x_259_;
}
}
else
{
lean_object* v___x_260_; 
lean_inc(v___x_166_);
v___x_260_ = l_Lean_Fmt_fmt(v___x_166_, v___y_150_, v___y_151_);
if (lean_obj_tag(v___x_260_) == 0)
{
lean_object* v_a_261_; lean_object* v_a_262_; lean_object* v_doc_263_; lean_object* v___x_264_; lean_object* v___x_265_; lean_object* v___x_267_; 
v_a_261_ = lean_ctor_get(v___x_260_, 0);
lean_inc(v_a_261_);
v_a_262_ = lean_ctor_get(v___x_260_, 1);
lean_inc(v_a_262_);
lean_dec_ref_known(v___x_260_, 2);
v_doc_263_ = lean_ctor_get(v_a_261_, 0);
lean_inc(v_doc_263_);
lean_dec(v_a_261_);
v___x_264_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_264_, 0, v_doc_263_);
v___x_265_ = lean_array_push(v_snd_155_, v___x_264_);
if (v_isShared_158_ == 0)
{
lean_ctor_set(v___x_157_, 1, v___x_265_);
lean_ctor_set(v___x_157_, 0, v___x_165_);
v___x_267_ = v___x_157_;
goto v_reusejp_266_;
}
else
{
lean_object* v_reuseFailAlloc_268_; 
v_reuseFailAlloc_268_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_268_, 0, v___x_165_);
lean_ctor_set(v_reuseFailAlloc_268_, 1, v___x_265_);
v___x_267_ = v_reuseFailAlloc_268_;
goto v_reusejp_266_;
}
v_reusejp_266_:
{
v_a_160_ = v___x_267_;
v_a_161_ = v_a_262_;
goto v___jp_159_;
}
}
else
{
lean_object* v_a_269_; lean_object* v_a_270_; lean_object* v___x_272_; uint8_t v_isShared_273_; uint8_t v_isSharedCheck_277_; 
lean_del_object(v___x_157_);
lean_dec(v_snd_155_);
lean_dec(v_a_148_);
lean_dec(v_stx_145_);
v_a_269_ = lean_ctor_get(v___x_260_, 0);
v_a_270_ = lean_ctor_get(v___x_260_, 1);
v_isSharedCheck_277_ = !lean_is_exclusive(v___x_260_);
if (v_isSharedCheck_277_ == 0)
{
v___x_272_ = v___x_260_;
v_isShared_273_ = v_isSharedCheck_277_;
goto v_resetjp_271_;
}
else
{
lean_inc(v_a_270_);
lean_inc(v_a_269_);
lean_dec(v___x_260_);
v___x_272_ = lean_box(0);
v_isShared_273_ = v_isSharedCheck_277_;
goto v_resetjp_271_;
}
v_resetjp_271_:
{
lean_object* v___x_275_; 
if (v_isShared_273_ == 0)
{
v___x_275_ = v___x_272_;
goto v_reusejp_274_;
}
else
{
lean_object* v_reuseFailAlloc_276_; 
v_reuseFailAlloc_276_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_276_, 0, v_a_269_);
lean_ctor_set(v_reuseFailAlloc_276_, 1, v_a_270_);
v___x_275_ = v_reuseFailAlloc_276_;
goto v_reusejp_274_;
}
v_reusejp_274_:
{
return v___x_275_;
}
}
}
}
v___jp_159_:
{
lean_object* v___x_162_; lean_object* v___x_163_; 
v___x_162_ = lean_unsigned_to_nat(1u);
v___x_163_ = lean_nat_add(v_a_148_, v___x_162_);
lean_dec(v_a_148_);
v_a_148_ = v___x_163_;
v_b_149_ = v_a_160_;
v___y_151_ = v_a_161_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_fmtInterpolatedStr_spec__0___redArg___usize___boxed(lean_object* v_upperBound_287_, lean_object* v_stx_288_, lean_object* v_args_289_, lean_object* v___x_290_, lean_object* v_a_291_, lean_object* v_b_292_, lean_object* v___y_293_, lean_object* v___y_294_){
_start:
{
size_t v_upperBound_4788__boxed_295_; size_t v___x_4789__boxed_296_; size_t v_a_boxed_297_; lean_object* v_res_298_; 
v_upperBound_4788__boxed_295_ = lean_unbox_usize(v_upperBound_287_);
lean_dec(v_upperBound_287_);
v___x_4789__boxed_296_ = lean_unbox_usize(v___x_290_);
lean_dec(v___x_290_);
v_a_boxed_297_ = lean_unbox_usize(v_a_291_);
lean_dec(v_a_291_);
v_res_298_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_fmtInterpolatedStr_spec__0___redArg___usize(v_upperBound_4788__boxed_295_, v_stx_288_, v_args_289_, v___x_4789__boxed_296_, v_a_boxed_297_, v_b_292_, v___y_293_, v___y_294_);
lean_dec_ref(v___y_293_);
lean_dec_ref(v_args_289_);
return v_res_298_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_fmtInterpolatedStr_spec__0___redArg___boxed(lean_object* v_upperBound_299_, lean_object* v_stx_300_, lean_object* v_args_301_, lean_object* v___x_302_, lean_object* v_a_303_, lean_object* v_b_304_, lean_object* v___y_305_, lean_object* v___y_306_){
_start:
{
lean_object* v_res_307_; 
v_res_307_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_fmtInterpolatedStr_spec__0___redArg(v_upperBound_299_, v_stx_300_, v_args_301_, v___x_302_, v_a_303_, v_b_304_, v___y_305_, v___y_306_);
lean_dec_ref(v___y_305_);
lean_dec(v___x_302_);
lean_dec_ref(v_args_301_);
lean_dec(v_upperBound_299_);
return v_res_307_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtInterpolatedStr(lean_object* v_stx_313_, lean_object* v_a_314_, lean_object* v_a_315_){
_start:
{
lean_object* v_args_316_; lean_object* v___x_317_; lean_object* v___x_318_; lean_object* v___x_319_; lean_object* v___x_320_; uint8_t v___x_321_; 
v_args_316_ = l_Lean_Syntax_getArgs(v_stx_313_);
v___x_317_ = lean_array_get_size(v_args_316_);
v___x_318_ = lean_unsigned_to_nat(2u);
v___x_319_ = lean_nat_mod(v___x_317_, v___x_318_);
v___x_320_ = lean_unsigned_to_nat(1u);
v___x_321_ = lean_nat_dec_eq(v___x_319_, v___x_320_);
lean_dec(v___x_319_);
if (v___x_321_ == 0)
{
lean_object* v___x_322_; lean_object* v___x_323_; 
lean_dec_ref(v_args_316_);
lean_dec(v_stx_313_);
v___x_322_ = l_Lean_Fmt_Error_partialFormatter;
v___x_323_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_323_, 0, v___x_322_);
lean_ctor_set(v___x_323_, 1, v_a_315_);
return v___x_323_;
}
else
{
lean_object* v___x_324_; lean_object* v___x_325_; lean_object* v___x_326_; 
v___x_324_ = lean_unsigned_to_nat(0u);
v___x_325_ = ((lean_object*)(l_Lean_Fmt_fmtInterpolatedStr___closed__1));
lean_inc(v_stx_313_);
v___x_326_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_fmtInterpolatedStr_spec__0___redArg(v___x_317_, v_stx_313_, v_args_316_, v___x_317_, v___x_324_, v___x_325_, v_a_314_, v_a_315_);
lean_dec_ref(v_args_316_);
if (lean_obj_tag(v___x_326_) == 0)
{
lean_object* v_a_327_; lean_object* v_fst_328_; 
v_a_327_ = lean_ctor_get(v___x_326_, 0);
v_fst_328_ = lean_ctor_get(v_a_327_, 0);
if (lean_obj_tag(v_fst_328_) == 0)
{
lean_object* v_a_329_; lean_object* v_snd_330_; lean_object* v___x_331_; lean_object* v___x_332_; 
lean_inc(v_a_327_);
v_a_329_ = lean_ctor_get(v___x_326_, 1);
lean_inc(v_a_329_);
lean_dec_ref_known(v___x_326_, 2);
v_snd_330_ = lean_ctor_get(v_a_327_, 1);
lean_inc(v_snd_330_);
lean_dec(v_a_327_);
v___x_331_ = l_Lean_Fmt_fmtStr_build(v_snd_330_);
v___x_332_ = l_Lean_Fmt_TaggedDoc_taggedText___redArg(v___x_331_, v_stx_313_, v_a_329_);
lean_dec(v_stx_313_);
if (lean_obj_tag(v___x_332_) == 0)
{
lean_object* v_a_333_; lean_object* v_a_334_; lean_object* v___x_336_; uint8_t v_isShared_337_; uint8_t v_isSharedCheck_343_; 
v_a_333_ = lean_ctor_get(v___x_332_, 0);
v_a_334_ = lean_ctor_get(v___x_332_, 1);
v_isSharedCheck_343_ = !lean_is_exclusive(v___x_332_);
if (v_isSharedCheck_343_ == 0)
{
v___x_336_ = v___x_332_;
v_isShared_337_ = v_isSharedCheck_343_;
goto v_resetjp_335_;
}
else
{
lean_inc(v_a_334_);
lean_inc(v_a_333_);
lean_dec(v___x_332_);
v___x_336_ = lean_box(0);
v_isShared_337_ = v_isSharedCheck_343_;
goto v_resetjp_335_;
}
v_resetjp_335_:
{
lean_object* v___x_338_; lean_object* v___x_339_; lean_object* v___x_341_; 
v___x_338_ = l_Lean_Fmt_TaggedDoc_empty;
v___x_339_ = l_Lean_Fmt_Layouts_strLit(v___x_338_, v_a_333_);
if (v_isShared_337_ == 0)
{
lean_ctor_set(v___x_336_, 0, v___x_339_);
v___x_341_ = v___x_336_;
goto v_reusejp_340_;
}
else
{
lean_object* v_reuseFailAlloc_342_; 
v_reuseFailAlloc_342_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_342_, 0, v___x_339_);
lean_ctor_set(v_reuseFailAlloc_342_, 1, v_a_334_);
v___x_341_ = v_reuseFailAlloc_342_;
goto v_reusejp_340_;
}
v_reusejp_340_:
{
return v___x_341_;
}
}
}
else
{
return v___x_332_;
}
}
else
{
lean_object* v_a_344_; lean_object* v___x_346_; uint8_t v_isShared_347_; uint8_t v_isSharedCheck_352_; 
lean_inc_ref(v_fst_328_);
lean_dec(v_stx_313_);
v_a_344_ = lean_ctor_get(v___x_326_, 1);
v_isSharedCheck_352_ = !lean_is_exclusive(v___x_326_);
if (v_isSharedCheck_352_ == 0)
{
lean_object* v_unused_353_; 
v_unused_353_ = lean_ctor_get(v___x_326_, 0);
lean_dec(v_unused_353_);
v___x_346_ = v___x_326_;
v_isShared_347_ = v_isSharedCheck_352_;
goto v_resetjp_345_;
}
else
{
lean_inc(v_a_344_);
lean_dec(v___x_326_);
v___x_346_ = lean_box(0);
v_isShared_347_ = v_isSharedCheck_352_;
goto v_resetjp_345_;
}
v_resetjp_345_:
{
lean_object* v_val_348_; lean_object* v___x_350_; 
v_val_348_ = lean_ctor_get(v_fst_328_, 0);
lean_inc(v_val_348_);
lean_dec_ref_known(v_fst_328_, 1);
if (v_isShared_347_ == 0)
{
lean_ctor_set(v___x_346_, 0, v_val_348_);
v___x_350_ = v___x_346_;
goto v_reusejp_349_;
}
else
{
lean_object* v_reuseFailAlloc_351_; 
v_reuseFailAlloc_351_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_351_, 0, v_val_348_);
lean_ctor_set(v_reuseFailAlloc_351_, 1, v_a_344_);
v___x_350_ = v_reuseFailAlloc_351_;
goto v_reusejp_349_;
}
v_reusejp_349_:
{
return v___x_350_;
}
}
}
}
else
{
lean_object* v_a_354_; lean_object* v_a_355_; lean_object* v___x_357_; uint8_t v_isShared_358_; uint8_t v_isSharedCheck_362_; 
lean_dec(v_stx_313_);
v_a_354_ = lean_ctor_get(v___x_326_, 0);
v_a_355_ = lean_ctor_get(v___x_326_, 1);
v_isSharedCheck_362_ = !lean_is_exclusive(v___x_326_);
if (v_isSharedCheck_362_ == 0)
{
v___x_357_ = v___x_326_;
v_isShared_358_ = v_isSharedCheck_362_;
goto v_resetjp_356_;
}
else
{
lean_inc(v_a_355_);
lean_inc(v_a_354_);
lean_dec(v___x_326_);
v___x_357_ = lean_box(0);
v_isShared_358_ = v_isSharedCheck_362_;
goto v_resetjp_356_;
}
v_resetjp_356_:
{
lean_object* v___x_360_; 
if (v_isShared_358_ == 0)
{
v___x_360_ = v___x_357_;
goto v_reusejp_359_;
}
else
{
lean_object* v_reuseFailAlloc_361_; 
v_reuseFailAlloc_361_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_361_, 0, v_a_354_);
lean_ctor_set(v_reuseFailAlloc_361_, 1, v_a_355_);
v___x_360_ = v_reuseFailAlloc_361_;
goto v_reusejp_359_;
}
v_reusejp_359_:
{
return v___x_360_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtInterpolatedStr___boxed(lean_object* v_stx_363_, lean_object* v_a_364_, lean_object* v_a_365_){
_start:
{
lean_object* v_res_366_; 
v_res_366_ = l_Lean_Fmt_fmtInterpolatedStr(v_stx_363_, v_a_364_, v_a_365_);
lean_dec_ref(v_a_364_);
return v_res_366_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_fmtInterpolatedStr_spec__0(lean_object* v_upperBound_367_, lean_object* v_stx_368_, lean_object* v_args_369_, lean_object* v___x_370_, lean_object* v_inst_371_, lean_object* v_R_372_, lean_object* v_a_373_, lean_object* v_b_374_, lean_object* v_c_375_, lean_object* v___y_376_, lean_object* v___y_377_){
_start:
{
lean_object* v___x_378_; 
v___x_378_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_fmtInterpolatedStr_spec__0___redArg(v_upperBound_367_, v_stx_368_, v_args_369_, v___x_370_, v_a_373_, v_b_374_, v___y_376_, v___y_377_);
return v___x_378_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_fmtInterpolatedStr_spec__0___boxed(lean_object* v_upperBound_379_, lean_object* v_stx_380_, lean_object* v_args_381_, lean_object* v___x_382_, lean_object* v_inst_383_, lean_object* v_R_384_, lean_object* v_a_385_, lean_object* v_b_386_, lean_object* v_c_387_, lean_object* v___y_388_, lean_object* v___y_389_){
_start:
{
lean_object* v_res_390_; 
v_res_390_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_fmtInterpolatedStr_spec__0(v_upperBound_379_, v_stx_380_, v_args_381_, v___x_382_, v_inst_383_, v_R_384_, v_a_385_, v_b_386_, v_c_387_, v___y_388_, v___y_389_);
lean_dec_ref(v___y_388_);
lean_dec(v___x_382_);
lean_dec_ref(v_args_381_);
lean_dec(v_upperBound_379_);
return v_res_390_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_StrInterpolation_0__Lean_Fmt_fmtInterpolatedStr___regBuiltin_Lean_Fmt_fmtInterpolatedStr__1(){
_start:
{
lean_object* v___x_402_; lean_object* v___x_403_; lean_object* v___x_404_; lean_object* v___x_405_; lean_object* v___x_406_; 
v___x_402_ = l_Lean_Fmt_fmtAttribute;
v___x_403_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Lean_Parser_StrInterpolation_0__Lean_Fmt_fmtInterpolatedStr___regBuiltin_Lean_Fmt_fmtInterpolatedStr__1___closed__1));
v___x_404_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Lean_Parser_StrInterpolation_0__Lean_Fmt_fmtInterpolatedStr___regBuiltin_Lean_Fmt_fmtInterpolatedStr__1___closed__5));
v___x_405_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtInterpolatedStr___boxed), 3, 0);
v___x_406_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_402_, v___x_403_, v___x_404_, v___x_405_);
return v___x_406_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_StrInterpolation_0__Lean_Fmt_fmtInterpolatedStr___regBuiltin_Lean_Fmt_fmtInterpolatedStr__1___boxed(lean_object* v_a_407_){
_start:
{
lean_object* v_res_408_; 
v_res_408_ = l___private_Lean_Fmt_Formatters_Lean_Parser_StrInterpolation_0__Lean_Fmt_fmtInterpolatedStr___regBuiltin_Lean_Fmt_fmtInterpolatedStr__1();
return v_res_408_;
}
}
lean_object* runtime_initialize_Lean_Fmt_FmtM_Basic(uint8_t builtin);
lean_object* runtime_initialize_Lean_Fmt_Formatters_Lean_Parser_Term(uint8_t builtin);
lean_object* runtime_initialize_Init_Data(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Fmt_Formatters_Lean_Parser_StrInterpolation(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Fmt_FmtM_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Fmt_Formatters_Lean_Parser_Term(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Lean_Parser_StrInterpolation_0__Lean_Fmt_fmtInterpolatedStr___regBuiltin_Lean_Fmt_fmtInterpolatedStr__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* runtime_initialize_Lean_Parser_StrInterpolation(uint8_t builtin);
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Fmt_Formatters_Lean_Parser_StrInterpolation(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
res = runtime_initialize_Lean_Parser_StrInterpolation(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Fmt_FmtM_Basic(uint8_t builtin);
lean_object* initialize_Lean_Fmt_Formatters_Lean_Parser_Term(uint8_t builtin);
lean_object* initialize_Lean_Parser_StrInterpolation(uint8_t builtin);
lean_object* initialize_Init_Data(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Fmt_Formatters_Lean_Parser_StrInterpolation(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Fmt_FmtM_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Fmt_Formatters_Lean_Parser_Term(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Parser_StrInterpolation(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Fmt_Formatters_Lean_Parser_StrInterpolation(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Fmt_Formatters_Lean_Parser_StrInterpolation(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Fmt_Formatters_Lean_Parser_StrInterpolation(builtin);
}
#ifdef __cplusplus
}
#endif
