// Lean compiler output
// Module: Std.Internal.Parsec.String
// Imports: public import Std.Internal.Parsec.Basic public import Init.Data.String.Slice.Pattern public import Init.Data.String.Termination import Init.Data.String.Length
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
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
uint8_t lean_uint32_dec_le(uint32_t, uint32_t);
lean_object* lean_uint32_to_nat(uint32_t);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
uint32_t l_String_Slice_Pos_get_x21(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* lean_string_push(lean_object*, uint32_t);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
extern lean_object* l_Std_Format_defWidth;
lean_object* l_Std_Format_pretty(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_Pos_next_x21(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t lean_string_memcmp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_string_length(lean_object*);
lean_object* l_String_Slice_Pos_nextn___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_string_utf8_extract_fast(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_String_instInputSigmaStringPosCharRaw___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_String_instInputSigmaStringPosCharRaw___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_String_instInputSigmaStringPosCharRaw___lam__1(lean_object*);
LEAN_EXPORT uint32_t l_Std_Internal_Parsec_String_instInputSigmaStringPosCharRaw___lam__2(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_String_instInputSigmaStringPosCharRaw___lam__2___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Internal_Parsec_String_instInputSigmaStringPosCharRaw___lam__3(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_String_instInputSigmaStringPosCharRaw___lam__3___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_String_instInputSigmaStringPosCharRaw___lam__4(lean_object*, lean_object*);
LEAN_EXPORT uint32_t l_Std_Internal_Parsec_String_instInputSigmaStringPosCharRaw___lam__5(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_String_instInputSigmaStringPosCharRaw___lam__5___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_Internal_Parsec_String_instInputSigmaStringPosCharRaw___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Internal_Parsec_String_instInputSigmaStringPosCharRaw___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Internal_Parsec_String_instInputSigmaStringPosCharRaw___closed__0 = (const lean_object*)&l_Std_Internal_Parsec_String_instInputSigmaStringPosCharRaw___closed__0_value;
static const lean_closure_object l_Std_Internal_Parsec_String_instInputSigmaStringPosCharRaw___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Internal_Parsec_String_instInputSigmaStringPosCharRaw___lam__1, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Internal_Parsec_String_instInputSigmaStringPosCharRaw___closed__1 = (const lean_object*)&l_Std_Internal_Parsec_String_instInputSigmaStringPosCharRaw___closed__1_value;
static const lean_closure_object l_Std_Internal_Parsec_String_instInputSigmaStringPosCharRaw___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Internal_Parsec_String_instInputSigmaStringPosCharRaw___lam__2___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Internal_Parsec_String_instInputSigmaStringPosCharRaw___closed__2 = (const lean_object*)&l_Std_Internal_Parsec_String_instInputSigmaStringPosCharRaw___closed__2_value;
static const lean_closure_object l_Std_Internal_Parsec_String_instInputSigmaStringPosCharRaw___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Internal_Parsec_String_instInputSigmaStringPosCharRaw___lam__3___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Internal_Parsec_String_instInputSigmaStringPosCharRaw___closed__3 = (const lean_object*)&l_Std_Internal_Parsec_String_instInputSigmaStringPosCharRaw___closed__3_value;
static const lean_closure_object l_Std_Internal_Parsec_String_instInputSigmaStringPosCharRaw___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Internal_Parsec_String_instInputSigmaStringPosCharRaw___lam__4, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Internal_Parsec_String_instInputSigmaStringPosCharRaw___closed__4 = (const lean_object*)&l_Std_Internal_Parsec_String_instInputSigmaStringPosCharRaw___closed__4_value;
static const lean_closure_object l_Std_Internal_Parsec_String_instInputSigmaStringPosCharRaw___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Internal_Parsec_String_instInputSigmaStringPosCharRaw___lam__5___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Internal_Parsec_String_instInputSigmaStringPosCharRaw___closed__5 = (const lean_object*)&l_Std_Internal_Parsec_String_instInputSigmaStringPosCharRaw___closed__5_value;
static const lean_ctor_object l_Std_Internal_Parsec_String_instInputSigmaStringPosCharRaw___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*6 + 0, .m_other = 6, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Internal_Parsec_String_instInputSigmaStringPosCharRaw___closed__0_value),((lean_object*)&l_Std_Internal_Parsec_String_instInputSigmaStringPosCharRaw___closed__1_value),((lean_object*)&l_Std_Internal_Parsec_String_instInputSigmaStringPosCharRaw___closed__2_value),((lean_object*)&l_Std_Internal_Parsec_String_instInputSigmaStringPosCharRaw___closed__3_value),((lean_object*)&l_Std_Internal_Parsec_String_instInputSigmaStringPosCharRaw___closed__4_value),((lean_object*)&l_Std_Internal_Parsec_String_instInputSigmaStringPosCharRaw___closed__5_value)}};
static const lean_object* l_Std_Internal_Parsec_String_instInputSigmaStringPosCharRaw___closed__6 = (const lean_object*)&l_Std_Internal_Parsec_String_instInputSigmaStringPosCharRaw___closed__6_value;
LEAN_EXPORT const lean_object* l_Std_Internal_Parsec_String_instInputSigmaStringPosCharRaw = (const lean_object*)&l_Std_Internal_Parsec_String_instInputSigmaStringPosCharRaw___closed__6_value;
static const lean_string_object l_Std_Internal_Parsec_String_Parser_run___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "offset "};
static const lean_object* l_Std_Internal_Parsec_String_Parser_run___redArg___closed__0 = (const lean_object*)&l_Std_Internal_Parsec_String_Parser_run___redArg___closed__0_value;
static const lean_string_object l_Std_Internal_Parsec_String_Parser_run___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ": "};
static const lean_object* l_Std_Internal_Parsec_String_Parser_run___redArg___closed__1 = (const lean_object*)&l_Std_Internal_Parsec_String_Parser_run___redArg___closed__1_value;
static const lean_string_object l_Std_Internal_Parsec_String_Parser_run___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "unexpected end of input"};
static const lean_object* l_Std_Internal_Parsec_String_Parser_run___redArg___closed__2 = (const lean_object*)&l_Std_Internal_Parsec_String_Parser_run___redArg___closed__2_value;
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_String_Parser_run___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_String_Parser_run(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_Internal_Parsec_String_pstring___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "expected: "};
static const lean_object* l_Std_Internal_Parsec_String_pstring___closed__0 = (const lean_object*)&l_Std_Internal_Parsec_String_pstring___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_String_pstring(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_String_skipString(lean_object*, lean_object*);
static const lean_string_object l_Std_Internal_Parsec_String_pchar___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "expected: '"};
static const lean_object* l_Std_Internal_Parsec_String_pchar___closed__0 = (const lean_object*)&l_Std_Internal_Parsec_String_pchar___closed__0_value;
static const lean_string_object l_Std_Internal_Parsec_String_pchar___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Std_Internal_Parsec_String_pchar___closed__1 = (const lean_object*)&l_Std_Internal_Parsec_String_pchar___closed__1_value;
static const lean_string_object l_Std_Internal_Parsec_String_pchar___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l_Std_Internal_Parsec_String_pchar___closed__2 = (const lean_object*)&l_Std_Internal_Parsec_String_pchar___closed__2_value;
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_String_pchar(uint32_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_String_pchar___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_String_skipChar(uint32_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_String_skipChar___boxed(lean_object*, lean_object*);
static const lean_string_object l_Std_Internal_Parsec_String_digit___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "digit expected"};
static const lean_object* l_Std_Internal_Parsec_String_digit___closed__0 = (const lean_object*)&l_Std_Internal_Parsec_String_digit___closed__0_value;
static const lean_ctor_object l_Std_Internal_Parsec_String_digit___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Parsec_String_digit___closed__0_value)}};
static const lean_object* l_Std_Internal_Parsec_String_digit___closed__1 = (const lean_object*)&l_Std_Internal_Parsec_String_digit___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_String_digit(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Parsec_String_0__Std_Internal_Parsec_String_digitToNat(uint32_t);
LEAN_EXPORT lean_object* l___private_Std_Internal_Parsec_String_0__Std_Internal_Parsec_String_digitToNat___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Parsec_String_0__Std_Internal_Parsec_String_digitsCore_go(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Parsec_String_0__Std_Internal_Parsec_String_digitsCore_go___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Parsec_String_0__Std_Internal_Parsec_String_digitsCore(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_String_digits(lean_object*);
static const lean_string_object l_Std_Internal_Parsec_String_hexDigit___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "hex digit expected"};
static const lean_object* l_Std_Internal_Parsec_String_hexDigit___closed__0 = (const lean_object*)&l_Std_Internal_Parsec_String_hexDigit___closed__0_value;
static const lean_ctor_object l_Std_Internal_Parsec_String_hexDigit___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Parsec_String_hexDigit___closed__0_value)}};
static const lean_object* l_Std_Internal_Parsec_String_hexDigit___closed__1 = (const lean_object*)&l_Std_Internal_Parsec_String_hexDigit___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_String_hexDigit(lean_object*);
static const lean_string_object l_Std_Internal_Parsec_String_asciiLetter___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "ASCII letter expected"};
static const lean_object* l_Std_Internal_Parsec_String_asciiLetter___closed__0 = (const lean_object*)&l_Std_Internal_Parsec_String_asciiLetter___closed__0_value;
static const lean_ctor_object l_Std_Internal_Parsec_String_asciiLetter___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Parsec_String_asciiLetter___closed__0_value)}};
static const lean_object* l_Std_Internal_Parsec_String_asciiLetter___closed__1 = (const lean_object*)&l_Std_Internal_Parsec_String_asciiLetter___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_String_asciiLetter(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Parsec_String_0__Std_Internal_Parsec_String_skipWs(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Parsec_String_0__Std_Internal_Parsec_String_skipWs___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_String_ws(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_String_take(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_String_instInputSigmaStringPosCharRaw___lam__0(lean_object* v_it_1_){
_start:
{
lean_object* v_snd_2_; 
v_snd_2_ = lean_ctor_get(v_it_1_, 1);
lean_inc(v_snd_2_);
return v_snd_2_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_String_instInputSigmaStringPosCharRaw___lam__0___boxed(lean_object* v_it_3_){
_start:
{
lean_object* v_res_4_; 
v_res_4_ = l_Std_Internal_Parsec_String_instInputSigmaStringPosCharRaw___lam__0(v_it_3_);
lean_dec_ref(v_it_3_);
return v_res_4_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_String_instInputSigmaStringPosCharRaw___lam__1(lean_object* v_it_5_){
_start:
{
lean_object* v_fst_6_; lean_object* v_snd_7_; lean_object* v___x_9_; uint8_t v_isShared_10_; uint8_t v_isSharedCheck_18_; 
v_fst_6_ = lean_ctor_get(v_it_5_, 0);
v_snd_7_ = lean_ctor_get(v_it_5_, 1);
v_isSharedCheck_18_ = !lean_is_exclusive(v_it_5_);
if (v_isSharedCheck_18_ == 0)
{
v___x_9_ = v_it_5_;
v_isShared_10_ = v_isSharedCheck_18_;
goto v_resetjp_8_;
}
else
{
lean_inc(v_snd_7_);
lean_inc(v_fst_6_);
lean_dec(v_it_5_);
v___x_9_ = lean_box(0);
v_isShared_10_ = v_isSharedCheck_18_;
goto v_resetjp_8_;
}
v_resetjp_8_:
{
lean_object* v___x_11_; lean_object* v___x_12_; lean_object* v___x_13_; lean_object* v___x_14_; lean_object* v___x_16_; 
v___x_11_ = lean_unsigned_to_nat(0u);
v___x_12_ = lean_string_utf8_byte_size(v_fst_6_);
lean_inc(v_fst_6_);
v___x_13_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_13_, 0, v_fst_6_);
lean_ctor_set(v___x_13_, 1, v___x_11_);
lean_ctor_set(v___x_13_, 2, v___x_12_);
v___x_14_ = l_String_Slice_Pos_next_x21(v___x_13_, v_snd_7_);
lean_dec(v_snd_7_);
lean_dec_ref_known(v___x_13_, 3);
if (v_isShared_10_ == 0)
{
lean_ctor_set(v___x_9_, 1, v___x_14_);
v___x_16_ = v___x_9_;
goto v_reusejp_15_;
}
else
{
lean_object* v_reuseFailAlloc_17_; 
v_reuseFailAlloc_17_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_17_, 0, v_fst_6_);
lean_ctor_set(v_reuseFailAlloc_17_, 1, v___x_14_);
v___x_16_ = v_reuseFailAlloc_17_;
goto v_reusejp_15_;
}
v_reusejp_15_:
{
return v___x_16_;
}
}
}
}
LEAN_EXPORT uint32_t l_Std_Internal_Parsec_String_instInputSigmaStringPosCharRaw___lam__2(lean_object* v_it_19_){
_start:
{
lean_object* v_fst_20_; lean_object* v_snd_21_; lean_object* v___x_22_; lean_object* v___x_23_; lean_object* v___x_24_; uint32_t v___x_25_; 
v_fst_20_ = lean_ctor_get(v_it_19_, 0);
v_snd_21_ = lean_ctor_get(v_it_19_, 1);
v___x_22_ = lean_unsigned_to_nat(0u);
v___x_23_ = lean_string_utf8_byte_size(v_fst_20_);
lean_inc(v_fst_20_);
v___x_24_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_24_, 0, v_fst_20_);
lean_ctor_set(v___x_24_, 1, v___x_22_);
lean_ctor_set(v___x_24_, 2, v___x_23_);
v___x_25_ = l_String_Slice_Pos_get_x21(v___x_24_, v_snd_21_);
lean_dec_ref_known(v___x_24_, 3);
return v___x_25_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_String_instInputSigmaStringPosCharRaw___lam__2___boxed(lean_object* v_it_26_){
_start:
{
uint32_t v_res_27_; lean_object* v_r_28_; 
v_res_27_ = l_Std_Internal_Parsec_String_instInputSigmaStringPosCharRaw___lam__2(v_it_26_);
lean_dec_ref(v_it_26_);
v_r_28_ = lean_box_uint32(v_res_27_);
return v_r_28_;
}
}
LEAN_EXPORT uint8_t l_Std_Internal_Parsec_String_instInputSigmaStringPosCharRaw___lam__3(lean_object* v_it_29_){
_start:
{
lean_object* v_fst_30_; lean_object* v_snd_31_; lean_object* v___x_32_; uint8_t v_decide_33_; 
v_fst_30_ = lean_ctor_get(v_it_29_, 0);
v_snd_31_ = lean_ctor_get(v_it_29_, 1);
v___x_32_ = lean_string_utf8_byte_size(v_fst_30_);
v_decide_33_ = lean_nat_dec_eq(v_snd_31_, v___x_32_);
if (v_decide_33_ == 0)
{
uint8_t v___x_34_; 
v___x_34_ = 1;
return v___x_34_;
}
else
{
uint8_t v___x_35_; 
v___x_35_ = 0;
return v___x_35_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_String_instInputSigmaStringPosCharRaw___lam__3___boxed(lean_object* v_it_36_){
_start:
{
uint8_t v_res_37_; lean_object* v_r_38_; 
v_res_37_ = l_Std_Internal_Parsec_String_instInputSigmaStringPosCharRaw___lam__3(v_it_36_);
lean_dec_ref(v_it_36_);
v_r_38_ = lean_box(v_res_37_);
return v_r_38_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_String_instInputSigmaStringPosCharRaw___lam__4(lean_object* v_it_39_, lean_object* v_h_40_){
_start:
{
lean_object* v_fst_41_; lean_object* v_snd_42_; lean_object* v___x_44_; uint8_t v_isShared_45_; uint8_t v_isSharedCheck_50_; 
v_fst_41_ = lean_ctor_get(v_it_39_, 0);
v_snd_42_ = lean_ctor_get(v_it_39_, 1);
v_isSharedCheck_50_ = !lean_is_exclusive(v_it_39_);
if (v_isSharedCheck_50_ == 0)
{
v___x_44_ = v_it_39_;
v_isShared_45_ = v_isSharedCheck_50_;
goto v_resetjp_43_;
}
else
{
lean_inc(v_snd_42_);
lean_inc(v_fst_41_);
lean_dec(v_it_39_);
v___x_44_ = lean_box(0);
v_isShared_45_ = v_isSharedCheck_50_;
goto v_resetjp_43_;
}
v_resetjp_43_:
{
lean_object* v___x_46_; lean_object* v___x_48_; 
v___x_46_ = lean_string_utf8_next_fast(v_fst_41_, v_snd_42_);
lean_dec(v_snd_42_);
if (v_isShared_45_ == 0)
{
lean_ctor_set(v___x_44_, 1, v___x_46_);
v___x_48_ = v___x_44_;
goto v_reusejp_47_;
}
else
{
lean_object* v_reuseFailAlloc_49_; 
v_reuseFailAlloc_49_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_49_, 0, v_fst_41_);
lean_ctor_set(v_reuseFailAlloc_49_, 1, v___x_46_);
v___x_48_ = v_reuseFailAlloc_49_;
goto v_reusejp_47_;
}
v_reusejp_47_:
{
return v___x_48_;
}
}
}
}
LEAN_EXPORT uint32_t l_Std_Internal_Parsec_String_instInputSigmaStringPosCharRaw___lam__5(lean_object* v_it_51_, lean_object* v_h_52_){
_start:
{
lean_object* v_fst_53_; lean_object* v_snd_54_; uint32_t v___x_55_; 
v_fst_53_ = lean_ctor_get(v_it_51_, 0);
v_snd_54_ = lean_ctor_get(v_it_51_, 1);
v___x_55_ = lean_string_utf8_get_fast(v_fst_53_, v_snd_54_);
return v___x_55_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_String_instInputSigmaStringPosCharRaw___lam__5___boxed(lean_object* v_it_56_, lean_object* v_h_57_){
_start:
{
uint32_t v_res_58_; lean_object* v_r_59_; 
v_res_58_ = l_Std_Internal_Parsec_String_instInputSigmaStringPosCharRaw___lam__5(v_it_56_, v_h_57_);
lean_dec_ref(v_it_56_);
v_r_59_ = lean_box_uint32(v_res_58_);
return v_r_59_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_String_Parser_run___redArg(lean_object* v_p_77_, lean_object* v_s_78_){
_start:
{
lean_object* v___x_79_; lean_object* v___x_80_; lean_object* v___x_81_; 
v___x_79_ = lean_unsigned_to_nat(0u);
v___x_80_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_80_, 0, v_s_78_);
lean_ctor_set(v___x_80_, 1, v___x_79_);
v___x_81_ = lean_apply_1(v_p_77_, v___x_80_);
if (lean_obj_tag(v___x_81_) == 0)
{
lean_object* v_res_82_; lean_object* v___x_83_; 
v_res_82_ = lean_ctor_get(v___x_81_, 1);
lean_inc(v_res_82_);
lean_dec_ref_known(v___x_81_, 2);
v___x_83_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_83_, 0, v_res_82_);
return v___x_83_;
}
else
{
lean_object* v_pos_84_; lean_object* v_err_85_; lean_object* v_snd_86_; lean_object* v___x_87_; lean_object* v___x_88_; lean_object* v___x_89_; lean_object* v___x_90_; lean_object* v___x_91_; lean_object* v___x_92_; lean_object* v___x_93_; lean_object* v___x_94_; lean_object* v___y_96_; 
v_pos_84_ = lean_ctor_get(v___x_81_, 0);
lean_inc(v_pos_84_);
v_err_85_ = lean_ctor_get(v___x_81_, 1);
lean_inc(v_err_85_);
lean_dec_ref_known(v___x_81_, 2);
v_snd_86_ = lean_ctor_get(v_pos_84_, 1);
lean_inc(v_snd_86_);
lean_dec(v_pos_84_);
v___x_87_ = ((lean_object*)(l_Std_Internal_Parsec_String_Parser_run___redArg___closed__0));
v___x_88_ = l_Nat_reprFast(v_snd_86_);
v___x_89_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_89_, 0, v___x_88_);
v___x_90_ = l_Std_Format_defWidth;
v___x_91_ = l_Std_Format_pretty(v___x_89_, v___x_90_, v___x_79_, v___x_79_);
v___x_92_ = lean_string_append(v___x_87_, v___x_91_);
lean_dec_ref(v___x_91_);
v___x_93_ = ((lean_object*)(l_Std_Internal_Parsec_String_Parser_run___redArg___closed__1));
v___x_94_ = lean_string_append(v___x_92_, v___x_93_);
if (lean_obj_tag(v_err_85_) == 0)
{
lean_object* v___x_99_; 
v___x_99_ = ((lean_object*)(l_Std_Internal_Parsec_String_Parser_run___redArg___closed__2));
v___y_96_ = v___x_99_;
goto v___jp_95_;
}
else
{
lean_object* v_s_100_; 
v_s_100_ = lean_ctor_get(v_err_85_, 0);
lean_inc_ref(v_s_100_);
lean_dec_ref_known(v_err_85_, 1);
v___y_96_ = v_s_100_;
goto v___jp_95_;
}
v___jp_95_:
{
lean_object* v___x_97_; lean_object* v___x_98_; 
v___x_97_ = lean_string_append(v___x_94_, v___y_96_);
lean_dec_ref(v___y_96_);
v___x_98_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_98_, 0, v___x_97_);
return v___x_98_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_String_Parser_run(lean_object* v_00_u03b1_101_, lean_object* v_p_102_, lean_object* v_s_103_){
_start:
{
lean_object* v___x_104_; 
v___x_104_ = l_Std_Internal_Parsec_String_Parser_run___redArg(v_p_102_, v_s_103_);
return v___x_104_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_String_pstring(lean_object* v_s_106_, lean_object* v_it_107_){
_start:
{
lean_object* v_fst_108_; lean_object* v_snd_109_; lean_object* v___x_115_; lean_object* v___x_116_; lean_object* v___x_117_; uint8_t v___x_118_; 
v_fst_108_ = lean_ctor_get(v_it_107_, 0);
v_snd_109_ = lean_ctor_get(v_it_107_, 1);
v___x_115_ = lean_string_utf8_byte_size(v_fst_108_);
v___x_116_ = lean_string_utf8_byte_size(v_s_106_);
v___x_117_ = lean_nat_sub(v___x_115_, v_snd_109_);
v___x_118_ = lean_nat_dec_le(v___x_116_, v___x_117_);
lean_dec(v___x_117_);
if (v___x_118_ == 0)
{
goto v___jp_110_;
}
else
{
lean_object* v___x_119_; uint8_t v___x_120_; 
v___x_119_ = lean_unsigned_to_nat(0u);
v___x_120_ = lean_string_memcmp(v_fst_108_, v_s_106_, v_snd_109_, v___x_119_, v___x_116_);
if (v___x_120_ == 0)
{
goto v___jp_110_;
}
else
{
lean_object* v___x_122_; uint8_t v_isShared_123_; uint8_t v_isSharedCheck_130_; 
lean_inc(v_snd_109_);
lean_inc(v_fst_108_);
v_isSharedCheck_130_ = !lean_is_exclusive(v_it_107_);
if (v_isSharedCheck_130_ == 0)
{
lean_object* v_unused_131_; lean_object* v_unused_132_; 
v_unused_131_ = lean_ctor_get(v_it_107_, 1);
lean_dec(v_unused_131_);
v_unused_132_ = lean_ctor_get(v_it_107_, 0);
lean_dec(v_unused_132_);
v___x_122_ = v_it_107_;
v_isShared_123_ = v_isSharedCheck_130_;
goto v_resetjp_121_;
}
else
{
lean_dec(v_it_107_);
v___x_122_ = lean_box(0);
v_isShared_123_ = v_isSharedCheck_130_;
goto v_resetjp_121_;
}
v_resetjp_121_:
{
lean_object* v___x_124_; lean_object* v___x_125_; lean_object* v___x_127_; 
v___x_124_ = lean_string_length(v_s_106_);
v___x_125_ = l_String_Slice_Pos_nextn___flat(v_fst_108_, v___x_119_, v___x_115_, v_snd_109_, v___x_124_);
if (v_isShared_123_ == 0)
{
lean_ctor_set(v___x_122_, 1, v___x_125_);
v___x_127_ = v___x_122_;
goto v_reusejp_126_;
}
else
{
lean_object* v_reuseFailAlloc_129_; 
v_reuseFailAlloc_129_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_129_, 0, v_fst_108_);
lean_ctor_set(v_reuseFailAlloc_129_, 1, v___x_125_);
v___x_127_ = v_reuseFailAlloc_129_;
goto v_reusejp_126_;
}
v_reusejp_126_:
{
lean_object* v___x_128_; 
v___x_128_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_128_, 0, v___x_127_);
lean_ctor_set(v___x_128_, 1, v_s_106_);
return v___x_128_;
}
}
}
}
v___jp_110_:
{
lean_object* v___x_111_; lean_object* v___x_112_; lean_object* v___x_113_; lean_object* v___x_114_; 
v___x_111_ = ((lean_object*)(l_Std_Internal_Parsec_String_pstring___closed__0));
v___x_112_ = lean_string_append(v___x_111_, v_s_106_);
lean_dec_ref(v_s_106_);
v___x_113_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_113_, 0, v___x_112_);
v___x_114_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_114_, 0, v_it_107_);
lean_ctor_set(v___x_114_, 1, v___x_113_);
return v___x_114_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_String_skipString(lean_object* v_s_133_, lean_object* v_a_134_){
_start:
{
lean_object* v___x_135_; 
v___x_135_ = l_Std_Internal_Parsec_String_pstring(v_s_133_, v_a_134_);
if (lean_obj_tag(v___x_135_) == 0)
{
lean_object* v_pos_136_; lean_object* v___x_138_; uint8_t v_isShared_139_; uint8_t v_isSharedCheck_144_; 
v_pos_136_ = lean_ctor_get(v___x_135_, 0);
v_isSharedCheck_144_ = !lean_is_exclusive(v___x_135_);
if (v_isSharedCheck_144_ == 0)
{
lean_object* v_unused_145_; 
v_unused_145_ = lean_ctor_get(v___x_135_, 1);
lean_dec(v_unused_145_);
v___x_138_ = v___x_135_;
v_isShared_139_ = v_isSharedCheck_144_;
goto v_resetjp_137_;
}
else
{
lean_inc(v_pos_136_);
lean_dec(v___x_135_);
v___x_138_ = lean_box(0);
v_isShared_139_ = v_isSharedCheck_144_;
goto v_resetjp_137_;
}
v_resetjp_137_:
{
lean_object* v___x_140_; lean_object* v___x_142_; 
v___x_140_ = lean_box(0);
if (v_isShared_139_ == 0)
{
lean_ctor_set(v___x_138_, 1, v___x_140_);
v___x_142_ = v___x_138_;
goto v_reusejp_141_;
}
else
{
lean_object* v_reuseFailAlloc_143_; 
v_reuseFailAlloc_143_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_143_, 0, v_pos_136_);
lean_ctor_set(v_reuseFailAlloc_143_, 1, v___x_140_);
v___x_142_ = v_reuseFailAlloc_143_;
goto v_reusejp_141_;
}
v_reusejp_141_:
{
return v___x_142_;
}
}
}
else
{
lean_object* v_pos_146_; lean_object* v_err_147_; lean_object* v___x_149_; uint8_t v_isShared_150_; uint8_t v_isSharedCheck_154_; 
v_pos_146_ = lean_ctor_get(v___x_135_, 0);
v_err_147_ = lean_ctor_get(v___x_135_, 1);
v_isSharedCheck_154_ = !lean_is_exclusive(v___x_135_);
if (v_isSharedCheck_154_ == 0)
{
v___x_149_ = v___x_135_;
v_isShared_150_ = v_isSharedCheck_154_;
goto v_resetjp_148_;
}
else
{
lean_inc(v_err_147_);
lean_inc(v_pos_146_);
lean_dec(v___x_135_);
v___x_149_ = lean_box(0);
v_isShared_150_ = v_isSharedCheck_154_;
goto v_resetjp_148_;
}
v_resetjp_148_:
{
lean_object* v___x_152_; 
if (v_isShared_150_ == 0)
{
v___x_152_ = v___x_149_;
goto v_reusejp_151_;
}
else
{
lean_object* v_reuseFailAlloc_153_; 
v_reuseFailAlloc_153_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_153_, 0, v_pos_146_);
lean_ctor_set(v_reuseFailAlloc_153_, 1, v_err_147_);
v___x_152_ = v_reuseFailAlloc_153_;
goto v_reusejp_151_;
}
v_reusejp_151_:
{
return v___x_152_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_String_pchar(uint32_t v_c_158_, lean_object* v_a_159_){
_start:
{
lean_object* v_fst_160_; lean_object* v_snd_161_; lean_object* v___x_162_; uint8_t v_decide_163_; 
v_fst_160_ = lean_ctor_get(v_a_159_, 0);
v_snd_161_ = lean_ctor_get(v_a_159_, 1);
v___x_162_ = lean_string_utf8_byte_size(v_fst_160_);
v_decide_163_ = lean_nat_dec_eq(v_snd_161_, v___x_162_);
if (v_decide_163_ == 0)
{
uint32_t v_c_164_; uint8_t v___x_165_; 
v_c_164_ = lean_string_utf8_get_fast(v_fst_160_, v_snd_161_);
v___x_165_ = lean_uint32_dec_eq(v_c_164_, v_c_158_);
if (v___x_165_ == 0)
{
lean_object* v___x_166_; lean_object* v___x_167_; lean_object* v___x_168_; lean_object* v___x_169_; lean_object* v___x_170_; lean_object* v___x_171_; lean_object* v___x_172_; lean_object* v___x_173_; 
v___x_166_ = ((lean_object*)(l_Std_Internal_Parsec_String_pchar___closed__0));
v___x_167_ = ((lean_object*)(l_Std_Internal_Parsec_String_pchar___closed__1));
v___x_168_ = lean_string_push(v___x_167_, v_c_158_);
v___x_169_ = lean_string_append(v___x_166_, v___x_168_);
lean_dec_ref(v___x_168_);
v___x_170_ = ((lean_object*)(l_Std_Internal_Parsec_String_pchar___closed__2));
v___x_171_ = lean_string_append(v___x_169_, v___x_170_);
v___x_172_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_172_, 0, v___x_171_);
v___x_173_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_173_, 0, v_a_159_);
lean_ctor_set(v___x_173_, 1, v___x_172_);
return v___x_173_;
}
else
{
lean_object* v___x_175_; uint8_t v_isShared_176_; uint8_t v_isSharedCheck_183_; 
lean_inc(v_snd_161_);
lean_inc(v_fst_160_);
v_isSharedCheck_183_ = !lean_is_exclusive(v_a_159_);
if (v_isSharedCheck_183_ == 0)
{
lean_object* v_unused_184_; lean_object* v_unused_185_; 
v_unused_184_ = lean_ctor_get(v_a_159_, 1);
lean_dec(v_unused_184_);
v_unused_185_ = lean_ctor_get(v_a_159_, 0);
lean_dec(v_unused_185_);
v___x_175_ = v_a_159_;
v_isShared_176_ = v_isSharedCheck_183_;
goto v_resetjp_174_;
}
else
{
lean_dec(v_a_159_);
v___x_175_ = lean_box(0);
v_isShared_176_ = v_isSharedCheck_183_;
goto v_resetjp_174_;
}
v_resetjp_174_:
{
lean_object* v___x_177_; lean_object* v_it_x27_179_; 
v___x_177_ = lean_string_utf8_next_fast(v_fst_160_, v_snd_161_);
lean_dec(v_snd_161_);
if (v_isShared_176_ == 0)
{
lean_ctor_set(v___x_175_, 1, v___x_177_);
v_it_x27_179_ = v___x_175_;
goto v_reusejp_178_;
}
else
{
lean_object* v_reuseFailAlloc_182_; 
v_reuseFailAlloc_182_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_182_, 0, v_fst_160_);
lean_ctor_set(v_reuseFailAlloc_182_, 1, v___x_177_);
v_it_x27_179_ = v_reuseFailAlloc_182_;
goto v_reusejp_178_;
}
v_reusejp_178_:
{
lean_object* v___x_180_; lean_object* v___x_181_; 
v___x_180_ = lean_box_uint32(v_c_158_);
v___x_181_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_181_, 0, v_it_x27_179_);
lean_ctor_set(v___x_181_, 1, v___x_180_);
return v___x_181_;
}
}
}
}
else
{
lean_object* v___x_186_; lean_object* v___x_187_; 
v___x_186_ = lean_box(0);
v___x_187_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_187_, 0, v_a_159_);
lean_ctor_set(v___x_187_, 1, v___x_186_);
return v___x_187_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_String_pchar___boxed(lean_object* v_c_188_, lean_object* v_a_189_){
_start:
{
uint32_t v_c_boxed_190_; lean_object* v_res_191_; 
v_c_boxed_190_ = lean_unbox_uint32(v_c_188_);
lean_dec(v_c_188_);
v_res_191_ = l_Std_Internal_Parsec_String_pchar(v_c_boxed_190_, v_a_189_);
return v_res_191_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_String_skipChar(uint32_t v_c_192_, lean_object* v_a_193_){
_start:
{
lean_object* v_fst_194_; lean_object* v_snd_195_; lean_object* v___x_196_; uint8_t v_decide_197_; 
v_fst_194_ = lean_ctor_get(v_a_193_, 0);
v_snd_195_ = lean_ctor_get(v_a_193_, 1);
v___x_196_ = lean_string_utf8_byte_size(v_fst_194_);
v_decide_197_ = lean_nat_dec_eq(v_snd_195_, v___x_196_);
if (v_decide_197_ == 0)
{
uint32_t v_c_198_; uint8_t v___x_199_; 
v_c_198_ = lean_string_utf8_get_fast(v_fst_194_, v_snd_195_);
v___x_199_ = lean_uint32_dec_eq(v_c_198_, v_c_192_);
if (v___x_199_ == 0)
{
lean_object* v___x_200_; lean_object* v___x_201_; lean_object* v___x_202_; lean_object* v___x_203_; lean_object* v___x_204_; lean_object* v___x_205_; lean_object* v___x_206_; lean_object* v___x_207_; 
v___x_200_ = ((lean_object*)(l_Std_Internal_Parsec_String_pchar___closed__0));
v___x_201_ = ((lean_object*)(l_Std_Internal_Parsec_String_pchar___closed__1));
v___x_202_ = lean_string_push(v___x_201_, v_c_192_);
v___x_203_ = lean_string_append(v___x_200_, v___x_202_);
lean_dec_ref(v___x_202_);
v___x_204_ = ((lean_object*)(l_Std_Internal_Parsec_String_pchar___closed__2));
v___x_205_ = lean_string_append(v___x_203_, v___x_204_);
v___x_206_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_206_, 0, v___x_205_);
v___x_207_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_207_, 0, v_a_193_);
lean_ctor_set(v___x_207_, 1, v___x_206_);
return v___x_207_;
}
else
{
lean_object* v___x_209_; uint8_t v_isShared_210_; uint8_t v_isSharedCheck_217_; 
lean_inc(v_snd_195_);
lean_inc(v_fst_194_);
v_isSharedCheck_217_ = !lean_is_exclusive(v_a_193_);
if (v_isSharedCheck_217_ == 0)
{
lean_object* v_unused_218_; lean_object* v_unused_219_; 
v_unused_218_ = lean_ctor_get(v_a_193_, 1);
lean_dec(v_unused_218_);
v_unused_219_ = lean_ctor_get(v_a_193_, 0);
lean_dec(v_unused_219_);
v___x_209_ = v_a_193_;
v_isShared_210_ = v_isSharedCheck_217_;
goto v_resetjp_208_;
}
else
{
lean_dec(v_a_193_);
v___x_209_ = lean_box(0);
v_isShared_210_ = v_isSharedCheck_217_;
goto v_resetjp_208_;
}
v_resetjp_208_:
{
lean_object* v___x_211_; lean_object* v_it_x27_213_; 
v___x_211_ = lean_string_utf8_next_fast(v_fst_194_, v_snd_195_);
lean_dec(v_snd_195_);
if (v_isShared_210_ == 0)
{
lean_ctor_set(v___x_209_, 1, v___x_211_);
v_it_x27_213_ = v___x_209_;
goto v_reusejp_212_;
}
else
{
lean_object* v_reuseFailAlloc_216_; 
v_reuseFailAlloc_216_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_216_, 0, v_fst_194_);
lean_ctor_set(v_reuseFailAlloc_216_, 1, v___x_211_);
v_it_x27_213_ = v_reuseFailAlloc_216_;
goto v_reusejp_212_;
}
v_reusejp_212_:
{
lean_object* v___x_214_; lean_object* v___x_215_; 
v___x_214_ = lean_box(0);
v___x_215_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_215_, 0, v_it_x27_213_);
lean_ctor_set(v___x_215_, 1, v___x_214_);
return v___x_215_;
}
}
}
}
else
{
lean_object* v___x_220_; lean_object* v___x_221_; 
v___x_220_ = lean_box(0);
v___x_221_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_221_, 0, v_a_193_);
lean_ctor_set(v___x_221_, 1, v___x_220_);
return v___x_221_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_String_skipChar___boxed(lean_object* v_c_222_, lean_object* v_a_223_){
_start:
{
uint32_t v_c_boxed_224_; lean_object* v_res_225_; 
v_c_boxed_224_ = lean_unbox_uint32(v_c_222_);
lean_dec(v_c_222_);
v_res_225_ = l_Std_Internal_Parsec_String_skipChar(v_c_boxed_224_, v_a_223_);
return v_res_225_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_String_digit(lean_object* v_a_229_){
_start:
{
lean_object* v_fst_230_; lean_object* v_snd_231_; lean_object* v___x_232_; uint8_t v_decide_233_; 
v_fst_230_ = lean_ctor_get(v_a_229_, 0);
v_snd_231_ = lean_ctor_get(v_a_229_, 1);
v___x_232_ = lean_string_utf8_byte_size(v_fst_230_);
v_decide_233_ = lean_nat_dec_eq(v_snd_231_, v___x_232_);
if (v_decide_233_ == 0)
{
uint32_t v_c_237_; uint32_t v___x_238_; uint8_t v___x_239_; 
v_c_237_ = lean_string_utf8_get_fast(v_fst_230_, v_snd_231_);
v___x_238_ = 48;
v___x_239_ = lean_uint32_dec_le(v___x_238_, v_c_237_);
if (v___x_239_ == 0)
{
goto v___jp_234_;
}
else
{
uint32_t v___x_240_; uint8_t v___x_241_; 
v___x_240_ = 57;
v___x_241_ = lean_uint32_dec_le(v_c_237_, v___x_240_);
if (v___x_241_ == 0)
{
goto v___jp_234_;
}
else
{
lean_object* v___x_243_; uint8_t v_isShared_244_; uint8_t v_isSharedCheck_251_; 
lean_inc(v_snd_231_);
lean_inc(v_fst_230_);
v_isSharedCheck_251_ = !lean_is_exclusive(v_a_229_);
if (v_isSharedCheck_251_ == 0)
{
lean_object* v_unused_252_; lean_object* v_unused_253_; 
v_unused_252_ = lean_ctor_get(v_a_229_, 1);
lean_dec(v_unused_252_);
v_unused_253_ = lean_ctor_get(v_a_229_, 0);
lean_dec(v_unused_253_);
v___x_243_ = v_a_229_;
v_isShared_244_ = v_isSharedCheck_251_;
goto v_resetjp_242_;
}
else
{
lean_dec(v_a_229_);
v___x_243_ = lean_box(0);
v_isShared_244_ = v_isSharedCheck_251_;
goto v_resetjp_242_;
}
v_resetjp_242_:
{
lean_object* v___x_245_; lean_object* v_it_x27_247_; 
v___x_245_ = lean_string_utf8_next_fast(v_fst_230_, v_snd_231_);
lean_dec(v_snd_231_);
if (v_isShared_244_ == 0)
{
lean_ctor_set(v___x_243_, 1, v___x_245_);
v_it_x27_247_ = v___x_243_;
goto v_reusejp_246_;
}
else
{
lean_object* v_reuseFailAlloc_250_; 
v_reuseFailAlloc_250_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_250_, 0, v_fst_230_);
lean_ctor_set(v_reuseFailAlloc_250_, 1, v___x_245_);
v_it_x27_247_ = v_reuseFailAlloc_250_;
goto v_reusejp_246_;
}
v_reusejp_246_:
{
lean_object* v___x_248_; lean_object* v___x_249_; 
v___x_248_ = lean_box_uint32(v_c_237_);
v___x_249_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_249_, 0, v_it_x27_247_);
lean_ctor_set(v___x_249_, 1, v___x_248_);
return v___x_249_;
}
}
}
}
v___jp_234_:
{
lean_object* v___x_235_; lean_object* v___x_236_; 
v___x_235_ = ((lean_object*)(l_Std_Internal_Parsec_String_digit___closed__1));
v___x_236_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_236_, 0, v_a_229_);
lean_ctor_set(v___x_236_, 1, v___x_235_);
return v___x_236_;
}
}
else
{
lean_object* v___x_254_; lean_object* v___x_255_; 
v___x_254_ = lean_box(0);
v___x_255_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_255_, 0, v_a_229_);
lean_ctor_set(v___x_255_, 1, v___x_254_);
return v___x_255_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Parsec_String_0__Std_Internal_Parsec_String_digitToNat(uint32_t v_b_256_){
_start:
{
lean_object* v___x_257_; lean_object* v___x_258_; lean_object* v___x_259_; 
v___x_257_ = lean_uint32_to_nat(v_b_256_);
v___x_258_ = lean_unsigned_to_nat(48u);
v___x_259_ = lean_nat_sub(v___x_257_, v___x_258_);
lean_dec(v___x_257_);
return v___x_259_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Parsec_String_0__Std_Internal_Parsec_String_digitToNat___boxed(lean_object* v_b_260_){
_start:
{
uint32_t v_b_boxed_261_; lean_object* v_res_262_; 
v_b_boxed_261_ = lean_unbox_uint32(v_b_260_);
lean_dec(v_b_260_);
v_res_262_ = l___private_Std_Internal_Parsec_String_0__Std_Internal_Parsec_String_digitToNat(v_b_boxed_261_);
return v_res_262_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Parsec_String_0__Std_Internal_Parsec_String_digitsCore_go(lean_object* v_s_263_, lean_object* v_it_264_, lean_object* v_acc_265_){
_start:
{
lean_object* v___x_266_; uint8_t v_decide_267_; 
v___x_266_ = lean_string_utf8_byte_size(v_s_263_);
v_decide_267_ = lean_nat_dec_eq(v_it_264_, v___x_266_);
if (v_decide_267_ == 0)
{
uint32_t v_candidate_268_; uint32_t v___x_269_; uint8_t v___x_270_; 
v_candidate_268_ = lean_string_utf8_get_fast(v_s_263_, v_it_264_);
v___x_269_ = 48;
v___x_270_ = lean_uint32_dec_le(v___x_269_, v_candidate_268_);
if (v___x_270_ == 0)
{
lean_object* v___x_271_; 
v___x_271_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_271_, 0, v_acc_265_);
lean_ctor_set(v___x_271_, 1, v_it_264_);
return v___x_271_;
}
else
{
uint32_t v___x_272_; uint8_t v___x_273_; 
v___x_272_ = 57;
v___x_273_ = lean_uint32_dec_le(v_candidate_268_, v___x_272_);
if (v___x_273_ == 0)
{
lean_object* v___x_274_; 
v___x_274_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_274_, 0, v_acc_265_);
lean_ctor_set(v___x_274_, 1, v_it_264_);
return v___x_274_;
}
else
{
lean_object* v___x_275_; lean_object* v___x_276_; lean_object* v_digit_277_; lean_object* v___x_278_; lean_object* v___x_279_; lean_object* v_acc_280_; lean_object* v___x_281_; 
v___x_275_ = lean_uint32_to_nat(v_candidate_268_);
v___x_276_ = lean_unsigned_to_nat(48u);
v_digit_277_ = lean_nat_sub(v___x_275_, v___x_276_);
lean_dec(v___x_275_);
v___x_278_ = lean_unsigned_to_nat(10u);
v___x_279_ = lean_nat_mul(v_acc_265_, v___x_278_);
lean_dec(v_acc_265_);
v_acc_280_ = lean_nat_add(v___x_279_, v_digit_277_);
lean_dec(v_digit_277_);
lean_dec(v___x_279_);
v___x_281_ = lean_string_utf8_next_fast(v_s_263_, v_it_264_);
lean_dec(v_it_264_);
v_it_264_ = v___x_281_;
v_acc_265_ = v_acc_280_;
goto _start;
}
}
}
else
{
lean_object* v___x_283_; 
v___x_283_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_283_, 0, v_acc_265_);
lean_ctor_set(v___x_283_, 1, v_it_264_);
return v___x_283_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Parsec_String_0__Std_Internal_Parsec_String_digitsCore_go___boxed(lean_object* v_s_284_, lean_object* v_it_285_, lean_object* v_acc_286_){
_start:
{
lean_object* v_res_287_; 
v_res_287_ = l___private_Std_Internal_Parsec_String_0__Std_Internal_Parsec_String_digitsCore_go(v_s_284_, v_it_285_, v_acc_286_);
lean_dec_ref(v_s_284_);
return v_res_287_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Parsec_String_0__Std_Internal_Parsec_String_digitsCore(lean_object* v_acc_288_, lean_object* v_it_289_){
_start:
{
lean_object* v_fst_290_; lean_object* v_snd_291_; lean_object* v___x_293_; uint8_t v_isShared_294_; uint8_t v_isSharedCheck_308_; 
v_fst_290_ = lean_ctor_get(v_it_289_, 0);
v_snd_291_ = lean_ctor_get(v_it_289_, 1);
v_isSharedCheck_308_ = !lean_is_exclusive(v_it_289_);
if (v_isSharedCheck_308_ == 0)
{
v___x_293_ = v_it_289_;
v_isShared_294_ = v_isSharedCheck_308_;
goto v_resetjp_292_;
}
else
{
lean_inc(v_snd_291_);
lean_inc(v_fst_290_);
lean_dec(v_it_289_);
v___x_293_ = lean_box(0);
v_isShared_294_ = v_isSharedCheck_308_;
goto v_resetjp_292_;
}
v_resetjp_292_:
{
lean_object* v___x_295_; lean_object* v_fst_296_; lean_object* v_snd_297_; lean_object* v___x_299_; uint8_t v_isShared_300_; uint8_t v_isSharedCheck_307_; 
v___x_295_ = l___private_Std_Internal_Parsec_String_0__Std_Internal_Parsec_String_digitsCore_go(v_fst_290_, v_snd_291_, v_acc_288_);
v_fst_296_ = lean_ctor_get(v___x_295_, 0);
v_snd_297_ = lean_ctor_get(v___x_295_, 1);
v_isSharedCheck_307_ = !lean_is_exclusive(v___x_295_);
if (v_isSharedCheck_307_ == 0)
{
v___x_299_ = v___x_295_;
v_isShared_300_ = v_isSharedCheck_307_;
goto v_resetjp_298_;
}
else
{
lean_inc(v_snd_297_);
lean_inc(v_fst_296_);
lean_dec(v___x_295_);
v___x_299_ = lean_box(0);
v_isShared_300_ = v_isSharedCheck_307_;
goto v_resetjp_298_;
}
v_resetjp_298_:
{
lean_object* v___x_302_; 
if (v_isShared_294_ == 0)
{
lean_ctor_set(v___x_293_, 1, v_snd_297_);
v___x_302_ = v___x_293_;
goto v_reusejp_301_;
}
else
{
lean_object* v_reuseFailAlloc_306_; 
v_reuseFailAlloc_306_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_306_, 0, v_fst_290_);
lean_ctor_set(v_reuseFailAlloc_306_, 1, v_snd_297_);
v___x_302_ = v_reuseFailAlloc_306_;
goto v_reusejp_301_;
}
v_reusejp_301_:
{
lean_object* v___x_304_; 
if (v_isShared_300_ == 0)
{
lean_ctor_set(v___x_299_, 1, v_fst_296_);
lean_ctor_set(v___x_299_, 0, v___x_302_);
v___x_304_ = v___x_299_;
goto v_reusejp_303_;
}
else
{
lean_object* v_reuseFailAlloc_305_; 
v_reuseFailAlloc_305_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_305_, 0, v___x_302_);
lean_ctor_set(v_reuseFailAlloc_305_, 1, v_fst_296_);
v___x_304_ = v_reuseFailAlloc_305_;
goto v_reusejp_303_;
}
v_reusejp_303_:
{
return v___x_304_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_String_digits(lean_object* v_a_309_){
_start:
{
lean_object* v_fst_310_; lean_object* v_snd_311_; lean_object* v___x_312_; uint8_t v_decide_313_; 
v_fst_310_ = lean_ctor_get(v_a_309_, 0);
v_snd_311_ = lean_ctor_get(v_a_309_, 1);
v___x_312_ = lean_string_utf8_byte_size(v_fst_310_);
v_decide_313_ = lean_nat_dec_eq(v_snd_311_, v___x_312_);
if (v_decide_313_ == 0)
{
uint32_t v_c_317_; uint32_t v___x_318_; uint8_t v___x_319_; 
v_c_317_ = lean_string_utf8_get_fast(v_fst_310_, v_snd_311_);
v___x_318_ = 48;
v___x_319_ = lean_uint32_dec_le(v___x_318_, v_c_317_);
if (v___x_319_ == 0)
{
goto v___jp_314_;
}
else
{
uint32_t v___x_320_; uint8_t v___x_321_; 
v___x_320_ = 57;
v___x_321_ = lean_uint32_dec_le(v_c_317_, v___x_320_);
if (v___x_321_ == 0)
{
goto v___jp_314_;
}
else
{
lean_object* v___x_323_; uint8_t v_isShared_324_; uint8_t v_isSharedCheck_342_; 
lean_inc(v_snd_311_);
lean_inc(v_fst_310_);
v_isSharedCheck_342_ = !lean_is_exclusive(v_a_309_);
if (v_isSharedCheck_342_ == 0)
{
lean_object* v_unused_343_; lean_object* v_unused_344_; 
v_unused_343_ = lean_ctor_get(v_a_309_, 1);
lean_dec(v_unused_343_);
v_unused_344_ = lean_ctor_get(v_a_309_, 0);
lean_dec(v_unused_344_);
v___x_323_ = v_a_309_;
v_isShared_324_ = v_isSharedCheck_342_;
goto v_resetjp_322_;
}
else
{
lean_dec(v_a_309_);
v___x_323_ = lean_box(0);
v_isShared_324_ = v_isSharedCheck_342_;
goto v_resetjp_322_;
}
v_resetjp_322_:
{
lean_object* v___x_325_; lean_object* v___x_326_; lean_object* v___x_327_; lean_object* v___x_328_; lean_object* v___x_329_; lean_object* v_fst_330_; lean_object* v_snd_331_; lean_object* v___x_333_; uint8_t v_isShared_334_; uint8_t v_isSharedCheck_341_; 
v___x_325_ = lean_string_utf8_next_fast(v_fst_310_, v_snd_311_);
lean_dec(v_snd_311_);
v___x_326_ = lean_uint32_to_nat(v_c_317_);
v___x_327_ = lean_unsigned_to_nat(48u);
v___x_328_ = lean_nat_sub(v___x_326_, v___x_327_);
lean_dec(v___x_326_);
v___x_329_ = l___private_Std_Internal_Parsec_String_0__Std_Internal_Parsec_String_digitsCore_go(v_fst_310_, v___x_325_, v___x_328_);
v_fst_330_ = lean_ctor_get(v___x_329_, 0);
v_snd_331_ = lean_ctor_get(v___x_329_, 1);
v_isSharedCheck_341_ = !lean_is_exclusive(v___x_329_);
if (v_isSharedCheck_341_ == 0)
{
v___x_333_ = v___x_329_;
v_isShared_334_ = v_isSharedCheck_341_;
goto v_resetjp_332_;
}
else
{
lean_inc(v_snd_331_);
lean_inc(v_fst_330_);
lean_dec(v___x_329_);
v___x_333_ = lean_box(0);
v_isShared_334_ = v_isSharedCheck_341_;
goto v_resetjp_332_;
}
v_resetjp_332_:
{
lean_object* v___x_336_; 
if (v_isShared_324_ == 0)
{
lean_ctor_set(v___x_323_, 1, v_snd_331_);
v___x_336_ = v___x_323_;
goto v_reusejp_335_;
}
else
{
lean_object* v_reuseFailAlloc_340_; 
v_reuseFailAlloc_340_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_340_, 0, v_fst_310_);
lean_ctor_set(v_reuseFailAlloc_340_, 1, v_snd_331_);
v___x_336_ = v_reuseFailAlloc_340_;
goto v_reusejp_335_;
}
v_reusejp_335_:
{
lean_object* v___x_338_; 
if (v_isShared_334_ == 0)
{
lean_ctor_set(v___x_333_, 1, v_fst_330_);
lean_ctor_set(v___x_333_, 0, v___x_336_);
v___x_338_ = v___x_333_;
goto v_reusejp_337_;
}
else
{
lean_object* v_reuseFailAlloc_339_; 
v_reuseFailAlloc_339_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_339_, 0, v___x_336_);
lean_ctor_set(v_reuseFailAlloc_339_, 1, v_fst_330_);
v___x_338_ = v_reuseFailAlloc_339_;
goto v_reusejp_337_;
}
v_reusejp_337_:
{
return v___x_338_;
}
}
}
}
}
}
v___jp_314_:
{
lean_object* v___x_315_; lean_object* v___x_316_; 
v___x_315_ = ((lean_object*)(l_Std_Internal_Parsec_String_digit___closed__1));
v___x_316_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_316_, 0, v_a_309_);
lean_ctor_set(v___x_316_, 1, v___x_315_);
return v___x_316_;
}
}
else
{
lean_object* v___x_345_; lean_object* v___x_346_; 
v___x_345_ = lean_box(0);
v___x_346_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_346_, 0, v_a_309_);
lean_ctor_set(v___x_346_, 1, v___x_345_);
return v___x_346_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_String_hexDigit(lean_object* v_a_350_){
_start:
{
lean_object* v_fst_351_; lean_object* v_snd_352_; lean_object* v___x_353_; uint8_t v_decide_354_; 
v_fst_351_ = lean_ctor_get(v_a_350_, 0);
v_snd_352_ = lean_ctor_get(v_a_350_, 1);
v___x_353_ = lean_string_utf8_byte_size(v_fst_351_);
v_decide_354_ = lean_nat_dec_eq(v_snd_352_, v___x_353_);
if (v_decide_354_ == 0)
{
uint32_t v_c_358_; lean_object* v___x_359_; lean_object* v_it_x27_360_; lean_object* v___x_361_; lean_object* v___x_362_; uint32_t v___x_373_; uint8_t v___x_374_; 
v_c_358_ = lean_string_utf8_get_fast(v_fst_351_, v_snd_352_);
v___x_359_ = lean_string_utf8_next_fast(v_fst_351_, v_snd_352_);
lean_inc(v_fst_351_);
v_it_x27_360_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_it_x27_360_, 0, v_fst_351_);
lean_ctor_set(v_it_x27_360_, 1, v___x_359_);
v___x_361_ = lean_box_uint32(v_c_358_);
v___x_362_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_362_, 0, v_it_x27_360_);
lean_ctor_set(v___x_362_, 1, v___x_361_);
v___x_373_ = 48;
v___x_374_ = lean_uint32_dec_le(v___x_373_, v_c_358_);
if (v___x_374_ == 0)
{
goto v___jp_368_;
}
else
{
uint32_t v___x_375_; uint8_t v___x_376_; 
v___x_375_ = 57;
v___x_376_ = lean_uint32_dec_le(v_c_358_, v___x_375_);
if (v___x_376_ == 0)
{
goto v___jp_368_;
}
else
{
lean_dec_ref(v_a_350_);
return v___x_362_;
}
}
v___jp_355_:
{
lean_object* v___x_356_; lean_object* v___x_357_; 
v___x_356_ = ((lean_object*)(l_Std_Internal_Parsec_String_hexDigit___closed__1));
v___x_357_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_357_, 0, v_a_350_);
lean_ctor_set(v___x_357_, 1, v___x_356_);
return v___x_357_;
}
v___jp_363_:
{
uint32_t v___x_364_; uint8_t v___x_365_; 
v___x_364_ = 65;
v___x_365_ = lean_uint32_dec_le(v___x_364_, v_c_358_);
if (v___x_365_ == 0)
{
lean_dec_ref_known(v___x_362_, 2);
goto v___jp_355_;
}
else
{
uint32_t v___x_366_; uint8_t v___x_367_; 
v___x_366_ = 70;
v___x_367_ = lean_uint32_dec_le(v_c_358_, v___x_366_);
if (v___x_367_ == 0)
{
lean_dec_ref_known(v___x_362_, 2);
goto v___jp_355_;
}
else
{
lean_dec_ref(v_a_350_);
return v___x_362_;
}
}
}
v___jp_368_:
{
uint32_t v___x_369_; uint8_t v___x_370_; 
v___x_369_ = 97;
v___x_370_ = lean_uint32_dec_le(v___x_369_, v_c_358_);
if (v___x_370_ == 0)
{
goto v___jp_363_;
}
else
{
uint32_t v___x_371_; uint8_t v___x_372_; 
v___x_371_ = 102;
v___x_372_ = lean_uint32_dec_le(v_c_358_, v___x_371_);
if (v___x_372_ == 0)
{
goto v___jp_363_;
}
else
{
lean_dec_ref(v_a_350_);
return v___x_362_;
}
}
}
}
else
{
lean_object* v___x_377_; lean_object* v___x_378_; 
v___x_377_ = lean_box(0);
v___x_378_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_378_, 0, v_a_350_);
lean_ctor_set(v___x_378_, 1, v___x_377_);
return v___x_378_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_String_asciiLetter(lean_object* v_a_382_){
_start:
{
lean_object* v_fst_383_; lean_object* v_snd_384_; lean_object* v___x_385_; uint8_t v_decide_386_; 
v_fst_383_ = lean_ctor_get(v_a_382_, 0);
v_snd_384_ = lean_ctor_get(v_a_382_, 1);
v___x_385_ = lean_string_utf8_byte_size(v_fst_383_);
v_decide_386_ = lean_nat_dec_eq(v_snd_384_, v___x_385_);
if (v_decide_386_ == 0)
{
uint32_t v_c_390_; lean_object* v___x_391_; lean_object* v_it_x27_392_; lean_object* v___x_393_; lean_object* v___x_394_; uint32_t v___x_400_; uint8_t v___x_401_; 
v_c_390_ = lean_string_utf8_get_fast(v_fst_383_, v_snd_384_);
v___x_391_ = lean_string_utf8_next_fast(v_fst_383_, v_snd_384_);
lean_inc(v_fst_383_);
v_it_x27_392_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_it_x27_392_, 0, v_fst_383_);
lean_ctor_set(v_it_x27_392_, 1, v___x_391_);
v___x_393_ = lean_box_uint32(v_c_390_);
v___x_394_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_394_, 0, v_it_x27_392_);
lean_ctor_set(v___x_394_, 1, v___x_393_);
v___x_400_ = 65;
v___x_401_ = lean_uint32_dec_le(v___x_400_, v_c_390_);
if (v___x_401_ == 0)
{
goto v___jp_395_;
}
else
{
uint32_t v___x_402_; uint8_t v___x_403_; 
v___x_402_ = 90;
v___x_403_ = lean_uint32_dec_le(v_c_390_, v___x_402_);
if (v___x_403_ == 0)
{
goto v___jp_395_;
}
else
{
lean_dec_ref(v_a_382_);
return v___x_394_;
}
}
v___jp_387_:
{
lean_object* v___x_388_; lean_object* v___x_389_; 
v___x_388_ = ((lean_object*)(l_Std_Internal_Parsec_String_asciiLetter___closed__1));
v___x_389_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_389_, 0, v_a_382_);
lean_ctor_set(v___x_389_, 1, v___x_388_);
return v___x_389_;
}
v___jp_395_:
{
uint32_t v___x_396_; uint8_t v___x_397_; 
v___x_396_ = 97;
v___x_397_ = lean_uint32_dec_le(v___x_396_, v_c_390_);
if (v___x_397_ == 0)
{
lean_dec_ref_known(v___x_394_, 2);
goto v___jp_387_;
}
else
{
uint32_t v___x_398_; uint8_t v___x_399_; 
v___x_398_ = 122;
v___x_399_ = lean_uint32_dec_le(v_c_390_, v___x_398_);
if (v___x_399_ == 0)
{
lean_dec_ref_known(v___x_394_, 2);
goto v___jp_387_;
}
else
{
lean_dec_ref(v_a_382_);
return v___x_394_;
}
}
}
}
else
{
lean_object* v___x_404_; lean_object* v___x_405_; 
v___x_404_ = lean_box(0);
v___x_405_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_405_, 0, v_a_382_);
lean_ctor_set(v___x_405_, 1, v___x_404_);
return v___x_405_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Parsec_String_0__Std_Internal_Parsec_String_skipWs(lean_object* v_s_406_, lean_object* v_it_407_){
_start:
{
lean_object* v___x_408_; uint8_t v_decide_409_; 
v___x_408_ = lean_string_utf8_byte_size(v_s_406_);
v_decide_409_ = lean_nat_dec_eq(v_it_407_, v___x_408_);
if (v_decide_409_ == 0)
{
uint32_t v_c_413_; uint32_t v___x_414_; uint8_t v___x_415_; 
v_c_413_ = lean_string_utf8_get_fast(v_s_406_, v_it_407_);
v___x_414_ = 9;
v___x_415_ = lean_uint32_dec_eq(v_c_413_, v___x_414_);
if (v___x_415_ == 0)
{
uint32_t v___x_416_; uint8_t v___x_417_; 
v___x_416_ = 10;
v___x_417_ = lean_uint32_dec_eq(v_c_413_, v___x_416_);
if (v___x_417_ == 0)
{
uint32_t v___x_418_; uint8_t v___x_419_; 
v___x_418_ = 13;
v___x_419_ = lean_uint32_dec_eq(v_c_413_, v___x_418_);
if (v___x_419_ == 0)
{
uint32_t v___x_420_; uint8_t v___x_421_; 
v___x_420_ = 32;
v___x_421_ = lean_uint32_dec_eq(v_c_413_, v___x_420_);
if (v___x_421_ == 0)
{
return v_it_407_;
}
else
{
goto v___jp_410_;
}
}
else
{
goto v___jp_410_;
}
}
else
{
goto v___jp_410_;
}
}
else
{
goto v___jp_410_;
}
v___jp_410_:
{
lean_object* v___x_411_; 
v___x_411_ = lean_string_utf8_next_fast(v_s_406_, v_it_407_);
lean_dec(v_it_407_);
v_it_407_ = v___x_411_;
goto _start;
}
}
else
{
return v_it_407_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Parsec_String_0__Std_Internal_Parsec_String_skipWs___boxed(lean_object* v_s_422_, lean_object* v_it_423_){
_start:
{
lean_object* v_res_424_; 
v_res_424_ = l___private_Std_Internal_Parsec_String_0__Std_Internal_Parsec_String_skipWs(v_s_422_, v_it_423_);
lean_dec_ref(v_s_422_);
return v_res_424_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_String_ws(lean_object* v_it_425_){
_start:
{
lean_object* v_fst_426_; lean_object* v_snd_427_; lean_object* v___x_429_; uint8_t v_isShared_430_; uint8_t v_isSharedCheck_437_; 
v_fst_426_ = lean_ctor_get(v_it_425_, 0);
v_snd_427_ = lean_ctor_get(v_it_425_, 1);
v_isSharedCheck_437_ = !lean_is_exclusive(v_it_425_);
if (v_isSharedCheck_437_ == 0)
{
v___x_429_ = v_it_425_;
v_isShared_430_ = v_isSharedCheck_437_;
goto v_resetjp_428_;
}
else
{
lean_inc(v_snd_427_);
lean_inc(v_fst_426_);
lean_dec(v_it_425_);
v___x_429_ = lean_box(0);
v_isShared_430_ = v_isSharedCheck_437_;
goto v_resetjp_428_;
}
v_resetjp_428_:
{
lean_object* v___x_431_; lean_object* v___x_433_; 
v___x_431_ = l___private_Std_Internal_Parsec_String_0__Std_Internal_Parsec_String_skipWs(v_fst_426_, v_snd_427_);
if (v_isShared_430_ == 0)
{
lean_ctor_set(v___x_429_, 1, v___x_431_);
v___x_433_ = v___x_429_;
goto v_reusejp_432_;
}
else
{
lean_object* v_reuseFailAlloc_436_; 
v_reuseFailAlloc_436_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_436_, 0, v_fst_426_);
lean_ctor_set(v_reuseFailAlloc_436_, 1, v___x_431_);
v___x_433_ = v_reuseFailAlloc_436_;
goto v_reusejp_432_;
}
v_reusejp_432_:
{
lean_object* v___x_434_; lean_object* v___x_435_; 
v___x_434_ = lean_box(0);
v___x_435_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_435_, 0, v___x_433_);
lean_ctor_set(v___x_435_, 1, v___x_434_);
return v___x_435_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_String_take(lean_object* v_n_438_, lean_object* v_it_439_){
_start:
{
lean_object* v_fst_440_; lean_object* v_snd_441_; lean_object* v___x_442_; lean_object* v___x_443_; lean_object* v_right_444_; lean_object* v_substr_445_; lean_object* v___x_446_; uint8_t v___x_447_; 
v_fst_440_ = lean_ctor_get(v_it_439_, 0);
v_snd_441_ = lean_ctor_get(v_it_439_, 1);
v___x_442_ = lean_unsigned_to_nat(0u);
v___x_443_ = lean_string_utf8_byte_size(v_fst_440_);
lean_inc(v_n_438_);
lean_inc(v_snd_441_);
v_right_444_ = l_String_Slice_Pos_nextn___flat(v_fst_440_, v___x_442_, v___x_443_, v_snd_441_, v_n_438_);
v_substr_445_ = lean_string_utf8_extract_fast(v_fst_440_, v_snd_441_, v_right_444_);
v___x_446_ = lean_string_length(v_substr_445_);
v___x_447_ = lean_nat_dec_eq(v___x_446_, v_n_438_);
lean_dec(v_n_438_);
if (v___x_447_ == 0)
{
lean_object* v___x_448_; lean_object* v___x_449_; 
lean_dec_ref(v_substr_445_);
lean_dec(v_right_444_);
v___x_448_ = lean_box(0);
v___x_449_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_449_, 0, v_it_439_);
lean_ctor_set(v___x_449_, 1, v___x_448_);
return v___x_449_;
}
else
{
lean_object* v___x_451_; uint8_t v_isShared_452_; uint8_t v_isSharedCheck_457_; 
lean_inc(v_fst_440_);
v_isSharedCheck_457_ = !lean_is_exclusive(v_it_439_);
if (v_isSharedCheck_457_ == 0)
{
lean_object* v_unused_458_; lean_object* v_unused_459_; 
v_unused_458_ = lean_ctor_get(v_it_439_, 1);
lean_dec(v_unused_458_);
v_unused_459_ = lean_ctor_get(v_it_439_, 0);
lean_dec(v_unused_459_);
v___x_451_ = v_it_439_;
v_isShared_452_ = v_isSharedCheck_457_;
goto v_resetjp_450_;
}
else
{
lean_dec(v_it_439_);
v___x_451_ = lean_box(0);
v_isShared_452_ = v_isSharedCheck_457_;
goto v_resetjp_450_;
}
v_resetjp_450_:
{
lean_object* v___x_454_; 
if (v_isShared_452_ == 0)
{
lean_ctor_set(v___x_451_, 1, v_right_444_);
v___x_454_ = v___x_451_;
goto v_reusejp_453_;
}
else
{
lean_object* v_reuseFailAlloc_456_; 
v_reuseFailAlloc_456_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_456_, 0, v_fst_440_);
lean_ctor_set(v_reuseFailAlloc_456_, 1, v_right_444_);
v___x_454_ = v_reuseFailAlloc_456_;
goto v_reusejp_453_;
}
v_reusejp_453_:
{
lean_object* v___x_455_; 
v___x_455_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_455_, 0, v___x_454_);
lean_ctor_set(v___x_455_, 1, v_substr_445_);
return v___x_455_;
}
}
}
}
}
lean_object* runtime_initialize_Std_Internal_Parsec_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Slice_Pattern(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Termination(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Length(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Internal_Parsec_String(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Std_Internal_Parsec_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Slice_Pattern(builtin);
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
LEAN_EXPORT lean_object* meta_initialize_Std_Internal_Parsec_String(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Internal_Parsec_Basic(uint8_t builtin);
lean_object* initialize_Init_Data_String_Slice_Pattern(uint8_t builtin);
lean_object* initialize_Init_Data_String_Termination(uint8_t builtin);
lean_object* initialize_Init_Data_String_Length(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Internal_Parsec_String(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Std_Internal_Parsec_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Slice_Pattern(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Termination(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Length(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Internal_Parsec_String(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Internal_Parsec_String(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Internal_Parsec_String(builtin);
}
#ifdef __cplusplus
}
#endif
