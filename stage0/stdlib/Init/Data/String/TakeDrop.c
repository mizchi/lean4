// Lean compiler output
// Module: Init.Data.String.TakeDrop
// Imports: public import Init.Data.String.Substring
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
lean_object* l_String_Slice_Pos_revSkipWhile___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Substring_Raw_takeWhileAux(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_dropSuffix___redArg(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t lean_string_memcmp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_trimAscii(lean_object*);
lean_object* lean_string_utf8_extract_fast(lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l_String_Slice_pos_x21(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_String_Slice_Pos_nextn___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_Pos_skipWhile___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
uint32_t lean_string_utf8_get(lean_object*, lean_object*);
lean_object* lean_string_utf8_next(lean_object*, lean_object*);
lean_object* l_Char_isWhitespace___boxed(lean_object*);
lean_object* l_String_Slice_Pattern_CharPred_instBackwardPatternForallCharBool(lean_object*);
lean_object* l_String_Slice_Pattern_CharPred_instForwardPatternForallCharBool(lean_object*);
lean_object* l_String_Slice_dropPrefix___redArg(lean_object*, lean_object*);
lean_object* l_String_Slice_posLE(lean_object*, lean_object*);
lean_object* l_String_Slice_Pos_prevn(lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_toString(lean_object*);
LEAN_EXPORT lean_object* l_String_drop(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lean_string_drop(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_dropEnd(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_dropRight(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lean_string_dropright(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_take(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_takeEnd(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_takeRight(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_takeWhile___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_takeWhile___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_takeWhile(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_takeWhile___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_dropWhile___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_dropWhile___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_dropWhile(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_dropWhile___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_takeEndWhile___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_takeEndWhile___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_takeEndWhile(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_takeEndWhile___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_dropEndWhile___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_dropEndWhile___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_dropEndWhile(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_dropEndWhile___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_skipPrefix_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_skipPrefix_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_skipPrefix_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_skipPrefixWhile___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_skipPrefixWhile___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_skipPrefixWhile(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_skipPrefixWhile___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_String_all___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_all___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_String_all(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_all___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_String_revAll___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_revAll___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_String_revAll(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_revAll___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_skip_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_skip_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_skip_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_skipWhile___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_skipWhile___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_skipWhile(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_skipWhile___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_String_startsWith___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_startsWith___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_String_startsWith(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_startsWith___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_String_isPrefixOf(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_isPrefixOf___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lean_string_isprefixof(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Internal_isPrefixOfImpl___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_String_endsWith___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_endsWith___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_String_endsWith(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_endsWith___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_skipSuffix_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_skipSuffix_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_skipSuffix_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_skipSuffixWhile___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_skipSuffixWhile___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_skipSuffixWhile(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_skipSuffixWhile___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_revSkip_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_revSkip_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_revSkip_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_revSkipWhile___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_revSkipWhile___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_revSkipWhile(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_revSkipWhile___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_String_trimAsciiEnd___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Char_isWhitespace___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_String_trimAsciiEnd___closed__0 = (const lean_object*)&l_String_trimAsciiEnd___closed__0_value;
static lean_once_cell_t l_String_trimAsciiEnd___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_trimAsciiEnd___closed__1;
LEAN_EXPORT lean_object* l_String_trimAsciiEnd(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_revSkipWhile___at___00String_Slice_trimRight_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_revSkipWhile___at___00String_Slice_trimRight_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_trimRight(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_revSkipWhile___at___00String_Slice_trimRight_spec__0(lean_object*, lean_object*);
static lean_once_cell_t l_String_trimAsciiStart___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_trimAsciiStart___closed__0;
LEAN_EXPORT lean_object* l_String_trimAsciiStart(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00String_Slice_trimLeft_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00String_Slice_trimLeft_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_trimLeft(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00String_Slice_trimLeft_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00String_Slice_trimLeft_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_trimAscii(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_trim(lean_object*);
LEAN_EXPORT lean_object* lean_string_trim(lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_Raw_nextWhile(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_Raw_nextWhile___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_nextWhile(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_nextWhile___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_takeWhileAux___at___00String_Internal_nextWhileImpl_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_takeWhileAux___at___00String_Internal_nextWhileImpl_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lean_string_nextwhile(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_String_Pos_Raw_nextUntil___lam__0(lean_object*, uint32_t);
LEAN_EXPORT lean_object* l_String_Pos_Raw_nextUntil___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_Raw_nextUntil(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_Raw_nextUntil___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_takeWhileAux___at___00String_nextUntil_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_takeWhileAux___at___00String_nextUntil_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_nextUntil(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_nextUntil___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_dropSuffix_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_dropSuffix_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_dropSuffix_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_dropPrefix___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_dropPrefix(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_dropPrefix___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_dropPrefix___at___00String_dropPrefix___at___00String_stripPrefix_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_dropPrefix___at___00String_dropPrefix___at___00String_stripPrefix_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_dropPrefix___at___00String_stripPrefix_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_dropPrefix___at___00String_stripPrefix_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_stripPrefix(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_stripPrefix___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_dropPrefix___at___00String_dropPrefix___at___00String_stripPrefix_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_dropPrefix___at___00String_dropPrefix___at___00String_stripPrefix_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_dropSuffix___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_dropSuffix(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_dropSuffix___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_drop(lean_object* v_s_1_, lean_object* v_n_2_){
_start:
{
lean_object* v___x_3_; lean_object* v___x_4_; lean_object* v___x_5_; lean_object* v___x_6_; 
v___x_3_ = lean_unsigned_to_nat(0u);
v___x_4_ = lean_string_utf8_byte_size(v_s_1_);
v___x_5_ = l_String_Slice_Pos_nextn___flat(v_s_1_, v___x_3_, v___x_4_, v___x_3_, v_n_2_);
v___x_6_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_6_, 0, v_s_1_);
lean_ctor_set(v___x_6_, 1, v___x_5_);
lean_ctor_set(v___x_6_, 2, v___x_4_);
return v___x_6_;
}
}
LEAN_EXPORT lean_object* lean_string_drop(lean_object* v_s_7_, lean_object* v_n_8_){
_start:
{
lean_object* v___x_9_; lean_object* v___x_10_; lean_object* v___x_11_; lean_object* v___x_12_; 
v___x_9_ = lean_unsigned_to_nat(0u);
v___x_10_ = lean_string_utf8_byte_size(v_s_7_);
v___x_11_ = l_String_Slice_Pos_nextn___flat(v_s_7_, v___x_9_, v___x_10_, v___x_9_, v_n_8_);
v___x_12_ = lean_string_utf8_extract_fast(v_s_7_, v___x_11_, v___x_10_);
lean_dec(v___x_11_);
lean_dec_ref(v_s_7_);
return v___x_12_;
}
}
LEAN_EXPORT lean_object* l_String_dropEnd(lean_object* v_s_13_, lean_object* v_n_14_){
_start:
{
lean_object* v___x_15_; lean_object* v___x_16_; lean_object* v___x_17_; lean_object* v___x_18_; lean_object* v___x_19_; 
v___x_15_ = lean_unsigned_to_nat(0u);
v___x_16_ = lean_string_utf8_byte_size(v_s_13_);
lean_inc_ref(v_s_13_);
v___x_17_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_17_, 0, v_s_13_);
lean_ctor_set(v___x_17_, 1, v___x_15_);
lean_ctor_set(v___x_17_, 2, v___x_16_);
v___x_18_ = l_String_Slice_Pos_prevn(v___x_17_, v___x_16_, v_n_14_);
lean_dec_ref_known(v___x_17_, 3);
v___x_19_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_19_, 0, v_s_13_);
lean_ctor_set(v___x_19_, 1, v___x_15_);
lean_ctor_set(v___x_19_, 2, v___x_18_);
return v___x_19_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_dropRight(lean_object* v_s_20_, lean_object* v_n_21_){
_start:
{
lean_object* v_str_22_; lean_object* v_startInclusive_23_; lean_object* v_endExclusive_24_; lean_object* v___x_25_; lean_object* v___x_26_; lean_object* v___x_28_; uint8_t v_isShared_29_; uint8_t v_isSharedCheck_34_; 
v_str_22_ = lean_ctor_get(v_s_20_, 0);
lean_inc_ref(v_str_22_);
v_startInclusive_23_ = lean_ctor_get(v_s_20_, 1);
lean_inc(v_startInclusive_23_);
v_endExclusive_24_ = lean_ctor_get(v_s_20_, 2);
v___x_25_ = lean_nat_sub(v_endExclusive_24_, v_startInclusive_23_);
v___x_26_ = l_String_Slice_Pos_prevn(v_s_20_, v___x_25_, v_n_21_);
v_isSharedCheck_34_ = !lean_is_exclusive(v_s_20_);
if (v_isSharedCheck_34_ == 0)
{
lean_object* v_unused_35_; lean_object* v_unused_36_; lean_object* v_unused_37_; 
v_unused_35_ = lean_ctor_get(v_s_20_, 2);
lean_dec(v_unused_35_);
v_unused_36_ = lean_ctor_get(v_s_20_, 1);
lean_dec(v_unused_36_);
v_unused_37_ = lean_ctor_get(v_s_20_, 0);
lean_dec(v_unused_37_);
v___x_28_ = v_s_20_;
v_isShared_29_ = v_isSharedCheck_34_;
goto v_resetjp_27_;
}
else
{
lean_dec(v_s_20_);
v___x_28_ = lean_box(0);
v_isShared_29_ = v_isSharedCheck_34_;
goto v_resetjp_27_;
}
v_resetjp_27_:
{
lean_object* v___x_30_; lean_object* v___x_32_; 
v___x_30_ = lean_nat_add(v_startInclusive_23_, v___x_26_);
lean_dec(v___x_26_);
if (v_isShared_29_ == 0)
{
lean_ctor_set(v___x_28_, 2, v___x_30_);
v___x_32_ = v___x_28_;
goto v_reusejp_31_;
}
else
{
lean_object* v_reuseFailAlloc_33_; 
v_reuseFailAlloc_33_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_33_, 0, v_str_22_);
lean_ctor_set(v_reuseFailAlloc_33_, 1, v_startInclusive_23_);
lean_ctor_set(v_reuseFailAlloc_33_, 2, v___x_30_);
v___x_32_ = v_reuseFailAlloc_33_;
goto v_reusejp_31_;
}
v_reusejp_31_:
{
return v___x_32_;
}
}
}
}
LEAN_EXPORT lean_object* lean_string_dropright(lean_object* v_s_38_, lean_object* v_n_39_){
_start:
{
lean_object* v___x_40_; lean_object* v___x_41_; lean_object* v___x_42_; lean_object* v___x_43_; lean_object* v___x_44_; 
v___x_40_ = lean_unsigned_to_nat(0u);
v___x_41_ = lean_string_utf8_byte_size(v_s_38_);
lean_inc_ref(v_s_38_);
v___x_42_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_42_, 0, v_s_38_);
lean_ctor_set(v___x_42_, 1, v___x_40_);
lean_ctor_set(v___x_42_, 2, v___x_41_);
v___x_43_ = l_String_Slice_Pos_prevn(v___x_42_, v___x_41_, v_n_39_);
lean_dec_ref_known(v___x_42_, 3);
v___x_44_ = lean_string_utf8_extract_fast(v_s_38_, v___x_40_, v___x_43_);
lean_dec(v___x_43_);
lean_dec_ref(v_s_38_);
return v___x_44_;
}
}
LEAN_EXPORT lean_object* l_String_take(lean_object* v_s_45_, lean_object* v_n_46_){
_start:
{
lean_object* v___x_47_; lean_object* v___x_48_; lean_object* v___x_49_; lean_object* v___x_50_; 
v___x_47_ = lean_unsigned_to_nat(0u);
v___x_48_ = lean_string_utf8_byte_size(v_s_45_);
v___x_49_ = l_String_Slice_Pos_nextn___flat(v_s_45_, v___x_47_, v___x_48_, v___x_47_, v_n_46_);
v___x_50_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_50_, 0, v_s_45_);
lean_ctor_set(v___x_50_, 1, v___x_47_);
lean_ctor_set(v___x_50_, 2, v___x_49_);
return v___x_50_;
}
}
LEAN_EXPORT lean_object* l_String_takeEnd(lean_object* v_s_51_, lean_object* v_n_52_){
_start:
{
lean_object* v___x_53_; lean_object* v___x_54_; lean_object* v___x_55_; lean_object* v___x_56_; lean_object* v___x_57_; 
v___x_53_ = lean_unsigned_to_nat(0u);
v___x_54_ = lean_string_utf8_byte_size(v_s_51_);
lean_inc_ref(v_s_51_);
v___x_55_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_55_, 0, v_s_51_);
lean_ctor_set(v___x_55_, 1, v___x_53_);
lean_ctor_set(v___x_55_, 2, v___x_54_);
v___x_56_ = l_String_Slice_Pos_prevn(v___x_55_, v___x_54_, v_n_52_);
lean_dec_ref_known(v___x_55_, 3);
v___x_57_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_57_, 0, v_s_51_);
lean_ctor_set(v___x_57_, 1, v___x_56_);
lean_ctor_set(v___x_57_, 2, v___x_54_);
return v___x_57_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_takeRight(lean_object* v_s_58_, lean_object* v_n_59_){
_start:
{
lean_object* v_str_60_; lean_object* v_startInclusive_61_; lean_object* v_endExclusive_62_; lean_object* v___x_63_; lean_object* v___x_64_; lean_object* v___x_66_; uint8_t v_isShared_67_; uint8_t v_isSharedCheck_72_; 
v_str_60_ = lean_ctor_get(v_s_58_, 0);
lean_inc_ref(v_str_60_);
v_startInclusive_61_ = lean_ctor_get(v_s_58_, 1);
lean_inc(v_startInclusive_61_);
v_endExclusive_62_ = lean_ctor_get(v_s_58_, 2);
lean_inc(v_endExclusive_62_);
v___x_63_ = lean_nat_sub(v_endExclusive_62_, v_startInclusive_61_);
v___x_64_ = l_String_Slice_Pos_prevn(v_s_58_, v___x_63_, v_n_59_);
v_isSharedCheck_72_ = !lean_is_exclusive(v_s_58_);
if (v_isSharedCheck_72_ == 0)
{
lean_object* v_unused_73_; lean_object* v_unused_74_; lean_object* v_unused_75_; 
v_unused_73_ = lean_ctor_get(v_s_58_, 2);
lean_dec(v_unused_73_);
v_unused_74_ = lean_ctor_get(v_s_58_, 1);
lean_dec(v_unused_74_);
v_unused_75_ = lean_ctor_get(v_s_58_, 0);
lean_dec(v_unused_75_);
v___x_66_ = v_s_58_;
v_isShared_67_ = v_isSharedCheck_72_;
goto v_resetjp_65_;
}
else
{
lean_dec(v_s_58_);
v___x_66_ = lean_box(0);
v_isShared_67_ = v_isSharedCheck_72_;
goto v_resetjp_65_;
}
v_resetjp_65_:
{
lean_object* v___x_68_; lean_object* v___x_70_; 
v___x_68_ = lean_nat_add(v_startInclusive_61_, v___x_64_);
lean_dec(v___x_64_);
lean_dec(v_startInclusive_61_);
if (v_isShared_67_ == 0)
{
lean_ctor_set(v___x_66_, 1, v___x_68_);
v___x_70_ = v___x_66_;
goto v_reusejp_69_;
}
else
{
lean_object* v_reuseFailAlloc_71_; 
v_reuseFailAlloc_71_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_71_, 0, v_str_60_);
lean_ctor_set(v_reuseFailAlloc_71_, 1, v___x_68_);
lean_ctor_set(v_reuseFailAlloc_71_, 2, v_endExclusive_62_);
v___x_70_ = v_reuseFailAlloc_71_;
goto v_reusejp_69_;
}
v_reusejp_69_:
{
return v___x_70_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_takeWhile___redArg(lean_object* v_s_76_, lean_object* v_pat_77_, lean_object* v_inst_78_){
_start:
{
lean_object* v___f_79_; lean_object* v___f_80_; lean_object* v___f_81_; lean_object* v___x_83_; uint8_t v_isShared_84_; uint8_t v_isSharedCheck_91_; 
v___f_79_ = lean_ctor_get(v_inst_78_, 0);
v___f_80_ = lean_ctor_get(v_inst_78_, 1);
v___f_81_ = lean_ctor_get(v_inst_78_, 2);
v_isSharedCheck_91_ = !lean_is_exclusive(v_inst_78_);
if (v_isSharedCheck_91_ == 0)
{
v___x_83_ = v_inst_78_;
v_isShared_84_ = v_isSharedCheck_91_;
goto v_resetjp_82_;
}
else
{
lean_inc(v___f_81_);
lean_inc(v___f_80_);
lean_inc(v___f_79_);
lean_dec(v_inst_78_);
v___x_83_ = lean_box(0);
v_isShared_84_ = v_isSharedCheck_91_;
goto v_resetjp_82_;
}
v_resetjp_82_:
{
lean_object* v___x_85_; lean_object* v___x_86_; lean_object* v___x_87_; lean_object* v___x_89_; 
v___x_85_ = lean_unsigned_to_nat(0u);
v___x_86_ = lean_string_utf8_byte_size(v_s_76_);
lean_inc_ref(v_s_76_);
v___x_87_ = l_String_Slice_Pos_skipWhile___flat___redArg(v_s_76_, v___x_85_, v___x_86_, v___x_85_, v_pat_77_, v___f_79_, v___f_80_, v___f_81_);
lean_dec_ref(v___f_81_);
lean_dec_ref(v___f_80_);
if (v_isShared_84_ == 0)
{
lean_ctor_set(v___x_83_, 2, v___x_87_);
lean_ctor_set(v___x_83_, 1, v___x_85_);
lean_ctor_set(v___x_83_, 0, v_s_76_);
v___x_89_ = v___x_83_;
goto v_reusejp_88_;
}
else
{
lean_object* v_reuseFailAlloc_90_; 
v_reuseFailAlloc_90_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_90_, 0, v_s_76_);
lean_ctor_set(v_reuseFailAlloc_90_, 1, v___x_85_);
lean_ctor_set(v_reuseFailAlloc_90_, 2, v___x_87_);
v___x_89_ = v_reuseFailAlloc_90_;
goto v_reusejp_88_;
}
v_reusejp_88_:
{
return v___x_89_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_takeWhile___redArg___boxed(lean_object* v_s_92_, lean_object* v_pat_93_, lean_object* v_inst_94_){
_start:
{
lean_object* v_res_95_; 
v_res_95_ = l_String_takeWhile___redArg(v_s_92_, v_pat_93_, v_inst_94_);
lean_dec(v_pat_93_);
return v_res_95_;
}
}
LEAN_EXPORT lean_object* l_String_takeWhile(lean_object* v_00_u03c1_96_, lean_object* v_s_97_, lean_object* v_pat_98_, lean_object* v_inst_99_){
_start:
{
lean_object* v___f_100_; lean_object* v___f_101_; lean_object* v___f_102_; lean_object* v___x_104_; uint8_t v_isShared_105_; uint8_t v_isSharedCheck_112_; 
v___f_100_ = lean_ctor_get(v_inst_99_, 0);
v___f_101_ = lean_ctor_get(v_inst_99_, 1);
v___f_102_ = lean_ctor_get(v_inst_99_, 2);
v_isSharedCheck_112_ = !lean_is_exclusive(v_inst_99_);
if (v_isSharedCheck_112_ == 0)
{
v___x_104_ = v_inst_99_;
v_isShared_105_ = v_isSharedCheck_112_;
goto v_resetjp_103_;
}
else
{
lean_inc(v___f_102_);
lean_inc(v___f_101_);
lean_inc(v___f_100_);
lean_dec(v_inst_99_);
v___x_104_ = lean_box(0);
v_isShared_105_ = v_isSharedCheck_112_;
goto v_resetjp_103_;
}
v_resetjp_103_:
{
lean_object* v___x_106_; lean_object* v___x_107_; lean_object* v___x_108_; lean_object* v___x_110_; 
v___x_106_ = lean_unsigned_to_nat(0u);
v___x_107_ = lean_string_utf8_byte_size(v_s_97_);
lean_inc_ref(v_s_97_);
v___x_108_ = l_String_Slice_Pos_skipWhile___flat___redArg(v_s_97_, v___x_106_, v___x_107_, v___x_106_, v_pat_98_, v___f_100_, v___f_101_, v___f_102_);
lean_dec_ref(v___f_102_);
lean_dec_ref(v___f_101_);
if (v_isShared_105_ == 0)
{
lean_ctor_set(v___x_104_, 2, v___x_108_);
lean_ctor_set(v___x_104_, 1, v___x_106_);
lean_ctor_set(v___x_104_, 0, v_s_97_);
v___x_110_ = v___x_104_;
goto v_reusejp_109_;
}
else
{
lean_object* v_reuseFailAlloc_111_; 
v_reuseFailAlloc_111_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_111_, 0, v_s_97_);
lean_ctor_set(v_reuseFailAlloc_111_, 1, v___x_106_);
lean_ctor_set(v_reuseFailAlloc_111_, 2, v___x_108_);
v___x_110_ = v_reuseFailAlloc_111_;
goto v_reusejp_109_;
}
v_reusejp_109_:
{
return v___x_110_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_takeWhile___boxed(lean_object* v_00_u03c1_113_, lean_object* v_s_114_, lean_object* v_pat_115_, lean_object* v_inst_116_){
_start:
{
lean_object* v_res_117_; 
v_res_117_ = l_String_takeWhile(v_00_u03c1_113_, v_s_114_, v_pat_115_, v_inst_116_);
lean_dec(v_pat_115_);
return v_res_117_;
}
}
LEAN_EXPORT lean_object* l_String_dropWhile___redArg(lean_object* v_s_118_, lean_object* v_pat_119_, lean_object* v_inst_120_){
_start:
{
lean_object* v___f_121_; lean_object* v___f_122_; lean_object* v___f_123_; lean_object* v___x_125_; uint8_t v_isShared_126_; uint8_t v_isSharedCheck_133_; 
v___f_121_ = lean_ctor_get(v_inst_120_, 0);
v___f_122_ = lean_ctor_get(v_inst_120_, 1);
v___f_123_ = lean_ctor_get(v_inst_120_, 2);
v_isSharedCheck_133_ = !lean_is_exclusive(v_inst_120_);
if (v_isSharedCheck_133_ == 0)
{
v___x_125_ = v_inst_120_;
v_isShared_126_ = v_isSharedCheck_133_;
goto v_resetjp_124_;
}
else
{
lean_inc(v___f_123_);
lean_inc(v___f_122_);
lean_inc(v___f_121_);
lean_dec(v_inst_120_);
v___x_125_ = lean_box(0);
v_isShared_126_ = v_isSharedCheck_133_;
goto v_resetjp_124_;
}
v_resetjp_124_:
{
lean_object* v___x_127_; lean_object* v___x_128_; lean_object* v___x_129_; lean_object* v___x_131_; 
v___x_127_ = lean_unsigned_to_nat(0u);
v___x_128_ = lean_string_utf8_byte_size(v_s_118_);
lean_inc_ref(v_s_118_);
v___x_129_ = l_String_Slice_Pos_skipWhile___flat___redArg(v_s_118_, v___x_127_, v___x_128_, v___x_127_, v_pat_119_, v___f_121_, v___f_122_, v___f_123_);
lean_dec_ref(v___f_123_);
lean_dec_ref(v___f_122_);
if (v_isShared_126_ == 0)
{
lean_ctor_set(v___x_125_, 2, v___x_128_);
lean_ctor_set(v___x_125_, 1, v___x_129_);
lean_ctor_set(v___x_125_, 0, v_s_118_);
v___x_131_ = v___x_125_;
goto v_reusejp_130_;
}
else
{
lean_object* v_reuseFailAlloc_132_; 
v_reuseFailAlloc_132_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_132_, 0, v_s_118_);
lean_ctor_set(v_reuseFailAlloc_132_, 1, v___x_129_);
lean_ctor_set(v_reuseFailAlloc_132_, 2, v___x_128_);
v___x_131_ = v_reuseFailAlloc_132_;
goto v_reusejp_130_;
}
v_reusejp_130_:
{
return v___x_131_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_dropWhile___redArg___boxed(lean_object* v_s_134_, lean_object* v_pat_135_, lean_object* v_inst_136_){
_start:
{
lean_object* v_res_137_; 
v_res_137_ = l_String_dropWhile___redArg(v_s_134_, v_pat_135_, v_inst_136_);
lean_dec(v_pat_135_);
return v_res_137_;
}
}
LEAN_EXPORT lean_object* l_String_dropWhile(lean_object* v_00_u03c1_138_, lean_object* v_s_139_, lean_object* v_pat_140_, lean_object* v_inst_141_){
_start:
{
lean_object* v___f_142_; lean_object* v___f_143_; lean_object* v___f_144_; lean_object* v___x_146_; uint8_t v_isShared_147_; uint8_t v_isSharedCheck_154_; 
v___f_142_ = lean_ctor_get(v_inst_141_, 0);
v___f_143_ = lean_ctor_get(v_inst_141_, 1);
v___f_144_ = lean_ctor_get(v_inst_141_, 2);
v_isSharedCheck_154_ = !lean_is_exclusive(v_inst_141_);
if (v_isSharedCheck_154_ == 0)
{
v___x_146_ = v_inst_141_;
v_isShared_147_ = v_isSharedCheck_154_;
goto v_resetjp_145_;
}
else
{
lean_inc(v___f_144_);
lean_inc(v___f_143_);
lean_inc(v___f_142_);
lean_dec(v_inst_141_);
v___x_146_ = lean_box(0);
v_isShared_147_ = v_isSharedCheck_154_;
goto v_resetjp_145_;
}
v_resetjp_145_:
{
lean_object* v___x_148_; lean_object* v___x_149_; lean_object* v___x_150_; lean_object* v___x_152_; 
v___x_148_ = lean_unsigned_to_nat(0u);
v___x_149_ = lean_string_utf8_byte_size(v_s_139_);
lean_inc_ref(v_s_139_);
v___x_150_ = l_String_Slice_Pos_skipWhile___flat___redArg(v_s_139_, v___x_148_, v___x_149_, v___x_148_, v_pat_140_, v___f_142_, v___f_143_, v___f_144_);
lean_dec_ref(v___f_144_);
lean_dec_ref(v___f_143_);
if (v_isShared_147_ == 0)
{
lean_ctor_set(v___x_146_, 2, v___x_149_);
lean_ctor_set(v___x_146_, 1, v___x_150_);
lean_ctor_set(v___x_146_, 0, v_s_139_);
v___x_152_ = v___x_146_;
goto v_reusejp_151_;
}
else
{
lean_object* v_reuseFailAlloc_153_; 
v_reuseFailAlloc_153_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_153_, 0, v_s_139_);
lean_ctor_set(v_reuseFailAlloc_153_, 1, v___x_150_);
lean_ctor_set(v_reuseFailAlloc_153_, 2, v___x_149_);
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
LEAN_EXPORT lean_object* l_String_dropWhile___boxed(lean_object* v_00_u03c1_155_, lean_object* v_s_156_, lean_object* v_pat_157_, lean_object* v_inst_158_){
_start:
{
lean_object* v_res_159_; 
v_res_159_ = l_String_dropWhile(v_00_u03c1_155_, v_s_156_, v_pat_157_, v_inst_158_);
lean_dec(v_pat_157_);
return v_res_159_;
}
}
LEAN_EXPORT lean_object* l_String_takeEndWhile___redArg(lean_object* v_s_160_, lean_object* v_pat_161_, lean_object* v_inst_162_){
_start:
{
lean_object* v___f_163_; lean_object* v___f_164_; lean_object* v___f_165_; lean_object* v___x_167_; uint8_t v_isShared_168_; uint8_t v_isSharedCheck_175_; 
v___f_163_ = lean_ctor_get(v_inst_162_, 0);
v___f_164_ = lean_ctor_get(v_inst_162_, 1);
v___f_165_ = lean_ctor_get(v_inst_162_, 2);
v_isSharedCheck_175_ = !lean_is_exclusive(v_inst_162_);
if (v_isSharedCheck_175_ == 0)
{
v___x_167_ = v_inst_162_;
v_isShared_168_ = v_isSharedCheck_175_;
goto v_resetjp_166_;
}
else
{
lean_inc(v___f_165_);
lean_inc(v___f_164_);
lean_inc(v___f_163_);
lean_dec(v_inst_162_);
v___x_167_ = lean_box(0);
v_isShared_168_ = v_isSharedCheck_175_;
goto v_resetjp_166_;
}
v_resetjp_166_:
{
lean_object* v___x_169_; lean_object* v___x_170_; lean_object* v___x_171_; lean_object* v___x_173_; 
v___x_169_ = lean_unsigned_to_nat(0u);
v___x_170_ = lean_string_utf8_byte_size(v_s_160_);
lean_inc_ref(v_s_160_);
v___x_171_ = l_String_Slice_Pos_revSkipWhile___flat___redArg(v_s_160_, v___x_169_, v___x_170_, v___x_170_, v_pat_161_, v___f_163_, v___f_164_, v___f_165_);
lean_dec_ref(v___f_165_);
lean_dec_ref(v___f_164_);
if (v_isShared_168_ == 0)
{
lean_ctor_set(v___x_167_, 2, v___x_170_);
lean_ctor_set(v___x_167_, 1, v___x_171_);
lean_ctor_set(v___x_167_, 0, v_s_160_);
v___x_173_ = v___x_167_;
goto v_reusejp_172_;
}
else
{
lean_object* v_reuseFailAlloc_174_; 
v_reuseFailAlloc_174_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_174_, 0, v_s_160_);
lean_ctor_set(v_reuseFailAlloc_174_, 1, v___x_171_);
lean_ctor_set(v_reuseFailAlloc_174_, 2, v___x_170_);
v___x_173_ = v_reuseFailAlloc_174_;
goto v_reusejp_172_;
}
v_reusejp_172_:
{
return v___x_173_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_takeEndWhile___redArg___boxed(lean_object* v_s_176_, lean_object* v_pat_177_, lean_object* v_inst_178_){
_start:
{
lean_object* v_res_179_; 
v_res_179_ = l_String_takeEndWhile___redArg(v_s_176_, v_pat_177_, v_inst_178_);
lean_dec(v_pat_177_);
return v_res_179_;
}
}
LEAN_EXPORT lean_object* l_String_takeEndWhile(lean_object* v_00_u03c1_180_, lean_object* v_s_181_, lean_object* v_pat_182_, lean_object* v_inst_183_){
_start:
{
lean_object* v___f_184_; lean_object* v___f_185_; lean_object* v___f_186_; lean_object* v___x_188_; uint8_t v_isShared_189_; uint8_t v_isSharedCheck_196_; 
v___f_184_ = lean_ctor_get(v_inst_183_, 0);
v___f_185_ = lean_ctor_get(v_inst_183_, 1);
v___f_186_ = lean_ctor_get(v_inst_183_, 2);
v_isSharedCheck_196_ = !lean_is_exclusive(v_inst_183_);
if (v_isSharedCheck_196_ == 0)
{
v___x_188_ = v_inst_183_;
v_isShared_189_ = v_isSharedCheck_196_;
goto v_resetjp_187_;
}
else
{
lean_inc(v___f_186_);
lean_inc(v___f_185_);
lean_inc(v___f_184_);
lean_dec(v_inst_183_);
v___x_188_ = lean_box(0);
v_isShared_189_ = v_isSharedCheck_196_;
goto v_resetjp_187_;
}
v_resetjp_187_:
{
lean_object* v___x_190_; lean_object* v___x_191_; lean_object* v___x_192_; lean_object* v___x_194_; 
v___x_190_ = lean_unsigned_to_nat(0u);
v___x_191_ = lean_string_utf8_byte_size(v_s_181_);
lean_inc_ref(v_s_181_);
v___x_192_ = l_String_Slice_Pos_revSkipWhile___flat___redArg(v_s_181_, v___x_190_, v___x_191_, v___x_191_, v_pat_182_, v___f_184_, v___f_185_, v___f_186_);
lean_dec_ref(v___f_186_);
lean_dec_ref(v___f_185_);
if (v_isShared_189_ == 0)
{
lean_ctor_set(v___x_188_, 2, v___x_191_);
lean_ctor_set(v___x_188_, 1, v___x_192_);
lean_ctor_set(v___x_188_, 0, v_s_181_);
v___x_194_ = v___x_188_;
goto v_reusejp_193_;
}
else
{
lean_object* v_reuseFailAlloc_195_; 
v_reuseFailAlloc_195_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_195_, 0, v_s_181_);
lean_ctor_set(v_reuseFailAlloc_195_, 1, v___x_192_);
lean_ctor_set(v_reuseFailAlloc_195_, 2, v___x_191_);
v___x_194_ = v_reuseFailAlloc_195_;
goto v_reusejp_193_;
}
v_reusejp_193_:
{
return v___x_194_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_takeEndWhile___boxed(lean_object* v_00_u03c1_197_, lean_object* v_s_198_, lean_object* v_pat_199_, lean_object* v_inst_200_){
_start:
{
lean_object* v_res_201_; 
v_res_201_ = l_String_takeEndWhile(v_00_u03c1_197_, v_s_198_, v_pat_199_, v_inst_200_);
lean_dec(v_pat_199_);
return v_res_201_;
}
}
LEAN_EXPORT lean_object* l_String_dropEndWhile___redArg(lean_object* v_s_202_, lean_object* v_pat_203_, lean_object* v_inst_204_){
_start:
{
lean_object* v___f_205_; lean_object* v___f_206_; lean_object* v___f_207_; lean_object* v___x_209_; uint8_t v_isShared_210_; uint8_t v_isSharedCheck_217_; 
v___f_205_ = lean_ctor_get(v_inst_204_, 0);
v___f_206_ = lean_ctor_get(v_inst_204_, 1);
v___f_207_ = lean_ctor_get(v_inst_204_, 2);
v_isSharedCheck_217_ = !lean_is_exclusive(v_inst_204_);
if (v_isSharedCheck_217_ == 0)
{
v___x_209_ = v_inst_204_;
v_isShared_210_ = v_isSharedCheck_217_;
goto v_resetjp_208_;
}
else
{
lean_inc(v___f_207_);
lean_inc(v___f_206_);
lean_inc(v___f_205_);
lean_dec(v_inst_204_);
v___x_209_ = lean_box(0);
v_isShared_210_ = v_isSharedCheck_217_;
goto v_resetjp_208_;
}
v_resetjp_208_:
{
lean_object* v___x_211_; lean_object* v___x_212_; lean_object* v___x_213_; lean_object* v___x_215_; 
v___x_211_ = lean_unsigned_to_nat(0u);
v___x_212_ = lean_string_utf8_byte_size(v_s_202_);
lean_inc_ref(v_s_202_);
v___x_213_ = l_String_Slice_Pos_revSkipWhile___flat___redArg(v_s_202_, v___x_211_, v___x_212_, v___x_212_, v_pat_203_, v___f_205_, v___f_206_, v___f_207_);
lean_dec_ref(v___f_207_);
lean_dec_ref(v___f_206_);
if (v_isShared_210_ == 0)
{
lean_ctor_set(v___x_209_, 2, v___x_213_);
lean_ctor_set(v___x_209_, 1, v___x_211_);
lean_ctor_set(v___x_209_, 0, v_s_202_);
v___x_215_ = v___x_209_;
goto v_reusejp_214_;
}
else
{
lean_object* v_reuseFailAlloc_216_; 
v_reuseFailAlloc_216_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_216_, 0, v_s_202_);
lean_ctor_set(v_reuseFailAlloc_216_, 1, v___x_211_);
lean_ctor_set(v_reuseFailAlloc_216_, 2, v___x_213_);
v___x_215_ = v_reuseFailAlloc_216_;
goto v_reusejp_214_;
}
v_reusejp_214_:
{
return v___x_215_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_dropEndWhile___redArg___boxed(lean_object* v_s_218_, lean_object* v_pat_219_, lean_object* v_inst_220_){
_start:
{
lean_object* v_res_221_; 
v_res_221_ = l_String_dropEndWhile___redArg(v_s_218_, v_pat_219_, v_inst_220_);
lean_dec(v_pat_219_);
return v_res_221_;
}
}
LEAN_EXPORT lean_object* l_String_dropEndWhile(lean_object* v_00_u03c1_222_, lean_object* v_s_223_, lean_object* v_pat_224_, lean_object* v_inst_225_){
_start:
{
lean_object* v___f_226_; lean_object* v___f_227_; lean_object* v___f_228_; lean_object* v___x_230_; uint8_t v_isShared_231_; uint8_t v_isSharedCheck_238_; 
v___f_226_ = lean_ctor_get(v_inst_225_, 0);
v___f_227_ = lean_ctor_get(v_inst_225_, 1);
v___f_228_ = lean_ctor_get(v_inst_225_, 2);
v_isSharedCheck_238_ = !lean_is_exclusive(v_inst_225_);
if (v_isSharedCheck_238_ == 0)
{
v___x_230_ = v_inst_225_;
v_isShared_231_ = v_isSharedCheck_238_;
goto v_resetjp_229_;
}
else
{
lean_inc(v___f_228_);
lean_inc(v___f_227_);
lean_inc(v___f_226_);
lean_dec(v_inst_225_);
v___x_230_ = lean_box(0);
v_isShared_231_ = v_isSharedCheck_238_;
goto v_resetjp_229_;
}
v_resetjp_229_:
{
lean_object* v___x_232_; lean_object* v___x_233_; lean_object* v___x_234_; lean_object* v___x_236_; 
v___x_232_ = lean_unsigned_to_nat(0u);
v___x_233_ = lean_string_utf8_byte_size(v_s_223_);
lean_inc_ref(v_s_223_);
v___x_234_ = l_String_Slice_Pos_revSkipWhile___flat___redArg(v_s_223_, v___x_232_, v___x_233_, v___x_233_, v_pat_224_, v___f_226_, v___f_227_, v___f_228_);
lean_dec_ref(v___f_228_);
lean_dec_ref(v___f_227_);
if (v_isShared_231_ == 0)
{
lean_ctor_set(v___x_230_, 2, v___x_234_);
lean_ctor_set(v___x_230_, 1, v___x_232_);
lean_ctor_set(v___x_230_, 0, v_s_223_);
v___x_236_ = v___x_230_;
goto v_reusejp_235_;
}
else
{
lean_object* v_reuseFailAlloc_237_; 
v_reuseFailAlloc_237_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_237_, 0, v_s_223_);
lean_ctor_set(v_reuseFailAlloc_237_, 1, v___x_232_);
lean_ctor_set(v_reuseFailAlloc_237_, 2, v___x_234_);
v___x_236_ = v_reuseFailAlloc_237_;
goto v_reusejp_235_;
}
v_reusejp_235_:
{
return v___x_236_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_dropEndWhile___boxed(lean_object* v_00_u03c1_239_, lean_object* v_s_240_, lean_object* v_pat_241_, lean_object* v_inst_242_){
_start:
{
lean_object* v_res_243_; 
v_res_243_ = l_String_dropEndWhile(v_00_u03c1_239_, v_s_240_, v_pat_241_, v_inst_242_);
lean_dec(v_pat_241_);
return v_res_243_;
}
}
LEAN_EXPORT lean_object* l_String_skipPrefix_x3f___redArg(lean_object* v_s_244_, lean_object* v_inst_245_){
_start:
{
lean_object* v_skipPrefix_x3f_246_; lean_object* v___x_248_; uint8_t v_isShared_249_; uint8_t v_isSharedCheck_265_; 
v_skipPrefix_x3f_246_ = lean_ctor_get(v_inst_245_, 0);
v_isSharedCheck_265_ = !lean_is_exclusive(v_inst_245_);
if (v_isSharedCheck_265_ == 0)
{
lean_object* v_unused_266_; lean_object* v_unused_267_; 
v_unused_266_ = lean_ctor_get(v_inst_245_, 2);
lean_dec(v_unused_266_);
v_unused_267_ = lean_ctor_get(v_inst_245_, 1);
lean_dec(v_unused_267_);
v___x_248_ = v_inst_245_;
v_isShared_249_ = v_isSharedCheck_265_;
goto v_resetjp_247_;
}
else
{
lean_inc(v_skipPrefix_x3f_246_);
lean_dec(v_inst_245_);
v___x_248_ = lean_box(0);
v_isShared_249_ = v_isSharedCheck_265_;
goto v_resetjp_247_;
}
v_resetjp_247_:
{
lean_object* v___x_250_; lean_object* v___x_251_; lean_object* v___x_253_; 
v___x_250_ = lean_string_utf8_byte_size(v_s_244_);
v___x_251_ = lean_unsigned_to_nat(0u);
if (v_isShared_249_ == 0)
{
lean_ctor_set(v___x_248_, 2, v___x_250_);
lean_ctor_set(v___x_248_, 1, v___x_251_);
lean_ctor_set(v___x_248_, 0, v_s_244_);
v___x_253_ = v___x_248_;
goto v_reusejp_252_;
}
else
{
lean_object* v_reuseFailAlloc_264_; 
v_reuseFailAlloc_264_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_264_, 0, v_s_244_);
lean_ctor_set(v_reuseFailAlloc_264_, 1, v___x_251_);
lean_ctor_set(v_reuseFailAlloc_264_, 2, v___x_250_);
v___x_253_ = v_reuseFailAlloc_264_;
goto v_reusejp_252_;
}
v_reusejp_252_:
{
lean_object* v___x_254_; 
v___x_254_ = lean_apply_1(v_skipPrefix_x3f_246_, v___x_253_);
if (lean_obj_tag(v___x_254_) == 0)
{
lean_object* v___x_255_; 
v___x_255_ = lean_box(0);
return v___x_255_;
}
else
{
lean_object* v_val_256_; lean_object* v___x_258_; uint8_t v_isShared_259_; uint8_t v_isSharedCheck_263_; 
v_val_256_ = lean_ctor_get(v___x_254_, 0);
v_isSharedCheck_263_ = !lean_is_exclusive(v___x_254_);
if (v_isSharedCheck_263_ == 0)
{
v___x_258_ = v___x_254_;
v_isShared_259_ = v_isSharedCheck_263_;
goto v_resetjp_257_;
}
else
{
lean_inc(v_val_256_);
lean_dec(v___x_254_);
v___x_258_ = lean_box(0);
v_isShared_259_ = v_isSharedCheck_263_;
goto v_resetjp_257_;
}
v_resetjp_257_:
{
lean_object* v___x_261_; 
if (v_isShared_259_ == 0)
{
v___x_261_ = v___x_258_;
goto v_reusejp_260_;
}
else
{
lean_object* v_reuseFailAlloc_262_; 
v_reuseFailAlloc_262_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_262_, 0, v_val_256_);
v___x_261_ = v_reuseFailAlloc_262_;
goto v_reusejp_260_;
}
v_reusejp_260_:
{
return v___x_261_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_String_skipPrefix_x3f(lean_object* v_00_u03c1_268_, lean_object* v_s_269_, lean_object* v_pat_270_, lean_object* v_inst_271_){
_start:
{
lean_object* v_skipPrefix_x3f_272_; lean_object* v___x_274_; uint8_t v_isShared_275_; uint8_t v_isSharedCheck_291_; 
v_skipPrefix_x3f_272_ = lean_ctor_get(v_inst_271_, 0);
v_isSharedCheck_291_ = !lean_is_exclusive(v_inst_271_);
if (v_isSharedCheck_291_ == 0)
{
lean_object* v_unused_292_; lean_object* v_unused_293_; 
v_unused_292_ = lean_ctor_get(v_inst_271_, 2);
lean_dec(v_unused_292_);
v_unused_293_ = lean_ctor_get(v_inst_271_, 1);
lean_dec(v_unused_293_);
v___x_274_ = v_inst_271_;
v_isShared_275_ = v_isSharedCheck_291_;
goto v_resetjp_273_;
}
else
{
lean_inc(v_skipPrefix_x3f_272_);
lean_dec(v_inst_271_);
v___x_274_ = lean_box(0);
v_isShared_275_ = v_isSharedCheck_291_;
goto v_resetjp_273_;
}
v_resetjp_273_:
{
lean_object* v___x_276_; lean_object* v___x_277_; lean_object* v___x_279_; 
v___x_276_ = lean_string_utf8_byte_size(v_s_269_);
v___x_277_ = lean_unsigned_to_nat(0u);
if (v_isShared_275_ == 0)
{
lean_ctor_set(v___x_274_, 2, v___x_276_);
lean_ctor_set(v___x_274_, 1, v___x_277_);
lean_ctor_set(v___x_274_, 0, v_s_269_);
v___x_279_ = v___x_274_;
goto v_reusejp_278_;
}
else
{
lean_object* v_reuseFailAlloc_290_; 
v_reuseFailAlloc_290_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_290_, 0, v_s_269_);
lean_ctor_set(v_reuseFailAlloc_290_, 1, v___x_277_);
lean_ctor_set(v_reuseFailAlloc_290_, 2, v___x_276_);
v___x_279_ = v_reuseFailAlloc_290_;
goto v_reusejp_278_;
}
v_reusejp_278_:
{
lean_object* v___x_280_; 
v___x_280_ = lean_apply_1(v_skipPrefix_x3f_272_, v___x_279_);
if (lean_obj_tag(v___x_280_) == 0)
{
lean_object* v___x_281_; 
v___x_281_ = lean_box(0);
return v___x_281_;
}
else
{
lean_object* v_val_282_; lean_object* v___x_284_; uint8_t v_isShared_285_; uint8_t v_isSharedCheck_289_; 
v_val_282_ = lean_ctor_get(v___x_280_, 0);
v_isSharedCheck_289_ = !lean_is_exclusive(v___x_280_);
if (v_isSharedCheck_289_ == 0)
{
v___x_284_ = v___x_280_;
v_isShared_285_ = v_isSharedCheck_289_;
goto v_resetjp_283_;
}
else
{
lean_inc(v_val_282_);
lean_dec(v___x_280_);
v___x_284_ = lean_box(0);
v_isShared_285_ = v_isSharedCheck_289_;
goto v_resetjp_283_;
}
v_resetjp_283_:
{
lean_object* v___x_287_; 
if (v_isShared_285_ == 0)
{
v___x_287_ = v___x_284_;
goto v_reusejp_286_;
}
else
{
lean_object* v_reuseFailAlloc_288_; 
v_reuseFailAlloc_288_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_288_, 0, v_val_282_);
v___x_287_ = v_reuseFailAlloc_288_;
goto v_reusejp_286_;
}
v_reusejp_286_:
{
return v___x_287_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_String_skipPrefix_x3f___boxed(lean_object* v_00_u03c1_294_, lean_object* v_s_295_, lean_object* v_pat_296_, lean_object* v_inst_297_){
_start:
{
lean_object* v_res_298_; 
v_res_298_ = l_String_skipPrefix_x3f(v_00_u03c1_294_, v_s_295_, v_pat_296_, v_inst_297_);
lean_dec(v_pat_296_);
return v_res_298_;
}
}
LEAN_EXPORT lean_object* l_String_skipPrefixWhile___redArg(lean_object* v_s_299_, lean_object* v_pat_300_, lean_object* v_inst_301_){
_start:
{
lean_object* v___f_302_; lean_object* v___f_303_; lean_object* v___f_304_; lean_object* v___x_305_; lean_object* v___x_306_; lean_object* v___x_307_; 
v___f_302_ = lean_ctor_get(v_inst_301_, 0);
lean_inc_ref(v___f_302_);
v___f_303_ = lean_ctor_get(v_inst_301_, 1);
lean_inc_ref(v___f_303_);
v___f_304_ = lean_ctor_get(v_inst_301_, 2);
lean_inc_ref(v___f_304_);
lean_dec_ref(v_inst_301_);
v___x_305_ = lean_unsigned_to_nat(0u);
v___x_306_ = lean_string_utf8_byte_size(v_s_299_);
v___x_307_ = l_String_Slice_Pos_skipWhile___flat___redArg(v_s_299_, v___x_305_, v___x_306_, v___x_305_, v_pat_300_, v___f_302_, v___f_303_, v___f_304_);
lean_dec_ref(v___f_304_);
lean_dec_ref(v___f_303_);
return v___x_307_;
}
}
LEAN_EXPORT lean_object* l_String_skipPrefixWhile___redArg___boxed(lean_object* v_s_308_, lean_object* v_pat_309_, lean_object* v_inst_310_){
_start:
{
lean_object* v_res_311_; 
v_res_311_ = l_String_skipPrefixWhile___redArg(v_s_308_, v_pat_309_, v_inst_310_);
lean_dec(v_pat_309_);
return v_res_311_;
}
}
LEAN_EXPORT lean_object* l_String_skipPrefixWhile(lean_object* v_00_u03c1_312_, lean_object* v_s_313_, lean_object* v_pat_314_, lean_object* v_inst_315_){
_start:
{
lean_object* v___f_316_; lean_object* v___f_317_; lean_object* v___f_318_; lean_object* v___x_319_; lean_object* v___x_320_; lean_object* v___x_321_; 
v___f_316_ = lean_ctor_get(v_inst_315_, 0);
lean_inc_ref(v___f_316_);
v___f_317_ = lean_ctor_get(v_inst_315_, 1);
lean_inc_ref(v___f_317_);
v___f_318_ = lean_ctor_get(v_inst_315_, 2);
lean_inc_ref(v___f_318_);
lean_dec_ref(v_inst_315_);
v___x_319_ = lean_unsigned_to_nat(0u);
v___x_320_ = lean_string_utf8_byte_size(v_s_313_);
v___x_321_ = l_String_Slice_Pos_skipWhile___flat___redArg(v_s_313_, v___x_319_, v___x_320_, v___x_319_, v_pat_314_, v___f_316_, v___f_317_, v___f_318_);
lean_dec_ref(v___f_318_);
lean_dec_ref(v___f_317_);
return v___x_321_;
}
}
LEAN_EXPORT lean_object* l_String_skipPrefixWhile___boxed(lean_object* v_00_u03c1_322_, lean_object* v_s_323_, lean_object* v_pat_324_, lean_object* v_inst_325_){
_start:
{
lean_object* v_res_326_; 
v_res_326_ = l_String_skipPrefixWhile(v_00_u03c1_322_, v_s_323_, v_pat_324_, v_inst_325_);
lean_dec(v_pat_324_);
return v_res_326_;
}
}
LEAN_EXPORT uint8_t l_String_all___redArg(lean_object* v_s_327_, lean_object* v_pat_328_, lean_object* v_inst_329_){
_start:
{
lean_object* v___f_330_; lean_object* v___f_331_; lean_object* v___f_332_; lean_object* v___x_333_; lean_object* v___x_334_; lean_object* v___x_335_; uint8_t v_decide_336_; 
v___f_330_ = lean_ctor_get(v_inst_329_, 0);
lean_inc_ref(v___f_330_);
v___f_331_ = lean_ctor_get(v_inst_329_, 1);
lean_inc_ref(v___f_331_);
v___f_332_ = lean_ctor_get(v_inst_329_, 2);
lean_inc_ref(v___f_332_);
lean_dec_ref(v_inst_329_);
v___x_333_ = lean_unsigned_to_nat(0u);
v___x_334_ = lean_string_utf8_byte_size(v_s_327_);
v___x_335_ = l_String_Slice_Pos_skipWhile___flat___redArg(v_s_327_, v___x_333_, v___x_334_, v___x_333_, v_pat_328_, v___f_330_, v___f_331_, v___f_332_);
lean_dec_ref(v___f_332_);
lean_dec_ref(v___f_331_);
v_decide_336_ = lean_nat_dec_eq(v___x_335_, v___x_334_);
lean_dec(v___x_335_);
return v_decide_336_;
}
}
LEAN_EXPORT lean_object* l_String_all___redArg___boxed(lean_object* v_s_337_, lean_object* v_pat_338_, lean_object* v_inst_339_){
_start:
{
uint8_t v_res_340_; lean_object* v_r_341_; 
v_res_340_ = l_String_all___redArg(v_s_337_, v_pat_338_, v_inst_339_);
lean_dec(v_pat_338_);
v_r_341_ = lean_box(v_res_340_);
return v_r_341_;
}
}
LEAN_EXPORT uint8_t l_String_all(lean_object* v_00_u03c1_342_, lean_object* v_s_343_, lean_object* v_pat_344_, lean_object* v_inst_345_){
_start:
{
lean_object* v___f_346_; lean_object* v___f_347_; lean_object* v___f_348_; lean_object* v___x_349_; lean_object* v___x_350_; lean_object* v___x_351_; uint8_t v_decide_352_; 
v___f_346_ = lean_ctor_get(v_inst_345_, 0);
lean_inc_ref(v___f_346_);
v___f_347_ = lean_ctor_get(v_inst_345_, 1);
lean_inc_ref(v___f_347_);
v___f_348_ = lean_ctor_get(v_inst_345_, 2);
lean_inc_ref(v___f_348_);
lean_dec_ref(v_inst_345_);
v___x_349_ = lean_unsigned_to_nat(0u);
v___x_350_ = lean_string_utf8_byte_size(v_s_343_);
v___x_351_ = l_String_Slice_Pos_skipWhile___flat___redArg(v_s_343_, v___x_349_, v___x_350_, v___x_349_, v_pat_344_, v___f_346_, v___f_347_, v___f_348_);
lean_dec_ref(v___f_348_);
lean_dec_ref(v___f_347_);
v_decide_352_ = lean_nat_dec_eq(v___x_351_, v___x_350_);
lean_dec(v___x_351_);
return v_decide_352_;
}
}
LEAN_EXPORT lean_object* l_String_all___boxed(lean_object* v_00_u03c1_353_, lean_object* v_s_354_, lean_object* v_pat_355_, lean_object* v_inst_356_){
_start:
{
uint8_t v_res_357_; lean_object* v_r_358_; 
v_res_357_ = l_String_all(v_00_u03c1_353_, v_s_354_, v_pat_355_, v_inst_356_);
lean_dec(v_pat_355_);
v_r_358_ = lean_box(v_res_357_);
return v_r_358_;
}
}
LEAN_EXPORT uint8_t l_String_revAll___redArg(lean_object* v_s_359_, lean_object* v_pat_360_, lean_object* v_inst_361_){
_start:
{
lean_object* v___f_362_; lean_object* v___f_363_; lean_object* v___f_364_; lean_object* v___x_365_; lean_object* v___x_366_; lean_object* v___x_367_; uint8_t v_decide_368_; 
v___f_362_ = lean_ctor_get(v_inst_361_, 0);
lean_inc_ref(v___f_362_);
v___f_363_ = lean_ctor_get(v_inst_361_, 1);
lean_inc_ref(v___f_363_);
v___f_364_ = lean_ctor_get(v_inst_361_, 2);
lean_inc_ref(v___f_364_);
lean_dec_ref(v_inst_361_);
v___x_365_ = lean_unsigned_to_nat(0u);
v___x_366_ = lean_string_utf8_byte_size(v_s_359_);
v___x_367_ = l_String_Slice_Pos_revSkipWhile___flat___redArg(v_s_359_, v___x_365_, v___x_366_, v___x_366_, v_pat_360_, v___f_362_, v___f_363_, v___f_364_);
lean_dec_ref(v___f_364_);
lean_dec_ref(v___f_363_);
v_decide_368_ = lean_nat_dec_eq(v___x_367_, v___x_365_);
lean_dec(v___x_367_);
return v_decide_368_;
}
}
LEAN_EXPORT lean_object* l_String_revAll___redArg___boxed(lean_object* v_s_369_, lean_object* v_pat_370_, lean_object* v_inst_371_){
_start:
{
uint8_t v_res_372_; lean_object* v_r_373_; 
v_res_372_ = l_String_revAll___redArg(v_s_369_, v_pat_370_, v_inst_371_);
lean_dec(v_pat_370_);
v_r_373_ = lean_box(v_res_372_);
return v_r_373_;
}
}
LEAN_EXPORT uint8_t l_String_revAll(lean_object* v_00_u03c1_374_, lean_object* v_s_375_, lean_object* v_pat_376_, lean_object* v_inst_377_){
_start:
{
lean_object* v___f_378_; lean_object* v___f_379_; lean_object* v___f_380_; lean_object* v___x_381_; lean_object* v___x_382_; lean_object* v___x_383_; uint8_t v_decide_384_; 
v___f_378_ = lean_ctor_get(v_inst_377_, 0);
lean_inc_ref(v___f_378_);
v___f_379_ = lean_ctor_get(v_inst_377_, 1);
lean_inc_ref(v___f_379_);
v___f_380_ = lean_ctor_get(v_inst_377_, 2);
lean_inc_ref(v___f_380_);
lean_dec_ref(v_inst_377_);
v___x_381_ = lean_unsigned_to_nat(0u);
v___x_382_ = lean_string_utf8_byte_size(v_s_375_);
v___x_383_ = l_String_Slice_Pos_revSkipWhile___flat___redArg(v_s_375_, v___x_381_, v___x_382_, v___x_382_, v_pat_376_, v___f_378_, v___f_379_, v___f_380_);
lean_dec_ref(v___f_380_);
lean_dec_ref(v___f_379_);
v_decide_384_ = lean_nat_dec_eq(v___x_383_, v___x_381_);
lean_dec(v___x_383_);
return v_decide_384_;
}
}
LEAN_EXPORT lean_object* l_String_revAll___boxed(lean_object* v_00_u03c1_385_, lean_object* v_s_386_, lean_object* v_pat_387_, lean_object* v_inst_388_){
_start:
{
uint8_t v_res_389_; lean_object* v_r_390_; 
v_res_389_ = l_String_revAll(v_00_u03c1_385_, v_s_386_, v_pat_387_, v_inst_388_);
lean_dec(v_pat_387_);
v_r_390_ = lean_box(v_res_389_);
return v_r_390_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_skip_x3f___redArg(lean_object* v_s_391_, lean_object* v_pos_392_, lean_object* v_inst_393_){
_start:
{
lean_object* v_skipPrefix_x3f_394_; lean_object* v___x_396_; uint8_t v_isShared_397_; uint8_t v_isSharedCheck_413_; 
v_skipPrefix_x3f_394_ = lean_ctor_get(v_inst_393_, 0);
v_isSharedCheck_413_ = !lean_is_exclusive(v_inst_393_);
if (v_isSharedCheck_413_ == 0)
{
lean_object* v_unused_414_; lean_object* v_unused_415_; 
v_unused_414_ = lean_ctor_get(v_inst_393_, 2);
lean_dec(v_unused_414_);
v_unused_415_ = lean_ctor_get(v_inst_393_, 1);
lean_dec(v_unused_415_);
v___x_396_ = v_inst_393_;
v_isShared_397_ = v_isSharedCheck_413_;
goto v_resetjp_395_;
}
else
{
lean_inc(v_skipPrefix_x3f_394_);
lean_dec(v_inst_393_);
v___x_396_ = lean_box(0);
v_isShared_397_ = v_isSharedCheck_413_;
goto v_resetjp_395_;
}
v_resetjp_395_:
{
lean_object* v___x_398_; lean_object* v___x_400_; 
v___x_398_ = lean_string_utf8_byte_size(v_s_391_);
lean_inc(v_pos_392_);
if (v_isShared_397_ == 0)
{
lean_ctor_set(v___x_396_, 2, v___x_398_);
lean_ctor_set(v___x_396_, 1, v_pos_392_);
lean_ctor_set(v___x_396_, 0, v_s_391_);
v___x_400_ = v___x_396_;
goto v_reusejp_399_;
}
else
{
lean_object* v_reuseFailAlloc_412_; 
v_reuseFailAlloc_412_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_412_, 0, v_s_391_);
lean_ctor_set(v_reuseFailAlloc_412_, 1, v_pos_392_);
lean_ctor_set(v_reuseFailAlloc_412_, 2, v___x_398_);
v___x_400_ = v_reuseFailAlloc_412_;
goto v_reusejp_399_;
}
v_reusejp_399_:
{
lean_object* v___x_401_; 
v___x_401_ = lean_apply_1(v_skipPrefix_x3f_394_, v___x_400_);
if (lean_obj_tag(v___x_401_) == 0)
{
lean_object* v___x_402_; 
lean_dec(v_pos_392_);
v___x_402_ = lean_box(0);
return v___x_402_;
}
else
{
lean_object* v_val_403_; lean_object* v___x_405_; uint8_t v_isShared_406_; uint8_t v_isSharedCheck_411_; 
v_val_403_ = lean_ctor_get(v___x_401_, 0);
v_isSharedCheck_411_ = !lean_is_exclusive(v___x_401_);
if (v_isSharedCheck_411_ == 0)
{
v___x_405_ = v___x_401_;
v_isShared_406_ = v_isSharedCheck_411_;
goto v_resetjp_404_;
}
else
{
lean_inc(v_val_403_);
lean_dec(v___x_401_);
v___x_405_ = lean_box(0);
v_isShared_406_ = v_isSharedCheck_411_;
goto v_resetjp_404_;
}
v_resetjp_404_:
{
lean_object* v___x_407_; lean_object* v___x_409_; 
v___x_407_ = lean_nat_add(v_pos_392_, v_val_403_);
lean_dec(v_val_403_);
lean_dec(v_pos_392_);
if (v_isShared_406_ == 0)
{
lean_ctor_set(v___x_405_, 0, v___x_407_);
v___x_409_ = v___x_405_;
goto v_reusejp_408_;
}
else
{
lean_object* v_reuseFailAlloc_410_; 
v_reuseFailAlloc_410_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_410_, 0, v___x_407_);
v___x_409_ = v_reuseFailAlloc_410_;
goto v_reusejp_408_;
}
v_reusejp_408_:
{
return v___x_409_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_String_Pos_skip_x3f(lean_object* v_00_u03c1_416_, lean_object* v_s_417_, lean_object* v_pos_418_, lean_object* v_pat_419_, lean_object* v_inst_420_){
_start:
{
lean_object* v_skipPrefix_x3f_421_; lean_object* v___x_423_; uint8_t v_isShared_424_; uint8_t v_isSharedCheck_440_; 
v_skipPrefix_x3f_421_ = lean_ctor_get(v_inst_420_, 0);
v_isSharedCheck_440_ = !lean_is_exclusive(v_inst_420_);
if (v_isSharedCheck_440_ == 0)
{
lean_object* v_unused_441_; lean_object* v_unused_442_; 
v_unused_441_ = lean_ctor_get(v_inst_420_, 2);
lean_dec(v_unused_441_);
v_unused_442_ = lean_ctor_get(v_inst_420_, 1);
lean_dec(v_unused_442_);
v___x_423_ = v_inst_420_;
v_isShared_424_ = v_isSharedCheck_440_;
goto v_resetjp_422_;
}
else
{
lean_inc(v_skipPrefix_x3f_421_);
lean_dec(v_inst_420_);
v___x_423_ = lean_box(0);
v_isShared_424_ = v_isSharedCheck_440_;
goto v_resetjp_422_;
}
v_resetjp_422_:
{
lean_object* v___x_425_; lean_object* v___x_427_; 
v___x_425_ = lean_string_utf8_byte_size(v_s_417_);
lean_inc(v_pos_418_);
if (v_isShared_424_ == 0)
{
lean_ctor_set(v___x_423_, 2, v___x_425_);
lean_ctor_set(v___x_423_, 1, v_pos_418_);
lean_ctor_set(v___x_423_, 0, v_s_417_);
v___x_427_ = v___x_423_;
goto v_reusejp_426_;
}
else
{
lean_object* v_reuseFailAlloc_439_; 
v_reuseFailAlloc_439_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_439_, 0, v_s_417_);
lean_ctor_set(v_reuseFailAlloc_439_, 1, v_pos_418_);
lean_ctor_set(v_reuseFailAlloc_439_, 2, v___x_425_);
v___x_427_ = v_reuseFailAlloc_439_;
goto v_reusejp_426_;
}
v_reusejp_426_:
{
lean_object* v___x_428_; 
v___x_428_ = lean_apply_1(v_skipPrefix_x3f_421_, v___x_427_);
if (lean_obj_tag(v___x_428_) == 0)
{
lean_object* v___x_429_; 
lean_dec(v_pos_418_);
v___x_429_ = lean_box(0);
return v___x_429_;
}
else
{
lean_object* v_val_430_; lean_object* v___x_432_; uint8_t v_isShared_433_; uint8_t v_isSharedCheck_438_; 
v_val_430_ = lean_ctor_get(v___x_428_, 0);
v_isSharedCheck_438_ = !lean_is_exclusive(v___x_428_);
if (v_isSharedCheck_438_ == 0)
{
v___x_432_ = v___x_428_;
v_isShared_433_ = v_isSharedCheck_438_;
goto v_resetjp_431_;
}
else
{
lean_inc(v_val_430_);
lean_dec(v___x_428_);
v___x_432_ = lean_box(0);
v_isShared_433_ = v_isSharedCheck_438_;
goto v_resetjp_431_;
}
v_resetjp_431_:
{
lean_object* v___x_434_; lean_object* v___x_436_; 
v___x_434_ = lean_nat_add(v_pos_418_, v_val_430_);
lean_dec(v_val_430_);
lean_dec(v_pos_418_);
if (v_isShared_433_ == 0)
{
lean_ctor_set(v___x_432_, 0, v___x_434_);
v___x_436_ = v___x_432_;
goto v_reusejp_435_;
}
else
{
lean_object* v_reuseFailAlloc_437_; 
v_reuseFailAlloc_437_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_437_, 0, v___x_434_);
v___x_436_ = v_reuseFailAlloc_437_;
goto v_reusejp_435_;
}
v_reusejp_435_:
{
return v___x_436_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_String_Pos_skip_x3f___boxed(lean_object* v_00_u03c1_443_, lean_object* v_s_444_, lean_object* v_pos_445_, lean_object* v_pat_446_, lean_object* v_inst_447_){
_start:
{
lean_object* v_res_448_; 
v_res_448_ = l_String_Pos_skip_x3f(v_00_u03c1_443_, v_s_444_, v_pos_445_, v_pat_446_, v_inst_447_);
lean_dec(v_pat_446_);
return v_res_448_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_skipWhile___redArg(lean_object* v_s_449_, lean_object* v_pos_450_, lean_object* v_pat_451_, lean_object* v_inst_452_){
_start:
{
lean_object* v___f_453_; lean_object* v___f_454_; lean_object* v___f_455_; lean_object* v___x_456_; lean_object* v___x_457_; lean_object* v___x_458_; 
v___f_453_ = lean_ctor_get(v_inst_452_, 0);
lean_inc_ref(v___f_453_);
v___f_454_ = lean_ctor_get(v_inst_452_, 1);
lean_inc_ref(v___f_454_);
v___f_455_ = lean_ctor_get(v_inst_452_, 2);
lean_inc_ref(v___f_455_);
lean_dec_ref(v_inst_452_);
v___x_456_ = lean_unsigned_to_nat(0u);
v___x_457_ = lean_string_utf8_byte_size(v_s_449_);
v___x_458_ = l_String_Slice_Pos_skipWhile___flat___redArg(v_s_449_, v___x_456_, v___x_457_, v_pos_450_, v_pat_451_, v___f_453_, v___f_454_, v___f_455_);
lean_dec_ref(v___f_455_);
lean_dec_ref(v___f_454_);
return v___x_458_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_skipWhile___redArg___boxed(lean_object* v_s_459_, lean_object* v_pos_460_, lean_object* v_pat_461_, lean_object* v_inst_462_){
_start:
{
lean_object* v_res_463_; 
v_res_463_ = l_String_Pos_skipWhile___redArg(v_s_459_, v_pos_460_, v_pat_461_, v_inst_462_);
lean_dec(v_pat_461_);
return v_res_463_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_skipWhile(lean_object* v_00_u03c1_464_, lean_object* v_s_465_, lean_object* v_pos_466_, lean_object* v_pat_467_, lean_object* v_inst_468_){
_start:
{
lean_object* v___f_469_; lean_object* v___f_470_; lean_object* v___f_471_; lean_object* v___x_472_; lean_object* v___x_473_; lean_object* v___x_474_; 
v___f_469_ = lean_ctor_get(v_inst_468_, 0);
lean_inc_ref(v___f_469_);
v___f_470_ = lean_ctor_get(v_inst_468_, 1);
lean_inc_ref(v___f_470_);
v___f_471_ = lean_ctor_get(v_inst_468_, 2);
lean_inc_ref(v___f_471_);
lean_dec_ref(v_inst_468_);
v___x_472_ = lean_unsigned_to_nat(0u);
v___x_473_ = lean_string_utf8_byte_size(v_s_465_);
v___x_474_ = l_String_Slice_Pos_skipWhile___flat___redArg(v_s_465_, v___x_472_, v___x_473_, v_pos_466_, v_pat_467_, v___f_469_, v___f_470_, v___f_471_);
lean_dec_ref(v___f_471_);
lean_dec_ref(v___f_470_);
return v___x_474_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_skipWhile___boxed(lean_object* v_00_u03c1_475_, lean_object* v_s_476_, lean_object* v_pos_477_, lean_object* v_pat_478_, lean_object* v_inst_479_){
_start:
{
lean_object* v_res_480_; 
v_res_480_ = l_String_Pos_skipWhile(v_00_u03c1_475_, v_s_476_, v_pos_477_, v_pat_478_, v_inst_479_);
lean_dec(v_pat_478_);
return v_res_480_;
}
}
LEAN_EXPORT uint8_t l_String_startsWith___redArg(lean_object* v_s_481_, lean_object* v_inst_482_){
_start:
{
lean_object* v_startsWith_483_; lean_object* v___x_485_; uint8_t v_isShared_486_; uint8_t v_isSharedCheck_494_; 
v_startsWith_483_ = lean_ctor_get(v_inst_482_, 2);
v_isSharedCheck_494_ = !lean_is_exclusive(v_inst_482_);
if (v_isSharedCheck_494_ == 0)
{
lean_object* v_unused_495_; lean_object* v_unused_496_; 
v_unused_495_ = lean_ctor_get(v_inst_482_, 1);
lean_dec(v_unused_495_);
v_unused_496_ = lean_ctor_get(v_inst_482_, 0);
lean_dec(v_unused_496_);
v___x_485_ = v_inst_482_;
v_isShared_486_ = v_isSharedCheck_494_;
goto v_resetjp_484_;
}
else
{
lean_inc(v_startsWith_483_);
lean_dec(v_inst_482_);
v___x_485_ = lean_box(0);
v_isShared_486_ = v_isSharedCheck_494_;
goto v_resetjp_484_;
}
v_resetjp_484_:
{
lean_object* v___x_487_; lean_object* v___x_488_; lean_object* v___x_490_; 
v___x_487_ = lean_string_utf8_byte_size(v_s_481_);
v___x_488_ = lean_unsigned_to_nat(0u);
if (v_isShared_486_ == 0)
{
lean_ctor_set(v___x_485_, 2, v___x_487_);
lean_ctor_set(v___x_485_, 1, v___x_488_);
lean_ctor_set(v___x_485_, 0, v_s_481_);
v___x_490_ = v___x_485_;
goto v_reusejp_489_;
}
else
{
lean_object* v_reuseFailAlloc_493_; 
v_reuseFailAlloc_493_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_493_, 0, v_s_481_);
lean_ctor_set(v_reuseFailAlloc_493_, 1, v___x_488_);
lean_ctor_set(v_reuseFailAlloc_493_, 2, v___x_487_);
v___x_490_ = v_reuseFailAlloc_493_;
goto v_reusejp_489_;
}
v_reusejp_489_:
{
lean_object* v___x_491_; uint8_t v___x_492_; 
v___x_491_ = lean_apply_1(v_startsWith_483_, v___x_490_);
v___x_492_ = lean_unbox(v___x_491_);
return v___x_492_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_startsWith___redArg___boxed(lean_object* v_s_497_, lean_object* v_inst_498_){
_start:
{
uint8_t v_res_499_; lean_object* v_r_500_; 
v_res_499_ = l_String_startsWith___redArg(v_s_497_, v_inst_498_);
v_r_500_ = lean_box(v_res_499_);
return v_r_500_;
}
}
LEAN_EXPORT uint8_t l_String_startsWith(lean_object* v_00_u03c1_501_, lean_object* v_s_502_, lean_object* v_pat_503_, lean_object* v_inst_504_){
_start:
{
lean_object* v_startsWith_505_; lean_object* v___x_507_; uint8_t v_isShared_508_; uint8_t v_isSharedCheck_516_; 
v_startsWith_505_ = lean_ctor_get(v_inst_504_, 2);
v_isSharedCheck_516_ = !lean_is_exclusive(v_inst_504_);
if (v_isSharedCheck_516_ == 0)
{
lean_object* v_unused_517_; lean_object* v_unused_518_; 
v_unused_517_ = lean_ctor_get(v_inst_504_, 1);
lean_dec(v_unused_517_);
v_unused_518_ = lean_ctor_get(v_inst_504_, 0);
lean_dec(v_unused_518_);
v___x_507_ = v_inst_504_;
v_isShared_508_ = v_isSharedCheck_516_;
goto v_resetjp_506_;
}
else
{
lean_inc(v_startsWith_505_);
lean_dec(v_inst_504_);
v___x_507_ = lean_box(0);
v_isShared_508_ = v_isSharedCheck_516_;
goto v_resetjp_506_;
}
v_resetjp_506_:
{
lean_object* v___x_509_; lean_object* v___x_510_; lean_object* v___x_512_; 
v___x_509_ = lean_string_utf8_byte_size(v_s_502_);
v___x_510_ = lean_unsigned_to_nat(0u);
if (v_isShared_508_ == 0)
{
lean_ctor_set(v___x_507_, 2, v___x_509_);
lean_ctor_set(v___x_507_, 1, v___x_510_);
lean_ctor_set(v___x_507_, 0, v_s_502_);
v___x_512_ = v___x_507_;
goto v_reusejp_511_;
}
else
{
lean_object* v_reuseFailAlloc_515_; 
v_reuseFailAlloc_515_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_515_, 0, v_s_502_);
lean_ctor_set(v_reuseFailAlloc_515_, 1, v___x_510_);
lean_ctor_set(v_reuseFailAlloc_515_, 2, v___x_509_);
v___x_512_ = v_reuseFailAlloc_515_;
goto v_reusejp_511_;
}
v_reusejp_511_:
{
lean_object* v___x_513_; uint8_t v___x_514_; 
v___x_513_ = lean_apply_1(v_startsWith_505_, v___x_512_);
v___x_514_ = lean_unbox(v___x_513_);
return v___x_514_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_startsWith___boxed(lean_object* v_00_u03c1_519_, lean_object* v_s_520_, lean_object* v_pat_521_, lean_object* v_inst_522_){
_start:
{
uint8_t v_res_523_; lean_object* v_r_524_; 
v_res_523_ = l_String_startsWith(v_00_u03c1_519_, v_s_520_, v_pat_521_, v_inst_522_);
lean_dec(v_pat_521_);
v_r_524_ = lean_box(v_res_523_);
return v_r_524_;
}
}
LEAN_EXPORT uint8_t l_String_isPrefixOf(lean_object* v_p_525_, lean_object* v_s_526_){
_start:
{
lean_object* v___x_527_; lean_object* v___x_528_; uint8_t v___x_529_; 
v___x_527_ = lean_string_utf8_byte_size(v_s_526_);
v___x_528_ = lean_string_utf8_byte_size(v_p_525_);
v___x_529_ = lean_nat_dec_le(v___x_528_, v___x_527_);
if (v___x_529_ == 0)
{
return v___x_529_;
}
else
{
lean_object* v___x_530_; uint8_t v___x_531_; 
v___x_530_ = lean_unsigned_to_nat(0u);
v___x_531_ = lean_string_memcmp(v_s_526_, v_p_525_, v___x_530_, v___x_530_, v___x_528_);
return v___x_531_;
}
}
}
LEAN_EXPORT lean_object* l_String_isPrefixOf___boxed(lean_object* v_p_532_, lean_object* v_s_533_){
_start:
{
uint8_t v_res_534_; lean_object* v_r_535_; 
v_res_534_ = l_String_isPrefixOf(v_p_532_, v_s_533_);
lean_dec_ref(v_s_533_);
lean_dec_ref(v_p_532_);
v_r_535_ = lean_box(v_res_534_);
return v_r_535_;
}
}
LEAN_EXPORT uint8_t lean_string_isprefixof(lean_object* v_p_536_, lean_object* v_s_537_){
_start:
{
lean_object* v___x_538_; lean_object* v___x_539_; uint8_t v___x_540_; 
v___x_538_ = lean_string_utf8_byte_size(v_s_537_);
v___x_539_ = lean_string_utf8_byte_size(v_p_536_);
v___x_540_ = lean_nat_dec_le(v___x_539_, v___x_538_);
if (v___x_540_ == 0)
{
lean_dec_ref(v_s_537_);
lean_dec_ref(v_p_536_);
return v___x_540_;
}
else
{
lean_object* v___x_541_; uint8_t v___x_542_; 
v___x_541_ = lean_unsigned_to_nat(0u);
v___x_542_ = lean_string_memcmp(v_s_537_, v_p_536_, v___x_541_, v___x_541_, v___x_539_);
lean_dec_ref(v_p_536_);
lean_dec_ref(v_s_537_);
return v___x_542_;
}
}
}
LEAN_EXPORT lean_object* l_String_Internal_isPrefixOfImpl___boxed(lean_object* v_p_543_, lean_object* v_s_544_){
_start:
{
uint8_t v_res_545_; lean_object* v_r_546_; 
v_res_545_ = lean_string_isprefixof(v_p_543_, v_s_544_);
v_r_546_ = lean_box(v_res_545_);
return v_r_546_;
}
}
LEAN_EXPORT uint8_t l_String_endsWith___redArg(lean_object* v_s_547_, lean_object* v_inst_548_){
_start:
{
lean_object* v_endsWith_549_; lean_object* v___x_551_; uint8_t v_isShared_552_; uint8_t v_isSharedCheck_560_; 
v_endsWith_549_ = lean_ctor_get(v_inst_548_, 2);
v_isSharedCheck_560_ = !lean_is_exclusive(v_inst_548_);
if (v_isSharedCheck_560_ == 0)
{
lean_object* v_unused_561_; lean_object* v_unused_562_; 
v_unused_561_ = lean_ctor_get(v_inst_548_, 1);
lean_dec(v_unused_561_);
v_unused_562_ = lean_ctor_get(v_inst_548_, 0);
lean_dec(v_unused_562_);
v___x_551_ = v_inst_548_;
v_isShared_552_ = v_isSharedCheck_560_;
goto v_resetjp_550_;
}
else
{
lean_inc(v_endsWith_549_);
lean_dec(v_inst_548_);
v___x_551_ = lean_box(0);
v_isShared_552_ = v_isSharedCheck_560_;
goto v_resetjp_550_;
}
v_resetjp_550_:
{
lean_object* v___x_553_; lean_object* v___x_554_; lean_object* v___x_556_; 
v___x_553_ = lean_string_utf8_byte_size(v_s_547_);
v___x_554_ = lean_unsigned_to_nat(0u);
if (v_isShared_552_ == 0)
{
lean_ctor_set(v___x_551_, 2, v___x_553_);
lean_ctor_set(v___x_551_, 1, v___x_554_);
lean_ctor_set(v___x_551_, 0, v_s_547_);
v___x_556_ = v___x_551_;
goto v_reusejp_555_;
}
else
{
lean_object* v_reuseFailAlloc_559_; 
v_reuseFailAlloc_559_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_559_, 0, v_s_547_);
lean_ctor_set(v_reuseFailAlloc_559_, 1, v___x_554_);
lean_ctor_set(v_reuseFailAlloc_559_, 2, v___x_553_);
v___x_556_ = v_reuseFailAlloc_559_;
goto v_reusejp_555_;
}
v_reusejp_555_:
{
lean_object* v___x_557_; uint8_t v___x_558_; 
v___x_557_ = lean_apply_1(v_endsWith_549_, v___x_556_);
v___x_558_ = lean_unbox(v___x_557_);
return v___x_558_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_endsWith___redArg___boxed(lean_object* v_s_563_, lean_object* v_inst_564_){
_start:
{
uint8_t v_res_565_; lean_object* v_r_566_; 
v_res_565_ = l_String_endsWith___redArg(v_s_563_, v_inst_564_);
v_r_566_ = lean_box(v_res_565_);
return v_r_566_;
}
}
LEAN_EXPORT uint8_t l_String_endsWith(lean_object* v_00_u03c1_567_, lean_object* v_s_568_, lean_object* v_pat_569_, lean_object* v_inst_570_){
_start:
{
lean_object* v_endsWith_571_; lean_object* v___x_573_; uint8_t v_isShared_574_; uint8_t v_isSharedCheck_582_; 
v_endsWith_571_ = lean_ctor_get(v_inst_570_, 2);
v_isSharedCheck_582_ = !lean_is_exclusive(v_inst_570_);
if (v_isSharedCheck_582_ == 0)
{
lean_object* v_unused_583_; lean_object* v_unused_584_; 
v_unused_583_ = lean_ctor_get(v_inst_570_, 1);
lean_dec(v_unused_583_);
v_unused_584_ = lean_ctor_get(v_inst_570_, 0);
lean_dec(v_unused_584_);
v___x_573_ = v_inst_570_;
v_isShared_574_ = v_isSharedCheck_582_;
goto v_resetjp_572_;
}
else
{
lean_inc(v_endsWith_571_);
lean_dec(v_inst_570_);
v___x_573_ = lean_box(0);
v_isShared_574_ = v_isSharedCheck_582_;
goto v_resetjp_572_;
}
v_resetjp_572_:
{
lean_object* v___x_575_; lean_object* v___x_576_; lean_object* v___x_578_; 
v___x_575_ = lean_string_utf8_byte_size(v_s_568_);
v___x_576_ = lean_unsigned_to_nat(0u);
if (v_isShared_574_ == 0)
{
lean_ctor_set(v___x_573_, 2, v___x_575_);
lean_ctor_set(v___x_573_, 1, v___x_576_);
lean_ctor_set(v___x_573_, 0, v_s_568_);
v___x_578_ = v___x_573_;
goto v_reusejp_577_;
}
else
{
lean_object* v_reuseFailAlloc_581_; 
v_reuseFailAlloc_581_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_581_, 0, v_s_568_);
lean_ctor_set(v_reuseFailAlloc_581_, 1, v___x_576_);
lean_ctor_set(v_reuseFailAlloc_581_, 2, v___x_575_);
v___x_578_ = v_reuseFailAlloc_581_;
goto v_reusejp_577_;
}
v_reusejp_577_:
{
lean_object* v___x_579_; uint8_t v___x_580_; 
v___x_579_ = lean_apply_1(v_endsWith_571_, v___x_578_);
v___x_580_ = lean_unbox(v___x_579_);
return v___x_580_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_endsWith___boxed(lean_object* v_00_u03c1_585_, lean_object* v_s_586_, lean_object* v_pat_587_, lean_object* v_inst_588_){
_start:
{
uint8_t v_res_589_; lean_object* v_r_590_; 
v_res_589_ = l_String_endsWith(v_00_u03c1_585_, v_s_586_, v_pat_587_, v_inst_588_);
lean_dec(v_pat_587_);
v_r_590_ = lean_box(v_res_589_);
return v_r_590_;
}
}
LEAN_EXPORT lean_object* l_String_skipSuffix_x3f___redArg(lean_object* v_s_591_, lean_object* v_inst_592_){
_start:
{
lean_object* v_skipSuffix_x3f_593_; lean_object* v___x_595_; uint8_t v_isShared_596_; uint8_t v_isSharedCheck_612_; 
v_skipSuffix_x3f_593_ = lean_ctor_get(v_inst_592_, 0);
v_isSharedCheck_612_ = !lean_is_exclusive(v_inst_592_);
if (v_isSharedCheck_612_ == 0)
{
lean_object* v_unused_613_; lean_object* v_unused_614_; 
v_unused_613_ = lean_ctor_get(v_inst_592_, 2);
lean_dec(v_unused_613_);
v_unused_614_ = lean_ctor_get(v_inst_592_, 1);
lean_dec(v_unused_614_);
v___x_595_ = v_inst_592_;
v_isShared_596_ = v_isSharedCheck_612_;
goto v_resetjp_594_;
}
else
{
lean_inc(v_skipSuffix_x3f_593_);
lean_dec(v_inst_592_);
v___x_595_ = lean_box(0);
v_isShared_596_ = v_isSharedCheck_612_;
goto v_resetjp_594_;
}
v_resetjp_594_:
{
lean_object* v___x_597_; lean_object* v___x_598_; lean_object* v___x_600_; 
v___x_597_ = lean_string_utf8_byte_size(v_s_591_);
v___x_598_ = lean_unsigned_to_nat(0u);
if (v_isShared_596_ == 0)
{
lean_ctor_set(v___x_595_, 2, v___x_597_);
lean_ctor_set(v___x_595_, 1, v___x_598_);
lean_ctor_set(v___x_595_, 0, v_s_591_);
v___x_600_ = v___x_595_;
goto v_reusejp_599_;
}
else
{
lean_object* v_reuseFailAlloc_611_; 
v_reuseFailAlloc_611_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_611_, 0, v_s_591_);
lean_ctor_set(v_reuseFailAlloc_611_, 1, v___x_598_);
lean_ctor_set(v_reuseFailAlloc_611_, 2, v___x_597_);
v___x_600_ = v_reuseFailAlloc_611_;
goto v_reusejp_599_;
}
v_reusejp_599_:
{
lean_object* v___x_601_; 
v___x_601_ = lean_apply_1(v_skipSuffix_x3f_593_, v___x_600_);
if (lean_obj_tag(v___x_601_) == 0)
{
lean_object* v___x_602_; 
v___x_602_ = lean_box(0);
return v___x_602_;
}
else
{
lean_object* v_val_603_; lean_object* v___x_605_; uint8_t v_isShared_606_; uint8_t v_isSharedCheck_610_; 
v_val_603_ = lean_ctor_get(v___x_601_, 0);
v_isSharedCheck_610_ = !lean_is_exclusive(v___x_601_);
if (v_isSharedCheck_610_ == 0)
{
v___x_605_ = v___x_601_;
v_isShared_606_ = v_isSharedCheck_610_;
goto v_resetjp_604_;
}
else
{
lean_inc(v_val_603_);
lean_dec(v___x_601_);
v___x_605_ = lean_box(0);
v_isShared_606_ = v_isSharedCheck_610_;
goto v_resetjp_604_;
}
v_resetjp_604_:
{
lean_object* v___x_608_; 
if (v_isShared_606_ == 0)
{
v___x_608_ = v___x_605_;
goto v_reusejp_607_;
}
else
{
lean_object* v_reuseFailAlloc_609_; 
v_reuseFailAlloc_609_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_609_, 0, v_val_603_);
v___x_608_ = v_reuseFailAlloc_609_;
goto v_reusejp_607_;
}
v_reusejp_607_:
{
return v___x_608_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_String_skipSuffix_x3f(lean_object* v_00_u03c1_615_, lean_object* v_s_616_, lean_object* v_pat_617_, lean_object* v_inst_618_){
_start:
{
lean_object* v_skipSuffix_x3f_619_; lean_object* v___x_621_; uint8_t v_isShared_622_; uint8_t v_isSharedCheck_638_; 
v_skipSuffix_x3f_619_ = lean_ctor_get(v_inst_618_, 0);
v_isSharedCheck_638_ = !lean_is_exclusive(v_inst_618_);
if (v_isSharedCheck_638_ == 0)
{
lean_object* v_unused_639_; lean_object* v_unused_640_; 
v_unused_639_ = lean_ctor_get(v_inst_618_, 2);
lean_dec(v_unused_639_);
v_unused_640_ = lean_ctor_get(v_inst_618_, 1);
lean_dec(v_unused_640_);
v___x_621_ = v_inst_618_;
v_isShared_622_ = v_isSharedCheck_638_;
goto v_resetjp_620_;
}
else
{
lean_inc(v_skipSuffix_x3f_619_);
lean_dec(v_inst_618_);
v___x_621_ = lean_box(0);
v_isShared_622_ = v_isSharedCheck_638_;
goto v_resetjp_620_;
}
v_resetjp_620_:
{
lean_object* v___x_623_; lean_object* v___x_624_; lean_object* v___x_626_; 
v___x_623_ = lean_string_utf8_byte_size(v_s_616_);
v___x_624_ = lean_unsigned_to_nat(0u);
if (v_isShared_622_ == 0)
{
lean_ctor_set(v___x_621_, 2, v___x_623_);
lean_ctor_set(v___x_621_, 1, v___x_624_);
lean_ctor_set(v___x_621_, 0, v_s_616_);
v___x_626_ = v___x_621_;
goto v_reusejp_625_;
}
else
{
lean_object* v_reuseFailAlloc_637_; 
v_reuseFailAlloc_637_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_637_, 0, v_s_616_);
lean_ctor_set(v_reuseFailAlloc_637_, 1, v___x_624_);
lean_ctor_set(v_reuseFailAlloc_637_, 2, v___x_623_);
v___x_626_ = v_reuseFailAlloc_637_;
goto v_reusejp_625_;
}
v_reusejp_625_:
{
lean_object* v___x_627_; 
v___x_627_ = lean_apply_1(v_skipSuffix_x3f_619_, v___x_626_);
if (lean_obj_tag(v___x_627_) == 0)
{
lean_object* v___x_628_; 
v___x_628_ = lean_box(0);
return v___x_628_;
}
else
{
lean_object* v_val_629_; lean_object* v___x_631_; uint8_t v_isShared_632_; uint8_t v_isSharedCheck_636_; 
v_val_629_ = lean_ctor_get(v___x_627_, 0);
v_isSharedCheck_636_ = !lean_is_exclusive(v___x_627_);
if (v_isSharedCheck_636_ == 0)
{
v___x_631_ = v___x_627_;
v_isShared_632_ = v_isSharedCheck_636_;
goto v_resetjp_630_;
}
else
{
lean_inc(v_val_629_);
lean_dec(v___x_627_);
v___x_631_ = lean_box(0);
v_isShared_632_ = v_isSharedCheck_636_;
goto v_resetjp_630_;
}
v_resetjp_630_:
{
lean_object* v___x_634_; 
if (v_isShared_632_ == 0)
{
v___x_634_ = v___x_631_;
goto v_reusejp_633_;
}
else
{
lean_object* v_reuseFailAlloc_635_; 
v_reuseFailAlloc_635_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_635_, 0, v_val_629_);
v___x_634_ = v_reuseFailAlloc_635_;
goto v_reusejp_633_;
}
v_reusejp_633_:
{
return v___x_634_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_String_skipSuffix_x3f___boxed(lean_object* v_00_u03c1_641_, lean_object* v_s_642_, lean_object* v_pat_643_, lean_object* v_inst_644_){
_start:
{
lean_object* v_res_645_; 
v_res_645_ = l_String_skipSuffix_x3f(v_00_u03c1_641_, v_s_642_, v_pat_643_, v_inst_644_);
lean_dec(v_pat_643_);
return v_res_645_;
}
}
LEAN_EXPORT lean_object* l_String_skipSuffixWhile___redArg(lean_object* v_s_646_, lean_object* v_pat_647_, lean_object* v_inst_648_){
_start:
{
lean_object* v___f_649_; lean_object* v___f_650_; lean_object* v___f_651_; lean_object* v___x_652_; lean_object* v___x_653_; lean_object* v___x_654_; 
v___f_649_ = lean_ctor_get(v_inst_648_, 0);
lean_inc_ref(v___f_649_);
v___f_650_ = lean_ctor_get(v_inst_648_, 1);
lean_inc_ref(v___f_650_);
v___f_651_ = lean_ctor_get(v_inst_648_, 2);
lean_inc_ref(v___f_651_);
lean_dec_ref(v_inst_648_);
v___x_652_ = lean_unsigned_to_nat(0u);
v___x_653_ = lean_string_utf8_byte_size(v_s_646_);
v___x_654_ = l_String_Slice_Pos_revSkipWhile___flat___redArg(v_s_646_, v___x_652_, v___x_653_, v___x_653_, v_pat_647_, v___f_649_, v___f_650_, v___f_651_);
lean_dec_ref(v___f_651_);
lean_dec_ref(v___f_650_);
return v___x_654_;
}
}
LEAN_EXPORT lean_object* l_String_skipSuffixWhile___redArg___boxed(lean_object* v_s_655_, lean_object* v_pat_656_, lean_object* v_inst_657_){
_start:
{
lean_object* v_res_658_; 
v_res_658_ = l_String_skipSuffixWhile___redArg(v_s_655_, v_pat_656_, v_inst_657_);
lean_dec(v_pat_656_);
return v_res_658_;
}
}
LEAN_EXPORT lean_object* l_String_skipSuffixWhile(lean_object* v_00_u03c1_659_, lean_object* v_s_660_, lean_object* v_pat_661_, lean_object* v_inst_662_){
_start:
{
lean_object* v___f_663_; lean_object* v___f_664_; lean_object* v___f_665_; lean_object* v___x_666_; lean_object* v___x_667_; lean_object* v___x_668_; 
v___f_663_ = lean_ctor_get(v_inst_662_, 0);
lean_inc_ref(v___f_663_);
v___f_664_ = lean_ctor_get(v_inst_662_, 1);
lean_inc_ref(v___f_664_);
v___f_665_ = lean_ctor_get(v_inst_662_, 2);
lean_inc_ref(v___f_665_);
lean_dec_ref(v_inst_662_);
v___x_666_ = lean_unsigned_to_nat(0u);
v___x_667_ = lean_string_utf8_byte_size(v_s_660_);
v___x_668_ = l_String_Slice_Pos_revSkipWhile___flat___redArg(v_s_660_, v___x_666_, v___x_667_, v___x_667_, v_pat_661_, v___f_663_, v___f_664_, v___f_665_);
lean_dec_ref(v___f_665_);
lean_dec_ref(v___f_664_);
return v___x_668_;
}
}
LEAN_EXPORT lean_object* l_String_skipSuffixWhile___boxed(lean_object* v_00_u03c1_669_, lean_object* v_s_670_, lean_object* v_pat_671_, lean_object* v_inst_672_){
_start:
{
lean_object* v_res_673_; 
v_res_673_ = l_String_skipSuffixWhile(v_00_u03c1_669_, v_s_670_, v_pat_671_, v_inst_672_);
lean_dec(v_pat_671_);
return v_res_673_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_revSkip_x3f___redArg(lean_object* v_s_674_, lean_object* v_pos_675_, lean_object* v_inst_676_){
_start:
{
lean_object* v_skipSuffix_x3f_677_; lean_object* v___x_679_; uint8_t v_isShared_680_; uint8_t v_isSharedCheck_695_; 
v_skipSuffix_x3f_677_ = lean_ctor_get(v_inst_676_, 0);
v_isSharedCheck_695_ = !lean_is_exclusive(v_inst_676_);
if (v_isSharedCheck_695_ == 0)
{
lean_object* v_unused_696_; lean_object* v_unused_697_; 
v_unused_696_ = lean_ctor_get(v_inst_676_, 2);
lean_dec(v_unused_696_);
v_unused_697_ = lean_ctor_get(v_inst_676_, 1);
lean_dec(v_unused_697_);
v___x_679_ = v_inst_676_;
v_isShared_680_ = v_isSharedCheck_695_;
goto v_resetjp_678_;
}
else
{
lean_inc(v_skipSuffix_x3f_677_);
lean_dec(v_inst_676_);
v___x_679_ = lean_box(0);
v_isShared_680_ = v_isSharedCheck_695_;
goto v_resetjp_678_;
}
v_resetjp_678_:
{
lean_object* v___x_681_; lean_object* v___x_683_; 
v___x_681_ = lean_unsigned_to_nat(0u);
if (v_isShared_680_ == 0)
{
lean_ctor_set(v___x_679_, 2, v_pos_675_);
lean_ctor_set(v___x_679_, 1, v___x_681_);
lean_ctor_set(v___x_679_, 0, v_s_674_);
v___x_683_ = v___x_679_;
goto v_reusejp_682_;
}
else
{
lean_object* v_reuseFailAlloc_694_; 
v_reuseFailAlloc_694_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_694_, 0, v_s_674_);
lean_ctor_set(v_reuseFailAlloc_694_, 1, v___x_681_);
lean_ctor_set(v_reuseFailAlloc_694_, 2, v_pos_675_);
v___x_683_ = v_reuseFailAlloc_694_;
goto v_reusejp_682_;
}
v_reusejp_682_:
{
lean_object* v___x_684_; 
v___x_684_ = lean_apply_1(v_skipSuffix_x3f_677_, v___x_683_);
if (lean_obj_tag(v___x_684_) == 0)
{
lean_object* v___x_685_; 
v___x_685_ = lean_box(0);
return v___x_685_;
}
else
{
lean_object* v_val_686_; lean_object* v___x_688_; uint8_t v_isShared_689_; uint8_t v_isSharedCheck_693_; 
v_val_686_ = lean_ctor_get(v___x_684_, 0);
v_isSharedCheck_693_ = !lean_is_exclusive(v___x_684_);
if (v_isSharedCheck_693_ == 0)
{
v___x_688_ = v___x_684_;
v_isShared_689_ = v_isSharedCheck_693_;
goto v_resetjp_687_;
}
else
{
lean_inc(v_val_686_);
lean_dec(v___x_684_);
v___x_688_ = lean_box(0);
v_isShared_689_ = v_isSharedCheck_693_;
goto v_resetjp_687_;
}
v_resetjp_687_:
{
lean_object* v___x_691_; 
if (v_isShared_689_ == 0)
{
v___x_691_ = v___x_688_;
goto v_reusejp_690_;
}
else
{
lean_object* v_reuseFailAlloc_692_; 
v_reuseFailAlloc_692_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_692_, 0, v_val_686_);
v___x_691_ = v_reuseFailAlloc_692_;
goto v_reusejp_690_;
}
v_reusejp_690_:
{
return v___x_691_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_String_Pos_revSkip_x3f(lean_object* v_00_u03c1_698_, lean_object* v_s_699_, lean_object* v_pos_700_, lean_object* v_pat_701_, lean_object* v_inst_702_){
_start:
{
lean_object* v_skipSuffix_x3f_703_; lean_object* v___x_705_; uint8_t v_isShared_706_; uint8_t v_isSharedCheck_721_; 
v_skipSuffix_x3f_703_ = lean_ctor_get(v_inst_702_, 0);
v_isSharedCheck_721_ = !lean_is_exclusive(v_inst_702_);
if (v_isSharedCheck_721_ == 0)
{
lean_object* v_unused_722_; lean_object* v_unused_723_; 
v_unused_722_ = lean_ctor_get(v_inst_702_, 2);
lean_dec(v_unused_722_);
v_unused_723_ = lean_ctor_get(v_inst_702_, 1);
lean_dec(v_unused_723_);
v___x_705_ = v_inst_702_;
v_isShared_706_ = v_isSharedCheck_721_;
goto v_resetjp_704_;
}
else
{
lean_inc(v_skipSuffix_x3f_703_);
lean_dec(v_inst_702_);
v___x_705_ = lean_box(0);
v_isShared_706_ = v_isSharedCheck_721_;
goto v_resetjp_704_;
}
v_resetjp_704_:
{
lean_object* v___x_707_; lean_object* v___x_709_; 
v___x_707_ = lean_unsigned_to_nat(0u);
if (v_isShared_706_ == 0)
{
lean_ctor_set(v___x_705_, 2, v_pos_700_);
lean_ctor_set(v___x_705_, 1, v___x_707_);
lean_ctor_set(v___x_705_, 0, v_s_699_);
v___x_709_ = v___x_705_;
goto v_reusejp_708_;
}
else
{
lean_object* v_reuseFailAlloc_720_; 
v_reuseFailAlloc_720_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_720_, 0, v_s_699_);
lean_ctor_set(v_reuseFailAlloc_720_, 1, v___x_707_);
lean_ctor_set(v_reuseFailAlloc_720_, 2, v_pos_700_);
v___x_709_ = v_reuseFailAlloc_720_;
goto v_reusejp_708_;
}
v_reusejp_708_:
{
lean_object* v___x_710_; 
v___x_710_ = lean_apply_1(v_skipSuffix_x3f_703_, v___x_709_);
if (lean_obj_tag(v___x_710_) == 0)
{
lean_object* v___x_711_; 
v___x_711_ = lean_box(0);
return v___x_711_;
}
else
{
lean_object* v_val_712_; lean_object* v___x_714_; uint8_t v_isShared_715_; uint8_t v_isSharedCheck_719_; 
v_val_712_ = lean_ctor_get(v___x_710_, 0);
v_isSharedCheck_719_ = !lean_is_exclusive(v___x_710_);
if (v_isSharedCheck_719_ == 0)
{
v___x_714_ = v___x_710_;
v_isShared_715_ = v_isSharedCheck_719_;
goto v_resetjp_713_;
}
else
{
lean_inc(v_val_712_);
lean_dec(v___x_710_);
v___x_714_ = lean_box(0);
v_isShared_715_ = v_isSharedCheck_719_;
goto v_resetjp_713_;
}
v_resetjp_713_:
{
lean_object* v___x_717_; 
if (v_isShared_715_ == 0)
{
v___x_717_ = v___x_714_;
goto v_reusejp_716_;
}
else
{
lean_object* v_reuseFailAlloc_718_; 
v_reuseFailAlloc_718_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_718_, 0, v_val_712_);
v___x_717_ = v_reuseFailAlloc_718_;
goto v_reusejp_716_;
}
v_reusejp_716_:
{
return v___x_717_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_String_Pos_revSkip_x3f___boxed(lean_object* v_00_u03c1_724_, lean_object* v_s_725_, lean_object* v_pos_726_, lean_object* v_pat_727_, lean_object* v_inst_728_){
_start:
{
lean_object* v_res_729_; 
v_res_729_ = l_String_Pos_revSkip_x3f(v_00_u03c1_724_, v_s_725_, v_pos_726_, v_pat_727_, v_inst_728_);
lean_dec(v_pat_727_);
return v_res_729_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_revSkipWhile___redArg(lean_object* v_s_730_, lean_object* v_pos_731_, lean_object* v_pat_732_, lean_object* v_inst_733_){
_start:
{
lean_object* v___f_734_; lean_object* v___f_735_; lean_object* v___f_736_; lean_object* v___x_737_; lean_object* v___x_738_; lean_object* v___x_739_; 
v___f_734_ = lean_ctor_get(v_inst_733_, 0);
lean_inc_ref(v___f_734_);
v___f_735_ = lean_ctor_get(v_inst_733_, 1);
lean_inc_ref(v___f_735_);
v___f_736_ = lean_ctor_get(v_inst_733_, 2);
lean_inc_ref(v___f_736_);
lean_dec_ref(v_inst_733_);
v___x_737_ = lean_unsigned_to_nat(0u);
v___x_738_ = lean_string_utf8_byte_size(v_s_730_);
v___x_739_ = l_String_Slice_Pos_revSkipWhile___flat___redArg(v_s_730_, v___x_737_, v___x_738_, v_pos_731_, v_pat_732_, v___f_734_, v___f_735_, v___f_736_);
lean_dec_ref(v___f_736_);
lean_dec_ref(v___f_735_);
return v___x_739_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_revSkipWhile___redArg___boxed(lean_object* v_s_740_, lean_object* v_pos_741_, lean_object* v_pat_742_, lean_object* v_inst_743_){
_start:
{
lean_object* v_res_744_; 
v_res_744_ = l_String_Pos_revSkipWhile___redArg(v_s_740_, v_pos_741_, v_pat_742_, v_inst_743_);
lean_dec(v_pat_742_);
return v_res_744_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_revSkipWhile(lean_object* v_00_u03c1_745_, lean_object* v_s_746_, lean_object* v_pos_747_, lean_object* v_pat_748_, lean_object* v_inst_749_){
_start:
{
lean_object* v___f_750_; lean_object* v___f_751_; lean_object* v___f_752_; lean_object* v___x_753_; lean_object* v___x_754_; lean_object* v___x_755_; 
v___f_750_ = lean_ctor_get(v_inst_749_, 0);
lean_inc_ref(v___f_750_);
v___f_751_ = lean_ctor_get(v_inst_749_, 1);
lean_inc_ref(v___f_751_);
v___f_752_ = lean_ctor_get(v_inst_749_, 2);
lean_inc_ref(v___f_752_);
lean_dec_ref(v_inst_749_);
v___x_753_ = lean_unsigned_to_nat(0u);
v___x_754_ = lean_string_utf8_byte_size(v_s_746_);
v___x_755_ = l_String_Slice_Pos_revSkipWhile___flat___redArg(v_s_746_, v___x_753_, v___x_754_, v_pos_747_, v_pat_748_, v___f_750_, v___f_751_, v___f_752_);
lean_dec_ref(v___f_752_);
lean_dec_ref(v___f_751_);
return v___x_755_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_revSkipWhile___boxed(lean_object* v_00_u03c1_756_, lean_object* v_s_757_, lean_object* v_pos_758_, lean_object* v_pat_759_, lean_object* v_inst_760_){
_start:
{
lean_object* v_res_761_; 
v_res_761_ = l_String_Pos_revSkipWhile(v_00_u03c1_756_, v_s_757_, v_pos_758_, v_pat_759_, v_inst_760_);
lean_dec(v_pat_759_);
return v_res_761_;
}
}
static lean_object* _init_l_String_trimAsciiEnd___closed__1(void){
_start:
{
lean_object* v___x_763_; lean_object* v___x_764_; 
v___x_763_ = ((lean_object*)(l_String_trimAsciiEnd___closed__0));
v___x_764_ = l_String_Slice_Pattern_CharPred_instBackwardPatternForallCharBool(v___x_763_);
return v___x_764_;
}
}
LEAN_EXPORT lean_object* l_String_trimAsciiEnd(lean_object* v_s_765_){
_start:
{
lean_object* v___x_766_; lean_object* v___x_767_; lean_object* v___f_768_; lean_object* v___f_769_; lean_object* v___f_770_; lean_object* v___x_771_; lean_object* v___x_772_; lean_object* v___x_773_; lean_object* v___x_774_; 
v___x_766_ = ((lean_object*)(l_String_trimAsciiEnd___closed__0));
v___x_767_ = lean_obj_once(&l_String_trimAsciiEnd___closed__1, &l_String_trimAsciiEnd___closed__1_once, _init_l_String_trimAsciiEnd___closed__1);
v___f_768_ = lean_ctor_get(v___x_767_, 0);
v___f_769_ = lean_ctor_get(v___x_767_, 1);
v___f_770_ = lean_ctor_get(v___x_767_, 2);
v___x_771_ = lean_unsigned_to_nat(0u);
v___x_772_ = lean_string_utf8_byte_size(v_s_765_);
lean_inc_ref(v___f_768_);
lean_inc_ref(v_s_765_);
v___x_773_ = l_String_Slice_Pos_revSkipWhile___flat___redArg(v_s_765_, v___x_771_, v___x_772_, v___x_772_, v___x_766_, v___f_768_, v___f_769_, v___f_770_);
v___x_774_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_774_, 0, v_s_765_);
lean_ctor_set(v___x_774_, 1, v___x_771_);
lean_ctor_set(v___x_774_, 2, v___x_773_);
return v___x_774_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_revSkipWhile___at___00String_Slice_trimRight_spec__0___flat(lean_object* v_str_775_, lean_object* v_startInclusive_776_, lean_object* v_endExclusive_777_, lean_object* v_pos_778_){
_start:
{
lean_object* v___x_779_; lean_object* v___x_780_; lean_object* v___x_781_; uint8_t v_decide_782_; 
v___x_779_ = lean_nat_add(v_startInclusive_776_, v_pos_778_);
v___x_780_ = lean_nat_sub(v___x_779_, v_startInclusive_776_);
v___x_781_ = lean_unsigned_to_nat(0u);
v_decide_782_ = lean_nat_dec_eq(v___x_780_, v___x_781_);
if (v_decide_782_ == 0)
{
lean_object* v___x_783_; lean_object* v___x_784_; lean_object* v___x_785_; lean_object* v___x_786_; lean_object* v___x_791_; uint32_t v___x_792_; uint32_t v___x_793_; uint8_t v___x_794_; 
lean_inc(v_startInclusive_776_);
lean_inc_ref(v_str_775_);
v___x_783_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_783_, 0, v_str_775_);
lean_ctor_set(v___x_783_, 1, v_startInclusive_776_);
lean_ctor_set(v___x_783_, 2, v___x_779_);
v___x_784_ = lean_unsigned_to_nat(1u);
v___x_785_ = lean_nat_sub(v___x_780_, v___x_784_);
lean_dec(v___x_780_);
v___x_786_ = l_String_Slice_posLE(v___x_783_, v___x_785_);
lean_dec_ref_known(v___x_783_, 3);
v___x_791_ = lean_nat_add(v_startInclusive_776_, v___x_786_);
v___x_792_ = lean_string_utf8_get_fast(v_str_775_, v___x_791_);
lean_dec(v___x_791_);
v___x_793_ = 32;
v___x_794_ = lean_uint32_dec_eq(v___x_792_, v___x_793_);
if (v___x_794_ == 0)
{
uint32_t v___x_795_; uint8_t v___x_796_; 
v___x_795_ = 9;
v___x_796_ = lean_uint32_dec_eq(v___x_792_, v___x_795_);
if (v___x_796_ == 0)
{
uint32_t v___x_797_; uint8_t v___x_798_; 
v___x_797_ = 13;
v___x_798_ = lean_uint32_dec_eq(v___x_792_, v___x_797_);
if (v___x_798_ == 0)
{
uint32_t v___x_799_; uint8_t v___x_800_; 
v___x_799_ = 10;
v___x_800_ = lean_uint32_dec_eq(v___x_792_, v___x_799_);
if (v___x_800_ == 0)
{
lean_dec(v___x_786_);
lean_dec(v_startInclusive_776_);
lean_dec_ref(v_str_775_);
return v_pos_778_;
}
else
{
goto v___jp_787_;
}
}
else
{
goto v___jp_787_;
}
}
else
{
goto v___jp_787_;
}
}
else
{
goto v___jp_787_;
}
v___jp_787_:
{
lean_object* v___x_788_; uint8_t v___x_789_; 
v___x_788_ = lean_nat_add(v___x_786_, v___x_784_);
v___x_789_ = lean_nat_dec_le(v___x_788_, v_pos_778_);
lean_dec(v___x_788_);
if (v___x_789_ == 0)
{
lean_dec(v___x_786_);
lean_dec(v_startInclusive_776_);
lean_dec_ref(v_str_775_);
return v_pos_778_;
}
else
{
lean_dec(v_pos_778_);
v_pos_778_ = v___x_786_;
goto _start;
}
}
}
else
{
lean_dec(v___x_780_);
lean_dec(v___x_779_);
lean_dec(v_startInclusive_776_);
lean_dec_ref(v_str_775_);
return v_pos_778_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_revSkipWhile___at___00String_Slice_trimRight_spec__0___flat___boxed(lean_object* v_str_801_, lean_object* v_startInclusive_802_, lean_object* v_endExclusive_803_, lean_object* v_pos_804_){
_start:
{
lean_object* v_res_805_; 
v_res_805_ = l_String_Slice_Pos_revSkipWhile___at___00String_Slice_trimRight_spec__0___flat(v_str_801_, v_startInclusive_802_, v_endExclusive_803_, v_pos_804_);
lean_dec(v_endExclusive_803_);
return v_res_805_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_trimRight(lean_object* v_s_806_){
_start:
{
lean_object* v_str_807_; lean_object* v_startInclusive_808_; lean_object* v_endExclusive_809_; lean_object* v___x_811_; uint8_t v_isShared_812_; uint8_t v_isSharedCheck_819_; 
v_str_807_ = lean_ctor_get(v_s_806_, 0);
v_startInclusive_808_ = lean_ctor_get(v_s_806_, 1);
v_endExclusive_809_ = lean_ctor_get(v_s_806_, 2);
v_isSharedCheck_819_ = !lean_is_exclusive(v_s_806_);
if (v_isSharedCheck_819_ == 0)
{
v___x_811_ = v_s_806_;
v_isShared_812_ = v_isSharedCheck_819_;
goto v_resetjp_810_;
}
else
{
lean_inc(v_endExclusive_809_);
lean_inc(v_startInclusive_808_);
lean_inc(v_str_807_);
lean_dec(v_s_806_);
v___x_811_ = lean_box(0);
v_isShared_812_ = v_isSharedCheck_819_;
goto v_resetjp_810_;
}
v_resetjp_810_:
{
lean_object* v___x_813_; lean_object* v___x_814_; lean_object* v___x_815_; lean_object* v___x_817_; 
v___x_813_ = lean_nat_sub(v_endExclusive_809_, v_startInclusive_808_);
lean_inc(v_startInclusive_808_);
lean_inc_ref(v_str_807_);
v___x_814_ = l_String_Slice_Pos_revSkipWhile___at___00String_Slice_trimRight_spec__0___flat(v_str_807_, v_startInclusive_808_, v_endExclusive_809_, v___x_813_);
lean_dec(v_endExclusive_809_);
v___x_815_ = lean_nat_add(v_startInclusive_808_, v___x_814_);
lean_dec(v___x_814_);
if (v_isShared_812_ == 0)
{
lean_ctor_set(v___x_811_, 2, v___x_815_);
v___x_817_ = v___x_811_;
goto v_reusejp_816_;
}
else
{
lean_object* v_reuseFailAlloc_818_; 
v_reuseFailAlloc_818_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_818_, 0, v_str_807_);
lean_ctor_set(v_reuseFailAlloc_818_, 1, v_startInclusive_808_);
lean_ctor_set(v_reuseFailAlloc_818_, 2, v___x_815_);
v___x_817_ = v_reuseFailAlloc_818_;
goto v_reusejp_816_;
}
v_reusejp_816_:
{
return v___x_817_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_revSkipWhile___at___00String_Slice_trimRight_spec__0(lean_object* v_s_820_, lean_object* v_pos_821_){
_start:
{
lean_object* v___f_822_; lean_object* v___f_823_; lean_object* v___f_824_; lean_object* v___x_825_; 
v___f_822_ = lean_ctor_get(v_s_820_, 0);
lean_inc_ref(v___f_822_);
v___f_823_ = lean_ctor_get(v_s_820_, 1);
lean_inc(v___f_823_);
v___f_824_ = lean_ctor_get(v_s_820_, 2);
lean_inc(v___f_824_);
lean_dec_ref(v_s_820_);
v___x_825_ = l_String_Slice_Pos_revSkipWhile___at___00String_Slice_trimRight_spec__0___flat(v___f_822_, v___f_823_, v___f_824_, v_pos_821_);
lean_dec(v___f_824_);
return v___x_825_;
}
}
static lean_object* _init_l_String_trimAsciiStart___closed__0(void){
_start:
{
lean_object* v___x_826_; lean_object* v___x_827_; 
v___x_826_ = ((lean_object*)(l_String_trimAsciiEnd___closed__0));
v___x_827_ = l_String_Slice_Pattern_CharPred_instForwardPatternForallCharBool(v___x_826_);
return v___x_827_;
}
}
LEAN_EXPORT lean_object* l_String_trimAsciiStart(lean_object* v_s_828_){
_start:
{
lean_object* v___x_829_; lean_object* v___x_830_; lean_object* v___f_831_; lean_object* v___f_832_; lean_object* v___f_833_; lean_object* v___x_834_; lean_object* v___x_835_; lean_object* v___x_836_; lean_object* v___x_837_; 
v___x_829_ = ((lean_object*)(l_String_trimAsciiEnd___closed__0));
v___x_830_ = lean_obj_once(&l_String_trimAsciiStart___closed__0, &l_String_trimAsciiStart___closed__0_once, _init_l_String_trimAsciiStart___closed__0);
v___f_831_ = lean_ctor_get(v___x_830_, 0);
v___f_832_ = lean_ctor_get(v___x_830_, 1);
v___f_833_ = lean_ctor_get(v___x_830_, 2);
v___x_834_ = lean_unsigned_to_nat(0u);
v___x_835_ = lean_string_utf8_byte_size(v_s_828_);
lean_inc_ref(v___f_831_);
lean_inc_ref(v_s_828_);
v___x_836_ = l_String_Slice_Pos_skipWhile___flat___redArg(v_s_828_, v___x_834_, v___x_835_, v___x_834_, v___x_829_, v___f_831_, v___f_832_, v___f_833_);
v___x_837_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_837_, 0, v_s_828_);
lean_ctor_set(v___x_837_, 1, v___x_836_);
lean_ctor_set(v___x_837_, 2, v___x_835_);
return v___x_837_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00String_Slice_trimLeft_spec__0___flat(lean_object* v_str_838_, lean_object* v_startInclusive_839_, lean_object* v_endExclusive_840_, lean_object* v_pos_841_){
_start:
{
lean_object* v___x_842_; lean_object* v___x_843_; lean_object* v___x_844_; uint8_t v_decide_845_; 
v___x_842_ = lean_nat_add(v_startInclusive_839_, v_pos_841_);
v___x_843_ = lean_unsigned_to_nat(0u);
v___x_844_ = lean_nat_sub(v_endExclusive_840_, v___x_842_);
v_decide_845_ = lean_nat_dec_eq(v___x_843_, v___x_844_);
lean_dec(v___x_844_);
if (v_decide_845_ == 0)
{
uint32_t v___x_854_; uint32_t v___x_855_; uint8_t v___x_856_; 
v___x_854_ = lean_string_utf8_get_fast(v_str_838_, v___x_842_);
v___x_855_ = 32;
v___x_856_ = lean_uint32_dec_eq(v___x_854_, v___x_855_);
if (v___x_856_ == 0)
{
uint32_t v___x_857_; uint8_t v___x_858_; 
v___x_857_ = 9;
v___x_858_ = lean_uint32_dec_eq(v___x_854_, v___x_857_);
if (v___x_858_ == 0)
{
uint32_t v___x_859_; uint8_t v___x_860_; 
v___x_859_ = 13;
v___x_860_ = lean_uint32_dec_eq(v___x_854_, v___x_859_);
if (v___x_860_ == 0)
{
uint32_t v___x_861_; uint8_t v___x_862_; 
v___x_861_ = 10;
v___x_862_ = lean_uint32_dec_eq(v___x_854_, v___x_861_);
if (v___x_862_ == 0)
{
lean_dec(v___x_842_);
return v_pos_841_;
}
else
{
goto v___jp_846_;
}
}
else
{
goto v___jp_846_;
}
}
else
{
goto v___jp_846_;
}
}
else
{
goto v___jp_846_;
}
v___jp_846_:
{
lean_object* v___x_847_; lean_object* v___x_848_; lean_object* v___x_849_; lean_object* v___x_850_; lean_object* v___x_851_; uint8_t v___x_852_; 
v___x_847_ = lean_string_utf8_next_fast(v_str_838_, v___x_842_);
v___x_848_ = lean_nat_sub(v___x_847_, v___x_842_);
lean_dec(v___x_842_);
v___x_849_ = lean_nat_add(v_pos_841_, v___x_848_);
lean_dec(v___x_848_);
v___x_850_ = lean_unsigned_to_nat(1u);
v___x_851_ = lean_nat_add(v_pos_841_, v___x_850_);
v___x_852_ = lean_nat_dec_le(v___x_851_, v___x_849_);
lean_dec(v___x_851_);
if (v___x_852_ == 0)
{
lean_dec(v___x_849_);
return v_pos_841_;
}
else
{
lean_dec(v_pos_841_);
v_pos_841_ = v___x_849_;
goto _start;
}
}
}
else
{
lean_dec(v___x_842_);
return v_pos_841_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00String_Slice_trimLeft_spec__0___flat___boxed(lean_object* v_str_863_, lean_object* v_startInclusive_864_, lean_object* v_endExclusive_865_, lean_object* v_pos_866_){
_start:
{
lean_object* v_res_867_; 
v_res_867_ = l_String_Slice_Pos_skipWhile___at___00String_Slice_trimLeft_spec__0___flat(v_str_863_, v_startInclusive_864_, v_endExclusive_865_, v_pos_866_);
lean_dec(v_endExclusive_865_);
lean_dec(v_startInclusive_864_);
lean_dec_ref(v_str_863_);
return v_res_867_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_trimLeft(lean_object* v_s_868_){
_start:
{
lean_object* v_str_869_; lean_object* v_startInclusive_870_; lean_object* v_endExclusive_871_; lean_object* v___x_873_; uint8_t v_isShared_874_; uint8_t v_isSharedCheck_881_; 
v_str_869_ = lean_ctor_get(v_s_868_, 0);
v_startInclusive_870_ = lean_ctor_get(v_s_868_, 1);
v_endExclusive_871_ = lean_ctor_get(v_s_868_, 2);
v_isSharedCheck_881_ = !lean_is_exclusive(v_s_868_);
if (v_isSharedCheck_881_ == 0)
{
v___x_873_ = v_s_868_;
v_isShared_874_ = v_isSharedCheck_881_;
goto v_resetjp_872_;
}
else
{
lean_inc(v_endExclusive_871_);
lean_inc(v_startInclusive_870_);
lean_inc(v_str_869_);
lean_dec(v_s_868_);
v___x_873_ = lean_box(0);
v_isShared_874_ = v_isSharedCheck_881_;
goto v_resetjp_872_;
}
v_resetjp_872_:
{
lean_object* v___x_875_; lean_object* v___x_876_; lean_object* v___x_877_; lean_object* v___x_879_; 
v___x_875_ = lean_unsigned_to_nat(0u);
v___x_876_ = l_String_Slice_Pos_skipWhile___at___00String_Slice_trimLeft_spec__0___flat(v_str_869_, v_startInclusive_870_, v_endExclusive_871_, v___x_875_);
v___x_877_ = lean_nat_add(v_startInclusive_870_, v___x_876_);
lean_dec(v___x_876_);
lean_dec(v_startInclusive_870_);
if (v_isShared_874_ == 0)
{
lean_ctor_set(v___x_873_, 1, v___x_877_);
v___x_879_ = v___x_873_;
goto v_reusejp_878_;
}
else
{
lean_object* v_reuseFailAlloc_880_; 
v_reuseFailAlloc_880_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_880_, 0, v_str_869_);
lean_ctor_set(v_reuseFailAlloc_880_, 1, v___x_877_);
lean_ctor_set(v_reuseFailAlloc_880_, 2, v_endExclusive_871_);
v___x_879_ = v_reuseFailAlloc_880_;
goto v_reusejp_878_;
}
v_reusejp_878_:
{
return v___x_879_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00String_Slice_trimLeft_spec__0(lean_object* v_s_882_, lean_object* v_pos_883_){
_start:
{
lean_object* v___f_884_; lean_object* v___f_885_; lean_object* v___f_886_; lean_object* v___x_887_; 
v___f_884_ = lean_ctor_get(v_s_882_, 0);
v___f_885_ = lean_ctor_get(v_s_882_, 1);
v___f_886_ = lean_ctor_get(v_s_882_, 2);
v___x_887_ = l_String_Slice_Pos_skipWhile___at___00String_Slice_trimLeft_spec__0___flat(v___f_884_, v___f_885_, v___f_886_, v_pos_883_);
return v___x_887_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00String_Slice_trimLeft_spec__0___boxed(lean_object* v_s_888_, lean_object* v_pos_889_){
_start:
{
lean_object* v_res_890_; 
v_res_890_ = l_String_Slice_Pos_skipWhile___at___00String_Slice_trimLeft_spec__0(v_s_888_, v_pos_889_);
lean_dec_ref(v_s_888_);
return v_res_890_;
}
}
LEAN_EXPORT lean_object* l_String_trimAscii(lean_object* v_s_891_){
_start:
{
lean_object* v___x_892_; lean_object* v___x_893_; lean_object* v___x_894_; lean_object* v___x_895_; 
v___x_892_ = lean_unsigned_to_nat(0u);
v___x_893_ = lean_string_utf8_byte_size(v_s_891_);
v___x_894_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_894_, 0, v_s_891_);
lean_ctor_set(v___x_894_, 1, v___x_892_);
lean_ctor_set(v___x_894_, 2, v___x_893_);
v___x_895_ = l_String_Slice_trimAscii(v___x_894_);
return v___x_895_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_trim(lean_object* v_s_896_){
_start:
{
lean_object* v___x_897_; 
v___x_897_ = l_String_Slice_trimAscii(v_s_896_);
return v___x_897_;
}
}
LEAN_EXPORT lean_object* lean_string_trim(lean_object* v_s_898_){
_start:
{
lean_object* v___x_899_; lean_object* v___x_900_; lean_object* v___x_901_; lean_object* v___x_902_; lean_object* v_str_903_; lean_object* v_startInclusive_904_; lean_object* v_endExclusive_905_; lean_object* v___x_906_; 
v___x_899_ = lean_unsigned_to_nat(0u);
v___x_900_ = lean_string_utf8_byte_size(v_s_898_);
v___x_901_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_901_, 0, v_s_898_);
lean_ctor_set(v___x_901_, 1, v___x_899_);
lean_ctor_set(v___x_901_, 2, v___x_900_);
v___x_902_ = l_String_Slice_trimAscii(v___x_901_);
v_str_903_ = lean_ctor_get(v___x_902_, 0);
lean_inc_ref(v_str_903_);
v_startInclusive_904_ = lean_ctor_get(v___x_902_, 1);
lean_inc(v_startInclusive_904_);
v_endExclusive_905_ = lean_ctor_get(v___x_902_, 2);
lean_inc(v_endExclusive_905_);
lean_dec_ref(v___x_902_);
v___x_906_ = lean_string_utf8_extract_fast(v_str_903_, v_startInclusive_904_, v_endExclusive_905_);
lean_dec(v_endExclusive_905_);
lean_dec(v_startInclusive_904_);
lean_dec_ref(v_str_903_);
return v___x_906_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_Raw_nextWhile(lean_object* v_s_907_, lean_object* v_p_908_, lean_object* v_i_909_){
_start:
{
lean_object* v___x_910_; lean_object* v___x_911_; 
v___x_910_ = lean_string_utf8_byte_size(v_s_907_);
v___x_911_ = l_Substring_Raw_takeWhileAux(v_s_907_, v___x_910_, v_p_908_, v_i_909_);
return v___x_911_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_Raw_nextWhile___boxed(lean_object* v_s_912_, lean_object* v_p_913_, lean_object* v_i_914_){
_start:
{
lean_object* v_res_915_; 
v_res_915_ = l_String_Pos_Raw_nextWhile(v_s_912_, v_p_913_, v_i_914_);
lean_dec_ref(v_s_912_);
return v_res_915_;
}
}
LEAN_EXPORT lean_object* l_String_nextWhile(lean_object* v_s_916_, lean_object* v_p_917_, lean_object* v_i_918_){
_start:
{
lean_object* v___x_919_; lean_object* v___x_920_; 
v___x_919_ = lean_string_utf8_byte_size(v_s_916_);
v___x_920_ = l_Substring_Raw_takeWhileAux(v_s_916_, v___x_919_, v_p_917_, v_i_918_);
return v___x_920_;
}
}
LEAN_EXPORT lean_object* l_String_nextWhile___boxed(lean_object* v_s_921_, lean_object* v_p_922_, lean_object* v_i_923_){
_start:
{
lean_object* v_res_924_; 
v_res_924_ = l_String_nextWhile(v_s_921_, v_p_922_, v_i_923_);
lean_dec_ref(v_s_921_);
return v_res_924_;
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_takeWhileAux___at___00String_Internal_nextWhileImpl_spec__0(lean_object* v_p_925_, lean_object* v_s_926_, lean_object* v_stopPos_927_, lean_object* v_i_928_){
_start:
{
lean_object* v___x_929_; lean_object* v___x_930_; uint8_t v___x_931_; 
v___x_929_ = lean_unsigned_to_nat(1u);
v___x_930_ = lean_nat_add(v_i_928_, v___x_929_);
v___x_931_ = lean_nat_dec_le(v___x_930_, v_stopPos_927_);
lean_dec(v___x_930_);
if (v___x_931_ == 0)
{
lean_dec_ref(v_p_925_);
return v_i_928_;
}
else
{
uint32_t v___x_932_; lean_object* v___x_933_; lean_object* v___x_934_; uint8_t v___x_935_; 
v___x_932_ = lean_string_utf8_get(v_s_926_, v_i_928_);
v___x_933_ = lean_box_uint32(v___x_932_);
lean_inc_ref(v_p_925_);
v___x_934_ = lean_apply_1(v_p_925_, v___x_933_);
v___x_935_ = lean_unbox(v___x_934_);
if (v___x_935_ == 0)
{
lean_dec_ref(v_p_925_);
return v_i_928_;
}
else
{
lean_object* v___x_936_; 
v___x_936_ = lean_string_utf8_next(v_s_926_, v_i_928_);
lean_dec(v_i_928_);
v_i_928_ = v___x_936_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_takeWhileAux___at___00String_Internal_nextWhileImpl_spec__0___boxed(lean_object* v_p_938_, lean_object* v_s_939_, lean_object* v_stopPos_940_, lean_object* v_i_941_){
_start:
{
lean_object* v_res_942_; 
v_res_942_ = l_Substring_Raw_takeWhileAux___at___00String_Internal_nextWhileImpl_spec__0(v_p_938_, v_s_939_, v_stopPos_940_, v_i_941_);
lean_dec(v_stopPos_940_);
lean_dec_ref(v_s_939_);
return v_res_942_;
}
}
LEAN_EXPORT lean_object* lean_string_nextwhile(lean_object* v_s_943_, lean_object* v_p_944_, lean_object* v_i_945_){
_start:
{
lean_object* v___x_946_; lean_object* v___x_947_; 
v___x_946_ = lean_string_utf8_byte_size(v_s_943_);
v___x_947_ = l_Substring_Raw_takeWhileAux___at___00String_Internal_nextWhileImpl_spec__0(v_p_944_, v_s_943_, v___x_946_, v_i_945_);
lean_dec_ref(v_s_943_);
return v___x_947_;
}
}
LEAN_EXPORT uint8_t l_String_Pos_Raw_nextUntil___lam__0(lean_object* v_p_948_, uint32_t v_c_949_){
_start:
{
lean_object* v___x_950_; lean_object* v___x_951_; uint8_t v___x_952_; 
v___x_950_ = lean_box_uint32(v_c_949_);
v___x_951_ = lean_apply_1(v_p_948_, v___x_950_);
v___x_952_ = lean_unbox(v___x_951_);
if (v___x_952_ == 0)
{
uint8_t v___x_953_; 
v___x_953_ = 1;
return v___x_953_;
}
else
{
uint8_t v___x_954_; 
v___x_954_ = 0;
return v___x_954_;
}
}
}
LEAN_EXPORT lean_object* l_String_Pos_Raw_nextUntil___lam__0___boxed(lean_object* v_p_955_, lean_object* v_c_956_){
_start:
{
uint32_t v_c_boxed_957_; uint8_t v_res_958_; lean_object* v_r_959_; 
v_c_boxed_957_ = lean_unbox_uint32(v_c_956_);
lean_dec(v_c_956_);
v_res_958_ = l_String_Pos_Raw_nextUntil___lam__0(v_p_955_, v_c_boxed_957_);
v_r_959_ = lean_box(v_res_958_);
return v_r_959_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_Raw_nextUntil(lean_object* v_s_960_, lean_object* v_p_961_, lean_object* v_i_962_){
_start:
{
lean_object* v___f_963_; lean_object* v___x_964_; lean_object* v___x_965_; 
v___f_963_ = lean_alloc_closure((void*)(l_String_Pos_Raw_nextUntil___lam__0___boxed), 2, 1);
lean_closure_set(v___f_963_, 0, v_p_961_);
v___x_964_ = lean_string_utf8_byte_size(v_s_960_);
v___x_965_ = l_Substring_Raw_takeWhileAux(v_s_960_, v___x_964_, v___f_963_, v_i_962_);
return v___x_965_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_Raw_nextUntil___boxed(lean_object* v_s_966_, lean_object* v_p_967_, lean_object* v_i_968_){
_start:
{
lean_object* v_res_969_; 
v_res_969_ = l_String_Pos_Raw_nextUntil(v_s_966_, v_p_967_, v_i_968_);
lean_dec_ref(v_s_966_);
return v_res_969_;
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_takeWhileAux___at___00String_nextUntil_spec__0(lean_object* v_p_970_, lean_object* v_s_971_, lean_object* v_stopPos_972_, lean_object* v_i_973_){
_start:
{
lean_object* v___x_974_; lean_object* v___x_975_; uint8_t v___x_976_; 
v___x_974_ = lean_unsigned_to_nat(1u);
v___x_975_ = lean_nat_add(v_i_973_, v___x_974_);
v___x_976_ = lean_nat_dec_le(v___x_975_, v_stopPos_972_);
lean_dec(v___x_975_);
if (v___x_976_ == 0)
{
lean_dec_ref(v_p_970_);
return v_i_973_;
}
else
{
uint32_t v___x_977_; lean_object* v___x_978_; lean_object* v___x_979_; uint8_t v___x_980_; 
v___x_977_ = lean_string_utf8_get(v_s_971_, v_i_973_);
v___x_978_ = lean_box_uint32(v___x_977_);
lean_inc_ref(v_p_970_);
v___x_979_ = lean_apply_1(v_p_970_, v___x_978_);
v___x_980_ = lean_unbox(v___x_979_);
if (v___x_980_ == 0)
{
lean_object* v___x_981_; 
v___x_981_ = lean_string_utf8_next(v_s_971_, v_i_973_);
lean_dec(v_i_973_);
v_i_973_ = v___x_981_;
goto _start;
}
else
{
lean_dec_ref(v_p_970_);
return v_i_973_;
}
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_takeWhileAux___at___00String_nextUntil_spec__0___boxed(lean_object* v_p_983_, lean_object* v_s_984_, lean_object* v_stopPos_985_, lean_object* v_i_986_){
_start:
{
lean_object* v_res_987_; 
v_res_987_ = l_Substring_Raw_takeWhileAux___at___00String_nextUntil_spec__0(v_p_983_, v_s_984_, v_stopPos_985_, v_i_986_);
lean_dec(v_stopPos_985_);
lean_dec_ref(v_s_984_);
return v_res_987_;
}
}
LEAN_EXPORT lean_object* l_String_nextUntil(lean_object* v_s_988_, lean_object* v_p_989_, lean_object* v_i_990_){
_start:
{
lean_object* v___x_991_; lean_object* v___x_992_; 
v___x_991_ = lean_string_utf8_byte_size(v_s_988_);
v___x_992_ = l_Substring_Raw_takeWhileAux___at___00String_nextUntil_spec__0(v_p_989_, v_s_988_, v___x_991_, v_i_990_);
return v___x_992_;
}
}
LEAN_EXPORT lean_object* l_String_nextUntil___boxed(lean_object* v_s_993_, lean_object* v_p_994_, lean_object* v_i_995_){
_start:
{
lean_object* v_res_996_; 
v_res_996_ = l_String_nextUntil(v_s_993_, v_p_994_, v_i_995_);
lean_dec_ref(v_s_993_);
return v_res_996_;
}
}
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___redArg(lean_object* v_s_997_, lean_object* v_inst_998_){
_start:
{
lean_object* v_skipPrefix_x3f_999_; lean_object* v___x_1001_; uint8_t v_isShared_1002_; uint8_t v_isSharedCheck_1019_; 
v_skipPrefix_x3f_999_ = lean_ctor_get(v_inst_998_, 0);
v_isSharedCheck_1019_ = !lean_is_exclusive(v_inst_998_);
if (v_isSharedCheck_1019_ == 0)
{
lean_object* v_unused_1020_; lean_object* v_unused_1021_; 
v_unused_1020_ = lean_ctor_get(v_inst_998_, 2);
lean_dec(v_unused_1020_);
v_unused_1021_ = lean_ctor_get(v_inst_998_, 1);
lean_dec(v_unused_1021_);
v___x_1001_ = v_inst_998_;
v_isShared_1002_ = v_isSharedCheck_1019_;
goto v_resetjp_1000_;
}
else
{
lean_inc(v_skipPrefix_x3f_999_);
lean_dec(v_inst_998_);
v___x_1001_ = lean_box(0);
v_isShared_1002_ = v_isSharedCheck_1019_;
goto v_resetjp_1000_;
}
v_resetjp_1000_:
{
lean_object* v___x_1003_; lean_object* v___x_1004_; lean_object* v___x_1006_; 
v___x_1003_ = lean_string_utf8_byte_size(v_s_997_);
v___x_1004_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_s_997_);
if (v_isShared_1002_ == 0)
{
lean_ctor_set(v___x_1001_, 2, v___x_1003_);
lean_ctor_set(v___x_1001_, 1, v___x_1004_);
lean_ctor_set(v___x_1001_, 0, v_s_997_);
v___x_1006_ = v___x_1001_;
goto v_reusejp_1005_;
}
else
{
lean_object* v_reuseFailAlloc_1018_; 
v_reuseFailAlloc_1018_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1018_, 0, v_s_997_);
lean_ctor_set(v_reuseFailAlloc_1018_, 1, v___x_1004_);
lean_ctor_set(v_reuseFailAlloc_1018_, 2, v___x_1003_);
v___x_1006_ = v_reuseFailAlloc_1018_;
goto v_reusejp_1005_;
}
v_reusejp_1005_:
{
lean_object* v___x_1007_; 
v___x_1007_ = lean_apply_1(v_skipPrefix_x3f_999_, v___x_1006_);
if (lean_obj_tag(v___x_1007_) == 0)
{
lean_object* v___x_1008_; 
lean_dec_ref(v_s_997_);
v___x_1008_ = lean_box(0);
return v___x_1008_;
}
else
{
lean_object* v_val_1009_; lean_object* v___x_1011_; uint8_t v_isShared_1012_; uint8_t v_isSharedCheck_1017_; 
v_val_1009_ = lean_ctor_get(v___x_1007_, 0);
v_isSharedCheck_1017_ = !lean_is_exclusive(v___x_1007_);
if (v_isSharedCheck_1017_ == 0)
{
v___x_1011_ = v___x_1007_;
v_isShared_1012_ = v_isSharedCheck_1017_;
goto v_resetjp_1010_;
}
else
{
lean_inc(v_val_1009_);
lean_dec(v___x_1007_);
v___x_1011_ = lean_box(0);
v_isShared_1012_ = v_isSharedCheck_1017_;
goto v_resetjp_1010_;
}
v_resetjp_1010_:
{
lean_object* v___x_1013_; lean_object* v___x_1015_; 
v___x_1013_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1013_, 0, v_s_997_);
lean_ctor_set(v___x_1013_, 1, v_val_1009_);
lean_ctor_set(v___x_1013_, 2, v___x_1003_);
if (v_isShared_1012_ == 0)
{
lean_ctor_set(v___x_1011_, 0, v___x_1013_);
v___x_1015_ = v___x_1011_;
goto v_reusejp_1014_;
}
else
{
lean_object* v_reuseFailAlloc_1016_; 
v_reuseFailAlloc_1016_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1016_, 0, v___x_1013_);
v___x_1015_ = v_reuseFailAlloc_1016_;
goto v_reusejp_1014_;
}
v_reusejp_1014_:
{
return v___x_1015_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f(lean_object* v_00_u03c1_1022_, lean_object* v_s_1023_, lean_object* v_pat_1024_, lean_object* v_inst_1025_){
_start:
{
lean_object* v___x_1026_; 
v___x_1026_ = l_String_dropPrefix_x3f___redArg(v_s_1023_, v_inst_1025_);
return v___x_1026_;
}
}
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___boxed(lean_object* v_00_u03c1_1027_, lean_object* v_s_1028_, lean_object* v_pat_1029_, lean_object* v_inst_1030_){
_start:
{
lean_object* v_res_1031_; 
v_res_1031_ = l_String_dropPrefix_x3f(v_00_u03c1_1027_, v_s_1028_, v_pat_1029_, v_inst_1030_);
lean_dec(v_pat_1029_);
return v_res_1031_;
}
}
LEAN_EXPORT lean_object* l_String_dropSuffix_x3f___redArg(lean_object* v_s_1032_, lean_object* v_inst_1033_){
_start:
{
lean_object* v_skipSuffix_x3f_1034_; lean_object* v___x_1036_; uint8_t v_isShared_1037_; uint8_t v_isSharedCheck_1054_; 
v_skipSuffix_x3f_1034_ = lean_ctor_get(v_inst_1033_, 0);
v_isSharedCheck_1054_ = !lean_is_exclusive(v_inst_1033_);
if (v_isSharedCheck_1054_ == 0)
{
lean_object* v_unused_1055_; lean_object* v_unused_1056_; 
v_unused_1055_ = lean_ctor_get(v_inst_1033_, 2);
lean_dec(v_unused_1055_);
v_unused_1056_ = lean_ctor_get(v_inst_1033_, 1);
lean_dec(v_unused_1056_);
v___x_1036_ = v_inst_1033_;
v_isShared_1037_ = v_isSharedCheck_1054_;
goto v_resetjp_1035_;
}
else
{
lean_inc(v_skipSuffix_x3f_1034_);
lean_dec(v_inst_1033_);
v___x_1036_ = lean_box(0);
v_isShared_1037_ = v_isSharedCheck_1054_;
goto v_resetjp_1035_;
}
v_resetjp_1035_:
{
lean_object* v___x_1038_; lean_object* v___x_1039_; lean_object* v___x_1041_; 
v___x_1038_ = lean_string_utf8_byte_size(v_s_1032_);
v___x_1039_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_s_1032_);
if (v_isShared_1037_ == 0)
{
lean_ctor_set(v___x_1036_, 2, v___x_1038_);
lean_ctor_set(v___x_1036_, 1, v___x_1039_);
lean_ctor_set(v___x_1036_, 0, v_s_1032_);
v___x_1041_ = v___x_1036_;
goto v_reusejp_1040_;
}
else
{
lean_object* v_reuseFailAlloc_1053_; 
v_reuseFailAlloc_1053_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1053_, 0, v_s_1032_);
lean_ctor_set(v_reuseFailAlloc_1053_, 1, v___x_1039_);
lean_ctor_set(v_reuseFailAlloc_1053_, 2, v___x_1038_);
v___x_1041_ = v_reuseFailAlloc_1053_;
goto v_reusejp_1040_;
}
v_reusejp_1040_:
{
lean_object* v___x_1042_; 
v___x_1042_ = lean_apply_1(v_skipSuffix_x3f_1034_, v___x_1041_);
if (lean_obj_tag(v___x_1042_) == 0)
{
lean_object* v___x_1043_; 
lean_dec_ref(v_s_1032_);
v___x_1043_ = lean_box(0);
return v___x_1043_;
}
else
{
lean_object* v_val_1044_; lean_object* v___x_1046_; uint8_t v_isShared_1047_; uint8_t v_isSharedCheck_1052_; 
v_val_1044_ = lean_ctor_get(v___x_1042_, 0);
v_isSharedCheck_1052_ = !lean_is_exclusive(v___x_1042_);
if (v_isSharedCheck_1052_ == 0)
{
v___x_1046_ = v___x_1042_;
v_isShared_1047_ = v_isSharedCheck_1052_;
goto v_resetjp_1045_;
}
else
{
lean_inc(v_val_1044_);
lean_dec(v___x_1042_);
v___x_1046_ = lean_box(0);
v_isShared_1047_ = v_isSharedCheck_1052_;
goto v_resetjp_1045_;
}
v_resetjp_1045_:
{
lean_object* v___x_1048_; lean_object* v___x_1050_; 
v___x_1048_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1048_, 0, v_s_1032_);
lean_ctor_set(v___x_1048_, 1, v___x_1039_);
lean_ctor_set(v___x_1048_, 2, v_val_1044_);
if (v_isShared_1047_ == 0)
{
lean_ctor_set(v___x_1046_, 0, v___x_1048_);
v___x_1050_ = v___x_1046_;
goto v_reusejp_1049_;
}
else
{
lean_object* v_reuseFailAlloc_1051_; 
v_reuseFailAlloc_1051_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1051_, 0, v___x_1048_);
v___x_1050_ = v_reuseFailAlloc_1051_;
goto v_reusejp_1049_;
}
v_reusejp_1049_:
{
return v___x_1050_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_String_dropSuffix_x3f(lean_object* v_00_u03c1_1057_, lean_object* v_s_1058_, lean_object* v_pat_1059_, lean_object* v_inst_1060_){
_start:
{
lean_object* v___x_1061_; 
v___x_1061_ = l_String_dropSuffix_x3f___redArg(v_s_1058_, v_inst_1060_);
return v___x_1061_;
}
}
LEAN_EXPORT lean_object* l_String_dropSuffix_x3f___boxed(lean_object* v_00_u03c1_1062_, lean_object* v_s_1063_, lean_object* v_pat_1064_, lean_object* v_inst_1065_){
_start:
{
lean_object* v_res_1066_; 
v_res_1066_ = l_String_dropSuffix_x3f(v_00_u03c1_1062_, v_s_1063_, v_pat_1064_, v_inst_1065_);
lean_dec(v_pat_1064_);
return v_res_1066_;
}
}
LEAN_EXPORT lean_object* l_String_dropPrefix___redArg(lean_object* v_s_1067_, lean_object* v_inst_1068_){
_start:
{
lean_object* v___x_1069_; lean_object* v___x_1070_; lean_object* v___x_1071_; lean_object* v___x_1072_; 
v___x_1069_ = lean_unsigned_to_nat(0u);
v___x_1070_ = lean_string_utf8_byte_size(v_s_1067_);
v___x_1071_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1071_, 0, v_s_1067_);
lean_ctor_set(v___x_1071_, 1, v___x_1069_);
lean_ctor_set(v___x_1071_, 2, v___x_1070_);
v___x_1072_ = l_String_Slice_dropPrefix___redArg(v___x_1071_, v_inst_1068_);
return v___x_1072_;
}
}
LEAN_EXPORT lean_object* l_String_dropPrefix(lean_object* v_00_u03c1_1073_, lean_object* v_s_1074_, lean_object* v_pat_1075_, lean_object* v_inst_1076_){
_start:
{
lean_object* v___x_1077_; 
v___x_1077_ = l_String_dropPrefix___redArg(v_s_1074_, v_inst_1076_);
return v___x_1077_;
}
}
LEAN_EXPORT lean_object* l_String_dropPrefix___boxed(lean_object* v_00_u03c1_1078_, lean_object* v_s_1079_, lean_object* v_pat_1080_, lean_object* v_inst_1081_){
_start:
{
lean_object* v_res_1082_; 
v_res_1082_ = l_String_dropPrefix(v_00_u03c1_1078_, v_s_1079_, v_pat_1080_, v_inst_1081_);
lean_dec(v_pat_1080_);
return v_res_1082_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_dropPrefix___at___00String_dropPrefix___at___00String_stripPrefix_spec__0_spec__0___redArg(lean_object* v_pre_1083_, lean_object* v_s_1084_){
_start:
{
lean_object* v_str_1085_; lean_object* v_startInclusive_1086_; lean_object* v_endExclusive_1087_; lean_object* v___x_1088_; lean_object* v___x_1089_; uint8_t v___x_1090_; 
v_str_1085_ = lean_ctor_get(v_s_1084_, 0);
v_startInclusive_1086_ = lean_ctor_get(v_s_1084_, 1);
v_endExclusive_1087_ = lean_ctor_get(v_s_1084_, 2);
v___x_1088_ = lean_string_utf8_byte_size(v_pre_1083_);
v___x_1089_ = lean_nat_sub(v_endExclusive_1087_, v_startInclusive_1086_);
v___x_1090_ = lean_nat_dec_le(v___x_1088_, v___x_1089_);
lean_dec(v___x_1089_);
if (v___x_1090_ == 0)
{
return v_s_1084_;
}
else
{
lean_object* v___x_1091_; uint8_t v___x_1092_; 
v___x_1091_ = lean_unsigned_to_nat(0u);
v___x_1092_ = lean_string_memcmp(v_str_1085_, v_pre_1083_, v_startInclusive_1086_, v___x_1091_, v___x_1088_);
if (v___x_1092_ == 0)
{
return v_s_1084_;
}
else
{
lean_object* v___x_1093_; lean_object* v___x_1095_; uint8_t v_isShared_1096_; uint8_t v_isSharedCheck_1101_; 
lean_inc(v_endExclusive_1087_);
lean_inc(v_startInclusive_1086_);
lean_inc_ref(v_str_1085_);
v___x_1093_ = l_String_Slice_pos_x21(v_s_1084_, v___x_1088_);
v_isSharedCheck_1101_ = !lean_is_exclusive(v_s_1084_);
if (v_isSharedCheck_1101_ == 0)
{
lean_object* v_unused_1102_; lean_object* v_unused_1103_; lean_object* v_unused_1104_; 
v_unused_1102_ = lean_ctor_get(v_s_1084_, 2);
lean_dec(v_unused_1102_);
v_unused_1103_ = lean_ctor_get(v_s_1084_, 1);
lean_dec(v_unused_1103_);
v_unused_1104_ = lean_ctor_get(v_s_1084_, 0);
lean_dec(v_unused_1104_);
v___x_1095_ = v_s_1084_;
v_isShared_1096_ = v_isSharedCheck_1101_;
goto v_resetjp_1094_;
}
else
{
lean_dec(v_s_1084_);
v___x_1095_ = lean_box(0);
v_isShared_1096_ = v_isSharedCheck_1101_;
goto v_resetjp_1094_;
}
v_resetjp_1094_:
{
lean_object* v___x_1097_; lean_object* v___x_1099_; 
v___x_1097_ = lean_nat_add(v_startInclusive_1086_, v___x_1093_);
lean_dec(v___x_1093_);
lean_dec(v_startInclusive_1086_);
if (v_isShared_1096_ == 0)
{
lean_ctor_set(v___x_1095_, 1, v___x_1097_);
v___x_1099_ = v___x_1095_;
goto v_reusejp_1098_;
}
else
{
lean_object* v_reuseFailAlloc_1100_; 
v_reuseFailAlloc_1100_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1100_, 0, v_str_1085_);
lean_ctor_set(v_reuseFailAlloc_1100_, 1, v___x_1097_);
lean_ctor_set(v_reuseFailAlloc_1100_, 2, v_endExclusive_1087_);
v___x_1099_ = v_reuseFailAlloc_1100_;
goto v_reusejp_1098_;
}
v_reusejp_1098_:
{
return v___x_1099_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_dropPrefix___at___00String_dropPrefix___at___00String_stripPrefix_spec__0_spec__0___redArg___boxed(lean_object* v_pre_1105_, lean_object* v_s_1106_){
_start:
{
lean_object* v_res_1107_; 
v_res_1107_ = l_String_Slice_dropPrefix___at___00String_dropPrefix___at___00String_stripPrefix_spec__0_spec__0___redArg(v_pre_1105_, v_s_1106_);
lean_dec_ref(v_pre_1105_);
return v_res_1107_;
}
}
LEAN_EXPORT lean_object* l_String_dropPrefix___at___00String_stripPrefix_spec__0(lean_object* v_pre_1108_, lean_object* v_s_1109_, lean_object* v_pat_1110_){
_start:
{
lean_object* v___x_1111_; lean_object* v___x_1112_; lean_object* v___x_1113_; lean_object* v___x_1114_; 
v___x_1111_ = lean_unsigned_to_nat(0u);
v___x_1112_ = lean_string_utf8_byte_size(v_s_1109_);
v___x_1113_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1113_, 0, v_s_1109_);
lean_ctor_set(v___x_1113_, 1, v___x_1111_);
lean_ctor_set(v___x_1113_, 2, v___x_1112_);
v___x_1114_ = l_String_Slice_dropPrefix___at___00String_dropPrefix___at___00String_stripPrefix_spec__0_spec__0___redArg(v_pre_1108_, v___x_1113_);
return v___x_1114_;
}
}
LEAN_EXPORT lean_object* l_String_dropPrefix___at___00String_stripPrefix_spec__0___boxed(lean_object* v_pre_1115_, lean_object* v_s_1116_, lean_object* v_pat_1117_){
_start:
{
lean_object* v_res_1118_; 
v_res_1118_ = l_String_dropPrefix___at___00String_stripPrefix_spec__0(v_pre_1115_, v_s_1116_, v_pat_1117_);
lean_dec_ref(v_pat_1117_);
lean_dec_ref(v_pre_1115_);
return v_res_1118_;
}
}
LEAN_EXPORT lean_object* l_String_stripPrefix(lean_object* v_s_1119_, lean_object* v_pre_1120_){
_start:
{
lean_object* v___x_1121_; lean_object* v___x_1122_; 
v___x_1121_ = l_String_dropPrefix___at___00String_stripPrefix_spec__0(v_pre_1120_, v_s_1119_, v_pre_1120_);
v___x_1122_ = l_String_Slice_toString(v___x_1121_);
lean_dec_ref(v___x_1121_);
return v___x_1122_;
}
}
LEAN_EXPORT lean_object* l_String_stripPrefix___boxed(lean_object* v_s_1123_, lean_object* v_pre_1124_){
_start:
{
lean_object* v_res_1125_; 
v_res_1125_ = l_String_stripPrefix(v_s_1123_, v_pre_1124_);
lean_dec_ref(v_pre_1124_);
return v_res_1125_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_dropPrefix___at___00String_dropPrefix___at___00String_stripPrefix_spec__0_spec__0(lean_object* v_pat_1126_, lean_object* v_pre_1127_, lean_object* v_s_1128_){
_start:
{
lean_object* v___x_1129_; 
v___x_1129_ = l_String_Slice_dropPrefix___at___00String_dropPrefix___at___00String_stripPrefix_spec__0_spec__0___redArg(v_pre_1127_, v_s_1128_);
return v___x_1129_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_dropPrefix___at___00String_dropPrefix___at___00String_stripPrefix_spec__0_spec__0___boxed(lean_object* v_pat_1130_, lean_object* v_pre_1131_, lean_object* v_s_1132_){
_start:
{
lean_object* v_res_1133_; 
v_res_1133_ = l_String_Slice_dropPrefix___at___00String_dropPrefix___at___00String_stripPrefix_spec__0_spec__0(v_pat_1130_, v_pre_1131_, v_s_1132_);
lean_dec_ref(v_pre_1131_);
lean_dec_ref(v_pat_1130_);
return v_res_1133_;
}
}
LEAN_EXPORT lean_object* l_String_dropSuffix___redArg(lean_object* v_s_1134_, lean_object* v_inst_1135_){
_start:
{
lean_object* v___x_1136_; lean_object* v___x_1137_; lean_object* v___x_1138_; lean_object* v___x_1139_; 
v___x_1136_ = lean_unsigned_to_nat(0u);
v___x_1137_ = lean_string_utf8_byte_size(v_s_1134_);
v___x_1138_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1138_, 0, v_s_1134_);
lean_ctor_set(v___x_1138_, 1, v___x_1136_);
lean_ctor_set(v___x_1138_, 2, v___x_1137_);
v___x_1139_ = l_String_Slice_dropSuffix___redArg(v___x_1138_, v_inst_1135_);
return v___x_1139_;
}
}
LEAN_EXPORT lean_object* l_String_dropSuffix(lean_object* v_00_u03c1_1140_, lean_object* v_s_1141_, lean_object* v_pat_1142_, lean_object* v_inst_1143_){
_start:
{
lean_object* v___x_1144_; 
v___x_1144_ = l_String_dropSuffix___redArg(v_s_1141_, v_inst_1143_);
return v___x_1144_;
}
}
LEAN_EXPORT lean_object* l_String_dropSuffix___boxed(lean_object* v_00_u03c1_1145_, lean_object* v_s_1146_, lean_object* v_pat_1147_, lean_object* v_inst_1148_){
_start:
{
lean_object* v_res_1149_; 
v_res_1149_ = l_String_dropSuffix(v_00_u03c1_1145_, v_s_1146_, v_pat_1147_, v_inst_1148_);
lean_dec(v_pat_1147_);
return v_res_1149_;
}
}
lean_object* runtime_initialize_Init_Data_String_Substring(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Init_Data_String_TakeDrop(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Data_String_Substring(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Init_Data_String_TakeDrop(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Data_String_Substring(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Init_Data_String_TakeDrop(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Data_String_Substring(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Init_Data_String_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Init_Data_String_TakeDrop(builtin);
}
#ifdef __cplusplus
}
#endif
