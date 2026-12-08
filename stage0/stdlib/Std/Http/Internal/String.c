// Lean compiler output
// Module: Std.Http.Internal.String
// Imports: import Init.Data.String.Lemmas.Pattern.TakeDrop.Pred import Init.Grind public import Init.Data.String.TakeDrop public import Std.Http.Internal.Char import Init.Data.String.Csimp import Init.Data.String.Lemmas.Search import Init.Data.ByteArray.Lemmas import Init.Data.Array.Lemmas import Init.Data.List.ToArray import Init.Data.UInt.Lemmas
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
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* lean_string_push(lean_object*, uint32_t);
uint8_t lean_uint32_dec_le(uint32_t, uint32_t);
lean_object* l_String_toListImpl(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
uint8_t l_List_isEmpty___redArg(lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_string_from_utf8_unchecked(lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* l_String_Slice_Pos_prev_x3f(lean_object*, lean_object*);
lean_object* l_String_Slice_Pos_get_x3f(lean_object*, lean_object*);
static const lean_string_object l_Std_Http_Internal_quoteCore___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Std_Http_Internal_quoteCore___redArg___closed__0 = (const lean_object*)&l_Std_Http_Internal_quoteCore___redArg___closed__0_value;
static const lean_string_object l_Std_Http_Internal_quoteCore___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\\"};
static const lean_object* l_Std_Http_Internal_quoteCore___redArg___closed__1 = (const lean_object*)&l_Std_Http_Internal_quoteCore___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Http_Internal_quoteCore___redArg(uint32_t);
LEAN_EXPORT lean_object* l_Std_Http_Internal_quoteCore___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_quoteCore(uint32_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_quoteCore___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Http_Internal_quoteHttpString_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Http_Internal_quoteHttpString_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_all___at___00Std_Http_Internal_quoteHttpString_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_List_all___at___00Std_Http_Internal_quoteHttpString_spec__1___boxed(lean_object*);
static const lean_string_object l_Std_Http_Internal_quoteHttpString___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\""};
static const lean_object* l_Std_Http_Internal_quoteHttpString___redArg___closed__0 = (const lean_object*)&l_Std_Http_Internal_quoteHttpString___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_Internal_quoteHttpString___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_quoteHttpString(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_all___at___00Std_Http_Internal_quoteHttpString_x3f_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_List_all___at___00Std_Http_Internal_quoteHttpString_x3f_spec__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_quoteHttpString_x3f(lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Std_Http_Internal_quoteHttpString_x21_spec__0(lean_object*);
static const lean_string_object l_Std_Http_Internal_quoteHttpString_x21___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "Std.Http.Internal.String"};
static const lean_object* l_Std_Http_Internal_quoteHttpString_x21___closed__0 = (const lean_object*)&l_Std_Http_Internal_quoteHttpString_x21___closed__0_value;
static const lean_string_object l_Std_Http_Internal_quoteHttpString_x21___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "Std.Http.Internal.quoteHttpString!"};
static const lean_object* l_Std_Http_Internal_quoteHttpString_x21___closed__1 = (const lean_object*)&l_Std_Http_Internal_quoteHttpString_x21___closed__1_value;
static const lean_string_object l_Std_Http_Internal_quoteHttpString_x21___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "invalid HTTP quoted-string content"};
static const lean_object* l_Std_Http_Internal_quoteHttpString_x21___closed__2 = (const lean_object*)&l_Std_Http_Internal_quoteHttpString_x21___closed__2_value;
static lean_once_cell_t l_Std_Http_Internal_quoteHttpString_x21___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Internal_quoteHttpString_x21___closed__3;
LEAN_EXPORT lean_object* l_Std_Http_Internal_quoteHttpString_x21(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_String_0__Std_Http_Internal_UnquoteState_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_String_0__Std_Http_Internal_UnquoteState_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_String_0__Std_Http_Internal_UnquoteState_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_String_0__Std_Http_Internal_UnquoteState_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_String_0__Std_Http_Internal_UnquoteState_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_String_0__Std_Http_Internal_UnquoteState_start_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_String_0__Std_Http_Internal_UnquoteState_start_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_String_0__Std_Http_Internal_UnquoteState_valid_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_String_0__Std_Http_Internal_UnquoteState_valid_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_String_0__Std_Http_Internal_UnquoteState_done_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_String_0__Std_Http_Internal_UnquoteState_done_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_String_0__Std_Http_Internal_UnquoteState_invalid_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_String_0__Std_Http_Internal_UnquoteState_invalid_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Std_Http_Internal_unquoteHttpString_x3f_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Std_Http_Internal_unquoteHttpString_x3f_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Std_Http_Internal_unquoteHttpString_x3f_spec__1___redArg(lean_object*, lean_object*, uint32_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Std_Http_Internal_unquoteHttpString_x3f_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_unquoteHttpString_x3f(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Std_Http_Internal_unquoteHttpString_x3f_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Std_Http_Internal_unquoteHttpString_x3f_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Std_Http_Internal_unquoteHttpString_x3f_spec__1(lean_object*, lean_object*, lean_object*, uint32_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Std_Http_Internal_unquoteHttpString_x3f_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Internal_isTokenImpl(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_isTokenImpl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Std_Http_Internal_isFieldValueImpl_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Std_Http_Internal_isFieldValueImpl_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Internal_isFieldValueImpl(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_isFieldValueImpl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Std_Http_Internal_isFieldValueImpl_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Std_Http_Internal_isFieldValueImpl_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_ofAsciiBytes___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_ofAsciiBytes(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_quoteCore___redArg(uint32_t v_c_3_){
_start:
{
uint32_t v___x_7_; uint8_t v___x_8_; 
v___x_7_ = 9;
v___x_8_ = lean_uint32_dec_eq(v_c_3_, v___x_7_);
if (v___x_8_ == 0)
{
uint32_t v___x_9_; uint8_t v___x_10_; 
v___x_9_ = 32;
v___x_10_ = lean_uint32_dec_eq(v_c_3_, v___x_9_);
if (v___x_10_ == 0)
{
uint32_t v___x_11_; uint8_t v___x_12_; 
v___x_11_ = 33;
v___x_12_ = lean_uint32_dec_eq(v_c_3_, v___x_11_);
if (v___x_12_ == 0)
{
uint32_t v___x_28_; uint8_t v___x_29_; 
v___x_28_ = 35;
v___x_29_ = lean_uint32_dec_le(v___x_28_, v_c_3_);
if (v___x_29_ == 0)
{
goto v___jp_23_;
}
else
{
uint32_t v___x_30_; uint8_t v___x_31_; 
v___x_30_ = 91;
v___x_31_ = lean_uint32_dec_le(v_c_3_, v___x_30_);
if (v___x_31_ == 0)
{
goto v___jp_23_;
}
else
{
goto v___jp_4_;
}
}
v___jp_13_:
{
lean_object* v___x_14_; lean_object* v___x_15_; lean_object* v___x_16_; lean_object* v___x_17_; 
v___x_14_ = ((lean_object*)(l_Std_Http_Internal_quoteCore___redArg___closed__1));
v___x_15_ = ((lean_object*)(l_Std_Http_Internal_quoteCore___redArg___closed__0));
v___x_16_ = lean_string_push(v___x_15_, v_c_3_);
v___x_17_ = lean_string_append(v___x_14_, v___x_16_);
lean_dec_ref(v___x_16_);
return v___x_17_;
}
v___jp_18_:
{
uint32_t v___x_19_; uint8_t v___x_20_; 
v___x_19_ = 34;
v___x_20_ = lean_uint32_dec_eq(v_c_3_, v___x_19_);
if (v___x_20_ == 0)
{
uint32_t v___x_21_; uint8_t v___x_22_; 
v___x_21_ = 92;
v___x_22_ = lean_uint32_dec_eq(v_c_3_, v___x_21_);
goto v___jp_13_;
}
else
{
goto v___jp_13_;
}
}
v___jp_23_:
{
uint32_t v___x_24_; uint8_t v___x_25_; 
v___x_24_ = 93;
v___x_25_ = lean_uint32_dec_le(v___x_24_, v_c_3_);
if (v___x_25_ == 0)
{
goto v___jp_18_;
}
else
{
uint32_t v___x_26_; uint8_t v___x_27_; 
v___x_26_ = 126;
v___x_27_ = lean_uint32_dec_le(v_c_3_, v___x_26_);
if (v___x_27_ == 0)
{
goto v___jp_18_;
}
else
{
goto v___jp_4_;
}
}
}
}
else
{
goto v___jp_4_;
}
}
else
{
goto v___jp_4_;
}
}
else
{
goto v___jp_4_;
}
v___jp_4_:
{
lean_object* v___x_5_; lean_object* v___x_6_; 
v___x_5_ = ((lean_object*)(l_Std_Http_Internal_quoteCore___redArg___closed__0));
v___x_6_ = lean_string_push(v___x_5_, v_c_3_);
return v___x_6_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_quoteCore___redArg___boxed(lean_object* v_c_32_){
_start:
{
uint32_t v_c_boxed_33_; lean_object* v_res_34_; 
v_c_boxed_33_ = lean_unbox_uint32(v_c_32_);
lean_dec(v_c_32_);
v_res_34_ = l_Std_Http_Internal_quoteCore___redArg(v_c_boxed_33_);
return v_res_34_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_quoteCore(uint32_t v_c_35_, lean_object* v_h_u2080_36_){
_start:
{
lean_object* v___x_37_; 
v___x_37_ = l_Std_Http_Internal_quoteCore___redArg(v_c_35_);
return v___x_37_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_quoteCore___boxed(lean_object* v_c_38_, lean_object* v_h_u2080_39_){
_start:
{
uint32_t v_c_boxed_40_; lean_object* v_res_41_; 
v_c_boxed_40_ = lean_unbox_uint32(v_c_38_);
lean_dec(v_c_38_);
v_res_41_ = l_Std_Http_Internal_quoteCore(v_c_boxed_40_, v_h_u2080_39_);
return v_res_41_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Http_Internal_quoteHttpString_spec__0(lean_object* v_x_42_, lean_object* v_x_43_){
_start:
{
if (lean_obj_tag(v_x_43_) == 0)
{
return v_x_42_;
}
else
{
lean_object* v_head_44_; lean_object* v_tail_45_; uint32_t v___x_46_; lean_object* v___x_47_; lean_object* v___x_48_; 
v_head_44_ = lean_ctor_get(v_x_43_, 0);
v_tail_45_ = lean_ctor_get(v_x_43_, 1);
v___x_46_ = lean_unbox_uint32(v_head_44_);
v___x_47_ = l_Std_Http_Internal_quoteCore___redArg(v___x_46_);
v___x_48_ = lean_string_append(v_x_42_, v___x_47_);
lean_dec_ref(v___x_47_);
v_x_42_ = v___x_48_;
v_x_43_ = v_tail_45_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Http_Internal_quoteHttpString_spec__0___boxed(lean_object* v_x_50_, lean_object* v_x_51_){
_start:
{
lean_object* v_res_52_; 
v_res_52_ = l_List_foldl___at___00Std_Http_Internal_quoteHttpString_spec__0(v_x_50_, v_x_51_);
lean_dec(v_x_51_);
return v_res_52_;
}
}
LEAN_EXPORT uint8_t l_List_all___at___00Std_Http_Internal_quoteHttpString_spec__1(lean_object* v_x_53_){
_start:
{
if (lean_obj_tag(v_x_53_) == 0)
{
uint8_t v___x_54_; 
v___x_54_ = 1;
return v___x_54_;
}
else
{
lean_object* v_head_55_; lean_object* v_tail_56_; uint32_t v___x_57_; uint32_t v___x_58_; uint8_t v___x_59_; 
v_head_55_ = lean_ctor_get(v_x_53_, 0);
v_tail_56_ = lean_ctor_get(v_x_53_, 1);
v___x_57_ = 33;
v___x_58_ = lean_unbox_uint32(v_head_55_);
v___x_59_ = lean_uint32_dec_eq(v___x_58_, v___x_57_);
if (v___x_59_ == 0)
{
uint32_t v___x_60_; uint32_t v___x_61_; uint8_t v___x_62_; 
v___x_60_ = 35;
v___x_61_ = lean_unbox_uint32(v_head_55_);
v___x_62_ = lean_uint32_dec_eq(v___x_61_, v___x_60_);
if (v___x_62_ == 0)
{
uint32_t v___x_63_; uint32_t v___x_64_; uint8_t v___x_65_; 
v___x_63_ = 36;
v___x_64_ = lean_unbox_uint32(v_head_55_);
v___x_65_ = lean_uint32_dec_eq(v___x_64_, v___x_63_);
if (v___x_65_ == 0)
{
uint32_t v___x_66_; uint32_t v___x_67_; uint8_t v___x_68_; 
v___x_66_ = 37;
v___x_67_ = lean_unbox_uint32(v_head_55_);
v___x_68_ = lean_uint32_dec_eq(v___x_67_, v___x_66_);
if (v___x_68_ == 0)
{
uint32_t v___x_69_; uint32_t v___x_70_; uint8_t v___x_71_; 
v___x_69_ = 38;
v___x_70_ = lean_unbox_uint32(v_head_55_);
v___x_71_ = lean_uint32_dec_eq(v___x_70_, v___x_69_);
if (v___x_71_ == 0)
{
uint32_t v___x_72_; uint32_t v___x_73_; uint8_t v___x_74_; 
v___x_72_ = 39;
v___x_73_ = lean_unbox_uint32(v_head_55_);
v___x_74_ = lean_uint32_dec_eq(v___x_73_, v___x_72_);
if (v___x_74_ == 0)
{
uint32_t v___x_75_; uint32_t v___x_76_; uint8_t v___x_77_; 
v___x_75_ = 42;
v___x_76_ = lean_unbox_uint32(v_head_55_);
v___x_77_ = lean_uint32_dec_eq(v___x_76_, v___x_75_);
if (v___x_77_ == 0)
{
uint32_t v___x_78_; uint32_t v___x_79_; uint8_t v___x_80_; 
v___x_78_ = 43;
v___x_79_ = lean_unbox_uint32(v_head_55_);
v___x_80_ = lean_uint32_dec_eq(v___x_79_, v___x_78_);
if (v___x_80_ == 0)
{
uint32_t v___x_81_; uint32_t v___x_82_; uint8_t v___x_83_; 
v___x_81_ = 45;
v___x_82_ = lean_unbox_uint32(v_head_55_);
v___x_83_ = lean_uint32_dec_eq(v___x_82_, v___x_81_);
if (v___x_83_ == 0)
{
uint32_t v___x_84_; uint32_t v___x_85_; uint8_t v___x_86_; 
v___x_84_ = 46;
v___x_85_ = lean_unbox_uint32(v_head_55_);
v___x_86_ = lean_uint32_dec_eq(v___x_85_, v___x_84_);
if (v___x_86_ == 0)
{
uint32_t v___x_87_; uint32_t v___x_88_; uint8_t v___x_89_; 
v___x_87_ = 94;
v___x_88_ = lean_unbox_uint32(v_head_55_);
v___x_89_ = lean_uint32_dec_eq(v___x_88_, v___x_87_);
if (v___x_89_ == 0)
{
uint32_t v___x_90_; uint32_t v___x_91_; uint8_t v___x_92_; 
v___x_90_ = 95;
v___x_91_ = lean_unbox_uint32(v_head_55_);
v___x_92_ = lean_uint32_dec_eq(v___x_91_, v___x_90_);
if (v___x_92_ == 0)
{
uint32_t v___x_93_; uint32_t v___x_94_; uint8_t v___x_95_; 
v___x_93_ = 96;
v___x_94_ = lean_unbox_uint32(v_head_55_);
v___x_95_ = lean_uint32_dec_eq(v___x_94_, v___x_93_);
if (v___x_95_ == 0)
{
uint32_t v___x_96_; uint32_t v___x_97_; uint8_t v___x_98_; 
v___x_96_ = 124;
v___x_97_ = lean_unbox_uint32(v_head_55_);
v___x_98_ = lean_uint32_dec_eq(v___x_97_, v___x_96_);
if (v___x_98_ == 0)
{
uint32_t v___x_99_; uint32_t v___x_100_; uint8_t v___x_101_; 
v___x_99_ = 126;
v___x_100_ = lean_unbox_uint32(v_head_55_);
v___x_101_ = lean_uint32_dec_eq(v___x_100_, v___x_99_);
if (v___x_101_ == 0)
{
uint32_t v___x_118_; uint32_t v___x_119_; uint8_t v___x_120_; 
v___x_118_ = 48;
v___x_119_ = lean_unbox_uint32(v_head_55_);
v___x_120_ = lean_uint32_dec_le(v___x_118_, v___x_119_);
if (v___x_120_ == 0)
{
goto v___jp_110_;
}
else
{
uint32_t v___x_121_; uint32_t v___x_122_; uint8_t v___x_123_; 
v___x_121_ = 57;
v___x_122_ = lean_unbox_uint32(v_head_55_);
v___x_123_ = lean_uint32_dec_le(v___x_122_, v___x_121_);
if (v___x_123_ == 0)
{
goto v___jp_110_;
}
else
{
v_x_53_ = v_tail_56_;
goto _start;
}
}
v___jp_102_:
{
uint32_t v___x_103_; uint32_t v___x_104_; uint8_t v___x_105_; 
v___x_103_ = 97;
v___x_104_ = lean_unbox_uint32(v_head_55_);
v___x_105_ = lean_uint32_dec_le(v___x_103_, v___x_104_);
if (v___x_105_ == 0)
{
return v___x_105_;
}
else
{
uint32_t v___x_106_; uint32_t v___x_107_; uint8_t v___x_108_; 
v___x_106_ = 122;
v___x_107_ = lean_unbox_uint32(v_head_55_);
v___x_108_ = lean_uint32_dec_le(v___x_107_, v___x_106_);
if (v___x_108_ == 0)
{
return v___x_108_;
}
else
{
v_x_53_ = v_tail_56_;
goto _start;
}
}
}
v___jp_110_:
{
uint32_t v___x_111_; uint32_t v___x_112_; uint8_t v___x_113_; 
v___x_111_ = 65;
v___x_112_ = lean_unbox_uint32(v_head_55_);
v___x_113_ = lean_uint32_dec_le(v___x_111_, v___x_112_);
if (v___x_113_ == 0)
{
goto v___jp_102_;
}
else
{
uint32_t v___x_114_; uint32_t v___x_115_; uint8_t v___x_116_; 
v___x_114_ = 90;
v___x_115_ = lean_unbox_uint32(v_head_55_);
v___x_116_ = lean_uint32_dec_le(v___x_115_, v___x_114_);
if (v___x_116_ == 0)
{
goto v___jp_102_;
}
else
{
v_x_53_ = v_tail_56_;
goto _start;
}
}
}
}
else
{
v_x_53_ = v_tail_56_;
goto _start;
}
}
else
{
v_x_53_ = v_tail_56_;
goto _start;
}
}
else
{
v_x_53_ = v_tail_56_;
goto _start;
}
}
else
{
v_x_53_ = v_tail_56_;
goto _start;
}
}
else
{
v_x_53_ = v_tail_56_;
goto _start;
}
}
else
{
v_x_53_ = v_tail_56_;
goto _start;
}
}
else
{
v_x_53_ = v_tail_56_;
goto _start;
}
}
else
{
v_x_53_ = v_tail_56_;
goto _start;
}
}
else
{
v_x_53_ = v_tail_56_;
goto _start;
}
}
else
{
v_x_53_ = v_tail_56_;
goto _start;
}
}
else
{
v_x_53_ = v_tail_56_;
goto _start;
}
}
else
{
v_x_53_ = v_tail_56_;
goto _start;
}
}
else
{
v_x_53_ = v_tail_56_;
goto _start;
}
}
else
{
v_x_53_ = v_tail_56_;
goto _start;
}
}
else
{
v_x_53_ = v_tail_56_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_List_all___at___00Std_Http_Internal_quoteHttpString_spec__1___boxed(lean_object* v_x_140_){
_start:
{
uint8_t v_res_141_; lean_object* v_r_142_; 
v_res_141_ = l_List_all___at___00Std_Http_Internal_quoteHttpString_spec__1(v_x_140_);
lean_dec(v_x_140_);
v_r_142_ = lean_box(v_res_141_);
return v_r_142_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_quoteHttpString___redArg(lean_object* v_s_144_){
_start:
{
lean_object* v_sl_145_; uint8_t v___x_150_; 
lean_inc_ref(v_s_144_);
v_sl_145_ = l_String_toListImpl(v_s_144_);
v___x_150_ = l_List_all___at___00Std_Http_Internal_quoteHttpString_spec__1(v_sl_145_);
if (v___x_150_ == 0)
{
lean_dec_ref(v_s_144_);
goto v___jp_146_;
}
else
{
uint8_t v___x_151_; 
v___x_151_ = l_List_isEmpty___redArg(v_sl_145_);
if (v___x_151_ == 0)
{
lean_dec(v_sl_145_);
return v_s_144_;
}
else
{
lean_dec_ref(v_s_144_);
goto v___jp_146_;
}
}
v___jp_146_:
{
lean_object* v___x_147_; lean_object* v___x_148_; lean_object* v___x_149_; 
v___x_147_ = ((lean_object*)(l_Std_Http_Internal_quoteHttpString___redArg___closed__0));
v___x_148_ = l_List_foldl___at___00Std_Http_Internal_quoteHttpString_spec__0(v___x_147_, v_sl_145_);
lean_dec(v_sl_145_);
v___x_149_ = lean_string_append(v___x_148_, v___x_147_);
return v___x_149_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_quoteHttpString(lean_object* v_s_152_, lean_object* v_h_153_){
_start:
{
lean_object* v___x_154_; 
v___x_154_ = l_Std_Http_Internal_quoteHttpString___redArg(v_s_152_);
return v___x_154_;
}
}
LEAN_EXPORT uint8_t l_List_all___at___00Std_Http_Internal_quoteHttpString_x3f_spec__0(lean_object* v_x_155_){
_start:
{
if (lean_obj_tag(v_x_155_) == 0)
{
uint8_t v___x_156_; 
v___x_156_ = 1;
return v___x_156_;
}
else
{
lean_object* v_head_157_; lean_object* v_tail_158_; uint32_t v___x_159_; uint32_t v___x_160_; uint8_t v___x_161_; 
v_head_157_ = lean_ctor_get(v_x_155_, 0);
v_tail_158_ = lean_ctor_get(v_x_155_, 1);
v___x_159_ = 9;
v___x_160_ = lean_unbox_uint32(v_head_157_);
v___x_161_ = lean_uint32_dec_eq(v___x_160_, v___x_159_);
if (v___x_161_ == 0)
{
uint32_t v___x_162_; uint32_t v___x_163_; uint8_t v___x_164_; 
v___x_162_ = 32;
v___x_163_ = lean_unbox_uint32(v_head_157_);
v___x_164_ = lean_uint32_dec_eq(v___x_163_, v___x_162_);
if (v___x_164_ == 0)
{
uint32_t v___x_165_; uint32_t v___x_166_; uint8_t v___x_167_; 
v___x_165_ = 33;
v___x_166_ = lean_unbox_uint32(v_head_157_);
v___x_167_ = lean_uint32_dec_eq(v___x_166_, v___x_165_);
if (v___x_167_ == 0)
{
uint32_t v___x_185_; uint32_t v___x_186_; uint8_t v___x_187_; 
v___x_185_ = 35;
v___x_186_ = lean_unbox_uint32(v_head_157_);
v___x_187_ = lean_uint32_dec_le(v___x_185_, v___x_186_);
if (v___x_187_ == 0)
{
goto v___jp_177_;
}
else
{
uint32_t v___x_188_; uint32_t v___x_189_; uint8_t v___x_190_; 
v___x_188_ = 91;
v___x_189_ = lean_unbox_uint32(v_head_157_);
v___x_190_ = lean_uint32_dec_le(v___x_189_, v___x_188_);
if (v___x_190_ == 0)
{
goto v___jp_177_;
}
else
{
v_x_155_ = v_tail_158_;
goto _start;
}
}
v___jp_168_:
{
if (v___x_161_ == 0)
{
if (v___x_164_ == 0)
{
uint32_t v___x_169_; uint8_t v___x_170_; 
v___x_169_ = lean_unbox_uint32(v_head_157_);
v___x_170_ = lean_uint32_dec_le(v___x_165_, v___x_169_);
if (v___x_170_ == 0)
{
return v___x_170_;
}
else
{
uint32_t v___x_171_; uint32_t v___x_172_; uint8_t v___x_173_; 
v___x_171_ = 126;
v___x_172_ = lean_unbox_uint32(v_head_157_);
v___x_173_ = lean_uint32_dec_le(v___x_172_, v___x_171_);
if (v___x_173_ == 0)
{
return v___x_173_;
}
else
{
v_x_155_ = v_tail_158_;
goto _start;
}
}
}
else
{
v_x_155_ = v_tail_158_;
goto _start;
}
}
else
{
v_x_155_ = v_tail_158_;
goto _start;
}
}
v___jp_177_:
{
uint32_t v___x_178_; uint32_t v___x_179_; uint8_t v___x_180_; 
v___x_178_ = 93;
v___x_179_ = lean_unbox_uint32(v_head_157_);
v___x_180_ = lean_uint32_dec_le(v___x_178_, v___x_179_);
if (v___x_180_ == 0)
{
goto v___jp_168_;
}
else
{
uint32_t v___x_181_; uint32_t v___x_182_; uint8_t v___x_183_; 
v___x_181_ = 126;
v___x_182_ = lean_unbox_uint32(v_head_157_);
v___x_183_ = lean_uint32_dec_le(v___x_182_, v___x_181_);
if (v___x_183_ == 0)
{
goto v___jp_168_;
}
else
{
v_x_155_ = v_tail_158_;
goto _start;
}
}
}
}
else
{
v_x_155_ = v_tail_158_;
goto _start;
}
}
else
{
v_x_155_ = v_tail_158_;
goto _start;
}
}
else
{
v_x_155_ = v_tail_158_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_List_all___at___00Std_Http_Internal_quoteHttpString_x3f_spec__0___boxed(lean_object* v_x_195_){
_start:
{
uint8_t v_res_196_; lean_object* v_r_197_; 
v_res_196_ = l_List_all___at___00Std_Http_Internal_quoteHttpString_x3f_spec__0(v_x_195_);
lean_dec(v_x_195_);
v_r_197_ = lean_box(v_res_196_);
return v_r_197_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_quoteHttpString_x3f(lean_object* v_s_198_){
_start:
{
lean_object* v___x_199_; uint8_t v___x_200_; 
lean_inc_ref(v_s_198_);
v___x_199_ = l_String_toListImpl(v_s_198_);
v___x_200_ = l_List_all___at___00Std_Http_Internal_quoteHttpString_x3f_spec__0(v___x_199_);
lean_dec(v___x_199_);
if (v___x_200_ == 0)
{
lean_object* v___x_201_; 
lean_dec_ref(v_s_198_);
v___x_201_ = lean_box(0);
return v___x_201_;
}
else
{
lean_object* v___x_202_; lean_object* v___x_203_; 
v___x_202_ = l_Std_Http_Internal_quoteHttpString___redArg(v_s_198_);
v___x_203_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_203_, 0, v___x_202_);
return v___x_203_;
}
}
}
LEAN_EXPORT lean_object* l_panic___at___00Std_Http_Internal_quoteHttpString_x21_spec__0(lean_object* v_msg_204_){
_start:
{
lean_object* v___x_205_; lean_object* v___x_206_; 
v___x_205_ = ((lean_object*)(l_Std_Http_Internal_quoteCore___redArg___closed__0));
v___x_206_ = lean_panic_fn_borrowed(v___x_205_, v_msg_204_);
return v___x_206_;
}
}
static lean_object* _init_l_Std_Http_Internal_quoteHttpString_x21___closed__3(void){
_start:
{
lean_object* v___x_210_; lean_object* v___x_211_; lean_object* v___x_212_; lean_object* v___x_213_; lean_object* v___x_214_; lean_object* v___x_215_; 
v___x_210_ = ((lean_object*)(l_Std_Http_Internal_quoteHttpString_x21___closed__2));
v___x_211_ = lean_unsigned_to_nat(12u);
v___x_212_ = lean_unsigned_to_nat(90u);
v___x_213_ = ((lean_object*)(l_Std_Http_Internal_quoteHttpString_x21___closed__1));
v___x_214_ = ((lean_object*)(l_Std_Http_Internal_quoteHttpString_x21___closed__0));
v___x_215_ = l_mkPanicMessageWithDecl(v___x_214_, v___x_213_, v___x_212_, v___x_211_, v___x_210_);
return v___x_215_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_quoteHttpString_x21(lean_object* v_s_216_){
_start:
{
lean_object* v___x_217_; 
v___x_217_ = l_Std_Http_Internal_quoteHttpString_x3f(v_s_216_);
if (lean_obj_tag(v___x_217_) == 0)
{
lean_object* v___x_218_; lean_object* v___x_219_; 
v___x_218_ = lean_obj_once(&l_Std_Http_Internal_quoteHttpString_x21___closed__3, &l_Std_Http_Internal_quoteHttpString_x21___closed__3_once, _init_l_Std_Http_Internal_quoteHttpString_x21___closed__3);
v___x_219_ = l_panic___at___00Std_Http_Internal_quoteHttpString_x21_spec__0(v___x_218_);
return v___x_219_;
}
else
{
lean_object* v_val_220_; 
v_val_220_ = lean_ctor_get(v___x_217_, 0);
lean_inc(v_val_220_);
lean_dec_ref_known(v___x_217_, 1);
return v_val_220_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_String_0__Std_Http_Internal_UnquoteState_ctorIdx___impl(lean_object* v_x_221_){
_start:
{
lean_object* v___x_222_; 
v___x_222_ = lean_obj_tag_nat(v_x_221_);
return v___x_222_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_String_0__Std_Http_Internal_UnquoteState_ctorIdx___impl___boxed(lean_object* v_x_223_){
_start:
{
lean_object* v_res_224_; 
v_res_224_ = l___private_Std_Http_Internal_String_0__Std_Http_Internal_UnquoteState_ctorIdx___impl(v_x_223_);
lean_dec(v_x_223_);
return v_res_224_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_String_0__Std_Http_Internal_UnquoteState_ctorElim___redArg(lean_object* v_t_225_, lean_object* v_k_226_){
_start:
{
switch(lean_obj_tag(v_t_225_))
{
case 1:
{
uint8_t v_escaped_227_; lean_object* v_acc_228_; lean_object* v___x_229_; lean_object* v___x_230_; 
v_escaped_227_ = lean_ctor_get_uint8(v_t_225_, sizeof(void*)*1);
v_acc_228_ = lean_ctor_get(v_t_225_, 0);
lean_inc_ref(v_acc_228_);
lean_dec_ref_known(v_t_225_, 1);
v___x_229_ = lean_box(v_escaped_227_);
v___x_230_ = lean_apply_2(v_k_226_, v___x_229_, v_acc_228_);
return v___x_230_;
}
case 2:
{
lean_object* v_result_231_; lean_object* v___x_232_; 
v_result_231_ = lean_ctor_get(v_t_225_, 0);
lean_inc_ref(v_result_231_);
lean_dec_ref_known(v_t_225_, 1);
v___x_232_ = lean_apply_1(v_k_226_, v_result_231_);
return v___x_232_;
}
default: 
{
lean_dec(v_t_225_);
return v_k_226_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_String_0__Std_Http_Internal_UnquoteState_ctorElim(lean_object* v_motive_233_, lean_object* v_ctorIdx_234_, lean_object* v_t_235_, lean_object* v_h_236_, lean_object* v_k_237_){
_start:
{
lean_object* v___x_238_; 
v___x_238_ = l___private_Std_Http_Internal_String_0__Std_Http_Internal_UnquoteState_ctorElim___redArg(v_t_235_, v_k_237_);
return v___x_238_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_String_0__Std_Http_Internal_UnquoteState_ctorElim___boxed(lean_object* v_motive_239_, lean_object* v_ctorIdx_240_, lean_object* v_t_241_, lean_object* v_h_242_, lean_object* v_k_243_){
_start:
{
lean_object* v_res_244_; 
v_res_244_ = l___private_Std_Http_Internal_String_0__Std_Http_Internal_UnquoteState_ctorElim(v_motive_239_, v_ctorIdx_240_, v_t_241_, v_h_242_, v_k_243_);
lean_dec(v_ctorIdx_240_);
return v_res_244_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_String_0__Std_Http_Internal_UnquoteState_start_elim___redArg(lean_object* v_t_245_, lean_object* v_start_246_){
_start:
{
lean_object* v___x_247_; 
v___x_247_ = l___private_Std_Http_Internal_String_0__Std_Http_Internal_UnquoteState_ctorElim___redArg(v_t_245_, v_start_246_);
return v___x_247_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_String_0__Std_Http_Internal_UnquoteState_start_elim(lean_object* v_motive_248_, lean_object* v_t_249_, lean_object* v_h_250_, lean_object* v_start_251_){
_start:
{
lean_object* v___x_252_; 
v___x_252_ = l___private_Std_Http_Internal_String_0__Std_Http_Internal_UnquoteState_ctorElim___redArg(v_t_249_, v_start_251_);
return v___x_252_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_String_0__Std_Http_Internal_UnquoteState_valid_elim___redArg(lean_object* v_t_253_, lean_object* v_valid_254_){
_start:
{
lean_object* v___x_255_; 
v___x_255_ = l___private_Std_Http_Internal_String_0__Std_Http_Internal_UnquoteState_ctorElim___redArg(v_t_253_, v_valid_254_);
return v___x_255_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_String_0__Std_Http_Internal_UnquoteState_valid_elim(lean_object* v_motive_256_, lean_object* v_t_257_, lean_object* v_h_258_, lean_object* v_valid_259_){
_start:
{
lean_object* v___x_260_; 
v___x_260_ = l___private_Std_Http_Internal_String_0__Std_Http_Internal_UnquoteState_ctorElim___redArg(v_t_257_, v_valid_259_);
return v___x_260_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_String_0__Std_Http_Internal_UnquoteState_done_elim___redArg(lean_object* v_t_261_, lean_object* v_done_262_){
_start:
{
lean_object* v___x_263_; 
v___x_263_ = l___private_Std_Http_Internal_String_0__Std_Http_Internal_UnquoteState_ctorElim___redArg(v_t_261_, v_done_262_);
return v___x_263_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_String_0__Std_Http_Internal_UnquoteState_done_elim(lean_object* v_motive_264_, lean_object* v_t_265_, lean_object* v_h_266_, lean_object* v_done_267_){
_start:
{
lean_object* v___x_268_; 
v___x_268_ = l___private_Std_Http_Internal_String_0__Std_Http_Internal_UnquoteState_ctorElim___redArg(v_t_265_, v_done_267_);
return v___x_268_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_String_0__Std_Http_Internal_UnquoteState_invalid_elim___redArg(lean_object* v_t_269_, lean_object* v_invalid_270_){
_start:
{
lean_object* v___x_271_; 
v___x_271_ = l___private_Std_Http_Internal_String_0__Std_Http_Internal_UnquoteState_ctorElim___redArg(v_t_269_, v_invalid_270_);
return v___x_271_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Internal_String_0__Std_Http_Internal_UnquoteState_invalid_elim(lean_object* v_motive_272_, lean_object* v_t_273_, lean_object* v_h_274_, lean_object* v_invalid_275_){
_start:
{
lean_object* v___x_276_; 
v___x_276_ = l___private_Std_Http_Internal_String_0__Std_Http_Internal_UnquoteState_ctorElim___redArg(v_t_273_, v_invalid_275_);
return v___x_276_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Std_Http_Internal_unquoteHttpString_x3f_spec__0___flat(lean_object* v_str_277_, lean_object* v_startInclusive_278_, lean_object* v_endExclusive_279_, lean_object* v_pos_280_){
_start:
{
lean_object* v___x_281_; lean_object* v___x_282_; lean_object* v___x_283_; uint8_t v_decide_284_; 
v___x_281_ = lean_nat_add(v_startInclusive_278_, v_pos_280_);
v___x_282_ = lean_unsigned_to_nat(0u);
v___x_283_ = lean_nat_sub(v_endExclusive_279_, v___x_281_);
v_decide_284_ = lean_nat_dec_eq(v___x_282_, v___x_283_);
lean_dec(v___x_283_);
if (v_decide_284_ == 0)
{
uint32_t v___x_293_; uint32_t v___x_294_; uint8_t v___x_295_; 
v___x_293_ = lean_string_utf8_get_fast(v_str_277_, v___x_281_);
v___x_294_ = 33;
v___x_295_ = lean_uint32_dec_eq(v___x_293_, v___x_294_);
if (v___x_295_ == 0)
{
uint32_t v___x_296_; uint8_t v___x_297_; 
v___x_296_ = 35;
v___x_297_ = lean_uint32_dec_eq(v___x_293_, v___x_296_);
if (v___x_297_ == 0)
{
uint32_t v___x_298_; uint8_t v___x_299_; 
v___x_298_ = 36;
v___x_299_ = lean_uint32_dec_eq(v___x_293_, v___x_298_);
if (v___x_299_ == 0)
{
uint32_t v___x_300_; uint8_t v___x_301_; 
v___x_300_ = 37;
v___x_301_ = lean_uint32_dec_eq(v___x_293_, v___x_300_);
if (v___x_301_ == 0)
{
uint32_t v___x_302_; uint8_t v___x_303_; 
v___x_302_ = 38;
v___x_303_ = lean_uint32_dec_eq(v___x_293_, v___x_302_);
if (v___x_303_ == 0)
{
uint32_t v___x_304_; uint8_t v___x_305_; 
v___x_304_ = 39;
v___x_305_ = lean_uint32_dec_eq(v___x_293_, v___x_304_);
if (v___x_305_ == 0)
{
uint32_t v___x_306_; uint8_t v___x_307_; 
v___x_306_ = 42;
v___x_307_ = lean_uint32_dec_eq(v___x_293_, v___x_306_);
if (v___x_307_ == 0)
{
uint32_t v___x_308_; uint8_t v___x_309_; 
v___x_308_ = 43;
v___x_309_ = lean_uint32_dec_eq(v___x_293_, v___x_308_);
if (v___x_309_ == 0)
{
uint32_t v___x_310_; uint8_t v___x_311_; 
v___x_310_ = 45;
v___x_311_ = lean_uint32_dec_eq(v___x_293_, v___x_310_);
if (v___x_311_ == 0)
{
uint32_t v___x_312_; uint8_t v___x_313_; 
v___x_312_ = 46;
v___x_313_ = lean_uint32_dec_eq(v___x_293_, v___x_312_);
if (v___x_313_ == 0)
{
uint32_t v___x_314_; uint8_t v___x_315_; 
v___x_314_ = 94;
v___x_315_ = lean_uint32_dec_eq(v___x_293_, v___x_314_);
if (v___x_315_ == 0)
{
uint32_t v___x_316_; uint8_t v___x_317_; 
v___x_316_ = 95;
v___x_317_ = lean_uint32_dec_eq(v___x_293_, v___x_316_);
if (v___x_317_ == 0)
{
uint32_t v___x_318_; uint8_t v___x_319_; 
v___x_318_ = 96;
v___x_319_ = lean_uint32_dec_eq(v___x_293_, v___x_318_);
if (v___x_319_ == 0)
{
uint32_t v___x_320_; uint8_t v___x_321_; 
v___x_320_ = 124;
v___x_321_ = lean_uint32_dec_eq(v___x_293_, v___x_320_);
if (v___x_321_ == 0)
{
uint32_t v___x_322_; uint8_t v___x_323_; 
v___x_322_ = 126;
v___x_323_ = lean_uint32_dec_eq(v___x_293_, v___x_322_);
if (v___x_323_ == 0)
{
uint32_t v___x_334_; uint8_t v___x_335_; 
v___x_334_ = 48;
v___x_335_ = lean_uint32_dec_le(v___x_334_, v___x_293_);
if (v___x_335_ == 0)
{
goto v___jp_329_;
}
else
{
uint32_t v___x_336_; uint8_t v___x_337_; 
v___x_336_ = 57;
v___x_337_ = lean_uint32_dec_le(v___x_293_, v___x_336_);
if (v___x_337_ == 0)
{
goto v___jp_329_;
}
else
{
goto v___jp_285_;
}
}
v___jp_324_:
{
uint32_t v___x_325_; uint8_t v___x_326_; 
v___x_325_ = 97;
v___x_326_ = lean_uint32_dec_le(v___x_325_, v___x_293_);
if (v___x_326_ == 0)
{
lean_dec(v___x_281_);
return v_pos_280_;
}
else
{
uint32_t v___x_327_; uint8_t v___x_328_; 
v___x_327_ = 122;
v___x_328_ = lean_uint32_dec_le(v___x_293_, v___x_327_);
if (v___x_328_ == 0)
{
lean_dec(v___x_281_);
return v_pos_280_;
}
else
{
goto v___jp_285_;
}
}
}
v___jp_329_:
{
uint32_t v___x_330_; uint8_t v___x_331_; 
v___x_330_ = 65;
v___x_331_ = lean_uint32_dec_le(v___x_330_, v___x_293_);
if (v___x_331_ == 0)
{
goto v___jp_324_;
}
else
{
uint32_t v___x_332_; uint8_t v___x_333_; 
v___x_332_ = 90;
v___x_333_ = lean_uint32_dec_le(v___x_293_, v___x_332_);
if (v___x_333_ == 0)
{
goto v___jp_324_;
}
else
{
goto v___jp_285_;
}
}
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
}
else
{
goto v___jp_285_;
}
v___jp_285_:
{
lean_object* v___x_286_; lean_object* v___x_287_; lean_object* v___x_288_; lean_object* v___x_289_; lean_object* v___x_290_; uint8_t v___x_291_; 
v___x_286_ = lean_string_utf8_next_fast(v_str_277_, v___x_281_);
v___x_287_ = lean_nat_sub(v___x_286_, v___x_281_);
lean_dec(v___x_281_);
v___x_288_ = lean_nat_add(v_pos_280_, v___x_287_);
lean_dec(v___x_287_);
v___x_289_ = lean_unsigned_to_nat(1u);
v___x_290_ = lean_nat_add(v_pos_280_, v___x_289_);
v___x_291_ = lean_nat_dec_le(v___x_290_, v___x_288_);
lean_dec(v___x_290_);
if (v___x_291_ == 0)
{
lean_dec(v___x_288_);
return v_pos_280_;
}
else
{
lean_dec(v_pos_280_);
v_pos_280_ = v___x_288_;
goto _start;
}
}
}
else
{
lean_dec(v___x_281_);
return v_pos_280_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Std_Http_Internal_unquoteHttpString_x3f_spec__0___flat___boxed(lean_object* v_str_338_, lean_object* v_startInclusive_339_, lean_object* v_endExclusive_340_, lean_object* v_pos_341_){
_start:
{
lean_object* v_res_342_; 
v_res_342_ = l_String_Slice_Pos_skipWhile___at___00Std_Http_Internal_unquoteHttpString_x3f_spec__0___flat(v_str_338_, v_startInclusive_339_, v_endExclusive_340_, v_pos_341_);
lean_dec(v_endExclusive_340_);
lean_dec(v_startInclusive_339_);
lean_dec_ref(v_str_338_);
return v_res_342_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Std_Http_Internal_unquoteHttpString_x3f_spec__1___redArg(lean_object* v___x_343_, lean_object* v___x_344_, uint32_t v___x_345_, lean_object* v___x_346_, lean_object* v_s_347_, lean_object* v_a_348_, lean_object* v_b_349_){
_start:
{
uint8_t v_decide_350_; 
v_decide_350_ = lean_nat_dec_eq(v_a_348_, v___x_346_);
if (v_decide_350_ == 0)
{
uint32_t v___x_351_; uint8_t v_decide_352_; uint32_t v___x_353_; lean_object* v___x_354_; 
v___x_351_ = 34;
v_decide_352_ = lean_nat_dec_eq(v___x_343_, v___x_344_);
v___x_353_ = lean_string_utf8_get_fast(v_s_347_, v_a_348_);
v___x_354_ = lean_string_utf8_next_fast(v_s_347_, v_a_348_);
lean_dec(v_a_348_);
switch(lean_obj_tag(v_b_349_))
{
case 0:
{
uint8_t v___x_355_; 
v___x_355_ = lean_uint32_dec_eq(v___x_353_, v___x_351_);
if (v___x_355_ == 0)
{
lean_object* v___x_356_; 
v___x_356_ = lean_box(3);
v_a_348_ = v___x_354_;
v_b_349_ = v___x_356_;
goto _start;
}
else
{
lean_object* v___x_358_; lean_object* v___x_359_; 
v___x_358_ = ((lean_object*)(l_Std_Http_Internal_quoteCore___redArg___closed__0));
v___x_359_ = lean_alloc_ctor(1, 1, 1);
lean_ctor_set(v___x_359_, 0, v___x_358_);
lean_ctor_set_uint8(v___x_359_, sizeof(void*)*1, v_decide_352_);
v_a_348_ = v___x_354_;
v_b_349_ = v___x_359_;
goto _start;
}
}
case 1:
{
uint8_t v_escaped_361_; 
v_escaped_361_ = lean_ctor_get_uint8(v_b_349_, sizeof(void*)*1);
if (v_escaped_361_ == 0)
{
lean_object* v_acc_362_; lean_object* v___x_364_; uint8_t v_isShared_365_; uint8_t v_isSharedCheck_401_; 
v_acc_362_ = lean_ctor_get(v_b_349_, 0);
v_isSharedCheck_401_ = !lean_is_exclusive(v_b_349_);
if (v_isSharedCheck_401_ == 0)
{
v___x_364_ = v_b_349_;
v_isShared_365_ = v_isSharedCheck_401_;
goto v_resetjp_363_;
}
else
{
lean_inc(v_acc_362_);
lean_dec(v_b_349_);
v___x_364_ = lean_box(0);
v_isShared_365_ = v_isSharedCheck_401_;
goto v_resetjp_363_;
}
v_resetjp_363_:
{
uint32_t v___x_366_; uint8_t v___x_367_; 
v___x_366_ = 92;
v___x_367_ = lean_uint32_dec_eq(v___x_353_, v___x_366_);
if (v___x_367_ == 0)
{
uint8_t v___x_368_; 
v___x_368_ = lean_uint32_dec_eq(v___x_353_, v___x_351_);
if (v___x_368_ == 0)
{
uint32_t v___x_375_; uint8_t v___x_376_; 
v___x_375_ = 9;
v___x_376_ = lean_uint32_dec_eq(v___x_353_, v___x_375_);
if (v___x_376_ == 0)
{
uint32_t v___x_377_; uint8_t v___x_378_; 
v___x_377_ = 32;
v___x_378_ = lean_uint32_dec_eq(v___x_353_, v___x_377_);
if (v___x_378_ == 0)
{
uint32_t v___x_379_; uint8_t v___x_380_; 
v___x_379_ = 33;
v___x_380_ = lean_uint32_dec_eq(v___x_353_, v___x_379_);
if (v___x_380_ == 0)
{
uint32_t v___x_390_; uint8_t v___x_391_; 
v___x_390_ = 35;
v___x_391_ = lean_uint32_dec_le(v___x_390_, v___x_353_);
if (v___x_391_ == 0)
{
goto v___jp_381_;
}
else
{
uint32_t v___x_392_; uint8_t v___x_393_; 
v___x_392_ = 91;
v___x_393_ = lean_uint32_dec_le(v___x_353_, v___x_392_);
if (v___x_393_ == 0)
{
goto v___jp_381_;
}
else
{
goto v___jp_369_;
}
}
v___jp_381_:
{
uint32_t v___x_382_; uint8_t v___x_383_; 
v___x_382_ = 93;
v___x_383_ = lean_uint32_dec_le(v___x_382_, v___x_353_);
if (v___x_383_ == 0)
{
lean_object* v___x_384_; 
lean_del_object(v___x_364_);
lean_dec_ref(v_acc_362_);
v___x_384_ = lean_box(3);
v_a_348_ = v___x_354_;
v_b_349_ = v___x_384_;
goto _start;
}
else
{
uint32_t v___x_386_; uint8_t v___x_387_; 
v___x_386_ = 126;
v___x_387_ = lean_uint32_dec_le(v___x_353_, v___x_386_);
if (v___x_387_ == 0)
{
lean_object* v___x_388_; 
lean_del_object(v___x_364_);
lean_dec_ref(v_acc_362_);
v___x_388_ = lean_box(3);
v_a_348_ = v___x_354_;
v_b_349_ = v___x_388_;
goto _start;
}
else
{
goto v___jp_369_;
}
}
}
}
else
{
goto v___jp_369_;
}
}
else
{
goto v___jp_369_;
}
}
else
{
goto v___jp_369_;
}
v___jp_369_:
{
lean_object* v___x_370_; lean_object* v___x_372_; 
v___x_370_ = lean_string_push(v_acc_362_, v___x_353_);
if (v_isShared_365_ == 0)
{
lean_ctor_set(v___x_364_, 0, v___x_370_);
v___x_372_ = v___x_364_;
goto v_reusejp_371_;
}
else
{
lean_object* v_reuseFailAlloc_374_; 
v_reuseFailAlloc_374_ = lean_alloc_ctor(1, 1, 1);
lean_ctor_set(v_reuseFailAlloc_374_, 0, v___x_370_);
v___x_372_ = v_reuseFailAlloc_374_;
goto v_reusejp_371_;
}
v_reusejp_371_:
{
lean_ctor_set_uint8(v___x_372_, sizeof(void*)*1, v___x_368_);
v_a_348_ = v___x_354_;
v_b_349_ = v___x_372_;
goto _start;
}
}
}
else
{
lean_object* v___x_394_; 
lean_del_object(v___x_364_);
v___x_394_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_394_, 0, v_acc_362_);
v_a_348_ = v___x_354_;
v_b_349_ = v___x_394_;
goto _start;
}
}
else
{
uint8_t v___x_396_; lean_object* v___x_398_; 
v___x_396_ = lean_uint32_dec_eq(v___x_345_, v___x_351_);
if (v_isShared_365_ == 0)
{
v___x_398_ = v___x_364_;
goto v_reusejp_397_;
}
else
{
lean_object* v_reuseFailAlloc_400_; 
v_reuseFailAlloc_400_ = lean_alloc_ctor(1, 1, 1);
lean_ctor_set(v_reuseFailAlloc_400_, 0, v_acc_362_);
v___x_398_ = v_reuseFailAlloc_400_;
goto v_reusejp_397_;
}
v_reusejp_397_:
{
lean_ctor_set_uint8(v___x_398_, sizeof(void*)*1, v___x_396_);
v_a_348_ = v___x_354_;
v_b_349_ = v___x_398_;
goto _start;
}
}
}
}
else
{
lean_object* v_acc_402_; lean_object* v___x_404_; uint8_t v_isShared_405_; uint8_t v_isSharedCheck_424_; 
v_acc_402_ = lean_ctor_get(v_b_349_, 0);
v_isSharedCheck_424_ = !lean_is_exclusive(v_b_349_);
if (v_isSharedCheck_424_ == 0)
{
v___x_404_ = v_b_349_;
v_isShared_405_ = v_isSharedCheck_424_;
goto v_resetjp_403_;
}
else
{
lean_inc(v_acc_402_);
lean_dec(v_b_349_);
v___x_404_ = lean_box(0);
v_isShared_405_ = v_isSharedCheck_424_;
goto v_resetjp_403_;
}
v_resetjp_403_:
{
uint32_t v___x_412_; uint8_t v___x_413_; 
v___x_412_ = 9;
v___x_413_ = lean_uint32_dec_eq(v___x_353_, v___x_412_);
if (v___x_413_ == 0)
{
uint32_t v___x_414_; uint8_t v___x_415_; 
v___x_414_ = 32;
v___x_415_ = lean_uint32_dec_eq(v___x_353_, v___x_414_);
if (v___x_415_ == 0)
{
uint32_t v___x_416_; uint8_t v___x_417_; 
v___x_416_ = 33;
v___x_417_ = lean_uint32_dec_le(v___x_416_, v___x_353_);
if (v___x_417_ == 0)
{
lean_object* v___x_418_; 
lean_del_object(v___x_404_);
lean_dec_ref(v_acc_402_);
v___x_418_ = lean_box(3);
v_a_348_ = v___x_354_;
v_b_349_ = v___x_418_;
goto _start;
}
else
{
uint32_t v___x_420_; uint8_t v___x_421_; 
v___x_420_ = 126;
v___x_421_ = lean_uint32_dec_le(v___x_353_, v___x_420_);
if (v___x_421_ == 0)
{
lean_object* v___x_422_; 
lean_del_object(v___x_404_);
lean_dec_ref(v_acc_402_);
v___x_422_ = lean_box(3);
v_a_348_ = v___x_354_;
v_b_349_ = v___x_422_;
goto _start;
}
else
{
goto v___jp_406_;
}
}
}
else
{
goto v___jp_406_;
}
}
else
{
goto v___jp_406_;
}
v___jp_406_:
{
lean_object* v___x_407_; lean_object* v___x_409_; 
v___x_407_ = lean_string_push(v_acc_402_, v___x_353_);
if (v_isShared_405_ == 0)
{
lean_ctor_set(v___x_404_, 0, v___x_407_);
v___x_409_ = v___x_404_;
goto v_reusejp_408_;
}
else
{
lean_object* v_reuseFailAlloc_411_; 
v_reuseFailAlloc_411_ = lean_alloc_ctor(1, 1, 1);
lean_ctor_set(v_reuseFailAlloc_411_, 0, v___x_407_);
v___x_409_ = v_reuseFailAlloc_411_;
goto v_reusejp_408_;
}
v_reusejp_408_:
{
lean_ctor_set_uint8(v___x_409_, sizeof(void*)*1, v_decide_352_);
v_a_348_ = v___x_354_;
v_b_349_ = v___x_409_;
goto _start;
}
}
}
}
}
case 2:
{
lean_object* v___x_425_; 
lean_dec_ref_known(v_b_349_, 1);
v___x_425_ = lean_box(3);
v_a_348_ = v___x_354_;
v_b_349_ = v___x_425_;
goto _start;
}
default: 
{
v_a_348_ = v___x_354_;
goto _start;
}
}
}
else
{
lean_dec(v_a_348_);
return v_b_349_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Std_Http_Internal_unquoteHttpString_x3f_spec__1___redArg___boxed(lean_object* v___x_428_, lean_object* v___x_429_, lean_object* v___x_430_, lean_object* v___x_431_, lean_object* v_s_432_, lean_object* v_a_433_, lean_object* v_b_434_){
_start:
{
uint32_t v___x_2602__boxed_435_; lean_object* v_res_436_; 
v___x_2602__boxed_435_ = lean_unbox_uint32(v___x_430_);
lean_dec(v___x_430_);
v_res_436_ = l_WellFounded_opaqueFix_u2083___at___00Std_Http_Internal_unquoteHttpString_x3f_spec__1___redArg(v___x_428_, v___x_429_, v___x_2602__boxed_435_, v___x_431_, v_s_432_, v_a_433_, v_b_434_);
lean_dec_ref(v_s_432_);
lean_dec(v___x_431_);
lean_dec(v___x_429_);
lean_dec(v___x_428_);
return v_res_436_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_unquoteHttpString_x3f(lean_object* v_s_437_){
_start:
{
lean_object* v___x_445_; lean_object* v___x_446_; uint8_t v_decide_447_; 
v___x_445_ = lean_unsigned_to_nat(0u);
v___x_446_ = lean_string_utf8_byte_size(v_s_437_);
v_decide_447_ = lean_nat_dec_eq(v___x_445_, v___x_446_);
if (v_decide_447_ == 0)
{
uint32_t v___x_448_; uint32_t v___x_449_; uint8_t v___x_450_; 
v___x_448_ = 34;
v___x_449_ = lean_string_utf8_get_fast(v_s_437_, v___x_445_);
v___x_450_ = lean_uint32_dec_eq(v___x_449_, v___x_448_);
if (v___x_450_ == 0)
{
goto v___jp_438_;
}
else
{
lean_object* v___x_451_; lean_object* v___x_452_; 
v___x_451_ = lean_box(0);
v___x_452_ = l_WellFounded_opaqueFix_u2083___at___00Std_Http_Internal_unquoteHttpString_x3f_spec__1___redArg(v___x_445_, v___x_446_, v___x_449_, v___x_446_, v_s_437_, v___x_445_, v___x_451_);
lean_dec_ref(v_s_437_);
if (lean_obj_tag(v___x_452_) == 2)
{
lean_object* v_result_453_; lean_object* v___x_455_; uint8_t v_isShared_456_; uint8_t v_isSharedCheck_460_; 
v_result_453_ = lean_ctor_get(v___x_452_, 0);
v_isSharedCheck_460_ = !lean_is_exclusive(v___x_452_);
if (v_isSharedCheck_460_ == 0)
{
v___x_455_ = v___x_452_;
v_isShared_456_ = v_isSharedCheck_460_;
goto v_resetjp_454_;
}
else
{
lean_inc(v_result_453_);
lean_dec(v___x_452_);
v___x_455_ = lean_box(0);
v_isShared_456_ = v_isSharedCheck_460_;
goto v_resetjp_454_;
}
v_resetjp_454_:
{
lean_object* v___x_458_; 
if (v_isShared_456_ == 0)
{
lean_ctor_set_tag(v___x_455_, 1);
v___x_458_ = v___x_455_;
goto v_reusejp_457_;
}
else
{
lean_object* v_reuseFailAlloc_459_; 
v_reuseFailAlloc_459_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_459_, 0, v_result_453_);
v___x_458_ = v_reuseFailAlloc_459_;
goto v_reusejp_457_;
}
v_reusejp_457_:
{
return v___x_458_;
}
}
}
else
{
lean_object* v___x_461_; 
lean_dec(v___x_452_);
v___x_461_ = lean_box(0);
return v___x_461_;
}
}
}
else
{
goto v___jp_438_;
}
v___jp_438_:
{
lean_object* v___x_439_; lean_object* v___x_440_; lean_object* v___x_441_; uint8_t v_decide_442_; 
v___x_439_ = lean_unsigned_to_nat(0u);
v___x_440_ = lean_string_utf8_byte_size(v_s_437_);
v___x_441_ = l_String_Slice_Pos_skipWhile___at___00Std_Http_Internal_unquoteHttpString_x3f_spec__0___flat(v_s_437_, v___x_439_, v___x_440_, v___x_439_);
v_decide_442_ = lean_nat_dec_eq(v___x_441_, v___x_440_);
lean_dec(v___x_441_);
if (v_decide_442_ == 0)
{
lean_object* v___x_443_; 
lean_dec_ref(v_s_437_);
v___x_443_ = lean_box(0);
return v___x_443_;
}
else
{
lean_object* v___x_444_; 
v___x_444_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_444_, 0, v_s_437_);
return v___x_444_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Std_Http_Internal_unquoteHttpString_x3f_spec__0(lean_object* v_s_462_, lean_object* v_pos_463_){
_start:
{
lean_object* v___f_464_; lean_object* v___f_465_; lean_object* v___f_466_; lean_object* v___x_467_; 
v___f_464_ = lean_ctor_get(v_s_462_, 0);
v___f_465_ = lean_ctor_get(v_s_462_, 1);
v___f_466_ = lean_ctor_get(v_s_462_, 2);
v___x_467_ = l_String_Slice_Pos_skipWhile___at___00Std_Http_Internal_unquoteHttpString_x3f_spec__0___flat(v___f_464_, v___f_465_, v___f_466_, v_pos_463_);
return v___x_467_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Std_Http_Internal_unquoteHttpString_x3f_spec__0___boxed(lean_object* v_s_468_, lean_object* v_pos_469_){
_start:
{
lean_object* v_res_470_; 
v_res_470_ = l_String_Slice_Pos_skipWhile___at___00Std_Http_Internal_unquoteHttpString_x3f_spec__0(v_s_468_, v_pos_469_);
lean_dec_ref(v_s_468_);
return v_res_470_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Std_Http_Internal_unquoteHttpString_x3f_spec__1(lean_object* v___x_471_, lean_object* v___x_472_, lean_object* v___x_473_, uint32_t v___x_474_, lean_object* v___x_475_, lean_object* v___x_476_, lean_object* v_s_477_, lean_object* v_inst_478_, lean_object* v_R_479_, lean_object* v_a_480_, lean_object* v_b_481_, lean_object* v_c_482_){
_start:
{
lean_object* v___x_483_; 
v___x_483_ = l_WellFounded_opaqueFix_u2083___at___00Std_Http_Internal_unquoteHttpString_x3f_spec__1___redArg(v___x_472_, v___x_473_, v___x_474_, v___x_476_, v_s_477_, v_a_480_, v_b_481_);
return v___x_483_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Std_Http_Internal_unquoteHttpString_x3f_spec__1___boxed(lean_object* v___x_484_, lean_object* v___x_485_, lean_object* v___x_486_, lean_object* v___x_487_, lean_object* v___x_488_, lean_object* v___x_489_, lean_object* v_s_490_, lean_object* v_inst_491_, lean_object* v_R_492_, lean_object* v_a_493_, lean_object* v_b_494_, lean_object* v_c_495_){
_start:
{
uint32_t v___x_2822__boxed_496_; lean_object* v_res_497_; 
v___x_2822__boxed_496_ = lean_unbox_uint32(v___x_487_);
lean_dec(v___x_487_);
v_res_497_ = l_WellFounded_opaqueFix_u2083___at___00Std_Http_Internal_unquoteHttpString_x3f_spec__1(v___x_484_, v___x_485_, v___x_486_, v___x_2822__boxed_496_, v___x_488_, v___x_489_, v_s_490_, v_inst_491_, v_R_492_, v_a_493_, v_b_494_, v_c_495_);
lean_dec_ref(v_s_490_);
lean_dec(v___x_489_);
lean_dec_ref(v___x_488_);
lean_dec(v___x_486_);
lean_dec(v___x_485_);
lean_dec_ref(v___x_484_);
return v_res_497_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Internal_isTokenImpl(lean_object* v_s_498_){
_start:
{
lean_object* v___x_499_; lean_object* v___x_500_; uint8_t v___x_501_; 
v___x_499_ = lean_string_utf8_byte_size(v_s_498_);
v___x_500_ = lean_unsigned_to_nat(0u);
v___x_501_ = lean_nat_dec_eq(v___x_499_, v___x_500_);
if (v___x_501_ == 0)
{
lean_object* v___x_502_; uint8_t v_decide_503_; 
v___x_502_ = l_String_Slice_Pos_skipWhile___at___00Std_Http_Internal_unquoteHttpString_x3f_spec__0___flat(v_s_498_, v___x_500_, v___x_499_, v___x_500_);
v_decide_503_ = lean_nat_dec_eq(v___x_502_, v___x_499_);
lean_dec(v___x_502_);
return v_decide_503_;
}
else
{
uint8_t v___x_504_; 
v___x_504_ = 0;
return v___x_504_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_isTokenImpl___boxed(lean_object* v_s_505_){
_start:
{
uint8_t v_res_506_; lean_object* v_r_507_; 
v_res_506_ = l_Std_Http_Internal_isTokenImpl(v_s_505_);
lean_dec_ref(v_s_505_);
v_r_507_ = lean_box(v_res_506_);
return v_r_507_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Std_Http_Internal_isFieldValueImpl_spec__0___flat(lean_object* v_str_508_, lean_object* v_startInclusive_509_, lean_object* v_endExclusive_510_, lean_object* v_pos_511_){
_start:
{
lean_object* v___x_512_; lean_object* v___x_513_; lean_object* v___x_514_; uint8_t v_decide_515_; 
v___x_512_ = lean_nat_add(v_startInclusive_509_, v_pos_511_);
v___x_513_ = lean_unsigned_to_nat(0u);
v___x_514_ = lean_nat_sub(v_endExclusive_510_, v___x_512_);
v_decide_515_ = lean_nat_dec_eq(v___x_513_, v___x_514_);
lean_dec(v___x_514_);
if (v_decide_515_ == 0)
{
uint32_t v___x_524_; uint32_t v___x_532_; uint8_t v___x_533_; 
v___x_524_ = lean_string_utf8_get_fast(v_str_508_, v___x_512_);
v___x_532_ = 33;
v___x_533_ = lean_uint32_dec_le(v___x_532_, v___x_524_);
if (v___x_533_ == 0)
{
goto v___jp_525_;
}
else
{
uint32_t v___x_534_; uint8_t v___x_535_; 
v___x_534_ = 126;
v___x_535_ = lean_uint32_dec_le(v___x_524_, v___x_534_);
if (v___x_535_ == 0)
{
goto v___jp_525_;
}
else
{
goto v___jp_516_;
}
}
v___jp_516_:
{
lean_object* v___x_517_; lean_object* v___x_518_; lean_object* v___x_519_; lean_object* v___x_520_; lean_object* v___x_521_; uint8_t v___x_522_; 
v___x_517_ = lean_string_utf8_next_fast(v_str_508_, v___x_512_);
v___x_518_ = lean_nat_sub(v___x_517_, v___x_512_);
lean_dec(v___x_512_);
v___x_519_ = lean_nat_add(v_pos_511_, v___x_518_);
lean_dec(v___x_518_);
v___x_520_ = lean_unsigned_to_nat(1u);
v___x_521_ = lean_nat_add(v_pos_511_, v___x_520_);
v___x_522_ = lean_nat_dec_le(v___x_521_, v___x_519_);
lean_dec(v___x_521_);
if (v___x_522_ == 0)
{
lean_dec(v___x_519_);
return v_pos_511_;
}
else
{
lean_dec(v_pos_511_);
v_pos_511_ = v___x_519_;
goto _start;
}
}
v___jp_525_:
{
uint32_t v___x_526_; uint8_t v___x_527_; 
v___x_526_ = 128;
v___x_527_ = lean_uint32_dec_le(v___x_526_, v___x_524_);
if (v___x_527_ == 0)
{
uint32_t v___x_528_; uint8_t v___x_529_; 
v___x_528_ = 32;
v___x_529_ = lean_uint32_dec_eq(v___x_524_, v___x_528_);
if (v___x_529_ == 0)
{
uint32_t v___x_530_; uint8_t v___x_531_; 
v___x_530_ = 9;
v___x_531_ = lean_uint32_dec_eq(v___x_524_, v___x_530_);
if (v___x_531_ == 0)
{
lean_dec(v___x_512_);
return v_pos_511_;
}
else
{
goto v___jp_516_;
}
}
else
{
goto v___jp_516_;
}
}
else
{
goto v___jp_516_;
}
}
}
else
{
lean_dec(v___x_512_);
return v_pos_511_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Std_Http_Internal_isFieldValueImpl_spec__0___flat___boxed(lean_object* v_str_536_, lean_object* v_startInclusive_537_, lean_object* v_endExclusive_538_, lean_object* v_pos_539_){
_start:
{
lean_object* v_res_540_; 
v_res_540_ = l_String_Slice_Pos_skipWhile___at___00Std_Http_Internal_isFieldValueImpl_spec__0___flat(v_str_536_, v_startInclusive_537_, v_endExclusive_538_, v_pos_539_);
lean_dec(v_endExclusive_538_);
lean_dec(v_startInclusive_537_);
lean_dec_ref(v_str_536_);
return v_res_540_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Internal_isFieldValueImpl(lean_object* v_s_541_){
_start:
{
lean_object* v___x_542_; lean_object* v___x_543_; lean_object* v___x_544_; lean_object* v___x_545_; uint8_t v_decide_546_; 
v___x_542_ = lean_unsigned_to_nat(0u);
v___x_543_ = lean_string_utf8_byte_size(v_s_541_);
lean_inc_ref(v_s_541_);
v___x_544_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_544_, 0, v_s_541_);
lean_ctor_set(v___x_544_, 1, v___x_542_);
lean_ctor_set(v___x_544_, 2, v___x_543_);
v___x_545_ = l_String_Slice_Pos_skipWhile___at___00Std_Http_Internal_isFieldValueImpl_spec__0___flat(v_s_541_, v___x_542_, v___x_543_, v___x_542_);
lean_dec_ref(v_s_541_);
v_decide_546_ = lean_nat_dec_eq(v___x_545_, v___x_543_);
lean_dec(v___x_545_);
if (v_decide_546_ == 0)
{
lean_dec_ref_known(v___x_544_, 3);
return v_decide_546_;
}
else
{
uint32_t v___y_548_; lean_object* v___x_564_; 
v___x_564_ = l_String_Slice_Pos_get_x3f(v___x_544_, v___x_542_);
if (lean_obj_tag(v___x_564_) == 0)
{
goto v___jp_551_;
}
else
{
lean_object* v_val_565_; uint32_t v___x_570_; uint32_t v___x_571_; uint8_t v___x_572_; 
v_val_565_ = lean_ctor_get(v___x_564_, 0);
lean_inc(v_val_565_);
lean_dec_ref_known(v___x_564_, 1);
v___x_570_ = 33;
v___x_571_ = lean_unbox_uint32(v_val_565_);
v___x_572_ = lean_uint32_dec_le(v___x_570_, v___x_571_);
if (v___x_572_ == 0)
{
goto v___jp_566_;
}
else
{
uint32_t v___x_573_; uint32_t v___x_574_; uint8_t v___x_575_; 
v___x_573_ = 126;
v___x_574_ = lean_unbox_uint32(v_val_565_);
v___x_575_ = lean_uint32_dec_le(v___x_574_, v___x_573_);
if (v___x_575_ == 0)
{
goto v___jp_566_;
}
else
{
lean_dec(v_val_565_);
goto v___jp_551_;
}
}
v___jp_566_:
{
uint32_t v___x_567_; uint32_t v___x_568_; uint8_t v___x_569_; 
v___x_567_ = 128;
v___x_568_ = lean_unbox_uint32(v_val_565_);
lean_dec(v_val_565_);
v___x_569_ = lean_uint32_dec_le(v___x_567_, v___x_568_);
if (v___x_569_ == 0)
{
lean_dec_ref_known(v___x_544_, 3);
return v___x_569_;
}
else
{
goto v___jp_551_;
}
}
}
v___jp_547_:
{
uint32_t v___x_549_; uint8_t v___x_550_; 
v___x_549_ = 128;
v___x_550_ = lean_uint32_dec_le(v___x_549_, v___y_548_);
return v___x_550_;
}
v___jp_551_:
{
lean_object* v___x_552_; 
v___x_552_ = l_String_Slice_Pos_prev_x3f(v___x_544_, v___x_543_);
if (lean_obj_tag(v___x_552_) == 0)
{
lean_dec_ref_known(v___x_544_, 3);
return v_decide_546_;
}
else
{
lean_object* v_val_553_; lean_object* v___x_554_; 
v_val_553_ = lean_ctor_get(v___x_552_, 0);
lean_inc(v_val_553_);
lean_dec_ref_known(v___x_552_, 1);
v___x_554_ = l_String_Slice_Pos_get_x3f(v___x_544_, v_val_553_);
lean_dec(v_val_553_);
lean_dec_ref_known(v___x_544_, 3);
if (lean_obj_tag(v___x_554_) == 0)
{
return v_decide_546_;
}
else
{
lean_object* v_val_555_; uint32_t v___x_556_; uint32_t v___x_557_; uint8_t v___x_558_; 
v_val_555_ = lean_ctor_get(v___x_554_, 0);
lean_inc(v_val_555_);
lean_dec_ref_known(v___x_554_, 1);
v___x_556_ = 33;
v___x_557_ = lean_unbox_uint32(v_val_555_);
v___x_558_ = lean_uint32_dec_le(v___x_556_, v___x_557_);
if (v___x_558_ == 0)
{
uint32_t v___x_559_; 
v___x_559_ = lean_unbox_uint32(v_val_555_);
lean_dec(v_val_555_);
v___y_548_ = v___x_559_;
goto v___jp_547_;
}
else
{
uint32_t v___x_560_; uint32_t v___x_561_; uint8_t v___x_562_; 
v___x_560_ = 126;
v___x_561_ = lean_unbox_uint32(v_val_555_);
v___x_562_ = lean_uint32_dec_le(v___x_561_, v___x_560_);
if (v___x_562_ == 0)
{
uint32_t v___x_563_; 
v___x_563_ = lean_unbox_uint32(v_val_555_);
lean_dec(v_val_555_);
v___y_548_ = v___x_563_;
goto v___jp_547_;
}
else
{
lean_dec(v_val_555_);
return v___x_562_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_isFieldValueImpl___boxed(lean_object* v_s_576_){
_start:
{
uint8_t v_res_577_; lean_object* v_r_578_; 
v_res_577_ = l_Std_Http_Internal_isFieldValueImpl(v_s_576_);
v_r_578_ = lean_box(v_res_577_);
return v_r_578_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Std_Http_Internal_isFieldValueImpl_spec__0(lean_object* v_s_579_, lean_object* v_pos_580_){
_start:
{
lean_object* v___f_581_; lean_object* v___f_582_; lean_object* v___f_583_; lean_object* v___x_584_; 
v___f_581_ = lean_ctor_get(v_s_579_, 0);
v___f_582_ = lean_ctor_get(v_s_579_, 1);
v___f_583_ = lean_ctor_get(v_s_579_, 2);
v___x_584_ = l_String_Slice_Pos_skipWhile___at___00Std_Http_Internal_isFieldValueImpl_spec__0___flat(v___f_581_, v___f_582_, v___f_583_, v_pos_580_);
return v___x_584_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Std_Http_Internal_isFieldValueImpl_spec__0___boxed(lean_object* v_s_585_, lean_object* v_pos_586_){
_start:
{
lean_object* v_res_587_; 
v_res_587_ = l_String_Slice_Pos_skipWhile___at___00Std_Http_Internal_isFieldValueImpl_spec__0(v_s_585_, v_pos_586_);
lean_dec_ref(v_s_585_);
return v_res_587_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_ofAsciiBytes___redArg(lean_object* v_b_588_){
_start:
{
lean_object* v___x_589_; 
v___x_589_ = lean_string_from_utf8_unchecked(v_b_588_);
return v___x_589_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_ofAsciiBytes(lean_object* v_b_590_, lean_object* v_h_591_){
_start:
{
lean_object* v___x_592_; 
v___x_592_ = lean_string_from_utf8_unchecked(v_b_590_);
return v___x_592_;
}
}
lean_object* runtime_initialize_Init_Data_String_Lemmas_Pattern_TakeDrop_Pred(uint8_t builtin);
lean_object* runtime_initialize_Init_Grind(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_TakeDrop(uint8_t builtin);
lean_object* runtime_initialize_Std_Http_Internal_Char(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Csimp(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Lemmas_Search(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_ByteArray_Lemmas(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Array_Lemmas(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_List_ToArray(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_UInt_Lemmas(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Http_Internal_String(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Data_String_Lemmas_Pattern_TakeDrop_Pred(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Grind(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Internal_Char(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Csimp(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Lemmas_Search(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_ByteArray_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Array_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_List_ToArray(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_UInt_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Http_Internal_String(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Data_String_Lemmas_Pattern_TakeDrop_Pred(uint8_t builtin);
lean_object* initialize_Init_Grind(uint8_t builtin);
lean_object* initialize_Init_Data_String_TakeDrop(uint8_t builtin);
lean_object* initialize_Std_Http_Internal_Char(uint8_t builtin);
lean_object* initialize_Init_Data_String_Csimp(uint8_t builtin);
lean_object* initialize_Init_Data_String_Lemmas_Search(uint8_t builtin);
lean_object* initialize_Init_Data_ByteArray_Lemmas(uint8_t builtin);
lean_object* initialize_Init_Data_Array_Lemmas(uint8_t builtin);
lean_object* initialize_Init_Data_List_ToArray(uint8_t builtin);
lean_object* initialize_Init_Data_UInt_Lemmas(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Http_Internal_String(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Data_String_Lemmas_Pattern_TakeDrop_Pred(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Grind(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Http_Internal_Char(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Csimp(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Lemmas_Search(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_ByteArray_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Array_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_List_ToArray(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_UInt_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Internal_String(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Http_Internal_String(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Http_Internal_String(builtin);
}
#ifdef __cplusplus
}
#endif
