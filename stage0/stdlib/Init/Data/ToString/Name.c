// Lean compiler output
// Module: Init.Data.ToString.Name
// Imports: public import Init.Data.String.Substring import Init.Data.String.TakeDrop import Init.Data.String.Search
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
lean_object* l_Lean_isIdEndEscape___boxed(lean_object*);
extern uint32_t l_Lean_idEndEscape;
lean_object* lean_string_push(lean_object*, uint32_t);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
extern uint32_t l_Lean_idBeginEscape;
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t l_Lean_isLetterLike(uint32_t);
uint8_t l_Lean_isSubScriptAlnum(uint32_t);
uint8_t lean_uint32_dec_le(uint32_t, uint32_t);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_String_instInhabitedSlice;
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* l_Substring_Raw_nextn___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_string_is_valid_pos(lean_object*, lean_object*);
lean_object* l_String_Slice_Pos_get_x3f(lean_object*, lean_object*);
uint8_t lean_string_get_byte_fast(lean_object*, lean_object*);
uint8_t lean_uint8_dec_eq(uint8_t, uint8_t);
uint8_t lean_uint8_dec_le(uint8_t, uint8_t);
lean_object* l_String_Slice_Pattern_CharPred_instForwardPatternForallCharBool(lean_object*);
lean_object* l_String_Slice_Pos_skipWhile___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_panic___redArg(lean_object*, lean_object*);
lean_object* l_Lean_isIdRest___boxed(lean_object*);
lean_object* l_String_Slice_Pattern_ToForwardSearcher_DefaultForwardSearcher_instIteratorLoopIdSearchStep___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
uint8_t l_Lean_Name_isInaccessibleUserName(lean_object*);
uint8_t l_Lean_Name_hasMacroScopes(lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* l_Lean_Name_getRoot(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t lean_string_memcmp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_Pattern_ToForwardSearcher_DefaultForwardSearcher_iter___boxed(lean_object*, lean_object*, lean_object*);
uint8_t l_String_Slice_contains___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAscii___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAscii___redArg___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAscii(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAscii___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "Init.Data.Option.BasicAux"};
static const lean_object* l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape___redArg___closed__0 = (const lean_object*)&l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape___redArg___closed__0_value;
static const lean_string_object l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "Option.get!"};
static const lean_object* l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape___redArg___closed__1 = (const lean_object*)&l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape___redArg___closed__1_value;
static const lean_string_object l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "value is none"};
static const lean_object* l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape___redArg___closed__2 = (const lean_object*)&l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape___redArg___closed__2_value;
static lean_once_cell_t l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape___redArg___closed__3;
static const lean_closure_object l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_isIdRest___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape___redArg___closed__4 = (const lean_object*)&l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape___redArg___closed__4_value;
LEAN_EXPORT uint8_t l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape___redArg___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__0 = (const lean_object*)&l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__0_value;
static lean_once_cell_t l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__1;
static lean_once_cell_t l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__2;
LEAN_EXPORT lean_object* l___private_Init_Data_ToString_Name_0__Lean_Name_escape(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_ToString_Name_0__Lean_Name_escape___boxed(lean_object*);
static const lean_closure_object l_Lean_Name_escapePart___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_isIdEndEscape___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Name_escapePart___lam__0___closed__0 = (const lean_object*)&l_Lean_Name_escapePart___lam__0___closed__0_value;
static lean_once_cell_t l_Lean_Name_escapePart___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Name_escapePart___lam__0___closed__1;
LEAN_EXPORT lean_object* l_Lean_Name_escapePart___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Name_escapePart___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Name_escapePart___lam__0, .m_arity = 7, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Name_escapePart___closed__0 = (const lean_object*)&l_Lean_Name_escapePart___closed__0_value;
static const lean_closure_object l_Lean_Name_escapePart___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_String_Slice_Pattern_ToForwardSearcher_DefaultForwardSearcher_iter___boxed, .m_arity = 3, .m_num_fixed = 2, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Name_escapePart___lam__0___closed__0_value)} };
static const lean_object* l_Lean_Name_escapePart___closed__1 = (const lean_object*)&l_Lean_Name_escapePart___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Name_escapePart(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Name_escapePart___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00__private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape_spec__2(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape_spec__1___flat(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape_spec__1___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape_spec__0_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape_spec__0_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00__private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00__private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape_spec__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape(uint8_t, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape_spec__0_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape_spec__0_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Name_toStringWithSep___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Name_toStringWithSep___lam__0___boxed(lean_object*);
static const lean_string_object l_Lean_Name_toStringWithSep___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "[anonymous]"};
static const lean_object* l_Lean_Name_toStringWithSep___closed__0 = (const lean_object*)&l_Lean_Name_toStringWithSep___closed__0_value;
static const lean_closure_object l_Lean_Name_toStringWithSep___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Name_toStringWithSep___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Name_toStringWithSep___closed__1 = (const lean_object*)&l_Lean_Name_toStringWithSep___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Name_toStringWithSep(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Name_toStringWithSep___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_ToString_Name_0__Lean_Name_toStringWithToken_maybePseudoSyntax___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "_"};
static const lean_object* l___private_Init_Data_ToString_Name_0__Lean_Name_toStringWithToken_maybePseudoSyntax___closed__0 = (const lean_object*)&l___private_Init_Data_ToString_Name_0__Lean_Name_toStringWithToken_maybePseudoSyntax___closed__0_value;
static const lean_ctor_object l___private_Init_Data_ToString_Name_0__Lean_Name_toStringWithToken_maybePseudoSyntax___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_ToString_Name_0__Lean_Name_toStringWithToken_maybePseudoSyntax___closed__0_value),LEAN_SCALAR_PTR_LITERAL(168, 60, 211, 188, 58, 220, 100, 184)}};
static const lean_object* l___private_Init_Data_ToString_Name_0__Lean_Name_toStringWithToken_maybePseudoSyntax___closed__1 = (const lean_object*)&l___private_Init_Data_ToString_Name_0__Lean_Name_toStringWithToken_maybePseudoSyntax___closed__1_value;
static const lean_string_object l___private_Init_Data_ToString_Name_0__Lean_Name_toStringWithToken_maybePseudoSyntax___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\?"};
static const lean_object* l___private_Init_Data_ToString_Name_0__Lean_Name_toStringWithToken_maybePseudoSyntax___closed__2 = (const lean_object*)&l___private_Init_Data_ToString_Name_0__Lean_Name_toStringWithToken_maybePseudoSyntax___closed__2_value;
static const lean_string_object l___private_Init_Data_ToString_Name_0__Lean_Name_toStringWithToken_maybePseudoSyntax___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "#"};
static const lean_object* l___private_Init_Data_ToString_Name_0__Lean_Name_toStringWithToken_maybePseudoSyntax___closed__3 = (const lean_object*)&l___private_Init_Data_ToString_Name_0__Lean_Name_toStringWithToken_maybePseudoSyntax___closed__3_value;
LEAN_EXPORT uint8_t l___private_Init_Data_ToString_Name_0__Lean_Name_toStringWithToken_maybePseudoSyntax(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_ToString_Name_0__Lean_Name_toStringWithToken_maybePseudoSyntax___boxed(lean_object*);
static const lean_string_object l_Lean_Name_toStringWithToken___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "."};
static const lean_object* l_Lean_Name_toStringWithToken___closed__0 = (const lean_object*)&l_Lean_Name_toStringWithToken___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Name_toStringWithToken(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Name_toStringWithToken___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Name_toStringWithSep___at___00Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0_spec__0(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Name_toStringWithSep___at___00Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Name_toString(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Name_toString___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Name_instToString___lam__0(lean_object*);
static const lean_closure_object l_Lean_Name_instToString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Name_instToString___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Name_instToString___closed__0 = (const lean_object*)&l_Lean_Name_instToString___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Name_instToString = (const lean_object*)&l_Lean_Name_instToString___closed__0_value;
LEAN_EXPORT uint8_t l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest(lean_object* v_s_1_, lean_object* v_i_2_){
_start:
{
lean_object* v___x_3_; uint8_t v___x_4_; 
v___x_3_ = lean_string_utf8_byte_size(v_s_1_);
v___x_4_ = lean_nat_dec_lt(v_i_2_, v___x_3_);
if (v___x_4_ == 0)
{
uint8_t v___x_5_; 
lean_dec(v_i_2_);
v___x_5_ = 1;
return v___x_5_;
}
else
{
uint8_t v_c_10_; uint8_t v___x_30_; uint8_t v___x_31_; 
lean_inc(v_i_2_);
v_c_10_ = lean_string_get_byte_fast(v_s_1_, v_i_2_);
v___x_30_ = 97;
v___x_31_ = lean_uint8_dec_le(v___x_30_, v_c_10_);
if (v___x_31_ == 0)
{
goto v___jp_25_;
}
else
{
uint8_t v___x_32_; uint8_t v___x_33_; 
v___x_32_ = 122;
v___x_33_ = lean_uint8_dec_le(v_c_10_, v___x_32_);
if (v___x_33_ == 0)
{
goto v___jp_25_;
}
else
{
goto v___jp_6_;
}
}
v___jp_6_:
{
lean_object* v___x_7_; lean_object* v___x_8_; 
v___x_7_ = lean_unsigned_to_nat(1u);
v___x_8_ = lean_nat_add(v_i_2_, v___x_7_);
lean_dec(v_i_2_);
v_i_2_ = v___x_8_;
goto _start;
}
v___jp_11_:
{
uint8_t v___x_12_; uint8_t v___x_13_; 
v___x_12_ = 95;
v___x_13_ = lean_uint8_dec_eq(v_c_10_, v___x_12_);
if (v___x_13_ == 0)
{
uint8_t v___x_14_; uint8_t v___x_15_; 
v___x_14_ = 39;
v___x_15_ = lean_uint8_dec_eq(v_c_10_, v___x_14_);
if (v___x_15_ == 0)
{
uint8_t v___x_16_; uint8_t v___x_17_; 
v___x_16_ = 33;
v___x_17_ = lean_uint8_dec_eq(v_c_10_, v___x_16_);
if (v___x_17_ == 0)
{
uint8_t v___x_18_; uint8_t v___x_19_; 
v___x_18_ = 63;
v___x_19_ = lean_uint8_dec_eq(v_c_10_, v___x_18_);
if (v___x_19_ == 0)
{
lean_dec(v_i_2_);
return v___x_19_;
}
else
{
goto v___jp_6_;
}
}
else
{
goto v___jp_6_;
}
}
else
{
goto v___jp_6_;
}
}
else
{
goto v___jp_6_;
}
}
v___jp_20_:
{
uint8_t v___x_21_; uint8_t v___x_22_; 
v___x_21_ = 48;
v___x_22_ = lean_uint8_dec_le(v___x_21_, v_c_10_);
if (v___x_22_ == 0)
{
goto v___jp_11_;
}
else
{
uint8_t v___x_23_; uint8_t v___x_24_; 
v___x_23_ = 57;
v___x_24_ = lean_uint8_dec_le(v_c_10_, v___x_23_);
if (v___x_24_ == 0)
{
goto v___jp_11_;
}
else
{
goto v___jp_6_;
}
}
}
v___jp_25_:
{
uint8_t v___x_26_; uint8_t v___x_27_; 
v___x_26_ = 65;
v___x_27_ = lean_uint8_dec_le(v___x_26_, v_c_10_);
if (v___x_27_ == 0)
{
goto v___jp_20_;
}
else
{
uint8_t v___x_28_; uint8_t v___x_29_; 
v___x_28_ = 90;
v___x_29_ = lean_uint8_dec_le(v_c_10_, v___x_28_);
if (v___x_29_ == 0)
{
goto v___jp_20_;
}
else
{
goto v___jp_6_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest___boxed(lean_object* v_s_34_, lean_object* v_i_35_){
_start:
{
uint8_t v_res_36_; lean_object* v_r_37_; 
v_res_36_ = l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest(v_s_34_, v_i_35_);
lean_dec_ref(v_s_34_);
v_r_37_ = lean_box(v_res_36_);
return v_r_37_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAscii___redArg(lean_object* v_s_38_){
_start:
{
lean_object* v___x_42_; uint8_t v_c_43_; uint8_t v___x_52_; uint8_t v___x_53_; 
v___x_42_ = lean_unsigned_to_nat(0u);
v_c_43_ = lean_string_get_byte_fast(v_s_38_, v___x_42_);
v___x_52_ = 97;
v___x_53_ = lean_uint8_dec_le(v___x_52_, v_c_43_);
if (v___x_53_ == 0)
{
goto v___jp_47_;
}
else
{
uint8_t v___x_54_; uint8_t v___x_55_; 
v___x_54_ = 122;
v___x_55_ = lean_uint8_dec_le(v_c_43_, v___x_54_);
if (v___x_55_ == 0)
{
goto v___jp_47_;
}
else
{
goto v___jp_39_;
}
}
v___jp_39_:
{
lean_object* v___x_40_; uint8_t v___x_41_; 
v___x_40_ = lean_unsigned_to_nat(1u);
v___x_41_ = l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest(v_s_38_, v___x_40_);
return v___x_41_;
}
v___jp_44_:
{
uint8_t v___x_45_; uint8_t v___x_46_; 
v___x_45_ = 95;
v___x_46_ = lean_uint8_dec_eq(v_c_43_, v___x_45_);
if (v___x_46_ == 0)
{
return v___x_46_;
}
else
{
goto v___jp_39_;
}
}
v___jp_47_:
{
uint8_t v___x_48_; uint8_t v___x_49_; 
v___x_48_ = 65;
v___x_49_ = lean_uint8_dec_le(v___x_48_, v_c_43_);
if (v___x_49_ == 0)
{
goto v___jp_44_;
}
else
{
uint8_t v___x_50_; uint8_t v___x_51_; 
v___x_50_ = 90;
v___x_51_ = lean_uint8_dec_le(v_c_43_, v___x_50_);
if (v___x_51_ == 0)
{
goto v___jp_44_;
}
else
{
goto v___jp_39_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAscii___redArg___boxed(lean_object* v_s_56_){
_start:
{
uint8_t v_res_57_; lean_object* v_r_58_; 
v_res_57_ = l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAscii___redArg(v_s_56_);
lean_dec_ref(v_s_56_);
v_r_58_ = lean_box(v_res_57_);
return v_r_58_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAscii(lean_object* v_s_59_, lean_object* v_h_60_){
_start:
{
lean_object* v___x_64_; uint8_t v_c_65_; uint8_t v___x_74_; uint8_t v___x_75_; 
v___x_64_ = lean_unsigned_to_nat(0u);
v_c_65_ = lean_string_get_byte_fast(v_s_59_, v___x_64_);
v___x_74_ = 97;
v___x_75_ = lean_uint8_dec_le(v___x_74_, v_c_65_);
if (v___x_75_ == 0)
{
goto v___jp_69_;
}
else
{
uint8_t v___x_76_; uint8_t v___x_77_; 
v___x_76_ = 122;
v___x_77_ = lean_uint8_dec_le(v_c_65_, v___x_76_);
if (v___x_77_ == 0)
{
goto v___jp_69_;
}
else
{
goto v___jp_61_;
}
}
v___jp_61_:
{
lean_object* v___x_62_; uint8_t v___x_63_; 
v___x_62_ = lean_unsigned_to_nat(1u);
v___x_63_ = l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest(v_s_59_, v___x_62_);
return v___x_63_;
}
v___jp_66_:
{
uint8_t v___x_67_; uint8_t v___x_68_; 
v___x_67_ = 95;
v___x_68_ = lean_uint8_dec_eq(v_c_65_, v___x_67_);
if (v___x_68_ == 0)
{
return v___x_68_;
}
else
{
goto v___jp_61_;
}
}
v___jp_69_:
{
uint8_t v___x_70_; uint8_t v___x_71_; 
v___x_70_ = 65;
v___x_71_ = lean_uint8_dec_le(v___x_70_, v_c_65_);
if (v___x_71_ == 0)
{
goto v___jp_66_;
}
else
{
uint8_t v___x_72_; uint8_t v___x_73_; 
v___x_72_ = 90;
v___x_73_ = lean_uint8_dec_le(v_c_65_, v___x_72_);
if (v___x_73_ == 0)
{
goto v___jp_66_;
}
else
{
goto v___jp_61_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAscii___boxed(lean_object* v_s_78_, lean_object* v_h_79_){
_start:
{
uint8_t v_res_80_; lean_object* v_r_81_; 
v_res_80_ = l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAscii(v_s_78_, v_h_79_);
lean_dec_ref(v_s_78_);
v_r_81_ = lean_box(v_res_80_);
return v_r_81_;
}
}
static lean_object* _init_l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape___redArg___closed__3(void){
_start:
{
lean_object* v___x_85_; lean_object* v___x_86_; lean_object* v___x_87_; lean_object* v___x_88_; lean_object* v___x_89_; lean_object* v___x_90_; 
v___x_85_ = ((lean_object*)(l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape___redArg___closed__2));
v___x_86_ = lean_unsigned_to_nat(14u);
v___x_87_ = lean_unsigned_to_nat(22u);
v___x_88_ = ((lean_object*)(l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape___redArg___closed__1));
v___x_89_ = ((lean_object*)(l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape___redArg___closed__0));
v___x_90_ = l_mkPanicMessageWithDecl(v___x_89_, v___x_88_, v___x_87_, v___x_86_, v___x_85_);
return v___x_90_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape___redArg(lean_object* v_s_92_){
_start:
{
lean_object* v___y_94_; lean_object* v___y_95_; lean_object* v___y_96_; lean_object* v___f_97_; lean_object* v___f_98_; lean_object* v___f_99_; lean_object* v___y_110_; lean_object* v___y_111_; lean_object* v___y_112_; uint32_t v___y_130_; uint32_t v___y_135_; uint32_t v___y_141_; lean_object* v___x_157_; uint8_t v_c_158_; uint8_t v___x_167_; uint8_t v___x_168_; 
v___x_157_ = lean_unsigned_to_nat(0u);
v_c_158_ = lean_string_get_byte_fast(v_s_92_, v___x_157_);
v___x_167_ = 97;
v___x_168_ = lean_uint8_dec_le(v___x_167_, v_c_158_);
if (v___x_168_ == 0)
{
goto v___jp_162_;
}
else
{
uint8_t v___x_169_; uint8_t v___x_170_; 
v___x_169_ = 122;
v___x_170_ = lean_uint8_dec_le(v_c_158_, v___x_169_);
if (v___x_170_ == 0)
{
goto v___jp_162_;
}
else
{
goto v___jp_154_;
}
}
v___jp_93_:
{
lean_object* v___x_100_; lean_object* v___f_101_; lean_object* v___f_102_; lean_object* v___f_103_; lean_object* v_startInclusive_104_; lean_object* v_endExclusive_105_; lean_object* v___x_106_; lean_object* v___x_107_; uint8_t v_decide_108_; 
lean_inc_ref(v___y_95_);
v___x_100_ = l_String_Slice_Pattern_CharPred_instForwardPatternForallCharBool(v___y_95_);
v___f_101_ = lean_ctor_get(v___x_100_, 0);
lean_inc_ref(v___f_101_);
v___f_102_ = lean_ctor_get(v___x_100_, 1);
lean_inc_ref(v___f_102_);
v___f_103_ = lean_ctor_get(v___x_100_, 2);
lean_inc_ref(v___f_103_);
lean_dec_ref(v___x_100_);
v_startInclusive_104_ = lean_ctor_get(v___y_96_, 1);
lean_inc(v_startInclusive_104_);
v_endExclusive_105_ = lean_ctor_get(v___y_96_, 2);
lean_inc(v_endExclusive_105_);
lean_dec_ref(v___y_96_);
v___x_106_ = l_String_Slice_Pos_skipWhile___flat___redArg(v___f_97_, v___f_98_, v___f_99_, v___y_94_, v___y_95_, v___f_101_, v___f_102_, v___f_103_);
lean_dec_ref(v___f_103_);
lean_dec_ref(v___f_102_);
lean_dec(v___f_98_);
v___x_107_ = lean_nat_sub(v_endExclusive_105_, v_startInclusive_104_);
lean_dec(v_startInclusive_104_);
lean_dec(v_endExclusive_105_);
v_decide_108_ = lean_nat_dec_eq(v___x_106_, v___x_107_);
lean_dec(v___x_107_);
lean_dec(v___x_106_);
return v_decide_108_;
}
v___jp_109_:
{
lean_object* v___x_113_; lean_object* v___x_114_; lean_object* v___f_115_; lean_object* v___f_116_; lean_object* v___f_117_; 
v___x_113_ = lean_obj_once(&l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape___redArg___closed__3, &l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape___redArg___closed__3_once, _init_l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape___redArg___closed__3);
v___x_114_ = l_panic___redArg(v___y_110_, v___x_113_);
v___f_115_ = lean_ctor_get(v___x_114_, 0);
lean_inc_ref(v___f_115_);
v___f_116_ = lean_ctor_get(v___x_114_, 1);
lean_inc(v___f_116_);
v___f_117_ = lean_ctor_get(v___x_114_, 2);
lean_inc(v___f_117_);
v___y_94_ = v___y_111_;
v___y_95_ = v___y_112_;
v___y_96_ = v___x_114_;
v___f_97_ = v___f_115_;
v___f_98_ = v___f_116_;
v___f_99_ = v___f_117_;
goto v___jp_93_;
}
v___jp_118_:
{
lean_object* v___x_119_; lean_object* v___x_120_; lean_object* v___x_121_; lean_object* v___x_122_; lean_object* v___x_123_; lean_object* v___x_124_; uint8_t v___x_125_; 
v___x_119_ = lean_unsigned_to_nat(0u);
v___x_120_ = lean_string_utf8_byte_size(v_s_92_);
v___x_121_ = lean_unsigned_to_nat(1u);
v___x_122_ = l_Substring_Raw_nextn___flat(v_s_92_, v___x_119_, v___x_120_, v___x_121_, v___x_119_);
v___x_123_ = ((lean_object*)(l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape___redArg___closed__4));
v___x_124_ = l_String_instInhabitedSlice;
v___x_125_ = lean_string_is_valid_pos(v_s_92_, v___x_122_);
if (v___x_125_ == 0)
{
lean_dec(v___x_122_);
lean_dec_ref(v_s_92_);
v___y_110_ = v___x_124_;
v___y_111_ = v___x_119_;
v___y_112_ = v___x_123_;
goto v___jp_109_;
}
else
{
uint8_t v___x_126_; 
v___x_126_ = lean_string_is_valid_pos(v_s_92_, v___x_120_);
if (v___x_126_ == 0)
{
lean_dec(v___x_122_);
lean_dec_ref(v_s_92_);
v___y_110_ = v___x_124_;
v___y_111_ = v___x_119_;
v___y_112_ = v___x_123_;
goto v___jp_109_;
}
else
{
uint8_t v___x_127_; 
v___x_127_ = lean_nat_dec_le(v___x_122_, v___x_120_);
if (v___x_127_ == 0)
{
lean_dec(v___x_122_);
lean_dec_ref(v_s_92_);
v___y_110_ = v___x_124_;
v___y_111_ = v___x_119_;
v___y_112_ = v___x_123_;
goto v___jp_109_;
}
else
{
lean_object* v___x_128_; 
lean_inc(v___x_122_);
lean_inc_ref(v_s_92_);
v___x_128_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_128_, 0, v_s_92_);
lean_ctor_set(v___x_128_, 1, v___x_122_);
lean_ctor_set(v___x_128_, 2, v___x_120_);
v___y_94_ = v___x_119_;
v___y_95_ = v___x_123_;
v___y_96_ = v___x_128_;
v___f_97_ = v_s_92_;
v___f_98_ = v___x_122_;
v___f_99_ = v___x_120_;
goto v___jp_93_;
}
}
}
}
v___jp_129_:
{
uint32_t v___x_131_; uint8_t v___x_132_; 
v___x_131_ = 95;
v___x_132_ = lean_uint32_dec_eq(v___y_130_, v___x_131_);
if (v___x_132_ == 0)
{
uint8_t v___x_133_; 
v___x_133_ = l_Lean_isLetterLike(v___y_130_);
if (v___x_133_ == 0)
{
lean_dec_ref(v_s_92_);
return v___x_133_;
}
else
{
goto v___jp_118_;
}
}
else
{
goto v___jp_118_;
}
}
v___jp_134_:
{
uint32_t v___x_136_; uint8_t v___x_137_; 
v___x_136_ = 97;
v___x_137_ = lean_uint32_dec_le(v___x_136_, v___y_135_);
if (v___x_137_ == 0)
{
v___y_130_ = v___y_135_;
goto v___jp_129_;
}
else
{
uint32_t v___x_138_; uint8_t v___x_139_; 
v___x_138_ = 122;
v___x_139_ = lean_uint32_dec_le(v___y_135_, v___x_138_);
if (v___x_139_ == 0)
{
v___y_130_ = v___y_135_;
goto v___jp_129_;
}
else
{
goto v___jp_118_;
}
}
}
v___jp_140_:
{
uint32_t v___x_142_; uint8_t v___x_143_; 
v___x_142_ = 65;
v___x_143_ = lean_uint32_dec_le(v___x_142_, v___y_141_);
if (v___x_143_ == 0)
{
v___y_135_ = v___y_141_;
goto v___jp_134_;
}
else
{
uint32_t v___x_144_; uint8_t v___x_145_; 
v___x_144_ = 90;
v___x_145_ = lean_uint32_dec_le(v___y_141_, v___x_144_);
if (v___x_145_ == 0)
{
v___y_135_ = v___y_141_;
goto v___jp_134_;
}
else
{
goto v___jp_118_;
}
}
}
v___jp_146_:
{
lean_object* v___x_147_; lean_object* v___x_148_; lean_object* v___x_149_; lean_object* v___x_150_; 
v___x_147_ = lean_unsigned_to_nat(0u);
v___x_148_ = lean_string_utf8_byte_size(v_s_92_);
lean_inc_ref(v_s_92_);
v___x_149_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_149_, 0, v_s_92_);
lean_ctor_set(v___x_149_, 1, v___x_147_);
lean_ctor_set(v___x_149_, 2, v___x_148_);
v___x_150_ = l_String_Slice_Pos_get_x3f(v___x_149_, v___x_147_);
lean_dec_ref_known(v___x_149_, 3);
if (lean_obj_tag(v___x_150_) == 0)
{
uint32_t v___x_151_; 
v___x_151_ = 65;
v___y_141_ = v___x_151_;
goto v___jp_140_;
}
else
{
lean_object* v_val_152_; uint32_t v___x_153_; 
v_val_152_ = lean_ctor_get(v___x_150_, 0);
lean_inc(v_val_152_);
lean_dec_ref_known(v___x_150_, 1);
v___x_153_ = lean_unbox_uint32(v_val_152_);
lean_dec(v_val_152_);
v___y_141_ = v___x_153_;
goto v___jp_140_;
}
}
v___jp_154_:
{
lean_object* v___x_155_; uint8_t v___x_156_; 
v___x_155_ = lean_unsigned_to_nat(1u);
v___x_156_ = l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest(v_s_92_, v___x_155_);
if (v___x_156_ == 0)
{
goto v___jp_146_;
}
else
{
lean_dec_ref(v_s_92_);
return v___x_156_;
}
}
v___jp_159_:
{
uint8_t v___x_160_; uint8_t v___x_161_; 
v___x_160_ = 95;
v___x_161_ = lean_uint8_dec_eq(v_c_158_, v___x_160_);
if (v___x_161_ == 0)
{
goto v___jp_146_;
}
else
{
goto v___jp_154_;
}
}
v___jp_162_:
{
uint8_t v___x_163_; uint8_t v___x_164_; 
v___x_163_ = 65;
v___x_164_ = lean_uint8_dec_le(v___x_163_, v_c_158_);
if (v___x_164_ == 0)
{
goto v___jp_159_;
}
else
{
uint8_t v___x_165_; uint8_t v___x_166_; 
v___x_165_ = 90;
v___x_166_ = lean_uint8_dec_le(v_c_158_, v___x_165_);
if (v___x_166_ == 0)
{
goto v___jp_159_;
}
else
{
goto v___jp_154_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape___redArg___boxed(lean_object* v_s_171_){
_start:
{
uint8_t v_res_172_; lean_object* v_r_173_; 
v_res_172_ = l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape___redArg(v_s_171_);
v_r_173_ = lean_box(v_res_172_);
return v_r_173_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape(lean_object* v_s_174_, lean_object* v_h_175_){
_start:
{
lean_object* v___y_177_; lean_object* v___y_178_; lean_object* v___y_179_; lean_object* v___f_180_; lean_object* v___f_181_; lean_object* v___f_182_; lean_object* v___y_193_; lean_object* v___y_194_; lean_object* v___y_195_; uint32_t v___y_213_; uint32_t v___y_218_; uint32_t v___y_224_; lean_object* v___x_240_; uint8_t v_c_241_; uint8_t v___x_250_; uint8_t v___x_251_; 
v___x_240_ = lean_unsigned_to_nat(0u);
v_c_241_ = lean_string_get_byte_fast(v_s_174_, v___x_240_);
v___x_250_ = 97;
v___x_251_ = lean_uint8_dec_le(v___x_250_, v_c_241_);
if (v___x_251_ == 0)
{
goto v___jp_245_;
}
else
{
uint8_t v___x_252_; uint8_t v___x_253_; 
v___x_252_ = 122;
v___x_253_ = lean_uint8_dec_le(v_c_241_, v___x_252_);
if (v___x_253_ == 0)
{
goto v___jp_245_;
}
else
{
goto v___jp_237_;
}
}
v___jp_176_:
{
lean_object* v___x_183_; lean_object* v___f_184_; lean_object* v___f_185_; lean_object* v___f_186_; lean_object* v_startInclusive_187_; lean_object* v_endExclusive_188_; lean_object* v___x_189_; lean_object* v___x_190_; uint8_t v_decide_191_; 
lean_inc_ref(v___y_178_);
v___x_183_ = l_String_Slice_Pattern_CharPred_instForwardPatternForallCharBool(v___y_178_);
v___f_184_ = lean_ctor_get(v___x_183_, 0);
lean_inc_ref(v___f_184_);
v___f_185_ = lean_ctor_get(v___x_183_, 1);
lean_inc_ref(v___f_185_);
v___f_186_ = lean_ctor_get(v___x_183_, 2);
lean_inc_ref(v___f_186_);
lean_dec_ref(v___x_183_);
v_startInclusive_187_ = lean_ctor_get(v___y_179_, 1);
lean_inc(v_startInclusive_187_);
v_endExclusive_188_ = lean_ctor_get(v___y_179_, 2);
lean_inc(v_endExclusive_188_);
lean_dec_ref(v___y_179_);
v___x_189_ = l_String_Slice_Pos_skipWhile___flat___redArg(v___f_180_, v___f_181_, v___f_182_, v___y_177_, v___y_178_, v___f_184_, v___f_185_, v___f_186_);
lean_dec_ref(v___f_186_);
lean_dec_ref(v___f_185_);
lean_dec(v___f_181_);
v___x_190_ = lean_nat_sub(v_endExclusive_188_, v_startInclusive_187_);
lean_dec(v_startInclusive_187_);
lean_dec(v_endExclusive_188_);
v_decide_191_ = lean_nat_dec_eq(v___x_189_, v___x_190_);
lean_dec(v___x_190_);
lean_dec(v___x_189_);
return v_decide_191_;
}
v___jp_192_:
{
lean_object* v___x_196_; lean_object* v___x_197_; lean_object* v___f_198_; lean_object* v___f_199_; lean_object* v___f_200_; 
v___x_196_ = lean_obj_once(&l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape___redArg___closed__3, &l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape___redArg___closed__3_once, _init_l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape___redArg___closed__3);
v___x_197_ = l_panic___redArg(v___y_193_, v___x_196_);
v___f_198_ = lean_ctor_get(v___x_197_, 0);
lean_inc_ref(v___f_198_);
v___f_199_ = lean_ctor_get(v___x_197_, 1);
lean_inc(v___f_199_);
v___f_200_ = lean_ctor_get(v___x_197_, 2);
lean_inc(v___f_200_);
v___y_177_ = v___y_194_;
v___y_178_ = v___y_195_;
v___y_179_ = v___x_197_;
v___f_180_ = v___f_198_;
v___f_181_ = v___f_199_;
v___f_182_ = v___f_200_;
goto v___jp_176_;
}
v___jp_201_:
{
lean_object* v___x_202_; lean_object* v___x_203_; lean_object* v___x_204_; lean_object* v___x_205_; lean_object* v___x_206_; lean_object* v___x_207_; uint8_t v___x_208_; 
v___x_202_ = lean_unsigned_to_nat(0u);
v___x_203_ = lean_string_utf8_byte_size(v_s_174_);
v___x_204_ = lean_unsigned_to_nat(1u);
v___x_205_ = l_Substring_Raw_nextn___flat(v_s_174_, v___x_202_, v___x_203_, v___x_204_, v___x_202_);
v___x_206_ = ((lean_object*)(l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape___redArg___closed__4));
v___x_207_ = l_String_instInhabitedSlice;
v___x_208_ = lean_string_is_valid_pos(v_s_174_, v___x_205_);
if (v___x_208_ == 0)
{
lean_dec(v___x_205_);
lean_dec_ref(v_s_174_);
v___y_193_ = v___x_207_;
v___y_194_ = v___x_202_;
v___y_195_ = v___x_206_;
goto v___jp_192_;
}
else
{
uint8_t v___x_209_; 
v___x_209_ = lean_string_is_valid_pos(v_s_174_, v___x_203_);
if (v___x_209_ == 0)
{
lean_dec(v___x_205_);
lean_dec_ref(v_s_174_);
v___y_193_ = v___x_207_;
v___y_194_ = v___x_202_;
v___y_195_ = v___x_206_;
goto v___jp_192_;
}
else
{
uint8_t v___x_210_; 
v___x_210_ = lean_nat_dec_le(v___x_205_, v___x_203_);
if (v___x_210_ == 0)
{
lean_dec(v___x_205_);
lean_dec_ref(v_s_174_);
v___y_193_ = v___x_207_;
v___y_194_ = v___x_202_;
v___y_195_ = v___x_206_;
goto v___jp_192_;
}
else
{
lean_object* v___x_211_; 
lean_inc(v___x_205_);
lean_inc_ref(v_s_174_);
v___x_211_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_211_, 0, v_s_174_);
lean_ctor_set(v___x_211_, 1, v___x_205_);
lean_ctor_set(v___x_211_, 2, v___x_203_);
v___y_177_ = v___x_202_;
v___y_178_ = v___x_206_;
v___y_179_ = v___x_211_;
v___f_180_ = v_s_174_;
v___f_181_ = v___x_205_;
v___f_182_ = v___x_203_;
goto v___jp_176_;
}
}
}
}
v___jp_212_:
{
uint32_t v___x_214_; uint8_t v___x_215_; 
v___x_214_ = 95;
v___x_215_ = lean_uint32_dec_eq(v___y_213_, v___x_214_);
if (v___x_215_ == 0)
{
uint8_t v___x_216_; 
v___x_216_ = l_Lean_isLetterLike(v___y_213_);
if (v___x_216_ == 0)
{
lean_dec_ref(v_s_174_);
return v___x_216_;
}
else
{
goto v___jp_201_;
}
}
else
{
goto v___jp_201_;
}
}
v___jp_217_:
{
uint32_t v___x_219_; uint8_t v___x_220_; 
v___x_219_ = 97;
v___x_220_ = lean_uint32_dec_le(v___x_219_, v___y_218_);
if (v___x_220_ == 0)
{
v___y_213_ = v___y_218_;
goto v___jp_212_;
}
else
{
uint32_t v___x_221_; uint8_t v___x_222_; 
v___x_221_ = 122;
v___x_222_ = lean_uint32_dec_le(v___y_218_, v___x_221_);
if (v___x_222_ == 0)
{
v___y_213_ = v___y_218_;
goto v___jp_212_;
}
else
{
goto v___jp_201_;
}
}
}
v___jp_223_:
{
uint32_t v___x_225_; uint8_t v___x_226_; 
v___x_225_ = 65;
v___x_226_ = lean_uint32_dec_le(v___x_225_, v___y_224_);
if (v___x_226_ == 0)
{
v___y_218_ = v___y_224_;
goto v___jp_217_;
}
else
{
uint32_t v___x_227_; uint8_t v___x_228_; 
v___x_227_ = 90;
v___x_228_ = lean_uint32_dec_le(v___y_224_, v___x_227_);
if (v___x_228_ == 0)
{
v___y_218_ = v___y_224_;
goto v___jp_217_;
}
else
{
goto v___jp_201_;
}
}
}
v___jp_229_:
{
lean_object* v___x_230_; lean_object* v___x_231_; lean_object* v___x_232_; lean_object* v___x_233_; 
v___x_230_ = lean_unsigned_to_nat(0u);
v___x_231_ = lean_string_utf8_byte_size(v_s_174_);
lean_inc_ref(v_s_174_);
v___x_232_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_232_, 0, v_s_174_);
lean_ctor_set(v___x_232_, 1, v___x_230_);
lean_ctor_set(v___x_232_, 2, v___x_231_);
v___x_233_ = l_String_Slice_Pos_get_x3f(v___x_232_, v___x_230_);
lean_dec_ref_known(v___x_232_, 3);
if (lean_obj_tag(v___x_233_) == 0)
{
uint32_t v___x_234_; 
v___x_234_ = 65;
v___y_224_ = v___x_234_;
goto v___jp_223_;
}
else
{
lean_object* v_val_235_; uint32_t v___x_236_; 
v_val_235_ = lean_ctor_get(v___x_233_, 0);
lean_inc(v_val_235_);
lean_dec_ref_known(v___x_233_, 1);
v___x_236_ = lean_unbox_uint32(v_val_235_);
lean_dec(v_val_235_);
v___y_224_ = v___x_236_;
goto v___jp_223_;
}
}
v___jp_237_:
{
lean_object* v___x_238_; uint8_t v___x_239_; 
v___x_238_ = lean_unsigned_to_nat(1u);
v___x_239_ = l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest(v_s_174_, v___x_238_);
if (v___x_239_ == 0)
{
goto v___jp_229_;
}
else
{
lean_dec_ref(v_s_174_);
return v___x_239_;
}
}
v___jp_242_:
{
uint8_t v___x_243_; uint8_t v___x_244_; 
v___x_243_ = 95;
v___x_244_ = lean_uint8_dec_eq(v_c_241_, v___x_243_);
if (v___x_244_ == 0)
{
goto v___jp_229_;
}
else
{
goto v___jp_237_;
}
}
v___jp_245_:
{
uint8_t v___x_246_; uint8_t v___x_247_; 
v___x_246_ = 65;
v___x_247_ = lean_uint8_dec_le(v___x_246_, v_c_241_);
if (v___x_247_ == 0)
{
goto v___jp_242_;
}
else
{
uint8_t v___x_248_; uint8_t v___x_249_; 
v___x_248_ = 90;
v___x_249_ = lean_uint8_dec_le(v_c_241_, v___x_248_);
if (v___x_249_ == 0)
{
goto v___jp_242_;
}
else
{
goto v___jp_237_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape___boxed(lean_object* v_s_254_, lean_object* v_h_255_){
_start:
{
uint8_t v_res_256_; lean_object* v_r_257_; 
v_res_256_ = l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape(v_s_254_, v_h_255_);
v_r_257_ = lean_box(v_res_256_);
return v_r_257_;
}
}
static lean_object* _init_l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__1(void){
_start:
{
uint32_t v___x_259_; lean_object* v___x_260_; lean_object* v___x_261_; 
v___x_259_ = l_Lean_idBeginEscape;
v___x_260_ = ((lean_object*)(l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__0));
v___x_261_ = lean_string_push(v___x_260_, v___x_259_);
return v___x_261_;
}
}
static lean_object* _init_l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__2(void){
_start:
{
uint32_t v___x_262_; lean_object* v___x_263_; lean_object* v___x_264_; 
v___x_262_ = l_Lean_idEndEscape;
v___x_263_ = ((lean_object*)(l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__0));
v___x_264_ = lean_string_push(v___x_263_, v___x_262_);
return v___x_264_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_ToString_Name_0__Lean_Name_escape(lean_object* v_s_265_){
_start:
{
lean_object* v___x_266_; lean_object* v___x_267_; lean_object* v___x_268_; lean_object* v___x_269_; 
v___x_266_ = lean_obj_once(&l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__1, &l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__1_once, _init_l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__1);
v___x_267_ = lean_string_append(v___x_266_, v_s_265_);
v___x_268_ = lean_obj_once(&l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__2, &l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__2_once, _init_l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__2);
v___x_269_ = lean_string_append(v___x_267_, v___x_268_);
return v___x_269_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_ToString_Name_0__Lean_Name_escape___boxed(lean_object* v_s_270_){
_start:
{
lean_object* v_res_271_; 
v_res_271_ = l___private_Init_Data_ToString_Name_0__Lean_Name_escape(v_s_270_);
lean_dec_ref(v_s_270_);
return v_res_271_;
}
}
static lean_object* _init_l_Lean_Name_escapePart___lam__0___closed__1(void){
_start:
{
lean_object* v___x_273_; lean_object* v___x_274_; 
v___x_273_ = ((lean_object*)(l_Lean_Name_escapePart___lam__0___closed__0));
v___x_274_ = l_String_Slice_Pattern_CharPred_instForwardPatternForallCharBool(v___x_273_);
return v___x_274_;
}
}
LEAN_EXPORT lean_object* l_Lean_Name_escapePart___lam__0(lean_object* v_s_275_, lean_object* v___y_276_, lean_object* v___y_277_, lean_object* v___y_278_, lean_object* v___y_279_, lean_object* v___y_280_, lean_object* v___y_281_){
_start:
{
lean_object* v___x_282_; lean_object* v___x_283_; 
v___x_282_ = lean_obj_once(&l_Lean_Name_escapePart___lam__0___closed__1, &l_Lean_Name_escapePart___lam__0___closed__1_once, _init_l_Lean_Name_escapePart___lam__0___closed__1);
v___x_283_ = l_String_Slice_Pattern_ToForwardSearcher_DefaultForwardSearcher_instIteratorLoopIdSearchStep___redArg___lam__2(v_s_275_, v___x_282_, v___y_276_, lean_box(0), lean_box(0), v___y_279_, v___y_280_, v___y_281_);
return v___x_283_;
}
}
LEAN_EXPORT lean_object* l_Lean_Name_escapePart(lean_object* v_s_287_, uint8_t v_force_288_){
_start:
{
lean_object* v___x_289_; lean_object* v___x_290_; uint8_t v___x_291_; 
v___x_289_ = lean_unsigned_to_nat(0u);
v___x_290_ = lean_string_utf8_byte_size(v_s_287_);
v___x_291_ = lean_nat_dec_lt(v___x_289_, v___x_290_);
if (v___x_291_ == 0)
{
lean_object* v___x_292_; lean_object* v___x_293_; lean_object* v___x_294_; lean_object* v___x_295_; lean_object* v___x_296_; 
v___x_292_ = lean_obj_once(&l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__1, &l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__1_once, _init_l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__1);
v___x_293_ = lean_string_append(v___x_292_, v_s_287_);
lean_dec_ref(v_s_287_);
v___x_294_ = lean_obj_once(&l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__2, &l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__2_once, _init_l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__2);
v___x_295_ = lean_string_append(v___x_293_, v___x_294_);
v___x_296_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_296_, 0, v___x_295_);
return v___x_296_;
}
else
{
lean_object* v___f_297_; 
v___f_297_ = ((lean_object*)(l_Lean_Name_escapePart___closed__0));
if (v_force_288_ == 0)
{
lean_object* v___y_309_; lean_object* v___y_310_; lean_object* v___y_311_; lean_object* v___f_312_; lean_object* v___f_313_; lean_object* v___f_314_; lean_object* v___y_326_; lean_object* v___y_327_; lean_object* v___y_328_; uint32_t v___y_344_; uint32_t v___y_349_; uint32_t v___y_355_; uint8_t v_c_370_; uint8_t v___x_379_; uint8_t v___x_380_; 
v_c_370_ = lean_string_get_byte_fast(v_s_287_, v___x_289_);
v___x_379_ = 97;
v___x_380_ = lean_uint8_dec_le(v___x_379_, v_c_370_);
if (v___x_380_ == 0)
{
goto v___jp_374_;
}
else
{
uint8_t v___x_381_; uint8_t v___x_382_; 
v___x_381_ = 122;
v___x_382_ = lean_uint8_dec_le(v_c_370_, v___x_381_);
if (v___x_382_ == 0)
{
goto v___jp_374_;
}
else
{
goto v___jp_366_;
}
}
v___jp_308_:
{
lean_object* v___x_315_; lean_object* v___f_316_; lean_object* v___f_317_; lean_object* v___f_318_; lean_object* v_startInclusive_319_; lean_object* v_endExclusive_320_; lean_object* v___x_321_; lean_object* v___x_322_; uint8_t v_decide_323_; 
lean_inc_ref(v___y_310_);
v___x_315_ = l_String_Slice_Pattern_CharPred_instForwardPatternForallCharBool(v___y_310_);
v___f_316_ = lean_ctor_get(v___x_315_, 0);
lean_inc_ref(v___f_316_);
v___f_317_ = lean_ctor_get(v___x_315_, 1);
lean_inc_ref(v___f_317_);
v___f_318_ = lean_ctor_get(v___x_315_, 2);
lean_inc_ref(v___f_318_);
lean_dec_ref(v___x_315_);
v_startInclusive_319_ = lean_ctor_get(v___y_311_, 1);
lean_inc(v_startInclusive_319_);
v_endExclusive_320_ = lean_ctor_get(v___y_311_, 2);
lean_inc(v_endExclusive_320_);
lean_dec_ref(v___y_311_);
v___x_321_ = l_String_Slice_Pos_skipWhile___flat___redArg(v___f_312_, v___f_313_, v___f_314_, v___y_309_, v___y_310_, v___f_316_, v___f_317_, v___f_318_);
lean_dec_ref(v___f_318_);
lean_dec_ref(v___f_317_);
lean_dec(v___f_313_);
v___x_322_ = lean_nat_sub(v_endExclusive_320_, v_startInclusive_319_);
lean_dec(v_startInclusive_319_);
lean_dec(v_endExclusive_320_);
v_decide_323_ = lean_nat_dec_eq(v___x_321_, v___x_322_);
lean_dec(v___x_322_);
lean_dec(v___x_321_);
if (v_decide_323_ == 0)
{
goto v___jp_298_;
}
else
{
lean_object* v___x_324_; 
v___x_324_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_324_, 0, v_s_287_);
return v___x_324_;
}
}
v___jp_325_:
{
lean_object* v___x_329_; lean_object* v___x_330_; lean_object* v___f_331_; lean_object* v___f_332_; lean_object* v___f_333_; 
v___x_329_ = lean_obj_once(&l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape___redArg___closed__3, &l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape___redArg___closed__3_once, _init_l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape___redArg___closed__3);
v___x_330_ = l_panic___redArg(v___y_328_, v___x_329_);
v___f_331_ = lean_ctor_get(v___x_330_, 0);
lean_inc_ref(v___f_331_);
v___f_332_ = lean_ctor_get(v___x_330_, 1);
lean_inc(v___f_332_);
v___f_333_ = lean_ctor_get(v___x_330_, 2);
lean_inc(v___f_333_);
v___y_309_ = v___y_327_;
v___y_310_ = v___y_326_;
v___y_311_ = v___x_330_;
v___f_312_ = v___f_331_;
v___f_313_ = v___f_332_;
v___f_314_ = v___f_333_;
goto v___jp_308_;
}
v___jp_334_:
{
lean_object* v___x_335_; lean_object* v___x_336_; lean_object* v___x_337_; lean_object* v___x_338_; uint8_t v___x_339_; 
v___x_335_ = lean_unsigned_to_nat(1u);
v___x_336_ = l_Substring_Raw_nextn___flat(v_s_287_, v___x_289_, v___x_290_, v___x_335_, v___x_289_);
v___x_337_ = ((lean_object*)(l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape___redArg___closed__4));
v___x_338_ = l_String_instInhabitedSlice;
v___x_339_ = lean_string_is_valid_pos(v_s_287_, v___x_336_);
if (v___x_339_ == 0)
{
lean_dec(v___x_336_);
v___y_326_ = v___x_337_;
v___y_327_ = v___x_289_;
v___y_328_ = v___x_338_;
goto v___jp_325_;
}
else
{
uint8_t v___x_340_; 
v___x_340_ = lean_string_is_valid_pos(v_s_287_, v___x_290_);
if (v___x_340_ == 0)
{
lean_dec(v___x_336_);
v___y_326_ = v___x_337_;
v___y_327_ = v___x_289_;
v___y_328_ = v___x_338_;
goto v___jp_325_;
}
else
{
uint8_t v___x_341_; 
v___x_341_ = lean_nat_dec_le(v___x_336_, v___x_290_);
if (v___x_341_ == 0)
{
lean_dec(v___x_336_);
v___y_326_ = v___x_337_;
v___y_327_ = v___x_289_;
v___y_328_ = v___x_338_;
goto v___jp_325_;
}
else
{
lean_object* v___x_342_; 
lean_inc(v___x_336_);
lean_inc_ref_n(v_s_287_, 2);
v___x_342_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_342_, 0, v_s_287_);
lean_ctor_set(v___x_342_, 1, v___x_336_);
lean_ctor_set(v___x_342_, 2, v___x_290_);
v___y_309_ = v___x_289_;
v___y_310_ = v___x_337_;
v___y_311_ = v___x_342_;
v___f_312_ = v_s_287_;
v___f_313_ = v___x_336_;
v___f_314_ = v___x_290_;
goto v___jp_308_;
}
}
}
}
v___jp_343_:
{
uint32_t v___x_345_; uint8_t v___x_346_; 
v___x_345_ = 95;
v___x_346_ = lean_uint32_dec_eq(v___y_344_, v___x_345_);
if (v___x_346_ == 0)
{
uint8_t v___x_347_; 
v___x_347_ = l_Lean_isLetterLike(v___y_344_);
if (v___x_347_ == 0)
{
goto v___jp_298_;
}
else
{
goto v___jp_334_;
}
}
else
{
goto v___jp_334_;
}
}
v___jp_348_:
{
uint32_t v___x_350_; uint8_t v___x_351_; 
v___x_350_ = 97;
v___x_351_ = lean_uint32_dec_le(v___x_350_, v___y_349_);
if (v___x_351_ == 0)
{
v___y_344_ = v___y_349_;
goto v___jp_343_;
}
else
{
uint32_t v___x_352_; uint8_t v___x_353_; 
v___x_352_ = 122;
v___x_353_ = lean_uint32_dec_le(v___y_349_, v___x_352_);
if (v___x_353_ == 0)
{
v___y_344_ = v___y_349_;
goto v___jp_343_;
}
else
{
goto v___jp_334_;
}
}
}
v___jp_354_:
{
uint32_t v___x_356_; uint8_t v___x_357_; 
v___x_356_ = 65;
v___x_357_ = lean_uint32_dec_le(v___x_356_, v___y_355_);
if (v___x_357_ == 0)
{
v___y_349_ = v___y_355_;
goto v___jp_348_;
}
else
{
uint32_t v___x_358_; uint8_t v___x_359_; 
v___x_358_ = 90;
v___x_359_ = lean_uint32_dec_le(v___y_355_, v___x_358_);
if (v___x_359_ == 0)
{
v___y_349_ = v___y_355_;
goto v___jp_348_;
}
else
{
goto v___jp_334_;
}
}
}
v___jp_360_:
{
lean_object* v___x_361_; lean_object* v___x_362_; 
lean_inc_ref(v_s_287_);
v___x_361_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_361_, 0, v_s_287_);
lean_ctor_set(v___x_361_, 1, v___x_289_);
lean_ctor_set(v___x_361_, 2, v___x_290_);
v___x_362_ = l_String_Slice_Pos_get_x3f(v___x_361_, v___x_289_);
lean_dec_ref_known(v___x_361_, 3);
if (lean_obj_tag(v___x_362_) == 0)
{
uint32_t v___x_363_; 
v___x_363_ = 65;
v___y_355_ = v___x_363_;
goto v___jp_354_;
}
else
{
lean_object* v_val_364_; uint32_t v___x_365_; 
v_val_364_ = lean_ctor_get(v___x_362_, 0);
lean_inc(v_val_364_);
lean_dec_ref_known(v___x_362_, 1);
v___x_365_ = lean_unbox_uint32(v_val_364_);
lean_dec(v_val_364_);
v___y_355_ = v___x_365_;
goto v___jp_354_;
}
}
v___jp_366_:
{
lean_object* v___x_367_; uint8_t v___x_368_; 
v___x_367_ = lean_unsigned_to_nat(1u);
v___x_368_ = l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest(v_s_287_, v___x_367_);
if (v___x_368_ == 0)
{
goto v___jp_360_;
}
else
{
lean_object* v___x_369_; 
v___x_369_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_369_, 0, v_s_287_);
return v___x_369_;
}
}
v___jp_371_:
{
uint8_t v___x_372_; uint8_t v___x_373_; 
v___x_372_ = 95;
v___x_373_ = lean_uint8_dec_eq(v_c_370_, v___x_372_);
if (v___x_373_ == 0)
{
goto v___jp_360_;
}
else
{
goto v___jp_366_;
}
}
v___jp_374_:
{
uint8_t v___x_375_; uint8_t v___x_376_; 
v___x_375_ = 65;
v___x_376_ = lean_uint8_dec_le(v___x_375_, v_c_370_);
if (v___x_376_ == 0)
{
goto v___jp_371_;
}
else
{
uint8_t v___x_377_; uint8_t v___x_378_; 
v___x_377_ = 90;
v___x_378_ = lean_uint8_dec_le(v_c_370_, v___x_377_);
if (v___x_378_ == 0)
{
goto v___jp_371_;
}
else
{
goto v___jp_366_;
}
}
}
}
else
{
goto v___jp_298_;
}
v___jp_298_:
{
lean_object* v___x_299_; lean_object* v___x_300_; uint8_t v___x_301_; 
v___x_299_ = ((lean_object*)(l_Lean_Name_escapePart___closed__1));
lean_inc_ref(v_s_287_);
v___x_300_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_300_, 0, v_s_287_);
lean_ctor_set(v___x_300_, 1, v___x_289_);
lean_ctor_set(v___x_300_, 2, v___x_290_);
v___x_301_ = l_String_Slice_contains___redArg(v___f_297_, v___x_300_, v___x_299_);
if (v___x_301_ == 0)
{
lean_object* v___x_302_; lean_object* v___x_303_; lean_object* v___x_304_; lean_object* v___x_305_; lean_object* v___x_306_; 
v___x_302_ = lean_obj_once(&l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__1, &l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__1_once, _init_l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__1);
v___x_303_ = lean_string_append(v___x_302_, v_s_287_);
lean_dec_ref(v_s_287_);
v___x_304_ = lean_obj_once(&l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__2, &l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__2_once, _init_l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__2);
v___x_305_ = lean_string_append(v___x_303_, v___x_304_);
v___x_306_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_306_, 0, v___x_305_);
return v___x_306_;
}
else
{
lean_object* v___x_307_; 
lean_dec_ref(v_s_287_);
v___x_307_ = lean_box(0);
return v___x_307_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Name_escapePart___boxed(lean_object* v_s_383_, lean_object* v_force_384_){
_start:
{
uint8_t v_force_boxed_385_; lean_object* v_res_386_; 
v_force_boxed_385_ = lean_unbox(v_force_384_);
v_res_386_ = l_Lean_Name_escapePart(v_s_383_, v_force_boxed_385_);
return v_res_386_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape_spec__2(lean_object* v_msg_387_){
_start:
{
lean_object* v___x_388_; lean_object* v___x_389_; 
v___x_388_ = l_String_instInhabitedSlice;
v___x_389_ = lean_panic_fn_borrowed(v___x_388_, v_msg_387_);
return v___x_389_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape_spec__1___flat(lean_object* v_str_390_, lean_object* v_startInclusive_391_, lean_object* v_endExclusive_392_, lean_object* v_pos_393_){
_start:
{
lean_object* v___x_394_; lean_object* v___x_395_; lean_object* v___x_396_; uint8_t v_decide_397_; 
v___x_394_ = lean_nat_add(v_startInclusive_391_, v_pos_393_);
v___x_395_ = lean_unsigned_to_nat(0u);
v___x_396_ = lean_nat_sub(v_endExclusive_392_, v___x_394_);
v_decide_397_ = lean_nat_dec_eq(v___x_395_, v___x_396_);
lean_dec(v___x_396_);
if (v_decide_397_ == 0)
{
uint32_t v___x_406_; uint32_t v___x_428_; uint8_t v___x_429_; 
v___x_406_ = lean_string_utf8_get_fast(v_str_390_, v___x_394_);
v___x_428_ = 65;
v___x_429_ = lean_uint32_dec_le(v___x_428_, v___x_406_);
if (v___x_429_ == 0)
{
goto v___jp_423_;
}
else
{
uint32_t v___x_430_; uint8_t v___x_431_; 
v___x_430_ = 90;
v___x_431_ = lean_uint32_dec_le(v___x_406_, v___x_430_);
if (v___x_431_ == 0)
{
goto v___jp_423_;
}
else
{
goto v___jp_398_;
}
}
v___jp_398_:
{
lean_object* v___x_399_; lean_object* v___x_400_; lean_object* v___x_401_; lean_object* v___x_402_; lean_object* v___x_403_; uint8_t v___x_404_; 
v___x_399_ = lean_string_utf8_next_fast(v_str_390_, v___x_394_);
v___x_400_ = lean_nat_sub(v___x_399_, v___x_394_);
lean_dec(v___x_394_);
v___x_401_ = lean_nat_add(v_pos_393_, v___x_400_);
lean_dec(v___x_400_);
v___x_402_ = lean_unsigned_to_nat(1u);
v___x_403_ = lean_nat_add(v_pos_393_, v___x_402_);
v___x_404_ = lean_nat_dec_le(v___x_403_, v___x_401_);
lean_dec(v___x_403_);
if (v___x_404_ == 0)
{
lean_dec(v___x_401_);
return v_pos_393_;
}
else
{
lean_dec(v_pos_393_);
v_pos_393_ = v___x_401_;
goto _start;
}
}
v___jp_407_:
{
uint32_t v___x_408_; uint8_t v___x_409_; 
v___x_408_ = 95;
v___x_409_ = lean_uint32_dec_eq(v___x_406_, v___x_408_);
if (v___x_409_ == 0)
{
uint32_t v___x_410_; uint8_t v___x_411_; 
v___x_410_ = 39;
v___x_411_ = lean_uint32_dec_eq(v___x_406_, v___x_410_);
if (v___x_411_ == 0)
{
uint32_t v___x_412_; uint8_t v___x_413_; 
v___x_412_ = 33;
v___x_413_ = lean_uint32_dec_eq(v___x_406_, v___x_412_);
if (v___x_413_ == 0)
{
uint32_t v___x_414_; uint8_t v___x_415_; 
v___x_414_ = 63;
v___x_415_ = lean_uint32_dec_eq(v___x_406_, v___x_414_);
if (v___x_415_ == 0)
{
uint8_t v___x_416_; 
v___x_416_ = l_Lean_isLetterLike(v___x_406_);
if (v___x_416_ == 0)
{
uint8_t v___x_417_; 
v___x_417_ = l_Lean_isSubScriptAlnum(v___x_406_);
if (v___x_417_ == 0)
{
lean_dec(v___x_394_);
return v_pos_393_;
}
else
{
goto v___jp_398_;
}
}
else
{
goto v___jp_398_;
}
}
else
{
goto v___jp_398_;
}
}
else
{
goto v___jp_398_;
}
}
else
{
goto v___jp_398_;
}
}
else
{
goto v___jp_398_;
}
}
v___jp_418_:
{
uint32_t v___x_419_; uint8_t v___x_420_; 
v___x_419_ = 48;
v___x_420_ = lean_uint32_dec_le(v___x_419_, v___x_406_);
if (v___x_420_ == 0)
{
goto v___jp_407_;
}
else
{
uint32_t v___x_421_; uint8_t v___x_422_; 
v___x_421_ = 57;
v___x_422_ = lean_uint32_dec_le(v___x_406_, v___x_421_);
if (v___x_422_ == 0)
{
goto v___jp_407_;
}
else
{
goto v___jp_398_;
}
}
}
v___jp_423_:
{
uint32_t v___x_424_; uint8_t v___x_425_; 
v___x_424_ = 97;
v___x_425_ = lean_uint32_dec_le(v___x_424_, v___x_406_);
if (v___x_425_ == 0)
{
goto v___jp_418_;
}
else
{
uint32_t v___x_426_; uint8_t v___x_427_; 
v___x_426_ = 122;
v___x_427_ = lean_uint32_dec_le(v___x_406_, v___x_426_);
if (v___x_427_ == 0)
{
goto v___jp_418_;
}
else
{
goto v___jp_398_;
}
}
}
}
else
{
lean_dec(v___x_394_);
return v_pos_393_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape_spec__1___flat___boxed(lean_object* v_str_432_, lean_object* v_startInclusive_433_, lean_object* v_endExclusive_434_, lean_object* v_pos_435_){
_start:
{
lean_object* v_res_436_; 
v_res_436_ = l_String_Slice_Pos_skipWhile___at___00__private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape_spec__1___flat(v_str_432_, v_startInclusive_433_, v_endExclusive_434_, v_pos_435_);
lean_dec(v_endExclusive_434_);
lean_dec(v_startInclusive_433_);
lean_dec_ref(v_str_432_);
return v_res_436_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape_spec__0_spec__0___flat___redArg(lean_object* v_str_437_, lean_object* v_startInclusive_438_, lean_object* v_endExclusive_439_, lean_object* v_a_440_, uint8_t v_b_441_){
_start:
{
lean_object* v___x_442_; uint8_t v_decide_443_; 
v___x_442_ = lean_nat_sub(v_endExclusive_439_, v_startInclusive_438_);
v_decide_443_ = lean_nat_dec_eq(v_a_440_, v___x_442_);
lean_dec(v___x_442_);
if (v_decide_443_ == 0)
{
lean_object* v___x_444_; uint32_t v___x_445_; uint32_t v___x_446_; uint8_t v___x_447_; 
v___x_444_ = lean_nat_add(v_startInclusive_438_, v_a_440_);
lean_dec(v_a_440_);
v___x_445_ = lean_string_utf8_get_fast(v_str_437_, v___x_444_);
v___x_446_ = l_Lean_idEndEscape;
v___x_447_ = lean_uint32_dec_eq(v___x_445_, v___x_446_);
if (v___x_447_ == 0)
{
lean_object* v___x_448_; lean_object* v___x_449_; 
v___x_448_ = lean_string_utf8_next_fast(v_str_437_, v___x_444_);
lean_dec(v___x_444_);
v___x_449_ = lean_nat_sub(v___x_448_, v_startInclusive_438_);
v_a_440_ = v___x_449_;
v_b_441_ = v___x_447_;
goto _start;
}
else
{
lean_dec(v___x_444_);
return v___x_447_;
}
}
else
{
lean_dec(v_a_440_);
return v_b_441_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape_spec__0_spec__0___flat___redArg___boxed(lean_object* v_str_451_, lean_object* v_startInclusive_452_, lean_object* v_endExclusive_453_, lean_object* v_a_454_, lean_object* v_b_455_){
_start:
{
uint8_t v_b_boxed_456_; uint8_t v_res_457_; lean_object* v_r_458_; 
v_b_boxed_456_ = lean_unbox(v_b_455_);
v_res_457_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape_spec__0_spec__0___flat___redArg(v_str_451_, v_startInclusive_452_, v_endExclusive_453_, v_a_454_, v_b_boxed_456_);
lean_dec(v_endExclusive_453_);
lean_dec(v_startInclusive_452_);
lean_dec_ref(v_str_451_);
v_r_458_ = lean_box(v_res_457_);
return v_r_458_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00__private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape_spec__0(lean_object* v_s_459_){
_start:
{
lean_object* v___f_460_; lean_object* v___f_461_; lean_object* v___f_462_; lean_object* v_searcher_463_; uint8_t v___x_464_; uint8_t v___x_465_; 
v___f_460_ = lean_ctor_get(v_s_459_, 0);
v___f_461_ = lean_ctor_get(v_s_459_, 1);
v___f_462_ = lean_ctor_get(v_s_459_, 2);
v_searcher_463_ = lean_unsigned_to_nat(0u);
v___x_464_ = 0;
v___x_465_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape_spec__0_spec__0___flat___redArg(v___f_460_, v___f_461_, v___f_462_, v_searcher_463_, v___x_464_);
return v___x_465_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00__private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape_spec__0___boxed(lean_object* v_s_466_){
_start:
{
uint8_t v_res_467_; lean_object* v_r_468_; 
v_res_467_ = l_String_Slice_contains___at___00__private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape_spec__0(v_s_466_);
lean_dec_ref(v_s_466_);
v_r_468_ = lean_box(v_res_467_);
return v_r_468_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape(uint8_t v_escape_469_, lean_object* v_s_470_, uint8_t v_force_471_){
_start:
{
if (v_escape_469_ == 0)
{
return v_s_470_;
}
else
{
lean_object* v___x_472_; lean_object* v___x_473_; uint8_t v___x_474_; 
v___x_472_ = lean_unsigned_to_nat(0u);
v___x_473_ = lean_string_utf8_byte_size(v_s_470_);
v___x_474_ = lean_nat_dec_lt(v___x_472_, v___x_473_);
if (v___x_474_ == 0)
{
lean_object* v___x_475_; lean_object* v___x_476_; lean_object* v___x_477_; lean_object* v___x_478_; 
v___x_475_ = lean_obj_once(&l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__1, &l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__1_once, _init_l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__1);
v___x_476_ = lean_string_append(v___x_475_, v_s_470_);
lean_dec_ref(v_s_470_);
v___x_477_ = lean_obj_once(&l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__2, &l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__2_once, _init_l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__2);
v___x_478_ = lean_string_append(v___x_476_, v___x_477_);
return v___x_478_;
}
else
{
if (v_force_471_ == 0)
{
lean_object* v___y_487_; lean_object* v_str_488_; lean_object* v_startInclusive_489_; lean_object* v_endExclusive_490_; lean_object* v___y_495_; uint32_t v___y_508_; uint32_t v___y_513_; uint32_t v___y_519_; uint8_t v_c_533_; uint8_t v___x_542_; uint8_t v___x_543_; 
v_c_533_ = lean_string_get_byte_fast(v_s_470_, v___x_472_);
v___x_542_ = 97;
v___x_543_ = lean_uint8_dec_le(v___x_542_, v_c_533_);
if (v___x_543_ == 0)
{
goto v___jp_537_;
}
else
{
uint8_t v___x_544_; uint8_t v___x_545_; 
v___x_544_ = 122;
v___x_545_ = lean_uint8_dec_le(v_c_533_, v___x_544_);
if (v___x_545_ == 0)
{
goto v___jp_537_;
}
else
{
goto v___jp_530_;
}
}
v___jp_486_:
{
lean_object* v___x_491_; lean_object* v___x_492_; uint8_t v_decide_493_; 
v___x_491_ = l_String_Slice_Pos_skipWhile___at___00__private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape_spec__1___flat(v_str_488_, v_startInclusive_489_, v_endExclusive_490_, v___y_487_);
lean_dec_ref(v_str_488_);
v___x_492_ = lean_nat_sub(v_endExclusive_490_, v_startInclusive_489_);
lean_dec(v_startInclusive_489_);
lean_dec(v_endExclusive_490_);
v_decide_493_ = lean_nat_dec_eq(v___x_491_, v___x_492_);
lean_dec(v___x_492_);
lean_dec(v___x_491_);
if (v_decide_493_ == 0)
{
goto v___jp_479_;
}
else
{
return v_s_470_;
}
}
v___jp_494_:
{
lean_object* v___x_496_; lean_object* v___x_497_; lean_object* v_str_498_; lean_object* v_startInclusive_499_; lean_object* v_endExclusive_500_; 
v___x_496_ = lean_obj_once(&l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape___redArg___closed__3, &l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape___redArg___closed__3_once, _init_l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscape___redArg___closed__3);
v___x_497_ = l_panic___at___00__private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape_spec__2(v___x_496_);
v_str_498_ = lean_ctor_get(v___x_497_, 0);
lean_inc_ref(v_str_498_);
v_startInclusive_499_ = lean_ctor_get(v___x_497_, 1);
lean_inc(v_startInclusive_499_);
v_endExclusive_500_ = lean_ctor_get(v___x_497_, 2);
lean_inc(v_endExclusive_500_);
lean_dec_ref(v___x_497_);
v___y_487_ = v___y_495_;
v_str_488_ = v_str_498_;
v_startInclusive_489_ = v_startInclusive_499_;
v_endExclusive_490_ = v_endExclusive_500_;
goto v___jp_486_;
}
v___jp_501_:
{
lean_object* v___x_502_; lean_object* v___x_503_; uint8_t v___x_504_; 
v___x_502_ = lean_unsigned_to_nat(1u);
v___x_503_ = l_Substring_Raw_nextn___flat(v_s_470_, v___x_472_, v___x_473_, v___x_502_, v___x_472_);
v___x_504_ = lean_string_is_valid_pos(v_s_470_, v___x_503_);
if (v___x_504_ == 0)
{
lean_dec(v___x_503_);
v___y_495_ = v___x_472_;
goto v___jp_494_;
}
else
{
uint8_t v___x_505_; 
v___x_505_ = lean_string_is_valid_pos(v_s_470_, v___x_473_);
if (v___x_505_ == 0)
{
lean_dec(v___x_503_);
v___y_495_ = v___x_472_;
goto v___jp_494_;
}
else
{
uint8_t v___x_506_; 
v___x_506_ = lean_nat_dec_le(v___x_503_, v___x_473_);
if (v___x_506_ == 0)
{
lean_dec(v___x_503_);
v___y_495_ = v___x_472_;
goto v___jp_494_;
}
else
{
lean_inc_ref(v_s_470_);
v___y_487_ = v___x_472_;
v_str_488_ = v_s_470_;
v_startInclusive_489_ = v___x_503_;
v_endExclusive_490_ = v___x_473_;
goto v___jp_486_;
}
}
}
}
v___jp_507_:
{
uint32_t v___x_509_; uint8_t v___x_510_; 
v___x_509_ = 95;
v___x_510_ = lean_uint32_dec_eq(v___y_508_, v___x_509_);
if (v___x_510_ == 0)
{
uint8_t v___x_511_; 
v___x_511_ = l_Lean_isLetterLike(v___y_508_);
if (v___x_511_ == 0)
{
goto v___jp_479_;
}
else
{
goto v___jp_501_;
}
}
else
{
goto v___jp_501_;
}
}
v___jp_512_:
{
uint32_t v___x_514_; uint8_t v___x_515_; 
v___x_514_ = 97;
v___x_515_ = lean_uint32_dec_le(v___x_514_, v___y_513_);
if (v___x_515_ == 0)
{
v___y_508_ = v___y_513_;
goto v___jp_507_;
}
else
{
uint32_t v___x_516_; uint8_t v___x_517_; 
v___x_516_ = 122;
v___x_517_ = lean_uint32_dec_le(v___y_513_, v___x_516_);
if (v___x_517_ == 0)
{
v___y_508_ = v___y_513_;
goto v___jp_507_;
}
else
{
goto v___jp_501_;
}
}
}
v___jp_518_:
{
uint32_t v___x_520_; uint8_t v___x_521_; 
v___x_520_ = 65;
v___x_521_ = lean_uint32_dec_le(v___x_520_, v___y_519_);
if (v___x_521_ == 0)
{
v___y_513_ = v___y_519_;
goto v___jp_512_;
}
else
{
uint32_t v___x_522_; uint8_t v___x_523_; 
v___x_522_ = 90;
v___x_523_ = lean_uint32_dec_le(v___y_519_, v___x_522_);
if (v___x_523_ == 0)
{
v___y_513_ = v___y_519_;
goto v___jp_512_;
}
else
{
goto v___jp_501_;
}
}
}
v___jp_524_:
{
lean_object* v___x_525_; lean_object* v___x_526_; 
lean_inc_ref(v_s_470_);
v___x_525_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_525_, 0, v_s_470_);
lean_ctor_set(v___x_525_, 1, v___x_472_);
lean_ctor_set(v___x_525_, 2, v___x_473_);
v___x_526_ = l_String_Slice_Pos_get_x3f(v___x_525_, v___x_472_);
lean_dec_ref_known(v___x_525_, 3);
if (lean_obj_tag(v___x_526_) == 0)
{
uint32_t v___x_527_; 
v___x_527_ = 65;
v___y_519_ = v___x_527_;
goto v___jp_518_;
}
else
{
lean_object* v_val_528_; uint32_t v___x_529_; 
v_val_528_ = lean_ctor_get(v___x_526_, 0);
lean_inc(v_val_528_);
lean_dec_ref_known(v___x_526_, 1);
v___x_529_ = lean_unbox_uint32(v_val_528_);
lean_dec(v_val_528_);
v___y_519_ = v___x_529_;
goto v___jp_518_;
}
}
v___jp_530_:
{
lean_object* v___x_531_; uint8_t v___x_532_; 
v___x_531_ = lean_unsigned_to_nat(1u);
v___x_532_ = l___private_Init_Data_ToString_Name_0__Lean_Name_needsNoEscapeAsciiRest(v_s_470_, v___x_531_);
if (v___x_532_ == 0)
{
goto v___jp_524_;
}
else
{
return v_s_470_;
}
}
v___jp_534_:
{
uint8_t v___x_535_; uint8_t v___x_536_; 
v___x_535_ = 95;
v___x_536_ = lean_uint8_dec_eq(v_c_533_, v___x_535_);
if (v___x_536_ == 0)
{
goto v___jp_524_;
}
else
{
goto v___jp_530_;
}
}
v___jp_537_:
{
uint8_t v___x_538_; uint8_t v___x_539_; 
v___x_538_ = 65;
v___x_539_ = lean_uint8_dec_le(v___x_538_, v_c_533_);
if (v___x_539_ == 0)
{
goto v___jp_534_;
}
else
{
uint8_t v___x_540_; uint8_t v___x_541_; 
v___x_540_ = 90;
v___x_541_ = lean_uint8_dec_le(v_c_533_, v___x_540_);
if (v___x_541_ == 0)
{
goto v___jp_534_;
}
else
{
goto v___jp_530_;
}
}
}
}
else
{
goto v___jp_479_;
}
v___jp_479_:
{
lean_object* v___x_480_; uint8_t v___x_481_; 
lean_inc_ref(v_s_470_);
v___x_480_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_480_, 0, v_s_470_);
lean_ctor_set(v___x_480_, 1, v___x_472_);
lean_ctor_set(v___x_480_, 2, v___x_473_);
v___x_481_ = l_String_Slice_contains___at___00__private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape_spec__0(v___x_480_);
lean_dec_ref_known(v___x_480_, 3);
if (v___x_481_ == 0)
{
lean_object* v___x_482_; lean_object* v___x_483_; lean_object* v___x_484_; lean_object* v___x_485_; 
v___x_482_ = lean_obj_once(&l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__1, &l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__1_once, _init_l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__1);
v___x_483_ = lean_string_append(v___x_482_, v_s_470_);
lean_dec_ref(v_s_470_);
v___x_484_ = lean_obj_once(&l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__2, &l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__2_once, _init_l___private_Init_Data_ToString_Name_0__Lean_Name_escape___closed__2);
v___x_485_ = lean_string_append(v___x_483_, v___x_484_);
return v___x_485_;
}
else
{
return v_s_470_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape___boxed(lean_object* v_escape_546_, lean_object* v_s_547_, lean_object* v_force_548_){
_start:
{
uint8_t v_escape_boxed_549_; uint8_t v_force_boxed_550_; lean_object* v_res_551_; 
v_escape_boxed_549_ = lean_unbox(v_escape_546_);
v_force_boxed_550_ = lean_unbox(v_force_548_);
v_res_551_ = l___private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape(v_escape_boxed_549_, v_s_547_, v_force_boxed_550_);
return v_res_551_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape_spec__1(lean_object* v_s_552_, lean_object* v_pos_553_){
_start:
{
lean_object* v___f_554_; lean_object* v___f_555_; lean_object* v___f_556_; lean_object* v___x_557_; 
v___f_554_ = lean_ctor_get(v_s_552_, 0);
v___f_555_ = lean_ctor_get(v_s_552_, 1);
v___f_556_ = lean_ctor_get(v_s_552_, 2);
v___x_557_ = l_String_Slice_Pos_skipWhile___at___00__private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape_spec__1___flat(v___f_554_, v___f_555_, v___f_556_, v_pos_553_);
return v___x_557_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape_spec__1___boxed(lean_object* v_s_558_, lean_object* v_pos_559_){
_start:
{
lean_object* v_res_560_; 
v_res_560_ = l_String_Slice_Pos_skipWhile___at___00__private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape_spec__1(v_s_558_, v_pos_559_);
lean_dec_ref(v_s_558_);
return v_res_560_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape_spec__0_spec__0___flat(lean_object* v_str_561_, lean_object* v_startInclusive_562_, lean_object* v_endExclusive_563_, lean_object* v_inst_564_, lean_object* v_R_565_, lean_object* v_a_566_, uint8_t v_b_567_, lean_object* v_c_568_){
_start:
{
uint8_t v___x_569_; 
v___x_569_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape_spec__0_spec__0___flat___redArg(v_str_561_, v_startInclusive_562_, v_endExclusive_563_, v_a_566_, v_b_567_);
return v___x_569_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape_spec__0_spec__0___flat___boxed(lean_object* v_str_570_, lean_object* v_startInclusive_571_, lean_object* v_endExclusive_572_, lean_object* v_inst_573_, lean_object* v_R_574_, lean_object* v_a_575_, lean_object* v_b_576_, lean_object* v_c_577_){
_start:
{
uint8_t v_b_boxed_578_; uint8_t v_res_579_; lean_object* v_r_580_; 
v_b_boxed_578_ = lean_unbox(v_b_576_);
v_res_579_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape_spec__0_spec__0___flat(v_str_570_, v_startInclusive_571_, v_endExclusive_572_, v_inst_573_, v_R_574_, v_a_575_, v_b_boxed_578_, v_c_577_);
lean_dec(v_endExclusive_572_);
lean_dec(v_startInclusive_571_);
lean_dec_ref(v_str_570_);
v_r_580_ = lean_box(v_res_579_);
return v_r_580_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape_spec__0_spec__0(lean_object* v_s_581_, lean_object* v_inst_582_, lean_object* v_R_583_, lean_object* v_a_584_, uint8_t v_b_585_, lean_object* v_c_586_){
_start:
{
lean_object* v___f_587_; lean_object* v___f_588_; lean_object* v___f_589_; uint8_t v___x_590_; 
v___f_587_ = lean_ctor_get(v_s_581_, 0);
v___f_588_ = lean_ctor_get(v_s_581_, 1);
v___f_589_ = lean_ctor_get(v_s_581_, 2);
v___x_590_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape_spec__0_spec__0___flat___redArg(v___f_587_, v___f_588_, v___f_589_, v_a_584_, v_b_585_);
return v___x_590_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape_spec__0_spec__0___boxed(lean_object* v_s_591_, lean_object* v_inst_592_, lean_object* v_R_593_, lean_object* v_a_594_, lean_object* v_b_595_, lean_object* v_c_596_){
_start:
{
uint8_t v_b_boxed_597_; uint8_t v_res_598_; lean_object* v_r_599_; 
v_b_boxed_597_ = lean_unbox(v_b_595_);
v_res_598_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape_spec__0_spec__0(v_s_591_, v_inst_592_, v_R_593_, v_a_594_, v_b_boxed_597_, v_c_596_);
lean_dec_ref(v_s_591_);
v_r_599_ = lean_box(v_res_598_);
return v_r_599_;
}
}
LEAN_EXPORT uint8_t l_Lean_Name_toStringWithSep___lam__0(lean_object* v_x_600_){
_start:
{
uint8_t v___x_601_; 
v___x_601_ = 0;
return v___x_601_;
}
}
LEAN_EXPORT lean_object* l_Lean_Name_toStringWithSep___lam__0___boxed(lean_object* v_x_602_){
_start:
{
uint8_t v_res_603_; lean_object* v_r_604_; 
v_res_603_ = l_Lean_Name_toStringWithSep___lam__0(v_x_602_);
lean_dec_ref(v_x_602_);
v_r_604_ = lean_box(v_res_603_);
return v_r_604_;
}
}
LEAN_EXPORT lean_object* l_Lean_Name_toStringWithSep(lean_object* v_sep_607_, uint8_t v_escape_608_, lean_object* v_n_609_, lean_object* v_isToken_610_){
_start:
{
switch(lean_obj_tag(v_n_609_))
{
case 0:
{
lean_object* v___x_611_; 
lean_dec_ref(v_isToken_610_);
v___x_611_ = ((lean_object*)(l_Lean_Name_toStringWithSep___closed__0));
return v___x_611_;
}
case 1:
{
lean_object* v_pre_612_; 
v_pre_612_ = lean_ctor_get(v_n_609_, 0);
if (lean_obj_tag(v_pre_612_) == 0)
{
lean_object* v_str_613_; lean_object* v___x_614_; uint8_t v___x_615_; lean_object* v___x_616_; 
v_str_613_ = lean_ctor_get(v_n_609_, 1);
lean_inc_ref_n(v_str_613_, 2);
lean_dec_ref_known(v_n_609_, 2);
v___x_614_ = lean_apply_1(v_isToken_610_, v_str_613_);
v___x_615_ = lean_unbox(v___x_614_);
v___x_616_ = l___private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape(v_escape_608_, v_str_613_, v___x_615_);
return v___x_616_;
}
else
{
lean_object* v_str_617_; lean_object* v_r_618_; lean_object* v___x_619_; uint8_t v___x_620_; lean_object* v___x_621_; lean_object* v_r_x27_622_; 
lean_inc(v_pre_612_);
v_str_617_ = lean_ctor_get(v_n_609_, 1);
lean_inc_ref_n(v_str_617_, 2);
lean_dec_ref_known(v_n_609_, 2);
lean_inc_ref(v_isToken_610_);
v_r_618_ = l_Lean_Name_toStringWithSep(v_sep_607_, v_escape_608_, v_pre_612_, v_isToken_610_);
v___x_619_ = lean_string_append(v_r_618_, v_sep_607_);
v___x_620_ = 0;
v___x_621_ = l___private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape(v_escape_608_, v_str_617_, v___x_620_);
lean_inc_ref(v___x_619_);
v_r_x27_622_ = lean_string_append(v___x_619_, v___x_621_);
lean_dec_ref(v___x_621_);
if (v_escape_608_ == 0)
{
lean_dec_ref(v___x_619_);
lean_dec_ref(v_str_617_);
lean_dec_ref(v_isToken_610_);
return v_r_x27_622_;
}
else
{
lean_object* v___x_623_; uint8_t v___x_624_; 
lean_inc_ref(v_r_x27_622_);
v___x_623_ = lean_apply_1(v_isToken_610_, v_r_x27_622_);
v___x_624_ = lean_unbox(v___x_623_);
if (v___x_624_ == 0)
{
lean_dec_ref(v___x_619_);
lean_dec_ref(v_str_617_);
return v_r_x27_622_;
}
else
{
lean_object* v___x_625_; lean_object* v___x_626_; 
lean_dec_ref(v_r_x27_622_);
v___x_625_ = l___private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape(v_escape_608_, v_str_617_, v_escape_608_);
v___x_626_ = lean_string_append(v___x_619_, v___x_625_);
lean_dec_ref(v___x_625_);
return v___x_626_;
}
}
}
}
default: 
{
lean_object* v_pre_627_; 
lean_dec_ref(v_isToken_610_);
v_pre_627_ = lean_ctor_get(v_n_609_, 0);
if (lean_obj_tag(v_pre_627_) == 0)
{
lean_object* v_i_628_; lean_object* v___x_629_; 
v_i_628_ = lean_ctor_get(v_n_609_, 1);
lean_inc(v_i_628_);
lean_dec_ref_known(v_n_609_, 2);
v___x_629_ = l_Nat_reprFast(v_i_628_);
return v___x_629_;
}
else
{
lean_object* v_i_630_; lean_object* v___f_631_; lean_object* v___x_632_; lean_object* v___x_633_; lean_object* v___x_634_; lean_object* v___x_635_; 
lean_inc(v_pre_627_);
v_i_630_ = lean_ctor_get(v_n_609_, 1);
lean_inc(v_i_630_);
lean_dec_ref_known(v_n_609_, 2);
v___f_631_ = ((lean_object*)(l_Lean_Name_toStringWithSep___closed__1));
v___x_632_ = l_Lean_Name_toStringWithSep(v_sep_607_, v_escape_608_, v_pre_627_, v___f_631_);
v___x_633_ = lean_string_append(v___x_632_, v_sep_607_);
v___x_634_ = l_Nat_reprFast(v_i_630_);
v___x_635_ = lean_string_append(v___x_633_, v___x_634_);
lean_dec_ref(v___x_634_);
return v___x_635_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Name_toStringWithSep___boxed(lean_object* v_sep_636_, lean_object* v_escape_637_, lean_object* v_n_638_, lean_object* v_isToken_639_){
_start:
{
uint8_t v_escape_boxed_640_; lean_object* v_res_641_; 
v_escape_boxed_640_ = lean_unbox(v_escape_637_);
v_res_641_ = l_Lean_Name_toStringWithSep(v_sep_636_, v_escape_boxed_640_, v_n_638_, v_isToken_639_);
lean_dec_ref(v_sep_636_);
return v_res_641_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_ToString_Name_0__Lean_Name_toStringWithToken_maybePseudoSyntax(lean_object* v_n_647_){
_start:
{
lean_object* v___x_648_; uint8_t v___x_649_; uint8_t v___x_650_; 
v___x_648_ = ((lean_object*)(l___private_Init_Data_ToString_Name_0__Lean_Name_toStringWithToken_maybePseudoSyntax___closed__1));
v___x_649_ = lean_name_eq(v_n_647_, v___x_648_);
v___x_650_ = 1;
if (v___x_649_ == 0)
{
lean_object* v___x_651_; 
v___x_651_ = l_Lean_Name_getRoot(v_n_647_);
if (lean_obj_tag(v___x_651_) == 1)
{
lean_object* v_str_652_; lean_object* v___x_660_; lean_object* v___x_661_; uint8_t v___x_662_; 
v_str_652_ = lean_ctor_get(v___x_651_, 1);
lean_inc_ref(v_str_652_);
lean_dec_ref_known(v___x_651_, 2);
v___x_660_ = lean_string_utf8_byte_size(v_str_652_);
v___x_661_ = lean_unsigned_to_nat(1u);
v___x_662_ = lean_nat_dec_le(v___x_661_, v___x_660_);
if (v___x_662_ == 0)
{
goto v___jp_653_;
}
else
{
lean_object* v___x_663_; lean_object* v___x_664_; uint8_t v___x_665_; 
v___x_663_ = ((lean_object*)(l___private_Init_Data_ToString_Name_0__Lean_Name_toStringWithToken_maybePseudoSyntax___closed__3));
v___x_664_ = lean_unsigned_to_nat(0u);
v___x_665_ = lean_string_memcmp(v_str_652_, v___x_663_, v___x_664_, v___x_664_, v___x_661_);
if (v___x_665_ == 0)
{
goto v___jp_653_;
}
else
{
lean_dec_ref(v_str_652_);
return v___x_650_;
}
}
v___jp_653_:
{
lean_object* v___x_654_; lean_object* v___x_655_; uint8_t v___x_656_; 
v___x_654_ = lean_string_utf8_byte_size(v_str_652_);
v___x_655_ = lean_unsigned_to_nat(1u);
v___x_656_ = lean_nat_dec_le(v___x_655_, v___x_654_);
if (v___x_656_ == 0)
{
lean_dec_ref(v_str_652_);
return v___x_656_;
}
else
{
lean_object* v___x_657_; lean_object* v___x_658_; uint8_t v___x_659_; 
v___x_657_ = ((lean_object*)(l___private_Init_Data_ToString_Name_0__Lean_Name_toStringWithToken_maybePseudoSyntax___closed__2));
v___x_658_ = lean_unsigned_to_nat(0u);
v___x_659_ = lean_string_memcmp(v_str_652_, v___x_657_, v___x_658_, v___x_658_, v___x_655_);
lean_dec_ref(v_str_652_);
return v___x_659_;
}
}
}
else
{
lean_dec(v___x_651_);
return v___x_649_;
}
}
else
{
return v___x_650_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_ToString_Name_0__Lean_Name_toStringWithToken_maybePseudoSyntax___boxed(lean_object* v_n_666_){
_start:
{
uint8_t v_res_667_; lean_object* v_r_668_; 
v_res_667_ = l___private_Init_Data_ToString_Name_0__Lean_Name_toStringWithToken_maybePseudoSyntax(v_n_666_);
lean_dec(v_n_666_);
v_r_668_ = lean_box(v_res_667_);
return v_r_668_;
}
}
LEAN_EXPORT lean_object* l_Lean_Name_toStringWithToken(lean_object* v_n_670_, uint8_t v_escape_671_, lean_object* v_isToken_672_){
_start:
{
lean_object* v___x_673_; 
v___x_673_ = ((lean_object*)(l_Lean_Name_toStringWithToken___closed__0));
if (v_escape_671_ == 0)
{
lean_object* v___x_674_; 
v___x_674_ = l_Lean_Name_toStringWithSep(v___x_673_, v_escape_671_, v_n_670_, v_isToken_672_);
return v___x_674_;
}
else
{
uint8_t v___x_675_; 
lean_inc(v_n_670_);
v___x_675_ = l_Lean_Name_isInaccessibleUserName(v_n_670_);
if (v___x_675_ == 0)
{
uint8_t v___x_676_; 
v___x_676_ = l_Lean_Name_hasMacroScopes(v_n_670_);
if (v___x_676_ == 0)
{
uint8_t v___x_677_; 
v___x_677_ = l___private_Init_Data_ToString_Name_0__Lean_Name_toStringWithToken_maybePseudoSyntax(v_n_670_);
if (v___x_677_ == 0)
{
lean_object* v___x_678_; 
v___x_678_ = l_Lean_Name_toStringWithSep(v___x_673_, v_escape_671_, v_n_670_, v_isToken_672_);
return v___x_678_;
}
else
{
lean_object* v___x_679_; 
v___x_679_ = l_Lean_Name_toStringWithSep(v___x_673_, v___x_676_, v_n_670_, v_isToken_672_);
return v___x_679_;
}
}
else
{
lean_object* v___x_680_; 
v___x_680_ = l_Lean_Name_toStringWithSep(v___x_673_, v___x_675_, v_n_670_, v_isToken_672_);
return v___x_680_;
}
}
else
{
uint8_t v___x_681_; lean_object* v___x_682_; 
v___x_681_ = 0;
v___x_682_ = l_Lean_Name_toStringWithSep(v___x_673_, v___x_681_, v_n_670_, v_isToken_672_);
return v___x_682_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Name_toStringWithToken___boxed(lean_object* v_n_683_, lean_object* v_escape_684_, lean_object* v_isToken_685_){
_start:
{
uint8_t v_escape_boxed_686_; lean_object* v_res_687_; 
v_escape_boxed_686_ = lean_unbox(v_escape_684_);
v_res_687_ = l_Lean_Name_toStringWithToken(v_n_683_, v_escape_boxed_686_, v_isToken_685_);
return v_res_687_;
}
}
LEAN_EXPORT lean_object* l_Lean_Name_toStringWithSep___at___00Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0_spec__0(lean_object* v_sep_688_, uint8_t v_escape_689_, lean_object* v_n_690_){
_start:
{
switch(lean_obj_tag(v_n_690_))
{
case 0:
{
lean_object* v___x_691_; 
v___x_691_ = ((lean_object*)(l_Lean_Name_toStringWithSep___closed__0));
return v___x_691_;
}
case 1:
{
lean_object* v_pre_692_; 
v_pre_692_ = lean_ctor_get(v_n_690_, 0);
if (lean_obj_tag(v_pre_692_) == 0)
{
lean_object* v_str_693_; uint8_t v___x_694_; lean_object* v___x_695_; 
v_str_693_ = lean_ctor_get(v_n_690_, 1);
lean_inc_ref(v_str_693_);
lean_dec_ref_known(v_n_690_, 2);
v___x_694_ = 0;
v___x_695_ = l___private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape(v_escape_689_, v_str_693_, v___x_694_);
return v___x_695_;
}
else
{
lean_object* v_str_696_; lean_object* v_r_697_; lean_object* v___x_698_; uint8_t v___x_699_; lean_object* v___x_700_; lean_object* v_r_x27_701_; 
lean_inc(v_pre_692_);
v_str_696_ = lean_ctor_get(v_n_690_, 1);
lean_inc_ref(v_str_696_);
lean_dec_ref_known(v_n_690_, 2);
v_r_697_ = l_Lean_Name_toStringWithSep___at___00Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0_spec__0(v_sep_688_, v_escape_689_, v_pre_692_);
v___x_698_ = lean_string_append(v_r_697_, v_sep_688_);
v___x_699_ = 0;
v___x_700_ = l___private_Init_Data_ToString_Name_0__Lean_Name_toStringWithSep_maybeEscape(v_escape_689_, v_str_696_, v___x_699_);
v_r_x27_701_ = lean_string_append(v___x_698_, v___x_700_);
lean_dec_ref(v___x_700_);
return v_r_x27_701_;
}
}
default: 
{
lean_object* v_pre_702_; 
v_pre_702_ = lean_ctor_get(v_n_690_, 0);
if (lean_obj_tag(v_pre_702_) == 0)
{
lean_object* v_i_703_; lean_object* v___x_704_; 
v_i_703_ = lean_ctor_get(v_n_690_, 1);
lean_inc(v_i_703_);
lean_dec_ref_known(v_n_690_, 2);
v___x_704_ = l_Nat_reprFast(v_i_703_);
return v___x_704_;
}
else
{
lean_object* v_i_705_; lean_object* v___x_706_; lean_object* v___x_707_; lean_object* v___x_708_; lean_object* v___x_709_; 
lean_inc(v_pre_702_);
v_i_705_ = lean_ctor_get(v_n_690_, 1);
lean_inc(v_i_705_);
lean_dec_ref_known(v_n_690_, 2);
v___x_706_ = l_Lean_Name_toStringWithSep___at___00Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0_spec__0(v_sep_688_, v_escape_689_, v_pre_702_);
v___x_707_ = lean_string_append(v___x_706_, v_sep_688_);
v___x_708_ = l_Nat_reprFast(v_i_705_);
v___x_709_ = lean_string_append(v___x_707_, v___x_708_);
lean_dec_ref(v___x_708_);
return v___x_709_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Name_toStringWithSep___at___00Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0_spec__0___boxed(lean_object* v_sep_710_, lean_object* v_escape_711_, lean_object* v_n_712_){
_start:
{
uint8_t v_escape_boxed_713_; lean_object* v_res_714_; 
v_escape_boxed_713_ = lean_unbox(v_escape_711_);
v_res_714_ = l_Lean_Name_toStringWithSep___at___00Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0_spec__0(v_sep_710_, v_escape_boxed_713_, v_n_712_);
lean_dec_ref(v_sep_710_);
return v_res_714_;
}
}
LEAN_EXPORT lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object* v_n_715_, uint8_t v_escape_716_){
_start:
{
lean_object* v___x_717_; 
v___x_717_ = ((lean_object*)(l_Lean_Name_toStringWithToken___closed__0));
if (v_escape_716_ == 0)
{
lean_object* v___x_718_; 
v___x_718_ = l_Lean_Name_toStringWithSep___at___00Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0_spec__0(v___x_717_, v_escape_716_, v_n_715_);
return v___x_718_;
}
else
{
uint8_t v___x_719_; 
lean_inc(v_n_715_);
v___x_719_ = l_Lean_Name_isInaccessibleUserName(v_n_715_);
if (v___x_719_ == 0)
{
uint8_t v___x_720_; 
v___x_720_ = l_Lean_Name_hasMacroScopes(v_n_715_);
if (v___x_720_ == 0)
{
uint8_t v___x_721_; 
v___x_721_ = l___private_Init_Data_ToString_Name_0__Lean_Name_toStringWithToken_maybePseudoSyntax(v_n_715_);
if (v___x_721_ == 0)
{
lean_object* v___x_722_; 
v___x_722_ = l_Lean_Name_toStringWithSep___at___00Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0_spec__0(v___x_717_, v_escape_716_, v_n_715_);
return v___x_722_;
}
else
{
lean_object* v___x_723_; 
v___x_723_ = l_Lean_Name_toStringWithSep___at___00Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0_spec__0(v___x_717_, v___x_720_, v_n_715_);
return v___x_723_;
}
}
else
{
lean_object* v___x_724_; 
v___x_724_ = l_Lean_Name_toStringWithSep___at___00Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0_spec__0(v___x_717_, v___x_719_, v_n_715_);
return v___x_724_;
}
}
else
{
uint8_t v___x_725_; lean_object* v___x_726_; 
v___x_725_ = 0;
v___x_726_ = l_Lean_Name_toStringWithSep___at___00Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0_spec__0(v___x_717_, v___x_725_, v_n_715_);
return v___x_726_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0___boxed(lean_object* v_n_727_, lean_object* v_escape_728_){
_start:
{
uint8_t v_escape_boxed_729_; lean_object* v_res_730_; 
v_escape_boxed_729_ = lean_unbox(v_escape_728_);
v_res_730_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_n_727_, v_escape_boxed_729_);
return v_res_730_;
}
}
LEAN_EXPORT lean_object* l_Lean_Name_toString(lean_object* v_n_731_, uint8_t v_escape_732_){
_start:
{
lean_object* v___x_733_; 
v___x_733_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_n_731_, v_escape_732_);
return v___x_733_;
}
}
LEAN_EXPORT lean_object* l_Lean_Name_toString___boxed(lean_object* v_n_734_, lean_object* v_escape_735_){
_start:
{
uint8_t v_escape_boxed_736_; lean_object* v_res_737_; 
v_escape_boxed_736_ = lean_unbox(v_escape_735_);
v_res_737_ = l_Lean_Name_toString(v_n_734_, v_escape_boxed_736_);
return v_res_737_;
}
}
LEAN_EXPORT lean_object* l_Lean_Name_instToString___lam__0(lean_object* v_n_738_){
_start:
{
uint8_t v___x_739_; lean_object* v___x_740_; 
v___x_739_ = 1;
v___x_740_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_n_738_, v___x_739_);
return v___x_740_;
}
}
lean_object* runtime_initialize_Init_Data_String_Substring(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_TakeDrop(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Search(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Init_Data_ToString_Name(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Data_String_Substring(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Search(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Init_Data_ToString_Name(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Data_String_Substring(uint8_t builtin);
lean_object* initialize_Init_Data_String_TakeDrop(uint8_t builtin);
lean_object* initialize_Init_Data_String_Search(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Init_Data_ToString_Name(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Data_String_Substring(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Search(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_ToString_Name(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Init_Data_ToString_Name(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Init_Data_ToString_Name(builtin);
}
#ifdef __cplusplus
}
#endif
